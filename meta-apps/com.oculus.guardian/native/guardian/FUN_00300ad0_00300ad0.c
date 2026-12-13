// libguardian.so  00300ad0  depth=0
// refs "GuardianDialogMgr"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00300ad0(long param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  code *pcVar3;
  byte local_88 [16];
  void *local_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  undefined ***local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x78))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x118))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  uVar2 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  (**(code **)(**(long **)(param_1 + 0x28) + 8))(*(long **)(param_1 + 0x28),param_1 + 8);
  uVar2 = (**(code **)(*param_2 + 0x38))(param_2);
  *(undefined8 *)(param_1 + 0x30) = uVar2;
  uVar2 = FUN_002ebfe4();
  FUN_002ca5f0(local_88,"GuardianDialogMgr");
  local_70 = &PTR_FUN_0050b778;
  uStack_60 = _UNK_0020f2a8;
  local_68 = _DAT_0020f2a0;
  local_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar2,local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar3 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_00300bf8;
    pcVar3 = (code *)(*local_50)[5];
  }
  (*pcVar3)();
LAB_00300bf8:
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

