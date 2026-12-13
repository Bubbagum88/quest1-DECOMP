// libguardian.so  003ffc04  depth=0
// refs "GuardianSDKServer::RequestAddSceneDataViaJson"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003ffc04(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
                    /* try { // try from 003ffc18 to 004ffcbf has its CatchHandler @ 003ffc18
                       catch() { ... } // from try @ 003ffc18 with catch @ 003ffc18
                       catch() { ... } // from try @ 003ffccc with catch @ 003ffc18 */
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RequestAddSceneDataViaJson");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::RequestAddSceneDataViaJson");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  (**(code **)(*DAT_0053f638 + 0x18))(DAT_0053f638,param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

