// libguardian.so  003fedd8  depth=0
// refs "GuardianSDKServer::OnShellVrModeChangeReq"
// refs "GuardianSDKServer::OnShellVrModeChangeReq: enterVrMode: %i, isShell: %i"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fedd8(undefined8 param_1,undefined1 *param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::OnShellVrModeChangeReq");
  }
                    /* try { // try from 003fee1c to 004fee23 has its CatchHandler @ 003ff084 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::OnShellVrModeChangeReq: enterVrMode: %i, isShell: %i",*param_2,
               param_2[1]);
                    /* try { // try from 003fee2c to 004fee37 has its CatchHandler @ 003ff074 */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
                    /* try { // try from 003fee38 to 004feec3 has its CatchHandler @ 003fed34 */
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0xf8))(plVar2,*param_2,param_2[1]);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

