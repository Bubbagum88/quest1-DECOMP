// libguardian.so  0033f3d0  depth=0
// refs "GuardianPassthroughOnDemand DoubleTap received"
// refs "GuardianPassthroughOnDemand denied PTOD DoubleTap due to Toggle"
// refs "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"

void FUN_0033f3d0(long *param_1)

{
  ulong uVar1;
  
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand DoubleTap received");
  uVar1 = (**(code **)(*param_1 + 0x38))(param_1);
  if ((uVar1 & 1) != 0) {
    if (*(char *)((long)param_1 + 0x52) == '\0') {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
                   ,"GuardianPassthroughOnDemand denied PTOD DoubleTap due to Toggle");
      *(undefined1 *)(param_1 + 0xb) = 1;
    }
    else {
      *(undefined4 *)((long)param_1 + 0x54) = 3;
    }
  }
  return;
}

