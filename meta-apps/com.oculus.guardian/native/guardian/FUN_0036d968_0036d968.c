// libguardian.so  0036d968  depth=0
// refs "GuardianSceneVisualizerObject::Draw"

void FUN_0036d968(long param_1,long param_2,undefined8 param_3,undefined4 param_4,undefined4 param_5
                 ,long param_6)

{
  mutex *this;
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined1 auStack_1e8 [248];
  undefined1 local_f0 [8];
  undefined4 uStack_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  float local_d4;
  undefined8 local_d0;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined4 local_a8 [2];
  undefined4 uStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  float fStack_7c;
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
      ATrace_beginSection("GuardianSceneVisualizerObject::Draw");
    }
    FUN_002cec8c(local_a8,param_6);
    fStack_9c = *(float *)(param_6 + 0x10);
    fStack_8c = *(float *)(param_6 + 0x14);
    fStack_7c = *(float *)(param_6 + 0x18);
    uStack_e0 = local_98;
    local_d0 = local_88;
    uStack_b8 = uStack_70;
    uStack_c0 = local_78;
    _uStack_e8 = CONCAT44(fStack_9c + 0.0,uStack_a0);
    _uStack_d8 = CONCAT44(fStack_8c + *(float *)(param_2 + 0xc624),uStack_90);
    _uStack_c8 = CONCAT44(fStack_7c + 0.0,uStack_80);
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glBindBufferBase(0x8a11,*(undefined4 *)(param_1 + 0x90),param_4);
    if (-1 < *(int *)(param_1 + 0x74)) {
      glUniform1i(*(int *)(param_1 + 0x74),param_5);
    }
    glUniformMatrix4fv(*(undefined4 *)(param_1 + 0x80),1,1,local_f0);
    glUniform4f(*(undefined4 *)(param_1 + 0x160),*(undefined4 *)(param_1 + 0x164),
                *(undefined4 *)(param_1 + 0x168),*(undefined4 *)(param_1 + 0x16c),
                *(undefined4 *)(param_1 + 0x98));
    glUseProgram(*(undefined4 *)(param_1 + 0x68));
    glLineWidth(0x3f800000);
    glGetIntegerv(0x80c9,local_a8);
    glGetIntegerv(0x80c8,&uStack_1ec);
    glGetIntegerv(0x80cb,&local_1f0);
    glGetIntegerv(0x80ca,&local_1f4);
    if (*(char *)(param_1 + 0x174) == '\0') {
      glBlendFunc(0x302,0x303);
    }
    else {
      glBlendFunc(0x302,0);
    }
    memcpy(auStack_1e8,(undefined4 *)(param_1 + 0x68),0xf8);
    FUN_002ce1a0(this,auStack_1e8);
    glBlendFuncSeparate(local_a8[0],uStack_1ec,local_1f0,local_1f4);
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

