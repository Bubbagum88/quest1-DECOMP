// libguardian.so  0037a124  depth=0
// calls FUN_0037fb8c
// refs "GuardianSurface::Draw: surface is not initialized."
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurface.cpp"

void FUN_0037a124(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,undefined8 param_6,uint param_7)

{
  if (*(char *)(param_1 + 0x168) != '\0') {
    glEnable(0xb44);
    FUN_0037fb8c(param_1 + 0x390,param_2,param_3,param_4,param_5,param_6,param_7 & 1);
    if ((*(char *)(param_1 + 0x770) != '\0') ||
       ((*(int *)(param_1 + 0x264) == *(int *)(param_2 + 0xc4c8) &&
        (*(char *)(param_2 + 0xc4cc) != '\0')))) {
      (**(code **)(**(long **)(param_1 + 0x760) + 0x20))
                (*(long **)(param_1 + 0x760),param_2,param_3,param_4,param_5,param_6);
    }
    FUN_0037fb8c(param_1 + 0x578,param_2,param_3,param_4,param_5,param_6,param_7 & 1);
    glDisable(0xb44);
    return;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurface.cpp",
               "GuardianSurface::Draw: surface is not initialized.");
  return;
}

