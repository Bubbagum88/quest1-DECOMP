// libguardian.so  0032be0c  depth=0
// refs "GuardianMapDataMgr"
// refs "GuardianMapDataMgr::SetActiveGuardianValid anchorUuid = {}"
// refs "GuardianMapDataMgr::SetActiveGuardianValid: Stage is invalid. anchorUuid = {}"
// refs "GuardianMapDataMgr::SetActiveGuardianValid: active guardian is null."
// refs "[%s][%s] Setting guardian[%u] valid."
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMapDataMgr.cpp"

void FUN_0032be0c(long *param_1)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  void *pvVar3;
  undefined4 *puVar4;
  bool bVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  double dVar12;
  undefined4 uVar13;
  double dVar14;
  undefined4 uVar15;
  double dVar16;
  undefined4 in_s3;
  undefined1 auStack_148 [8];
  __shared_weak_count *local_140;
  undefined1 auStack_138 [8];
  __shared_weak_count *local_130;
  long local_128;
  __shared_weak_count *p_Stack_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined1 auStack_10c [4];
  undefined1 auStack_108 [4];
  float local_104;
  long local_100;
  __shared_weak_count *local_f8;
  undefined4 *local_f0;
  float local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  float fStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined1 local_d0 [8];
  __shared_weak_count *p_Stack_c8;
  void *local_c0;
  undefined4 local_b8;
  long local_a8;
  __shared_weak_count *p_Stack_a0;
  byte local_88;
  undefined7 uStack_87;
  __shared_weak_count *p_Stack_80;
  void *local_78;
  undefined4 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_88);
  p_Var1 = p_Stack_80;
  lVar8 = CONCAT71(uStack_87,local_88);
  if ((p_Stack_80 == (__shared_weak_count *)0x0) ||
     (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_80 + 8), lVar6 != 0)) {
    if (lVar8 == 0) goto LAB_0032bf80;
LAB_0032be68:
    plVar7 = (long *)(**(code **)(*(long *)param_1[0x17] + 0x270))();
    (**(code **)(*plVar7 + 0x68))();
    if (2 < (DAT_005267c0 & 0xf)) {
      FUN_0032a470(&local_88,param_1);
      p_Var1 = (__shared_weak_count *)(ulong)(local_88 >> 1);
      pvVar3 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        p_Var1 = p_Stack_80;
        pvVar3 = local_78;
      }
      FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,
                   "GuardianMapDataMgr::SetActiveGuardianValid anchorUuid = {}",0x3a,pvVar3,p_Var1);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
    }
    (**(code **)(*param_1 + 0x150))(&local_88,param_1);
    if (*(char *)(CONCAT71(uStack_87,local_88) + 0x91) == '\0') {
      bVar5 = false;
    }
    else {
      (**(code **)(*param_1 + 0x150))(&local_a8,param_1);
      bVar5 = *(int *)(local_a8 + 0xe8) != 1;
      if ((p_Stack_a0 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_a0 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Stack_a0 + 0x10))(p_Stack_a0);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_a0);
      }
    }
    p_Var1 = p_Stack_80;
    if ((p_Stack_80 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_80 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    }
    if (!bVar5) {
      plVar7 = (long *)param_1[0x16];
      FUN_0032a100(param_1);
      (**(code **)(*plVar7 + 0xb8))(&local_88,plVar7);
      local_c0 = local_78;
      p_Stack_c8 = p_Stack_80;
      local_b8 = local_70;
      FUN_003c8c18(&local_a8,local_d0);
      (**(code **)(*param_1 + 0x150))(&local_100,param_1);
      uStack_e4 = *(undefined4 *)(local_100 + 0x2c);
      local_f0 = (undefined4 *)
                 CONCAT44(-(float)((ulong)*(undefined8 *)(local_100 + 0x20) >> 0x20),
                          -(float)*(undefined8 *)(local_100 + 0x20));
      local_e8 = -*(float *)(local_100 + 0x28);
      fStack_dc = local_e8;
      local_d8 = uStack_e4;
      local_e0 = FUN_002d1f54(&local_f0,&local_a8);
      p_Var1 = local_f8;
      uStack_d4 = in_s3;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      FUN_0033426c(&local_e0,&local_104,auStack_108,auStack_10c);
      local_118 = DAT_0020f938;
      dVar14 = (double)local_104 / DAT_0020f918;
      dVar12 = dVar14 + 4.5;
      local_110 = 0;
      dVar16 = DAT_0020f918;
      FUN_0032c5b4((float)((double)((int)dVar12 & 3) * DAT_0020f918),&local_f0,&local_118);
      uVar15 = SUB84(dVar16,0);
      uVar13 = SUB84(dVar14,0);
      (**(code **)(*param_1 + 0x150))(&local_100,param_1);
      uVar11 = FUN_002d1f54(&local_f0,local_100 + 0x20);
      (**(code **)(*param_1 + 0x150))(&local_128,param_1);
      *(undefined4 *)(local_128 + 0x20) = uVar11;
      *(undefined4 *)(local_128 + 0x24) = uVar13;
      *(undefined4 *)(local_128 + 0x28) = uVar15;
      *(undefined4 *)(local_128 + 0x2c) = in_s3;
      if ((p_Stack_120 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Stack_120 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Stack_120 + 0x10))(p_Stack_120);
        std::__ndk1::__shared_weak_count::__release_weak(p_Stack_120);
      }
      p_Var1 = local_f8;
      if ((local_f8 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      if (((int)dVar12 & 1U) != 0) {
        (**(code **)(*param_1 + 0x150))(&local_f0,param_1);
        puVar4 = local_f0;
        (**(code **)(*param_1 + 0x150))(&local_100,param_1);
        uVar11 = puVar4[0xf];
        puVar4[0xf] = *(undefined4 *)(local_100 + 0x44);
        *(undefined4 *)(local_100 + 0x44) = uVar11;
        if ((local_f8 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)local_f8 + 0x10))(local_f8);
          std::__ndk1::__shared_weak_count::__release_weak(local_f8);
        }
        p_Var1 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
        if ((p_Var1 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
        }
      }
      uVar10 = (**(code **)(*(long *)param_1[0x18] + 0x58))((long *)param_1[0x18],0xe);
      if ((uVar10 & 1) != 0) {
        (**(code **)(*param_1 + 0x150))(auStack_138,param_1);
        (**(code **)(*param_1 + 0x58))(param_1,auStack_138);
        if ((local_130 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,local_130 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)local_130 + 0x10))(local_130);
          std::__ndk1::__shared_weak_count::__release_weak(local_130);
        }
      }
      if (*PTR_DAT_00522f70 != '\0') {
        (**(code **)(*param_1 + 0x150))(&local_f0,param_1);
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMapDataMgr.cpp",
                     "[%s][%s] Setting guardian[%u] valid.","spatial_anchor_key","roomscale_key",
                     *local_f0);
        p_Var1 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
        if ((p_Var1 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
        }
      }
      (**(code **)(*param_1 + 0x150))(&local_f0,param_1);
      p_Var1 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
      *(undefined1 *)(local_f0 + 0x24) = 1;
      if ((p_Var1 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      plVar7 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
      uVar9 = (**(code **)(*(long *)param_1[0x1d] + 0x20))((long *)param_1[0x1d]);
      (**(code **)(*param_1 + 0x150))(&local_f0,param_1);
      (**(code **)(*plVar7 + 0x50))
                (plVar7,uVar9,*(undefined8 *)(local_f0 + 0x28),*(undefined8 *)(local_f0 + 0x2a));
      p_Var1 = (__shared_weak_count *)CONCAT44(uStack_e4,local_e8);
      if ((p_Var1 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var1 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
      }
      (**(code **)(*param_1 + 0x150))(auStack_148,param_1);
      (**(code **)(*param_1 + 0x178))(param_1,auStack_148);
      if ((local_140 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)local_140 + 0x10))(local_140);
        std::__ndk1::__shared_weak_count::__release_weak(local_140);
      }
      uVar9 = 1;
      goto LAB_0032c4f8;
    }
    if ((DAT_005267c0 & 0xe) != 0) {
      FUN_0032a470(&local_88,param_1);
      p_Var1 = (__shared_weak_count *)(ulong)(local_88 >> 1);
      pvVar3 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        p_Var1 = p_Stack_80;
        pvVar3 = local_78;
      }
      FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,2,
                   "GuardianMapDataMgr::SetActiveGuardianValid: Stage is invalid. anchorUuid = {}",
                   0x4d,pvVar3,p_Var1);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
    }
  }
  else {
    (**(code **)(*(long *)p_Var1 + 0x10))(p_Var1);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var1);
    if (lVar8 != 0) goto LAB_0032be68;
LAB_0032bf80:
    if ((DAT_005267c0 & 0xe) != 0) {
      arvr::logging::log(2,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "GuardianMapDataMgr::SetActiveGuardianValid: active guardian is null.",0x44
                        );
    }
  }
  uVar9 = 0;
LAB_0032c4f8:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}

