// libguardian.so  00348304  depth=0
// calls FUN_00305dbc
// calls FUN_00305dc4
// calls FUN_00305e70
// calls FUN_00306134
// calls FUN_0033fb20
// calls FUN_003ce008
// refs "GuardianRender::RenderGuardianContent"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00348304(long param_1,long param_2,long param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  long *local_e0;
  __shared_weak_count *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  uVar4 = ATrace_isEnabled();
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianRender::RenderGuardianContent");
  }
  glBlendFuncSeparate(0x302,0x303,1,0x303);
  uStack_a8 = *(undefined8 *)(param_2 + 0xc428);
  local_b0 = *(undefined8 *)(param_2 + 0xc420);
  local_98 = *(undefined4 *)(param_2 + 0xc438);
  local_a0 = *(undefined8 *)(param_2 + 0xc430);
  puVar1 = (undefined4 *)(param_1 + 0x1a91c);
  if (0.0 < *(float *)(param_2 + 0xc5ac)) {
    local_c0 = 0;
    local_b8 = 0;
    uStack_c8 = _UNK_0020f568;
    local_d0 = _DAT_0020f560;
    FUN_00305dbc(param_1 + 0x20,param_2,param_3,*puVar1,param_4,&local_d0);
  }
  if (0.0 < *(float *)(param_2 + 0xc5b4)) {
    if (*(int *)(param_1 + 0x1a938) < 1) {
      (**(code **)(**(long **)(param_1 + 0x1908) + 0x18))(&local_e0);
      uVar5 = (**(code **)(*local_e0 + 0x70))();
      local_c0 = 0;
      uStack_c8 = _UNK_0020f568;
      local_d0 = _DAT_0020f560;
      local_b8 = 0;
      FUN_00305dc4(param_1 + 0x20,uVar5,param_2,param_3,*puVar1,param_4,&local_d0);
    }
    else {
      fVar10 = *(float *)(param_1 + 0x1a92c);
      fVar8 = *(float *)(param_1 + 0x1a930);
      fVar9 = *(float *)(param_1 + 0x1a928);
      (**(code **)(**(long **)(param_1 + 0x1908) + 0x18))(&local_e0);
      uVar5 = (**(code **)(*local_e0 + 0x70))();
      local_c0 = 0;
      uStack_c8 = _UNK_0020f568;
      local_d0 = _DAT_0020f560;
      local_b8 = 0;
      FUN_00305e70(fVar9 + fVar8 * 0.5,fVar10 + fVar8 * 0.5,fVar8 + fVar8,param_1 + 0x20,uVar5,
                   param_2,param_3,*puVar1,param_4,&local_d0);
    }
    if ((local_d8 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_d8 + 0x10))(local_d8);
      std::__ndk1::__shared_weak_count::__release_weak(local_d8);
    }
    FUN_00305f4c(param_1 + 0x20,param_2,param_3,*puVar1,param_4,&local_b0);
  }
  if ((*(char *)(param_2 + 0xc47f) == '\0') ||
     ((0.0 < *(float *)(param_2 + 0xc5b0) &&
      (FUN_00306040(param_1 + 0x20,param_2,param_3,*puVar1,param_4,&local_b0),
      *(char *)(param_2 + 0xc47f) == '\0')))) {
    uVar3 = _UNK_0020f568;
    uVar5 = _DAT_0020f560;
    local_c0 = 0;
    local_b8 = 0;
    uStack_c8 = _UNK_0020f568;
    local_d0 = _DAT_0020f560;
    FUN_00306134(param_1 + 0x20,param_2,param_3,*puVar1,param_4,&local_d0);
    local_c0 = 0;
    uStack_c8 = uVar3;
    local_d0 = uVar5;
    local_b8 = 0;
    (**(code **)(**(long **)(param_1 + 0x1900) + 0xa0))
              (*(long **)(param_1 + 0x1900),param_2,param_3,*puVar1,param_4,&local_d0);
  }
  else {
    local_c0 = 0;
    uStack_c8 = _UNK_0020f568;
    local_d0 = _DAT_0020f560;
    local_b8 = 0;
    (**(code **)(**(long **)(param_1 + 0x1900) + 0xa0))
              (*(long **)(param_1 + 0x1900),param_2,param_3,*puVar1,param_4,&local_d0);
    FUN_003ce008(param_1 + 0xda8,param_2,param_3,*puVar1,param_4,&local_b0);
  }
  uVar7 = FUN_00349518(param_1);
  if ((uVar7 & 1) != 0) {
    local_d0 = *(undefined8 *)(param_3 + 0x170);
    uStack_c8 = CONCAT44(uStack_c8._4_4_,*(undefined4 *)(param_3 + 0x178));
    FUN_0033fb20(*(undefined8 *)(param_2 + 0xc5c8),*(undefined8 *)(param_1 + 0x1638),&local_d0,
                 *puVar1,param_4);
  }
  uVar3 = _UNK_0020f568;
  uVar5 = _DAT_0020f560;
  local_c0 = 0;
  uStack_c8 = _UNK_0020f568;
  local_d0 = _DAT_0020f560;
  local_b8 = 0;
  (**(code **)(**(long **)(param_1 + 0x1900) + 0xa8))
            (*(long **)(param_1 + 0x1900),param_2,param_3,*puVar1,param_4,&local_d0);
  uVar7 = (**(code **)(**(long **)(param_1 + 0x1900) + 600))();
  if ((uVar7 & 1) != 0) {
    local_c0 = 0;
    uStack_c8 = uVar3;
    local_d0 = uVar5;
    local_b8 = 0;
    (**(code **)(**(long **)(param_1 + 0x1900) + 0x90))
              (*(long **)(param_1 + 0x1900),param_2,param_3,*puVar1,param_4,&local_d0);
  }
  uVar7 = FUN_002fcfc0();
  if ((uVar7 & 1) != 0) {
    glDisable(0xb71);
    uStack_c8 = uVar3;
    local_d0 = uVar5;
    local_c0 = 0;
    local_b8 = 0;
    FUN_002d8ad4(param_1 + 0x1640,param_2,param_3,*puVar1,param_4,&local_d0);
    glEnable(0xb71);
  }
  uStack_c8 = uVar3;
  local_d0 = uVar5;
  local_c0 = 0;
  local_b8 = 0;
  FUN_002ce068(param_1 + 0x1780,param_2,param_3,*puVar1,param_4,&local_d0);
  if ((uVar4 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

