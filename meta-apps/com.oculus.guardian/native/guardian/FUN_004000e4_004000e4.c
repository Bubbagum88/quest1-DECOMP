// libguardian.so  004000e4  depth=0
// refs "GuardianSDKServer::GetIsGuardianDisabled"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_004000e4(undefined8 param_1,undefined8 param_2,byte *param_3)

{
  byte bVar1;
  ulong uVar2;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GetIsGuardianDisabled");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::GetIsGuardianDisabled");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  bVar1 = (**(code **)(*DAT_0053f670 + 0x98))();
  *param_3 = bVar1 & 1;
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

