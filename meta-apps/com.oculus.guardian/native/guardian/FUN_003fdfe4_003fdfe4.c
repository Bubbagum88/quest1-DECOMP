// libguardian.so  003fdfe4  depth=0
// refs "GuardianSDKServer::ClearSurfaceData"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fdfe4(void)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  long *plVar3;
  undefined8 uVar4;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003fe008 to 004fe017 has its CatchHandler @ 003fe0e0 */
    ATrace_beginSection("GuardianSDKServer::ClearSurfaceData");
  }
                    /* try { // try from 003fe018 to 004fe027 has its CatchHandler @ 003fe098 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ClearSurfaceData");
                    /* try { // try from 003fe028 to 004fe0f3 has its CatchHandler @ 003fdfcc */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)(**(code **)(*DAT_0053f678 + 0x140))();
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  uVar4 = (**(code **)(*plVar3 + 0x308))();
  (**(code **)(*plVar2 + 0x40))(plVar2,uVar4);
                    /* catch() { ... } // from try @ 003fe018 with catch @ 003fe098 */
  (**(code **)(*DAT_0053f6d8 + 0x40))();
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

