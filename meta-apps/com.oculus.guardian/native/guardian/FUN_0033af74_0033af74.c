// libguardian.so  0033af74  depth=1
// calls FUN_0033afc4

void * FUN_0033af74(void)

{
  void *pvVar1;
  
  if (DAT_0052c2d8 == (void *)0x0) {
    pvVar1 = operator_new(0x90);
    FUN_0033afc4();
    DAT_0052c2d8 = pvVar1;
  }
  return DAT_0052c2d8;
}

