// libguardian.so  004314ac  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSession_T*, unsigned long const*)>(XrInstance_T*, char const*,
   XrResult (*&)(XrSession_T*, unsigned long const*)) */

void InitProcAddr<XrResult(*)(XrSession_T*,unsigned_long_const*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSession_T_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
                    /* try { // try from 004314bc to 005314c7 has its CatchHandler @ 004318f8 */
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 004314e4 to 005314eb has its CatchHandler @ 004318e0 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

