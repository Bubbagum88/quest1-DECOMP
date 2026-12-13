// libguardian.so  003c5714  depth=0
// refs "GuardianTransformHierarchy"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c5714(long param_1,long *param_2)

{
  long lVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  code *pcVar6;
  __shared_weak_count *this;
  __shared_weak_count *p_Var7;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  undefined4 local_a8;
  undefined1 *local_98;
  __shared_weak_count *local_90;
  undefined1 auStack_88 [8];
  undefined **local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x78))(param_2);
  uStack_b8 = _UNK_0020f568;
  local_c0 = _DAT_0020f560;
  *(undefined8 *)(param_1 + 0x20) = uVar3;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  FUN_003c66d0(&local_98,auStack_88,&local_c0,&PTR_DAT_00512700,&DAT_00232a58);
  p_Var7 = local_90;
  puVar2 = local_98;
  local_98 = (undefined1 *)0x0;
  local_90 = (__shared_weak_count *)0x0;
  this = *(__shared_weak_count **)(param_1 + 0x10);
  *(undefined1 **)(param_1 + 8) = puVar2;
  *(__shared_weak_count **)(param_1 + 0x10) = p_Var7;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  p_Var7 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  (**(code **)(**(long **)(param_1 + 8) + 0x70))(&local_c0);
  local_98 = (undefined1 *)&local_c0;
  lVar5 = FUN_003c6094(param_1 + 0x28,&local_c0,&DAT_0024b333,&local_98,auStack_88);
  uVar3 = *(undefined8 *)(param_1 + 8);
  lVar4 = *(long *)(param_1 + 0x10);
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  p_Var7 = *(__shared_weak_count **)(lVar5 + 0x40);
  *(undefined8 *)(lVar5 + 0x38) = uVar3;
  *(long *)(lVar5 + 0x40) = lVar4;
  if ((p_Var7 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var7 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  uVar3 = FUN_002ebfe4();
  FUN_002ca5f0(&local_c0,"GuardianTransformHierarchy");
  local_80 = &PTR_FUN_00512938;
  uStack_70 = _UNK_0020f5a8;
  local_78 = _DAT_0020f5a0;
  local_68 = param_1;
  local_60 = &local_80;
  FUN_002fdfcc(uVar3,&local_c0,&local_80);
  if (&local_80 == local_60) {
    pcVar6 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_003c590c;
    pcVar6 = (code *)(*local_60)[5];
  }
  (*pcVar6)();
LAB_003c590c:
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

