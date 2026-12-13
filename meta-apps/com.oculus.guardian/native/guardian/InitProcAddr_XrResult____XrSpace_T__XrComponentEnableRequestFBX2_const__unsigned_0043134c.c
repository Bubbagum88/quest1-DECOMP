// libguardian.so  0043134c  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* void InitProcAddr<XrResult (*)(XrSpace_T*, XrComponentEnableRequestFBX2 const*, unsigned
   long*)>(XrInstance_T*, char const*, XrResult (*&)(XrSpace_T*, XrComponentEnableRequestFBX2
   const*, unsigned long*)) */

void InitProcAddr<XrResult(*)(XrSpace_T*,XrComponentEnableRequestFBX2_const*,unsigned_long*)>
               (XrInstance_T *param_1,char *param_2,
               _func_XrResult_XrSpace_T_ptr_XrComponentEnableRequestFBX2_ptr_ulong_ptr *param_3)

{
  undefined8 uVar1;
  
  uVar1 = xrGetInstanceProcAddr();
  OXR_CheckErrors(uVar1,"xrGetInstanceProcAddr(instance, name, (PFN_xrVoidFunction*)&pfn)");
  if ((int)uVar1 != 0) {
                    /* try { // try from 00431380 to 00531423 has its CatchHandler @ 00431380
                       catch() { ... } // from try @ 00431380 with catch @ 00431380
                       catch() { ... } // from try @ 0043176c with catch @ 00431380 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Unable to initialize entry point \"%s\"",param_2);
    return;
  }
  return;
}

