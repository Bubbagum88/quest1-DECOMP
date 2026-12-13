// libguardian.so  003746fc  depth=0
// refs "GuardianStateMachineMgr"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003746fc(long param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *p_Var3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  ulong local_1d8;
  __shared_weak_count *p_Stack_1d0;
  ulong local_1c8;
  __shared_weak_count *p_Stack_1c0;
  ulong local_1b8;
  __shared_weak_count *p_Stack_1b0;
  ulong local_1a8;
  __shared_weak_count *p_Stack_1a0;
  ulong local_198;
  __shared_weak_count *p_Stack_190;
  ulong local_188;
  __shared_weak_count *p_Stack_180;
  ulong local_178;
  __shared_weak_count *p_Stack_170;
  ulong local_168;
  __shared_weak_count *p_Stack_160;
  ulong local_158;
  __shared_weak_count *p_Stack_150;
  ulong local_148;
  __shared_weak_count *p_Stack_140;
  ulong local_138;
  __shared_weak_count *p_Stack_130;
  ulong local_128;
  __shared_weak_count *p_Stack_120;
  ulong local_118;
  __shared_weak_count *p_Stack_110;
  ulong local_108;
  __shared_weak_count *p_Stack_100;
  ulong local_f8;
  __shared_weak_count *p_Stack_f0;
  ulong local_e8;
  __shared_weak_count *p_Stack_e0;
  ulong local_d8;
  __shared_weak_count *p_Stack_d0;
  ulong local_c8;
  __shared_weak_count *p_Stack_c0;
  ulong local_b8;
  __shared_weak_count *p_Stack_b0;
  ulong local_a8;
  __shared_weak_count *local_a0;
  void *local_98;
  long *local_90;
  undefined1 auStack_88 [8];
  undefined **local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_90 = param_2;
  uVar4 = FUN_002ebfe4();
  FUN_002ca5f0(&local_a8,"GuardianStateMachineMgr");
  local_80 = &PTR_FUN_00510580;
  uStack_70 = _UNK_0020f648;
  local_78 = _DAT_0020f640;
  local_68 = param_1;
  local_60 = &local_80;
  FUN_002fdfcc(uVar4,&local_a8,&local_80);
  if (&local_80 == local_60) {
    pcVar8 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_00374798;
    pcVar8 = (code *)(*local_60)[5];
  }
  (*pcVar8)();
LAB_00374798:
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  uVar4 = (**(code **)(*local_90 + 0x28))();
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  plVar5 = (long *)(**(code **)(*local_90 + 0x118))();
  *(long **)(param_1 + 0x30) = plVar5;
  (**(code **)(*plVar5 + 8))(plVar5,param_1 + 8);
  uVar6 = (**(code **)(**(long **)(param_1 + 0x28) + 0x58))(*(long **)(param_1 + 0x28),0xc);
  if ((uVar6 & 1) == 0) {
    FUN_003769f0(&local_a8,auStack_88,&local_90);
  }
  else {
    FUN_00376910(auStack_88,&local_90);
  }
  p_Var2 = local_a0;
  local_b8 = local_a8;
  p_Stack_b0 = local_a0;
  if (local_a0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_a0 + 8);
  }
  FUN_00375850(param_1,9,&local_b8,0);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_00376ad0(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c8 = uVar6;
  p_Stack_c0 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0,&local_c8,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_00376bb0(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_d8 = uVar6;
  p_Stack_d0 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,1,&local_d8,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_00376c9c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e8 = uVar6;
  p_Stack_e0 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,2,&local_e8,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_00376d7c(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_f8 = uVar6;
  p_Stack_f0 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,3,&local_f8,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_00376e5c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_108 = uVar6;
  p_Stack_100 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,4,&local_108,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_00376f3c(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_118 = uVar6;
  p_Stack_110 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,5,&local_118,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_0037701c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_128 = uVar6;
  p_Stack_120 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0xd,&local_128,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_003770fc(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_138 = uVar6;
  p_Stack_130 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,6,&local_138,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_003771dc(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_148 = uVar6;
  p_Stack_140 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,7,&local_148,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_003772bc(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_158 = uVar6;
  p_Stack_150 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,8,&local_158,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_0037739c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_168 = uVar6;
  p_Stack_160 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,10,&local_168,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_0037747c(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_178 = uVar6;
  p_Stack_170 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,0xb,&local_178,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_0037755c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_188 = uVar6;
  p_Stack_180 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0xc,&local_188,2);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_0037763c(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_198 = uVar6;
  p_Stack_190 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,0xf,&local_198,2);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_0037771c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1a8 = uVar6;
  p_Stack_1a0 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0xe,&local_1a8,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_003777fc(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_1b8 = uVar6;
  p_Stack_1b0 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,0x10,&local_1b8,2);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_003778dc(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1c8 = uVar6;
  p_Stack_1c0 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0x11,&local_1c8,0);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_003779bc(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_1d8 = uVar6;
  p_Stack_1d0 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,0x12,&local_1d8,0);
  if (p_Var2 != (__shared_weak_count *)0x0) {
    lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8);
    if (lVar7 == 0) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8);
    if (lVar7 == 0) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

