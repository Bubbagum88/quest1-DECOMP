// libguardian.so  004313fc  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSpace_T*, XrSpatialEntityUuidFBX2*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSpace_T*, XrSpatialEntityUuidFBX2*)) */

void InitProcAddr<XrResult(*)(XrSpace_T*,XrSpatialEntityUuidFBX2*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSpace_T_ptr_XrSpatialEntityUuidFBX2_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 00431424 to 0053142b has its CatchHandler @ 00431984 */
                    /* try { // try from 0043142c to 0053143b has its CatchHandler @ 00431958 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

