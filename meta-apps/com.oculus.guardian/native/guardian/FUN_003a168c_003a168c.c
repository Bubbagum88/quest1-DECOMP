// libguardian.so  003a168c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceUtil::BuildHorizontalBoxOutlineMesh(const std::vector<Vector3f> &, float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, boo..."

void FUN_003a168c(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5)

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
  undefined1 auVar11 [16];
  char *local_a0;
  undefined8 uStack_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_2;
  if (1 < (ulong)((param_2[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar5 = *pfVar1;
    fVar6 = pfVar1[1];
    fVar7 = pfVar1[2];
    fVar8 = pfVar1[3];
    fVar9 = pfVar1[4];
    fVar10 = pfVar1[5];
    FUN_00382984(fVar8 - fVar5,fVar9 - fVar6,fVar10 - fVar7,param_1);
    local_90 = local_90 & 0xffffffff00000000;
    FUN_003a080c(fVar5,fVar6,fVar7,fVar8,fVar9,fVar10,param_3,param_4,&local_90,param_5 & 1);
    goto LAB_003a180c;
  }
  local_a0 = 
  "static void OVR::Guardian::GuardianSurfaceUtil::BuildHorizontalBoxOutlineMesh(const std::vector<Vector3f> &, float, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool, float)"
  ;
  uStack_98 = 0xd1;
  auVar11 = FUN_002e2f90(&local_a0);
  __n = auVar11._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_90 | 1);
    local_90 = CONCAT71(local_90._1_7_,(char)(auVar11._8_4_ << 1));
    if (__n != 0) goto LAB_003a17b8;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar3 = operator_new(uVar4);
    local_90 = uVar4 | 1;
    local_88 = __n;
    local_80 = pvVar3;
LAB_003a17b8:
    memcpy(pvVar3,auVar11._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar3 = local_80;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
               ,"[%s] Invalid surface points.",pvVar3);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
LAB_003a180c:
  if (*(long *)(lVar2 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

