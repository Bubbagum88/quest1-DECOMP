// libguardian.so  002ee510  depth=0
// refs "Guardian HMD Collision: Magnitude: %.3f, Duration: %.3f sec, TimeStamp: %f sec"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianCollisionTracker.cpp"

void FUN_002ee510(double param_1,double param_2,double param_3,long param_4)

{
  if (*(double *)(param_4 + 0x70) != param_1) {
    *(double *)(param_4 + 0x78) = param_2;
    *(double *)(param_4 + 0x80) = param_3;
    *(double *)(param_4 + 0x70) = param_1;
    *(undefined1 *)(param_4 + 0x88) = 1;
    FUN_002d140c((double)(float)param_1,(double)(float)param_2,(double)(float)param_3,4,
                 "arvr/apps/VrGuardianService/Src/Utils/GuardianCollisionTracker.cpp",
                 "Guardian HMD Collision: Magnitude: %.3f, Duration: %.3f sec, TimeStamp: %f sec");
    return;
  }
  *(undefined1 *)(param_4 + 0x88) = 0;
  return;
}

