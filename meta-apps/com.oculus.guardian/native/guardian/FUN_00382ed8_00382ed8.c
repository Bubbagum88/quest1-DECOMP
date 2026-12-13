// libguardian.so  00382ed8  depth=0
// refs "GuardianSurfaceCrosshairs::Draw"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00382ed8(long param_1,long param_2,long param_3,undefined4 param_4,undefined4 param_5,
                 long param_6)

{
  mutex *this;
  byte bVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  double dVar15;
  undefined4 uVar16;
  undefined4 uVar17;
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
  iVar7 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar7 == 0) goto LAB_003832d8;
  uVar6 = ATrace_isEnabled();
  if ((uVar6 & 1) != 0) {
    ATrace_beginSection("GuardianSurfaceCrosshairs::Draw");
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
  if (*(long **)(param_1 + 0x168) == (long *)0x0) {
    dVar15 = (double)FUN_003e1e78();
  }
  else {
    fVar8 = (float)(**(code **)(**(long **)(param_1 + 0x168) + 0x80))();
    dVar15 = (double)fVar8;
  }
  if ((*(char *)(param_2 + 0xc4cf) != '\0') || (*(char *)(param_2 + 0xc4d0) != '\0')) {
    dVar15 = (double)FUN_003e1e78();
  }
  uVar12 = *(undefined4 *)(param_2 + 0xc4d4);
  uVar13 = *(undefined4 *)(param_2 + 0xc4d8);
  uVar14 = *(undefined4 *)(param_2 + 0xc4dc);
  bVar1 = *(byte *)(param_2 + 0xc4e0);
  if ((*(long **)(param_1 + 0x168) == (long *)0x0) ||
     (iVar7 = (**(code **)(**(long **)(param_1 + 0x168) + 0x10))(),
     iVar7 != *(int *)(param_2 + 0xc4c8))) {
    bVar5 = false;
    if (bVar1 != 0) goto LAB_003830a4;
LAB_0038308c:
    uVar10 = _DAT_0020f4b0;
    uVar11 = _UNK_0020f4b8;
    if (bVar5) goto LAB_003830b8;
    if (*(char *)(param_2 + 0xc4ce) != '\0') {
      uVar10 = _DAT_0020f6d0;
      uVar11 = _UNK_0020f6d8;
    }
    *(undefined8 *)(param_1 + 0x188) = uVar11;
    *(undefined8 *)(param_1 + 0x180) = uVar10;
    uVar10 = DAT_0052f020;
    uVar11 = _DAT_0052f028;
  }
  else {
    bVar5 = *(char *)(param_2 + 0xc4cc) != '\0';
    if (bVar1 == 0) goto LAB_0038308c;
LAB_003830a4:
    uVar10 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x180) >> 0x20) + 0.006,
                      (float)*(undefined8 *)(param_1 + 0x180) + 0.006);
    uVar11 = CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x188) >> 0x20) + 0.006,
                      (float)*(undefined8 *)(param_1 + 0x188) + 0.006);
