// libguardian.so  003a9a78  depth=0
// refs "%s - Do not update spatial anchor data because of boundaryCheckDisabled_=true"
// refs "[%s][%s] GuardianSystem::UpdateSpatialAnchorData - Do not update spatial anchor data because of IsRelocalizing=true"
// refs "[%s][%s] GuardianSystem::UpdateSpatialAnchorData - Do not update spatial anchor data because of IsTrackingLoss=true"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "bool OVR::Guardian::GuardianSystem::UpdateSpatialAnchorData()"

void FUN_003a9a78(long *param_1)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  __shared_weak_count *p_Var9;
  char *pcVar10;
  long lVar11;
  long lVar12;
  void *pvVar13;
  undefined1 auVar14 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_002cd194();
  FUN_002fea20(uVar5,"UpdateSpatialAnchorData");
  uVar6 = (**(code **)(*param_1 + 0x130))(param_1);
  if ((uVar6 & 1) == 0) {
    plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x28))();
    uVar6 = (**(code **)(*plVar7 + 0x58))(plVar7,0x14);
    if (((uVar6 & 1) == 0) && (uVar6 = (**(code **)(*param_1 + 0x138))(param_1), (uVar6 & 1) != 0))
    {
      if (*PTR_DAT_00522f70 != '\0') {
        pcVar10 = 
        "[%s][%s] GuardianSystem::UpdateSpatialAnchorData - Do not update spatial anchor data because of IsRelocalizing=true"
        ;
        goto LAB_003a9ae4;
      }
    }
    else if (*(char *)((long)param_1 + 0xe9) == '\0') {
      lVar11 = param_1[0x1997];
      lVar12 = (long)(int)param_1[0x1998];
      lVar8 = 0;
      if (lVar12 != 0) {
        lVar8 = lVar11 / lVar12;
      }
      param_1[0x1997] = lVar11 + 1;
      if (lVar11 == lVar8 * lVar12) {
        plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
        uVar6 = (**(code **)(*plVar7 + 0x100))();
        if ((uVar6 & 0xff) != 0) {
          if ((uVar6 & 0xff00) == 0) {
            plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x38))();
            (**(code **)(*plVar7 + 0x20))(&local_60,plVar7,1);
            FUN_00375a10(local_60);
            p_Var9 = local_58;
            if ((local_58 != (__shared_weak_count *)0x0) &&
               (lVar8 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar8 == 0)) {
              (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
            }
          }
          plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
          (**(code **)(*plVar7 + 0x150))(&local_60);
          p_Var9 = local_58;
          uVar3 = local_60;
          if ((local_58 != (__shared_weak_count *)0x0) &&
             (lVar8 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar8 == 0)) {
            (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
          }
          if (uVar3 != 0) {
            (**(code **)(*param_1 + 0x238))(param_1);
            plVar7 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
            (**(code **)(*plVar7 + 0x150))(&local_60);
            p_Var9 = local_58;
            cVar1 = *(char *)(local_60 + 0x98);
            if ((local_58 != (__shared_weak_count *)0x0) &&
               (lVar8 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar8 == 0)) {
              (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
            }
            if (cVar1 != '\0') {
              (**(code **)(*param_1 + 0x148))(param_1);
            }
          }
          (**(code **)(*param_1 + 0x230))(param_1,1,0);
        }
        bVar4 = (uVar6 & 0xff) != 0;
        goto LAB_003a9b00;
      }
    }
    else if (*PTR_DAT_00522f70 != '\0') {
      local_70 = "bool OVR::Guardian::GuardianSystem::UpdateSpatialAnchorData()";
      uStack_68 = 0x3d;
      auVar14 = FUN_002e2f90(&local_70);
      p_Var9 = auVar14._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var9 < (__shared_weak_count *)0x17) {
        pvVar13 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)(auVar14._8_4_ << 1));
        if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003a9d48;
      }
      else {
        pvVar13 = operator_new((ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0);
        local_60 = (ulong)(p_Var9 + 0x10) & 0xfffffffffffffff0 | 1;
        local_58 = p_Var9;
        local_50 = pvVar13;
LAB_003a9d48:
        memcpy(pvVar13,auVar14._0_8_,(size_t)p_Var9);
      }
      *(__shared_weak_count *)((long)pvVar13 + (long)p_Var9) = (__shared_weak_count)0x0;
      pvVar13 = (void *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pvVar13 = local_50;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "%s - Do not update spatial anchor data because of boundaryCheckDisabled_=true",
                   pvVar13);
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
  else if (*PTR_DAT_00522f70 != '\0') {
    pcVar10 = 
    "[%s][%s] GuardianSystem::UpdateSpatialAnchorData - Do not update spatial anchor data because of IsTrackingLoss=true"
    ;
LAB_003a9ae4:
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",pcVar10,
                 "spatial_anchor_key","roomscale_key");
  }
  bVar4 = false;
LAB_003a9b00:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}

