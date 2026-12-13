// libshell.so  002883cc  depth=0
// calls FUN_0028de78
// refs "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED"
// refs "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED: not permitted"

int FUN_002883cc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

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
  iVar2 = FUN_0028de78(uVar1,&local_18,&local_20,2,0);
  if (iVar2 == 0) {
    if (-1 < local_20) {
      *param_4 = local_1c;
    }
    return local_20;
  }
  if (iVar2 != 9) {
    puVar3 = *(undefined4 **)(DAT_0028845c + 0x288432);
    if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
      thunk_FUN_00483864(1,*puVar3,puVar3[1],DAT_00288460 + 0x288448,0x40);
    }
    return -6;
  }
  puVar3 = *(undefined4 **)(DAT_00288454 + 0x2883fe);
  if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
    thunk_FUN_00483864(1,*puVar3,puVar3[1],DAT_00288458 + 0x288414,0x4f);
  }
  return -0xb;
}

