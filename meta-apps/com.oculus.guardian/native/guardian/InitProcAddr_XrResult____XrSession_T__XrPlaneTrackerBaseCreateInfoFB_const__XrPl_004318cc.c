// libguardian.so  004318cc  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrPlaneTrackerBaseCreateInfoFB const*,
   XrPlaneTrackerFB_T**, unsigned long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*,
   XrPlaneTrackerBaseCreateInfoFB const*, XrPlaneTrackerFB_T**, unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrPlaneTrackerBaseCreateInfoFB_const*,XrPlaneTrackerFB_T**,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrPlaneTrackerBaseCreateInfoFB_ptr_XrPlaneTrackerFB_T_ptr_ptr_ulong_ptr
               *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
                    /* catch() { ... } // from try @ 004314e4 with catch @ 004318e0 */
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* catch() { ... } // from try @ 004314bc with catch @ 004318f8 */
                    /* catch() { ... } // from try @ 0043149c with catch @ 00431910 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

