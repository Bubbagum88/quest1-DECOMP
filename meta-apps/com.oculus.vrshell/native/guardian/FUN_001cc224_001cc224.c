// libshell.so  001cc224  depth=2
// calls FUN_00201500

void FUN_001cc224(int *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint local_30 [2];
  undefined8 *local_28;
  undefined1 auStack_24 [4];
  undefined4 *local_20;
  int local_1c [2];
  
  puVar1 = (undefined4 *)(param_2 + 0x3c);
  FUN_004fdb38(DAT_001cc2f4 + 0x1cc23a,DAT_001cc2f8 + 0x1cc23c,*puVar1);
  local_20 = puVar1;
  FUN_001cf876(local_1c,param_1 + 1,puVar1,DAT_001cc2fc + 0x1cc24e,&local_20,auStack_24);
  uVar2 = __wrap__Znwj(0x480);
  FUN_00201500(uVar2,param_2,param_1[0x14],param_1[0x104],param_1[0x15]);
  piVar3 = *(int **)(local_1c[0] + 0xc);
  *(undefined4 *)(local_1c[0] + 0xc) = uVar2;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  local_28 = (undefined8 *)__wrap__Znwj(0x20);
  uVar6 = *(undefined8 *)(DAT_001cc300 + 0x1cc298);
  uVar7 = *(undefined8 *)(DAT_001cc300 + 0x1cc2a0);
  *(undefined4 *)(local_28 + 2) = 0x65636976;
  uVar2 = *(undefined4 *)(param_2 + 0x68);
  iVar5 = *param_1;
  *local_28 = uVar6;
  local_28[1] = uVar7;
  uVar4 = *(undefined4 *)(param_2 + 0x3c);
  local_30[1] = 0x14;
  *(undefined1 *)((int)local_28 + 0x14) = 0;
  local_30[0] = 0x21;
  (**(code **)(iVar5 + 8))(param_1,local_30,uVar4,0xffffffff,0,uVar2);
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}

