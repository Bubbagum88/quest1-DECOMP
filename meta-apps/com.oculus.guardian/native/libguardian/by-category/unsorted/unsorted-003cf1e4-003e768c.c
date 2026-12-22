// unsorted part 10 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003cf1e4  Guardian::HMDSessionStateMachineBuild  [checklist]
//   003d0310  FUN_003d0310  [none]
//   003d031c  FUN_003d031c  [none]
//   003d03d4  FUN_003d03d4  [none]
//   003d0414  FUN_003d0414  [none]
//   003d0564  FUN_003d0564  [none]
//   003d05d0  FUN_003d05d0  [none]
//   003d06d4  FUN_003d06d4  [none]
//   003d0844  FUN_003d0844  [none]
//   003d0880  FUN_003d0880  [none]
//   003d08c4  FUN_003d08c4  [none]
//   003d08d4  FUN_003d08d4  [none]
//   003d0bb0  FUN_003d0bb0  [none]
//   003d0bf8  FUN_003d0bf8  [none]
//   003d0c04  FUN_003d0c04  [none]
//   003d0c14  FUN_003d0c14  [none]
//   003d0c44  FUN_003d0c44  [none]
//   003d0c54  FUN_003d0c54  [none]
//   003d0c60  FUN_003d0c60  [none]
//   003d0c70  FUN_003d0c70  [none]
//   003d0ca0  FUN_003d0ca0  [none]
//   003d0cb0  FUN_003d0cb0  [none]
//   003d0cbc  FUN_003d0cbc  [none]
//   003d0e10  FUN_003d0e10  [none]
//   003d0e28  FUN_003d0e28  [none]
//   003d0ef0  FUN_003d0ef0  [none]
//   003d0f04  FUN_003d0f04  [none]
//   003d10cc  FUN_003d10cc  [none]
//   003d1144  FUN_003d1144  [none]
//   003d11d8  FUN_003d11d8  [none]
//   003d1290  FUN_003d1290  [none]
//   003d1314  FUN_003d1314  [none]
//   003d1390  FUN_003d1390  [none]
//   003d1450  FUN_003d1450  [none]
//   003d15bc  FUN_003d15bc  [none]
//   003d1658  FUN_003d1658  [none]
//   003d16fc  FUN_003d16fc  [none]
//   003d17a0  FUN_003d17a0  [none]
//   003d1844  FUN_003d1844  [none]
//   003d1898  FUN_003d1898  [none]
//   003d18ec  FUN_003d18ec  [none]
//   003d1940  FUN_003d1940  [none]
//   003d1990  FUN_003d1990  [none]
//   003d1ccc  FUN_003d1ccc  [none]
//   003d2d54  FUN_003d2d54  [none]
//   003d2d60  FUN_003d2d60  [none]
//   003d2db4  FUN_003d2db4  [none]
//   003d2e08  FUN_003d2e08  [none]
//   003d2e5c  FUN_003d2e5c  [none]
//   003d2eac  FUN_003d2eac  [none]
//   003d3008  FUN_003d3008  [none]
//   003d31e8  FUN_003d31e8  [none]
//   003d32b8  Guardian::WarningStateMachineBuild  [checklist]
//   003d3970  FUN_003d3970  [none]
//   003d397c  FUN_003d397c  [none]
//   003d39f4  FUN_003d39f4  [none]
//   003d39fc  FUN_003d39fc  [none]
//   003d3a0c  FUN_003d3a0c  [none]
//   003d3a3c  Guardian::WarningMachineW0Tick  [checklist]
//   003d3a9c  FUN_003d3a9c  [none]
//   003d3aa8  FUN_003d3aa8  [none]
//   003d3ab8  FUN_003d3ab8  [none]
//   003d3c04  FUN_003d3c04  [none]
//   003d3c10  FUN_003d3c10  [none]
//   003d3c64  FUN_003d3c64  [none]
//   003d3cb8  FUN_003d3cb8  [none]
//   003d3d0c  FUN_003d3d0c  [none]
//   003d3d5c  FUN_003d3d5c  [none]
//   003d4098  FUN_003d4098  [none]
//   003d5498  FUN_003d5498  [none]
//   003d54d8  FUN_003d54d8  [none]
//   003d5520  FUN_003d5520  [none]
//   003d555c  FUN_003d555c  [none]
//   003d55a0  FUN_003d55a0  [none]
//   003d55b0  FUN_003d55b0  [none]
//   003d59e0  FUN_003d59e0  [none]
//   003d59ec  FUN_003d59ec  [none]
//   003d5a40  FUN_003d5a40  [none]
//   003d5a94  FUN_003d5a94  [none]
//   003d5ae8  FUN_003d5ae8  [none]
//   003d5b38  FUN_003d5b38  [none]
//   003d5e74  FUN_003d5e74  [none]
//   003d67b0  FUN_003d67b0  [none]
//   003d67bc  FUN_003d67bc  [none]
//   003d67cc  FUN_003d67cc  [none]
//   003d67fc  FUN_003d67fc  [none]
//   003d6808  FUN_003d6808  [none]
//   003d685c  FUN_003d685c  [none]
//   003d68b0  FUN_003d68b0  [none]
//   003d6904  FUN_003d6904  [none]
//   003d6954  FUN_003d6954  [none]
//   003d6c90  FUN_003d6c90  [none]
//   003d7eb8  FUN_003d7eb8  [none]
//   003d82ec  FUN_003d82ec  [none]
//   003d8330  FUN_003d8330  [none]
//   003d837c  FUN_003d837c  [none]
//   003d83c0  FUN_003d83c0  [none]
//   003d840c  FUN_003d840c  [none]
//   003d841c  FUN_003d841c  [none]
//   003d905c  FUN_003d905c  [none]
//   003d9068  FUN_003d9068  [none]
//   003d90bc  FUN_003d90bc  [none]
//   003d9110  FUN_003d9110  [none]
//   003d9164  FUN_003d9164  [none]
//   003d91b4  FUN_003d91b4  [none]
//   003d94f0  FUN_003d94f0  [none]
//   003d9f8c  FUN_003d9f8c  [none]
//   003d9f98  FUN_003d9f98  [none]
//   003d9fd4  FUN_003d9fd4  [none]
//   003daab0  FUN_003daab0  [none]
//   003daab8  FUN_003daab8  [none]
//   003de13c  FUN_003de13c  [none]
//   003de2c0  FUN_003de2c0  [none]
//   003de3c4  FUN_003de3c4  [none]
//   003de3d0  FUN_003de3d0  [none]
//   003e0588  FUN_003e0588  [none]
//   003e05f8  FUN_003e05f8  [none]
//   003e0634  FUN_003e0634  [none]
//   003e0684  FUN_003e0684  [none]
//   003e06c0  FUN_003e06c0  [none]
//   003e0710  FUN_003e0710  [none]
//   003e09bc  FUN_003e09bc  [none]
//   003e0c88  FUN_003e0c88  [none]
//   003e0cd4  FUN_003e0cd4  [none]
//   003e0f80  FUN_003e0f80  [none]
//   003e1088  FUN_003e1088  [none]
//   003e10d4  FUN_003e10d4  [none]
//   003e1144  FUN_003e1144  [none]
//   003e1234  FUN_003e1234  [none]
//   003e12ac  FUN_003e12ac  [none]
//   003e13fc  FUN_003e13fc  [none]
//   003e1470  FUN_003e1470  [none]
//   003e14f0  FUN_003e14f0  [none]
//   003e17b8  FUN_003e17b8  [none]
//   003e189c  FUN_003e189c  [none]
//   003e1a70  FUN_003e1a70  [none]
//   003e1ab8  FUN_003e1ab8  [none]
//   003e1bc0  FUN_003e1bc0  [none]
//   003e1ca8  FUN_003e1ca8  [none]
//   003e1e00  FUN_003e1e00  [none]
//   003e1e08  FUN_003e1e08  [none]
//   003e1e78  FUN_003e1e78  [none]
//   003e1ee8  FUN_003e1ee8  [none]
//   003e1f3c  FUN_003e1f3c  [none]
//   003e1f90  FUN_003e1f90  [none]
//   003e1fe4  FUN_003e1fe4  [none]
//   003e2034  FUN_003e2034  [none]
//   003e2370  FUN_003e2370  [none]
//   003e2488  FUN_003e2488  [none]
//   003e2494  FUN_003e2494  [none]
//   003e4490  FUN_003e4490  [none]
//   003e449c  FUN_003e449c  [none]
//   003e44f0  FUN_003e44f0  [none]
//   003e4544  FUN_003e4544  [none]
//   003e4598  FUN_003e4598  [none]
//   003e45e8  FUN_003e45e8  [none]
//   003e4924  FUN_003e4924  [none]
//   003e55c4  FUN_003e55c4  [none]
//   003e55cc  FUN_003e55cc  [none]
//   003e55d8  FUN_003e55d8  [none]
//   003e562c  FUN_003e562c  [none]
//   003e5680  FUN_003e5680  [none]
//   003e56d4  FUN_003e56d4  [none]
//   003e5724  FUN_003e5724  [none]
//   003e5a60  FUN_003e5a60  [none]
//   003e6554  FUN_003e6554  [none]
//   003e65a8  FUN_003e65a8  [none]
//   003e65fc  FUN_003e65fc  [none]
//   003e6650  FUN_003e6650  [none]
//   003e66a0  FUN_003e66a0  [none]
//   003e6ba8  FUN_003e6ba8  [none]
//   003e6be4  FUN_003e6be4  [none]
//   003e6cd8  FUN_003e6cd8  [none]
//   003e6d80  FUN_003e6d80  [none]
//   003e6e74  FUN_003e6e74  [none]
//   003e6f38  FUN_003e6f38  [none]
//   003e702c  FUN_003e702c  [none]
//   003e768c  BoundaryTriggerResult::RegisterIpcType  [checklist]

// ==== 003cf1e4  FUN_003cf1e4  size=3288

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


// ==== 003d0310  FUN_003d0310  size=12

char * FUN_003d0310(void)

{
  return "HmdMovementTelemetryStateMachine";
}


// ==== 003d031c  FUN_003d031c  size=184

void FUN_003d031c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x118) = 1;
  (**(code **)(**(long **)(param_1 + 0x108) + 0xb0))(&local_58);
                    /* try { // try from 003d0360 to 004d0367 has its CatchHandler @ 003d0410 */
  *(undefined8 *)(param_1 + 0x124) = uStack_50;
  *(undefined8 *)(param_1 + 0x11c) = local_58;
  uVar2 = *(undefined8 *)(param_1 + 0x11c);
                    /* try { // try from 003d0378 to 004d037b has its CatchHandler @ 003d0404 */
  *(ulong *)(param_1 + 300) = CONCAT44(-(float)((ulong)uVar2 >> 0x20),-(float)uVar2);
                    /* try { // try from 003d037c to 004d0427 has its CatchHandler @ 003cffe0 */
  *(float *)(param_1 + 0x134) = -*(float *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x144) = 0x3f80000000000000;
  *(undefined8 *)(param_1 + 0x13c) = 0;
  uVar2 = (**(code **)(**(long **)(param_1 + 0xe8) + 0x170))();
  *(undefined8 *)(param_1 + 0x158) = uVar2;
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x160);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d03d4  FUN_003d03d4  size=64

float FUN_003d03d4(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_1;
  fVar3 = SQRT(param_1[1] * param_1[1] + fVar1 * fVar1 + param_1[2] * param_1[2] +
               param_1[3] * param_1[3]);
  fVar2 = 1.0 / fVar3;
  if (fVar3 == 0.0) {
    fVar2 = fVar3;
  }
                    /* catch() { ... } // from try @ 003d0378 with catch @ 003d0404 */
                    /* catch() { ... } // from try @ 003d0254 with catch @ 003d0408 */
                    /* catch() { ... } // from try @ 003d0360 with catch @ 003d0410 */
  return fVar1 * fVar2;
}


// ==== 003d0414  FUN_003d0414  size=336

void FUN_003d0414(undefined1 param_1 [16],float param_2,float param_3,float param_4,long param_5)

{
  float *pfVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float local_94;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined8 local_70 [3];
  long local_58;
  
                    /* try { // try from 003d0428 to 004d045b has its CatchHandler @ 003d0428
                       catch() { ... } // from try @ 003d0428 with catch @ 003d0428
                       catch() { ... } // from try @ 003d04d8 with catch @ 003d0428 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)(param_5 + 0x108) + 0xb0))(&local_90);
                    /* try { // try from 003d045c to 004d04af has its CatchHandler @ 003d0520 */
  local_70[0] = local_90;
  fVar5 = (float)FUN_002d1f54(local_70,param_5 + 300);
  fVar6 = SQRT(param_2 * param_2 + fVar5 * fVar5 + param_3 * param_3 + param_4 * param_4);
  fVar7 = 1.0 / fVar6;
  if (fVar6 == 0.0) {
    fVar7 = fVar6;
  }
  fVar6 = param_4;
  FUN_003d03d4(param_5 + 0x13c);
  if (ABS(param_4 * fVar7) < ABS(fVar6)) {
    *(float *)(param_5 + 0x13c) = fVar5;
    *(float *)(param_5 + 0x140) = param_2;
    *(float *)(param_5 + 0x144) = param_3;
    *(float *)(param_5 + 0x148) = param_4;
  }
  local_90 = 0;
                    /* try { // try from 003d04d0 to 004d04d7 has its CatchHandler @ 003d0524 */
  uStack_88 = 0;
                    /* try { // try from 003d04d8 to 004d0537 has its CatchHandler @ 003d0428 */
  plVar4 = *(long **)(param_5 + 0x108);
  (**(code **)(**(long **)(param_5 + 0xe8) + 0x170))();
  uVar3 = (**(code **)(*plVar4 + 0x90))(plVar4,&local_90);
  if ((uVar3 & 1) != 0) {
    local_94 = ABS(local_90._4_4_);
    pfVar1 = *(float **)(param_5 + 0x168);
    if (pfVar1 < *(float **)(param_5 + 0x170)) {
      *pfVar1 = local_94;
      *(float **)(param_5 + 0x168) = pfVar1 + 1;
                    /* catch() { ... } // from try @ 003d045c with catch @ 003d0520 */
    }
    else {
                    /* catch() { ... } // from try @ 003d04d0 with catch @ 003d0524 */
      FUN_003d0cbc(param_5 + 0x160,&local_94);
    }
  }
                    /* catch() { ... } // from try @ 003d0588 with catch @ 003d0538
                       catch() { ... } // from try @ 003d0610 with catch @ 003d0538 */
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d0564  FUN_003d0564  size=108

void FUN_003d0564(long param_1)

{
  double dVar1;
  
                    /* try { // try from 003d0578 to 004d0587 has its CatchHandler @ 003d064c */
  if (*(char *)(param_1 + 0x118) != '\0') {
                    /* try { // try from 003d0588 to 004d05eb has its CatchHandler @ 003d0538 */
    dVar1 = (double)(**(code **)(**(long **)(param_1 + 0xe8) + 0x170))();
    if ((*(double *)(param_1 + 0x150) <= 0.0) || (0.1 < dVar1 - *(double *)(param_1 + 0x150))) {
      FUN_003d0414(param_1);
      *(double *)(param_1 + 0x150) = dVar1;
    }
  }
  return;
}


// ==== 003d05d0  FUN_003d05d0  size=260

void FUN_003d05d0(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  long lVar1;
  int iVar2;
  float fVar3;
  __less a_Stack_60 [8];
  long local_58;
  
                    /* try { // try from 003d05ec to 004d060f has its CatchHandler @ 003d0658 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d0610 to 004d066b has its CatchHandler @ 003d0538 */
  std::__ndk1::__sort<std::__ndk1::__less<float,float>&,float*>
            ((float *)*param_1,(float *)param_1[1],a_Stack_60);
  iVar2 = (int)(param_1[1] - *param_1 >> 2);
  if (0 < iVar2) {
    fVar3 = (float)iVar2;
                    /* catch() { ... } // from try @ 003d0578 with catch @ 003d064c */
    *param_2 = *(undefined4 *)(*param_1 + (long)(int)(fVar3 * 0.1) * 4);
                    /* catch() { ... } // from try @ 003d05ec with catch @ 003d0658 */
    *param_3 = *(undefined4 *)(*param_1 + (long)(int)(fVar3 * 0.5) * 4);
    *param_4 = *(undefined4 *)(*param_1 + (long)(int)(fVar3 * 0.9) * 4);
    *param_5 = *(undefined4 *)*param_1;
    *param_6 = *(undefined4 *)(*param_1 + (ulong)(iVar2 - 1) * 4);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d06d4  FUN_003d06d4  size=316

void FUN_003d06d4(long param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 uVar4;
  double dVar5;
  double dVar6;
  byte local_a0 [16];
  void *local_90;
  byte local_88 [16];
  void *local_78;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
                    /* try { // try from 003d06ec to 004d0753 has its CatchHandler @ 003d06ec
                       catch() { ... } // from try @ 003d06ec with catch @ 003d06ec
                       catch() { ... } // from try @ 003d0760 with catch @ 003d06ec
                       catch() { ... } // from try @ 003d07c4 with catch @ 003d06ec
                       catch() { ... } // from try @ 003d0814 with catch @ 003d06ec
                       catch() { ... } // from try @ 003d0864 with catch @ 003d06ec
                       catch() { ... } // from try @ 003d08b4 with catch @ 003d06ec
                       catch() { ... } // from try @ 003d0904 with catch @ 003d06ec
                       catch() { ... } // from try @ 003d0954 with catch @ 003d06ec */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x118) = 0;
  uVar2 = (**(code **)(**(long **)(param_1 + 0x110) + 0x20))();
  dVar5 = (double)(**(code **)(**(long **)(param_1 + 0xe8) + 0x170))(*(long **)(param_1 + 0xe8));
  dVar6 = *(double *)(param_1 + 0x158);
  FUN_003d05d0(param_1 + 0x160,&uStack_5c,&local_60,&local_64,&uStack_68,&local_6c);
                    /* try { // try from 003d0754 to 004d075f has its CatchHandler @ 003d09c4 */
                    /* try { // try from 003d0760 to 004d07b7 has its CatchHandler @ 003d06ec */
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x100) + 0x270))();
  FUN_002ca5f0(local_88,param_2);
  uVar4 = (**(code **)(**(long **)(param_1 + 0x110) + 0x68))(*(long **)(param_1 + 0x110),uVar2);
  FUN_002ca5f0(local_a0,uVar4);
                    /* try { // try from 003d07b8 to 004d07c3 has its CatchHandler @ 003d09c0 */
  (**(code **)(*plVar3 + 0xb0))
            (dVar5 - dVar6,uStack_68,local_6c,uStack_5c,local_60,local_64,plVar3,local_88,local_a0,
             param_1 + 0x13c);
                    /* try { // try from 003d07c4 to 004d0807 has its CatchHandler @ 003d06ec */
  if ((local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 003d0808 to 004d0813 has its CatchHandler @ 003d09bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d0844  FUN_003d0844  size=60

void FUN_003d0844(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x2c];
                    /* try { // try from 003d0858 to 004d0863 has its CatchHandler @ 003d09b8 */
  *param_1 = &PTR_FUN_00512e88;
                    /* try { // try from 003d0864 to 004d08a7 has its CatchHandler @ 003d06ec */
  if (pvVar1 != (void *)0x0) {
    param_1[0x2d] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_003de3d0(param_1);
  return;
}


// ==== 003d0880  FUN_003d0880  size=68

void FUN_003d0880(undefined8 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x2c];
  *param_1 = &PTR_FUN_00512e88;
  if (pvVar1 != (void *)0x0) {
    param_1[0x2d] = pvVar1;
                    /* try { // try from 003d08a8 to 004d08b3 has its CatchHandler @ 003d09b4 */
    operator_delete(pvVar1);
  }
  FUN_003de3d0(param_1);
                    /* try { // try from 003d08b4 to 004d08f7 has its CatchHandler @ 003d06ec */
  operator_delete(param_1);
  return;
}


// ==== 003d08c4  FUN_003d08c4  size=16

void FUN_003d08c4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00512ee8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d08d4  FUN_003d08d4  size=48

void FUN_003d08d4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00512ee8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
                    /* try { // try from 003d08f8 to 004d0903 has its CatchHandler @ 003d09b0 */
  operator_delete(param_1);
  return;
}


