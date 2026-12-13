// libguardian.so  0039fc0c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectHorizontalOutlineMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, ..."

void FUN_0039fc0c(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5)

{
  long lVar1;
  long lVar2;
  ulong __n;
  void *pvVar3;
  ulong uVar4;
  undefined1 auVar5 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar1 = *param_1;
  if (3 < (ulong)((param_1[1] - lVar1 >> 2) * -0x5555555555555555)) {
    FUN_003a080c(*(undefined4 *)(lVar1 + 0xc),*(undefined4 *)(lVar1 + 0x10),
                 *(undefined4 *)(lVar1 + 0x14),param_2,param_3,param_4,param_5 & 1);
    goto LAB_0039fd58;
  }
  local_70 = 
  "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectHorizontalOutlineMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, int &, bool, float)"
  ;
  uStack_68 = 0xd4;
  auVar5 = FUN_002e2f90(&local_70);
  __n = auVar5._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar5._8_4_ << 1));
    if (__n != 0) goto LAB_0039fd04;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
LAB_0039fd04:
    memcpy(pvVar3,auVar5._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
               ,"[%s] Invalid surface points.",pvVar3);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_0039fd58:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

