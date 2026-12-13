// libguardian.so  0034ab0c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_0034ab0c(long param_1)

{
  long *plVar1;
  int iVar2;
  
  plVar1 = (long *)(param_1 + 0x1a7b8);
  if (*plVar1 != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "DestroyMrSession: Destroying MrSession.");
    iVar2 = MrSessionDestroy(*plVar1);
    if (iVar2 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "DestroyMrSession: Failed to destroy MrSession: %d",iVar2);
      return;
    }
    *plVar1 = 0;
  }
  return;
}

