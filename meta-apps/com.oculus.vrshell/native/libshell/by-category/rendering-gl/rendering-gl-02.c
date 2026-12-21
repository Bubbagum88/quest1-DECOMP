// rendering-gl part 2 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002b9178  FrameObjects__FUN_002b9178  [source]
//   003693a8  Framebuffer__FUN_003693a8  [source]
//   00369624  Framebuffer__FUN_00369624  [neighbor]
//   00369658  Framebuffer__FUN_00369658  [neighbor]
//   00369668  Framebuffer__FUN_00369668  [neighbor]
//   00369694  Framebuffer__FUN_00369694  [source]
//   004c6b64  GlBuffer__FUN_004c6b64  [source]
//   004c6bc4  GlBuffer__FUN_004c6bc4  [neighbor]
//   004c6be0  GlBuffer::Update  [tag]
//   004c6c28  GlBuffer__FUN_004c6c28  [source]
//   004c6ca0  GlBuffer::MapBuffer  [tag]
//   004c6cbc  GlBuffer::UnmapBuffer  [tag]
//   004c6d24  GlCommon__FUN_004c6d24  [source]
//   004c8840  GlProgram__FUN_004c8840  [source]
//   004c8e80  GlProgram__FUN_004c8e80  [neighbor]
//   004c8eb4  GlProgram__FUN_004c8eb4  [source]
//   004c9188  GlSetup__FUN_004c9188  [source]
//   004c9834  GlSetup__FUN_004c9834  [source]
//   004c9910  GlTexture__FUN_004c9910  [source]
//   004c9a90  GlTexture__FUN_004c9a90  [source]
//   004c9e50  GlTexture__FUN_004c9e50  [source]
//   004ca020  GlTexture__FUN_004ca020  [source]
//   004ca620  GlTexture__FUN_004ca620  [source]
//   004ca7cc  GlTexture__FUN_004ca7cc  [neighbor]
//   004caa20  GlTexture__FUN_004caa20  [source]
//   004cadf0  GlTexture__FUN_004cadf0  [source]
//   004cb38c  GlTexture__FUN_004cb38c  [neighbor]
//   004cb474  GlTexture__FUN_004cb474  [source]
//   004cb510  GlTexture__FUN_004cb510  [neighbor]
//   004cb674  GlTexture__FUN_004cb674  [source]
//   004cb734  GlUtils__FUN_004cb734  [source]
//   004cb8e4  GlUtils__FUN_004cb8e4  [source]
//   004cb914  GlUtils__FUN_004cb914  [source]
//   0028d5ec  Glue::IpcStubMrFreespaceSetGuardianBoundary  [checklist]
//   0028d848  Glue::CallServerAndWaitSetGuardianBoundary  [checklist]
//   0028dca8  Glue::SerializeRequestHeaderSetGuardianBoundary  [checklist]
//   0028de78  Glue::IpcStubMrFreespaceSetGuardianSurfaces  [checklist]
//   0028e8a0  Glue::SerializeRequestMrFreespaceGuardianEvent  [checklist]
//   00290478  Glue::IpcStubMrIntrusionDetectionSetConfigV2  [checklist]
//   00290b34  Glue::SerializeRequestHeaderIntrusionDetectionConfig  [checklist]
//   002c4694  Glue::IpcStubSubmitFrame  [checklist]
//   002c4de0  Glue::WriteRuntimeIpcRequestHeader  [checklist]
//   002d12ec  Glue::RegisterTypeGuardianSurfaceTransform  [checklist]
//   002d16b4  Glue::RegisterTypeGuardianSurfaceData  [checklist]
//   002d19c0  Glue::RegisterTypeBroadcastInitGuardianServiceEventData  [checklist]
//   002d1c68  Glue::RegisterTypeGuardianSetConfigParamReq  [checklist]
//   002d1e18  Glue::RegisterTypeGuardianSystemState  [checklist]
//   002d1fc8  Glue::RegisterTypeGuardianPackageInfo  [checklist]
//   002d2170  Glue::RegisterTypeGuardianSystemAndMapState  [checklist]
//   002d2304  Glue::RegisterTypeGuardianParamValues  [checklist]
//   002d3100  Glue::RegisterTypeGuardianDialogInfo  [checklist]
//   002dab0c  Glue::WriteSharedStateGuardianParamValues  [checklist]
//   002daca8  Glue::ReadSharedStateGuardianParamValues  [checklist]
//   002e18e0  Glue::WriteSharedStateGuardianSystemState  [checklist]
//   002e1a7c  Glue::ReadSharedStateGuardianSystemState  [checklist]
//   002e1f28  Glue::WriteSharedStateGuardianDialogInfo  [checklist]
//   002e20c4  Glue::ReadSharedStateGuardianDialogInfo  [checklist]
//   002e234c  Glue::WriteSharedStateGuardianSurfaceData  [checklist]
//   002e24e8  Glue::ReadSharedStateGuardianSurfaceData  [checklist]
//   002e331c  Glue::WriteSharedStateGuardianPackageInfo  [checklist]
//   002e34b8  Glue::ReadSharedStateGuardianPackageInfo  [checklist]
//   002e3640  Glue::WriteSharedStateSystemAndMapState  [checklist]
//   002e37dc  Glue::ReadSharedStateSystemAndMapState  [checklist]
//   0034c298  Glue::RegisterTypeMrGuardianBoundaryRequest  [checklist]
//   0034cac0  Glue::RegisterTypeMrIntrusionDetectionConfigV2  [checklist]
//   003e8fe8  Glue::RegisterTypeSubmitFrameRequest  [checklist]
//   00359efc  ImageData__FUN_00359efc  [source]
//   00483740  KtxFileParser__FUN_00483740  [source]
//   00278eac  LayerApiOpenXr__FUN_00278eac  [source]
//   003cec04  LayerDescriptor__FUN_003cec04  [source]

// ==== 002b9178  FUN_002b9178  size=312

undefined4 * FUN_002b9178(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  size_t __n;
  int iVar9;
  void *__src;
  uint uVar10;
  char *local_3c;
  int local_38;
  int local_34;
  undefined4 uStack_30;
  int local_2c;
  char local_28;
  
  local_34 = 0;
  uStack_30 = 0;
  local_3c = "ITooltip";
  local_38 = 0;
  FUN_001a630c(&local_2c,param_1 + 3,&local_3c,&local_3c);
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_28 == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",
                 "%s:%d: Invariant failure (%s).Insertion error in cache update.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/FrameObjects.h",0x37,
                 "cacheUpdate.second");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  piVar8 = (int *)*param_1;
  piVar7 = (int *)param_1[1];
  puVar3 = (undefined4 *)(local_2c + 0xc);
  do {
    if (piVar8 == piVar7) {
      return puVar3;
    }
    iVar9 = *piVar8;
    iVar4 = FUN_002b92d8(iVar9 + 0xf4);
    if (iVar4 != 0) {
      piVar6 = *(int **)(local_2c + 0x10);
      if (piVar6 < *(int **)(local_2c + 0x14)) {
        *piVar6 = iVar4;
        piVar6[1] = iVar9;
        *(int **)(local_2c + 0x10) = piVar6 + 2;
      }
      else {
        __src = (void *)*puVar3;
        __n = (int)piVar6 - (int)__src;
        iVar1 = (int)__n >> 3;
        uVar10 = iVar1 + 1;
        if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__vector_base_common<true>::__throw_length_error();
        }
        iVar5 = (int)*(int **)(local_2c + 0x14) - (int)__src;
        uVar2 = iVar5 >> 2;
        if (uVar10 <= uVar2) {
          uVar10 = uVar2;
        }
        if (0xffffffe < (uint)(iVar5 >> 3)) {
          uVar10 = 0x1fffffff;
        }
        if (uVar10 == 0) {
          __dest = (void *)0x0;
        }
        else {
          if (0x1fffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
            FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          __dest = (void *)__wrap__Znwj(uVar10 << 3);
        }
        *(int *)((int)__dest + iVar1 * 8) = iVar4;
        *(int *)((int)__dest + iVar1 * 8 + 4) = iVar9;
        if (0 < (int)__n) {
          memcpy(__dest,__src,__n);
          __src = (void *)*puVar3;
        }
        *(void **)(local_2c + 0xc) = __dest;
        *(int *)(local_2c + 0x10) = (int)__dest + iVar1 * 8 + 8;
        *(void **)(local_2c + 0x14) = (void *)((int)__dest + uVar10 * 8);
        if (__src != (void *)0x0) {
          __wrap__ZdlPv(__src);
        }
      }
    }
    piVar8 = piVar8 + 1;
  } while( true );
}


// ==== 003693a8  FUN_003693a8  size=578

void FUN_003693a8(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_28;
  
  pcVar5 = "multisample mode = MSAA_RENDER_TO_TEXTURE";
  if (param_2 < 2) {
    pcVar5 = "multisample mode = MSAA_OFF";
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",pcVar5);
  uVar1 = param_1[3];
  iVar2 = uVar1 << 2;
  if (uVar1 != (uVar1 & 0x3fffffff)) {
    iVar2 = -1;
  }
  iVar2 = __wrap__Znaj(iVar2);
  param_1[5] = iVar2;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(*param_1 + 0x14))(param_1);
  if (0 < param_1[3]) {
    iVar2 = 0;
    do {
      uVar3 = (**(code **)(*param_1 + 8))(param_1,iVar2);
      iVar4 = (**(code **)(*param_1 + 0xc))(param_1);
      glGenFramebuffers(1,param_1[5] + iVar2 * 4);
      glBindFramebuffer(0x8ca9,*(undefined4 *)(param_1[5] + iVar2 * 4));
      if (param_2 < 2) {
        glGenFramebuffers(1,param_1[5] + iVar2 * 4);
        glBindFramebuffer(0x8ca9,*(undefined4 *)(param_1[5] + iVar2 * 4));
        (*DAT_006d605c)(0x8ca9,0x8ce0,uVar3,0,0,2);
        if (iVar4 != 0) {
          (*DAT_006d605c)(0x8ca9,0x8d00,iVar4,0,0,2);
        }
        iVar4 = glCheckFramebufferStatus(0x8ca9);
        if (iVar4 != 0x8cd5) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",
                       "%s:%d: Invariant failure (%s).render FBO %i is not complete: 0x%x. Check caller."
                       ,"arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",0x6c,
                       "renderStatus == GL_FRAMEBUFFER_COMPLETE",
                       *(undefined4 *)(param_1[5] + iVar2 * 4),iVar4);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        glBindFramebuffer(0x8ca9,0);
        FUN_004c6d24("MSAA_OFF");
      }
      else {
        (*DAT_006d6060)(0x8ca9,0x8ce0,uVar3,0,param_2,0,2);
        if (iVar4 != 0) {
          (*DAT_006d6060)(0x8ca9,0x8d00,iVar4,0,param_2,0,2);
        }
        iVar4 = glCheckFramebufferStatus(0x8ca9);
        if (iVar4 != 0x8cd5) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",
                       "render FBO %i is not complete: 0x%x",*(undefined4 *)(param_1[5] + iVar2 * 4)
                      );
                    /* WARNING: Subroutine does not return */
          abort();
        }
        local_28 = 0;
        glGetIntegerv(0x80a9,&local_28);
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",
                     "multisamples: requested = %d actual = %d",param_2,local_28);
        glBindFramebuffer(0x8ca9,0);
        FUN_004c6d24("MSAA_RENDER_TO_TEXTURE");
      }
      glBindFramebuffer(0x8ca9,*(undefined4 *)(param_1[5] + iVar2 * 4));
      glScissor(0,0,param_1[1],param_1[2]);
      glViewport(0,0,param_1[1],param_1[2]);
      glClearColor(0,0x3f800000,0,0x3f800000);
      glClear(0x4000);
      glBindFramebuffer(0x8ca9,0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[3]);
  }
  return;
}


// ==== 00369624  FUN_00369624  size=44

undefined4 * FUN_00369624(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00369624_1_0058a008;
  if (param_1[5] != 0) {
    glDeleteFramebuffers(param_1[3]);
    if (param_1[5] != 0) {
      __wrap__ZdaPv();
    }
    param_1[5] = 0;
  }
  return param_1;
}


// ==== 00369658  FUN_00369658  size=28

void FUN_00369658(int param_1)

{
  glBindFramebuffer(0x8ca9,*(undefined4 *)(*(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x10) * 4))
  ;
  return;
}


// ==== 00369668  FUN_00369668  size=42

void FUN_00369668(void)

{
  undefined4 local_10;
  undefined4 local_c;
  
  local_c = 0x8d20;
  local_10 = 0x8d00;
  glInvalidateFramebuffer(0x8d40,2,&local_10);
  glBindFramebuffer(0x8ca9,0);
  return;
}


// ==== 00369694  FUN_00369694  size=242

undefined4 *
FUN_00369694(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
            int param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10
            )

{
  int *piVar1;
  int iVar2;
  
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = param_2;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_003697f0_1_0058a028;
  param_1[1] = param_7;
  param_1[2] = param_8;
  piVar1 = (int *)(**(code **)(*param_2 + 8))(param_2,1,param_3,param_4,param_7,param_8,1,param_9);
  param_1[7] = piVar1;
  if (piVar1 == (int *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",0xa3,
                 "ColorTextureSwapChain");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = (**(code **)(*piVar1 + 0xc))();
  param_1[3] = iVar2;
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",0xa5,
                 "TextureSwapChainLength");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[4] = 0;
  if (param_5 != 0 || param_6 != 0) {
    piVar1 = (int *)(**(code **)(*(int *)param_1[6] + 8))
                              ((int *)param_1[6],3,param_5,param_6,param_7,param_8,1,1);
    param_1[8] = piVar1;
    if (piVar1 == (int *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",0xb7,
                   "DepthTextureSwapChain");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    if (iVar2 != 1) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/Graphics/Framebuffer.cpp",0xb8,
                   "DepthTextureSwapChain->GetBufferCount() == 1");
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  FUN_003693a8(param_1,param_10);
  return param_1;
}


// ==== 004c6b64  FUN_004c6b64  size=82

undefined4 FUN_004c6b64(undefined4 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 < 3) {
    uVar1 = *(undefined4 *)(&DAT_00108518 + param_2 * 4);
  }
  else {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlBuffer.cpp","unknown buffer type");
    uVar1 = 0;
  }
  *param_1 = uVar1;
  param_1[2] = param_3;
  glGenBuffers(1,param_1 + 1);
  glBindBuffer(*param_1,param_1[1]);
  glBufferData(*param_1,param_3,param_4,0x88e4);
  glBindBuffer(*param_1,0);
  return 1;
}


// ==== 004c6bc4  FUN_004c6bc4  size=28

void FUN_004c6bc4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 4);
  if (*piVar1 == 0) {
    return;
  }
  glDeleteBuffers(1,piVar1);
  *piVar1 = 0;
  return;
}


// ==== 004c6be0  FUN_004c6be0  size=64

void FUN_004c6be0(undefined4 *param_1,uint param_2,undefined4 param_3)

{
  if ((uint)param_1[2] < param_2) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlBuffer.cpp",
                 "GlBuffer::Update: size overflow %zu specified, %zu allocated\n",param_2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  glBindBuffer(*param_1,param_1[1]);
  glBufferSubData(*param_1,0,param_2,param_3);
  glBindBuffer(*param_1,0);
  return;
}


// ==== 004c6c28  FUN_004c6c28  size=108

void FUN_004c6c28(undefined4 *param_1)

{
  int iVar1;
  undefined1 auStack_94 [128];
  int local_14;
  
  local_14 = (int)__stack_chk_guard;
  glBindBuffer(*param_1,param_1[1]);
  iVar1 = glMapBufferRange(*param_1,0,param_1[2],10);
  if (iVar1 == 0) {
    FUN_004c6ca0(auStack_94);
    FUN_004c6d24(auStack_94);
    FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlBuffer.cpp",&DAT_0008c384,auStack_94)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  glBindBuffer(*param_1,0);
  if ((int)__stack_chk_guard != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_14);
  }
  return;
}


// ==== 004c6ca0  FUN_004c6ca0  size=22

void FUN_004c6ca0(char *param_1)

{
  vsnprintf(param_1,0x80,"GlBuffer::MapBuffer: Failed to map buffer %d target %d size %zu",
            &stack0x00000000);
  return;
}


// ==== 004c6cbc  FUN_004c6cbc  size=68

void FUN_004c6cbc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  glBindBuffer(*param_1,param_1[1]);
  iVar1 = glUnmapBuffer(*param_1);
  if (iVar1 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlBuffer.cpp",
                 "GlBuffer::UnmapBuffer: Failed to unmap buffer.");
    uVar2 = *param_1;
  }
  else {
    uVar2 = *param_1;
  }
  glBindBuffer(uVar2,0);
  return;
}


// ==== 004c6d24  FUN_004c6d24  size=148

undefined4 FUN_004c6d24(undefined4 param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  do {
    iVar1 = glGetError();
    pcVar2 = "GL_INVALID_ENUM";
    switch(iVar1) {
    case 0x500:
      break;
    case 0x501:
      pcVar2 = "GL_INVALID_VALUE";
      break;
    case 0x502:
      pcVar2 = "GL_INVALID_OPERATION";
      break;
    case 0x505:
      FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlCommon.cpp","%s GL Error: %s",
                   param_1,"GL_OUT_OF_MEMORY");
      FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlCommon.cpp","%s GL_OUT_OF_MEMORY",
                   param_1);
                    /* WARNING: Subroutine does not return */
      abort();
    case 0x506:
      pcVar2 = "GL_INVALID_FRAMEBUFFER_OPERATION";
      break;
    default:
      if (iVar1 == 0) {
        return uVar3;
      }
    case 0x503:
    case 0x504:
      pcVar2 = "Unknown gl error code";
      goto LAB_004c6d54;
    }
LAB_004c6d54:
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlCommon.cpp","%s GL Error: %s",param_1
                 ,pcVar2);
    uVar3 = 1;
  } while( true );
}


// ==== 004c8840  FUN_004c8840  size=1426

void FUN_004c8840(undefined8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7,int param_8,int param_9,
                 undefined1 param_10,byte param_11)

