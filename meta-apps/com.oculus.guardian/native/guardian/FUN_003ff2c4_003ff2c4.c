// libguardian.so  003ff2c4  depth=0
// refs "GuardianSDKServer::RequestPassthroughOnDemand"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003ff2c4(undefined8 param_1,undefined4 *param_2,undefined1 *param_3)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestPassthroughOnDemand");
  }
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::RequestPassthroughOnDemand");
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0x120))(plVar2,*param_2);
  *param_3 = 1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

