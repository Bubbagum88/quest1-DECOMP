// libguardian.so  003eeaec  depth=0
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

void Java_com_oculus_vrguardianservice_VrGuardianService_memoryPressureChange
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "OnMemoryPressureChange: %d",param_3);
                    /* WARNING: Could not recover jumptable at 0x003eeb34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*DAT_0053f680 + 0x18))(DAT_0053f680,param_3);
  return;
}

