// libshell.so  002e3964  depth=0
// refs "systemux://guardian/"

void _INIT_178(void)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar3 = (undefined8 *)__wrap__Znwj(0x20);
  iVar2 = DAT_002e39b8;
  iVar1 = DAT_002e39b0;
  uVar7 = *(undefined8 *)(DAT_002e39ac + 0x2e397e);
  uVar8 = *(undefined8 *)(DAT_002e39ac + 0x2e3986);
  puVar4 = (undefined4 *)(DAT_002e39b0 + 0x2e3984);
  puVar6 = (undefined4 *)(DAT_002e39b4 + 0x2e3986);
  *(undefined4 *)(puVar3 + 2) = 0x2f6e6169;
  uVar5 = *puVar6;
  *(undefined8 **)(iVar1 + 0x2e398c) = puVar3;
  *puVar3 = uVar7;
  puVar3[1] = uVar8;
  *puVar4 = 0x21;
  *(undefined4 *)(iVar1 + 0x2e3988) = 0x14;
  *(undefined1 *)((int)puVar3 + 0x14) = 0;
  (*(code *)PTR___cxa_atexit_00592fe0)(uVar5,puVar4,iVar2 + 0x2e3996);
  return;
}

