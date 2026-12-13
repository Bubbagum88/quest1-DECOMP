// libguardian.so  004148b8  depth=2
// calls FUN_002eb95c
// calls FUN_002ebe54

/* OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceSaveEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::handleSceneApiSpaceSaveEvent
          (SpatialAnchorContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar1;
  shared_ptr *psVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined *puVar6;
  ReceivedSpaceSaveDumpsysEvent *pRVar7;
  long lVar8;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar9;
  XrEventDataBuffer *pXVar10;
  __shared_weak_count *p_Var11;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar12;
  SpatialAnchor *pSVar13;
  list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
  *plVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  ReceivedSpaceSaveDumpsysEvent *local_c0;
  ReceivedSpaceSaveDumpsysEvent *local_b8;
  SpatialAnchor *local_b0;
  undefined *puStack_a8;
  void *local_a0;
  undefined1 local_90 [16];
  undefined1 local_80 [16];
  void *local_70;
  long local_68;
  
  puVar6 = PTR_channel_005231c0;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (4 < (*(uint *)(PTR_channel_005231c0 + 0x10) & 0xf)) {
    arvr::logging::log(5,*(char **)PTR_channel_005231c0,*(ulong *)(PTR_channel_005231c0 + 8),
                       "Received XR_TYPE_EVENT_SPATIAL_ENTITY_STORAGE_SAVE_RESULT_FB",0x3c);
  }
  pXVar10 = param_2 + 0x18;
  plVar12 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
              **)(this + 0x28);
  plVar1 = (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
            *)(this + 0x20);
  if (plVar12 == plVar1) {
LAB_00414954:
    if (plVar12 != plVar1) {
      psVar2 = (shared_ptr *)(plVar12 + 0x10);
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                    *)(this + 8),psVar2);
      local_90 = SpatialAnchor::getUuid(*(SpatialAnchor **)(plVar12 + 0x10));
      local_b0 = (SpatialAnchor *)local_90;
      puStack_a8 = PTR_FUN_005230f0;
      fmt::v8::vformat(local_80,"Received Space Save Event for {}",0x20,0xf,&local_b0);
      FUN_002eb95c(local_80);
      if ((local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      auVar16 = SpatialAnchor::getUuid(*(SpatialAnchor **)psVar2);
      local_90 = auVar16;
      FUN_002debcc(&local_b0,local_90);
      pRVar7 = operator_new(0x40);
      local_70 = local_a0;
      local_80._8_8_ = puStack_a8;
      puStack_a8 = (undefined *)0x0;
      local_a0 = (void *)0x0;
      local_80._0_8_ = local_b0;
      local_b0 = (SpatialAnchor *)0x0;
      ReceivedSpaceSaveDumpsysEvent::ReceivedSpaceSaveDumpsysEvent(pRVar7,local_80);
      local_b8 = pRVar7;
      if ((local_80._0_8_ & 1) != 0) {
        local_c0 = pRVar7;
        operator_delete(local_70);
        local_b8 = local_c0;
      }
      local_c0 = (ReceivedSpaceSaveDumpsysEvent *)0x0;
      FUN_002ebe54(&local_b8);
      pRVar7 = local_b8;
      local_b8 = (ReceivedSpaceSaveDumpsysEvent *)0x0;
      if (pRVar7 != (ReceivedSpaceSaveDumpsysEvent *)0x0) {
        (**(code **)(*(long *)pRVar7 + 8))();
      }
      FUN_00416640(&local_c0,0);
      if (((ulong)local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
        auVar16 = SpatialAnchor::getUuid(*(SpatialAnchor **)psVar2);
        FUN_00334164(PTR_channel_005231c0,5,"{} promoting transient anchor to persistent: {}",0x2f,
                     "handleSceneApiSpaceSaveEvent",0x1c,auVar16._0_8_,auVar16._8_8_);
      }
      if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
        local_80 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
        if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
          FUN_00334164(PTR_channel_005231c0,5,"{} Removing LRU anchor: {}",0x1a,
                       "handleSceneApiSpaceSaveEvent",0x1c,local_80._0_8_,local_80._8_8_);
        }
        (**(code **)(*(long *)this + 0x58))(this,param_1,local_80);
      }
      auVar16 = SpatialAnchor::getUuid(*(SpatialAnchor **)psVar2);
      if (4 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_005231c0,5,"Finished saving anchor: {}",0x1a,auVar16._0_8_,
                   auVar16._8_8_);
      }
      for (plVar12 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                       **)(this + 0x28); plVar9 = plVar1, plVar12 != plVar1;
          plVar12 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      **)(plVar12 + 8)) {
        pSVar13 = *(SpatialAnchor **)(plVar12 + 0x10);
        p_Var11 = *(__shared_weak_count **)(plVar12 + 0x18);
        if (p_Var11 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var11 + 8);
        }
        if (pSVar13 == (SpatialAnchor *)0x0) {
                    /* WARNING: Subroutine does not return */
          arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                    ((CheckFormatter<> *)0x1,"(anchor) != nullptr",&DAT_00232a58,0);
        }
        auVar15 = SpatialAnchor::getUuid(pSVar13);
        if (p_Var11 != (__shared_weak_count *)0x0) {
          lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var11 + 8);
          if (lVar8 == 0) {
            (**(code **)(*(long *)p_Var11 + 0x10))(p_Var11);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
          }
        }
        if (auVar16 == auVar15) {
          if (plVar12 != plVar1) {
            for (plVar14 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                             **)(plVar12 + 8); plVar9 = plVar12, plVar14 != plVar1;
                plVar14 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                            **)(plVar14 + 8)) {
              pSVar13 = *(SpatialAnchor **)(plVar14 + 0x10);
              p_Var11 = *(__shared_weak_count **)(plVar14 + 0x18);
              if (p_Var11 != (__shared_weak_count *)0x0) {
                FUN_00506170(1,p_Var11 + 8);
              }
              if (pSVar13 == (SpatialAnchor *)0x0) {
                    /* WARNING: Subroutine does not return */
                arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                          ((CheckFormatter<> *)0x1,"(anchor) != nullptr",&DAT_00232a58,0);
              }
              auVar15 = SpatialAnchor::getUuid(pSVar13);
              if (p_Var11 != (__shared_weak_count *)0x0) {
                lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var11 + 8);
                if (lVar8 == 0) {
                    /* try { // try from 00414cec to 00514cf7 has its CatchHandler @ 00414d64 */
                  (**(code **)(*(long *)p_Var11 + 0x10))(p_Var11);
                    /* try { // try from 00414cf8 to 00514d9b has its CatchHandler @ 00414c44 */
                  std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
                }
              }
              if (auVar15 != auVar16) {
                uVar3 = *(undefined8 *)(plVar14 + 0x10);
                uVar4 = *(undefined8 *)(plVar14 + 0x18);
                *(undefined8 *)(plVar14 + 0x10) = 0;
                *(undefined8 *)(plVar14 + 0x18) = 0;
                p_Var11 = *(__shared_weak_count **)(plVar12 + 0x18);
                *(undefined8 *)(plVar12 + 0x10) = uVar3;
                *(undefined8 *)(plVar12 + 0x18) = uVar4;
                if (p_Var11 != (__shared_weak_count *)0x0) {
                  lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var11 + 8);
                  if (lVar8 == 0) {
                    (**(code **)(*(long *)p_Var11 + 0x10))(p_Var11);
                    std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
                  }
                }
                plVar12 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                            **)(plVar12 + 8);
              }
            }
          }
          break;
        }
      }
      std::__ndk1::
      list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
      ::erase(plVar1,plVar9,plVar1);
      goto LAB_00414d60;
    }
  }
  else {
    do {
      if (*(long *)(*(long *)(plVar12 + 0x10) + 8) == *(long *)pXVar10) goto LAB_00414954;
      plVar12 = *(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  **)(plVar12 + 8);
    } while (plVar12 != plVar1);
  }
  getPersistentAnchorByHandle((XrSpace_T **)this);
  if ((SpatialAnchor *)local_80._0_8_ == (SpatialAnchor *)0x0) {
    if ((*(uint *)(puVar6 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00414c44 to 00514ceb has its CatchHandler @ 00414c44
                       catch() { ... } // from try @ 00414c44 with catch @ 00414c44
                       catch() { ... } // from try @ 00414cf8 with catch @ 00414c44 */
      arvr::logging::detail::LogFormatter<void_const*>::fmtAndLog<void_const*>
                ((LogFormatter<void_const*> *)PTR_channel_005231c0,1,
                 "Finished saving an anchor we have no record of: space {}",0x38,
                 *(undefined8 *)pXVar10);
    }
  }
  else if ((*(uint *)(puVar6 + 0x10) & 0xf) != 0) {
    auVar16 = SpatialAnchor::getUuid((SpatialAnchor *)local_80._0_8_);
    arvr::logging::detail::
    LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>::
    fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,void_const*>
              (PTR_channel_005231c0,1,
               "Finished saving an anchor already marked persistent: uuid: {}, space: {}",0x48,
               auVar16._0_8_,auVar16._8_8_,*(undefined8 *)pXVar10);
  }
  uVar3 = local_80._8_8_;
  if ((__shared_weak_count *)local_80._8_8_ != (__shared_weak_count *)0x0) {
    lVar8 = FUN_005061a0(0xffffffffffffffff,(__shared_weak_count *)(local_80._8_8_ + 8));
    if (lVar8 == 0) {
      (**(code **)(*(long *)uVar3 + 0x10))(uVar3);
      std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)uVar3);
    }
  }
LAB_00414d60:
                    /* catch() { ... } // from try @ 00414cec with catch @ 00414d64 */
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

