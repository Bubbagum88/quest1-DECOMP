// libguardian.so  00318dc4  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"
// refs "guardian_info.json"

void FUN_00318dc4(long *param_1,long param_2)

{
  ulong uVar1;
  char *pcVar2;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "WriteJSONFile(ksJson*)");
  if (param_2 == 0) {
    pcVar2 = "WriteJSONFile(ksJson*) root is null";
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,"guardian_info.json");
    if ((uVar1 & 1) != 0) {
      return;
    }
    pcVar2 = "Failed to write JSON File";
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",pcVar2);
  return;
}

