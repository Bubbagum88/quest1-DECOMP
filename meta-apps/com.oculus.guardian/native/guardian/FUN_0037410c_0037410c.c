// libguardian.so  0037410c  depth=1
// calls FUN_00373acc

undefined4 FUN_0037410c(undefined8 param_1,undefined1 *param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  ulong uVar2;
  undefined4 uVar3;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  char local_54;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_4 + 8))(&local_70,param_4);
  if (local_54 != '\0') {
    uVar3 = 1;
    *param_2 = 1;
    *(undefined8 *)(param_2 + 0xc) = uStack_68;
    *(undefined8 *)(param_2 + 4) = local_70;
    *(undefined8 *)(param_2 + 0x14) = local_60;
    *(undefined4 *)(param_2 + 0x1c) = local_58;
    param_2[2] = 0;
    uVar2 = FUN_00373acc(param_1,param_4,param_2,param_3);
    if ((uVar2 & 1) != 0) goto LAB_0037419c;
  }
  uVar3 = 0;
LAB_0037419c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

