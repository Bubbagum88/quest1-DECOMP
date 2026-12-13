// libshell.so  00288464  depth=0
// calls FUN_0028e0d4
// refs "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED"
// refs "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED: not permitted"

undefined4 FUN_00288464(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0xfffffffa;
  local_c = param_2;
  uVar1 = FUN_00295394();
  iVar2 = FUN_0028e0d4(uVar1,&local_c,&local_10,2,0);
  if (iVar2 == 0) {
    return local_10;
  }
  if (iVar2 == 9) {
    puVar3 = *(undefined4 **)(DAT_002884dc + 0x288490);
    if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
      thunk_FUN_00483864(1,*puVar3,puVar3[1],DAT_002884e0 + 0x2884a6,0x4d);
    }
    return 0xfffffff5;
  }
  puVar3 = *(undefined4 **)(DAT_002884e4 + 0x2884bc);
  if ((*(byte *)(puVar3 + 2) & 0xf) != 0) {
    thunk_FUN_00483864(1,*puVar3,puVar3[1],DAT_002884e8 + 0x2884d2,0x3e);
  }
  return 0xfffffffa;
}

