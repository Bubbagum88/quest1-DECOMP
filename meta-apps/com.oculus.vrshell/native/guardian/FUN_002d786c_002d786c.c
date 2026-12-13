// libshell.so  002d786c  depth=2
// calls FUN_002e234c
// calls FUN_002e24e8

undefined4 FUN_002d786c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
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
  int local_88;
  int iStack_84;
  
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
      local_e0[0] = *(uint *)(param_1 + 0x1228);
      iVar1 = FUN_0047d304(iVar1,uVar3,local_e0);
      if (iVar1 != 0) {
        FUN_002e24e8(uVar2,param_1 + 0x11b4,uVar3,local_e0[0]);
      }
    }
  }
  FUN_002e224c(&local_88,param_1 + 0x11b4);
  if (local_88 != iStack_84) {
    iVar1 = local_88;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)local_e0);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_d4);
      local_c8 = *(undefined8 *)(iVar1 + 0x18);
      uStack_c0 = *(undefined8 *)(iVar1 + 0x20);
      uStack_a4 = *(undefined8 *)(iVar1 + 0x3c);
      local_b8 = *(undefined8 *)(iVar1 + 0x28);
      uStack_b0 = (undefined4)*(undefined8 *)(iVar1 + 0x30);
      local_ac = (undefined4)*(undefined8 *)(iVar1 + 0x34);
      uStack_a8 = (undefined4)((ulonglong)*(undefined8 *)(iVar1 + 0x34) >> 0x20);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_9c);
      local_90 = *(undefined2 *)(iVar1 + 0x50);
      if (1 < uStack_a4._4_4_) {
        if ((local_9c[0] & 1) != 0) {
          __wrap__ZdlPv(local_94);
        }
        if ((local_d4[0] & 1) != 0) {
          __wrap__ZdlPv(local_cc);
        }
        if ((local_e0[0] & 1) != 0) {
          __wrap__ZdlPv(local_d8);
        }
        uVar2 = 1;
        goto LAB_002d79a6;
      }
      if ((local_9c[0] & 1) != 0) {
        __wrap__ZdlPv(local_94);
      }
      if ((local_d4[0] & 1) != 0) {
        __wrap__ZdlPv(local_cc);
      }
      if ((local_e0[0] & 1) != 0) {
        __wrap__ZdlPv(local_d8);
      }
      iVar1 = iVar1 + 0x54;
    } while (iVar1 != iStack_84);
  }
  uVar2 = 0;
LAB_002d79a6:
  FUN_002d5e7a(&local_88);
  return uVar2;
}

