// libguardian.so  00369ec4  depth=2
// calls FUN_0036a114

void FUN_00369ec4(long param_1,undefined8 param_2,long param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  __shared_weak_count *this;
  long lVar4;
  int iVar5;
  undefined1 auStack_110 [16];
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  long *local_f0;
  __shared_weak_count *p_Stack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  void *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 uStack_94;
  void *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined8 local_80;
  undefined4 local_78;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  uStack_a8 = *(__shared_weak_count **)(param_3 + 0x168);
  local_b0 = *(long **)(param_3 + 0x160);
  local_98 = *(undefined4 *)(param_3 + 0x178);
  local_a0 = *(undefined8 *)(param_3 + 0x170);
  FUN_0036a114(param_1,&local_b0);
  FUN_002cec8c(&local_b0,param_6);
  uStack_a8 = (__shared_weak_count *)CONCAT44(*(undefined4 *)(param_6 + 0x10),(undefined4)uStack_a8)
  ;
  uStack_94 = *(undefined4 *)(param_6 + 0x14);
  uStack_84 = *(undefined4 *)(param_6 + 0x18);
  uStack_d8 = CONCAT44(uStack_94,local_98);
  uStack_c8 = CONCAT44(uStack_84,uStack_88);
  p_Stack_e8 = uStack_a8;
  local_f0 = local_b0;
  uStack_e0 = local_a0;
  local_d0 = local_90;
  uStack_c0 = local_80;
  FUN_0036a378(&local_b0,param_1,&local_f0);
  FUN_0035d15c(auStack_110,&local_b0);
  local_100 = uStack_a8._4_4_;
  uStack_fc = uStack_94;
  local_f8 = uStack_84;
  lVar4 = *(long *)(param_1 + 0x108);
  iVar5 = (int)((ulong)(*(long *)(param_1 + 0x110) - lVar4) >> 6);
  if (-1 < iVar5 + -1) {
    iVar5 = iVar5 + -2;
    while( true ) {
      puVar1 = (undefined8 *)(lVar4 + (ulong)(iVar5 + 1) * 0x40);
      local_b0 = (long *)*puVar1;
      uStack_a8 = (__shared_weak_count *)puVar1[1];
      if (uStack_a8 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,uStack_a8 + 8);
      }
      local_a0 = CONCAT44(local_a0._4_4_,*(undefined4 *)(puVar1 + 2));
      FUN_002ce240(&local_98,puVar1 + 3);
      lVar4 = lVar4 + (ulong)(iVar5 + 1) * 0x40;
      local_78 = *(undefined4 *)(lVar4 + 0x38);
      local_80 = *(undefined8 *)(lVar4 + 0x30);
      (**(code **)(*local_b0 + 0x20))(local_b0,param_2,param_3,param_4,param_5,auStack_110);
      pvVar3 = (void *)CONCAT44(uStack_94,local_98);
      if (pvVar3 != (void *)0x0) {
        local_90 = pvVar3;
        operator_delete(pvVar3);
      }
      this = uStack_a8;
      if ((uStack_a8 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(0xffffffffffffffff,uStack_a8 + 8), lVar4 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
      if (iVar5 < 0) break;
      lVar4 = *(long *)(param_1 + 0x108);
      iVar5 = iVar5 + -1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

