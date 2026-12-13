// libguardian.so  00341bd0  depth=0
// refs "GuardianPreferenceStoreListener: Failed to get double value for key %s"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp"

void FUN_00341bd0(long param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    iVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x130))();
    if (iVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get double value for key %s",param_2)
      ;
      return;
    }
    *param_3 = extraout_x1;
  }
  return;
}

