// libguardian.so  003e555c  depth=1
// calls FUN_003dec5c

void FUN_003e555c(long param_1)

{
  char cVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(int *)(lVar2 + 0x110) != -1) {
    (**(code **)(**(long **)(lVar2 + 0xf0) + 0x60))
              (*(long **)(lVar2 + 0xf0),*(int *)(lVar2 + 0x110),3);
    lVar2 = *(long *)(param_1 + 8);
  }
  cVar1 = *(char *)(lVar2 + 0x1d0);
  *(undefined1 *)(lVar2 + 0x1d0) = 0;
  if (cVar1 != '\0') {
                    /* try { // try from 003e55a0 to 004e55a7 has its CatchHandler @ 003e56a0 */
                    /* try { // try from 003e55a8 to 004e56c3 has its CatchHandler @ 003e541c */
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"doneDisplayingUpsell");
    return;
  }
  return;
}

