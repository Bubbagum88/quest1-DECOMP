// libguardian.so  00314768  depth=1
// calls FUN_00313474

void FUN_00314768(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  float fVar5;
  byte local_88 [16];
  void *local_78;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_2 + 0x12b8) == '\0') {
    FUN_00313474(auStack_70,param_2,*(undefined8 *)(param_2 + 0x60));
    uVar3 = *(undefined8 *)(param_2 + 0x24);
    fVar5 = *(float *)(param_2 + 0x2c);
    param_1[1] = uStack_50;
    *param_1 = local_58;
    param_1[2] = CONCAT44((float)((ulong)local_48 >> 0x20) + (float)((ulong)uVar3 >> 0x20),
                          (float)local_48 + (float)uVar3);
    *(float *)(param_1 + 3) = local_40 + fVar5;
  }
  else {
    plVar4 = *(long **)(param_2 + 0x12b0);
    FUN_002ca5f0(local_88,"root/headset");
    puVar2 = (undefined8 *)(**(code **)(*plVar4 + 0x50))(plVar4,local_88);
    uVar3 = *puVar2;
    param_1[1] = puVar2[1];
    *param_1 = uVar3;
    uVar3 = puVar2[2];
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(puVar2 + 3);
    param_1[2] = uVar3;
    if ((local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

