// libguardian.so  003fdcb4  depth=0
// refs "GuardianSDKServer::SetGuardianMode"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fdcb4(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianMode");
  }
                    /* try { // try from 003fdcec to 004fdcf7 has its CatchHandler @ 003fde1c */
                    /* try { // try from 003fdcf8 to 004fdd27 has its CatchHandler @ 003fdb9c */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetGuardianMode");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fdd28 to 004fdd33 has its CatchHandler @ 003fde18 */
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
                    /* try { // try from 003fdd34 to 004fde37 has its CatchHandler @ 003fdb9c */
  uVar1 = (**(code **)(*plVar3 + 0xb8))(plVar3,*param_2);
  *param_3 = uVar1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

