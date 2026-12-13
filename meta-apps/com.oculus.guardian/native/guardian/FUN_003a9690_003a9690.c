// libguardian.so  003a9690  depth=0
// refs "stopGuardianProcess"

void FUN_003a9690(long *param_1,int *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  double dVar3;
  uint uVar4;
  long lVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined1 auStack_1028 [4016];
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  memset(auStack_1028,0,0xfb0);
  dVar3 = DAT_0020f778;
  iVar1 = *param_2;
  while (iVar1 != 3) {
    uVar4 = (**(code **)(*(long *)param_1[0xd] + 0x68))((long *)param_1[0xd],param_2,auStack_1028);
    if (uVar4 == 2) {
      uVar7 = (**(code **)(*param_1 + 0x228))(param_1);
      lVar5 = (**(code **)(*param_3 + 0x108))(param_3,uVar7,"stopGuardianProcess",&DAT_00226007);
      if (lVar5 == 0) {
        FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                     "couldn\'t get %s, %s","stopGuardianProcess",&DAT_00226007);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar7 = (**(code **)(*param_1 + 0x220))(param_1);
      FUN_003a9850(param_3,uVar7,lVar5);
    }
    else if (uVar4 < 2) break;
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    plVar6 = (long *)(**(code **)(*plVar6 + 0x140))();
    uVar7 = (**(code **)(*(long *)param_1[0xd] + 0x20))((long *)param_1[0xd]);
    (**(code **)(*plVar6 + 0x28))
              (plVar6,uVar7,auStack_1028,(long)(*(double *)(DAT_005305e8 + 0xc5d8) * dVar3));
    iVar1 = *param_2;
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

