// libguardian.so  00348fc8  depth=0
// refs "GuardianRender::GetPlaySpaceScanGridSettings"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_00348fc8(long param_1)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianRender::GetPlaySpaceScanGridSettings");
  }
  if (*(MrFreespaceFeature_T **)(param_1 + 0x1a818) == (MrFreespaceFeature_T *)0x0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Could not get playspace scan grid settings since FreespaceFeature is null.");
  }
  else if (*(char *)(param_1 + 0x1a934) == '\0') {
    iVar1 = MrFreespaceGetGridSettings
                      (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),
                       (MrPlayspaceScanGridSettings *)(param_1 + 0x1a928));
    if (iVar1 < 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "MrFreespaceGetGridSettings failed, error code: %d",iVar1);
    }
    else if ((*(float *)(param_1 + 0x1a928) != 0.0) && (*(float *)(param_1 + 0x1a92c) != 0.0)) {
      *(undefined1 *)(param_1 + 0x1a934) = 1;
    }
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}

