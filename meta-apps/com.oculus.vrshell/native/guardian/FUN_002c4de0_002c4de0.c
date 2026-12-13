// libshell.so  002c4de0  depth=2
// calls FUN_003e8fe8

undefined4
FUN_002c4de0(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e8fe8();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,DAT_002c4fa8 + 0x2c4fa0,DAT_002c4fac + 0x2c4fa2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c4ebc;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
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
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c4ebc;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002c4ebc:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}

