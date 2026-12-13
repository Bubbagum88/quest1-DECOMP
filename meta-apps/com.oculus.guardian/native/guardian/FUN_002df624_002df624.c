// libguardian.so  002df624  depth=0
// refs "ProcessJsonCmd: force_stationary: Invalid Guardian.             Make sure to use mapMgr automation cmd to override map if necessary."
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"
// refs "needs_verify"

void FUN_002df624(long param_1,int *param_2)

{
  void *pvVar1;
  long lVar2;
  undefined8 uVar3;
  __shared_weak_count *p_Var4;
  long lVar5;
  long lVar6;
  char cVar7;
  long *plVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 local_b8;
  __shared_weak_count *local_b0;
  undefined1 auStack_a8 [16];
  float local_98;
  float fStack_94;
  float local_90;
  char *local_88;
  __shared_weak_count *local_80;
  byte local_78;
  undefined7 uStack_77;
  __shared_weak_count *local_70;
  void *local_68;
  char local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar8 = *(long **)(param_1 + 0x138);
  FUN_003e1e78();
  (**(code **)(*plVar8 + 0xa0))(auStack_a8,plVar8);
  (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
  p_Var4 = local_70;
  lVar6 = CONCAT71(uStack_77,local_78);
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (lVar6 == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary: Invalid Guardian.             Make sure to use mapMgr automation cmd to override map if necessary."
                );
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_88);
    FUN_002debcc(&local_78,local_88 + 0xa0);
    pvVar1 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      pvVar1 = local_68;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary: CurrentAnchor: %s",pvVar1);
    if ((local_78 & 1) != 0) {
      operator_delete(local_68);
    }
    p_Var4 = local_80;
    if ((local_80 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x128) + 200))(*(long **)(param_1 + 0x128),1);
    (**(code **)(**(long **)(param_1 + 0x128) + 0x188))(*(long **)(param_1 + 0x128),0);
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    p_Var4 = local_70;
    *(undefined1 *)(CONCAT71(uStack_77,local_78) + 0x99) = 0;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x178) + 0x20))(&local_78,*(long **)(param_1 + 0x178),1);
    p_Var4 = local_70;
    uVar3 = CONCAT71(uStack_77,local_78);
    if (local_70 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_70 + 8);
    }
    FUN_00370840(uVar3);
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    uVar3 = CONCAT71(uStack_77,local_78);
    fVar10 = 0.0;
    fVar13 = 0.0;
    fVar9 = (float)OVR::Guardian::JSONUtils::ReadVector3fFromJson(0,param_2,"location");
    local_88 = (char *)CONCAT44(fVar10 + fStack_94,fVar9 + local_98);
    local_80 = (__shared_weak_count *)CONCAT44(local_80._4_4_,fVar13 + local_90);
    FUN_002dff10(uVar3,&local_88);
    p_Var4 = local_70;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    local_88 = "needs_verify";
    local_80 = (__shared_weak_count *)0x2122ff;
    if ((((*param_2 == 5) && (FUN_002e4584(&local_78,param_2 + 2,&local_88), local_60 != '\0')) &&
        (lVar6 = CONCAT71(uStack_77,local_78), lVar6 != 0)) && (*(int *)(lVar6 + 0x40) == 2)) {
      cVar7 = *(char *)(lVar6 + 0x48);
    }
    else {
      cVar7 = '\0';
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    p_Var4 = local_70;
    *(bool *)(CONCAT71(uStack_77,local_78) + 0x98) = cVar7 != '\0';
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_b8);
    local_88 = "height";
    local_80 = (__shared_weak_count *)0x215991;
    if (((*param_2 == 5) && (FUN_002e4584(&local_78,param_2 + 2,&local_88), local_60 != '\0')) &&
       (lVar6 = CONCAT71(uStack_77,local_78), lVar6 != 0)) {
      dVar11 = 0.0;
      if (*(int *)(lVar6 + 0x40) == 3) {
        dVar11 = *(double *)(lVar6 + 0x48);
      }
    }
    else {
      dVar11 = 0.0;
    }
    dVar12 = (double)fStack_94;
    FUN_002dfc5c((float)(dVar11 + dVar12),local_b8);
    fVar9 = SUB84(dVar12,0);
    if ((local_b0 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_b0 + 0x10))(local_b0);
      std::__ndk1::__shared_weak_count::__release_weak(local_b0);
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    lVar6 = CONCAT71(uStack_77,local_78);
    fVar10 = (float)FUN_002d1ec8(lVar6 + 0xcc,lVar6 + 0x14);
    p_Var4 = local_70;
    fVar14 = *(float *)(lVar6 + 0xdc);
    fVar15 = *(float *)(lVar6 + 0xe0);
    fVar16 = *(float *)(lVar6 + 0xe4);
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    (**(code **)(**(long **)(param_1 + 0x140) + 0x150))(&local_78);
    FUN_002d140c((double)(fVar10 + fVar14),(double)(fVar9 + fVar15),(double)(fVar13 + fVar16),
                 (double)*(float *)(CONCAT71(uStack_77,local_78) + 0x34),4,
                 "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "ProcessJsonCmd: force_stationary done. Location: %f, %f, %f, Height: %f");
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_70 + 0x10))(local_70);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    (**(code **)(**(long **)(param_1 + 0x128) + 0x230))(*(long **)(param_1 + 0x128),1,0);
    (**(code **)(**(long **)(param_1 + 0x128) + 0x20))();
    (**(code **)(**(long **)(param_1 + 0x128) + 0x238))();
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

