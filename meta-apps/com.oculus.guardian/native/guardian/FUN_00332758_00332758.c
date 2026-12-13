// libguardian.so  00332758  depth=0
// refs "spatial anchor/active guardian anchor"

void FUN_00332758(long param_1,undefined8 *param_2)

{
  void *pvVar1;
  long lVar2;
  __shared_weak_count *this;
  long lVar3;
  long *plVar4;
  undefined8 local_78;
  __shared_weak_count *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_002ca5f0(local_50,"spatial anchor/active guardian anchor");
  FUN_0032a270(local_68,param_2);
  pvVar1 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    pvVar1 = local_58;
  }
  FUN_002fd018(local_50,pvVar1);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if ((local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  local_78 = *param_2;
  plVar4 = *(long **)(param_1 + 0x218);
  local_70 = (__shared_weak_count *)param_2[1];
  if (local_70 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_70 + 8);
  }
  (**(code **)(*plVar4 + 0x80))(plVar4,&local_78);
  this = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

