// libguardian.so  0037d73c  depth=0
// calls FUN_0039ead8
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
// refs "void OVR::Guardian::GuardianSurfaceComponent::BuildObjectBoundingBoxMesh(const std::vector<Vector3f> &, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"

void FUN_0037d73c(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  void *local_228;
  void *local_220;
  undefined1 auStack_210 [216];
  char *local_138;
  char *local_130;
  undefined8 local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555)) {
    memset(&local_120,0,0xd8);
    local_138 = (char *)0x0;
    local_130 = (char *)0x0;
    local_128 = 0;
    FUN_0039ead8(&local_120,&local_138,param_2,1,param_3);
    FUN_002cdd70(auStack_210,&local_120);
    FUN_002cdef8(&local_228,&local_138);
    FUN_002cdc94(param_1 + 8,auStack_210,&local_228,4);
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    FUN_002cdfb4(auStack_210);
    if (local_138 != (char *)0x0) {
      local_130 = local_138;
      operator_delete(local_138);
    }
    FUN_002cdfb4(&local_120);
    goto LAB_0037d8d8;
  }
  local_138 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildObjectBoundingBoxMesh(const std::vector<Vector3f> &, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
  ;
  local_130 = (char *)0xb4;
  auVar4 = FUN_002e2f90(&local_138);
  __n = auVar4._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar2 = (void *)((ulong)&local_120 | 1);
    local_120 = CONCAT71(local_120._1_7_,(char)(auVar4._8_4_ << 1));
    if (__n != 0) goto LAB_0037d884;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar2 = operator_new(uVar3);
    local_120 = uVar3 | 1;
    local_118 = __n;
    local_110 = pvVar2;
LAB_0037d884:
    memcpy(pvVar2,auVar4._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar2 + __n) = 0;
  pvVar2 = (void *)((ulong)&local_120 | 1);
  if ((local_120 & 1) != 0) {
    pvVar2 = local_110;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar2);
  if ((local_120 & 1) != 0) {
    operator_delete(local_110);
  }
LAB_0037d8d8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

