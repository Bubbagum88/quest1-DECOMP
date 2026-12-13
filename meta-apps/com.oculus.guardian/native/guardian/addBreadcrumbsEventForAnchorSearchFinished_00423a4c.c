// libguardian.so  00423a4c  depth=0
// calls FUN_002eb95c
// refs "Guardian Roomscale"
// refs "Guardian Stationary"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/SpatialAnchor/SpatialAnchorPipeline.cpp"

/* OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForAnchorSearchFinished(std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> > >) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::addBreadcrumbsEventForAnchorSearchFinished
          (SpatialAnchorPipeline *this,long *param_2)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  char *pcVar5;
  byte bVar6;
  undefined *puVar7;
  undefined *puVar8;
  __shared_weak_count *p_Var9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  byte local_170 [16];
  void *local_160;
  byte local_158 [16];
  void *local_148;
  char *local_140;
  __shared_weak_count *local_138;
  long *local_130;
  __shared_weak_count *local_128;
  long *local_120;
  __shared_weak_count *local_118;
  undefined8 local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_e0 [16];
  void *local_d0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  undefined8 *local_b0;
  undefined *local_a8;
  char *local_a0;
  undefined8 *local_90;
  undefined *puStack_88;
  char *local_80;
  undefined *local_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  fmt::v8::vformat(local_c8,"Finished Anchor Search - locatable Anchors:\n",0x2c,0,&local_90);
  local_90 = (undefined8 *)(param_2[1] - *param_2 >> 4);
  puStack_88 = (undefined *)0x0;
  fmt::v8::vformat(local_e0,"Finished Anchor Search - {} locatable Anchors: ",0x2f,4,&local_90);
  puVar8 = PTR_channel_005232d0;
  puVar7 = PTR_FUN_005230f0;
  local_f8 = 0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  local_110 = 0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  puVar11 = (undefined8 *)*param_2;
  puVar3 = (undefined8 *)param_2[1];
  if (puVar11 != puVar3) {
    puVar12 = puVar11;
    do {
      if (4 < (*(uint *)(puVar8 + 0x10) & 0xf)) {
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (puVar8,5,"{}",2,*puVar11,puVar11[1]);
      }
      local_a8 = puVar7;
      local_b0 = puVar12;
      fmt::v8::vformat(&local_90,"{}, ",4,0xf,&local_b0);
      puVar1 = (undefined *)((ulong)local_90 >> 1 & 0x7f);
      pcVar5 = (char *)((ulong)&local_90 | 1);
      if (((ulong)local_90 & 1) != 0) {
        puVar1 = puStack_88;
        pcVar5 = local_80;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_e0,pcVar5,(ulong)puVar1);
      if (((ulong)local_90 & 1) != 0) {
        operator_delete(local_80);
      }
      (**(code **)(**(long **)(this + 0x10) + 0x68))(&local_120,*(long **)(this + 0x10),puVar11);
      (**(code **)(**(long **)(this + 0x18) + 0x68))(&local_130,*(long **)(this + 0x18),puVar11);
      if (local_120 == (long *)0x0) {
        if (local_130 != (long *)0x0) {
          (**(code **)(*local_130 + 0x30))(&local_140);
          if (local_140 != (char *)0x0) {
            puStack_88 = puVar7;
            local_80 = local_140;
            local_78 = PTR_FUN_005231b0;
            local_90 = puVar12;
            fmt::v8::vformat(&local_b0,"{}, {} - (couch:0, desk:1, wall:4, other:5)\n",0x2c,0xff,
                             &local_90);
            puVar1 = (undefined *)((ulong)local_b0 >> 1 & 0x7f);
            pcVar5 = (char *)((ulong)&local_b0 | 1);
            if (((ulong)local_b0 & 1) != 0) {
              puVar1 = local_a8;
              pcVar5 = local_a0;
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (local_c8,pcVar5,(ulong)puVar1);
            if (((ulong)local_b0 & 1) != 0) {
              operator_delete(local_a0);
            }
            FUN_002debcc(local_170,puVar11);
            SurfaceAnchor::SurfaceAnchor
                      ((SurfaceAnchor *)&local_90,local_170,*(undefined4 *)local_140);
            if (local_108 < local_100) {
              local_108[2] = local_80;
              local_108[1] = puStack_88;
              *local_108 = local_90;
              puStack_88 = (undefined *)0x0;
              local_80 = (char *)0x0;
              local_90 = (undefined8 *)0x0;
              *(undefined4 *)(local_108 + 3) = local_78._0_4_;
              pvVar2 = local_160;
              local_108 = local_108 + 4;
              bVar6 = local_170[0];
            }
            else {
              std::__ndk1::
              vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
              ::__push_back_slow_path<OVR::Guardian::SurfaceAnchor>
                        ((vector<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                          *)&local_110,(SurfaceAnchor *)&local_90);
              pvVar2 = local_160;
              bVar6 = local_170[0];
              if (((ulong)local_90 & 1) != 0) {
                operator_delete(local_80);
                pvVar2 = local_160;
                bVar6 = local_170[0];
              }
            }
            goto joined_r0x00423dc4;
          }
          goto LAB_00423dd0;
        }
      }
      else {
        (**(code **)(*local_120 + 0x28))(&local_140);
        if (local_140 != (char *)0x0) {
          puStack_88 = puVar7;
          local_80 = "Guardian Stationary";
          if (local_140[0x91] != '\0') {
            local_80 = "Guardian Roomscale";
          }
          local_78 = (undefined *)0x0;
          local_90 = puVar12;
          fmt::v8::vformat(&local_b0,"{}, {}\n",7,0xcf,&local_90);
          puVar1 = (undefined *)((ulong)local_b0 >> 1 & 0x7f);
          pcVar5 = (char *)((ulong)&local_b0 | 1);
          if (((ulong)local_b0 & 1) != 0) {
            puVar1 = local_a8;
            pcVar5 = local_a0;
          }
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                    (local_c8,pcVar5,(ulong)puVar1);
          if (((ulong)local_b0 & 1) != 0) {
            operator_delete(local_a0);
          }
          FUN_002debcc(local_158,puVar11);
          GuardianAnchor::GuardianAnchor((GuardianAnchor *)&local_90,local_158,local_140[0x91]);
          if (local_f0 < local_e8) {
            local_f0[2] = local_80;
            local_f0[1] = puStack_88;
            *local_f0 = local_90;
            puStack_88 = (undefined *)0x0;
            local_80 = (char *)0x0;
            local_90 = (undefined8 *)0x0;
            *(undefined1 *)(local_f0 + 3) = local_78._0_1_;
            pvVar2 = local_148;
            local_f0 = local_f0 + 4;
            bVar6 = local_158[0];
          }
          else {
            std::__ndk1::
            vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
            ::__push_back_slow_path<OVR::Guardian::GuardianAnchor>
                      ((vector<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                        *)&local_f8,(GuardianAnchor *)&local_90);
            pvVar2 = local_148;
            bVar6 = local_158[0];
            if (((ulong)local_90 & 1) != 0) {
              operator_delete(local_80);
              pvVar2 = local_148;
              bVar6 = local_158[0];
            }
          }
joined_r0x00423dc4:
          if ((bVar6 & 1) != 0) {
            operator_delete(pvVar2);
          }
        }
LAB_00423dd0:
        p_Var9 = local_138;
        if ((local_138 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar10 == 0)) {
          (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
      }
      p_Var9 = local_128;
      if ((local_128 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      p_Var9 = local_118;
      if ((local_118 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      puVar11 = puVar11 + 2;
      puVar12 = puVar12 + 2;
    } while (puVar3 != puVar11);
  }
  pvVar2 = (void *)((ulong)local_e0 | 1);
  if (((byte)local_e0[0] & 1) != 0) {
    pvVar2 = local_d0;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/SpatialAnchor/SpatialAnchorPipeline.cpp"
               ,&DAT_002184c4,pvVar2);
  FUN_002eb95c(local_c8);
  std::__ndk1::
  __vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>::
  ~__vector_base((__vector_base<OVR::Guardian::SurfaceAnchor,std::__ndk1::allocator<OVR::Guardian::SurfaceAnchor>>
                  *)&local_110);
  std::__ndk1::
  __vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
  ::~__vector_base((__vector_base<OVR::Guardian::GuardianAnchor,std::__ndk1::allocator<OVR::Guardian::GuardianAnchor>>
                    *)&local_f8);
  if (((byte)local_e0[0] & 1) != 0) {
    operator_delete(local_d0);
  }
  if (((byte)local_c8[0] & 1) != 0) {
    operator_delete(local_b8);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