{
  char cVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int *piVar8;
  bool bVar9;
  int local_564;
  undefined8 local_560;
  undefined8 local_558;
  undefined4 local_550;
  undefined1 local_54c;
  undefined4 local_548;
  undefined4 uStack_544;
  undefined1 local_540;
  int local_53c;
  int local_538;
  undefined1 local_534;
  int local_530 [2];
  undefined1 local_528;
  undefined4 local_524;
  undefined4 local_520;
  undefined1 local_51c;
  undefined4 local_518;
  undefined4 uStack_514;
  undefined1 local_510;
  undefined4 local_50c;
  undefined4 uStack_508;
  undefined1 local_504;
  undefined4 local_500;
  undefined4 uStack_4fc;
  undefined1 local_4f8;
  undefined4 local_4f4;
  undefined4 uStack_4f0;
  undefined1 local_4ec;
  undefined4 local_4e8;
  undefined4 uStack_4e4;
  undefined1 local_4e0;
  undefined4 local_4dc;
  undefined4 uStack_4d8;
  undefined1 local_4d4;
  undefined4 local_4d0;
  undefined4 uStack_4cc;
  undefined1 local_4c8;
  undefined4 local_4c4;
  undefined4 uStack_4c0;
  undefined1 local_4bc;
  undefined4 local_4b8;
  undefined4 uStack_4b4;
  undefined1 local_4b0;
  undefined4 local_4ac;
  undefined4 uStack_4a8;
  undefined1 local_4a4;
  undefined4 local_4a0;
  undefined4 uStack_49c;
  undefined1 local_498;
  undefined4 local_494;
  undefined4 uStack_490;
  undefined1 local_48c;
  undefined4 local_488;
  undefined4 uStack_484;
  undefined1 local_480;
  undefined4 local_47c;
  undefined4 uStack_478;
  undefined1 local_474;
  int local_470;
  int local_46c;
  undefined1 local_468;
  undefined4 local_464;
  undefined4 local_460;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 local_454;
  undefined4 local_450;
  undefined4 local_44c;
  int local_448;
  int local_444;
  undefined4 local_440;
  undefined1 auStack_43c [1024];
  int local_3c;
  
  bVar2 = DAT_006d6058;
  local_3c = (int)__stack_chk_guard;
  local_560 = 0;
  local_558 = 0xffffffff00000000;
  local_550 = 0xffffffff;
  local_470 = 0;
  local_46c = 0;
  local_47c = 0xffffffff;
  uStack_478 = 0xffffffff;
  local_488 = 0xffffffff;
  uStack_484 = 0xffffffff;
  local_494 = 0xffffffff;
  uStack_490 = 0xffffffff;
  local_4a0 = 0xffffffff;
  uStack_49c = 0xffffffff;
  local_4ac = 0xffffffff;
  uStack_4a8 = 0xffffffff;
  local_4b8 = 0xffffffff;
  uStack_4b4 = 0xffffffff;
  local_4c4 = 0xffffffff;
  uStack_4c0 = 0xffffffff;
  local_4d0 = 0xffffffff;
  uStack_4cc = 0xffffffff;
  local_4dc = 0xffffffff;
  uStack_4d8 = 0xffffffff;
  local_4e8 = 0xffffffff;
  uStack_4e4 = 0xffffffff;
  local_4f4 = 0xffffffff;
  uStack_4f0 = 0xffffffff;
  local_500 = 0xffffffff;
  uStack_4fc = 0xffffffff;
  local_50c = 0xffffffff;
  uStack_508 = 0xffffffff;
  local_518 = 0xffffffff;
  uStack_514 = 0xffffffff;
  local_524 = 0xffffffff;
  local_520 = 0xffffffff;
  local_530[0] = -1;
  local_530[1] = 0xffffffff;
  local_53c = -1;
  local_538 = -1;
  local_548 = 0xffffffff;
  uStack_544 = 0xffffffff;
  local_474 = 0xc;
  local_480 = 0xc;
  local_48c = 0xc;
  local_498 = 0xc;
  local_4a4 = 0xc;
  local_4b0 = 0xc;
  local_4bc = 0xc;
  local_4c8 = 0xc;
  local_4d4 = 0xc;
  local_4e0 = 0xc;
  local_4ec = 0xc;
  local_4f8 = 0xc;
  local_504 = 0xc;
  local_510 = 0xc;
  local_51c = 0xc;
  local_528 = 0xc;
  local_534 = 0xc;
  local_540 = 0xc;
  local_54c = 0xc;
  FUN_0057a3e8(&local_464,0x28,0xff);
  local_468 = param_10;
  if (param_8 < 300) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp",
                 "GlProgram: Program GLSL version requested %d, but does not meet required minimum %d"
                 ,param_8,300);
    param_8 = 300;
  }
  iVar4 = FUN_004c8eb4(0x8b31,param_2,param_3,param_8,bVar2 & param_11);
  local_560._4_4_ = iVar4;
  if (iVar4 == 0) {
    glUseProgram(0);
    if ((int)local_560 != 0) {
      glDeleteProgram();
    }
    if ((int)local_558 != 0) {
      glDeleteShader();
    }
    local_558 = local_558 & 0xffffffff00000000;
    local_560 = 0;
    if (param_9 != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp",
                   "Failed to compile vertex shader");
                    /* WARNING: Subroutine does not return */
      abort();
    }
LAB_004c8ca2:
    local_560 = 0;
    *(undefined4 *)(param_1 + 0x1e) = 0;
    *(undefined4 *)((int)param_1 + 0xf4) = 0;
  }
  else {
    iVar5 = FUN_004c8eb4(0x8b30,param_4,param_5,param_8,bVar2 & param_11);
    local_558 = CONCAT44(local_558._4_4_,iVar5);
    if (iVar5 == 0) {
      glUseProgram(0);
      if ((int)local_560 != 0) {
        glDeleteProgram();
      }
      glDeleteShader(iVar4);
      local_558 = local_558 & 0xffffffff00000000;
      local_560 = 0;
      if (param_9 != 0) {
        FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp",
                     "Failed to compile fragment shader");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_004c8ca2;
    }
    uVar6 = glCreateProgram();
    local_560 = CONCAT44(local_560._4_4_,uVar6);
    glAttachShader(uVar6,iVar4);
    glAttachShader(uVar6,iVar5);
    glBindAttribLocation(uVar6,0,"Position");
    glBindAttribLocation(uVar6,1,"Normal");
    glBindAttribLocation(uVar6,2,"Tangent");
    glBindAttribLocation(uVar6,3,"Binormal");
    glBindAttribLocation(uVar6,4,"VertexColor");
    glBindAttribLocation(uVar6,5,"TexCoord");
    glBindAttribLocation(uVar6,6,"TexCoord1");
    glBindAttribLocation(uVar6,7,"JointIndices");
    glBindAttribLocation(uVar6,8,"JointWeights");
    glBindAttribLocation(uVar6,9,"FontParms");
    glLinkProgram(uVar6);
    glGetProgramiv(uVar6,0x8b82,&local_564);
    if (local_564 != 0) {
      local_470 = 0;
      local_46c = 0;
      local_54c = 0;
      local_550 = glGetUniformLocation((int)local_560,"ViewID");
      local_558 = CONCAT44(local_550,(int)local_558);
      local_534 = 0xb;
      local_53c = glGetUniformBlockIndex((int)local_560,"SceneMatrices");
      if (-1 < local_53c) {
        local_538 = local_46c;
        local_46c = local_46c + 1;
        glUniformBlockBinding((int)local_560,local_53c);
      }
      local_540 = 9;
      local_548 = glGetUniformLocation((int)local_560,"ModelMatrix");
      uStack_544 = local_548;
      local_464 = glGetUniformLocation((int)local_560,&DAT_00096337);
      local_460 = glGetUniformLocation((int)local_560,"Modelm");
      local_45c = glGetUniformLocation((int)local_560,"UniformColor");
      local_458 = glGetUniformLocation((int)local_560,"UniformFadeDirection");
      local_454 = glGetUniformLocation((int)local_560,&DAT_00096227);
      local_450 = glGetUniformLocation((int)local_560,"ColorTableOffset");
      local_44c = glGetUniformLocation((int)local_560,"ClipUVs");
      local_448 = glGetUniformBlockIndex((int)local_560,"JointMatrices");
      local_440 = glGetUniformLocation((int)local_560,"UniformUVOffset");
      if (local_448 != -1) {
        local_444 = local_46c;
        local_46c = local_46c + 1;
        glUniformBlockBinding((int)local_560);
      }
      glUseProgram((int)local_560);
      uVar6 = extraout_r1;
      if (0 < param_7) {
        piVar8 = local_530;
        iVar4 = 0;
        do {
          iVar5 = *piVar8;
          bVar9 = -1 < iVar5;
          if (bVar9) {
            iVar5 = piVar8[1];
          }
          if (bVar9 && -1 < iVar5) {
            FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp",
                         "Invalid NULL uniform at position %d, not binding",iVar4);
            uVar6 = extraout_r1_00;
          }
          else {
            cVar1 = *(char *)(param_6 + iVar4 * 8 + 4);
            *(char *)(piVar8 + 2) = cVar1;
            if (cVar1 == '\v') {
              iVar7 = glGetUniformBlockIndex((int)local_560,*(undefined4 *)(param_6 + iVar4 * 8));
              *piVar8 = iVar7;
              iVar5 = local_46c + 1;
              piVar8[1] = local_46c;
              local_46c = iVar5;
              glUniformBlockBinding((int)local_560,iVar7);
              uVar6 = extraout_r1_02;
            }
            else if (cVar1 == '\n') {
              sVar3 = glGetUniformLocation((int)local_560,*(undefined4 *)(param_6 + iVar4 * 8));
              *piVar8 = (int)sVar3;
              iVar5 = local_470;
              local_470 = local_470 + 1;
              piVar8[1] = iVar5;
              glUniform1i(*piVar8);
              uVar6 = extraout_r1_01;
            }
            else {
              sVar3 = glGetUniformLocation((int)local_560,*(undefined4 *)(param_6 + iVar4 * 8));
              *piVar8 = (int)sVar3;
              piVar8[1] = (int)sVar3;
              uVar6 = extraout_r1_03;
            }
          }
          iVar4 = iVar4 + 1;
          piVar8 = piVar8 + 3;
        } while (param_7 != iVar4);
      }
      iVar4 = 0;
      do {
        FUN_004c9124(auStack_43c,uVar6);
        iVar5 = glGetUniformLocation((int)local_560,auStack_43c);
        uVar6 = 0;
        if (iVar5 != -1) {
          glUniform1i();
          uVar6 = extraout_r1_04;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 0x10);
      glUseProgram(0);
      memcpy(param_1,&local_560,0x124);
      goto LAB_004c8d7a;
    }
    glGetProgramInfoLog((int)local_560,0x400,0,auStack_43c);
    glUseProgram(0);
    if ((int)local_560 != 0) {
      glDeleteProgram();
    }
    if (local_560._4_4_ != 0) {
      glDeleteShader();
    }
    if ((int)local_558 != 0) {
      glDeleteShader();
    }
    local_558 = local_558 & 0xffffffff00000000;
    local_560 = 0;
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp",
                 "Linking program failed: %s\n",auStack_43c);
    if (param_9 != 0) {
      FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp",
                   "Failed to link program");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    *(undefined4 *)(param_1 + 0x1e) = 0;
    *(undefined4 *)((int)param_1 + 0xf4) = 0;
  }
  *(undefined1 *)((int)param_1 + 0xec) = 0xc;
  *(undefined1 *)(param_1 + 0x1c) = 0xc;
  *(undefined1 *)((int)param_1 + 0xd4) = 0xc;
  *(undefined1 *)(param_1 + 0x19) = 0xc;
  *(undefined1 *)((int)param_1 + 0xbc) = 0xc;
  *(undefined1 *)(param_1 + 0x16) = 0xc;
  *(undefined1 *)((int)param_1 + 0xa4) = 0xc;
  *(undefined1 *)(param_1 + 0x13) = 0xc;
  *(undefined1 *)((int)param_1 + 0x8c) = 0xc;
  *(undefined1 *)(param_1 + 0x10) = 0xc;
  *(undefined1 *)((int)param_1 + 0x74) = 0xc;
  *(undefined1 *)(param_1 + 0xd) = 0xc;
  *(undefined1 *)((int)param_1 + 0x5c) = 0xc;
  *(undefined1 *)(param_1 + 10) = 0xc;
  *(undefined1 *)((int)param_1 + 0x44) = 0xc;
  *(undefined1 *)(param_1 + 7) = 0xc;
  *(undefined1 *)((int)param_1 + 0x2c) = 0xc;
  *(undefined1 *)(param_1 + 4) = 0xc;
  *(undefined1 *)((int)param_1 + 0x14) = 0xc;
  *param_1 = 0;
  param_1[1] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xe4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1d) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1b) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xdc) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xcc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x1a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xc4) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xb4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x17) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x15) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0xac) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x9c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x12) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x94) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xf) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x7c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x6c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 100) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb) = 0xffffffff;
  *(undefined4 *)(param_1 + 9) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x4c) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x3c) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 6) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x34) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x24) = 0xffffffff;
  *(undefined4 *)(param_1 + 5) = 0xffffffff;
  *(undefined4 *)(param_1 + 3) = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x1c) = 0xffffffff;
  FUN_0057a3e8((int)param_1 + 0xfc,0x28,0xff);
LAB_004c8d7a:
  if ((int)__stack_chk_guard == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004c8e80  FUN_004c8e80  size=50

void FUN_004c8e80(int *param_1)

{
  glUseProgram(0);
  if (*param_1 != 0) {
    glDeleteProgram();
  }
  if (param_1[1] != 0) {
    glDeleteShader();
  }
  if (param_1[2] != 0) {
    glDeleteShader();
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


// ==== 004c8eb4  FUN_004c8eb4  size=514

void FUN_004c8eb4(int param_1,int param_2,char *param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  int local_540;
  char *local_53c;
  undefined4 local_538;
  undefined4 uStack_534;
  char *local_530;
  char local_528 [1022];
  char acStack_12a [130];
  undefined1 auStack_a8 [128];
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  if ((param_3 != (char *)0x0) &&
     (iVar1 = strncmp(param_3,"#version ",9), pcVar6 = param_3, iVar1 == 0)) {
    for (; cVar3 = *pcVar6, cVar3 != '\0' && cVar3 != '\n'; pcVar6 = pcVar6 + 1) {
    }
    if (cVar3 == '\n') {
      pcVar6 = pcVar6 + 1;
    }
    if (pcVar6 != param_3) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp",
                   "GlProgram: #version in source is not supported. Specify at program build time.")
      ;
    }
  }
  local_538 = 0;
  uStack_534 = 0;
  local_530 = (char *)0x0;
  iVar1 = FUN_004c915c(auStack_a8,"#version %d %s\n",param_4,"es");
  if ((iVar1 != 0) &&
     (iVar1 = FUN_004c915c(acStack_12a + 2,"#define DISABLE_MULTIVIEW %d\n",param_5 ^ 1), iVar1 != 0
     )) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)&local_538);
    if (param_2 != 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_538);
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_538);
    if (param_1 == 0x8b31) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_538);
    }
    else {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_538);
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_538);
    pcVar6 = local_530;
    if ((local_538 & 1) == 0) {
      pcVar6 = (char *)((int)&local_538 + 1);
    }
    uVar2 = glCreateShader(param_1);
    local_53c = pcVar6;
    glShaderSource(uVar2,1,&local_53c,0);
    glCompileShader(uVar2);
    glGetShaderiv(uVar2,0x8b81,&local_540);
    if (local_540 == 0) {
      pcVar4 = "vertex";
      if (param_1 != 0x8b31) {
        pcVar4 = "fragment";
      }
      FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp",
                   "Compiling %s shader: ****** failed ******\n",pcVar4);
      cVar3 = *pcVar6;
      iVar1 = 0;
      do {
        iVar5 = -0x3fe;
        pcVar4 = pcVar6;
        while (pcVar6 = pcVar4 + 1, cVar3 != '\n') {
          acStack_12a[iVar5 + 1] = '\0';
          acStack_12a[iVar5] = cVar3;
          if ((*pcVar4 == '\0' || iVar5 == 0) || (*pcVar4 == '\n')) break;
          cVar3 = *pcVar6;
          iVar5 = iVar5 + 1;
          pcVar4 = pcVar6;
          if (cVar3 == '\0') {
            FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp","%03d  %s",
                         iVar1 + 1,local_528);
            goto LAB_004c9068;
          }
        }
        FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp","%03d  %s",iVar1 + 1
                     ,local_528);
        local_528[0] = '\0';
        cVar3 = *pcVar6;
        if (*pcVar4 == '\n') {
          iVar1 = iVar1 + 1;
        }
      } while (cVar3 != '\0');
