// libguardian.so  003956c8  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
// refs "gssdk::GuardianSurfaceTransform OVR::Guardian::GuardianSurfaceMgr::CalculateSurfaceTransform(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, const float)"

void FUN_003956c8(undefined8 *param_1,float param_2,long *param_3,long *param_4,int param_5)

{
  float *pfVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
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
  undefined1 auVar17 [16];
  float local_120;
  float fStack_11c;
  float local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined8 uStack_e8;
  undefined8 local_d8;
  ulong local_d0;
  void *local_c8;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  param_1[10] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_002ca5f0(param_1 + 0xc,"-1");
  *(undefined1 *)((long)param_1 + 0x79) = 1;
  pfVar1 = (float *)*param_4;
  if ((ulong)((param_4[1] - (long)pfVar1 >> 2) * -0x5555555555555555) < 2) {
    local_f0 = 
    "gssdk::GuardianSurfaceTransform OVR::Guardian::GuardianSurfaceMgr::CalculateSurfaceTransform(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, const float)"
    ;
    uStack_e8 = 0xa4;
    auVar17 = FUN_002e2f90(&local_f0);
    __n = auVar17._8_8_;
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < 0x17) {
      pvVar3 = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar17._8_4_ << 1));
      if (__n != 0) goto LAB_00395948;
    }
    else {
      uVar4 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar3 = operator_new(uVar4);
      local_d8 = uVar4 | 1;
      local_d0 = __n;
      local_c8 = pvVar3;
LAB_00395948:
      memcpy(pvVar3,auVar17._0_8_,__n);
    }
    *(undefined1 *)((long)pvVar3 + __n) = 0;
    pvVar3 = (void *)((ulong)&local_d8 | 1);
    if ((local_d8 & 1) != 0) {
      pvVar3 = local_c8;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"[%s] Invalid surface points.",pvVar3);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    goto LAB_003959c8;
  }
  fVar13 = *pfVar1;
  fVar5 = pfVar1[1];
  fVar14 = pfVar1[2];
  fVar15 = pfVar1[3];
  fVar6 = pfVar1[4];
  fVar16 = pfVar1[5];
  fVar8 = fVar15 - fVar13;
  local_f8 = 0;
  fVar9 = fVar16 - fVar14;
  local_110 = 0;
  local_100 = DAT_0020f938;
  fVar12 = SQRT(fVar8 * fVar8 + 0.0 + fVar9 * fVar9);
  fVar7 = 1.0 / fVar12;
  if (fVar12 == 0.0) {
    fVar7 = fVar12;
  }
  fVar10 = fVar7 * 0.0 * 0.0;
  fVar11 = fVar10 - fVar9 * fVar7;
  fStack_11c = fVar9 * fVar7 * 0.0 - fVar8 * fVar7 * 0.0;
  fVar10 = fVar8 * fVar7 - fVar10;
  fVar8 = SQRT(fStack_11c * fStack_11c + fVar11 * fVar11 + fVar10 * fVar10);
  fVar7 = 1.0 / fVar8;
  if (fVar8 == 0.0) {
    fVar7 = fVar8;
  }
  fStack_11c = fStack_11c * fVar7;
  local_108 = 0x3f800000;
  local_120 = fVar11 * fVar7;
  local_118 = fVar10 * fVar7;
  fVar9 = (float)FUN_00387638(&local_110,&local_120);
  fVar8 = DAT_002334fc - fVar9;
  if (0.0 <= fVar11 * fVar7 - fVar10 * fVar7 * 0.0) {
    fVar8 = fVar9;
  }
  FUN_0032c5b4(fVar8,&local_f0,&local_100);
  param_1[7] = uStack_e8;
  param_1[6] = local_f0;
  fVar7 = fVar6;
  fVar8 = fVar5;
  if (param_5 == 4) {
    fVar7 = (float)(**(code **)(*param_3 + 0x170))(param_3);
    fVar8 = fVar7;
  }
  *(float *)(param_1 + 8) = (fVar13 + fVar15) * 0.5;
  *(float *)((long)param_1 + 0x44) = (fVar7 + fVar8) * 0.5;
  *(float *)(param_1 + 9) = (fVar14 + fVar16) * 0.5;
  *(int *)(param_1 + 0xb) = param_5;
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_d8,param_5);
  fVar7 = 1.0;
  fVar8 = param_2;
  switch(local_d8._4_4_) {
  case 0:
    goto switchD_00395914_caseD_0;
  case 1:
    fVar6 = fVar6 - fVar5;
    fVar8 = SQRT(fVar6 * fVar6 + 0.0) * 0.5;
    break;
  default:
    fVar8 = 1.0;
  }
  fVar12 = fVar12 * 0.5;
  fVar7 = param_2;
switchD_00395914_caseD_0:
  *(float *)((long)param_1 + 0x4c) = fVar12;
  *(float *)(param_1 + 10) = fVar8;
  *(float *)((long)param_1 + 0x54) = fVar7;
LAB_003959c8:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

