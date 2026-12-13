// libguardian.so  00348bc0  depth=0
// calls FUN_00346b3c
// calls FUN_0034737c
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_00348bc0(long param_1,long param_2,long param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  MrShaderProgram_T *pMVar4;
  MrShaderProgram_T **ppMVar5;
  float local_50;
  float fStack_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar1 = (undefined8 *)(param_1 + 0x1a7c0);
  if ((*(ulong *)(param_1 + 0x1a898) & 1) == 0) {
    if (((uint)*(ulong *)(param_1 + 0x1a898) >> 0xd & 1) == 0) {
      if (*(char *)(param_1 + 0x1a7e0) != '\0') {
        iVar3 = MrCompositionLayerRemoveShader
                          (*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),
                           *(MrShaderProgram_T **)(param_1 + 0x1a7d8));
        if (iVar3 < 0) {
          if ((DAT_0052d216 & 1) == 0) {
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "Failed to disable reality tuner Passthrough shader: %d",iVar3);
            DAT_0052d216 = 1;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x1a7e0) = 0;
        }
      }
      if (*(char *)(param_1 + 0x1a7d0) != '\0') {
        iVar3 = MrCompositionLayerRemoveShader
                          (*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),
                           *(MrShaderProgram_T **)(param_1 + 0x1a7c8));
        if (iVar3 < 0) {
          if ((DAT_0052d217 & 1) == 0) {
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "Failed to disable directional Passthrough shader: %d",iVar3);
            DAT_0052d217 = 1;
          }
        }
        else {
          *(undefined1 *)(param_1 + 0x1a7d0) = 0;
        }
      }
      if (*(float *)(param_1 + 0x1a800) != *(float *)(param_2 + 0xc584)) {
        *(float *)(param_1 + 0x1a800) = *(float *)(param_2 + 0xc584);
        iVar3 = MrPassthroughSetStyle(*puVar1,*(undefined8 *)(param_1 + 0x1a7e8),param_1 + 0x1a7f0);
        if ((iVar3 < 0) && ((DAT_0052d218 & 1) == 0)) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to set Passthrough style: %d",iVar3);
          DAT_0052d218 = 1;
        }
      }
      goto LAB_00348f9c;
    }
    if (*(char *)(param_1 + 0x1a7d0) != '\0') {
      iVar3 = MrCompositionLayerRemoveShader
                        (*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),
                         *(MrShaderProgram_T **)(param_1 + 0x1a7c8));
      if (iVar3 < 0) {
        if ((DAT_0052d213 & 1) == 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to disable directional Passthrough shader: %d",iVar3);
          DAT_0052d213 = 1;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x1a7d0) = 0;
      }
    }
    if (*(char *)(param_1 + 0x1a7e0) == '\0') {
      ppMVar5 = (MrShaderProgram_T **)(param_1 + 0x1a7d8);
      pMVar4 = *ppMVar5;
      if (pMVar4 == (MrShaderProgram_T *)0x0) {
        iVar3 = MrPassthroughRequestShaderProgram
                          ((MrPassthroughFeature_T *)*puVar1,"kPassthroughRealityTuner",ppMVar5);
        if (-1 < iVar3) {
          pMVar4 = *ppMVar5;
          goto LAB_00348dd0;
        }
        if ((DAT_0052d214 & 1) == 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to obtain Reality Tuner Passthrough shader: %d",iVar3);
          DAT_0052d214 = 1;
        }
      }
      else {
LAB_00348dd0:
        iVar3 = MrCompositionLayerAssignShader(*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),pMVar4)
        ;
        if (-1 < iVar3) {
          *(undefined1 *)(param_1 + 0x1a7e0) = 1;
          goto LAB_00348f38;
        }
        if ((DAT_0052d215 & 1) == 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to enable Reality Tuner Passthrough shader: %d",iVar3);
          DAT_0052d215 = 1;
        }
      }
      if (*(char *)(param_1 + 0x1a7e0) == '\0') goto LAB_00348f9c;
    }
LAB_00348f38:
    fStack_4c = (((float)*(int *)(param_3 + 0x34) / 100.0) * 2.0 + -1.0) * DAT_002334d8;
    local_50 = fStack_4c + DAT_00233618;
    fStack_4c = fStack_4c + DAT_00233520;
    FUN_0034737c(1.0 / (fStack_4c - local_50),param_1,param_4,&local_50);
    goto LAB_00348f9c;
  }
  if (*(char *)(param_1 + 0x1a7e0) != '\0') {
    iVar3 = MrCompositionLayerRemoveShader
                      (*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),
                       *(MrShaderProgram_T **)(param_1 + 0x1a7d8));
    if (iVar3 < 0) {
      if ((DAT_0052d210 & 1) == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to disable reality tuner Passthrough shader: %d",iVar3);
        DAT_0052d210 = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x1a7e0) = 0;
    }
  }
  if (*(char *)(param_1 + 0x1a7d0) == '\0') {
    ppMVar5 = (MrShaderProgram_T **)(param_1 + 0x1a7c8);
    pMVar4 = *ppMVar5;
    if (pMVar4 == (MrShaderProgram_T *)0x0) {
      iVar3 = MrPassthroughRequestShaderProgram
                        ((MrPassthroughFeature_T *)*puVar1,"kPassthroughDirectionalPassthrough",
                         ppMVar5);
      if (-1 < iVar3) {
        pMVar4 = *ppMVar5;
        goto LAB_00348cd4;
      }
      if ((DAT_0052d211 & 1) == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to obtain Directional Passthrough shader: %d",iVar3);
        DAT_0052d211 = 1;
      }
    }
    else {
LAB_00348cd4:
      iVar3 = MrCompositionLayerAssignShader(*(MrCompositionLayer_T **)(param_1 + 0x1a7e8),pMVar4);
      if (-1 < iVar3) {
        *(undefined1 *)(param_1 + 0x1a7d0) = 1;
        goto LAB_00348eec;
      }
      if ((DAT_0052d212 & 1) == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to enable directional Passthrough shader: %d",iVar3);
        DAT_0052d212 = 1;
      }
    }
    if (*(char *)(param_1 + 0x1a7d0) == '\0') goto LAB_00348f9c;
  }
LAB_00348eec:
  FUN_00346b3c(param_1,param_2,param_4);
LAB_00348f9c:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

