// libguardian.so  003451c4  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_003451c4(long param_1,undefined8 *param_2)

{
  long lVar1;
  int iVar2;
  undefined4 local_80 [2];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50 [2];
  undefined1 *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "InitMrSession: Starting MrSession.");
  uStack_68 = param_2[1];
  local_70 = *param_2;
  local_60 = param_2[2];
  uStack_58 = *(undefined8 *)(param_1 + 0x10);
  local_50[0] = 1;
  uStack_40 = 0x100000001;
  local_80[0] = 0x3d094;
  local_78 = 0;
  local_48 = (undefined1 *)local_80;
  iVar2 = MrSessionCreate(local_50,param_1 + 0x1a7b8);
  if (iVar2 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "initMrSession: Failed to create MrSession: %d",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

