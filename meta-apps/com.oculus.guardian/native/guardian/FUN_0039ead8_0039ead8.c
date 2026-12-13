// libguardian.so  0039ead8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectBoundingBoxMesh(GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const std::vector<Vector3f> &, bool, const s..."

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039ead8(undefined8 param_1,undefined8 param_2,long *param_3,ulong param_4,long param_5)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  void *__dest;
  ulong uVar5;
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
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  void *local_250;
  void *local_248;
  void *local_238;
  void *local_230;
  void *local_220;
  void *local_218;
  void *local_208;
  void *local_200;
  void *local_1f0;
  void *local_1e8;
  void *local_1d8;
  void *local_1d0;
  void *local_1c0;
  void *local_1b8;
  void *local_1a8;
  void *local_1a0;
  void *local_190;
  void *local_188;
  void *local_178;
  void *local_170;
  void *local_160;
  void *local_158;
  void *local_148;
  void *local_140;
  void *local_130;
  void *local_128;
  undefined8 local_120;
  void *local_118;
  void *local_110;
  undefined8 local_108;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  char *local_d0;
  char *local_c8;
  undefined8 local_c0;
  void *local_b8;
  void *local_b0;
  void *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_3;
  if ((ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_d0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectBoundingBoxMesh(GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, const std::vector<Vector3f> &, bool, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
    ;
    local_c8 = (char *)0x10d;
    auVar24 = FUN_002e2f90(&local_d0);
    pvVar4 = auVar24._8_8_;
    if ((void *)0xffffffffffffffef < pvVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar4 < (void *)0x17) {
      __dest = (void *)((ulong)&local_b8 | 1);
      local_b8 = (void *)CONCAT71(local_b8._1_7_,(char)(auVar24._8_4_ << 1));
      if (pvVar4 != (void *)0x0) goto LAB_0039ece8;
    }
    else {
      uVar5 = (long)pvVar4 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar5);
      local_b8 = (void *)(uVar5 | 1);
      local_b0 = pvVar4;
      local_a8 = __dest;
LAB_0039ece8:
      memcpy(__dest,auVar24._0_8_,(size_t)pvVar4);
    }
    *(undefined1 *)((long)__dest + (long)pvVar4) = 0;
    pvVar4 = (void *)((ulong)&local_b8 | 1);
    if (((ulong)local_b8 & 1) != 0) {
      pvVar4 = local_a8;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar4);
    pvVar4 = local_a8;
    if (((ulong)local_b8 & 1) == 0) goto LAB_0039f22c;
  }
  else {
    fVar11 = pfVar1[4];
    fVar6 = pfVar1[5];
    fVar20 = pfVar1[8];
    fVar16 = pfVar1[9];
    fVar21 = *pfVar1;
    fVar18 = pfVar1[1];
    fVar7 = pfVar1[6];
    fVar19 = pfVar1[7];
    fVar22 = pfVar1[10];
    fVar8 = pfVar1[0xb];
    fVar15 = pfVar1[2];
    fVar9 = pfVar1[3];
    local_b8 = (void *)0x0;
    local_b0 = (void *)0x0;
    local_a8 = (void *)0x0;
    local_d0 = (char *)0x0;
    local_c8 = (char *)0x0;
    local_c0 = 0;
    local_e8 = (void *)0x0;
    local_e0 = (void *)0x0;
    local_d8 = 0;
    local_100 = (void *)0x0;
    local_f8 = (void *)0x0;
    local_f0 = 0;
    local_118 = (void *)0x0;
    local_110 = (void *)0x0;
    local_108 = 0;
    local_130 = (void *)0x0;
    local_128 = (void *)0x0;
    local_120 = 0;
    if ((param_4 & 1) != 0) {
      uStack_98 = _UNK_0020f6c8;
      local_a0 = _DAT_0020f6c0;
      FUN_002e6cf8(&local_b8,&local_a0,auStack_90);
      uStack_98 = _UNK_0020eea8;
      local_a0 = _DAT_0020eea0;
      FUN_002e6cf8(&local_d0,&local_a0,auStack_90);
      uStack_98 = 0x3fc90fdb3fc90fdb;
      local_a0 = 0x3fc90fdb3fc90fdb;
      FUN_002e6cf8(&local_e8,&local_a0,auStack_90);
      local_a0 = 0;
      uStack_98 = 0;
      FUN_002e6cf8(&local_100,&local_a0,auStack_90);
      uStack_98 = _UNK_0020eee8;
      local_a0 = _DAT_0020eee0;
      FUN_002e6cf8(&local_118,&local_a0,auStack_90);
      uStack_98 = _UNK_0020ef98;
      local_a0 = _DAT_0020ef90;
      FUN_002e6cf8(&local_130,&local_a0,auStack_90);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_148,&DAT_0052fbd0);
    }
    else {
      local_a0 = local_a0 & 0xffffffff00000000;
      lVar3 = FUN_002f75b0(param_5,&local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_148,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_160,&local_b8);
    FUN_0039e4d4(0,param_1,param_2,&local_148,&local_160);
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_178,&DAT_0052fbd0);
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,1);
      lVar3 = FUN_002f75b0(param_5,&local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_178,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_190,&local_d0);
    fVar14 = fVar7 + (fVar16 - fVar7);
    fVar17 = fVar19 + (fVar22 - fVar19);
    fVar23 = fVar20 + (fVar8 - fVar20);
    fVar12 = fVar17 + (fVar18 - fVar11);
    fVar10 = fVar14 + (fVar21 - fVar9);
    fVar13 = fVar23 + (fVar15 - fVar6);
    FUN_0039e4d4(fVar10,fVar12,4,param_1,param_2,&local_178,&local_190);
    if (local_190 != (void *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
    }
    if (local_178 != (void *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_1a8,&DAT_0052fbd0);
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,4);
      lVar3 = FUN_002f75b0(param_5,&local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_1a8,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_1c0,&local_118);
    FUN_0039e4d4(fVar9,fVar11,fVar6,fVar7,fVar19,fVar20,8,param_1,param_2,&local_1a8,&local_1c0);
    if (local_1c0 != (void *)0x0) {
      local_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_1d8,&DAT_0052fbd0);
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,5);
      lVar3 = FUN_002f75b0(param_5,&local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_1d8,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_1f0,&local_130);
    FUN_0039e4d4(fVar10,fVar12,fVar13,fVar7 + (fVar21 - fVar9),fVar19 + (fVar18 - fVar11),
                 fVar20 + (fVar15 - fVar6),0xc,param_1,param_2,&local_1d8,&local_1f0);
    if (local_1f0 != (void *)0x0) {
      local_1e8 = local_1f0;
      operator_delete(local_1f0);
    }
    if (local_1d8 != (void *)0x0) {
      local_1d0 = local_1d8;
      operator_delete(local_1d8);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_208,&DAT_0052fbd0);
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,3);
      lVar3 = FUN_002f75b0(param_5,&local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_208,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_220,&local_100);
    FUN_0039e4d4(fVar10,fVar12,fVar13,fVar14,fVar17,fVar23,0x10,param_1,param_2,&local_208,
                 &local_220);
    if (local_220 != (void *)0x0) {
      local_218 = local_220;
      operator_delete(local_220);
    }
    if (local_208 != (void *)0x0) {
      local_200 = local_208;
      operator_delete(local_208);
    }
    if (*(long *)(param_5 + 0x18) == 0) {
      FUN_002ce2c4(&local_238,&DAT_0052fbd0);
    }
    else {
      local_a0 = CONCAT44(local_a0._4_4_,2);
      lVar3 = FUN_002f75b0(param_5,&local_a0);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      FUN_0039f4a0(&local_238,*(undefined4 *)(lVar3 + 0x14));
    }
    FUN_0037d280(&local_250,&local_e8);
    FUN_0039e4d4(fVar9,fVar11,fVar6,fVar9 + (fVar16 - fVar7),fVar11 + (fVar22 - fVar19),
                 fVar6 + (fVar8 - fVar20),0x14,param_1,param_2,&local_238,&local_250);
    if (local_250 != (void *)0x0) {
      local_248 = local_250;
      operator_delete(local_250);
    }
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    if (local_130 != (void *)0x0) {
      local_128 = local_130;
      operator_delete(local_130);
    }
    if (local_118 != (void *)0x0) {
      local_110 = local_118;
      operator_delete(local_118);
    }
    if (local_100 != (void *)0x0) {
      local_f8 = local_100;
      operator_delete(local_100);
    }
    if (local_e8 != (void *)0x0) {
      local_e0 = local_e8;
      operator_delete(local_e8);
    }
    if (local_d0 != (char *)0x0) {
      local_c8 = local_d0;
      operator_delete(local_d0);
    }
    if (local_b8 == (void *)0x0) goto LAB_0039f22c;
    local_b0 = local_b8;
    pvVar4 = local_b8;
  }
  operator_delete(pvVar4);
LAB_0039f22c:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

