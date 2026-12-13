// libguardian.so  003801c8  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
// refs "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoundingBoxMesh(const std::vector<Vector3f> &)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003801c8(long param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  ulong __n;
  undefined8 in_x6;
  undefined8 in_x7;
  void *pvVar4;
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
  float fVar24;
  undefined1 auVar25 [16];
  void *local_440;
  void *local_438;
  undefined1 auStack_428 [216];
  void *local_350;
  void *local_348;
  void *local_338;
  void *local_330;
  void *local_320;
  void *local_318;
  void *local_308;
  void *local_300;
  void *local_2f0;
  void *local_2e8;
  void *local_2d8;
  void *local_2d0;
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
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 *local_220;
  undefined8 *puStack_218;
  undefined8 *local_210;
  undefined8 *local_200;
  undefined8 *puStack_1f8;
  undefined8 *local_1f0;
  undefined8 *local_1e0;
  undefined8 *puStack_1d8;
  undefined8 *local_1d0;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 *local_198;
  char *local_190;
  char *local_188;
  undefined8 local_180;
  ulong local_178;
  ulong local_170;
  void *local_168;
  undefined8 *local_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar12 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar10 = pfVar1[4];
    fVar16 = pfVar1[5];
    fVar14 = pfVar1[2];
    fVar15 = pfVar1[3];
    fVar19 = fVar15 - fVar12;
    fVar7 = fVar10;
    if (fVar10 <= fVar6) {
      fVar7 = fVar6;
      fVar6 = fVar10;
    }
    fVar20 = fVar16 - fVar14;
    fVar8 = SQRT(fVar19 * fVar19 + 0.0 + fVar20 * fVar20);
    fVar10 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar10 = fVar8;
    }
    memset(&local_178,0,0xd8);
    local_188 = (char *)0x0;
    local_190 = (char *)0x0;
    local_180 = 0;
    puStack_1b8 = (undefined8 *)_UNK_0020f6c8;
    local_1c0 = _DAT_0020f6c0;
    local_1a8 = operator_new(0x10);
    puStack_1d8 = (undefined8 *)_UNK_0020eea8;
    local_1e0 = _DAT_0020eea0;
    local_1a0 = local_1a8 + 2;
    local_1a8[1] = puStack_1b8;
    *local_1a8 = local_1c0;
    local_198 = local_1a0;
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
    local_a0 = (undefined8 *)0x0;
    puStack_98 = (undefined8 *)0x0;
    local_1d0 = puStack_1d8;
    local_200 = operator_new(0x10);
    puStack_218 = (undefined8 *)_UNK_0020eee8;
    local_220 = _DAT_0020eee0;
    puStack_1f8 = local_200 + 2;
    local_200[1] = puStack_98;
    *local_200 = local_a0;
    local_1f0 = puStack_1f8;
    local_a0 = operator_new(0x10);
    uStack_228 = _UNK_0020ef98;
    local_230 = _DAT_0020ef90;
    puStack_98 = local_a0 + 2;
    local_a0[1] = puStack_218;
    *local_a0 = local_220;
    puStack_90 = puStack_98;
    local_220 = operator_new(0x10);
    puStack_218 = local_220 + 2;
    local_220[1] = uStack_228;
    *local_220 = local_230;
    local_210 = puStack_218;
    FUN_002ce2c4(&local_248,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_260,&local_1a8);
    fVar8 = fVar12 + fVar19;
    fVar24 = fVar14 + fVar20;
    FUN_0037cc64(uVar3,0,&local_178,&local_190,&local_248,&local_260,in_x6,in_x7,fVar15,fVar16,fVar8
                 ,fVar24);
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
    }
    FUN_002ce2c4(&local_278,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_290,&local_1c0);
    fVar9 = fVar10 * 0.0 * 0.0;
    fVar11 = (fVar20 * fVar10 + fVar9) * DAT_00233588;
    fVar9 = (-(fVar19 * fVar10) - fVar9) * DAT_00233588;
    fVar10 = (fVar20 * fVar10 * 0.0 - fVar19 * fVar10 * 0.0) * DAT_00233588;
    fVar18 = fVar15 + fVar11;
    fVar21 = fVar16 + fVar9;
    fVar22 = fVar8 + fVar11;
    fVar23 = fVar24 + fVar9;
    fVar11 = fVar12 + fVar11;
    fVar13 = fVar18 - fVar19;
    fVar9 = fVar14 + fVar9;
    fVar17 = fVar6 + fVar10;
    FUN_0037cc64(fVar18,fVar17,fVar21,fVar13,fVar17,uVar3,4,&local_178,&local_190,&local_278,
                 &local_290,in_x6,in_x7,fVar11,fVar9,fVar22,fVar23);
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
    }
    FUN_002ce2c4(&local_2a8,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_2c0,&local_a0);
    FUN_0037cc64(fVar12,fVar7,fVar14,fVar8,fVar7 + 0.0,fVar24,uVar3,8,&local_178,&local_190,
                 &local_2a8,&local_2c0,in_x6,in_x7,fVar22,fVar23,fVar11,fVar9);
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
    }
    FUN_002ce2c4(&local_2d8,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_2f0,&local_220);
    FUN_0037cc64(fVar18,fVar17,fVar21,fVar15,fVar6,fVar16,uVar3,0xc,&local_178,&local_190,&local_2d8
                 ,&local_2f0,in_x6,in_x7,fVar15 - fVar19,fVar16 - fVar20,fVar13,fVar21 - fVar20);
    if (local_2f0 != (void *)0x0) {
      local_2e8 = local_2f0;
      operator_delete(local_2f0);
    }
    if (local_2d8 != (void *)0x0) {
      local_2d0 = local_2d8;
      operator_delete(local_2d8);
    }
    FUN_002ce2c4(&local_308,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_320,&local_200);
    FUN_0037cc64(fVar18,fVar17,fVar21,fVar22,fVar7 + 0.0 + fVar10,fVar23,uVar3,0x10,&local_178,
                 &local_190,&local_308,&local_320,in_x6,in_x7,fVar8,fVar24,fVar15,fVar16);
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_308 != (void *)0x0) {
      local_300 = local_308;
      operator_delete(local_308);
    }
    FUN_002ce2c4(&local_338,&DAT_0052ee20);
    uVar3 = FUN_0037d280(&local_350,&local_1e0);
    FUN_0037cc64(fVar12,fVar7,fVar14,fVar11,fVar7 + fVar10,fVar9,uVar3,0x14,&local_178,&local_190,
                 &local_338,&local_350,in_x6,in_x7,fVar13,fVar21 - fVar20,fVar15 - fVar19,
                 fVar16 - fVar20);
    if (local_350 != (void *)0x0) {
      local_348 = local_350;
      operator_delete(local_350);
    }
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    FUN_002cdd70(auStack_428,&local_178);
    FUN_002cdef8(&local_440,&local_190);
    FUN_002cdc94(param_1 + 8,auStack_428,&local_440,4);
    if (local_440 != (void *)0x0) {
      local_438 = local_440;
      operator_delete(local_440);
    }
    FUN_002cdfb4(auStack_428);
    if (local_220 != (undefined8 *)0x0) {
      puStack_218 = local_220;
      operator_delete(local_220);
    }
    if (local_a0 != (undefined8 *)0x0) {
      puStack_98 = local_a0;
      operator_delete(local_a0);
    }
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
    if (local_1a8 != (undefined8 *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
    }
    if (local_190 != (char *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
    }
    FUN_002cdfb4(&local_178);
    goto LAB_003808c8;
  }
  local_190 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoundingBoxMesh(const std::vector<Vector3f> &)"
  ;
  local_188 = (char *)0x69;
  auVar25 = FUN_002e2f90(&local_190);
  __n = auVar25._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_178 | 1);
    local_178 = CONCAT71(local_178._1_7_,(char)(auVar25._8_4_ << 1));
    if (__n != 0) goto LAB_00380874;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_178 = uVar5 | 1;
    local_170 = __n;
    local_168 = pvVar4;
LAB_00380874:
    memcpy(pvVar4,auVar25._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_178 | 1);
  if ((local_178 & 1) != 0) {
    pvVar4 = local_168;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar4);
  if ((local_178 & 1) != 0) {
    operator_delete(local_168);
  }
LAB_003808c8:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

