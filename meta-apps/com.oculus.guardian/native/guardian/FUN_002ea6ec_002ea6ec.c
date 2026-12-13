// libguardian.so  002ea6ec  depth=0
// refs "guardian distance: "

void FUN_002ea6ec(long param_1)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  __ndk1 *p_Var4;
  ulong *puVar5;
  long lVar6;
  byte local_138 [16];
  void *local_128;
  byte local_120 [8];
  ulong local_118;
  char *local_110;
  byte local_108 [8];
  ulong local_100;
  char *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  char *local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8;
  undefined7 uStack_d7;
  __shared_weak_count *local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x58))(*(long **)(param_1 + 0x18),0);
  if ((uVar3 & 1) != 0) {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    p_Var4 = (__ndk1 *)FUN_002ca5f0(&local_d8,"hmd: ");
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0x88));
    uVar3 = (ulong)(local_f0[0] >> 1);
    pcVar2 = (char *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar3 = local_e8;
      pcVar2 = local_e0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(&local_d8,pcVar2,uVar3);
    local_b0 = (char *)puVar5[2];
    uStack_b8 = puVar5[1];
    local_c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002ca5f0(local_108," meshAlpha: ");
    uVar3 = (ulong)(local_108[0] >> 1);
    pcVar2 = (char *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar3 = local_100;
      pcVar2 = local_f8;
    }
    p_Var4 = (__ndk1 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_c0,pcVar2,uVar3);
    local_90 = *(void **)(p_Var4 + 0x10);
    uStack_98 = *(undefined8 *)(p_Var4 + 8);
    local_a0 = *(ulong *)p_Var4;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(undefined8 *)(p_Var4 + 0x10) = 0;
    *(undefined8 *)p_Var4 = 0;
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0x68));
    uVar3 = (ulong)(local_120[0] >> 1);
    pcVar2 = (char *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar3 = local_118;
      pcVar2 = local_110;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    p_Var4 = (__ndk1 *)FUN_002ca5f0(&local_d8,"left ctrl: ");
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 200));
    uVar3 = (ulong)(local_f0[0] >> 1);
    pcVar2 = (char *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar3 = local_e8;
      pcVar2 = local_e0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(&local_d8,pcVar2,uVar3);
    local_b0 = (char *)puVar5[2];
    uStack_b8 = puVar5[1];
    local_c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002ca5f0(local_108," meshAlpha: ");
    uVar3 = (ulong)(local_108[0] >> 1);
    pcVar2 = (char *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar3 = local_100;
      pcVar2 = local_f8;
    }
    p_Var4 = (__ndk1 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_c0,pcVar2,uVar3);
    local_90 = *(void **)(p_Var4 + 0x10);
    uStack_98 = *(undefined8 *)(p_Var4 + 8);
    local_a0 = *(ulong *)p_Var4;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(undefined8 *)(p_Var4 + 0x10) = 0;
    *(undefined8 *)p_Var4 = 0;
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0xa8));
    uVar3 = (ulong)(local_120[0] >> 1);
    pcVar2 = (char *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar3 = local_118;
      pcVar2 = local_110;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    p_Var4 = (__ndk1 *)FUN_002ca5f0(&local_d8,"right ctrl: ");
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0x108));
    uVar3 = (ulong)(local_f0[0] >> 1);
    pcVar2 = (char *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar3 = local_e8;
      pcVar2 = local_e0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(&local_d8,pcVar2,uVar3);
    local_b0 = (char *)puVar5[2];
    uStack_b8 = puVar5[1];
    local_c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002ca5f0(local_108," meshAlpha: ");
    uVar3 = (ulong)(local_108[0] >> 1);
    pcVar2 = (char *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar3 = local_100;
      pcVar2 = local_f8;
    }
    p_Var4 = (__ndk1 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_c0,pcVar2,uVar3);
    local_90 = *(void **)(p_Var4 + 0x10);
    uStack_98 = *(undefined8 *)(p_Var4 + 8);
    local_a0 = *(ulong *)p_Var4;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(undefined8 *)(p_Var4 + 0x10) = 0;
    *(undefined8 *)p_Var4 = 0;
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0xe8));
    uVar3 = (ulong)(local_120[0] >> 1);
    pcVar2 = (char *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar3 = local_118;
      pcVar2 = local_110;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    FUN_002ca5f0(&local_a0,"guardian distance: ");
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_d8);
    p_Var4 = (__ndk1 *)(**(code **)(*(long *)CONCAT71(uStack_d7,local_d8) + 0x78))();
    std::__ndk1::to_string(p_Var4,*(float *)p_Var4);
    uVar3 = local_c0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_c0 | 1);
    if ((local_c0 & 1) != 0) {
      uVar3 = uStack_b8;
      pcVar2 = local_b0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_d0 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_d0 + 0x10))(local_d0);
      std::__ndk1::__shared_weak_count::__release_weak(local_d0);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    FUN_002ca5f0(local_138,"Visibility/Device Trigger Distance: ");
    FUN_002fd704(local_138,&local_60);
    if ((local_138[0] & 1) != 0) {
      operator_delete(local_128);
    }
    FUN_002d23dc(&local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

