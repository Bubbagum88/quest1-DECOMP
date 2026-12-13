// libguardian.so  0033efac  depth=0
// refs "GuardianPassthroughOnDemand: Initialized DoubleTap"
// refs "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033efac(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(long **)(param_1 + 8) = param_2;
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xa8))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x170))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0x40) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x118))(param_2);
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand: Initialized DoubleTap");
  local_70 = &PTR_FUN_0050dc98;
  uStack_60 = _UNK_0020f0d8;
  local_68 = _DAT_0020f0d0;
  local_58 = param_1;
  local_50 = (long *)&local_70;
  (**(code **)**(undefined8 **)(param_1 + 0x60))(*(undefined8 **)(param_1 + 0x60),&local_70);
  if (&local_70 == (undefined ***)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0033f0f0;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0033f0f0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