// ==== 003d0bb0  FUN_003d0bb0  size=72

void FUN_003d0bb0(long param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xe8) + 0x170))();
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  FUN_003d06d4(*(undefined8 *)(param_1 + 8),"dialog_shown");
  FUN_003d031c(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 003d0bf8  FUN_003d0bf8  size=12

char * FUN_003d0bf8(void)

{
  return "HmdTelemetry_GNF_Dialog";
}


// ==== 003d0c04  FUN_003d0c04  size=16

void FUN_003d0c04(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005132f0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d0c14  FUN_003d0c14  size=48

void FUN_003d0c14(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005132f0;
                    /* try { // try from 003d0c30 to 004d0c37 has its CatchHandler @ 003d0f48 */
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
                    /* try { // try from 003d0c38 to 004d0c7b has its CatchHandler @ 003d0ab4 */
  operator_delete(param_1);
  return;
}


// ==== 003d0c44  FUN_003d0c44  size=16

void FUN_003d0c44(long param_1)

{
  FUN_003d06d4(*(undefined8 *)(param_1 + 8),"no_action_since_don");
  return;
}


// ==== 003d0c54  FUN_003d0c54  size=12

char * FUN_003d0c54(void)

{
  return "HmdTelemetry_GNF_Timed_Out";
}


// ==== 003d0c60  FUN_003d0c60  size=16

void FUN_003d0c60(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00513398;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d0c70  FUN_003d0c70  size=48

void FUN_003d0c70(__shared_weak_count *param_1)

{
                    /* try { // try from 003d0c7c to 004d0c97 has its CatchHandler @ 003d0f88 */
  *(undefined ***)param_1 = &PTR_FUN_00513398;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
                    /* try { // try from 003d0c98 to 004d0ce3 has its CatchHandler @ 003d0ab4 */
  operator_delete(param_1);
  return;
}


// ==== 003d0ca0  FUN_003d0ca0  size=16

void FUN_003d0ca0(long param_1)

{
  FUN_003d06d4(*(undefined8 *)(param_1 + 8),"dialog_click");
  return;
}


// ==== 003d0cb0  FUN_003d0cb0  size=12

char * FUN_003d0cb0(void)

{
  return "HmdTelemetry_GNF_Clicked";
}


// ==== 003d0cbc  FUN_003d0cbc  size=284

void FUN_003d0cbc(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *pvStack_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003d0ce4 to 004d0cef has its CatchHandler @ 003d0f60 */
  lVar5 = param_1[1] - *param_1 >> 2;
                    /* try { // try from 003d0cf0 to 004d0d03 has its CatchHandler @ 003d0f58 */
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003d0dc4 to 004d0dfb has its CatchHandler @ 003d0ab4 */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  local_50 = param_1 + 2;
  lVar3 = *local_50 - *param_1;
                    /* try { // try from 003d0d10 to 004d0d2b has its CatchHandler @ 003d0f90 */
  uVar4 = lVar3 >> 1;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
    uVar1 = 0x3fffffffffffffff;
  }
                    /* try { // try from 003d0d2c to 004d0dbb has its CatchHandler @ 003d0ab4 */
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_70 = operator_new(uVar1 << 2);
  }
  local_68 = (undefined4 *)((long)local_70 + lVar5 * 4);
  pvStack_58 = (void *)((long)local_70 + uVar1 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_2;
  FUN_002ce924(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 003d0dbc to 004d0dc3 has its CatchHandler @ 003d0f10 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d0e10  FUN_003d0e10  size=24

void FUN_003d0e10(undefined8 param_1,undefined1 *param_2)

{
                    /* try { // try from 003d0e18 to 004d1013 has its CatchHandler @ 003d0ab4 */
  *(undefined8 *)(param_2 + 8) = param_1;
  *param_2 = 1;
  *(undefined8 *)(param_2 + 0x18) = *(undefined8 *)(param_2 + 0x10);
  return;
}


// ==== 003d0e28  FUN_003d0e28  size=200

void FUN_003d0e28(double param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  double local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uStack_48 = 0x3f80000000000000;
  local_50 = 0;
  local_40 = 0;
  local_38 = 0;
  local_30 = param_1 - *(double *)(param_2 + 8);
  if (&local_50 != param_3) {
    uStack_48 = param_3[1];
    local_50 = *param_3;
    local_38 = *(undefined4 *)(param_3 + 3);
    local_40 = param_3[2];
  }
  puVar1 = *(undefined8 **)(param_2 + 0x18);
  if (puVar1 == *(undefined8 **)(param_2 + 0x20)) {
    FUN_00317234(param_2 + 0x10,&local_50);
  }
  else {
    puVar1[1] = uStack_48;
    *puVar1 = local_50;
    *(undefined4 *)(puVar1 + 3) = local_38;
    puVar1[2] = local_40;
    puVar1[4] = local_30;
    *(undefined8 **)(param_2 + 0x18) = puVar1 + 5;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d0ef0  FUN_003d0ef0  size=20

void FUN_003d0ef0(undefined8 param_1,undefined1 *param_2)

{
  *(undefined8 *)(param_2 + 8) = param_1;
  *param_2 = 1;
  *(undefined4 *)(param_2 + 0x28) = 0;
  return;
}


// ==== 003d0f04  FUN_003d0f04  size=456

void FUN_003d0f04(undefined8 *param_1,double param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int iVar6;
  ulong uVar7;
  int iVar8;
  undefined8 *puVar9;
  long lVar10;
  double *pdVar11;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  double local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  double local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 003d0dbc with catch @ 003d0f10 */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  param_1[1] = 0x3f80000000000000;
  *param_1 = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  puVar5 = *(undefined8 **)(param_3 + 0x10);
  if (*(long *)(param_3 + 0x18) - (long)puVar5 != 0) {
                    /* catch() { ... } // from try @ 003d0c30 with catch @ 003d0f48 */
                    /* catch() { ... } // from try @ 003d0cf0 with catch @ 003d0f58 */
    uVar7 = (*(long *)(param_3 + 0x18) - (long)puVar5 >> 3) * -0x3333333333333333;
    uVar1 = *(uint *)(param_3 + 0x28) & ((int)*(uint *)(param_3 + 0x28) >> 0x1f ^ 0xffffffffU);
                    /* catch() { ... } // from try @ 003d0ce4 with catch @ 003d0f60 */
    iVar6 = (int)uVar7;
                    /* catch() { ... } // from try @ 003d0b24 with catch @ 003d0f64 */
    iVar8 = iVar6;
    if ((int)uVar1 < iVar6) {
      iVar2 = uVar1 - 1;
      lVar10 = (uVar7 & 0xffffffff) - (ulong)uVar1;
                    /* catch() { ... } // from try @ 003d0b10 with catch @ 003d0f7c */
                    /* catch() { ... } // from try @ 003d0afc with catch @ 003d0f80 */
      pdVar11 = (double *)(puVar5 + (ulong)uVar1 * 5 + 4);
      do {
                    /* catch() { ... } // from try @ 003d0b98 with catch @ 003d0f88
                       catch() { ... } // from try @ 003d0c7c with catch @ 003d0f88 */
        iVar8 = iVar2;
        if (param_2 < *pdVar11) break;
                    /* catch() { ... } // from try @ 003d0d10 with catch @ 003d0f90
                       catch() { ... } // from try @ 003d0dfc with catch @ 003d0f90 */
        iVar2 = iVar2 + 1;
        lVar10 = lVar10 + -1;
        pdVar11 = pdVar11 + 5;
        iVar8 = iVar6;
      } while (lVar10 != 0);
    }
    *(int *)(param_3 + 0x28) = iVar8;
    if (iVar8 == -1) {
      if (puVar5 != param_1) {
        uVar4 = *puVar5;
        param_1[1] = puVar5[1];
        *param_1 = uVar4;
        uVar4 = puVar5[2];
        *(undefined4 *)(param_1 + 3) = *(undefined4 *)(puVar5 + 3);
        param_1[2] = uVar4;
                    /* try { // try from 003d1014 to 004d10ab has its CatchHandler @ 003d1014
                       catch() { ... } // from try @ 003d1014 with catch @ 003d1014
                       catch() { ... } // from try @ 003d1104 with catch @ 003d1014 */
      }
      goto LAB_003d10a4;
    }
    if (iVar8 != iVar6) {
      puVar5 = puVar5 + (long)iVar8 * 5;
      uStack_58 = puVar5[1];
      local_60 = *puVar5;
      local_48 = *(undefined4 *)(puVar5 + 3);
      local_50 = puVar5[2];
      local_40 = (double)puVar5[4];
      uStack_88 = puVar5[6];
      local_90 = puVar5[5];
      local_78 = *(undefined4 *)(puVar5 + 8);
      local_80 = puVar5[7];
      local_70 = (double)puVar5[9];
      FUN_003d10cc(&local_b0,(float)((param_2 - local_40) / (local_70 - local_40)),&local_60,
                   &local_90);
      if (&local_b0 != param_1) {
        param_1[1] = uStack_a8;
        *param_1 = local_b0;
        *(undefined4 *)(param_1 + 3) = local_98;
        param_1[2] = local_a0;
      }
      goto LAB_003d10a4;
    }
    lVar10 = uVar7 - 1;
    puVar9 = puVar5 + lVar10 * 5;
    if (puVar9 != param_1) {
      uVar4 = *puVar9;
      param_1[1] = puVar9[1];
      *param_1 = uVar4;
      uVar4 = puVar5[lVar10 * 5 + 2];
      *(undefined4 *)(param_1 + 3) = *(undefined4 *)(puVar5 + lVar10 * 5 + 3);
      param_1[2] = uVar4;
    }
  }
  *param_3 = 0;
LAB_003d10a4:
                    /* try { // try from 003d10ac to 004d1103 has its CatchHandler @ 003d1104 */
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d10cc  FUN_003d10cc  size=120

void FUN_003d10cc(undefined4 *param_1,float param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,long param_6,long param_7)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  
  uVar1 = FUN_003d11d8();
  uVar3 = *(undefined8 *)(param_6 + 0x10);
  fVar4 = *(float *)(param_6 + 0x18);
  uVar5 = *(undefined8 *)(param_7 + 0x10);
  fVar6 = *(float *)(param_7 + 0x18);
                    /* catch() { ... } // from try @ 003d10ac with catch @ 003d1104
                       try { // try from 003d1104 to 004d111f has its CatchHandler @ 003d1014 */
  param_1[2] = param_4;
  param_1[3] = param_5;
  *param_1 = uVar1;
  param_1[1] = param_3;
  fVar2 = 1.0 - param_2;
                    /* try { // try from 003d1120 to 004d1173 has its CatchHandler @ 003d1120
                       catch() { ... } // from try @ 003d1120 with catch @ 003d1120
                       catch() { ... } // from try @ 003d118c with catch @ 003d1120
                       catch() { ... } // from try @ 003d124c with catch @ 003d1120 */
  *(ulong *)(param_1 + 4) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) * param_2 + (float)((ulong)uVar3 >> 0x20) * fVar2,
                (float)uVar5 * param_2 + (float)uVar3 * fVar2);
  param_1[6] = fVar6 * param_2 + fVar4 * fVar2;
  return;
}


// ==== 003d1144  FUN_003d1144  size=148

void FUN_003d1144(undefined8 *param_1,double param_2,long param_3)

{
  long lVar1;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d1174 to 004d118b has its CatchHandler @ 003d12d4 */
  param_1[1] = 0x3f80000000000000;
  *param_1 = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
                    /* try { // try from 003d118c to 004d1217 has its CatchHandler @ 003d1120 */
  FUN_003d0f04(&local_58,param_2 - *(double *)(param_3 + 8));
  if (&local_58 != param_1) {
    param_1[1] = uStack_50;
    *param_1 = local_58;
    *(undefined4 *)(param_1 + 3) = local_40;
    param_1[2] = local_48;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d11d8  FUN_003d11d8  size=184

void FUN_003d11d8(float param_1,undefined1 param_2 [16],undefined1 param_3 [16],undefined4 param_4,
                 undefined8 *param_5,undefined8 param_6)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_58;
  float local_50;
  float fStack_4c;
  undefined4 local_48;
  float fStack_44;
  float local_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar4 = *(float *)((long)param_5 + 0xc);
  local_58 = CONCAT44(-(float)((ulong)*param_5 >> 0x20),-(float)*param_5);
                    /* try { // try from 003d1218 to 004d124b has its CatchHandler @ 003d12d4 */
  fVar3 = -*(float *)(param_5 + 1);
  local_50 = fVar3;
  fStack_4c = fVar4;
  local_48 = FUN_002d1f54(param_6,&local_58);
  fStack_44 = fVar3;
  local_40 = fVar4;
  uStack_3c = param_4;
  fVar2 = (float)FUN_003d1290(&local_48);
  fVar3 = fVar3 * param_1;
  fVar4 = fVar4 * param_1;
  local_58 = CONCAT44(fVar3,fVar2 * param_1);
  local_50 = fVar4;
                    /* try { // try from 003d124c to 004d12e7 has its CatchHandler @ 003d1120 */
  local_48 = FUN_003d1314(&local_58);
  fStack_44 = fVar3;
  local_40 = fVar4;
  uStack_3c = param_4;
  FUN_002d1f54(&local_48,param_5);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d1290  FUN_003d1290  size=132

float FUN_003d1290(float *param_1)

{
  float fVar1;
  float fVar2;
  float __y;
  float __x;
  float fVar3;
  
  fVar3 = *param_1;
  fVar2 = 0.0;
  __y = SQRT(param_1[1] * param_1[1] + fVar3 * fVar3 + param_1[2] * param_1[2]);
  if (0.0 < __y) {
    __x = param_1[3];
                    /* catch() { ... } // from try @ 003d1174 with catch @ 003d12d4
                       catch() { ... } // from try @ 003d1218 with catch @ 003d12d4 */
    fVar1 = atan2f(__y,__x);
    fVar2 = fVar1 + -3.1415927;
                    /* try { // try from 003d12e8 to 004d1333 has its CatchHandler @ 003d12e8
                       catch() { ... } // from try @ 003d12e8 with catch @ 003d12e8
                       catch() { ... } // from try @ 003d133c with catch @ 003d12e8
                       catch() { ... } // from try @ 003d138c with catch @ 003d12e8 */
    if (0.0 <= __x) {
      fVar2 = fVar1;
    }
    fVar2 = (fVar2 + fVar2) / __y;
  }
  return fVar3 * fVar2;
}


// ==== 003d1314  FUN_003d1314  size=124

float FUN_003d1314(float *param_1)

{
  float fVar1;
  float fVar2;
  float local_38;
  float fStack_34;
  
  fVar2 = *param_1;
                    /* try { // try from 003d1334 to 004d133b has its CatchHandler @ 003d13d4 */
  fVar1 = param_1[1] * param_1[1] + fVar2 * fVar2 + param_1[2] * param_1[2];
                    /* try { // try from 003d133c to 004d1367 has its CatchHandler @ 003d12e8 */
  if (fVar1 <= 0.0) {
                    /* try { // try from 003d1368 to 004d138b has its CatchHandler @ 003d13d4 */
    fStack_34 = 0.0;
  }
  else {
    fVar1 = SQRT(fVar1);
    sincosf(fVar1 * 0.5,&fStack_34,&local_38);
    fStack_34 = fStack_34 / fVar1;
  }
                    /* try { // try from 003d138c to 004d140b has its CatchHandler @ 003d12e8 */
  return fVar2 * fStack_34;
}


// ==== 003d1390  FUN_003d1390  size=192

void FUN_003d1390(char *param_1,long param_2,long param_3)

{
  char cVar1;
  int iVar2;
  size_t sVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  
  sVar3 = strlen(param_1);
  iVar2 = (int)sVar3;
  iVar4 = iVar2;
  if (0 < iVar2) {
    iVar4 = 1;
  }
  lVar6 = (long)iVar2;
  iVar2 = iVar4 + -1;
  do {
    if (lVar6 < 2) goto LAB_003d13f0;
    lVar5 = lVar6 + -1;
    lVar6 = lVar6 + -1;
                    /* catch() { ... } // from try @ 003d1334 with catch @ 003d13d4
                       catch() { ... } // from try @ 003d1368 with catch @ 003d13d4 */
  } while ((param_1[lVar5] != '\\') && (param_1[lVar5] != '/'));
  iVar2 = (int)lVar6;
  iVar4 = iVar2 + 1;
LAB_003d13f0:
  if ((param_1[iVar2] == '\\') || (param_1[iVar2] == '/')) {
    iVar2 = iVar4;
  }
  lVar6 = 0;
  param_3 = param_3 + -1;
  lVar5 = lVar6;
  if (param_3 != 0) {
    do {
      cVar1 = param_1[lVar6 + iVar2];
      lVar5 = lVar6;
      if ((cVar1 == '\0') || (cVar1 == '.')) break;
      *(char *)(param_2 + lVar6) = cVar1;
      lVar6 = lVar6 + 1;
      lVar5 = param_3;
    } while (param_3 != lVar6);
  }
  *(undefined1 *)(param_2 + lVar5) = 0;
  return;
}


// ==== 003d1450  FUN_003d1450  size=364

void FUN_003d1450(int param_1,undefined8 param_2,char *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char *__s;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined1 auStack_d8 [128];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_003d1390(param_2,auStack_d8,0x80);
  uStack_318 = param_4[1];
  local_320 = *param_4;
  uStack_308 = param_4[3];
  uStack_310 = param_4[2];
  local_2e0 = local_320;
  uStack_2d8 = uStack_318;
  uStack_2d0 = uStack_310;
  uStack_2c8 = uStack_308;
  iVar2 = vsnprintf((char *)0x0,0,param_3,&local_2e0);
  if (param_1 == 6) {
    uStack_2f8 = param_4[1];
    local_300 = *param_4;
    uStack_2e8 = param_4[3];
    uStack_2f0 = param_4[2];
    vsnprintf((char *)&local_2e0,0x200,param_3,&local_300);
    __android_log_assert(&DAT_0022699d,auStack_d8,&DAT_002184c4,&local_2e0);
  }
  else {
    if (iVar2 < 0x200) {
      uStack_338 = param_4[1];
      local_340 = *param_4;
      uStack_328 = param_4[3];
      uStack_330 = param_4[2];
      __android_log_vprint(param_1,auStack_d8,param_3,&local_340);
    }
    else {
      __s = malloc((long)(iVar2 + 1));
      if (__s == (char *)0x0) {
        FUN_003d15bc(&local_2e0);
        __android_log_write(5,auStack_d8,&local_2e0);
      }
      else {
        uStack_2d8 = param_4[1];
        local_2e0 = *param_4;
        uStack_2c8 = param_4[3];
        uStack_2d0 = param_4[2];
        vsnprintf(__s,(long)(iVar2 + 1),param_3,&local_2e0);
        __android_log_write(param_1,auStack_d8,__s);
        free(__s);
      }
    }
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d15bc  FUN_003d15bc  size=156

void FUN_003d15bc(char *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = in_x4;
  uStack_88 = in_x5;
  local_80 = in_x6;
  uStack_78 = in_x7;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x80,"Dropped message due to malloc(%d) failure.",&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 003d1658  FUN_003d1658  size=164

void FUN_003d1658(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 003d1668 to 004d1723 has its CatchHandler @ 003d1668
                       catch() { ... } // from try @ 003d1668 with catch @ 003d1668
                       catch() { ... } // from try @ 003d1788 with catch @ 003d1668
                       catch() { ... } // from try @ 003d1800 with catch @ 003d1668
                       catch() { ... } // from try @ 003d184c with catch @ 003d1668
                       catch() { ... } // from try @ 003d18dc with catch @ 003d1668
                       catch() { ... } // from try @ 003d198c with catch @ 003d1668
                       catch() { ... } // from try @ 003d19d4 with catch @ 003d1668
                       catch() { ... } // from try @ 003d1a80 with catch @ 003d1668 */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_a0;
  uStack_58 = 0xffffff80ffffffd0;
  local_a0 = param_3;
  uStack_98 = param_4;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  FUN_003d1450(6,param_1,param_2,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d16fc  FUN_003d16fc  size=164

void FUN_003d16fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
                    /* try { // try from 003d1724 to 004d1737 has its CatchHandler @ 003d1b68 */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_a0;
                    /* try { // try from 003d1750 to 004d175f has its CatchHandler @ 003d1afc */
  uStack_58 = 0xffffff80ffffffd0;
  local_a0 = param_3;
  uStack_98 = param_4;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  FUN_003d1450(5,param_1,param_2,&local_70);
                    /* try { // try from 003d1780 to 004d1787 has its CatchHandler @ 003d1ae8 */
                    /* try { // try from 003d1788 to 004d17f7 has its CatchHandler @ 003d1668 */
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d17a0  FUN_003d17a0  size=164

void FUN_003d17a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_a0;
                    /* try { // try from 003d17f8 to 004d17ff has its CatchHandler @ 003d1bfc */
                    /* try { // try from 003d1800 to 004d1843 has its CatchHandler @ 003d1668 */
  uStack_58 = 0xffffff80ffffffd0;
  local_a0 = param_3;
  uStack_98 = param_4;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  FUN_003d1450(4,param_1,param_2,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d1844  FUN_003d1844  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d1844(void)

{
  int iVar1;
  
                    /* try { // try from 003d1844 to 004d184b has its CatchHandler @ 003d1c10 */
                    /* try { // try from 003d184c to 004d18c3 has its CatchHandler @ 003d1668 */
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003d1898  FUN_003d1898  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d1898(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
                    /* try { // try from 003d18c4 to 004d18db has its CatchHandler @ 003d1b94 */
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
                    /* try { // try from 003d18dc to 004d1947 has its CatchHandler @ 003d1668 */
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003d18ec  FUN_003d18ec  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d18ec(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003d1940  FUN_003d1940  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d1940(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
                    /* try { // try from 003d1948 to 004d1953 has its CatchHandler @ 003d1ae4 */
                    /* try { // try from 003d1958 to 004d198b has its CatchHandler @ 003d1b6c */
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
                    /* try { // try from 003d198c to 004d19bf has its CatchHandler @ 003d1668 */
  return;
}


// ==== 003d1990  FUN_003d1990  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d1990(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
                    /* try { // try from 003d19c0 to 004d19d3 has its CatchHandler @ 003d1b04 */
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
                    /* try { // try from 003d19d4 to 004d1a6b has its CatchHandler @ 003d1668 */
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 003d1ccc  FUN_003d1ccc  size=192

void FUN_003d1ccc(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
                    /* try { // try from 003d1cd0 to 004d1cef has its CatchHandler @ 003d1eac */
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
                    /* try { // try from 003d1cf0 to 004d1d5b has its CatchHandler @ 003d1c2c */
  *param_1 = &PTR_FUN_00513440;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = &PTR_FUN_00513490;
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar1;
                    /* try { // try from 003d1d5c to 004d1d63 has its CatchHandler @ 003d1eac */
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
                    /* try { // try from 003d1d64 to 004d1dcf has its CatchHandler @ 003d1c2c */
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x128))(param_2);
  param_1[0x20] = uVar1;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  return;
}


// ==== 003d2d54  FUN_003d2d54  size=12

char * FUN_003d2d54(void)

{
  return "OutOfBoundsRemoveHeadset";
}


// ==== 003d2d60  FUN_003d2d60  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2d60(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003d2db4  FUN_003d2db4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2db4(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003d2e08  FUN_003d2e08  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2e08(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003d2e5c  FUN_003d2e5c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2e5c(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 003d2eac  FUN_003d2eac  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2eac(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 003d3008  FUN_003d3008  size=448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3008(undefined1 param_1 [16])

{
  long unaff_x20;
  long unaff_x29;
  byte in_stack_00000000;
  void *in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  uRam0000000000531b98 = param_1._8_8_;
  _DAT_00531b90 = param_1._0_8_;
  uRam0000000000531ba8 = 0x3f0000003f666666;
  _DAT_00531ba0 = 0x3f800000;
  DAT_00531bb8 = 0;
  DAT_00531bb0 = 0x3dcccccd00000000;
  DAT_00531bc0 = 0;
  DAT_00531bc8 = 0;
  FUN_002ca5f0();
  FUN_002ca240(&stack0x00000018);
  uRam0000000000531bd8 = in_stack_00000020;
  _DAT_00531bd0 = in_stack_00000018;
  if ((in_stack_00000000 & 1) != 0) {
    operator_delete(in_stack_00000010);
  }
  FUN_002ca5f0();
  FUN_002ca240(&stack0x00000018);
  uRam0000000000531be8 = in_stack_00000020;
  _DAT_00531be0 = in_stack_00000018;
  if ((in_stack_00000000 & 1) != 0) {
    operator_delete(in_stack_00000010);
  }
  uRam0000000000531bf8 = 0x3f8000003f7afafb;
  _DAT_00531bf0 = 0x3f6dedee3d50d0d1;
  uRam0000000000531c08 = 0x3f8000003f7bfbfc;
  _DAT_00531c00 = 0x3e60e0e13eb4b4b5;
  uRam0000000000531c18 = 0x3f8000003b808081;
  _DAT_00531c10 = 0x3f7afafb3f800000;
  uRam0000000000531c28 = 0x3f8000003b808081;
  _DAT_00531c20 = 0x3f0787883f4dcdce;
  uRam0000000000531c38 = 0x3f8000003f4bcbcc;
  _DAT_00531c30 = 0x3b8080813f37b7b8;
  uRam0000000000531c48 = 0x3f8000003f800000;
  _DAT_00531c40 = 0x3b8080813f159596;
  DAT_00531c50 = 0x3d23d70abda3d70a;
  DAT_00531c60 = 0x3d23d70a3da3d70a;
  DAT_00531c68 = 0;
  DAT_00531c58 = 0;
  uRam0000000000531c78 = 0xbf800000bf800000;
  _DAT_00531c70 = 0;
  memcpy(&stack0x00000018,&DAT_005089e8,0x4e0);
  FUN_002ca680(&DAT_00531c80,&stack0x00000018,0x27);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00531c80,&PTR_LOOP_005089e0);
  if (*(long *)(unaff_x20 + 0x28) == *(long *)(unaff_x29 + -8)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d31e8  FUN_003d31e8  size=188

void FUN_003d31e8(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *param_1 = &PTR_thunk_FUN_003de3d0_00513710;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = &PTR_FUN_00513760;
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x68))(param_2);
  param_1[0x20] = uVar1;
  return;
}


// ==== 003d32b8  FUN_003d32b8  size=1252

void FUN_003d32b8(long param_1)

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
  *(undefined ***)this = &PTR_FUN_005137d0;
  p_Var6 = this + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00513820;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00513890;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_005138e0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00513938;
  p_Var4 = this_01 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00513988;
  *(undefined8 *)(this_01 + 0x20) = 0;
  local_80 = p_Var6;
  local_78 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var5;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var4;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var6;
  local_a8 = this;
  FUN_00506170(1,this + 8);
  local_c0 = p_Var5;
  local_b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"warningDuringSetup",&local_b0,&local_c0);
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
  local_d0 = p_Var6;
  local_c8 = this;
  FUN_00506170(1,this + 8);
  local_e0 = p_Var4;
  local_d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"warning",&local_d0,&local_e0);
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f0 = p_Var5;
  local_e8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_100 = p_Var6;
  local_f8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"clearWarning",&local_f0,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var4;
  local_108 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_120 = p_Var6;
  local_118 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"clearWarning",&local_110,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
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


// ==== 003d3970  FUN_003d3970  size=12

char * FUN_003d3970(void)

{
  return "PassthroughWarning";
}


// ==== 003d397c  FUN_003d397c  size=116

undefined8
FUN_003d397c(long param_1,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar1 = (ulong)((byte)*param_2 >> 1);
  if (((byte)*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if ((uVar1 == 0x14) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(param_2,0,0xffffffffffffffff,"acknowledgePtWarning",0x14), iVar2 == 0)) {
    (**(code **)(**(long **)(param_1 + 0x100) + 0x40))();
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 003d39f4  FUN_003d39f4  size=8

void FUN_003d39f4(long param_1)

{
  FUN_003d397c(param_1 + -0xe8);
  return;
}


// ==== 003d39fc  FUN_003d39fc  size=16

void FUN_003d39fc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005137d0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d3a0c  FUN_003d3a0c  size=48

void FUN_003d3a0c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005137d0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003d3a3c  FUN_003d3a3c  size=96

void FUN_003d3a3c(long param_1)

{
  char *pcVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar2 >> 7 & 1) == 0) {
    return;
  }
  pcVar1 = "warning";
  if ((uVar2 & 1) != 0) {
    pcVar1 = "warningDuringSetup";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar1);
  return;
}


// ==== 003d3a9c  FUN_003d3a9c  size=12

char * FUN_003d3a9c(void)

{
  return "NoWarning";
}


// ==== 003d3aa8  FUN_003d3aa8  size=16

void FUN_003d3aa8(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00513890;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d3ab8  FUN_003d3ab8  size=48

void FUN_003d3ab8(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00513890;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003d3c04  FUN_003d3c04  size=12

char * FUN_003d3c04(void)

{
  return "Warning";
}


// ==== 003d3c10  FUN_003d3c10  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3c10(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003d3c64  FUN_003d3c64  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3c64(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003d3cb8  FUN_003d3cb8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3cb8(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003d3d0c  FUN_003d3d0c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3d0c(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 003d3d5c  FUN_003d3d5c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3d5c(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 003d4098  FUN_003d4098  size=432

void FUN_003d4098(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_a0 [8];
  undefined1 auStack_98 [24];
  undefined1 auStack_80 [24];
  undefined1 auStack_68 [24];
  byte local_50 [16];
  long local_40 [2];
  
  lVar1 = tpidr_el0;
  local_40[1] = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *param_1 = &PTR_FUN_005139e0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = &PTR_FUN_00513a30;
  uVar2 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x1f] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  param_1[0x20] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x118))(param_2);
  param_1[0x21] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  param_1[0x22] = uVar2;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)((long)param_1 + 0x11c) = 0;
  FUN_002ca5f0(auStack_98,"drawCouch");
  FUN_002ca5f0(auStack_80,"drawDesk");
  FUN_002ca5f0(auStack_68,"drawDeskWorkrooms");
  FUN_002ca5f0(local_50,"startRoomCapture");
  FUN_0038feb8(param_1 + 0x25,auStack_98,4,auStack_a0);
  lVar3 = 0;
  do {
    if ((local_50[lVar3] & 1) != 0) {
      operator_delete(*(void **)((long)local_40 + lVar3));
    }
    lVar3 = lVar3 + -0x18;
  } while (lVar3 != -0x60);
  if (*(long *)(lVar1 + 0x28) == local_40[1]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d5498  FUN_003d5498  size=64

void FUN_003d5498(undefined8 *param_1)

{
                    /* try { // try from 003d54ac to 004d55ab has its CatchHandler @ 003d54ac
                       catch() { ... } // from try @ 003d54ac with catch @ 003d54ac
                       catch() { ... } // from try @ 003d5908 with catch @ 003d54ac */
  *param_1 = &PTR_FUN_005139e0;
  param_1[0x1d] = &PTR_FUN_00513a30;
  FUN_0039a0ec(param_1 + 0x25,param_1[0x26]);
  FUN_003de3d0(param_1);
  return;
}


// ==== 003d54d8  FUN_003d54d8  size=72

void FUN_003d54d8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_005139e0;
  param_1[0x1d] = &PTR_FUN_00513a30;
  FUN_0039a0ec(param_1 + 0x25,param_1[0x26]);
  FUN_003de3d0(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003d5520  FUN_003d5520  size=60

void FUN_003d5520(undefined8 *param_1)

{
  param_1[-0x1d] = &PTR_FUN_005139e0;
  *param_1 = &PTR_FUN_00513a30;
  FUN_0039a0ec(param_1 + 8,param_1[9]);
  FUN_003de3d0(param_1 + -0x1d);
  return;
}


// ==== 003d555c  FUN_003d555c  size=68

void FUN_003d555c(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + -0x1d;
  *puVar1 = &PTR_FUN_005139e0;
  *param_1 = &PTR_FUN_00513a30;
  FUN_0039a0ec(param_1 + 8,param_1[9]);
  FUN_003de3d0(puVar1);
  operator_delete(puVar1);
  return;
}


// ==== 003d55a0  FUN_003d55a0  size=16

void FUN_003d55a0(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00513aa0;
                    /* try { // try from 003d55ac to 004d55b3 has its CatchHandler @ 003d5a14 */
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d55b0  FUN_003d55b0  size=48

void FUN_003d55b0(__shared_weak_count *param_1)

{
                    /* try { // try from 003d55bc to 004d55fb has its CatchHandler @ 003d5a54 */
  *(undefined ***)param_1 = &PTR_FUN_00513aa0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003d59e0  FUN_003d59e0  size=12

char * FUN_003d59e0(void)

{
                    /* catch() { ... } // from try @ 003d5790 with catch @ 003d59e0 */
                    /* catch() { ... } // from try @ 003d5750 with catch @ 003d59e4 */
                    /* catch() { ... } // from try @ 003d5740 with catch @ 003d59e8 */
  return "QuickbootMR";
}


// ==== 003d59ec  FUN_003d59ec  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d59ec(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d568c with catch @ 003d59ec */
                    /* catch() { ... } // from try @ 003d564c with catch @ 003d59f4 */
                    /* catch() { ... } // from try @ 003d563c with catch @ 003d5a08 */
                    /* catch() { ... } // from try @ 003d58c4 with catch @ 003d5a0c */
                    /* catch() { ... } // from try @ 003d584c with catch @ 003d5a10 */
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d55ac with catch @ 003d5a14 */
                    /* catch() { ... } // from try @ 003d57a4 with catch @ 003d5a18 */
                    /* catch() { ... } // from try @ 003d56a0 with catch @ 003d5a2c */
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003d5a40  FUN_003d5a40  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d5a40(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003d55bc with catch @ 003d5a54 */
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
                    /* try { // try from 003d5a70 to 004d5ac7 has its CatchHandler @ 003d5a70
                       catch(type#1 @ 00000000) { ... } // from try @ 003d5a70 with catch @ 003d5a70
                       catch(type#1 @ 00000000) { ... } // from try @ 003d5b4c with catch @ 003d5a70
                       catch(type#1 @ 00000000) { ... } // from try @ 003d5b78 with catch @ 003d5a70
                        */
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003d5a94  FUN_003d5a94  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d5a94(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
                    /* try { // try from 003d5ac8 to 004d5ae3 has its CatchHandler @ 003d5c1c */
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003d5ae8  FUN_003d5ae8  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d5ae8(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
                    /* try { // try from 003d5b00 to 004d5b17 has its CatchHandler @ 003d5cac */
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
                    /* try { // try from 003d5b1c to 004d5b27 has its CatchHandler @ 003d5ca8 */
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
                    /* try { // try from 003d5b34 to 004d5b47 has its CatchHandler @ 003d5c70 */
  return;
}


// ==== 003d5b38  FUN_003d5b38  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d5b38(void)

{
  int iVar1;
  
                    /* try { // try from 003d5b48 to 004d5b4b has its CatchHandler @ 003d5c58 */
                    /* try { // try from 003d5b4c to 004d5b67 has its CatchHandler @ 003d5a70 */
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
                    /* try { // try from 003d5b68 to 004d5b77 has its CatchHandler @ 003d5c20 */
                    /* try { // try from 003d5b78 to 004d5cbf has its CatchHandler @ 003d5a70 */
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 003d5e74  FUN_003d5e74  size=204

void FUN_003d5e74(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
                    /* catch() { ... } // from try @ 003d5e14 with catch @ 003d5e98 */
  *param_1 = &PTR_FUN_00513ea8;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
                    /* catch() { ... } // from try @ 003d5e04 with catch @ 003d5eb0
                       catch() { ... } // from try @ 003d5e3c with catch @ 003d5eb0 */
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
                    /* try { // try from 003d5ec4 to 004d5eff has its CatchHandler @ 003d5ec4
                       catch() { ... } // from try @ 003d5ec4 with catch @ 003d5ec4
                       catch() { ... } // from try @ 003d5f0c with catch @ 003d5ec4
                       catch() { ... } // from try @ 003d5fdc with catch @ 003d5ec4 */
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = &PTR_FUN_00513ef8;
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar1;
                    /* try { // try from 003d5f00 to 004d5f0b has its CatchHandler @ 003d6064 */
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
                    /* try { // try from 003d5f0c to 004d5f33 has its CatchHandler @ 003d5ec4 */
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x58))(param_2);
  param_1[0x20] = uVar1;
  FUN_002ca5f0(param_1 + 0x21,&DAT_00232a58);
                    /* try { // try from 003d5f34 to 004d5f7b has its CatchHandler @ 003d607c */
  return;
}


// ==== 003d67b0  FUN_003d67b0  size=12

char * FUN_003d67b0(void)

{
  return "QueryCompleteErrorShowDialog";
}


// ==== 003d67bc  FUN_003d67bc  size=16

void FUN_003d67bc(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005140d0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d67cc  FUN_003d67cc  size=48

void FUN_003d67cc(__shared_weak_count *param_1)

{
                    /* try { // try from 003d67d0 to 004d67d7 has its CatchHandler @ 003d6a0c */
                    /* try { // try from 003d67d8 to 004d67fb has its CatchHandler @ 003d6790 */
  *(undefined ***)param_1 = &PTR_FUN_005140d0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003d67fc  FUN_003d67fc  size=12

char * FUN_003d67fc(void)

{
                    /* try { // try from 003d67fc to 004d6807 has its CatchHandler @ 003d69f8 */
  return "QueryCompleteErrorNoDialog";
}


// ==== 003d6808  FUN_003d6808  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d6808(void)

{
  int iVar1;
  
                    /* try { // try from 003d6808 to 004d6817 has its CatchHandler @ 003d69e0 */
                    /* try { // try from 003d6818 to 004d6887 has its CatchHandler @ 003d6790 */
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003d685c  FUN_003d685c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d685c(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
                    /* try { // try from 003d6888 to 004d6897 has its CatchHandler @ 003d69cc */
                    /* try { // try from 003d6898 to 004d68c7 has its CatchHandler @ 003d6790 */
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003d68b0  FUN_003d68b0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d68b0(void)

{
  int iVar1;
  
                    /* try { // try from 003d68c8 to 004d68cf has its CatchHandler @ 003d69b8 */
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
                    /* try { // try from 003d68e8 to 004d68f3 has its CatchHandler @ 003d69a0 */
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
                    /* try { // try from 003d68f4 to 004d693b has its CatchHandler @ 003d6790 */
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003d6904  FUN_003d6904  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d6904(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
                    /* try { // try from 003d693c to 004d694b has its CatchHandler @ 003d698c */
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
                    /* try { // try from 003d694c to 004d6a27 has its CatchHandler @ 003d6790 */
  return;
}


// ==== 003d6954  FUN_003d6954  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d6954(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003d693c with catch @ 003d698c */
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
                    /* catch() { ... } // from try @ 003d68e8 with catch @ 003d69a0 */
  return;
}


// ==== 003d6c90  FUN_003d6c90  size=528

void FUN_003d6c90(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 003d6b90 with catch @ 003d6c94 */
                    /* catch() { ... } // from try @ 003d6b50 with catch @ 003d6ca8 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003d6acc with catch @ 003d6cbc */
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
                    /* catch() { ... } // from try @ 003d6aa8 with catch @ 003d6cd4 */
  *param_1 = &PTR_FUN_00514178;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
                    /* catch() { ... } // from try @ 003d6a7c with catch @ 003d6ce8 */
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
                    /* try { // try from 003d6d04 to 004d6d83 has its CatchHandler @ 003d6d04
                       catch() { ... } // from try @ 003d6d04 with catch @ 003d6d04
                       catch() { ... } // from try @ 003d6ea8 with catch @ 003d6d04 */
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = &PTR_FUN_005141c8;
  uVar2 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x1f] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x98))(param_2);
  param_1[0x20] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  param_1[0x21] = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x128))(param_2);
  param_1[0x22] = uVar2;
                    /* try { // try from 003d6d84 to 004d6d93 has its CatchHandler @ 003d6eb8 */
  plVar3 = (long *)(**(code **)(*param_2 + 0x128))(param_2);
  (**(code **)(*plVar3 + 0x2e0))(&local_58);
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
  }
  param_1[0x23] = local_58;
                    /* try { // try from 003d6dd8 to 004d6de3 has its CatchHandler @ 003d6eb0 */
  uVar2 = (**(code **)(*param_2 + 0x38))(param_2);
  param_1[0x24] = uVar2;
                    /* try { // try from 003d6de8 to 004d6e0b has its CatchHandler @ 003d6ec4 */
  FUN_002ca5f0(param_1 + 0x25,&DAT_00232a58);
  param_1[0x2a] = 0;
  param_1[0x29] = 0x3f80000000000000;
  param_1[0x28] = 0;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  *(undefined8 *)((long)param_1 + 0x18c) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x2d) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  *(undefined8 *)((long)param_1 + 0x17c) = 0;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x35] = 0;
  param_1[0x3d] = 0;
  param_1[0x3c] = 0;
  *(undefined8 *)((long)param_1 + 0x1bc) = 0;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0;
  *(undefined8 *)((long)param_1 + 0x1cc) = 0;
  *(undefined8 *)((long)param_1 + 0x1c4) = 0;
  *(undefined8 *)((long)param_1 + 0x1dc) = 0;
  *(undefined8 *)((long)param_1 + 0x1d4) = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined8 *)((long)param_1 + 500) = 0;
  *(undefined8 *)((long)param_1 + 0x204) = 0;
  *(undefined4 *)((long)param_1 + 0x20c) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x21d) = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d7eb8  FUN_003d7eb8  size=1076

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d7eb8(long param_1,undefined8 *param_2)

{
  char cVar1;
  char cVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  bool bVar7;
  undefined4 uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 *puVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  char cVar22;
  undefined1 uVar23;
  byte bVar24;
  undefined1 uVar25;
  byte bVar26;
  undefined1 uVar27;
  byte bVar28;
  undefined1 uVar29;
  byte bVar30;
  byte bVar31;
  undefined1 uVar32;
  undefined1 uVar33;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  char local_a8;
  char local_a7;
  undefined8 local_90;
  undefined1 uStack_88;
  undefined7 uStack_87;
  undefined8 local_80;
  undefined4 local_78;
  char local_74;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar9 = (**(code **)(**(long **)(param_1 + 0xf8) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x100) + 0xa0))
            (&local_90,*(undefined8 *)(lVar9 + 0xc5d8),*(long **)(param_1 + 0x100));
  if (&local_90 != param_2) {
    param_2[1] = CONCAT71(uStack_87,uStack_88);
    *param_2 = local_90;
    *(undefined4 *)(param_2 + 3) = local_78;
    param_2[2] = local_80;
  }
  uVar8 = (**(code **)(**(long **)(param_1 + 0x100) + 0x30))();
  *(undefined4 *)(param_2 + 0xe) = uVar8;
  plVar10 = (long *)(**(code **)(**(long **)(param_1 + 0x100) + 0x50))();
  (**(code **)(*plVar10 + 8))(&local_90);
                    /* try { // try from 003d7f7c to 004d7f87 has its CatchHandler @ 003d8710 */
                    /* try { // try from 003d7f88 to 004d8113 has its CatchHandler @ 003d7dd8 */
  bVar31 = -(local_74 == '\0');
  auVar19[8] = uStack_88;
  auVar19._0_8_ = local_90;
  auVar19._9_7_ = uStack_87;
  cVar22 = -(local_74 == '\0');
  auVar4[1] = cVar22;
  auVar4[0] = cVar22;
  auVar4[2] = cVar22;
  auVar4[3] = cVar22;
  auVar4[4] = cVar22;
  auVar4[5] = cVar22;
  auVar4[6] = cVar22;
  auVar4[7] = cVar22;
  auVar4[8] = cVar22;
  auVar4[9] = cVar22;
  auVar4[10] = cVar22;
  auVar4[0xb] = cVar22;
  auVar4[0xc] = cVar22;
  auVar4[0xd] = cVar22;
  auVar4[0xe] = cVar22;
  auVar4[0xf] = cVar22;
  auVar19 = auVar19 ^ (auVar19 ^ _DAT_0020f560) & auVar4;
  uVar25 = 0;
  uVar27 = 0;
  uVar23 = 0;
  uVar29 = 0;
  if (local_74 != '\0') {
    uVar25 = (undefined1)((uint)local_78 >> 8);
    uVar27 = (undefined1)((uint)local_78 >> 0x10);
    uVar23 = (char)local_78;
    uVar29 = (char)((uint)local_78 >> 0x18);
  }
  puVar16 = (undefined8 *)((long)param_2 + 0x1c);
  *(long *)((long)param_2 + 0x24) = auVar19._8_8_;
  *puVar16 = auVar19._0_8_;
  *(ulong *)((long)param_2 + 0x2c) =
       CONCAT17((byte)((ulong)local_80 >> 0x38) & ~bVar31,
                CONCAT16((byte)((ulong)local_80 >> 0x30) & ~bVar31,
                         CONCAT15((byte)((ulong)local_80 >> 0x28) & ~bVar31,
                                  CONCAT14((byte)((ulong)local_80 >> 0x20) & ~bVar31,
                                           CONCAT13((byte)((ulong)local_80 >> 0x18) & ~bVar31,
                                                    CONCAT12((byte)((ulong)local_80 >> 0x10) &
                                                             ~bVar31,CONCAT11((byte)((ulong)local_80
                                                                                    >> 8) & ~bVar31,
                                                                              (byte)local_80 &
                                                                              ~bVar31)))))));
  *(uint *)((long)param_2 + 0x34) = CONCAT13(uVar29,CONCAT12(uVar27,CONCAT11(uVar25,uVar23)));
  plVar10 = (long *)(**(code **)(**(long **)(param_1 + 0x100) + 0x58))();
  (**(code **)(*plVar10 + 8))(&local_90);
  uVar23 = (undefined1)((uint7)uStack_87 >> 8);
  uVar29 = (undefined1)((uint7)uStack_87 >> 0x10);
  uVar25 = (undefined1)((uint7)uStack_87 >> 0x18);
  uVar27 = (undefined1)((uint7)uStack_87 >> 0x20);
  uVar32 = (undefined1)((uint7)uStack_87 >> 0x28);
  uVar33 = (undefined1)((uint7)uStack_87 >> 0x30);
  auVar21[8] = uStack_88;
  auVar21._0_8_ = local_90;
  auVar6[8] = uStack_88;
  auVar6._0_8_ = local_90;
  bVar31 = -(local_74 == '\0');
  auVar20[0] = -(local_74 == '\0');
  auVar20[1] = auVar20[0];
  auVar20[2] = auVar20[0];
  auVar20[3] = auVar20[0];
  auVar20[4] = auVar20[0];
  auVar20[5] = auVar20[0];
  auVar20[6] = auVar20[0];
  auVar20[7] = auVar20[0];
  auVar20[8] = auVar20[0];
  auVar20[9] = auVar20[0];
  auVar20[10] = auVar20[0];
  auVar20[0xb] = auVar20[0];
  auVar20[0xc] = auVar20[0];
  auVar20[0xd] = auVar20[0];
  auVar20[0xe] = auVar20[0];
  auVar20[0xf] = auVar20[0];
  bVar24 = (byte)local_80 & ~bVar31;
  bVar26 = (byte)((ulong)local_80 >> 8) & ~bVar31;
  bVar28 = (byte)((ulong)local_80 >> 0x10) & ~bVar31;
  bVar30 = (byte)((ulong)local_80 >> 0x18) & ~bVar31;
  uVar8 = 0;
  if (local_74 != '\0') {
    uVar8 = local_78;
  }
  auVar5[0xe] = 0x80;
  auVar5._0_14_ = ZEXT214(0) << 0x48;
  auVar5[0xf] = 0x3f;
  auVar6[9] = (char)uStack_87;
  auVar6[10] = uVar23;
  auVar6[0xb] = uVar29;
  auVar6[0xc] = uVar25;
  auVar6[0xd] = uVar27;
  auVar6[0xe] = uVar32;
  auVar6[0xf] = uVar33;
  auVar21[9] = (char)uStack_87;
  auVar21[10] = uVar23;
  auVar21[0xb] = uVar29;
  auVar21[0xc] = uVar25;
  auVar21[0xd] = uVar27;
  auVar21[0xe] = uVar32;
  auVar21[0xf] = uVar33;
  auVar21 = auVar21 ^ (auVar6 ^ auVar5) & auVar20;
  puVar17 = param_2 + 7;
  param_2[8] = auVar21._8_8_;
  *puVar17 = auVar21._0_8_;
  param_2[9] = CONCAT17((byte)((ulong)local_80 >> 0x38) & ~bVar31,
                        CONCAT16((byte)((ulong)local_80 >> 0x30) & ~bVar31,
                                 CONCAT15((byte)((ulong)local_80 >> 0x28) & ~bVar31,
                                          CONCAT14((byte)((ulong)local_80 >> 0x20) & ~bVar31,
                                                   CONCAT13(bVar30,CONCAT12(bVar28,CONCAT11(bVar26,
                                                  bVar24)))))));
  *(undefined4 *)(param_2 + 10) = uVar8;
  uStack_88 = 0;
  uStack_87 = 0x3f800000000000;
  local_90 = 0;
  local_80 = 0;
  local_78 = 0;
  uVar11 = (**(code **)(**(long **)(param_1 + 0x100) + 0x118))();
  if (((uVar11 & 1) == 0) &&
     (puVar12 = (undefined8 *)(**(code **)(**(long **)(param_1 + 0x100) + 200))(),
     puVar12 != &local_90)) {
    local_90 = *puVar12;
    uStack_88 = (undefined1)puVar12[1];
    uStack_87 = (undefined7)((ulong)puVar12[1] >> 8);
    local_78 = *(undefined4 *)(puVar12 + 3);
    local_80 = puVar12[2];
  }
  pcVar13 = (char *)(**(code **)(**(long **)(param_1 + 0x100) + 0xd0))();
  (**(code **)(**(long **)(param_1 + 0x100) + 0xd8))(&local_a8,*(long **)(param_1 + 0x100));
  cVar22 = *(char *)(param_1 + 0x21c);
  cVar1 = *(char *)(param_1 + 0x21d);
  cVar2 = *(char *)(param_1 + 0x21e);
  *(bool *)((long)param_2 + 0xde) = pcVar13[3] != '\0' || pcVar13[1] != '\0';
  *(bool *)((long)param_2 + 0xdc) = pcVar13[0x1d] != '\0' || *pcVar13 != '\0';
  *(bool *)((long)param_2 + 0xdd) = pcVar13[0x1c] != '\0' || pcVar13[2] != '\0';
                    /* try { // try from 003d8114 to 004d811b has its CatchHandler @ 003d8758 */
                    /* try { // try from 003d811c to 004d8183 has its CatchHandler @ 003d7dd8 */
  uVar11 = (**(code **)(**(long **)(param_1 + 0x100) + 0x88))();
  if ((uVar11 & 1) == 0) {
    local_a7 = *(char *)((long)param_2 + 0xdc);
    local_a8 = *(char *)((long)param_2 + 0xdd);
  }
  else {
    *(char *)((long)param_2 + 0xdc) = local_a7;
    *(char *)((long)param_2 + 0xdd) = local_a8;
  }
  *(bool *)((long)param_2 + 0xdf) = cVar22 == '\0' && local_a7 != '\0';
                    /* try { // try from 003d8184 to 004d818b has its CatchHandler @ 003d8764 */
  *(bool *)(param_2 + 0x1c) = cVar1 == '\0' && local_a8 != '\0';
  *(bool *)((long)param_2 + 0xe1) = cVar2 == '\0' && *(char *)((long)param_2 + 0xde) != '\0';
  *(bool *)((long)param_2 + 0x56) = *(int *)(param_2 + 0xe) == 2;
                    /* try { // try from 003d81a8 to 004d81b3 has its CatchHandler @ 003d8760 */
  bVar31 = (**(code **)(**(long **)(param_1 + 0x100) + 0x88))();
  *(byte *)((long)param_2 + 0xe2) = bVar31 & 1;
  uVar14 = (**(code **)(**(long **)(param_1 + 0x100) + 0x50))();
  uVar8 = FUN_003876a8(puVar16,uVar14);
  puVar18 = param_2 + 0x10;
  *(undefined4 *)puVar18 = uVar8;
  *(int *)((long)param_2 + 0x84) = auVar21._0_4_;
  *(uint *)(param_2 + 0x11) = CONCAT13(bVar30,CONCAT12(bVar28,CONCAT11(bVar26,bVar24)));
  uVar14 = (**(code **)(**(long **)(param_1 + 0x100) + 0x58))();
  uVar8 = FUN_003876a8(puVar17,uVar14);
  puVar15 = param_2 + 0x13;
  *(undefined4 *)puVar15 = uVar8;
  *(int *)((long)param_2 + 0x9c) = auVar21._0_4_;
  *(uint *)(param_2 + 0x14) = CONCAT13(bVar30,CONCAT12(bVar28,CONCAT11(bVar26,bVar24)));
                    /* try { // try from 003d820c to 004d8217 has its CatchHandler @ 003d879c */
  bVar7 = *(char *)((long)param_2 + 0x56) != '\0';
  puVar12 = puVar15;
  if (bVar7) {
    puVar12 = puVar18;
  }
  uVar14 = *puVar12;
  if (bVar7) {
    puVar18 = puVar15;
  }
  *(undefined4 *)((long)param_2 + 0x7c) = *(undefined4 *)(puVar12 + 1);
  *(undefined8 *)((long)param_2 + 0x74) = uVar14;
  uVar8 = *(undefined4 *)(puVar18 + 1);
  *(undefined8 *)((long)param_2 + 0x8c) = *puVar18;
  *(undefined4 *)((long)param_2 + 0x94) = uVar8;
  FUN_00313d30(&local_c8,puVar16,&local_90);
  if (&local_c8 != puVar16) {
    *(undefined8 *)((long)param_2 + 0x24) = uStack_c0;
    *puVar16 = local_c8;
                    /* try { // try from 003d825c to 004d8267 has its CatchHandler @ 003d8780 */
    *(undefined4 *)((long)param_2 + 0x34) = local_b0;
    *(undefined8 *)((long)param_2 + 0x2c) = local_b8;
  }
  FUN_00313d30(&local_c8,puVar17,&local_90);
  if (&local_c8 != puVar17) {
    param_2[8] = uStack_c0;
    *puVar17 = local_c8;
    *(undefined4 *)(param_2 + 10) = local_b0;
    param_2[9] = local_b8;
  }
  *(undefined1 *)(param_1 + 0x21c) = *(undefined1 *)((long)param_2 + 0xdc);
  *(undefined1 *)(param_1 + 0x21d) = *(undefined1 *)((long)param_2 + 0xdd);
                    /* try { // try from 003d82ac to 004d82b7 has its CatchHandler @ 003d8798 */
  *(undefined1 *)(param_1 + 0x21e) = *(undefined1 *)((long)param_2 + 0xde);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d82ec  FUN_003d82ec  size=68

void FUN_003d82ec(undefined8 *param_1)

{
                    /* try { // try from 003d82fc to 004d8307 has its CatchHandler @ 003d8770 */
  *param_1 = &PTR_FUN_00514178;
  param_1[0x1d] = &PTR_FUN_005141c8;
  if ((*(byte *)(param_1 + 0x25) & 1) != 0) {
    operator_delete((void *)param_1[0x27]);
  }
  FUN_003de3d0(param_1);
  return;
}


// ==== 003d8330  FUN_003d8330  size=76

void FUN_003d8330(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00514178;
  param_1[0x1d] = &PTR_FUN_005141c8;
  if ((*(byte *)(param_1 + 0x25) & 1) != 0) {
    operator_delete((void *)param_1[0x27]);
  }
                    /* try { // try from 003d8368 to 004d8373 has its CatchHandler @ 003d878c */
  FUN_003de3d0(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003d837c  FUN_003d837c  size=68

void FUN_003d837c(undefined8 *param_1)

{
  param_1[-0x1d] = &PTR_FUN_00514178;
  *param_1 = &PTR_FUN_005141c8;
                    /* try { // try from 003d83a4 to 004d83af has its CatchHandler @ 003d877c */
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    operator_delete((void *)param_1[10]);
  }
  FUN_003de3d0(param_1 + -0x1d);
  return;
}


// ==== 003d83c0  FUN_003d83c0  size=76

void FUN_003d83c0(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + -0x1d;
  *puVar1 = &PTR_FUN_00514178;
                    /* try { // try from 003d83e0 to 004d83eb has its CatchHandler @ 003d8788 */
  *param_1 = &PTR_FUN_005141c8;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    operator_delete((void *)param_1[10]);
  }
  FUN_003de3d0(puVar1);
  operator_delete(puVar1);
  return;
}


// ==== 003d840c  FUN_003d840c  size=16

void FUN_003d840c(__shared_weak_count *param_1)

{
                    /* try { // try from 003d8414 to 004d841f has its CatchHandler @ 003d876c */
  *(undefined ***)param_1 = &PTR_FUN_00514238;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 003d841c  FUN_003d841c  size=48

void FUN_003d841c(__shared_weak_count *param_1)

{
                    /* try { // try from 003d842c to 004d8437 has its CatchHandler @ 003d87a4 */
  *(undefined ***)param_1 = &PTR_FUN_00514238;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 003d905c  FUN_003d905c  size=12

char * FUN_003d905c(void)

{
  return "SceneRecoveryAdjustRoomState";
}


// ==== 003d9068  FUN_003d9068  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9068(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003d90bc  FUN_003d90bc  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d90bc(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003d9110  FUN_003d9110  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9110(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003d9164  FUN_003d9164  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d9164(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 003d91b4  FUN_003d91b4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d91b4(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
                    /* try { // try from 003d9200 to 004d92ab has its CatchHandler @ 003d9200
                       catch() { ... } // from try @ 003d9200 with catch @ 003d9200
                       catch() { ... } // from try @ 003d92b8 with catch @ 003d9200 */
  return;
}


// ==== 003d94f0  FUN_003d94f0  size=192

void FUN_003d94f0(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *param_1 = &PTR_FUN_005144f0;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = &PTR_FUN_00514540;
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x1e] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x128))(param_2);
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x20] = uVar1;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
                    /* try { // try from 003d95a8 to 004d96f7 has its CatchHandler @ 003d95a8
                       catch() { ... } // from try @ 003d95a8 with catch @ 003d95a8
                       catch() { ... } // from try @ 003d9704 with catch @ 003d95a8
                       catch() { ... } // from try @ 003d9740 with catch @ 003d95a8 */
  return;
}


// ==== 003d9f8c  FUN_003d9f8c  size=12

char * FUN_003d9f8c(void)

{
  return "SwitchingSpace";
}


// ==== 003d9f98  FUN_003d9f98  size=60

void FUN_003d9f98(undefined8 *param_1)

{
  void *pvVar1;
  
                    /* try { // try from 003d9f98 to 004da017 has its CatchHandler @ 003d9d9c */
  pvVar1 = (void *)param_1[0xd];
  *param_1 = &PTR_FUN_00514718;
  if (pvVar1 != (void *)0x0) {
    param_1[0xe] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_0034b364(param_1 + 1);
  return;
}


// ==== 003d9fd4  FUN_003d9fd4  size=36

void FUN_003d9fd4(void *param_1)

{
  FUN_003d9f98();
  operator_delete(param_1);
  return;
}


// ==== 003daab0  FUN_003daab0  size=8

void FUN_003daab0(long param_1)

{
  FUN_0039a0ec(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 003daab8  FUN_003daab8  size=404

void FUN_003daab8(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *param_1 = &PTR_FUN_00514768;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = &PTR_FUN_005147c0;
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x128))(param_2);
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x98))(param_2);
  param_1[0x20] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x21] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x38))(param_2);
  param_1[0x22] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x28))(param_2);
  param_1[0x28] = 0x3f80000000000000;
  param_1[0x29] = 0;
  param_1[0x23] = uVar1;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x174) = 0;
  *(undefined8 *)((long)param_1 + 0x164) = 0;
  *(undefined8 *)((long)param_1 + 0x16c) = 0;
  *(undefined8 *)((long)param_1 + 0x184) = 0;
  *(undefined8 *)((long)param_1 + 0x17c) = 0x3f800000;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x32] = 0;
  param_1[0x3c] = 0;
  param_1[0x3b] = 0;
  *(undefined8 *)((long)param_1 + 0x1d4) = 0;
  *(undefined8 *)((long)param_1 + 0x1cc) = 0;
  *(undefined8 *)((long)param_1 + 0x1c4) = 0;
  *(undefined8 *)((long)param_1 + 0x1bc) = 0;
  *(undefined8 *)((long)param_1 + 0x1b4) = 0;
  *(undefined8 *)((long)param_1 + 0x1ac) = 0;
  *(undefined4 *)(param_1 + 0x3d) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x1fc) = 0;
  *(undefined8 *)((long)param_1 + 0x1ec) = 0;
  *(undefined8 *)((long)param_1 + 500) = 0;
  *(undefined4 *)((long)param_1 + 0x204) = 0x3f800000;
  *(undefined8 *)((long)param_1 + 0x215) = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
                    /* try { // try from 003dac40 to 004dac47 has its CatchHandler @ 003dac98 */
                    /* try { // try from 003dac48 to 004dacb7 has its CatchHandler @ 003da9fc */
  return;
}


