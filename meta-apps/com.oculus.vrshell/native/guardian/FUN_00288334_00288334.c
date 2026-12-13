// libshell.so  00288334  depth=0
// calls FUN_0028d5ec
// refs "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED"
// refs "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED: not permitted"

int FUN_00288334(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  
  local_1c = 0;
  local_20 = -1;
  local_18 = param_3;
  uStack_14 = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028d5ec(uVar1,&local_18,&local_20,2,0);
  if (iVar2 == 0) {
    if (-1 < local_20) {
      *param_4 = local_1c;
    }
    return local_20;
  }
  if (iVar2 != 9) {
    puVar3 = *(undefined4 **)(DAT_002883c4 + 0x28839a);
    if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
      thunk_FUN_00483864(1,*puVar3,puVar3[1],DAT_002883c8 + 0x2883b0,0x40);
    }
    return -6;
  }
  puVar3 = *(undefined4 **)(DAT_002883bc + 0x288366);
  if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
    thunk_FUN_00483864(1,*puVar3,puVar3[1],DAT_002883c0 + 0x28837c,0x4f);
  }
  return -0xb;
}

