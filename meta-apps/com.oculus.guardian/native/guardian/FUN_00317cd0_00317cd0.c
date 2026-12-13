// libguardian.so  00317cd0  depth=0
// refs "GuardianJSONHelper::ParseGuardianSettings %s NOT found."
// refs "GuardianJSONHelper::ParseGuardianSettings %s found."
// refs "GuardianJSONHelper::ParseGuardianSettings()"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"
// refs "customizationBoundaryColor"
// refs "guardian_settings.json"

void FUN_00317cd0(long *param_1,long param_2)

{
  int iVar1;
  bool bVar2;
  void *__ptr;
  ulong uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseGuardianSettings()");
  __ptr = calloc(1,0x20);
  if (__ptr != (void *)0x0) {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
  }
  uVar3 = (**(code **)(*param_1 + 0x18))(param_1,__ptr,"guardian_settings.json");
  if ((uVar3 & 1) == 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::ParseGuardianSettings %s NOT found.","guardian_settings.json")
    ;
    goto joined_r0x00317de8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::ParseGuardianSettings %s found.","guardian_settings.json");
  lVar4 = FUN_002f9994(__ptr,"settings");
  if (lVar4 == 0) goto joined_r0x00317de8;
  lVar5 = FUN_002f9994(lVar4,"settingsConfiguration");
  fVar8 = 0.0;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar8 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar8 = (float)*(ulong *)(lVar5 + 8);
    }
    else if (iVar1 == 5) {
      dVar9 = *(double *)(lVar5 + 8);
      if (DAT_0020f8c0 <= dVar9) {
        if (dVar9 <= DAT_0020f780) {
          fVar8 = (float)dVar9;
        }
        else {
          fVar8 = 3.4028235e+38;
        }
      }
      else {
        fVar8 = -3.4028235e+38;
      }
    }
  }
  *(float *)(param_2 + 4) = fVar8;
  lVar5 = FUN_002f9994(lVar4,"hmdTriggerDistance");
  fVar8 = DAT_00233520;
  fVar7 = 0.5;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else {
      fVar7 = 0.5;
      if (iVar1 == 5) {
        dVar9 = *(double *)(lVar5 + 8);
        if (DAT_0020f8c0 <= dVar9) {
          if (dVar9 <= DAT_0020f780) {
            fVar7 = (float)dVar9;
          }
          else {
            fVar7 = 3.4028235e+38;
          }
        }
        else {
          fVar7 = -3.4028235e+38;
        }
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,0x3f800000);
  if (fVar7 <= DAT_00233520) {
    fVar7 = DAT_00233520;
  }
  *(float *)(param_2 + 0x10) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"handTriggerDistance");
  fVar7 = DAT_00233594;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else if (iVar1 == 5) {
      dVar9 = *(double *)(lVar5 + 8);
      if (DAT_0020f8c0 <= dVar9) {
        if (dVar9 <= DAT_0020f780) {
          fVar7 = (float)dVar9;
        }
        else {
          fVar7 = 3.4028235e+38;
        }
      }
      else {
        fVar7 = -3.4028235e+38;
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,0x3f800000);
  if (fVar7 <= fVar8) {
    fVar7 = fVar8;
  }
  *(float *)(param_2 + 0x14) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"hmdTriggerVelocity");
  fVar8 = DAT_002335f4;
  fVar7 = DAT_00233524;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar7 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar7 = (float)*(ulong *)(lVar5 + 8);
    }
    else if (iVar1 == 5) {
      dVar9 = *(double *)(lVar5 + 8);
      if (DAT_0020f8c0 <= dVar9) {
        if (dVar9 <= DAT_0020f780) {
          fVar7 = (float)dVar9;
        }
        else {
          fVar7 = 3.4028235e+38;
        }
      }
      else {
        fVar7 = -3.4028235e+38;
      }
    }
  }
  fVar7 = (float)NEON_fminnm(fVar7,DAT_002334ec);
  if (fVar7 <= DAT_002335f4) {
    fVar7 = DAT_002335f4;
  }
  *(float *)(param_2 + 0x18) = fVar7;
  lVar5 = FUN_002f9994(lVar4,"handTriggerVelocity");
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar8 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar8 = (float)*(ulong *)(lVar5 + 8);
    }
    else if (iVar1 == 5) {
      dVar9 = *(double *)(lVar5 + 8);
      if (DAT_0020f8c0 <= dVar9) {
        if (dVar9 <= DAT_0020f780) {
          fVar8 = (float)dVar9;
        }
        else {
          fVar8 = 3.4028235e+38;
        }
      }
      else {
        fVar8 = -3.4028235e+38;
      }
    }
  }
  fVar8 = (float)NEON_fminnm(fVar8,0x3f800000);
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  *(float *)(param_2 + 0x1c) = fVar8;
  lVar5 = FUN_002f9994(lVar4,"was3dofForcedOn");
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = **(char **)(lVar5 + 8) == 't';
  }
  *(bool *)(param_2 + 0x21) = bVar2;
  lVar5 = FUN_002f9994(lVar4,"simpleSetting");
  fVar8 = 0.5;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar8 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar8 = (float)*(ulong *)(lVar5 + 8);
    }
    else {
      fVar8 = 0.5;
      if (iVar1 == 5) {
        dVar9 = *(double *)(lVar5 + 8);
        if (DAT_0020f8c0 <= dVar9) {
          if (dVar9 <= DAT_0020f780) {
            fVar8 = (float)dVar9;
          }
          else {
            fVar8 = 3.4028235e+38;
          }
        }
        else {
          fVar8 = -3.4028235e+38;
        }
      }
    }
  }
  fVar8 = (float)NEON_fminnm(fVar8,0x3f800000);
  if (fVar8 <= 0.0) {
    fVar8 = 0.0;
  }
  *(float *)(param_2 + 0x24) = fVar8;
  lVar5 = FUN_002f9994(lVar4,"isGlanceableBoundariesOn");
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = **(char **)(lVar5 + 8) == 't';
  }
  *(bool *)(param_2 + 0x28) = bVar2;
  lVar5 = FUN_002f9994(lVar4,"customizationBoundaryColor");
  fVar8 = 0.0;
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x10);
    if (iVar1 == 3) {
      fVar8 = (float)*(long *)(lVar5 + 8);
    }
    else if (iVar1 == 4) {
      fVar8 = (float)*(ulong *)(lVar5 + 8);
    }
    else {
      fVar8 = 0.0;
      if (iVar1 == 5) {
        dVar9 = *(double *)(lVar5 + 8);
        if (DAT_0020f8c0 <= dVar9) {
          if (dVar9 <= DAT_0020f780) {
            fVar8 = (float)dVar9;
          }
          else {
            fVar8 = 3.4028235e+38;
          }
        }
        else {
          fVar8 = -3.4028235e+38;
        }
      }
    }
  }
  *(float *)(param_2 + 0x2c) = fVar8;
  lVar5 = FUN_002f9994(lVar4,"isIntrusionDetectionEnabled");
  if ((lVar5 == 0) || (*(int *)(lVar5 + 0x10) != 2)) {
    bVar2 = false;
  }
  else {
    bVar2 = **(char **)(lVar5 + 8) == 't';
  }
  *(bool *)(param_2 + 0x30) = bVar2;
  lVar4 = FUN_002f9994(lVar4,"realityTunerValue");
  if (lVar4 == 0) {
LAB_003182fc:
    uVar6 = 0;
  }
  else {
    iVar1 = *(int *)(lVar4 + 0x10);
    if (iVar1 == 3) {
      lVar4 = *(long *)(lVar4 + 8);
      if (-1 < lVar4) {
        uVar6 = (uint)lVar4;
        if (0xff < lVar4) {
          uVar6 = 0xffffffff;
        }
        goto LAB_00318300;
      }
      goto LAB_003182fc;
    }
    if (iVar1 == 5) {
      dVar9 = *(double *)(lVar4 + 8);
      if (dVar9 < 0.0) goto LAB_003182fc;
      if (dVar9 <= DAT_0020f718) {
        uVar6 = (uint)dVar9;
      }
      else {
        uVar6 = 0xff;
      }
    }
    else {
      if (iVar1 != 4) goto LAB_003182fc;
      uVar6 = (uint)*(ulong *)(lVar4 + 8);
      if (0xff < *(ulong *)(lVar4 + 8)) {
        uVar6 = 0xffffffff;
      }
    }
  }
LAB_00318300:
  *(uint *)(param_2 + 0x34) = uVar6 & 0xff;
joined_r0x00317de8:
  if (__ptr == (void *)0x0) {
    return;
  }
  FUN_002ff0c4(__ptr,1);
  free(__ptr);
  return;
}

