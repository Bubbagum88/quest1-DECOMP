// libguardian.so  00400800  depth=0
// refs "GuardianSDKServer::RequestSceneCaptureFlow %d"
// refs "GuardianSDKServer::RequestSceneCaptureFlow"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_00400800(undefined8 param_1,undefined4 *param_2,long *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  long lVar4;
  
  uVar1 = *param_2;
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestSceneCaptureFlow");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::RequestSceneCaptureFlow %d",(ulong)(param_3[1] - *param_3) >> 2);
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  lVar4 = FUN_002f2e54(&DAT_0053f610);
  if (lVar4 == 0) {
    uVar1 = 0xfffffffe;
  }
  else {
    uVar1 = (**(code **)(*DAT_0053f6d8 + 0x448))(DAT_0053f6d8,uVar1,param_3[3],param_3);
  }
  *param_4 = uVar1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

