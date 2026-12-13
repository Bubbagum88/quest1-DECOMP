// libguardian.so  003ee6a8  depth=0
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

uint Java_com_oculus_vrguardianservice_VrGuardianService_nativeSetCurrentUser
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  uint uVar1;
  long *plVar2;
  mutex *this;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeSetCurrentUser userid = %d",param_3);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar2 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  plVar2 = (long *)FUN_002f3910(&DAT_0053f610);
  uVar1 = (**(code **)(*plVar2 + 0x10))(plVar2,param_1,param_3);
  std::__ndk1::mutex::unlock(this);
  return uVar1 & 1;
}

