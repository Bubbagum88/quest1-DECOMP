// libguardian.so  00318340  depth=0
// refs "GuardianJSONHelper::WriteGuardianSettings cannot write settings, directory not set."
// refs "GuardianJSONHelper::WriteGuardianSettings()"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp"
// refs "customizationBoundaryColor"
// refs "guardian_settings.json"

void FUN_00318340(long *param_1,long param_2)

{
  char *pcVar1;
  char cVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *__ptr;
  long *plVar7;
  char *pcVar8;
  long *plVar9;
  undefined8 *puVar10;
  char *pcVar11;
  ulong uVar12;
  float fVar13;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
               "GuardianJSONHelper::WriteGuardianSettings()");
  if ((int)param_1[7] == -1) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                 "GuardianJSONHelper::WriteGuardianSettings cannot write settings, directory not set."
                );
    return;
  }
  __ptr = calloc(1,0x20);
  if (__ptr != (void *)0x0) {
    *(char **)((long)__ptr + 8) = "null";
    *(undefined4 *)((long)__ptr + 0x10) = 1;
    FUN_002ff0c4(__ptr,0);
    *(undefined4 *)((long)__ptr + 0x10) = 7;
    plVar7 = (long *)FUN_002fb360(__ptr);
    pcVar8 = malloc(9);
    *plVar7 = (long)pcVar8;
    uVar6 = s_com_android_settings_002169d2._12_8_;
    if (pcVar8 != (char *)0x0) {
      pcVar8[8] = '\0';
      *(undefined8 *)pcVar8 = uVar6;
      *(undefined1 *)(*plVar7 + 8) = 0;
    }
    FUN_002ff0c4(plVar7,0);
    *(undefined4 *)(plVar7 + 2) = 7;
    plVar9 = (long *)FUN_002fb360(plVar7);
    puVar10 = malloc(8);
    *plVar9 = (long)puVar10;
    if (puVar10 != (undefined8 *)0x0) {
      *puVar10 = 0x6e6f6973726576;
      *(undefined1 *)(*plVar9 + 7) = 0;
    }
    FUN_002ff0c4(plVar9,0);
    *(undefined4 *)(plVar9 + 2) = 3;
    plVar9[1] = 6;
    if ((int)plVar7[2] == 7) {
      plVar9 = (long *)FUN_002fb360(plVar7);
      pcVar8 = malloc(0x16);
      *plVar9 = (long)pcVar8;
      uVar6 = s_settingsConfiguration_0021b8cd._0_8_;
      if (pcVar8 != (char *)0x0) {
        uVar4 = CONCAT26(s_settingsConfiguration_0021b8cd._14_2_,
                         s_settingsConfiguration_0021b8cd._8_6_);
        *(ulong *)(pcVar8 + 0xe) =
             CONCAT62(s_settingsConfiguration_0021b8cd._16_6_,
                      s_settingsConfiguration_0021b8cd._14_2_);
        *(undefined8 *)(pcVar8 + 8) = uVar4;
        *(undefined8 *)pcVar8 = uVar6;
        *(undefined1 *)(*plVar9 + 0x15) = 0;
      }
      fVar13 = *(float *)(param_2 + 4);
      FUN_002ff0c4(plVar9,0);
      *(undefined4 *)(plVar9 + 2) = 5;
      plVar9[1] = (long)(double)fVar13;
      if ((int)plVar7[2] == 7) {
        plVar9 = (long *)FUN_002fb360(plVar7);
        pcVar8 = malloc(0x13);
        *plVar9 = (long)pcVar8;
        uVar4 = s_hmdTriggerDistance_00221efa._8_8_;
        uVar6 = s_hmdTriggerDistance_00221efa._0_8_;
        if (pcVar8 != (char *)0x0) {
          pcVar8[0xf] = 'n';
          pcVar8[0x10] = 'c';
          pcVar8[0x11] = 'e';
          pcVar8[0x12] = '\0';
          *(undefined8 *)(pcVar8 + 8) = uVar4;
          *(undefined8 *)pcVar8 = uVar6;
          *(undefined1 *)(*plVar9 + 0x12) = 0;
        }
        fVar13 = *(float *)(param_2 + 0x10);
        FUN_002ff0c4(plVar9,0);
        *(undefined4 *)(plVar9 + 2) = 5;
        plVar9[1] = (long)(double)fVar13;
        if ((int)plVar7[2] == 7) {
          plVar9 = (long *)FUN_002fb360(plVar7);
          pcVar8 = malloc(0x14);
          *plVar9 = (long)pcVar8;
          uVar4 = s_handTriggerDistance_00221ee6._8_8_;
          uVar6 = s_handTriggerDistance_00221ee6._0_8_;
          if (pcVar8 != (char *)0x0) {
            pcVar8[0x10] = 'n';
            pcVar8[0x11] = 'c';
            pcVar8[0x12] = 'e';
            pcVar8[0x13] = '\0';
            *(undefined8 *)(pcVar8 + 8) = uVar4;
            *(undefined8 *)pcVar8 = uVar6;
            *(undefined1 *)(*plVar9 + 0x13) = 0;
          }
          fVar13 = *(float *)(param_2 + 0x14);
          FUN_002ff0c4(plVar9,0);
          *(undefined4 *)(plVar9 + 2) = 5;
          plVar9[1] = (long)(double)fVar13;
          if ((int)plVar7[2] == 7) {
            plVar9 = (long *)FUN_002fb360(plVar7);
            pcVar8 = malloc(0x13);
            *plVar9 = (long)pcVar8;
            uVar4 = s_hmdTriggerVelocity_00211c6c._8_8_;
            uVar6 = s_hmdTriggerVelocity_00211c6c._0_8_;
            if (pcVar8 != (char *)0x0) {
              pcVar8[0xf] = 'i';
              pcVar8[0x10] = 't';
              pcVar8[0x11] = 'y';
              pcVar8[0x12] = '\0';
              *(undefined8 *)(pcVar8 + 8) = uVar4;
              *(undefined8 *)pcVar8 = uVar6;
              *(undefined1 *)(*plVar9 + 0x12) = 0;
            }
            fVar13 = *(float *)(param_2 + 0x18);
            FUN_002ff0c4(plVar9,0);
            *(undefined4 *)(plVar9 + 2) = 5;
            plVar9[1] = (long)(double)fVar13;
            if ((int)plVar7[2] == 7) {
              plVar9 = (long *)FUN_002fb360(plVar7);
              pcVar8 = malloc(0x14);
              *plVar9 = (long)pcVar8;
              uVar4 = s_handTriggerVelocity_00211c44._8_8_;
              uVar6 = s_handTriggerVelocity_00211c44._0_8_;
              if (pcVar8 != (char *)0x0) {
                pcVar8[0x10] = 'i';
                pcVar8[0x11] = 't';
                pcVar8[0x12] = 'y';
                pcVar8[0x13] = '\0';
                *(undefined8 *)(pcVar8 + 8) = uVar4;
                *(undefined8 *)pcVar8 = uVar6;
                *(undefined1 *)(*plVar9 + 0x13) = 0;
              }
              fVar13 = *(float *)(param_2 + 0x1c);
              FUN_002ff0c4(plVar9,0);
              *(undefined4 *)(plVar9 + 2) = 5;
              plVar9[1] = (long)(double)fVar13;
              if ((int)plVar7[2] == 7) {
                plVar9 = (long *)FUN_002fb360(plVar7);
                pcVar8 = malloc(0x10);
                *plVar9 = (long)pcVar8;
                uVar6 = s_was3dofForcedOn_0021ca1b._0_8_;
                if (pcVar8 != (char *)0x0) {
                  *(undefined8 *)(pcVar8 + 8) = s_was3dofForcedOn_0021ca1b._8_8_;
                  *(undefined8 *)pcVar8 = uVar6;
                  *(undefined1 *)(*plVar9 + 0xf) = 0;
                }
                cVar2 = *(char *)(param_2 + 0x21);
                FUN_002ff0c4(plVar9,0);
                pcVar8 = "true";
                pcVar1 = "false";
                *(undefined4 *)(plVar9 + 2) = 2;
                pcVar11 = pcVar1;
                if (cVar2 != '\0') {
                  pcVar11 = pcVar8;
                }
                plVar9[1] = (long)pcVar11;
                if ((int)plVar7[2] == 7) {
                  plVar9 = (long *)FUN_002fb360(plVar7);
                  puVar10 = malloc(0xe);
                  *plVar9 = (long)puVar10;
                  if (puVar10 != (undefined8 *)0x0) {
                    uVar6 = CONCAT26(s_simpleSetting_0021e618._6_2_,s_simpleSetting_0021e618._0_6_);
                    *(ulong *)((long)puVar10 + 6) =
                         CONCAT62(s_simpleSetting_0021e618._8_6_,s_simpleSetting_0021e618._6_2_);
                    *puVar10 = uVar6;
                    *(undefined1 *)(*plVar9 + 0xd) = 0;
                  }
                  fVar13 = *(float *)(param_2 + 0x24);
                  FUN_002ff0c4(plVar9,0);
                  *(undefined4 *)(plVar9 + 2) = 5;
                  plVar9[1] = (long)(double)fVar13;
                  if ((int)plVar7[2] == 7) {
                    plVar9 = (long *)FUN_002fb360(plVar7);
                    pcVar11 = malloc(0x19);
                    *plVar9 = (long)pcVar11;
                    uVar6 = s_isGlanceableBoundariesOn_0021c9d6._0_8_;
                    if (pcVar11 != (char *)0x0) {
                      uVar5 = CONCAT17(s_isGlanceableBoundariesOn_0021c9d6[0x10],
                                       s_isGlanceableBoundariesOn_0021c9d6._9_7_);
                      uVar4 = CONCAT71(s_isGlanceableBoundariesOn_0021c9d6._9_7_,
                                       s_isGlanceableBoundariesOn_0021c9d6[8]);
                      *(undefined8 *)(pcVar11 + 0x11) = s_isGlanceableBoundariesOn_0021c9d6._17_8_;
                      *(undefined8 *)(pcVar11 + 9) = uVar5;
                      *(undefined8 *)(pcVar11 + 8) = uVar4;
                      *(undefined8 *)pcVar11 = uVar6;
                      *(undefined1 *)(*plVar9 + 0x18) = 0;
                    }
                    cVar2 = *(char *)(param_2 + 0x28);
                    FUN_002ff0c4(plVar9,0);
                    *(undefined4 *)(plVar9 + 2) = 2;
                    pcVar11 = pcVar1;
                    if (cVar2 != '\0') {
                      pcVar11 = pcVar8;
                    }
                    plVar9[1] = (long)pcVar11;
                    if ((int)plVar7[2] == 7) {
                      plVar9 = (long *)FUN_002fb360(plVar7);
                      pcVar11 = malloc(0x1b);
                      *plVar9 = (long)pcVar11;
                      uVar6 = s_customizationBoundaryColor_00218938._0_8_;
                      if (pcVar11 != (char *)0x0) {
                        uVar5 = CONCAT35(s_customizationBoundaryColor_00218938._16_3_,
                                         s_customizationBoundaryColor_00218938._11_5_);
                        uVar4 = CONCAT53(s_customizationBoundaryColor_00218938._11_5_,
                                         s_customizationBoundaryColor_00218938._8_3_);
                        *(undefined8 *)(pcVar11 + 0x13) =
                             s_customizationBoundaryColor_00218938._19_8_;
                        *(undefined8 *)(pcVar11 + 0xb) = uVar5;
                        *(undefined8 *)(pcVar11 + 8) = uVar4;
                        *(undefined8 *)pcVar11 = uVar6;
                        *(undefined1 *)(*plVar9 + 0x1a) = 0;
                      }
                      fVar13 = *(float *)(param_2 + 0x2c);
                      FUN_002ff0c4(plVar9,0);
                      *(undefined4 *)(plVar9 + 2) = 5;
                      plVar9[1] = (long)(double)fVar13;
                      if ((int)plVar7[2] == 7) {
                        plVar9 = (long *)FUN_002fb360(plVar7);
                        pcVar11 = malloc(0x1c);
                        *plVar9 = (long)pcVar11;
                        uVar6 = s_isIntrusionDetectionEnabled_00223f04._0_8_;
                        if (pcVar11 != (char *)0x0) {
                          uVar5 = CONCAT44(s_isIntrusionDetectionEnabled_00223f04._16_4_,
                                           s_isIntrusionDetectionEnabled_00223f04._12_4_);
                          uVar4 = CONCAT44(s_isIntrusionDetectionEnabled_00223f04._12_4_,
                                           s_isIntrusionDetectionEnabled_00223f04._8_4_);
                          *(undefined8 *)(pcVar11 + 0x14) =
                               s_isIntrusionDetectionEnabled_00223f04._20_8_;
                          *(undefined8 *)(pcVar11 + 0xc) = uVar5;
                          *(undefined8 *)(pcVar11 + 8) = uVar4;
                          *(undefined8 *)pcVar11 = uVar6;
                          *(undefined1 *)(*plVar9 + 0x1b) = 0;
                        }
                        cVar2 = *(char *)(param_2 + 0x30);
                        FUN_002ff0c4(plVar9,0);
                        *(undefined4 *)(plVar9 + 2) = 2;
                        if (cVar2 != '\0') {
                          pcVar1 = pcVar8;
                        }
                        plVar9[1] = (long)pcVar1;
                        if ((int)plVar7[2] == 7) {
                          plVar7 = (long *)FUN_002fb360(plVar7);
                          pcVar8 = malloc(0x12);
                          *plVar7 = (long)pcVar8;
                          uVar4 = s_realityTunerValue_00220105._8_8_;
                          uVar6 = s_realityTunerValue_00220105._0_8_;
                          if (pcVar8 != (char *)0x0) {
                            pcVar8[0x10] = 'e';
                            pcVar8[0x11] = '\0';
                            *(undefined8 *)(pcVar8 + 8) = uVar4;
                            *(undefined8 *)pcVar8 = uVar6;
                            *(undefined1 *)(*plVar7 + 0x11) = 0;
                          }
                          bVar3 = *(byte *)(param_2 + 0x34);
                          FUN_002ff0c4(plVar7,0);
                          *(undefined4 *)(plVar7 + 2) = 4;
                          plVar7[1] = (ulong)bVar3;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    uVar12 = (**(code **)(*param_1 + 0x30))(param_1,__ptr,"guardian_settings.json");
    if ((uVar12 & 1) == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianJSONHelper.cpp",
                   "Failed to write JSON File");
    }
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
    return;
  }
  return;
}