// ==== 003de13c  FUN_003de13c  size=324

void FUN_003de13c(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  int iVar2;
  long lVar3;
  long *plVar4;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined7 uStack_47;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003de154 to 004de207 has its CatchHandler @ 003de154
                       catch() { ... } // from try @ 003de154 with catch @ 003de154
                       catch() { ... } // from try @ 003de888 with catch @ 003de154
                       catch() { ... } // from try @ 003dea10 with catch @ 003de154
                       catch() { ... } // from try @ 003deaf0 with catch @ 003de154 */
  local_38 = *(long *)(lVar1 + 0x28);
  iVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x188))();
  if (iVar2 == 1) {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
    local_4c[0] = 1;
    (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x138))
              ((long *)CONCAT71(uStack_47,local_48),local_4c);
    this = local_40;
    if ((local_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    local_48 = 1;
    (**(code **)(*plVar4 + 0x270))(plVar4,&local_48);
  }
                    /* try { // try from 003de208 to 004de21f has its CatchHandler @ 003deb90 */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x120))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
                    /* try { // try from 003de244 to 004de253 has its CatchHandler @ 003debb4 */
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 003de270 to 004de28b has its CatchHandler @ 003deb88 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003de2c0  FUN_003de2c0  size=200

void FUN_003de2c0(long param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  undefined1 local_4c [4];
  undefined1 local_48;
  undefined7 uStack_47;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))(&local_48);
  local_4c[0] = 0;
  (**(code **)(*(long *)CONCAT71(uStack_47,local_48) + 0x138))
            ((long *)CONCAT71(uStack_47,local_48),local_4c);
                    /* try { // try from 003de314 to 004de32b has its CatchHandler @ 003deb60 */
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* try { // try from 003de350 to 004de35b has its CatchHandler @ 003deb1c */
  local_48 = 0;
  (**(code **)(*plVar3 + 0x270))(plVar3,&local_48);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 003de378 to 004de38b has its CatchHandler @ 003deb5c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003de3c4  FUN_003de3c4  size=12

char * FUN_003de3c4(void)

{
                    /* try { // try from 003de3c8 to 004de3d3 has its CatchHandler @ 003deb2c */
  return "SurfaceConfirmState";
}


// ==== 003de3d0  FUN_003de3d0  size=104

void FUN_003de3d0(undefined8 *param_1)

{
  void *pvVar1;
  
  *param_1 = &PTR_FUN_00514b90;
  FUN_003e0684(param_1 + 0x17);
  pvVar1 = (void *)param_1[0x14];
  if (pvVar1 != (void *)0x0) {
    param_1[0x15] = pvVar1;
                    /* try { // try from 003de3fc to 004de43b has its CatchHandler @ 003deba0 */
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)param_1[0x10];
  if (pvVar1 != (void *)0x0) {
    param_1[0x11] = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_003e05f8(param_1 + 0xb);
  FUN_002ec72c(param_1 + 6);
  FUN_002cfa48(param_1 + 3);
  FUN_002cfa48(param_1 + 1);
  return;
}


// ==== 003e0588  FUN_003e0588  size=88

void FUN_003e0588(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
  FUN_002cc2f4(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
    FUN_002cc0b8(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 003e05f8  FUN_003e05f8  size=60

void FUN_003e05f8(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_003e0634(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 003e0634  FUN_003e0634  size=80

void FUN_003e0634(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  while (param_2 != (void *)0x0) {
    pvVar1 = (void *)*param_2;
    FUN_002ec72c(param_2 + 4);
    FUN_002cfa48(param_2 + 2);
    operator_delete(param_2);
    param_2 = pvVar1;
  }
  return;
}


// ==== 003e0684  FUN_003e0684  size=60

void FUN_003e0684(undefined8 *param_1)

{
  void *pvVar1;
  
  FUN_003e06c0(param_1,param_1[2]);
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    return;
  }
  return;
}


// ==== 003e06c0  FUN_003e06c0  size=80

void FUN_003e06c0(undefined8 param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  while (param_2 != (void *)0x0) {
    pvVar1 = (void *)*param_2;
    FUN_002cb96c(param_2 + 0xb);
                    /* try { // try from 003e06ec to 004e06f7 has its CatchHandler @ 003e0740 */
    FUN_002cb96c(param_2 + 6);
    operator_delete(param_2);
                    /* try { // try from 003e06f8 to 004e07df has its CatchHandler @ 003e0364 */
    param_2 = pvVar1;
  }
  return;
}


// ==== 003e0710  FUN_003e0710  size=660

long * FUN_003e0710(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x25;
  undefined2 uVar13;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 003e06ec with catch @ 003e0740 */
  uVar5 = *param_2;
  uVar12 = param_1[1];
                    /* catch() { ... } // from try @ 003e0534 with catch @ 003e0754 */
  uVar9 = ((ulong)(uint)((int)uVar5 << 3) + 8 ^ uVar5 >> 0x20) * -0x622015f714c7d297;
                    /* catch() { ... } // from try @ 003e0438 with catch @ 003e076c */
  uVar9 = (uVar9 ^ uVar5 >> 0x20 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  if (uVar12 != 0) {
                    /* catch() { ... } // from try @ 003e03f0 with catch @ 003e0784 */
    uVar4 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar4,1);
    uVar8 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar13) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = uVar9 & uVar12 - 1;
    }
    else {
      unaff_x25 = uVar9;
      if (uVar12 <= uVar9) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar9 / uVar12;
        }
        unaff_x25 = uVar9 - uVar10 * uVar12;
      }
    }
                    /* catch() { ... } // from try @ 003e03bc with catch @ 003e07bc */
                    /* catch() { ... } // from try @ 003e0494 with catch @ 003e07c0 */
    plVar11 = *(long **)(*param_1 + unaff_x25 * 8);
                    /* catch() { ... } // from try @ 003e0390 with catch @ 003e07c4
                       catch() { ... } // from try @ 003e0560 with catch @ 003e07c4 */
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_003e081c;
        uVar10 = plVar11[1];
        if (uVar10 != uVar9) {
                    /* catch() { ... } // from try @ 003e0918 with catch @ 003e07e0 */
          if (uVar8 < 2) {
            uVar10 = uVar10 & uVar12 - 1;
          }
          else if (uVar12 <= uVar10) {
            uVar2 = 0;
            if (uVar12 != 0) {
              uVar2 = uVar10 / uVar12;
            }
            uVar10 = uVar10 - uVar2 * uVar12;
          }
          if (uVar10 != unaff_x25) goto LAB_003e081c;
        }
      } while (plVar11[2] != uVar5);
      uVar4 = 0;
      goto LAB_003e0970;
    }
  }
LAB_003e081c:
  plVar1 = param_1 + 2;
  local_70 = operator_new(0x28);
  lVar6 = *(long *)*param_4;
  local_60 = 1;
  local_70[3] = 0;
  local_70[4] = 0;
  *local_70 = 0;
  local_70[1] = uVar9;
  local_70[2] = lVar6;
  plStack_68 = plVar1;
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
                    /* try { // try from 003e086c to 004e089f has its CatchHandler @ 003e0960 */
    uVar5 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar12 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar12 <= uVar5) {
      uVar12 = uVar5;
    }
    FUN_002cc2f4(param_1,uVar12);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x25 = uVar12 - 1 & uVar9;
    }
    else {
      unaff_x25 = uVar9;
      if (uVar12 <= uVar9) {
        uVar5 = 0;
        if (uVar12 != 0) {
          uVar5 = uVar9 / uVar12;
        }
                    /* try { // try from 003e08cc to 004e08e7 has its CatchHandler @ 003e095c */
        unaff_x25 = uVar9 - uVar5 * uVar12;
      }
    }
  }
  plVar11 = local_70;
  plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar7 == (long *)0x0) {
    *local_70 = param_1[2];
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar1;
                    /* try { // try from 003e0910 to 004e0917 has its CatchHandler @ 003e0958 */
                    /* try { // try from 003e0918 to 004e097b has its CatchHandler @ 003e07e0 */
    if (*local_70 != 0) {
      uVar5 = *(ulong *)(*local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar5 = uVar5 & uVar12 - 1;
      }
      else if (uVar12 <= uVar5) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar5 / uVar12;
        }
        uVar5 = uVar5 - uVar9 * uVar12;
      }
      *(long **)(*param_1 + uVar5 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar7;
    *plVar7 = (long)local_70;
  }
  local_70 = (long *)0x0;
                    /* catch() { ... } // from try @ 003e0910 with catch @ 003e0958 */
                    /* catch() { ... } // from try @ 003e08cc with catch @ 003e095c */
                    /* catch() { ... } // from try @ 003e086c with catch @ 003e0960 */
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)FUN_002ed6b0(&local_70,0);
  uVar4 = 1;
