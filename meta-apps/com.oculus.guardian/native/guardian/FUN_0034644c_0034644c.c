// libguardian.so  0034644c  depth=0
// calls FUN_003463d4
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_0034644c(long param_1)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  
  pcVar1 = "Low";
  if (0x100 < *(int *)(param_1 + 0x1a910)) {
    pcVar1 = "Normal";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Rebuilding framebuffers! %s",pcVar1);
  if (0 < *(int *)(param_1 + 0x1a7a8)) {
    lVar3 = 0;
    lVar2 = param_1 + 0x1a708;
    do {
      FUN_00309e6c(lVar2);
      lVar3 = lVar3 + 1;
      lVar2 = lVar2 + 0x50;
    } while (lVar3 < *(int *)(param_1 + 0x1a7a8));
  }
  FUN_003463d4(param_1);
  return;
}

