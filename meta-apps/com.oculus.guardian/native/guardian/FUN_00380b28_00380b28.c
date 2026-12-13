// libguardian.so  00380b28  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
// refs "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoxOutlineMesh(const std::vector<Vector3f> &)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00380b28(long param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong __n;
  undefined8 in_x6;
  undefined8 in_x7;
  void *pvVar5;
  ulong uVar6;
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
  void *local_3b0;
  void *local_3a8;
  undefined1 auStack_398 [216];
  void *local_2c0;
  void *local_2b8;
  void *local_2a8;
  void *local_2a0;
  void *local_290;
  void *local_288;
  void *local_278;
  void *local_270;
  void *local_260;
  void *local_258;
  void *local_248;
  void *local_240;
  void *local_230;
  void *local_228;
  void *local_218;
  void *local_210;
  undefined8 *local_200;
  undefined8 *puStack_1f8;
  undefined8 *local_1f0;
  undefined8 *local_1e0;
  undefined8 *puStack_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a0;
  undefined8 *local_198;
  undefined8 *local_190;
  char *local_188;
  char *local_180;
  undefined8 local_178;
  ulong local_170;
  ulong local_168;
  void *local_160;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar15 = *pfVar1;
    fVar7 = pfVar1[1];
    fVar17 = pfVar1[2];
    fVar12 = pfVar1[3];
    fVar9 = pfVar1[4];
    fVar13 = pfVar1[5];
    fVar16 = fVar12 - fVar15;
    fVar14 = fVar13 - fVar17;
    fVar10 = fVar9;
    if (fVar9 <= fVar7) {
      fVar10 = fVar7;
      fVar7 = fVar9;
    }
    fVar8 = SQRT(fVar16 * fVar16 + 0.0 + fVar14 * fVar14);
    fVar9 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar9 = fVar8;
    }
    memset(&local_170,0,0xd8);
    uVar4 = _UNK_0020eee8;
    puVar3 = _DAT_0020eee0;
    local_180 = (char *)0x0;
    local_188 = (char *)0x0;
    local_178 = 0;
    puStack_1b8 = (undefined8 *)_UNK_0020eee8;
    local_1c0 = _DAT_0020eee0;
    local_1a0 = operator_new(0x10);
    local_198 = local_1a0 + 2;
    local_1a0[1] = puStack_1b8;
    *local_1a0 = local_1c0;
    puStack_1d8 = (undefined8 *)uVar4;
    local_1e0 = puVar3;
    local_190 = local_198;
    local_1c0 = operator_new(0x10);
    puStack_1b8 = local_1c0 + 2;
    local_1c0[1] = puStack_1d8;
    *local_1c0 = local_1e0;
    puStack_1f8 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_200 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_1b0 = puStack_1b8;
    local_1e0 = operator_new(0x10);
    puStack_1d8 = local_1e0 + 2;
    local_1e0[1] = puStack_1f8;
    *local_1e0 = local_200;
    local_98 = 0;
    uStack_90 = 0;
    local_1d0 = puStack_1d8;
    local_200 = operator_new(0x10);
    puStack_1f8 = local_200 + 2;
    local_200[1] = uStack_90;
    *local_200 = local_98;
    local_1f0 = puStack_1f8;
    FUN_002ce2c4(&local_218,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_230,&local_1a0);
    fVar22 = fVar15 + fVar16;
    fVar23 = fVar17 + fVar14;
    fVar8 = fVar16 * fVar9 * DAT_00233620;
    fVar21 = fVar9 * 0.0 * DAT_00233620;
    fVar19 = fVar14 * fVar9 * DAT_00233620;
    fVar20 = fVar15 + 0.0 + fVar8;
    fVar9 = fVar22 - fVar8;
    fVar11 = fVar17 + 0.0 + fVar19;
    fVar18 = fVar23 - fVar19;
    FUN_0037cc64(fVar20,fVar10 + DAT_002335dc + fVar21,fVar11,(fVar22 + 0.0) - fVar8,
                 (fVar10 + 0.0 + DAT_002335dc) - fVar21,(fVar23 + 0.0) - fVar19,uVar4,0,&local_170,
                 &local_188,&local_218,&local_230,in_x6,in_x7,fVar9,fVar18,fVar15 + fVar8,
                 fVar17 + fVar19,fVar18,fVar9,fVar10 + 0.0);
    if (local_230 != (void *)0x0) {
      local_228 = local_230;
      operator_delete(local_230);
    }
    if (local_218 != (void *)0x0) {
      local_210 = local_218;
      operator_delete(local_218);
    }
    FUN_002ce2c4(&local_248,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_260,&local_1e0);
    fVar10 = fVar10 + (fVar7 - fVar10);
    FUN_0037cc64(fVar15 + 0.0,fVar10,fVar17 + 0.0,fVar20,fVar10 + fVar21,fVar11,uVar4,4,&local_170,
                 &local_188,&local_248,&local_260,in_x6,in_x7,fVar15 + fVar8,fVar17 + fVar19,fVar15,
                 fVar17);
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
    }
    FUN_002ce2c4(&local_278,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_290,&local_200);
    fVar10 = fVar12 - fVar8;
    fVar15 = fVar13 - fVar19;
    FUN_0037cc64(fVar10,fVar7 - fVar21,fVar15,uVar4,8,&local_170,&local_188,&local_278,&local_290,
                 in_x6,in_x7,fVar22,fVar23,fVar9,fVar18);
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
    }
    FUN_002ce2c4(&local_2a8,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_2c0,&local_1c0);
    fVar8 = (fVar12 - fVar16) + fVar8;
    fVar19 = (fVar13 - fVar14) + fVar19;
    FUN_0037cc64(fVar8,fVar7 + fVar21,fVar19,fVar10,fVar7 - fVar21,fVar15,uVar4,0xc,&local_170,
                 &local_188,&local_2a8,&local_2c0,in_x6,in_x7,fVar10,fVar15,fVar8,fVar19);
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
    }
    FUN_002cdd70(auStack_398,&local_170);
    FUN_002cdef8(&local_3b0,&local_188);
    FUN_002cdc94(param_1 + 8,auStack_398,&local_3b0,4);
    if (local_3b0 != (void *)0x0) {
      local_3a8 = local_3b0;
      operator_delete(local_3b0);
    }
    FUN_002cdfb4(auStack_398);
    if (local_200 != (undefined8 *)0x0) {
      puStack_1f8 = local_200;
      operator_delete(local_200);
    }
    if (local_1e0 != (undefined8 *)0x0) {
      puStack_1d8 = local_1e0;
      operator_delete(local_1e0);
    }
    if (local_1c0 != (undefined8 *)0x0) {
      puStack_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a0 != (undefined8 *)0x0) {
      local_198 = local_1a0;
      operator_delete(local_1a0);
    }
    if (local_188 != (char *)0x0) {
      local_180 = local_188;
      operator_delete(local_188);
    }
    FUN_002cdfb4(&local_170);
    goto LAB_003810c8;
  }
  local_188 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoxOutlineMesh(const std::vector<Vector3f> &)"
  ;
  local_180 = (char *)0x68;
  auVar24 = FUN_002e2f90(&local_188);
  __n = auVar24._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_170 | 1);
    local_170 = CONCAT71(local_170._1_7_,(char)(auVar24._8_4_ << 1));
    if (__n != 0) goto LAB_00381074;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_170 = uVar6 | 1;
    local_168 = __n;
    local_160 = pvVar5;
LAB_00381074:
    memcpy(pvVar5,auVar24._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pvVar5 = (void *)((ulong)&local_170 | 1);
  if ((local_170 & 1) != 0) {
    pvVar5 = local_160;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar5);
  if ((local_170 & 1) != 0) {
    operator_delete(local_160);
  }
LAB_003810c8:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

