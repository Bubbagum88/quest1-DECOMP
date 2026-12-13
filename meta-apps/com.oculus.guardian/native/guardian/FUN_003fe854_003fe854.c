// libguardian.so  003fe854  depth=0
// refs "GuardianSDKServer::SetPassthroughFlag"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003fe854(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
  uVar1 = *param_2;
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetPassthroughFlag");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetPassthroughFlag");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fe8c8 to 004fe8d7 has its CatchHandler @ 003fe910 */
                    /* try { // try from 003fe8d8 to 004fe923 has its CatchHandler @ 003fe77c */
  (**(code **)(*DAT_0053f690 + 0x60))(DAT_0053f690,uVar1);
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

