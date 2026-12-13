// libguardian.so  0038a528  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceHelper::BuildSurfaceMarkerBoundsPolygon(const std::vector<Vector3f> &, std::vector<Vector2f> *, gssdk::GuardianSurfaceType, float, float)"

void FUN_0038a528(float param_1,float param_2,long *param_3,undefined8 *param_4,undefined4 param_5)

{
  float *pfVar1;
  long lVar2;
  long lVar3;
  ulong __n;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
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
  undefined1 auVar18 [16];
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulong local_b0;
  void *local_a8;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  if (param_4 != (undefined8 *)0x0) {
    param_4[1] = *param_4;
  }
  pfVar1 = (float *)*param_3;
  if (1 < (ulong)((param_3[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar14 = *pfVar1;
    fVar15 = pfVar1[2];
    fVar16 = pfVar1[3];
    fVar17 = pfVar1[5];
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_b8,param_5);
    if (((int)local_b8 == 0) && (lVar2 = *param_3, param_3[1] - lVar2 == 0x30)) {
      fVar14 = *(float *)(lVar2 + 0xc);
      fVar15 = *(float *)(lVar2 + 0x14);
      fVar16 = *(float *)(lVar2 + 0x18);
      fVar17 = *(float *)(lVar2 + 0x20);
    }
    fVar10 = fVar16 - fVar14;
    param_2 = param_2 - param_2;
    fVar12 = fVar17 - fVar15;
    fVar13 = SQRT(fVar10 * fVar10 + param_2 * param_2 + fVar12 * fVar12);
    fVar9 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar9 = fVar13;
    }
    fVar10 = fVar10 * fVar9;
    param_2 = param_2 * fVar9;
    fVar12 = fVar12 * fVar9;
    if (param_4 != (undefined8 *)0x0) {
      param_4[1] = *param_4;
    }
    fVar13 = SQRT(param_2 * param_2 + fVar10 * fVar10 + fVar12 * fVar12);
    fVar9 = 1.0 / fVar13;
    if (fVar13 == 0.0) {
      fVar9 = fVar13;
    }
    fVar13 = param_2 * fVar9 * 0.0;
    fVar11 = fVar12 * fVar9 + fVar13;
    fVar12 = fVar12 * fVar9 * 0.0 - fVar10 * fVar9 * 0.0;
    fVar13 = -(fVar10 * fVar9) - fVar13;
    fVar10 = SQRT(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13);
    fVar9 = 1.0 / fVar10;
    if (fVar10 == 0.0) {
      fVar9 = fVar10;
    }
    if (param_4 != (undefined8 *)0x0) {
      local_b8 = CONCAT44(fVar15,fVar14);
      puVar5 = (undefined8 *)param_4[1];
      fVar10 = fVar11 * fVar9 * param_1;
      param_1 = fVar13 * fVar9 * param_1;
      if (puVar5 < (undefined8 *)param_4[2]) {
        puVar4 = puVar5 + 1;
        *puVar5 = local_b8;
        param_4[1] = puVar4;
      }
      else {
        FUN_002d936c(param_4,&local_b8);
        puVar4 = (undefined8 *)param_4[1];
      }
      local_b8 = CONCAT44(fVar17,fVar16);
      if (puVar4 < (undefined8 *)param_4[2]) {
        puVar5 = puVar4 + 1;
        *puVar4 = local_b8;
        param_4[1] = puVar5;
      }
      else {
        FUN_002d936c(param_4,&local_b8);
        puVar5 = (undefined8 *)param_4[1];
      }
      local_b8 = CONCAT44(fVar17 + param_1,fVar16 + fVar10);
      if (puVar5 < (undefined8 *)param_4[2]) {
        puVar6 = puVar5 + 1;
        *puVar5 = local_b8;
        param_4[1] = puVar6;
      }
      else {
        FUN_002d936c(param_4,&local_b8);
        puVar6 = (ulong *)param_4[1];
      }
      local_b8 = CONCAT44(fVar15 + param_1,fVar14 + fVar10);
      if (puVar6 < (ulong *)param_4[2]) {
        *puVar6 = local_b8;
        param_4[1] = puVar6 + 1;
      }
      else {
        FUN_002d936c(param_4,&local_b8);
      }
    }
    goto LAB_0038a810;
  }
  local_c8 = 
  "static void OVR::Guardian::GuardianSurfaceHelper::BuildSurfaceMarkerBoundsPolygon(const std::vector<Vector3f> &, std::vector<Vector2f> *, gssdk::GuardianSurfaceType, float, float)"
  ;
  uStack_c0 = 0xb3;
  auVar18 = FUN_002e2f90(&local_c8);
  __n = auVar18._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar18._8_4_ << 1));
    if (__n != 0) goto LAB_0038a70c;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_b8 = uVar8 | 1;
    local_b0 = __n;
    local_a8 = pvVar7;
LAB_0038a70c:
    memcpy(pvVar7,auVar18._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar7 + __n) = 0;
  pvVar7 = (void *)((ulong)&local_b8 | 1);
  if ((local_b8 & 1) != 0) {
    pvVar7 = local_a8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar7);
  if ((local_b8 & 1) != 0) {
    operator_delete(local_a8);
  }
LAB_0038a810:
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

