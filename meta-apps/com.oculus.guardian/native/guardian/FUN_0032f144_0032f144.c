// libguardian.so  0032f144  depth=0
// refs "playArea"

void FUN_0032f144(long *param_1)

{
  char cVar1;
  long lVar2;
  __shared_weak_count *this;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long local_90;
  __shared_weak_count *local_88;
  byte local_80;
  undefined7 uStack_7f;
  __shared_weak_count *local_78;
  void *local_70;
  void *local_68;
  void *local_60;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_1 + 0x150))(&local_80);
  this = local_78;
  lVar4 = CONCAT71(uStack_7f,local_80);
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (lVar4 == 0) goto LAB_0032f338;
  (**(code **)(*param_1 + 0x150))(&local_80,param_1);
  if (*(char *)(CONCAT71(uStack_7f,local_80) + 0x91) == '\0') {
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
LAB_0032f304:
    uVar5 = FUN_002cd194();
    FUN_002ca5f0(&local_80,"playArea");
    FUN_00315850(uVar5,&local_80);
  }
  else {
    cVar1 = *(char *)((long)param_1 + 0x211);
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    if (cVar1 == '\0') goto LAB_0032f304;
    uVar5 = FUN_002cd194();
    FUN_002ca5f0(local_50,"playArea");
    uVar6 = FUN_002cd194();
    (**(code **)(*param_1 + 0x150))(&local_90,param_1);
    FUN_002fe77c(&local_80,uVar6,local_90 + 0x20,&DAT_00528248);
    FUN_003156c8(uVar5,local_50,&local_80);
    if (local_68 != (void *)0x0) {
      local_60 = local_68;
      operator_delete(local_68);
    }
    if ((void *)CONCAT71(uStack_7f,local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT71(uStack_7f,local_80));
    }
    local_70 = local_40;
    local_80 = local_50[0];
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), local_70 = local_40,
       local_80 = local_50[0], lVar4 == 0)) {
      (**(code **)(*(long *)local_88 + 0x10))(local_88);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
      local_70 = local_40;
      local_80 = local_50[0];
    }
  }
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
LAB_0032f338:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

