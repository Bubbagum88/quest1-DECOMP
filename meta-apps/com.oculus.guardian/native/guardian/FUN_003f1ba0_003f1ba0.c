// libguardian.so  003f1ba0  depth=2
// calls FUN_003f1c68

void FUN_003f1ba0(undefined8 *param_1,char *param_2,undefined4 param_3)

{
  undefined4 uVar1;
  size_t sVar2;
  int iVar3;
  
                    /* try { // try from 003f1bac to 004f1bb7 has its CatchHandler @ 003f1c04 */
                    /* try { // try from 003f1bb8 to 004f1c57 has its CatchHandler @ 003f1aa0 */
  uVar1 = FUN_003f1c68(param_2);
  *param_1 = &PTR_FUN_00515690;
  param_1[1] = param_2;
  sVar2 = strlen(param_2);
  iVar3 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    iVar3 = iVar3 * 0x21 + (int)*param_2;
    param_2 = param_2 + 1;
  }
  *(int *)(param_1 + 2) = iVar3;
  *(undefined4 *)((long)param_1 + 0x14) = uVar1;
                    /* catch() { ... } // from try @ 003f1bac with catch @ 003f1c04 */
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[8] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_00515708;
                    /* catch() { ... } // from try @ 003f1b80 with catch @ 003f1c14 */
  param_1[0x14] = 0;
  return;
}

