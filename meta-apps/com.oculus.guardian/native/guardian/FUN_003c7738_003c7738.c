// libguardian.so  003c7738  depth=1
// calls FUN_003dec5c

void FUN_003c7738(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  double dVar5;
  
  lVar4 = *(long *)(param_1 + 8);
  dVar5 = *(double *)(lVar4 + 0xe8) - *(double *)(lVar4 + 0x128);
  if (dVar5 <= *(double *)(lVar4 + 0x110)) {
    if ((dVar5 <= *(double *)(lVar4 + 0x118)) ||
       ((uVar1 = (**(code **)(**(long **)(lVar4 + 0x108) + 0x1d8))(), (uVar1 >> 6 & 1) == 0 &&
        (*(char *)(*(long *)(param_1 + 8) + 0x120) == '\0')))) {
      return;
    }
    FUN_003c7624(param_1);
    pcVar3 = "showNotifEvent";
    *(undefined8 *)(*(long *)(param_1 + 8) + 0x130) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8)
    ;
    uVar2 = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(lVar4 + 0x128) = 0xbff0000000000000;
    uVar2 = *(undefined8 *)(param_1 + 8);
    pcVar3 = "prevNotifTimedOutEvent";
  }
  FUN_003dec5c(uVar2,pcVar3);
  return;
}

