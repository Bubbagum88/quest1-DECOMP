// libguardian.so  00379ee8  depth=0
// calls FUN_0037d2f8
// calls FUN_0037d73c
// calls FUN_0037d974
// calls FUN_003801c8
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurface.cpp"
// refs "virtual void OVR::Guardian::GuardianSurface::BuildSurfaceBox(const std::vector<OVR::Vector3f> &, OVR::Guardian::SurfaceMarkerMeshType, const float, const std::unordered_map<GuardianSurfaceHelper::Surf..."

void FUN_00379ee8(long param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  ulong __n;
  void *pvVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch(param_3) {
  case 0:
    FUN_0037d974(param_1 + 0x390);
    break;
  case 1:
    FUN_003801c8(param_1 + 0x390);
    break;
  case 2:
    FUN_0037d73c(param_1 + 0x390,param_2,param_4);
    break;
  case 3:
    FUN_0037fa68(param_1 + 0x390);
    break;
  case 4:
    FUN_0037d2f8(param_1 + 0x390,param_2,param_1 + 0x268);
    break;
  default:
    local_70 = 
    "virtual void OVR::Guardian::GuardianSurface::BuildSurfaceBox(const std::vector<OVR::Vector3f> &, OVR::Guardian::SurfaceMarkerMeshType, const float, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
    ;
    uStack_68 = 0xe0;
    auVar4 = FUN_002e2f90(&local_70);
    __n = auVar4._8_8_;
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (__n < 0x17) {
      pvVar2 = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)(auVar4._8_4_ << 1));
      if (__n != 0) goto LAB_00379fe0;
    }
    else {
      uVar3 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar2 = operator_new(uVar3);
      local_60 = uVar3 | 1;
      local_58 = __n;
      local_50 = pvVar2;
LAB_00379fe0:
      memcpy(pvVar2,auVar4._0_8_,__n);
    }
    *(undefined1 *)((long)pvVar2 + __n) = 0;
    pvVar2 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar2 = local_50;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurface.cpp"
                 ,"[%s] Unknown Surface Marker Mesh Type.",pvVar2);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

