// libguardian.so  002edfa8  depth=1
// calls FUN_002ee4b8

void FUN_002edfa8(long *param_1)

{
  long lVar1;
  double dVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  long local_98;
  long local_90;
  undefined8 local_88;
  code *local_80;
  long local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if ((param_1[2] != 0) && ((long *)*param_1 != (long *)0x0)) {
    (**(code **)(*(long *)*param_1 + 8))(&local_98);
    dVar2 = DAT_0020f778;
    if (local_90 != 0) {
      lVar5 = local_90 * 0xb8;
      piVar6 = (int *)(local_98 + 0x10);
      do {
        plVar4 = param_1 + 6;
        if (((*piVar6 == 1) || (plVar4 = param_1 + 10, *piVar6 == 2)) &&
           (uVar3 = (**(code **)(*(long *)param_1[2] + 8))
                              (&local_78,(long *)param_1[2],*(undefined8 *)(piVar6 + -4)),
           local_60 != '\0')) {
          FUN_002ee4b8(uStack_70,local_68,(double)local_78 / dVar2,uVar3,plVar4);
        }
        lVar5 = lVar5 + -0xb8;
        piVar6 = piVar6 + 0x2e;
      } while (lVar5 != 0);
    }
    if (local_80 != (code *)0x0) {
      (*local_80)(local_98,local_90,local_88);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

