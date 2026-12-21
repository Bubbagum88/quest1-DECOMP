// setup-flow-and-states part 1 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002caccc  ControllerRequired::BuildStateMachine  [checklist]
//   002cbee0  ControllerRequired::UpdateShowIfRequired  [checklist]
//   002cbf78  ControllerRequired::HandleHostUiCommand  [checklist]
//   002cc098  ControllerRequired::SendSwitchToHand  [checklist]
//   002cca98  DebugError::BuildStateMachine  [checklist]
//   002cd084  DebugError::UpdateIdle  [checklist]
//   002cd3ac  DebugError::UpdateShowing  [checklist]
//   002d9d9c  ForceShowBoundary::BuildStateMachine  [checklist]
//   002da4bc  ForceShowBoundary::UpdateNormal  [checklist]
//   002da570  ForceShowBoundary::UpdateIndefinite  [checklist]
//   002da680  ForceShowBoundary::UpdateTimed  [checklist]
//   00458724  FormatKeyNotFoundException  [symbol]
//   002dd4b0  GlanceableBounds::BuildStateMachine  [checklist]
//   002dd904  GlanceableBounds::UpdateOff  [checklist]
//   002dd990  GlanceableBounds::UpdateOn  [checklist]
//   00304480  Guardian::S1SettlingTick  [checklist]
//   00304874  Guardian::S3TrackingLostTick  [checklist]
//   003049ec  Guardian::S3Enter  [checklist]
//   00304ac8  Guardian::S4ProlongedTrackingLossTick  [checklist]
//   00304bc4  Guardian::S4Enter  [checklist]
//   00304ca0  Guardian::S5RelocalizingTick  [checklist]
//   0030f468  Guardian::BlackS1SettlingTick  [checklist]
//   0030f84c  Guardian::BlackS3TrackingLostTick  [checklist]
//   0030f9a4  Guardian::BlackS3Enter  [checklist]
//   0030fb0c  Guardian::BlackS4ProlongedTrackingLossTick  [checklist]
//   0030fbe4  Guardian::BlackS4Enter  [checklist]
//   0030fcb4  Guardian::BlackS5RelocalizingTick  [checklist]
//   00371eb4  Guardian::BoundaryPaintingTick  [checklist]
//   003df5a8  Guardian::BroadcastSignalFromStateMachine  [checklist]
//   00304174  GuardianEarlyPassthrough::StateNameStateMachine  [checklist]
//   003041c0  GuardianEarlyPassthrough::UpdateUnmounted  [checklist]
//   0030425c  GuardianEarlyPassthrough::EnterUnmounted  [checklist]
//   003046c8  GuardianEarlyPassthrough::UpdateMounted  [checklist]
//   00304780  GuardianEarlyPassthrough::EnterMounted  [checklist]
//   003045d0  GuardianHeadsetState::HandleTransitioningToMount  [checklist]
//   00304dec  GuardianHeadsetState::HandleRelocalizing  [checklist]
//   0030f16c  GuardianInit::StateNameStateMachine  [checklist]
//   0030f1b8  GuardianInit::UpdateUnmounted  [checklist]
//   0030f254  GuardianInit::EnterUnmounted  [checklist]
//   0030f598  GuardianInit::EnterTransitioningToMount  [checklist]
//   0030f6c4  GuardianInit::UpdateMounted  [checklist]
//   0030f764  GuardianInit::EnterStable  [checklist]
//   0030fde0  GuardianInit::EnterRelocalizing  [checklist]
//   003714c8  GuardianNotFound::StateName  [checklist]
//   003717f4  GuardianNotFound::Enter  [checklist]
//   003d1da0  GuardianPlayAreaState::BuildStateMachine  [checklist]
//   003d28bc  GuardianPlayAreaState::TickInsidePlayArea  [checklist]
//   003d3ae8  GuardianPlayAreaState::NotifyWarningA  [checklist]
//   003d3b9c  GuardianPlayAreaState::NotifyWarningB  [checklist]
//   003d42bc  GuardianQuickboot::BuildStateMachine  [checklist]
//   003d52c8  GuardianQuickboot::HandleDialogResult  [checklist]
//   003d55e0  GuardianQuickboot::UpdateNotInQuickboot  [checklist]
//   003d5694  GuardianQuickboot::UpdateRunning  [checklist]
//   003d5768  GuardianQuickboot::UpdateSuspended  [checklist]
//   003d58e0  GuardianQuickboot::UpdateMrNoLongerRequested  [checklist]
//   002cb5b4  GuardianSetup::BuildDialogLaunchParams  [checklist]
//   0035c924  GuardianSetup::StorePaintedPolygons  [checklist]
//   0036e274  GuardianSetup::BuildStateMachine  [checklist]
//   00371514  GuardianSetup::HandleDrawingRoomscaleFloorHeight  [checklist]
//   0037193c  GuardianSetup::HandleSetFloorStart  [checklist]
//   00371e68  GuardianSetup::StateNameBeginPaintRoomscaleBoundary  [checklist]
//   003722dc  GuardianSetup::StateNamePaintingRoomscaleBoundary  [checklist]
//   00372328  GuardianSetup::NotPaintingUpdate  [checklist]
//   003729a0  GuardianSetup::StateNameNotPaintingPaintRoomscaleBoundary  [checklist]
//   003729ec  GuardianSetup::HandleStepFinished  [checklist]
//   003d297c  GuardianSetup::EnterOnTriggerInSetup  [checklist]
//   003d2be8  GuardianSetup::EnterOnTriggerExit  [checklist]
//   003d95c4  GuardianSetup::BuildSpaceSwitchStates  [checklist]
//   003d9d10  GuardianSetup::EnterSpaceSwitch  [checklist]
//   003d9db4  GuardianSetup::ConfirmSpaceSwitch  [checklist]
//   0036f724  GuardianSetupStateMachine::HandleResult  [checklist]
//   0036fabc  GuardianSetupStateMachine__FUN_0036fabc  [neighbor]
//   003d5f54  GuardianSpsError::BuildStateMachine  [checklist]
//   003d6600  GuardianSpsError::UpdateIdle  [checklist]
//   003d66bc  GuardianSpsError::UpdateShowingError  [checklist]
//   003746fc  GuardianStateMachineMgr::Ctor  [checklist]
//   00375cd8  GuardianStateMachineMgr::DeliverQueuedEvents  [checklist]

// ==== 002caccc  FUN_002caccc  size=1568

void FUN_002caccc(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  undefined1 auStack_c8 [40];
  undefined1 auStack_a0 [40];
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00508fb8;
  p_Var6 = this + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00509008;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00509078;
  p_Var4 = this_00 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_005090c8;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00509120;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00509170;
  *(undefined8 *)(this_01 + 0x20) = 0;
  local_d8 = p_Var6;
  local_d0 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_d8);
  p_Var2 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e8 = p_Var4;
  local_e0 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_e8);
  p_Var2 = local_e0;
  if ((local_e0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f8 = p_Var5;
  local_f0 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_f8);
  p_Var2 = local_f0;
  if ((local_f0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_108 = p_Var6;
  local_100 = this;
  FUN_00506170(1,this + 8);
  local_118 = p_Var4;
  local_110 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"controllerRequiredStart",&local_108,&local_118);
  p_Var2 = local_110;
  if ((local_110 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_110 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_100;
  if ((local_100 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_100 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_128 = p_Var5;
  local_120 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_138 = p_Var6;
  local_130 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"controllerRequiredEnd",&local_128,&local_138);
  p_Var2 = local_130;
  if ((local_130 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_130 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_120;
  if ((local_120 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_148 = p_Var4;
  local_140 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_158 = p_Var6;
  local_150 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"controllerRequiredEnd",&local_148,&local_158);
  p_Var2 = local_150;
  if ((local_150 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_150 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_140;
  if ((local_140 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_140 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_168 = p_Var4;
  local_160 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_178 = p_Var5;
  local_170 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"showControllerRequired",&local_168,&local_178);
  p_Var2 = local_170;
  if ((local_170 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_170 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_160;
  if ((local_160 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_160 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_188 = p_Var5;
  local_180 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_198 = p_Var4;
  local_190 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"hideControllerRequired",&local_188,&local_198);
  p_Var2 = local_190;
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_190 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_180;
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_180 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_78 = (**(code **)(*(long *)p_Var6 + 0x28))(p_Var6);
  FUN_002cb528(auStack_a0,&local_78,1);
  FUN_003df318(param_1,"controllerRequiredStart",0x17,2,"controllerRequiredStart",0,auStack_a0);
  FUN_002cb96c(auStack_a0);
  local_78 = (**(code **)(*(long *)p_Var6 + 0x28))(p_Var6);
  FUN_002cb528(auStack_c8,&local_78,1);
  FUN_003df318(param_1,"controllerRequiredEnd",0x15,2,"controllerRequiredEnd",1,auStack_c8);
  FUN_002cb96c(auStack_c8);
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cbee0  FUN_002cbee0  size=76

void FUN_002cbee0(long param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x110) + 0x88))();
  if ((uVar1 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"showControllerRequired");
    return;
  }
  return;
}


// ==== 002cbf78  FUN_002cbf78  size=280

void FUN_002cbf78(long param_1)

{
  ulong uVar1;
  byte bVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,0x41,9);
  lVar9 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar9 + 0x120);
  uVar7 = *(ulong *)(lVar9 + 0x128);
  uVar8 = (ulong)(bVar2 >> 1);
  uVar1 = uVar8;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar7;
  }
  if (uVar1 == 0x14) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar9 + 0x120),0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14);
    if (iVar3 == 0) {
      FUN_003df5a8(*(undefined8 *)(param_1 + 8),"exitMRFlowWithHand",0x12);
      uVar5 = *(undefined8 *)(param_1 + 8);
      pcVar6 = "controllerRequiredEnd";
      goto LAB_002cc080;
    }
    bVar2 = *(byte *)(lVar9 + 0x120);
    uVar7 = *(ulong *)(lVar9 + 0x128);
    uVar8 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar8 = uVar7;
  }
  if ((uVar8 != 0x13) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar9 + 0x120),0,0xffffffffffffffff,"reenableControllers",0x13),
     iVar3 != 0)) {
    return;
  }
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"switchToController",0x12);
  uVar5 = *(undefined8 *)(param_1 + 8);
  pcVar6 = "hideControllerRequired";
LAB_002cc080:
  FUN_003dec5c(uVar5,pcVar6);
  return;
}


// ==== 002cc098  FUN_002cc098  size=20

void FUN_002cc098(long param_1)

{
  FUN_003df5a8(*(undefined8 *)(param_1 + 8),"switchToHand",0xc);
  return;
}


// ==== 002cca98  FUN_002cca98  size=768

void FUN_002cca98(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00509288;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_005092d8;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00509348;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00509398;
  *(undefined8 *)(this_00 + 0x20) = 0;
  local_78 = p_Var4;
  local_70 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_78);
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_88 = p_Var5;
  local_80 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_88);
  p_Var2 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_98 = p_Var4;
  local_90 = this;
  FUN_00506170(1,this + 8);
  local_a8 = p_Var5;
  local_a0 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"displayDebugErrorEvent",&local_98,&local_a8);
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b8 = p_Var5;
  local_b0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_c8 = p_Var4;
  local_c0 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"doneDisplayingErrorEvent",&local_b8,&local_c8);
  p_Var2 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cd084  FUN_002cd084  size=216

