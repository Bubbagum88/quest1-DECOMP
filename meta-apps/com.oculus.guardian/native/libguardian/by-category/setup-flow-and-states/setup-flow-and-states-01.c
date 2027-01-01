// setup-flow-and-states part 1 of 4. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002cbee0  ControllerRequired::UpdateShowIfRequired  [checklist]
//   002cbf78  ControllerRequired::HandleHostUiCommand  [checklist]
//   002cc098  ControllerRequired::SendSwitchToHand  [checklist]
//   002cd084  DebugError::UpdateIdle  [checklist]
//   002cd3ac  DebugError::UpdateShowing  [checklist]
//   002d9d9c  ForceShowBoundary::BuildStateMachine  [checklist]
//   002da4bc  ForceShowBoundary::UpdateNormal  [checklist]
//   002da570  ForceShowBoundary::UpdateIndefinite  [checklist]
//   002da680  ForceShowBoundary::UpdateTimed  [checklist]
//   002dd4b0  GlanceableBounds::BuildStateMachine  [checklist]
//   002dd904  GlanceableBounds::UpdateOff  [checklist]
//   002dd990  GlanceableBounds::UpdateOn  [checklist]
//   00302ce0  Guardian::HeadsetTrackingStateMachineBuild  [checklist]
//   0030dcd8  Guardian::TrackingStateMachineBlackVariantBuild  [checklist]
//   003cf1e4  Guardian::HMDSessionStateMachineBuild  [checklist]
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
//   003d28bc  GuardianPlayAreaState::TickInsidePlayArea  [checklist]
//   003d3ae8  GuardianPlayAreaState::NotifyWarningA  [checklist]
//   003d3b9c  GuardianPlayAreaState::NotifyWarningB  [checklist]
//   003d55e0  GuardianQuickboot::UpdateNotInQuickboot  [checklist]
//   003d5694  GuardianQuickboot::UpdateRunning  [checklist]
//   003d5768  GuardianQuickboot::UpdateSuspended  [checklist]
//   003d58e0  GuardianQuickboot::UpdateMrNoLongerRequested  [checklist]

// ==== 002cbee0  OVR::Guardian::ControllerInUseState::vfunction3  size=76

void __thiscall
OVR::Guardian::ControllerInUseState::vfunction3
          (ControllerInUseState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  ~ControllerInUseState *p_Var1;
  ulong uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var1 = this[1].vftablePtr[5].~ControllerInUseState;
  uVar2 = (**(code **)(*(long *)p_Var1 + 0x88))
                    (p_Var1,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar2 & 1) != 0) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "showControllerRequired");
    return;
  }
  return;
}


// ==== 002cbf78  OVR::Guardian::ControllerNotInUseState::vfunction3  size=280

void __thiscall
OVR::Guardian::ControllerNotInUseState::vfunction3
          (ControllerNotInUseState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor *pdVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ~ControllerNotInUseState *p_Var5;
  char *pcVar6;
  undefined8 uVar7;
  deleting_destructor *pdVar8;
  deleting_destructor *pdVar9;
  ControllerNotInUseState_vftable *pCVar10;
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var5 = this[1].vftablePtr[5].~ControllerNotInUseState;
  auVar11 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,0x41,9,param_2,param_3._0_8_);
  pCVar10 = this[1].vftablePtr;
  bVar2 = *(byte *)&pCVar10[6].~ControllerNotInUseState;
  pdVar8 = pCVar10[6].deleting_destructor;
  pdVar9 = (deleting_destructor *)(ulong)(bVar2 >> 1);
  pdVar1 = pdVar9;
  if ((bVar2 & 1) != 0) {
    pdVar1 = pdVar8;
  }
  if (pdVar1 == (deleting_destructor *)0x14) {
                    /* try { // try from 002cbfcc to 002cbfe7 has its CatchHandler @ 002cc094 */
    pcVar6 = "cancelSurfaceDrawing";
    uVar7 = 0x14;
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(pCVar10 + 6),0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14,
                       param_3._8_8_,param_4,param_5);
    if (uVar4 == 0) {
      auVar11 = src_StateMachine__003df5a8
                          (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (long *)this[1].vftablePtr,"exitMRFlowWithHand",0x12,pcVar6,uVar7,
                           param_3._8_8_,param_4,param_5);
      pCVar10 = this[1].vftablePtr;
      pcVar6 = "controllerRequiredEnd";
      goto LAB_002cc080;
    }
    bVar2 = *(byte *)&pCVar10[6].~ControllerNotInUseState;
    pdVar8 = pCVar10[6].deleting_destructor;
    pdVar9 = (deleting_destructor *)(ulong)(bVar2 >> 1);
    auVar11 = extraout_q0;
  }
  if ((bVar2 & 1) != 0) {
    pdVar9 = pdVar8;
  }
  if (pdVar9 == (deleting_destructor *)0x13) {
                    /* try { // try from 002cc00c to 002cc027 has its CatchHandler @ 002cc090 */
    pcVar6 = "reenableControllers";
    uVar7 = 0x13;
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(pCVar10 + 6),0,0xffffffffffffffff,"reenableControllers",0x13,
                       param_3._8_8_,param_4,param_5);
    if (uVar4 == 0) {
      auVar11 = src_StateMachine__003df5a8
                          (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (long *)this[1].vftablePtr,"switchToController",0x12,pcVar6,uVar7,
                           param_3._8_8_,param_4,param_5);
      pCVar10 = this[1].vftablePtr;
      pcVar6 = "hideControllerRequired";
LAB_002cc080:
      auVar3._8_8_ = in_register_00005048;
      auVar3._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar11,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pCVar10,pcVar6);
      return;
    }
  }
  return;
}


// ==== 002cc098  OVR::Guardian::ControllerNotInUseState::vfunction4  size=20

void __thiscall
OVR::Guardian::ControllerNotInUseState::vfunction4
          (ControllerNotInUseState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  src_StateMachine__003df5a8
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "switchToHand",0xc,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 002cd084  OVR::Guardian::NoDebugError::vfunction3  size=216

void __thiscall
OVR::Guardian::NoDebugError::vfunction3
          (NoDebugError *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined **param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  mutex *pmVar4;
  deleting_destructor *pdVar5;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 auVar7 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  byte local_50;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pmVar4 = (mutex *)FUN_002cd194(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                 (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                                 param_4,param_5);
  FUN_002cd25c(local_68,extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pmVar4,extraout_x1,
               param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  bVar3 = FUN_002cd2d0(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_68);
  if (bVar3) {
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
    }
  }
  else {
    pdVar5 = this[1].vftablePtr[5].deleting_destructor;
                    /* try { // try from 002cd0f4 to 002cd0fb has its CatchHandler @ 002cd15c */
    uVar6 = (**(code **)(*(long *)pdVar5 + 0x58))(pdVar5,0x21);
    auVar7 = extraout_q0_01;
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
      auVar7 = extraout_q0_02;
    }
    if (((byte)local_68[0] & 1) != 0) {
      operator_delete(local_58);
      auVar7 = extraout_q0_03;
    }
    if ((uVar6 & 1) != 0) {
      auVar2._8_8_ = in_register_00005048;
      auVar2._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar7,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "displayDebugErrorEvent");
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cd3ac  OVR::Guardian::DisplayingDebugError::vfunction3  size=96

void __thiscall
OVR::Guardian::DisplayingDebugError::vfunction3
          (DisplayingDebugError *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  char cVar1;
  ~DisplayingDebugError *p_Var2;
  undefined1 auVar3 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var2 = this[1].vftablePtr[5].~DisplayingDebugError;
  auVar3 = (**(code **)(*(long *)p_Var2 + 0x60))
                     (p_Var2,0x5d,0xf,param_2,param_3._0_8_,param_3._8_8_);
  cVar1 = *(char *)&this[1].vftablePtr[5].vfunction3;
  *(undefined1 *)&this[1].vftablePtr[5].vfunction3 = 0;
  if (cVar1 != '\0') {
    src_StateMachine__003dec5c
              (auVar3,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "doneDisplayingErrorEvent");
    return;
  }
  return;
}


// ==== 002d9d9c  OVR::Guardian::ForceShowStateMachine::vfunction3  size=1232

void __thiscall
OVR::Guardian::ForceShowStateMachine::vfunction3
          (ForceShowStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  __shared_weak_count *p_Var9;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  __shared_weak_count **pp_Var11;
  __shared_weak_count **pp_Var12;
  __shared_weak_count *p_Var13;
  __shared_weak_count *p_Var14;
  __shared_weak_count *p_Var15;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  this_00 = (__shared_weak_count *)
            operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,param_1._0_8_,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::ForceShowOff,std::__ndk1::allocator<OVR::Guardian::ForceShowOff>>
        ::vftable;
  p_Var15 = this_00 + 3;
  p_Var15->vftablePtr = (__shared_weak_count_vftable *)&ForceShowOff::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 002d9e08 to 002d9e0f has its CatchHandler @ 002da40c */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::ForceShowOnIndefinitely,std::__ndk1::allocator<OVR::Guardian::ForceShowOnIndefinitely>>
        ::vftable;
  p_Var14 = this_01 + 3;
  p_Var14->vftablePtr = (__shared_weak_count_vftable *)&ForceShowOnIndefinitely::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 002d9e44 to 002d9e4b has its CatchHandler @ 002da3dc */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_00,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::ForceShowOnForTime,std::__ndk1::allocator<OVR::Guardian::ForceShowOnForTime>>
        ::vftable;
  p_Var13 = this_02 + 3;
  p_Var13->vftablePtr = (__shared_weak_count_vftable *)&ForceShowOnForTime::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_80 = p_Var15;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002d9e8c to 002d9e97 has its CatchHandler @ 002da37c */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_80,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var9 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  local_90 = p_Var14;
  local_88 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002d9ed8 to 002d9ee3 has its CatchHandler @ 002da374 */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_02,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_90,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var9 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  local_a0 = p_Var13;
  local_98 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 002d9f24 to 002d9f2f has its CatchHandler @ 002da36c */
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_03,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_a0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var9 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_98 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_03,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  local_b0 = p_Var15;
  local_a8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_c0 = p_Var14;
  local_b8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002d9f80 to 002d9f97 has its CatchHandler @ 002da32c */
  pp_Var11 = &local_b0;
  pp_Var12 = &local_c0;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_04,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21223a,
             (ulong *)pp_Var11,(long *)pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var9 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_04,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  p_Var9 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_05,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  local_d0 = p_Var15;
  local_c8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_e0 = p_Var13;
  local_d8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 002da018 to 002da02f has its CatchHandler @ 002da2ec */
  pp_Var11 = &local_d0;
  pp_Var12 = &local_e0;
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_05,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2214a0,
             (ulong *)pp_Var11,(long *)pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var9 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_06,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  p_Var9 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_07,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  local_f0 = p_Var14;
  local_e8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_100 = p_Var15;
  local_f8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002da0b0 to 002da0c7 has its CatchHandler @ 002da2ac */
  pp_Var11 = &local_f0;
  pp_Var12 = &local_100;
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_06,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x212897,
             (ulong *)pp_Var11,(long *)pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var9 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_08,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  p_Var9 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_09,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  local_110 = p_Var13;
  local_108 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_120 = p_Var15;
  local_118 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002da148 to 002da15f has its CatchHandler @ 002da26c */
  pp_Var11 = &local_110;
  pp_Var12 = &local_120;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_07,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x212897,
             (ulong *)pp_Var11,(long *)pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var9 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_10,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  p_Var9 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar10 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_11,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  lVar10 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar10 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_12,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar10 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar10 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_13,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar10 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar10 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_14,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002da4bc  OVR::Guardian::ForceShowOff::vfunction3  size=104

void __thiscall
OVR::Guardian::ForceShowOff::vfunction3
          (ForceShowOff *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  undefined1 auVar1 [16];
  GuardianSystem *this_00;
  char *pcVar2;
  double in_d0;
  double extraout_d0;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  double dVar3;
  
  this_00 = (GuardianSystem *)this[1].vftablePtr;
  if (*(char *)&(this_00->data).offset_0x108 == '\0') {
    dVar3 = (double)(this_00->data).offset_0x100;
    GuardianSystem::vfunction47(this_00);
    if (dVar3 <= extraout_d0) {
      return;
    }
    this_00 = (GuardianSystem *)this[1].vftablePtr;
    pcVar2 = "forceShowForTime";
    in_d0 = extraout_d0;
    in_register_00005008 = extraout_var;
  }
  else {
    pcVar2 = "forceShowIndefinitely";
  }
  auVar1._8_8_ = in_register_00005008;
  auVar1._0_8_ = in_d0;
  src_StateMachine__003dec5c
            (auVar1,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this_00,pcVar2);
  return;
}


// ==== 002da570  OVR::Guardian::ForceShowOnIndefinitely::vfunction3  size=172

void __thiscall
OVR::Guardian::ForceShowOnIndefinitely::vfunction3
          (ForceShowOnIndefinitely *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 auVar1 [16];
  deleting_destructor *pdVar2;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar2 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar2 + 0x10))(0x3f800000,pdVar2,7,0,0,param_3._0_8_,param_3._8_8_);
  pdVar2 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar2 + 0x10))(0x3f800000,pdVar2,7,1,0);
  pdVar2 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar2 + 0x10))(DAT_002334b0,pdVar2,7,3,0);
  if (*(char *)&this[1].vftablePtr[5].vfunction5 != '\0') {
    return;
  }
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_00;
  src_StateMachine__003dec5c
            (auVar1,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "stopForceShow");
  return;
}


