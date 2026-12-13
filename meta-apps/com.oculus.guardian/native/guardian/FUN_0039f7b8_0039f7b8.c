// libguardian.so  0039f7b8  depth=0
// calls FUN_0039fc0c
// calls FUN_0039fda8
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
// refs "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectOutlineMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool, float)"

void FUN_0039f7b8(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 uint param_5)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *__dest;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined8 *local_128;
  undefined8 *local_120;
  undefined8 *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 local_f8;
  float local_f0;
  char *local_e8;
  char *local_e0;
  char *local_d8;
  undefined8 local_d0;
  float local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  float local_b8;
  undefined8 local_b0;
  float local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  lVar1 = *param_2;
  if ((ulong)((param_2[1] - lVar1 >> 2) * -0x5555555555555555) < 4) {
    local_e8 = 
    "static void OVR::Guardian::GuardianSurfaceUtil::BuildObjectOutlineMesh(const std::vector<Vector3f> &, GlUtilsGuardian::VertexAttribs &, std::vector<GlUtilsGuardian::TriangleIndex> &, bool, float)"
    ;
    local_e0 = (char *)0xc3;
    auVar11 = FUN_002e2f90(&local_e8);
    puVar3 = auVar11._8_8_;
    if ((undefined8 *)0xffffffffffffffef < puVar3) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (puVar3 < (undefined8 *)0x17) {
      __dest = (undefined8 *)((ulong)&local_a0 | 1);
      local_a0 = (undefined8 *)CONCAT71(local_a0._1_7_,(char)(auVar11._8_4_ << 1));
      if (puVar3 != (undefined8 *)0x0) goto LAB_0039f908;
    }
    else {
      __dest = operator_new((ulong)(puVar3 + 2) & 0xfffffffffffffff0);
      local_a0 = (undefined8 *)((ulong)(puVar3 + 2) & 0xfffffffffffffff0 | 1);
      local_98 = puVar3;
      local_90 = __dest;
LAB_0039f908:
      memcpy(__dest,auVar11._0_8_,(size_t)puVar3);
    }
    *(undefined1 *)((long)__dest + (long)puVar3) = 0;
    puVar3 = (undefined8 *)((ulong)&local_a0 | 1);
    if (((ulong)local_a0 & 1) != 0) {
      puVar3 = local_90;
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceUtil.cpp"
                 ,"[%s] Invalid surface points.",puVar3);
    puVar3 = local_90;
    if (((ulong)local_a0 & 1) == 0) goto LAB_0039fb4c;
  }
  else {
    local_a8 = *(float *)(lVar1 + 0x14);
    local_b0 = *(undefined8 *)(lVar1 + 0xc);
    local_b8 = *(float *)(lVar1 + 0x20);
    local_c0 = *(undefined8 *)(lVar1 + 0x18);
    uVar5 = *(undefined8 *)(lVar1 + 0x24);
    uVar7 = *(undefined8 *)(lVar1 + 0x18);
    fVar8 = *(float *)(lVar1 + 0x2c);
    fVar9 = *(float *)(lVar1 + 0x20);
    fVar4 = *(float *)(lVar1 + 0x10);
    fVar10 = *(float *)(lVar1 + 4);
    local_c4 = 0;
    FUN_0039fc0c();
    local_a0 = (undefined8 *)0x0;
    local_98 = (undefined8 *)0x0;
    local_90 = (undefined8 *)0x0;
    FUN_002ce73c(&local_a0,&local_b0);
    if (local_98 == local_90) {
      FUN_002ce73c(&local_a0,&local_c0);
    }
    else {
      *(float *)(local_98 + 1) = local_b8;
      *local_98 = local_c0;
      local_98 = (undefined8 *)((long)local_98 + 0xc);
    }
    fVar4 = fVar4 - fVar10;
    FUN_0039fda8(fVar4,param_1,&local_a0,param_3,param_4,&local_c4,0,param_5 & 1);
    fVar10 = (float)uVar5 - (float)uVar7;
    fVar6 = (float)((ulong)uVar5 >> 0x20) - (float)((ulong)uVar7 >> 0x20);
    fVar8 = fVar8 - fVar9;
    local_d0 = CONCAT44(fVar6 + (float)((ulong)local_c0 >> 0x20),fVar10 + (float)local_c0);
    local_c8 = fVar8 + local_b8;
    local_e8 = (char *)0x0;
    local_e0 = (char *)0x0;
    local_d8 = (char *)0x0;
    FUN_002ce73c(&local_e8,&local_c0);
    if (local_e0 == local_d8) {
      FUN_002ce73c(&local_e8,&local_d0);
    }
    else {
      *(float *)(local_e0 + 8) = local_c8;
      *(undefined8 *)local_e0 = local_d0;
      local_e0 = local_e0 + 0xc;
    }
    FUN_0039fda8(fVar4,param_1,&local_e8,param_3,param_4,&local_c4,3,param_5 & 1);
    local_110 = (undefined8 *)0x0;
    local_108 = (undefined8 *)0x0;
    local_100 = (undefined8 *)0x0;
    local_f8 = CONCAT44(fVar6 + (float)((ulong)local_b0 >> 0x20),fVar10 + (float)local_b0);
    local_f0 = fVar8 + local_a8;
    FUN_002ce73c(&local_110,&local_d0);
    if (local_108 == local_100) {
      FUN_002ce73c(&local_110,&local_f8);
    }
    else {
      *(float *)(local_108 + 1) = local_f0;
      *local_108 = local_f8;
      local_108 = (undefined8 *)((long)local_108 + 0xc);
    }
    FUN_0039fda8(fVar4,param_1,&local_110,param_3,param_4,&local_c4,1,param_5 & 1);
    local_128 = (undefined8 *)0x0;
    local_120 = (undefined8 *)0x0;
    local_118 = (undefined8 *)0x0;
    FUN_002ce73c(&local_128,&local_f8);
    if (local_120 == local_118) {
      FUN_002ce73c(&local_128,&local_b0);
    }
    else {
      *(float *)(local_120 + 1) = local_a8;
      *local_120 = local_b0;
      local_120 = (undefined8 *)((long)local_120 + 0xc);
    }
    FUN_0039fda8(fVar4,param_1,&local_128,param_3,param_4,&local_c4,2,param_5 & 1);
    if (local_128 != (undefined8 *)0x0) {
      local_120 = local_128;
      operator_delete(local_128);
    }
    if (local_110 != (undefined8 *)0x0) {
      local_108 = local_110;
      operator_delete(local_110);
    }
    if (local_e8 != (char *)0x0) {
      local_e0 = local_e8;
      operator_delete(local_e8);
    }
    if (local_a0 == (undefined8 *)0x0) goto LAB_0039fb4c;
    local_98 = local_a0;
    puVar3 = local_a0;
  }
  operator_delete(puVar3);
LAB_0039fb4c:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

