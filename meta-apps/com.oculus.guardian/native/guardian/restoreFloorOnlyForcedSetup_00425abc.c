// libguardian.so  00425abc  depth=0
// calls getActiveGuardian
// calls getPreviousGuardian
// calls setActiveGuardian
// calls setPreviousGuardian
// refs "{}:{} Previous gaurdian is not set. Nothing to do. activeGuardian: {}"

/* OVR::Guardian::SpatialAnchorPipeline::restoreFloorOnlyForcedSetup() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::restoreFloorOnlyForcedSetup(SpatialAnchorPipeline *this)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  __shared_weak_count *local_58;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 00425ad0 to 00525ae3 has its CatchHandler @ 00425b38 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00425ae4 to 00525b5f has its CatchHandler @ 00425888 */
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(&local_50,"restoreFloorOnlyForcedSetup");
  uVar3 = FUN_004215cc(uVar1,5,&local_50);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x10) + 0x148))();
                    /* catch() { ... } // from try @ 00425a78 with catch @ 00425b34 */
    getPreviousGuardian();
                    /* catch() { ... } // from try @ 00425ad0 with catch @ 00425b38 */
                    /* catch() { ... } // from try @ 00425ab0 with catch @ 00425b3c */
                    /* catch() { ... } // from try @ 00425a30 with catch @ 00425b40 */
    getActiveGuardian();
    if (CONCAT71(uStack_4f,local_50) == 0) {
      if (4 < (*(uint *)(PTR_channel_005232d0 + 0x10) & 0xf)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
                  (PTR_channel_005232d0,5,
                   "{}:{} Previous gaurdian is not set. Nothing to do. activeGuardian: {}",0x45,
                   "restoreFloorOnlyForcedSetup",0x1b,0x239,local_60);
      }
    }
    else {
      local_70 = 0;
      uStack_68 = 0;
      setActiveGuardian(this,&local_70);
      local_80 = 0;
      uStack_78 = 0;
                    /* try { // try from 00425b60 to 00525d03 has its CatchHandler @ 00425b60
                       catch() { ... } // from try @ 00425b60 with catch @ 00425b60
                       catch() { ... } // from try @ 00425db4 with catch @ 00425b60 */
      setPreviousGuardian(this,&local_80);
    }
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_58 + 0x10))(local_58);
      std::__ndk1::__shared_weak_count::__release_weak(local_58);
    }
    if ((local_48 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_48 + 0x10))(local_48);
      std::__ndk1::__shared_weak_count::__release_weak(local_48);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