LAB_003e0970:
                    /* try { // try from 003e097c to 004e09e7 has its CatchHandler @ 003e097c
                       catch(type#1 @ 00000000) { ... } // from try @ 003e097c with catch @ 003e097c
                       catch(type#1 @ 00000000) { ... } // from try @ 003e0be4 with catch @ 003e097c
                        */
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar4);
}


// ==== 003e09bc  FUN_003e09bc  size=680

void FUN_003e09bc(long *param_1,ulong *param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong unaff_x25;
  undefined2 uVar13;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003e09e8 to 004e0a03 has its CatchHandler @ 003e0c4c */
  uVar6 = *param_2;
  uVar12 = param_1[1];
  uVar10 = ((ulong)(uint)((int)uVar6 << 3) + 8 ^ uVar6 >> 0x20) * -0x622015f714c7d297;
  uVar10 = (uVar10 ^ uVar6 >> 0x20 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
  uVar10 = (uVar10 ^ uVar10 >> 0x2f) * -0x622015f714c7d297;
                    /* try { // try from 003e0a28 to 004e0a43 has its CatchHandler @ 003e0c48 */
  if (uVar12 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar4,1);
    uVar9 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar13) & 0xffffffff;
    if (uVar9 < 2) {
      unaff_x25 = uVar10 & uVar12 - 1;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar12 <= uVar10) {
        uVar11 = 0;
        if (uVar12 != 0) {
          uVar11 = uVar10 / uVar12;
        }
        unaff_x25 = uVar10 - uVar11 * uVar12;
      }
    }
                    /* try { // try from 003e0a68 to 004e0a83 has its CatchHandler @ 003e0c44 */
    plVar3 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar3 != (long *)0x0) {
      do {
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) goto LAB_003e0ac8;
        uVar11 = plVar3[1];
        if (uVar11 != uVar10) {
          if (uVar9 < 2) {
            uVar11 = uVar11 & uVar12 - 1;
          }
          else if (uVar12 <= uVar11) {
            uVar1 = 0;
            if (uVar12 != 0) {
              uVar1 = uVar11 / uVar12;
            }
                    /* try { // try from 003e0aa8 to 004e0ac3 has its CatchHandler @ 003e0c40 */
            uVar11 = uVar11 - uVar1 * uVar12;
          }
          if (uVar11 != unaff_x25) goto LAB_003e0ac8;
        }
      } while (plVar3[2] != uVar6);
      uVar4 = 0;
      goto LAB_003e0c34;
    }
  }
