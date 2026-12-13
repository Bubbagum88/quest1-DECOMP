// libguardian.so  00337124  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp"
// refs "virtual void OVR::Guardian::GuardianMemoryPressureHandler::SetOverrideMemoryPressureState(MemoryPressure)"

void FUN_00337124(long param_1,undefined4 param_2)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_80 = 
  "virtual void OVR::Guardian::GuardianMemoryPressureHandler::SetOverrideMemoryPressureState(MemoryPressure)"
  ;
  uStack_78 = 0x69;
  auVar4 = FUN_002e2f90(&local_80);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n == 0) goto LAB_003371cc;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_70 = uVar3 | 1;
    local_68 = __n;
    local_60 = pvVar2;
  }
  memcpy(pvVar2,auVar4._0_8_,__n);
LAB_003371cc:
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar2 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianMemoryPressureHandler.cpp",
               "[%s] %d",pvVar2,param_2);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (*(int *)(param_1 + 0x14) == -1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  *(undefined8 *)(param_1 + 8) = 0xc072c00000000000;
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

