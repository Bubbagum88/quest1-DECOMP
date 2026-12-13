// libguardian.so  002da4bc  depth=1
// calls FUN_003dec5c

void FUN_002da4bc(long param_1)

{
  long lVar1;
  char *pcVar2;
  double dVar3;
  double dVar4;
  
  lVar1 = *(long *)(param_1 + 8);
  if (*(char *)(lVar1 + 0x110) == '\0') {
    dVar4 = *(double *)(lVar1 + 0x108);
    dVar3 = (double)FUN_003e1e78();
    if (dVar4 <= dVar3) {
      return;
    }
    lVar1 = *(long *)(param_1 + 8);
    pcVar2 = "forceShowForTime";
  }
  else {
    pcVar2 = "forceShowIndefinitely";
  }
  FUN_003dec5c(lVar1,pcVar2);
  return;
}