LAB_003e0ac8:
                    /* try { // try from 003e0ac8 to 004e0b47 has its CatchHandler @ 003e0c50 */
  plVar3 = operator_new(0x48);
  param_4 = (long *)*param_4;
  plVar3[2] = *param_4;
  lVar7 = param_4[1];
  plVar3[3] = lVar7;
  if (lVar7 != 0) {
    FUN_00506170(1,lVar7 + 8);
  }
  plVar3[5] = 0;
  plVar3[4] = 0;
  plVar3[7] = 0;
  plVar3[6] = 0;
  *(undefined4 *)(plVar3 + 8) = 0x3f800000;
  *plVar3 = 0;
  plVar3[1] = uVar10;
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
                    /* try { // try from 003e0b4c to 004e0b5b has its CatchHandler @ 003e0c3c */
    uVar6 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar12 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
                    /* try { // try from 003e0b64 to 004e0b6f has its CatchHandler @ 003e0c24 */
    if (uVar12 <= uVar6) {
      uVar12 = uVar6;
    }
    FUN_002cc2f4(param_1,uVar12);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
                    /* try { // try from 003e0b84 to 004e0b9b has its CatchHandler @ 003e0c50 */
      unaff_x25 = uVar12 - 1 & uVar10;
    }
    else {
      unaff_x25 = uVar10;
      if (uVar12 <= uVar10) {
        uVar6 = 0;
        if (uVar12 != 0) {
          uVar6 = uVar10 / uVar12;
        }
                    /* try { // try from 003e0ba0 to 004e0baf has its CatchHandler @ 003e0c20 */
        unaff_x25 = uVar10 - uVar6 * uVar12;
      }
    }
  }
  plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
  if (plVar8 == (long *)0x0) {
    *plVar3 = param_1[2];
    param_1[2] = (long)plVar3;
                    /* try { // try from 003e0be0 to 004e0be3 has its CatchHandler @ 003e0c50 */
    *(long **)(*param_1 + unaff_x25 * 8) = param_1 + 2;
                    /* try { // try from 003e0be4 to 004e0c6b has its CatchHandler @ 003e097c */
    if (*plVar3 != 0) {
      uVar6 = *(ulong *)(*plVar3 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar6 = uVar6 & uVar12 - 1;
      }
      else if (uVar12 <= uVar6) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar6 / uVar12;
        }
        uVar6 = uVar6 - uVar10 * uVar12;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0bb8 with catch @ 003e0c1c
                        */
      *(long **)(*param_1 + uVar6 * 8) = plVar3;
    }
  }
  else {
                    /* try { // try from 003e0bb8 to 004e0bc3 has its CatchHandler @ 003e0c1c */
    *plVar3 = *plVar8;
    *plVar8 = (long)plVar3;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0ba0 with catch @ 003e0c20
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0b64 with catch @ 003e0c24
                        */
  uVar4 = 1;
  param_1[3] = param_1[3] + 1;
LAB_003e0c34:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0b4c with catch @ 003e0c3c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0aa8 with catch @ 003e0c40
                        */
  if (*(long *)(lVar2 + 0x28) == lVar5) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0a68 with catch @ 003e0c44
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0a28 with catch @ 003e0c48
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e09e8 with catch @ 003e0c4c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0ac8 with catch @ 003e0c50
                       catch(type#1 @ 00000000) { ... } // from try @ 003e0b84 with catch @ 003e0c50
                       catch(type#1 @ 00000000) { ... } // from try @ 003e0be0 with catch @ 003e0c50
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar3,uVar4);
}


// ==== 003e0c88  FUN_003e0c88  size=76

void FUN_003e0c88(long param_1,void *param_2)

{
  if (*(char *)(param_1 + 8) != '\0') {
    FUN_002ec72c((long)param_2 + 0x20);
    FUN_002cfa48((long)param_2 + 0x10);
  }
  if (param_2 != (void *)0x0) {
                    /* try { // try from 003e0cb8 to 004e0cc3 has its CatchHandler @ 003e0db0 */
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 003e0cd4  FUN_003e0cd4  size=660

long * FUN_003e0cd4(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long *plVar11;
  ulong uVar12;
  ulong unaff_x25;
  undefined2 uVar13;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar5 = *param_2;
                    /* try { // try from 003e0d0c to 004e0d17 has its CatchHandler @ 003e0dac */
  uVar12 = param_1[1];
                    /* try { // try from 003e0d18 to 004e0db3 has its CatchHandler @ 003e0c6c */
  uVar9 = ((ulong)(uint)((int)uVar5 << 3) + 8 ^ uVar5 >> 0x20) * -0x622015f714c7d297;
  uVar9 = (uVar9 ^ uVar5 >> 0x20 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  uVar9 = (uVar9 ^ uVar9 >> 0x2f) * -0x622015f714c7d297;
  if (uVar12 != 0) {
    uVar4 = CONCAT17(POPCOUNT((char)(uVar12 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar12 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar12 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar12 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar12 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar12 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar12 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar12))))
                                               ))));
    uVar13 = NEON_uaddlv(uVar4,1);
    uVar8 = CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar13) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x25 = uVar9 & uVar12 - 1;
    }
    else {
      unaff_x25 = uVar9;
      if (uVar12 <= uVar9) {
        uVar10 = 0;
        if (uVar12 != 0) {
          uVar10 = uVar9 / uVar12;
        }
        unaff_x25 = uVar9 - uVar10 * uVar12;
      }
    }
    plVar11 = *(long **)(*param_1 + unaff_x25 * 8);
    if (plVar11 != (long *)0x0) {
      do {
        plVar11 = (long *)*plVar11;
        if (plVar11 == (long *)0x0) goto LAB_003e0de0;
        uVar10 = plVar11[1];
        if (uVar10 != uVar9) {
          if (uVar8 < 2) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0d0c with catch @ 003e0dac
                        */
            uVar10 = uVar10 & uVar12 - 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0cb8 with catch @ 003e0db0
                        */
          }
          else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0e08 with catch @ 003e0db4
                       catch(type#1 @ 00000000) { ... } // from try @ 003e0ea8 with catch @ 003e0db4
                        */
            if (uVar12 <= uVar10) {
              uVar2 = 0;
              if (uVar12 != 0) {
                uVar2 = uVar10 / uVar12;
              }
              uVar10 = uVar10 - uVar2 * uVar12;
            }
          }
          if (uVar10 != unaff_x25) goto LAB_003e0de0;
        }
      } while (plVar11[2] != uVar5);
      uVar4 = 0;
      goto LAB_003e0f34;
    }
  }
