// libguardian.so  00400668  depth=0
// refs "GuardianSDKServer: RemoveGuardianSurface"
// refs "GuardianSDKServer::RemoveGuardianSurface"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_00400668(undefined8 param_1,undefined4 *param_2,byte *param_3)

{
  byte bVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::RemoveGuardianSurface");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer: RemoveGuardianSurface");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  bVar1 = (**(code **)(*DAT_0053f6d8 + 0x1e8))(DAT_0053f6d8,*param_2);
  *param_3 = bVar1 & 1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  return 1;
}

