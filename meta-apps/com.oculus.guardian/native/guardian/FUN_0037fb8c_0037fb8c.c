// libguardian.so  0037fb8c  depth=0
// calls GetSurfaceTypeAttributes
// refs "GuardianSurfaceComponent::Draw"

void FUN_0037fb8c(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 long param_6,uint param_7)

{
  mutex *this;
  int iVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined1 auStack_338 [40];
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined4 local_2e0;
  void *local_2d8;
  void *local_2d0;
  undefined8 local_2c0;
  undefined1 auStack_2b8 [248];
  ulong local_1c0;
  float *pfStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined4 local_178;
  undefined8 local_174;
  undefined8 local_16c;
  undefined4 local_164;
  long local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined1 auStack_138 [12];
  float local_12c;
  float local_11c;
  float local_10c;
  int local_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long local_b8;
  
  lVar2 = tpidr_el0;
  local_b8 = *(long *)(lVar2 + 0x28);
  if (*(long **)(param_1 + 0x160) == (long *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = (**(code **)(**(long **)(param_1 + 0x160) + 0x10))();
  }
  FUN_00381764(auStack_338,param_2 + 0xc490);
  uStack_308 = *(ulong *)(param_2 + 0xc4c0);
  local_310 = *(undefined8 *)(param_2 + 0xc4b8);
  local_2e0 = *(undefined4 *)(param_2 + 0xc4e8);
  uStack_2f8 = *(undefined8 *)(param_2 + 0xc4d0);
  local_300 = *(undefined8 *)(param_2 + 0xc4c8);
  uStack_2e8 = *(undefined8 *)(param_2 + 0xc4e0);
  uStack_2f0 = *(undefined8 *)(param_2 + 0xc4d8);
  FUN_002ce240(&local_2d8,param_2 + 0xc4f0);
  local_2c0 = *(undefined8 *)(param_2 + 0xc508);
  if (iVar3 == -1) {
    fVar8 = 0.0;
  }
  else {
    local_f8 = iVar3;
    lVar4 = FUN_002f75b0(auStack_338,&local_f8);
    if (lVar4 == 0) {
      fVar8 = 1.0;
    }
    else {
      local_f8 = iVar3;
      lVar4 = FUN_002f75b0(auStack_338,&local_f8);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      fVar8 = *(float *)(lVar4 + 0x34);
    }
  }
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar1 != 0) {
    uVar5 = ATrace_isEnabled();
    if ((uVar5 & 1) != 0) {
      ATrace_beginSection("GuardianSurfaceComponent::Draw");
    }
    *(float *)(param_1 + 0x168) = *(float *)(param_1 + 0x168) + DAT_00233600;
    local_140 = 0x3f80000000000000;
    local_164 = 0x3f800000;
    local_178 = 0x3f800000;
    uStack_158 = 0;
    local_150 = 0x3f800000;
    local_148 = 0;
    local_16c = 0;
    local_174 = 0;
    local_160 = (ulong)(uint)(*(float *)(param_2 + 0xc628) * 0.0) << 0x20;
    FUN_002cec8c(&local_f8,param_6);
    uStack_f0 = (float *)CONCAT44(*(undefined4 *)(param_6 + 0x10),(undefined4)uStack_f0);
    local_dc = *(undefined4 *)(param_6 + 0x14);
    uStack_cc = *(undefined4 *)(param_6 + 0x18);
    local_1c0 = CONCAT44(uStack_f4,local_f8);
    uStack_1a8 = CONCAT44(local_dc,local_e0);
    uStack_198 = CONCAT44(uStack_cc,uStack_d0);
    pfStack_1b8 = uStack_f0;
    uStack_1b0 = uStack_e8;
    local_1a0 = local_d8;
    uStack_188 = uStack_c0;
    uStack_190 = uStack_c8;
    FUN_002d8d30(auStack_138,&local_178,&local_1c0);
    local_12c = local_12c + 0.0;
    local_11c = local_11c + *(float *)(param_2 + 0xc624);
    local_10c = local_10c + 0.0;
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_138);
    uVar6 = (undefined4)local_2c0;
    if (*(long **)(param_1 + 0x160) == (long *)0x0) {
      local_f8 = -1;
    }
    else {
      local_f8 = (**(code **)(**(long **)(param_1 + 0x160) + 0x10))();
    }
    lVar4 = FUN_002f75b0(auStack_338,&local_f8);
    if (lVar4 != 0) {
      local_f8 = iVar3;
      lVar4 = FUN_002f75b0(auStack_338,&local_f8);
      if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4aac("unordered_map::at: key not found");
      }
      uVar6 = *(undefined4 *)(lVar4 + 0x30);
    }
    fVar15 = 1.0;
    if (*(char *)(param_1 + 0x1e0) != '\0') {
      fVar15 = DAT_002335f4;
    }
    glUniform4f(0x3f800000,0x3f800000,0x3f800000,fVar8 * fVar15,*(undefined4 *)(param_1 + 200));
    glUniform4f(*(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x174),
                *(undefined4 *)(param_1 + 0x178),*(undefined4 *)(param_1 + 0x17c),
                *(undefined4 *)(param_1 + 0x98));
    glUniform4f(*(undefined4 *)(param_1 + 0x180),*(undefined4 *)(param_1 + 0x184),
                *(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0x18c),
                *(undefined4 *)(param_1 + 0xa4));
    glUniform4f(*(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x194),
                *(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c),
                *(undefined4 *)(param_1 + 0xb0));
    glUniform4f(*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x1a4),
                *(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),
                *(undefined4 *)(param_1 + 0xbc));
    if (local_300._5_1_ == '\0') {
      fVar7 = *(float *)(param_1 + 0x16c) + DAT_002335c0;
      *(float *)(param_1 + 0x16c) = fVar7;
    }
    else {
      FUN_002ce240(&local_f8,&local_2d8);
      uStack_f0 = (float *)CONCAT44(uStack_f4,local_f8);
      *(float *)(param_1 + 0x16c) =
           SQRT((uStack_f0[4] - uStack_f0[1]) * (uStack_f0[4] - uStack_f0[1]) +
                (uStack_f0[3] - *uStack_f0) * (uStack_f0[3] - *uStack_f0) +
                (uStack_f0[5] - uStack_f0[2]) * (uStack_f0[5] - uStack_f0[2])) / DAT_00233520;
      operator_delete(uStack_f0);
      fVar7 = *(float *)(param_1 + 0x16c);
    }
    if (1.0 < fVar7) {
      fVar7 = 1.0;
      *(undefined4 *)(param_1 + 0x16c) = 0x3f800000;
    }
    glUniform3f(*(undefined4 *)(param_1 + 0x168),fVar7,(float)(param_7 & 1),
                *(undefined4 *)(param_1 + 0xd4));
    if ((iVar3 == (int)local_300) && (local_300._4_1_ != '\0')) {
      uVar9 = 0;
      uVar10 = 0;
      uVar11 = 0;
      uVar12 = 0;
      if (*(char *)(param_2 + 0xc458) != '\0') {
        uVar10 = *(undefined4 *)(param_2 + 0xc44c);
        uVar11 = *(undefined4 *)(param_2 + 0xc450);
        uVar12 = *(undefined4 *)(param_2 + 0xc454);
      }
      uVar13 = 0;
      uVar14 = 0;
      if (*(char *)(param_2 + 0xc478) != '\0') {
        uVar13 = *(undefined4 *)(param_2 + 0xc46c);
        uVar9 = *(undefined4 *)(param_2 + 0xc470);
        uVar14 = *(undefined4 *)(param_2 + 0xc474);
      }
      glUniform4f(*(undefined4 *)(param_3 + 0x170),*(undefined4 *)(param_3 + 0x174),
                  *(undefined4 *)(param_3 + 0x178),local_310._4_4_,*(undefined4 *)(param_1 + 0xe0));
      glUniform4f(uVar10,uVar11,uVar12,uStack_308 & 0xffffffff,*(undefined4 *)(param_1 + 0xec));
      glUniform4f(uVar13,uVar9,uVar14,uStack_308._4_4_,*(undefined4 *)(param_1 + 0xf8));
      glUniform1i(*(undefined4 *)(param_1 + 0x104),1);
      glUniform1i(*(undefined4 *)(param_1 + 0x110),*(undefined1 *)(param_1 + 0x1e0));
    }
    else {
      glUniform1i(*(undefined4 *)(param_1 + 0x104),0);
    }
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glLineWidth(0x40a00000);
    glGetIntegerv(0x80c9,&local_178);
    glGetIntegerv(0x80c8,&local_1c0);
    glGetIntegerv(0x80cb,&uStack_33c);
    glGetIntegerv(0x80ca,&local_340);
    OVR::Guardian::GetSurfaceTypeAttributes((Guardian *)&local_f8,uVar6);
    if (((byte)local_e0 & 1) != 0) {
      glBlendColor(0,0,0,(fVar8 * fVar15) / fVar15);
      glBlendFunc(0x302,0x8004);
    }
    memcpy(auStack_2b8,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_2b8);
    glBlendFuncSeparate(local_178,local_1c0 & 0xffffffff,uStack_33c,local_340);
    if ((uVar5 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (local_2d8 != (void *)0x0) {
    local_2d0 = local_2d8;
    operator_delete(local_2d8);
  }
  FUN_0034b364(auStack_338);
  if (*(long *)(lVar2 + 0x28) == local_b8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