LAB_003e0de0:
  plVar1 = param_1 + 2;
  local_70 = operator_new(0x28);
  lVar6 = *(long *)*param_4;
                    /* try { // try from 003e0dfc to 004e0e07 has its CatchHandler @ 003e0fb0 */
  local_60 = 1;
  local_70[3] = 0;
  local_70[4] = 0;
  *local_70 = 0;
                    /* try { // try from 003e0e08 to 004e0e9b has its CatchHandler @ 003e0db4 */
  local_70[1] = uVar9;
  local_70[2] = lVar6;
  plStack_68 = plVar1;
  if ((uVar12 == 0) || (*(float *)(param_1 + 4) * (float)uVar12 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar12 < 3 || (uVar12 & uVar12 - 1) != 0) | uVar12 << 1;
    uVar12 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar12 <= uVar5) {
      uVar12 = uVar5;
    }
    FUN_002cc2f4(param_1,uVar12);
    uVar12 = param_1[1];
    if ((uVar12 & uVar12 - 1) == 0) {
      unaff_x25 = uVar12 - 1 & uVar9;
    }
    else {
      unaff_x25 = uVar9;
      if (uVar12 <= uVar9) {
        uVar5 = 0;
        if (uVar12 != 0) {
          uVar5 = uVar9 / uVar12;
        }
        unaff_x25 = uVar9 - uVar5 * uVar12;
      }
    }
  }
  plVar11 = local_70;
  plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
                    /* try { // try from 003e0e9c to 004e0ea7 has its CatchHandler @ 003e0fac */
  if (plVar7 == (long *)0x0) {
    *local_70 = param_1[2];
    param_1[2] = (long)local_70;
    *(long **)(*param_1 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar5 = *(ulong *)(*local_70 + 8);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar5 = uVar5 & uVar12 - 1;
      }
      else if (uVar12 <= uVar5) {
        uVar9 = 0;
        if (uVar12 != 0) {
          uVar9 = uVar5 / uVar12;
        }
        uVar5 = uVar5 - uVar9 * uVar12;
      }
      *(long **)(*param_1 + uVar5 * 8) = local_70;
    }
  }
  else {
                    /* try { // try from 003e0ea8 to 004e0fb3 has its CatchHandler @ 003e0db4 */
    *local_70 = *plVar7;
    *plVar7 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_1[3] = param_1[3] + 1;
  param_1 = (long *)FUN_002ed6b0(&local_70,0);
  uVar4 = 1;
LAB_003e0f34:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return plVar11;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1,uVar4);
}


// ==== 003e0f80  FUN_003e0f80  size=264

long * FUN_003e0f80(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0e9c with catch @ 003e0fac
                        */
  uVar2 = FUN_003e1088(param_1 + 3,*param_2,param_2[1]);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0dfc with catch @ 003e0fb0
                        */
  uVar5 = param_1[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e1004 with catch @ 003e0fb4
                       catch(type#1 @ 00000000) { ... } // from try @ 003e10d8 with catch @ 003e0fb4
                        */
  if (uVar5 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar6 < 2) {
      uVar7 = uVar5 - 1 & uVar2;
    }
    else {
      uVar7 = uVar2;
      if (uVar5 <= uVar2) {
        uVar7 = 0;
        if (uVar5 != 0) {
          uVar7 = uVar2 / uVar5;
        }
        uVar7 = uVar2 - uVar7 * uVar5;
      }
    }
                    /* try { // try from 003e0ff8 to 004e1003 has its CatchHandler @ 003e1124 */
    plVar3 = *(long **)(*param_1 + uVar7 * 8);
    if (plVar3 != (long *)0x0) {
      plVar3 = (long *)*plVar3;
                    /* try { // try from 003e1004 to 004e1077 has its CatchHandler @ 003e0fb4 */
      if (plVar3 == (long *)0x0) {
        return (long *)0x0;
      }
      do {
        uVar4 = plVar3[1];
        if (uVar4 == uVar2) {
          uVar4 = FUN_003e10d4(param_1 + 4,plVar3 + 2,param_2);
          if ((uVar4 & 1) != 0) {
            return plVar3;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uVar5 - 1;
          }
          else if (uVar5 <= uVar4) {
            uVar1 = 0;
            if (uVar5 != 0) {
              uVar1 = uVar4 / uVar5;
            }
            uVar4 = uVar4 - uVar1 * uVar5;
          }
          if (uVar4 != uVar7) {
            return (long *)0x0;
          }
        }
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
                    /* try { // try from 003e1078 to 004e1083 has its CatchHandler @ 003e1120 */
  return (long *)0x0;
}


// ==== 003e1088  FUN_003e1088  size=72

void FUN_003e1088(undefined8 param_1,void *param_2,ulong param_3)

{
  long lVar1;
  __murmur2_or_cityhash<unsigned_long,64ul> a_Stack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  std::__ndk1::__murmur2_or_cityhash<unsigned_long,64ul>::operator()(a_Stack_30,param_2,param_3);
                    /* try { // try from 003e10b4 to 004e10b7 has its CatchHandler @ 003e1144 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003e10bc to 004e10c7 has its CatchHandler @ 003e1140 */
                    /* try { // try from 003e10c8 to 004e10d7 has its CatchHandler @ 003e1128 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e10d4  FUN_003e10d4  size=112

void FUN_003e10d4(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  undefined8 local_38;
  long lStack_30;
  long local_28;
  
                    /* try { // try from 003e10d8 to 004e115f has its CatchHandler @ 003e0fb4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = *param_2;
  lStack_30 = param_2[1];
  if (lStack_30 == param_3[1]) {
    iVar3 = FUN_00354428(&local_38,*param_3);
    bVar2 = iVar3 == 0;
  }
  else {
    bVar2 = false;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e1078 with catch @ 003e1120
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e0ff8 with catch @ 003e1124
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e10c8 with catch @ 003e1128
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e10bc with catch @ 003e1140
                        */
  __stack_chk_fail(bVar2);
}


// ==== 003e1144  FUN_003e1144  size=192

void FUN_003e1144(long *param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e10b4 with catch @ 003e1144
                        */
  lVar1 = param_1[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e11b8 with catch @ 003e1160
                       catch(type#1 @ 00000000) { ... } // from try @ 003e13d0 with catch @ 003e1160
                        */
  if (lVar1 != 0) {
    lVar2 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar2 * 8) = 0;
      lVar2 = lVar2 + 1;
    } while (lVar1 != lVar2);
    plVar4 = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (plVar4 != (long *)0x0) {
      if (param_2 == param_3) {
        do {
          plVar3 = (long *)*plVar4;
          operator_delete(plVar4);
          plVar4 = plVar3;
        } while (plVar3 != (long *)0x0);
        return;
      }
      lVar1 = *plVar4;
      plVar4[2] = param_2[2];
                    /* try { // try from 003e11ac to 004e11b7 has its CatchHandler @ 003e1444 */
      FUN_003e1234(param_1,plVar4);
      param_2 = (long *)*param_2;
                    /* try { // try from 003e11b8 to 004e122b has its CatchHandler @ 003e1160 */
      plVar4 = (long *)lVar1;
    }
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    FUN_003e13fc(param_1,param_2 + 2);
  }
  return;
}


// ==== 003e1234  FUN_003e1234  size=120

long FUN_003e1234(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *(ulong *)(param_2 + 0x10);
                    /* try { // try from 003e1258 to 004e1273 has its CatchHandler @ 003e1448 */
  uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar2 = (uVar3 ^ uVar2 >> 0x20 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  *(ulong *)(param_2 + 8) = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
  uVar1 = FUN_003e12ac();
  FUN_0030cff8(param_1,param_2,uVar1);
  return param_2;
}


// ==== 003e12ac  FUN_003e12ac  size=336

long * FUN_003e12ac(long *param_1,ulong param_2,long *param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
                    /* try { // try from 003e12ac to 004e12b7 has its CatchHandler @ 003e143c */
  uVar5 = param_1[1];
  if ((uVar5 == 0) || (*(float *)(param_1 + 4) * (float)uVar5 < (float)(param_1[3] + 1))) {
    uVar5 = (ulong)(uVar5 < 3 || (uVar5 & uVar5 - 1) != 0) | uVar5 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar5) {
      uVar6 = uVar5;
    }
    FUN_002cc2f4(param_1,uVar6);
    uVar5 = param_1[1];
  }
  uVar12 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar5 >> 8
                                                                                         )),
                                                                          POPCOUNT((char)uVar5))))))
                            ));
                    /* try { // try from 003e1330 to 004e1367 has its CatchHandler @ 003e1424 */
  uVar11 = NEON_uaddlv(uVar12,1);
  uVar6 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
  if (uVar6 < 2) {
    uVar7 = uVar5 - 1 & param_2;
  }
  else {
    uVar7 = param_2;
    if (uVar5 <= param_2) {
      uVar7 = 0;
      if (uVar5 != 0) {
        uVar7 = param_2 / uVar5;
      }
      uVar7 = param_2 - uVar7 * uVar5;
    }
  }
  plVar8 = *(long **)(*param_1 + uVar7 * 8);
  if (plVar8 == (long *)0x0) {
    plVar4 = (long *)0x0;
  }
  else {
                    /* try { // try from 003e136c to 004e1377 has its CatchHandler @ 003e1420 */
    bVar2 = 0;
    do {
      plVar4 = plVar8;
      plVar8 = (long *)*plVar4;
      if (plVar8 == (long *)0x0) {
        return plVar4;
      }
      uVar9 = plVar8[1];
      if (uVar6 < 2) {
        uVar10 = uVar9 & uVar5 - 1;
      }
      else {
        uVar10 = uVar9;
        if (uVar5 <= uVar9) {
          uVar10 = 0;
          if (uVar5 != 0) {
            uVar10 = uVar9 / uVar5;
          }
                    /* try { // try from 003e13a8 to 004e13cf has its CatchHandler @ 003e141c */
          uVar10 = uVar9 - uVar10 * uVar5;
        }
      }
      if (uVar10 != uVar7) {
        return plVar4;
      }
      if (uVar9 == param_2) {
        bVar3 = plVar8[2] == *param_3;
      }
      else {
        bVar3 = false;
      }
                    /* try { // try from 003e13d0 to 004e1463 has its CatchHandler @ 003e1160 */
      bVar1 = (bool)(bVar2 & (bVar3 ^ 1U));
      bVar2 = bVar2 | bVar3;
    } while (!bVar1);
  }
  return plVar4;
}


