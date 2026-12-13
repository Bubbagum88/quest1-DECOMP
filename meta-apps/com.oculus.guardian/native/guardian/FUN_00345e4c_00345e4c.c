// libguardian.so  00345e4c  depth=0
// refs "GuardianRender::InitGlContext"
// refs "GuardianRender::InitGlContext: !eglConfig"
// refs "GuardianRender::InitGlContext: Failed to set privileged UID: Invalid DeviceManager"
// refs "GuardianRender::InitGlContext: Failed to set privileged UID: Permission denied"
// refs "GuardianRender::InitGlContext: GL initialized"
// refs "GuardianRender::InitGlContext: eglChooseConfig FAILED"
// refs "GuardianRender::InitGlContext: eglInitialize FAILED"
// refs "GuardianRender::InitGlContext: eglMakeCurrent FAILED"
// refs "GuardianRender::InitGlContext: gl.eglContext == EGL_NO_CONTEXT"
// refs "GuardianRender::InitGlContext: numConfigs <= 0"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00345e4c(long param_1,undefined8 *param_2)

{
  code *pcVar1;
  long lVar2;
  long *plVar3;
  __shared_weak_count *this;
  code *pcVar4;
  int iVar5;
  __uid_t _Var6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  int local_20d4;
  long *local_20d0;
  __shared_weak_count *local_20c8;
  int local_20c0;
  undefined1 auStack_20bc [4];
  undefined1 auStack_20b8 [4];
  int local_20b4;
  ulong local_20b0;
  code *pcStack_20a8;
  undefined8 local_20a0;
  long local_2090 [1024];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::InitGlContext");
  uVar7 = eglGetDisplay(0);
  *param_2 = uVar7;
  iVar5 = eglInitialize(uVar7,auStack_20b8,auStack_20bc);
  if (iVar5 == 0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: eglInitialize FAILED");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_20c0 = 0;
  uStack_88 = _UNK_0023fe18;
  local_90 = _DAT_0023fe10;
  uStack_78 = _UNK_0023fe28;
  uStack_80 = _DAT_0023fe20;
  uStack_68 = _UNK_0023fe38;
  local_70 = _DAT_0023fe30;
  uStack_58 = _UNK_0023fe48;
  uStack_60 = _DAT_0023fe40;
  iVar5 = eglChooseConfig(*param_2,&local_90,local_2090,0x400,&local_20c0);
  if (iVar5 == 0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: eglChooseConfig FAILED");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (local_20c0 < 1) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "GuardianRender::InitGlContext: numConfigs <= 0");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  lVar9 = 0;
  do {
    local_20b0 = local_20b0 & 0xffffffff00000000;
    eglGetConfigAttrib(*param_2,local_2090[lVar9],0x3033,&local_20b0);
    if (((byte)local_20b0 >> 2 & 1) != 0) {
      lVar9 = local_2090[lVar9];
      if (lVar9 != 0) {
        FUN_0034b3e4(&local_20b0);
        pcVar4 = pcStack_20a8;
        uVar8 = local_20b0;
        local_20b0 = 0;
        pcStack_20a8 = (code *)0x0;
        if (pcVar4 == (code *)0x0 && uVar8 == 0) {
          local_20d0 = (long *)0x0;
          local_20c8 = (__shared_weak_count *)0x0;
        }
        else {
          pcVar1 = FUN_0034b728;
          if (pcVar4 != (code *)0x0) {
            pcVar1 = pcVar4;
          }
          FUN_0034b6b4(&local_20d0,uVar8,pcVar1,0);
          pcVar4 = pcStack_20a8;
          uVar8 = local_20b0;
          local_20b0 = 0;
          pcStack_20a8 = (code *)0x0;
          if (pcVar4 != (code *)0x0) {
            (*pcVar4)(uVar8);
          }
        }
        plVar3 = local_20d0;
        if (local_20d0 == (long *)0x0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: Failed to set privileged UID: Invalid DeviceManager"
                      );
        }
        else {
          _Var6 = getuid();
          uVar8 = (**(code **)(*plVar3 + 0xb0))(plVar3,_Var6);
          if ((uVar8 & 1) == 0) {
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "GuardianRender::InitGlContext: Failed to set privileged UID: Permission denied"
                        );
          }
        }
        pcStack_20a8 = (code *)_UNK_0023fe58;
        local_20b0 = _DAT_0023fe50;
        local_20a0 = DAT_0023fe60;
        lVar9 = eglCreateContext(*param_2,lVar9,*(undefined8 *)(param_1 + 0x1a7b0),&local_20b0);
        param_2[1] = lVar9;
        if (lVar9 == 0) {
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: gl.eglContext == EGL_NO_CONTEXT");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_20b4 = -1;
        iVar5 = eglQueryContext(*param_2,lVar9,0x3100,&local_20b4);
        if ((iVar5 == 0) || (local_20b4 == -1)) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "IsContextPriorityExtensionPresent: false");
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "IsContextPriorityExtensionPresent: true");
        }
        eglQueryContext(*param_2,param_2[1],0x3100,&local_20b4);
        if (local_20b4 == 0x3101) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_HIGH_IMG");
        }
        else if (local_20b4 == 0x3102) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_MEDIUM_IMG");
        }
        else if (local_20b4 == 0x3103) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ is EGL_CONTEXT_PRIORITY_LOW_IMG");
        }
        else {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "context_ has unknown priority level");
        }
        iVar5 = eglMakeCurrent(*param_2,0,0,param_2[1]);
        if (iVar5 == 0) {
          FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "GuardianRender::InitGlContext: eglMakeCurrent FAILED");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        glBindVertexArray(0);
        glBindBuffer(0x8892,0);
        glBindBuffer(0x8893,0);
        glGetIntegerv(0x8869,&local_20d4);
        if (0 < local_20d4) {
          iVar5 = 0;
          do {
            glDisableVertexAttribArray(iVar5);
            iVar5 = iVar5 + 1;
          } while (iVar5 < local_20d4);
        }
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "GuardianRender::InitGlContext: GL initialized");
        this = local_20c8;
        if ((local_20c8 != (__shared_weak_count *)0x0) &&
           (lVar9 = FUN_005061a0(0xffffffffffffffff,local_20c8 + 8), lVar9 == 0)) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
        if (*(long *)(lVar2 + 0x28) == local_48) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      break;
    }
    lVar9 = lVar9 + 1;
  } while (lVar9 < local_20c0);
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::InitGlContext: !eglConfig");
                    /* WARNING: Subroutine does not return */
  abort();
}

