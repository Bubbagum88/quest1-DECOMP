// libguardian.so  003c0e84  depth=0
// refs "guardian_boundary_perimeter"
// refs "guardian_boundary_size"
// refs "guardian_boundary_size_exact"
// refs "guardian_boundary_type"

void FUN_003c0e84(long param_1,shared_ptr *param_2,long *param_3,long *param_4)

{
  ulong uVar1;
  ovrUnifiedTelemetry *this;
  float *pfVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  basic_string local_70 [16];
  void *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  lVar5 = *param_3;
  if (lVar5 != 0) {
    cVar4 = *(char *)(lVar5 + 0x91);
    if (cVar4 == '\0') {
      fVar14 = 1.2;
      fVar15 = fVar14;
    }
    else {
      fVar14 = (float)*(undefined8 *)(lVar5 + 0x60) - (float)*(undefined8 *)(lVar5 + 0x58);
      fVar15 = (float)((ulong)*(undefined8 *)(lVar5 + 0x60) >> 0x20) -
               (float)((ulong)*(undefined8 *)(lVar5 + 0x58) >> 0x20);
    }
    lVar5 = *param_4;
    uVar6 = param_4[1] - lVar5;
    if (2 < (ulong)((long)uVar6 >> 3)) {
      if ((int)(uVar6 >> 3) < 1) {
        fVar16 = 0.0;
        fVar10 = 0.0;
      }
      else {
        pfVar7 = (float *)(lVar5 + 4);
        fVar10 = 0.0;
        fVar16 = 0.0;
        uVar8 = ((long)uVar6 >> 3) - 1;
        uVar9 = 0;
        do {
          pfVar2 = (float *)(lVar5 + ((long)(uVar8 << 0x20) >> 0x1d));
          fVar12 = *pfVar2;
          uVar1 = uVar9 + 1;
          fVar13 = fVar12 - pfVar7[-1];
          fVar11 = pfVar2[1] - *pfVar7;
          fVar10 = fVar10 + fVar11 * (fVar12 + pfVar7[-1]);
          fVar16 = fVar16 + SQRT(fVar11 * fVar11 + fVar13 * fVar13);
          pfVar7 = pfVar7 + 2;
          uVar8 = uVar9;
          uVar9 = uVar1;
        } while ((uVar6 >> 3 & 0xffffffff) != uVar1);
      }
      fVar10 = fVar10 * 0.5;
      if ((fVar10 != 0.0) && (!NAN(fVar10))) {
        this = (ovrUnifiedTelemetry *)(param_1 + 0xb0);
        FUN_002ca5f0(local_70,"guardian_boundary_size");
        ovrUnifiedTelemetry::SetExtra(this,param_2,local_70,fVar14 * fVar15);
        if (((byte)local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
        FUN_002ca5f0(local_70,"guardian_boundary_size_exact");
        ovrUnifiedTelemetry::SetExtra(this,param_2,local_70,ABS(fVar10));
        if (((byte)local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
        FUN_002ca5f0(local_70,"guardian_boundary_perimeter");
        ovrUnifiedTelemetry::SetExtra(this,param_2,local_70,fVar16);
        if (((byte)local_70[0] & 1) != 0) {
          operator_delete(local_60);
        }
        cVar4 = *(char *)(*param_3 + 0x91);
      }
    }
    if (cVar4 == '\0') {
      FUN_002ca5f0(local_70,"guardian_boundary_type");
      ovrUnifiedTelemetry::SetExtra
                ((ovrUnifiedTelemetry *)(param_1 + 0xb0),param_2,local_70,"stationary");
    }
    else {
      FUN_002ca5f0(local_70,"guardian_boundary_type");
      ovrUnifiedTelemetry::SetExtra
                ((ovrUnifiedTelemetry *)(param_1 + 0xb0),param_2,local_70,"roomscale");
    }
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

