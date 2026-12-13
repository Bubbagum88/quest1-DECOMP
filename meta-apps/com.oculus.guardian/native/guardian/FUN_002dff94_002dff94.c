// libguardian.so  002dff94  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"
// refs "miscCmd: resetGuardian"

void FUN_002dff94(long param_1,int *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (*param_2 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_40,(basic_string *)(param_2 + 2));
  }
  else {
    FUN_002ca5f0(local_40,&DAT_00232a58);
  }
  uVar4 = (ulong)((byte)local_40[0] >> 1);
  uVar1 = uVar4;
  if (((byte)local_40[0] & 1) != 0) {
    uVar1 = local_38;
  }
  if (uVar1 == 0xc) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_40,0,0xffffffffffffffff,"clearMapData",0xc);
    if (iVar3 == 0) {
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                   "miscCmd: clearMapData");
      (**(code **)(**(long **)(param_1 + 0x140) + 0x80))();
      goto LAB_002e00b0;
    }
    uVar4 = (ulong)((byte)local_40[0] >> 1);
  }
  if (((byte)local_40[0] & 1) != 0) {
    uVar4 = local_38;
  }
  if ((uVar4 == 0xd) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(local_40,0,0xffffffffffffffff,"resetGuardian",0xd), iVar3 == 0)) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
                 "miscCmd: resetGuardian");
    (**(code **)(**(long **)(param_1 + 0x140) + 0x10))();
  }
LAB_002e00b0:
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

