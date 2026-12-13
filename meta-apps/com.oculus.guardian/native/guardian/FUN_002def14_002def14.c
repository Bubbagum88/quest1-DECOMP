// libguardian.so  002def14  depth=0
// refs "ProcessJsonCmd: force_roomscale: Invalid Guardian.             Make sure to use mapMgr automation cmd to override map if necessary."
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"
// refs "needs_verify"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002def14(long param_1,int *param_2)

{
  char *pcVar1;
  __shared_weak_count *p_Var2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  GuardianData GVar7;
  long lVar8;
  long *plVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  char *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  GuardianData *local_f0;
  __shared_weak_count *local_e8;
  undefined1 auStack_e0 [20];
  float local_cc;
  undefined8 local_c0;
  __shared_weak_count *p_Stack_b8;
  undefined8 local_b0;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  float fStack_9c;
  undefined4 local_98;
  float local_94;
  float fStack_90;
  float local_8c;
  float fStack_88;
  undefined4 local_84;
  float local_80;
  float fStack_7c;
  char *local_70;
  __shared_weak_count *local_68;
  char *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  plVar9 = *(long **)(param_1 + 0x138);
  FUN_003e1e78();
  (**(code **)(*plVar9 + 0xa0))(auStack_e0,plVar9);
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_c0);
  p_Var2 = p_Stack_b8;
  uVar6 = local_c0;
  if ((p_Stack_b8 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_b8 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (uVar6 == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_roomscale: Invalid Guardian.             Make sure to use mapMgr automation cmd to override map if necessary."
                );
    goto LAB_002df4bc;
  }
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_108);
  FUN_002debcc(&local_c0,local_108 + 0xa0);
  pvVar3 = (void *)((ulong)&local_c0 | 1);
  if ((local_c0 & 1) != 0) {
    pvVar3 = local_b0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd: force_roomscale: CurrentAnchor: %s",pvVar3);
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_100 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_100 + 0x10))(local_100);
    std::__ndk1::__shared_weak_count::__release_weak(local_100);
  }
  (**(code **)(**(long **)(param_1 + 0x128) + 200))(*(long **)(param_1 + 0x128),0);
  (**(code **)(**(long **)(param_1 + 0x128) + 0x188))(*(long **)(param_1 + 0x128),1);
  (**(code **)(**(long **)(param_1 + 0x128) + 0x230))(*(long **)(param_1 + 0x128),1,0);
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_70);
  local_108 = "height";
  local_100 = (__shared_weak_count *)0x215991;
  if (((*param_2 == 5) && (FUN_002e4584(&local_c0,param_2 + 2,&local_108), local_a8._0_1_ != '\0'))
     && (local_c0 != 0)) {
    dVar10 = 0.0;
    if (*(int *)(local_c0 + 0x40) == 3) {
      dVar10 = *(double *)(local_c0 + 0x48);
    }
  }
  else {
    dVar10 = 0.0;
  }
  FUN_002dfc5c((float)(dVar10 + (double)local_cc),local_70);
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_68 + 0x10))(local_68);
    std::__ndk1::__shared_weak_count::__release_weak(local_68);
  }
  local_108 = "radius";
  local_100 = (__shared_weak_count *)0x215f90;
  if (((*param_2 == 5) && (FUN_002e4584(&local_c0,param_2 + 2,&local_108), local_a8._0_1_ != '\0'))
     && (local_c0 != 0)) {
    dVar10 = 2.0;
    if (*(int *)(local_c0 + 0x40) == 3) {
      dVar10 = *(double *)(local_c0 + 0x48);
    }
  }
  else {
    dVar10 = 2.0;
  }
  fVar11 = (float)dVar10;
  fVar12 = fVar11 * 0.75;
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_f0);
  fStack_90 = -(fVar11 * 0.75);
  fStack_88 = -fVar11;
  local_a4 = 0;
  local_98 = 0;
  local_84 = 0;
  local_c0 = CONCAT44(fStack_90,fStack_90);
  p_Stack_b8 = (__shared_weak_count *)((ulong)(uint)fStack_88 << 0x20);
  local_b0 = (void *)CONCAT44(fStack_90,fVar12);
  local_a8 = fVar11;
  local_a0 = fVar12;
  fStack_9c = fVar12;
  local_94 = fVar11;
  local_8c = fVar12;
  local_80 = fStack_90;
  fStack_7c = fStack_90;
  local_70 = operator_new(0x48);
  pcVar1 = local_70 + 0x48;
  local_60 = pcVar1;
  memcpy(local_70,&local_c0,0x48);
  local_100 = (__shared_weak_count *)0x0;
  local_f8 = (__shared_weak_count *)0x0;
  local_108 = (char *)0x0;
  local_68 = (__shared_weak_count *)pcVar1;
  local_108 = operator_new(0x18);
  p_Var2 = (__shared_weak_count *)(local_108 + 0x18);
  local_100 = (__shared_weak_count *)local_108;
  local_f8 = p_Var2;
  FUN_002ce380(local_108,&local_70);
  local_100 = p_Var2;
  if (local_70 != (char *)0x0) {
    local_68 = (__shared_weak_count *)local_70;
    operator_delete(local_70);
  }
  local_b0 = (void *)0x0;
  local_a8 = 0.0;
  p_Stack_b8 = _UNK_0020f568;
  local_c0 = _DAT_0020f560;
  OVR::Guardian::GuardianData::SetPolygonData(local_f0,(vector *)&local_108,(Pose *)&local_c0,1.0);
  uVar5 = _DAT_0020f630;
  fVar11 = fVar11 * 0.625;
  *(undefined8 *)(local_f0 + 0x50) = _UNK_0020f638;
  *(undefined8 *)(local_f0 + 0x48) = uVar5;
  *(undefined8 *)(local_f0 + 0x58) = 0;
  *(undefined8 *)(local_f0 + 0x60) = 0;
  local_f0[0x68] = (GuardianData)0x0;
  local_c0 = CONCAT44(fVar11,fVar11);
  FUN_002dfe1c(local_f0 + 0x48,&local_c0);
  local_c0 = CONCAT44(-fVar11,-fVar11);
  FUN_002dfe1c(local_f0 + 0x48,&local_c0);
  *(undefined8 *)(local_f0 + 0x74) = *(undefined8 *)(local_f0 + 0x50);
  *(undefined8 *)(local_f0 + 0x6c) = *(undefined8 *)(local_f0 + 0x48);
  *(undefined8 *)(local_f0 + 0x84) = *(undefined8 *)(local_f0 + 0x60);
  *(undefined8 *)(local_f0 + 0x7c) = *(undefined8 *)(local_f0 + 0x58);
  local_f0[0x8c] = local_f0[0x68];
  FUN_002dfe88(&local_c0,*(undefined4 *)(local_f0 + 0x34),local_f0 + 0x48);
  if ((GuardianData *)&local_c0 != local_f0 + 0x20) {
    *(__shared_weak_count **)(local_f0 + 0x28) = p_Stack_b8;
    *(ulong *)(local_f0 + 0x20) = local_c0;
    *(float *)(local_f0 + 0x38) = local_a8;
    *(void **)(local_f0 + 0x30) = local_b0;
  }
  *(undefined4 *)(local_f0 + 0x40) = 0x40a00000;
  *(undefined4 *)(local_f0 + 0x138) = 0;
  local_f0[0x99] = (GuardianData)0x1;
  *(float *)(local_f0 + 0x3c) = *(float *)(local_f0 + 0x60) - *(float *)(local_f0 + 0x58);
  *(float *)(local_f0 + 0x44) = *(float *)(local_f0 + 100) - *(float *)(local_f0 + 0x5c);
  *(undefined4 *)(local_f0 + 0xe8) = 1;
  (**(code **)(**(long **)(param_1 + 0x178) + 0x20))(&local_c0,*(long **)(param_1 + 0x178),1);
  p_Var2 = p_Stack_b8;
  uVar6 = local_c0;
  if (p_Stack_b8 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Stack_b8 + 8);
  }
  FUN_00370840(uVar6);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = p_Stack_b8;
  if ((p_Stack_b8 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_b8 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_70 = "needs_verify";
  local_68 = (__shared_weak_count *)0x2122ff;
  if (*param_2 == 5) {
    FUN_002e4584(&local_c0,param_2 + 2,&local_70);
    if (((local_a8._0_1_ == '\0') || (local_c0 == 0)) || (*(int *)(local_c0 + 0x40) != 2))
    goto LAB_002df408;
    GVar7 = (GuardianData)(*(char *)(local_c0 + 0x48) != '\0');
  }
  else {
LAB_002df408:
    GVar7 = (GuardianData)0x0;
  }
  local_f0[0x98] = GVar7;
  (**(code **)(**(long **)(param_1 + 0x128) + 0x230))(*(long **)(param_1 + 0x128),1,0);
  (**(code **)(**(long **)(param_1 + 0x128) + 0x20))();
  (**(code **)(**(long **)(param_1 + 0x128) + 0x238))();
  FUN_002e5390(&local_108);
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_e8 + 0x10))(local_e8);
    std::__ndk1::__shared_weak_count::__release_weak(local_e8);
  }
LAB_002df4bc:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

