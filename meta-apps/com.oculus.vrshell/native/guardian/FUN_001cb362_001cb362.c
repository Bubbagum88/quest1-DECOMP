// libshell.so  001cb362  depth=2
// calls FUN_0020860c

/* WARNING: Type propagation algorithm not settling */

void FUN_001cb362(int param_1)

{
  int *****pppppiVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *******pppppppiVar4;
  int ******ppppppiVar5;
  int *******pppppppiVar6;
  int iVar7;
  int *piVar8;
  int *******pppppppiVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *******local_30;
  int *******local_2c;
  int local_28;
  int *******local_24;
  int *******local_20;
  int local_1c;
  
  FUN_001cb5a8();
  FUN_0020860c(*(undefined4 *)(param_1 + 0x4c));
  FUN_0020a90e(*(undefined4 *)(param_1 + 0x3c0));
  local_20 = (int *******)0x0;
  local_1c = 0;
  local_24 = (int *******)&local_20;
  pppppiVar1 = (int *****)__wrap__Znwj(0x208);
  uVar2 = FUN_001d976c();
  uVar3 = FUN_001d9760();
  FUN_001d3fbc(pppppiVar1,uVar2,uVar3,1,*(undefined4 *)(param_1 + 0x50));
  pppppppiVar9 = (int *******)&local_20;
  pppppppiVar6 = (int *******)&local_20;
  pppppppiVar4 = local_20;
  while (pppppppiVar4 != (int *******)0x0) {
    while (pppppppiVar6 = pppppppiVar4, 1 < *(byte *)(pppppppiVar6 + 4)) {
      pppppppiVar9 = pppppppiVar6;
      pppppppiVar4 = (int *******)*pppppppiVar6;
      if ((int *******)*pppppppiVar6 == (int *******)0x0) {
        ppppppiVar5 = *pppppppiVar6;
        goto joined_r0x001cb414;
      }
    }
    if (*(byte *)(pppppppiVar6 + 4) != 0) break;
    pppppppiVar9 = pppppppiVar6 + 1;
    pppppppiVar4 = (int *******)*pppppppiVar9;
  }
  ppppppiVar5 = *pppppppiVar9;
joined_r0x001cb414:
  if (ppppppiVar5 == (int ******)0x0) {
    ppppppiVar5 = (int ******)__wrap__Znwj(0x18);
    ppppppiVar5[5] = pppppiVar1;
    *(undefined1 *)(ppppppiVar5 + 4) = 1;
    *ppppppiVar5 = (int *****)0x0;
    ppppppiVar5[1] = (int *****)0x0;
    ppppppiVar5[2] = (int *****)pppppppiVar6;
    *pppppppiVar9 = ppppppiVar5;
    if ((int *******)*local_24 != (int *******)0x0) {
      ppppppiVar5 = *pppppppiVar9;
      local_24 = (int *******)*local_24;
    }
    FUN_001a706e(local_20,ppppppiVar5);
    local_1c = local_1c + 1;
  }
  pppppiVar1 = (int *****)__wrap__Znwj(0x208);
  uVar2 = FUN_001d976c();
  uVar3 = FUN_001d9760();
  FUN_001d3fbc(pppppiVar1,uVar2,uVar3,0,*(undefined4 *)(param_1 + 0x50));
  pppppppiVar9 = (int *******)&local_20;
  pppppppiVar6 = (int *******)&local_20;
  pppppppiVar4 = local_20;
  if ((local_20 != (int *******)0x0) && (pppppppiVar6 = local_20, *(char *)(local_20 + 4) != '\0'))
  {
    do {
      pppppppiVar9 = pppppppiVar6;
      pppppppiVar6 = (int *******)*pppppppiVar9;
      if (pppppppiVar6 == (int *******)0x0) {
        pppppppiVar6 = pppppppiVar9;
        pppppppiVar4 = (int *******)*pppppppiVar9;
        goto joined_r0x001cb470;
      }
    } while (*(char *)(pppppppiVar6 + 4) != '\0');
    pppppppiVar4 = (int *******)*pppppppiVar9;
  }
joined_r0x001cb470:
  if (pppppppiVar4 == (int *******)0x0) {
    ppppppiVar5 = (int ******)__wrap__Znwj(0x18);
    ppppppiVar5[5] = pppppiVar1;
    *(undefined1 *)(ppppppiVar5 + 4) = 0;
    *ppppppiVar5 = (int *****)0x0;
    ppppppiVar5[1] = (int *****)0x0;
    ppppppiVar5[2] = (int *****)pppppppiVar6;
    *pppppppiVar9 = ppppppiVar5;
    if ((int *******)*local_24 != (int *******)0x0) {
      ppppppiVar5 = *pppppppiVar9;
      local_24 = (int *******)*local_24;
    }
    FUN_001a706e(local_20,ppppppiVar5);
    local_1c = local_1c + 1;
  }
  local_28 = local_1c;
  uVar2 = *(undefined4 *)(param_1 + 0x2c);
  uVar3 = *(undefined4 *)(param_1 + 0x54);
  local_30 = local_24;
  local_2c = local_20;
  if (local_1c == 0) {
    local_30 = (int *******)&local_2c;
  }
  else {
    local_20[2] = (int ******)&local_2c;
    local_20 = (int *******)0x0;
    local_1c = 0;
    local_24 = (int *******)&local_20;
  }
  FUN_001d6a1c(uVar2,uVar3,&local_30);
  FUN_001cf354(&local_30,local_2c);
  uVar2 = *(undefined4 *)(param_1 + 0x28);
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  uVar11 = FUN_00278422(uVar2);
  uVar12 = FUN_002780b0(uVar2);
  FUN_001b71bc(uVar3,(int)((ulonglong)uVar12 >> 0x20),(int)uVar11,(int)((ulonglong)uVar11 >> 0x20),
               uVar12);
  uVar2 = __wrap__Znwj(0x1b0);
  uVar10 = *(undefined4 *)(param_1 + 0x40);
  uVar3 = FUN_001da048(*(undefined4 *)(param_1 + 0x2c));
  FUN_002000b0(uVar2,uVar10,uVar3,*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x34),
               *(undefined1 *)(param_1 + 0x434));
  iVar7 = *(int *)(param_1 + 0x404);
  *(undefined4 *)(param_1 + 0x404) = uVar2;
  if (iVar7 != 0) {
    FUN_002004c4();
    __wrap__ZdlPv();
  }
  uVar2 = __wrap__Znwj(0xf8);
  FUN_001eccc4(uVar2,*(undefined4 *)(param_1 + 0x41c),*(undefined1 *)(param_1 + 0x415));
  piVar8 = *(int **)(param_1 + 0x408);
  *(undefined4 *)(param_1 + 0x408) = uVar2;
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))();
    uVar2 = *(undefined4 *)(param_1 + 0x408);
  }
  FUN_001ede48(uVar2,*(undefined1 *)(param_1 + 0x40e));
  FUN_001cf354(&local_24,local_20);
  return;
}

