// libguardian.so  00341d00  depth=0
// refs "GuardianPreferenceStoreListener: Failed to set boolean value %s for key %s"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp"

void FUN_00341d00(long param_1,undefined8 param_2,uint param_3)

{
  char *pcVar1;
  int iVar2;
  long *plVar3;
  
  plVar3 = *(long **)(param_1 + 0x68);
  if ((plVar3 != (long *)0x0) &&
     (iVar2 = (**(code **)(*plVar3 + 0x118))(plVar3,param_2,param_3 & 1), iVar2 != 0)) {
    pcVar1 = "True";
    if ((param_3 & 1) == 0) {
      pcVar1 = "False";
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to set boolean value %s for key %s",pcVar1
                 ,param_2);
    return;
  }
  return;
}