// ==== 002da680  OVR::Guardian::ForceShowOnForTime::vfunction3  size=236

void __thiscall OVR::Guardian::ForceShowOnForTime::vfunction3(ForceShowOnForTime *this)

{
  undefined1 auVar1 [16];
  ~ForceShowOnForTime *p_Var2;
  undefined1 auVar3 [16];
  deleting_destructor *pdVar4;
  ForceShowOnForTime_vftable *pFVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  double dVar11;
  
  pFVar5 = this[1].vftablePtr;
  uVar8 = 0x3f800000;
  uVar9 = 0;
  uVar10 = 0;
  dVar11 = *(double *)(pFVar5[4].vfunction6 + 0xc5d8);
  fVar6 = (float)NEON_fminnm((float)(((double)pFVar5[5].~ForceShowOnForTime - dVar11) /
                                    ((double)pFVar5[5].~ForceShowOnForTime -
                                    (double)pFVar5[5].vfunction3)),0x3f800000);
  uVar7 = 0;
  if (fVar6 <= 0.0) {
    fVar6 = 0.0;
  }
  (**(code **)(*(long *)pFVar5[5].deleting_destructor + 0x10))
            (fVar6,pFVar5[5].deleting_destructor,7,0,0);
  pdVar4 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar4 + 0x10))(fVar6,pdVar4,7,1,0);
  pdVar4 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar4 + 0x10))(DAT_002334b0,pdVar4,7,3,0);
  p_Var2 = this[1].vftablePtr[5].~ForceShowOnForTime;
  if ((double)p_Var2 < dVar11) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = p_Var2;
    auVar3._4_4_ = uVar9;
    auVar3._0_4_ = uVar8;
    auVar3._8_8_ = uVar10;
    src_StateMachine__003dec5c
              (auVar1,uVar7,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "stopForceShow");
    return;
  }
  return;
}


// ==== 002dd4b0  OVR::Guardian::GlanceableBoundsStateMachine::vfunction3  size=748

void __thiscall
OVR::Guardian::GlanceableBoundsStateMachine::vfunction3
          (GlanceableBoundsStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __shared_weak_count *p_Var6;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  __shared_weak_count **pp_Var8;
  __shared_weak_count **pp_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *p_Var11;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  this_00 = (__shared_weak_count *)
            operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,param_1._0_8_,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GlanceableBoundsOff,std::__ndk1::allocator<OVR::Guardian::GlanceableBoundsOff>>
        ::vftable;
  p_Var10 = this_00 + 3;
  p_Var10->vftablePtr = (__shared_weak_count_vftable *)&GlanceableBoundsOff::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 002dd518 to 002dd51f has its CatchHandler @ 002dd884 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GlanceableBoundsOn,std::__ndk1::allocator<OVR::Guardian::GlanceableBoundsOn>>
        ::vftable;
  p_Var11 = this_01 + 3;
  p_Var11->vftablePtr = (__shared_weak_count_vftable *)&GlanceableBoundsOn::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_78 = p_Var10;
  local_70 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002dd560 to 002dd56b has its CatchHandler @ 002dd824 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_00,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_78,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_00,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  local_88 = p_Var11;
  local_80 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002dd5ac to 002dd5b7 has its CatchHandler @ 002dd81c */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_88,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_80 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  local_98 = p_Var10;
  local_90 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_a8 = p_Var11;
  local_a0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 002dd608 to 002dd61f has its CatchHandler @ 002dd7dc */
  pp_Var8 = &local_98;
  pp_Var9 = &local_a8;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_02,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x216f4a,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_02,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  p_Var6 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_90 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_03,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  local_b8 = p_Var11;
  local_b0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_c8 = p_Var10;
  local_c0 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 002dd6a0 to 002dd6b7 has its CatchHandler @ 002dd79c */
  pp_Var8 = &local_b8;
  pp_Var9 = &local_c8;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_03,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x216f60,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_c0 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_04,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  p_Var6 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_b0 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_05,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar7 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_06,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar7 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_07,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002dd904  OVR::Guardian::GlanceableBoundsOff::vfunction3  size=64

void __thiscall
OVR::Guardian::GlanceableBoundsOff::vfunction3
          (GlanceableBoundsOff *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  float in_s2;
  undefined1 in_register_00005044 [12];
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  param_4._0_8_ = param_4._0_8_;
  auVar1._8_8_ = in_register_00005028;
  auVar1._0_8_ = in_d1;
  bVar3 = FUN_002dd068(in_q0,auVar1,in_s2,in_s3,(long)this[1].vftablePtr);
  if ((bVar3 & 1) != 0) {
    auVar2._4_12_ = in_register_00005044;
    auVar2._0_4_ = in_s2;
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,auVar2,CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7
               ,(long *)this[1].vftablePtr,"startGlanceableBounds");
    return;
  }
  return;
}


// ==== 002dd990  OVR::Guardian::GlanceableBoundsOn::vfunction3  size=104

void __thiscall
OVR::Guardian::GlanceableBoundsOn::vfunction3
          (GlanceableBoundsOn *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 auVar1 [16];
  byte bVar2;
  vfunction6 *pvVar3;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  float in_s2;
  undefined1 in_register_00005044 [12];
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  param_4._0_8_ = param_4._0_8_;
  FUN_002dd288((long)this[1].vftablePtr);
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  auVar4 = (**(code **)(*(long *)pvVar3 + 0x10))(pvVar3,2,1,0);
  auVar1._8_8_ = in_register_00005028;
  auVar1._0_8_ = in_d1;
  bVar2 = FUN_002dd068(auVar4,auVar1,in_s2,in_s3,(long)this[1].vftablePtr);
  if ((bVar2 & 1) != 0) {
    return;
  }
  auVar4._4_12_ = in_register_00005044;
  auVar4._0_4_ = in_s2;
  src_StateMachine__003dec5c
            (extraout_q0,in_d1,auVar4,CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
             (long *)this[1].vftablePtr,"stopGlanceableBounds");
  return;
}


// ==== 00302ce0  OVR::Guardian::GuardianEarlyPTInitializationStateMachine::vfunction3  size=3856

