// libshell.so  002e74f4  depth=0
// refs "GuardianSetupFlow"

void FUN_002e74f4(undefined4 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  puVar2 = (undefined8 *)__wrap__Znwj(0x20);
  iVar1 = DAT_002e751c;
  param_1[2] = puVar2;
  uVar3 = *(undefined8 *)(iVar1 + 0x2e7510);
  *puVar2 = *(undefined8 *)(iVar1 + 0x2e7508);
  puVar2[1] = uVar3;
  *param_1 = 0x21;
  param_1[1] = 0x11;
  *(undefined2 *)(puVar2 + 2) = 0x77;
  return;
}

