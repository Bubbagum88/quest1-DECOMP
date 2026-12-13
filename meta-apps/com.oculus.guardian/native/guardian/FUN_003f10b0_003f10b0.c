// libguardian.so  003f10b0  depth=1
// calls FUN_003e7cd8

uint FUN_003f10b0(char *param_1)

{
  uint uVar1;
  size_t sVar2;
  long lVar3;
  uint uVar4;
  
                    /* try { // try from 003f10b4 to 004f10bf has its CatchHandler @ 003f1908 */
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
                    /* try { // try from 003f10d4 to 004f10df has its CatchHandler @ 003f1904 */
  }
  lVar3 = FUN_003e7cd8();
  uVar1 = *(uint *)(lVar3 + 0x18);
  lVar3 = FUN_003627dc();
                    /* try { // try from 003f10f0 to 004f10fb has its CatchHandler @ 003f1900 */
  return uVar1 ^ uVar4 ^ *(uint *)(lVar3 + 0x18);
}

