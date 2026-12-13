// libguardian.so  004313a4  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSpace_T*, XrSpaceComponentTypeFB,
   XrSpaceComponentStatusFB*)>(XrInstance_T*, char const*, XrResult (*&)(XrSpace_T*,
   XrSpaceComponentTypeFB, XrSpaceComponentStatusFB*)) */

void InitProcAddr<XrResult(*)(XrSpace_T*,XrSpaceComponentTypeFB,XrSpaceComponentStatusFB*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSpace_T_ptr_XrSpaceComponentTypeFB_XrSpaceComponentStatusFB_ptr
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

