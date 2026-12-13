// libguardian.so  002f2e64  depth=1
// calls FUN_0031790c
// calls FUN_00328ed0
// calls FUN_0033c9d0
// calls FUN_003415f4

void FUN_002f2e64(long param_1,undefined8 param_2)

{
  code *pcVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  __shared_weak_count *this;
  undefined8 local_78;
  __shared_weak_count *local_70;
  undefined8 local_68;
  __shared_weak_count *local_60;
  long local_58;
  code *pcStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = (**(code **)**(undefined8 **)(param_1 + 0x48))();
  FUN_002f7bf0(&local_58);
  pcVar4 = pcStack_50;
  lVar6 = local_58;
  local_58 = 0;
  pcStack_50 = (code *)0x0;
  if (pcVar4 == (code *)0x0 && lVar6 == 0) {
    local_68 = 0;
    local_60 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_002f7f34;
    if (pcVar4 != (code *)0x0) {
      pcVar1 = pcVar4;
    }
    FUN_002f7ec0(&local_68,lVar6,pcVar1,0);
    pcVar4 = pcStack_50;
    lVar6 = local_58;
    local_58 = 0;
    pcStack_50 = (code *)0x0;
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(lVar6);
    }
  }
  p_Var3 = local_60;
  uVar7 = local_68;
  local_68 = 0;
  local_60 = (__shared_weak_count *)0x0;
  this = *(__shared_weak_count **)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x88) = uVar7;
  *(__shared_weak_count **)(param_1 + 0x90) = p_Var3;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar6 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_78 = *(undefined8 *)(param_1 + 0x88);
  local_70 = *(__shared_weak_count **)(param_1 + 0x90);
  uVar7 = *(undefined8 *)(param_1 + 0x98);
  if (local_70 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_70 + 8);
  }
  FUN_003415f4(uVar7,&local_78,param_1);
  p_Var3 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  uVar10 = *(undefined8 *)(param_1 + 0x50);
  uVar7 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x218))();
  uVar8 = (**(code **)(**(long **)(param_1 + 0xd0) + 0x220))(*(long **)(param_1 + 0xd0));
  FUN_0031790c(uVar10,param_1,param_2,uVar7,uVar8);
  FUN_00328ed0(*(undefined8 *)(param_1 + 0x68),param_1);
  (**(code **)(**(long **)(param_1 + 200) + 0x10))(*(long **)(param_1 + 200),param_1);
  (**(code **)(**(long **)(param_1 + 0xb8) + 0x10))(*(long **)(param_1 + 0xb8),param_1);
  FUN_002ddea4(*(undefined8 *)(param_1 + 8),param_1);
  uVar5 = (uVar5 ^ 1) & 1;
  FUN_00377d5c(*(undefined8 *)(param_1 + 0xc0),uVar5);
  (**(code **)(**(long **)(param_1 + 0xc0) + 0x80))(*(long **)(param_1 + 0xc0),uVar5);
  (**(code **)(**(long **)(param_1 + 0xe8) + 0x28))(*(long **)(param_1 + 0xe8),param_1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x10))(*(long **)(param_1 + 0x30),param_1);
  (**(code **)(**(long **)(param_1 + 0xe0) + 0x10))(*(long **)(param_1 + 0xe0),param_1);
  (**(code **)**(undefined8 **)(param_1 + 0x38))(*(undefined8 **)(param_1 + 0x38),param_1);
  (**(code **)(**(long **)(param_1 + 0xb0) + 0x10))(*(long **)(param_1 + 0xb0),param_1);
  (**(code **)**(undefined8 **)(param_1 + 0x70))(*(undefined8 **)(param_1 + 0x70),param_1);
  FUN_002edb7c(*(undefined8 *)(param_1 + 0x20),param_1);
  FUN_0033c9d0(*(undefined8 *)(param_1 + 0x80),param_1);
  FUN_00342a78(*(undefined8 *)(param_1 + 0xa0),param_1);
  (**(code **)**(undefined8 **)(param_1 + 0x10))(*(undefined8 **)(param_1 + 0x10),param_1);
  (**(code **)(**(long **)(param_1 + 0xd8) + 0x10))(*(long **)(param_1 + 0xd8),param_1);
  (**(code **)(**(long **)(param_1 + 0x18) + 0x10))(*(long **)(param_1 + 0x18),param_1);
  (**(code **)(**(long **)(param_1 + 0x78) + 0x10))(*(long **)(param_1 + 0x78),param_1);
  (**(code **)(**(long **)(param_1 + 0x28) + 0x10))(*(long **)(param_1 + 0x28),param_1);
  (**(code **)(**(long **)(param_1 + 0xa8) + 0x10))(*(long **)(param_1 + 0xa8),param_1);
  (**(code **)**(undefined8 **)(param_1 + 0x60))(*(undefined8 **)(param_1 + 0x60),param_1);
  plVar9 = *(long **)(param_1 + 0x58);
  uVar7 = *(undefined8 *)(param_1 + 0xd8);
  uVar5 = (**(code **)(**(long **)(param_1 + 0x48) + 0x58))(*(long **)(param_1 + 0x48),0x10);
  (**(code **)(*plVar9 + 0x38))(plVar9,uVar7,uVar5 & 1);
  (**(code **)(**(long **)(param_1 + 0x30) + 0x18))();
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

