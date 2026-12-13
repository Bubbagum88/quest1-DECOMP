// libguardian.so  003fe9e0  depth=0
// refs "GuardianSDKServer::ClearPassthroughFlag"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fe9e0(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ClearPassthroughFlag");
  }
                    /* try { // try from 003fea20 to 004fea87 has its CatchHandler @ 003fea20
                       catch() { ... } // from try @ 003fea20 with catch @ 003fea20
                       catch() { ... } // from try @ 003feacc with catch @ 003fea20 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ClearPassthroughFlag");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  (**(code **)(*DAT_0053f690 + 0x68))(DAT_0053f690,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
                    /* try { // try from 003fea88 to 004fea8b has its CatchHandler @ 003feb00 */
                    /* try { // try from 003fea94 to 004feacb has its CatchHandler @ 003feb04 */
  return 1;
}

