// libguardian.so  00314890  depth=1
// calls FUN_00313474

void FUN_00314890(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  undefined1 auStack_70 [24];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00313474(auStack_70,param_2,*(undefined8 *)(param_2 + 0x60));
  uVar2 = *(undefined8 *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x2c);
  param_1[1] = uStack_50;
  *param_1 = local_58;
  param_1[2] = CONCAT44((float)((ulong)local_48 >> 0x20) + (float)((ulong)uVar2 >> 0x20),
                        (float)local_48 + (float)uVar2);
  *(float *)(param_1 + 3) = local_40 + fVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

