// libguardian.so  00308280  depth=0
// refs "GuardianFloorPaintings::Draw"

void FUN_00308280(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_298 [248];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined4 local_158;
  undefined8 local_154;
  undefined8 local_14c;
  undefined4 local_144;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 auStack_118 [12];
  float local_10c;
  float local_fc;
  float local_ec;
  undefined8 local_d8;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar3 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar3 != 0) {
    uVar10 = ATrace_isEnabled();
    if ((uVar10 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPaintings::Draw");
    }
    uStack_138 = 0;
    local_144 = 0x3f800000;
    local_158 = 0x3f800000;
    local_128 = 0;
    uStack_120 = 0x3f80000000000000;
    local_130 = 0x3f800000;
    local_14c = 0;
    local_154 = 0;
    local_140 = 0x3a83126f00000000;
    FUN_002cec8c(&local_d8,param_6);
    uStack_cc = *(undefined4 *)(param_6 + 0x10);
    uStack_bc = *(undefined4 *)(param_6 + 0x14);
    uStack_198 = CONCAT44(uStack_cc,uStack_d0);
    uStack_ac = *(undefined4 *)(param_6 + 0x18);
    uStack_188 = CONCAT44(uStack_bc,uStack_c0);
    uStack_178 = CONCAT44(uStack_ac,uStack_b0);
    local_1a0 = local_d8;
    uStack_190 = local_c8;
    local_180 = local_b8;
    uStack_168 = uStack_a0;
    uStack_170 = local_a8;
    FUN_002d8d30(auStack_118,&local_158,&local_1a0);
    local_10c = local_10c + 0.0;
    local_fc = local_fc + *(float *)(param_2 + 0xc624);
    local_ec = local_ec + 0.0;
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_118);
    uVar9 = DAT_0052a958;
    uVar8 = DAT_0052a954;
    uVar6 = DAT_0052a950;
    cVar4 = *(char *)(param_1 + 0x160);
    puVar1 = &DAT_0052a940;
    if (cVar4 != '\0') {
      puVar1 = (undefined4 *)(param_2 + 0xc58c);
    }
    uVar11 = *(undefined4 *)(param_2 + 0xc59c);
    uVar12 = *(undefined4 *)(param_2 + 0xc5a0);
    uVar13 = *(undefined4 *)(param_2 + 0xc5a4);
    puVar2 = &DAT_0052a948;
    puVar7 = &DAT_0052a944;
    if (cVar4 != '\0') {
      puVar2 = (undefined4 *)(param_2 + 0xc594);
      puVar7 = (undefined4 *)(param_2 + 0xc590);
    }
    glUniform4f(*puVar1,*puVar7,*puVar2,*(undefined4 *)(param_2 + 0xc5b4),
                *(undefined4 *)(param_1 + 0x98));
    if (cVar4 != '\0') {
      uVar6 = uVar11;
      uVar8 = uVar12;
      uVar9 = uVar13;
    }
    glUniform4f(uVar6,uVar8,uVar9,*(undefined4 *)(param_1 + 0x174),*(undefined4 *)(param_1 + 0xa4));
    glUniform4fv(*(undefined4 *)(param_1 + 0xb0),1,param_1 + 0x164);
    memcpy(auStack_298,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_298);
    if ((uVar10 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

