// libguardian.so  0033c9d0  depth=0
// refs "GuardianPassthroughMgr"

void FUN_0033c9d0(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  code *pcVar4;
  byte local_88 [16];
  void *local_78;
  undefined **local_70;
  code *pcStack_68;
  undefined8 local_60;
  long lStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x170))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x58))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0xa8))(param_2);
  *(undefined8 *)(param_1 + 0x58) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  plVar3 = (long *)(**(code **)(*param_2 + 0x118))(param_2);
  *(long **)(param_1 + 0x60) = plVar3;
  (**(code **)(*plVar3 + 8))(plVar3,param_1 + 8);
  (**(code **)(**(long **)(param_1 + 0x40) + 0x18))(*(long **)(param_1 + 0x40),param_2);
  uVar2 = FUN_002ebfe4();
  FUN_002ca5f0(local_88,"GuardianPassthroughMgr");
  local_60 = 0;
  local_70 = &PTR_FUN_0050db28;
  pcStack_68 = FUN_0033cbc0;
  lStack_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar2,local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar4 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_0033cb40;
    pcVar4 = (code *)(*local_50)[5];
  }
  (*pcVar4)();
LAB_0033cb40:
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

