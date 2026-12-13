// libguardian.so  003a9e60  depth=0
// calls FUN_003ab778
// refs "GuardianSystem::UpdateGuardianSystemState"
// refs "[%s][%s] Setting Setup Active. active guardian not valid."
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "com.oculus.vrshell.intent.action.GUARDIAN"
// refs "systemux://guardian/update_state"
// refs "virtual void OVR::Guardian::GuardianSystem::UpdateGuardianSystemState(const bool)"

void FUN_003a9e60(long *param_1,uint param_2)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  ulong uVar15;
  undefined1 *puVar16;
  undefined8 uVar17;
  allocator *paVar18;
  uint *puVar19;
  __shared_weak_count *p_Var20;
  void *pvVar21;
  long *plVar22;
  double dVar23;
  double dVar24;
  undefined1 auVar25 [16];
  byte local_140 [16];
  void *local_130;
  byte local_128 [16];
  void *local_118;
  char local_10c [4];
  long *local_108;
  __shared_weak_count *p_Stack_100;
  void *local_f8;
  long local_f0;
  __shared_weak_count *local_e8;
  long local_e0;
  __shared_weak_count *local_d8;
  long local_d0;
  __shared_weak_count *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  long *local_b0;
  __shared_weak_count *p_Stack_a8;
  void *local_a0;
  byte local_98;
  void *local_88;
  long local_80;
  
  lVar3 = tpidr_el0;
  local_80 = *(long *)(lVar3 + 0x28);
  uVar7 = ATrace_isEnabled();
  if ((uVar7 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::UpdateGuardianSystemState");
  }
  plVar22 = param_1 + 0xb;
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x28))();
  uVar8 = (**(code **)(*plVar12 + 0x58))(plVar12,0x1f);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x100,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0xb8))();
  plVar14 = (long *)(**(code **)(*(long *)*plVar22 + 0x88))();
  uVar9 = (**(code **)(*plVar14 + 0x20))();
  uVar8 = (**(code **)(*plVar12 + 0x18))(plVar12,uVar9);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x8000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_108);
  plVar11 = local_108;
  FUN_002cd194();
  FUN_002cd25c(&local_b0);
  uVar15 = FUN_002cd2d0(&local_b0);
  if ((uVar15 & 1) == 0) {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x28))();
    uVar8 = (**(code **)(*plVar12 + 0x58))(plVar12,0x21);
  }
  else {
    uVar8 = 0;
  }
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x10000,uVar8 & 1);
  if ((local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  if (((ulong)local_b0 & 1) != 0) {
    operator_delete(local_a0);
  }
  p_Var20 = p_Stack_100;
  if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_100 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0x138))();
  bVar6 = (**(code **)(*plVar11 + 0x18))();
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
  (**(code **)(*plVar11 + 0x150))(&local_b0);
  if (local_b0 == (long *)0x0) {
    bVar4 = false;
  }
  else {
    plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar11 + 0x150))(&local_108);
    p_Var20 = p_Stack_100;
    bVar4 = (char)local_108[0x12] != '\0';
    if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_100 + 8), lVar13 == 0)) {
      (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
    }
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  bVar1 = bVar6 & (bVar4 ^ 1U);
  (**(code **)(*local_b0 + 0x1b8))(local_b0,1,bVar1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if (bVar1 == 0) {
    bVar5 = false;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_c0);
    bVar5 = *(int *)(local_c0 + 0x94) == 4;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x20000,bVar5);
  if (((bVar1 != 0) && (local_b8 != (__shared_weak_count *)0x0)) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if (bVar1 == 0) {
    bVar5 = false;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_d0);
    bVar5 = *(int *)(local_d0 + 0x94) == 0;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x10,bVar5);
  if (((bVar1 != 0) && (local_c8 != (__shared_weak_count *)0x0)) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)local_c8 + 0x10))(local_c8);
    std::__ndk1::__shared_weak_count::__release_weak(local_c8);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if (bVar1 == 0) {
    bVar5 = false;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_e0);
    bVar5 = *(int *)(local_e0 + 0x94) == 1;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x20,bVar5);
  if (((bVar1 != 0) && (local_d8 != (__shared_weak_count *)0x0)) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)local_d8 + 0x10))(local_d8);
    std::__ndk1::__shared_weak_count::__release_weak(local_d8);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if (bVar1 == 0) {
    bVar5 = false;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_f0);
    bVar5 = *(int *)(local_f0 + 0x94) == 3;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x400,bVar5);
  if (((bVar1 != 0) && (local_e8 != (__shared_weak_count *)0x0)) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)local_e8 + 0x10))(local_e8);
    std::__ndk1::__shared_weak_count::__release_weak(local_e8);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  bVar2 = bVar6 & bVar4;
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x80000,bVar2);
  p_Var20 = p_Stack_a8;
  plVar11 = param_1 + 0x18be;
  if ((p_Stack_a8 == (__shared_weak_count *)0x0) ||
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 != 0)) {
    if (bVar2 == 0) goto LAB_003aa628;
LAB_003aa5cc:
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x58))();
    (**(code **)(*plVar12 + 0x150))(&local_b0);
    if ((char)local_b0[0x13] == '\0') {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_003c8bec((int)*plVar11,0x80);
      uVar8 = uVar8 ^ 1;
    }
    p_Var20 = p_Stack_a8;
    if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
      (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
    }
  }
  else {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
    if (bVar2 != 0) goto LAB_003aa5cc;
LAB_003aa628:
    uVar8 = 0;
  }
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar12 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x100,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x40))();
  (**(code **)(*plVar12 + 0x48))(plVar12,uVar8 & 1);
  if ((bVar6 & 1) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = FUN_003c8bec((int)*plVar11,0x20);
  }
  uVar10 = FUN_003c8bec((int)*plVar11,0x80);
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x40,uVar8 & uVar10 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1b8))(local_b0,4,uVar8 & (uVar10 ^ 0xffffffff) & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  if ((bVar6 & 1) == 0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*param_1 + 0x180))(param_1);
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,8,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x68))();
  uVar8 = (**(code **)(*plVar12 + 0x28))(plVar12,bVar1);
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x80,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  uVar8 = (**(code **)(*param_1 + 0x130))(param_1);
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x4000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1c0))(local_b0,0x10,(int)param_1[0x18c1] == 3);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  (**(code **)(*local_b0 + 0x1c0))(local_b0,0x20,(int)param_1[0x18c1] != 0);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  if (param_1[0xc] == 0) {
    bVar5 = false;
  }
  else {
    bVar5 = (*(byte *)(param_1[0xc] + 0x1a924) & 1) == 0;
  }
  (**(code **)(*local_b0 + 0x1b8))(local_b0,0x100000,bVar5);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0xa8))();
  uVar15 = (**(code **)(*plVar12 + 0x70))();
  if (((uVar15 & 1) == 0) || (uVar15 = (**(code **)(*param_1 + 0xa8))(param_1), (uVar15 & 1) != 0))
  {
    uVar8 = 0;
  }
  else {
    plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x128))();
    uVar8 = (**(code **)(*plVar12 + 0x120))();
    uVar8 = uVar8 ^ 1;
  }
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x20000000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar12 + 0x18))(&local_108);
  puVar16 = (undefined1 *)(**(code **)(*local_108 + 0x30))();
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x2000,*puVar16);
  p_Var20 = p_Stack_100;
  if ((p_Stack_100 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_100 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x68))();
  uVar8 = (**(code **)(*plVar12 + 0x30))();
  (**(code **)(*plVar11 + 0x1b8))(plVar11,0x40000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  plVar12 = (long *)(**(code **)(*(long *)*plVar22 + 0x28))();
  uVar8 = (**(code **)(*plVar12 + 0x58))(plVar12,2);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x4000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  uVar8 = (**(code **)(*param_1 + 0x2f0))(param_1);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,1,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  uVar17 = (**(code **)(*local_b0 + 0x68))();
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  plVar11 = local_b0;
  uVar8 = (**(code **)(*param_1 + 0x2f8))(param_1,uVar17);
  (**(code **)(*plVar11 + 0x1c0))(plVar11,0x2000,uVar8 & 1);
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  if ((bVar6 & 1) != 0) {
    if ((param_2 & 1) != 0) {
      *(int *)(param_1 + 0x18c0) = (int)param_1[0x18c0] + 1;
    }
    if (bVar4 == false) {
      if (*PTR_DAT_00522f70 != '\0') {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s][%s] Setting Setup Active. active guardian not valid.",
                     "spatial_anchor_key","roomscale_key");
      }
      if ((param_2 & 1) != 0) {
        *(int *)((long)param_1 + 0xc5fc) = *(int *)((long)param_1 + 0xc5fc) + 1;
      }
    }
    FUN_002ca5f0(&local_b0,&DAT_00232a58);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + 0x19);
    paVar18 = (allocator *)
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::find
                        (this,':',0);
    if (paVar18 == (allocator *)0xffffffffffffffff) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_b0,(basic_string *)this);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_108,(ulong)this,0,paVar18);
      if (((ulong)local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      p_Stack_a8 = p_Stack_100;
      local_b0 = local_108;
      local_a0 = local_f8;
    }
    plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0x68))();
    (**(code **)(*plVar11 + 0xe0))();
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  FUN_003ab530(param_1);
  FUN_003ab638(param_1);
  local_10c[0] = '\0';
  FUN_003ab778(param_1,local_10c);
  if (local_10c[0] != '\0') {
    (**(code **)(*param_1 + 0x238))(param_1);
  }
  plVar11 = (long *)(**(code **)(*(long *)*plVar22 + 0xc0))();
  (**(code **)(*plVar11 + 0x18))(&local_b0);
  puVar19 = (uint *)(**(code **)(*local_b0 + 0x20))();
  p_Var20 = p_Stack_a8;
  if ((p_Stack_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_a8 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var20 + 0x10))(p_Var20);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var20);
  }
  uVar8 = *puVar19;
  uVar15 = *(ulong *)(puVar19 + 2);
  dVar23 = (double)FUN_003e1e78();
  if (((uVar8 & 0x4081c5) != 0) || (dVar24 = 0.0, (uVar15 & 0x18004) != 0)) {
    if (dVar23 - (double)param_1[0x1c] <= 10.0) goto LAB_003ab24c;
    local_108 = (long *)0x22c7b8;
    p_Stack_100 = (__shared_weak_count *)0x51;
    auVar25 = FUN_002e2f90(&local_108);
    p_Var20 = auVar25._8_8_;
    if ((__shared_weak_count *)0xffffffffffffffef < p_Var20) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (p_Var20 < (__shared_weak_count *)0x17) {
      pvVar21 = (void *)((ulong)&local_b0 | 1);
      local_b0 = (long *)CONCAT71(local_b0._1_7_,(char)(auVar25._8_4_ << 1));
      if (p_Var20 != (__shared_weak_count *)0x0) goto LAB_003ab14c;
    }
    else {
      pvVar21 = operator_new((ulong)(p_Var20 + 0x10) & 0xfffffffffffffff0);
      local_b0 = (long *)((ulong)(p_Var20 + 0x10) & 0xfffffffffffffff0 | 1);
      p_Stack_a8 = p_Var20;
      local_a0 = pvVar21;
LAB_003ab14c:
      memcpy(pvVar21,auVar25._0_8_,(size_t)p_Var20);
    }
    *(__shared_weak_count *)((long)pvVar21 + (long)p_Var20) = (__shared_weak_count)0x0;
    pvVar21 = (void *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pvVar21 = local_a0;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Sending a wake up call to the shell overlay",pvVar21);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
    FUN_002ca5f0(&local_b0,"com.oculus.vrshell.intent.action.GUARDIAN");
    FUN_002ca5f0(&local_108,"systemux://guardian/update_state");
    FUN_002ca5f0(local_128,&DAT_00232a58);
    FUN_002ca5f0(local_140,&DAT_00232a58);
    (**(code **)(*param_1 + 600))(param_1,&local_b0,&local_108,local_128,0,local_140);
    if ((local_140[0] & 1) != 0) {
      operator_delete(local_130);
    }
    if ((local_128[0] & 1) != 0) {
      operator_delete(local_118);
    }
    if (((ulong)local_108 & 1) != 0) {
      operator_delete(local_f8);
    }
    dVar24 = dVar23;
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  param_1[0x1c] = (long)dVar24;
LAB_003ab24c:
  if ((uVar7 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar3 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