void FUN_002cd084(long param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  byte local_68 [16];
  void *local_58;
  byte local_50;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002cd194();
  FUN_002cd25c(local_68);
  uVar2 = FUN_002cd2d0(local_68);
  if ((uVar2 & 1) == 0) {
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
    uVar2 = (**(code **)(*plVar3 + 0x58))(plVar3,0x21);
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if ((local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
    if ((uVar2 & 1) != 0) {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"displayDebugErrorEvent");
    }
  }
  else {
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if ((local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cd3ac  FUN_002cd3ac  size=96

void FUN_002cd3ac(long param_1)

{
  char cVar1;
  long *plVar2;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x5d,0xf);
  cVar1 = *(char *)(*(long *)(param_1 + 8) + 0x100);
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x100) = 0;
  if (cVar1 != '\0') {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"doneDisplayingErrorEvent");
    return;
  }
  return;
}


// ==== 002d9d9c  FUN_002d9d9c  size=1232

void FUN_002d9d9c(undefined8 param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00509808;
  p_Var6 = this + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00509858;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005098c8;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00509918;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined **)this_01 = &DAT_00509970;
  p_Var4 = this_01 + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_005099c0;
  *(undefined8 *)(this_01 + 0x20) = 0;
  local_80 = p_Var6;
  local_78 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var5;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var4;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var6;
  local_a8 = this;
  FUN_00506170(1,this + 8);
  local_c0 = p_Var5;
  local_b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"forceShowIndefinitely",&local_b0,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var6;
  local_c8 = this;
  FUN_00506170(1,this + 8);
  local_e0 = p_Var4;
  local_d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"forceShowForTime",&local_d0,&local_e0);
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f0 = p_Var5;
  local_e8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_100 = p_Var6;
  local_f8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"stopForceShow",&local_f0,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var4;
  local_108 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_120 = p_Var6;
  local_118 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"stopForceShow",&local_110,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002da4bc  FUN_002da4bc  size=104

void FUN_002da4bc(long param_1)

{
  long lVar1;
  char *pcVar2;
  double dVar3;
  double dVar4;
  
  lVar1 = *(long *)(param_1 + 8);
  if (*(char *)(lVar1 + 0x110) == '\0') {
    dVar4 = *(double *)(lVar1 + 0x108);
    dVar3 = (double)FUN_003e1e78();
    if (dVar4 <= dVar3) {
      return;
    }
    lVar1 = *(long *)(param_1 + 8);
    pcVar2 = "forceShowForTime";
  }
  else {
    pcVar2 = "forceShowIndefinitely";
  }
  FUN_003dec5c(lVar1,pcVar2);
  return;
}


// ==== 002da570  FUN_002da570  size=172

void FUN_002da570(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(0x3f800000,plVar1,7,0,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(0x3f800000,plVar1,7,1,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(0x3e19999a,plVar1,7,3,0);
  if (*(char *)(*(long *)(param_1 + 8) + 0x110) != '\0') {
    return;
  }
  FUN_003dec5c(*(long *)(param_1 + 8),"stopForceShow");
  return;
}


// ==== 002da680  FUN_002da680  size=236

void FUN_002da680(long param_1)

{
  long *plVar1;
  long lVar2;
  float fVar3;
  double dVar4;
  
  lVar2 = *(long *)(param_1 + 8);
  dVar4 = *(double *)(*(long *)(lVar2 + 0xe8) + 0xc5d8);
  fVar3 = (float)NEON_fminnm((float)((*(double *)(lVar2 + 0x108) - dVar4) /
                                    (*(double *)(lVar2 + 0x108) - *(double *)(lVar2 + 0x100))),
                             0x3f800000);
  if (fVar3 <= 0.0) {
    fVar3 = 0.0;
  }
  (**(code **)(**(long **)(lVar2 + 0xf8) + 0x10))(fVar3,*(long **)(lVar2 + 0xf8),7,0,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(fVar3,plVar1,7,1,0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x10))(0x3e19999a,plVar1,7,3,0);
  if (*(double *)(*(long *)(param_1 + 8) + 0x108) < dVar4) {
    FUN_003dec5c(*(long *)(param_1 + 8),"stopForceShow");
    return;
  }
  return;
}


// ==== 00458724  FormatKeyNotFoundException  size=264

/* folly::FormatKeyNotFoundException::FormatKeyNotFoundException(folly::Range<char const*>) */

void __thiscall
folly::FormatKeyNotFoundException::FormatKeyNotFoundException
          (FormatKeyNotFoundException *this,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  byte local_90 [8];
  ulong local_88;
  char *local_80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 00458714 with catch @ 00458750 */
  local_48 = param_2;
  uStack_40 = param_3;
  FUN_00458878(local_78,kMessagePrefix);
  FUN_00458878(local_90,&local_48);
  uVar1 = (ulong)(local_90[0] >> 1);
  pcVar3 = (char *)((ulong)local_90 | 1);
  if ((local_90[0] & 1) != 0) {
    uVar1 = local_88;
    pcVar3 = local_80;
  }
  puVar4 = (ulong *)std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    append(local_78,pcVar3,uVar1);
  local_50 = (void *)puVar4[2];
  uStack_58 = puVar4[1];
  local_60 = *puVar4;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  std::logic_error::logic_error((logic_error *)this,(basic_string *)&local_60);
                    /* try { // try from 004587b8 to 0055881b has its CatchHandler @ 004587b8
                       catch(type#1 @ 00000000) { ... } // from try @ 004587b8 with catch @ 004587b8
                       catch(type#1 @ 00000000) { ... } // from try @ 004588b8 with catch @ 004587b8
                       catch(type#1 @ 00000000) { ... } // from try @ 004588fc with catch @ 004587b8
                        */
  *(undefined ***)this = &PTR__logic_error_00522478;
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_90[0] & 1) != 0) {
    operator_delete(local_80);
  }
  if (((byte)local_78[0] & 1) != 0) {
    operator_delete(local_68);
  }
  *(undefined ***)this = &PTR__logic_error_005192b0;
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0045881c to 00558837 has its CatchHandler @ 00458968 */
  return;
}


// ==== 002dd4b0  FUN_002dd4b0  size=748

void FUN_002dd4b0(undefined8 param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00509a78;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00509ac8;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00509b38;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00509b88;
  *(undefined8 *)(this_00 + 0x20) = 0;
  local_78 = p_Var4;
  local_70 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_78);
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_88 = p_Var5;
  local_80 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_88);
  p_Var2 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_98 = p_Var4;
  local_90 = this;
  FUN_00506170(1,this + 8);
  local_a8 = p_Var5;
  local_a0 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"startGlanceableBounds",&local_98,&local_a8);
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b8 = p_Var5;
  local_b0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_c8 = p_Var4;
  local_c0 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"stopGlanceableBounds",&local_b8,&local_c8);
  p_Var2 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dd904  FUN_002dd904  size=64

void FUN_002dd904(long param_1)

{
  ulong uVar1;
  
  uVar1 = FUN_002dd068(*(undefined8 *)(param_1 + 8));
  if ((uVar1 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"startGlanceableBounds");
    return;
  }
  return;
}


// ==== 002dd990  FUN_002dd990  size=104

void FUN_002dd990(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  FUN_002dd288(*(undefined8 *)(param_1 + 8));
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar1 + 0x10))(plVar1,2,1,0);
  uVar2 = FUN_002dd068(*(undefined8 *)(param_1 + 8));
  if ((uVar2 & 1) != 0) {
    return;
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"stopGlanceableBounds");
  return;
}


// ==== 00304480  FUN_00304480  size=336

void FUN_00304480(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x40);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf0) + 0x168))();
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0xf8);
  if (plVar2 == (long *)0x0) {
LAB_0030454c:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_0030454c;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x70))();
    if ((uVar4 & 1) == 0) {
      if (*(double *)(param_1 + 0x10) < 1.5) goto LAB_0030455c;
      if ((uVar3 & 0xff) == 0) {
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "lostTrackingEvent";
      }
      else {
        lVar6 = *(long *)(param_1 + 8);
        if ((uVar3 & 0xff00) == 0) {
          pcVar5 = "finishedSettlingPTEvent";
        }
        else {
          pcVar5 = "relocalizingEvent";
        }
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      pcVar5 = "osDialogDisplayingEvent";
    }
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_0030455c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304874  FUN_00304874  size=376

void FUN_00304874(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x40);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf0) + 0x168))();
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0xf8);
  if (plVar2 == (long *)0x0) {
LAB_00304940:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_00304940;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x70))();
    if ((uVar4 & 1) == 0) {
      if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) == 0)) {
        if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) != 0)) {
          uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x48))();
          if (((uVar3 & 1) == 0) || (*(double *)(param_1 + 0x10) < 1.5)) goto LAB_00304950;
          lVar6 = *(long *)(param_1 + 8);
          pcVar5 = "prolongedTrackingLossEvent";
        }
        else {
          lVar6 = *(long *)(param_1 + 8);
          pcVar5 = "gainedTrackingEvent";
        }
      }
      else {
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "relocalizingEvent";
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      pcVar5 = "osDialogDisplayingEvent";
    }
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_00304950:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003049ec  FUN_003049ec  size=116

void FUN_003049ec(long param_1)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Tracking Lost - force passthrough on without spinner");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304ac8  FUN_00304ac8  size=252

void FUN_00304ac8(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar2 + 0x68))(plVar2,0x40);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf0) + 0x168))();
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0xf8);
  if (plVar2 == (long *)0x0) {
LAB_00304b8c:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_00304b8c;
    }
    if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) != 0)) goto LAB_00304b9c;
    lVar6 = *(long *)(param_1 + 8);
    pcVar5 = "gainedTrackingEvent";
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_00304b9c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304bc4  FUN_00304bc4  size=116

void FUN_00304bc4(long param_1)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset TrackingLossDialog - VrShell pushing black");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304ca0  FUN_00304ca0  size=332

void FUN_00304ca0(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x40);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf0) + 0x168))();
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0xf8);
  if (plVar2 == (long *)0x0) {
LAB_00304d6c:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_00304d6c;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x70))();
    if ((uVar4 & 1) == 0) {
      uVar4 = uVar3 & 0xff00;
      if (((uVar3 & 0xff) == 0) && (uVar4 != 0)) goto LAB_00304d7c;
      if (((uVar3 & 0xff) == 0) || (uVar4 != 0)) {
        if (((uVar3 & 0xff) != 0) || (uVar4 != 0)) goto LAB_00304d7c;
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "lostTrackingEvent";
      }
      else {
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "finishedRelocalizingEvent";
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      pcVar5 = "osDialogDisplayingEvent";
    }
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_00304d7c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f468  FUN_0030f468  size=304

void FUN_0030f468(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 2;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  uVar3 = FUN_0030dc50(*(undefined8 *)(param_1 + 8));
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0x100);
  if (plVar2 == (long *)0x0) {
LAB_0030f514:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_0030f514;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x70))();
    if ((uVar4 & 1) == 0) {
      if (*(double *)(param_1 + 0x10) < 1.5) goto LAB_0030f524;
      if ((uVar3 & 0xff) == 0) {
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "lostTrackingEvent";
      }
      else {
        lVar6 = *(long *)(param_1 + 8);
        if ((uVar3 & 0xff00) == 0) {
          pcVar5 = "finishedSettlingBlackEvent";
        }
        else {
          pcVar5 = "relocalizingEvent";
        }
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      pcVar5 = "osDialogDisplayingEvent";
    }
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_0030f524:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f84c  FUN_0030f84c  size=344

void FUN_0030f84c(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 2;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  uVar3 = FUN_0030dc50(*(undefined8 *)(param_1 + 8));
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0x100);
  if (plVar2 == (long *)0x0) {
LAB_0030f8f8:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_0030f8f8;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x70))();
    if ((uVar4 & 1) == 0) {
      if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) == 0)) {
        if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) != 0)) {
          uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x110) + 0x48))();
          if (((uVar3 & 1) == 0) || (*(double *)(param_1 + 0x10) < 1.5)) goto LAB_0030f908;
          lVar6 = *(long *)(param_1 + 8);
          pcVar5 = "prolongedTrackingLossEvent";
        }
        else {
          lVar6 = *(long *)(param_1 + 8);
          pcVar5 = "gainedTrackingEvent";
        }
      }
      else {
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "relocalizingEvent";
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      pcVar5 = "osDialogDisplayingEvent";
    }
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_0030f908:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f9a4  FUN_0030f9a4  size=180

void FUN_0030f9a4(long param_1)

{
  long lVar1;
  long *plVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Tracking Lost - pushing black without spinner");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x108);
  if (*(char *)(*(long *)(param_1 + 8) + 0x128) == '\0') {
    (**(code **)(*plVar2 + 0x108))(plVar2,1);
  }
  else {
    plVar2 = (long *)(**(code **)(*plVar2 + 0x270))();
    (**(code **)(*plVar2 + 0x78))();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030fb0c  FUN_0030fb0c  size=216

void FUN_0030fb0c(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  uVar3 = FUN_0030dc50(*(undefined8 *)(param_1 + 8));
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0x100);
  if (plVar2 == (long *)0x0) {
LAB_0030fbac:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_0030fbac;
    }
    if (((uVar3 & 0xff) == 0) || ((uVar3 & 0xff00) != 0)) goto LAB_0030fbbc;
    lVar6 = *(long *)(param_1 + 8);
    pcVar5 = "gainedTrackingEvent";
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_0030fbbc:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030fbe4  FUN_0030fbe4  size=116

void FUN_0030fbe4(long param_1)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset TrackingLossDialog - VrShell pushing black");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030fcb4  FUN_0030fcb4  size=300

void FUN_0030fcb4(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_3c = 3;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_3c);
  uVar3 = FUN_0030dc50(*(undefined8 *)(param_1 + 8));
  lVar6 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar6 + 0x100);
  if (plVar2 == (long *)0x0) {
LAB_0030fd60:
    pcVar5 = "unmountEvent";
  }
  else {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) == 0) {
      lVar6 = *(long *)(param_1 + 8);
      goto LAB_0030fd60;
    }
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x70))();
    if ((uVar4 & 1) == 0) {
      uVar4 = uVar3 & 0xff00;
      if (((uVar3 & 0xff) == 0) && (uVar4 != 0)) goto LAB_0030fd70;
      if (((uVar3 & 0xff) == 0) || (uVar4 != 0)) {
        if (((uVar3 & 0xff) != 0) || (uVar4 != 0)) goto LAB_0030fd70;
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "lostTrackingEvent";
      }
      else {
        lVar6 = *(long *)(param_1 + 8);
        pcVar5 = "finishedRelocalizingEvent";
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 8);
      pcVar5 = "osDialogDisplayingEvent";
    }
  }
  FUN_003dec5c(lVar6,pcVar5);
