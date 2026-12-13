// libguardian.so  0043129c  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpatialAnchorCreateInfoFB const*,
   XrSpace_T**)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpatialAnchorCreateInfoFB
   const*, XrSpace_T**)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpatialAnchorCreateInfoFB_const*,XrSpace_T**)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpatialAnchorCreateInfoFB_ptr_XrSpace_T_ptr_ptr
               *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

