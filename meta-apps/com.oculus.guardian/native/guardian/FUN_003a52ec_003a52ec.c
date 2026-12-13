// libguardian.so  003a52ec  depth=0
// calls FUN_003a5464
// refs "GuardianSystem"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "void OVR::Guardian::GuardianSystem::GuardianSystemThreadEntry()"

void FUN_003a52ec(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  pthread_t __target_thread;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_68;
  undefined8 uStack_60;
  ulong local_58;
  ulong local_50;
  void *local_48;
  long local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  (**(code **)(**(long **)(param_1 + 0xf0) + 0x20))(*(long **)(param_1 + 0xf0),&local_40,0);
  if (local_40 != 0) {
    uVar2 = FUN_002cd194();
    FUN_002fea20(uVar2,"SystemThread attached");
    __target_thread = pthread_self();
    pthread_setname_np(__target_thread,"GuardianSystem");
    FUN_003a5464(param_1,local_40);
    if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_68 = "void OVR::Guardian::GuardianSystem::GuardianSystemThreadEntry()";
  uStack_60 = 0x3f;
  auVar5 = FUN_002e2f90(&local_68);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_003a5404;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_58 = uVar4 | 1;
    local_50 = __n;
    local_48 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_003a5404:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_58 | 1);
  if ((local_58 & 1) != 0) {
    pvVar3 = local_48;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] AttachCurrentThread FAILED",pvVar3);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_58);
                    /* WARNING: Subroutine does not return */
  abort();
}

