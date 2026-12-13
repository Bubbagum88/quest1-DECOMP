// libguardian.so  00339c28  depth=2
// calls FUN_0038bf54

void FUN_00339c28(long param_1,long param_2,undefined8 param_3,int *param_4,int *param_5)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 uVar4;
  void *pvVar5;
  void *local_78;
  void *local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  iVar2 = *param_5;
  if (iVar2 < 4) {
    FUN_0038bf54(param_1 + 0x430,param_3,param_1 + 0x4d8,param_1 + 0x4fc,param_2 + 0x8c,param_2);
    iVar2 = *param_5;
  }
  if (*param_4 == iVar2) {
    FUN_0033a6a4(&local_78,param_1 + 0x4c0);
    uVar4 = FUN_0038c6a8(&local_78);
    puVar1 = (undefined8 *)(param_1 + 0x430);
    FUN_0038c754(&local_60,puVar1,uVar4,param_2 + 0x8c,param_2 + 0x74);
    pvVar5 = (void *)*puVar1;
    if (pvVar5 != (void *)0x0) {
      *(void **)(param_1 + 0x438) = pvVar5;
      operator_delete(pvVar5);
      *puVar1 = 0;
      *(undefined8 *)(param_1 + 0x438) = 0;
      *(undefined8 *)(param_1 + 0x440) = 0;
    }
    *(undefined8 *)(param_1 + 0x438) = uStack_58;
    *(undefined8 *)(param_1 + 0x430) = local_60;
    *(undefined8 *)(param_1 + 0x440) = local_50;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

