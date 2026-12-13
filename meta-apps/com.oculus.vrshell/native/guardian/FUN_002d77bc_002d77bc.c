// libshell.so  002d77bc  depth=2
// calls FUN_002e234c
// calls FUN_002e24e8

undefined4 FUN_002d77bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_78 [19];
  int local_2c;
  byte local_28;
  uint local_24;
  
  if (*(char *)(param_1 + 0x1291) == '\0') {
    return 0;
  }
  iVar1 = *(int *)(param_1 + 0x121c);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x11ac);
    if (*(char *)(param_1 + 0x1220) == '\0') {
      FUN_002e234c(uVar2,iVar1,param_1 + 0x11b4,0);
    }
    else {
      uVar3 = *(undefined4 *)(param_1 + 0x1230);
      local_78[0] = *(undefined4 *)(param_1 + 0x1228);
      iVar1 = FUN_0047d304(iVar1,uVar3,local_78);
      if (iVar1 != 0) {
        FUN_002e24e8(uVar2,param_1 + 0x11b4,uVar3,local_78[0]);
      }
    }
  }
  iVar1 = FUN_002e224c(local_78,param_1 + 0x11b4);
  if ((local_28 & 1) == 0) {
    local_24 = (uint)(local_28 >> 1);
  }
  if (local_24 == 2) {
    iVar1 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (iVar1 + 0x50,0,(char *)0xffffffff,DAT_002d7868 + 0x2d783c);
    if (iVar1 != 0) goto LAB_002d784a;
  }
  else {
LAB_002d784a:
    if (local_2c == 1) {
      uVar2 = 1;
      goto LAB_002d7856;
    }
  }
  uVar2 = 0;
LAB_002d7856:
  FUN_002d5e7a(local_78);
  return uVar2;
}