LAB_0030fd70:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00371eb4  FUN_00371eb4  size=216

void FUN_00371eb4(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 uVar5;
  char *pcVar6;
  
  FUN_00370250(*(undefined8 *)(param_1 + 8));
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar3 + 0x60))(plVar3,*(undefined4 *)(*(long *)(param_1 + 8) + 0x174),10);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x18))();
  iVar1 = *(int *)(*(long *)(param_1 + 8) + 0x170);
  iVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d8))();
  if (iVar1 == iVar2) {
    uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x40))();
    if ((uVar4 & 1) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00371f4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x28))();
      return;
    }
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "stopPainting";
  }
  else {
    plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    (**(code **)(*plVar3 + 0x40))(plVar3,0);
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar6 = "setupNotActive";
  }
  FUN_003dec5c(uVar5,pcVar6);
  return;
}


// ==== 003df5a8  FUN_003df5a8  size=356

void FUN_003df5a8(long *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong __n;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 003df0e8 with catch @ 003df5a8 */
                    /* catch() { ... } // from try @ 003defd0 with catch @ 003df5b8 */
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 003defb0 with catch @ 003df5d0 */
                    /* catch() { ... } // from try @ 003df420 with catch @ 003df5e0 */
  local_80 = "void OVR::Guardian::StateMachine::BroadcastSignalFromStateMachine(std::string_view)";
  uStack_78 = 0x53;
  local_58 = param_2;
  uStack_50 = param_3;
  auVar8 = FUN_002e2f90(&local_80);
  __n = auVar8._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar8._8_4_ << 1));
    if (__n == 0) goto LAB_003df64c;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 003df624 to 004df6bf has its CatchHandler @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df624 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df6f8 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df7dc with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df894 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df8f0 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003df9f4 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003dfa48 with catch @ 003df624
                       catch(type#1 @ 00000000) { ... } // from try @ 003dfad0 with catch @ 003df624
                        */
    pvVar6 = operator_new(uVar7);
    local_70 = uVar7 | 1;
    local_68 = __n;
    local_60 = pvVar6;
  }
  memcpy(pvVar6,auVar8._0_8_,__n);
LAB_003df64c:
  uVar4 = local_58;
  pvVar3 = local_60;
  uVar7 = local_70;
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((uVar7 & 1) != 0) {
    pvVar6 = pvVar3;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s Broadcast Signal %s from %s",pvVar6,uVar4,uVar5);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  puVar1 = (undefined8 *)param_1[0x15];
  if (puVar1 == (undefined8 *)param_1[0x16]) {
    FUN_00377a9c(param_1 + 0x14,&local_58);
  }
  else {
                    /* try { // try from 003df6c0 to 004df6cb has its CatchHandler @ 003dfc10 */
    puVar1[1] = uStack_50;
    *puVar1 = local_58;
    param_1[0x15] = (long)(puVar1 + 2);
  }
                    /* try { // try from 003df6e0 to 004df6f7 has its CatchHandler @ 003dfbf8 */
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003df6f8 to 004df7d3 has its CatchHandler @ 003df624 */
  return;
}


// ==== 00304174  FUN_00304174  size=12

char * FUN_00304174(void)

{
  return "GuardianEarlyPTInitializationStateMachine";
}


// ==== 003041c0  FUN_003041c0  size=156

void FUN_003041c0(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_2c = 1;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_2c);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x18))();
  if ((uVar3 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"mountEvent");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030425c  FUN_0030425c  size=152

void FUN_0030425c(long param_1)

{
  long lVar1;
  long *plVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Unmounted - pushing black");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x158))(plVar2,0);
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x130) = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003046c8  FUN_003046c8  size=184

void FUN_003046c8(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_2c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_2c);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar2 + 0x68))(plVar2,0x40);
  lVar3 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar3 + 0xf8);
  if (plVar2 != (long *)0x0) {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) != 0) goto LAB_0030475c;
    lVar3 = *(long *)(param_1 + 8);
  }
  FUN_003dec5c(lVar3,"unmountEvent");
LAB_0030475c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304780  FUN_00304780  size=140

void FUN_00304780(long param_1)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Stable - stop pushing black");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(char *)(*(long *)(param_1 + 8) + 0x130) == '\0') {
    *(undefined1 *)(*(long *)(param_1 + 8) + 0x130) = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003045d0  FUN_003045d0  size=144

void FUN_003045d0(long param_1)

{
  long lVar1;
  long *plVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Transitioning to Mount - force passthrough on without spinner");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x158))(plVar2,1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304dec  FUN_00304dec  size=168

void FUN_00304dec(long param_1)

{
  long lVar1;
  long *plVar2;
  uint local_40 [4];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_40[0] = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,local_40);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x40);
  FUN_002ca5f0(local_40,"Headset Relocalizing - force passthrough on with spinner");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f16c  FUN_0030f16c  size=12

char * FUN_0030f16c(void)

{
  return "GuardianInitializationStateMachine";
}


// ==== 0030f1b8  FUN_0030f1b8  size=156

void FUN_0030f1b8(long param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_2c = 1;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_2c);
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x18))();
  if ((uVar3 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"mountEvent");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f254  FUN_0030f254  size=152

void FUN_0030f254(long param_1)

{
  long lVar1;
  long *plVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Unmounted - pushing black");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x158))(plVar2,0);
  *(undefined1 *)(*(long *)(param_1 + 8) + 0x128) = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f598  FUN_0030f598  size=168

void FUN_0030f598(long param_1)

{
  long lVar1;
  long *plVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Transitioning to Mount - pushing black without spinner");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x108);
  (**(code **)(*plVar2 + 0x108))(plVar2,1);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x158))(plVar2,1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f6c4  FUN_0030f6c4  size=160

void FUN_0030f6c4(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(double *)(param_1 + 0x10) =
       *(double *)(*(long *)(param_1 + 8) + 0xe8) - *(double *)(param_1 + 0x18);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  local_2c = 0;
  (**(code **)(*plVar2 + 0x160))(plVar2,&local_2c);
  lVar3 = *(long *)(param_1 + 8);
  plVar2 = *(long **)(lVar3 + 0x100);
  if (plVar2 != (long *)0x0) {
    uVar4 = (**(code **)(*plVar2 + 0x18))(plVar2);
    if ((uVar4 & 1) != 0) goto LAB_0030f740;
    lVar3 = *(long *)(param_1 + 8);
  }
  FUN_003dec5c(lVar3,"unmountEvent");
LAB_0030f740:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f764  FUN_0030f764  size=140

void FUN_0030f764(long param_1)

{
  long lVar1;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Stable - stop pushing black");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(char *)(*(long *)(param_1 + 8) + 0x128) == '\0') {
    *(undefined1 *)(*(long *)(param_1 + 8) + 0x128) = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030fde0  FUN_0030fde0  size=180

void FUN_0030fde0(long param_1)

{
  long lVar1;
  long *plVar2;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_002ca5f0(local_40,"Headset Relocalizing - pushing black with spinner");
  FUN_002eb95c(local_40);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x108);
  if (*(char *)(*(long *)(param_1 + 8) + 0x128) == '\0') {
    (**(code **)(*plVar2 + 0x108))(plVar2,1);
  }
  else {
    plVar2 = (long *)(**(code **)(*plVar2 + 0x270))();
    (**(code **)(*plVar2 + 0x78))();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003714c8  FUN_003714c8  size=12

char * FUN_003714c8(void)

{
  return "GuardianNotFoundState";
}


// ==== 003717f4  FUN_003717f4  size=160

void FUN_003717f4(long param_1)

{
  long *plVar1;
  
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x60))(0);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x78))(0);
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x118);
  (**(code **)(*plVar1 + 0x10))(0x3f800000,plVar1,4,2,0);
  FUN_0036fbf4(*(undefined8 *)(param_1 + 8));
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x60))();
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0x108);
                    /* WARNING: Could not recover jumptable at 0x00371890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x80))(plVar1,1);
  return;
}


// ==== 003d1da0  FUN_003d1da0  size=1556

void FUN_003d1da0(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d1dd0 to 004d1de3 has its CatchHandler @ 003d1e48 */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
                    /* try { // try from 003d1de4 to 004d1ec7 has its CatchHandler @ 003d1c2c */
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00513500;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00513550;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
                    /* catch() { ... } // from try @ 003d1dd0 with catch @ 003d1e48 */
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005135c0;
  p_Var6 = this_00 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00513610;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00513668;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_005136b8;
  *(undefined8 *)(this_01 + 0x20) = 0;
  local_80 = p_Var4;
  local_78 = this;
  FUN_00506170(1,this + 8);
                    /* catch() { ... } // from try @ 003d1cd0 with catch @ 003d1eac
                       catch() { ... } // from try @ 003d1d5c with catch @ 003d1eac */
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var6;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var5;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var4;
  local_a8 = this;
  FUN_00506170(1,this + 8);
  local_c0 = p_Var6;
  local_b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"exitPlayArea",&local_b0,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var4;
  local_c8 = this;
  FUN_00506170(1,this + 8);
  local_e0 = p_Var5;
  local_d8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"enterRemoveHeadsetArea",&local_d0,&local_e0);
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
                    /* try { // try from 003d209c to 004d20b7 has its CatchHandler @ 003d209c
                       catch() { ... } // from try @ 003d209c with catch @ 003d209c
                       catch() { ... } // from try @ 003d20bc with catch @ 003d209c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f0 = p_Var6;
  local_e8 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d20b8 to 004d20bb has its CatchHandler @ 003d20d0 */
  local_100 = p_Var5;
  local_f8 = this_01;
                    /* try { // try from 003d20bc to 004d20e3 has its CatchHandler @ 003d209c */
  FUN_00506170(1,this_01 + 8);
                    /* catch() { ... } // from try @ 003d20b8 with catch @ 003d20d0 */
  FUN_003defec(param_1,"enterRemoveHeadsetArea",&local_f0,&local_100);
  p_Var2 = local_f8;
                    /* catch() { ... } // from try @ 003d215c with catch @ 003d20e4 */
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d213c to 004d214b has its CatchHandler @ 003d2190 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var6;
  local_108 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d2150 to 004d215b has its CatchHandler @ 003d2178 */
  local_120 = p_Var4;
  local_118 = this;
                    /* try { // try from 003d215c to 004d21b3 has its CatchHandler @ 003d20e4 */
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"enterPlayArea",&local_110,&local_120);
  p_Var2 = local_118;
                    /* catch() { ... } // from try @ 003d2150 with catch @ 003d2178 */
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d213c with catch @ 003d2190 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var5;
  local_128 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_140 = p_Var4;
  local_138 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"enterPlayArea",&local_130,&local_140);
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = p_Var5;
  local_148 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_160 = p_Var6;
  local_158 = this_00;
                    /* try { // try from 003d2288 to 004d22a3 has its CatchHandler @ 003d2288
                       catch() { ... } // from try @ 003d2288 with catch @ 003d2288
                       catch() { ... } // from try @ 003d22a8 with catch @ 003d2288 */
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d22a4 to 004d22a7 has its CatchHandler @ 003d22bc */
  FUN_003defec(param_1,"exitRemoveHeadsetArea",&local_150,&local_160);
  p_Var2 = local_158;
                    /* try { // try from 003d22a8 to 004d22cf has its CatchHandler @ 003d2288 */
                    /* catch() { ... } // from try @ 003d22a4 with catch @ 003d22bc */
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d22d0 to 004d2333 has its CatchHandler @ 003d22d0
                       catch() { ... } // from try @ 003d22d0 with catch @ 003d22d0
                       catch() { ... } // from try @ 003d2340 with catch @ 003d22d0 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
                    /* try { // try from 003d2334 to 004d233f has its CatchHandler @ 003d2350 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003d2340 to 004d236b has its CatchHandler @ 003d22d0 */
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* catch() { ... } // from try @ 003d2334 with catch @ 003d2350 */
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d28bc  FUN_003d28bc  size=116

