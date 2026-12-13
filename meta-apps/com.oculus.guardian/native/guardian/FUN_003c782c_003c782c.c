// libguardian.so  003c782c  depth=1
// calls FUN_003dec5c

void FUN_003c782c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (*(double *)(lVar1 + 0x110) < *(double *)(lVar1 + 0xe8) - *(double *)(lVar1 + 0x128)) {
    *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(lVar1 + 0x130);
    *(undefined8 *)(*(long *)(param_1 + 8) + 0x130) = 0xbff0000000000000;
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"prevNotifTimedOutEvent");
    return;
  }
  return;
}

