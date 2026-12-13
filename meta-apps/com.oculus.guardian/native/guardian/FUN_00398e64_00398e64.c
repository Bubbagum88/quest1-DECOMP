// libguardian.so  00398e64  depth=1
// calls GetSurfaceTypeAttributes

void FUN_00398e64(long *param_1,undefined8 *param_2)

{
  void **ppvVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  undefined8 local_a8;
  uint local_a0;
  undefined4 uStack_9c;
  undefined6 uStack_98;
  char cStack_92;
  undefined1 uStack_91;
  void *local_90;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  local_b8 = (void *)((ulong)local_b8 & 0xffffffff00000000);
  FUN_00398b74(&local_a0,0xe,&local_b8);
  pvVar6 = (void *)param_1[0xb5];
  ppvVar1 = (void **)(param_1 + 0xb5);
  if (pvVar6 != (void *)0x0) {
    param_1[0xb6] = (long)pvVar6;
    operator_delete(pvVar6);
    *ppvVar1 = (void *)0x0;
    param_1[0xb6] = 0;
    param_1[0xb7] = 0;
  }
  param_1[0xb6] = CONCAT17(uStack_91,CONCAT16(cStack_92,uStack_98));
  *ppvVar1 = (void *)CONCAT44(uStack_9c,local_a0);
  param_1[0xb7] = (long)local_90;
  if (((int *)param_2[4] == (int *)param_2[3]) || (*(int *)param_2[3] != 1)) {
    local_a0 = 0;
    FUN_00398b74(&local_b8,0xe,&local_a0);
    piVar3 = (int *)param_2[1];
    for (piVar2 = (int *)*param_2; piVar2 != piVar3; piVar2 = piVar2 + 1) {
      iVar4 = *piVar2;
      OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_a0,iVar4);
      if (cStack_92 != '\0') {
        *(int *)((long)local_b8 + (long)iVar4 * 4) = *(int *)((long)local_b8 + (long)iVar4 * 4) + 1;
      }
    }
    if (ppvVar1 != &local_b8) {
      FUN_002e6cf8(ppvVar1,local_b8,local_b0);
    }
    uVar7 = (**(code **)(*param_1 + 0x428))(param_1);
    if (((uVar7 & 1) != 0) && (uVar7 = (**(code **)(*param_1 + 0x430))(param_1), (uVar7 & 1) != 0))
    {
      *(undefined4 *)((long)*ppvVar1 + 0x10) = 1;
    }
    (**(code **)(*(long *)param_1[0xd] + 0x40))((long *)param_1[0xd],"startRoomCaptureSignal",0x16);
    if (local_b8 == (void *)0x0) goto LAB_0039901c;
    local_b0 = local_b8;
    local_90 = local_b8;
  }
  else {
    plVar8 = (long *)param_1[10];
    FUN_002ca5f0(&local_a0,"drawDeskWorkrooms");
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    local_c0 = 0;
    (**(code **)(*plVar8 + 0x10))(plVar8,&local_a0,&local_b8,&local_d0);
    FUN_002d23dc(&local_d0);
    FUN_002d23dc(&local_b8);
    if ((local_a0 & 1) == 0) goto LAB_0039901c;
  }
  operator_delete(local_90);
LAB_0039901c:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

