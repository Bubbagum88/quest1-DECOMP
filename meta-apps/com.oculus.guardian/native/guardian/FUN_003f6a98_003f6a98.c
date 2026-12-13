// libguardian.so  003f6a98  depth=2
// calls FUN_003f6b60

void FUN_003f6a98(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
  uVar1 = FUN_003f6b60(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
                    /* try { // try from 003f6ae0 to 004f6b57 has its CatchHandler @ 003f6b5c */
    iVar3 = iVar3 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00515d90;
  param_1[0x14] = 0;
  return;
}

