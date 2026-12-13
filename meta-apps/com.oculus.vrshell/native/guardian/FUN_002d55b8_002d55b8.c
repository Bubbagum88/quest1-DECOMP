// libshell.so  002d55b8  depth=0
// calls FUN_002e234c
// calls FUN_002e24e8
// calls FUN_002e4320
// calls FUN_002e62a4
// refs "GuardianController: path has changed"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianController.cpp"

void FUN_002d55b8(int param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  uint uVar2;
  char *__s1;
  int iVar3;
  char *__s2;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_94;
  size_t local_90;
  char *local_8c;
  undefined1 auStack_88 [12];
  undefined1 auStack_7c [68];
  byte local_38 [4];
  uint local_34;
  
  iVar3 = *(int *)(param_1 + 0x121c);
  if (iVar3 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 0x11ac);
    if (*(char *)(param_1 + 0x1220) == '\0') {
      FUN_002e234c(uVar5,iVar3,param_1 + 0x11b4,0);
    }
    else {
      uVar6 = *(undefined4 *)(param_1 + 0x1230);
      local_94 = *(uint *)(param_1 + 0x1228);
      iVar3 = FUN_0047d304(iVar3,uVar6,&local_94);
      if (iVar3 != 0) {
        FUN_002e24e8(uVar5,param_1 + 0x11b4,uVar6,local_94);
      }
    }
  }
  FUN_002e224c(auStack_88,param_1 + 0x11b4);
  if (*(int *)(param_1 + 0x12ac) == 0) goto LAB_002d56c0;
  FUN_002e4320(*(int *)(param_1 + 0x12ac),auStack_88);
  FUN_00381fa2(&local_94,*(undefined4 *)(param_1 + 0x12e8));
  bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_1 + 0x1338);
  uVar2 = *(uint *)(param_1 + 0x133c);
  if ((local_94 & 1) == 0) {
    local_90 = (size_t)((byte)local_94 >> 1);
  }
  if (((byte)bVar1 & 1) == 0) {
    uVar2 = (uint)((byte)bVar1 >> 1);
  }
  if (local_90 == uVar2) {
    __s2 = *(char **)(param_1 + 0x1340);
    pcVar4 = (char *)((int)&local_94 + 1);
    __s1 = local_8c;
    if ((local_94 & 1) == 0) {
      __s1 = pcVar4;
    }
    if (((byte)bVar1 & 1) == 0) {
      __s2 = (char *)(param_1 + 0x1339);
    }
    if ((local_94 & 1) == 0) {
      if (local_90 != 0) {
        uVar2 = (uint)((byte)local_94 >> 1);
        do {
          if (*pcVar4 != *__s2) goto LAB_002d5694;
          __s2 = __s2 + 1;
          pcVar4 = pcVar4 + 1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      goto LAB_002d56c0;
    }
    if ((local_90 != 0) && (iVar3 = memcmp(__s1,__s2,local_90), iVar3 != 0)) goto LAB_002d5694;
  }
  else {
LAB_002d5694:
    FUN_004fdb38(DAT_002d573c + 0x2d569c,DAT_002d5740 + 0x2d569e);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              (param_1 + 0x1338),(basic_string *)&local_94);
    FUN_002e62a4(*(undefined4 *)(param_1 + 0x12ac),&local_94);
    if ((local_94 & 1) == 0) goto LAB_002d56c0;
  }
  __wrap__ZdlPv(local_8c);
LAB_002d56c0:
  if ((local_38[0] & 1) == 0) {
    local_34 = (uint)(local_38[0] >> 1);
  }
  if (((local_34 != 2) ||
      (iVar3 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare((uint)local_38,0,(char *)0xffffffff,DAT_002d5744 + 0x2d56da),
      uVar5 = DAT_002d5738, iVar3 != 0)) && (uVar5 = DAT_002d5738, *(int *)(param_1 + 0x12ac) != 0))
  {
    uVar5 = FUN_002e6154(*(int *)(param_1 + 0x12ac),auStack_7c);
  }
  *(undefined4 *)(param_1 + 0x12e0) = uVar5;
  FUN_002d5e7a(auStack_88);
  return;
}

