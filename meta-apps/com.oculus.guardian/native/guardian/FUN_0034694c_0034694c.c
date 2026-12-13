// libguardian.so  0034694c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_0034694c(long param_1)

{
  long lVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float local_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar4 = (double)(**(code **)(**(long **)(param_1 + 0x18f0) + 0x58))();
  uVar5 = FUN_003c90e4((float)dVar4,0x3f800000,0x41200000,DAT_0023357c,0);
  dVar4 = (double)(**(code **)(**(long **)(param_1 + 0x18f0) + 0x60))();
  uVar6 = FUN_003c90e4((float)dVar4,0x3f800000,0x41200000,DAT_00233614,0);
  iVar3 = (**(code **)(**(long **)(param_1 + 0x18f0) + 0x68))();
  fVar2 = 3.0;
  if (iVar3 != 3) {
    fVar2 = *(float *)(&DAT_0020f720 + (ulong)(iVar3 == 2) * 4);
  }
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x140))(uVar5,*(long **)(param_1 + 0x18f8));
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x148))(uVar6);
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x150))(fVar2);
  if (*(long *)(param_1 + 0x1a7b8) != 0) {
    if ((*(MrFreespaceFeature_T **)(param_1 + 0x1a818) != (MrFreespaceFeature_T *)0x0) &&
       (*(int *)(param_1 + 0x1a5c0) == 2)) {
      fVar7 = (float)uVar5;
      fVar8 = (float)uVar6;
      if ((fVar7 != *(float *)(param_1 + 0x1a820)) ||
         (((*(int *)(param_1 + 0x1a824) != 5 || (fVar8 != *(float *)(param_1 + 0x1a828))) ||
          (fVar2 != *(float *)(param_1 + 0x1a82c))))) {
        uStack_54 = 5;
        local_58 = fVar7;
        fStack_50 = fVar8;
        fStack_4c = fVar2;
        iVar3 = MrIntrusionDetectionSetConfigV2
                          (*(MrFreespaceFeature_T **)(param_1 + 0x1a818),
                           (MrIntrusionDetectionConfigV2 *)&local_58);
        if (iVar3 < 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "MrIntrusionDetectionSetConfig failed to set parameters");
        }
        else {
          FUN_002d140c((double)fVar7,(double)fVar8,(double)fVar2,4,
                       "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "MrIntrusionDetectionSetConfig succeeded to set parameters: %.6f, %d, %.6f, %.6f"
                       ,5);
          *(ulong *)(param_1 + 0x1a828) = CONCAT44(fStack_4c,fStack_50);
          *(ulong *)(param_1 + 0x1a820) = CONCAT44(uStack_54,local_58);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

