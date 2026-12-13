// libguardian.so  003fde4c  depth=0
// refs "GuardianSDKServer::ClearGuardianData"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fde4c(void)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ClearGuardianData");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ClearGuardianData");
                    /* try { // try from 003fde8c to 004fde8f has its CatchHandler @ 003fdf80 */
                    /* try { // try from 003fde94 to 004fdea3 has its CatchHandler @ 003fdf7c */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fdec4 to 004fded3 has its CatchHandler @ 003fdf38 */
  (**(code **)(*DAT_0053f678 + 0x80))();
                    /* try { // try from 003fded4 to 004fdfcb has its CatchHandler @ 003fde38 */
  (**(code **)(*DAT_0053f6d8 + 0x40))();
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