LAB_004c9068:
      glGetShaderInfoLog(uVar2,0x400,0,local_528);
      FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlProgram.cpp","%s\n",local_528);
      glDeleteShader(uVar2);
    }
  }
  if ((local_538 & 1) != 0) {
    __wrap__ZdlPv(local_530);
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 004c9188  FUN_004c9188  size=1548

void FUN_004c9188(uint *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5,
                 int param_6,undefined4 param_7,undefined4 param_8,int param_9,int param_10)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint *puVar11;
  uint *puVar12;
  uint uVar13;
  undefined4 local_1070;
  undefined4 uStack_106c;
  uint local_1068;
  undefined1 *local_1064;
  uint local_1060;
  undefined4 local_105c;
  int local_1058;
  undefined4 local_1054;
  undefined4 local_1050;
  undefined4 uStack_104c;
  int local_1048;
  undefined4 local_1044;
  undefined4 local_1040;
  undefined4 uStack_103c;
  undefined4 local_1038;
  undefined4 uStack_1034;
  uint local_1030 [1024];
  uint local_30;
  int local_2c [2];
  
  param_1[4] = 0;
  *param_1 = 0;
  param_1[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar2 = eglGetDisplay(0);
  param_1[1] = uVar2;
  eglInitialize(uVar2,&uStack_106c,&local_1070);
  uVar3 = eglQueryString(uVar2,0x3053);
  uVar4 = eglQueryString(uVar2,0x308d);
  uVar5 = eglQueryString(uVar2,0x3054);
  uVar6 = eglQueryString(uVar2,0x3055);
  if (param_10 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "eglInitialize gives majorVersion %i, minorVersion %i",uStack_106c,local_1070);
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","EGL_VENDOR: %s",uVar3);
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","EGL_CLIENT_APIS: %s",
                 uVar4);
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","EGL_VERSION: %s",uVar5);
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","EGL_EXTENSIONS: %s",uVar6
                );
  }
  local_2c[0] = 0;
  iVar7 = eglGetConfigs(uVar2,local_1030,0x400,local_2c);
  if (iVar7 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","eglGetConfigs() failed");
    uVar10 = 0;
  }
  else {
    local_1038 = param_8;
    uStack_1034 = 0x3038;
    local_1040 = param_7;
    uStack_103c = 0x3031;
    local_1044 = 0x3025;
    local_1050 = param_5;
    uStack_104c = 0x3024;
    local_1058 = param_6;
    local_1054 = 0x3023;
    local_105c = 0x3022;
    local_1064 = (undefined1 *)0x3021;
    local_1060 = (uint)(param_4 == 8) << 3;
    local_1048 = param_4;
    if (0 < local_2c[0]) {
      iVar7 = 0;
      do {
        local_30 = 0;
        eglGetConfigAttrib(uVar2,local_1030[iVar7],0x3040,&local_30);
        if ((int)(local_30 << 0x19) < 0) {
          puVar12 = local_1030 + iVar7;
          eglGetConfigAttrib(uVar2,*puVar12,0x3033,&local_30);
          if ((local_30 & 5) == 5) {
            uVar10 = 0x3021;
            puVar11 = &local_1060;
            while( true ) {
              local_1068 = 0;
              eglGetConfigAttrib(uVar2,*puVar12,uVar10,&local_1068);
              if (local_1068 != *puVar11) break;
              uVar10 = puVar11[1];
              puVar11 = puVar11 + 2;
              if (uVar10 == 0x3038) goto LAB_004c9378;
            }
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_2c[0]);
      if (0 < local_2c[0]) {
        iVar7 = 0;
        do {
          local_30 = 0;
          eglGetConfigAttrib(uVar2,local_1030[iVar7],0x3040,&local_30);
          if ((int)(local_30 << 0x1d) < 0) {
            puVar12 = local_1030 + iVar7;
            eglGetConfigAttrib(uVar2,*puVar12,0x3033,&local_30);
            if ((local_30 & 5) == 5) {
              uVar10 = 0x3021;
              puVar11 = &local_1060;
              while( true ) {
                local_1068 = 0;
                eglGetConfigAttrib(uVar2,*puVar12,uVar10,&local_1068);
                if (local_1068 != *puVar11) break;
                uVar10 = puVar11[1];
                puVar11 = puVar11 + 2;
                if (uVar10 == 0x3038) goto LAB_004c9378;
              }
            }
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < local_2c[0]);
      }
    }
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "Failed to get an ES renderable config after processing %d configs.");
    uVar10 = 0;
  }
LAB_004c943a:
  param_1[3] = uVar10;
  if (uVar10 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "No acceptable EGL color configs.");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (1 < (int)param_3) {
    if (param_9 == 0x3102) {
      do {
        local_1064 = &LAB_00003098;
        local_1058 = 0x3038;
        local_1054 = 0x3038;
        local_105c = 0x3038;
        local_1060 = param_3;
        uVar8 = eglCreateContext(uVar2,uVar10,param_2,&local_1064);
        param_1[4] = uVar8;
        if (uVar8 != 0) {
          *param_1 = param_3;
          iVar7 = eglQueryContext(uVar2,uVar8,0x3028,&local_1068);
          if (iVar7 == 0) {
            FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                         "eglQueryContext EGL_CONFIG_ID failed");
          }
          uVar13 = local_1068;
          local_2c[0] = 0;
          iVar7 = eglGetConfigs(uVar2,local_1030,0x400,local_2c);
          if (iVar7 == 0) goto LAB_004c964a;
          if (local_2c[0] < 1) goto LAB_004c9658;
          iVar7 = 0;
          goto LAB_004c9572;
        }
        FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                     "Failed to create a EGL_CONTEXT_CLIENT_VERSION %i context shared with %p:",
                     param_3,param_2);
        bVar1 = 2 < (int)param_3;
        param_3 = param_3 - 1;
      } while (bVar1);
    }
    else {
      do {
        local_1054 = 0x3038;
        local_1064 = &LAB_00003098;
        local_1058 = param_9;
        local_105c = 0x3100;
        local_1060 = param_3;
        uVar8 = eglCreateContext(uVar2,uVar10,param_2,&local_1064);
        param_1[4] = uVar8;
        if (uVar8 != 0) {
          *param_1 = param_3;
          iVar7 = eglQueryContext(uVar2,uVar8,0x3028,&local_1068);
          if (iVar7 == 0) {
            FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                         "eglQueryContext EGL_CONFIG_ID failed");
          }
          uVar13 = local_1068;
          local_2c[0] = 0;
          iVar7 = eglGetConfigs(uVar2,local_1030,0x400,local_2c);
          if (iVar7 == 0) goto LAB_004c964a;
          if (local_2c[0] < 1) goto LAB_004c9658;
          iVar7 = 0;
          goto LAB_004c9620;
        }
        FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                     "Failed to create a EGL_CONTEXT_CLIENT_VERSION %i context shared with %p:",
                     param_3,param_2);
        bVar1 = 2 < (int)param_3;
        param_3 = param_3 - 1;
      } while (bVar1);
    }
  }
  uVar3 = FUN_004c6cfc();
  FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
               "eglCreateContext failed: %s",uVar3);
  return;
LAB_004c9378:
  uVar10 = *puVar12;
  goto LAB_004c943a;
  while (iVar7 = iVar7 + 1, iVar7 < local_2c[0]) {
LAB_004c9620:
    local_30 = 0;
    eglGetConfigAttrib(uVar2,local_1030[iVar7],0x3028,&local_30);
    if (local_30 == uVar13) goto LAB_004c96ac;
  }
  goto LAB_004c9658;
LAB_004c964a:
  FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","eglGetConfigs() failed");
  goto LAB_004c9658;
LAB_004c96ac:
  uVar13 = local_1030[iVar7];
  goto joined_r0x004c96ba;
  while (iVar7 = iVar7 + 1, iVar7 < local_2c[0]) {
LAB_004c9572:
    local_30 = 0;
    eglGetConfigAttrib(uVar2,local_1030[iVar7],0x3028,&local_30);
    if (local_30 == uVar13) goto LAB_004c96ac;
  }
LAB_004c9658:
  uVar13 = 0;
joined_r0x004c96ba:
  if (param_10 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "Created context with config %p, query returned ID %i = config %p",uVar10,
                 local_1068,uVar13);
  }
  if (param_9 != 0x3102 && param_10 != 0) {
    eglQueryContext(uVar2,uVar8,0x3100,local_1030);
    if (local_1030[0] - 0x3101 < 3) {
      pcVar9 = *(char **)(&DAT_0058f7a0 + (local_1030[0] - 0x3101) * 4);
    }
    else {
      pcVar9 = "Context has unknown priority level";
    }
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",pcVar9);
  }
  local_1030[0] = 0x3057;
  local_1030[1] = 0x10;
  local_1030[2] = 0x3056;
  local_1030[3] = 0x10;
  local_1030[4] = 0x3038;
  uVar10 = eglCreatePbufferSurface(uVar2,uVar10);
  param_1[2] = uVar10;
  if (uVar10 == 0) {
    uVar3 = FUN_004c6cfc();
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "eglCreatePbufferSurface failed: %s",uVar3);
  }
  else {
    iVar7 = eglMakeCurrent(uVar2,uVar10,uVar10,uVar8);
    if (iVar7 != 0) {
      if (param_10 == 0) {
        return;
      }
      uVar3 = glGetString(0x1f00);
      FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","GL_VENDOR: %s",uVar3);
      uVar3 = glGetString(0x1f01);
      FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","GL_RENDERER: %s",uVar3)
      ;
      uVar3 = glGetString(0x1f02);
      FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","GL_VERSION: %s",uVar3);
      uVar3 = glGetString(0x8b8c);
      FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                   "GL_SHADING_LANGUAGE_VERSION: %s",uVar3);
      return;
    }
    uVar3 = FUN_004c6cfc();
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "eglMakeCurrent pbuffer failed: %s",uVar3);
    eglDestroySurface(uVar2,uVar10);
  }
  eglDestroyContext(uVar2,uVar8);
  param_1[4] = 0;
  return;
}


// ==== 004c9834  FUN_004c9834  size=148

void FUN_004c9834(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = eglMakeCurrent(param_1[1],0,0,0);
  if (iVar1 == 0) {
    uVar2 = FUN_004c6cfc();
    FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "eglMakeCurrent: failed: %s",uVar2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = eglDestroyContext(param_1[1],param_1[4]);
  if (iVar1 == 0) {
    uVar2 = FUN_004c6cfc();
    FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "eglDestroyContext: failed: %s",uVar2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = eglDestroySurface(param_1[1],param_1[2]);
  if (iVar1 == 0) {
    uVar2 = FUN_004c6cfc();
    FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp",
                 "eglDestroySurface: failed: %s",uVar2);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = eglTerminate(param_1[1]);
  if (iVar1 != 0) {
    *param_1 = 0;
    param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[4] = 0;
    return;
  }
  uVar2 = FUN_004c6cfc();
  FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlSetup.cpp","eglTerminate(): failed: %s"
               ,uVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004c9910  FUN_004c9910  size=330

void FUN_004c9910(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  
  if (param_4 != 1 && param_4 != 4) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                 "Invalid numPlanes specified to LoadASTCTextureFromMemory");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(char *)(param_2 + 6) != '\x01') {
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                 "Only 2D ASTC textures are supported");
    *param_1 = 0;
    param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return;
  }
  switch(*(undefined1 *)(param_2 + 4)) {
  case 4:
    cVar2 = *(char *)(param_2 + 5);
    if (cVar2 == '\x04') {
      uVar3 = 0x1b00;
      break;
    }
    goto LAB_004c99da;
  case 5:
    cVar2 = *(char *)(param_2 + 5);
    if (cVar2 == '\x04') {
      uVar3 = 0x1c00;
    }
    else {
      if (cVar2 != '\x05') goto LAB_004c99da;
      uVar3 = 0x1d00;
    }
    break;
  case 6:
    cVar2 = *(char *)(param_2 + 5);
    if (cVar2 == '\x05') {
      uVar3 = 0x1e00;
    }
    else {
      if (cVar2 != '\x06') goto LAB_004c99da;
      uVar3 = 0x1f00;
    }
    break;
  default:
    cVar2 = *(char *)(param_2 + 5);
    goto LAB_004c99da;
  case 8:
    cVar2 = *(char *)(param_2 + 5);
    if (cVar2 == '\x05') {
      uVar3 = 0x2000;
    }
    else if (cVar2 == '\b') {
      uVar3 = 0x2200;
    }
    else {
      if (cVar2 != '\x06') goto LAB_004c99da;
      uVar3 = 0x2100;
    }
    break;
  case 10:
    cVar2 = *(char *)(param_2 + 5);
    bVar1 = cVar2 - 5;
    if ((bVar1 < 6) && ((0x2bU >> (uint)bVar1 & 1) != 0)) {
      uVar3 = *(undefined4 *)(&DAT_00108708 + (char)bVar1 * 4);
      break;
    }
LAB_004c99da:
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                 "Unhandled ASTC block size: %i x %i",*(undefined1 *)(param_2 + 4),cVar2);
    *param_1 = 0;
    param_1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    return;
  case 0xc:
    cVar2 = *(char *)(param_2 + 5);
    if (cVar2 == '\n') {
      uVar3 = 0x2700;
    }
    else {
      if (cVar2 != '\f') goto LAB_004c99da;
      uVar3 = 0x2800;
    }
  }
  FUN_004c9a90(param_1,"memory-ASTC",uVar3,
               ((uint)*(byte *)(param_2 + 8) << 8 | (uint)*(byte *)(param_2 + 9) << 0x10) +
               (uint)*(byte *)(param_2 + 7),
               (uint)*(byte *)(param_2 + 10) +
               ((uint)*(byte *)(param_2 + 0xb) << 8 | (uint)*(byte *)(param_2 + 0xc) << 0x10),
               param_2 + 0x10,param_3 + -0x10,1,0);
  return;
}


// ==== 004c9a90  FUN_004c9a90  size=896

void FUN_004c9a90(undefined8 *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 int *param_6,int param_7,uint param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  FUN_004c6d24("pre-CreateGlTexture");
  iVar1 = FUN_004cb510(param_3,1,&local_28,&local_2c);
  if (iVar1 != 0) {
    if ((int)param_8 < 1) {
      pcVar5 = "%s: Invalid mip count %d";
      param_4 = param_8;
    }
    else {
      if ((param_4 - 1 | param_5 - 1) < 0x8000) {
        glGenTextures(1,&local_30);
        glBindTexture(0xde1,local_30);
        uVar6 = local_28;
        uVar2 = (param_3 >> 8 | param_3 << 0x18) - 0x11;
        piVar3 = (int *)((int)param_6 + param_7);
        uVar8 = param_5;
        if (param_9 == 0) {
          uVar11 = 0;
          uVar7 = param_4;
          piVar10 = param_6;
          do {
            iVar1 = FUN_004cb38c(param_3,uVar7,uVar8);
            if ((iVar1 < 1) || ((int)piVar3 - (int)piVar10 < iVar1)) goto LAB_004c9cc0;
            if (uVar2 < 0x26) {
              glCompressedTexImage2D(0xde1,uVar11,local_2c,uVar7,uVar8,0,iVar1,piVar10);
              FUN_004c6d24("Texture_Compressed");
            }
            else {
              glTexImage2D(0xde1,uVar11,local_2c,uVar7,uVar8,0,uVar6,0x1401,piVar10);
            }
            uVar4 = (int)uVar8 >> 1;
            uVar8 = 1;
            if (1 < (int)uVar4) {
              uVar8 = uVar4;
            }
            uVar4 = 1;
            piVar10 = (int *)((int)piVar10 + iVar1);
            uVar11 = uVar11 + 1;
            if (1 < (int)uVar7) {
              uVar4 = (int)uVar7 >> 1;
            }
            uVar7 = uVar4;
          } while (param_8 != uVar11);
        }
        else {
          uVar11 = 0;
          uVar7 = param_4;
          piVar9 = param_6;
          do {
            piVar10 = piVar9 + 1;
            iVar1 = *piVar9;
            if (piVar3 < piVar10) {
LAB_004c9ce2:
              FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                           "%s: Image data exceeds buffer size",param_2);
              goto LAB_004c9df4;
            }
            if ((iVar1 < 1) || ((int)piVar3 - (int)piVar10 < iVar1)) goto LAB_004c9cc0;
            if (uVar2 < 0x26) {
              glCompressedTexImage2D(0xde1,uVar11,local_2c,uVar7,uVar8,0,iVar1,piVar10);
              FUN_004c6d24("Texture_Compressed");
            }
            else {
              glTexImage2D(0xde1,uVar11,local_2c,uVar7,uVar8,0,uVar6,0x1401,piVar10);
            }
            piVar9 = (int *)((int)piVar10 + (((iVar1 + 3) / 4) * 4 - (iVar1 + 3)) + iVar1 + 3);
            if (piVar3 < piVar9) goto LAB_004c9ce2;
            uVar4 = (int)uVar8 >> 1;
            uVar8 = 1;
            if (1 < (int)uVar4) {
              uVar8 = uVar4;
            }
            uVar4 = 1;
            uVar11 = uVar11 + 1;
            if (1 < (int)uVar7) {
              uVar4 = (int)uVar7 >> 1;
            }
            uVar7 = uVar4;
          } while (param_8 != uVar11);
        }
        glTexParameteri(0xde1,0x2802,0x2901);
        glTexParameteri(0xde1,0x2803,0x2901);
        if ((int)param_8 < 2) {
          uVar6 = 0x2601;
        }
        else if ((int)(param_5 | param_4) >> (param_8 & 0xff) == 0) {
          uVar6 = 0x2703;
        }
        else {
          uVar2 = param_8;
          if ((param_3 >> 8 | param_3 << 0x18) - 0x11 < 0x26) {
            do {
              uVar7 = uVar4;
              if ((int)uVar4 < 2) {
                uVar7 = 1;
              }
              if ((int)uVar8 < 2) {
                uVar8 = 1;
              }
              uVar6 = FUN_004cb38c(param_3,uVar7,uVar8);
              glCompressedTexImage2D(0xde1,uVar2,local_2c,uVar7,uVar8,0,uVar6,param_6);
              FUN_004c6d24("Texture_Compressed");
              uVar4 = uVar7 >> 1;
              uVar7 = uVar7 | uVar8;
              uVar8 = uVar8 >> 1;
              uVar2 = uVar2 + 1;
            } while (uVar7 >> 1 != 0);
          }
          else {
            do {
              if ((int)uVar8 < 2) {
                uVar8 = 1;
              }
              uVar7 = uVar4;
              if ((int)uVar4 < 2) {
                uVar7 = 1;
              }
              glTexImage2D(0xde1,uVar2,local_2c,uVar7,uVar8,0,local_28,0x1401,param_6);
              uVar4 = uVar7 >> 1;
              uVar7 = uVar7 | uVar8;
              uVar8 = uVar8 >> 1;
              uVar2 = uVar2 + 1;
            } while (uVar7 >> 1 != 0);
          }
          glTexParameteri(0xde1,0x813b,param_8 - 1);
          uVar6 = 0x2703;
        }
        glTexParameteri(0xde1,0x2801,uVar6);
        glTexParameteri(0xde1,0x2800,0x2601);
        FUN_004c6d24("Texture load");
        goto LAB_004c9df4;
      }
      pcVar5 = "%s: Invalid texture size (%dx%d)";
    }
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",pcVar5,param_2,param_4);
  }
  *param_1 = 0xde100000000;
  param_1[1] = 0;
  return;
LAB_004c9cc0:
  FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
               "%s: Mip level %d exceeds buffer size (%d > %td)",param_2,uVar11,iVar1,
               (int)piVar3 - (int)piVar10);
LAB_004c9df4:
  glBindTexture(0xde1,0);
  *(uint *)((int)param_1 + 0xc) = param_5;
  *(undefined4 *)param_1 = local_30;
  *(undefined4 *)((int)param_1 + 4) = 0xde1;
  *(uint *)(param_1 + 1) = param_4;
  return;
}


// ==== 004c9e50  FUN_004c9e50  size=354

