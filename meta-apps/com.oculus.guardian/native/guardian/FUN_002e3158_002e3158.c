// libguardian.so  002e3158  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e3158(long param_1,int *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 2);
  if (*param_2 != 3) {
    uVar1 = DAT_0020f880;
  }
  FUN_002d140c(uVar1,4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_SetTrendingToDarkNotifShowWindow %f");
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003c6e88(uVar1);
    return;
  }
  return;
}

