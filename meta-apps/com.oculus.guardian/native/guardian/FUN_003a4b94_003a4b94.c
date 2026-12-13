// libguardian.so  003a4b94  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::ShutdownGlResources()"

void FUN_003a4b94(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_60;
  undefined8 uStack_58;
  ulong local_50;
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_1 + 0x28) == 0) {
LAB_003a4bf8:
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  iVar2 = eglMakeCurrent(*(long *)(param_1 + 0x28),0,0,0);
  if (iVar2 != 0) {
    if (*(long *)(param_1 + 0x38) != 0) {
      iVar2 = eglDestroyContext(*(undefined8 *)(param_1 + 0x28));
      if (iVar2 == 0) {
        local_60 = "virtual void OVR::Guardian::GuardianSystem::ShutdownGlResources()";
        uStack_58 = 0x41;
        auVar6 = FUN_002e2f90(&local_60);
        uVar3 = auVar6._8_8_;
        if (0xffffffffffffffef < uVar3) goto LAB_003a4c84;
        if (uVar3 < 0x17) {
          pvVar4 = (void *)((ulong)&local_50 | 1);
          local_50 = CONCAT71(local_50._1_7_,(char)(auVar6._8_4_ << 1));
          if (uVar3 == 0) goto LAB_003a4d54;
        }
        else {
          uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
          pvVar4 = operator_new(uVar5);
          local_50 = uVar5 | 1;
          local_48 = uVar3;
          local_40 = pvVar4;
        }
        memcpy(pvVar4,auVar6._0_8_,uVar3);
LAB_003a4d54:
        *(undefined1 *)((long)pvVar4 + uVar3) = 0;
        pvVar4 = (void *)((ulong)&local_50 | 1);
        if ((local_50 & 1) != 0) {
          pvVar4 = local_40;
        }
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] eglDestroyContext FAILED (shutdown)",pvVar4);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_50);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      *(undefined8 *)(param_1 + 0x38) = 0;
    }
    eglTerminate(*(undefined8 *)(param_1 + 0x28));
    *(undefined8 *)(param_1 + 0x28) = 0;
    goto LAB_003a4bf8;
  }
  local_60 = "virtual void OVR::Guardian::GuardianSystem::ShutdownGlResources()";
  uStack_58 = 0x41;
  auVar6 = FUN_002e2f90(&local_60);
  uVar3 = auVar6._8_8_;
  if (0xffffffffffffffef < uVar3) {
LAB_003a4c84:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar4 = (void *)((ulong)&local_50 | 1);
    local_50 = CONCAT71(local_50._1_7_,(char)(auVar6._8_4_ << 1));
    if (uVar3 == 0) goto LAB_003a4ce4;
  }
  else {
    uVar5 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_50 = uVar5 | 1;
    local_48 = uVar3;
    local_40 = pvVar4;
  }
  memcpy(pvVar4,auVar6._0_8_,uVar3);
LAB_003a4ce4:
  *(undefined1 *)((long)pvVar4 + uVar3) = 0;
  pvVar4 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    pvVar4 = local_40;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] eglMakeCurrent FAILED (shutdown)",pvVar4);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_50);
                    /* WARNING: Subroutine does not return */
  abort();
}

