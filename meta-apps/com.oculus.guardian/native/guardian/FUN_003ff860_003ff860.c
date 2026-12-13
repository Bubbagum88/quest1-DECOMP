// libguardian.so  003ff860  depth=0
// refs "GuardianSDKServer::SetGuardianSurfaceCreationStep"
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

undefined8 FUN_003ff860(undefined8 param_1,undefined4 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  mutex *this;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *puStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::SetGuardianSurfaceCreationStep");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::SetGuardianSurfaceCreationStep");
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar5 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar5 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
  *param_3 = 1;
  plVar5 = DAT_0053f6d8;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  local_60 = operator_new(4);
  local_58 = local_60 + 1;
  *local_60 = uVar2;
  puStack_50 = local_58;
  (**(code **)(*plVar5 + 0xb8))(plVar5,uVar1,&local_60);
  if (local_60 != (undefined4 *)0x0) {
    local_58 = local_60;
    operator_delete(local_60);
  }
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar4 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

