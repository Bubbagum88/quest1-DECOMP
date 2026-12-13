// libguardian.so  00396e78  depth=2
// calls FUN_003965ec

undefined4 FUN_00396e78(long *param_1,basic_string *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_c8 [16];
  void *local_b8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b0 [16];
  void *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined8 uStack_74;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  undefined2 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    uVar3 = 0;
  }
  else {
    local_e0 = (void *)0x0;
    local_d8 = (void *)0x0;
    local_d0 = 0;
    uVar3 = *(undefined4 *)(param_2 + 0x54);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_c8,param_2);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_b0,param_2 + 0x18);
    uStack_74 = *(undefined8 *)(param_2 + 0x54);
    uStack_90 = *(undefined8 *)(param_2 + 0x38);
    local_98 = *(undefined8 *)(param_2 + 0x30);
    uStack_88 = *(undefined8 *)(param_2 + 0x40);
    uStack_78 = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x4c) >> 0x20);
    uStack_80 = (undefined4)*(undefined8 *)(param_2 + 0x48);
    local_7c = (undefined4)((ulong)*(undefined8 *)(param_2 + 0x48) >> 0x20);
    uVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(local_68,param_2 + 0x60);
    local_50 = *(undefined2 *)(param_2 + 0x78);
    FUN_003965ec(uVar2,&local_e0,local_c8);
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if (((byte)local_b0[0] & 1) != 0) {
      operator_delete(local_a0);
    }
    if (((byte)local_c8[0] & 1) != 0) {
      operator_delete(local_b8);
    }
    uVar3 = (**(code **)(*param_1 + 0x1a8))
                      (uVar3,param_1,*(undefined4 *)(param_2 + 0x58),&local_e0,1,0,0);
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      operator_delete(local_e0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

