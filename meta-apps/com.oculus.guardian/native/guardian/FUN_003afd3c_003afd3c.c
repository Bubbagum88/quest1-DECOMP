// libguardian.so  003afd3c  depth=0
// calls FUN_003a6f9c
// calls FUN_003a9a78
// calls FUN_003b0d0c
// refs "GuardianSystem::UpdateSystem"
// refs "Setting log level to: {}, g_log_guardian_flows_sysprop = {}"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)"

void FUN_003afd3c(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long *param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  __shared_weak_count *p_Var16;
  void *pvVar17;
  long *plVar18;
  undefined4 uVar19;
  undefined1 auVar20 [16];
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  __shared_weak_count *local_120;
  void *local_118;
  undefined4 local_10c;
  long *local_108;
  __shared_weak_count *local_100;
  byte local_c0 [4];
  byte local_bc [4];
  undefined1 auStack_b8 [16];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [8];
  undefined8 local_90;
  long local_80;
  
  lVar1 = tpidr_el0;
  local_80 = *(long *)(lVar1 + 0x28);
  uVar8 = FUN_002cd194();
  FUN_002fea20(uVar8,"UpdateSystem");
  uVar9 = (**(code **)(*param_4 + 0x50))(param_4);
  if ((uVar9 & 1) == 0) goto LAB_003b0b68;
  plVar18 = param_4 + 0xb;
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x118))();
  (**(code **)(*plVar10 + 0x40))();
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x118))();
  (**(code **)(*plVar10 + 0x48))();
  uVar8 = FUN_003e1e78();
  *(undefined8 *)(DAT_005305e8 + 0xc5d8) = uVar8;
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x98))();
  lVar11 = DAT_005305e8;
  uVar8 = (**(code **)(*(long *)*plVar18 + 0xc0))((long *)*plVar18);
  (**(code **)(*plVar10 + 0x40))(*(undefined8 *)(DAT_005305e8 + 0xc5d8),plVar10,lVar11,uVar8);
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0xf0))();
  (**(code **)(*plVar10 + 0x30))();
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x98))();
  (**(code **)(*plVar10 + 0xa0))(auStack_b8,*(undefined8 *)(DAT_005305e8 + 0xc5d8));
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x88))();
  (**(code **)(*plVar10 + 0x18))();
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x38))();
  (**(code **)(*plVar10 + 0x18))(plVar10,2);
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x38))();
  (**(code **)(*plVar10 + 0x18))(plVar10,1);
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0xf8))();
  (**(code **)(*plVar10 + 0x18))(plVar10,auStack_b8);
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0xa8))();
  (**(code **)(*plVar10 + 0x30))(plVar10,auStack_b8);
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0xa8))();
  local_bc[0] = (**(code **)(*plVar10 + 0x38))();
  local_bc[0] = local_bc[0] & 1;
  plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0xc0))();
  (**(code **)(*plVar10 + 0x18))(&local_108);
  (**(code **)(*local_108 + 0xf8))(local_108,local_bc);
  p_Var16 = local_100;
  plVar10 = param_4 + 0x18be;
  if ((local_100 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
  }
  if (local_bc[0] != 0) {
    *(undefined4 *)((long)param_4 + 0xccd4) = 4;
  }
  *(undefined4 *)((long)param_4 + 0xcccc) = local_a0;
  *(undefined8 *)((long)param_4 + 0xccc4) = local_a8;
  uVar9 = ATrace_isEnabled();
  if ((uVar9 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::UpdateSystem");
  }
  plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0x28))();
  bVar3 = (**(code **)(*plVar12 + 0x58))(plVar12,0x22);
  puVar2 = PTR_DAT_00522f70;
  *PTR_DAT_00522f70 = bVar3 & 1;
  iVar4 = arvr::logging::globalLogLevel();
  iVar5 = 3;
  if (*puVar2 != '\0') {
    iVar5 = 5;
  }
  if (iVar4 != iVar5) {
    if (2 < (DAT_00526e48 & 0xf)) {
      FUN_003bb6a4(&PTR_s_GuardianSystem_00526e38,3,
                   "Setting log level to: {}, g_log_guardian_flows_sysprop = {}",0x3b,iVar5,
                   *puVar2 != '\0');
    }
    arvr::logging::setGlobalLogLevel(iVar5);
  }
  FUN_00317c04(auStack_98,param_5,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x886);
  uVar13 = FUN_003a6f9c(param_4,local_90);
  if ((uVar13 & 1) != 0) {
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0x40))();
    (**(code **)(*plVar12 + 0x100))(plVar12,&local_a8);
    (**(code **)(*(long *)*plVar18 + 0x158))();
    FUN_002edf74();
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0xc0))();
    (**(code **)(*plVar12 + 0x28))();
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0x58))();
    uVar13 = (**(code **)(*plVar12 + 0x40))();
    if ((uVar13 & 1) == 0) {
      local_c0[0] = 0;
    }
    else {
      uVar8 = (**(code **)(*param_4 + 0x1f0))(param_4);
      local_c0[0] = FUN_003c8bec(uVar8,1);
      local_c0[0] = local_c0[0] ^ 1;
    }
    local_c0[0] = local_c0[0] & 1;
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0xc0))();
    (**(code **)(*plVar12 + 0x18))(&local_108);
    (**(code **)(*local_108 + 0x118))(local_108,local_c0);
    p_Var16 = local_100;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
    }
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0xc0))();
    (**(code **)(*plVar12 + 0x18))(&local_108);
    plVar12 = local_108;
    plVar14 = (long *)(**(code **)(*(long *)*plVar18 + 0x138))();
    uVar19 = (**(code **)(*plVar14 + 0x38))();
    local_128 = CONCAT44(param_2,uVar19);
    local_120 = (__shared_weak_count *)CONCAT44(local_120._4_4_,param_3);
    (**(code **)(*plVar12 + 0x120))(plVar12,&local_128);
    p_Var16 = local_100;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
    }
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0xe0))();
    (**(code **)(*plVar12 + 0x38))();
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0xc0))();
    (**(code **)(*plVar12 + 0x18))(&local_108);
    plVar12 = local_108;
    plVar14 = (long *)(**(code **)(*(long *)*plVar18 + 0x68))();
    uVar19 = (**(code **)(*plVar14 + 0x58))();
    local_128 = CONCAT44(local_128._4_4_,uVar19);
    (**(code **)(*plVar12 + 0x180))(plVar12,&local_128);
    p_Var16 = local_100;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
    }
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0x128))();
    iVar5 = (**(code **)(*plVar12 + 0x118))();
    if (iVar5 == 1) {
      uVar13 = (**(code **)(*param_4 + 0x180))(param_4);
      iVar5 = 1;
      if ((uVar13 & 1) == 0) {
        iVar5 = 2;
      }
    }
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0xc0))();
    (**(code **)(*plVar12 + 0x18))(&local_108);
    lVar11 = FUN_0035fa28(local_108);
    *(int *)(lVar11 + 0x260) = iVar5;
    *(undefined1 *)(local_108 + 0x3be) = 1;
    if ((local_100 != (__shared_weak_count *)0x0) &&
       (lVar11 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar11 == 0)) {
      (**(code **)(*(long *)local_100 + 0x10))(local_100);
      std::__ndk1::__shared_weak_count::__release_weak(local_100);
    }
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0x128))();
    (**(code **)(*plVar12 + 0x158))(&local_108);
    memcpy((void *)(DAT_005305e8 + 0xc5e0),&local_108,0x44);
    local_10c = 0;
    plVar12 = (long *)(**(code **)(*(long *)*plVar18 + 0x58))();
    (**(code **)(*plVar12 + 0xa8))(plVar12,&local_10c,(int)*plVar10);
    uVar13 = FUN_003c8bec((int)*plVar10,0x40);
    if ((uVar13 & 1) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_003c8bec(local_10c,0x40);
      uVar6 = uVar6 ^ 1;
    }
    FUN_003b0d0c(param_4,&local_10c);
    *(undefined4 *)plVar10 = local_10c;
    uVar8 = FUN_003e1e78();
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x68))();
    (**(code **)(*plVar10 + 0xf0))();
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x68))();
    (**(code **)(*plVar10 + 0x48))(uVar8);
    uVar7 = FUN_003a9a78(param_4);
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x58))();
    (**(code **)(*plVar10 + 0x108))();
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x148))();
    (**(code **)(*plVar10 + 0x28))();
    FUN_003b0dec(param_4);
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x58))();
    uVar13 = (**(code **)(*plVar10 + 0x130))(plVar10,(long)param_4 + 0x15c);
    if ((uVar13 & 1) != 0) {
      local_138 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
      local_130 = 0x42;
      auVar20 = FUN_002e2f90(&local_138);
      p_Var16 = auVar20._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var16) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var16 < (__shared_weak_count *)0x17) {
        pvVar17 = (void *)((ulong)&local_128 | 1);
        local_128 = CONCAT71(local_128._1_7_,(char)(auVar20._8_4_ << 1));
        if (p_Var16 != (__shared_weak_count *)0x0) goto LAB_003b0540;
      }
      else {
        pvVar17 = operator_new((ulong)(p_Var16 + 0x10) & 0xfffffffffffffff0);
        local_128 = (ulong)(p_Var16 + 0x10) & 0xfffffffffffffff0 | 1;
        local_120 = p_Var16;
        local_118 = pvVar17;
LAB_003b0540:
        memcpy(pvVar17,auVar20._0_8_,(size_t)p_Var16);
      }
      *(__shared_weak_count *)((long)pvVar17 + (long)p_Var16) = (__shared_weak_count)0x0;
      pvVar17 = (void *)((ulong)&local_128 | 1);
      if ((local_128 & 1) != 0) {
        pvVar17 = local_118;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] world updating because worldfromanchor threshold passed",pvVar17);
      if ((local_128 & 1) != 0) {
        operator_delete(local_118);
      }
      (**(code **)(*param_4 + 0x238))(param_4);
    }
    (**(code **)(*param_4 + 0x358))(param_4,uVar7 & 1);
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x88))();
    iVar5 = (**(code **)(*plVar10 + 0x20))();
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x78))();
    uVar7 = (**(code **)(*plVar10 + 0x40))();
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x88))();
    (**(code **)(*plVar10 + 0x28))(plVar10,~uVar7 & 1);
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x88))();
    iVar4 = (**(code **)(*plVar10 + 0x20))();
    if (iVar5 == iVar4) {
      plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x88))();
      uVar13 = (**(code **)(*plVar10 + 0x48))(plVar10,iVar5);
      if ((uVar13 & 1) != 0) goto LAB_003b066c;
    }
    else {
LAB_003b066c:
      (**(code **)(*param_4 + 0x2c0))(param_4,iVar4);
      (**(code **)(*param_4 + 0x238))(param_4);
    }
    (**(code **)(*param_4 + 0x2c8))(param_4,iVar4,iVar5);
    if (iVar4 == -1) {
      plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x68))();
      (**(code **)(*plVar10 + 0x68))(plVar10,1);
    }
    else {
      plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x68))();
      (**(code **)(*plVar10 + 0x60))(plVar10,1);
    }
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x128))();
    (**(code **)(*plVar10 + 0x28))();
    if ((uVar6 & 1) != 0) {
      (**(code **)(*param_4 + 0x148))(param_4);
    }
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x58))();
    uVar13 = (**(code **)(*plVar10 + 0x40))();
    if ((uVar13 & 1) != 0) {
      FUN_003b0fd8(param_4 + 0x18e5);
      if ((int)param_4[0x18c5] != *(int *)((long)param_4 + 0xc73c)) {
        local_138 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
        local_130 = 0x42;
        auVar20 = FUN_002e2f90(&local_138);
        p_Var16 = auVar20._8_8_;
        if ((__shared_weak_count *)0xffffffffffffffef < p_Var16) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (p_Var16 < (__shared_weak_count *)0x17) {
          pvVar17 = (void *)((ulong)&local_128 | 1);
          local_128 = CONCAT71(local_128._1_7_,(char)(auVar20._8_4_ << 1));
          if (p_Var16 != (__shared_weak_count *)0x0) goto LAB_003b07bc;
        }
        else {
          pvVar17 = operator_new((ulong)(p_Var16 + 0x10) & 0xfffffffffffffff0);
          local_128 = (ulong)(p_Var16 + 0x10) & 0xfffffffffffffff0 | 1;
          local_120 = p_Var16;
          local_118 = pvVar17;
LAB_003b07bc:
          memcpy(pvVar17,auVar20._0_8_,(size_t)p_Var16);
        }
        *(__shared_weak_count *)((long)pvVar17 + (long)p_Var16) = (__shared_weak_count)0x0;
        pvVar17 = (void *)((ulong)&local_128 | 1);
        if ((local_128 & 1) != 0) {
          pvVar17 = local_118;
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] Responding to stationary recenter request.",pvVar17);
        if ((local_128 & 1) != 0) {
          operator_delete(local_118);
        }
        local_138 = (char *)param_4[0x18ee];
        local_130 = CONCAT44(local_130._4_4_,(int)param_4[0x18ef]);
        plVar10 = (long *)(**(code **)(*(long *)param_4[0xb] + 0x58))();
        (**(code **)(*plVar10 + 0x150))(&local_128);
        p_Var16 = local_120;
        local_138 = (char *)CONCAT44(*(undefined4 *)(local_128 + 0x34),(undefined4)local_138);
        if ((local_120 != (__shared_weak_count *)0x0) &&
           (lVar11 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar11 == 0)) {
          (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
        }
        plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x58))();
        (**(code **)(*plVar10 + 0x150))(&local_128);
        FUN_002dff10(local_128,&local_138);
        p_Var16 = local_120;
        if ((local_120 != (__shared_weak_count *)0x0) &&
           (lVar11 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar11 == 0)) {
          (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
        }
        *(undefined4 *)(param_4 + 0x18c5) = *(undefined4 *)((long)param_4 + 0xc73c);
        (**(code **)(*param_4 + 0x238))(param_4);
      }
      if (*(int *)((long)param_4 + 0xc62c) != (int)param_4[0x18e8]) {
        local_138 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
        local_130 = 0x42;
        auVar20 = FUN_002e2f90(&local_138);
        p_Var16 = auVar20._8_8_;
        if ((__shared_weak_count *)0xffffffffffffffef < p_Var16) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (p_Var16 < (__shared_weak_count *)0x17) {
          pvVar17 = (void *)((ulong)&local_128 | 1);
          local_128 = CONCAT71(local_128._1_7_,(char)(auVar20._8_4_ << 1));
          if (p_Var16 != (__shared_weak_count *)0x0) goto LAB_003b096c;
        }
        else {
          pvVar17 = operator_new((ulong)(p_Var16 + 0x10) & 0xfffffffffffffff0);
          local_128 = (ulong)(p_Var16 + 0x10) & 0xfffffffffffffff0 | 1;
          local_120 = p_Var16;
          local_118 = pvVar17;
LAB_003b096c:
          memcpy(pvVar17,auVar20._0_8_,(size_t)p_Var16);
        }
        *(__shared_weak_count *)((long)pvVar17 + (long)p_Var16) = (__shared_weak_count)0x0;
        pvVar17 = (void *)((ulong)&local_128 | 1);
        if ((local_128 & 1) != 0) {
          pvVar17 = local_118;
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] Responding to stationary switch request.",pvVar17);
        if ((local_128 & 1) != 0) {
          operator_delete(local_118);
        }
        (**(code **)(*param_4 + 0xb8))(param_4,1);
        *(int *)((long)param_4 + 0xc62c) = (int)param_4[0x18e8];
      }
      plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x58))();
      (**(code **)(*plVar10 + 0x150))(&local_128);
      p_Var16 = local_120;
      if (local_128 == 0) {
        if ((local_120 != (__shared_weak_count *)0x0) &&
           (lVar11 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar11 == 0)) {
          (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
        }
      }
      else {
        lVar11 = param_4[0x18c6];
        iVar5 = *(int *)((long)param_4 + 0xc734);
        if ((local_120 != (__shared_weak_count *)0x0) &&
           (lVar15 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar15 == 0)) {
          (**(code **)(*(long *)p_Var16 + 0x10))(p_Var16);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var16);
        }
        if ((int)lVar11 != iVar5) {
          local_138 = "virtual void OVR::Guardian::GuardianSystem::UpdateSystem(JavaVM *)";
          local_130 = 0x42;
          auVar20 = FUN_002e2f90(&local_138);
          p_Var16 = auVar20._8_8_;
          if ((__shared_weak_count *)0xffffffffffffffef < p_Var16) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (p_Var16 < (__shared_weak_count *)0x17) {
            pvVar17 = (void *)((ulong)&local_128 | 1);
            local_128 = CONCAT71(local_128._1_7_,(char)(auVar20._8_4_ << 1));
            if (p_Var16 != (__shared_weak_count *)0x0) goto LAB_003b0ae0;
          }
          else {
            pvVar17 = operator_new((ulong)(p_Var16 + 0x10) & 0xfffffffffffffff0);
            local_128 = (ulong)(p_Var16 + 0x10) & 0xfffffffffffffff0 | 1;
            local_120 = p_Var16;
            local_118 = pvVar17;
LAB_003b0ae0:
            memcpy(pvVar17,auVar20._0_8_,(size_t)p_Var16);
          }
          *(__shared_weak_count *)((long)pvVar17 + (long)p_Var16) = (__shared_weak_count)0x0;
          pvVar17 = (void *)((ulong)&local_128 | 1);
          if ((local_128 & 1) != 0) {
            pvVar17 = local_118;
          }
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "[%s] Responding to local space version number change.",pvVar17);
          if ((local_128 & 1) != 0) {
            operator_delete(local_118);
          }
          *(undefined4 *)(param_4 + 0x18c6) = *(undefined4 *)((long)param_4 + 0xc734);
        }
      }
    }
    plVar10 = (long *)(**(code **)(*(long *)*plVar18 + 0x118))();
    (**(code **)(*plVar10 + 0x50))();
  }
  FUN_00317c80(auStack_98);
  if ((uVar9 & 1) != 0) {
    ATrace_endSection();
  }
LAB_003b0b68:
  if (*(long *)(lVar1 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

