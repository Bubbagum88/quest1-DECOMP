// libguardian.so  00346314  depth=0
// refs "GuardianRender::ShutdownGlContext"
// refs "GuardianRender::ShutdownGlContext: GL shutdown"
// refs "GuardianRender::ShutdownGlContext: eglDestroyContext FAILED (shutdown)"
// refs "GuardianRender::ShutdownGlContext: eglMakeCurrent FAILED (shutdown)"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_00346314(undefined8 param_1,long *param_2)

{
  int iVar1;
  
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::ShutdownGlContext");
  if (*param_2 != 0) {
    iVar1 = eglMakeCurrent(*param_2,0,0,0);
    if (iVar1 == 0) {
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "GuardianRender::ShutdownGlContext: eglMakeCurrent FAILED (shutdown)");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (param_2[1] != 0) {
      iVar1 = eglDestroyContext(*param_2);
      if (iVar1 == 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "GuardianRender::ShutdownGlContext: eglDestroyContext FAILED (shutdown)");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      param_2[1] = 0;
    }
    eglTerminate(*param_2);
    *param_2 = 0;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "GuardianRender::ShutdownGlContext: GL shutdown");
  return;
}

