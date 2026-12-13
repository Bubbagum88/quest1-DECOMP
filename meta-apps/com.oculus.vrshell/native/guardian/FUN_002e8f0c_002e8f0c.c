// libshell.so  002e8f0c  depth=0
// refs "GuardianPtodFlow"

void FUN_002e8f0c(undefined4 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)__wrap__Znwj(0x20);
  iVar1 = DAT_002e8f34;
  param_1[2] = puVar2;
  uVar3 = *(undefined8 *)(iVar1 + 0x2e8f28);
  *puVar2 = *(undefined8 *)(iVar1 + 0x2e8f20);
  puVar2[1] = uVar3;
  *param_1 = 0x21;
  param_1[1] = 0x10;
  *(undefined1 *)(puVar2 + 2) = 0;
  return;
}

