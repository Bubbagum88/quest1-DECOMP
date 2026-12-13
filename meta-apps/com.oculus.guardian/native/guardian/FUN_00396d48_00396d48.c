// libguardian.so  00396d48  depth=2
// calls FUN_00391464

void FUN_00396d48(undefined4 *param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  code *pcVar6;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uVar4 = (**(code **)(*(long *)param_2[0x81] + 0xa8))();
  if ((uVar4 & 1) == 0) {
    uVar4 = FUN_00391464(param_2);
    if ((uVar4 & 1) == 0) goto LAB_00396dd4;
    pcVar6 = *(code **)(*(long *)param_2[0x81] + 0x88);
  }
  else {
    pcVar6 = *(code **)(*(long *)param_2[0x81] + 0x68);
  }
  uVar3 = (*pcVar6)();
  (**(code **)(*param_2 + 0x148))(param_2,uVar3,&local_70);
LAB_00396dd4:
  uVar3 = (**(code **)(*(long *)param_2[0x81] + 0x58))();
  *param_1 = uVar3;
  uVar3 = (**(code **)(*(long *)param_2[0x81] + 0x48))();
  param_1[1] = uVar3;
  uVar3 = (**(code **)(*(long *)param_2[0x81] + 0x80))();
  param_1[2] = uVar3;
  bVar2 = FUN_00391464(param_2);
  *(byte *)(param_1 + 3) = bVar2 & 1;
  lVar5 = (**(code **)(*(long *)param_2[2] + 0x1b8))();
  uVar3 = *(undefined4 *)(lVar5 + 0xc584);
  *(undefined8 *)(param_1 + 0xf) = uStack_48;
  *(undefined8 *)(param_1 + 0xd) = uStack_50;
  *(undefined8 *)(param_1 + 7) = uStack_68;
  *(undefined8 *)(param_1 + 5) = local_70;
  *(undefined8 *)(param_1 + 0xb) = uStack_58;
  *(undefined8 *)(param_1 + 9) = local_60;
  param_1[4] = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

