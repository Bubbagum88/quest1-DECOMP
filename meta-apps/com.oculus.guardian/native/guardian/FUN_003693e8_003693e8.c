// libguardian.so  003693e8  depth=1
// calls GetSurfaceTypeAttributes

void FUN_003693e8(undefined4 param_1,long param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 *param_5,uint param_6)

{
  long lVar1;
  __shared_weak_count *this;
  byte bVar2;
  byte bVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 *local_b8;
  __shared_weak_count *p_Stack_b0;
  undefined8 *local_a8;
  __shared_weak_count *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  void *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 local_74;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_a8,param_4);
  bVar2 = (byte)local_90;
  bVar3 = local_90._1_1_;
  local_a8 = (undefined8 *)0x0;
  local_a0 = (__shared_weak_count *)0x0;
  local_88 = (void *)0x0;
  uStack_80 = 0;
  local_90 = (void *)0x0;
  local_98 = param_3;
  local_78 = param_1;
  local_74 = param_4;
  (**(code **)(**(long **)(param_2 + 8) + 0x20))(&local_b8);
  local_a8 = local_b8;
  local_a0 = p_Stack_b0;
  if (&local_90 != param_5) {
    FUN_002fb4e8(&local_90,*param_5,param_5[1]);
  }
  if ((param_6 & 1) == 0) {
    puVar5 = &DAT_0052dee0;
  }
  else {
    puVar5 = &DAT_0052def0;
  }
  (**(code **)*local_a8)
            (*puVar5,puVar5[1],puVar5[2],puVar5[3],local_a8,param_2 + 0x10,bVar2 & 1,bVar3 & 1);
  if (*(long *)(param_2 + 0x110) == *(long *)(param_2 + 0x118)) {
    FUN_0036a9f0(param_2 + 0x108,&local_a8);
  }
  else {
    FUN_0036a960(param_2 + 0x108,&local_a8);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  this = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

