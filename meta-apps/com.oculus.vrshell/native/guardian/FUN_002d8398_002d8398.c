// libshell.so  002d8398  depth=0
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"

void FUN_002d8398(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint local_28;
  uint local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return;
  }
  pbVar4 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar4 = param_2 + 1;
  }
  FUN_004fdb38(DAT_002d8538 + 0x2d83c0,DAT_002d853c + 0x2d83c6,pbVar4);
  FUN_002d86dc(param_1 + 0x28,param_2,param_3,param_4);
  uVar2 = *(uint *)(param_2 + 4);
  bVar1 = *param_2;
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 == 0x12) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,DAT_002d8540 + 0x2d83f0);
    if (iVar3 == 0) {
      local_28 = 8;
      FUN_002dbb54(param_1 + 0x28,&local_28,auStack_1c,2,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
      FUN_0029e53c(*(undefined4 *)(param_1 + 0x1c),DAT_002d8558 + 0x2d8508);
      return;
    }
    bVar1 = *param_2;
    uVar2 = *(uint *)(param_2 + 4);
  }
  uVar5 = (uint)(bVar1 >> 1);
  uVar6 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar6 = uVar5;
  }
  if (uVar6 == 0x14) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,DAT_002d8544 + 0x2d8420);
    if (iVar3 != 0) {
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
      goto LAB_002d843a;
    }
  }
  else {
LAB_002d843a:
    uVar6 = uVar2;
    if ((bVar1 & 1) == 0) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0x13) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,DAT_002d8548 + 0x2d844c);
      if (iVar3 == 0) goto LAB_002d848c;
      bVar1 = *param_2;
      uVar2 = *(uint *)(param_2 + 4);
      uVar5 = (uint)(bVar1 >> 1);
    }
    if ((bVar1 & 1) != 0) {
      uVar5 = uVar2;
    }
    if (uVar5 != 0x14) {
      return;
    }
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_2,0,(char *)0xffffffff,DAT_002d854c + 0x2d8476);
    if (iVar3 != 0) {
      return;
    }
  }
LAB_002d848c:
  FUN_002d5ad0(&local_28,param_1);
  iVar3 = FUN_00390000(&local_28);
  if (iVar3 == 0) {
    if ((local_28 & 1) == 0) {
      local_24 = local_28 >> 1 & 0x7f;
    }
    if (local_24 != 0) goto LAB_002d84ce;
  }
  FUN_004fdb38(DAT_002d8550 + 0x2d84b6,DAT_002d8554 + 0x2d84b8);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x14))(*(int **)(param_1 + 0x20),param_2);
LAB_002d84ce:
  if ((local_28 & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_20);
  return;
}

