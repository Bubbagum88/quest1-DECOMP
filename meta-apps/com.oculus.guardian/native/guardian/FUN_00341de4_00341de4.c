// libguardian.so  00341de4  depth=0
// refs "GuardianPreferenceStoreListener: Failed to set float value %s for key %s"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp"

void FUN_00341de4(long param_1,undefined8 param_2,byte *param_3)

{
  int iVar1;
  long *plVar2;
  byte *pbVar3;
  
  plVar2 = *(long **)(param_1 + 0x68);
  if (plVar2 != (long *)0x0) {
    pbVar3 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar3 = param_3 + 1;
    }
    iVar1 = (**(code **)(*plVar2 + 0x108))(plVar2,param_2,pbVar3);
    if (iVar1 != 0) {
      pbVar3 = param_3 + 1;
      if ((*param_3 & 1) != 0) {
        pbVar3 = *(byte **)(param_3 + 0x10);
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                   "GuardianPreferenceStoreListener: Failed to set float value %s for key %s",pbVar3
                   ,param_2);
      return;
    }
  }
  return;
}

