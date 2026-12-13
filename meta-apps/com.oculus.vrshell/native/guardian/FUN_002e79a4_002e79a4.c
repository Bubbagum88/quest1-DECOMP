// libshell.so  002e79a4  depth=0
// refs "OverlayGuardianFlow"

void FUN_002e79a4(undefined4 *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar2 = (undefined8 *)__wrap__Znwj(0x20);
  iVar1 = DAT_002e79d8;
  param_1[2] = puVar2;
  uVar3 = *(undefined8 *)(iVar1 + 0x2e79b8);
  uVar4 = *(undefined8 *)(iVar1 + 0x2e79c0);
  *param_1 = 0x21;
  param_1[1] = 0x13;
  *(undefined4 *)((int)puVar2 + 0xf) = 0x776f6c46;
  *puVar2 = uVar3;
  puVar2[1] = uVar4;
  *(undefined1 *)((int)puVar2 + 0x13) = 0;
  return;
}

