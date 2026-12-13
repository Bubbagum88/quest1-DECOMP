// libguardian.so  003fd7d8  depth=0
// refs "GuardianSDKServer::GuardianSetConfigParam"
// refs "GuardianSDKServer::GuardianSetConfigParam: %i"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fd7d8(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
                    /* catch() { ... } // from try @ 003fd8ac with catch @ 003fd7e0 */
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GuardianSetConfigParam");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::GuardianSetConfigParam: %i",*param_2);
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fd850 to 004fd85b has its CatchHandler @ 003fd8fc */
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  plVar3 = (long *)(**(code **)(*plVar3 + 0x1e8))();
  uVar1 = (**(code **)(*plVar3 + 0x18))(param_2[1],plVar3,*param_2);
  *param_3 = uVar1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
                    /* try { // try from 003fd8a4 to 004fd8ab has its CatchHandler @ 003fd8e8 */
                    /* try { // try from 003fd8ac to 004fd90f has its CatchHandler @ 003fd7e0 */
  return 1;
}

