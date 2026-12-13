// libguardian.so  00386640  depth=0
// refs "GuardianSurfaceDrawCursorComponent::Draw"

void FUN_00386640(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 auStack_2a8 [248];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined4 local_168;
  undefined8 local_164;
  undefined8 local_15c;
  undefined4 local_154;
  long local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined1 auStack_128 [12];
  float local_11c;
  float local_10c;
  float local_fc;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  long local_a8;
  
  lVar3 = tpidr_el0;
  local_a8 = *(long *)(lVar3 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar2 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar2 != 0) {
    uVar4 = ATrace_isEnabled();
    if ((uVar4 & 1) != 0) {
      ATrace_beginSection("GuardianSurfaceDrawCursorComponent::Draw");
    }
    local_138 = 0;
    uStack_130 = 0x3f80000000000000;
    uStack_148 = 0;
    local_154 = 0x3f800000;
    local_168 = 0x3f800000;
    local_140 = 0x3f800000;
    local_15c = 0;
    local_164 = 0;
    local_150 = (ulong)(uint)(*(float *)(param_2 + 0xc628) * 0.0) << 0x20;
    FUN_002cec8c(&local_e8,param_6);
    uStack_dc = *(undefined4 *)(param_6 + 0x10);
    uStack_cc = *(undefined4 *)(param_6 + 0x14);
    uStack_1a8 = CONCAT44(uStack_dc,uStack_e0);
    uStack_bc = *(undefined4 *)(param_6 + 0x18);
    uStack_198 = CONCAT44(uStack_cc,uStack_d0);
    uStack_188 = CONCAT44(uStack_bc,uStack_c0);
    local_1b0 = local_e8;
    uStack_1a0 = local_d8;
    local_190 = local_c8;
    uStack_178 = uStack_b0;
    uStack_180 = local_b8;
    FUN_002d8d30(auStack_128,&local_168,&local_1b0);
    local_11c = local_11c + 0.0;
    local_10c = local_10c + *(float *)(param_2 + 0xc624);
    local_fc = local_fc + 0.0;
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_128);
    if (*(int *)(param_1 + 0x188) == 2) {
      if (*(char *)(param_1 + 0x18c) == '\0') {
        uVar7 = *(undefined4 *)(param_1 + 0x1b0);
        uVar8 = *(undefined4 *)(param_1 + 0x1b4);
        uVar10 = *(undefined4 *)(param_1 + 0x1b8);
        uVar12 = *(undefined4 *)(param_1 + 0x1bc);
        fVar5 = 1.0;
        uVar14 = uVar7;
        uVar13 = uVar8;
        uVar11 = uVar10;
        uVar9 = uVar12;
      }
      else {
        dVar6 = (double)FUN_003e1e78();
        uVar7 = *(undefined4 *)(param_1 + 400);
        uVar8 = *(undefined4 *)(param_1 + 0x194);
        uVar10 = *(undefined4 *)(param_1 + 0x198);
        uVar12 = *(undefined4 *)(param_1 + 0x19c);
        fVar5 = (float)dVar6;
        uVar14 = *(undefined4 *)(param_1 + 0x1a0);
        uVar13 = *(undefined4 *)(param_1 + 0x1a4);
        uVar11 = *(undefined4 *)(param_1 + 0x1a8);
        uVar9 = *(undefined4 *)(param_1 + 0x1ac);
      }
      glUniform1f(fVar5,*(undefined4 *)(param_1 + 0xa4));
      glUniform1i(*(undefined4 *)(param_1 + 0xb0),1);
      glUniform4f(uVar7,uVar8,uVar10,uVar12,*(undefined4 *)(param_1 + 0xbc));
      glUniform4f(uVar14,uVar13,uVar11,uVar9,*(undefined4 *)(param_1 + 200));
      glUniform4f(0x3f800000,0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(param_1 + 0x98));
    }
    else {
      glUniform1i(*(undefined4 *)(param_1 + 0xb0),0);
      puVar1 = (undefined4 *)(param_2 + 0xc4e4);
      if (*(int *)(param_1 + 0x188) != 1) {
        puVar1 = (undefined4 *)(param_2 + 0xc4e8);
      }
      FUN_00386944(*puVar1,param_1);
      glUniform4f(*(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c),
                  *(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x174),
                  *(undefined4 *)(param_1 + 0x98));
    }
    memcpy(auStack_2a8,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_2a8);
    if ((uVar4 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

