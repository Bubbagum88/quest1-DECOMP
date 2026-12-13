// libguardian.so  0041df00  depth=0
// refs "(guardian) != nullptr"
// refs "getClosestGuardian"
// refs "{} anchor: {} trackable: {} active: {} dist: {} roomscale: {} guardian: {}"

/* OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian(OVR::Vector3<float> const&,
   bool) */

void OVR::Guardian::SpatialAnchorGuardianContainer::getClosestGuardian
               (Vector3 *param_1,bool param_2)

{
  __shared_weak_count *this;
  byte bVar1;
  long lVar2;
  undefined8 *puVar3;
  byte in_w2;
  float fVar4;
  long *in_x8;
  long lVar5;
  __shared_weak_count *this_00;
  Vector3 *pVVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  ulong in_d1;
  float in_s2;
  undefined1 auVar10 [16];
  
  puVar3 = (undefined8 *)(ulong)param_2;
  if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,void_const*>
              (PTR_channel_00523258,5,"{} {} active: {}",0x10,"getClosestGuardian",0x12,in_w2 & 1,
               *(undefined8 *)(param_1 + 0xd0));
  }
  *in_x8 = 0;
  in_x8[1] = 0;
  pVVar6 = *(Vector3 **)(param_1 + 0x10);
  if (pVVar6 != param_1 + 8) {
    fVar4 = 3.4028235e+38;
    do {
      fVar8 = (float)in_d1;
      if (*(SpatialAnchor **)(pVVar6 + 0x10) == (SpatialAnchor *)0x0) {
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(anchor) != nullptr",&DAT_00232a58,0);
      }
      bVar1 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pVVar6 + 0x10));
      lVar2 = *(long *)(*(long *)(pVVar6 + 0x10) + 0x30);
      this = *(__shared_weak_count **)(*(long *)(pVVar6 + 0x10) + 0x38);
      if (this != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this + 8);
      }
      if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(guardian) != nullptr",&DAT_00232a58,0);
      }
      lVar5 = *(long *)(param_1 + 0xd0);
      if (*(char *)(lVar2 + 0x91) == '\0') {
        fVar7 = (float)FUN_002d1ec8(lVar2 + 0xcc,lVar2 + 0x14);
        fVar7 = (fVar7 + (float)*(undefined8 *)(lVar2 + 0xdc)) - (float)*puVar3;
        fVar8 = (fVar8 + (float)((ulong)*(undefined8 *)(lVar2 + 0xdc) >> 0x20)) -
                (float)((ulong)*puVar3 >> 0x20);
        fVar9 = (in_s2 + *(float *)(lVar2 + 0xe4)) - *(float *)(puVar3 + 1);
      }
      else {
        in_s2 = *(float *)(lVar2 + 0x38);
        fVar7 = (float)*(undefined8 *)(lVar2 + 0x30) - (float)*puVar3;
        fVar8 = (float)((ulong)*(undefined8 *)(lVar2 + 0x30) >> 0x20) -
                (float)((ulong)*puVar3 >> 0x20);
        fVar9 = in_s2 - *(float *)(puVar3 + 1);
      }
      in_d1 = (ulong)(uint)(fVar9 * fVar9);
      fVar8 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar9 * fVar9);
      if (4 < (*(uint *)(PTR_channel_00523258 + 0x10) & 0xf)) {
        auVar10 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pVVar6 + 0x10));
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,bool,bool,double,bool,void_const*>
                  ((double)fVar8,PTR_channel_00523258,5,
                   "{} anchor: {} trackable: {} active: {} dist: {} roomscale: {} guardian: {}",0x4a
                   ,"getClosestGuardian",0x12,auVar10._0_8_,auVar10._8_8_,bVar1 & 1,lVar2 == lVar5,
                   *(undefined1 *)(lVar2 + 0x91),lVar2);
      }
      if ((((lVar2 == lVar5 & in_w2) == 0) && (((bVar1 ^ 1) & 1) == 0)) &&
         ((fVar8 < fVar4 || (*in_x8 == 0)))) {
        if (this != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this + 8);
        }
        this_00 = (__shared_weak_count *)in_x8[1];
        *in_x8 = lVar2;
        in_x8[1] = (long)this;
        fVar4 = fVar8;
        if ((this_00 != (__shared_weak_count *)0x0) &&
           (lVar2 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar2 == 0)) {
          (**(code **)(*(long *)this_00 + 0x10))(this_00);
          std::__ndk1::__shared_weak_count::__release_weak(this_00);
        }
      }
      if ((this != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      pVVar6 = *(Vector3 **)(pVVar6 + 8);
    } while (pVVar6 != param_1 + 8);
  }
  return;
}

