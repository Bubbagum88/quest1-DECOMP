// libguardian.so  003a0e1c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceUtil::BuildVerticalBoxOutlineFrontMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const f..."

void FUN_003a0e1c(float param_1,float param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 ulong param_6)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  void *local_170;
  void *local_168;
  void *local_158;
  void *local_150;
  void *local_140;
  void *local_138;
  void *local_128;
  void *local_120;
  void *local_110;
  void *local_108;
  void *local_f8;
  void *local_f0;
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  void *local_b0;
  void *local_a8;
  void *local_a0;
  char *local_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_3;
  if ((ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_98 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildVerticalBoxOutlineFrontMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const float, bool, float)"
    ;
    uStack_90 = 0xda;
    auVar20 = FUN_002e2f90(&local_98);
    pvVar3 = auVar20._8_8_;
    if ((void *)0xffffffffffffffef < pvVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar3 < (void *)0x17) {
      __dest = (void *)((ulong)&local_b0 | 1);
      local_b0 = (void *)CONCAT71(local_b0._1_7_,(char)(auVar20._8_4_ << 1));
      if (pvVar3 != (void *)0x0) goto LAB_003a1234;
    }
    else {
      uVar4 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar4);
      local_b0 = (void *)(uVar4 | 1);
      local_a8 = pvVar3;
      local_a0 = __dest;
LAB_003a1234:
      memcpy(__dest,auVar20._0_8_,(size_t)pvVar3);
    }
    *(undefined1 *)((long)__dest + (long)pvVar3) = 0;
    pvVar3 = (void *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pvVar3 = local_a0;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar3);
    pvVar3 = local_a0;
    if (((ulong)local_b0 & 1) == 0) goto LAB_003a1288;
  }
  else {
    fVar16 = *pfVar1;
    fVar17 = pfVar1[1];
    fVar18 = pfVar1[2];
    fVar5 = pfVar1[3];
    fVar8 = pfVar1[4];
    fVar11 = pfVar1[5];
    fVar9 = fVar8 - fVar17;
    fVar6 = fVar5 - fVar16;
    fVar12 = fVar11 - fVar18;
    fVar13 = SQRT(fVar9 * fVar9 + fVar6 * fVar6 + fVar12 * fVar12);
    fVar19 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar19 = fVar13;
    }
    fVar6 = fVar6 * fVar19;
    fVar7 = fVar12 * fVar19 * 0.0;
    fVar14 = -(fVar9 * fVar19) - fVar7;
    fVar7 = fVar6 + fVar7;
    fVar15 = fVar6 * 0.0 - fVar9 * fVar19 * 0.0;
    fVar10 = SQRT(fVar7 * fVar7 + fVar14 * fVar14 + fVar15 * fVar15);
    fVar13 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar13 = fVar10;
    }
    fVar10 = fVar7 * fVar13 * param_2;
    fVar7 = -(fVar7 * fVar13 * param_2);
    if (0.0 <= fVar10) {
      fVar7 = fVar10;
    }
    local_b0 = (void *)0x0;
    local_a8 = (void *)0x0;
    local_a0 = (void *)0x0;
    if ((param_6 & 1) != 0) {
      local_98 = (char *)0x0;
      uStack_90 = 0;
      FUN_002e6cf8(&local_b0,&local_98,&local_88);
    }
    FUN_002ce2c4(&local_c8,&DAT_0052fbd0);
    FUN_0037d280(&local_e0,&local_b0);
    fVar10 = fVar14 * fVar13 * param_2;
    fVar13 = fVar15 * fVar13 * param_2;
    FUN_0039e4d4(fVar16,fVar17,fVar18,0,param_4,param_5,&local_c8,&local_e0);
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      operator_delete(local_e0);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      operator_delete(local_c8);
    }
    FUN_002ce2c4(&local_f8,&DAT_0052fbd0);
    FUN_0037d280(&local_110,&local_b0);
    fVar9 = fVar9 * fVar19 * param_2;
    fVar19 = fVar12 * fVar19 * param_2;
    FUN_0039e4d4(fVar16,fVar17,fVar18,fVar16 + fVar6 * param_2,fVar17 + fVar9,fVar18 + fVar19,4,
                 param_4,param_5,&local_f8,&local_110);
    if (local_110 != (void *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
    }
    if (local_f8 != (void *)0x0) {
      local_f0 = local_f8;
      operator_delete(local_f8);
    }
    FUN_002ce2c4(&local_128,&DAT_0052fbd0);
    FUN_0037d280(&local_140,&local_b0);
    FUN_0039e4d4(fVar5 - fVar6 * param_2,fVar8 - fVar9,fVar11 - fVar19,8,param_4,param_5,&local_128,
                 &local_140);
    if (local_140 != (void *)0x0) {
      local_138 = local_140;
      operator_delete(local_140);
    }
    if (local_128 != (void *)0x0) {
      local_120 = local_128;
      operator_delete(local_128);
    }
    FUN_002ce2c4(&local_158,&DAT_0052fbd0);
    FUN_0037d280(&local_170,&local_b0);
    FUN_0039e4d4((fVar16 + 0.0) - fVar10,(fVar17 + param_1) - fVar7,(fVar18 + 0.0) - fVar13,
                 (fVar5 + 0.0) - fVar10,(fVar8 + param_1) - fVar7,(fVar11 + 0.0) - fVar13,0xc,
                 param_4,param_5,&local_158,&local_170);
    if (local_170 != (void *)0x0) {
      local_168 = local_170;
      operator_delete(local_170);
    }
    if (local_158 != (void *)0x0) {
      local_150 = local_158;
      operator_delete(local_158);
    }
    if (local_b0 == (void *)0x0) goto LAB_003a1288;
    local_a8 = local_b0;
    pvVar3 = local_b0;
  }
  operator_delete(pvVar3);
LAB_003a1288:
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