LAB_003830b8:
    *(undefined8 *)(param_1 + 0x188) = uVar11;
    *(undefined8 *)(param_1 + 0x180) = uVar10;
    uVar10 = _DAT_0052f000;
    uVar11 = uRam000000000052f008;
  }
  *(undefined8 *)(param_1 + 0x198) = uVar11;
  *(undefined8 *)(param_1 + 400) = uVar10;
  if (*(char *)(param_1 + 0x1b0) != '\0') {
    fVar8 = (float)NEON_fminnm(*(float *)(param_1 + 0x1b4) + DAT_00233514,DAT_002335f4);
    bVar4 = fVar8 == DAT_002335f4;
    *(float *)(param_1 + 0x1b4) = fVar8;
    if (bVar4) {
      *(undefined1 *)(param_1 + 0x1b0) = 0;
    }
  }
  if (0.0 < *(float *)(param_1 + 0x1b8)) {
    uVar9 = NEON_fminnm(*(float *)(param_1 + 0x1b8),DAT_002335f4);
    *(undefined4 *)(param_1 + 0x1b4) = uVar9;
  }
  bVar2 = *(byte *)(param_2 + 0xc4e1);
  glUseProgram(*(undefined4 *)(param_1 + 0x68));
  glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
  if (-1 < *(int *)(param_1 + 0x74)) {
    glUniform1i(*(int *)(param_1 + 0x74),param_5);
  }
  glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_128);
  glUniform1f((float)dVar15,*(undefined4 *)(param_1 + 0x98));
  glUniform4f(*(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x194),
              *(undefined4 *)(param_1 + 0x198),*(undefined4 *)(param_1 + 0x19c),
              *(undefined4 *)(param_1 + 0xa4));
  glUniform4f(*(undefined4 *)(param_1 + 0x1a0),*(undefined4 *)(param_1 + 0x1a4),
              *(undefined4 *)(param_1 + 0x1a8),*(undefined4 *)(param_1 + 0x1ac),
              *(undefined4 *)(param_1 + 0xb0));
  glUniform4fv(*(undefined4 *)(param_1 + 0xbc),1,param_1 + 0x170);
  glUniform4f(uVar12,uVar13,uVar14,0x3f800000,*(undefined4 *)(param_1 + 200));
  glUniform1f(*(undefined4 *)(param_1 + 0x180),*(undefined4 *)(param_1 + 0xd4));
  glUniform1f(*(undefined4 *)(param_1 + 0x184),*(undefined4 *)(param_1 + 0xe0));
  glUniform1f(*(undefined4 *)(param_1 + 0x188),*(undefined4 *)(param_1 + 0xec));
  glUniform1f(*(undefined4 *)(param_1 + 0x18c),*(undefined4 *)(param_1 + 0xf8));
  glUniform1f(*(undefined4 *)(param_1 + 0x1b4),*(undefined4 *)(param_1 + 0x104));
  glUniform1i(*(undefined4 *)(param_1 + 0x110),bVar2 | bVar1);
  if (bVar5) {
    *(undefined1 *)(param_1 + 0x1b0) = 1;
    glUniform1i(*(undefined4 *)(param_1 + 0x11c),1);
    uVar12 = 0;
    uVar13 = 0;
    uVar14 = 0;
    uVar9 = 0;
    if (*(char *)(param_2 + 0xc458) != '\0') {
      uVar13 = *(undefined4 *)(param_2 + 0xc44c);
      uVar14 = *(undefined4 *)(param_2 + 0xc450);
      uVar9 = *(undefined4 *)(param_2 + 0xc454);
    }
    uVar16 = 0;
    uVar17 = 0;
    if (*(char *)(param_2 + 0xc478) != '\0') {
      uVar17 = *(undefined4 *)(param_2 + 0xc46c);
      uVar16 = *(undefined4 *)(param_2 + 0xc470);
      uVar12 = *(undefined4 *)(param_2 + 0xc474);
    }
    glUniform4f(*(undefined4 *)(param_3 + 0x170),*(undefined4 *)(param_3 + 0x174),
                *(undefined4 *)(param_3 + 0x178),*(undefined4 *)(param_2 + 0xc4bc),
                *(undefined4 *)(param_1 + 0x128));
    glUniform4f(uVar13,uVar14,uVar9,*(undefined4 *)(param_2 + 0xc4c0),
                *(undefined4 *)(param_1 + 0x134));
    glUniform4f(uVar17,uVar16,uVar12,*(undefined4 *)(param_2 + 0xc4c4),
                *(undefined4 *)(param_1 + 0x140));
  }
  else {
    glUniform1i(*(undefined4 *)(param_1 + 0x11c),0);
  }
  memcpy(auStack_2a8,(undefined4 *)(param_1 + 0x68),0xf8);
  FUN_002ce1a0(this,auStack_2a8);
  if ((uVar6 & 1) != 0) {
    ATrace_endSection();
  }
LAB_003832d8:
  if (*(long *)(lVar3 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

