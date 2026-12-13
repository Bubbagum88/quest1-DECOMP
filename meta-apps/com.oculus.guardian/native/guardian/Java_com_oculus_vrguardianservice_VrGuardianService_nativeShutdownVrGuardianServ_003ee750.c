// libguardian.so  003ee750  depth=0
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"
// refs "nativeShutdownVrGuardianService"

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeShutdownVrGuardianService
               (undefined8 param_1)

{
  long *plVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeShutdownVrGuardianService");
  (**(code **)(DAT_00540198 + 0x18))();
  plVar1 = (long *)FUN_002f3910(&DAT_0053f610);
                    /* WARNING: Could not recover jumptable at 0x003ee7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 8))(plVar1,param_1);
  return;
}

