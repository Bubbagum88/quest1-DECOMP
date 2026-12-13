// libguardian.so  00345298  depth=1
// calls FUN_0033fc40

int FUN_00345298(long param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  pbVar1 = (byte *)(param_1 + 0x1a6f8);
  iVar4 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x1a6d0));
  if (((*pbVar1 & 1) != 0) && (lVar6 = *(long *)(param_1 + 0x1638), lVar6 != 0)) {
    iVar2 = *(int *)(param_1 + 0x1a938);
    uVar8 = *(undefined4 *)(param_1 + 0x1a93c);
    iVar3 = iVar2 * 0xc;
    uVar7 = FUN_003e1e78(iVar4);
    uVar5 = FUN_0034536c(param_1);
    FUN_0033fc40(uVar8,uVar7,lVar6,iVar2,param_1 + 0x1a940,iVar3,param_1 + 0x37e00,iVar3,uVar5 & 1);
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  iVar4 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x1a6d0));
  return iVar4;
}

