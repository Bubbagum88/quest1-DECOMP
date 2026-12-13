// libguardian.so  0030aee8  depth=0
// refs "guardian_"

void FUN_0030aee8(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ca5f0(param_1,"Unknown");
  if (*(char **)(param_3 + 0x10) == (char *)0x0) {
    if (*(char **)(param_3 + 8) != (char *)0x0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(param_1,*(char **)(param_3 + 8));
    }
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(param_1,*(char **)(param_3 + 0x10));
  }
  if ((param_4 & 1) != 0) {
    uVar2 = FUN_002ca5f0(local_50,"persist.oculus.");
    FUN_0030b280(uVar2,param_1,local_50);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    uVar2 = FUN_002ca5f0(local_50,"oculus_");
    FUN_0030b280(uVar2,param_1,local_50);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    uVar2 = FUN_002ca5f0(local_50,"guardian_");
    FUN_0030b280(uVar2,param_1,local_50);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

