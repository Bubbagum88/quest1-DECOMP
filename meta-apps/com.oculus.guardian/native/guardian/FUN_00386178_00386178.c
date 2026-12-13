// libguardian.so  00386178  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceDrawCursorComponent.cpp"
// refs "virtual void OVR::Guardian::GuardianSurfaceDrawCursorComponent::BuildCursorPlaneMesh(std::vector<Vector3f>)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00386178(long param_1,long *param_2)

{
  short sVar1;
  long lVar2;
  undefined2 uVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  undefined8 *puVar7;
  ulong *puVar8;
  undefined2 *puVar9;
  short *psVar10;
  short *psVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  int iVar14;
  void *pvVar15;
  ulong uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined1 auVar24 [16];
  undefined8 local_80;
  undefined8 local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  pfVar6 = (float *)*param_2;
  if (2 < (ulong)((param_2[1] - (long)pfVar6 >> 2) * -0x5555555555555555)) goto LAB_00386288;
  local_80 = 
  "virtual void OVR::Guardian::GuardianSurfaceDrawCursorComponent::BuildCursorPlaneMesh(std::vector<Vector3f>)"
  ;
  local_78 = 0x6b;
  auVar24 = FUN_002e2f90(&local_80);
  uVar5 = auVar24._8_8_;
  if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar5 < 0x17) {
    pvVar15 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar24._8_4_ << 1));
    if (uVar5 != 0) goto LAB_00386230;
  }
  else {
    uVar16 = uVar5 + 0x10 & 0xfffffffffffffff0;
    pvVar15 = operator_new(uVar16);
    local_70 = uVar16 | 1;
    uStack_68 = uVar5;
    local_60 = pvVar15;
LAB_00386230:
    memcpy(pvVar15,auVar24._0_8_,uVar5);
  }
  *(undefined1 *)((long)pvVar15 + uVar5) = 0;
  pvVar15 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar15 = local_60;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceDrawCursorComponent.cpp"
               ,"[%s] Error: invalid points size for building planes.",pvVar15);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  pfVar6 = (float *)*param_2;