void FUN_003d28bc(long param_1)

{
  uint uVar1;
  long *plVar2;
  char *pcVar3;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  (**(code **)(*plVar2 + 0x418))(plVar2,0);
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar1 >> 6 & 1) == 0) {
    if ((uVar1 >> 2 & 1) == 0) {
                    /* try { // try from 003d2908 to 004d290b has its CatchHandler @ 003d2924 */
      return;
    }
    pcVar3 = "exitPlayArea";
  }
  else {
                    /* try { // try from 003d290c to 004d2937 has its CatchHandler @ 003d2890 */
    pcVar3 = "enterRemoveHeadsetArea";
  }
                    /* catch() { ... } // from try @ 003d2908 with catch @ 003d2924 */
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar3);
  return;
}


// ==== 003d3ae8  FUN_003d3ae8  size=104

void FUN_003d3ae8(long param_1)

{
  uint uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x1f,0xc);
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar1 >> 7 & 1) == 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"clearWarning");
    return;
  }
  return;
}


// ==== 003d3b9c  FUN_003d3b9c  size=104

void FUN_003d3b9c(long param_1)

{
  uint uVar1;
  long *plVar2;
  
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar2 + 0x60))(plVar2,0x1e,0xc);
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar1 >> 7 & 1) == 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"clearWarning");
    return;
  }
  return;
}


// ==== 003d42bc  FUN_003d42bc  size=3000

void FUN_003d42bc(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *local_240;
  __shared_weak_count *local_238;
  __shared_weak_count *local_230;
  __shared_weak_count *local_228;
  __shared_weak_count *local_220;
  __shared_weak_count *local_218;
  __shared_weak_count *local_210;
  __shared_weak_count *local_208;
  __shared_weak_count *local_200;
  __shared_weak_count *local_1f8;
  __shared_weak_count *local_1f0;
  __shared_weak_count *local_1e8;
  __shared_weak_count *local_1e0;
  __shared_weak_count *local_1d8;
  __shared_weak_count *local_1d0;
  __shared_weak_count *local_1c8;
  __shared_weak_count *local_1c0;
  __shared_weak_count *local_1b8;
  __shared_weak_count *local_1b0;
  __shared_weak_count *local_1a8;
  __shared_weak_count *local_1a0;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00513aa0;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00513af0;
  *(undefined8 *)(this + 0x20) = 0;
                    /* try { // try from 003d433c to 004d4373 has its CatchHandler @ 003d433c
                       catch() { ... } // from try @ 003d433c with catch @ 003d433c
                       catch() { ... } // from try @ 003d4378 with catch @ 003d433c */
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00513b60;
  p_Var7 = this_00 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_00513bb0;
                    /* try { // try from 003d4374 to 004d4377 has its CatchHandler @ 003d4394 */
                    /* try { // try from 003d4378 to 004d43b3 has its CatchHandler @ 003d433c */
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
                    /* catch() { ... } // from try @ 003d4374 with catch @ 003d4394 */
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00513c08;
  p_Var8 = this_01 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_00513c58;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_00513cb0;
  p_Var5 = this_02 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00513d00;
  *(undefined8 *)(this_02 + 0x20) = 0;
  this_03 = operator_new(0x28);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_00513d58;
  p_Var6 = this_03 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00513da8;
  *(undefined8 *)(this_03 + 0x20) = 0;
  this_04 = operator_new(0x28);
  *(undefined8 *)(this_04 + 0x10) = 0;
  *(undefined8 *)(this_04 + 8) = 0;
  *(undefined ***)this_04 = &PTR_FUN_00513e00;
  p_Var9 = this_04 + 0x18;
  *(undefined ***)p_Var9 = &PTR_FUN_00513e50;
  *(undefined8 *)(this_04 + 0x20) = 0;
  local_80 = p_Var4;
  local_78 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var7;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var8;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var5;
  local_a8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_b0);
  p_Var2 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c0 = p_Var6;
  local_b8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var9;
  local_c8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003de438(param_1,&local_d0);
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e0 = p_Var4;
  local_d8 = this;
  FUN_00506170(1,this + 8);
  local_f0 = p_Var7;
  local_e8 = this_00;
                    /* try { // try from 003d4668 to 004d4683 has its CatchHandler @ 003d4668
                       catch() { ... } // from try @ 003d4668 with catch @ 003d4668
                       catch() { ... } // from try @ 003d4688 with catch @ 003d4668 */
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d4684 to 004d4687 has its CatchHandler @ 003d469c */
  FUN_003defec(param_1,"quickbootGuardianRunning",&local_e0,&local_f0);
  p_Var2 = local_e8;
                    /* try { // try from 003d4688 to 004d46af has its CatchHandler @ 003d4668 */
                    /* catch() { ... } // from try @ 003d4684 with catch @ 003d469c */
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003d4728 with catch @ 003d46b0 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_100 = p_Var4;
  local_f8 = this;
  FUN_00506170(1,this + 8);
  local_110 = p_Var8;
  local_108 = this_01;
                    /* try { // try from 003d4708 to 004d4717 has its CatchHandler @ 003d475c */
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003d471c to 004d4727 has its CatchHandler @ 003d4744 */
  FUN_003defec(param_1,"quickbootGuardianSuspended",&local_100,&local_110);
  p_Var2 = local_108;
                    /* try { // try from 003d4728 to 004d477f has its CatchHandler @ 003d46b0 */
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d471c with catch @ 003d4744 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_f8;
                    /* catch() { ... } // from try @ 003d4708 with catch @ 003d475c */
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_120 = p_Var7;
  local_118 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_130 = p_Var9;
  local_128 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"quickbootMR",&local_120,&local_130);
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_140 = p_Var8;
  local_138 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_150 = p_Var9;
  local_148 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"quickbootMR",&local_140,&local_150);
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_160 = p_Var9;
  local_158 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_170 = p_Var7;
  local_168 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"quickbootGuardianRunning",&local_160,&local_170);
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_180 = p_Var8;
  local_178 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_190 = p_Var7;
  local_188 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"quickbootGuardianRunning",&local_180,&local_190);
  p_Var2 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1a0 = p_Var9;
  local_198 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_1b0 = p_Var8;
  local_1a8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"quickbootGuardianSuspended",&local_1a0,&local_1b0);
  p_Var2 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1c0 = p_Var7;
  local_1b8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1d0 = p_Var8;
  local_1c8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"quickbootGuardianSuspended",&local_1c0,&local_1d0);
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1e0 = p_Var9;
  local_1d8 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_1f0 = p_Var6;
  local_1e8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"quickbootDisplayNUX",&local_1e0,&local_1f0);
  p_Var2 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_200 = p_Var6;
  local_1f8 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_210 = p_Var5;
  local_208 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"quickbootDoneDisplayingNUX",&local_200,&local_210);
  p_Var2 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_220 = p_Var5;
  local_218 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_230 = p_Var9;
  local_228 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"quickbootMR",&local_220,&local_230);
  p_Var2 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_240 = p_Var4;
  local_238 = this;
  FUN_00506170(1,this + 8);
                    /* try { // try from 003d4d0c to 004d4d43 has its CatchHandler @ 003d4d0c
                       catch() { ... } // from try @ 003d4d0c with catch @ 003d4d0c
                       catch() { ... } // from try @ 003d4d5c with catch @ 003d4d0c
                       catch() { ... } // from try @ 003d4d84 with catch @ 003d4d0c */
  FUN_003df18c(param_1,"notInQuickbootGuardian",&local_240);
  p_Var2 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d4d44 to 004d4d47 has its CatchHandler @ 003d4e64 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003d4d4c to 004d4d5b has its CatchHandler @ 003d4e60 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_04 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003d4d5c to 004d4d73 has its CatchHandler @ 003d4d0c */
    (**(code **)(*(long *)this_04 + 0x10))(this_04);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
                    /* try { // try from 003d4d74 to 004d4d83 has its CatchHandler @ 003d4e18 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003d4d84 to 004d4e9f has its CatchHandler @ 003d4d0c */
    (**(code **)(*(long *)this_03 + 0x10))(this_03);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
                    /* catch() { ... } // from try @ 003d4d74 with catch @ 003d4e18 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 003d4d4c with catch @ 003d4e60 */
                    /* catch() { ... } // from try @ 003d4d44 with catch @ 003d4e64 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d52c8  FUN_003d52c8  size=408

void FUN_003d52c8(long param_1,basic_string *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  basic_string *pbVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_98;
  undefined8 uStack_90;
  ulong local_88;
  ulong local_80;
  void *local_78;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70 [16];
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 003d512c with catch @ 003d52d8 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x100) + 0x58))(*(long **)(param_1 + 0x100),0x11);
  if ((uVar2 & 1) != 0) {
                    /* catch() { ... } // from try @ 003d50e4 with catch @ 003d5310 */
                    /* catch() { ... } // from try @ 003d50bc with catch @ 003d5314 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_70,param_2);
                    /* catch() { ... } // from try @ 003d508c with catch @ 003d5324 */
    lVar3 = FUN_002d70e4(param_1 + 0x128,local_70);
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
                    /* catch() { ... } // from try @ 003d5074 with catch @ 003d533c */
    if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 003d4fb4 with catch @ 003d5340 */
      local_98 = 
      "virtual bool OVR::Guardian::QuickbootStateMachine::HandleResult(const std::string &, const std::vector<std::string> &, const std::vector<std::string> &)"
      ;
      uStack_90 = 0x98;
      auVar8 = FUN_002e2f90(&local_98);
      uVar2 = auVar8._8_8_;
      if (0xffffffffffffffef < uVar2) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar2 < 0x17) {
        pvVar6 = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)(auVar8._8_4_ << 1));
        if (uVar2 != 0) goto LAB_003d53b0;
      }
      else {
        uVar7 = uVar2 + 0x10 & 0xfffffffffffffff0;
        pvVar6 = operator_new(uVar7);
        local_88 = uVar7 | 1;
        local_80 = uVar2;
        local_78 = pvVar6;
LAB_003d53b0:
                    /* catch() { ... } // from try @ 003d4f48 with catch @ 003d53bc */
        memcpy(pvVar6,auVar8._0_8_,uVar2);
      }
                    /* catch() { ... } // from try @ 003d4f1c with catch @ 003d53c0 */
      *(undefined1 *)((long)pvVar6 + uVar2) = 0;
      pbVar5 = *(basic_string **)(param_2 + 0x10);
      pvVar6 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        pvVar6 = local_78;
      }
      if (((byte)*param_2 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
                    /* catch() { ... } // from try @ 003d4eec with catch @ 003d53fc */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/QuickbootStateMachine.cpp"
                   ,"[%s] Handle result %s",pvVar6,pbVar5);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
      (**(code **)(**(long **)(param_1 + 0x110) + 0xf8))();
      uVar4 = 1;
      goto LAB_003d5428;
    }
  }
  uVar4 = 0;
LAB_003d5428:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}


// ==== 003d55e0  FUN_003d55e0  size=80

void FUN_003d55e0(long param_1)

{
  char *pcVar1;
  int iVar2;
  
  iVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xb0))();
  pcVar1 = "quickbootGuardianRunning";
  if (iVar2 != 0) {
    pcVar1 = "quickbootGuardianSuspended";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar1);
  return;
}


// ==== 003d5694  FUN_003d5694  size=116

void FUN_003d5694(long param_1)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  
                    /* try { // try from 003d56a0 to 004d56cb has its CatchHandler @ 003d5a2c */
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xd0))();
  if ((uVar2 & 1) == 0) {
    iVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xb0))();
    if (iVar1 != 3) {
      return;
    }
    pcVar3 = "quickbootGuardianSuspended";
  }
  else {
    pcVar3 = "quickbootMR";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar3);
  return;
}


// ==== 003d5768  FUN_003d5768  size=128

void FUN_003d5768(long param_1)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xd0))();
                    /* try { // try from 003d5790 to 004d579b has its CatchHandler @ 003d59e0 */
  if ((uVar2 & 1) == 0) {
    iVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xb0))();
    if (iVar1 != 0) {
      return;
    }
    pcVar3 = "quickbootGuardianRunning";
  }
  else {
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x198))();
                    /* try { // try from 003d57a4 to 004d57cf has its CatchHandler @ 003d5a18 */
    pcVar3 = "quickbootMR";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar3);
  return;
}


