// libguardian.so  00387940  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::GetMaxLengthCursorLocation(const std::vector<Vector3f> &, float)"

void FUN_00387940(long *param_1)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_1[1] - *param_1 >> 2) * -0x5555555555555555)) goto LAB_00387aa4;
  local_70 = 
  "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::GetMaxLengthCursorLocation(const std::vector<Vector3f> &, float)"
  ;
  uStack_68 = 0x7b;
  auVar4 = FUN_002e2f90(&local_70);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_00387a48;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_60 = uVar3 | 1;
    local_58 = __n;
    local_50 = pvVar2;
LAB_00387a48:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar2 = local_50;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar2);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_00387aa4:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

