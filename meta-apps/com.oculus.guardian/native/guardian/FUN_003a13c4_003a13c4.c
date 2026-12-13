// libguardian.so  003a13c4  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceUtil::BuildHorizontalBoxMesh(const std::vector<Vector3f> &, float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003a13c4(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  float *pfVar1;
  long lVar2;
  void *pvVar3;
  void *__dest;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  char *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  void *local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if ((ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_b0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildHorizontalBoxMesh(const std::vector<Vector3f> &, float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool)"
    ;
    uStack_a8 = 0xc3;
    auVar11 = FUN_002e2f90(&local_b0);
    pvVar3 = auVar11._8_8_;
    if ((void *)0xffffffffffffffef < pvVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar3 < (void *)0x17) {
      __dest = (void *)((ulong)&local_a0 | 1);
      local_a0 = (void *)CONCAT71(local_a0._1_7_,(char)(auVar11._8_4_ << 1));
      if (pvVar3 != (void *)0x0) goto LAB_003a158c;
    }
    else {
      uVar4 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar4);
      local_a0 = (void *)(uVar4 | 1);
      local_98 = pvVar3;
      local_90 = __dest;
LAB_003a158c:
      memcpy(__dest,auVar11._0_8_,(size_t)pvVar3);
    }
    *(undefined1 *)((long)__dest + (long)pvVar3) = 0;
    pvVar3 = (void *)((ulong)&local_a0 | 1);
    if (((ulong)local_a0 & 1) != 0) {
      pvVar3 = local_90;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar3);
    pvVar3 = local_90;
    if (((ulong)local_a0 & 1) == 0) goto LAB_003a15e0;
  }
  else {
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    fVar8 = pfVar1[3];
    fVar9 = pfVar1[4];
    fVar10 = pfVar1[5];
    FUN_00382984(fVar8 - fVar5,fVar9 - fVar6,fVar10 - fVar7,param_1);
    local_a0 = (void *)0x0;
    local_98 = (void *)0x0;
    local_90 = (void *)0x0;
    if ((param_5 & 1) != 0) {
      uStack_a8 = _UNK_0020eee8;
      local_b0 = _DAT_0020eee0;
      FUN_002e6cf8(&local_a0,&local_b0,&local_a0);
    }
    FUN_002ce2c4(&local_c8,&DAT_0052fbd0);
    FUN_0037d280(&local_e0,&local_a0);
    FUN_0039e4d4(fVar5,fVar6,fVar7,fVar8,fVar9,fVar10,0,param_3,param_4,&local_c8,&local_e0);
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      operator_delete(local_e0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    if (local_a0 == (void *)0x0) goto LAB_003a15e0;
    local_98 = local_a0;
    pvVar3 = local_a0;
  }
  operator_delete(pvVar3);
LAB_003a15e0:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

