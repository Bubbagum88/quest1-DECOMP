// libguardian.so  0039fda8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectVerticalOutlineMesh(const std::vector<Vector3f> &, const float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex>..."

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0039fda8(float param_1,float param_2,long *param_3,undefined8 param_4,undefined8 param_5,
                 int *param_6,undefined4 param_7,uint param_8)

{
  float *pfVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *__dest;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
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
  undefined1 auVar22 [16];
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
  char *local_130;
  undefined8 uStack_128;
  void *local_120;
  void *local_118;
  undefined8 local_110;
  void *local_108;
  void *local_100;
  undefined8 local_f8;
  char *local_f0;
  char *local_e8;
  undefined8 local_e0;
  void *local_d8;
  void *local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  long local_a8;
  
  uVar5 = _UNK_0020eee8;
  uVar8 = _DAT_0020eee0;
  uVar4 = _UNK_0020eea8;
  uVar6 = _DAT_0020eea0;
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  pfVar1 = (float *)*param_3;
  if ((ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_f0 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectVerticalOutlineMesh(const std::vector<Vector3f> &, const float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, GuardianSurfaceHelper::SurfaceMarkerFace, bool, float)"
    ;
    local_e8 = (char *)0x109;
    auVar22 = FUN_002e2f90(&local_f0);
    pvVar7 = auVar22._8_8_;
    if ((void *)0xffffffffffffffef < pvVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pvVar7 < (void *)0x17) {
      __dest = (void *)((ulong)&local_d8 | 1);
      local_d8 = (void *)CONCAT71(local_d8._1_7_,(char)(auVar22._8_4_ << 1));
      if (pvVar7 != (void *)0x0) goto LAB_0039ffc4;
    }
    else {
      uVar6 = (long)pvVar7 + 0x10U & 0xfffffffffffffff0;
      __dest = operator_new(uVar6);
      local_d8 = (void *)(uVar6 | 1);
      local_d0 = pvVar7;
      local_c8 = __dest;
LAB_0039ffc4:
      memcpy(__dest,auVar22._0_8_,(size_t)pvVar7);
    }
    *(undefined1 *)((long)__dest + (long)pvVar7) = 0;
    pvVar7 = (void *)((ulong)&local_d8 | 1);
    if (((ulong)local_d8 & 1) != 0) {
      pvVar7 = local_c8;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",pvVar7);
    pvVar7 = local_c8;
    if (((ulong)local_d8 & 1) == 0) goto LAB_003a061c;
  }
  else {
    fVar21 = *pfVar1;
    fVar17 = pfVar1[1];
    fVar19 = pfVar1[2];
    fVar12 = pfVar1[3];
    fVar14 = pfVar1[4];
    fVar16 = pfVar1[5];
    fVar9 = SQRT(param_1 * param_1 + 0.0);
    fVar15 = fVar14 - fVar17;
    fVar18 = fVar12 - fVar21;
    fVar20 = 1.0 / fVar9;
    if (fVar9 == 0.0) {
      fVar20 = fVar9;
    }
    fVar13 = fVar16 - fVar19;
    fVar10 = SQRT(fVar15 * fVar15 + fVar18 * fVar18 + fVar13 * fVar13);
    fVar11 = fVar20 * -param_1 * param_2;
    fVar9 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar9 = fVar10;
    }
    fVar10 = -(fVar20 * -param_1 * param_2);
    if (0.0 <= fVar11) {
      fVar10 = fVar11;
    }
    local_d8 = (void *)0x0;
    local_d0 = (void *)0x0;
    local_c8 = (void *)0x0;
    local_f0 = (char *)0x0;
    local_e8 = (char *)0x0;
    local_e0 = 0;
    local_108 = (void *)0x0;
    local_100 = (void *)0x0;
    local_f8 = 0;
    local_120 = (void *)0x0;
    local_118 = (void *)0x0;
    local_110 = 0;
    if ((param_8 & 1) != 0) {
      switch(param_7) {
      case 0:
        uStack_b8 = _UNK_0020eee8;
        local_c0 = _DAT_0020eee0;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = uVar5;
        local_c0 = uVar8;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 1:
        uStack_b8 = _UNK_0020eea8;
        local_c0 = _DAT_0020eea0;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = uVar4;
        local_c0 = uVar6;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 2:
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 3:
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 4:
        uStack_b8 = _UNK_0020eee8;
        local_c0 = _DAT_0020eee0;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = uVar5;
        local_c0 = uVar8;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      case 5:
        uStack_b8 = _UNK_0020eee8;
        local_c0 = _DAT_0020eee0;
        FUN_002e6cf8(&local_d8,&local_c0,&local_b0);
        uStack_b8 = uVar5;
        local_c0 = uVar8;
        FUN_002e6cf8(&local_f0,&local_c0,&local_b0);
        uStack_b8 = 0x3fc90fdb3fc90fdb;
        local_c0 = 0x3fc90fdb3fc90fdb;
        FUN_002e6cf8(&local_108,&local_c0,&local_b0);
        local_c0 = 0;
        uStack_b8 = 0;
        FUN_002e6cf8(&local_120,&local_c0,&local_b0);
        break;
      default:
        local_130 = 
        "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectVerticalOutlineMesh(const std::vector<Vector3f> &, const float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, GuardianSurfaceHelper::SurfaceMarkerFace, bool, float)"
        ;
        uStack_128 = 0x109;
        auVar22 = FUN_002e2f90(&local_130);
        uVar6 = auVar22._8_8_;
        if (0xffffffffffffffef < uVar6) {
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (uVar6 < 0x17) {
          pvVar7 = (void *)((ulong)&local_c0 | 1);
          local_c0 = CONCAT71(local_c0._1_7_,(char)(auVar22._8_4_ << 1));
          if (uVar6 != 0) goto LAB_003a02f0;
        }
        else {
          uVar8 = uVar6 + 0x10 & 0xfffffffffffffff0;
          pvVar7 = operator_new(uVar8);
          local_c0 = uVar8 | 1;
          uStack_b8 = uVar6;
          local_b0 = pvVar7;
LAB_003a02f0:
          memcpy(pvVar7,auVar22._0_8_,uVar6);
        }
        *(undefined1 *)((long)pvVar7 + uVar6) = 0;
        pvVar7 = (void *)((ulong)&local_c0 | 1);
        if ((local_c0 & 1) != 0) {
          pvVar7 = local_b0;
        }
        FUN_002d140c(4,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                     ,"[%s] Unsupported Surface Face Type.",pvVar7);
        if ((local_c0 & 1) != 0) {
          operator_delete(local_b0);
        }
      }
    }
    iVar2 = *param_6;
    FUN_002ce2c4(&local_148,&DAT_0052fbd0);
    FUN_0037d280(&local_160,&local_f0);
    fVar20 = fVar20 * 0.0 * param_2;
    FUN_0039e4d4(fVar21 - fVar20,fVar17 - fVar10,fVar19 - fVar20,fVar12 - fVar20,fVar14 - fVar10,
                 fVar16 - fVar20,iVar2,param_4,param_5,&local_148,&local_160);
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    iVar2 = *param_6;
    FUN_002ce2c4(&local_178,&DAT_0052fbd0);
    FUN_0037d280(&local_190,&local_108);
    fVar21 = fVar21 + 0.0;
    fVar17 = fVar17 - param_1;
    fVar19 = fVar19 + 0.0;
    fVar18 = fVar18 * fVar9 * param_2;
    fVar20 = fVar15 * fVar9 * param_2;
    param_2 = fVar13 * fVar9 * param_2;
    FUN_0039e4d4(fVar21,fVar17,fVar19,fVar21 + fVar18,fVar17 + fVar20,fVar19 + param_2,iVar2 + 4,
                 param_4,param_5,&local_178,&local_190);
    if (local_190 != (void *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
    }
    if (local_178 != (void *)0x0) {
      local_170 = local_178;
      operator_delete(local_178);
    }
    iVar2 = *param_6;
    FUN_002ce2c4(&local_1a8,&DAT_0052fbd0);
    FUN_0037d280(&local_1c0,&local_120);
    fVar12 = fVar12 + 0.0;
    fVar14 = fVar14 - param_1;
    fVar16 = fVar16 + 0.0;
    FUN_0039e4d4(fVar12 - fVar18,fVar14 - fVar20,fVar16 - param_2,fVar12,fVar14,fVar16,iVar2 + 8,
                 param_4,param_5,&local_1a8,&local_1c0);
    if (local_1c0 != (void *)0x0) {
      local_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
    }
    iVar2 = *param_6;
    FUN_002ce2c4(&local_1d8,&DAT_0052fbd0);
    FUN_0037d280(&local_1f0,&local_d8);
    FUN_0039e4d4(fVar21,fVar17,fVar19,fVar12,fVar14,fVar16,iVar2 + 0xc,param_4,param_5,&local_1d8,
                 &local_1f0);
    if (local_1f0 != (void *)0x0) {
      local_1e8 = local_1f0;
      operator_delete(local_1f0);
    }
    if (local_1d8 != (void *)0x0) {
      local_1d0 = local_1d8;
      operator_delete(local_1d8);
    }
    *param_6 = *param_6 + 0x10;
    if (local_120 != (void *)0x0) {
      local_118 = local_120;
      operator_delete(local_120);
    }
    if (local_108 != (void *)0x0) {
      local_100 = local_108;
      operator_delete(local_108);
    }
    if (local_f0 != (char *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    if (local_d8 == (void *)0x0) goto LAB_003a061c;
    local_d0 = local_d8;
    pvVar7 = local_d8;
  }
  operator_delete(pvVar7);
LAB_003a061c:
  if (*(long *)(lVar3 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

