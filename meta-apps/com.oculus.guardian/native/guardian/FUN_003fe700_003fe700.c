// libguardian.so  003fe700  depth=0
// refs "GuardianSDKServer::ForwardDialogResult"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fe700(undefined8 param_1,long param_2)

{
  ulong uVar1;
  
                    /* try { // try from 003fe708 to 004fe77b has its CatchHandler @ 003fe5b8 */
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::ForwardDialogResult");
  }
                    /* catch() { ... } // from try @ 003fe698 with catch @ 003fe730 */
                    /* catch() { ... } // from try @ 003fe660 with catch @ 003fe734 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::ForwardDialogResult");
                    /* catch() { ... } // from try @ 003fe628 with catch @ 003fe740 */
                    /* catch() { ... } // from try @ 003fe5ec with catch @ 003fe744 */
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
                    /* catch() { ... } // from try @ 003fe6c0 with catch @ 003fe74c */
  (**(code **)(*DAT_0053f648 + 0x10))(DAT_0053f648,param_2,param_2 + 0x18,param_2 + 0x30);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003fe77c to 004fe8c7 has its CatchHandler @ 003fe77c
                       catch() { ... } // from try @ 003fe77c with catch @ 003fe77c
                       catch() { ... } // from try @ 003fe8d8 with catch @ 003fe77c */
    ATrace_endSection();
  }
  return 1;
}

