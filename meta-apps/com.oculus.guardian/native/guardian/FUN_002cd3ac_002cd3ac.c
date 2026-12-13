// libguardian.so  002cd3ac  depth=1
// calls FUN_003dec5c

void FUN_002cd3ac(long param_1)

{
  char cVar1;
  long *plVar2;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x5d,0xf);
  cVar1 = *(char *)(*(long *)(param_1 + 8) + 0x100);
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x100) = 0;
  if (cVar1 != '\0') {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"doneDisplayingErrorEvent");
    return;
  }
  return;
}