LAB_00386288:
  lVar2 = param_1 + 0x1c8;
  fVar17 = pfVar6[3] - *pfVar6;
  fVar21 = pfVar6[6] - pfVar6[3];
  fVar18 = pfVar6[4] - pfVar6[1];
  fVar19 = pfVar6[7] - pfVar6[4];
  fVar23 = pfVar6[5] - pfVar6[2];
  fVar20 = pfVar6[8] - pfVar6[5];
  fVar22 = fVar18 * fVar20 - fVar23 * fVar19;
  fVar20 = fVar23 * fVar21 - fVar17 * fVar20;
  fVar18 = fVar17 * fVar19 - fVar18 * fVar21;
  fVar19 = SQRT(fVar20 * fVar20 + fVar22 * fVar22 + fVar18 * fVar18);
  fVar17 = 1.0 / fVar19;
  if (fVar19 == 0.0) {
    fVar17 = fVar19;
  }
  local_80 = (char *)CONCAT44(fVar20 * fVar17,fVar22 * fVar17);
  local_78 = CONCAT44(local_78._4_4_,fVar18 * fVar17);
  puVar12 = *(undefined8 **)(param_1 + 0x1d0);
  if (puVar12 == *(undefined8 **)(param_1 + 0x1d8)) {
    FUN_002ce73c(lVar2);
    puVar7 = *(undefined8 **)(param_1 + 0x1d0);
  }
  else {
    uVar13 = *(undefined8 *)pfVar6;
    puVar7 = (undefined8 *)((long)puVar12 + 0xc);
    *(float *)(puVar12 + 1) = pfVar6[2];
    *puVar12 = uVar13;
    *(undefined8 **)(param_1 + 0x1d0) = puVar7;
  }
  if (puVar7 == *(undefined8 **)(param_1 + 0x1d8)) {
    FUN_002ce73c(lVar2);
    puVar12 = *(undefined8 **)(param_1 + 0x1d0);
  }
  else {
    uVar13 = *(undefined8 *)(*param_2 + 0xc);
    puVar12 = (undefined8 *)((long)puVar7 + 0xc);
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(*param_2 + 0x14);
    *puVar7 = uVar13;
    *(undefined8 **)(param_1 + 0x1d0) = puVar12;
  }
  if (puVar12 == *(undefined8 **)(param_1 + 0x1d8)) {
    FUN_002ce73c(lVar2);
    puVar8 = *(ulong **)(param_1 + 0x1d0);
  }
  else {
    uVar13 = *(undefined8 *)(*param_2 + 0x18);
    puVar8 = (ulong *)((long)puVar12 + 0xc);
    *(undefined4 *)(puVar12 + 1) = *(undefined4 *)(*param_2 + 0x20);
    *puVar12 = uVar13;
    *(ulong **)(param_1 + 0x1d0) = puVar8;
  }
  puVar12 = (undefined8 *)*param_2;
  local_70 = CONCAT44(((float)((ulong)*puVar12 >> 0x20) + (float)((ulong)puVar12[3] >> 0x20)) -
                      (float)((ulong)*(undefined8 *)((long)puVar12 + 0xc) >> 0x20),
                      ((float)*puVar12 + (float)puVar12[3]) -
                      (float)*(undefined8 *)((long)puVar12 + 0xc));
  fVar17 = (*(float *)(puVar12 + 1) + *(float *)(puVar12 + 4)) - *(float *)((long)puVar12 + 0x14);
  uStack_68 = CONCAT44(uStack_68._4_4_,fVar17);
  if (puVar8 < *(ulong **)(param_1 + 0x1d8)) {
    *(float *)(puVar8 + 1) = fVar17;
    *puVar8 = local_70;
    *(ulong *)(param_1 + 0x1d0) = (long)puVar8 + 0xc;
  }
  else {
    FUN_002d9200(lVar2,&local_70);
  }
  uVar16 = _UNK_0020f1b8;
  uVar5 = _DAT_0020f1b0;
  iVar14 = 4;
  do {
    puVar12 = *(undefined8 **)(param_1 + 0x1e8);
    if (puVar12 == *(undefined8 **)(param_1 + 0x1f0)) {
      FUN_002ce73c(param_1 + 0x1e0,&local_80);
    }
    else {
      *(undefined4 *)(puVar12 + 1) = (undefined4)local_78;
      *puVar12 = local_80;
      *(long *)(param_1 + 0x1e8) = (long)puVar12 + 0xc;
    }
    uStack_68 = uVar16;
    local_70 = uVar5;
    puVar8 = *(ulong **)(param_1 + 0x230);
    if (puVar8 < *(ulong **)(param_1 + 0x238)) {
      puVar8[1] = uVar16;
      *puVar8 = uVar5;
      *(ulong **)(param_1 + 0x230) = puVar8 + 2;
    }
    else {
      FUN_00381d0c(param_1 + 0x228,&local_70);
    }
    iVar14 = iVar14 + -1;
  } while (iVar14 != 0);
  lVar2 = param_1 + 0x2a0;
  uVar3 = (undefined2)*(undefined4 *)(param_1 + 0x1c0);
  puVar9 = *(undefined2 **)(param_1 + 0x2a8);
  if (puVar9 < *(undefined2 **)(param_1 + 0x2b0)) {
    psVar11 = puVar9 + 1;
    *puVar9 = uVar3;
    *(short **)(param_1 + 0x2a8) = psVar11;
  }
  else {
    local_70._0_2_ = uVar3;
    FUN_002ceb00(lVar2,&local_70);
    psVar11 = *(short **)(param_1 + 0x2a8);
  }
  local_70._0_2_ = *(short *)(param_1 + 0x1c0) + 1;
  if (psVar11 < *(short **)(param_1 + 0x2b0)) {
    psVar10 = psVar11 + 1;
    *psVar11 = (short)local_70;
    *(short **)(param_1 + 0x2a8) = psVar10;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
    psVar10 = *(short **)(param_1 + 0x2a8);
  }
  local_70._0_2_ = *(short *)(param_1 + 0x1c0) + 2;
  if (psVar10 < *(short **)(param_1 + 0x2b0)) {
    psVar11 = psVar10 + 1;
    *psVar10 = (short)local_70;
    *(short **)(param_1 + 0x2a8) = psVar11;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
    psVar11 = *(short **)(param_1 + 0x2a8);
  }
  local_70._0_2_ = (short)*(undefined4 *)(param_1 + 0x1c0);
  if (psVar11 < *(short **)(param_1 + 0x2b0)) {
    psVar10 = psVar11 + 1;
    *psVar11 = (short)local_70;
    *(short **)(param_1 + 0x2a8) = psVar10;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
    psVar10 = *(short **)(param_1 + 0x2a8);
  }
  local_70._0_2_ = *(short *)(param_1 + 0x1c0) + 2;
  if (psVar10 < *(short **)(param_1 + 0x2b0)) {
    psVar11 = psVar10 + 1;
    *psVar10 = (short)local_70;
    *(short **)(param_1 + 0x2a8) = psVar11;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
    psVar11 = *(short **)(param_1 + 0x2a8);
  }
  sVar1 = *(short *)(param_1 + 0x1c0) + 3;
  local_70 = CONCAT62(local_70._2_6_,sVar1);
  if (psVar11 < *(short **)(param_1 + 0x2b0)) {
    *psVar11 = sVar1;
    *(short **)(param_1 + 0x2a8) = psVar11 + 1;
  }
  else {
    FUN_002ceb00(lVar2,&local_70);
  }
  *(int *)(param_1 + 0x1c0) = *(int *)(param_1 + 0x1c0) + 4;
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

