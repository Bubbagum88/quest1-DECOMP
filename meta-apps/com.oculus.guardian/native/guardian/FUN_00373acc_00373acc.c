// libguardian.so  00373acc  depth=0
// refs "GuardianSetupUtils::GetFloorHitLocation"

undefined4
FUN_00373acc(undefined1 param_1 [16],float param_2,float param_3,undefined4 param_4,long param_5,
            long *param_6,char *param_7,undefined8 *param_8)

{
  undefined8 *puVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 local_180;
  float local_178;
  float local_170;
  float fStack_16c;
  float local_168;
  undefined8 local_160;
  float local_158;
  float fStack_154;
  undefined8 local_150;
  float local_148;
  undefined8 local_140;
  float local_138;
  undefined4 uStack_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined8 local_110;
  float local_108;
  long local_100;
  undefined4 uStack_f8;
  float fStack_f4;
  undefined8 local_f0;
  float local_e8;
  undefined8 local_e0;
  float local_d8;
  undefined8 local_d0;
  float local_c8;
  float fStack_c4;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float local_a8;
  char local_a4;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  if (*param_7 == '\0') {
    uVar11 = 0;
    goto LAB_00373fd8;
  }
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianSetupUtils::GetFloorHitLocation");
  }
  local_e0 = 0;
  local_d8 = -1.0;
  param_7[1] = '\0';
  param_7[0x20] = '\0';
  param_7[0x21] = '\0';
  param_7[0x22] = '\0';
  param_7[0x23] = '\0';
  param_7[0x24] = '\0';
  param_7[0x25] = '\0';
  param_7[0x26] = '\0';
  param_7[0x27] = '\0';
  param_7[0x28] = '\0';
  param_7[0x29] = '\0';
  param_7[0x2a] = '\0';
  param_7[0x2b] = '\0';
  uVar5 = (**(code **)(*param_6 + 0x28))(param_6);
  if ((uVar5 & 0xff00000000) == 0) {
LAB_00373cd8:
    uVar5 = (**(code **)(*param_6 + 0x28))(param_6);
    if (((uVar5 & 0xff00000000) == 0) || ((int)uVar5 != 1)) goto joined_r0x00373f80;
    param_7[1] = '\0';
    param_7[0x20] = '\0';
    param_7[0x21] = '\0';
    param_7[0x22] = '\0';
    param_7[0x23] = '\0';
    param_7[0x24] = '\0';
    param_7[0x25] = '\0';
    param_7[0x26] = '\0';
    param_7[0x27] = '\0';
    param_7[0x28] = '\0';
    param_7[0x29] = '\0';
    param_7[0x2a] = '\0';
    param_7[0x2b] = '\0';
    uStack_128 = param_8[1];
    local_130 = *param_8;
    fVar14 = *(float *)(param_8 + 2);
    fVar9 = *(float *)((long)param_8 + 0x14);
    fVar12 = *(float *)(param_8 + 3);
    local_118 = *(undefined4 *)(param_8 + 3);
    local_120 = param_8[2];
    FUN_003c8c18(&local_100,&local_130);
    fVar18 = *(float *)(param_7 + 0x14);
    fVar16 = *(float *)(param_7 + 0x18);
    fVar17 = *(float *)(param_7 + 0x1c);
    uVar5 = (**(code **)*param_6)(param_6);
    puVar1 = &DAT_0052e7c0;
    if ((int)uVar5 != 4 || (uVar5 & 0xff00000000) == 0) {
      puVar1 = &DAT_0052e7b0;
    }
    fVar10 = (float)FUN_002d1ec8(&local_100,puVar1);
    fVar15 = param_2;
    fVar13 = param_3;
    (**(code **)(*param_6 + 0x18))(&local_c0,param_6,1);
    if (local_a4 != '\0') {
      local_c8 = 0.0;
      local_d0 = DAT_0020f938;
      uVar11 = FUN_002d1ec8(&local_c0,&local_d0);
      local_110 = CONCAT44(fVar15,uVar11);
      fVar10 = fVar18 + fVar10;
      param_2 = fVar16 + param_2;
      param_3 = fVar17 + param_3;
      fVar9 = param_2 - fVar9;
      fVar12 = param_3 - fVar12;
      local_d0 = CONCAT44(fVar9,fVar10 - fVar14);
      local_108 = fVar13;
      local_c8 = fVar12;
      uVar11 = FUN_0035c3f0(&local_d0,&local_110);
      local_140 = CONCAT44(fVar9,uVar11);
      local_d0 = 0;
      local_c8 = -1.0;
      local_138 = fVar12;
      uStack_134 = param_4;
      uVar11 = FUN_002d1ec8(&local_140,&local_d0);
      local_e0 = CONCAT44(fVar9,uVar11);
      fVar9 = *(float *)(param_5 + 0x3c);
      fVar14 = *(float *)(param_5 + 0x40);
      lVar7 = CONCAT44(-(float)((ulong)*(undefined8 *)(param_5 + 0x34) >> 0x20),
                       -(float)*(undefined8 *)(param_5 + 0x34));
      fVar15 = -fVar9;
      local_d8 = fVar12;
      local_d0 = lVar7;
      local_c8 = fVar15;
      fStack_c4 = fVar14;
      uVar11 = FUN_002d1ec8(&local_d0,&local_e0);
      *(undefined4 *)(param_5 + 0x28) = uVar11;
      *(float *)(param_5 + 0x2c) = fVar9;
      *(float *)(param_5 + 0x30) = fVar12;
      local_150 = 0;
      local_148 = 0.0;
      (**(code **)(**(long **)(param_5 + 0x10) + 0x150))(&local_160);
      local_170 = fVar10 - (float)local_e0;
      fStack_16c = param_2 - local_e0._4_4_;
      local_178 = param_3 + local_d8 * 10.0;
      local_168 = param_3 - local_d8;
      local_d0 = DAT_0020f9a0;
      fStack_c4 = -*(float *)(local_160 + 0x34);
      local_c8 = 0.0;
      local_180 = CONCAT44(param_2 + local_e0._4_4_ * 10.0,fVar10 + (float)local_e0 * 10.0);
      uVar5 = FUN_003c8974(&local_d0,&local_170,&local_180,&local_150);
      p_Var3 = (__shared_weak_count *)CONCAT44(fStack_154,local_158);
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      if ((uVar5 & 1) != 0) {
        param_7[1] = '\x01';
        local_150._4_4_ = (float)((ulong)local_150 >> 0x20);
        *(float *)(param_7 + 0x20) = (float)local_150;
        *(float *)(param_7 + 0x24) = local_150._4_4_;
        *(float *)(param_7 + 0x28) = local_148;
        fVar9 = local_150._4_4_ - fVar16;
        fVar17 = local_148 - fVar17;
        local_d0 = CONCAT44(fVar9,(float)local_150 - fVar18);
        local_c8 = fVar17;
        fStack_154 = fVar16;
        uVar11 = FUN_0035c3f0(&local_d0,&local_110);
        local_160 = CONCAT44(fVar9,uVar11);
        local_180 = 0;
        local_178 = -1.0;
        local_158 = fVar17;
        local_170 = (float)FUN_002d1ec8(&local_160,&local_180);
        fStack_16c = fVar9;
        local_168 = fVar17;
        local_d0 = lVar7;
        local_c8 = fVar15;
        fStack_c4 = fVar14;
        uVar11 = FUN_002d1ec8(&local_d0,&local_170);
        *(undefined4 *)(param_5 + 0x28) = uVar11;
        *(float *)(param_5 + 0x2c) = fVar9;
        *(float *)(param_5 + 0x30) = fVar17;
        goto joined_r0x00373f80;
      }
    }
LAB_00373fcc:
    uVar11 = 0;
  }
  else {
    if (((uVar5 & 0xe) == 0) || (((uint)uVar5 & 0xe) != (uint)uVar5)) goto LAB_00373cd8;
    uStack_b8 = *(undefined8 *)(param_7 + 0xc);
    local_c0 = *(long *)(param_7 + 4);
    local_a8 = *(float *)(param_7 + 0x1c);
    local_b0 = *(undefined8 *)(param_7 + 0x14);
    uVar5 = (**(code **)(**(long **)(param_5 + 8) + 0x118))();
    if ((uVar5 & 1) == 0) {
      uVar6 = (**(code **)(**(long **)(param_5 + 8) + 200))();
      FUN_00313d30(&local_100,&local_c0,uVar6);
      uStack_b8 = CONCAT44(fStack_f4,uStack_f8);
      local_c0 = local_100;
      local_a8 = local_e8;
      local_b0 = local_f0;
    }
    local_100 = 0;
    uStack_f8 = 0;
    fVar9 = (float)FUN_002d1ec8(&local_c0,&local_100);
    local_140 = CONCAT44(param_2 + (float)((ulong)local_b0 >> 0x20),fVar9 + (float)local_b0);
    local_100 = 0;
    fVar12 = param_3 + local_a8;
    uStack_f8 = 0xc1200000;
    local_138 = fVar12;
    fVar9 = (float)FUN_002d1ec8(&local_c0,&local_100);
    local_110 = 0;
    local_160 = CONCAT44(fVar12 + (float)((ulong)local_b0 >> 0x20),fVar9 + (float)local_b0);
    local_158 = param_3 + local_a8;
    local_108 = 0.0;
    (**(code **)(**(long **)(param_5 + 0x10) + 0x150))(&local_d0);
    uStack_f8 = 0;
    local_100 = DAT_0020f9a0;
    fStack_f4 = -*(float *)(local_d0 + 0x34);
    uVar5 = FUN_003c8974(&local_100,&local_140,&local_160,&local_110);
    p_Var3 = (__shared_weak_count *)CONCAT44(fStack_c4,local_c8);
    if ((p_Var3 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      if ((uVar5 & 1) != 0) goto LAB_00373cb8;
      goto LAB_00373fcc;
    }
    if ((uVar5 & 1) == 0) goto LAB_00373fcc;
LAB_00373cb8:
    param_7[1] = '\x01';
    *(undefined8 *)(param_7 + 0x20) = local_110;
    *(float *)(param_7 + 0x28) = local_108;
joined_r0x00373f80:
    uVar11 = 1;
  }
  if ((uVar4 & 1) != 0) {
    ATrace_endSection();
  }
LAB_00373fd8:
  if (*(long *)(lVar2 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}

