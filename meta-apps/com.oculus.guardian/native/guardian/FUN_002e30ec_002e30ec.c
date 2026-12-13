// libguardian.so  002e30ec  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e30ec(long param_1,int *param_2)

{
  bool bVar1;
  
  bVar1 = *param_2 == 2 && (char)param_2[2] != '\0';
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_FakeTrendingToDark %i",bVar1);
  if (*(long *)(param_1 + 0x188) != 0) {
    FUN_003c6e98(*(long *)(param_1 + 0x188),bVar1);
    return;
  }
  return;
}

