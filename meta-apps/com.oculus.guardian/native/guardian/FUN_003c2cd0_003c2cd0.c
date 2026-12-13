// libguardian.so  003c2cd0  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp"

void FUN_003c2cd0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,int param_7)

{
  long lVar1;
  undefined4 uVar2;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  if (param_7 < 1) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/RenderUtils/GuardianTextures.cpp"
                 ,"%s: Invalid mip count %d",param_1,param_7);
    uVar2 = 0;
  }
  else {
    glGenTextures(1,&local_4c);
    glBindTexture(0xde1,local_4c);
    glTexImage2D(0xde1,0,0x8c43,param_3,param_4,0,0x1908,0x1401,param_5);
    glTexParameteri(0xde1,0x2802,0x2901);
    glTexParameteri(0xde1,0x2803,0x2901);
    uVar2 = 0x2601;
    if (param_7 != 1) {
      uVar2 = 0x2703;
    }
    glTexParameteri(0xde1,0x2801,uVar2);
    glTexParameteri(0xde1,0x2800,0x2601);
    glBindTexture(0xde1,0);
    uVar2 = local_4c;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}

