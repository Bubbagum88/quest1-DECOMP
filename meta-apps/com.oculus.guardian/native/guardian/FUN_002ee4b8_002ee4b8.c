// libguardian.so  002ee4b8  depth=0
// refs "Guardian Controller Collision: Magnitude: %.3f, Duration: %.3f sec, TimeStamp: %f sec"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianCollisionTracker.cpp"

void FUN_002ee4b8(double param_1,double param_2,double param_3,undefined8 param_4,double *param_5)

{
  if (*param_5 != param_1) {
    param_5[1] = param_2;
    param_5[2] = param_3;
    *param_5 = param_1;
    *(undefined1 *)(param_5 + 3) = 1;
    FUN_002d140c((double)(float)param_1,(double)(float)param_2,(double)(float)param_3,4,
                 "arvr/apps/VrGuardianService/Src/Utils/GuardianCollisionTracker.cpp",
                 "Guardian Controller Collision: Magnitude: %.3f, Duration: %.3f sec, TimeStamp: %f sec"
                );
    return;
  }
  *(undefined1 *)(param_5 + 3) = 0;
  return;
}

