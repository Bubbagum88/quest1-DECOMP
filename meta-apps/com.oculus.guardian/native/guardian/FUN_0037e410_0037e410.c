// libguardian.so  0037e410  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
// refs "void OVR::Guardian::GuardianSurfaceComponent::BuildHorizontalBoxOutlineMesh(const std::vector<Vector3f> &, const float, OVR::Guardian::GuardianSurfaceRoundedCornerHelper &)"

void FUN_0037e410(undefined8 param_1,long param_2,long *param_3,long param_4)

{
  float *pfVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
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
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  void *local_470;
  void *local_468;
  undefined1 auStack_458 [216];
  void *local_380;
  void *local_378;
  void *local_368;
  void *local_360;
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
  undefined8 *local_230;
  undefined8 *puStack_228;
  undefined8 *local_220;
  undefined8 *local_218;
  undefined8 *local_210;
  undefined8 *local_208;
  char *local_200;
  char *local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  undefined8 local_1d0;
  undefined8 local_1c8;
  float local_1c0;
  float local_1bc;
  void *local_1b8;
  void *pvStack_1b0;
  float local_1a0;
  float local_19c;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 *local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 *local_168;
  ulong local_160;
  ulong local_158;
  void *local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  pfVar1 = (float *)*param_3;
  if (1 < (ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar38 = *pfVar1;
    fVar29 = pfVar1[1];
    uVar5 = *(ulong *)pfVar1;
    fVar30 = pfVar1[4];
    fVar33 = pfVar1[5];
    pvVar6 = *(void **)(pfVar1 + 4);
    fVar18 = pfVar1[2];
    fVar27 = pfVar1[3];
    uVar7 = *(ulong *)(pfVar1 + 2);
    fVar36 = fVar30 - fVar29;
    fVar35 = fVar27 - fVar38;
    fVar37 = fVar33 - fVar18;
    fVar19 = SQRT(fVar36 * fVar36 + fVar35 * fVar35 + fVar37 * fVar37);
    fVar25 = 1.0 / fVar19;
    if (fVar19 == 0.0) {
      fVar25 = fVar19;
    }
    fVar15 = (float)NEON_fminnm(fVar19 * 0.5,DAT_002335bc);
    fVar20 = fVar35 * fVar25;
    fVar23 = fVar37 * fVar25;
    fVar16 = fVar36 * fVar25 * 0.0;
    fVar21 = fVar23 * 0.0 - fVar20 * 0.0;
    fVar24 = fVar23 + fVar16;
    fVar16 = -(fVar35 * fVar25) - fVar16;
    fVar8 = SQRT(fVar21 * fVar21 + fVar24 * fVar24 + fVar16 * fVar16);
    fVar21 = 1.0 / fVar8;
    if (fVar8 == 0.0) {
      fVar21 = fVar8;
    }
    fVar12 = fVar36;
    fVar17 = fVar37;
    fVar9 = (float)FUN_00382984(fVar35,fVar36,fVar37,param_1);
    fVar26 = fVar27 + fVar9;
    fVar10 = fVar33 + fVar17;
    fVar31 = fVar38 + fVar9;
    fVar28 = fVar29 + fVar12;
    fVar11 = SQRT(fVar12 * fVar12 + fVar9 * fVar9 + fVar17 * fVar17);
    fVar34 = fVar18 + fVar17;
    fVar8 = 1.0 / fVar11;
    if (fVar11 == 0.0) {
      fVar8 = fVar11;
    }
    if (*(char *)(param_4 + 0xc0) == '\0') {
      uVar13 = NEON_fminnm(fVar19 * 0.5 + DAT_002335dc,DAT_00233604);
      local_160 = uVar5;
      local_158 = uVar7;
      local_150 = pvVar6;
      local_148 = fVar26;
      local_144 = fVar30 + fVar12;
      local_140 = fVar10;
      local_13c = fVar31;
      local_138 = fVar28;
      local_134 = fVar34;
      FUN_0039dbf8(fVar15,uVar13,param_4,&local_160,10);
    }
    fVar22 = fVar36 * (fVar34 - fVar18) - fVar37 * (fVar28 - fVar29);
    fVar37 = fVar37 * (fVar31 - fVar38) - fVar35 * (fVar34 - fVar18);
    fVar14 = fVar35 * (fVar28 - fVar29) - fVar36 * (fVar31 - fVar38);
    fVar11 = SQRT(fVar37 * fVar37 + fVar22 * fVar22 + fVar14 * fVar14);
    fVar35 = 1.0 / fVar11;
    if (fVar11 == 0.0) {
      fVar35 = fVar11;
    }
    memset(&local_160,0,0xd8);
    fVar32 = (float)((double)(fVar15 / fVar19) * DAT_0020f918);
    fVar11 = (float)(DAT_0020f918 - (double)fVar32);
    local_1f8 = (char *)0x0;
    local_200 = (char *)0x0;
    local_1f0 = 0;
    local_178 = (undefined8 *)CONCAT44(fVar32,fVar11);
    uStack_170 = (undefined8 *)CONCAT44(fVar11,fVar32);
    local_218 = operator_new(0x10);
    local_210 = local_218 + 2;
    local_190 = (undefined8 *)CONCAT44(fVar32,fVar11);
    local_218[1] = uStack_170;
    *local_218 = local_178;
    uStack_188 = (undefined8 *)CONCAT44(fVar11,fVar32);
    local_208 = local_210;
    local_178 = operator_new(0x10);
    uStack_170 = local_178 + 2;
    local_178[1] = uStack_188;
    *local_178 = local_190;
    puStack_228 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_230 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_168 = uStack_170;
    local_190 = operator_new(0x10);
    uStack_188 = local_190 + 2;
    local_190[1] = puStack_228;
    *local_190 = local_230;
    pvStack_1b0 = (void *)0x0;
    local_1b8 = (void *)0x0;
    local_180 = uStack_188;
    local_230 = operator_new(0x10);
    puStack_228 = local_230 + 2;
    local_230[1] = pvStack_1b0;
    *local_230 = local_1b8;
    local_220 = puStack_228;
    FUN_002ce2c4(&local_248,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_260,&local_218);
    fVar19 = DAT_00233620;
    fVar39 = fVar15 * fVar36 * fVar25;
    fVar25 = fVar24 * fVar21 * DAT_00233620;
    fVar36 = fVar16 * fVar21 * DAT_00233620;
    fVar21 = fVar15 * fVar20;
    fVar16 = fVar15 * fVar23;
    FUN_0037cc64(uVar4,0,&local_160,&local_200,&local_248,&local_260);
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
    }
    FUN_002ce2c4(&local_278,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_290,&local_190);
    fVar9 = fVar15 * fVar9 * fVar8;
    fVar24 = fVar15 * fVar17 * fVar8;
    fVar20 = fVar20 * fVar19;
    fVar23 = fVar23 * fVar19;
    fVar15 = fVar15 * fVar12 * fVar8;
    fVar19 = fVar38 + fVar20 + fVar9;
    FUN_0037cc64(fVar38 + fVar9,fVar29 + fVar15,fVar18 + fVar24,fVar19,uVar4,4,&local_160,&local_200
                 ,&local_278,&local_290);
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
    }
    FUN_002ce2c4(&local_2a8,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_2c0,&local_230);
    FUN_0037cc64(uVar4,8,&local_160,&local_200,&local_2a8,&local_2c0);
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
    }
    FUN_002ce2c4(&local_2d8,&DAT_0052ee20);
    uVar4 = FUN_0037d280(&local_2f0,&local_178);
    FUN_0037cc64(uVar4,0xc,&local_160,&local_200,&local_2d8,&local_2f0);
    if (local_2f0 != (void *)0x0) {
      local_2e8 = local_2f0;
      operator_delete(local_2f0);
    }
    if (local_2d8 != (void *)0x0) {
      local_2d0 = local_2d8;
      operator_delete(local_2d8);
    }
    local_198 = 0x3fc90fdb3fc90fdb;
    local_1a0 = fVar11;
    local_19c = fVar11;
    FUN_002ce2c4(&local_308,&DAT_0052ee20);
    FUN_002ce240(&local_1b8,param_4);
    FUN_002ce240(&local_320,param_4 + 0x60);
    cVar2 = *(char *)(param_4 + 0xc1);
    uVar4 = FUN_0037d280(&local_338,param_4 + 200);
    fVar22 = fVar22 * fVar35;
    fVar37 = fVar37 * fVar35;
    fVar14 = fVar14 * fVar35;
    FUN_0037dbb4(fVar22,fVar37,fVar14,fVar38 + fVar21,fVar29 + fVar39,fVar18 + fVar16,uVar4,0x10,
                 &local_160,&local_200,&local_308,&local_1a0,&local_1b8,&local_320,
                 fVar21 + fVar38 + fVar25,fVar16 + fVar18 + fVar36,fVar19,fVar18 + fVar23 + fVar24,
                 fVar38 + fVar9,fVar18 + fVar24,cVar2 != '\0',&local_338);
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_308 != (void *)0x0) {
      local_300 = local_308;
      operator_delete(local_308);
    }
    local_1c8 = 0;
    local_1c0 = fVar32;
    local_1bc = fVar32;
    FUN_002ce2c4(&local_350,&DAT_0052ee20);
    FUN_002ce240(&local_1b8,param_4 + 0x18);
    FUN_002ce240(&local_320,param_4 + 0x78);
    cVar2 = *(char *)(param_4 + 0xc2);
    uVar4 = FUN_0037d280(&local_338,param_4 + 0xe0);
    FUN_0037dbb4(fVar22,fVar37,fVar14,fVar27 + fVar9,fVar30 + fVar15,fVar33 + fVar24,uVar4,0x28,
                 &local_160,&local_200,&local_350,&local_1c8,&local_1b8,&local_320,
                 (fVar27 - fVar20) + fVar9,(fVar33 - fVar23) + fVar24,(fVar27 + fVar25) - fVar21,
                 (fVar33 + fVar36) - fVar16,fVar27 - fVar21,fVar33 - fVar16,cVar2 != '\0',&local_338
                );
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_350 != (void *)0x0) {
      local_348 = local_350;
      operator_delete(local_350);
    }
    local_1d0 = 0;
    local_1d8 = fVar32;
    local_1d4 = fVar32;
    FUN_002ce2c4(&local_368,&DAT_0052ee20);
    FUN_002ce240(&local_1b8,param_4 + 0x30);
    FUN_002ce240(&local_320,param_4 + 0x90);
    cVar2 = *(char *)(param_4 + 0xc3);
    uVar4 = FUN_0037d280(&local_338,param_4 + 0xf8);
    FUN_0037dbb4(fVar22,fVar37,fVar14,fVar26 - fVar21,(fVar30 + fVar12) - fVar39,fVar10 - fVar16,
                 uVar4,0x40,&local_160,&local_200,&local_368,&local_1d8,&local_1b8,&local_320,
                 (fVar26 - fVar25) - fVar21,(fVar10 - fVar36) - fVar16,(fVar26 - fVar20) - fVar9,
                 (fVar10 - fVar23) - fVar24,fVar26 - fVar9,fVar10 - fVar24,cVar2 != '\0',&local_338)
    ;
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_368 != (void *)0x0) {
      local_360 = local_368;
      operator_delete(local_368);
    }
    local_1e8 = 0x3fc90fdb3fc90fdb;
    local_1e0 = fVar11;
    local_1dc = fVar11;
    FUN_002ce2c4(&local_380,&DAT_0052ee20);
    FUN_002ce240(&local_1b8,param_4 + 0x48);
    FUN_002ce240(&local_320,param_4 + 0xa8);
    cVar2 = *(char *)(param_4 + 0xc4);
    uVar4 = FUN_0037d280(&local_338,param_4 + 0x110);
    FUN_0037dbb4(fVar22,fVar37,fVar14,fVar31 - fVar9,fVar28 - fVar15,fVar34 - fVar24,uVar4,0x58,
                 &local_160,&local_200,&local_380,&local_1e8,&local_1b8,&local_320,
                 (fVar31 + fVar20) - fVar9,(fVar34 + fVar23) - fVar24,fVar21 + (fVar31 - fVar25),
                 fVar16 + (fVar34 - fVar36),fVar31 + fVar21,fVar34 + fVar16,cVar2 != '\0',&local_338
                );
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_380 != (void *)0x0) {
      local_378 = local_380;
      operator_delete(local_380);
    }
    FUN_002cdd70(auStack_458,&local_160);
    FUN_002cdef8(&local_470,&local_200);
    FUN_002cdc94(param_2 + 8,auStack_458,&local_470,4);
    if (local_470 != (void *)0x0) {
      local_468 = local_470;
      operator_delete(local_470);
    }
    FUN_002cdfb4(auStack_458);
    if (local_230 != (undefined8 *)0x0) {
      puStack_228 = local_230;
      operator_delete(local_230);
    }
    if (local_190 != (undefined8 *)0x0) {
      uStack_188 = local_190;
      operator_delete(local_190);
    }
    if (local_178 != (undefined8 *)0x0) {
      uStack_170 = local_178;
      operator_delete(local_178);
    }
    if (local_218 != (undefined8 *)0x0) {
      local_210 = local_218;
      operator_delete(local_218);
    }
    if (local_200 != (char *)0x0) {
      local_1f8 = local_200;
      operator_delete(local_200);
    }
    FUN_002cdfb4(&local_160);
    goto LAB_0037f134;
  }
  local_200 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildHorizontalBoxOutlineMesh(const std::vector<Vector3f> &, const float, OVR::Guardian::GuardianSurfaceRoundedCornerHelper &)"
  ;
  local_1f8 = (char *)0xac;
  auVar40 = FUN_002e2f90(&local_200);
  uVar5 = auVar40._8_8_;
  if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 0x17) {
    pvVar6 = (void *)((ulong)&local_160 | 1);
    local_160 = CONCAT71(local_160._1_7_,(char)(auVar40._8_4_ << 1));
    if (uVar5 != 0) goto LAB_0037f0e0;
  }
  else {
    uVar7 = uVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_160 = uVar7 | 1;
    local_158 = uVar5;
    local_150 = pvVar6;
LAB_0037f0e0:
    memcpy(pvVar6,auVar40._0_8_,uVar5);
  }
  *(undefined1 *)((long)pvVar6 + uVar5) = 0;
  pvVar6 = (void *)((ulong)&local_160 | 1);
  if ((local_160 & 1) != 0) {
    pvVar6 = local_150;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar6);
  if ((local_160 & 1) != 0) {
    operator_delete(local_150);
  }
LAB_0037f134:
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

