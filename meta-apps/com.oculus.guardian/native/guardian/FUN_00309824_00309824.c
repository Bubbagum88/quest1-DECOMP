// libguardian.so  00309824  depth=0
// calls FUN_00309b6c
// calls FUN_00309d9c
// refs "GuardianRender::Framebuffer_Create SUCCESS"
// refs "GuardianRender::Framebuffer_Create: Incomplete frame buffer object"
// refs "GuardianRender::Framebuffer_Create: W: %i, H: %i"
// refs "GuardianRender::Framebuffer_Create: frameBuffers_ == nullptr"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"

undefined8
FUN_00309824(long *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,byte param_5)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "GuardianRender::Framebuffer_Create: W: %i, H: %i",param_3,param_4);
  DAT_0052ad58 = param_5 & 1;
  pcVar3 = (code *)eglGetProcAddress("glFramebufferTextureMultiviewOVR");
  lVar4 = FUN_00309b6c(param_1,param_2,*(undefined4 *)((long)param_1 + 0x2c),param_1[7],param_3,
                       param_4);
  *param_1 = lVar4;
  if (lVar4 == 0) {
    FUN_002d140c(6,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (DAT_0052ad58 != 0) {
    lVar4 = FUN_00309b6c(param_1,param_2,(int)param_1[6],param_1[8],param_3,param_4);
    param_1[1] = lVar4;
    if (lVar4 == 0) {
      FUN_002d140c(6,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                   ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = *param_1;
  }
  iVar2 = *(int *)(lVar4 + 0x48);
  uVar7 = (long)iVar2 << 2;
  *(int *)(param_1 + 5) = iVar2;
  pvVar5 = malloc(uVar7);
  param_1[2] = (long)pvVar5;
  if (pvVar5 == (void *)0x0) {
    FUN_002d140c(6,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                 ,"GuardianRender::Framebuffer_Create: frameBuffers_ == nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((ulong)(long)iVar2 >> 0x3e != 0) {
    uVar7 = 0xffffffffffffffff;
  }
  pvVar5 = operator_new__(uVar7);
  param_1[3] = (long)pvVar5;
  pvVar5 = operator_new__(uVar7);
  param_1[4] = (long)pvVar5;
  if (iVar2 != 0) {
    lVar8 = 0;
    uVar7 = 0;
    while( true ) {
      uVar1 = FUN_00309d9c(pvVar5,lVar4,uVar7 & 0xffffffff);
      *(undefined4 *)(param_1[3] + lVar8) = uVar1;
      uVar1 = 0xde1;
      if (DAT_0052ad5c != '\0') {
        uVar1 = 0x8c1a;
      }
      glBindTexture(uVar1,*(undefined4 *)(param_1[3] + lVar8));
      glTexParameteri(uVar1,0x2802,0x812f);
      glTexParameteri(uVar1,0x2803,0x812f);
      glTexParameteri(uVar1,0x2801,0x2601);
      glTexParameteri(uVar1,0x2800,0x2601);
      uVar6 = glBindTexture(uVar1,0);
      if (DAT_0052ad58 != 0) {
        uVar1 = FUN_00309d9c(uVar6,param_1[1],uVar7 & 0xffffffff);
        *(undefined4 *)(param_1[4] + lVar8) = uVar1;
      }
      glGenFramebuffers(1,param_1[2] + lVar8);
      glBindFramebuffer(0x8ca9,*(undefined4 *)(param_1[2] + lVar8));
      if (DAT_0052ad5c == '\0') {
        if (DAT_0052ad58 != 0) {
          glFramebufferTexture2D(0x8ca9,0x8d00,0xde1,*(undefined4 *)(param_1[4] + lVar8),0);
        }
        glFramebufferTexture2D(0x8ca9,0x8ce0,0xde1,*(undefined4 *)(param_1[3] + lVar8),0);
      }
      else {
        if (DAT_0052ad58 != 0) {
          (*pcVar3)(0x8ca9,0x8d00,*(undefined4 *)(param_1[4] + lVar8),0,0,2);
        }
        (*pcVar3)(0x8ca9,0x8ce0,*(undefined4 *)(param_1[3] + lVar8),0,0,2);
      }
      iVar2 = glCheckFramebufferStatus(0x8ca9);
      pvVar5 = (void *)glBindFramebuffer(0x8ca9,0);
      if (iVar2 != 0x8cd5) {
        FUN_002d140c(6,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp"
                     ,"GuardianRender::Framebuffer_Create: Incomplete frame buffer object");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar7 = uVar7 + 1;
      if (*(uint *)(param_1 + 5) <= uVar7) break;
      lVar4 = *param_1;
      lVar8 = lVar8 + 4;
    }
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianFramebuffer.cpp",
               "GuardianRender::Framebuffer_Create SUCCESS");
  return 1;
}

