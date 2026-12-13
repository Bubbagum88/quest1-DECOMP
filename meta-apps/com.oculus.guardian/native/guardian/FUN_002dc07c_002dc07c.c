// libguardian.so  002dc07c  depth=0
// calls FUN_002dc5bc
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002dc07c(void *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6,uint param_7,int param_8,uint param_9)

{
  char cVar1;
  long lVar2;
  long lVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  int local_574;
  undefined1 auStack_570 [1024];
  undefined8 local_170;
  undefined1 auStack_168 [8];
  undefined4 local_160;
  undefined1 local_15c;
  undefined8 local_158;
  undefined1 local_150;
  undefined8 local_14c;
  undefined1 local_144;
  int local_140 [48];
  undefined8 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  auStack_168 = (undefined1  [8])_UNK_0020f698;
  local_170 = _DAT_0020f690;
  local_160 = 0xffffffff;
  lVar9 = 0x30;
  local_15c = 0xb;
  local_158 = 0xffffffffffffffff;
  local_150 = 0xb;
  local_14c = 0xffffffffffffffff;
  local_144 = 0xb;
  do {
    *(undefined8 *)((long)&local_170 + lVar9) = 0xffffffffffffffff;
    auStack_168[lVar9] = 0xb;
    lVar3 = lVar9 + 4;
    lVar9 = lVar9 + 0xc;
  } while ((undefined8 *)(auStack_168 + lVar3) != &local_80);
  local_80 = 0;
  if (param_8 < 300) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                 "GlProgram: Program GLSL version requested %d, but does not meet required minimum %d"
                 ,param_8,300);
  }
  iVar5 = FUN_002dc5bc(0x8b31,param_2,param_3,param_8);
  local_170._4_4_ = iVar5;
  if (iVar5 == 0) {
    FUN_002dc970(&local_170);
    if ((param_9 & 1) != 0) {
      FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                   "Failed to compile vertex shader");
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  else {
    iVar5 = FUN_002dc5bc(0x8b30,param_4,param_5,param_8);
    auStack_168._0_4_ = iVar5;
    if (iVar5 == 0) {
      FUN_002dc970(&local_170);
      if ((param_9 & 1) != 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                     "Failed to compile fragment shader");
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    else {
      uVar8 = glCreateProgram();
      local_170._0_4_ = (undefined4)uVar8;
      glAttachShader(uVar8,local_170._4_4_);
      glAttachShader((undefined4)local_170,(ulong)auStack_168 & 0xffffffff);
      glBindAttribLocation((undefined4)local_170,0,"Position");
      glBindAttribLocation((undefined4)local_170,1,"Normal");
      glBindAttribLocation((undefined4)local_170,2,"Tangent");
      glBindAttribLocation((undefined4)local_170,3,"Binormal");
      glBindAttribLocation((undefined4)local_170,4,"VertexColor");
      glBindAttribLocation((undefined4)local_170,5,"TexCoord");
      glBindAttribLocation((undefined4)local_170,6,"TexCoord1");
      glBindAttribLocation((undefined4)local_170,7,"JointIndices");
      glBindAttribLocation((undefined4)local_170,8,"JointWeights");
      glBindAttribLocation((undefined4)local_170,9,"FontParms");
      glBindAttribLocation((undefined4)local_170,10,"VoxelPosition");
      glBindAttribLocation((undefined4)local_170,0xb,"FadeValue");
      glLinkProgram((undefined4)local_170);
      glGetProgramiv((undefined4)local_170,0x8b82,&local_574);
      if (local_574 != 0) {
        local_80 = 0;
        local_15c = 0;
        local_160 = glGetUniformLocation((undefined4)local_170,"ViewID");
        auStack_168._4_4_ = local_160;
        local_144 = 10;
        iVar5 = glGetUniformBlockIndex((undefined4)local_170,"SceneMatrices");
        local_14c = CONCAT44(local_14c._4_4_,iVar5);
        if (-1 < iVar5) {
          iVar7 = local_80._4_4_;
          local_80 = CONCAT44(local_80._4_4_ + 1,(int)local_80);
          local_14c = CONCAT44(iVar7,iVar5);
          glUniformBlockBinding((undefined4)local_170,iVar5);
        }
        local_150 = 8;
        uVar6 = glGetUniformLocation((undefined4)local_170,"ModelMatrix");
        local_158 = CONCAT44(uVar6,uVar6);
        glUseProgram((undefined4)local_170);
        if (0 < (int)param_7) {
          uVar10 = 0;
          piVar11 = local_140;
          do {
            cVar1 = *(char *)(param_6 + 1);
            *(char *)(piVar11 + 2) = cVar1;
            if (cVar1 == '\n') {
              iVar7 = glGetUniformBlockIndex((undefined4)local_170,*param_6);
              *piVar11 = iVar7;
              iVar5 = local_80._4_4_;
              local_80 = CONCAT44(local_80._4_4_ + 1,(int)local_80);
              piVar11[1] = iVar5;
              glUniformBlockBinding((undefined4)local_170,iVar7);
            }
            else if (cVar1 == '\t') {
              sVar4 = glGetUniformLocation((undefined4)local_170,*param_6);
              *piVar11 = (int)sVar4;
              iVar5 = (int)local_80;
              local_80 = CONCAT44(local_80._4_4_,(int)local_80 + 1);
              piVar11[1] = iVar5;
              glUniform1i(*piVar11);
            }
            else {
              sVar4 = glGetUniformLocation((undefined4)local_170,*param_6);
              *piVar11 = (int)sVar4;
              piVar11[1] = (int)sVar4;
            }
            if ((*piVar11 < 0) || (piVar11[1] < 0)) {
              FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                           "GlProgram[ %d ]: Uniforms[%d] NOT BOUND / USED",(undefined4)local_170,
                           uVar10 & 0xffffffff);
            }
            uVar10 = uVar10 + 1;
            param_6 = param_6 + 2;
            piVar11 = piVar11 + 3;
          } while (param_7 != uVar10);
        }
        iVar5 = 0;
        do {
          FUN_002dc9c0(auStack_570);
          uVar8 = glGetUniformLocation((undefined4)local_170,auStack_570);
          if ((int)uVar8 != -1) {
            glUniform1i(uVar8,iVar5);
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x10);
        glUseProgram(0);
        memcpy(param_1,&local_170,0xf8);
        goto LAB_002dc518;
      }
      glGetProgramInfoLog((undefined4)local_170,0x400,0,auStack_570);
      FUN_002dc970(&local_170);
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                   "Linking program failed: %s\n",auStack_570);
      if ((param_9 & 1) != 0) {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianRender/GL/GlProgram.cpp",
                     "Failed to link program");
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
  }
  FUN_002dc568(param_1);
LAB_002dc518:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

