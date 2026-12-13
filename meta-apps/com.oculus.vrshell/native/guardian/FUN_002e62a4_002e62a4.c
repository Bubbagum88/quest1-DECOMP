// libshell.so  002e62a4  depth=0
// calls FUN_002e59a0
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp"

void FUN_002e62a4(int param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  int local_30;
  byte local_2c [8];
  undefined4 local_24;
  byte *local_20;
  byte *local_1c;
  
  FUN_001a8286(&local_20,param_1 + 0xc);
  if (local_20 != local_1c) {
    pbVar3 = local_20;
    do {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_2c);
      FUN_002e59a0(param_1,local_2c);
      if ((local_2c[0] & 1) != 0) {
        __wrap__ZdlPv(local_24);
      }
      pbVar3 = pbVar3 + 0xc;
    } while (pbVar3 != local_1c);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x24),param_2);
  pbVar3 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  FUN_004fdb38(DAT_002e63d8 + 0x2e62fe,DAT_002e63dc + 0x2e6304,pbVar3);
  local_38 = 0;
  uStack_34 = 0;
  local_30 = 0;
  iVar2 = thunk_FUN_004fdba4(param_2,param_1 + 0x30,&local_38);
  if (iVar2 == 0) {
    iVar2 = local_30;
    if ((local_38 & 1) == 0) {
      iVar2 = (int)&local_38 + 1;
    }
    FUN_004fdb38(DAT_002e63e0 + 0x2e6332,DAT_002e63e4 + 0x2e633a,iVar2);
  }
  else {
    *(undefined4 *)(param_1 + 0x48) = 5;
  }
  if ((local_38 & 1) != 0) {
    __wrap__ZdlPv(local_30);
  }
  pbVar3 = local_20;
  if (local_20 != (byte *)0x0) {
    while (pbVar1 = local_1c, pbVar1 != pbVar3) {
      local_1c = pbVar1 + -0xc;
      if ((*local_1c & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_1c = pbVar3;
    __wrap__ZdlPv(local_20);
  }
  return;
}

