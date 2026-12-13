// libguardian.so  00420e50  depth=0
// calls FUN_002eb988
// refs "(guardianContainer_) != nullptr"

/* OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline(std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorGuardianContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorGuardianContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorSurfaceContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorSurfaceContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::RoomEntityContainerInterface,
   std::__ndk1::default_delete<OVR::Guardian::RoomEntityContainerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::PlaneTrackerInterface,
   std::__ndk1::default_delete<OVR::Guardian::PlaneTrackerInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::SpatialAnchorDiscoveryInterface,
   std::__ndk1::default_delete<OVR::Guardian::SpatialAnchorDiscoveryInterface> >,
   std::__ndk1::unique_ptr<OVR::Guardian::RoomRealignmentEstimatorInterface,
   std::__ndk1::default_delete<OVR::Guardian::RoomRealignmentEstimatorInterface> >,
   gsl::not_null<OVR::Guardian::IGuardianJSONHelper*>,
   gsl::not_null<OVR::Guardian::IGuardianGatekeeperAndSysPropMgr*>) */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::SpatialAnchorPipeline
          (SpatialAnchorPipeline *this,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
          undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,long param_8,long param_9)

{
  undefined *puVar1;
  GuardianBreadcrumbsHelperImpl *this_00;
  undefined8 uVar2;
  
  puVar1 = PTR_vtable_00522f90;
  this[8] = (SpatialAnchorPipeline)0x0;
  *(undefined **)this = puVar1 + 0x10;
  uVar2 = *param_2;
  *param_2 = 0;
  *(undefined8 *)(this + 0x10) = uVar2;
  uVar2 = *param_3;
  *param_3 = 0;
  *(undefined8 *)(this + 0x18) = uVar2;
  uVar2 = *param_4;
  *param_4 = 0;
  *(undefined8 *)(this + 0x20) = uVar2;
  uVar2 = *param_5;
  *param_5 = 0;
  *(undefined8 *)(this + 0x28) = uVar2;
  uVar2 = *param_6;
  *param_6 = 0;
  *(undefined8 *)(this + 0x30) = uVar2;
  uVar2 = *param_7;
  *param_7 = 0;
  *(undefined8 *)(this + 0x38) = uVar2;
  if (param_8 != 0) {
    *(long *)(this + 0x40) = param_8;
    if (param_9 != 0) {
      *(undefined8 *)(this + 0x58) = 0;
      *(undefined8 *)(this + 0x50) = 0;
      *(long *)(this + 0x48) = param_9;
      *(undefined4 *)(this + 0xac) = 1;
      *(undefined4 *)(this + 0xd8) = 0x3f800000;
      *(undefined8 *)(this + 0xa0) = 0;
      *(undefined2 *)(this + 0xa8) = 0;
      *(undefined8 *)(this + 0x68) = 0;
      *(undefined8 *)(this + 0x60) = 0;
      *(undefined8 *)(this + 0x78) = 0;
      *(undefined8 *)(this + 0x70) = 0;
      *(undefined8 *)(this + 0x88) = 0;
      *(undefined8 *)(this + 0x80) = 0;
      *(undefined8 *)(this + 0x91) = 0;
      *(undefined8 *)(this + 0x89) = 0;
      *(undefined8 *)(this + 0xb8) = 0;
      *(undefined8 *)(this + 0xb0) = 0;
      *(undefined8 *)(this + 200) = 0;
      *(undefined8 *)(this + 0xc0) = 0;
      *(undefined8 *)(this + 0xd0) = 0;
      *(undefined2 *)(this + 0xe0) = 0;
      this[0xe2] = (SpatialAnchorPipeline)0x0;
      *(undefined4 *)(this + 0xe4) = 0;
      if (*(long *)(this + 0x10) == 0) {
                    /* try { // try from 00420f5c to 005210b3 has its CatchHandler @ 00420f5c
                       catch() { ... } // from try @ 00420f5c with catch @ 00420f5c
                       catch() { ... } // from try @ 0042110c with catch @ 00420f5c
                       catch() { ... } // from try @ 004212f0 with catch @ 00420f5c */
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(guardianContainer_) != nullptr",&DAT_00232a58,0);
      }
      if (*(long *)(this + 0x18) != 0) {
        if (*(long *)(this + 0x30) != 0) {
          this_00 = (GuardianBreadcrumbsHelperImpl *)FUN_002eb988();
          GuardianBreadcrumbsHelperImpl::AddWorkstreamWithConfigs(this_00,"SpatialAnchor",true);
          return;
        }
                    /* WARNING: Subroutine does not return */
        arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                  ((CheckFormatter<> *)0x1,"(anchorDiscovery_) != nullptr",&DAT_00232a58,0);
      }
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"(surfaceContainer_) != nullptr",&DAT_00232a58,0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_00333afc();
}

