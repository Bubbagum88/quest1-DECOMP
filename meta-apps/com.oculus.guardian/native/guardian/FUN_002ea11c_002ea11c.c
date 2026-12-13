// libguardian.so  002ea11c  depth=1
// calls FUN_002e980c
// calls FUN_002ea6ec

void FUN_002ea11c(long param_1,undefined8 param_2)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_58);
  pcVar2 = (char *)(**(code **)(*local_58 + 0x30))();
  if ((*pcVar2 == '\0') &&
     (uVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x58))(*(long **)(param_1 + 0x18),0x26),
     (uVar3 & 1) == 0)) {
    lVar6 = *(long *)(param_1 + 0x110);
    *(long *)(param_1 + 0x110) = lVar6 + 1;
    lVar7 = (long)*(int *)(param_1 + 0x118);
    lVar4 = 0;
    if (lVar7 != 0) {
      lVar4 = lVar6 / lVar7;
    }
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_50 + 0x10))(local_50);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    if (lVar6 != lVar4 * lVar7) goto LAB_002ea22c;
  }
  else if ((local_50 != (__shared_weak_count *)0x0) &&
          (lVar4 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  FUN_002e980c(param_1,param_2);
  FUN_002ea294(param_1,param_2);
  FUN_002ea6ec(param_1);
LAB_002ea22c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

