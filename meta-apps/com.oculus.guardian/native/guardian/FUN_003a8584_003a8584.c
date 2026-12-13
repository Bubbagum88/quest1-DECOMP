// libguardian.so  003a8584  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::StartThread()"

void FUN_003a8584(long *param_1)

{
  long lVar1;
  int iVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)(param_1 + 0xe) = 1;
  iVar2 = pthread_create((pthread_t *)(param_1 + 0xf),(pthread_attr_t *)0x0,FUN_003a52d4,param_1);
  if (iVar2 == 0) goto LAB_003a86a0;
  local_70 = "virtual void OVR::Guardian::GuardianSystem::StartThread()";
  uStack_68 = 0x39;
  auVar5 = FUN_002e2f90(&local_70);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n != 0) goto LAB_003a863c;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
LAB_003a863c:
    memcpy(pvVar3,auVar5._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] pthread_create failed",pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  (**(code **)(*param_1 + 0x40))(param_1);
LAB_003a86a0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

