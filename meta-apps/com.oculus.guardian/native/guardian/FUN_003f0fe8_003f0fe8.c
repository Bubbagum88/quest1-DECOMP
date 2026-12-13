// libguardian.so  003f0fe8  depth=2
// calls FUN_003f10b0

void FUN_003f0fe8(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
                    /* try { // try from 003f1000 to 004f100b has its CatchHandler @ 003f1920 */
  uVar1 = FUN_003f10b0(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
                    /* try { // try from 003f1020 to 004f102b has its CatchHandler @ 003f191c */
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_2;
                    /* try { // try from 003f103c to 004f1047 has its CatchHandler @ 003f1918 */
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00515640;
                    /* try { // try from 003f105c to 004f1067 has its CatchHandler @ 003f1914 */
  param_1[0x14] = 0;
  return;
}