// ==== 003d58e0  FUN_003d58e0  size=256

void FUN_003d58e0(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  char *pcVar5;
  
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xd0))();
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 003d5908 to 004d5a6f has its CatchHandler @ 003d54ac */
    uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 200))();
    if ((uVar3 & 1) == 0) {
      pcVar5 = "quickbootGuardianRunning";
    }
    else {
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x110) + 0xf8))();
      pcVar5 = "quickbootGuardianSuspended";
    }
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar5);
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x110);
  (**(code **)(*plVar4 + 0xd0))(plVar4,1);
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf0) + 0x18))();
  iVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0xd8))();
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  iVar2 = (**(code **)(*plVar4 + 0x2b0))(plVar4);
  if (iVar1 == iVar2) {
    return;
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* catch() { ... } // from try @ 003d58a0 with catch @ 003d59d8 */
                    /* WARNING: Could not recover jumptable at 0x003d59dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 003d5828 with catch @ 003d59dc */
  (**(code **)(*plVar4 + 0x358))(plVar4,0);
  return;
}


// ==== 002cb5b4  FUN_002cb5b4  size=84

void FUN_002cb5b4(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  ulong uVar1;
  
  FUN_002ca5f0(param_1,&DAT_00232a58);
  uVar1 = (**(code **)(**(long **)(param_2 + 0x110) + 0x88))();
  if ((uVar1 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"&handTrackingGuardianSetup=true");
  }
  return;
}


// ==== 0035c924  FUN_0035c924  size=268

void FUN_0035c924(long param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *this;
  long lVar2;
  long *plVar3;
  long local_60;
  __shared_weak_count *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_0035c184();
  if (*param_2 != 0) {
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid
              (*(PaintBuffers **)(param_1 + 0x40),(vector *)&local_50);
    OVR::Guardian::GuardianData::SetPolygonData
              ((GuardianData *)*param_2,(vector *)&local_50,(Pose *)(param_1 + 0x48),2.080768);
    lVar2 = *param_2;
    if (*(long *)(lVar2 + 0x128) != *(long *)(lVar2 + 0x120)) {
      plVar3 = *(long **)(param_1 + 0x18);
      local_58 = (__shared_weak_count *)param_2[1];
      local_60 = lVar2;
      if (local_58 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_58 + 8);
      }
      (**(code **)(*plVar3 + 0xa0))(plVar3,&local_60,1,0);
      this = local_58;
      if ((local_58 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar2 == 0)) {
        (**(code **)(*(long *)this + 0x10))(this);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
    }
    FUN_002e5390(&local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036e274  FUN_0036e274  size=3852

void FUN_0036e274(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *p_Var7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *local_2d0;
  __shared_weak_count *local_2c8;
  __shared_weak_count *local_2c0;
  __shared_weak_count *local_2b8;
  __shared_weak_count *local_2b0;
  __shared_weak_count *local_2a8;
  __shared_weak_count *local_2a0;
  __shared_weak_count *local_298;
  __shared_weak_count *local_290;
  __shared_weak_count *local_288;
  __shared_weak_count *local_280;
  __shared_weak_count *local_278;
  __shared_weak_count *local_270;
  __shared_weak_count *local_268;
  __shared_weak_count *local_260;
  __shared_weak_count *local_258;
  __shared_weak_count *local_250;
  __shared_weak_count *local_248;
  __shared_weak_count *local_240;
  __shared_weak_count *local_238;
  __shared_weak_count *local_230;
  __shared_weak_count *local_228;
  __shared_weak_count *local_220;
  __shared_weak_count *local_218;
  __shared_weak_count *local_210;
  __shared_weak_count *local_208;
  __shared_weak_count *local_200;
  __shared_weak_count *local_1f8;
  __shared_weak_count *local_1f0;
  __shared_weak_count *local_1e8;
  __shared_weak_count *local_1e0;
  __shared_weak_count *local_1d8;
  __shared_weak_count *local_1d0;
  __shared_weak_count *local_1c8;
  __shared_weak_count *local_1c0;
  __shared_weak_count *local_1b8;
  __shared_weak_count *local_1b0;
  __shared_weak_count *local_1a8;
  __shared_weak_count *local_1a0;
  __shared_weak_count *local_198;
  __shared_weak_count *local_190;
  __shared_weak_count *local_188;
  __shared_weak_count *local_180;
  __shared_weak_count *local_178;
  __shared_weak_count *local_170;
  __shared_weak_count *local_168;
  __shared_weak_count *local_160;
  __shared_weak_count *local_158;
  __shared_weak_count *local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  __shared_weak_count *local_110;
  __shared_weak_count *local_108;
  __shared_weak_count *local_100;
  __shared_weak_count *local_f8;
  __shared_weak_count *local_f0;
  __shared_weak_count *local_e8;
  __shared_weak_count *local_e0;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0xf8) + 8))(*(long **)(param_1 + 0xf8),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_0050fc90;
  p_Var4 = this + 0x18;
  *(undefined **)p_Var4 = &DAT_0050fce0;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_0050fd50;
  p_Var7 = this_00 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_0050fda0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_0050fdf8;
  p_Var10 = this_01 + 0x18;
  *(undefined ***)p_Var10 = &PTR_FUN_0050fe48;
  *(undefined8 *)(this_01 + 0x20) = 0;
  this_02 = operator_new(0x28);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
  *(undefined ***)this_02 = &PTR_FUN_0050fea0;
  p_Var8 = this_02 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_0050fef0;
  *(undefined8 *)(this_02 + 0x20) = 0;
  this_03 = operator_new(0x28);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_0050ff48;
  p_Var9 = this_03 + 0x18;
  *(undefined ***)p_Var9 = &PTR_FUN_0050ff98;
  *(undefined8 *)(this_03 + 0x20) = 0;
  this_04 = operator_new(0x28);
  *(undefined8 *)(this_04 + 0x10) = 0;
  *(undefined8 *)(this_04 + 8) = 0;
  *(undefined ***)this_04 = &PTR_FUN_0050fff0;
  p_Var5 = this_04 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00510040;
  *(undefined8 *)(this_04 + 0x20) = 0;
  this_05 = operator_new(0x28);
  *(undefined8 *)(this_05 + 0x10) = 0;
  *(undefined8 *)(this_05 + 8) = 0;
  *(undefined ***)this_05 = &PTR_FUN_00510098;
  p_Var6 = this_05 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_005100e8;
  *(undefined8 *)(this_05 + 0x20) = 0;
  local_80 = p_Var4;
  local_78 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var7;
  local_88 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var10;
  local_98 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var8;
  local_a8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_b0);
  p_Var2 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c0 = p_Var9;
  local_b8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var5;
  local_c8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003de438(param_1,&local_d0);
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e0 = p_Var6;
  local_d8 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003de438(param_1,&local_e0);
  p_Var2 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_f0 = p_Var4;
  local_e8 = this;
  FUN_00506170(1,this + 8);
  local_100 = p_Var10;
  local_f8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"roomscaleStart",&local_f0,&local_100);
  p_Var2 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_110 = p_Var4;
  local_108 = this;
  FUN_00506170(1,this + 8);
  local_120 = p_Var6;
  local_118 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"stationaryStart",&local_110,&local_120);
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_130 = p_Var4;
  local_128 = this;
  FUN_00506170(1,this + 8);
  local_140 = p_Var10;
  local_138 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"setupAdjust",&local_130,&local_140);
  p_Var2 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_150 = p_Var4;
  local_148 = this;
  FUN_00506170(1,this + 8);
  local_160 = p_Var10;
  local_158 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"floorOnlyStart",&local_150,&local_160);
  p_Var2 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_170 = p_Var4;
  local_168 = this;
  FUN_00506170(1,this + 8);
  local_180 = p_Var7;
  local_178 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"defaultSetupStart",&local_170,&local_180);
  p_Var2 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_190 = p_Var7;
  local_188 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_1a0 = p_Var10;
  local_198 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"setFloor",&local_190,&local_1a0);
  p_Var2 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1b0 = p_Var10;
  local_1a8 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_1c0 = p_Var8;
  local_1b8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"drawingRoomscaleBoundary",&local_1b0,&local_1c0);
  p_Var2 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1d0 = p_Var8;
  local_1c8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_1e0 = p_Var9;
  local_1d8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"continuePainting",&local_1d0,&local_1e0);
  p_Var2 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1f0 = p_Var9;
  local_1e8 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_200 = p_Var5;
  local_1f8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"stopPainting",&local_1f0,&local_200);
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_210 = p_Var5;
  local_208 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_220 = p_Var9;
  local_218 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"continuePainting",&local_210,&local_220);
  p_Var2 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_230 = p_Var5;
  local_228 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_240 = p_Var8;
  local_238 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"restartPainting",&local_230,&local_240);
  p_Var2 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_250 = p_Var8;
  local_248 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_260 = p_Var6;
  local_258 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"switchToStationary",&local_250,&local_260);
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_270 = p_Var5;
  local_268 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_280 = p_Var6;
  local_278 = this_05;
  FUN_00506170(1,this_05 + 8);
  FUN_003defec(param_1,"switchToStationary",&local_270,&local_280);
  p_Var2 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_278 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_268 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_290 = p_Var8;
  local_288 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_2a0 = p_Var10;
  local_298 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"setFloor",&local_290,&local_2a0);
  p_Var2 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_298 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_288 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2b0 = p_Var6;
  local_2a8 = this_05;
  FUN_00506170(1,this_05 + 8);
  local_2c0 = p_Var8;
  local_2b8 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003defec(param_1,"switchToRoomscale",&local_2b0,&local_2c0);
  p_Var2 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2d0 = p_Var4;
  local_2c8 = this;
  FUN_00506170(1,this + 8);
  FUN_003df18c(param_1,"setupNotActive",&local_2d0);
  p_Var2 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_05 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_05 + 0x10))(this_05);
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_04 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_04 + 0x10))(this_04);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_03 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_03 + 0x10))(this_03);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_02 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_02 + 0x10))(this_02);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00371514  FUN_00371514  size=660

void FUN_00371514(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  ulong uVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  char *pcVar9;
  ulong uVar10;
  code *pcVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auStack_78 [20];
  undefined4 local_64;
  undefined8 local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  FUN_0036fe54(*(undefined8 *)(param_1 + 8));
  plVar7 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar7 + 0x60))(plVar7,1,10);
  uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d0))();
  lVar13 = *(long *)(param_1 + 8);
  iVar6 = *(int *)(lVar13 + 0x170);
  iVar5 = (**(code **)(**(long **)(lVar13 + 0x120) + 0x2d8))(*(long **)(lVar13 + 0x120));
  if (iVar6 == iVar5) {
    bVar2 = *(byte *)(lVar13 + 0x158);
    uVar10 = *(ulong *)(lVar13 + 0x160);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (lVar13 + 0x158);
    uVar12 = (ulong)(bVar2 >> 1);
    uVar1 = uVar12;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar10;
    }
    if (uVar1 == 0x10) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"resetFloorHeight",0x10);
      if (iVar6 == 0) {
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x150))(&local_58);
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0xb0))(auStack_78);
        FUN_002dfc5c(local_64,local_58);
        if ((local_50 != (__shared_weak_count *)0x0) &&
           (lVar13 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar13 == 0)) {
          (**(code **)(*(long *)local_50 + 0x10))(local_50);
          std::__ndk1::__shared_weak_count::__release_weak(local_50);
        }
        goto LAB_0037177c;
      }
      bVar2 = *(byte *)(lVar13 + 0x158);
      uVar10 = *(ulong *)(lVar13 + 0x160);
      uVar12 = (ulong)(bVar2 >> 1);
    }
    uVar1 = uVar12;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar10;
    }
    if (uVar1 == 0xe) {
      iVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"setFloorHeight",0xe);
      if (((uVar4 >> 10 & 1) == 0) || (iVar6 != 0)) {
        bVar2 = *(byte *)(lVar13 + 0x158);
        uVar10 = *(ulong *)(lVar13 + 0x160);
        uVar12 = (ulong)(bVar2 >> 1);
        goto LAB_0037164c;
      }
      FUN_00370574(*(undefined8 *)(param_1 + 8));
      pcVar11 = *(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x48);
LAB_00371768:
      (*pcVar11)();
      goto LAB_0037176c;
    }
