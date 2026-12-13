// libguardian.so  00387300  depth=0
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static bool OVR::Guardian::GuardianSurfaceHelper::DetectAndFlipPoints(const OVR::Posef &, std::vector<Vector3f> &)"

void FUN_00387300(long param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  undefined8 uVar3;
  ulong __n;
  void *pvVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  undefined1 auVar13 [16];
  undefined8 local_d0;
  float local_c8;
  undefined4 local_c0;
  float fStack_bc;
  float local_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  char *local_90;
  undefined8 local_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    local_78 = local_78 & 0xffffffff00000000;
    local_90 = (char *)0x0;
    local_98 = 0;
    local_88 = CONCAT44(local_88._4_4_,0xbf800000);
    local_80 = DAT_0020f938;
    local_a0 = DAT_0020f9a0;
    fVar6 = pfVar1[3] - *pfVar1;
    fVar8 = pfVar1[5] - pfVar1[2];
    fVar11 = SQRT(fVar6 * fVar6 + 0.0 + fVar8 * fVar8);
    fVar7 = 1.0 / fVar11;
    if (fVar11 == 0.0) {
      fVar7 = fVar11;
    }
    fVar6 = fVar6 * fVar7;
    fVar8 = fVar8 * fVar7;
    local_a8 = fVar7 * 0.0 * 0.0;
    fStack_ac = fVar8 * 0.0 - fVar6 * 0.0;
    local_b0 = local_a8 - fVar8;
    local_a8 = fVar6 - local_a8;
    fVar11 = SQRT(fStack_ac * fStack_ac + local_b0 * local_b0 + local_a8 * local_a8);
    fVar7 = 1.0 / fVar11;
    if (fVar11 == 0.0) {
      fVar7 = fVar11;
    }
    local_b0 = local_b0 * fVar7;
    fStack_ac = fStack_ac * fVar7;
    local_a8 = local_a8 * fVar7;
    fStack_bc = fStack_ac;
    local_b8 = local_b0;
    local_c0 = FUN_002d1ec8(param_1,&local_90);
    fVar7 = (float)FUN_00387638(&local_c0,&local_a0);
    local_d0 = CONCAT44(-(float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20) +
                        ((float)((ulong)*(undefined8 *)pfVar1 >> 0x20) +
                        (float)((ulong)*(undefined8 *)(pfVar1 + 3) >> 0x20)) * 0.5,
                        -(float)*(undefined8 *)(param_1 + 0x10) +
                        ((float)*(undefined8 *)pfVar1 + (float)*(undefined8 *)(pfVar1 + 3)) * 0.5);
    fVar12 = 0.5;
    local_c8 = (pfVar1[2] + pfVar1[5]) * 0.5 - *(float *)(param_1 + 0x18);
    fVar11 = (float)FUN_00387638(&local_d0,&local_b0);
    if ((double)fVar7 <= DAT_0020f9c0) {
      dVar10 = DAT_0020f9c0;
      fVar11 = (float)FUN_002d1ec8(param_1,&local_80);
      fVar9 = SQRT(SUB84(dVar10,0) * SUB84(dVar10,0) + fVar11 * fVar11 + fVar12 * fVar12);
      fVar7 = 1.0 / fVar9;
      if (fVar9 == 0.0) {
        fVar7 = fVar9;
      }
      if (0.0 < (fVar6 * local_a8 - fVar8 * local_b0) *
                (fVar6 * fVar12 * fVar7 - fVar8 * fVar11 * fVar7)) goto LAB_00387530;
LAB_003874d4:
      uVar3 = 0;
    }
    else {
      if (DAT_0020f918 <= (double)fVar11) goto LAB_003874d4;
LAB_00387530:
      fVar7 = *pfVar1;
      fVar6 = pfVar1[5];
      uVar3 = 1;
      *pfVar1 = pfVar1[3];
      pfVar1[5] = pfVar1[2];
      pfVar1[2] = fVar6;
      pfVar1[3] = fVar7;
    }
    fVar7 = pfVar1[1];
    if (fVar7 < pfVar1[4]) {
      pfVar1[1] = pfVar1[4];
      pfVar1[4] = fVar7;
    }
    goto LAB_003875e0;
  }
  local_90 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::DetectAndFlipPoints(const OVR::Posef &, std::vector<Vector3f> &)"
  ;
  local_88 = 0x72;
  auVar13 = FUN_002e2f90(&local_90);
  __n = auVar13._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)(auVar13._8_4_ << 1));
    if (__n != 0) goto LAB_00387588;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_80 = uVar5 | 1;
    local_78 = __n;
    local_70 = pvVar4;
LAB_00387588:
    memcpy(pvVar4,auVar13._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar4 = local_70;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar4);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  uVar3 = 0;
LAB_003875e0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}

