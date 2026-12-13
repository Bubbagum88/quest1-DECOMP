// libguardian.so  003a39b8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "void OVR::Guardian::GuardianSystem::SetCurrentHMDType()"

void FUN_003a39b8(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  ulong uVar6;
  ulong uVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  void *pvVar8;
  undefined1 auVar9 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x40);
  bVar1 = *this;
  *(undefined4 *)(param_1 + 0xcca0) = 0;
  uVar6 = *(ulong *)(param_1 + 0x48);
  uVar7 = (ulong)((byte)bVar1 >> 1);
  uVar4 = uVar7;
  if (((byte)bVar1 & 1) != 0) {
    uVar4 = uVar6;
  }
  if (uVar4 == 0xc) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"Oculus Quest",0xc);
    if (iVar3 != 0) {
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_1 + 0x40);
      uVar6 = *(ulong *)(param_1 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
      goto LAB_003a3a3c;
    }
    uVar5 = 1;
  }
  else {
LAB_003a3a3c:
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0xd) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"Oculus Quest2",0xd);
      if (iVar3 == 0) {
        uVar5 = 2;
        goto LAB_003a3c08;
      }
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_1 + 0x40);
      uVar6 = *(ulong *)(param_1 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
    }
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0xc) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"Oculus Sekiu",0xc);
      if (iVar3 == 0) {
        uVar5 = 3;
        goto LAB_003a3c08;
      }
      bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               (param_1 + 0x40);
      uVar6 = *(ulong *)(param_1 + 0x48);
      uVar7 = (ulong)((byte)bVar1 >> 1);
    }
    uVar4 = uVar7;
    if (((byte)bVar1 & 1) != 0) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0xf) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"Oculus Headset1",0xf);
      if (iVar3 != 0) {
        bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (param_1 + 0x40);
        uVar6 = *(ulong *)(param_1 + 0x48);
        uVar7 = (ulong)((byte)bVar1 >> 1);
        goto LAB_003a3afc;
      }
    }
    else {
LAB_003a3afc:
      if (((byte)bVar1 & 1) != 0) {
        uVar7 = uVar6;
      }
      if ((uVar7 != 0xe) ||
         (iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"Meta Quest Pro",0xe), iVar3 != 0)) {
        local_70 = "void OVR::Guardian::GuardianSystem::SetCurrentHMDType()";
        uStack_68 = 0x37;
        auVar9 = FUN_002e2f90(&local_70);
        uVar4 = auVar9._8_8_;
        if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (uVar4 < 0x17) {
          pvVar8 = (void *)((ulong)&local_60 | 1);
          local_60 = CONCAT71(local_60._1_7_,(char)(auVar9._8_4_ << 1));
          if (uVar4 != 0) goto LAB_003a3ba4;
        }
        else {
          uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
          pvVar8 = operator_new(uVar7);
          local_60 = uVar7 | 1;
          local_58 = uVar4;
          local_50 = pvVar8;
LAB_003a3ba4:
          memcpy(pvVar8,auVar9._0_8_,uVar4);
        }
        *(undefined1 *)((long)pvVar8 + uVar4) = 0;
        pvVar8 = (void *)((ulong)&local_60 | 1);
        if ((local_60 & 1) != 0) {
          pvVar8 = local_50;
        }
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] Unknown System Product",pvVar8);
        if ((local_60 & 1) != 0) {
          operator_delete(local_50);
        }
        goto LAB_003a3c0c;
      }
    }
    uVar5 = 4;
  }
LAB_003a3c08:
  *(undefined4 *)(param_1 + 0xcca0) = uVar5;
LAB_003a3c0c:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

