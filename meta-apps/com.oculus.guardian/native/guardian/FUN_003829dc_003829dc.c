// libguardian.so  003829dc  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceCrosshairs.cpp"
// refs "virtual void OVR::Guardian::GuardianSurfaceCrosshairs::BuildSurfaceCrosshairsMesh(const std::vector<Vector3f> &, const float)"

void FUN_003829dc(undefined8 param_1,long *param_2,long *param_3)

{
  float *pfVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  void *local_268;
  void *local_260;
  undefined1 auStack_250 [216];
  char *local_178;
  char *local_170;
  undefined8 local_168;
  ulong local_160;
  ulong local_158;
  void *local_150;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_3;
  if (1 < (ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    fVar8 = pfVar1[3];
    fVar9 = pfVar1[4];
    fVar10 = pfVar1[5];
    (**(code **)(*param_2 + 0x38))(fVar8 - fVar5,fVar9 - fVar6,fVar10 - fVar7,param_1);
    memset(&local_160,0,0xd8);
    local_178 = (char *)0x0;
    local_170 = (char *)0x0;
    local_168 = 0;
    (**(code **)(*param_2 + 0x30))
              (fVar5,fVar6,fVar7,fVar8,fVar9,fVar10,param_2,0,&local_160,&local_178);
    FUN_002cdd70(auStack_250,&local_160);
    FUN_002cdef8(&local_268,&local_178);
    FUN_002cdc94(param_2 + 1,auStack_250,&local_268,4);
    if (local_268 != (void *)0x0) {
      local_260 = local_268;
      operator_delete(local_268);
    }
    FUN_002cdfb4(auStack_250);
    if (local_178 != (char *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
    }
    FUN_002cdfb4(&local_160);
    goto LAB_00382c04;
  }
  local_178 = 
  "virtual void OVR::Guardian::GuardianSurfaceCrosshairs::BuildSurfaceCrosshairsMesh(const std::vector<Vector3f> &, const float)"
  ;
  local_170 = (char *)0x7d;
  auVar11 = FUN_002e2f90(&local_178);
  __n = auVar11._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_160 | 1);
    local_160 = CONCAT71(local_160._1_7_,(char)(auVar11._8_4_ << 1));
    if (__n != 0) goto LAB_00382bb0;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_160 = uVar4 | 1;
    local_158 = __n;
    local_150 = pvVar3;
LAB_00382bb0:
    memcpy(pvVar3,auVar11._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_160 | 1);
  if ((local_160 & 1) != 0) {
    pvVar3 = local_150;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceCrosshairs.cpp"
               ,"[%s] Invalid surface points.",pvVar3);
  if ((local_160 & 1) != 0) {
    operator_delete(local_150);
  }
LAB_00382c04:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

