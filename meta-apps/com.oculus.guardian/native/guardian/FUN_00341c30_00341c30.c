// libguardian.so  00341c30  depth=0
// refs "GuardianPreferenceStoreListener: Failed to get integer value for key %s"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp"

void FUN_00341c30(long param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  
  if (*(long **)(param_1 + 0x68) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x68) + 0x128))();
    if ((int)uVar1 != 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to get integer value for key %s",param_2
                  );
      return;
    }
    *param_3 = (int)((ulong)uVar1 >> 0x20);
  }
  return;
}

