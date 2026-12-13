// libguardian.so  003fe480  depth=0
// refs "GuardianSDKServer::SetGuardianLaserPoseOffset"

undefined8 FUN_003fe480(undefined8 param_1,undefined8 param_2)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianLaserPoseOffset");
  }
                    /* try { // try from 003fe4a8 to 004fe4b3 has its CatchHandler @ 003fe4d0 */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
                    /* try { // try from 003fe4b4 to 004fe4ff has its CatchHandler @ 003fe430 */
  (**(code **)(*DAT_0053f6b0 + 0x20))(DAT_0053f6b0,param_2);
                    /* catch() { ... } // from try @ 003fe4a8 with catch @ 003fe4d0 */
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

