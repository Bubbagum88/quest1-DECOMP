// libguardian.so  0034acb8  depth=0
// calls FUN_0034ad6c
// refs "Suspend: GuardianRender suspending."
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_0034acb8(long param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1a5da) = 1;
  *(undefined4 *)(param_1 + 0x1a5d9) = 0;
  iVar1 = MrCompositionLayerPause(*(undefined8 *)(param_1 + 0x1a7e8));
  if (iVar1 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Suspend: MrCompositionLayerPause failed: %d",iVar1);
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Suspend: Passthrough layer paused");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Suspend: GuardianRender suspending.");
  if (*(long *)(param_1 + 0x10) != 0) {
    FUN_0034ad6c(param_1);
    return;
  }
  return;
}

