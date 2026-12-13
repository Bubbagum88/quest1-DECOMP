// libguardian.so  0042f4b4  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* OXR_CheckErrors(XrResult, char const*) */

uint OXR_CheckErrors(uint param_1,undefined8 param_2)

{
  char *pcVar1;
  long lVar2;
  undefined1 auStack_78 [64];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((param_1 | 4) != 4) {
    xrResultToString(*(undefined8 *)PTR_checkErrorsInstance_00523320,param_1,auStack_78);
    pcVar1 = "error";
    if (-1 < (int)param_1) {
      pcVar1 = "qualified success";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "OpenXR %s: %s: %s\n",pcVar1,param_2,auStack_78);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

