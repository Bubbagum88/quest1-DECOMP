// libguardian.so  0039f51c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceUtil::BuildVerticalBoundingBoxFrontMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const ..."

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039f51c(float param_1,long *param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  float *pfVar1;
  long lVar2;
  void *pvVar3;
  void *__dest;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  void *local_d0;
  void *local_c8;
  void *local_b8;
  void *local_b0;
  char *local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *local_88;
  void *local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if ((ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_a0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildVerticalBoundingBoxFrontMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const float, bool)"
    ;
    uStack_98 = 0xd4;
    auVar8 = FUN_002e2f90(&local_a0);
    pvVar3 = auVar8._8_8_;
    if ((void *)0xffffffffffffffef < pvVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar3 < (void *)0x17) {
      __dest = (void *)((ulong)&local_90 | 1);
      local_90 = (void *)CONCAT71(local_90._1_7_,(char)(auVar8._8_4_ << 1));
      if (pvVar3 != (void *)0x0) goto LAB_0039f6b8;
    }
    else {
      uVar4 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar4);
      local_90 = (void *)(uVar4 | 1);
      local_88 = pvVar3;
      local_80 = __dest;
LAB_0039f6b8:
      memcpy(__dest,auVar8._0_8_,(size_t)pvVar3);
    }
    *(undefined1 *)((long)__dest + (long)pvVar3) = 0;
    pvVar3 = (void *)((ulong)&local_90 | 1);
    if (((ulong)local_90 & 1) != 0) {
      pvVar3 = local_80;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar3);
    pvVar3 = local_80;
    if (((ulong)local_90 & 1) == 0) goto LAB_0039f70c;
  }
  else {
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
    if ((param_5 & 1) != 0) {
      uStack_98 = _UNK_0020eee8;
      local_a0 = _DAT_0020eee0;
      FUN_002e6cf8(&local_90,&local_a0,&local_90);
    }
    FUN_002ce2c4(&local_b8,&DAT_0052fbd0);
    FUN_0037d280(&local_d0,&local_90);
    FUN_0039e4d4(fVar5 + 0.0,fVar6 + param_1,fVar7 + 0.0,fVar5,fVar6,fVar7,0,param_3,param_4,
                 &local_b8,&local_d0);
    if (local_d0 != (void *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 != (void *)0x0) {
      local_b0 = local_b8;
      operator_delete(local_b8);
    }
    if (local_90 == (void *)0x0) goto LAB_0039f70c;
    local_88 = local_90;
    pvVar3 = local_90;
  }
  operator_delete(pvVar3);
LAB_0039f70c:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

