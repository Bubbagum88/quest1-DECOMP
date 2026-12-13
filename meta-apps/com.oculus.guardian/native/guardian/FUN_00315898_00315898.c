// libguardian.so  00315898  depth=0
// refs "GuardianInputReplay::StartPlayback: No Input Replay Data"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInputReplay.cpp"

void FUN_00315898(long param_1)

{
  if (*(long *)(param_1 + 0x48) == *(long *)(param_1 + 0x40)) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInputReplay.cpp",
                 "GuardianInputReplay::StartPlayback: No Input Replay Data");
  }
  if (*(long **)(param_1 + 0xe0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0xe0) + 0x30))();
    FUN_003d0ef0(param_1 + 0x30);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_002f6178();
}

