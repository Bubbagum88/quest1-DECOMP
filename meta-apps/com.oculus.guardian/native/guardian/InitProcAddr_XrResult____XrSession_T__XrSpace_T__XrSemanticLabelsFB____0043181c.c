// libguardian.so  0043181c  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrSemanticLabelsFB*)>(XrInstance_T*,
   char const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrSemanticLabelsFB*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrSemanticLabelsFB*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrSemanticLabelsFB_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 00431758 with catch @ 00431820 */
                    /* catch() { ... } // from try @ 0043171c with catch @ 00431824 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* catch() { ... } // from try @ 0043163c with catch @ 0043185c */
                    /* catch() { ... } // from try @ 004316e8 with catch @ 00431860 */
                    /* catch() { ... } // from try @ 004316ac with catch @ 00431864 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

