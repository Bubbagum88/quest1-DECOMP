// libguardian.so  0041d9e0  depth=0
// refs "removeOverlappingGuardians"
// refs "{} Removing overlapping guardian: {}"

/* WARNING: Type propagation algorithm not settling */
/* OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::removeOverlappingGuardians
          (SpatialAnchorGuardianContainer *this,XrSession_T **param_1)

{
  SpatialAnchor *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar1;
  Uuid *pUVar2;
  undefined4 uVar3;
  undefined *puVar4;
  Uuid *pUVar5;
  ulong uVar6;
  long lVar7;
  SpatialAnchorGuardianContainer *pSVar8;
  undefined1 auVar9 [16];
  void *local_e8;
  void *local_e0;
  Uuid *local_d0;
  Uuid *local_c8;
  Uuid *local_c0;
  void *local_b8;
  void *local_b0;
  undefined1 local_a0 [2] [16];
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  if (*(long *)(this + 0xd0) != 0) {
    if (*(char *)(*(long *)(this + 0xd0) + 0x91) == '\0') {
      FUN_003b2990((Uuid *)local_a0);
    }
    OrientedBox2d::GetCornerPoints();
    puVar4 = PTR_channel_00523258;
    uVar3 = DAT_00233600;
    local_d0 = (Uuid *)0x0;
    local_c8 = (Uuid *)0x0;
    local_c0 = (Uuid *)0x0;
    pSVar8 = *(SpatialAnchorGuardianContainer **)(this + 0x10);
    if (pSVar8 != this + 8) {
      do {
        this_00 = *(SpatialAnchor **)(pSVar8 + 0x10);
        this_01 = *(__shared_weak_count **)(pSVar8 + 0x18);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this_01 + 8);
        }
        if (this_00 == (SpatialAnchor *)0x0) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"(anchor) != nullptr",&DAT_00232a58,0);
        }
        uVar6 = SpatialAnchor::isCurrentlyTrackable(this_00);
        lVar7 = *(long *)(this_00 + 0x30);
        this_02 = *(__shared_weak_count **)(this_00 + 0x38);
        if (this_02 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this_02 + 8);
        }
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0041de20 with catch @ 0041dcd0 */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"(compare) != nullptr",&DAT_00232a58,0);
        }
        if (((uVar6 & 1) != 0) && (lVar7 != *(long *)(this + 0xd0))) {
          if (*(char *)(lVar7 + 0x91) == '\0') {
            FUN_003b2990((Uuid *)local_a0,lVar7);
            OrientedBox2d::GetCornerPoints();
          }
          else {
            OrientedBox2d::GetCornerPoints();
          }
          uVar6 = FUN_0032fa08(uVar3,lVar7 + 0x48,&local_b8);
          if ((uVar6 & 1) == 0) {
            uVar6 = FUN_0032fa08(uVar3,*(long *)(this + 0xd0) + 0x48,&local_e8);
            if ((uVar6 & 1) != 0) goto LAB_0041db1c;
          }
          else {
LAB_0041db1c:
            auVar9 = SpatialAnchor::getUuid(this_00);
            local_a0[0] = auVar9;
            if (4 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
              FUN_00334164(puVar4,5,"{} Removing overlapping guardian: {}",0x24,
                           "removeOverlappingGuardians",0x1a,auVar9._0_8_,auVar9._8_8_);
            }
            if (local_c8 == local_c0) {
              std::__ndk1::
              vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
              ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                        ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                          *)&local_d0,(Uuid *)local_a0);
            }
            else {
              *(undefined1 (*) [16])local_c8 = local_a0[0];
              local_c8 = local_c8 + 0x10;
            }
          }
          if (local_e8 != (void *)0x0) {
            local_e0 = local_e8;
            operator_delete(local_e8);
          }
        }
        if (this_02 != (__shared_weak_count *)0x0) {
          lVar7 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
          if (lVar7 == 0) {
            (**(code **)(*(long *)this_02 + 0x10))(this_02);
            std::__ndk1::__shared_weak_count::__release_weak(this_02);
          }
        }
        if (this_01 != (__shared_weak_count *)0x0) {
          lVar7 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
          if (lVar7 == 0) {
            (**(code **)(*(long *)this_01 + 0x10))(this_01);
            std::__ndk1::__shared_weak_count::__release_weak(this_01);
          }
        }
        pUVar5 = local_c8;
        pSVar8 = *(SpatialAnchorGuardianContainer **)(pSVar8 + 8);
        pUVar2 = local_d0;
      } while (pSVar8 != this + 8);
      for (; pUVar2 != pUVar5; pUVar2 = pUVar2 + 0x10) {
        SpatialAnchorContainer::removeAnchorUuid((SpatialAnchorContainer *)this,*param_1,pUVar2);
      }
    }
    if (local_d0 != (Uuid *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

