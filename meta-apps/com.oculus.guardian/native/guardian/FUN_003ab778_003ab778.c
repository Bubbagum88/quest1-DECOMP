// libguardian.so  003ab778  depth=0
// refs "guardian_space_switch_dialog_shown"

void FUN_003ab778(long param_1,undefined1 *param_2)

{
  char *pcVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  uint uVar4;
  long *plVar5;
  undefined4 *puVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined1 auStack_78 [8];
  __shared_weak_count *local_70;
  long *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar5 + 0x18))(&local_68);
  puVar6 = (undefined4 *)(**(code **)(*local_68 + 0x28))();
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar8 = (**(code **)(*plVar5 + 0x130))();
  if ((uVar8 & 1) != 0) {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
    uVar8 = (**(code **)(*plVar5 + 0x2a0))();
    if ((uVar8 & 1) == 0) {
      uVar4 = FUN_003c8bec(*puVar6,1);
      uVar4 = uVar4 ^ 1;
      goto LAB_003ab864;
    }
  }
  uVar4 = 0;
LAB_003ab864:
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar5 + 0x18))(&local_68);
  (**(code **)(*local_68 + 0x1c0))(local_68,4,uVar4 & 1);
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  pcVar1 = (char *)(param_1 + 0xcca4);
  if ((uVar4 & 1) == 0) {
    *pcVar1 = '\0';
  }
  else if (*pcVar1 == '\0') {
    plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    plVar5 = (long *)(**(code **)(*plVar5 + 0x270))();
    plVar9 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))(*(long **)(param_1 + 0x58));
    (**(code **)(*plVar9 + 0x150))(auStack_78);
    plVar9 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
    uVar10 = (**(code **)(*plVar9 + 0x30))();
    (**(code **)(*plVar5 + 0x48))
              (plVar5,"guardian_space_switch_dialog_shown",puVar6,auStack_78,uVar10);
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)local_70 + 0x10))(local_70);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    *pcVar1 = '\x01';
    *param_2 = 1;
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
  (**(code **)(*plVar5 + 0x18))(&local_68);
  plVar5 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
  uVar4 = (**(code **)(*plVar5 + 0x120))();
  (**(code **)(*local_68 + 0x1b8))(local_68,0x8000000,uVar4 & 1);
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)local_60 + 0x10))(local_60);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

