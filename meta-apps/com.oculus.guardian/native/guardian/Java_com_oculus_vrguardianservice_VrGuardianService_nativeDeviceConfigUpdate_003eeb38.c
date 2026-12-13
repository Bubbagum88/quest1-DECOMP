// libguardian.so  003eeb38  depth=0
// refs "arvr/apps/VrGuardianService/Src/VrGuardianService.cpp"

void Java_com_oculus_vrguardianservice_VrGuardianService_nativeDeviceConfigUpdate
               (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  byte local_88 [16];
  void *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "nativeDeviceConfigUpdate called userId = %d");
  local_70 = 0;
  uStack_68 = 0;
  local_60 = 0;
  iVar2 = (**(code **)(*param_1 + 0x558))(param_1,param_3);
  if (0 < iVar2) {
    iVar5 = 0;
    do {
      uVar3 = (**(code **)(*param_1 + 0x568))(param_1,param_3,iVar5);
      uVar4 = (**(code **)(*param_1 + 0x548))(param_1,uVar3,0);
      FUN_002ca5f0(local_88,uVar4);
      FUN_002cfaa0(&local_70,local_88);
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      (**(code **)(*param_1 + 0x550))(param_1,uVar3,uVar4);
      iVar5 = iVar5 + 1;
    } while (iVar2 != iVar5);
  }
  (**(code **)(*DAT_0053f658 + 0x48))(DAT_0053f658,&local_70,param_4);
  FUN_002d23dc(&local_70);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

