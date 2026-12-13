// libguardian.so  0034760c  depth=0
// calls FUN_0034644c
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_0034760c(long param_1,long param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar3 = *(int *)(param_2 + 0xc62c);
  *(int *)(param_1 + 0x41a4c) = iVar3;
  if (iVar3 == *(int *)(param_1 + 0x41a48)) {
    cVar4 = *(char *)(param_1 + 0x1a83e);
    if (cVar4 == *(char *)(param_1 + 0x1a83f)) {
      return;
    }
  }
  else {
    pcVar2 = "Low";
    if (iVar3 != 1) {
      pcVar2 = "Normal";
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Buffer resolution changed to: %s",pcVar2);
    *(int *)(param_1 + 0x41a48) = *(int *)(param_1 + 0x41a4c);
    iVar3 = *(int *)(param_1 + 0x18);
    uVar6 = 0xb4;
    if (iVar3 != 1) {
      uVar6 = 0x100;
    }
    uVar5 = 0x2d0;
    if (iVar3 != 1) {
      uVar5 = 0x400;
    }
    uVar1 = 0x640;
    if (iVar3 != 4) {
      uVar1 = uVar5;
    }
    uVar5 = 0x280;
    if (*(int *)(param_1 + 0x41a4c) != 0) {
      uVar5 = 0xa0;
      uVar1 = uVar6;
    }
    *(undefined4 *)(param_1 + 0x1a910) = uVar1;
    *(undefined4 *)(param_1 + 0x1a914) = uVar5;
    cVar4 = *(char *)(param_1 + 0x1a83e);
    if (cVar4 == *(char *)(param_1 + 0x1a83f)) goto LAB_00347704;
  }
  *(char *)(param_1 + 0x1a83f) = cVar4;
LAB_00347704:
  FUN_0034644c(param_1);
  return;
}

