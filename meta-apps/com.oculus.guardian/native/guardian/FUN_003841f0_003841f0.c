// libguardian.so  003841f0  depth=1
// calls FUN_00384410
// calls GetSurfaceTypeAttributes

void FUN_003841f0(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  float fVar6;
  Guardian aGStack_88 [8];
  char local_80;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar4 = (double)FUN_003e1e78();
  uVar2 = FUN_00384410(param_1,param_2);
  fVar3 = 0.0;
  if ((uVar2 & 1) != 0) goto LAB_003843dc;
  uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x3f8))();
  fVar6 = 1.0;
  if ((uVar2 & 1) == 0) {
    uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x3f0))();
    if ((uVar2 & 1) == 0) {
      uVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x78))();
      if (((uVar2 & 1) == 0) &&
         (uVar2 = (**(code **)(**(long **)(param_1 + 0x18) + 0x18))(), (uVar2 & 1) == 0)) {
        if (*(int *)(param_2 + 0x30) == *(int *)(param_1 + 0x40)) {
          fVar3 = (float)NEON_fminnm(*(float *)(param_2 + 0xb4) / DAT_002335d8,0x3f800000);
        }
        else {
          uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x458))();
          fVar6 = 0.0;
          if ((uVar2 & 1) != 0) goto LAB_0038432c;
          fVar3 = (float)NEON_fminnm((DAT_002335a8 - *(float *)(param_2 + 0xb8)) / DAT_0023359c,
                                     0x3f800000);
        }
        if (fVar3 <= 0.0) {
          fVar3 = 0.0;
        }
        fVar6 = (float)FUN_003c8bf8(fVar3);
      }
    }
    else {
      OVR::Guardian::GetSurfaceTypeAttributes(aGStack_88,*(undefined4 *)(param_2 + 0x34));
      fVar6 = 0.0;
      if (local_80 != '\0') {
        fVar6 = 1.0;
      }
    }
  }
LAB_0038432c:
  dVar5 = *(double *)(param_1 + 0x50);
  if (dVar4 < dVar5) {
    fVar3 = (float)((dVar5 - dVar4) / (dVar5 - *(double *)(param_1 + 0x48)));
    fVar6 = fVar6 * (1.0 - fVar3) + fVar3 * *(float *)(param_2 + 0xc4);
  }
  dVar5 = *(double *)(param_1 + 0x60);
  fVar3 = 0.0;
  if ((dVar4 < dVar5) &&
     (((*(int *)(param_1 + 0x3c) == 1 &&
       ((*(char *)(param_1 + 0x68) != '\0' || (*(char *)(param_2 + 0xc2) == '\0')))) ||
      (*(int *)(param_1 + 0x40) == *(int *)(param_2 + 0x30))))) {
    fVar3 = (float)NEON_fminnm((float)((dVar5 - dVar4) / (dVar5 - *(double *)(param_1 + 0x58))),
                               0x3f800000);
    if (fVar3 <= 0.0) {
      fVar3 = 0.0;
    }
    (**(code **)(**(long **)(param_2 + 0x98) + 0x78))(fVar3);
  }
  if (fVar3 <= fVar6) {
    fVar3 = fVar6;
  }
LAB_003843dc:
  *(float *)(param_2 + 0xa8) = fVar3;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

