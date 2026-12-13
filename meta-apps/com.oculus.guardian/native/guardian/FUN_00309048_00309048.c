// libguardian.so  00309048  depth=0
// refs "GuardianFloorPointer::Draw"

void FUN_00309048(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined1 auStack_268 [248];
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined4 local_128;
  undefined8 local_124;
  undefined8 local_11c;
  undefined4 local_114;
  long local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [12];
  float local_dc;
  float local_cc;
  float local_bc;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this = (mutex *)(param_1 + 8);
  std::__ndk1::mutex::lock(this);
  iVar1 = *(int *)(param_1 + 0x4c);
  std::__ndk1::mutex::unlock(this);
  if (iVar1 != 0) {
    uVar3 = ATrace_isEnabled();
    if ((uVar3 & 1) != 0) {
      ATrace_beginSection("GuardianFloorPointer::Draw");
    }
    if ((*(char *)(param_1 + 0x170) != '\0') && (*(char *)(param_1 + 0x171) != '\0')) {
      local_f8 = 0;
      uStack_f0 = 0x3f80000000000000;
      local_114 = 0x3f800000;
      local_128 = 0x3f800000;
      uStack_108 = 0;
      local_100 = 0x3f800000;
      local_11c = 0;
      local_124 = 0;
      local_110 = (ulong)*(uint *)(param_2 + 0xc628) << 0x20;
      FUN_002cec8c(&local_a8,param_6);
      uStack_9c = *(undefined4 *)(param_6 + 0x10);
      uStack_8c = *(undefined4 *)(param_6 + 0x14);
      uStack_168 = CONCAT44(uStack_9c,uStack_a0);
      uStack_7c = *(undefined4 *)(param_6 + 0x18);
      uStack_158 = CONCAT44(uStack_8c,uStack_90);
      uStack_148 = CONCAT44(uStack_7c,uStack_80);
      local_170 = local_a8;
      uStack_160 = local_98;
      local_150 = local_88;
      uStack_138 = uStack_70;
      uStack_140 = local_78;
      FUN_002d8d30(auStack_e8,&local_128,&local_170);
      local_dc = local_dc + 0.0;
      local_cc = local_cc + *(float *)(param_2 + 0xc624);
      local_bc = local_bc + 0.0;
      glUseProgram(*(undefined4 *)(param_1 + 0x68));
      glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
      if (-1 < *(int *)(param_1 + 0x74)) {
        glUniform1i(*(int *)(param_1 + 0x74),param_5);
      }
      glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,auStack_e8);
      glUniform4f(0x3f800000,0x3f800000,0x3f800000,*(undefined4 *)(param_2 + 0xc5b4),
                  *(undefined4 *)(param_1 + 0x98));
      glUniform4fv(*(undefined4 *)(param_1 + 0xa4),1,param_1 + 0x160);
      glUniform4f(*(undefined4 *)(param_1 + 400),*(undefined4 *)(param_1 + 0x194),
                  *(undefined4 *)(param_1 + 0x198),0x3f800000,*(undefined4 *)(param_1 + 0xb0));
      memcpy(auStack_268,(undefined4 *)(param_1 + 0x68),0xf8);
      FUN_002ce1a0(this,auStack_268);
    }
    if ((uVar3 & 1) != 0) {
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

