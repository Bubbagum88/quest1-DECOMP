// libguardian.so  0034ae94  depth=0
// refs "Resume: GuardianRender resume complete."
// refs "Resume: GuardianRender updating thread states."
// refs "[%s] GuardianRender resuming."
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"
// refs "void OVR::Guardian::GuardianRender::Resume()"

void FUN_0034ae94(long param_1)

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
  local_70 = "void OVR::Guardian::GuardianRender::Resume()";
  uStack_68 = 0x2c;
  auVar5 = FUN_002e2f90(&local_70);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n == 0) goto LAB_0034af34;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
  }
  memcpy(pvVar3,auVar5._0_8_,__n);
LAB_0034af34:
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "[%s] GuardianRender resuming.",pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  iVar2 = MrCompositionLayerResume(*(undefined8 *)(param_1 + 0x1a7e8));
  if (iVar2 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Resume: MrCompositionLayerResume failed: %d",iVar2);
  }
  else {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Resume: Passthrough layer resumed");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Resume: GuardianRender updating thread states.");
  *(undefined4 *)(param_1 + 0x1a5d9) = 0;
  *(undefined4 *)(param_1 + 0x1a5da) = 0;
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
               "Resume: GuardianRender resume complete.");
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

