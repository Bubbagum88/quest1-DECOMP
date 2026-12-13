// libguardian.so  003899c0  depth=0
// refs "[GuardianSurfaceHelper] Error : Wrong input vector size"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"

float FUN_003899c0(long *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar1 = *param_1;
  if (param_1[1] - lVar1 == 0x30) {
    fVar4 = *(float *)(lVar1 + 0x1c);
    fVar5 = *(float *)(lVar1 + 0x20);
    fVar6 = *(float *)(lVar1 + 0x18);
    fVar3 = fVar4 - *(float *)(lVar1 + 0x10);
    fVar2 = fVar6 - *(float *)(lVar1 + 0xc);
    fVar7 = fVar5 - *(float *)(lVar1 + 0x14);
    fVar8 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar7 * fVar7);
    fVar9 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar9 = fVar8;
    }
    fVar2 = fVar2 * fVar9;
    fVar7 = fVar7 * fVar9;
    fVar3 = fVar3 * fVar9 * 0.0;
    fVar9 = fVar7 * 0.0 - fVar2 * 0.0;
    fVar8 = fVar3 - fVar7;
    fVar3 = fVar2 - fVar3;
    fVar10 = SQRT(fVar9 * fVar9 + fVar8 * fVar8 + fVar3 * fVar3);
    fVar9 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar9 = fVar10;
    }
    fVar7 = fVar9 * (-(fVar7 * 0.0) - -(fVar2 * 0.0));
    fVar2 = (*(float *)(lVar1 + 0x28) - fVar4) * fVar7 +
            fVar9 * -fVar8 * (*(float *)(lVar1 + 0x24) - fVar6) +
            fVar9 * -fVar3 * (*(float *)(lVar1 + 0x2c) - fVar5);
    *(float *)(lVar1 + 0x24) = fVar6 + fVar2 * fVar9 * -fVar8;
    *(float *)(lVar1 + 0x28) = fVar4 + fVar2 * fVar7;
    *(float *)(lVar1 + 0x2c) = fVar5 + fVar2 * fVar9 * -fVar3;
    return ABS(fVar2);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[GuardianSurfaceHelper] Error : Wrong input vector size");
  return 0.0;
}

