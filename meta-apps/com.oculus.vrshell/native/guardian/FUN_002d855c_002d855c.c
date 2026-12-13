// libshell.so  002d855c  depth=0
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"

void FUN_002d855c(int param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  int *piVar8;
  byte *local_28;
  byte *local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  
  if (*(char *)(param_1 + 0x1291) != '\0') {
    pbVar6 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar6 = param_2 + 1;
    }
    FUN_004fdb38(DAT_002d86c8 + 0x2d8580,DAT_002d86cc + 0x2d8586,pbVar6);
    local_20 = 0;
    local_28 = (byte *)0x0;
    local_24 = (byte *)0x0;
    FUN_002d86dc(param_1 + 0x28,param_2,param_3,&local_28);
    pbVar3 = local_28;
    pbVar6 = local_24;
    if (local_28 != (byte *)0x0) {
      while (pbVar2 = pbVar6, pbVar2 != pbVar3) {
        pbVar6 = pbVar2 + -0xc;
        if ((*pbVar6 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
        }
      }
      local_24 = pbVar3;
      __wrap__ZdlPv(local_28);
    }
    uVar4 = *(uint *)(param_2 + 4);
    bVar1 = *param_2;
    uVar7 = uVar4;
    if ((bVar1 & 1) == 0) {
      uVar7 = (uint)(bVar1 >> 1);
    }
    if (uVar7 == 0xb) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_2,0,(char *)0xffffffff,DAT_002d86d0 + 0x2d85e6);
      if (iVar5 == 0) {
        local_28 = (byte *)0x8;
        FUN_002dbb54(param_1 + 0x28,&local_28,auStack_1c,2,0);
        (**(code **)(**(int **)(param_1 + 0x20) + 0x18))();
        FUN_0029e53c(*(undefined4 *)(param_1 + 0x1c),DAT_002d86d8 + 0x2d864c);
        return;
      }
      bVar1 = *param_2;
      uVar4 = *(uint *)(param_2 + 4);
    }
    uVar7 = (uint)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar7 = uVar4;
    }
    if ((uVar7 == 0x12) &&
       (iVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_2,0,(char *)0xffffffff,DAT_002d86d4 + 0x2d8610), iVar5 == 0)) {
      piVar8 = *(int **)(param_1 + 0x20);
      FUN_002d5ad0(&local_28,param_1);
      (**(code **)(*piVar8 + 0x20))(piVar8,&local_28);
      if (((uint)local_28 & 1) != 0) {
        __wrap__ZdlPv(local_20);
        return;
      }
    }
  }
  return;
}

