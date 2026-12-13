// libguardian.so  0036d2a0  depth=0
// calls FUN_003a168c
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
// refs "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildHorizontalPlaneOutline(const std::vector<Vector3f> &, float)"

void FUN_0036d2a0(undefined8 param_1,long param_2,long *param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_238;
  void *local_230;
  undefined1 auStack_220 [216];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_3[1] - *param_3 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
    FUN_003a168c(param_1,*(undefined4 *)(param_2 + 0x170),param_3,&local_130,&local_148,0);
    FUN_002cdd70(auStack_220,&local_130);
    FUN_002cdef8(&local_238,&local_148);
    FUN_002cdc94(param_2 + 8,auStack_220,&local_238,4);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(auStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0036d444;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildHorizontalPlaneOutline(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x7d;
  auVar4 = FUN_002e2f90(&local_148);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0036d3f0;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_130 = uVar3 | 1;
    local_128 = __n;
    local_120 = pvVar2;
LAB_0036d3f0:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar2 = local_120;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar2);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d444:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

