// libguardian.so  00309278  depth=0
// refs "GuardianFloorPointer::DrawPSSFloorPointer"

void FUN_00309278(undefined8 param_1,undefined8 param_2,float param_3,long param_4,long param_5,
                 undefined8 param_6,undefined4 param_7,undefined4 param_8,long param_9)

{
  mutex *this;
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  uint uVar10;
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
  undefined1 auStack_128 [64];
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
  this = (mutex *)(param_4 + 8);
  std::__ndk1::mutex::lock(this);
  iVar2 = *(int *)(param_4 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar2 != 0) {
    uVar4 = ATrace_isEnabled();
    if ((uVar4 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPointer::DrawPSSFloorPointer");
    }
    if (*(char *)(param_4 + 0x170) != '\0') {
      if ((*(char *)(param_4 + 0x172) == '\0') || (*(char *)(param_4 + 0x171) != '\0')) {
        puVar1 = (undefined4 *)(param_4 + 0x184);
        if (*(char *)(param_4 + 0x172) != '\0' || *(char *)(param_4 + 0x171) != '\0') {
          puVar1 = (undefined4 *)(param_4 + 400);
        }
        uVar10 = *(uint *)(param_5 + 0xc628);
        uVar6 = *puVar1;
        uVar7 = puVar1[1];
        uVar8 = puVar1[2];
        local_154 = 0x3f800000;
        local_168 = 0x3f800000;
        uStack_148 = 0;
        local_138 = 0;
        uStack_130 = 0x3f80000000000000;
        local_140 = 0x3f800000;
        local_15c = 0;
        local_164 = 0;
        local_150 = (ulong)uVar10 << 0x20;
        FUN_002cec8c(&local_e8,param_9);
        uStack_dc = *(undefined4 *)(param_9 + 0x10);
        uStack_cc = *(undefined4 *)(param_9 + 0x14);
        uStack_1a8 = CONCAT44(uStack_dc,uStack_e0);
        uStack_bc = *(undefined4 *)(param_9 + 0x18);
        uStack_198 = CONCAT44(uStack_cc,uStack_d0);
        uStack_188 = CONCAT44(uStack_bc,uStack_c0);
        local_1b0 = local_e8;
        uStack_1a0 = local_d8;
        local_190 = local_c8;
        uStack_178 = uStack_b0;
        uStack_180 = local_b8;
        FUN_002d8d30(auStack_128,&local_168,&local_1b0);
        glUseProgram(*(undefined4 *)(param_4 + 0x68));
        glBindBufferBase(0x8a11,*(undefined4 *)(param_4 + 0x90),param_7);
        if (-1 < *(int *)(param_4 + 0x74)) {
          glUniform1i(*(int *)(param_4 + 0x74),param_8);
        }
        glUniformMatrix4fv(*(undefined4 *)(param_4 + 0x80),1,1,auStack_128);
        glUniform3f(param_1,uVar10,param_2,*(undefined4 *)(param_4 + 0x98));
        fVar9 = SQRT(param_3 * param_3 + 0.0);
        fVar5 = 1.0 / fVar9;
        if (fVar9 == 0.0) {
          fVar5 = fVar9;
        }
        glUniform2f(fVar5 * param_3,fVar5 * 0.0,*(undefined4 *)(param_4 + 0xa4));
        glUniform2f(fVar5 * 0.0,fVar5 * param_3,*(undefined4 *)(param_4 + 0xb0));
        glUniform2f(fVar9,fVar9,*(undefined4 *)(param_4 + 0xbc));
        glUniform4f(0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(param_5 + 0xc5b4),
                    *(undefined4 *)(param_4 + 200));
        glUniform4fv(*(undefined4 *)(param_4 + 0xd4),1,param_4 + 0x160);
        glUniform4f(uVar6,uVar7,uVar8,0x3f800000,*(undefined4 *)(param_4 + 0xe0));
        memcpy(auStack_2a8,(undefined4 *)(param_4 + 0x68),0xf8);
        FUN_002ce1a0(this,auStack_2a8);
      }
    }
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

