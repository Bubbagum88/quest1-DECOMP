// libguardian.so  0042b7bc  depth=2
// calls placeSurfaceAnchor
// calls updateSurfaceAnchor

/* OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface(long, XrSpace_T*, XrSpace_T*,
   XrSession_T*, OVR::Guardian::SurfaceData const&) */

void OVR::Guardian::SpatialAnchorSurfaceContainer::addSurface
               (long param_1,XrSpace_T *param_2,XrSpace_T *param_3,XrSession_T *param_4,
               SurfaceData *param_5)

{
  undefined4 *puVar1;
  long lVar2;
  __shared_weak_count *this;
  long *plVar3;
  int iVar4;
  XrSpace_T *pXVar5;
  ulong uVar6;
  long in_x5;
  undefined8 *in_x8;
  __shared_weak_count *this_00;
  ulong uVar7;
  long lVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long local_158;
  __shared_weak_count *local_150;
  long local_148;
  __shared_weak_count *local_140;
  SurfaceData *local_138;
  long *local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined1 auStack_f0 [64];
  long *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0042b81c to 0052b8bf has its CatchHandler @ 0042b81c
                       catch() { ... } // from try @ 0042b81c with catch @ 0042b81c
                       catch() { ... } // from try @ 0042b8d8 with catch @ 0042b81c
                       catch() { ... } // from try @ 0042b940 with catch @ 0042b81c */
  uVar7 = (*(long *)(in_x5 + 0x10) - *(long *)(in_x5 + 8) >> 2) * -0x5555555555555555;
  local_138 = param_5;
  if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,unsigned_long>
              (PTR_channel_00523308,5,"{} Adding new surface with id: {} surface points: {}",0x34,
               "addSurface",10,*(undefined4 *)(in_x5 + 4),uVar7);
  }
  if (uVar7 < 2) {
    if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
      ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
                (PTR_channel_00523308,1,
                 "{} Failed to add surface with invalid surfacePoints. size: {}",0x3d,"addSurface",
                 10,uVar7);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
    goto LAB_0042bc04;
  }
  if (*(uint *)(in_x5 + 4) == 0) {
    placeSurfaceAnchor(param_1,param_2,(XrSession_T **)param_3,(SurfaceData *)&local_138);
  }
  else {
                    /* try { // try from 0042b8c0 to 0052b8d7 has its CatchHandler @ 0042ba08 */
                    /* try { // try from 0042b8d8 to 0052b92f has its CatchHandler @ 0042b81c */
    updateSurfaceAnchor((uint)param_1,(ulong)*(uint *)(in_x5 + 4),param_2,(XrSession_T **)param_3,
                        (SurfaceData *)&local_138);
  }
  plVar3 = local_b0;
  this_00 = (__shared_weak_count *)CONCAT44(uStack_a4,uStack_a8);
  if (local_b0 == (long *)0x0) {
    if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
                    /* catch() { ... } // from try @ 0042bab4 with catch @ 0042bb38 */
      FUN_00333f78(PTR_channel_00523308,1,"{} Failed to place new anchor ",0x1e,"addSurface",10);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    FUN_00428cec(&local_148,&local_b0);
    auVar12 = (**(code **)(*plVar3 + 0x18))(plVar3);
    *(undefined1 (*) [16])(local_148 + 0x40) = auVar12;
                    /* try { // try from 0042b930 to 0052b93f has its CatchHandler @ 0042ba00 */
    auVar13 = (**(code **)(*plVar3 + 0x18))(plVar3);
    auVar12._8_8_ = DAT_005429e8;
    auVar12._0_8_ = DAT_005429e0;
                    /* try { // try from 0042b940 to 0052ba43 has its CatchHandler @ 0042b81c */
    if (auVar13 == auVar12) {
LAB_0042b988:
      FUN_002db334(local_148 + 0x20,uVar7);
      lVar8 = local_148;
      FUN_002cec8c(&local_b0,local_148 + 0x50);
      uStack_a4 = *(undefined4 *)(lVar8 + 0x60);
      local_94 = *(undefined4 *)(lVar8 + 100);
      uStack_84 = *(undefined4 *)(lVar8 + 0x68);
      uStack_128 = CONCAT44(uStack_a4,uStack_a8);
      uStack_118 = CONCAT44(local_94,uStack_98);
      uStack_108 = CONCAT44(uStack_84,uStack_88);
      local_130 = local_b0;
      uStack_120 = uStack_a0;
      local_110 = local_90;
      uStack_f8 = uStack_78;
      uStack_100 = uStack_80;
      FUN_003493f4(auStack_f0,&local_130);
      if (0 < (int)uVar7) {
        lVar8 = 0;
        plVar10 = local_b0;
        uVar11 = uStack_a0;
        do {
                    /* catch() { ... } // from try @ 0042b930 with catch @ 0042ba00 */
                    /* catch() { ... } // from try @ 0042b8c0 with catch @ 0042ba08 */
          uVar9 = FUN_002e4894(auStack_f0,*(long *)(local_148 + 8) + lVar8);
          puVar1 = (undefined4 *)(*(long *)(local_148 + 0x20) + lVar8);
          lVar8 = lVar8 + 0xc;
          *puVar1 = uVar9;
          puVar1[1] = (int)plVar10;
          puVar1[2] = (int)uVar11;
        } while (((uVar7 & 0xffffffff) * 2 + (uVar7 & 0xffffffff)) * 4 - lVar8 != 0);
      }
      local_158 = local_148;
      local_150 = local_140;
      if (local_140 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_140 + 8);
      }
                    /* try { // try from 0042ba44 to 0052bab3 has its CatchHandler @ 0042ba44
                       catch() { ... } // from try @ 0042ba44 with catch @ 0042ba44
                       catch() { ... } // from try @ 0042babc with catch @ 0042ba44 */
      (**(code **)(*plVar3 + 0x58))(plVar3,&local_158);
      this = local_150;
      if ((local_150 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_150 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      iVar4 = *(int *)(in_x5 + 4);
      if (iVar4 == 0) {
        iVar4 = genNewSurfaceId((SpatialAnchorSurfaceContainer *)param_1);
      }
      *(int *)(local_148 + 4) = iVar4;
                    /* try { // try from 0042bab4 to 0052babb has its CatchHandler @ 0042bb38 */
      if (4 < (*(uint *)(PTR_channel_00523308 + 0x10) & 0xf)) {
                    /* try { // try from 0042babc to 0052bb73 has its CatchHandler @ 0042ba44 */
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,void_const*,long,unsigned_long>
                  (PTR_channel_00523308,5,
                   "{} Finished adding new surface {} with id: {} surface points: {}",0x40,
                   "addSurface",10,local_148,*(undefined4 *)(local_148 + 4),
                   (*(long *)(local_148 + 0x10) - *(long *)(local_148 + 8) >> 2) *
                   -0x5555555555555555);
      }
      *in_x8 = plVar3;
      in_x8[1] = this_00;
      this_00 = (__shared_weak_count *)0x0;
    }
    else {
      pXVar5 = (XrSpace_T *)(**(code **)(*plVar3 + 0x20))(plVar3);
      uVar6 = getTransformBaseSpaceFromTargetSpace
                        ((XrSpace_T *)param_4,pXVar5,(long)param_2,(Pose *)(local_148 + 0x50));
      if ((uVar6 & 1) != 0) goto LAB_0042b988;
      if ((PTR_channel_00523308[0x10] & 0xf) != 0) {
                    /* try { // try from 0042bb74 to 0052bbb3 has its CatchHandler @ 0042bb74
                       catch() { ... } // from try @ 0042bb74 with catch @ 0042bb74
                       catch() { ... } // from try @ 0042bbd0 with catch @ 0042bb74
                       catch() { ... } // from try @ 0042bc88 with catch @ 0042bb74
                       catch() { ... } // from try @ 0042bd14 with catch @ 0042bb74 */
        FUN_00333f78(PTR_channel_00523308,1,"{} Failed to locate new anchor after placement. ",0x30,
                     "addSurface",10);
      }
      SpatialAnchorContainer::removeAnchorUuid
                ((SpatialAnchorContainer *)param_1,(XrSession_T *)param_5,(Uuid *)(local_148 + 0x40)
                );
      *in_x8 = 0;
      in_x8[1] = 0;
    }
                    /* try { // try from 0042bbb4 to 0052bbbf has its CatchHandler @ 0042bdcc */
    if ((local_140 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar8 == 0)) {
                    /* try { // try from 0042bbc8 to 0052bbcf has its CatchHandler @ 0042bd94 */
      (**(code **)(*(long *)local_140 + 0x10))(local_140);
                    /* try { // try from 0042bbd0 to 0052bc7b has its CatchHandler @ 0042bb74 */
      std::__ndk1::__shared_weak_count::__release_weak(local_140);
    }
  }
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
LAB_0042bc04:
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

