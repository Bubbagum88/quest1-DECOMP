// libguardian.so  0043155c  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpaceEraseInfoFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpaceEraseInfoFB const*,
   unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceEraseInfoFB_const*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpaceEraseInfoFB_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 00431560 to 00531567 has its CatchHandler @ 00431898 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