LAB_0037164c:
    uVar1 = uVar12;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar10;
    }
    if (uVar1 != 0xe) {
LAB_00371728:
      if ((bVar2 & 1) != 0) {
        uVar12 = uVar10;
      }
      if ((uVar12 != 6) ||
         (iVar6 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"cancel",6), iVar6 != 0)) goto LAB_0037177c;
      pcVar11 = *(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x128);
      goto LAB_00371768;
    }
    iVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"setFloorHeight",0xe);
    if (((uVar4 >> 10 & 1) != 0) || (iVar6 != 0)) {
      bVar2 = *(byte *)(lVar13 + 0x158);
      uVar10 = *(ulong *)(lVar13 + 0x160);
      uVar12 = (ulong)(bVar2 >> 1);
      goto LAB_00371728;
    }
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x48))();
    uVar8 = *(undefined8 *)(param_1 + 8);
    pcVar9 = "drawingRoomscaleBoundary";
  }
  else {
LAB_0037176c:
    uVar8 = *(undefined8 *)(param_1 + 8);
    pcVar9 = "setupNotActive";
  }
  FUN_003dec5c(uVar8,pcVar9);
LAB_0037177c:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037193c  FUN_0037193c  size=472

void FUN_0037193c(long param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  long lVar7;
  
  FUN_00370250(*(undefined8 *)(param_1 + 8));
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x18))();
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar3 + 0x60))(plVar3,*(undefined4 *)(*(long *)(param_1 + 8) + 0x174),10);
  lVar7 = *(long *)(param_1 + 8);
  iVar2 = *(int *)(lVar7 + 0x170);
  iVar1 = (**(code **)(**(long **)(lVar7 + 0x120) + 0x2d8))();
  lVar6 = *(long *)(param_1 + 8);
  if (iVar2 == iVar1) {
    uVar4 = (ulong)(*(byte *)(lVar6 + 0x158) >> 1);
    if ((*(byte *)(lVar6 + 0x158) & 1) != 0) {
      uVar4 = *(ulong *)(lVar6 + 0x160);
    }
    if ((uVar4 == 10) &&
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(lVar6 + 0x158),0,0xffffffffffffffff,"startSetup",10), iVar2 == 0)) {
      plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
      (**(code **)(*plVar3 + 0x40))(plVar3,0);
      pcVar5 = "setFloor";
    }
    else {
      uVar4 = (ulong)(*(byte *)(lVar7 + 0x158) >> 1);
      if ((*(byte *)(lVar7 + 0x158) & 1) != 0) {
        uVar4 = *(ulong *)(lVar7 + 0x160);
      }
      if ((uVar4 == 0x10) &&
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)(lVar7 + 0x158),0,0xffffffffffffffff,"selectStationary",0x10),
         iVar2 == 0)) {
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 8))();
        plVar3 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        (**(code **)(*plVar3 + 0x40))(plVar3,0);
        pcVar5 = "switchToStationary";
      }
      else {
        uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x78))();
        if ((((uVar4 & 1) != 0) ||
            (uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x40))(),
            (uVar4 & 1) == 0)) &&
           (uVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x118))(),
           (uVar4 & 1) == 0)) {
          return;
        }
        pcVar5 = "continuePainting";
      }
    }
  }
  else {
    (**(code **)(**(long **)(lVar6 + 0x130) + 0x40))(*(long **)(lVar6 + 0x130),0);
    pcVar5 = "setupNotActive";
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),pcVar5);
  return;
}


// ==== 00371e68  FUN_00371e68  size=12

char * FUN_00371e68(void)

{
  return "BeginPaintRoomscaleBoundary";
}


// ==== 003722dc  FUN_003722dc  size=12

char * FUN_003722dc(void)

{
  return "PaintingRoomscaleBoundary";
}


// ==== 00372328  FUN_00372328  size=796

void FUN_00372328(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_00370354(*(undefined8 *)(param_1 + 8));
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x18))();
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar5 + 0x60))(plVar5,*(undefined4 *)(*(long *)(param_1 + 8) + 0x174),10);
  lVar11 = *(long *)(param_1 + 8);
  iVar4 = *(int *)(lVar11 + 0x170);
  iVar3 = (**(code **)(**(long **)(lVar11 + 0x120) + 0x2d8))();
  if (iVar4 == iVar3) {
    bVar1 = *(byte *)(lVar11 + 0x158);
    uVar9 = *(ulong *)(lVar11 + 0x160);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (lVar11 + 0x158);
    uVar10 = (ulong)(bVar1 >> 1);
    uVar6 = uVar10;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar9;
    }
    if (uVar6 == 0x11) {
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"startBoundaryMode",0x11);
      if (iVar4 != 0) {
        bVar1 = *(byte *)(lVar11 + 0x158);
        uVar9 = *(ulong *)(lVar11 + 0x160);
        uVar10 = (ulong)(bVar1 >> 1);
        goto LAB_003723f4;
      }
      plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x108);
      (**(code **)(*plVar5 + 0x70))(plVar5,0);
      uVar7 = *(undefined8 *)(param_1 + 8);
      pcVar8 = "restartPainting";
    }
    else {
LAB_003723f4:
      uVar6 = uVar10;
      if ((bVar1 & 1) != 0) {
        uVar6 = uVar9;
      }
      if (uVar6 == 0xf) {
        iVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(this,0,0xffffffffffffffff,"completeDrawing",0xf);
        if (iVar4 == 0) {
          plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
          FUN_002ca5f0(local_50,
                       "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg")
          ;
          (**(code **)(*plVar5 + 0x30))(0x3f800000,plVar5,local_50);
          if ((local_50[0] & 1) != 0) {
            operator_delete(local_40);
          }
          (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0xd8))();
          (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x38))();
          FUN_00370840(*(undefined8 *)(param_1 + 8));
          FUN_00370148(*(undefined8 *)(param_1 + 8));
          plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x110);
          (**(code **)(*plVar5 + 0x28))(plVar5,1);
          goto LAB_00372574;
        }
        bVar1 = *(byte *)(lVar11 + 0x158);
        uVar9 = *(ulong *)(lVar11 + 0x160);
        uVar10 = (ulong)(bVar1 >> 1);
      }
      if ((bVar1 & 1) != 0) {
        uVar10 = uVar9;
      }
      if ((uVar10 == 0x10) &&
         (iVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"selectStationary",0x10), iVar4 == 0)) {
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x130) + 0x10))();
        plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
        (**(code **)(*plVar5 + 0x40))(plVar5,0);
        plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x108);
        (**(code **)(*plVar5 + 0x70))(plVar5,0);
        (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x10))();
        uVar7 = *(undefined8 *)(param_1 + 8);
        pcVar8 = "switchToStationary";
      }
      else {
        uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x78))();
        if ((((uVar6 & 1) != 0) ||
            (uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x178) + 0x40))(),
            (uVar6 & 1) == 0)) &&
           (uVar6 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x128) + 0x118))(),
           (uVar6 & 1) == 0)) goto LAB_003725b4;
        uVar7 = *(undefined8 *)(param_1 + 8);
        pcVar8 = "continuePainting";
      }
    }
  }
  else {
LAB_00372574:
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x130);
    (**(code **)(*plVar5 + 0x40))(plVar5,0);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x108);
    (**(code **)(*plVar5 + 0x70))(plVar5,0);
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "setupNotActive";
  }
  FUN_003dec5c(uVar7,pcVar8);
LAB_003725b4:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003729a0  FUN_003729a0  size=12

char * FUN_003729a0(void)

{
  return "NotPaintingPaintRoomscaleBoundary";
}


// ==== 003729ec  FUN_003729ec  size=568

void FUN_003729ec(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_00370710(*(undefined8 *)(param_1 + 8));
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x120) + 0x2d0))();
  plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x148);
  uVar6 = (**(code **)(*plVar9 + 0x58))(plVar9,4);
  if (((uVar6 & 1) == 0) || ((uVar3 >> 0x14 & 1) == 0)) {
    lVar10 = *(long *)(param_1 + 8);
    uVar7 = 8;
  }
  else {
    lVar10 = *(long *)(param_1 + 8);
    uVar7 = 0x62;
  }
  (**(code **)(**(long **)(lVar10 + 0xf8) + 0x60))(*(long **)(lVar10 + 0xf8),uVar7,10);
  lVar10 = *(long *)(param_1 + 8);
  iVar5 = *(int *)(lVar10 + 0x170);
  iVar4 = (**(code **)(**(long **)(lVar10 + 0x120) + 0x2d8))();
  if (iVar5 == iVar4) {
    bVar1 = *(byte *)(lVar10 + 0x158);
    uVar11 = *(ulong *)(lVar10 + 0x160);
    this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (lVar10 + 0x158);
    uVar12 = (ulong)(bVar1 >> 1);
    uVar6 = uVar12;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar11;
    }
    if (uVar6 == 0x12) {
      iVar5 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"stationaryComplete",0x12);
      if (iVar5 == 0) {
        FUN_00370840(*(undefined8 *)(param_1 + 8));
        FUN_00370148(*(undefined8 *)(param_1 + 8));
        plVar9 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
        FUN_002ca5f0(local_50,
                     "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg");
        (**(code **)(*plVar9 + 0x30))(0x3f800000,plVar9,local_50);
        if ((local_50[0] & 1) != 0) {
          operator_delete(local_40);
        }
        plVar9 = *(long **)(*(long *)(param_1 + 8) + 0x110);
        (**(code **)(*plVar9 + 0x28))(plVar9,1);
        goto LAB_00372bdc;
      }
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar11 = *(ulong *)(lVar10 + 0x160);
      uVar12 = (ulong)(bVar1 >> 1);
    }
    uVar6 = uVar12;
    if ((bVar1 & 1) != 0) {
      uVar6 = uVar11;
    }
    if (uVar6 != 0x15) {
LAB_00372b2c:
      if ((bVar1 & 1) != 0) {
        uVar12 = uVar11;
      }
      if ((uVar12 != 6) ||
         (iVar5 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(this,0,0xffffffffffffffff,"cancel",6), iVar5 != 0)) goto LAB_00372bec;
      (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x138) + 0x128))();
      goto LAB_00372bdc;
    }
    iVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"stationaryToRoomScale",0x15);
    if (iVar5 != 0) {
      bVar1 = *(byte *)(lVar10 + 0x158);
      uVar11 = *(ulong *)(lVar10 + 0x160);
      uVar12 = (ulong)(bVar1 >> 1);
      goto LAB_00372b2c;
    }
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "switchToRoomscale";
  }
  else {
LAB_00372bdc:
    uVar7 = *(undefined8 *)(param_1 + 8);
    pcVar8 = "setupNotActive";
  }
  FUN_003dec5c(uVar7,pcVar8);
LAB_00372bec:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d297c  FUN_003d297c  size=532

void FUN_003d297c(long param_1)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  byte bVar1;
  uint uVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  ulong uVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  
                    /* try { // try from 003d2988 to 004d2993 has its CatchHandler @ 003d29c0 */
                    /* try { // try from 003d2994 to 004d29d7 has its CatchHandler @ 003d2938 */
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  lVar11 = *(long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 003d2974 with catch @ 003d29b8 */
                    /* catch() { ... } // from try @ 003d2988 with catch @ 003d29c0 */
  (**(code **)(**(long **)(lVar11 + 0x100) + 0x418))(*(long **)(lVar11 + 0x100),1);
  uVar9 = 10;
  if ((uVar2 & 8) == 0) {
    uVar9 = 0xb;
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar4 + 0x60))(plVar4,uVar9,4);
  if ((uVar2 >> 6 & 1) != 0) {
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "enterRemoveHeadsetArea";
LAB_003d2a0c:
    FUN_003dec5c(uVar5,pcVar7);
    return;
  }
  if ((uVar2 >> 2 & 1) == 0) {
    uVar5 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "enterPlayArea";
    goto LAB_003d2a0c;
  }
  bVar1 = *(byte *)(lVar11 + 0x108);
  uVar8 = *(ulong *)(lVar11 + 0x110);
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (lVar11 + 0x108);
  uVar10 = (ulong)(bVar1 >> 1);
  uVar6 = uVar10;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"forceSetup",10);
    if (iVar3 == 0) {
      lVar11 = *(long *)(param_1 + 8);
      uVar5 = 0;
      goto LAB_003d2b74;
    }
    bVar1 = *(byte *)(lVar11 + 0x108);
    uVar8 = *(ulong *)(lVar11 + 0x110);
    uVar10 = (ulong)(bVar1 >> 1);
  }
  uVar6 = uVar10;
  if ((bVar1 & 1) != 0) {
    uVar6 = uVar8;
  }
  if (uVar6 == 0x11) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (this,0,0xffffffffffffffff,"switchToRoomscale",0x11);
    if (iVar3 == 0) {
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      uVar6 = (**(code **)(*plVar4 + 0x188))(plVar4,1);
      if ((uVar6 & 1) == 0) {
        plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
        (**(code **)(*plVar4 + 0x188))(plVar4,0);
        plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
        (**(code **)(*plVar4 + 200))(plVar4,0);
      }
      plVar4 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* WARNING: Could not recover jumptable at 0x003d2b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar4 + 0x230))(plVar4,1,0);
      return;
    }
    bVar1 = *(byte *)(lVar11 + 0x108);
    uVar8 = *(ulong *)(lVar11 + 0x110);
    uVar10 = (ulong)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar10 = uVar8;
  }
  if ((uVar10 != 0x12) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(this,0,0xffffffffffffffff,"switchToStationary",0x12), iVar3 != 0)) {
    return;
  }
  lVar11 = *(long *)(param_1 + 8);
  uVar5 = 1;
