// libguardian.so  0046ea80  depth=1
// calls GetTypeInfo

/* unsigned int reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,
   mr::MrGenericIpcResponse>(char const*) */

uint reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
               (char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
                    /* try { // try from 0046ea84 to 0056eb03 has its CatchHandler @ 0046e274 */
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  lVar3 = mr::MrGuardianBoundaryRequest_Client::GetTypeInfo();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = mr::MrGenericIpcResponse::GetTypeInfo();
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}

