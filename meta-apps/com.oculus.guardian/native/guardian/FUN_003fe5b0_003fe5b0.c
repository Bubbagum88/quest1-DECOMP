// libguardian.so  003fe5b0  depth=0
// refs "GuardianSDKServer::SetGuardianHitDialog"
// refs "GuardianSDKServer::SetGuardianHitDialog2 %i"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fe5b0(undefined8 param_1,undefined1 *param_2)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 003fe708 with catch @ 003fe5b8 */
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianHitDialog");
  }
                    /* try { // try from 003fe5ec to 004fe5fb has its CatchHandler @ 003fe744 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetGuardianHitDialog2 %i",*param_2);
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  (**(code **)(*DAT_0053f6b0 + 0x18))(DAT_0053f6b0,*param_2);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003fe628 to 004fe633 has its CatchHandler @ 003fe740 */
    ATrace_endSection();
  }
  return 1;
}

