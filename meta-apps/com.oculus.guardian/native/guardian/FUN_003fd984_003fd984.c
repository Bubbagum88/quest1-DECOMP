// libguardian.so  003fd984  depth=0
// refs "GuardianSDKServer::GuardianSetConfigParam"
// refs "GuardianSDKServer::GuardianSetConfigParam: %i"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fd984(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
                    /* try { // try from 003fd990 to 004fd997 has its CatchHandler @ 003fd9d4 */
                    /* try { // try from 003fd998 to 004fd9fb has its CatchHandler @ 003fd910 */
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GuardianSetConfigParam");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::GuardianSetConfigParam: %i",*param_2);
                    /* catch() { ... } // from try @ 003fd990 with catch @ 003fd9d4 */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
                    /* catch() { ... } // from try @ 003fd96c with catch @ 003fd9e8 */
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  plVar2 = (long *)(**(code **)(*plVar2 + 0x1e8))();
  (**(code **)(*plVar2 + 0x18))(param_2[1],plVar2,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

