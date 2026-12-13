// libguardian.so  003352f0  depth=0
// refs "GuardianMapMgr"

void FUN_003352f0(long param_1,long *param_2)

{
  code *pcVar1;
  long lVar2;
  ulong uVar3;
  __shared_weak_count *p_Var4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  code *pcVar8;
  __shared_weak_count *this;
  ulong local_a8;
  code *pcStack_a0;
  void *local_98;
  undefined8 local_90;
  __shared_weak_count *local_88;
  long *local_80;
  __shared_weak_count *local_78;
  undefined **local_70;
  code *pcStack_68;
  undefined8 local_60;
  long lStack_58;
  undefined ***local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  uVar5 = (**(code **)(*param_2 + 0x170))(param_2);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  uVar5 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x28) = uVar5;
  FUN_002ee568(&local_a8);
  pcVar8 = pcStack_a0;
  uVar3 = local_a8;
  local_a8 = 0;
  pcStack_a0 = (code *)0x0;
  if (pcVar8 == (code *)0x0 && uVar3 == 0) {
    local_80 = (long *)0x0;
    local_78 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_002ee98c;
    if (pcVar8 != (code *)0x0) {
      pcVar1 = pcVar8;
    }
    FUN_002ee918(&local_80,uVar3,pcVar1,0);
    pcVar8 = pcStack_a0;
    uVar3 = local_a8;
    local_a8 = 0;
    pcStack_a0 = (code *)0x0;
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(uVar3);
    }
  }
  if (local_80 != (long *)0x0) {
    (**(code **)(*local_80 + 8))();
  }
  FUN_003367e4(&local_a8);
  pcVar8 = pcStack_a0;
  uVar3 = local_a8;
  local_a8 = 0;
  pcStack_a0 = (code *)0x0;
  if (pcVar8 == (code *)0x0 && uVar3 == 0) {
    local_90 = 0;
    local_88 = (__shared_weak_count *)0x0;
  }
  else {
    pcVar1 = FUN_00336b28;
    if (pcVar8 != (code *)0x0) {
      pcVar1 = pcVar8;
    }
    FUN_00336ab4(&local_90,uVar3,pcVar1,0);
    pcVar8 = pcStack_a0;
    uVar3 = local_a8;
    local_a8 = 0;
    pcStack_a0 = (code *)0x0;
    if (pcVar8 != (code *)0x0) {
      (*pcVar8)(uVar3);
    }
  }
  p_Var4 = local_88;
  uVar5 = local_90;
  local_90 = 0;
  local_88 = (__shared_weak_count *)0x0;
  this = *(__shared_weak_count **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(__shared_weak_count **)(param_1 + 0x10) = p_Var4;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar6 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  p_Var4 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  uVar5 = FUN_002ebfe4();
  FUN_002ca5f0(&local_a8,"GuardianMapMgr");
  local_60 = 0;
  local_70 = &PTR_FUN_0050d698;
  pcStack_68 = FUN_00335618;
  lStack_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar5,&local_a8,&local_70);
  if (&local_70 == local_50) {
    pcVar8 = (code *)(*local_50)[4];
  }
  else {
    if (local_50 == (undefined ***)0x0) goto LAB_003354dc;
    pcVar8 = (code *)(*local_50)[5];
  }
  (*pcVar8)();
LAB_003354dc:
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  p_Var4 = local_78;
  lVar6 = *(long *)(param_1 + 8);
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(lVar6 != 0);
}

