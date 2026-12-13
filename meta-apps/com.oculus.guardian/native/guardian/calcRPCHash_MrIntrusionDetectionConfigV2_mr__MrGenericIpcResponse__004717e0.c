// libguardian.so  004717e0  depth=2
// calls GetTypeInfo

/* unsigned int reflect::calcRPCHash<MrIntrusionDetectionConfigV2, mr::MrGenericIpcResponse>(char
   const*) */

uint reflect::calcRPCHash<MrIntrusionDetectionConfigV2,mr::MrGenericIpcResponse>(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004715fc with catch @ 004717ec
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004715bc with catch @ 004717f0
                        */
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = mr::MrGenericIpcResponse::GetTypeInfo();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}

