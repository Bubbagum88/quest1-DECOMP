// libguardian.so  002dc5bc  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp"

ulong FUN_002dc5bc(int param_1,char *param_2,char *param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  byte bVar7;
  ulong uVar8;
  char *pcVar9;
  byte *pbVar10;
  long lVar11;
  int local_48c;
  ulong local_488 [2];
  byte *local_478;
  byte local_470 [16];
  char *local_460;
  byte *local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_3 == (char *)0x0) {
    pcVar9 = (char *)0x0;
  }
  else {
    iVar5 = strncmp(param_3,"#version ",9);
    pcVar9 = param_3;
    if (iVar5 != 0) goto LAB_002dc664;
    for (; (cVar3 = *pcVar9, cVar3 != '\0' && (cVar3 != '\n')); pcVar9 = pcVar9 + 1) {
    }
    if (cVar3 == '\n') {
      pcVar9 = pcVar9 + 1;
    }
  }
  if (pcVar9 != param_3) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                 "GlProgram: #version in source is not supported. Specify at program build time.");
    param_3 = pcVar9;
  }
LAB_002dc664:
  local_488[0] = 0;
  local_488[1] = 0;
  local_478 = (byte *)0x0;
  FUN_002dca74(local_470,"#version %d es\n",param_4);
  pcVar9 = (char *)((ulong)local_470 | 1);
  if ((local_470[0] & 1) != 0) {
    pcVar9 = local_460;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_488
         ,pcVar9);
  if ((local_470[0] & 1) != 0) {
    operator_delete(local_460);
  }
  if (param_2 != (char *)0x0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_488,param_2);
  }
  FUN_002dca74(local_470,"#define DISABLE_MULTIVIEW %d\n",DAT_00528db8 ^ 1);
  pcVar9 = (char *)((ulong)local_470 | 1);
  if ((local_470[0] & 1) != 0) {
    pcVar9 = local_460;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_488
         ,pcVar9);
  if ((local_470[0] & 1) != 0) {
    operator_delete(local_460);
  }
  if (param_1 == 0x8b31) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_488,
           "\n#ifndef DISABLE_MULTIVIEW\n #define DISABLE_MULTIVIEW 0\n#endif\n#define NUM_VIEWS 2\n#define attribute in\n#define varying out\n#if defined( GL_OVR_multiview2 ) && ! DISABLE_MULTIVIEW\n  #extension GL_OVR_multiview2 : require\n  layout(num_views=NUM_VIEWS) in;\n  #define VIEW_ID gl_ViewID_OVR\n#else\n  uniform lowp int ViewID;\n  #define VIEW_ID ViewID\n#endif\n\nuniform highp mat4 ModelMatrix;\n\n// Use a ubo in v300 path to workaround corruption issue on Adreno 420+v300\n// when uniform array of matrices used.\nuniform SceneMatrices\n{\n\thighp mat4 ViewMatrix[NUM_VIEWS];\n\thighp mat4 ProjectionMatrix[NUM_VIEWS];\n} sm;\n// Use a function macro for TransformVertex to workaround an issue on exynos8890+Android-M driver:\n// gl_ViewID_OVR outside of the vertex main block causes VIEW_ID to be 0 for every view.\n// NOTE: Driver fix has landed with Android-N.\n//highp vec4 TransformVertex( highp vec4 oPos )\n//{\n//\thighp vec4 hPos = sm.ProjectionMatrix[VIEW_ID] * ( sm.ViewMatrix[VIEW_ID] * ( ModelMatrix * oPos ) );\n//\treturn hPos;\n//}\n#define TransformVertex(localPos) (sm.ProjectionMatrix[VIEW_ID] * ( sm.ViewMatrix[VIEW_ID] * ( ModelMatrix * localPos )))\n"
          );
  }
  else {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           local_488,
           "\n#if __VERSION__ < 300\n\t#define in varying\n#else\n\t#define varying in\n\t#define gl_FragColor fragColor\n\tout mediump vec4 fragColor;\n\t#define texture2D texture\n\t#define textureCube texture\n#endif\n"
          );
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)local_488
         ,param_3);
  pbVar10 = (byte *)((ulong)local_488 | 1);
  if ((local_488[0] & 1) != 0) {
    pbVar10 = local_478;
  }
  uVar6 = glCreateShader(param_1);
  uVar8 = uVar6 & 0xffffffff;
  local_70 = pbVar10;
  glShaderSource(uVar6,1,&local_70,0);
  glCompileShader(uVar8);
  glGetShaderiv(uVar8,0x8b81,&local_48c);
  if (local_48c == 0) {
    pcVar9 = "vertex";
    if (param_1 != 0x8b31) {
      pcVar9 = "fragment";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                 "Compiling %s shader: ****** failed ******\n",pcVar9);
    bVar7 = *pbVar10;
    iVar5 = 0;
    do {
      lVar11 = 0;
      while (bVar7 != 10) {
        local_470[lVar11] = bVar7;
        local_470[lVar11 + 1] = 0;
        if (((pbVar10[lVar11] == 0) || ((int)lVar11 == 0x3fe)) || (pbVar10[lVar11] == 10)) break;
        bVar7 = pbVar10[lVar11 + 1];
        lVar11 = lVar11 + 1;
        if (bVar7 == 0) {
          FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                       &DAT_002184be,iVar5 + 1,local_470);
          goto LAB_002dc898;
        }
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",&DAT_002184be
                   ,iVar5 + 1,local_470);
      local_470[0] = 0;
      pbVar1 = pbVar10 + lVar11;
      pbVar10 = pbVar10 + lVar11 + 1;
      bVar7 = *pbVar10;
      iVar2 = iVar5 + 1;
      if (*pbVar1 != 10) {
        iVar2 = iVar5;
      }
      iVar5 = iVar2;
    } while (bVar7 != 0);
LAB_002dc898:
    glGetShaderInfoLog(uVar8,0x400,0,local_470);
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp","%s\n",
                 local_470);
    glDeleteShader(uVar8);
    uVar8 = 0;
  }
  if ((local_488[0] & 1) != 0) {
    operator_delete(local_478);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}