LAB_003d2b74:
                    /* WARNING: Could not recover jumptable at 0x003d2b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(lVar11 + 0xf8) + 200))(*(long **)(lVar11 + 0xf8),uVar5);
  return;
}


// ==== 003d2be8  FUN_003d2be8  size=356

void FUN_003d2be8(long param_1)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  char *pcVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar3 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  lVar10 = *(long *)(param_1 + 8);
  (**(code **)(**(long **)(lVar10 + 0x100) + 0x418))(*(long **)(lVar10 + 0x100),1);
  plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar5 + 0x60))(plVar5,0xc,4);
  if ((uVar3 & 0x44) == 0) {
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "enterPlayArea";
LAB_003d2c7c:
    FUN_003dec5c(uVar6,pcVar7);
    return;
  }
  if ((uVar3 & 0x44) == 4) {
    uVar6 = *(undefined8 *)(param_1 + 8);
    pcVar7 = "exitRemoveHeadsetArea";
    goto LAB_003d2c7c;
  }
  bVar2 = *(byte *)(lVar10 + 0x108);
  uVar8 = *(ulong *)(lVar10 + 0x110);
  uVar9 = (ulong)(bVar2 >> 1);
  uVar1 = uVar9;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar8;
  }
  if (uVar1 == 10) {
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x108),0,0xffffffffffffffff,"forceSetup",10);
    if (iVar4 == 0) {
      lVar10 = *(long *)(param_1 + 8);
      uVar6 = 0;
      goto LAB_003d2d30;
    }
    bVar2 = *(byte *)(lVar10 + 0x108);
    uVar8 = *(ulong *)(lVar10 + 0x110);
    uVar9 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar9 = uVar8;
  }
  if ((uVar9 != 0x12) ||
     (iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar10 + 0x108),0,0xffffffffffffffff,"switchToStationary",0x12),
     iVar4 != 0)) {
    return;
  }
  lVar10 = *(long *)(param_1 + 8);
  uVar6 = 1;
LAB_003d2d30:
                    /* WARNING: Could not recover jumptable at 0x003d2d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(lVar10 + 0xf8) + 200))(*(long **)(lVar10 + 0xf8),uVar6);
  return;
}


// ==== 003d95c4  FUN_003d95c4  size=768

void FUN_003d95c4(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x100) + 8))(*(long **)(param_1 + 0x100),param_1 + 0xe8);
  this = operator_new(0x28);
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_005145b0;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00514600;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00514670;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_005146c0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  local_78 = p_Var4;
  local_70 = this;
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_78);
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_88 = p_Var5;
  local_80 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_88);
  p_Var2 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar3 == 0)) {
                    /* try { // try from 003d96f8 to 004d9703 has its CatchHandler @ 003d9828 */
                    /* try { // try from 003d9704 to 004d9733 has its CatchHandler @ 003d95a8 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_98 = p_Var4;
  local_90 = this;
  FUN_00506170(1,this + 8);
  local_a8 = p_Var5;
  local_a0 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d9734 to 004d973f has its CatchHandler @ 003d9824 */
                    /* try { // try from 003d9740 to 004d9843 has its CatchHandler @ 003d95a8 */
  FUN_003defec(param_1,"spaceSwitchTriggerEvent",&local_98,&local_a8);
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b8 = p_Var5;
  local_b0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_c8 = p_Var4;
  local_c0 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"spaceSwitchConfirmEvent",&local_b8,&local_c8);
  p_Var2 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_b0;
                    /* catch() { ... } // from try @ 003d9734 with catch @ 003d9824 */
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d96f8 with catch @ 003d9828 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d9d10  FUN_003d9d10  size=88

void FUN_003d9d10(long param_1)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
  (**(code **)(*plVar1 + 0x420))(plVar1,0);
  uVar2 = FUN_003d9b38(*(undefined8 *)(param_1 + 8));
                    /* try { // try from 003d9d40 to 004d9d6f has its CatchHandler @ 003d9d88 */
  if ((uVar2 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"spaceSwitchTriggerEvent");
    return;
  }
  return;
}


// ==== 003d9db4  FUN_003d9db4  size=456

void FUN_003d9db4(long param_1)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  
  iVar4 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x30))();
  if (iVar4 != -1) {
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0x100);
    (**(code **)(*plVar5 + 0x60))(plVar5,iVar4,6);
    plVar5 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
                    /* try { // try from 003d9e08 to 004d9e0f has its CatchHandler @ 003da40c */
    (**(code **)(*plVar5 + 0x420))(plVar5,1);
  }
  bVar3 = FUN_003d9b38(*(undefined8 *)(param_1 + 8));
  lVar6 = *(long *)(param_1 + 8);
  bVar2 = *(byte *)(lVar6 + 0x108);
  uVar7 = *(ulong *)(lVar6 + 0x110);
  uVar8 = (ulong)(bVar2 >> 1);
  uVar1 = uVar8;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar7;
  }
  if (uVar1 == 0xb) {
                    /* try { // try from 003d9e44 to 004d9e4b has its CatchHandler @ 003da3dc */
                    /* try { // try from 003d9e4c to 004d9e8b has its CatchHandler @ 003d9d9c */
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar6 + 0x108),0,0xffffffffffffffff,"switchSpace",0xb);
    if (iVar4 != 0) {
      lVar6 = *(long *)(param_1 + 8);
      bVar2 = *(byte *)(lVar6 + 0x108);
      uVar7 = *(ulong *)(lVar6 + 0x110);
      uVar8 = (ulong)(bVar2 >> 1);
      goto LAB_003d9e74;
    }
LAB_003d9f3c:
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x108))();
  }
  else {
LAB_003d9e74:
    uVar1 = uVar8;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar7;
    }
    if (uVar1 == 0x12) {
                    /* try { // try from 003d9e8c to 004d9e97 has its CatchHandler @ 003da37c */
                    /* try { // try from 003d9e98 to 004d9ed7 has its CatchHandler @ 003d9d9c */
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar6 + 0x108),0,0xffffffffffffffff,"switchSpaceQuitApp",0x12);
      if (iVar4 == 0) goto LAB_003d9f3c;
      lVar6 = *(long *)(param_1 + 8);
      bVar2 = *(byte *)(lVar6 + 0x108);
      uVar7 = *(ulong *)(lVar6 + 0x110);
      uVar8 = (ulong)(bVar2 >> 1);
    }
    uVar1 = uVar8;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar7;
    }
    if (uVar1 == 10) {
                    /* try { // try from 003d9ed8 to 004d9ee3 has its CatchHandler @ 003da374 */
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar6 + 0x108),0,0xffffffffffffffff,"redrawDesk",10);
                    /* try { // try from 003d9ee4 to 004d9f23 has its CatchHandler @ 003d9d9c */
      if (iVar4 == 0) goto LAB_003d9f64;
      lVar6 = *(long *)(param_1 + 8);
      bVar2 = *(byte *)(lVar6 + 0x108);
      uVar7 = *(ulong *)(lVar6 + 0x110);
      uVar8 = (ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      uVar8 = uVar7;
    }
    if (uVar8 == 0xb) {
                    /* try { // try from 003d9f24 to 004d9f2f has its CatchHandler @ 003da36c */
      iVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar6 + 0x108),0,0xffffffffffffffff,"redrawCouch",0xb);
                    /* try { // try from 003d9f30 to 004d9f7f has its CatchHandler @ 003d9d9c */
      bVar3 = bVar3 & iVar4 != 0;
    }
    else {
      bVar3 = bVar3 & 1;
    }
    if (bVar3 != 0) {
      return;
    }
  }
LAB_003d9f64:
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"spaceSwitchConfirmEvent");
  return;
}


// ==== 0036f724  FUN_0036f724  size=732

undefined8
FUN_0036f724(long param_1,
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_2)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  int iVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong uVar6;
  
  pbVar5 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_2 + 0x10);
  if (((byte)*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
               ,"GuardianSetupStateMachine::HandleResult: %s",pbVar5);
  bVar2 = *param_2;
  uVar4 = *(ulong *)(param_2 + 8);
  uVar6 = (ulong)((byte)bVar2 >> 1);
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"startSetup",10);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"resetFloorHeight",0x10);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xe) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"setFloorHeight",0xe);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x15) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"stationaryToRoomScale",0x15);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"selectStationary",0x10);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x11) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"startBoundaryMode",0x11);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x12) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"stationaryComplete",0x12);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xf) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"completeDrawing",0xf);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  uVar1 = uVar6;
  if (((byte)bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xd) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"setupComplete",0xd);
    if (iVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *param_2;
    uVar4 = *(ulong *)(param_2 + 8);
    uVar6 = (ulong)((byte)bVar2 >> 1);
  }
  if (((byte)bVar2 & 1) != 0) {
    uVar6 = uVar4;
  }
  if ((uVar6 != 6) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(param_2,0,0xffffffffffffffff,"cancel",6), iVar3 != 0)) {
    return 0;
  }
LAB_0036f9e4:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x158),(basic_string *)param_2);
  return 1;
}


// ==== 0036fabc  FUN_0036fabc  size=244

bool FUN_0036fabc(long param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x138) + 0x158))(&local_48);
  if (local_48 == 0) {
    bVar2 = false;
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x138) + 0x158))(&local_58);
    bVar2 = *(char *)(local_58 + 0x90) != '\0';
    if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d5f54  FUN_003d5f54  size=948