void FUN_004c9e50(undefined8 *param_1,undefined4 param_2,int *param_3,uint param_4,int *param_5,
                 int *param_6)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  
  *param_5 = 0;
  *param_6 = 0;
  if ((int)param_4 < 0x34) {
    pcVar1 = "%s: Invalid PVR file";
  }
  else if (*param_3 == 0x3525650) {
    uVar4 = param_3[2];
    if (-(param_3[3] - (uint)(uVar4 < 2)) < (uint)(uVar4 - 2 < 0x16)) {
                    /* WARNING: Could not recover jumptable at 0x004c9ea4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_004c9ea8 + (uint)*(byte *)(uVar4 + 0x4c9ea6) * 2))();
      return;
    }
    uVar2 = param_3[3] ^ 0x8080808;
    if (uVar4 != 0x61626772 || uVar2 != 0) {
      FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                   "%s: Unknown PVR texture format %d, size %ix%i",param_2,uVar4,*param_5,0);
      goto LAB_004c9f32;
    }
    uVar4 = param_3[0xc];
    bVar6 = 0xffffffca < uVar4;
    if (uVar4 < 0xffffffcc) {
      uVar2 = uVar4 + 0x34;
      bVar6 = param_4 <= uVar2;
    }
    if (!bVar6) {
      uVar4 = param_3[0xb];
      *param_5 = param_3[7];
      iVar3 = param_3[6];
      *param_6 = iVar3;
      iVar5 = param_3[10];
      if (uVar4 < 2) {
        uVar4 = 1;
      }
      if (iVar5 == 6) {
        FUN_004ca020(param_1,param_2,0x300,*param_5,iVar3,uVar2 + (int)param_3,param_4 - uVar2,uVar4
                     ,0);
        return;
      }
      if (iVar5 != 1) {
        FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                     "%s: PVR file has unsupported number of faces %d",param_2,iVar5);
        *param_5 = 0;
        *param_1 = 0xde100000000;
        param_1[1] = 0;
        *param_6 = 0;
        return;
      }
      FUN_004c9a90(param_1,param_2,0x300,*param_5,iVar3,uVar2 + (int)param_3,param_4 - uVar2,uVar4,0
                  );
      return;
    }
    pcVar1 = "%s: Invalid PVR header sizes";
  }
  else {
    pcVar1 = "%s: Invalid PVR file version";
  }
  FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",pcVar1,param_2);
LAB_004c9f32:
  *param_1 = 0xde100000000;
  param_1[1] = 0;
  return;
}


// ==== 004ca020  FUN_004ca020  size=1444

void FUN_004ca020(undefined8 *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,
                 int *param_6,int param_7,uint param_8,int param_9)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  FUN_004c6d24("Pre Cube Texture load");
  if ((int)param_8 < 1) {
    pcVar3 = "%s: Invalid mip count %d";
  }
  else if ((param_4 - 1 | param_5 - 1U) < 0x8000) {
    iVar2 = FUN_004cb510(param_3,1,&local_28,&local_2c);
    if (iVar2 != 0) {
      glGenTextures(1,&local_30);
      glBindTexture(0x8513,local_30);
      uVar4 = local_28;
      piVar9 = (int *)((int)param_6 + param_7);
      uVar10 = 0;
      piVar5 = param_6;
      do {
        iVar8 = (int)param_4 >> (uVar10 & 0xff);
        iVar2 = FUN_004cb38c(param_3,iVar8,iVar8);
        bVar11 = param_9 == 0;
        piVar6 = piVar5;
        if (!bVar11) {
          piVar6 = piVar5 + 1;
          iVar2 = *piVar5;
        }
        if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9)) {
          FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                       "%s: Image data exceeds buffer size: %p > %p",param_2,piVar6,piVar9);
          goto LAB_004ca3e0;
        }
        if (iVar2 < 1) {
LAB_004ca3ae:
          FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                       "%s: Mip level %d exceeds buffer size (%u > %td)",param_2,uVar10,iVar2,
                       (int)piVar9 - (int)piVar6);
          goto LAB_004ca3e0;
        }
        iVar7 = (((iVar2 + 3) / 4) * 4 - (iVar2 + 3)) + 3;
        if (0x25 < (param_3 >> 8 | param_3 << 0x18) - 0x11) {
          if (iVar2 <= (int)piVar9 - (int)piVar6) {
            glTexImage2D(0x8515,uVar10,local_2c,iVar8,iVar8,0,uVar4,0x1401,piVar6);
            piVar6 = (int *)((int)piVar6 + iVar2);
            bVar11 = param_9 == 0;
            if (!bVar11) {
              piVar6 = (int *)((int)piVar6 + iVar7);
            }
            if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9)) goto LAB_004ca3cc;
            if (iVar2 <= (int)piVar9 - (int)piVar6) {
              glTexImage2D(0x8516,uVar10,local_2c,iVar8,iVar8,0,uVar4,0x1401,piVar6);
              piVar6 = (int *)((int)piVar6 + iVar2);
              bVar11 = param_9 == 0;
              if (!bVar11) {
                piVar6 = (int *)((int)piVar6 + iVar7);
              }
              if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9)) goto LAB_004ca3cc;
              if (iVar2 <= (int)piVar9 - (int)piVar6) {
                glTexImage2D(0x8517,uVar10,local_2c,iVar8,iVar8,0,uVar4,0x1401,piVar6);
                piVar6 = (int *)((int)piVar6 + iVar2);
                bVar11 = param_9 == 0;
                if (!bVar11) {
                  piVar6 = (int *)((int)piVar6 + iVar7);
                }
                if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9))
                goto LAB_004ca3cc;
                if (iVar2 <= (int)piVar9 - (int)piVar6) {
                  glTexImage2D(0x8518,uVar10,local_2c,iVar8,iVar8,0,uVar4,0x1401,piVar6);
                  piVar6 = (int *)((int)piVar6 + iVar2);
                  bVar11 = param_9 == 0;
                  if (!bVar11) {
                    piVar6 = (int *)((int)piVar6 + iVar7);
                  }
                  if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9))
                  goto LAB_004ca3cc;
                  if (iVar2 <= (int)piVar9 - (int)piVar6) {
                    glTexImage2D(0x8519,uVar10,local_2c,iVar8,iVar8,0,uVar4,0x1401,piVar6);
                    piVar6 = (int *)((int)piVar6 + iVar2);
                    bVar11 = param_9 == 0;
                    if (!bVar11) {
                      piVar6 = (int *)((int)piVar6 + iVar7);
                    }
                    if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9))
                    goto LAB_004ca3cc;
                    if (iVar2 <= (int)piVar9 - (int)piVar6) {
                      glTexImage2D(0x851a,uVar10,local_2c,iVar8,iVar8,0,uVar4,0x1401,piVar6);
                      uVar1 = local_28;
                      goto joined_r0x004ca382;
                    }
                  }
                }
              }
            }
          }
          goto LAB_004ca3ae;
        }
        if ((int)piVar9 - (int)piVar6 < iVar2) goto LAB_004ca3ae;
        glCompressedTexImage2D(0x8515,uVar10,local_2c,iVar8,iVar8,0,iVar2,piVar6);
        piVar6 = (int *)((int)piVar6 + iVar2);
        bVar11 = param_9 == 0;
        if (!bVar11) {
          piVar6 = (int *)((int)piVar6 + iVar7);
        }
        if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9)) {
LAB_004ca3cc:
          FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                       "%s: Image data exceeds buffer size",param_2);
          goto LAB_004ca3e0;
        }
        if ((int)piVar9 - (int)piVar6 < iVar2) goto LAB_004ca3ae;
        glCompressedTexImage2D(0x8516,uVar10,local_2c,iVar8,iVar8,0,iVar2,piVar6);
        piVar6 = (int *)((int)piVar6 + iVar2);
        bVar11 = param_9 == 0;
        if (!bVar11) {
          piVar6 = (int *)((int)piVar6 + iVar7);
        }
        if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9)) goto LAB_004ca3cc;
        if ((int)piVar9 - (int)piVar6 < iVar2) goto LAB_004ca3ae;
        glCompressedTexImage2D(0x8517,uVar10,local_2c,iVar8,iVar8,0,iVar2,piVar6);
        piVar6 = (int *)((int)piVar6 + iVar2);
        bVar11 = param_9 == 0;
        if (!bVar11) {
          piVar6 = (int *)((int)piVar6 + iVar7);
        }
        if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9)) goto LAB_004ca3cc;
        if ((int)piVar9 - (int)piVar6 < iVar2) goto LAB_004ca3ae;
        glCompressedTexImage2D(0x8518,uVar10,local_2c,iVar8,iVar8,0,iVar2,piVar6);
        piVar6 = (int *)((int)piVar6 + iVar2);
        bVar11 = param_9 == 0;
        if (!bVar11) {
          piVar6 = (int *)((int)piVar6 + iVar7);
        }
        if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9)) goto LAB_004ca3cc;
        if ((int)piVar9 - (int)piVar6 < iVar2) goto LAB_004ca3ae;
        glCompressedTexImage2D(0x8519,uVar10,local_2c,iVar8,iVar8,0,iVar2,piVar6);
        piVar6 = (int *)((int)piVar6 + iVar2);
        bVar11 = param_9 == 0;
        if (!bVar11) {
          piVar6 = (int *)((int)piVar6 + iVar7);
        }
        if ((bVar11 || piVar9 <= piVar6) && (!bVar11 && piVar6 != piVar9)) goto LAB_004ca3cc;
        if ((int)piVar9 - (int)piVar6 < iVar2) goto LAB_004ca3ae;
        glCompressedTexImage2D(0x851a,uVar10,local_2c,iVar8,iVar8,0,iVar2,piVar6);
        uVar1 = local_28;
joined_r0x004ca382:
        piVar5 = (int *)((int)piVar6 + iVar2);
        if ((param_9 != 0) && (piVar5 = (int *)((int)piVar5 + iVar7), piVar9 < piVar5))
        goto LAB_004ca3cc;
        uVar10 = uVar10 + 1;
        local_28 = uVar1;
      } while (param_8 != uVar10);
      if ((int)param_8 < 2) {
        uVar4 = 0x2601;
      }
      else {
        iVar2 = (int)param_4 >> (param_8 & 0xff);
        if (0 < iVar2) {
          uVar10 = param_8;
          if ((param_3 >> 8 | param_3 << 0x18) - 0x11 < 0x26) {
            do {
              uVar4 = FUN_004cb38c(param_3,iVar2,iVar2);
              glCompressedTexImage2D(0x8515,uVar10,local_2c,iVar2,iVar2,0,uVar4,param_6);
              glCompressedTexImage2D(0x8516,uVar10,local_2c,iVar2,iVar2,0,uVar4,param_6);
              glCompressedTexImage2D(0x8517,uVar10,local_2c,iVar2,iVar2,0,uVar4,param_6);
              glCompressedTexImage2D(0x8518,uVar10,local_2c,iVar2,iVar2,0,uVar4,param_6);
              glCompressedTexImage2D(0x8519,uVar10,local_2c,iVar2,iVar2,0,uVar4,param_6);
              glCompressedTexImage2D(0x851a,uVar10,local_2c,iVar2,iVar2,0,uVar4,param_6);
              bVar11 = 1 < iVar2;
              iVar2 = iVar2 / 2;
              uVar10 = uVar10 + 1;
            } while (bVar11);
          }
          else {
            do {
              glTexImage2D(0x8515,uVar10,local_2c,iVar2,iVar2,0,uVar1,0x1401,param_6);
              glTexImage2D(0x8516,uVar10,local_2c,iVar2,iVar2,0,uVar1,0x1401,param_6);
              glTexImage2D(0x8517,uVar10,local_2c,iVar2,iVar2,0,uVar1,0x1401,param_6);
              glTexImage2D(0x8518,uVar10,local_2c,iVar2,iVar2,0,uVar1,0x1401,param_6);
              glTexImage2D(0x8519,uVar10,local_2c,iVar2,iVar2,0,uVar1,0x1401,param_6);
              glTexImage2D(0x851a,uVar10,local_2c,iVar2,iVar2,0,uVar1,0x1401,param_6);
              bVar11 = 1 < iVar2;
              iVar2 = iVar2 / 2;
              uVar10 = uVar10 + 1;
            } while (bVar11);
          }
          glTexParameteri(0x8513,0x813b,param_8 - 1);
        }
        uVar4 = 0x2703;
      }
      glTexParameteri(0x8513,0x2801,uVar4);
      glTexParameteri(0x8513,0x2800,0x2601);
      FUN_004c6d24("Cube Texture load");
LAB_004ca3e0:
      glBindTexture(0x8513,0);
      *(int *)((int)param_1 + 0xc) = param_5;
      *(undefined4 *)param_1 = local_30;
      *(undefined4 *)((int)param_1 + 4) = 0x8513;
      *(uint *)(param_1 + 1) = param_4;
      return;
    }
    pcVar3 = "%s: TextureFormatToGlFormat 0x%x %s failed";
    param_8 = param_3;
  }
  else {
    pcVar3 = "%s: Invalid texture size (%dx%d)";
    param_8 = param_4;
  }
  FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",pcVar3,param_2,param_8);
  *param_1 = 0xde100000000;
  param_1[1] = 0;
  return;
}


// ==== 004ca620  FUN_004ca620  size=352

void FUN_004ca620(undefined8 *param_1,undefined4 param_2,void *param_3,uint param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  bool bVar7;
  undefined4 local_20;
  
  *param_5 = 0;
  *param_6 = 0;
  if (((int)param_4 < 0x40) || (iVar1 = memcmp(param_3,&DAT_0010838e,0xc), iVar1 != 0)) {
    pcVar3 = "%s: Invalid KTX file";
  }
  else {
    if (*(int *)((int)param_3 + 0xc) == 0x4030201) {
      iVar5 = *(int *)((int)param_3 + 0x10);
      iVar1 = 0x4030201;
      if (iVar5 != 0) {
        iVar1 = 0x1401;
      }
      if (iVar5 != 0 && iVar5 != iVar1) {
        pcVar3 = "%s: KTX file has unsupported glType %d";
      }
      else {
        iVar5 = *(int *)((int)param_3 + 0x30);
        if (iVar5 == 0) {
          local_20 = 0;
          iVar1 = FUN_004ca7cc(&local_20,*(undefined4 *)((int)param_3 + 0x18),
                               *(undefined4 *)((int)param_3 + 0x1c));
          if (iVar1 != 0) {
            uVar2 = *(uint *)((int)param_3 + 0x3c);
            bVar7 = 0xffffffbe < uVar2;
            if (uVar2 < 0xffffffc0) {
              uVar2 = uVar2 + 0x40;
              bVar7 = param_4 <= uVar2;
            }
            if (!bVar7) {
              *param_5 = *(undefined4 *)((int)param_3 + 0x24);
              uVar6 = *(undefined4 *)((int)param_3 + 0x28);
              *param_6 = uVar6;
              uVar4 = *(uint *)((int)param_3 + 0x38);
              if (uVar4 < 2) {
                uVar4 = 1;
              }
              if (*(int *)((int)param_3 + 0x34) == 6) {
                FUN_004ca020(param_1,param_2,local_20,*param_5,uVar6,uVar2 + (int)param_3,
                             param_4 - uVar2,uVar4,1);
                return;
              }
              if (*(int *)((int)param_3 + 0x34) != 1) {
                FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                             "%s: KTX file has unsupported number of faces %d",param_2);
                *param_5 = 0;
                *param_1 = 0xde100000000;
                param_1[1] = 0;
                *param_6 = 0;
                return;
              }
              FUN_004c9a90(param_1,param_2,local_20,*param_5,uVar6,uVar2 + (int)param_3,
                           param_4 - uVar2,uVar4,1);
              return;
            }
            pcVar3 = "%s: Invalid KTX header sizes";
            goto LAB_004ca656;
          }
          iVar5 = *(int *)((int)param_3 + 0x18);
          pcVar3 = "%s: KTX file has unsupported glFormat %d, glInternalFormat %d";
        }
        else {
          pcVar3 = "%s: KTX file has unsupported number of array elements %d";
        }
      }
      FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",pcVar3,param_2,iVar5);
      goto LAB_004ca65c;
    }
    pcVar3 = "%s: KTX file has wrong endianess";
  }
LAB_004ca656:
  FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",pcVar3,param_2);
LAB_004ca65c:
  *param_1 = 0xde100000000;
  param_1[1] = 0;
  return;
}


// ==== 004ca7cc  FUN_004ca7cc  size=596

undefined4 FUN_004ca7cc(int *param_1,int param_2,uint param_3,uint param_4)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  if (param_2 == 0x1903) {
    param_4 = 0x8229;
  }
  if (param_2 == 0x1903 && param_3 == param_4) {
    *param_1 = 0x100;
    return 1;
  }
  if (param_2 == 0x1903) {
    param_4 = 0x822d;
  }
  if (param_2 == 0x1903 && param_3 == param_4) {
    *param_1 = 0x400;
    return 1;
  }
  uVar3 = 0x1903;
  if (param_2 == 0x1903) {
    uVar3 = 0x822e;
  }
  if (param_2 == 0x1903 && param_3 == uVar3) {
    *param_1 = 0x500;
    return 1;
  }
  if (param_2 == 0x1907) {
    bVar2 = 0;
    if ((int)param_3 < 0x881b) {
      if (param_3 == 0x1907) {
LAB_004ca87c:
        *param_1 = 0x200;
        return 1;
      }
      if (param_3 == 0x8815) {
        *param_1 = 0x700;
        return 1;
      }
    }
    else {
      if (param_3 == 0x881b) {
        *param_1 = 0x600;
        return 1;
      }
      if (param_3 == 0x8c41) goto LAB_004ca87c;
    }
  }
  else if (param_2 == 0x1908) {
    if (param_3 == 0x1908) {
LAB_004ca862:
      *param_1 = 0x300;
      return 1;
    }
    uVar3 = 0x8c43;
    if (param_3 != 0x8c43) {
      uVar3 = 0x8058;
    }
    if (param_3 == 0x8c43 || param_3 == uVar3) goto LAB_004ca862;
    bVar2 = 1;
  }
  else {
    if (param_2 == 0x881a && param_3 == 0x881a) {
      *param_1 = 0x800;
      return 1;
    }
    bVar2 = 0;
    if (param_2 == 0x8814 && param_3 == 0x8814) {
      *param_1 = 0x900;
      return 1;
    }
  }
  if ((param_2 == 0 || param_2 == 0x83f1) && param_3 == 0x83f1) {
    *param_1 = 0x1100;
    return 1;
  }
  bVar1 = param_2 == 0;
  if ((bVar1 || param_2 == 0x1907) && param_3 == 0x8c00) {
    *param_1 = 0x1400;
    return 1;
  }
  iVar4 = 0x8c02;
  if ((param_3 == 0x8c02) && ((bool)(bVar2 | bVar1))) {
    *param_1 = 0x1500;
    return 1;
  }
  if (param_2 != 0) {
    iVar4 = 0x1907;
  }
  if (param_2 != 0 && param_2 != iVar4) {
    if (param_2 != 0x1908) goto LAB_004ca99c;
  }
  else {
    uVar3 = 0x9275;
    if (param_3 != 0x9275) {
      uVar3 = 0x8d64;
    }
    if (param_3 == 0x9275 || param_3 == uVar3) {
      *param_1 = 0x1800;
      return 1;
    }
    if (param_2 != 0x1907 && param_2 != 0) goto LAB_004ca99c;
    if ((param_3 & 0xfffffffe) == 0x9274) {
      *param_1 = 0x1900;
      return 1;
    }
    if (param_2 != 0) goto LAB_004ca99c;
  }
  if ((param_3 & 0xfffffffe) == 0x9278) {
    *param_1 = 0x1a00;
    return 1;
  }
LAB_004ca99c:
  if (param_3 == 0x8c92 && (bVar1 || param_2 == 0x1907)) {
    *param_1 = 0x1600;
    return 1;
  }
  if (param_3 == 0x8c93 && (bool)(bVar2 | bVar1)) {
    *param_1 = 0x1700;
    return 1;
  }
  if (param_2 == 0x1908 || param_2 == 0) {
    if (param_3 - 0x93b0 < 0xe) {
      *param_1 = param_3 * 0x100 + -0x939500;
      return 1;
    }
    if (param_3 - 0x93d0 < 0xe) {
      *param_1 = param_3 * 0x100 + -0x93a700;
      return 1;
    }
  }
  return 0;
}


// ==== 004caa20  FUN_004caa20  size=852

void FUN_004caa20(undefined8 *param_1,int param_2,void *param_3,undefined4 param_4,int *param_5,
                 int *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint local_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  *param_5 = 0;
  *param_6 = 0;
  iVar2 = memcmp(param_3,&DAT_001085ac,0xc);
  if (iVar2 == 0) {
    iVar2 = FUN_004ebdd0(param_3,param_4,1,&local_38);
    if (iVar2 == 0) {
      local_3c = 0;
      iVar2 = (**(code **)(*(int *)(local_38 + 4) + 0x18))();
      if (iVar2 == 0) {
        if (*(int *)(local_38 + 0x50) != 0x9d) {
          FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                       "Unsupported vkformat %d");
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar2 = FUN_004ca7cc(&local_3c,0x1908,0x93b0);
        if (iVar2 == 0) {
          FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                       "%s: KTX file has unsupported vkFormat %d",param_2,0x9d);
          goto LAB_004caa6e;
        }
      }
      else {
        FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                     "Transcode KTX texture");
        iVar2 = FUN_004cdf04(local_38,10,0);
        if (iVar2 != 0) {
          FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                       "Could\'t transcode ktx2 file to ASTC, ETC files not supported");
          goto LAB_004caa6e;
        }
        local_3c = 0x1b00;
      }
      uVar1 = local_3c;
      *param_5 = *(int *)(local_38 + 0x14);
      iVar2 = *(int *)(local_38 + 0x18);
      *param_6 = iVar2;
      uVar9 = *(uint *)((int)param_3 + 0x28);
      if (uVar9 < 2) {
        uVar9 = 1;
      }
      if (*(int *)((int)param_3 + 0x24) != 1) {
        FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                     "%s: KTX file has unsupported number of faces %d",param_2);
        *param_5 = 0;
        *param_1 = 0xde100000000;
        param_1[1] = 0;
        *param_6 = 0;
        return;
      }
      iVar8 = *param_5;
      FUN_004c6d24("pre-CreateGlTexture");
      iVar3 = FUN_004cb510(uVar1,1,&local_28,&local_2c);
      if (iVar3 != 0) {
        if ((int)uVar9 < 1) {
          FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                       "%s: Invalid mip count %d",param_2,uVar9);
        }
        else {
          if ((iVar2 - 1U | iVar8 - 1U) < 0x8000) {
            glGenTextures(1,&local_30);
            glBindTexture(0xde1,local_30);
            iVar3 = FUN_003793f0(local_38);
            iVar4 = FUN_0029fa6e(local_38);
            iVar4 = iVar4 + iVar3;
            if ((uVar1 >> 8 | uVar1 << 0x18) - 0x11 < 0x26) {
              uVar10 = 0;
              iVar3 = iVar8;
              iVar11 = iVar2;
              do {
                iVar5 = FUN_004cb38c(uVar1,iVar3,iVar11);
                local_34 = 0;
                (**(code **)(*(int *)(local_38 + 4) + 4))(local_38,uVar10,0,0,&local_34);
                iVar6 = FUN_003793f0(local_38);
                iVar6 = iVar6 + local_34;
                if ((iVar5 < 1) || (iVar4 - iVar6 < iVar5)) goto LAB_004cad22;
                glCompressedTexImage2D(0xde1,uVar10,local_2c,iVar3,iVar11,0,iVar5,iVar6);
                FUN_004c6d24("Texture_Compressed");
                iVar5 = 1;
                iVar6 = 1;
                if (1 < iVar11) {
                  iVar5 = iVar11 >> 1;
                }
                if (1 < iVar3) {
                  iVar6 = iVar3 >> 1;
                }
                uVar10 = uVar10 + 1;
                iVar3 = iVar6;
                iVar11 = iVar5;
              } while (uVar9 != uVar10);
            }
            else {
              uVar10 = 0;
              iVar3 = iVar8;
              iVar11 = iVar2;
              do {
                iVar5 = FUN_004cb38c(uVar1,iVar3,iVar11);
                local_34 = 0;
                (**(code **)(*(int *)(local_38 + 4) + 4))(local_38,uVar10,0,0,&local_34);
                iVar6 = FUN_003793f0(local_38);
                iVar6 = iVar6 + local_34;
                if ((iVar5 < 1) || (iVar4 - iVar6 < iVar5)) goto LAB_004cad22;
                glTexImage2D(0xde1,uVar10,local_2c,iVar3,iVar11,0,local_28,0x1401,iVar6);
                iVar5 = 1;
                iVar6 = 1;
                if (1 < iVar11) {
                  iVar5 = iVar11 >> 1;
                }
                if (1 < iVar3) {
                  iVar6 = iVar3 >> 1;
                }
                uVar10 = uVar10 + 1;
                iVar3 = iVar6;
                iVar11 = iVar5;
              } while (uVar9 != uVar10);
            }
            glTexParameteri(0xde1,0x2802,0x2901);
            glTexParameteri(0xde1,0x2803,0x2901);
            glTexParameteri(0xde1,0x2800,0x2601);
            FUN_004c6d24("Texture load");
            goto LAB_004cad3e;
          }
          FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                       "%s: Invalid texture size (%dx%d)",param_2,iVar8,iVar2);
        }
      }
      goto LAB_004caa6e;
    }
    pcVar7 = "Failed to load KTX2 file: %d";
  }
  else {
    pcVar7 = "%s: Invalid KTX file";
    iVar2 = param_2;
  }
  FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",pcVar7,iVar2);
LAB_004caa6e:
  *param_1 = 0xde100000000;
  param_1[1] = 0;
  return;
LAB_004cad22:
  FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
               "%s: Mip level %d exceeds buffer size (%d > %td)",param_2,uVar10,iVar5,iVar4 - iVar6)
  ;
LAB_004cad3e:
  glBindTexture(0xde1,0);
  *(undefined4 *)param_1 = local_30;
  *(int *)(param_1 + 1) = iVar8;
  *(undefined4 *)((int)param_1 + 4) = 0xde1;
  *(int *)((int)param_1 + 0xc) = iVar2;
  return;
}


// ==== 004cadf0  FUN_004cadf0  size=1244

void FUN_004cadf0(uint *param_1,char *param_2,int param_3,int param_4,int *param_5,int *param_6)

{
  int iVar1;
  byte bVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  byte *pbVar15;
  bool bVar16;
  undefined4 uVar17;
  undefined4 local_50;
  size_t sStack_4c;
  void *local_48;
  uint uStack_44;
  undefined8 local_40;
  byte *local_38;
  ulonglong local_30;
  byte *local_28;
  
  local_40 = 0;
  local_38 = (byte *)0x0;
  __n = strlen(param_2);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    local_50 = CONCAT31(local_50._1_3_,(char)(__n << 1));
    pvVar6 = (void *)((int)&local_50 + 1);
    if (__n != 0) goto LAB_004cae44;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar3);
    local_50 = uVar3 | 1;
    sStack_4c = __n;
    local_48 = pvVar6;
LAB_004cae44:
    memcpy(pvVar6,param_2,__n);
  }
  *(undefined1 *)((int)pvVar6 + __n) = 0;
  uVar3 = std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::rfind
                    ((char)&local_50,0x2e);
  if (uVar3 != 0xffffffff) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string((basic_string *)&local_30,(uint)&local_50,uVar3,(allocator *)0xffffffff);
    if ((local_40 & 1) != 0) {
      __wrap__ZdlPv(local_38);
    }
    local_38 = local_28;
    local_40 = local_30;
  }
  if ((local_40 & 1) == 0) {
    pbVar10 = (byte *)((int)&local_40 + 1);
    pbVar15 = pbVar10 + ((byte)local_40 >> 1);
    if (pbVar10 != pbVar15) {
LAB_004caeae:
      do {
        iVar4 = tolower((uint)*pbVar10);
        pbVar13 = pbVar10 + 1;
        *pbVar10 = (byte)iVar4;
        pbVar10 = pbVar13;
      } while (pbVar15 != pbVar13);
    }
  }
  else {
    pbVar15 = local_38 + local_40._4_4_;
    pbVar10 = local_38;
    if (local_38 != pbVar15) goto LAB_004caeae;
  }
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(local_48);
  }
  *param_5 = 0;
  *param_6 = 0;
  *param_1 = 0;
  param_1[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if ((param_2 == (char *)0x0 || param_3 == 0) || (param_4 < 1)) goto LAB_004caee8;
  uVar3 = local_40._4_4_;
  if ((local_40 & 1) == 0) {
    uVar3 = (uint)((byte)local_40 >> 1);
  }
  if (uVar3 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0x98a4c);
    if (iVar4 != 0) {
      goto LAB_004caf4e;
    }
LAB_004cb1be:
    pvVar6 = (void *)FUN_00562fb0(param_3,param_4,param_5,param_6,&local_30,4);
    if (pvVar6 == (void *)0x0) {
      FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                   "stbi_load_from_memory() failed!");
    }
    else {
      iVar11 = *param_5;
      iVar14 = *param_6;
      bVar16 = SBORROW4(iVar11,1);
      iVar4 = iVar11 + -1;
      if (iVar11 < 2) {
        bVar16 = SBORROW4(iVar14,2);
        iVar4 = iVar14 + -2;
      }
      if (iVar4 < 0 == bVar16) {
        iVar4 = 1;
        iVar7 = iVar14;
        iVar1 = iVar11;
        do {
          do {
            iVar12 = iVar1;
            iVar8 = iVar7 >> 1;
            iVar4 = iVar4 + 1;
            iVar1 = iVar12 >> 1;
            bVar16 = 3 < iVar7;
            iVar7 = iVar8;
          } while (bVar16);
        } while (3 < iVar12);
      }
      else {
        iVar4 = 1;
      }
      FUN_004c9a90(&local_50,param_2,0x300,iVar11,iVar14,pvVar6,iVar11 * iVar14 * 4,iVar4,0);
      *param_1 = local_50;
      param_1[1] = sStack_4c;
      param_1[2] = (uint)local_48;
      param_1[3] = uStack_44;
      free(pvVar6);
      uVar3 = param_1[1];
      glBindTexture(uVar3,*param_1);
      glGenerateMipmap(uVar3);
      glTexParameteri(uVar3,0x2801,0x2703);
    }
    goto LAB_004caee8;
  }
LAB_004caf4e:
  uVar3 = (uint)((byte)local_40 >> 1);
  uVar9 = local_40._4_4_;
  if (((byte)local_40 & 1) == 0) {
    uVar9 = uVar3;
  }
  uVar5 = local_40._4_4_;
  bVar2 = (byte)local_40;
  if (uVar9 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0xa3bc0);
    if (iVar4 == 0) goto LAB_004cb1be;
    uVar3 = (uint)((byte)local_40 >> 1);
    uVar5 = local_40._4_4_;
    bVar2 = (byte)local_40;
  }
  uVar9 = uVar5;
  if ((bVar2 & 1) == 0) {
    uVar9 = uVar3;
  }
  if (uVar9 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0x98deb);
    if (iVar4 == 0) goto LAB_004cb1be;
    uVar3 = (uint)((byte)local_40 >> 1);
    uVar5 = local_40._4_4_;
    bVar2 = (byte)local_40;
  }
  uVar9 = uVar5;
  if ((bVar2 & 1) == 0) {
    uVar9 = uVar3;
  }
  if (uVar9 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0x94316);
    if (iVar4 == 0) goto LAB_004cb1be;
    uVar3 = (uint)((byte)local_40 >> 1);
    uVar5 = local_40._4_4_;
    bVar2 = (byte)local_40;
  }
  uVar9 = uVar5;
  if ((bVar2 & 1) == 0) {
    uVar9 = uVar3;
  }
  if (uVar9 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0x9e5be);
    if (iVar4 == 0) goto LAB_004cb1be;
    uVar3 = (uint)((byte)local_40 >> 1);
    uVar5 = local_40._4_4_;
    bVar2 = (byte)local_40;
  }
  uVar9 = uVar5;
  if ((bVar2 & 1) == 0) {
    uVar9 = uVar3;
  }
  if (uVar9 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0x99834);
    if (iVar4 == 0) goto LAB_004cb1be;
    uVar3 = (uint)((byte)local_40 >> 1);
    uVar5 = local_40._4_4_;
    bVar2 = (byte)local_40;
  }
  uVar9 = uVar5;
  if ((bVar2 & 1) == 0) {
    uVar9 = uVar3;
  }
  if (uVar9 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0x8e9b3);
    if (iVar4 == 0) goto LAB_004cb1be;
    uVar3 = (uint)((byte)local_40 >> 1);
    uVar5 = local_40._4_4_;
    bVar2 = (byte)local_40;
  }
  uVar9 = uVar5;
  if ((bVar2 & 1) == 0) {
    uVar9 = uVar3;
  }
  if (uVar9 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0xa3398);
    if (iVar4 == 0) goto LAB_004cb1be;
    uVar3 = (uint)((byte)local_40 >> 1);
    uVar5 = local_40._4_4_;
    bVar2 = (byte)local_40;
  }
  uVar9 = uVar5;
  if ((bVar2 & 1) == 0) {
    uVar9 = uVar3;
  }
  if (uVar9 == 4) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_40,0,(char *)0xffffffff,0x8c3a8);
    if (iVar4 != 0) {
      uVar3 = (uint)((byte)local_40 >> 1);
      uVar5 = local_40._4_4_;
      bVar2 = (byte)local_40;
      goto LAB_004cb0e2;
    }
    FUN_004c9e50(&local_50,param_2,param_3,param_4,param_5,param_6);
LAB_004cb2c2:
    *param_1 = local_50;
    param_1[1] = sStack_4c;
    param_1[2] = (uint)local_48;
    param_1[3] = uStack_44;
  }
  else {
LAB_004cb0e2:
    uVar9 = uVar5;
    if ((bVar2 & 1) == 0) {
      uVar9 = uVar3;
    }
    if (uVar9 == 4) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_40,0,(char *)0xffffffff,0x834c9);
      if (iVar4 == 0) {
        FUN_004ca620(&local_50,param_2,param_3,param_4,param_5,param_6);
        goto LAB_004cb2c2;
      }
      uVar3 = (uint)((byte)local_40 >> 1);
      uVar5 = local_40._4_4_;
      bVar2 = (byte)local_40;
    }
    uVar9 = uVar5;
    if ((bVar2 & 1) == 0) {
      uVar9 = uVar3;
    }
    if (uVar9 == 5) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_40,0,(char *)0xffffffff,0xa6db2);
      if (iVar4 == 0) {
        FUN_004caa20(&local_50,param_2,param_3,param_4,param_5,param_6);
        goto LAB_004cb2c2;
      }
      uVar3 = (uint)((byte)local_40 >> 1);
      uVar5 = local_40._4_4_;
      bVar2 = (byte)local_40;
    }
    uVar9 = uVar5;
    if ((bVar2 & 1) == 0) {
      uVar9 = uVar3;
    }
    if (uVar9 == 5) {
      uVar17 = 5;
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_40,0,(char *)0xffffffff,0xa32c1);
      if (iVar4 == 0) {
        FUN_004c9910(&local_50,param_3,param_4,4,uVar17);
        goto LAB_004cb2c2;
      }
      uVar3 = (uint)((byte)local_40 >> 1);
      uVar5 = local_40._4_4_;
      bVar2 = (byte)local_40;
    }
    if ((bVar2 & 1) != 0) {
      uVar3 = uVar5;
    }
    if (uVar3 == 4) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)&local_40,0,(char *)0xffffffff,0x96357);
      if (iVar4 == 0) {
        FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                     "PKM format not supported");
        goto LAB_004caee8;
      }
      bVar2 = (byte)local_40;
    }
    pbVar10 = local_38;
    if ((bVar2 & 1) == 0) {
      pbVar10 = (byte *)((int)&local_40 + 1);
    }
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                 "unsupported file extension \'%s\', for file \'%s\'",pbVar10,param_2);
  }
LAB_004caee8:
  if (*param_1 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp","Failed to load %s",
                 param_2);
  }
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  return;
}


// ==== 004cb38c  FUN_004cb38c  size=200

uint FUN_004cb38c(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (param_1 & 0xff00) - 0x100;
  if ((uVar4 >> 8) - 0x1a < 0x1c) {
    iVar1 = (int)((param_1 & 0xff00) - 0x1b00) >> 8;
    iVar2 = FUN_00579970(param_2 + *(int *)(&DAT_001085b8 + iVar1 * 0xc) + -1,
                         *(int *)(&DAT_001085b8 + iVar1 * 0xc));
    iVar1 = FUN_00579970(param_3 + *(int *)(&DAT_001085bc + iVar1 * 0xc) + -1);
    iVar2 = iVar2 * iVar1;
LAB_004cb3d4:
    uVar3 = iVar2 << 4;
  }
  else {
    uVar3 = 0;
    switch(uVar4 >> 8) {
    case 0:
      return param_3 * param_2;
    case 1:
      return param_3 * param_2 * 3;
    case 2:
      return param_3 * param_2 * 4;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      break;
    case 0x10:
    case 0x15:
    case 0x17:
    case 0x18:
      return (param_2 + 3 + ((uint)(param_2 + 3 >> 0x1f) >> 0x1e) >> 2) *
             (param_3 + 3 + ((uint)(param_3 + 3 >> 0x1f) >> 0x1e) >> 2) * 8;
    case 0x11:
    case 0x12:
    case 0x16:
    case 0x19:
      iVar2 = (param_2 + 3 + ((uint)(param_2 + 3 >> 0x1f) >> 0x1e) >> 2) *
              (param_3 + 3 + ((uint)(param_3 + 3 >> 0x1f) >> 0x1e) >> 2);
      goto LAB_004cb3d4;
    case 0x13:
    case 0x14:
      return ((param_2 + (-param_2 & 7U)) * ((-param_3 & 7U) + param_3) & 0x3fffffff) >> 1;
    }
  }
  return uVar3;
}


// ==== 004cb474  FUN_004cb474  size=134

void FUN_004cb474(undefined4 *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  
  if ((param_3 >> 8 | param_3 << 0x18) - 0x11 < 0x26) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
                 "texture buffers don\'t support compressed formats");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = FUN_004cb510(param_3,0,auStack_18,&local_1c);
  if (iVar1 != 0) {
    glGenTextures(1,&local_20);
    glBindTexture(0x8c2a,local_20);
    (*DAT_006d6078)(0x8c2a,local_1c,*(undefined4 *)(param_2 + 4));
    glBindTexture(0x8c2a,0);
    *param_1 = local_20;
    param_1[1] = 0x8c2a;
    param_1[2] = 1;
    param_1[3] = 1;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
               "couldn\'t get the gl format");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004cb510  FUN_004cb510  size=296

undefined4 FUN_004cb510(uint param_1,int param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  uVar1 = 0;
  switch((param_1 & 0xff00) - 0x100 >> 8) {
  case 0:
    iVar3 = 0x8229;
    goto LAB_004cb5d2;
  case 1:
    iVar3 = 0x1907;
    *param_3 = 0x1907;
    if (param_2 != 0) {
      iVar3 = 0x8c41;
    }
    break;
  case 2:
    iVar3 = 0x1908;
    *param_3 = 0x1908;
    if (param_2 != 0) {
      iVar3 = 0x8c43;
    }
    break;
  case 3:
    iVar3 = 0x822d;
    goto LAB_004cb5d2;
  case 4:
    iVar3 = 0x822e;
LAB_004cb5d2:
    *param_4 = iVar3;
    *param_3 = 0x1903;
    goto LAB_004cb59e;
  case 5:
    iVar3 = 0x881b;
    goto LAB_004cb5e6;
  case 6:
    iVar3 = 0x8815;
LAB_004cb5e6:
    *param_4 = iVar3;
    *param_3 = 0x1907;
    goto LAB_004cb59e;
  case 7:
    iVar3 = 0x881a;
    *param_3 = 0x881a;
    break;
  case 8:
    iVar3 = 0x8814;
    *param_3 = 0x8814;
    break;
  default:
    goto switchD_004cb528_caseD_9;
  case 0x10:
    *param_4 = 0x83f1;
    *param_3 = 0x83f1;
    goto LAB_004cb59e;
  case 0x13:
    *param_3 = 0x1907;
    iVar3 = 0x8c00;
    break;
  case 0x14:
    *param_3 = 0x1908;
    iVar3 = 0x8c02;
    break;
  case 0x15:
    *param_3 = 0x1907;
    iVar3 = 0x8c92;
    break;
  case 0x16:
    *param_3 = 0x1908;
    iVar3 = 0x8c93;
    break;
  case 0x17:
    *param_3 = 0x1907;
    iVar3 = 0x8d64;
    goto LAB_004cb650;
  case 0x18:
    *param_3 = 0x1907;
    iVar3 = 0x9274;
LAB_004cb650:
    if (param_2 != 0) {
      iVar3 = 0x9275;
    }
    break;
  case 0x19:
    *param_3 = 0x1908;
    iVar3 = 0x9278;
    if (param_2 != 0) {
      iVar3 = 0x9279;
    }
    break;
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
    iVar4 = (param_1 & 0xff00) - 0x1b00;
    iVar2 = *(int *)(&DAT_0010853c + (iVar4 >> 6));
    *param_3 = 0x1908;
    iVar3 = iVar2;
    if (param_2 != 0) {
      iVar3 = iVar2 + 0x20;
    }
    if (0xd < (uint)(iVar4 >> 8)) {
      iVar3 = iVar2;
    }
    *param_4 = iVar3;
    if (0xd < iVar3 - 0x93d0U) {
      return 1;
    }
    if (param_2 != 0) {
      return 1;
    }
    iVar3 = iVar3 + -0x20;
  }
  *param_4 = iVar3;
LAB_004cb59e:
  uVar1 = 1;
switchD_004cb528_caseD_9:
  return uVar1;
}


// ==== 004cb674  FUN_004cb674  size=108

void FUN_004cb674(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  
  iVar1 = FUN_004cb510(param_2,0,auStack_1c,&local_20);
  if (iVar1 != 0) {
    glGenTextures(1,&local_24);
    glBindTexture(0xde1,local_24);
    glTexStorage2D(0xde1,param_5,local_20,param_3,param_4);
    glBindTexture(0xde1,0);
    *param_1 = local_24;
    param_1[1] = 0xde1;
    param_1[2] = param_3;
    param_1[3] = param_4;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlTexture.cpp",
               "couldn\'t get the gl format");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 004cb734  FUN_004cb734  size=334

void FUN_004cb734(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  void *__dest;
  int iVar3;
  char *__s;
  size_t __n;
  
  pcVar1 = (char *)glGetString(0x1f03);
  if (pcVar1 == (char *)0x0) {
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlUtils.cpp",
                 "glGetString( GL_EXTENSIONS ) returned NULL");
    return;
  }
  if (param_1 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlUtils.cpp","GL_EXTENSIONS:");
    pcVar2 = strchr(pcVar1,0x20);
    __s = pcVar1;
    while (pcVar2 != (char *)0x0) {
      __n = (int)pcVar2 - (int)__s;
      if (0xff < __n) {
        __n = 0x100;
      }
      __dest = (void *)__wrap__Znaj(__n + 1);
      memcpy(__dest,__s,__n);
      *(undefined1 *)((int)__dest + __n) = 0;
      FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlUtils.cpp",&DAT_0008c384,__dest);
      __wrap__ZdaPv(__dest);
      __s = pcVar2 + 1;
      pcVar2 = strchr(__s,0x20);
    }
    pcVar2 = (char *)glGetString(0x1f02);
    iVar3 = strncmp(pcVar2,"OpenGL ES 3",0xb);
    pcVar2 = "TRUE";
    if (iVar3 != 0) {
      pcVar2 = "FALSE";
    }
    FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlUtils.cpp","es3 = %s",pcVar2);
  }
  DAT_006d605c = eglGetProcAddress("glFramebufferTextureMultiviewOVR");
  DAT_006d6060 = eglGetProcAddress("glFramebufferTextureMultisampleMultiviewOVR");
  DAT_006d6064 = eglGetProcAddress("eglCreateSyncKHR");
  DAT_006d6068 = eglGetProcAddress("eglDestroySyncKHR");
  DAT_006d606c = eglGetProcAddress("eglClientWaitSyncKHR");
  DAT_006d6070 = eglGetProcAddress("eglSignalSyncKHR");
  DAT_006d6074 = eglGetProcAddress("eglGetSyncAttribKHR");
  pcVar1 = strstr(pcVar1,"GL_EXT_texture_buffer");
  if (pcVar1 != (char *)0x0) {
    DAT_006d6078 = eglGetProcAddress("glTexBufferEXT");
    return;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlUtils.cpp","Extension not found: %s",
               "GL_EXT_texture_buffer");
  return;
}


// ==== 004cb8e4  FUN_004cb8e4  size=40

bool FUN_004cb8e4(char *param_1,char *param_2)

{
  char *pcVar1;
  
  pcVar1 = strstr(param_2,param_1);
  if (pcVar1 == (char *)0x0) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlUtils.cpp","Extension not found: %s",
                 param_1);
  }
  return pcVar1 != (char *)0x0;
}


// ==== 004cb914  FUN_004cb914  size=82

void FUN_004cb914(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_006d6064 == (code *)0x0) {
    return;
  }
  uVar1 = eglGetCurrentDisplay();
  iVar2 = (*DAT_006d6064)(uVar1,0x30f9,0);
  if (iVar2 != 0) {
    iVar3 = (*DAT_006d606c)(uVar1,iVar2,1,DAT_006d606c,0,0);
    (*DAT_006d6068)(uVar1,iVar2);
    if (iVar3 != 0) {
      return;
    }
  }
  FUN_004fdb38("arvr/apps/SystemShell/Common/GlHelpers/cpp/GlUtils.cpp",
               "eglClientWaitSyncKHR returned EGL_FALSE");
  return;
}


// ==== 0028d5ec  FUN_0028d5ec  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028d5ec(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc1e4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc1e4), iVar4 != 0)
       ) {
      DAT_006cc1e0 = (char *)__wrap__Znwj(0x20);
      DAT_006cc1dc = uVar3;
      _DAT_006cc1d8 = uVar7;
      builtin_strncpy(DAT_006cc1e0,"MrFreespaceSetGuardianBoundary",0x1f);
      uVar2 = DAT_006cc1dc;
      uVar1 = _DAT_006cc1d8;
      _DAT_006cc1d8 = 0x21;
      uVar7 = _DAT_006cc1d8;
      DAT_006cc1dc = 0x1e;
      uVar3 = DAT_006cc1dc;
      _DAT_006cc1d8 = uVar1;
      DAT_006cc1dc = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc1d8,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc1e4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc1ec & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc1ec), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc1e0;
      uVar7 = DAT_006cc1dc;
      if ((_DAT_006cc1d8 & 1) == 0) {
        uVar7 = _DAT_006cc1d8 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc1d9;
      }
      DAT_006cc1e8 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc1e8 = DAT_006cc1e8 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc1ec);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc1f4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc1f4), iVar4 != 0)
       ) {
      iVar4 = FUN_0034c298();
      uVar7 = *(uint *)(iVar4 + 0xc);
      iVar4 = FUN_0034c0f0();
      DAT_006cc1f0 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0xdaac30ad;
      __wrap___cxa_guard_release(&DAT_006cc1f4);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc1e8;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc1f0;
    }
    iVar4 = FUN_0028d848(param_1[2],*puVar5,uVar7 & 0xffff,"MrFreespaceSetGuardianBoundary",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSetGuardianBoundary",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceSetGuardianBoundary"
                     );
  return 1;
}


// ==== 0028d848  FUN_0028d848  size=958

void FUN_0028d848(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,uint param_7,uint param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,undefined4 param_12,undefined4 param_13,uint param_14,
                 undefined4 param_15)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined **local_2070;
  undefined2 local_206c;
  int local_2068;
  int iStack_2064;
  int iStack_2060;
  int local_205c;
  int local_2058;
  int iStack_2054;
  int local_2050;
  int local_204c;
  undefined4 local_2048;
  undefined4 uStack_2044;
  int local_2040;
  int local_203c;
  undefined4 local_2038;
  undefined **local_2034;
  undefined1 auStack_2030 [8192];
  undefined1 *local_30;
  undefined4 uStack_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar1 = FUN_0034c0f0();
  if (iVar1 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc1fc & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc1fc), iVar2 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba74 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba74), iVar2 != 0)
       ) {
      DAT_006cba60._0_4_ = &PTR_FUN_0019220e_1_00584638;
      DAT_006cba60._4_4_ = "NoResponse";
      DAT_006cba68._0_4_ = 0;
      DAT_006cba68._4_4_ = 0x1315f8f1;
      DAT_006cba70 = 0;
      __wrap___cxa_guard_release(&DAT_006cba74);
    }
    DAT_006cc1f8 = &DAT_006cba60;
    __wrap___cxa_guard_release(&DAT_006cc1fc);
  }
  DataMemoryBarrier(0x1b);
  if (((DAT_006cc204 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cc204), iVar2 != 0))
  {
    DAT_006cc200 = *(int *)(iVar1 + 0xc) == *(int *)((int)DAT_006cc1f8 + 0xc);
    __wrap___cxa_guard_release(&DAT_006cc204);
  }
  if ((param_3 < 2) && (DAT_006cc200 != '\0')) goto LAB_0028db24;
  bVar3 = (byte)param_14;
  if (param_3 < 4) {
    iVar1 = FUN_0047de50(param_5,param_6);
    if (iVar1 == 0) {
      iVar1 = 0;
      uVar4 = CONCAT44(param_13,param_12);
    }
    else {
      iVar1 = 1;
      uVar4 = CONCAT44(param_13,param_12);
      if (2 < param_3) {
        iVar1 = 2;
        uVar4 = CONCAT44(param_13,param_12);
      }
    }
  }
  else if (param_11 == 0) {
LAB_0028d98a:
    if ((param_14 & 0xff) == 0) {
      uVar4 = FUN_0047e270(param_7 ^ param_5,param_8 ^ param_6);
      iVar1 = 3;
      bVar3 = 1;
    }
    else {
      iVar1 = 3;
      uVar4 = CONCAT44(param_13,param_12);
    }
  }
  else {
    if (param_11 != 1) {
      iVar1 = FUN_0047e20c();
      if (iVar1 != 0) {
        iVar1 = 0;
        uVar4 = CONCAT44(param_13,param_12);
        goto LAB_0028d9b8;
      }
      iVar1 = FUN_0047e1a8();
      if ((iVar1 != 0) || (iVar1 = FUN_0047de50(param_5,param_6), iVar1 != 0)) goto LAB_0028d98a;
    }
    iVar1 = 0;
    uVar4 = CONCAT44(param_13,param_12);
  }
LAB_0028d9b8:
  iStack_2064 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_2060 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_205c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_2068 = 0;
  local_2058 = 0;
  local_206c = 0;
  local_2048 = 0;
  uStack_2044 = 0;
  local_2038 = 0;
  local_2040 = 0;
  local_203c = 0;
  local_2070 = &PTR_LAB_0027452c_1_00584664;
  iStack_2054 = iStack_2064;
  local_2050 = iStack_2060;
  local_204c = local_205c;
  iVar2 = FUN_0028dca8(param_1,param_2,param_3,DAT_006cc200,iVar1,param_9,&local_2070);
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_0047e064();
    }
    if (DAT_006cc200 == '\0') {
      uStack_2c = 0;
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      local_30 = auStack_2030;
      iVar2 = FUN_0047ce94(param_1,local_2040,local_203c - local_2040,&local_2034);
      if (iVar2 != 0) {
        FUN_00289fa0(param_1,param_3,iVar1,param_4,param_5,param_6,param_7,param_8,uVar5,uVar4,
                     param_14 & 0xffffff00 | (uint)bVar3,param_15,&local_2034,param_10);
      }
      local_2034 = &PTR_LAB_001a3e40_1_0057de0c;
      if (local_30 != auStack_2030 && local_30 != (undefined1 *)0x0) {
        __wrap__ZdaPv();
      }
    }
    else {
      FUN_0047cf0c(param_1,local_2040,local_203c - local_2040);
    }
  }
  if (local_2040 != 0) {
    local_203c = local_2040;
    local_2070 = &PTR_LAB_0027452c_1_00584664;
    __wrap__ZdlPv();
  }
  local_2070 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_2050 != 0) {
    local_204c = local_2050;
    __wrap__ZdlPv();
  }
  if (local_205c != 0) {
    local_2058 = local_205c;
    __wrap__ZdlPv();
  }
  if (local_2068 != 0) {
    iStack_2064 = local_2068;
    __wrap__ZdlPv();
  }
LAB_0028db24:
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_28);
}


// ==== 0028dca8  FUN_0028dca8  size=456

undefined4
FUN_0028dca8(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_0034c298();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_0028dd84;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_0028dd84;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_0028dd84:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 0028de78  FUN_0028de78  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0028de78(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc214 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc214), iVar4 != 0)
       ) {
      DAT_006cc210 = (char *)__wrap__Znwj(0x20);
      DAT_006cc20c = uVar3;
      _DAT_006cc208 = uVar7;
      builtin_strncpy(DAT_006cc210,"MrFreespaceSetGuardianSurfaces",0x1f);
      uVar2 = DAT_006cc20c;
      uVar1 = _DAT_006cc208;
      _DAT_006cc208 = 0x21;
      uVar7 = _DAT_006cc208;
      DAT_006cc20c = 0x1e;
      uVar3 = DAT_006cc20c;
      _DAT_006cc208 = uVar1;
      DAT_006cc20c = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc208,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc214);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc21c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc21c), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc210;
      uVar7 = DAT_006cc20c;
      if ((_DAT_006cc208 & 1) == 0) {
        uVar7 = _DAT_006cc208 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc209;
      }
      DAT_006cc218 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc218 = DAT_006cc218 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc21c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc224 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc224), iVar4 != 0)
       ) {
      iVar4 = FUN_0034c298();
      uVar7 = *(uint *)(iVar4 + 0xc);
      iVar4 = FUN_0034c0f0();
      DAT_006cc220 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0x5156e3e5;
      __wrap___cxa_guard_release(&DAT_006cc224);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc218;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc220;
    }
    iVar4 = FUN_0028d848(param_1[2],*puVar5,uVar7 & 0xffff,"MrFreespaceSetGuardianSurfaces",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSetGuardianSurfaces",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceSetGuardianSurfaces"
                     );
  return 1;
}


// ==== 0028e8a0  FUN_0028e8a0  size=502

undefined4
FUN_0028e8a0(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  DataMemoryBarrier(0x1b);
  local_26 = param_3;
  local_24 = param_2;
  if (((DAT_006cc25c & 1) == 0) && (iVar3 = __wrap___cxa_guard_acquire(&DAT_006cc25c), iVar3 != 0))
  {
    DAT_006cc258 = 1;
    DAT_006cc248 = &DAT_0058460c;
    DAT_006cc24c = "MrFreespaceGuardianEvent";
    DAT_006cc250 = 4;
    DAT_006cc254 = 0x2bd617df;
    __wrap___cxa_guard_release(&DAT_006cc25c);
  }
  iVar1 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar3 = *(int *)(param_7 + 0x2c);
  if (iVar1 != 0) {
    iVar3 = iVar3 + 2;
    *(int *)(param_7 + 0x2c) = iVar3;
  }
  iVar3 = FUN_001a3f2c(param_7,iVar3,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar3 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&DAT_006cc254,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_0028e986;
    iVar3 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar4 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar4 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar4 + param_4 + '\x10');
      }
    }
    iVar3 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar3 == 0) goto LAB_0028e986;
    iVar3 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar3;
LAB_0028e986:
  (**(code **)(DAT_006cc248 + 0x14))(&DAT_006cc248,param_6,param_7);
  puVar6 = *(undefined4 **)(param_7 + 8);
  puVar7 = *(undefined4 **)(param_7 + 0xc);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == -1) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d6f0(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x14);
  puVar7 = *(undefined4 **)(param_7 + 0x18);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047d8b4(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  puVar6 = *(undefined4 **)(param_7 + 0x20);
  puVar7 = *(undefined4 **)(param_7 + 0x24);
  if (puVar6 != puVar7) {
    do {
      if (*(int *)puVar6[2] == 0) {
        local_20 = 0;
        uVar2 = puVar6[1];
        puVar5 = &local_20;
      }
      else {
        uVar2 = FUN_0047da78(param_1,0);
        *puVar6 = uVar2;
        uVar2 = puVar6[1];
        puVar5 = puVar6;
      }
      FUN_001a3f2c(param_7,uVar2,puVar5,4,0,0);
      puVar6 = puVar6 + 3;
    } while (puVar7 != puVar6);
  }
  return 1;
}


// ==== 00290478  FUN_00290478  size=512

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00290478(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar8 = FUN_0047debc();
  uVar9 = FUN_0047e064();
  if (param_1[2] != 0) {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc2dc & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc2dc), iVar4 != 0)
       ) {
      DAT_006cc2d8 = (char *)__wrap__Znwj(0x20);
      DAT_006cc2d4 = uVar3;
      _DAT_006cc2d0 = uVar7;
      builtin_strncpy(DAT_006cc2d8,"MrIntrusionDetectionSetConfigV2",0x20);
      uVar2 = DAT_006cc2d4;
      uVar1 = _DAT_006cc2d0;
      _DAT_006cc2d0 = 0x21;
      uVar7 = _DAT_006cc2d0;
      DAT_006cc2d4 = 0x1f;
      uVar3 = DAT_006cc2d4;
      _DAT_006cc2d0 = uVar1;
      DAT_006cc2d4 = uVar2;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006cc2d0,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006cc2dc);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc2e4 & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc2e4), iVar4 != 0)
       ) {
      pcVar6 = DAT_006cc2d8;
      uVar7 = DAT_006cc2d4;
      if ((_DAT_006cc2d0 & 1) == 0) {
        uVar7 = _DAT_006cc2d0 >> 1 & 0x7f;
        pcVar6 = &DAT_006cc2d1;
      }
      DAT_006cc2e0 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        DAT_006cc2e0 = DAT_006cc2e0 * 0x21 + (int)*pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006cc2e4);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006cc2ec & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006cc2ec), iVar4 != 0)
       ) {
      iVar4 = FUN_0034cac0();
      uVar7 = *(uint *)(iVar4 + 0xc);
      iVar4 = FUN_0034c0f0();
      DAT_006cc2e8 = uVar7 ^ *(uint *)(iVar4 + 0xc) ^ 0x234cb078;
      __wrap___cxa_guard_release(&DAT_006cc2ec);
    }
    uVar7 = param_1[0x10];
    uVar3 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar5 = &DAT_006cc2e0;
    if (uVar3 < uVar7) {
      uVar7 = uVar3;
    }
    if (1 < (uVar7 & 0xffff)) {
      puVar5 = &DAT_006cc2e8;
    }
    iVar4 = FUN_002906d4(param_1[2],*puVar5,uVar7 & 0xffff,"MrIntrusionDetectionSetConfigV2",uVar8,
                         uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar4 != 0) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrIntrusionDetectionSetConfigV2",iVar4);
      return iVar4;
    }
    return 0;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                      "MrIntrusionDetectionSetConfigV2");
  return 1;
}


// ==== 00290b34  FUN_00290b34  size=456

undefined4
FUN_00290b34(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_0034cac0();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_00290c10;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_00290c10;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_00290c10:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002c4694  FUN_002c4694  size=562

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_002c4694(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  if (param_1[1] != 0x40026) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = FUN_0047debc();
  uVar7 = FUN_0047e064();
  if (param_1[2] == 0) {
    pcVar4 = "!IsClientValid: %s";
  }
  else {
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf14 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccf14), iVar2 != 0)
       ) {
      DAT_006ccf10 = (char *)__wrap__Znwj(0x10);
      builtin_strncpy(DAT_006ccf10,"submitFrame",0xc);
      _DAT_006ccf08 = 0x11;
      DAT_006ccf0c = 0xb;
      __cxa_atexit(std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   ~basic_string,&DAT_006ccf08,&DAT_00594938);
      __wrap___cxa_guard_release(&DAT_006ccf14);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf1c & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccf1c), iVar2 != 0)
       ) {
      pcVar4 = DAT_006ccf10;
      uVar5 = DAT_006ccf0c;
      if ((_DAT_006ccf08 & 1) == 0) {
        uVar5 = _DAT_006ccf08 >> 1 & 0x7f;
        pcVar4 = &DAT_006ccf09;
      }
      DAT_006ccf18 = 0x1505;
      for (; uVar5 != 0; uVar5 = uVar5 - 1) {
        DAT_006ccf18 = DAT_006ccf18 * 0x21 + (int)*pcVar4;
        pcVar4 = pcVar4 + 1;
      }
      __wrap___cxa_guard_release(&DAT_006ccf1c);
    }
    DataMemoryBarrier(0x1b);
    if (((DAT_006ccf24 & 1) == 0) && (iVar2 = __wrap___cxa_guard_acquire(&DAT_006ccf24), iVar2 != 0)
       ) {
      iVar2 = FUN_003e8fe8();
      uVar5 = *(uint *)(iVar2 + 0xc);
      DataMemoryBarrier(0x1b);
      if (((DAT_006cba4c & 1) == 0) &&
         (iVar2 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar2 != 0)) {
        DAT_006cba48 = 1;
        DAT_006cba38 = &DAT_0058460c;
        DAT_006cba3c = &DAT_000966aa;
        DAT_006cba40 = 1;
        DAT_006cba44 = 0x7c94b391;
        __wrap___cxa_guard_release(&DAT_006cba4c);
      }
      DAT_006ccf20 = DAT_006cba44 ^ uVar5 ^ 0x82faa404;
      __wrap___cxa_guard_release(&DAT_006ccf24);
    }
    uVar5 = param_1[0x10];
    uVar1 = (**(code **)(*param_1 + 0xc))(param_1);
    puVar3 = &DAT_006ccf18;
    if (uVar1 < uVar5) {
      uVar5 = uVar1;
    }
    if (1 < (uVar5 & 0xffff)) {
      puVar3 = &DAT_006ccf20;
    }
    iVar2 = FUN_002c4934(param_1[2],*puVar3,uVar5 & 0xffff,"submitFrame",uVar6,uVar7,param_2,param_3
                         ,param_4,param_5,param_6,param_7,param_8);
    if (iVar2 == 0) {
      return 1;
    }
    pcVar4 = "CallServerRPC FAILED: %s. Error Code: %d";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar4,"submitFrame");
  return 0;
}


// ==== 002c4de0  FUN_002c4de0  size=456

undefined4
FUN_002c4de0(undefined4 param_1,undefined4 param_2,ushort param_3,char param_4,uint param_5,
            undefined4 param_6,int param_7)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ushort local_26;
  undefined4 local_24;
  undefined4 local_20;
  
  local_26 = param_3;
  local_24 = param_2;
  piVar1 = (int *)FUN_003e8fe8();
  if (piVar1 == (int *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar2 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_26,2,1,
                       *(char *)(param_7 + 4) == '\0');
  iVar4 = *(int *)(param_7 + 0x2c);
  if (iVar2 != 0) {
    iVar4 = iVar4 + 2;
    *(int *)(param_7 + 0x2c) = iVar4;
  }
  iVar4 = FUN_001a3f2c(param_7,iVar4,&local_24,4,1,*(char *)(param_7 + 4) == '\0');
  if (iVar4 != 0) {
    *(int *)(param_7 + 0x2c) = *(int *)(param_7 + 0x2c) + 4;
  }
  if (local_26 < 2) {
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),piVar1 + 3,4,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c4ebc;
    iVar4 = *(int *)(param_7 + 0x2c) + 4;
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,param_4);
    if (param_5 != 0) {
      cVar5 = '\x04';
      if ((param_5 & 0xfffffffe) == 2) {
        cVar5 = '\f';
      }
      local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4);
      if (param_5 == 3) {
        local_20 = CONCAT31(local_20._1_3_,cVar5 + param_4 + '\x10');
      }
    }
    iVar4 = FUN_001a3f2c(param_7,*(undefined4 *)(param_7 + 0x2c),&local_20,1,1,
                         *(char *)(param_7 + 4) == '\0');
    if (iVar4 == 0) goto LAB_002c4ebc;
    iVar4 = *(int *)(param_7 + 0x2c) + 1;
  }
  *(int *)(param_7 + 0x2c) = iVar4;
LAB_002c4ebc:
  (**(code **)(*piVar1 + 0x14))(piVar1,param_6,param_7);
  puVar7 = *(undefined4 **)(param_7 + 8);
  puVar8 = *(undefined4 **)(param_7 + 0xc);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == -1) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d6f0(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x14);
  puVar8 = *(undefined4 **)(param_7 + 0x18);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047d8b4(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  puVar7 = *(undefined4 **)(param_7 + 0x20);
  puVar8 = *(undefined4 **)(param_7 + 0x24);
  if (puVar7 != puVar8) {
    do {
      if (*(int *)puVar7[2] == 0) {
        local_20 = 0;
        uVar3 = puVar7[1];
        puVar6 = &local_20;
      }
      else {
        uVar3 = FUN_0047da78(param_1,0);
        *puVar7 = uVar3;
        uVar3 = puVar7[1];
        puVar6 = puVar7;
      }
      FUN_001a3f2c(param_7,uVar3,puVar6,4,0,0);
      puVar7 = puVar7 + 3;
    } while (puVar8 != puVar7);
  }
  return 1;
}


// ==== 002d12ec  FUN_002d12ec  size=126

undefined * FUN_002d12ec(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd44c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd44c), iVar1 != 0))
  {
    FUN_002d13a0(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd5ac,"GuardianSurfaceTransform",0x54,1,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd44c);
    return &DAT_006cd5ac;
  }
  return &DAT_006cd5ac;
}


// ==== 002d16b4  FUN_002d16b4  size=126

undefined * FUN_002d16b4(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd454 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd454), iVar1 != 0))
  {
    FUN_002d1768(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd614,"GuardianSurfaceData",0x68,1,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd454);
    return &DAT_006cd614;
  }
  return &DAT_006cd614;
}


// ==== 002d19c0  FUN_002d19c0  size=196

undefined * FUN_002d19c0(void)

{
  int iVar1;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd464 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd464), iVar1 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006cba4c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cba4c), iVar1 != 0)
       ) {
      DAT_006cba48 = 1;
      DAT_006cba38 = &DAT_0058460c;
      DAT_006cba3c = &DAT_000966aa;
      DAT_006cba40 = 1;
      DAT_006cba44 = 0x7c94b391;
      __wrap___cxa_guard_release(&DAT_006cba4c);
    }
    local_1c = (undefined4 *)__wrap__Znwj(0x10);
    local_1c[3] = 0;
    local_1c[2] = &DAT_006cba38;
    local_18 = local_1c + 4;
    local_1c[1] = 0;
    *local_1c = "OnBoot";
    local_14 = local_18;
    FUN_002713d4(&DAT_006cd67c,"BroadcastInitGuardianServiceEventData",1,0,&local_1c);
    if (local_1c != (undefined4 *)0x0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd464);
    return &DAT_006cd67c;
  }
  return &DAT_006cd67c;
}


// ==== 002d1c68  FUN_002d1c68  size=128

undefined * FUN_002d1c68(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd46c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd46c), iVar1 != 0))
  {
    FUN_002d1d20(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd6e4,"GuardianSetConfigParamReq",8,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd46c);
    return &DAT_006cd6e4;
  }
  return &DAT_006cd6e4;
}


// ==== 002d1e18  FUN_002d1e18  size=128

undefined * FUN_002d1e18(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd47c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd47c), iVar1 != 0))
  {
    FUN_002d1ed0(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd74c,"GuardianSystemState",0x10,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd47c);
    return &DAT_006cd74c;
  }
  return &DAT_006cd74c;
}


// ==== 002d1fc8  FUN_002d1fc8  size=120

undefined * FUN_002d1fc8(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd480 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd480), iVar1 != 0))
  {
    FUN_002d207c(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd780,"GuardianPackageInfo",0x100,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd480);
  }
  return &DAT_006cd780;
}


// ==== 002d2170  FUN_002d2170  size=128

undefined * FUN_002d2170(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd484 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd484), iVar1 != 0))
  {
    FUN_002d2228(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd7b4,"GuardianSystemAndMapState",2,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd484);
    return &DAT_006cd7b4;
  }
  return &DAT_006cd7b4;
}


// ==== 002d2304  FUN_002d2304  size=118

undefined * FUN_002d2304(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd488 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd488), iVar1 != 0))
  {
    FUN_002d23b4(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd7e8,"GuardianParamValues",0x44,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd488);
  }
  return &DAT_006cd7e8;
}


// ==== 002d3100  FUN_002d3100  size=128

undefined * FUN_002d3100(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006cd49c & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006cd49c), iVar1 != 0))
  {
    FUN_002d31b8(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cd8ec,"GuardianDialogInfo",0x10,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006cd49c);
    return &DAT_006cd8ec;
  }
  return &DAT_006cd8ec;
}


// ==== 002dab0c  FUN_002dab0c  size=330

undefined4 FUN_002dab0c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d2304();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002dac20;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002dac20:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002daca8  FUN_002daca8  size=292

undefined4 FUN_002daca8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d2304();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002dad96;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002dad96:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e18e0  FUN_002e18e0  size=330

undefined4 FUN_002e18e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d1e18();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e19f4;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e19f4:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e1a7c  FUN_002e1a7c  size=292

undefined4 FUN_002e1a7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d1e18();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e1b6a;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e1b6a:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e1f28  FUN_002e1f28  size=330

undefined4 FUN_002e1f28(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d3100();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e203c;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e203c:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e20c4  FUN_002e20c4  size=292

undefined4 FUN_002e20c4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d3100();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e21b2;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e21b2:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e234c  FUN_002e234c  size=330

undefined4 FUN_002e234c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d16b4();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e2460;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e2460:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e24e8  FUN_002e24e8  size=292

undefined4 FUN_002e24e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d16b4();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e25d6;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e25d6:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e331c  FUN_002e331c  size=330

undefined4 FUN_002e331c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d1fc8();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e3430;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e3430:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e34b8  FUN_002e34b8  size=292

undefined4 FUN_002e34b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d1fc8();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e35a6;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e35a6:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e3640  FUN_002e3640  size=330

undefined4 FUN_002e3640(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined **local_58;
  undefined2 local_54;
  int local_50;
  int iStack_4c;
  int iStack_48;
  int local_44;
  int local_40;
  undefined4 uStack_3c;
  int local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1a;
  
  local_20 = 0;
  if (param_4 == 0) {
    local_28 = FUN_0047d14c(param_2,&local_20);
    local_24 = local_20;
  }
  else {
    local_28 = FUN_0047d228();
    local_24 = local_20;
  }
  local_20 = local_24;
  if (local_28 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",param_1);
    return 0;
  }
  iStack_4c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_48 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_50 = 0;
  local_58 = &PTR_LAB_001a3e04_1_0057e24c;
  local_40 = 0;
  local_54 = 0;
  local_30 = 0;
  local_2c = 0;
  local_1a = 1;
  uStack_3c = iStack_4c;
  local_38 = iStack_48;
  local_34 = local_44;
  iVar1 = FUN_001a3f2c(&local_58,0,&local_1a,2,1,1);
  if (iVar1 != 0) {
    local_2c = local_2c + 2;
  }
  piVar2 = (int *)FUN_002d2170();
  iVar1 = FUN_001a3f2c(&local_58,local_2c,piVar2 + 3,4,1,(char)local_54 == '\0');
  if (iVar1 != 0) {
    local_2c = local_2c + 4;
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2,param_3,&local_58);
    if (iVar1 != 0) {
      if (param_4 == 0) {
        uVar3 = FUN_0047d1b8(param_2,local_28,local_2c);
      }
      else {
        uVar3 = FUN_0047d294(param_2);
      }
      goto LAB_002e3754;
    }
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i",param_1,local_20)
  ;
  if (param_4 == 0) {
    FUN_0047d1b8(param_2,local_28,local_2c);
  }
  else {
    FUN_0047d294(param_2);
  }
  uVar3 = 0;
LAB_002e3754:
  local_58 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_38 != 0) {
    local_34 = local_38;
    __wrap__ZdlPv();
  }
  if (local_44 != 0) {
    local_40 = local_44;
    __wrap__ZdlPv();
  }
  if (local_50 != 0) {
    iStack_4c = local_50;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 002e37dc  FUN_002e37dc  size=292

undefined4 FUN_002e37dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int local_58;
  short local_52;
  undefined **local_50;
  undefined2 local_4c;
  int local_48;
  int iStack_44;
  int iStack_40;
  int local_3c;
  int local_38;
  undefined4 uStack_34;
  int local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar1 = (int *)FUN_002d2170();
  iStack_44 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iStack_40 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  local_50 = &PTR_LAB_001a3e04_1_0057de34;
  local_38 = 0;
  local_4c = 1;
  local_28 = 0;
  local_24 = 0;
  local_52 = 0;
  uStack_34 = iStack_44;
  local_30 = iStack_40;
  local_2c = local_3c;
  local_20 = param_3;
  local_1c = param_4;
  iVar2 = FUN_001a3f2c(&local_50,0,&local_52,2,1,0);
  if (iVar2 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        param_1);
  }
  else {
    local_24 = local_24 + 2;
    if (local_52 == 1) {
      local_58 = 0;
      iVar2 = FUN_001a3f2c(&local_50,local_24,&local_58,4,1,(char)local_4c == '\0');
      if (iVar2 == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",
                            param_1);
      }
      else {
        local_24 = local_24 + 4;
        if (piVar1[3] == local_58) {
          uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,&local_50);
          goto LAB_002e38ca;
        }
        __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",param_1);
      }
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_52,
                          param_1);
    }
  }
  uVar3 = 0;
LAB_002e38ca:
  local_50 = &PTR_LAB_001a3e04_1_0057de70;
  if (local_30 != 0) {
    local_2c = local_30;
    __wrap__ZdlPv();
  }
  if (local_3c != 0) {
    local_38 = local_3c;
    __wrap__ZdlPv();
  }
  if (local_48 != 0) {
    iStack_44 = local_48;
    __wrap__ZdlPv();
  }
  return uVar3;
}


// ==== 0034c298  FUN_0034c298  size=210

undefined * FUN_0034c298(void)

{
  int iVar1;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce7c4 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce7c4), iVar1 != 0))
  {
    DataMemoryBarrier(0x1b);
    if (((DAT_006ce5e0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce5e0), iVar1 != 0)
       ) {
      DAT_006ce5d8 = 0;
      DAT_006ce5c8 = &PTR_FUN_0019220e_1_0058943c;
      DAT_006ce5cc = "std::vector<>";
      DAT_006ce5d0 = 0xc;
      DAT_006ce5d4 = 0xde32e6b1;
      DAT_006ce5dc = FUN_0034aa44();
      DAT_006ce5c8 = &PTR_FUN_0019220e_1_00589468;
      __wrap___cxa_guard_release(&DAT_006ce5e0);
    }
    local_1c = (undefined4 *)__wrap__Znwj(0x10);
    local_1c[2] = &DAT_006ce5c8;
    local_18 = local_1c + 4;
    local_1c[3] = 0;
    local_1c[1] = 0;
    *local_1c = "points";
    local_14 = local_18;
    FUN_002713d4(&DAT_006ce968,"mr::MrGuardianBoundaryRequest",8,0,&local_1c);
    if (local_1c != (undefined4 *)0x0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce7c4);
  }
  return &DAT_006ce968;
}


// ==== 0034cac0  FUN_0034cac0  size=118

undefined * FUN_0034cac0(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006ce7d4 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006ce7d4), iVar1 != 0))
  {
    FUN_0034cb70(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006cea38,"MrIntrusionDetectionConfigV2",0x10,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006ce7d4);
  }
  return &DAT_006cea38;
}


// ==== 003e8fe8  FUN_003e8fe8  size=120

undefined * FUN_003e8fe8(void)

{
  int iVar1;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  undefined4 uStack_14;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d10e8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_006d10e8), iVar1 != 0))
  {
    FUN_003e909c(&local_28);
    uStack_14 = local_20;
    local_18 = local_24;
    local_1c = local_28;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_002713d4(&DAT_006d13cc,"SubmitFrameRequest",0x118,0,&local_1c);
    if (local_1c != 0) {
      local_18 = local_1c;
      __wrap__ZdlPv();
    }
    if (local_28 != 0) {
      local_24 = local_28;
      __wrap__ZdlPv();
    }
    __wrap___cxa_guard_release(&DAT_006d10e8);
  }
  return &DAT_006d13cc;
}


// ==== 00359efc  FUN_00359efc  size=288

void * FUN_00359efc(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  undefined1 *local_28;
  
  pvVar4 = (void *)0x0;
  if ((param_1 != 0) && (0 < param_3 * param_2)) {
    pvVar4 = malloc(param_4 * param_5 * 4);
    if (pvVar4 == (void *)0x0) {
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ImageData.cpp",
                   "%s:%d: Invariant failure (%s). Check caller.",
                   "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/ImageData.cpp",0x25,"scaled");
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar10 = param_5;
    if (0 < param_5) {
      iVar10 = param_4;
    }
    if (0 < iVar10) {
      iVar10 = 0;
      local_28 = (undefined1 *)((int)pvVar4 + 1);
      do {
        iVar5 = FUN_00579970(param_3 * 2 * iVar10 + param_3,param_5 << 1);
        iVar8 = iVar5;
        if (iVar5 < 0) {
          iVar8 = -iVar5;
        }
        iVar5 = iVar5 - (param_3 + -1);
        if (iVar5 < 0) {
          iVar5 = -iVar5;
        }
        iVar9 = param_4;
        iVar11 = param_2;
        puVar12 = local_28;
        do {
          iVar6 = FUN_00579970(iVar11,param_4 << 1);
          iVar7 = iVar6;
          if (iVar6 < 0) {
            iVar7 = -iVar6;
          }
          iVar6 = iVar6 - (param_2 + -1);
          if (iVar6 < 0) {
            iVar6 = -iVar6;
          }
          iVar11 = iVar11 + param_2 * 2;
          iVar9 = iVar9 + -1;
          iVar7 = ((iVar8 + param_3 + -1) - iVar5 >> 1) * param_2 +
                  ((uint)((iVar7 + param_2 + -1) - iVar6) >> 1);
          iVar6 = iVar7 * 4;
          uVar1 = *(undefined1 *)(param_1 + iVar6 + 1);
          uVar2 = *(undefined1 *)(param_1 + iVar6 + 2);
          uVar3 = *(undefined1 *)(param_1 + iVar6 + 3);
          puVar12[-1] = *(undefined1 *)(param_1 + iVar7 * 4);
          puVar12[2] = uVar3;
          puVar12[1] = uVar2;
          *puVar12 = uVar1;
          puVar12 = puVar12 + 4;
        } while (iVar9 != 0);
        local_28 = local_28 + param_4 * 4;
        iVar10 = iVar10 + 1;
      } while (iVar10 != param_5);
      return pvVar4;
    }
  }
  return pvVar4;
}


// ==== 00483740  FUN_00483740  size=254

undefined4 FUN_00483740(void *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  
  if (param_2 < 0x40) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/KtxFileParser/cpp/KtxFileParser.cpp",
                 "Insufficient buffer size for reading the KTX header.");
    return 0;
  }
  iVar1 = memcmp(param_1,&DAT_0010838e,0xc);
  if (iVar1 != 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/KtxFileParser/cpp/KtxFileParser.cpp",
                 "Incorrect file identifier for KTX file.");
    return 0;
  }
  uVar3 = 0x4030201;
  if (*(int *)((int)param_1 + 0xc) != 0x4030201) {
    FUN_004fdb5c("arvr/apps/SystemShell/Common/KtxFileParser/cpp/KtxFileParser.cpp",
                 "KTX file has wrong endianness");
    return 0;
  }
  uVar2 = *(uint *)((int)param_1 + 0x3c);
  bVar7 = 0xffffffbe < uVar2;
  if (uVar2 < 0xffffffc0) {
    uVar3 = uVar2 + 0x40;
    bVar7 = param_2 <= uVar3;
  }
  if (!bVar7) {
    *param_3 = *(undefined4 *)((int)param_1 + 0x24);
    param_3[1] = *(undefined4 *)((int)param_1 + 0x28);
    iVar6 = *(int *)((int)param_1 + 0x2c);
    param_3[2] = iVar6;
    param_3[3] = *(undefined4 *)((int)param_1 + 0x10);
    param_3[4] = *(undefined4 *)((int)param_1 + 0x18);
    param_3[5] = *(undefined4 *)((int)param_1 + 0x1c);
    iVar1 = *(int *)((int)param_1 + 0x30);
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    param_3[7] = iVar1;
    iVar4 = *(int *)((int)param_1 + 0x34);
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    param_3[8] = iVar4;
    uVar5 = *(undefined4 *)((int)param_1 + 0x38);
    param_3[0xb] = param_1;
    param_3[0xc] = uVar3;
    param_3[0xd] = param_2;
    *(undefined1 *)(param_3 + 10) = 1;
    param_3[9] = uVar5;
    *(bool *)((int)param_3 + 0x29) = *(int *)((int)param_1 + 0x18) == 0;
    if (iVar6 < 2) {
      if (iVar4 < 2) {
        uVar5 = 0xde1;
        if (1 < iVar1) {
          uVar5 = 0x8c1a;
        }
        param_3[6] = uVar5;
        return 1;
      }
      uVar5 = 0x8513;
      if (1 < iVar1) {
        uVar5 = 0x9009;
      }
      param_3[6] = uVar5;
      return 1;
    }
    param_3[6] = 0x806f;
    return 1;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/Common/KtxFileParser/cpp/KtxFileParser.cpp",
               "Invalid KTX header sizes");
  return 0;
}


// ==== 00278eac  FUN_00278eac  size=1320

void FUN_00278eac(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 local_80;
  undefined8 uStack_78;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  
  switch(param_2[0x124]) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
  case 8:
    return;
  default:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Core/LayerApiOpenXr.cpp","Invalid layer type");
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    puVar3 = (undefined4 *)__wrap__Znwj(0x158);
    FUN_0057a3f4(puVar3,0x158);
    uVar2 = *(undefined4 *)(param_1 + 4);
    puVar3[0x2e] = 2;
    puVar3[0x2f] = 0;
    puVar3[0x2c] = 0x23;
    uVar15 = FUN_00278428(uVar2);
    iVar1 = param_2[0x125];
    *(undefined8 *)(puVar3 + 0x30) = uVar15;
    puVar3[0x32] = 2;
    if (iVar1 << 9 < 0) {
      iVar4 = 8;
      if (-1 < iVar1 << 8) {
        iVar4 = 0xc;
      }
      puVar3[0x53] = *(undefined4 *)(param_1 + iVar4);
    }
    uVar2 = *(undefined4 *)(param_1 + 4);
    iVar1 = *param_2;
    *puVar3 = 0x30;
    FUN_00278444(uVar2,0,&local_6c,&local_80);
    uVar2 = 0;
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar8 = ((local_6c * -0.0 - local_5c * local_60) + local_68 * local_54) - local_64 * local_58;
    fVar10 = ((local_60 * 0.0 - local_6c * local_5c) - local_68 * local_58) - local_64 * local_54;
    fVar7 = local_64 * local_5c + (-(local_6c * local_54) - local_58 * local_60) + local_68 * -0.0;
    fVar12 = ((local_6c * local_58 - local_54 * local_60) - local_68 * local_5c) + local_64 * -0.0;
    fVar9 = local_6c * fVar12 + fVar7 * local_60 + (local_68 * fVar10 - local_64 * fVar8);
    fVar11 = (local_6c * fVar10 + fVar8 * local_60 + local_64 * fVar7) - local_68 * fVar12;
    fVar8 = fVar12 * local_60 + ((local_64 * fVar10 + local_68 * fVar8) - local_6c * fVar7);
    fVar7 = SQRT(local_60 * local_60 +
                 local_64 * local_64 + local_6c * local_6c + local_68 * local_68);
    fVar10 = 1.0 / SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar9 * fVar9);
    if (fVar7 != 0.0) {
      fVar7 = 1.0 / fVar7;
    }
    puVar3[0xe] = 0;
    puVar3[0xf] = uVar6;
    puVar3[0x10] = uVar13;
    puVar3[0x11] = uVar14;
    puVar3[0x12] = 0;
    puVar3[0x13] = uVar6;
    puVar3[0x14] = uVar13;
    puVar3[0x15] = uVar14;
    *(undefined8 *)(puVar3 + 9) = local_80;
    *(undefined8 *)(puVar3 + 0xb) = uStack_78;
    puVar3[5] = fVar7 * local_60;
    puVar3[3] = -(local_68 * fVar7);
    puVar3[7] = fVar9 * fVar10;
    uVar5 = *(undefined4 *)(iVar1 + 0x2c);
    puVar3[4] = -(local_64 * fVar7);
    puVar3[2] = -(local_6c * fVar7);
    puVar3[8] = fVar8 * fVar10;
    puVar3[6] = fVar11 * fVar10;
    puVar3[0xe] = *(undefined4 *)(iVar1 + 0x28);
    puVar3[0xf] = uVar5;
    puVar3[0x12] = *(undefined4 *)(iVar1 + 0x18);
    puVar3[0x13] = *(undefined4 *)(iVar1 + 0x1c);
    puVar3[0x14] = 0;
    uVar5 = *(undefined4 *)(param_1 + 4);
    puVar3[0x10] = 0;
    puVar3[0x11] = 0;
    puVar3[0x16] = 0x30;
    FUN_00278444(uVar5,1,&local_6c,&local_80);
    fVar8 = ((local_6c * -0.0 - local_5c * local_60) + local_68 * local_54) - local_64 * local_58;
    fVar10 = ((local_60 * 0.0 - local_6c * local_5c) - local_68 * local_58) - local_64 * local_54;
    fVar7 = local_64 * local_5c + (-(local_6c * local_54) - local_58 * local_60) + local_68 * -0.0;
    fVar12 = ((local_6c * local_58 - local_54 * local_60) - local_68 * local_5c) + local_64 * -0.0;
    fVar9 = local_6c * fVar12 + fVar7 * local_60 + (local_68 * fVar10 - local_64 * fVar8);
    fVar11 = (local_6c * fVar10 + fVar8 * local_60 + local_64 * fVar7) - local_68 * fVar12;
    fVar8 = fVar12 * local_60 + ((local_64 * fVar10 + local_68 * fVar8) - local_6c * fVar7);
    fVar7 = SQRT(local_60 * local_60 +
                 local_64 * local_64 + local_6c * local_6c + local_68 * local_68);
    fVar10 = 1.0 / SQRT(fVar8 * fVar8 + fVar11 * fVar11 + fVar9 * fVar9);
    if (fVar7 != 0.0) {
      fVar7 = 1.0 / fVar7;
    }
    puVar3[0x24] = uVar2;
    puVar3[0x25] = uVar6;
    puVar3[0x26] = uVar13;
    puVar3[0x27] = uVar14;
    puVar3[0x28] = uVar2;
    puVar3[0x29] = uVar6;
    puVar3[0x2a] = uVar13;
    puVar3[0x2b] = uVar14;
    *(undefined8 *)(puVar3 + 0x1f) = local_80;
    *(undefined8 *)(puVar3 + 0x21) = uStack_78;
    puVar3[0x1b] = fVar7 * local_60;
    puVar3[0x19] = -(local_68 * fVar7);
    puVar3[0x1d] = fVar9 * fVar10;
    uVar2 = *(undefined4 *)(iVar1 + 0x2c);
    puVar3[0x1a] = -(local_64 * fVar7);
    puVar3[0x18] = -(local_6c * fVar7);
    puVar3[0x1e] = fVar8 * fVar10;
    puVar3[0x1c] = fVar11 * fVar10;
    puVar3[0x24] = *(undefined4 *)(iVar1 + 0x28);
    uVar6 = *(undefined4 *)(iVar1 + 0x18);
    puVar3[0x25] = uVar2;
    puVar3[0x28] = uVar6;
    puVar3[0x29] = *(undefined4 *)(iVar1 + 0x1c);
    puVar3[0x2a] = 1;
    puVar3[0x26] = 0;
    puVar3[0x27] = 0;
    puVar3[0x33] = puVar3;
    *param_3 = (int)puVar3;
    return;
  case 9:
    break;
  case 10:
    if (param_2[0xf5] - 1U < 2) {
      FUN_002795c8(param_1,param_2,0,1);
      FUN_002795c8(param_1,param_2,1,2);
      return;
    }
    FUN_002795c8(param_1,param_2,0,0);
    return;
  case 0xd:
    iVar1 = __wrap__Znwj(0x158);
    FUN_0057a3f4(iVar1,0x158);
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0xb0) = 0x3b9c73c8;
    *(undefined4 *)(iVar1 + 0xb8) = 2;
    *(undefined4 *)(iVar1 + 0xbc) = 0;
    uVar15 = FUN_00278428(uVar2);
    *(undefined8 *)(iVar1 + 0xc0) = uVar15;
    *(undefined4 *)(iVar1 + 200) = 2;
    *(undefined4 *)(iVar1 + 0xcc) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    *param_3 = iVar1;
    iVar1 = __wrap__Znwj(0x158);
    FUN_0057a3f4(iVar1,0x158);
    uVar2 = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)(iVar1 + 0xb8) = 2;
    *(undefined4 *)(iVar1 + 0xbc) = 0;
    *(undefined4 *)(iVar1 + 0xb0) = 0x3b9c73c8;
    uVar15 = FUN_00278428(uVar2);
    *(undefined8 *)(iVar1 + 0xc0) = uVar15;
    *(undefined4 *)(iVar1 + 200) = 1;
    *(undefined4 *)(iVar1 + 0xcc) = 0xfffffffe;
    *(undefined4 *)(iVar1 + 0xb4) = 0;
    *param_4 = iVar1;
    return;
  }
  if (param_2[0xf5] - 1U < 2) {
    FUN_002793f4(param_1,param_2,0,1);
    FUN_002793f4(param_1,param_2,1,2);
    return;
  }
  FUN_002793f4(param_1,param_2,0,0);
  return;
}


// ==== 003cec04  FUN_003cec04  size=120

undefined4 FUN_003cec04(int param_1,undefined8 *param_2)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  
  bVar3 = *(float *)(param_2 + 1) == 1.0;
  bVar2 = 1.0 <= *(float *)(param_2 + 1);
  if (!bVar2 || bVar3) {
    bVar3 = *(float *)((int)param_2 + 0xc) == 1.0;
    bVar2 = 1.0 <= *(float *)((int)param_2 + 0xc);
  }
  if (bVar2 && !bVar3) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Layer/cpp/LayerDescriptor.cpp",
                 "%s:%d: Invariant failure (%s).Clipping rect should be smaller than 1.0fx1.0f. Check caller."
                 ,"arvr/apps/SystemShell/Common/Layer/cpp/LayerDescriptor.cpp",0x105,
                 "clippingRectIn.w <= 1.0f && clippingRectIn.h <= 1.0f");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar1 = *(uint *)(param_1 + 0x490);
  if (uVar1 != 9) {
    bVar3 = uVar1 == 10;
    if (bVar3) {
      uVar1 = (uint)*(byte *)(param_1 + 0x3d0);
    }
    if (!bVar3 || uVar1 != 0) {
      FUN_004fdb5c("arvr/apps/SystemShell/Common/Layer/cpp/LayerDescriptor.cpp",
                   "Layer clipping is only available for flat and landscape cylinder shapes.");
      return 0;
    }
  }
  uVar4 = param_2[1];
  *(undefined8 *)(param_1 + 0x480) = *param_2;
  *(undefined8 *)(param_1 + 0x488) = uVar4;
  return 1;
}


