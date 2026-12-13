// libguardian.so  00430430  depth=0
// calls InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>
// calls InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>
// calls InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
// calls InitProcAddr<XrResult(*)(XrSpace_T*,XrSpaceComponentTypeFB,XrSpaceComponentStatusFB*)>
// calls InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>
// calls InitProcAddr<XrResult(*)(XrSpace_T*,unsigned_int,unsigned_int*,XrSpaceComponentTypeFB*)>
// refs "xrGetSpaceBoundary2DFB"

/* OVR::Guardian::GuardianOpenXrMgr::InitFunctionPointers(XrInstance_T* const&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::InitFunctionPointers
          (GuardianOpenXrMgr *this,XrInstance_T **param_1)

{
  long lVar1;
  undefined *puVar2;
  undefined1 auStack_f0 [184];
  long local_38;
  
  puVar2 = PTR_anchorExtFuncs_00523328;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00430450 to 0053045b has its CatchHandler @ 00430930 */
                    /* try { // try from 0043046c to 00530477 has its CatchHandler @ 004308bc */
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateSpatialAnchorFB",
             (_func_XrResult_XrSession_T_ptr_XrSpatialAnchorCreateInfoFB_ptr_XrSpace_T_ptr_ptr *)
             PTR_anchorExtFuncs_00523328);
                    /* try { // try from 00430478 to 005304ff has its CatchHandler @ 0042fba0 */
  InitProcAddr<XrResult(*)(XrSpace_T*,unsigned_int,unsigned_int*,XrSpaceComponentTypeFB*)>
            (*param_1,"xrEnumerateSupportedComponentsFB",
             (_func_XrResult_XrSpace_T_ptr_uint_uint_ptr_XrSpaceComponentTypeFB_ptr *)(puVar2 + 8));
  InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
            (*param_1,"xrSetComponentEnabledFB",
             (_func_XrResult_XrSpace_T_ptr_XrComponentEnableRequestFBX2_ptr_ulong_ptr *)
             (puVar2 + 0x10));
  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpaceComponentTypeFB,XrSpaceComponentStatusFB*)>
            (*param_1,"xrGetComponentStatusFB",
             (_func_XrResult_XrSpace_T_ptr_XrSpaceComponentTypeFB_XrSpaceComponentStatusFB_ptr *)
             (puVar2 + 0x18));
  InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>
            (*param_1,"xrGetSpatialEntityUuidFB",
             (_func_XrResult_XrSpace_T_ptr_XrSpatialEntityUuidFBX2_ptr *)(puVar2 + 0x20));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>
            (*param_1,"xrQuerySpatialEntityFB",
             (_func_XrResult_XrSession_T_ptr_XrSpaceQueryInfoBaseHeaderFB_ptr_ulong_ptr *)
             (puVar2 + 0x28));
  InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>
            (*param_1,"xrTerminateSpatialEntityQueryFB",
             (_func_XrResult_XrSession_T_ptr_ulong_ptr *)(puVar2 + 0x30));
                    /* try { // try from 00430500 to 00530513 has its CatchHandler @ 00430858 */
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceSaveInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntitySaveSpaceFB",
             (_func_XrResult_XrSession_T_ptr_XrSpaceSaveInfoFB_ptr_ulong_ptr *)(puVar2 + 0x38));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntityEraseSpaceFB",
             (_func_XrResult_XrSession_T_ptr_XrSpaceEraseInfoFB_ptr_ulong_ptr *)(puVar2 + 0x40));
                    /* try { // try from 00430520 to 0053052b has its CatchHandler @ 00430854 */
  InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreatePlaneFB",
             (_func_XrResult_XrSession_T_ptr_XrPlaneCreateInfoFB_ptr_XrSpace_T_ptr_ptr *)
             (puVar2 + 0x48));
                    /* try { // try from 00430538 to 00530543 has its CatchHandler @ 0043084c */
  InitProcAddr<XrResult(*)(XrSession_T*,XrVolumeCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateVolumeFB",
             (_func_XrResult_XrSession_T_ptr_XrVolumeCreateInfoFB_ptr_XrSpace_T_ptr_ptr *)
             (puVar2 + 0x50));
                    /* try { // try from 00430544 to 005305d7 has its CatchHandler @ 0042fba0 */
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>
            (*param_1,"xrGetSpaceBoundingBox2DFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrRect2Df_ptr *)(puVar2 + 0x80));
  InitProcAddr<XrResult(*)(XrSession_T*,XrRoomEntityCreateInfoFB_const*,XrSpace_T**)>
            (*param_1,"xrCreateRoomEntityFB",
             (_func_XrResult_XrSession_T_ptr_XrRoomEntityCreateInfoFB_ptr_XrSpace_T_ptr_ptr *)
             (puVar2 + 0x58));
  InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
            (*param_1,"xrSetComponentEnabledPrivilegedFB",
             (_func_XrResult_XrSpace_T_ptr_XrComponentEnableRequestFBX2_ptr_ulong_ptr *)
             (puVar2 + 0x60));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialEntityRebaseSpaceInfoFB_const*,unsigned_long*)>
            (*param_1,"xrSpatialEntityRebaseSpaceFB",
             (_func_XrResult_XrSession_T_ptr_XrSpatialEntityRebaseSpaceInfoFB_ptr_ulong_ptr *)
             (puVar2 + 0x68));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrPlaneUpdateInfoFB_const*)>
            (*param_1,"xrUpdatePlaneFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrPlaneUpdateInfoFB_ptr *)(puVar2 + 0x70)
            );
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrVolumeUpdateInfoFB_const*)>
            (*param_1,"xrUpdateVolumeFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrVolumeUpdateInfoFB_ptr *)
             (puVar2 + 0x78));
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>
            (*param_1,"xrGetSpaceSemanticLabelsFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrSemanticLabelsFB_ptr *)(puVar2 + 0x90))
  ;
                    /* try { // try from 004305d8 to 005305f3 has its CatchHandler @ 00430874 */
  InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>
            (*param_1,"xrGetSpaceBoundary2DFB",
             (_func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrBoundary2DFB_ptr *)(puVar2 + 0x98));
  if (this[0x79] != (GuardianOpenXrMgr)0x0) {
                    /* try { // try from 004305f4 to 00530663 has its CatchHandler @ 0042fba0 */
    InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>
              (*param_1,"xrCreatePlaneTrackerFB",
               (_func_XrResult_XrSession_T_ptr_XrPlaneTrackerBaseCreateInfoFB_ptr_XrPlaneTrackerFB_T_ptr_ptr_ulong_ptr
                *)(puVar2 + 0xa8));
    InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>
              (*param_1,"xrDestroyPlaneTrackerFB",
               (_func_XrResult_XrPlaneTrackerFB_T_ptr_ulong_ptr *)(puVar2 + 0xb0));
  }
  memcpy(auStack_f0,PTR_anchorExtFuncs_00523328,0xb8);
  arvr::setAnchorExtFunctionPtrs(auStack_f0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