// ==== 003e13fc  FUN_003e13fc  size=88

void FUN_003e13fc(undefined8 param_1)

{
  long lVar1;
  undefined8 local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e13a8 with catch @ 003e141c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e136c with catch @ 003e1420
                        */
  FUN_003e1470(local_40);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e1330 with catch @ 003e1424
                        */
  FUN_003e1234(param_1,local_40[0]);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e12ac with catch @ 003e143c
                        */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e122c with catch @ 003e1440
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e11ac with catch @ 003e1444
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e1258 with catch @ 003e1448
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e1470  FUN_003e1470  size=128

void FUN_003e1470(undefined8 *param_1,long param_2,ulong *param_3)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  
  puVar1 = operator_new(0x18);
  *param_1 = puVar1;
  param_1[1] = param_2 + 0x10;
  uVar2 = *param_3;
  *(undefined1 *)(param_1 + 2) = 1;
  uVar3 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  puVar1[2] = uVar2;
  uVar2 = (uVar3 ^ uVar2 >> 0x20 ^ uVar3 >> 0x2f) * -0x622015f714c7d297;
  *puVar1 = 0;
  puVar1[1] = (uVar2 ^ uVar2 >> 0x2f) * -0x622015f714c7d297;
  return;
}


// ==== 003e14f0  FUN_003e14f0  size=676

long * FUN_003e14f0(long *param_1,undefined8 *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  ulong unaff_x27;
  undefined2 uVar12;
  long lVar13;
  long lVar14;
  
                    /* try { // try from 003e1508 to 004e1523 has its CatchHandler @ 003e16fc */
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003e1530 to 004e154b has its CatchHandler @ 003e16f8 */
  uVar3 = FUN_003e1088(param_1 + 3,*param_2,param_2[1]);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar5 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar11 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar11))))
                                               ))));
    uVar12 = NEON_uaddlv(uVar5,1);
    uVar9 = CONCAT62((int6)((ulong)uVar5 >> 0x10),uVar12) & 0xffffffff;
                    /* try { // try from 003e1558 to 004e155f has its CatchHandler @ 003e16f4 */
    if (uVar9 < 2) {
      unaff_x27 = uVar11 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar11 <= uVar3) {
        uVar7 = 0;
        if (uVar11 != 0) {
          uVar7 = uVar3 / uVar11;
        }
                    /* try { // try from 003e157c to 004e1587 has its CatchHandler @ 003e16dc */
        unaff_x27 = uVar3 - uVar7 * uVar11;
      }
    }
    plVar10 = *(long **)(*param_1 + unaff_x27 * 8);
    if (plVar10 != (long *)0x0) {
      do {
                    /* try { // try from 003e1598 to 004e15af has its CatchHandler @ 003e16d8 */
        plVar10 = (long *)*plVar10;
        if (plVar10 == (long *)0x0) goto LAB_003e15f8;
        uVar7 = plVar10[1];
        if (uVar7 != uVar3) {
                    /* try { // try from 003e15b0 to 004e164f has its CatchHandler @ 003e1464 */
          if (uVar9 < 2) {
            uVar7 = uVar7 & uVar11 - 1;
          }
          else if (uVar11 <= uVar7) {
            uVar1 = 0;
            if (uVar11 != 0) {
              uVar1 = uVar7 / uVar11;
            }
            uVar7 = uVar7 - uVar1 * uVar11;
          }
          if (uVar7 != unaff_x27) goto LAB_003e15f8;
        }
        plVar4 = (long *)FUN_003e10d4(param_1 + 4,plVar10 + 2,param_2);
      } while (((ulong)plVar4 & 1) == 0);
      uVar5 = 0;
      goto LAB_003e175c;
    }
  }
LAB_003e15f8:
  plVar10 = operator_new(0x80);
  lVar14 = ((long *)*param_4)[1];
  lVar13 = *(long *)*param_4;
  plVar10[0xd] = 0;
  plVar10[0xc] = 0;
  plVar10[0xf] = 0;
  plVar10[0xe] = 0;
  plVar10[9] = 0;
  plVar10[8] = 0;
  plVar10[0xb] = 0;
  plVar10[10] = 0;
  *(undefined4 *)(plVar10 + 10) = 0x3f800000;
  *(undefined4 *)(plVar10 + 0xf) = 0x3f800000;
  plVar10[5] = 0;
  plVar10[4] = 0;
  plVar10[7] = 0;
  plVar10[6] = 0;
  plVar10[0xc] = 0;
  plVar10[0xb] = 0;
  plVar10[0xe] = 0;
  plVar10[0xd] = 0;
  plVar10[3] = lVar14;
  plVar10[2] = lVar13;
  *plVar10 = 0;
  plVar10[1] = uVar3;
                    /* try { // try from 003e1650 to 004e168b has its CatchHandler @ 003e1708 */
  if ((uVar11 == 0) ||
     (plVar4 = plVar10, *(float *)(param_1 + 4) * (float)uVar11 < (float)(param_1[3] + 1))) {
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar9 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
                    /* try { // try from 003e168c to 004e171b has its CatchHandler @ 003e1464 */
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    plVar4 = (long *)FUN_003e17b8(param_1,uVar9);
    uVar11 = param_1[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x27 = uVar11 - 1 & uVar3;
    }
    else {
      unaff_x27 = uVar3;
      if (uVar11 <= uVar3) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar3 / uVar11;
        }
        unaff_x27 = uVar3 - uVar9 * uVar11;
      }
    }
  }
  plVar8 = *(long **)(*param_1 + unaff_x27 * 8);
  if (plVar8 == (long *)0x0) {
                    /* catch() { ... } // from try @ 003e1558 with catch @ 003e16f4 */
                    /* catch() { ... } // from try @ 003e1530 with catch @ 003e16f8 */
    *plVar10 = param_1[2];
                    /* catch() { ... } // from try @ 003e1508 with catch @ 003e16fc */
    param_1[2] = (long)plVar10;
                    /* catch() { ... } // from try @ 003e1650 with catch @ 003e1708 */
    *(long **)(*param_1 + unaff_x27 * 8) = param_1 + 2;
    if (*plVar10 != 0) {
      uVar3 = *(ulong *)(*plVar10 + 8);
                    /* try { // try from 003e171c to 004e17e7 has its CatchHandler @ 003e171c
                       catch() { ... } // from try @ 003e171c with catch @ 003e171c
                       catch() { ... } // from try @ 003e181c with catch @ 003e171c
                       catch() { ... } // from try @ 003e1fcc with catch @ 003e171c
                       catch() { ... } // from try @ 003e20dc with catch @ 003e171c
                       catch() { ... } // from try @ 003e227c with catch @ 003e171c
                       catch() { ... } // from try @ 003e236c with catch @ 003e171c
                       catch() { ... } // from try @ 003e24e0 with catch @ 003e171c
                       catch() { ... } // from try @ 003e260c with catch @ 003e171c
                       catch() { ... } // from try @ 003e2670 with catch @ 003e171c
                       catch() { ... } // from try @ 003e2780 with catch @ 003e171c
                       catch() { ... } // from try @ 003e28d8 with catch @ 003e171c
                       catch() { ... } // from try @ 003e2a30 with catch @ 003e171c
                       catch() { ... } // from try @ 003e2afc with catch @ 003e171c
                       catch() { ... } // from try @ 003e2d44 with catch @ 003e171c */
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar3 = uVar3 & uVar11 - 1;
      }
      else if (uVar11 <= uVar3) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar3 / uVar11;
        }
        uVar3 = uVar3 - uVar9 * uVar11;
      }
      *(long **)(*param_1 + uVar3 * 8) = plVar10;
    }
  }
  else {
                    /* catch() { ... } // from try @ 003e1598 with catch @ 003e16d8 */
                    /* catch() { ... } // from try @ 003e157c with catch @ 003e16dc */
    *plVar10 = *plVar8;
    *plVar8 = (long)plVar10;
  }
  uVar5 = 1;
  param_1[3] = param_1[3] + 1;
LAB_003e175c:
  if (*(long *)(lVar2 + 0x28) == lVar6) {
    return plVar10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar4,uVar5);
}


// ==== 003e17b8  FUN_003e17b8  size=228

void FUN_003e17b8(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined2 uVar3;
  undefined8 uVar4;
  
  if (param_2 - 1 == 0) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
                    /* try { // try from 003e17e8 to 004e17f3 has its CatchHandler @ 003e2e60 */
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar2 = *(ulong *)(param_1 + 8);
  uVar1 = param_2;
  if (param_2 <= uVar2) {
    if (param_2 < uVar2) {
                    /* try { // try from 003e1814 to 004e181b has its CatchHandler @ 003e2e98 */
                    /* try { // try from 003e181c to 004e189f has its CatchHandler @ 003e171c */
      uVar1 = (ulong)((float)*(ulong *)(param_1 + 0x18) / *(float *)(param_1 + 0x20));
      if ((uVar2 < 3) ||
         (uVar4 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uVar2 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar2 >> 8)),
                                                                  POPCOUNT((char)uVar2)))))))),
         uVar3 = NEON_uaddlv(uVar4,1), 1 < (uint)CONCAT62((int6)((ulong)uVar4 >> 0x10),uVar3))) {
        uVar1 = std::__ndk1::__next_prime(uVar1);
      }
      else if (1 < uVar1) {
        uVar1 = 1L << (-LZCOUNT(uVar1 - 1) & 0x3fU);
      }
      if (uVar1 <= param_2) {
        uVar1 = param_2;
      }
      if (uVar1 < uVar2) goto LAB_003e187c;
    }
    return;
  }
LAB_003e187c:
  FUN_003e189c(param_1,uVar1);
  return;
}


// ==== 003e189c  FUN_003e189c  size=468

void FUN_003e189c(long *param_1,ulong param_2)

