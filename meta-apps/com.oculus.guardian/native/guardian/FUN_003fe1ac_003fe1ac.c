// libguardian.so  003fe1ac  depth=0
// refs "GuardianSDKServer::ClearReturnPackage"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fe1ac(void)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003fe1d0 to 004fe1d7 has its CatchHandler @ 003fe40c */
    ATrace_beginSection("GuardianSDKServer::ClearReturnPackage");
  }
                    /* try { // try from 003fe1e8 to 004fe1ef has its CatchHandler @ 003fe3f4 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ClearReturnPackage");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
                    /* try { // try from 003fe1f8 to 004fe1ff has its CatchHandler @ 003fe3f0 */
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  (**(code **)(*plVar2 + 0xe8))();
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

