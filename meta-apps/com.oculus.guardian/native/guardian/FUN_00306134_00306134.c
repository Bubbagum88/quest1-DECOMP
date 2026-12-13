// libguardian.so  00306134  depth=1
// calls FUN_002e8a30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00306134(long param_1,long param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  
  uVar3 = _DAT_0020f560;
  lVar2 = tpidr_el0;
  lVar4 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_2 + 0xc41c);
  uVar5 = *(undefined8 *)(param_2 + 0xc414);
  *(undefined8 *)(param_1 + 0x7bc) = _UNK_0020f568;
  *(undefined8 *)(param_1 + 0x7b4) = uVar3;
  *(undefined4 *)(param_1 + 0x7cc) = uVar1;
  *(undefined8 *)(param_1 + 0x7c4) = uVar5;
  *(undefined1 *)(param_1 + 0x7b1) = 1;
  FUN_002e8a30(param_1 + 0x650);
  if (*(long *)(lVar2 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

