// libguardian.so  003fdb28  depth=0
// refs "GuardianSDKServer::StartGuardianSetup"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fdb28(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  long *plVar2;
  mutex *this;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::StartGuardianSetup");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::StartGuardianSetup");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fdb9c to 004fdceb has its CatchHandler @ 003fdb9c
                       catch() { ... } // from try @ 003fdb9c with catch @ 003fdb9c
                       catch() { ... } // from try @ 003fdcf8 with catch @ 003fdb9c
                       catch() { ... } // from try @ 003fdd34 with catch @ 003fdb9c */
  (**(code **)(*DAT_0053f678 + 0x120))(DAT_0053f678,*param_2);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

