// libshell.so  002e61a8  depth=0
// calls FUN_002e59a0
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp"

void FUN_002e61a8(int param_1,byte *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte local_2c [8];
  undefined4 local_24;
  byte *local_20;
  byte *local_1c;
  
  FUN_001a8286(&local_20,param_1 + 0xc);
  if (local_20 != local_1c) {
    pbVar2 = local_20;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_2c);
      FUN_002e59a0(param_1,local_2c);
      if ((local_2c[0] & 1) != 0) {
        __wrap__ZdlPv(local_24);
      }
      pbVar2 = pbVar2 + 0xc;
    } while (pbVar2 != local_1c);
  }
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
  }
  else {
    pbVar2 = *(byte **)(param_2 + 8);
  }
  FUN_004fdb38(DAT_002e629c + 0x2e61fc,DAT_002e62a0 + 0x2e61fe,pbVar2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x18),param_2);
  pbVar2 = local_20;
  *(undefined4 *)(param_1 + 0x48) = 5;
  if (local_20 != (byte *)0x0) {
    while (pbVar1 = local_1c, pbVar1 != pbVar2) {
      local_1c = pbVar1 + -0xc;
      if ((*local_1c & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_1c = pbVar2;
    __wrap__ZdlPv(local_20);
  }
  return;
}

