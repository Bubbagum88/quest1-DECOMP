// libguardian.so  00309e6c  depth=2
// calls FUN_00309f38

void FUN_00309e6c(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  
  __ptr = (void *)param_1[2];
  if (__ptr != (void *)0x0) {
    if ((int)param_1[5] != 0) {
      glDeleteFramebuffers(1);
      if (1 < *(uint *)(param_1 + 5)) {
        uVar1 = 1;
        lVar2 = 4;
        do {
          glDeleteFramebuffers(1,param_1[2] + lVar2);
          uVar1 = uVar1 + 1;
          lVar2 = lVar2 + 4;
        } while (uVar1 < *(uint *)(param_1 + 5));
      }
      __ptr = (void *)param_1[2];
    }
    free(__ptr);
    param_1[2] = 0;
    if ((void *)param_1[3] != (void *)0x0) {
      operator_delete__((void *)param_1[3]);
    }
    if ((void *)param_1[4] != (void *)0x0) {
      operator_delete__((void *)param_1[4]);
    }
  }
  if (*param_1 != 0) {
    FUN_00309f38();
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    FUN_00309f38();
    param_1[1] = 0;
  }
  *(undefined4 *)(param_1 + 5) = 0;
  return;
}

