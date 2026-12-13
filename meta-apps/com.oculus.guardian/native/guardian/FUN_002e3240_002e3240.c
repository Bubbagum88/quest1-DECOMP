// libguardian.so  002e3240  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp"

void FUN_002e3240(long param_1,int *param_2)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  undefined4 uVar5;
  ulong uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [8];
  ulong local_38;
  void *local_30;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  if (*param_2 == 6) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_40,(basic_string *)(param_2 + 2));
  }
  else {
    FUN_002ca5f0(local_40,"Unknown");
  }
  pvVar1 = (void *)((ulong)local_40 | 1);
  if (((byte)local_40[0] & 1) != 0) {
    pvVar1 = local_30;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianADBCommands.cpp",
               "ProcessJsonCmd_OverrideLMKState %s",pvVar1);
  uVar6 = (ulong)((byte)local_40[0] >> 1);
  uVar2 = uVar6;
  if (((byte)local_40[0] & 1) != 0) {
    uVar2 = local_38;
  }
  if (uVar2 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_40,0,0xffffffffffffffff,"None",4);
    if (iVar4 == 0) {
      uVar5 = 0;
      goto LAB_002e3398;
    }
    uVar6 = (ulong)((byte)local_40[0] >> 1);
  }
  uVar2 = uVar6;
  if (((byte)local_40[0] & 1) != 0) {
    uVar2 = local_38;
  }
  if (uVar2 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_40,0,0xffffffffffffffff,"Some",4);
    if (iVar4 == 0) {
      uVar5 = 1;
      goto LAB_002e3398;
    }
    uVar6 = (ulong)((byte)local_40[0] >> 1);
  }
  if (((byte)local_40[0] & 1) != 0) {
    uVar6 = local_38;
  }
  if (uVar6 == 8) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (local_40,0,0xffffffffffffffff,"Critical",8);
    uVar5 = 3;
    if (iVar4 != 0) {
      uVar5 = 0xffffffff;
    }
  }
  else {
    uVar5 = 0xffffffff;
  }
LAB_002e3398:
  (**(code **)(**(long **)(param_1 + 0x158) + 8))(*(long **)(param_1 + 0x158),uVar5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar3 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

