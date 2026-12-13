// libshell.so  002d7672  depth=2
// calls FUN_002e234c
// calls FUN_002e24e8

bool FUN_002d7672(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint local_e0 [2];
  undefined4 local_d8;
  byte local_d4 [8];
  undefined4 local_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined8 uStack_a4;
  byte local_9c [8];
  undefined4 local_94;
  undefined2 local_90;
  int local_8c;
  int iStack_88;
  
  iVar2 = *(int *)(param_1 + 0x121c);
  if (iVar2 != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x11ac);
    if (*(char *)(param_1 + 0x1220) == '\0') {
      FUN_002e234c(uVar4,iVar2,param_1 + 0x11b4,0);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0x1230);
      local_e0[0] = *(uint *)(param_1 + 0x1228);
      iVar2 = FUN_0047d304(iVar2,uVar5,local_e0);
      if (iVar2 != 0) {
        FUN_002e24e8(uVar4,param_1 + 0x11b4,uVar5,local_e0[0]);
      }
    }
  }
  FUN_002e224c(&local_8c,param_1 + 0x11b4);
  if (local_8c == iStack_88) {
    bVar3 = false;
  }
  else {
    iVar2 = local_8c;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)local_e0);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_d4);
      local_c8 = *(undefined8 *)(iVar2 + 0x18);
      uStack_c0 = *(undefined8 *)(iVar2 + 0x20);
      uStack_a4 = *(undefined8 *)(iVar2 + 0x3c);
      local_b8 = *(undefined8 *)(iVar2 + 0x28);
      uStack_b0 = (undefined4)*(undefined8 *)(iVar2 + 0x30);
      local_ac = (undefined4)*(undefined8 *)(iVar2 + 0x34);
      uStack_a8 = (undefined4)((ulonglong)*(undefined8 *)(iVar2 + 0x34) >> 0x20);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_9c);
      local_90 = *(undefined2 *)(iVar2 + 0x50);
      iVar1 = uStack_a4._4_4_;
      if ((local_9c[0] & 1) != 0) {
        __wrap__ZdlPv(local_94);
      }
      if ((local_d4[0] & 1) != 0) {
        __wrap__ZdlPv(local_cc);
      }
      if ((local_e0[0] & 1) != 0) {
        __wrap__ZdlPv(local_d8);
      }
      if (iVar1 != 1) {
        iVar2 = iVar2 + 0x54;
      }
      bVar3 = iVar1 == 1;
    } while (iVar1 != 1 && iVar2 != iStack_88);
  }
  FUN_002d5e7a(&local_8c);
  return bVar3;
}

