// libguardian.so  0038923c  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static bool OVR::Guardian::GuardianSurfaceHelper::IsInputSourceInXZBounds(OVR::Posef &, const std::vector<Vector3f> &)"

uint FUN_0038923c(long param_1,long *param_2)

{
  undefined8 *puVar1;
  float fVar2;
  float fVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  ulong uVar10;
  undefined8 uVar11;
  char *pcVar12;
  void *pvVar13;
  ulong uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auVar21 [16];
  float local_108;
  float fStack_104;
  float local_100;
  undefined8 local_f8;
  float local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  ulong local_c0;
  void *local_b8;
  float local_9c;
  long local_88;
  
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  local_d0 = *(undefined4 *)(param_1 + 0x18);
  local_d8 = *(undefined8 *)(param_1 + 0x10);
  puVar1 = (undefined8 *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)puVar1 >> 2) * -0x5555555555555555)) {
    fVar2 = *(float *)(puVar1 + 1);
    pcVar12 = (char *)*puVar1;
    uVar9 = 1;
    local_e0 = CONCAT44(local_e0._4_4_,fVar2);
    fVar3 = *(float *)((long)puVar1 + 0x14);
    uVar11 = *(undefined8 *)((long)puVar1 + 0xc);
    local_e8._0_4_ = SUB84(pcVar12,0);
    fVar7 = (float)local_e8;
    local_e8._4_4_ = (float)((ulong)pcVar12 >> 0x20);
    fVar8 = local_e8._4_4_;
    local_f8._0_4_ = (float)uVar11;
    fVar5 = (float)local_f8;
    local_f8._4_4_ = (float)((ulong)uVar11 >> 0x20);
    fVar6 = local_f8._4_4_;
    fVar19 = (float)local_f8 - (float)local_e8;
    fVar20 = local_f8._4_4_ - local_e8._4_4_;
    fVar18 = fVar3 - fVar2;
    local_f8 = uVar11;
    local_f0 = fVar3;
    local_e8 = pcVar12;
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_c8,1);
    fVar15 = SQRT(fVar20 * fVar20 + fVar19 * fVar19 + fVar18 * fVar18);
    fVar16 = 1.0 / fVar15;
    if (fVar15 == 0.0) {
      fVar16 = fVar15;
    }
    fVar17 = fVar20 * fVar16 * 0.0;
    fVar20 = local_9c * (fVar18 * fVar16 + fVar17);
    fVar15 = local_9c * (fVar18 * fVar16 * 0.0 - fVar19 * fVar16 * 0.0);
    local_9c = local_9c * (-(fVar19 * fVar16) - fVar17);
    local_108 = fVar7 + fVar20;
    fStack_104 = fVar8 + fVar15;
    local_100 = fVar2 + local_9c;
    local_c8 = CONCAT44(fVar6 + fVar15,fVar5 + fVar20);
    local_c0 = CONCAT44(local_c0._4_4_,fVar3 + local_9c);
    uVar10 = FUN_00389ad0(&local_d8,&local_e8,&local_f8,&local_c8);
    if ((uVar10 & 1) == 0) {
      uVar9 = FUN_00389ad0(&local_d8,&local_e8,&local_108,&local_c8);
    }
    goto LAB_00389464;
  }
  local_e8 = 
  "static bool OVR::Guardian::GuardianSurfaceHelper::IsInputSourceInXZBounds(OVR::Posef &, const std::vector<Vector3f> &)"
  ;
  local_e0 = 0x76;
  auVar21 = FUN_002e2f90(&local_e8);
  uVar10 = auVar21._8_8_;
  if (0xffffffffffffffef < uVar10) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar10 < 0x17) {
    pvVar13 = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)(auVar21._8_4_ << 1));
    if (uVar10 != 0) goto LAB_0038940c;
  }
  else {
    uVar14 = uVar10 + 0x10 & 0xfffffffffffffff0;
    pvVar13 = operator_new(uVar14);
    local_c8 = uVar14 | 1;
    local_c0 = uVar10;
    local_b8 = pvVar13;
LAB_0038940c:
    memcpy(pvVar13,auVar21._0_8_,uVar10);
  }
  *(undefined1 *)((long)pvVar13 + uVar10) = 0;
  pvVar13 = (void *)((ulong)&local_c8 | 1);
  if ((local_c8 & 1) != 0) {
    pvVar13 = local_b8;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid surface points.",pvVar13);
  if ((local_c8 & 1) != 0) {
    operator_delete(local_b8);
  }
  uVar9 = 0;
LAB_00389464:
  if (*(long *)(lVar4 + 0x28) == local_88) {
    return uVar9 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

