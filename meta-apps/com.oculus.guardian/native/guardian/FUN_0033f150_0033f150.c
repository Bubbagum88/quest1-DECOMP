// libguardian.so  0033f150  depth=0
// refs "GuardianPassthroughOnDemand: Initialize DoubleTap callback after resume"
// refs "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033f150(long param_1)

{
  long lVar1;
  code *pcVar2;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x51) = 0;
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand: Initialize DoubleTap callback after resume");
  local_70 = &PTR_FUN_0050dc98;
  uStack_60 = _UNK_0020f0d8;
  local_68 = _DAT_0020f0d0;
  local_58 = param_1;
  local_50 = (long *)&local_70;
  (**(code **)(**(long **)(param_1 + 0x60) + 8))(*(long **)(param_1 + 0x60),&local_70);
  if (&local_70 == (undefined ***)local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0033f1ec;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_0033f1ec:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