void FUN_003d5f54(long param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *this;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  long lVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  __shared_weak_count *p_Var6;
  __shared_weak_count *local_d8;
  __shared_weak_count *local_d0;
  __shared_weak_count *local_c8;
  __shared_weak_count *local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  __shared_weak_count *local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  __shared_weak_count *local_80;
  __shared_weak_count *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003d5f80 to 004d5f93 has its CatchHandler @ 003d6060 */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
  this = operator_new(0x28);
                    /* try { // try from 003d5fac to 004d5fb3 has its CatchHandler @ 003d6048 */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00513f68;
  p_Var4 = this + 0x18;
  *(undefined **)p_Var4 = &DAT_00513fb8;
                    /* try { // try from 003d5fd0 to 004d5fdb has its CatchHandler @ 003d6030 */
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
                    /* try { // try from 003d5fdc to 004d608f has its CatchHandler @ 003d5ec4 */
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined **)this_00 = &DAT_00514028;
  p_Var6 = this_00 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00514078;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
                    /* catch() { ... } // from try @ 003d5fd0 with catch @ 003d6030 */
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_005140d0;
  p_Var5 = this_01 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00514120;
  *(undefined8 *)(this_01 + 0x20) = 0;
                    /* catch() { ... } // from try @ 003d5fac with catch @ 003d6048 */
  local_78 = p_Var4;
  local_70 = this;
  FUN_00506170(1,this + 8);
                    /* catch() { ... } // from try @ 003d5f80 with catch @ 003d6060 */
  FUN_003de438(param_1,&local_78);
  p_Var2 = local_70;
                    /* catch() { ... } // from try @ 003d5f00 with catch @ 003d6064 */
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003d5f34 with catch @ 003d607c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003d6090 to 004d60d3 has its CatchHandler @ 003d6090
                       catch() { ... } // from try @ 003d6090 with catch @ 003d6090
                       catch() { ... } // from try @ 003d60e0 with catch @ 003d6090
                       catch() { ... } // from try @ 003d6204 with catch @ 003d6090 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_88 = p_Var6;
  local_80 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003de438(param_1,&local_88);
  p_Var2 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar3 == 0)) {
                    /* try { // try from 003d60d4 to 004d60df has its CatchHandler @ 003d627c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003d60e0 to 004d6107 has its CatchHandler @ 003d6090 */
  local_98 = p_Var5;
  local_90 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_98);
  p_Var2 = local_90;
                    /* try { // try from 003d6108 to 004d614f has its CatchHandler @ 003d6294 */
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a8 = p_Var4;
  local_a0 = this;
  FUN_00506170(1,this + 8);
  local_b8 = p_Var6;
  local_b0 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003d6154 to 004d6167 has its CatchHandler @ 003d6278 */
  FUN_003defec(param_1,"queryCompleteErrorEvent",&local_a8,&local_b8);
  p_Var2 = local_b0;
                    /* try { // try from 003d616c to 004d6173 has its CatchHandler @ 003d6260 */
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar3 == 0)) {
                    /* try { // try from 003d61b8 to 004d61cf has its CatchHandler @ 003d62a4 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c8 = p_Var6;
  local_c0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_d8 = p_Var5;
  local_d0 = this_01;
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003d61e8 to 004d61ef has its CatchHandler @ 003d6298 */
  FUN_003defec(param_1,"doneDisplayingSPSErrorEvent",&local_c8,&local_d8);
  p_Var2 = local_d0;
                    /* try { // try from 003d6200 to 004d6203 has its CatchHandler @ 003d62a4 */
                    /* try { // try from 003d6204 to 004d62b7 has its CatchHandler @ 003d6090 */
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003d616c with catch @ 003d6260 */
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_01 + 8);
  if (lVar3 == 0) {
                    /* catch() { ... } // from try @ 003d6154 with catch @ 003d6278 */
    (**(code **)(*(long *)this_01 + 0x10))(this_01);
                    /* catch() { ... } // from try @ 003d60d4 with catch @ 003d627c */
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
  if (lVar3 == 0) {
                    /* catch() { ... } // from try @ 003d6108 with catch @ 003d6294 */
                    /* catch() { ... } // from try @ 003d61e8 with catch @ 003d6298 */
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* catch() { ... } // from try @ 003d61b8 with catch @ 003d62a4
                       catch() { ... } // from try @ 003d6200 with catch @ 003d62a4 */
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
                    /* try { // try from 003d62b8 to 004d62ff has its CatchHandler @ 003d62b8
                       catch() { ... } // from try @ 003d62b8 with catch @ 003d62b8
                       catch() { ... } // from try @ 003d630c with catch @ 003d62b8
                       catch() { ... } // from try @ 003d6444 with catch @ 003d62b8 */
  if (lVar3 == 0) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* try { // try from 003d6300 to 004d630b has its CatchHandler @ 003d64d8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d6600  FUN_003d6600  size=112

void FUN_003d6600(long param_1)

{
  ulong uVar1;
  long *plVar2;
  
                    /* try { // try from 003d660c to 004d6617 has its CatchHandler @ 003d672c */
                    /* try { // try from 003d6618 to 004d667b has its CatchHandler @ 003d6504 */
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x148))();
  if ((uVar1 & 1) != 0) {
    plVar2 = (long *)(**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x140))();
    uVar1 = (**(code **)(*plVar2 + 0x108))();
    if ((uVar1 & 1) == 0) {
      FUN_003dec5c(*(undefined8 *)(param_1 + 8),"queryCompleteErrorEvent");
      return;
    }
  }
  return;
}


// ==== 003d66bc  FUN_003d66bc  size=236

void FUN_003d66bc(long param_1)

{
  ulong uVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  
                    /* try { // try from 003d66c4 to 004d66d3 has its CatchHandler @ 003d6718 */
                    /* try { // try from 003d66d4 to 004d678f has its CatchHandler @ 003d6504 */
  plVar3 = *(long **)(*(long *)(param_1 + 8) + 0xf0);
  (**(code **)(*plVar3 + 0x60))(plVar3,0x65,0xe);
  lVar4 = *(long *)(param_1 + 8);
  uVar1 = (ulong)(*(byte *)(lVar4 + 0x108) >> 1);
  if ((*(byte *)(lVar4 + 0x108) & 1) != 0) {
    uVar1 = *(ulong *)(lVar4 + 0x110);
  }
                    /* catch() { ... } // from try @ 003d66c4 with catch @ 003d6718 */
  if ((uVar1 == 0xf) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar4 + 0x108),0,0xffffffffffffffff,"spsErrorConfirm",0xf), iVar2 == 0)) {
                    /* catch() { ... } // from try @ 003d660c with catch @ 003d672c */
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"doneDisplayingSPSErrorEvent");
  }
  lVar4 = *(long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 003d65e4 with catch @ 003d6740 */
  uVar1 = (ulong)(*(byte *)(lVar4 + 0x108) >> 1);
  if ((*(byte *)(lVar4 + 0x108) & 1) != 0) {
    uVar1 = *(ulong *)(lVar4 + 0x110);
  }
                    /* catch() { ... } // from try @ 003d6574 with catch @ 003d6754 */
                    /* catch() { ... } // from try @ 003d6548 with catch @ 003d6768 */
  if ((uVar1 == 0xe) &&
     (iVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar4 + 0x108),0,0xffffffffffffffff,"restartHeadset",0xe), iVar2 == 0)) {
                    /* catch() { ... } // from try @ 003d667c with catch @ 003d6780 */
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x270))();
  }
                    /* try { // try from 003d6790 to 004d67cf has its CatchHandler @ 003d6790
                       catch() { ... } // from try @ 003d6790 with catch @ 003d6790
                       catch() { ... } // from try @ 003d67d8 with catch @ 003d6790
                       catch() { ... } // from try @ 003d6818 with catch @ 003d6790
                       catch() { ... } // from try @ 003d6898 with catch @ 003d6790
                       catch() { ... } // from try @ 003d68f4 with catch @ 003d6790
                       catch() { ... } // from try @ 003d694c with catch @ 003d6790 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (*(long *)(param_1 + 8) + 0x108),"");
  return;
}


// ==== 003746fc  FUN_003746fc  size=4060

void FUN_003746fc(long param_1,long *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *p_Var3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  code *pcVar8;
  ulong local_1d8;
  __shared_weak_count *p_Stack_1d0;
  ulong local_1c8;
  __shared_weak_count *p_Stack_1c0;
  ulong local_1b8;
  __shared_weak_count *p_Stack_1b0;
  ulong local_1a8;
  __shared_weak_count *p_Stack_1a0;
  ulong local_198;
  __shared_weak_count *p_Stack_190;
  ulong local_188;
  __shared_weak_count *p_Stack_180;
  ulong local_178;
  __shared_weak_count *p_Stack_170;
  ulong local_168;
  __shared_weak_count *p_Stack_160;
  ulong local_158;
  __shared_weak_count *p_Stack_150;
  ulong local_148;
  __shared_weak_count *p_Stack_140;
  ulong local_138;
  __shared_weak_count *p_Stack_130;
  ulong local_128;
  __shared_weak_count *p_Stack_120;
  ulong local_118;
  __shared_weak_count *p_Stack_110;
  ulong local_108;
  __shared_weak_count *p_Stack_100;
  ulong local_f8;
  __shared_weak_count *p_Stack_f0;
  ulong local_e8;
  __shared_weak_count *p_Stack_e0;
  ulong local_d8;
  __shared_weak_count *p_Stack_d0;
  ulong local_c8;
  __shared_weak_count *p_Stack_c0;
  ulong local_b8;
  __shared_weak_count *p_Stack_b0;
  ulong local_a8;
  __shared_weak_count *local_a0;
  void *local_98;
  long *local_90;
  undefined1 auStack_88 [8];
  undefined **local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  undefined ***local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_90 = param_2;
  uVar4 = FUN_002ebfe4();
  FUN_002ca5f0(&local_a8,"GuardianStateMachineMgr");
  local_80 = &PTR_FUN_00510580;
  uStack_70 = 1;
  local_78 = 0x30;
  local_68 = param_1;
  local_60 = &local_80;
  FUN_002fdfcc(uVar4,&local_a8,&local_80);
  if (&local_80 == local_60) {
    pcVar8 = (code *)(*local_60)[4];
  }
  else {
    if (local_60 == (undefined ***)0x0) goto LAB_00374798;
    pcVar8 = (code *)(*local_60)[5];
  }
  (*pcVar8)();
LAB_00374798:
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  uVar4 = (**(code **)(*local_90 + 0x28))();
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  plVar5 = (long *)(**(code **)(*local_90 + 0x118))();
  *(long **)(param_1 + 0x30) = plVar5;
  (**(code **)(*plVar5 + 8))(plVar5,param_1 + 8);
  uVar6 = (**(code **)(**(long **)(param_1 + 0x28) + 0x58))(*(long **)(param_1 + 0x28),0xc);
  if ((uVar6 & 1) == 0) {
    FUN_003769f0(&local_a8,auStack_88,&local_90);
  }
  else {
    FUN_00376910(auStack_88,&local_90);
  }
  p_Var2 = local_a0;
  local_b8 = local_a8;
  p_Stack_b0 = local_a0;
  if (local_a0 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,local_a0 + 8);
  }
  FUN_00375850(param_1,9,&local_b8,0);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_00376ad0(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c8 = uVar6;
  p_Stack_c0 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0,&local_c8,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_00376bb0(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_d8 = uVar6;
  p_Stack_d0 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,1,&local_d8,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_00376c9c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e8 = uVar6;
  p_Stack_e0 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,2,&local_e8,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_00376d7c(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_f8 = uVar6;
  p_Stack_f0 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,3,&local_f8,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_00376e5c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_108 = uVar6;
  p_Stack_100 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,4,&local_108,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_00376f3c(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_118 = uVar6;
  p_Stack_110 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,5,&local_118,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_0037701c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_128 = uVar6;
  p_Stack_120 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0xd,&local_128,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_003770fc(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_138 = uVar6;
  p_Stack_130 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,6,&local_138,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_003771dc(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_148 = uVar6;
  p_Stack_140 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,7,&local_148,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_003772bc(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_158 = uVar6;
  p_Stack_150 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,8,&local_158,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_0037739c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_168 = uVar6;
  p_Stack_160 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,10,&local_168,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_0037747c(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_178 = uVar6;
  p_Stack_170 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,0xb,&local_178,1);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_0037755c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_188 = uVar6;
  p_Stack_180 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0xc,&local_188,2);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_0037763c(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_198 = uVar6;
  p_Stack_190 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,0xf,&local_198,2);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_0037771c(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1a8 = uVar6;
  p_Stack_1a0 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0xe,&local_1a8,1);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_003777fc(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_1b8 = uVar6;
  p_Stack_1b0 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,0x10,&local_1b8,2);
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  FUN_003778dc(&local_a8,auStack_88,&local_90);
  p_Var3 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_1c8 = uVar6;
  p_Stack_1c0 = p_Var3;
  if (p_Var3 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var3 + 8);
  }
  FUN_00375850(param_1,0x11,&local_1c8,0);
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_003779bc(&local_a8,auStack_88,&local_90);
  p_Var2 = local_a0;
  uVar6 = local_a8;
  local_a8 = 0;
  local_a0 = (__shared_weak_count *)0x0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar7 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  local_1d8 = uVar6;
  p_Stack_1d0 = p_Var2;
  if (p_Var2 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,p_Var2 + 8);
  }
  FUN_00375850(param_1,0x12,&local_1d8,0);
  if (p_Var2 != (__shared_weak_count *)0x0) {
    lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8);
    if (lVar7 == 0) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8);
    if (lVar7 == 0) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00375cd8  FUN_00375cd8  size=232

void FUN_00375cd8(long param_1,int param_2)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  plVar4 = *(long **)(param_1 + 0x10);
  while (plVar4 != (long *)(param_1 + 0x18)) {
    if ((int)plVar4[7] == param_2) {
      lVar3 = *(long *)(param_1 + 0x48);
      if (*(long *)(param_1 + 0x50) != lVar3) {
        lVar5 = 0;
        uVar6 = 0;
        do {
          FUN_003dfff4(plVar4[5],*(undefined8 *)(lVar3 + lVar5),((undefined8 *)(lVar3 + lVar5))[1]);
          lVar3 = *(long *)(param_1 + 0x48);
          uVar6 = uVar6 + 1;
          lVar5 = lVar5 + 0x10;
        } while (uVar6 < (ulong)(*(long *)(param_1 + 0x50) - lVar3 >> 4));
      }
      FUN_003de6e4(plVar4[5]);
    }
    plVar2 = (long *)plVar4[1];
    if ((long *)plVar4[1] == (long *)0x0) {
      plVar2 = plVar4 + 2;
      bVar1 = *(long **)*plVar2 != plVar4;
      plVar4 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar4 = (long *)*plVar2;
        } while (*plVar4 != lVar3);
      }
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
  }
  FUN_00375ad8(param_1);
  return;
}


