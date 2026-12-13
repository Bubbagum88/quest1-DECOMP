// libguardian.so  00431664  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpace_T*, XrRect2Df*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSession_T*, XrSpace_T*, XrRect2Df*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpace_T*,XrRect2Df*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpace_T_ptr_XrRect2Df_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 004316ac to 005316c7 has its CatchHandler @ 00431864 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

