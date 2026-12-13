// libguardian.so  00339d54  depth=2
// calls FUN_0038bbf0

void FUN_00339d54(long param_1,long param_2,undefined8 param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  void *local_a0;
  void *local_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_1 + 0x4b9) == '\0') {
    if (*(char *)(param_1 + 0x4b8) != '\0') {
      lVar4 = param_1 + 0x4d8;
      lVar2 = param_1 + 0x4fc;
      lVar3 = param_2 + 0x8c;
      *param_5 = 0x3f4ccccd;
      goto LAB_00339e64;
    }
  }
  else {
    if (*(char *)(param_1 + 0x4b8) != '\0') {
      uVar5 = *(undefined4 *)(param_1 + 0x508);
      uVar6 = *(undefined4 *)(param_1 + 0x50c);
      uVar7 = *(undefined4 *)(param_1 + 0x510);
      uVar8 = *(undefined4 *)(param_1 + 0x514);
      uVar9 = *(undefined4 *)(param_1 + 0x518);
      uVar10 = *(undefined4 *)(param_1 + 0x51c);
      FUN_002ce240(&local_a0,param_1 + 0x520);
      FUN_0038c18c(uVar5,uVar6,uVar7,uVar8,uVar9,uVar10,param_1 + 0x430,&local_a0,param_2);
      if (local_a0 != (void *)0x0) {
        local_98 = local_a0;
        operator_delete(local_a0);
      }
      FUN_00337d04(DAT_002334f8,param_1);
      goto LAB_00339e90;
    }
    lVar4 = param_1 + 0x4c0;
    lVar2 = param_1 + 0x4f0;
    lVar3 = param_2 + 0x74;
    *param_4 = 0x3f4ccccd;
LAB_00339e64:
    FUN_0038bbf0(param_1 + 0x430,param_3,lVar4,lVar2,lVar3,param_2,param_1 + 0x460);
  }
  FUN_0033a760(param_1,param_4,param_5,param_6,param_7);
LAB_00339e90:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

