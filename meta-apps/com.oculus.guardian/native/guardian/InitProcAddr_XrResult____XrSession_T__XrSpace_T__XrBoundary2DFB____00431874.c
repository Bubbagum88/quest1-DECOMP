// libguardian.so  00431874  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrBoundary2DFB*)>(XrInstance_T*, char
   const*, XrResult (*&)(XrSession_T*, XrSpace_T*, XrBoundary2DFB*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrBoundary2DFB*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrBoundary2DFB_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
                    /* catch() { ... } // from try @ 00431560 with catch @ 00431898 */
  if ((int)uVar1 != 0) {
                    /* catch() { ... } // from try @ 00431524 with catch @ 004318b0 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
                    /* catch() { ... } // from try @ 00431504 with catch @ 004318c8 */
  return;
}

