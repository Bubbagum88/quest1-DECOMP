// libguardian.so  003ae9b0  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::SetGuardianDialogAndDefinition(OVR::Guardian::EGuardianDialogType)"

void FUN_003ae9b0(long *param_1,int param_2)

{
  char *pcVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  ulong __n;
  char *__src;
  void *pvVar7;
  ulong uVar8;
  undefined1 auVar9 [16];
  int local_89c;
  byte local_898 [16];
  void *local_888;
  long *local_880;
  __shared_weak_count *local_878;
  byte local_870 [16];
  char *local_860;
  ulong local_858;
  ulong local_850;
  void *local_848;
  undefined1 local_59;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (param_2 == -1) {
    FUN_002ca5f0(local_870,&DAT_00232a58);
  }
  else {
    plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x88))();
    (**(code **)(*plVar4 + 0x40))(&local_858,plVar4,param_2);
    (**(code **)(*param_1 + 0x278))(local_870,param_1,&local_858);
    if ((local_858 & 1) != 0) {
      operator_delete(local_848);
    }
    if (param_2 == 0x5d) {
      uVar5 = FUN_002cd194();
      FUN_003aed40(uVar5,local_870);
    }
  }
  local_880 = (long *)0x22cd31;
  local_878 = (__shared_weak_count *)&DAT_0000006e;
  auVar9 = FUN_002e2f90(&local_880);
  __n = auVar9._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_858 | 1);
    local_858 = CONCAT71(local_858._1_7_,(char)(auVar9._8_4_ << 1));
    if (__n == 0) goto LAB_003aead4;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_858 = uVar8 | 1;
    local_850 = __n;
    local_848 = pvVar7;
  }
  memcpy(pvVar7,auVar9._0_8_,__n);
LAB_003aead4:
  *(undefined1 *)((long)pvVar7 + __n) = 0;
  __src = (char *)((ulong)local_870 | 1);
  pvVar7 = (void *)((ulong)&local_858 | 1);
  if ((local_858 & 1) != 0) {
    pvVar7 = local_848;
  }
  pcVar1 = __src;
  if ((local_870[0] & 1) != 0) {
    pcVar1 = local_860;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] pendingDialogDefinition = %s",pvVar7,pcVar1);
  if ((local_858 & 1) != 0) {
    operator_delete(local_848);
  }
  FUN_002ca5f0(local_898,"dialog/pending dialog definition");
  pcVar1 = __src;
  if ((local_870[0] & 1) != 0) {
    pcVar1 = local_860;
  }
  FUN_002fd018(local_898,pcVar1);
  if ((local_898[0] & 1) != 0) {
    operator_delete(local_888);
  }
  if ((local_870[0] & 1) != 0) {
    __src = local_860;
  }
  strncpy((char *)&local_858,__src,0x800);
  local_59 = 0;
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar4 + 0x18))(&local_880);
  (**(code **)(*local_880 + 400))(local_880,&local_858);
  p_Var3 = local_878;
  if ((local_878 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_878 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
  (**(code **)(*plVar4 + 0x18))(&local_880);
  local_89c = param_2;
  (**(code **)(*local_880 + 0x188))(local_880,&local_89c);
  p_Var3 = local_878;
  if ((local_878 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_878 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  if ((local_870[0] & 1) != 0) {
    operator_delete(local_860);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

