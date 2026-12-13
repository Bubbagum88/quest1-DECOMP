// libguardian.so  003845a8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"

void FUN_003845a8(double param_1,long param_2,byte param_3)

{
  double dVar1;
  
  if (0.0 < param_1) {
    dVar1 = (double)FUN_003e1e78();
    *(double *)(param_2 + 0x58) = (double)(float)dVar1 + param_1;
    *(double *)(param_2 + 0x60) = (double)(float)dVar1 + param_1 + 1.0;
    *(byte *)(param_2 + 0x68) = param_3 & 1;
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "ForceShowSurfaceBounds: Soft fade out: currentTime %2.2f, ForceShowTime %2.2f, ForceShowFadeTime %2.2f, showOutboundsSurface %d"
                );
    return;
  }
  return;
}