{
  void *pvVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  
                    /* try { // try from 003e18a0 to 004e18ab has its CatchHandler @ 003e2e38 */
  if (param_2 == 0) {
    pvVar1 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar1 != (void *)0x0) {
      operator_delete(pvVar1);
    }
    param_1[1] = 0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 003e18d0 to 004e18df has its CatchHandler @ 003e2e98 */
    pvVar1 = operator_new(param_2 << 3);
    pvVar3 = (void *)*param_1;
    *param_1 = (long)pvVar1;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar4 = 0;
    param_1[1] = param_2;
    do {
      *(undefined8 *)(*param_1 + uVar4 * 8) = 0;
      uVar4 = uVar4 + 1;
                    /* try { // try from 003e1900 to 004e1907 has its CatchHandler @ 003e2e88 */
    } while (uVar4 < param_2);
    plVar10 = (long *)param_1[2];
    if (plVar10 != (long *)0x0) {
      uVar4 = plVar10[1];
      uVar13 = CONCAT17(POPCOUNT((char)(param_2 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(param_2 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(param_2 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(param_2 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(param_2 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(param_2 >> 0x10
                                                                                    )),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  param_2 >> 8)),POPCOUNT((char)param_2))))))));
      uVar12 = NEON_uaddlv(uVar13,1);
      uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
      if (uVar8 < 2) {
                    /* try { // try from 003e1930 to 004e1943 has its CatchHandler @ 003e2e3c */
        uVar4 = uVar4 & param_2 - 1;
      }
      else if (param_2 <= uVar4) {
        uVar11 = 0;
        if (param_2 != 0) {
          uVar11 = uVar4 / param_2;
        }
        uVar4 = uVar4 - uVar11 * param_2;
      }
      *(long **)(*param_1 + uVar4 * 8) = param_1 + 2;
                    /* try { // try from 003e196c to 004e197b has its CatchHandler @ 003e2e9c */
      plVar9 = (long *)*plVar10;
      if (plVar9 != (long *)0x0) {
        do {
          uVar11 = plVar9[1];
          if (uVar8 < 2) {
            uVar11 = uVar11 & param_2 - 1;
          }
          else {
                    /* try { // try from 003e1998 to 004e19b3 has its CatchHandler @ 003e2e5c */
            if (param_2 <= uVar11) {
              uVar2 = 0;
              if (param_2 != 0) {
                uVar2 = uVar11 / param_2;
              }
              uVar11 = uVar11 - uVar2 * param_2;
            }
          }
          plVar6 = plVar9;
          if (uVar11 != uVar4) {
            if (*(long *)(*param_1 + uVar11 * 8) == 0) {
              *(long **)(*param_1 + uVar11 * 8) = plVar10;
              uVar4 = uVar11;
            }
            else {
              lVar7 = *plVar9;
              if (lVar7 == 0) {
                plVar5 = (long *)0x0;
              }
              else {
                do {
                  uVar2 = FUN_003e10d4(param_1 + 4,plVar9 + 2,lVar7 + 0x10);
                  plVar5 = (long *)*plVar6;
                  if ((uVar2 & 1) == 0) goto LAB_003e1a1c;
                  lVar7 = *plVar5;
                  plVar6 = plVar5;
                } while (lVar7 != 0);
                plVar5 = (long *)0x0;
              }
LAB_003e1a1c:
              *plVar10 = (long)plVar5;
                    /* try { // try from 003e1a20 to 004e1a2b has its CatchHandler @ 003e2e34 */
              *plVar6 = **(long **)(*param_1 + uVar11 * 8);
              **(undefined8 **)(*param_1 + uVar11 * 8) = plVar9;
              plVar6 = plVar10;
            }
          }
          plVar9 = (long *)*plVar6;
          plVar10 = plVar6;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
                    /* try { // try from 003e1a4c to 004e1a67 has its CatchHandler @ 003e2e80 */
  return;
}


// ==== 003e1a70  FUN_003e1a70  size=72

void FUN_003e1a70(long param_1,void *param_2)

{
  if (*(char *)(param_1 + 8) != '\0') {
                    /* try { // try from 003e1a8c to 004e1a97 has its CatchHandler @ 003e2ec0 */
    FUN_002cb96c((long)param_2 + 0x58);
    FUN_002cb96c((long)param_2 + 0x30);
  }
  if (param_2 != (void *)0x0) {
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 003e1ab8  FUN_003e1ab8  size=264

long * FUN_003e1ab8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
                    /* try { // try from 003e1ab8 to 004e1ad3 has its CatchHandler @ 003e2e78 */
  uVar2 = FUN_003e1088(param_1 + 3,*param_2,param_2[1]);
  uVar5 = param_1[1];
  if (uVar5 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
                    /* try { // try from 003e1af8 to 004e1b03 has its CatchHandler @ 003e2dac */
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar6 < 2) {
      uVar7 = uVar5 - 1 & uVar2;
    }
    else {
      uVar7 = uVar2;
      if (uVar5 <= uVar2) {
                    /* try { // try from 003e1b24 to 004e1b2b has its CatchHandler @ 003e2e28 */
        uVar7 = 0;
        if (uVar5 != 0) {
          uVar7 = uVar2 / uVar5;
        }
        uVar7 = uVar2 - uVar7 * uVar5;
      }
    }
    plVar3 = *(long **)(*param_1 + uVar7 * 8);
    if (plVar3 != (long *)0x0) {
      plVar3 = (long *)*plVar3;
      if (plVar3 == (long *)0x0) {
        return (long *)0x0;
      }
                    /* try { // try from 003e1b40 to 004e1b47 has its CatchHandler @ 003e2e94 */
      do {
        uVar4 = plVar3[1];
        if (uVar2 == uVar4) {
          uVar4 = FUN_003e10d4(param_1 + 4,plVar3 + 2,param_2);
          if ((uVar4 & 1) != 0) {
            return plVar3;
          }
        }
        else {
          if (uVar6 < 2) {
            uVar4 = uVar4 & uVar5 - 1;
          }
          else if (uVar5 <= uVar4) {
                    /* try { // try from 003e1b84 to 004e1b8b has its CatchHandler @ 003e2e30 */
            uVar1 = 0;
            if (uVar5 != 0) {
              uVar1 = uVar4 / uVar5;
            }
            uVar4 = uVar4 - uVar1 * uVar5;
          }
          if (uVar4 != uVar7) {
            return (long *)0x0;
          }
        }
        plVar3 = (long *)*plVar3;
        if (plVar3 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 003e1bc0  FUN_003e1bc0  size=232

long * FUN_003e1bc0(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar3 = *param_2;
                    /* try { // try from 003e1bcc to 004e1bd3 has its CatchHandler @ 003e2ecc */
    uVar4 = ((ulong)(uint)((int)uVar3 << 3) + 8 ^ uVar3 >> 0x20) * -0x622015f714c7d297;
    uVar10 = CONCAT17(POPCOUNT((char)(uVar2 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar2 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar2 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar2 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar2 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar2 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar2 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar2))))
                                                ))));
                    /* try { // try from 003e1bf8 to 004e1bff has its CatchHandler @ 003e2e84 */
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = (uVar4 ^ uVar3 >> 0x20 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar4 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    uVar5 = (uVar5 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
    if (uVar4 < 2) {
      uVar6 = uVar5 & uVar2 - 1;
    }
    else {
      uVar6 = uVar5;
      if (uVar2 <= uVar5) {
                    /* try { // try from 003e1c30 to 004e1c3f has its CatchHandler @ 003e2e28 */
        uVar6 = 0;
        if (uVar2 != 0) {
          uVar6 = uVar5 / uVar2;
        }
        uVar6 = uVar5 - uVar6 * uVar2;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar6 * 8);
                    /* try { // try from 003e1c40 to 004e1c4b has its CatchHandler @ 003e2e14 */
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 != (long *)0x0) {
        do {
          uVar8 = plVar7[1];
          if (uVar5 - uVar8 == 0) {
            if (plVar7[2] == uVar3) {
              return plVar7;
            }
          }
          else {
            if (uVar4 < 2) {
              uVar8 = uVar8 & uVar2 - 1;
            }
            else if (uVar2 <= uVar8) {
              uVar1 = 0;
              if (uVar2 != 0) {
                uVar1 = uVar8 / uVar2;
              }
                    /* try { // try from 003e1c88 to 004e1c93 has its CatchHandler @ 003e2da8 */
              uVar8 = uVar8 - uVar1 * uVar2;
            }
            if (uVar8 != uVar6) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      return (long *)0x0;
    }
  }
  return (long *)0x0;
}


// ==== 003e1ca8  FUN_003e1ca8  size=288

void FUN_003e1ca8(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  long *local_50;
  long local_48;
  
                    /* try { // try from 003e1cb4 to 004e1ccf has its CatchHandler @ 003e2e10 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003e1cd0 to 004e1cdb has its CatchHandler @ 003e2e0c */
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  local_50 = param_1 + 2;
  lVar3 = *local_50 - *param_1;
  uVar4 = lVar3 >> 4;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
                    /* try { // try from 003e1d20 to 004e1d2f has its CatchHandler @ 003e2e70 */
    if (uVar1 >> 0x3b != 0) {
                    /* try { // try from 003e1dbc to 004e1df3 has its CatchHandler @ 003e2f3c */
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_70 = operator_new(uVar1 << 5);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x20);
  uVar8 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x20);
  local_60 = local_68 + 4;
  local_68[1] = param_2[1];
  *local_68 = uVar8;
  local_68[3] = uVar7;
  local_68[2] = uVar6;
                    /* try { // try from 003e1d4c to 004e1d67 has its CatchHandler @ 003e2dd4 */
  FUN_002ce924(param_1,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
                    /* try { // try from 003e1d68 to 004e1d6f has its CatchHandler @ 003e2da4 */
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x20U >> 5 ^ 0xffffffffffffffff) * 4;
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
                    /* try { // try from 003e1d88 to 004e1d93 has its CatchHandler @ 003e2f00 */
  if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 003e1da4 to 004e1dbb has its CatchHandler @ 003e2f04 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e1e00  FUN_003e1e00  size=8

void FUN_003e1e00(void)

{
  time((time_t *)0x0);
  return;
}


// ==== 003e1e08  FUN_003e1e08  size=112

undefined1  [16] FUN_003e1e08(void)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  timespec local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = clock_gettime(1,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003e1e44 to 004e1e53 has its CatchHandler @ 003e2e6c */
    auVar3._0_8_ = (double)(ulong)(local_38.tv_nsec + local_38.tv_sec * 1000000000) * 1e-06;
    auVar3._8_8_ = 0;
                    /* try { // try from 003e1e70 to 004e1e8b has its CatchHandler @ 003e2dcc */
    return auVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 003e1e78  FUN_003e1e78  size=112

undefined1  [16] FUN_003e1e78(void)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  timespec local_38;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 003e1e8c to 004e1e93 has its CatchHandler @ 003e2da0 */
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = clock_gettime(1,&local_38);
                    /* try { // try from 003e1eac to 004e1eb7 has its CatchHandler @ 003e2ef4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 003e1ec8 to 004e1edf has its CatchHandler @ 003e2ef8 */
    auVar3._0_8_ = (double)(ulong)(local_38.tv_nsec + local_38.tv_sec * 1000000000) * 1e-09;
    auVar3._8_8_ = 0;
                    /* try { // try from 003e1ee0 to 004e1f17 has its CatchHandler @ 003e2f0c */
    return auVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 003e1ee8  FUN_003e1ee8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e1ee8(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003e1f3c  FUN_003e1f3c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e1f3c(void)

{
  int iVar1;
  
                    /* try { // try from 003e1f50 to 004e1f8f has its CatchHandler @ 003e2e8c */
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003e1f90  FUN_003e1f90  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e1f90(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
                    /* try { // try from 003e1fc4 to 004e1fcb has its CatchHandler @ 003e2e94 */
                    /* try { // try from 003e1fcc to 004e2007 has its CatchHandler @ 003e171c */
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003e1fe4  FUN_003e1fe4  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e1fe4(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
                    /* try { // try from 003e2008 to 004e201f has its CatchHandler @ 003e2e44 */
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
                    /* try { // try from 003e202c to 004e2037 has its CatchHandler @ 003e2e5c */
  return;
}


// ==== 003e2034  FUN_003e2034  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e2034(void)

{
  int iVar1;
  
                    /* try { // try from 003e2054 to 004e2063 has its CatchHandler @ 003e2e64 */
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
                    /* try { // try from 003e2080 to 004e209b has its CatchHandler @ 003e2db8 */
  return;
}


// ==== 003e2370  FUN_003e2370  size=260

void FUN_003e2370(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  *param_1 = &PTR_FUN_00514c10;
  uVar1 = (**(code **)(*param_2 + 0x58))(param_2);
  param_1[0x1d] = uVar1;
                    /* try { // try from 003e23fc to 004e2437 has its CatchHandler @ 003e2eec */
  uVar1 = (**(code **)(*param_2 + 0x98))(param_2);
  param_1[0x1e] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x170))(param_2);
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x20] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
                    /* try { // try from 003e243c to 004e2447 has its CatchHandler @ 003e2db8 */
  param_1[0x21] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x28))(param_2);
  param_1[0x22] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x78))(param_2);
                    /* try { // try from 003e2464 to 004e2473 has its CatchHandler @ 003e2dc0 */
  param_1[0x23] = uVar1;
  return;
}


// ==== 003e2488  FUN_003e2488  size=12

char * FUN_003e2488(void)

{
  return "TrackingLost";
}


// ==== 003e2494  FUN_003e2494  size=48

void FUN_003e2494(long param_1)

{
  undefined8 uVar1;
  
                    /* try { // try from 003e2498 to 004e24a7 has its CatchHandler @ 003e2d84 */
  uVar1 = (**(code **)(**(long **)(param_1 + 0x108) + 0x170))();
  *(undefined8 *)(param_1 + 0x120) = uVar1;
  return;
}


// ==== 003e4490  FUN_003e4490  size=12

char * FUN_003e4490(void)

{
                    /* try { // try from 003e4490 to 004e44af has its CatchHandler @ 003e4490
                       catch() { ... } // from try @ 003e4490 with catch @ 003e4490
                       catch() { ... } // from try @ 003e44c8 with catch @ 003e4490 */
  return "BadTexture";
}


// ==== 003e449c  FUN_003e449c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e449c(void)

{
  int iVar1;
  
                    /* try { // try from 003e44b0 to 004e44bf has its CatchHandler @ 003e44d8 */
                    /* try { // try from 003e44c0 to 004e44c7 has its CatchHandler @ 003e44c8 */
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 003e44c0 with catch @ 003e44c8
                       try { // try from 003e44c8 to 004e44f3 has its CatchHandler @ 003e4490 */
                    /* catch() { ... } // from try @ 003e44b0 with catch @ 003e44d8 */
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003e44f0  FUN_003e44f0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e44f0(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003e4544  FUN_003e4544  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e4544(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003e4598  FUN_003e4598  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e4598(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 003e45e8  FUN_003e45e8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e45e8(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 003e4924  FUN_003e4924  size=248

void FUN_003e4924(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *param_1 = &PTR_FUN_00515078;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = &PTR_FUN_005150c8;
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xb8))(param_2);
  param_1[0x20] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x78))(param_2);
  param_1[0x21] = uVar1;
  param_1[0x28] = 0;
  param_1[0x2e] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 0x39) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0xffffffff;
  param_1[0x36] = param_1 + 0x37;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  return;
}


// ==== 003e55c4  FUN_003e55c4  size=8

void FUN_003e55c4(long param_1)

{
  FUN_003e4e6c(*(undefined8 *)(param_1 + 8));
  return;
}


// ==== 003e55cc  FUN_003e55cc  size=12

char * FUN_003e55cc(void)

{
  return "DisplayingUpsell";
}


// ==== 003e55d8  FUN_003e55d8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e55d8(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003e562c  FUN_003e562c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e562c(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003e5680  FUN_003e5680  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e5680(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 003e55a0 with catch @ 003e56a0 */
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e5700 with catch @ 003e56c4
                        */
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003e56d4  FUN_003e56d4  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e56d4(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
                    /* try { // try from 003e56f8 to 004e56ff has its CatchHandler @ 003e5724 */
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
                    /* try { // try from 003e5700 to 004e5727 has its CatchHandler @ 003e56c4 */
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 003e5724  FUN_003e5724  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e5724(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e56f8 with catch @ 003e5724
                        */
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 003e5a60  FUN_003e5a60  size=236

void FUN_003e5a60(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1b) = 0x3f800000;
  *param_1 = &PTR_FUN_005152a0;
  param_1[9] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1d] = &PTR_FUN_005152f0;
                    /* try { // try from 003e5ae0 to 004e5b7f has its CatchHandler @ 003e5ae0
                       catch() { ... } // from try @ 003e5ae0 with catch @ 003e5ae0
                       catch() { ... } // from try @ 003e5ba4 with catch @ 003e5ae0 */
  uVar1 = (**(code **)(*param_2 + 0x88))(param_2);
  param_1[0x1e] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x20))(param_2);
  param_1[0x1f] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0x128))(param_2);
  param_1[0x20] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xb8))(param_2);
  param_1[0x21] = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xa8))(param_2);
  param_1[0x22] = uVar1;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}


// ==== 003e6554  FUN_003e6554  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e6554(void)

{
  int iVar1;
  
  if (((DAT_005281f8 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_005281f8), iVar1 != 0)) {
    uRam00000000005281f0 = 0x3f80000000000000;
    _DAT_005281e8 = 0x3f800000;
    __cxa_guard_release(&DAT_005281f8);
    return;
  }
  return;
}


// ==== 003e65a8  FUN_003e65a8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e65a8(void)

{
  int iVar1;
  
  if (((DAT_00528210 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528210), iVar1 != 0)) {
    uRam0000000000528208 = 0x3f80000000000000;
    _DAT_00528200 = 0x3f80000000000000;
    __cxa_guard_release(&DAT_00528210);
    return;
  }
  return;
}


// ==== 003e65fc  FUN_003e65fc  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e65fc(void)

{
  int iVar1;
  
  if (((DAT_00528228 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528228), iVar1 != 0)) {
    uRam0000000000528220 = 0x3f8000003f800000;
    _DAT_00528218 = 0;
    __cxa_guard_release(&DAT_00528228);
    return;
  }
  return;
}


// ==== 003e6650  FUN_003e6650  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e6650(void)

{
  int iVar1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528240), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release(&DAT_00528240);
    return;
  }
  return;
}


// ==== 003e66a0  FUN_003e66a0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e66a0(void)

{
  int iVar1;
  
  if (((DAT_00528258 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528258), iVar1 != 0)) {
    uRam0000000000528250 = 0x3f80000000000000;
    _DAT_00528248 = 0;
    __cxa_guard_release(&DAT_00528258);
    return;
  }
  return;
}


// ==== 003e6ba8  FUN_003e6ba8  size=60

void FUN_003e6ba8(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0xc4f0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc4f8) = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_0034b364(param_1 + 0xc490);
  return;
}


// ==== 003e6be4  FUN_003e6be4  size=192

undefined * FUN_003e6be4(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053f768 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f768), iVar2 != 0)) {
                    /* try { // try from 003e6c48 to 004e6c53 has its CatchHandler @ 003e6cc0 */
    local_30 = 0xc;
                    /* try { // try from 003e6c54 to 004e6cf7 has its CatchHandler @ 003e6ba4 */
    local_34[0] = 1;
    FUN_003e6cd8(&local_50);
    FUN_003eecc0(&DAT_0053f708,"Vector3f",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f768);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f708;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e6cd8  FUN_003e6cd8  size=168

void FUN_003e6cd8(undefined8 param_1)

{
  long lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88 = "x";
  uStack_80 = 0;
  local_78 = FUN_00362520();
  local_70 = 0;
  local_68 = &DAT_0021255c;
  uStack_60 = 4;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = "z";
  uStack_40 = 8;
  local_38 = FUN_00362520();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_88,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e6d80  FUN_003e6d80  size=192

undefined * FUN_003e6d80(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053f7d0 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f7d0), iVar2 != 0)) {
    local_30 = 0x10;
    local_34[0] = 1;
    FUN_003e6e74(&local_50);
    FUN_003eed58(&DAT_0053f770,"Quatf",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f7d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f770;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e6e74  FUN_003e6e74  size=196

void FUN_003e6e74(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  undefined1 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "x";
  uStack_a0 = 0;
  local_98 = FUN_00362520();
  local_90 = 0;
  local_88 = &DAT_0021255c;
  uStack_80 = 4;
  local_78 = FUN_00362520();
  local_70 = 0;
  local_68 = "z";
  uStack_60 = 8;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = &DAT_00212a23;
  uStack_40 = 0xc;
  local_38 = FUN_00362520();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
                    /* try { // try from 003e6f14 to 004e6fdf has its CatchHandler @ 003e6f14
                       catch() { ... } // from try @ 003e6f14 with catch @ 003e6f14
                       catch() { ... } // from try @ 003e7024 with catch @ 003e6f14 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e6f38  FUN_003e6f38  size=192

undefined * FUN_003e6f38(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053f838 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f838), iVar2 != 0)) {
    local_30 = 0x1c;
    local_34[0] = 1;
    FUN_003e702c(&local_50);
    FUN_003eed58(&DAT_0053f7d8,"Posef",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
                    /* try { // try from 003e6fe0 to 004e6fe7 has its CatchHandler @ 003e70d8 */
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f838);
                    /* try { // try from 003e6ff0 to 004e6ffb has its CatchHandler @ 003e70c8 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f7d8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e702c  FUN_003e702c  size=140

void FUN_003e702c(undefined8 param_1)

{
  long lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "Rotation";
  uStack_60 = 0;
  local_58 = FUN_003e6d80();
  local_50 = 0;
  local_48 = "Translation";
  uStack_40 = 0x10;
  local_38 = FUN_003e6be4();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_68,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e768c  FUN_003e768c  size=188

undefined * FUN_003e768c(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053f9d8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053f9d8), iVar2 != 0)) {
    local_30 = 0x20;
    local_34[0] = 0;
    FUN_003e777c(&local_50);
    FUN_003b3a50(&DAT_0053f978,"BoundaryTriggerResult",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
    __cxa_guard_release(&DAT_0053f9d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f978;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


