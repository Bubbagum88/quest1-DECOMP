// libguardian.so  003a45a0  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::InitGlResources()"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003a45a0(long param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_20d8;
  undefined8 uStack_20d0;
  ulong local_20c8;
  ulong local_20c0;
  void *local_20b8;
  int local_20ac;
  undefined1 auStack_20a8 [4];
  undefined1 auStack_20a4 [4];
  char *local_20a0;
  undefined8 uStack_2098;
  ulong local_2090 [2];
  void *local_2080;
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = eglGetDisplay(0);
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  iVar2 = eglInitialize(uVar3,auStack_20a4,auStack_20a8);
  if (iVar2 != 0) {
    local_20ac = 0;
    uStack_88 = _UNK_0023fe18;
    local_90 = _DAT_0023fe10;
    uStack_78 = _UNK_0023fe28;
    uStack_80 = _DAT_0023fe20;
    uStack_68 = _UNK_0023fe38;
    local_70 = _DAT_0023fe30;
    uStack_58 = _UNK_0023fe48;
    uStack_60 = _DAT_0023fe40;
    iVar2 = eglChooseConfig(*(undefined8 *)(param_1 + 0x28),&local_90,local_2090,0x400,&local_20ac);
    if (iVar2 != 0) {
      if (0 < local_20ac) {
        lVar5 = 0;
        *(undefined8 *)(param_1 + 0x30) = 0;
        do {
          local_20c8 = local_20c8 & 0xffffffff00000000;
          eglGetConfigAttrib(*(undefined8 *)(param_1 + 0x28),local_2090[lVar5],0x3033,&local_20c8);
          if (((byte)local_20c8._0_1_ >> 2 & 1) != 0) {
            uVar4 = local_2090[lVar5];
            *(ulong *)(param_1 + 0x30) = uVar4;
            goto LAB_003a4680;
          }
          lVar5 = lVar5 + 1;
        } while (lVar5 < local_20ac);
        uVar4 = *(ulong *)(param_1 + 0x30);
LAB_003a4680:
        if (uVar4 != 0) {
          uStack_2098 = _UNK_0020f2c8;
          local_20a0 = _DAT_0020f2c0;
          lVar5 = eglCreateContext(*(undefined8 *)(param_1 + 0x28),uVar4,0,&local_20a0);
          *(long *)(param_1 + 0x38) = lVar5;
          if (lVar5 == 0) {
            local_20d8 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
            uStack_20d0 = 0x3d;
            auVar8 = FUN_002e2f90(&local_20d8);
            uVar4 = auVar8._8_8_;
            if (0xffffffffffffffef < uVar4) goto LAB_003a4858;
            if (uVar4 < 0x17) {
              pvVar6 = (void *)((ulong)&local_20c8 | 1);
              local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
              if (uVar4 == 0) goto LAB_003a4a30;
            }
            else {
              uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
              pvVar6 = operator_new(uVar7);
              local_20c8 = uVar7 | 1;
              local_20c0 = uVar4;
              local_20b8 = pvVar6;
            }
            memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a4a30:
            *(undefined1 *)((long)pvVar6 + uVar4) = 0;
            pvVar6 = (void *)((ulong)&local_20c8 | 1);
            if ((local_20c8 & 1) != 0) {
              pvVar6 = local_20b8;
            }
            FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                         "[%s] gl.eglContext_ == EGL_NO_CONTEXT",pvVar6);
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&local_20c8);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          iVar2 = eglMakeCurrent(*(undefined8 *)(param_1 + 0x28),0,0,lVar5);
          if (iVar2 != 0) {
            if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
              __stack_chk_fail();
            }
            return;
          }
          local_20d8 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
          uStack_20d0 = 0x3d;
          auVar8 = FUN_002e2f90(&local_20d8);
          uVar4 = auVar8._8_8_;
          if (0xffffffffffffffef < uVar4) {
LAB_003a4858:
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (uVar4 < 0x17) {
            pvVar6 = (void *)((ulong)&local_20c8 | 1);
            local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
            if (uVar4 == 0) goto LAB_003a4b10;
          }
          else {
            uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
            pvVar6 = operator_new(uVar7);
            local_20c8 = uVar7 | 1;
            local_20c0 = uVar4;
            local_20b8 = pvVar6;
          }
          memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a4b10:
          *(undefined1 *)((long)pvVar6 + uVar4) = 0;
          pvVar6 = (void *)((ulong)&local_20c8 | 1);
          if ((local_20c8 & 1) != 0) {
            pvVar6 = local_20b8;
          }
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "[%s] eglMakeCurrent FAILED",pvVar6);
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_20c8);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
        uStack_2098 = 0x3d;
        auVar8 = FUN_002e2f90(&local_20a0);
        uVar4 = auVar8._8_8_;
        if (0xffffffffffffffef < uVar4) goto LAB_003a4858;
        if (uVar4 < 0x17) {
          pvVar6 = (void *)((ulong)&local_20c8 | 1);
          local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
          if (uVar4 == 0) goto LAB_003a49c0;
        }
        else {
          uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
          pvVar6 = operator_new(uVar7);
          local_20c8 = uVar7 | 1;
          local_20c0 = uVar4;
          local_20b8 = pvVar6;
        }
        memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a49c0:
        *(undefined1 *)((long)pvVar6 + uVar4) = 0;
        pvVar6 = (void *)((ulong)&local_20c8 | 1);
        if ((local_20c8 & 1) != 0) {
          pvVar6 = local_20b8;
        }
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                     "[%s] !eglConfig",pvVar6);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_20c8);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
      uStack_2098 = 0x3d;
      auVar8 = FUN_002e2f90(&local_20a0);
      uVar4 = auVar8._8_8_;
      if (0xffffffffffffffef < uVar4) goto LAB_003a4858;
      if (uVar4 < 0x17) {
        pvVar6 = (void *)((ulong)&local_20c8 | 1);
        local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
        if (uVar4 == 0) goto LAB_003a4950;
      }
      else {
        uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
        pvVar6 = operator_new(uVar7);
        local_20c8 = uVar7 | 1;
        local_20c0 = uVar4;
        local_20b8 = pvVar6;
      }
      memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a4950:
      *(undefined1 *)((long)pvVar6 + uVar4) = 0;
      pvVar6 = (void *)((ulong)&local_20c8 | 1);
      if ((local_20c8 & 1) != 0) {
        pvVar6 = local_20b8;
      }
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] numConfigs <= 0",pvVar6);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&local_20c8);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    local_20a0 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
    uStack_2098 = 0x3d;
    auVar8 = FUN_002e2f90(&local_20a0);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) goto LAB_003a4858;
    if (uVar4 < 0x17) {
      pvVar6 = (void *)((ulong)&local_20c8 | 1);
      local_20c8 = CONCAT71(local_20c8._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 == 0) goto LAB_003a48e0;
    }
    else {
      uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_20c8 = uVar7 | 1;
      local_20c0 = uVar4;
      local_20b8 = pvVar6;
    }
    memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a48e0:
    *(undefined1 *)((long)pvVar6 + uVar4) = 0;
    pvVar6 = (void *)((ulong)&local_20c8 | 1);
    if ((local_20c8 & 1) != 0) {
      pvVar6 = local_20b8;
    }
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] eglChooseConfig FAILED",pvVar6);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                  &local_20c8);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_90 = "virtual void OVR::Guardian::GuardianSystem::InitGlResources()";
  uStack_88 = 0x3d;
  auVar8 = FUN_002e2f90(&local_90);
  uVar4 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar4 < 0x17) {
    pvVar6 = (void *)((ulong)local_2090 | 1);
    local_2090[0] = CONCAT71(local_2090[0]._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar4 == 0) goto LAB_003a4aa0;
  }
  else {
    uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_2090[0] = uVar7 | 1;
    local_2090[1] = uVar4;
    local_2080 = pvVar6;
  }
  memcpy(pvVar6,auVar8._0_8_,uVar4);
LAB_003a4aa0:
  *(undefined1 *)((long)pvVar6 + uVar4) = 0;
  pvVar6 = (void *)((ulong)local_2090 | 1);
  if ((local_2090[0] & 1) != 0) {
    pvVar6 = local_2080;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] eglInitialize FAILED",pvVar6);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                local_2090);
                    /* WARNING: Subroutine does not return */
  abort();
}

