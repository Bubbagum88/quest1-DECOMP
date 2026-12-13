// libguardian.so  00431454  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSession_T*, XrSpaceQueryInfoBaseHeaderFB const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSession_T*, XrSpaceQueryInfoBaseHeaderFB
   const*, unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,XrSpaceQueryInfoBaseHeaderFB_const*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_XrSpaceQueryInfoBaseHeaderFB_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 00431454 to 0053145f has its CatchHandler @ 00431940 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 0043147c to 00531483 has its CatchHandler @ 00431928 */
                    /* try { // try from 0043149c to 005314a3 has its CatchHandler @ 00431910 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

