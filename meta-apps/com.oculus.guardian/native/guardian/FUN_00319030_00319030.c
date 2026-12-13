// libguardian.so  00319030  depth=0
// calls FUN_00319134
// refs "GuardianJSONHelper::ParseJSONFile maps NOT found."
// refs "GuardianJSONHelper::ParseJSONFile maps found."
// refs "GuardianJSONHelper::ParseJSONFile()"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"
// refs "guardian_info.json"

void FUN_00319030(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  void *__ptr;
  ulong uVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseJSONFile()");
  __ptr = calloc(1,0x20);
  if (__ptr != (void *)0x0) {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
  }
  uVar1 = (**(code **)(*param_1 + 0x18))(param_1,__ptr,"guardian_info.json");
  if ((uVar1 & 1) == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::ParseJSONFile maps NOT found.");
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::ParseJSONFile maps found.");
    FUN_00319134(param_1,__ptr,param_2,param_3,param_4);
  }
  if (__ptr != (void *)0x0) {
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
    return;
  }
  return;
}

