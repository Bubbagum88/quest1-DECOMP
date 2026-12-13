// libguardian.so  0038701c  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static bool OVR::Guardian::GuardianSurfaceHelper::IsSurfaceSizeValid(gssdk::GuardianSurfaceType, const std::vector<Vector3f> &)"

void FUN_0038701c(undefined4 param_1,long *param_2)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  ulong __n;
  float *pfVar6;
  void *pvVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  undefined8 uVar13;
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
  float local_9c;
  float local_94;
  float fStack_90;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  pfVar6 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar6 >> 2) * -0x5555555555555555)) {
    lVar1 = 0x18;
    pfVar2 = pfVar6 + 3;
    if (param_2[1] - (long)pfVar6 != 0x30) {
      lVar1 = 0xc;
      pfVar2 = pfVar6;
    }
    pfVar6 = (float *)((long)pfVar6 + lVar1);
    fVar16 = pfVar6[1] - pfVar2[1];
    fVar17 = (*pfVar6 - *pfVar2) * (*pfVar6 - *pfVar2);
    fVar15 = (pfVar6[2] - pfVar2[2]) * (pfVar6[2] - pfVar2[2]);
    fVar14 = SQRT(fVar17 + fVar16 * fVar16 + fVar15);
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_b8);
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_b8,param_1);
    if (local_b8._4_4_ == 4) {
      pfVar6 = (float *)*param_2;
      if (param_2[1] - (long)pfVar6 != 0x18) {
        fVar15 = pfVar6[9];
        fVar16 = pfVar6[6];
        uVar11 = *(undefined8 *)(pfVar6 + 10);
        uVar13 = *(undefined8 *)(pfVar6 + 7);
        fVar17 = pfVar6[3];
        bVar4 = false;
        bVar5 = true;
        if (!NAN(fVar14) && !NAN(local_9c)) {
          bVar4 = fVar14 < local_9c;
          bVar5 = false;
        }
        goto LAB_00387240;
      }
    }
    else {
      if (local_b8._4_4_ == 2) {
        pfVar6 = (float *)*param_2;
        bVar5 = NAN(fVar14) || NAN(local_9c);
        bVar4 = fVar14 < local_9c;
        fVar15 = pfVar6[9];
        fVar16 = pfVar6[6];
        uVar11 = *(undefined8 *)(pfVar6 + 10);
        uVar13 = *(undefined8 *)(pfVar6 + 7);
        fVar17 = pfVar6[3];
LAB_00387240:
        fVar10 = (float)uVar11 - (float)uVar13;
        fVar12 = (float)((ulong)uVar11 >> 0x20) - (float)((ulong)uVar13 >> 0x20);
        fVar14 = (float)*(undefined8 *)(pfVar6 + 4) - (float)*(undefined8 *)(pfVar6 + 1);
        fVar9 = (float)((ulong)*(undefined8 *)(pfVar6 + 4) >> 0x20) -
                (float)((ulong)*(undefined8 *)(pfVar6 + 1) >> 0x20);
        bVar5 = (bVar4 == bVar5 &&
                local_94 <=
                SQRT(fVar10 * fVar10 + (fVar15 - fVar16) * (fVar15 - fVar16) + fVar12 * fVar12)) &&
                fStack_90 <=
                SQRT(fVar14 * fVar14 + (fVar17 - *pfVar6) * (fVar17 - *pfVar6) + fVar9 * fVar9);
        goto LAB_003872a0;
      }
      if (local_b8._4_4_ == 1) {
        bVar5 = local_9c <= SQRT(fVar17 + 0.0 + fVar15) && fStack_90 <= ABS(fVar16);
        goto LAB_003872a0;
      }
    }
    bVar5 = local_9c <= fVar14;
    goto LAB_003872a0;
  }
  local_c8 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::IsSurfaceSizeValid(gssdk::GuardianSurfaceType, const std::vector<Vector3f> &)"
  ;
  uStack_c0 = 0x7f;
  auVar18 = FUN_002e2f90(&local_c8);
  __n = auVar18._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar7 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar18._8_4_ << 1));
    if (__n != 0) goto LAB_00387190;
  }
  else {
    uVar8 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar7 = operator_new(uVar8);
    local_b8 = uVar8 | 1;
    local_b0 = __n;
    local_a8 = pvVar7;
LAB_00387190:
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
  bVar5 = false;
LAB_003872a0:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar5);
  }
  return;
}

