// libguardian.so  0037d2f8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
// refs "void OVR::Guardian::GuardianSurfaceComponent::BuildHorizontalBoundingBoxTopMesh(const std::vector<Vector3f> &, const float, OVR::Guardian::GuardianSurfaceRoundedCornerHelper &)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0037d2f8(long param_1,long *param_2,long param_3)

{
  float *pfVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  ulong __n;
  undefined8 extraout_x1;
  undefined8 in_x7;
  void *pvVar5;
  ulong uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  void *local_2e8;
  void *local_2e0;
  undefined1 auStack_2d0 [216];
  void *local_1f8;
  void *local_1f0;
  void *local_1e0;
  void *local_1d8;
  undefined8 *local_1c8;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  void *local_1b0;
  void *local_1a8;
  undefined8 local_1a0;
  ulong local_198;
  ulong local_190;
  void *local_188;
  char *local_c0;
  undefined8 uStack_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar18 = *pfVar1;
    fVar17 = pfVar1[1];
    pcVar3 = *(char **)pfVar1;
    fVar15 = pfVar1[2];
    fVar19 = pfVar1[3];
    uVar4 = *(undefined8 *)(pfVar1 + 2);
    fVar16 = pfVar1[4];
    fVar14 = pfVar1[5];
    fVar9 = fVar16 - fVar17;
    fVar12 = fVar14 - fVar15;
    fVar10 = fVar9;
    fVar13 = fVar12;
    fVar7 = (float)FUN_00382984();
    memset(&local_198,0,0xd8);
    local_1b0 = (void *)0x0;
    local_1a8 = (void *)0x0;
    local_1a0 = 0;
    uStack_b8 = _UNK_0020eee8;
    local_c0 = _DAT_0020eee0;
    local_1c8 = operator_new(0x10);
    local_1c0 = local_1c8 + 2;
    local_1c8[1] = uStack_b8;
    *local_1c8 = local_c0;
    puStack_1b8 = local_1c0;
    if (*(char *)(param_3 + 0xc0) == '\0') {
      fVar9 = SQRT(fVar9 * fVar9 + (fVar19 - fVar18) * (fVar19 - fVar18) + fVar12 * fVar12) * 0.5;
      uVar8 = NEON_fminnm(fVar9,DAT_002335bc);
      uVar11 = NEON_fminnm(fVar9 + DAT_002335dc,DAT_00233604);
      local_c0 = pcVar3;
      uStack_b8 = uVar4;
      local_b0 = fVar16;
      fStack_ac = fVar14;
      local_a8 = fVar19 + fVar7;
      fStack_a4 = fVar16 + fVar10;
      local_a0 = fVar14 + fVar13;
      fStack_9c = fVar18 + fVar7;
      local_98 = fVar17 + fVar10;
      fStack_94 = fVar15 + fVar13;
      FUN_0039dbf8(uVar8,uVar11,param_3,&local_c0,10);
    }
    FUN_002ce2c4(&local_1e0,&DAT_0052ee20);
    FUN_0037d280(&local_1f8,&local_1c8);
    FUN_0037b6f0(fVar18,fVar17,fVar15,fVar19,fVar16,fVar14,param_1,extraout_x1,&local_198,&local_1b0
                 ,&local_1e0,&local_1f8,param_3,in_x7,fVar19 + fVar7,fVar14 + fVar13,fVar18 + fVar7,
                 fVar15 + fVar13,0x3cf5c28f);
    if (local_1f8 != (void *)0x0) {
      local_1f0 = local_1f8;
      operator_delete(local_1f8);
    }
    if (local_1e0 != (void *)0x0) {
      local_1d8 = local_1e0;
      operator_delete(local_1e0);
    }
    FUN_002cdd70(auStack_2d0,&local_198);
    FUN_002cdef8(&local_2e8,&local_1b0);
    FUN_002cdc94(param_1 + 8,auStack_2d0,&local_2e8,4);
    if (local_2e8 != (void *)0x0) {
      local_2e0 = local_2e8;
      operator_delete(local_2e8);
    }
    FUN_002cdfb4(auStack_2d0);
    if (local_1c8 != (undefined8 *)0x0) {
      local_1c0 = local_1c8;
      operator_delete(local_1c8);
    }
    if (local_1b0 != (void *)0x0) {
      local_1a8 = local_1b0;
      operator_delete(local_1b0);
    }
    FUN_002cdfb4(&local_198);
    goto LAB_0037d640;
  }
  local_c0 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildHorizontalBoundingBoxTopMesh(const std::vector<Vector3f> &, const float, OVR::Guardian::GuardianSurfaceRoundedCornerHelper &)"
  ;
  uStack_b8 = 0xb0;
  auVar20 = FUN_002e2f90(&local_c0);
  __n = auVar20._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_198 | 1);
    local_198 = CONCAT71(local_198._1_7_,(char)(auVar20._8_4_ << 1));
    if (__n != 0) goto LAB_0037d5ec;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_198 = uVar6 | 1;
    local_190 = __n;
    local_188 = pvVar5;
LAB_0037d5ec:
    memcpy(pvVar5,auVar20._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pvVar5 = (void *)((ulong)&local_198 | 1);
  if ((local_198 & 1) != 0) {
    pvVar5 = local_188;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar5);
  if ((local_198 & 1) != 0) {
    operator_delete(local_188);
  }
LAB_0037d640:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

