// libguardian.so  00396570  depth=0
// refs "GuardianSurfaceMgr::RevertSurface: active bound set to %i. Active surface ID set to %i."
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

void FUN_00396570(long param_1)

{
  if (*(long *)(param_1 + 0x418) != *(long *)(param_1 + 0x420)) {
    (**(code **)(**(long **)(param_1 + 0x408) + 0x60))
              (*(long **)(param_1 + 0x408),*(undefined4 *)(param_1 + 0x450));
    (**(code **)(**(long **)(param_1 + 0x408) + 0x70))
              (*(long **)(param_1 + 0x408),*(undefined4 *)(param_1 + 0x454));
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,
                 "GuardianSurfaceMgr::RevertSurface: active bound set to %i. Active surface ID set to %i."
                 ,*(undefined4 *)(param_1 + 0x450),*(undefined4 *)(param_1 + 0x454));
    return;
  }
  return;
}

