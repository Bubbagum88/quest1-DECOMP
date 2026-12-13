// libshell.so  002d5ad0  depth=2
// calls FUN_002e331c
// calls FUN_002e34b8

void FUN_002d5ad0(int *param_1,int param_2)

{
  size_t __n;
  int iVar1;
  void *__dest;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 local_120 [65];
  int local_1c;
  
  piVar4 = *(int **)(DAT_002d5ba0 + 0x2d5ade);
  local_1c = *piVar4;
  if (*(char *)(param_2 + 0x1291) == '\0') {
    *(undefined2 *)param_1 = 0;
    goto LAB_002d5b86;
  }
  iVar1 = *(int *)(param_2 + 0x204);
  if (iVar1 != 0) {
    uVar5 = *(undefined4 *)(param_2 + 0xfc);
    if (*(char *)(param_2 + 0x208) == '\0') {
      FUN_002e331c(uVar5,iVar1,param_2 + 0x104,0);
    }
    else {
      uVar2 = *(undefined4 *)(param_2 + 0x218);
      local_120[0] = *(undefined4 *)(param_2 + 0x210);
      iVar1 = FUN_0047d304(iVar1,uVar2,local_120);
      if (iVar1 != 0) {
        FUN_002e34b8(uVar5,param_2 + 0x104,uVar2,local_120[0]);
      }
    }
  }
  memcpy(local_120,(void *)(param_2 + 0x104),0x100);
  __n = strlen((char *)local_120);
  if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0xb) {
    __dest = (void *)((int)param_1 + 1);
    *(char *)param_1 = (char)(__n << 1);
    if (__n != 0) goto LAB_002d5b78;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffff0;
    __dest = (void *)__wrap__Znwj(uVar3);
    *param_1 = uVar3 + 1;
    param_1[1] = __n;
    param_1[2] = (int)__dest;
LAB_002d5b78:
    memcpy(__dest,local_120,__n);
  }
  *(undefined1 *)((int)__dest + __n) = 0;
LAB_002d5b86:
  if (*piVar4 == local_1c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

