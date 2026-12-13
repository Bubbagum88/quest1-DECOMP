// libshell.so  001a7dcc  depth=2
// calls ShellApp

void FUN_001a7dcc(undefined8 *param_1)

{
  char cVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 local_6c8;
  int *local_6c4;
  byte local_6c0 [8];
  undefined4 local_6b8;
  byte *local_6b4;
  byte *local_6b0;
  ShellApp aSStack_6a8 [1664];
  
  cVar1 = *(char *)(param_1 + 1);
  uVar9 = *param_1;
  FUN_001a8286(&local_6b4,(int)param_1 + 0xc);
  uVar8 = *(undefined4 *)((int)param_1 + 0x34);
  uVar5 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_6c0);
  local_6c8 = **(undefined4 **)((int)param_1 + 0x24);
  local_6c4 = (int *)(*(undefined4 **)((int)param_1 + 0x24))[1];
  if (local_6c4 != (int *)0x0) {
    piVar6 = local_6c4 + 1;
    do {
      ExclusiveAccess(piVar6);
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = *piVar6 + 1;
  }
  ShellApp::ShellApp(aSStack_6a8,&local_6c8,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),cVar1 != '\0'
                     ,&local_6b4,uVar8,uVar5,&local_6c8,*(undefined4 *)(param_1 + 5),
                     *(undefined4 *)((int)param_1 + 0x2c),*(undefined4 *)(param_1 + 6),
                     *(undefined4 *)(param_1 + 7),*(undefined4 *)((int)param_1 + 0x3c));
  if (local_6c4 != (int *)0x0) {
    piVar6 = local_6c4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar6);
      iVar7 = *piVar6;
      bVar2 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar2);
    *piVar6 = iVar7 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar7 == 0) {
      (**(code **)(*local_6c4 + 8))(local_6c4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((local_6c0[0] & 1) != 0) {
    __wrap__ZdlPv(local_6b8);
  }
  pbVar4 = local_6b4;
  if (local_6b4 != (byte *)0x0) {
    while (pbVar3 = local_6b0, pbVar3 != pbVar4) {
      local_6b0 = pbVar3 + -0xc;
      if ((*local_6b0 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
      }
    }
    local_6b0 = pbVar4;
    __wrap__ZdlPv(local_6b4);
  }
  FUN_0019c78c(aSStack_6a8);
  return;
}

