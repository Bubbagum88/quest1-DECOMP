// libguardian.so  0030882c  depth=0
// refs "GuardianFloorPlane::Draw"

void FUN_0030882c(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 long param_6)

{
  mutex *this;
  int iVar1;
  long lVar2;
  float fVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  double dVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStack_2b8 [248];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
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
  undefined8 uStack_140;
  undefined1 auStack_138 [12];
  float local_12c;
  float local_11c;
  float local_10c;
  undefined8 local_f8;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 local_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  long local_b8;
  
  lVar2 = tpidr_el0;
  local_b8 = *(long *)(lVar2 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar1 != 0) {
    uVar4 = ATrace_isEnabled();
    if ((uVar4 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPlane::Draw");
    }
    fVar13 = *(float *)(param_2 + 0xc5ac);
    dVar8 = (double)FUN_003e1e78();
    FUN_00308c1c(param_1,*(undefined4 *)(param_2 + 0xc484));
    iVar1 = *(int *)(param_1 + 0x178);
    if (iVar1 != 0) {
      dVar8 = dVar8 - *(double *)(param_1 + 0x160);
      if (iVar1 == 1) {
        fVar11 = (float)dVar8;
        fVar12 = (float)NEON_fminnm((float)(dVar8 * DAT_0020f800),0x3f800000);
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        fVar5 = (float)FUN_00308c74(fVar11,&DAT_002397d0,1);
        fVar6 = (float)FUN_00308c74(fVar11,&DAT_002397d8,2);
        uVar7 = FUN_00308c74(fVar11,&DAT_002397e8,1);
        fVar12 = (float)FUN_003c9110(fVar12);
      }
      else {
        fVar12 = 0.0;
        uVar7 = 0;
        fVar6 = 0.0;
        fVar5 = 0.0;
        if (iVar1 == 2) {
          fVar12 = (float)dVar8;
          fVar5 = (float)FUN_00308c74(fVar12,&DAT_002397f0,2);
          fVar6 = (float)FUN_00308c74(fVar12,&DAT_00239800,3);
          uVar7 = FUN_00308c74(fVar12,&DAT_00239818,6);
          fVar12 = 1.0;
        }
      }
      uVar10 = *(undefined4 *)(param_3 + 0x170);
      uVar9 = *(undefined4 *)(param_3 + 0x178);
      fVar14 = *(float *)(param_3 + 0x174);
      fVar11 = fVar14 + DAT_002335d8;
      local_148 = 0;
      uStack_140 = 0x3f80000000000000;
      uStack_158 = 0;
      local_164 = 0x3f800000;
      local_178 = 0x3f800000;
      local_150 = 0x3f800000;
      local_16c = 0;
      local_174 = 0;
      local_160 = (ulong)(uint)(fVar11 + (*(float *)(param_2 + 0xc628) - fVar11) * fVar12) << 0x20;
      FUN_002cec8c(&local_f8,param_6);
      uStack_ec = *(undefined4 *)(param_6 + 0x10);
      uStack_dc = *(undefined4 *)(param_6 + 0x14);
      uStack_1b8 = CONCAT44(uStack_ec,uStack_f0);
      uStack_cc = *(undefined4 *)(param_6 + 0x18);
      uStack_1a8 = CONCAT44(uStack_dc,uStack_e0);
      uStack_198 = CONCAT44(uStack_cc,uStack_d0);
      local_1c0 = local_f8;
      uStack_1b0 = local_e8;
      local_1a0 = local_d8;
      uStack_188 = uStack_c0;
      uStack_190 = local_c8;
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
      fVar3 = DAT_0052ab48;
      fVar11 = DAT_0052ab44;
      fVar12 = DAT_0052ab40;
      fVar17 = *(float *)(param_2 + 0xc59c);
      fVar16 = *(float *)(param_2 + 0xc5a0);
      fVar15 = *(float *)(param_2 + 0xc5a4);
      glUniform4f(DAT_0052ab30 + (*(float *)(param_2 + 0xc58c) - DAT_0052ab30) * fVar5,
                  DAT_0052ab34 + (*(float *)(param_2 + 0xc590) - DAT_0052ab34) * fVar5,
                  DAT_0052ab38 + (*(float *)(param_2 + 0xc594) - DAT_0052ab38) * fVar5,
                  fVar13 * fVar6,*(undefined4 *)(param_1 + 0x98));
      glUniform4f(fVar12 + (fVar17 - fVar12) * fVar5,fVar11 + (fVar16 - fVar11) * fVar5,
                  fVar3 + (fVar15 - fVar3) * fVar5,*(undefined4 *)(param_1 + 0x17c),
                  *(undefined4 *)(param_1 + 0xa4));
      glUniform4fv(*(undefined4 *)(param_1 + 0xb0),1,param_1 + 0x168);
      glUniform4f(uVar10,fVar14,uVar9,uVar7,*(undefined4 *)(param_1 + 0xbc));
      memcpy(auStack_2b8,(undefined4 *)(param_1 + 0x68),0xf8);
      FUN_002ce1a0(this,auStack_2b8);
    }
    if ((uVar4 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_b8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

