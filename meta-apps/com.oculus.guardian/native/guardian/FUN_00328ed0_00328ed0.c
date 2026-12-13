// libguardian.so  00328ed0  depth=0
// refs "Debug Draw/Guardian Box Boundary"
// refs "GuardianMapDataMgr"

void FUN_00328ed0(long param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  byte local_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  __shared_weak_count *local_a0;
  undefined8 local_98;
  __shared_weak_count *local_90;
  byte local_88 [16];
  void *local_78;
  undefined *local_70;
  code *pcStack_68;
  undefined8 local_60;
  long lStack_58;
  undefined **local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_2 + 0x170))(param_2);
  *(undefined8 *)(param_1 + 0xa8) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x98))(param_2);
  *(undefined8 *)(param_1 + 0xb0) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x40))(param_2);
  *(undefined8 *)(param_1 + 0xb8) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x28))(param_2);
  *(undefined8 *)(param_1 + 0xc0) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x50))(param_2);
  *(undefined8 *)(param_1 + 0xd0) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0xc0))(param_2);
  *(undefined8 *)(param_1 + 0xd8) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x138))(param_2);
  *(undefined8 *)(param_1 + 0xe0) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x178))(param_2);
  *(undefined8 *)(param_1 + 0xe8) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x38))(param_2);
  *(undefined8 *)(param_1 + 0xf0) = uVar3;
  uVar3 = (**(code **)(*param_2 + 0x68))(param_2);
  *(undefined8 *)(param_1 + 0xf8) = uVar3;
  (**(code **)(**(long **)(param_1 + 200) + 0x10))(*(long **)(param_1 + 200),param_2);
  uVar3 = FUN_002cf1fc();
  FUN_002ca5f0(local_88,"Debug Draw/Guardian Box Boundary");
  FUN_002ca5f0(local_c0,"Guardian Box Boundary");
  FUN_00329224(&local_a8,local_c0,param_1 + 0x211);
  local_90 = local_a0;
  local_98 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  FUN_002d1c2c(uVar3,local_88,&local_98);
  p_Var2 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  uVar3 = FUN_002ebfe4();
  FUN_002ca5f0(local_88,"GuardianMapDataMgr");
  local_60 = 0;
  local_70 = &DAT_0050d3f8;
  pcStack_68 = FUN_003292b0;
  lStack_58 = param_1;
  local_50 = &local_70;
  FUN_002fdfcc(uVar3,local_88,&local_70);
  if (&local_70 == local_50) {
    pcVar5 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (undefined **)0x0) goto LAB_0032911c;
    pcVar5 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar5)();
LAB_0032911c:
  if ((local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

