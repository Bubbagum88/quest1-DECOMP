// libguardian.so  003fe334  depth=0
// refs "GuardianSDKServer::SetActiveHand"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fe334(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
                    /* try { // try from 003fe348 to 004fe397 has its CatchHandler @ 003fe3e8 */
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetActiveHand");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetActiveHand");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  (**(code **)(*DAT_0053f6b0 + 0x28))(DAT_0053f6b0,*param_2);
                    /* try { // try from 003fe398 to 004fe42f has its CatchHandler @ 003fe0f4 */
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

