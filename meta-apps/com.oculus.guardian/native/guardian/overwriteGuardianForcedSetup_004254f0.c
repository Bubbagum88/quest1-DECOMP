// libguardian.so  004254f0  depth=0
// calls getActiveGuardian
// calls setActiveGuardian
// refs "(activeGuardian) != nullptr"
// refs "activeGuardian->anchorUuid == uuid"
// refs "activeGuardian->anchorUuid"
// refs "{} Attempted to overwrite guardian for nonexistent anchor {}"
// refs "{} Overwriting guardian data for anchor {}"
// refs "{} This function should only be used for the active guardian."
// refs "{} assumes there is an active guardian set."

/* OVR::Guardian::SpatialAnchorPipeline::overwriteGuardianForcedSetup(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorPipeline::overwriteGuardianForcedSetup
               (SpatialAnchorPipeline *param_1,long param_2,void *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long extraout_x8;
  long lVar6;
  void *extraout_x9;
  void *pvVar7;
  void *extraout_x10;
  void *pvVar8;
  long extraout_x11;
  undefined1 auStack_b8 [8];
  __shared_weak_count *local_b0;
  undefined1 auStack_a8 [8];
  __shared_weak_count *local_a0;
  long local_98;
  __shared_weak_count *local_90;
  long *local_88;
  __shared_weak_count *local_80;
  long local_78;
  void *pvStack_70;
  char *local_68;
  long lStack_60;
  void *local_58;
  char *pcStack_50;
  long local_48;
  void *pvStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  local_78 = param_2;
  pvStack_70 = param_3;
  FUN_002ca5f0(&local_68,"overwriteGuardianForcedSetup");
  uVar4 = FUN_004215cc(uVar1,5,&local_68);
  if (((ulong)local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if ((uVar4 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0x10) + 0x68))
              (&local_88,*(long **)(param_1 + 0x10),&local_78);
    if (local_88 != (long *)0x0) {
      if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
        FUN_00334164(PTR_channel_005232d0,5,"{} Overwriting guardian data for anchor {}",0x2a,
                     "overwriteGuardianForcedSetup",0x1c,local_78,pvStack_70);
      }
      getActiveGuardian();
      if (local_98 == 0) {
        arvr::logging::detail::
        CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
        fmtAndLogFatal<char_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                  (1,"(activeGuardian) != nullptr","{} assumes there is an active guardian set.",
                   0x2b,"overwriteGuardianForcedSetup",0x1c);
        lVar6 = extraout_x8;
        pvVar7 = extraout_x9;
        pvVar8 = extraout_x10;
        lVar5 = extraout_x11;
      }
      else {
        lVar5 = *(long *)(local_98 + 0xa0);
        pvVar8 = *(void **)(local_98 + 0xa8);
        lVar6 = local_78;
        pvVar7 = pvStack_70;
        if ((lVar5 == local_78) && (pvVar8 == pvStack_70)) {
          (**(code **)(*local_88 + 0x78))();
          plVar3 = local_88;
          FUN_0041fe34(auStack_a8,&local_68,param_4);
          (**(code **)(*plVar3 + 0x50))(plVar3,auStack_a8);
          if ((local_a0 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
            std::__ndk1::__shared_weak_count::__release_weak(local_a0);
          }
          (**(code **)(*local_88 + 0x28))(auStack_b8);
          setActiveGuardian(param_1,auStack_b8);
          if ((local_b0 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)local_b0 + 0x10))(local_b0);
            std::__ndk1::__shared_weak_count::__release_weak(local_b0);
          }
          if ((local_90 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)local_90 + 0x10))(local_90);
            std::__ndk1::__shared_weak_count::__release_weak(local_90);
          }
          goto LAB_00425704;
        }
      }
      local_68 = "activeGuardian->anchorUuid";
      pcStack_50 = "uuid";
      lStack_60 = lVar5;
      local_58 = pvVar8;
      local_48 = lVar6;
      pvStack_40 = pvVar7;
      arvr::logging::detail::
      CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
      fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                ("activeGuardian->anchorUuid == uuid",&local_68,
                 "{} This function should only be used for the active guardian.",0x3d,"operator()",
                 10);
      goto LAB_004257c4;
    }
    if ((*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf) != 0) {
      FUN_00334164(PTR_channel_005232d0,1,
                   "{} Attempted to overwrite guardian for nonexistent anchor {}",0x3c,
                   "overwriteGuardianForcedSetup",0x1c,local_78,pvStack_70);
    }
LAB_00425704:
    if ((local_80 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_80 + 0x10))(local_80);
      std::__ndk1::__shared_weak_count::__release_weak(local_80);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_004257c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

