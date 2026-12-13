// libguardian.so  00388bf0  depth=0
// calls GetSurfaceTypeAttributes
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp"
// refs "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"

void FUN_00388bf0(float param_1,long *param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong local_90;
  void *local_88;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if ((ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555) < 2) {
    local_a8 = 
    "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
    ;
    uStack_a0 = 0x95;
    auVar5 = FUN_002e2f90(&local_a8);
    uVar2 = auVar5._8_8_;
    if (0xffffffffffffffef < uVar2) {
LAB_003890f8:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar5._8_4_ << 1));
      if (uVar2 != 0) goto LAB_00388d48;
    }
    else {
      uVar4 = uVar2 + 0x10 & 0xfffffffffffffff0;
      pvVar3 = operator_new(uVar4);
      local_98 = uVar4 | 1;
      local_90 = uVar2;
      local_88 = pvVar3;
LAB_00388d48:
      memcpy(pvVar3,auVar5._0_8_,uVar2);
    }
    *(undefined1 *)((long)pvVar3 + uVar2) = 0;
    pvVar3 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar3 = local_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Invalid surface points.",pvVar3);
    goto LAB_00388d8c;
  }
  OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_98,param_3);
  switch(local_98._4_4_) {
  case 0:
    if (param_1 != 0.0) {
      NEON_fmov(0x3e800000,4);
    }
    break;
  case 1:
    break;
  case 2:
    if (3 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555)) break;
    local_a8 = 
    "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
    ;
    uStack_a0 = 0x95;
    auVar5 = FUN_002e2f90(&local_a8);
    uVar2 = auVar5._8_8_;
    if (0xffffffffffffffef < uVar2) goto LAB_003890f8;
    if (uVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar5._8_4_ << 1));
      if (uVar2 != 0) goto LAB_003890b0;
    }
    else {
      uVar4 = uVar2 + 0x10 & 0xfffffffffffffff0;
      pvVar3 = operator_new(uVar4);
      local_98 = uVar4 | 1;
      local_90 = uVar2;
      local_88 = pvVar3;
LAB_003890b0:
      memcpy(pvVar3,auVar5._0_8_,uVar2);
    }
    *(undefined1 *)((long)pvVar3 + uVar2) = 0;
    pvVar3 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar3 = local_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Invalid surface points.",pvVar3);
    goto LAB_00388d8c;
  case 3:
    if (param_2[1] - *param_2 != 0) {
      uVar2 = 0;
      do {
        uVar2 = uVar2 + 1;
      } while (uVar2 < (ulong)((param_2[1] - *param_2 >> 2) * -0x5555555555555555));
    }
    break;
  case 4:
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_98,param_3);
    NEON_fmov(0x3e800000,4);
    break;
  default:
    local_a8 = 
    "static OVR::Vector3f OVR::Guardian::GuardianSurfaceHelper::CalculateCenterOfSurface(const std::vector<Vector3f> &, gssdk::GuardianSurfaceType, float)"
    ;
    uStack_a0 = 0x95;
    auVar5 = FUN_002e2f90(&local_a8);
    uVar2 = auVar5._8_8_;
    if (0xffffffffffffffef < uVar2) goto LAB_003890f8;
    if (uVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar5._8_4_ << 1));
      if (uVar2 != 0) goto LAB_00389028;
    }
    else {
      uVar4 = uVar2 + 0x10 & 0xfffffffffffffff0;
      pvVar3 = operator_new(uVar4);
      local_98 = uVar4 | 1;
      local_90 = uVar2;
      local_88 = pvVar3;
LAB_00389028:
      memcpy(pvVar3,auVar5._0_8_,uVar2);
    }
    *(undefined1 *)((long)pvVar3 + uVar2) = 0;
    pvVar3 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar3 = local_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
                 "[%s] Mesh type not valid.",pvVar3);
LAB_00388d8c:
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

