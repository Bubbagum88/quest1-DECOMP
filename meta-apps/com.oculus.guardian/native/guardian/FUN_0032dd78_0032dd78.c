// libguardian.so  0032dd78  depth=0
// refs "GuardianMapDataMgr::UpdateSpatialAnchorData: Anchor changed: {}, {}"
// refs "No guardian can be found or placed this frame. Active guardian: {}
{}"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMapDataMgr.cpp"
// refs "spatial anchor/active guardian anchor"
// refs "spatial anchor/active guardian"
// refs "{} MUSTFIX! Stage validation failed. Erasing this persistent guardian and resetting.
bestGuardian: {}
{}
"
// refs "{}: Guardian changed to a transient guardian. previous: {}, transient: {}"
// refs "{}:{} bestGuardian: {} {}, getActiveGuardian(): {} {} bestIsTransient: {}"

ulong FUN_0032dd78(long *param_1)

{
  void *pvVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *p_Var3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  void *pvVar9;
  long *plVar10;
  bool bVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 *puVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  undefined8 local_1b0;
  __shared_weak_count *local_1a8;
  undefined1 auStack_1a0 [8];
  __shared_weak_count *local_198;
  int *local_190;
  __shared_weak_count *p_Stack_188;
  int *local_180;
  __shared_weak_count *local_178;
  long local_170;
  __shared_weak_count *local_168;
  long *local_160;
  __shared_weak_count *local_158;
  byte local_150 [8];
  __shared_weak_count *local_148;
  void *local_140;
  byte local_138 [16];
  void *local_128;
  byte local_120 [16];
  void *local_110;
  long local_108;
  __shared_weak_count *local_100;
  long *local_f8;
  __shared_weak_count *local_f0;
  byte local_e8;
  long *local_e0;
  __shared_weak_count *local_d8;
  long *local_d0;
  long *local_c0;
  code *local_b8;
  void *local_b0;
  long *local_a0;
  __shared_weak_count *local_98;
  void *local_90;
  __shared_weak_count *p_Stack_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  if ((4 < (DAT_005267c0 & 0xf)) &&
     (FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,5,"[{}][{}]  -------- Begin {} --------",0x24,
                   "spatial_anchor_key",0x12,"roomscale_key",0xd,"UpdateSpatialAnchorData",0x17),
     4 < (DAT_005267c0 & 0xf))) {
    plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
    uVar12 = (**(code **)(*plVar15 + 0x10))();
    FUN_00334940(&PTR_s_GuardianMapDataMgr_005267b0,5,"{}:{} Pipeline state before update: {}",0x26,
                 "UpdateSpatialAnchorData",0x17,0x202,uVar12);
  }
  plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
  uVar16 = (**(code **)(*(long *)param_1[0x1d] + 0x20))((long *)param_1[0x1d]);
  uVar17 = (**(code **)(*(long *)param_1[0x1d] + 0x30))((long *)param_1[0x1d]);
  uVar18 = (**(code **)(*(long *)param_1[0x1d] + 0x28))((long *)param_1[0x1d]);
  dVar7 = (double)FUN_003e1e78();
  dVar8 = (double)FUN_0032a100(param_1);
  uVar13 = (**(code **)(*(long *)param_1[0x1c] + 0x88))();
  (**(code **)(*(long *)param_1[0x1b] + 0x18))(&local_a0,(long *)param_1[0x1b]);
  puVar19 = (undefined4 *)(**(code **)(*local_a0 + 0x78))();
  (**(code **)(*plVar15 + 0x30))
            (&local_f8,*puVar19,plVar15,uVar16,uVar17,uVar18,(long)(dVar7 * DAT_0020f778),
             (long)(dVar8 * DAT_0020f778),uVar13 & 1);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (4 < (DAT_005267c0 & 0xf)) {
    plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
    uVar12 = (**(code **)(*plVar15 + 0x10))();
    FUN_00334940(&PTR_s_GuardianMapDataMgr_005267b0,5,"{}:{} Pipeline state after update: {}",0x25,
                 "UpdateSpatialAnchorData",0x17,0x20e,uVar12);
  }
  plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
  iVar14 = (**(code **)(*plVar15 + 0x10))();
  if (iVar14 == 5) {
    if (4 < (DAT_005267c0 & 0xf)) {
      if (local_f8 == (long *)0x0) {
        FUN_002ca5f0(&local_a0,"nullptr");
      }
      else {
        FUN_002debcc(&local_a0,local_f8 + 0x14);
      }
      (**(code **)(*param_1 + 0x150))(&local_e0,param_1);
      plVar15 = local_e0;
      if (local_e0 == (long *)0x0) {
        FUN_002ca5f0(&local_c0,"nullptr");
      }
      else {
        (**(code **)(*param_1 + 0x150))(&local_108,param_1);
        FUN_002debcc(&local_c0,local_108 + 0xa0);
      }
      (**(code **)(*param_1 + 0x150))(local_150,param_1);
      FUN_00334a40(&PTR_s_GuardianMapDataMgr_005267b0,5,
                   "{}:{} bestGuardian: {} {}, getActiveGuardian(): {} {} bestIsTransient: {}",0x49,
                   "UpdateSpatialAnchorData",0x17,0x218);
      p_Var2 = local_148;
      if ((local_148 != (__shared_weak_count *)0x0) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      if (((plVar15 != (long *)0x0) && (local_100 != (__shared_weak_count *)0x0)) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)local_100 + 0x10))(local_100);
        std::__ndk1::__shared_weak_count::__release_weak(local_100);
      }
      p_Var2 = local_d8;
      if ((local_d8 != (__shared_weak_count *)0x0) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
    }
    (**(code **)(*param_1 + 0x210))(param_1);
    (**(code **)(*param_1 + 0x150))(&local_a0,param_1);
    p_Var2 = local_98;
    plVar10 = local_a0;
    plVar15 = local_f8;
    if ((local_98 != (__shared_weak_count *)0x0) &&
       (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    if (plVar15 == plVar10) {
      FUN_002ca5f0(local_120,"spatial anchor/active guardian anchor");
      FUN_0032a270(&local_a0,&local_f8);
      pvVar1 = (void *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        pvVar1 = local_90;
      }
      FUN_002fd018(local_120,pvVar1);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_120[0] & 1) != 0) {
        operator_delete(local_110);
      }
      goto LAB_0032e4e8;
    }
    if (local_f8 != (long *)0x0) {
      (**(code **)(*param_1 + 0x210))(param_1);
      plVar15 = (long *)(**(code **)(*(long *)param_1[0x17] + 0x270))();
      (**(code **)(*plVar15 + 0x68))();
      FUN_0032a470(&local_e0,param_1);
      FUN_0032a270(local_150,&local_f8);
      local_98 = (__shared_weak_count *)((ulong)local_e0 >> 1 & 0x7f);
      local_a0 = (long *)((ulong)&local_e0 | 1);
      if (((ulong)local_e0 & 1) != 0) {
        local_98 = local_d8;
        local_a0 = local_d0;
      }
      p_Stack_88 = (__shared_weak_count *)(ulong)(local_150[0] >> 1);
      local_90 = (void *)((ulong)local_150 | 1);
      if ((local_150[0] & 1) != 0) {
        p_Stack_88 = local_148;
        local_90 = local_140;
      }
      fmt::v8::vformat(&local_c0,
                       "GuardianMapDataMgr::UpdateSpatialAnchorData: Anchor changed: {}, {}",0x43,
                       0xdd,&local_a0);
      if ((local_150[0] & 1) != 0) {
        operator_delete(local_140);
      }
      if (((ulong)local_e0 & 1) != 0) {
        operator_delete(local_d0);
      }
      pvVar1 = (void *)((ulong)&local_c0 | 1);
      if (((ulong)local_c0 & 1) != 0) {
        pvVar1 = local_b0;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMapDataMgr.cpp",
                   &DAT_002184c4,pvVar1);
      (**(code **)(*param_1 + 0x118))(param_1);
      (**(code **)(*param_1 + 0x150))(local_150,param_1);
      local_160 = local_f8;
      local_158 = local_f0;
      if (local_f0 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_f0 + 8);
      }
      (**(code **)(*param_1 + 0x168))(param_1,&local_160);
      p_Var2 = local_158;
      if ((local_158 != (__shared_weak_count *)0x0) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      if (local_e8 == 0) {
        (**(code **)(*param_1 + 0x160))(&local_a0,param_1);
        if (local_a0 == (long *)0x0) {
          bVar11 = true;
        }
        else {
          (**(code **)(*param_1 + 0x150))(&local_e0,param_1);
          lVar20 = local_e0[0x14];
          lVar21 = local_e0[0x15];
          (**(code **)(*param_1 + 0x160))(&local_170,param_1);
          bVar11 = true;
          if ((lVar20 == *(long *)(local_170 + 0xa0)) && (lVar21 == *(long *)(local_170 + 0xa8))) {
            (**(code **)(*param_1 + 0x150))(&local_180,param_1);
            iVar14 = *local_180;
            (**(code **)(*param_1 + 0x160))(&local_190,param_1);
            bVar11 = iVar14 != *local_190;
            if ((p_Stack_188 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(0xffffffffffffffff,p_Stack_188 + 8), lVar20 == 0)) {
              (**(code **)(*(long *)p_Stack_188 + 0x10))(p_Stack_188);
              std::__ndk1::__shared_weak_count::__release_weak(p_Stack_188);
            }
            if ((local_178 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar20 == 0)) {
              (**(code **)(*(long *)local_178 + 0x10))(local_178);
              std::__ndk1::__shared_weak_count::__release_weak(local_178);
            }
          }
          if ((local_168 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar20 == 0)) {
            (**(code **)(*(long *)local_168 + 0x10))(local_168);
            std::__ndk1::__shared_weak_count::__release_weak(local_168);
          }
          p_Var2 = local_d8;
          if ((local_d8 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar20 == 0)) {
            (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
        }
        p_Var2 = local_98;
        if ((local_98 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
          (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
        }
        if (bVar11) {
          (**(code **)(*param_1 + 0x150))(&local_a0,param_1);
          p_Var2 = local_98;
          *(undefined1 *)(local_a0 + 0x13) = 1;
          if ((local_98 != (__shared_weak_count *)0x0) &&
             (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
            (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
        }
        else {
          (**(code **)(*(long *)param_1[0x1e] + 0x40))((long *)param_1[0x1e],"enterVR",7);
        }
        (**(code **)(*param_1 + 0x150))(auStack_1a0,param_1);
        uVar23 = (**(code **)(*param_1 + 0xa0))(param_1,auStack_1a0,0,0);
        if ((local_198 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar20 == 0)) {
          (**(code **)(*(long *)local_198 + 0x10))(local_198);
          std::__ndk1::__shared_weak_count::__release_weak(local_198);
        }
        if ((uVar23 & 1) == 0) {
          if ((DAT_005267c0 & 0xf) != 0) {
            FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,1,"{}: validation failed {}",0x18,
                         "UpdateSpatialAnchorData",0x17,local_f8[0x14],local_f8[0x15]);
          }
        }
        else if (2 < (DAT_005267c0 & 0xf)) {
          FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,3,"{}: validation success {}",0x19,
                       "UpdateSpatialAnchorData",0x17,local_f8[0x14],local_f8[0x15]);
        }
        (**(code **)(*param_1 + 0x150))(&local_a0,param_1);
        p_Var2 = local_98;
        cVar5 = *(char *)((long)local_a0 + 0x91);
        if ((local_98 != (__shared_weak_count *)0x0) &&
           (lVar20 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar20 == 0)) {
          (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
        }
        if (cVar5 == '\0') {
          if (2 < (DAT_005267c0 & 0xf)) {
            FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,3,"{} box valid {}",0xf,
                         "UpdateSpatialAnchorData",0x17,local_f8[0x14],local_f8[0x15]);
          }
        }
        else {
          (**(code **)(*param_1 + 0x150))(&local_a0,param_1);
          p_Var2 = local_98;
          lVar20 = local_a0[0x1d];
          if ((local_98 != (__shared_weak_count *)0x0) &&
             (lVar21 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar21 == 0)) {
            (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
          if ((int)lVar20 == 1) {
            if (2 < (DAT_005267c0 & 0xf)) {
              FUN_00334164(&PTR_s_GuardianMapDataMgr_005267b0,3,"{} stage valid {}",0x11,
                           "UpdateSpatialAnchorData",0x17,local_f8[0x14],local_f8[0x15]);
            }
          }
          else {
            if (local_f8 == (long *)0x0) {
              FUN_002ca5f0(&local_a0,"nullptr");
            }
            else {
              local_e0 = local_f8;
              local_d8 = (__shared_weak_count *)FUN_003336b4;
              fmt::v8::vformat(&local_a0,"{}",2,0xf,&local_e0);
            }
            if ((DAT_005267c0 & 0xf) != 0) {
              FUN_00334b6c(&PTR_s_GuardianMapDataMgr_005267b0,1,
                           "{} MUSTFIX! Stage validation failed. Erasing this persistent guardian and resetting.\nbestGuardian: {}\n{}\n"
                           ,0x69,"UpdateSpatialAnchorData",0x17,local_f8);
            }
            plVar15 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
            uVar16 = (**(code **)(*(long *)param_1[0x1d] + 0x20))();
            (**(code **)(*param_1 + 0x150))(&local_e0,param_1);
            (**(code **)(*plVar15 + 0x58))(plVar15,uVar16,local_e0[0x14],local_e0[0x15]);
            p_Var2 = local_d8;
            if ((local_d8 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar20 == 0)) {
              (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
            }
            local_1b0 = 0;
            local_1a8 = (__shared_weak_count *)0x0;
            (**(code **)(*param_1 + 0x168))(param_1,&local_1b0);
            p_Var2 = local_1a8;
            if ((local_1a8 != (__shared_weak_count *)0x0) &&
               (lVar20 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar20 == 0)) {
              (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
            }
            if (((ulong)local_a0 & 1) != 0) {
              operator_delete(local_90);
            }
          }
        }
        (**(code **)(*(long *)param_1[0x17] + 0x90))();
        if (4 < (DAT_005267c0 & 0xf)) {
          FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,5,"[{}][{}]  -------- End {} --------",
                       0x22,"spatial_anchor_key",0x12,"roomscale_key",0xd,"UpdateSpatialAnchorData",
                       0x17);
        }
      }
      else {
        if (2 < (DAT_005267c0 & 0xf)) {
          FUN_0032a270(&local_a0,local_150);
          FUN_0032a270(&local_e0,&local_f8);
          bVar11 = ((ulong)local_a0 & 1) != 0;
          pvVar1 = (void *)((ulong)&local_a0 | 1);
          if (bVar11) {
            pvVar1 = local_90;
          }
          p_Var2 = (__shared_weak_count *)((ulong)local_a0 >> 1 & 0x7f);
          if (bVar11) {
            p_Var2 = local_98;
          }
          p_Var3 = (__shared_weak_count *)((ulong)local_e0 >> 1 & 0x7f);
          plVar15 = (long *)((ulong)&local_e0 | 1);
          if (((ulong)local_e0 & 1) != 0) {
            p_Var3 = local_d8;
            plVar15 = local_d0;
          }
          FUN_00334840(&PTR_s_GuardianMapDataMgr_005267b0,3,
                       "{}: Guardian changed to a transient guardian. previous: {}, transient: {}",
                       0x49,"UpdateSpatialAnchorData",0x17,pvVar1,p_Var2,plVar15,p_Var3);
          if (((ulong)local_e0 & 1) != 0) {
            operator_delete(local_d0);
          }
          if (((ulong)local_a0 & 1) != 0) {
            operator_delete(local_90);
          }
        }
        (**(code **)(*(long *)param_1[0x17] + 0x98))();
      }
      uVar23 = (ulong)local_e8;
      if ((local_148 != (__shared_weak_count *)0x0) &&
         (lVar20 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar20 == 0)) {
        (**(code **)(*(long *)local_148 + 0x10))(local_148);
        std::__ndk1::__shared_weak_count::__release_weak(local_148);
      }
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      uVar22 = 1;
      goto LAB_0032e4f0;
    }
    (**(code **)(*param_1 + 0x150))(&local_e0,param_1);
    if (local_e0 == (long *)0x0) {
      FUN_002ca5f0(&local_a0,"nullptr");
    }
    else {
      local_c0 = local_e0;
      local_b8 = FUN_003336b4;
      fmt::v8::vformat(&local_a0,"{}",2,0xf,&local_c0);
    }
    if ((DAT_005267c0 & 0xe) != 0) {
      FUN_0032a270(&local_c0,&local_e0);
      bVar11 = ((ulong)local_c0 & 1) != 0;
      pvVar1 = (void *)((ulong)&local_c0 | 1);
      if (bVar11) {
        pvVar1 = local_b0;
      }
      pcVar4 = (code *)((ulong)local_c0 >> 1 & 0x7f);
      if (bVar11) {
        pcVar4 = local_b8;
      }
      p_Var2 = (__shared_weak_count *)((ulong)local_a0 >> 1 & 0x7f);
      pvVar9 = (void *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        p_Var2 = local_98;
        pvVar9 = local_90;
      }
      FUN_0033406c(&PTR_s_GuardianMapDataMgr_005267b0,2,
                   "No guardian can be found or placed this frame. Active guardian: {}\n{}",0x45,
                   pvVar1,pcVar4,pvVar9,p_Var2);
      if (((ulong)local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
    }
    FUN_002ca5f0(local_138,"spatial anchor/active guardian");
    FUN_0032a270(&local_c0,&local_e0);
    pvVar1 = (void *)((ulong)&local_c0 | 1);
    if (((ulong)local_c0 & 1) != 0) {
      pvVar1 = local_b0;
    }
    FUN_002fd018(local_138,pvVar1);
    if (((ulong)local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_138[0] & 1) != 0) {
      operator_delete(local_128);
    }
    uVar23 = (ulong)local_e8;
    if (((ulong)local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    p_Var2 = local_d8;
    if ((local_d8 != (__shared_weak_count *)0x0) &&
       (lVar20 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar20 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  else {
LAB_0032e4e8:
    uVar23 = (ulong)local_e8;
  }
  uVar22 = 0;
LAB_0032e4f0:
  if ((local_f0 != (__shared_weak_count *)0x0) &&
     (lVar20 = FUN_005061a0(0xffffffffffffffff,local_f0 + 8), lVar20 == 0)) {
    (**(code **)(*(long *)local_f0 + 0x10))(local_f0);
    std::__ndk1::__shared_weak_count::__release_weak(local_f0);
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
    return uVar22 | uVar23 << 8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

