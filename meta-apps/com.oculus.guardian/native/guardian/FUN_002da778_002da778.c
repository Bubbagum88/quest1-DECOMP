// libguardian.so  002da778  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp"

bool FUN_002da778(char *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  
  iVar2 = glGetError();
  if (iVar2 != 0) {
    pcVar1 = "<untitled>";
    if (param_1 != (char *)0x0) {
      pcVar1 = param_1;
    }
    iVar3 = iVar2;
    do {
      pcVar4 = "GL_INVALID_ENUM";
      switch(iVar3) {
      case 0x500:
        break;
      case 0x501:
        pcVar4 = "GL_INVALID_VALUE";
        break;
      case 0x502:
        pcVar4 = "GL_INVALID_OPERATION";
        break;
      default:
        pcVar4 = "Unknown gl error code";
        goto LAB_002da854;
      case 0x505:
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                     "%s GL Error: %s",pcVar1,"GL_OUT_OF_MEMORY");
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                     "GL_OUT_OF_MEMORY");
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x506:
        pcVar4 = "GL_INVALID_FRAMEBUFFER_OPERATION";
      }
LAB_002da854:
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GL_Utils.cpp",
                   "%s GL Error: %s",pcVar1,pcVar4);
      iVar3 = glGetError();
    } while (iVar3 != 0);
  }
  return iVar2 != 0;
}

