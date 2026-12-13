// libguardian.so  00339550  depth=1
// calls GetSurfaceTypeAttributes

void FUN_00339550(undefined4 param_1,long *param_2,long *param_3,undefined4 param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  void *local_a8;
  void *local_a0;
  undefined8 local_90;
  long lStack_88;
  long local_80;
  undefined4 local_64;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_2 + 0xf8))();
  plVar1 = param_2 + 0x86;
  if (plVar1 != param_3) {
    FUN_002fb4e8(plVar1,*param_3,param_3[1]);
  }
  *(undefined4 *)(param_2 + 0x8d) = param_1;
  *(undefined4 *)(param_2 + 0x8c) = param_4;
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_90,param_4);
  if (local_90._4_4_ == 4) {
    *(undefined4 *)((long)param_2 + 0x464) = 2;
    FUN_002ce240(&local_a8,plVar1);
    lVar3 = param_2[0x8d];
    uVar5 = (**(code **)(*(long *)param_2[2] + 0x170))();
    FUN_0038c3c0(&local_90,(int)lVar3,uVar5,&local_a8);
    pvVar4 = (void *)*plVar1;
    if (pvVar4 != (void *)0x0) {
      param_2[0x87] = (long)pvVar4;
      operator_delete(pvVar4);
      *plVar1 = 0;
      param_2[0x87] = 0;
      param_2[0x88] = 0;
    }
    param_2[0x87] = lStack_88;
    param_2[0x86] = local_90;
    param_2[0x88] = local_80;
    local_90 = 0;
    lStack_88 = 0;
    local_80 = 0;
    if (local_a8 != (void *)0x0) {
      local_a0 = local_a8;
      operator_delete(local_a8);
    }
  }
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_90,(int)param_2[0x8c]);
  *(undefined4 *)(param_2 + 0x8d) = local_64;
  (**(code **)(*param_2 + 0x118))(param_2);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

