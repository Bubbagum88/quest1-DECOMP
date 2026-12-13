// libguardian.so  003f6b60  depth=1
// calls FUN_003e70b8

uint FUN_003f6b60(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = FUN_003e70b8();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_00362cd4();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}

