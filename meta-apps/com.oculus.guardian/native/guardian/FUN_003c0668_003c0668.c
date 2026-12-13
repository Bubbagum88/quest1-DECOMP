// libguardian.so  003c0668  depth=0
// refs ""guardian_oob_closestPoint":{"
// refs ""guardian_oob_edgeNormalxyz":{"
// refs ""guardian_oob_viewRay1xyz":{"
// refs "oculus_guardian_oneshot"

void FUN_003c0668(long *param_1,ulong param_2,float *param_3,float *param_4,float *param_5)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  __ndk1 *p_Var4;
  ulong *puVar5;
  __ndk1 *extraout_x0;
  __ndk1 *extraout_x0_00;
  __ndk1 *extraout_x0_01;
  __ndk1 *extraout_x0_02;
  __ndk1 *extraout_x0_03;
  __ndk1 *extraout_x0_04;
  __ndk1 *extraout_x0_05;
  __ndk1 *extraout_x0_06;
  __ndk1 *extraout_x0_07;
  __ndk1 *extraout_x0_08;
  __ndk1 *extraout_x0_09;
  __ndk1 *extraout_x0_10;
  __ndk1 *extraout_x0_11;
  __ndk1 *extraout_x0_12;
  __ndk1 *extraout_x0_13;
  undefined1 uVar6;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_b8 [16];
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((param_2 & 1) == 0) {
    uVar6 = 0;
  }
  else {
    if ((char)param_1[0xbc] == '\0') {
      FUN_002ca5f0(local_60,"{");
      p_Var4 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_60,"\"guardian_oob_viewRay1xyz\":{");
      std::__ndk1::to_string(p_Var4,*param_3);
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_b8,0,"\"x\":\"");
      local_90 = (void *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_a0,"\",");
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = local_80 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar1 = uStack_78;
        pcVar3 = local_70;
      }
      p_Var4 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_60,pcVar3,uVar1);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
        p_Var4 = extraout_x0;
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
        p_Var4 = extraout_x0_00;
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
        p_Var4 = extraout_x0_01;
      }
      std::__ndk1::to_string(p_Var4,param_3[1]);
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_b8,0,"\"y\":\"");
      local_90 = (void *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_a0,"\",");
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = local_80 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar1 = uStack_78;
        pcVar3 = local_70;
      }
      p_Var4 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_60,pcVar3,uVar1);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
        p_Var4 = extraout_x0_02;
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
        p_Var4 = extraout_x0_03;
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
        p_Var4 = extraout_x0_04;
      }
      std::__ndk1::to_string(p_Var4,param_3[2]);
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_b8,0,"\"z\":\"");
      local_90 = (void *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_a0,"\"},");
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = local_80 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar1 = uStack_78;
        pcVar3 = local_70;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_60,pcVar3,uVar1);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      p_Var4 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_60,"\"guardian_oob_edgeNormalxyz\":{");
      std::__ndk1::to_string(p_Var4,*param_4);
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_b8,0,"\"x\":\"");
      local_90 = (void *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_a0,"\",");
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = local_80 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar1 = uStack_78;
        pcVar3 = local_70;
      }
      p_Var4 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_60,pcVar3,uVar1);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
        p_Var4 = extraout_x0_05;
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
        p_Var4 = extraout_x0_06;
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
        p_Var4 = extraout_x0_07;
      }
      std::__ndk1::to_string(p_Var4,param_4[1]);
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_b8,0,"\"y\":\"");
      local_90 = (void *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_a0,"\",");
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = local_80 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar1 = uStack_78;
        pcVar3 = local_70;
      }
      p_Var4 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_60,pcVar3,uVar1);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
        p_Var4 = extraout_x0_08;
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
        p_Var4 = extraout_x0_09;
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
        p_Var4 = extraout_x0_10;
      }
      std::__ndk1::to_string(p_Var4,param_4[2]);
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_b8,0,"\"z\":\"");
      local_90 = (void *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_a0,"\"},");
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = local_80 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar1 = uStack_78;
        pcVar3 = local_70;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_60,pcVar3,uVar1);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      p_Var4 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_60,"\"guardian_oob_closestPoint\":{");
      std::__ndk1::to_string(p_Var4,*param_5);
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_b8,0,"\"x\":\"");
      local_90 = (void *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_a0,"\",");
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = local_80 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar1 = uStack_78;
        pcVar3 = local_70;
      }
      p_Var4 = (__ndk1 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(local_60,pcVar3,uVar1);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
        p_Var4 = extraout_x0_11;
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
        p_Var4 = extraout_x0_12;
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
        p_Var4 = extraout_x0_13;
      }
      std::__ndk1::to_string(p_Var4,param_5[1]);
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::insert(local_b8,0,"\"y\":\"");
      local_90 = (void *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_a0,"\"}");
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = local_80 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_80 | 1);
      if ((local_80 & 1) != 0) {
        uVar1 = uStack_78;
        pcVar3 = local_70;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_60,pcVar3,uVar1);
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (((byte)local_b8[0] & 1) != 0) {
        operator_delete(local_a8);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(local_60,"}");
      (**(code **)(*param_1 + 0x58))(param_1,"oculus_guardian_oneshot",local_60);
      if (((byte)local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
    }
    uVar6 = 1;
  }
  *(undefined1 *)(param_1 + 0xbc) = uVar6;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

