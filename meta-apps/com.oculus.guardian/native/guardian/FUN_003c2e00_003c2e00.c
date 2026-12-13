// libguardian.so  003c2e00  depth=0
// calls FUN_003c2cd0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp"

int FUN_003c2e00(long param_1,long param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  long lVar1;
  int iVar2;
  void *__ptr;
  undefined1 auVar3 [16];
  undefined1 auStack_4c [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp",
               "Loading texture buffer %s, length %i",param_1,param_3);
  *param_4 = 0;
  *param_5 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && (0 < param_3)) {
    auVar3 = stbi_load_from_memory(param_2,param_3,param_4,param_5,auStack_4c,4);
    __ptr = auVar3._0_8_;
    if (__ptr == (void *)0x0) {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp"
                   ,"stbi_load_from_memory() failed!");
    }
    else {
      iVar2 = FUN_003c2cd0(param_1,auVar3._8_8_,*param_4,*param_5,__ptr);
      free(__ptr);
      glBindTexture(0xde1,iVar2);
      glGenerateMipmap(0xde1);
      glTexParameteri(0xde1,0x2801,0x2703);
      glBindTexture(0xde1,0);
      if (iVar2 != 0) goto LAB_003c2f34;
    }
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp",
               "Failed to load %s",param_1);
  iVar2 = 0;
LAB_003c2f34:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar2;
}

