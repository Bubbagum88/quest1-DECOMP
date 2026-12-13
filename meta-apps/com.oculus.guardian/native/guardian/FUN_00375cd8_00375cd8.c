// libguardian.so  00375cd8  depth=1
// calls FUN_003de6e4
// calls FUN_003dfff4

void FUN_00375cd8(long param_1,int param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  plVar4 = *(long **)(param_1 + 0x10);
  while (plVar4 != (long *)(param_1 + 0x18)) {
    if ((int)plVar4[7] == param_2) {
      lVar3 = *(long *)(param_1 + 0x48);
      if (*(long *)(param_1 + 0x50) != lVar3) {
        lVar5 = 0;
        uVar6 = 0;
        do {
          FUN_003dfff4(plVar4[5],*(undefined8 *)(lVar3 + lVar5),((undefined8 *)(lVar3 + lVar5))[1]);
          lVar3 = *(long *)(param_1 + 0x48);
          uVar6 = uVar6 + 1;
          lVar5 = lVar5 + 0x10;
        } while (uVar6 < (ulong)(*(long *)(param_1 + 0x50) - lVar3 >> 4));
      }
      FUN_003de6e4(plVar4[5]);
    }
    plVar2 = (long *)plVar4[1];
    if ((long *)plVar4[1] == (long *)0x0) {
      plVar2 = plVar4 + 2;
      bVar1 = *(long **)*plVar2 != plVar4;
      plVar4 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar4 = (long *)*plVar2;
        } while (*plVar4 != lVar3);
      }
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
  }
  FUN_00375ad8(param_1);
  return;
}

