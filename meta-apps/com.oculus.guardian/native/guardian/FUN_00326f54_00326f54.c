// libguardian.so  00326f54  depth=0
// refs "Guardian Running"

void FUN_00326f54(long param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_68 [32];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(int *)(param_1 + 0x88) == 0) {
    uVar2 = FUN_002cd194();
    FUN_002fea20(uVar2,"Guardian Running");
    FUN_00327064(auStack_68);
    uVar3 = ATrace_isEnabled();
    if ((uVar3 & 1) != 0) {
      ATrace_beginSection(auStack_68);
    }
    uVar4 = FUN_00326ef4(param_1,param_2);
    if ((uVar4 & 1) != 0) {
      uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x210))();
      (**(code **)(**(long **)(param_1 + 8) + 0x80))(*(long **)(param_1 + 8),uVar2);
    }
    FUN_00326c24(param_1,3);
    *param_4 = 0xbff0000000000000;
    if ((uVar3 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