void __thiscall
OVR::Guardian::GuardianEarlyPTInitializationStateMachine::vfunction3
          (GuardianEarlyPTInitializationStateMachine *this,undefined1 param_1 [16],
          undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  __shared_weak_count *p_Var25;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  __shared_weak_count *this_06;
  long lVar26;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  undefined8 extraout_x1_27;
  undefined8 extraout_x1_28;
  undefined8 extraout_x1_29;
  undefined8 extraout_x1_30;
  undefined8 extraout_x1_31;
  undefined8 extraout_x1_32;
  undefined8 extraout_x1_33;
  undefined8 extraout_x1_34;
  undefined8 extraout_x1_35;
  undefined8 extraout_x1_36;
  undefined8 extraout_x1_37;
  undefined8 extraout_x1_38;
  undefined8 extraout_x1_39;
  undefined8 extraout_x1_40;
  undefined8 extraout_x1_41;
  undefined8 extraout_x1_42;
  undefined8 extraout_x1_43;
  undefined8 extraout_x1_44;
  undefined8 extraout_x1_45;
  undefined8 extraout_x1_46;
  undefined8 extraout_x1_47;
  undefined8 extraout_x1_48;
  undefined8 extraout_x1_49;
  __shared_weak_count **pp_Var27;
  __shared_weak_count **pp_Var28;
  __shared_weak_count *p_Var29;
  __shared_weak_count *p_Var30;
  __shared_weak_count *p_Var31;
  __shared_weak_count *p_Var32;
  __shared_weak_count *p_Var33;
  __shared_weak_count *p_Var34;
  __shared_weak_count *p_Var35;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined1 extraout_q0_26 [16];
  undefined1 extraout_q0_27 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  this_00 = (__shared_weak_count *)
            operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,param_1._0_8_,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::EarlyPTUnmountedState,std::__ndk1::allocator<OVR::Guardian::EarlyPTUnmountedState>>
        ::vftable;
  p_Var29 = this_00 + 3;
  p_Var29->vftablePtr = (__shared_weak_count_vftable *)&EarlyPTUnmountedState::vftable;
  this_00[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 00302d4c to 00302d57 has its CatchHandler @ 0030416c */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::EarlyPTUnmountToMountTransitionState,std::__ndk1::allocator<OVR::Guardian::EarlyPTUnmountToMountTransitionState>>
        ::vftable;
  p_Var35 = this_01 + 3;
  p_Var35->vftablePtr =
       (__shared_weak_count_vftable *)&EarlyPTUnmountToMountTransitionState::vftable;
  this_01[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 00302d8c to 00302d97 has its CatchHandler @ 00304164 */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_00,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::EarlyPTDefaultMountedState,std::__ndk1::allocator<OVR::Guardian::EarlyPTDefaultMountedState>>
        ::vftable;
  p_Var30 = this_02 + 3;
  p_Var30->vftablePtr = (__shared_weak_count_vftable *)&EarlyPTDefaultMountedState::vftable;
  this_02[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 00302dd0 to 00302ddb has its CatchHandler @ 0030415c */
  this_03 = (__shared_weak_count *)
            operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_03[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::EarlyPTTrackingLostPTState,std::__ndk1::allocator<OVR::Guardian::EarlyPTTrackingLostPTState>>
        ::vftable;
  p_Var33 = this_03 + 3;
  p_Var33->vftablePtr = (__shared_weak_count_vftable *)&EarlyPTTrackingLostPTState::vftable;
  this_03[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 00302e14 to 00302e1b has its CatchHandler @ 00304154 */
  this_04 = (__shared_weak_count *)
            operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_04[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::EarlyPTTrackingLostLimboState,std::__ndk1::allocator<OVR::Guardian::EarlyPTTrackingLostLimboState>>
        ::vftable;
  p_Var31 = this_04 + 3;
  p_Var31->vftablePtr = (__shared_weak_count_vftable *)&EarlyPTTrackingLostLimboState::vftable;
  this_04[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 00302e58 to 00302e5f has its CatchHandler @ 0030414c */
  this_05 = (__shared_weak_count *)
            operator_new(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_03,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_05[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::EarlyPTRelocalizingState,std::__ndk1::allocator<OVR::Guardian::EarlyPTRelocalizingState>>
        ::vftable;
  p_Var34 = this_05 + 3;
  p_Var34->vftablePtr = (__shared_weak_count_vftable *)&EarlyPTRelocalizingState::vftable;
  this_05[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 00302e98 to 00302e9f has its CatchHandler @ 00304144 */
  this_06 = (__shared_weak_count *)
            operator_new(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_04,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_06[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::EarlyPTOSDialogDisplayingState,std::__ndk1::allocator<OVR::Guardian::EarlyPTOSDialogDisplayingState>>
        ::vftable;
  p_Var32 = this_06 + 3;
  p_Var32->vftablePtr = (__shared_weak_count_vftable *)&EarlyPTOSDialogDisplayingState::vftable;
  this_06[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_80 = p_Var29;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 00302ef4 to 00302eff has its CatchHandler @ 00303fe8 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_05,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_80,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_05,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_90 = p_Var35;
  local_88 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 00302f40 to 00302f4b has its CatchHandler @ 00303fe0 */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_06,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_90,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_06,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_a0 = p_Var30;
  local_98 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 00302f90 to 00302f9b has its CatchHandler @ 00303fd8 */
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_07,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_a0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_98 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_07,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_b0 = p_Var33;
  local_a8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 00302fdc to 00302fe7 has its CatchHandler @ 00303fd0 */
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_08,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_b0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_08,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_c0 = p_Var31;
  local_b8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 00303030 to 0030303b has its CatchHandler @ 00303fc8 */
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_09,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_c0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_09,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_d0 = p_Var34;
  local_c8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 0030307c to 00303087 has its CatchHandler @ 00303fc0 */
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_10,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_d0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_10,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_e0 = p_Var32;
  local_d8 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 003030cc to 003030d7 has its CatchHandler @ 00303fb8 */
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_11,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_e0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_11,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_f0 = p_Var29;
  local_e8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_100 = p_Var35;
  local_f8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 00303130 to 00303147 has its CatchHandler @ 00303f78 */
  pp_Var27 = &local_f0;
  pp_Var28 = &local_100;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_12,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214df0,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_12,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_13,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_110 = p_Var35;
  local_108 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_120 = p_Var30;
  local_118 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003031cc to 003031e3 has its CatchHandler @ 00303f38 */
  pp_Var27 = &local_110;
  pp_Var28 = &local_120;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_13,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21530e,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_14,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_15,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_130 = p_Var35;
  local_128 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_140 = p_Var33;
  local_138 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 00303264 to 0030327b has its CatchHandler @ 00303ef8 */
  pp_Var27 = &local_130;
  pp_Var28 = &local_140;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_14,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150f5,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_16,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_17,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_150 = p_Var35;
  local_148 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_160 = p_Var34;
  local_158 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003032fc to 00303313 has its CatchHandler @ 00303eb8 */
  pp_Var27 = &local_150;
  pp_Var28 = &local_160;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_15,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215078,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_18,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_19,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_170 = p_Var35;
  local_168 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_180 = p_Var32;
  local_178 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 00303398 to 003033af has its CatchHandler @ 00303e78 */
  pp_Var27 = &local_170;
  pp_Var28 = &local_180;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_16,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150bf,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_20,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_21,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_190 = p_Var33;
  local_188 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_1a0 = p_Var31;
  local_198 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 00303438 to 0030344f has its CatchHandler @ 00303e38 */
  pp_Var27 = &local_190;
  pp_Var28 = &local_1a0;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_17,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214e7f,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_22,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_188 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_23,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_1b0 = p_Var33;
  local_1a8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_1c0 = p_Var34;
  local_1b8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003034d0 to 003034e7 has its CatchHandler @ 00303df8 */
  pp_Var27 = &local_1b0;
  pp_Var28 = &local_1c0;
  auVar15._8_8_ = in_register_00005048;
  auVar15._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_18,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215078,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_24,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_25,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_1d0 = p_Var33;
  local_1c8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_1e0 = p_Var30;
  local_1d8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0030356c to 00303583 has its CatchHandler @ 00303db8 */
  pp_Var27 = &local_1d0;
  pp_Var28 = &local_1e0;
  auVar16._8_8_ = in_register_00005048;
  auVar16._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_19,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215107,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1d8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_26,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_27,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_1f0 = p_Var33;
  local_1e8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_200 = p_Var32;
  local_1f8 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 00303608 to 0030361f has its CatchHandler @ 00303d78 */
  pp_Var27 = &local_1f0;
  pp_Var28 = &local_200;
  auVar17._8_8_ = in_register_00005048;
  auVar17._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_20,in_d1,auVar17,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150bf,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1f8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_28,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1e8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_29,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_210 = p_Var31;
  local_208 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_220 = p_Var30;
  local_218 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003036ac to 003036c3 has its CatchHandler @ 00303d38 */
  pp_Var27 = &local_210;
  pp_Var28 = &local_220;
  auVar18._8_8_ = in_register_00005048;
  auVar18._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_21,in_d1,auVar18,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215107,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_218 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_30,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_208 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_31,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_230 = p_Var34;
  local_228 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_240 = p_Var30;
  local_238 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 00303748 to 0030375f has its CatchHandler @ 00303cf8 */
  pp_Var27 = &local_230;
  pp_Var28 = &local_240;
  auVar19._8_8_ = in_register_00005048;
  auVar19._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_22,in_d1,auVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21508a,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_32,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_33,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_250 = p_Var34;
  local_248 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_260 = p_Var33;
  local_258 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003037e0 to 003037f7 has its CatchHandler @ 00303cb8 */
  pp_Var27 = &local_250;
  pp_Var28 = &local_260;
  auVar20._8_8_ = in_register_00005048;
  auVar20._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_23,in_d1,auVar20,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150f5,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_258 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_34,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_248 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_35,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_270 = p_Var34;
  local_268 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_280 = p_Var32;
  local_278 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0030387c to 00303893 has its CatchHandler @ 00303c78 */
  pp_Var27 = &local_270;
  pp_Var28 = &local_280;
  auVar21._8_8_ = in_register_00005048;
  auVar21._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_24,in_d1,auVar21,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150bf,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_278 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_36,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_268 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_37,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_290 = p_Var32;
  local_288 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
  local_2a0 = p_Var35;
  local_298 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 00303918 to 0030392f has its CatchHandler @ 00303c38 */
  pp_Var27 = &local_290;
  pp_Var28 = &local_2a0;
  auVar22._8_8_ = in_register_00005048;
  auVar22._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_25,in_d1,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150a4,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_298 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_38,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_288 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_39,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_2b0 = p_Var30;
  local_2a8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_2c0 = p_Var29;
  local_2b8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003039bc to 003039d3 has its CatchHandler @ 00303bf8 */
  pp_Var27 = &local_2b0;
  pp_Var28 = &local_2c0;
  auVar23._8_8_ = in_register_00005048;
  auVar23._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_26,in_d1,auVar23,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214dd5,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2b8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_40,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2a8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_41,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_2d0 = p_Var29;
  local_2c8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 00303a4c to 00303a5f has its CatchHandler @ 00303bf0 */
  pp_Var27 = &local_2d0;
  auVar24._8_8_ = in_register_00005048;
  auVar24._0_8_ = in_d2;
  FUN_003df18c(extraout_q0_27,in_d1,auVar24,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214dd5,
               (ulong *)pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2c8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_42,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_06 + 1));
  if (lVar26 == 0) {
    (*this_06->vftablePtr->__cxa_pure_virtual)
              (this_06,extraout_x1_43,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_06);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_05 + 1));
  if (lVar26 == 0) {
    (*this_05->vftablePtr->__cxa_pure_virtual)
              (this_05,extraout_x1_44,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_04 + 1));
  if (lVar26 == 0) {
    (*this_04->vftablePtr->__cxa_pure_virtual)
              (this_04,extraout_x1_45,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_03 + 1));
  if (lVar26 == 0) {
    (*this_03->vftablePtr->__cxa_pure_virtual)
              (this_03,extraout_x1_46,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar26 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_47,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar26 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_48,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar26 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_49,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030dcd8  OVR::Guardian::GuardianInitializationStateMachine::vfunction3  size=3856

void __thiscall
OVR::Guardian::GuardianInitializationStateMachine::vfunction3
          (GuardianInitializationStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  __shared_weak_count *p_Var25;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  __shared_weak_count *this_06;
  long lVar26;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  undefined8 extraout_x1_27;
  undefined8 extraout_x1_28;
  undefined8 extraout_x1_29;
  undefined8 extraout_x1_30;
  undefined8 extraout_x1_31;
  undefined8 extraout_x1_32;
  undefined8 extraout_x1_33;
  undefined8 extraout_x1_34;
  undefined8 extraout_x1_35;
  undefined8 extraout_x1_36;
  undefined8 extraout_x1_37;
  undefined8 extraout_x1_38;
  undefined8 extraout_x1_39;
  undefined8 extraout_x1_40;
  undefined8 extraout_x1_41;
  undefined8 extraout_x1_42;
  undefined8 extraout_x1_43;
  undefined8 extraout_x1_44;
  undefined8 extraout_x1_45;
  undefined8 extraout_x1_46;
  undefined8 extraout_x1_47;
  undefined8 extraout_x1_48;
  undefined8 extraout_x1_49;
  __shared_weak_count **pp_Var27;
  __shared_weak_count **pp_Var28;
  __shared_weak_count *p_Var29;
  __shared_weak_count *p_Var30;
  __shared_weak_count *p_Var31;
  __shared_weak_count *p_Var32;
  __shared_weak_count *p_Var33;
  __shared_weak_count *p_Var34;
  __shared_weak_count *p_Var35;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined1 extraout_q0_26 [16];
  undefined1 extraout_q0_27 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  this_00 = (__shared_weak_count *)
            operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,param_1._0_8_,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::UnmountedState,std::__ndk1::allocator<OVR::Guardian::UnmountedState>>
        ::vftable;
  p_Var29 = this_00 + 3;
  p_Var29->vftablePtr = (__shared_weak_count_vftable *)&UnmountedState::vftable;
  this_00[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0030dd44 to 0030dd4f has its CatchHandler @ 0030f164 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::UnmountToMountTransitionState,std::__ndk1::allocator<OVR::Guardian::UnmountToMountTransitionState>>
        ::vftable;
  p_Var35 = this_01 + 3;
  p_Var35->vftablePtr = (__shared_weak_count_vftable *)&UnmountToMountTransitionState::vftable;
  this_01[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0030dd84 to 0030dd8f has its CatchHandler @ 0030f15c */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_00,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::DefaultMountedState,std::__ndk1::allocator<OVR::Guardian::DefaultMountedState>>
        ::vftable;
  p_Var30 = this_02 + 3;
  p_Var30->vftablePtr = (__shared_weak_count_vftable *)&DefaultMountedState::vftable;
  this_02[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0030ddc8 to 0030ddd3 has its CatchHandler @ 0030f154 */
  this_03 = (__shared_weak_count *)
            operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_03[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::TrackingLostBlackState,std::__ndk1::allocator<OVR::Guardian::TrackingLostBlackState>>
        ::vftable;
  p_Var33 = this_03 + 3;
  p_Var33->vftablePtr = (__shared_weak_count_vftable *)&TrackingLostBlackState::vftable;
  this_03[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0030de0c to 0030de13 has its CatchHandler @ 0030f14c */
  this_04 = (__shared_weak_count *)
            operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_04[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::TrackingLostLimboState,std::__ndk1::allocator<OVR::Guardian::TrackingLostLimboState>>
        ::vftable;
  p_Var31 = this_04 + 3;
  p_Var31->vftablePtr = (__shared_weak_count_vftable *)&TrackingLostLimboState::vftable;
  this_04[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0030de50 to 0030de57 has its CatchHandler @ 0030f144 */
  this_05 = (__shared_weak_count *)
            operator_new(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_03,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_05[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::RelocalizingState,std::__ndk1::allocator<OVR::Guardian::RelocalizingState>>
        ::vftable;
  p_Var34 = this_05 + 3;
  p_Var34->vftablePtr = (__shared_weak_count_vftable *)&RelocalizingState::vftable;
  this_05[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0030de90 to 0030de97 has its CatchHandler @ 0030f13c */
  this_06 = (__shared_weak_count *)
            operator_new(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,
                         extraout_x1_04,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_06[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::OSDialogDisplayingState,std::__ndk1::allocator<OVR::Guardian::OSDialogDisplayingState>>
        ::vftable;
  p_Var32 = this_06 + 3;
  p_Var32->vftablePtr = (__shared_weak_count_vftable *)&OSDialogDisplayingState::vftable;
  this_06[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_80 = p_Var29;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 0030deec to 0030def7 has its CatchHandler @ 0030efe0 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_05,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_80,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_05,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_90 = p_Var35;
  local_88 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 0030df38 to 0030df43 has its CatchHandler @ 0030efd8 */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_06,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_90,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_06,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_a0 = p_Var30;
  local_98 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0030df88 to 0030df93 has its CatchHandler @ 0030efd0 */
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_07,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_a0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_98 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_07,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_b0 = p_Var33;
  local_a8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 0030dfd4 to 0030dfdf has its CatchHandler @ 0030efc8 */
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_08,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_b0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_08,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_c0 = p_Var31;
  local_b8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 0030e028 to 0030e033 has its CatchHandler @ 0030efc0 */
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_09,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_c0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_09,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_d0 = p_Var34;
  local_c8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 0030e074 to 0030e07f has its CatchHandler @ 0030efb8 */
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_10,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_d0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_10,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_e0 = p_Var32;
  local_d8 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0030e0c4 to 0030e0cf has its CatchHandler @ 0030efb0 */
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_11,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_e0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_11,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_f0 = p_Var29;
  local_e8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_100 = p_Var35;
  local_f8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 0030e128 to 0030e13f has its CatchHandler @ 0030ef70 */
  pp_Var27 = &local_f0;
  pp_Var28 = &local_100;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_12,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214df0,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_12,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_13,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_110 = p_Var35;
  local_108 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_120 = p_Var30;
  local_118 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0030e1c4 to 0030e1db has its CatchHandler @ 0030ef30 */
  pp_Var27 = &local_110;
  pp_Var28 = &local_120;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_13,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21505d,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_14,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_15,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_130 = p_Var35;
  local_128 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_140 = p_Var33;
  local_138 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 0030e25c to 0030e273 has its CatchHandler @ 0030eef0 */
  pp_Var27 = &local_130;
  pp_Var28 = &local_140;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_14,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150f5,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_16,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_17,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_150 = p_Var35;
  local_148 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_160 = p_Var34;
  local_158 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 0030e2f4 to 0030e30b has its CatchHandler @ 0030eeb0 */
  pp_Var27 = &local_150;
  pp_Var28 = &local_160;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_15,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215078,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_18,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_19,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_170 = p_Var35;
  local_168 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_180 = p_Var32;
  local_178 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0030e390 to 0030e3a7 has its CatchHandler @ 0030ee70 */
  pp_Var27 = &local_170;
  pp_Var28 = &local_180;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_16,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150bf,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_20,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_21,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_190 = p_Var33;
  local_188 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_1a0 = p_Var31;
  local_198 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 0030e430 to 0030e447 has its CatchHandler @ 0030ee30 */
  pp_Var27 = &local_190;
  pp_Var28 = &local_1a0;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_17,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214e7f,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_22,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_188 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_23,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_1b0 = p_Var33;
  local_1a8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_1c0 = p_Var34;
  local_1b8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 0030e4c8 to 0030e4df has its CatchHandler @ 0030edf0 */
  pp_Var27 = &local_1b0;
  pp_Var28 = &local_1c0;
  auVar15._8_8_ = in_register_00005048;
  auVar15._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_18,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215078,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_24,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_25,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_1d0 = p_Var33;
  local_1c8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_1e0 = p_Var30;
  local_1d8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0030e564 to 0030e57b has its CatchHandler @ 0030edb0 */
  pp_Var27 = &local_1d0;
  pp_Var28 = &local_1e0;
  auVar16._8_8_ = in_register_00005048;
  auVar16._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_19,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215107,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1d8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_26,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_27,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_1f0 = p_Var33;
  local_1e8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_200 = p_Var32;
  local_1f8 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0030e600 to 0030e617 has its CatchHandler @ 0030ed70 */
  pp_Var27 = &local_1f0;
  pp_Var28 = &local_200;
  auVar17._8_8_ = in_register_00005048;
  auVar17._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_20,in_d1,auVar17,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150bf,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1f8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_28,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1e8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_29,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_210 = p_Var31;
  local_208 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_220 = p_Var30;
  local_218 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0030e6a4 to 0030e6bb has its CatchHandler @ 0030ed30 */
  pp_Var27 = &local_210;
  pp_Var28 = &local_220;
  auVar18._8_8_ = in_register_00005048;
  auVar18._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_21,in_d1,auVar18,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215107,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_218 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_30,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_208 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_31,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_230 = p_Var34;
  local_228 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_240 = p_Var30;
  local_238 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0030e740 to 0030e757 has its CatchHandler @ 0030ecf0 */
  pp_Var27 = &local_230;
  pp_Var28 = &local_240;
  auVar19._8_8_ = in_register_00005048;
  auVar19._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_22,in_d1,auVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21508a,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_32,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_33,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_250 = p_Var34;
  local_248 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_260 = p_Var33;
  local_258 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 0030e7d8 to 0030e7ef has its CatchHandler @ 0030ecb0 */
  pp_Var27 = &local_250;
  pp_Var28 = &local_260;
  auVar20._8_8_ = in_register_00005048;
  auVar20._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_23,in_d1,auVar20,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150f5,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_258 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_34,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_248 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_35,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_270 = p_Var34;
  local_268 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_280 = p_Var32;
  local_278 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0030e874 to 0030e88b has its CatchHandler @ 0030ec70 */
  pp_Var27 = &local_270;
  pp_Var28 = &local_280;
  auVar21._8_8_ = in_register_00005048;
  auVar21._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_24,in_d1,auVar21,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150bf,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_278 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_36,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_268 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_37,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_290 = p_Var32;
  local_288 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
  local_2a0 = p_Var35;
  local_298 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 0030e910 to 0030e927 has its CatchHandler @ 0030ec30 */
  pp_Var27 = &local_290;
  pp_Var28 = &local_2a0;
  auVar22._8_8_ = in_register_00005048;
  auVar22._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_25,in_d1,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150a4,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_298 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_38,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_288 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_39,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_2b0 = p_Var30;
  local_2a8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_2c0 = p_Var29;
  local_2b8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 0030e9b4 to 0030e9cb has its CatchHandler @ 0030ebf0 */
  pp_Var27 = &local_2b0;
  pp_Var28 = &local_2c0;
  auVar23._8_8_ = in_register_00005048;
  auVar23._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_26,in_d1,auVar23,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214dd5,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2b8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_40,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  p_Var25 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2a8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_41,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  local_2d0 = p_Var29;
  local_2c8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 0030ea44 to 0030ea57 has its CatchHandler @ 0030ebe8 */
  pp_Var27 = &local_2d0;
  auVar24._8_8_ = in_register_00005048;
  auVar24._0_8_ = in_d2;
  FUN_003df18c(extraout_q0_27,in_d1,auVar24,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214dd5,
               (ulong *)pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var25 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2c8 + 1)), lVar26 == 0)) {
    (*p_Var25->vftablePtr->__cxa_pure_virtual)
              (p_Var25,extraout_x1_42,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var25);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_06 + 1));
  if (lVar26 == 0) {
    (*this_06->vftablePtr->__cxa_pure_virtual)
              (this_06,extraout_x1_43,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_06);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_05 + 1));
  if (lVar26 == 0) {
    (*this_05->vftablePtr->__cxa_pure_virtual)
              (this_05,extraout_x1_44,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_04 + 1));
  if (lVar26 == 0) {
    (*this_04->vftablePtr->__cxa_pure_virtual)
              (this_04,extraout_x1_45,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_03 + 1));
  if (lVar26 == 0) {
    (*this_03->vftablePtr->__cxa_pure_virtual)
              (this_03,extraout_x1_46,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar26 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_47,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar26 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_48,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar26 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_49,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cf1e4  OVR::Guardian::HmdMovementTelemetryStateMachine::vfunction3  size=3288

void __thiscall
OVR::Guardian::HmdMovementTelemetryStateMachine::vfunction3
          (HmdMovementTelemetryStateMachine *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  __shared_weak_count *p_Var31;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  __shared_weak_count *this_06;
  __shared_weak_count *this_07;
  long lVar32;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 extraout_x1_08;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 extraout_x1_14;
  undefined8 extraout_x1_15;
  undefined8 extraout_x1_16;
  undefined8 extraout_x1_17;
  undefined8 extraout_x1_18;
  undefined8 extraout_x1_19;
  undefined8 extraout_x1_20;
  undefined8 extraout_x1_21;
  undefined8 extraout_x1_22;
  undefined8 extraout_x1_23;
  undefined8 extraout_x1_24;
  undefined8 extraout_x1_25;
  undefined8 extraout_x1_26;
  undefined8 extraout_x1_27;
  undefined8 extraout_x1_28;
  undefined8 extraout_x1_29;
  undefined8 extraout_x1_30;
  undefined8 extraout_x1_31;
  undefined8 extraout_x1_32;
  undefined8 extraout_x1_33;
  undefined8 extraout_x1_34;
  undefined8 extraout_x1_35;
  undefined8 extraout_x1_36;
  undefined8 extraout_x1_37;
  undefined8 extraout_x1_38;
  __shared_weak_count **pp_Var33;
  __shared_weak_count **pp_Var34;
  undefined8 uVar35;
  char *pcVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  void **ppvVar39;
  __shared_weak_count *p_Var40;
  __shared_weak_count *p_Var41;
  __shared_weak_count *p_Var42;
  __shared_weak_count *p_Var43;
  __shared_weak_count *p_Var44;
  __shared_weak_count *p_Var45;
  __shared_weak_count *p_Var46;
  __shared_weak_count *p_Var47;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 extraout_q0_16 [16];
  undefined1 extraout_q0_17 [16];
  undefined1 extraout_q0_18 [16];
  undefined1 extraout_q0_19 [16];
  undefined1 extraout_q0_20 [16];
  undefined1 extraout_q0_21 [16];
  undefined1 extraout_q0_22 [16];
  undefined1 extraout_q0_23 [16];
  undefined1 extraout_q0_24 [16];
  undefined1 extraout_q0_25 [16];
  undefined1 extraout_q0_26 [16];
  undefined1 extraout_q0_27 [16];
  undefined1 extraout_q0_28 [16];
  undefined1 extraout_q0_29 [16];
  undefined1 extraout_q0_30 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  void *apvStack_120 [5];
  void *apvStack_f8 [5];
  void *apvStack_d0 [5];
  void *apvStack_a8 [5];
  ulong local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this_00 = (__shared_weak_count *)
            operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,param_1._0_8_,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::HmdTelemetryUnmountedState,std::__ndk1::allocator<OVR::Guardian::HmdTelemetryUnmountedState>>
        ::vftable;
  p_Var40 = this_00 + 3;
  p_Var40->vftablePtr = (__shared_weak_count_vftable *)&HmdTelemetryUnmountedState::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003cf24c to 003cf257 has its CatchHandler @ 003d0198 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::HmdTelemetryMountedState,std::__ndk1::allocator<OVR::Guardian::HmdTelemetryMountedState>>
        ::vftable;
  p_Var44 = this_01 + 3;
  p_Var44->vftablePtr = (__shared_weak_count_vftable *)&HmdTelemetryMountedState::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003cf288 to 003cf293 has its CatchHandler @ 003d0190 */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::HmdTelemetryEnterVRFromDonState,std::__ndk1::allocator<OVR::Guardian::HmdTelemetryEnterVRFromDonState>>
        ::vftable;
  p_Var42 = this_02 + 3;
  p_Var42->vftablePtr = (__shared_weak_count_vftable *)&HmdTelemetryEnterVRFromDonState::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003cf2c8 to 003cf2cf has its CatchHandler @ 003d0188 */
  this_03 = (__shared_weak_count *)
            operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_03[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::HmdTelemetryEnterVRFromGNFState,std::__ndk1::allocator<OVR::Guardian::HmdTelemetryEnterVRFromGNFState>>
        ::vftable;
  p_Var45 = this_03 + 3;
  p_Var45->vftablePtr = (__shared_weak_count_vftable *)&HmdTelemetryEnterVRFromGNFState::vftable;
  this_03[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003cf304 to 003cf30b has its CatchHandler @ 003d0180 */
  this_04 = (__shared_weak_count *)
            operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_04[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::HmdTelemetryConfirmDialogState,std::__ndk1::allocator<OVR::Guardian::HmdTelemetryConfirmDialogState>>
        ::vftable;
  p_Var46 = this_04 + 3;
  p_Var46->vftablePtr = (__shared_weak_count_vftable *)&HmdTelemetryConfirmDialogState::vftable;
  this_04[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003cf340 to 003cf347 has its CatchHandler @ 003d0178 */
  this_05 = (__shared_weak_count *)
            operator_new(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,
                         extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_05[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::HmdTelemetryGNFDialogState,std::__ndk1::allocator<OVR::Guardian::HmdTelemetryGNFDialogState>>
        ::vftable;
  p_Var43 = this_05 + 3;
  p_Var43->vftablePtr = (__shared_weak_count_vftable *)&HmdTelemetryGNFDialogState::vftable;
  this_05[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003cf37c to 003cf383 has its CatchHandler @ 003d0170 */
  this_06 = (__shared_weak_count *)
            operator_new(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_04,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_06[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::HmdTelemetryGNFTimeOutState,std::__ndk1::allocator<OVR::Guardian::HmdTelemetryGNFTimeOutState>>
        ::vftable;
  p_Var41 = this_06 + 3;
  p_Var41->vftablePtr = (__shared_weak_count_vftable *)&HmdTelemetryGNFTimeOutState::vftable;
  this_06[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003cf3c0 to 003cf3c7 has its CatchHandler @ 003d0168 */
  this_07 = (__shared_weak_count *)
            operator_new(extraout_q0_05,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_05,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_07[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_07[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_07->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::HmdTelemetryGNFClickedState,std::__ndk1::allocator<OVR::Guardian::HmdTelemetryGNFClickedState>>
        ::vftable;
  p_Var47 = this_07 + 3;
  p_Var47->vftablePtr = (__shared_weak_count_vftable *)&HmdTelemetryGNFClickedState::vftable;
  this_07[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_130 = p_Var40;
  local_128 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003cf414 to 003cf41f has its CatchHandler @ 003d0130 */
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_06,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_130
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_06,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_140 = p_Var44;
  local_138 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003cf460 to 003cf46b has its CatchHandler @ 003d0128 */
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_07,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_140
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_07,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_150 = p_Var42;
  local_148 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003cf4b0 to 003cf4bb has its CatchHandler @ 003d0120 */
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_08,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_150
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_08,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_160 = p_Var45;
  local_158 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003cf500 to 003cf50b has its CatchHandler @ 003d0118 */
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_09,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_160
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_09,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_170 = p_Var46;
  local_168 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003cf550 to 003cf55b has its CatchHandler @ 003d0110 */
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_10,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
             (long *)&local_170,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
             param_3._8_8_,param_4);
  p_Var31 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_10,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_180 = p_Var43;
  local_178 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003cf59c to 003cf5a7 has its CatchHandler @ 003d0108 */
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_11,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
             (long *)&local_180,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
             param_3._8_8_,param_4);
  p_Var31 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_11,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_190 = p_Var41;
  local_188 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 003cf5f0 to 003cf5fb has its CatchHandler @ 003d0100 */
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_12,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
             (long *)&local_190,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
             param_3._8_8_,param_4);
  p_Var31 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_188 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_12,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_1a0 = p_Var47;
  local_198 = this_07;
  FUN_00506170(1,(long *)(this_07 + 1));
                    /* try { // try from 003cf640 to 003cf64b has its CatchHandler @ 003d00f8 */
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_13,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
             (long *)&local_1a0,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
             param_3._8_8_,param_4);
  p_Var31 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_13,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_1b0 = p_Var40;
  local_1a8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_1c0 = p_Var44;
  local_1b8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003cf6a4 to 003cf6bb has its CatchHandler @ 003d00b8 */
  pp_Var33 = &local_1b0;
  pp_Var34 = &local_1c0;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_14,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214dfb,
             (ulong *)pp_Var33,(long *)pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_14,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  p_Var31 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_15,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_1d0 = p_Var44;
  local_1c8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_1e0 = p_Var42;
  local_1d8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003cf740 to 003cf757 has its CatchHandler @ 003d0078 */
  pp_Var33 = &local_1d0;
  pp_Var34 = &local_1e0;
  auVar15._8_8_ = in_register_00005048;
  auVar15._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_15,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214f24,
             (ulong *)pp_Var33,(long *)pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_1d8 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_16,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  p_Var31 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_17,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_1f0 = p_Var44;
  local_1e8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_200 = p_Var46;
  local_1f8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003cf7dc to 003cf7f3 has its CatchHandler @ 003d0038 */
  pp_Var33 = &local_1f0;
  pp_Var34 = &local_200;
  auVar16._8_8_ = in_register_00005048;
  auVar16._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_16,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214f72,
             (ulong *)pp_Var33,(long *)pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_1f8 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_18,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  p_Var31 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_1e8 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_19,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_210 = p_Var44;
  local_208 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_220 = p_Var43;
  local_218 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003cf874 to 003cf88b has its CatchHandler @ 003cfff8 */
  pp_Var33 = &local_210;
  pp_Var34 = &local_220;
  auVar17._8_8_ = in_register_00005048;
  auVar17._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_17,in_d1,auVar17,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214fb0,
             (ulong *)pp_Var33,(long *)pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_218 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_20,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  p_Var31 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_208 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_21,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_230 = p_Var43;
  local_228 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_240 = p_Var45;
  local_238 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003cf914 to 003cf92b has its CatchHandler @ 003cffb8 */
  pp_Var33 = &local_230;
  pp_Var34 = &local_240;
  auVar18._8_8_ = in_register_00005048;
  auVar18._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_18,in_d1,auVar18,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214f24,
             (ulong *)pp_Var33,(long *)pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_22,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  p_Var31 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_23,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_250 = p_Var43;
  local_248 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_260 = p_Var46;
  local_258 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003cf9ac to 003cf9c3 has its CatchHandler @ 003cff78 */
  pp_Var33 = &local_250;
  pp_Var34 = &local_260;
  auVar19._8_8_ = in_register_00005048;
  auVar19._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_19,in_d1,auVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214f72,
             (ulong *)pp_Var33,(long *)pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_258 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_24,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  p_Var31 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_248 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_25,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_270 = p_Var43;
  local_268 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_280 = p_Var47;
  local_278 = this_07;
  FUN_00506170(1,(long *)(this_07 + 1));
                    /* try { // try from 003cfa4c to 003cfa63 has its CatchHandler @ 003cff38 */
  pp_Var33 = &local_270;
  pp_Var34 = &local_280;
  auVar20._8_8_ = in_register_00005048;
  auVar20._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_20,in_d1,auVar20,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215043,
             (ulong *)pp_Var33,(long *)pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_278 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_26,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  p_Var31 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_268 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_27,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_290 = p_Var43;
  local_288 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_2a0 = p_Var41;
  local_298 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 003cfaec to 003cfb03 has its CatchHandler @ 003cfef8 */
  pp_Var33 = &local_290;
  pp_Var34 = &local_2a0;
  auVar21._8_8_ = in_register_00005048;
  auVar21._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_21,in_d1,auVar21,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214da1,
             (ulong *)pp_Var33,(long *)pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_298 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_28,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  p_Var31 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_288 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_29,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
  local_2b0 = p_Var40;
  local_2a8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003cfb7c to 003cfb8f has its CatchHandler @ 003cfef0 */
  pp_Var33 = &local_2b0;
  auVar22._8_8_ = in_register_00005048;
  auVar22._0_8_ = in_d2;
  FUN_003df18c(extraout_q0_22,in_d1,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214de2,
               (ulong *)pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var31 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar32 = FUN_005061a0(-1,(long *)(local_2a8 + 1)), lVar32 == 0)) {
    (*p_Var31->vftablePtr->__cxa_pure_virtual)
              (p_Var31,extraout_x1_30,pp_Var33,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var31);
  }
                    /* try { // try from 003cfbc8 to 003cfbe3 has its CatchHandler @ 003d01a4 */
  local_80 = (*p_Var44->vftablePtr[1].~__shared_weak_count)(p_Var44);
  auVar23._8_8_ = in_register_00005048;
  auVar23._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_23,in_d1,auVar23,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_a8,
               &local_80,1,pp_Var34,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 003cfbe4 to 003cfc0b has its CatchHandler @ 003cfee0 */
  pcVar36 = "hmdTelemetryCantFindGuardianEvent";
  ppvVar39 = apvStack_a8;
  uVar35 = 2;
  uVar37 = 0;
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  auVar24._8_8_ = in_register_00005048;
  auVar24._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_24,auVar2,auVar24,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             "showGNFDialog",0xd,2,0x214fb0,0,ppvVar39,param_4);
  FUN_002cb96c(apvStack_a8);
                    /* try { // try from 003cfc1c to 003cfc4b has its CatchHandler @ 003d01ac */
  local_80 = (*p_Var43->vftablePtr[1].~__shared_weak_count)(p_Var43);
  local_78 = (*p_Var44->vftablePtr[1].~__shared_weak_count)(p_Var44);
  auVar25._8_8_ = in_register_00005048;
  auVar25._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_25,in_d1,auVar25,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_d0,
               &local_80,2,uVar35,pcVar36,uVar37,ppvVar39,param_4);
                    /* try { // try from 003cfc4c to 003cfc73 has its CatchHandler @ 003cfed4 */
  pcVar36 = "hmdTelemetryNeedConfirmGuardianEvent";
  ppvVar39 = apvStack_d0;
  uVar35 = 2;
  uVar37 = 0;
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  auVar26._8_8_ = in_register_00005048;
  auVar26._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_26,auVar3,auVar26,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             "showGuardianConfirmDialog",0x19,2,0x214f72,0,ppvVar39,param_4);
  FUN_002cb96c(apvStack_d0);
                    /* try { // try from 003cfc84 to 003cfcb3 has its CatchHandler @ 003d01a8 */
  local_80 = (*p_Var43->vftablePtr[1].~__shared_weak_count)(p_Var43);
  local_78 = (*p_Var44->vftablePtr[1].~__shared_weak_count)(p_Var44);
  auVar27._8_8_ = in_register_00005048;
  auVar27._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_27,in_d1,auVar27,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_f8,
               &local_80,2,uVar35,pcVar36,uVar37,ppvVar39,param_4);
                    /* try { // try from 003cfcb4 to 003cfcdb has its CatchHandler @ 003cfec8 */
  pcVar36 = "hmdTelemetryEnterVrEvent";
  ppvVar39 = apvStack_f8;
  uVar35 = 2;
  uVar37 = 0;
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  auVar28._8_8_ = in_register_00005048;
  auVar28._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_28,auVar4,auVar28,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,"enterVR",7,2,
             0x214f24,0,ppvVar39,param_4);
  FUN_002cb96c(apvStack_f8);
                    /* try { // try from 003cfcec to 003cfd07 has its CatchHandler @ 003d01a0 */
  local_80 = (*p_Var43->vftablePtr[1].~__shared_weak_count)(p_Var43);
  auVar29._8_8_ = in_register_00005048;
  auVar29._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_29,in_d1,auVar29,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_120,
               &local_80,1,uVar35,pcVar36,uVar37,ppvVar39,param_4);
                    /* try { // try from 003cfd08 to 003cfd2f has its CatchHandler @ 003cfebc */
  pcVar36 = "hmdTelemetryGnfClickEvent";
  ppvVar39 = apvStack_120;
  uVar35 = 8;
  uVar37 = 2;
  uVar38 = 0;
  auVar5._8_8_ = in_register_00005028;
  auVar5._0_8_ = in_d1;
  auVar30._8_8_ = in_register_00005048;
  auVar30._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_30,auVar5,auVar30,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,"clickGNF",8,2
             ,0x215043,0,ppvVar39,param_4);
  FUN_002cb96c(apvStack_120);
  lVar32 = FUN_005061a0(-1,(long *)(this_07 + 1));
  if (lVar32 == 0) {
    (*this_07->vftablePtr->__cxa_pure_virtual)
              (this_07,extraout_x1_31,uVar35,uVar37,pcVar36,uVar38,ppvVar39,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_07);
  }
  lVar32 = FUN_005061a0(-1,(long *)(this_06 + 1));
  if (lVar32 == 0) {
    (*this_06->vftablePtr->__cxa_pure_virtual)
              (this_06,extraout_x1_32,uVar35,uVar37,pcVar36,uVar38,ppvVar39,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_06);
  }
  lVar32 = FUN_005061a0(-1,(long *)(this_05 + 1));
  if (lVar32 == 0) {
    (*this_05->vftablePtr->__cxa_pure_virtual)
              (this_05,extraout_x1_33,uVar35,uVar37,pcVar36,uVar38,ppvVar39,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar32 = FUN_005061a0(-1,(long *)(this_04 + 1));
  if (lVar32 == 0) {
    (*this_04->vftablePtr->__cxa_pure_virtual)
              (this_04,extraout_x1_34,uVar35,uVar37,pcVar36,uVar38,ppvVar39,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar32 = FUN_005061a0(-1,(long *)(this_03 + 1));
  if (lVar32 == 0) {
    (*this_03->vftablePtr->__cxa_pure_virtual)
              (this_03,extraout_x1_35,uVar35,uVar37,pcVar36,uVar38,ppvVar39,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar32 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar32 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_36,uVar35,uVar37,pcVar36,uVar38,ppvVar39,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar32 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar32 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_37,uVar35,uVar37,pcVar36,uVar38,ppvVar39,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar32 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar32 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_38,uVar35,uVar37,pcVar36,uVar38,ppvVar39,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003df5a8  src_StateMachine__003df5a8  size=356

void src_StateMachine__003df5a8
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined1 auVar10 [16];
  undefined8 extraout_var_00;
  undefined1 auVar11 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  ulong __n;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_80 = "void OVR::Guardian::StateMachine::BroadcastSignalFromStateMachine(std::string_view)";
  uStack_78 = 0x53;
  local_58 = param_10;
  uStack_50 = param_11;
  auVar11 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_80,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar11._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar11._8_8_ = extraout_var;
    auVar11._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar8 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar11._8_4_ << 1));
    if (__n == 0) goto LAB_003df64c;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffffffffffff0;
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    pvVar8 = operator_new(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar9,__n,
                          param_11,param_12,param_13,param_14,param_15,param_16);
    local_70 = uVar9 | 1;
    local_68 = __n;
    local_60 = pvVar8;
  }
  memcpy(pvVar8,auVar11._0_8_,__n);
LAB_003df64c:
  uVar7 = local_58;
  pvVar4 = local_60;
  uVar9 = local_70;
  *(undefined1 *)((long)pvVar8 + __n) = 0;
                    /* try { // try from 003df664 to 003df69b has its CatchHandler @ 003df70c */
  uVar5 = (**(code **)(*param_9 + 0x28))(param_9);
  pvVar8 = (void *)((ulong)&local_70 | 1);
  if ((uVar9 & 1) != 0) {
    pvVar8 = pvVar4;
  }
  pcVar6 = "%s Broadcast Signal %s from %s";
  auVar10 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                         "%s Broadcast Signal %s from %s",pvVar8,uVar7,uVar5,param_15,param_16);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
    auVar10._8_8_ = extraout_var_00;
    auVar10._0_8_ = extraout_d0_00;
  }
  puVar1 = (undefined8 *)param_9[0x15];
  if (puVar1 == (undefined8 *)param_9[0x16]) {
    FUN_00377a9c(auVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x14,
                 &local_58,pcVar6,pvVar8,uVar7,uVar5,param_15,param_16);
  }
  else {
    puVar1[1] = uStack_50;
    *puVar1 = local_58;
    param_9[0x15] = (long)(puVar1 + 2);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00304174  OVR::Guardian::GuardianEarlyPTInitializationStateMachine::vfunction6  size=12

char * __thiscall
OVR::Guardian::GuardianEarlyPTInitializationStateMachine::vfunction6
          (GuardianEarlyPTInitializationStateMachine *this)

{
  return "GuardianEarlyPTInitializationStateMachine";
}


// ==== 003041c0  OVR::Guardian::EarlyPTUnmountedState::vfunction3  size=156

void __thiscall
OVR::Guardian::EarlyPTUnmountedState::vfunction3
          (EarlyPTUnmountedState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  ~EarlyPTUnmountedState *p_Var3;
  ulong uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  EarlyPTUnmountedState_vftable *pEVar5;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar5 = this[3].vftablePtr;
  this[2].vftablePtr =
       (EarlyPTUnmountedState_vftable *)((double)this[1].vftablePtr[4].vfunction6 - (double)pEVar5);
  p_Var3 = this[1].vftablePtr[5].~EarlyPTUnmountedState;
  local_2c = 1;
  (**(code **)(*(long *)p_Var3 + 0x160))
            (p_Var3,&local_2c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_)
  ;
  uVar4 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x18))();
  if ((uVar4 & 1) != 0) {
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    src_StateMachine__003dec5c
              (auVar2,pEVar5,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "mountEvent");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030425c  OVR::Guardian::EarlyPTUnmountedState::vfunction4  size=152

void __thiscall
OVR::Guardian::EarlyPTUnmountedState::vfunction4
          (EarlyPTUnmountedState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ~EarlyPTUnmountedState *p_Var4;
  undefined8 extraout_x1;
  EarlyPTUnmountedState_vftable *pEVar5;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar5 = (EarlyPTUnmountedState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pEVar5;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pEVar5;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Unmounted - pushing black",param_1._8_8_,param_2,param_3._0_8_,
                        param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 00304298 to 0030429f has its CatchHandler @ 003042f4 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  p_Var4 = this[1].vftablePtr[5].~EarlyPTUnmountedState;
  (**(code **)(*(long *)p_Var4 + 0x158))(p_Var4,0);
  *(undefined1 *)&this[1].vftablePtr[6].vfunction3 = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003046c8  OVR::Guardian::EarlyPTDefaultMountedState::vfunction3  size=184

void __thiscall
OVR::Guardian::EarlyPTDefaultMountedState::vfunction3
          (EarlyPTDefaultMountedState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  ~EarlyPTDefaultMountedState *p_Var2;
  vfunction6 *pvVar3;
  EarlyPTDefaultMountedState_vftable *pEVar4;
  ulong uVar5;
  deleting_destructor *pdVar6;
  undefined8 extraout_d0;
  undefined1 auVar7 [16];
  undefined8 extraout_var;
  EarlyPTDefaultMountedState_vftable *pEVar8;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar8 = this[3].vftablePtr;
  this[2].vftablePtr =
       (EarlyPTDefaultMountedState_vftable *)
       ((double)this[1].vftablePtr[4].vfunction6 - (double)pEVar8);
  p_Var2 = this[1].vftablePtr[5].~EarlyPTDefaultMountedState;
  local_2c = 0;
  (**(code **)(*(long *)p_Var2 + 0x160))
            (p_Var2,&local_2c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_)
  ;
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  auVar7 = (**(code **)(*(long *)pvVar3 + 0x68))(pvVar3,0x40);
  pEVar4 = this[1].vftablePtr;
  pdVar6 = pEVar4[5].deleting_destructor;
  if (pdVar6 != (deleting_destructor *)0x0) {
    uVar5 = (**(code **)(*(long *)pdVar6 + 0x18))(pdVar6);
    auVar7._8_8_ = extraout_var;
    auVar7._0_8_ = extraout_d0;
    if ((uVar5 & 1) != 0) goto LAB_0030475c;
    pEVar4 = this[1].vftablePtr;
  }
  src_StateMachine__003dec5c
            (auVar7,pEVar8,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pEVar4,"unmountEvent");
LAB_0030475c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304780  OVR::Guardian::EarlyPTDefaultMountedState::vfunction4  size=140

void __thiscall
OVR::Guardian::EarlyPTDefaultMountedState::vfunction4
          (EarlyPTDefaultMountedState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  EarlyPTDefaultMountedState_vftable *pEVar4;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar4 = (EarlyPTDefaultMountedState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pEVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pEVar4;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Stable - stop pushing black",param_1._8_8_,param_2,param_3._0_8_,
                        param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 003047bc to 003047c3 has its CatchHandler @ 0030480c */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(char *)&this[1].vftablePtr[6].vfunction3 == '\0') {
    *(undefined1 *)&this[1].vftablePtr[6].vfunction3 = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003045d0  OVR::Guardian::EarlyPTUnmountToMountTransitionState::vfunction4  size=144

void __thiscall
OVR::Guardian::EarlyPTUnmountToMountTransitionState::vfunction4
          (EarlyPTUnmountToMountTransitionState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ~EarlyPTUnmountToMountTransitionState *p_Var4;
  undefined8 extraout_x1;
  EarlyPTUnmountToMountTransitionState_vftable *pEVar5;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pEVar5 = (EarlyPTUnmountToMountTransitionState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pEVar5;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pEVar5;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Transitioning to Mount - force passthrough on without spinner",
                        param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 0030460c to 00304613 has its CatchHandler @ 00304660 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  p_Var4 = this[1].vftablePtr[5].~EarlyPTUnmountToMountTransitionState;
  (**(code **)(*(long *)p_Var4 + 0x158))(p_Var4,1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00304dec  OVR::Guardian::EarlyPTRelocalizingState::vfunction4  size=168

void __thiscall
OVR::Guardian::EarlyPTRelocalizingState::vfunction4
          (EarlyPTRelocalizingState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ~EarlyPTRelocalizingState *p_Var4;
  vfunction6 *pvVar5;
  undefined8 extraout_x1;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_40 [2];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  this[3].vftablePtr = (EarlyPTRelocalizingState_vftable *)this[1].vftablePtr[4].vfunction6;
  p_Var4 = this[1].vftablePtr[5].~EarlyPTRelocalizingState;
  local_40[0]._0_4_ = 0;
  (**(code **)(*(long *)p_Var4 + 0x160))(p_Var4,local_40);
  pvVar5 = this[1].vftablePtr[5].vfunction6;
  auVar2 = (**(code **)(*(long *)pvVar5 + 0x60))(pvVar5,0x40);
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,
                        "Headset Relocalizing - force passthrough on with spinner",param_1._8_8_,
                        param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 00304e58 to 00304e5f has its CatchHandler @ 00304e94 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               local_40,extraout_x1,(undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
               param_4,param_5);
  if (((uint)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f16c  OVR::Guardian::GuardianInitializationStateMachine::vfunction6  size=12

char * __thiscall
OVR::Guardian::GuardianInitializationStateMachine::vfunction6
          (GuardianInitializationStateMachine *this)

{
  return "GuardianInitializationStateMachine";
}


// ==== 0030f1b8  OVR::Guardian::UnmountedState::vfunction3  size=156

void __thiscall
OVR::Guardian::UnmountedState::vfunction3
          (UnmountedState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  ~UnmountedState *p_Var3;
  ulong uVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  UnmountedState_vftable *pUVar5;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pUVar5 = this[3].vftablePtr;
  this[2].vftablePtr =
       (UnmountedState_vftable *)((double)this[1].vftablePtr[4].vfunction6 - (double)pUVar5);
  p_Var3 = this[1].vftablePtr[5].~UnmountedState;
  local_2c = 1;
  (**(code **)(*(long *)p_Var3 + 0x160))
            (p_Var3,&local_2c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_)
  ;
  uVar4 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction3 + 0x18))();
  if ((uVar4 & 1) != 0) {
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    src_StateMachine__003dec5c
              (auVar2,pUVar5,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "mountEvent");
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f254  OVR::Guardian::UnmountedState::vfunction4  size=152

void __thiscall
OVR::Guardian::UnmountedState::vfunction4
          (UnmountedState *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined **param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ~UnmountedState *p_Var4;
  undefined8 extraout_x1;
  UnmountedState_vftable *pUVar5;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pUVar5 = (UnmountedState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pUVar5;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pUVar5;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Unmounted - pushing black",param_1._8_8_,param_2,param_3._0_8_,
                        param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 0030f290 to 0030f297 has its CatchHandler @ 0030f2ec */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  p_Var4 = this[1].vftablePtr[5].~UnmountedState;
  (**(code **)(*(long *)p_Var4 + 0x158))(p_Var4,0);
  *(undefined1 *)&this[1].vftablePtr[6].deleting_destructor = 0;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f598  OVR::Guardian::UnmountToMountTransitionState::vfunction4  size=168

void __thiscall
OVR::Guardian::UnmountToMountTransitionState::vfunction4
          (UnmountToMountTransitionState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  vfunction4 *pvVar4;
  ~UnmountToMountTransitionState *p_Var5;
  undefined8 extraout_x1;
  UnmountToMountTransitionState_vftable *pUVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pUVar6 = (UnmountToMountTransitionState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pUVar6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pUVar6;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Transitioning to Mount - pushing black without spinner",
                        param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 0030f5d4 to 0030f5db has its CatchHandler @ 0030f640 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  pvVar4 = this[1].vftablePtr[5].vfunction4;
  (**(code **)(*(long *)pvVar4 + 0x108))(pvVar4,1);
  p_Var5 = this[1].vftablePtr[5].~UnmountToMountTransitionState;
  (**(code **)(*(long *)p_Var5 + 0x158))(p_Var5,1);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f6c4  OVR::Guardian::DefaultMountedState::vfunction3  size=160

void __thiscall
OVR::Guardian::DefaultMountedState::vfunction3
          (DefaultMountedState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  ~DefaultMountedState *p_Var2;
  DefaultMountedState_vftable *pDVar3;
  ulong uVar4;
  vfunction3 *pvVar5;
  undefined8 extraout_d0;
  undefined1 auVar6 [16];
  undefined8 extraout_var;
  DefaultMountedState_vftable *pDVar7;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pDVar7 = this[3].vftablePtr;
  this[2].vftablePtr =
       (DefaultMountedState_vftable *)((double)this[1].vftablePtr[4].vfunction6 - (double)pDVar7);
  p_Var2 = this[1].vftablePtr[5].~DefaultMountedState;
  local_2c = 0;
  auVar6 = (**(code **)(*(long *)p_Var2 + 0x160))
                     (p_Var2,&local_2c,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                      param_3._8_8_);
  pDVar3 = this[1].vftablePtr;
  pvVar5 = pDVar3[5].vfunction3;
  if (pvVar5 != (vfunction3 *)0x0) {
    uVar4 = (**(code **)(*(long *)pvVar5 + 0x18))(pvVar5);
    auVar6._8_8_ = extraout_var;
    auVar6._0_8_ = extraout_d0;
    if ((uVar4 & 1) != 0) goto LAB_0030f740;
    pDVar3 = this[1].vftablePtr;
  }
  src_StateMachine__003dec5c
            (auVar6,pDVar7,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pDVar3,"unmountEvent");
LAB_0030f740:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030f764  OVR::Guardian::DefaultMountedState::vfunction4  size=140

void __thiscall
OVR::Guardian::DefaultMountedState::vfunction4
          (DefaultMountedState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  DefaultMountedState_vftable *pDVar4;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pDVar4 = (DefaultMountedState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pDVar4;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pDVar4;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Stable - stop pushing black",param_1._8_8_,param_2,param_3._0_8_,
                        param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 0030f7a0 to 0030f7a7 has its CatchHandler @ 0030f7f0 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(char *)&this[1].vftablePtr[6].deleting_destructor == '\0') {
    *(undefined1 *)&this[1].vftablePtr[6].deleting_destructor = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0030fde0  OVR::Guardian::RelocalizingState::vfunction4  size=180

void __thiscall
OVR::Guardian::RelocalizingState::vfunction4
          (RelocalizingState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  vfunction4 *pvVar4;
  long *plVar5;
  undefined8 extraout_x1;
  RelocalizingState_vftable *pRVar6;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pRVar6 = (RelocalizingState_vftable *)this[1].vftablePtr[4].vfunction6;
  this[3].vftablePtr = pRVar6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pRVar6;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                        "Headset Relocalizing - pushing black with spinner",param_1._8_8_,param_2,
                        param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 0030fe1c to 0030fe23 has its CatchHandler @ 0030fe94 */
  FUN_002eb95c(auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,extraout_x1,
               (undefined **)param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  pvVar4 = this[1].vftablePtr[5].vfunction4;
  if (*(char *)&this[1].vftablePtr[6].deleting_destructor == '\0') {
    (**(code **)(*(long *)pvVar4 + 0x108))(pvVar4,1);
  }
  else {
    plVar5 = (long *)(**(code **)(*(long *)pvVar4 + 0x270))();
    (**(code **)(*plVar5 + 0x78))();
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003714c8  OVR::Guardian::GuardianNotFoundState::vfunction6  size=12

char * __thiscall OVR::Guardian::GuardianNotFoundState::vfunction6(GuardianNotFoundState *this)

{
  return "GuardianNotFoundState";
}


// ==== 003717f4  OVR::Guardian::SetFloorHeightState::vfunction4  size=160

void __thiscall
OVR::Guardian::SetFloorHeightState::vfunction4
          (SetFloorHeightState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,long param_5)

{
  undefined1 auVar1 [16];
  vfunction4 *pvVar2;
  vfunction6 *pvVar3;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_d3;
  
  pvVar2 = this[1].vftablePtr[6].vfunction4;
  (**(code **)(*(long *)pvVar2 + 0x60))(0,pvVar2,param_1._0_8_,param_1._8_8_,param_2._0_8_);
  (**(code **)(*(long *)this[1].vftablePtr[5].vfunction3 + 0x78))(0);
  uVar4 = 2;
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  uVar5 = 0;
  (**(code **)(*(long *)pvVar3 + 0x10))(0x3f800000,pvVar3,4);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  auVar1._8_8_ = extraout_var_00;
  src_GuardianSetupStateMachine__0036fbf4
            (auVar1,in_q1,in_d2,in_d3,(long)this[1].vftablePtr,extraout_x1,uVar4,uVar5,param_2._8_8_
             ,param_3,param_4,param_5);
  (**(code **)(*(long *)this[1].vftablePtr[5].vfunction4 + 0x60))();
  pvVar2 = this[1].vftablePtr[5].vfunction4;
                    /* WARNING: Could not recover jumptable at 0x00371890. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)pvVar2 + 0x80))(pvVar2,1);
  return;
}


// ==== 003d28bc  OVR::Guardian::InBounds::vfunction3  size=116

void __thiscall
OVR::Guardian::InBounds::vfunction3
          (InBounds *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  uint uVar1;
  vfunction3 *pvVar2;
  char *pcVar3;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pvVar2 = this[1].vftablePtr[5].vfunction3;
  (**(code **)(*(long *)pvVar2 + 0x418))(pvVar2,0,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_)
  ;
  uVar1 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x2d0))();
  if ((uVar1 >> 6 & 1) == 0) {
    if ((uVar1 >> 2 & 1) == 0) {
      return;
    }
    pcVar3 = "exitPlayArea";
  }
  else {
    pcVar3 = "enterRemoveHeadsetArea";
  }
  src_StateMachine__003dec5c
            (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar3
            );
  return;
}


// ==== 003d3ae8  OVR::Guardian::WarningDuringSetup::vfunction3  size=104

void __thiscall
OVR::Guardian::WarningDuringSetup::vfunction3
          (WarningDuringSetup *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  uint uVar1;
  ~WarningDuringSetup *p_Var2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var2 = this[1].vftablePtr[5].~WarningDuringSetup;
  (**(code **)(*(long *)p_Var2 + 0x60))(p_Var2,0x1f,0xc,param_2,param_3._0_8_,param_3._8_8_);
  uVar1 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x2d0))();
  if ((uVar1 >> 7 & 1) == 0) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "clearWarning");
    return;
  }
  return;
}


// ==== 003d3b9c  OVR::Guardian::Warning::vfunction3  size=104

void __thiscall
OVR::Guardian::Warning::vfunction3
          (Warning *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  uint uVar1;
  ~Warning *p_Var2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var2 = this[1].vftablePtr[5].~Warning;
  (**(code **)(*(long *)p_Var2 + 0x60))(p_Var2,0x1e,0xc,param_2,param_3._0_8_,param_3._8_8_);
  uVar1 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x2d0))();
  if ((uVar1 >> 7 & 1) == 0) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "clearWarning");
    return;
  }
  return;
}


// ==== 003d55e0  OVR::Guardian::QuickbootInvalidState::vfunction3  size=80

void __thiscall
OVR::Guardian::QuickbootInvalidState::vfunction3
          (QuickbootInvalidState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  char *pcVar1;
  int iVar2;
  vfunction4 *pvVar3;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pvVar3 = this[1].vftablePtr[5].vfunction4;
  iVar2 = (**(code **)(*(long *)pvVar3 + 0xb0))
                    (pvVar3,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  pcVar1 = "quickbootGuardianRunning";
  if (iVar2 != 0) {
    pcVar1 = "quickbootGuardianSuspended";
  }
  src_StateMachine__003dec5c
            (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar1
            );
  return;
}


// ==== 003d5694  OVR::Guardian::QuickbootVRRunningState::vfunction3  size=116

void __thiscall
OVR::Guardian::QuickbootVRRunningState::vfunction3
          (QuickbootVRRunningState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  int iVar1;
  vfunction4 *pvVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar5 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pvVar2 = this[1].vftablePtr[5].vfunction4;
  uVar3 = (**(code **)(*(long *)pvVar2 + 0xd0))
                    (pvVar2,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar3 & 1) == 0) {
    iVar1 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction4 + 0xb0))();
    if (iVar1 != 3) {
      return;
    }
    pcVar4 = "quickbootGuardianSuspended";
    auVar5 = extraout_q0_00;
  }
  else {
    pcVar4 = "quickbootMR";
    auVar5 = extraout_q0;
  }
  src_StateMachine__003dec5c
            (auVar5,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar4);
  return;
}


// ==== 003d5768  OVR::Guardian::QuickbootVRSuspendedState::vfunction3  size=128

void __thiscall
OVR::Guardian::QuickbootVRSuspendedState::vfunction3
          (QuickbootVRSuspendedState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  int iVar1;
  vfunction4 *pvVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pvVar2 = this[1].vftablePtr[5].vfunction4;
  uVar3 = (**(code **)(*(long *)pvVar2 + 0xd0))
                    (pvVar2,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar3 & 1) == 0) {
    iVar1 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction4 + 0xb0))();
    if (iVar1 != 0) {
      return;
    }
    pcVar4 = "quickbootGuardianRunning";
    auVar5 = extraout_q0;
  }
  else {
    auVar5 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x198))();
    pcVar4 = "quickbootMR";
  }
  src_StateMachine__003dec5c
            (auVar5,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar4);
  return;
}


// ==== 003d58e0  OVR::Guardian::QuickbootMRState::vfunction3  size=256

void __thiscall
OVR::Guardian::QuickbootMRState::vfunction3
          (QuickbootMRState *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16]
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  int iVar1;
  int iVar2;
  ~QuickbootMRState *p_Var3;
  ulong uVar4;
  char *pcVar5;
  deleting_destructor *pdVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var3 = this[1].vftablePtr[5].~QuickbootMRState;
  uVar4 = (**(code **)(*(long *)p_Var3 + 0xd0))
                    (p_Var3,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar4 & 1) == 0) {
    uVar4 = (**(code **)(*(long *)this[1].vftablePtr[5].~QuickbootMRState + 200))();
    if ((uVar4 & 1) == 0) {
      pcVar5 = "quickbootGuardianRunning";
      auVar7 = extraout_q0;
    }
    else {
      auVar7 = (**(code **)(*(long *)this[1].vftablePtr[5].~QuickbootMRState + 0xf8))();
      pcVar5 = "quickbootGuardianSuspended";
    }
    src_StateMachine__003dec5c
              (auVar7,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar5);
  }
  p_Var3 = this[1].vftablePtr[5].~QuickbootMRState;
  (**(code **)(*(long *)p_Var3 + 0xd0))(p_Var3,1);
  (**(code **)(*(long *)this[1].vftablePtr[5].~QuickbootMRState + 0x18))();
  iVar1 = (**(code **)(*(long *)this[1].vftablePtr[5].~QuickbootMRState + 0xd8))();
  pdVar6 = this[1].vftablePtr[5].deleting_destructor;
  iVar2 = (**(code **)(*(long *)pdVar6 + 0x2b0))(pdVar6);
  if (iVar1 == iVar2) {
    return;
  }
  pdVar6 = this[1].vftablePtr[5].deleting_destructor;
                    /* WARNING: Could not recover jumptable at 0x003d59dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)pdVar6 + 0x358))(pdVar6,0);
  return;
}


