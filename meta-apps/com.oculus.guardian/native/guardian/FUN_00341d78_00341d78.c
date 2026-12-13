// libguardian.so  00341d78  depth=0
// refs "GuardianPreferenceStoreListener: Failed to set float value %f for key %s"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp"

void FUN_00341d78(float param_1,long param_2,undefined8 param_3)

{
  int iVar1;
  
  if ((*(long **)(param_2 + 0x68) != (long *)0x0) &&
     (iVar1 = (**(code **)(**(long **)(param_2 + 0x68) + 0x120))(), iVar1 != 0)) {
    FUN_002d140c((double)param_1,5,
                 "arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to set float value %f for key %s",param_3)
    ;
    return;
  }
  return;
}

