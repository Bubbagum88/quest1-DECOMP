// libguardian.so  00431924  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrPlaneTrackerFB_T*, unsigned long*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrPlaneTrackerFB_T*, unsigned long*)) */

void InitProcAddr<XrResult(*)(XrPlaneTrackerFB_T*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrPlaneTrackerFB_T_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 0043147c with catch @ 00431928 */
  uVar1 = xrGetInstanceProcAddr();
                    /* catch() { ... } // from try @ 00431454 with catch @ 00431940 */
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* catch() { ... } // from try @ 0043142c with catch @ 00431958 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

