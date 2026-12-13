// libguardian.so  0046f610  depth=1
// calls GetTypeInfo

/* unsigned int reflect::calcRPCHash<MrFreespaceGuardianEvent, MrResult>(char const*) */

uint reflect::calcRPCHash<MrFreespaceGuardianEvent,MrResult>(char *param_1)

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
  lVar3 = TypeInfoMgr<MrFreespaceGuardianEvent>::GetTypeInfo();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = TypeInfoMgr<MrResult>::GetTypeInfo();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}

