// libguardian.so  00393794  depth=1
// calls GetSurfaceTypeAttributes

void FUN_00393794(long *param_1,ulong param_2)

{
  long lVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  Guardian aGStack_88 [16];
  int local_78;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar5 = (long *)param_1[5];
  if ((param_2 & 1) == 0) {
    (**(code **)(*plVar5 + 0x230))(plVar5,0,0);
    (**(code **)(*(long *)param_1[5] + 0x230))((long *)param_1[5],1,0);
    (**(code **)(*(long *)param_1[5] + 0x238))((long *)param_1[5],5,0);
    (**(code **)(*(long *)param_1[5] + 0x238))((long *)param_1[5],4,0);
    (**(code **)(*(long *)param_1[5] + 0x238))((long *)param_1[5],1,0);
    plVar5 = (long *)param_1[5];
    bVar2 = 0;
  }
  else {
    uVar3 = (**(code **)(*param_1 + 0x58))(param_1,0);
    (**(code **)(*plVar5 + 0x230))(plVar5,0,uVar3 & 1);
    plVar5 = (long *)param_1[5];
    uVar3 = (**(code **)(*param_1 + 0x58))(param_1,1);
    (**(code **)(*plVar5 + 0x230))(plVar5,1,uVar3 & 1);
    iVar4 = (**(code **)(*(long *)param_1[0x81] + 0x58))();
    bVar2 = (**(code **)(*(long *)param_1[2] + 0x180))((long *)param_1[2]);
    plVar5 = (long *)param_1[5];
    OVR::Guardian::GetSurfaceTypeAttributes(aGStack_88,0);
    (**(code **)(*plVar5 + 0x238))(plVar5,5,iVar4 == local_78);
    plVar5 = (long *)param_1[5];
    OVR::Guardian::GetSurfaceTypeAttributes(aGStack_88,1);
    (**(code **)(*plVar5 + 0x238))(plVar5,4,iVar4 == local_78);
    (**(code **)(*(long *)param_1[5] + 0x238))((long *)param_1[5],1,iVar4 == 1 & bVar2);
    plVar5 = (long *)param_1[5];
    bVar2 = iVar4 == 1 & (bVar2 ^ 1);
  }
  (**(code **)(*plVar5 + 0x238))(plVar5,2,bVar2);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

