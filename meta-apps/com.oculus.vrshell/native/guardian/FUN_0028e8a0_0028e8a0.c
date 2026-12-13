// libshell.so  0028e8a0  depth=0
// refs "MrFreespaceGuardianEvent"

undefined4
FUN_0028e8a0(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  pbVar9 = *(byte **)(DAT_0028ea98 + 0x28e8b4);
  DataMemoryBarrier(0x1b);
  piVar7 = (int *)(DAT_0028ea9c + 0x28e8c4);
  local_26 = param_3;
  local_24 = param_2;
  if (((*pbVar9 & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(pbVar9), iVar3 != 0)) {
    piVar4 = (int *)*piVar7;
    iVar3 = *(int *)(DAT_0028eaa0 + 0x28ea78);
    iVar1 = DAT_0028eaa4 + 0x28ea7e;
    *(undefined1 *)(piVar4 + 4) = 1;
    *piVar4 = iVar3 + 8;
    piVar4[1] = iVar1;
    piVar4[2] = 4;
    piVar4[3] = 0x2bd617df;
    __wrap___cxa_guard_release(pbVar9);
  }
  iVar1 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar3 = *(int *)(param_7 + 0x2c);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 2;
    *(int *)(param_7 + 0x2c) = iVar3;
  }
  iVar3 = FUN_001a3f2c(param_7,iVar3,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar3 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),*piVar7 + 0xc,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_0028e986;
    iVar3 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_0028e986;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_0028e986:
  (**(code **)(*(int *)*piVar7 + 0x14))((int *)*piVar7,param_6,param_7);
  puVar8 = *(undefined4 **)(param_7 + 8);
  puVar10 = *(undefined4 **)(param_7 + 0xc);
  if (puVar8 != puVar10) {
    do {
      if (*(int *)puVar8[2] == -1) {
        local_20 = 0;
        uVar2 = puVar8[1];
        puVar6 = &local_20;
      }
      else {
        uVar2 = FUN_0047d6f0(param_1,0);
        *puVar8 = uVar2;
        uVar2 = puVar8[1];
        puVar6 = puVar8;
      }
      FUN_001a3f2c(param_7,uVar2,puVar6,4,0,0);
      puVar8 = puVar8 + 3;
    } while (puVar10 != puVar8);
  }
  puVar8 = *(undefined4 **)(param_7 + 0x14);
  puVar10 = *(undefined4 **)(param_7 + 0x18);
  if (puVar8 != puVar10) {
    do {
      if (*(int *)puVar8[2] == 0) {
        local_20 = 0;
        uVar2 = puVar8[1];
        puVar6 = &local_20;
      }
      else {
        uVar2 = FUN_0047d8b4(param_1,0);
        *puVar8 = uVar2;
        uVar2 = puVar8[1];
        puVar6 = puVar8;
      }
      FUN_001a3f2c(param_7,uVar2,puVar6,4,0,0);
      puVar8 = puVar8 + 3;
    } while (puVar10 != puVar8);
  }
  puVar8 = *(undefined4 **)(param_7 + 0x20);
  puVar10 = *(undefined4 **)(param_7 + 0x24);
  if (puVar8 != puVar10) {
    do {
      if (*(int *)puVar8[2] == 0) {
        local_20 = 0;
        uVar2 = puVar8[1];
        puVar6 = &local_20;
      }
      else {
        uVar2 = FUN_0047da78(param_1,0);
        *puVar8 = uVar2;
        uVar2 = puVar8[1];
        puVar6 = puVar8;
      }
      FUN_001a3f2c(param_7,uVar2,puVar6,4,0,0);
      puVar8 = puVar8 + 3;
    } while (puVar10 != puVar8);
  }
  return 1;
}

