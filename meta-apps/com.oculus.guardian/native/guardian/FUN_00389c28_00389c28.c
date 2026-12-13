// libguardian.so  00389c28  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceHelper::BuildSurfaceBoundsPolygon(const std::vector<Vector3f> &, std::vector<Vector2f> &, std::vector<Vector3f> &, std::vector<Vector3f> &, gssdk::GuardianSur..."

void FUN_00389c28(float param_1,float param_2,long *param_3,undefined8 *param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined4 param_7)

{
  float *pfVar1;
  long lVar2;
  ulong *puVar3;
  long lVar4;
  ulong __n;
  undefined8 *puVar5;
  undefined8 *puVar6;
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
  float fVar22;
  undefined1 auVar23 [16];
  float local_190;
  float fStack_18c;
  undefined4 local_188;
  float fStack_184;
  float local_180;
  undefined4 local_178;
  float fStack_174;
  float local_170;
  undefined4 local_168;
  float fStack_164;
  float local_160;
  undefined4 local_158;
  float fStack_154;
  float local_150;
  float local_148;
  float fStack_144;
  float local_140;
  float local_138;
  float fStack_134;
  float local_130;
  float local_128;
  float fStack_124;
  float local_120;
  float local_118;
  float fStack_114;
  float local_110;
  float local_108;
  float fStack_104;
  float local_100;
  float local_f8;
  float fStack_f4;
  float local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  ulong local_d0;
  void *local_c8;
  float local_a8;
  float fStack_a4;
  float local_a0;
  long local_98;
  
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,param_7);
  if ((char)local_d0 == '\0') goto LAB_0038a4c4;
  pfVar1 = (float *)*param_3;
  if (1 < (ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar17 = *pfVar1;
    fVar18 = pfVar1[2];
    fVar20 = pfVar1[3];
    fVar21 = pfVar1[5];
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,param_7);
    if (((int)local_d8 == 0) && (lVar2 = *param_3, param_3[1] - lVar2 == 0x30)) {
      fVar17 = *(float *)(lVar2 + 0xc);
      fVar18 = *(float *)(lVar2 + 0x14);
      fVar20 = *(float *)(lVar2 + 0x18);
      fVar21 = *(float *)(lVar2 + 0x20);
    }
    fVar9 = fVar20 - fVar17;
    fVar10 = param_2 - param_2;
    fVar12 = fVar21 - fVar18;
    fVar14 = SQRT(fVar9 * fVar9 + fVar10 * fVar10 + fVar12 * fVar12);
    fVar19 = 1.0 / fVar14;
    if (fVar14 == 0.0) {
      fVar19 = fVar14;
    }
    fVar10 = fVar10 * fVar19;
    fVar9 = fVar9 * fVar19;
    fVar12 = fVar12 * fVar19;
    fVar14 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar12 * fVar12);
    param_4[1] = *param_4;
    fVar19 = 1.0 / fVar14;
    if (fVar14 == 0.0) {
      fVar19 = fVar14;
    }
    fVar14 = fVar10 * fVar19 * 0.0;
    fVar11 = fVar12 * fVar19 * 0.0 - fVar9 * fVar19 * 0.0;
    param_5[1] = *param_5;
    fVar15 = fVar12 * fVar19 + fVar14;
    fVar14 = -(fVar9 * fVar19) - fVar14;
    fVar13 = SQRT(fVar11 * fVar11 + fVar15 * fVar15 + fVar14 * fVar14);
    param_6[1] = *param_6;
    fVar19 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar19 = fVar13;
    }
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,param_7);
    fVar16 = fStack_a4 * fVar15 * fVar19;
    fStack_154 = fStack_a4 * fVar11 * fVar19;
    fStack_a4 = fStack_a4 * fVar14 * fVar19;
    local_a0 = local_a0 + param_1;
    fVar13 = local_a0 * fVar15 * fVar19;
    fVar11 = local_a0 * fVar11 * fVar19;
    local_a0 = local_a0 * fVar14 * fVar19;
    fVar15 = param_2 - fVar10 * local_a8;
    param_2 = fVar10 * local_a8 + param_2;
    fVar18 = fVar18 - fVar12 * local_a8;
    fVar17 = fVar17 - fVar9 * local_a8;
    fVar22 = fVar17 + fVar16;
    fVar14 = param_2 + fStack_154;
    param_2 = param_2 + fVar11;
    fVar20 = fVar20 + fVar9 * local_a8;
    fVar16 = fVar20 + fVar16;
    fVar20 = fVar20 + fVar13;
    fVar17 = fVar17 + fVar13;
    fVar21 = fVar21 + fVar12 * local_a8;
    fStack_154 = fVar15 + fStack_154;
    fVar13 = fVar18 + fStack_a4;
    fVar12 = fVar21 + fStack_a4;
    fVar21 = fVar21 + local_a0;
    fVar15 = fVar15 + fVar11;
    fVar18 = fVar18 + local_a0;
    local_118 = (fVar22 + fVar16) * 0.5;
    fStack_114 = (fStack_154 + fVar14) * 0.5;
    local_128 = (fVar16 + fVar20) * 0.5;
    fStack_124 = (fVar14 + param_2) * 0.5;
    local_120 = (fVar12 + fVar21) * 0.5;
    local_138 = (fVar20 + fVar17) * 0.5;
    fStack_134 = (param_2 + fVar15) * 0.5;
    local_130 = (fVar21 + fVar18) * 0.5;
    local_148 = (fVar22 + fVar17) * 0.5;
    fStack_144 = (fStack_154 + fVar15) * 0.5;
    local_140 = (fVar13 + fVar18) * 0.5;
    local_110 = (fVar13 + fVar12) * 0.5;
    fVar19 = (fVar17 + fVar20 + fVar22 + fVar16) * 0.25;
    fVar9 = (fVar15 + param_2 + fStack_154 + fVar14) * 0.25;
    fVar10 = (fVar18 + fVar21 + fVar13 + fVar12) * 0.25;
    local_d8 = CONCAT44(fStack_154,fVar22);
    local_d0 = CONCAT44(local_d0._4_4_,fVar13);
    local_e8 = (char *)CONCAT44(fVar14,fVar16);
    local_e0 = CONCAT44(local_e0._4_4_,fVar12);
    local_108 = fVar17;
    fStack_104 = fVar15;
    local_100 = fVar18;
    local_f8 = fVar20;
    fStack_f4 = param_2;
    local_f0 = fVar21;
    local_150 = fVar13;
    local_158 = FUN_00389bd8();
    fStack_164 = fVar14;
    local_160 = fVar12;
    local_168 = FUN_00389bd8(fVar16,fVar14,fVar12,fVar19,fVar9,fVar10);
    fStack_174 = param_2;
    local_170 = fVar21;
    local_178 = FUN_00389bd8(fVar20,param_2,fVar21,fVar19,fVar9,fVar10);
    fStack_184 = fVar15;
    local_180 = fVar18;
    local_188 = FUN_00389bd8(fVar17,fVar15,fVar18,fVar19,fVar9,fVar10);
    puVar6 = (undefined8 *)param_4[1];
    if (puVar6 < (undefined8 *)param_4[2]) {
      puVar5 = puVar6 + 1;
      *puVar6 = CONCAT44(fVar13,fVar22);
      param_4[1] = puVar5;
    }
    else {
      local_190 = fVar22;
      fStack_18c = fVar13;
      FUN_002d936c(param_4,&local_190);
      puVar5 = (undefined8 *)param_4[1];
    }
    local_190 = local_118;
    fStack_18c = local_110;
    if (puVar5 < (undefined8 *)param_4[2]) {
      puVar6 = puVar5 + 1;
      *puVar5 = CONCAT44(local_110,local_118);
      param_4[1] = puVar6;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar6 = (undefined8 *)param_4[1];
    }
    local_190 = (float)local_e8;
    fStack_18c = (float)(undefined4)local_e0;
    if (puVar6 < (undefined8 *)param_4[2]) {
      puVar5 = puVar6 + 1;
      *puVar6 = CONCAT44((undefined4)local_e0,(float)local_e8);
      param_4[1] = puVar5;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar5 = (undefined8 *)param_4[1];
    }
    local_190 = local_128;
    fStack_18c = local_120;
    if (puVar5 < (undefined8 *)param_4[2]) {
      puVar6 = puVar5 + 1;
      *puVar5 = CONCAT44(local_120,local_128);
      param_4[1] = puVar6;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar6 = (undefined8 *)param_4[1];
    }
    local_190 = local_f8;
    fStack_18c = local_f0;
    if (puVar6 < (undefined8 *)param_4[2]) {
      puVar5 = puVar6 + 1;
      *puVar6 = CONCAT44(local_f0,local_f8);
      param_4[1] = puVar5;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar5 = (undefined8 *)param_4[1];
    }
    local_190 = local_138;
    fStack_18c = local_130;
    if (puVar5 < (undefined8 *)param_4[2]) {
      puVar6 = puVar5 + 1;
      *puVar5 = CONCAT44(local_130,local_138);
      param_4[1] = puVar6;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar6 = (undefined8 *)param_4[1];
    }
    local_190 = local_108;
    fStack_18c = local_100;
    if (puVar6 < (undefined8 *)param_4[2]) {
      puVar5 = puVar6 + 1;
      *puVar6 = CONCAT44(local_100,local_108);
      param_4[1] = puVar5;
    }
    else {
      FUN_002d936c(param_4,&local_190);
      puVar5 = (undefined8 *)param_4[1];
    }
    local_190 = local_148;
    fStack_18c = local_140;
    if (puVar5 < (undefined8 *)param_4[2]) {
      *puVar5 = CONCAT44(local_140,local_148);
      param_4[1] = puVar5 + 1;
    }
    else {
      FUN_002d936c(param_4,&local_190);
    }
    puVar3 = (ulong *)param_5[1];
    if (puVar3 == (ulong *)param_5[2]) {
      FUN_002ce73c(param_5,&local_d8);
      puVar6 = (undefined8 *)param_5[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar3 + 0xc);
      *(undefined4 *)(puVar3 + 1) = (undefined4)local_d0;
      *puVar3 = local_d8;
      param_5[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_118);
      puVar5 = (undefined8 *)param_5[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_110;
      *puVar6 = CONCAT44(fStack_114,local_118);
      param_5[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_e8);
      puVar6 = (undefined8 *)param_5[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar5 + 0xc);
      *(undefined4 *)(puVar5 + 1) = (undefined4)local_e0;
      *puVar5 = local_e8;
      param_5[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_128);
      puVar5 = (undefined8 *)param_5[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_120;
      *puVar6 = CONCAT44(fStack_124,local_128);
      param_5[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_f8);
      puVar6 = (undefined8 *)param_5[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_f0;
      *puVar5 = CONCAT44(fStack_f4,local_f8);
      param_5[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_138);
      puVar5 = (undefined8 *)param_5[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_130;
      *puVar6 = CONCAT44(fStack_134,local_138);
      param_5[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_108);
      puVar6 = (undefined8 *)param_5[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_100;
      *puVar5 = CONCAT44(fStack_104,local_108);
      param_5[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_5[2]) {
      FUN_002ce73c(param_5,&local_148);
    }
    else {
      *(float *)(puVar6 + 1) = local_140;
      *puVar6 = CONCAT44(fStack_144,local_148);
      param_5[1] = (long)puVar6 + 0xc;
    }
    puVar6 = (undefined8 *)param_6[1];
    if (puVar6 == (undefined8 *)param_6[2]) {
      FUN_002ce73c(param_6,&local_158);
      puVar5 = (undefined8 *)param_6[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_150;
      *puVar6 = CONCAT44(fStack_154,local_158);
      param_6[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_6[2]) {
      FUN_002ce73c(param_6,&local_168);
      puVar6 = (undefined8 *)param_6[1];
    }
    else {
      puVar6 = (undefined8 *)((long)puVar5 + 0xc);
      *(float *)(puVar5 + 1) = local_160;
      *puVar5 = CONCAT44(fStack_164,local_168);
      param_6[1] = puVar6;
    }
    if (puVar6 == (undefined8 *)param_6[2]) {
      FUN_002ce73c(param_6,&local_178);
      puVar5 = (undefined8 *)param_6[1];
    }
    else {
      puVar5 = (undefined8 *)((long)puVar6 + 0xc);
      *(float *)(puVar6 + 1) = local_170;
      *puVar6 = CONCAT44(fStack_174,local_178);
      param_6[1] = puVar5;
    }
    if (puVar5 == (undefined8 *)param_6[2]) {
      FUN_002ce73c(param_6,&local_188);
    }
    else {
      *(float *)(puVar5 + 1) = local_180;
      *puVar5 = CONCAT44(fStack_184,local_188);
      param_6[1] = (long)puVar5 + 0xc;
    }
    goto LAB_0038a4c4;
  }
  local_e8 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::BuildSurfaceBoundsPolygon(const std::vector<Vector3f> &, std::vector<Vector2f> &, std::vector<Vector3f> &, std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float, float)"
  ;
  local_e0 = 0xdf;
  auVar23 = FUN_002e2f90(&local_e8);
  __n = auVar23._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_d8 | 1);
    local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar23._8_4_ << 1));
    if (__n != 0) goto LAB_0038a1fc;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_d8 = uVar8 | 1;
    local_d0 = __n;
    local_c8 = pvVar7;
LAB_0038a1fc:
    memcpy(pvVar7,auVar23._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar7 + __n) = 0;
  pvVar7 = (void *)((ulong)&local_d8 | 1);
  if ((local_d8 & 1) != 0) {
    pvVar7 = local_c8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar7);
  if ((local_d8 & 1) != 0) {
    operator_delete(local_c8);
  }
LAB_0038a4c4:
  if (*(long *)(lVar4 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

