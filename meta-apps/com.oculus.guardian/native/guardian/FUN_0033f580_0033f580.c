// libguardian.so  0033f580  depth=0
// refs "com.oculus.vrshell.intent.action.GUARDIAN"
// refs "systemux://guardian/update_state"

void FUN_0033f580(float param_1,long *param_2)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined1 uVar4;
  long *plVar5;
  byte local_a8 [16];
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  byte local_60;
  undefined7 uStack_5f;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((char)param_2[10] == '\0') {
    bVar2 = 0;
  }
  else {
    bVar2 = (**(code **)(*param_2 + 0x38))(param_2);
    bVar2 = DAT_00233554 < param_1 & bVar2;
  }
  (**(code **)(*(long *)param_2[8] + 0x18))(&local_60);
  (**(code **)(*(long *)CONCAT71(uStack_5f,local_60) + 0x1b8))
            ((long *)CONCAT71(uStack_5f,local_60),0x8000,bVar2);
  if ((local_58 == (__shared_weak_count *)0x0) ||
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar3 != 0)) {
    if (bVar2 != 0) goto LAB_0033f628;
LAB_0033f738:
    uVar4 = 0;
  }
  else {
    (**(code **)(*(long *)local_58 + 0x10))(local_58);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
    if (bVar2 == 0) goto LAB_0033f738;
LAB_0033f628:
    if (*(char *)((long)param_2 + 0x51) != '\0') goto LAB_0033f740;
    plVar5 = (long *)param_2[2];
    FUN_002ca5f0(&local_60,"com.oculus.vrshell.intent.action.GUARDIAN");
    FUN_002ca5f0(local_78,"systemux://guardian/update_state");
    FUN_002ca5f0(local_90,&DAT_00232a58);
    FUN_002ca5f0(local_a8,&DAT_00232a58);
    (**(code **)(*plVar5 + 600))(plVar5,&local_60,local_78,local_90,0,local_a8);
    if ((local_a8[0] & 1) != 0) {
      operator_delete(local_98);
    }
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
    }
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    plVar5 = (long *)param_2[2];
    FUN_002ca5f0(&local_60,"notif_ptondemand");
    (**(code **)(*plVar5 + 0x260))(plVar5,&local_60,0xffffffff);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    uVar4 = 1;
  }
  *(undefined1 *)((long)param_2 + 0x51) = uVar4;
LAB_0033f740:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

