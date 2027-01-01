// setup-flow-and-states part 2 of 4. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0035c924  GuardianSetup::StorePaintedPolygons  [checklist]
//   00371514  GuardianSetup::HandleDrawingRoomscaleFloorHeight  [checklist]
//   0037193c  GuardianSetup::HandleSetFloorStart  [checklist]
//   00371e68  GuardianSetup::StateNameBeginPaintRoomscaleBoundary  [checklist]
//   003722dc  GuardianSetup::StateNamePaintingRoomscaleBoundary  [checklist]
//   00372328  GuardianSetup::NotPaintingUpdate  [checklist]
//   003729a0  GuardianSetup::StateNameNotPaintingPaintRoomscaleBoundary  [checklist]
//   003729ec  GuardianSetup::HandleStepFinished  [checklist]
//   003d297c  GuardianSetup::EnterOnTriggerInSetup  [checklist]
//   003d2be8  GuardianSetup::EnterOnTriggerExit  [checklist]
//   003d9d10  GuardianSetup::EnterSpaceSwitch  [checklist]
//   003d9db4  GuardianSetup::ConfirmSpaceSwitch  [checklist]
//   0036fabc  GuardianSetupStateMachine__FUN_0036fabc  [neighbor]
//   003d6600  GuardianSpsError::UpdateIdle  [checklist]
//   003d66bc  GuardianSpsError::UpdateShowingError  [checklist]
//   003e24c4  GuardianTrackingQuality::BuildStateMachine  [checklist]
//   003e3fa4  GuardianTrackingQuality::UpdateValid  [checklist]
//   003e4044  GuardianTrackingQuality::UpdateLostX  [checklist]
//   003e409c  GuardianTrackingQuality::ChooseLossReason  [checklist]
//   003e425c  GuardianTrackingQuality::UpdateReasonL  [checklist]
//   003e42fc  GuardianTrackingQuality::UpdateReasonD  [checklist]
//   003e439c  GuardianTrackingQuality::UpdateReasonB  [checklist]
//   003e443c  GuardianTrackingQuality::UpdateReasonT  [checklist]
//   002e9c68  GuardianTrigger::CalculateAllDeviceTriggerDistance  [checklist]
//   002ea6ec  GuardianTrigger::LogDebugDistances  [checklist]
//   003e5494  GuardianUpsell::UpdateIdle  [checklist]
//   003e555c  GuardianUpsell::UpdateShowing  [checklist]
//   003e61ec  GuardianVerify::UpdateIdle  [checklist]
//   003e6548  GuardianVerify::StateNameVerifyingGuardian  [checklist]
//   003d0904  HmdTelemetry::FireMountIfMounted  [checklist]
//   003d0960  HmdTelemetry::FireUnmountIfUnmounted  [checklist]
//   003d0b58  HmdTelemetry::UpdateGuardianNotFound  [checklist]
//   004935d8  IPCVtable::SetupVTable  [symbol]
//   002cabc0  OVR::Guardian::ControllerRequiredStateMachine::ControllerRequiredStateMachine  [symbol]
//   002cb770  OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine  [symbol]
//   002cb7b4  OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine  [symbol]
//   002cb804  OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine  [symbol]
//   002cb848  OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine  [symbol]
//   002cc9d8  OVR::Guardian::DebugErrorStateMachine::DebugErrorStateMachine  [symbol]
//   002d9ccc  OVR::Guardian::ForceShowStateMachine::ForceShowStateMachine  [symbol]
//   0043375c  OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent  [symbol]

// ==== 0035c924  FUN_0035c924  size=268

void FUN_0035c924(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,undefined8 param_8,long param_9,long *param_10,
                 undefined8 param_11,GuardianData *param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  __shared_weak_count *this;
  undefined8 extraout_x1;
  undefined8 uVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long local_60;
  __shared_weak_count *local_58;
  long local_50 [4];
  
  uVar19 = param_6._8_8_;
  uVar18 = param_6._0_8_;
  uVar17 = param_5._8_8_;
  uVar16 = param_5._0_8_;
  uVar15 = param_4._8_8_;
  uVar14 = param_4._0_8_;
  uVar13 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  uVar9 = param_2._8_8_;
  uVar8 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_50[3] = *(long *)(lVar1 + 0x28);
  FUN_0035c184(param_1,uVar8,uVar12,uVar14,uVar16,uVar18,param_7,param_8,param_9,param_10,param_11,
               param_12,param_13,param_14,param_15,param_16);
  if (*param_10 != 0) {
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
                    /* try { // try from 0035c964 to 0035c983 has its CatchHandler @ 0035ca68 */
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_00;
    auVar3._8_8_ = uVar9;
    auVar3._0_8_ = uVar8;
    auVar4._8_8_ = uVar13;
    auVar4._0_8_ = uVar12;
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    auVar6._8_8_ = uVar17;
    auVar6._0_8_ = uVar16;
    auVar7._8_8_ = uVar19;
    auVar7._0_8_ = uVar18;
    OVR::Guardian::PaintBuffers::GenerateSmoothPolygonFromVoxelGrid
              (auVar2,auVar3,auVar4,auVar5,auVar6,auVar7,param_7,param_8,
               *(PaintBuffers **)(param_9 + 0x40),local_50);
    OVR::Guardian::GuardianData::SetPolygonData
              (DAT_002335c8,(GuardianData *)*param_10,local_50,(float *)(param_9 + 0x48),param_12,
               param_13,param_14,param_15,param_16);
    lVar10 = *param_10;
    if (*(long *)(lVar10 + 0x128) != *(long *)(lVar10 + 0x120)) {
      plVar11 = *(long **)(param_9 + 0x18);
      local_58 = (__shared_weak_count *)param_10[1];
      local_60 = lVar10;
      if (local_58 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_58 + 1));
      }
                    /* try { // try from 0035c9bc to 0035c9cf has its CatchHandler @ 0035ca30 */
      uVar8 = 1;
      uVar9 = 0;
      (**(code **)(*plVar11 + 0xa0))(plVar11,&local_60);
      this = local_58;
      if ((local_58 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(-1,(long *)(local_58 + 1)), lVar10 == 0)) {
        (*this->vftablePtr->__cxa_pure_virtual)
                  (this,extraout_x1,uVar8,uVar9,param_13,param_14,param_15,param_16);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
    }
    FUN_002e5390(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_50[3]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00371514  OVR::Guardian::SetFloorHeightState::vfunction3  size=660

void __thiscall
OVR::Guardian::SetFloorHeightState::vfunction3
          (SetFloorHeightState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  vfunction3 *pvVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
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
  uint uVar15;
  int iVar16;
  uint uVar17;
  deleting_destructor *pdVar18;
  long lVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  vfunction3 *pvVar24;
  code *pcVar25;
  vfunction3 *pvVar26;
  SetFloorHeightState_vftable *pSVar27;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar28;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 uVar29;
  undefined8 in_register_00005008;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auStack_78 [20];
  uint local_64;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  auVar5._4_4_ = in_register_00005004;
  auVar5._0_4_ = in_s0;
  auVar5._8_8_ = in_register_00005008;
  auVar12._8_8_ = in_register_00005028;
  auVar12._0_8_ = in_d1;
  std::__ndk1::__function::
  __func<OVR::Guardian::GuardianSetupStateMachine::UpdateFloorHeight()::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::UpdateFloorHeight()::$_0>,void(OVR::Guardian::IGuardianInput::IInputSourceView&)>
  ::
  __func<OVR::Guardian::GuardianSetupStateMachine::UpdateFloorHeight()::__0,std::__ndk1::allocator<OVR::Guardian::GuardianSetupStateMachine::UpdateFloorHeight()::__0>,void(OVR::Guardian::IGuardianInput::IInputSourceView&)>_Constructor_or_Destructor
            (auVar5,auVar12,in_d2,in_d3,(long)this[1].vftablePtr);
  pdVar18 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar18 + 0x60))(pdVar18,1,10);
  uVar15 = (**(code **)(*(long *)this[1].vftablePtr[6].~SetFloorHeightState + 0x2d0))();
  pSVar27 = this[1].vftablePtr;
  iVar2 = *(int *)&pSVar27[7].vfunction5;
  iVar16 = (**(code **)(*(long *)pSVar27[6].~SetFloorHeightState + 0x2d8))
                     (pSVar27[6].~SetFloorHeightState);
  uVar28 = extraout_s0;
  uVar29 = extraout_var;
  uVar21 = extraout_var_05;
  if (iVar2 == iVar16) {
    bVar3 = *(byte *)&pSVar27[7].deleting_destructor;
    pvVar24 = pSVar27[7].vfunction3;
    this_00 = &pSVar27[7].deleting_destructor;
    pvVar26 = (vfunction3 *)(ulong)(bVar3 >> 1);
    pvVar1 = pvVar26;
    if ((bVar3 & 1) != 0) {
      pvVar1 = pvVar24;
    }
    if (pvVar1 == (vfunction3 *)0x10) {
                    /* try { // try from 003715bc to 003715d7 has its CatchHandler @ 003717f0 */
      pcVar20 = "resetFloorHeight";
      uVar21 = 0xffffffffffffffff;
      uVar22 = 0x10;
      auVar6._4_4_ = extraout_var;
      auVar6._0_4_ = extraout_s0;
      auVar6._8_8_ = extraout_var_05;
      uVar17 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"resetFloorHeight",0x10,param_3._0_8_,
                       param_3._8_8_,param_4);
      if (uVar17 == 0) {
        (**(code **)(*(long *)this[1].vftablePtr[6].vfunction4 + 0x150))(&local_58);
                    /* try { // try from 003716d0 to 003716e3 has its CatchHandler @ 003717b0 */
        (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0xb0))(auStack_78);
        auVar13._8_8_ = in_register_00005028;
        auVar13._0_8_ = in_d1;
        FUN_002dfc5c(ZEXT416(local_64),auVar13,in_d2,in_d3,local_58);
        if ((local_50 != (__shared_weak_count *)0x0) &&
           (lVar19 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar19 == 0)) {
          (*local_50->vftablePtr->__cxa_pure_virtual)
                    (local_50,extraout_x1_00,uVar21,pcVar20,uVar22,param_3._0_8_,param_3._8_8_,
                     param_4);
          std::__ndk1::__shared_weak_count::__release_weak(local_50);
        }
        goto LAB_0037177c;
      }
      bVar3 = *(byte *)&pSVar27[7].deleting_destructor;
      pvVar24 = pSVar27[7].vfunction3;
      pvVar26 = (vfunction3 *)(ulong)(bVar3 >> 1);
      uVar28 = extraout_s0_00;
      uVar29 = extraout_var_00;
      uVar21 = extraout_var_06;
    }
    pvVar1 = pvVar26;
    if ((bVar3 & 1) != 0) {
      pvVar1 = pvVar24;
    }
    if (pvVar1 == (vfunction3 *)0xe) {
                    /* try { // try from 003715fc to 00371617 has its CatchHandler @ 003717ec */
      pcVar20 = "setFloorHeight";
      uVar22 = 0xffffffffffffffff;
      uVar23 = 0xe;
      auVar7._4_4_ = uVar29;
      auVar7._0_4_ = uVar28;
      auVar7._8_8_ = uVar21;
      uVar17 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"setFloorHeight",0xe,param_3._0_8_,
                       param_3._8_8_,param_4);
      if (((uVar15 >> 10 & 1) == 0) || (uVar17 != 0)) {
        bVar3 = *(byte *)&pSVar27[7].deleting_destructor;
        pvVar24 = pSVar27[7].vfunction3;
        pvVar26 = (vfunction3 *)(ulong)(bVar3 >> 1);
        uVar28 = extraout_s0_01;
        uVar29 = extraout_var_01;
        uVar21 = extraout_var_07;
        goto LAB_0037164c;
      }
      auVar10._4_4_ = extraout_var_01;
      auVar10._0_4_ = extraout_s0_01;
      auVar10._8_8_ = extraout_var_07;
      FUN_00370574(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this[1].vftablePtr,
                   extraout_x1,uVar22,pcVar20,uVar23,param_3._0_8_,param_3._8_8_,param_4);
      pcVar25 = *(code **)(*(long *)this[1].vftablePtr[5].vfunction4 + 0x48);
LAB_00371768:
      (*pcVar25)();
      uVar28 = extraout_s0_04;
      uVar29 = extraout_var_04;
      uVar21 = extraout_var_10;
      goto LAB_0037176c;
    }
LAB_0037164c:
    pvVar1 = pvVar26;
    if ((bVar3 & 1) != 0) {
      pvVar1 = pvVar24;
    }
    if (pvVar1 != (vfunction3 *)0xe) {
LAB_00371728:
      if ((bVar3 & 1) != 0) {
        pvVar26 = pvVar24;
      }
      if (pvVar26 != (vfunction3 *)0x6) goto LAB_0037177c;
      auVar9._4_4_ = uVar29;
      auVar9._0_4_ = uVar28;
      auVar9._8_8_ = uVar21;
                    /* try { // try from 00371738 to 00371753 has its CatchHandler @ 003717a8 */
      uVar15 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"cancel",6,param_3._0_8_,param_3._8_8_,
                       param_4);
      if (uVar15 != 0) goto LAB_0037177c;
      pcVar25 = *(code **)(*(long *)this[1].vftablePtr[6].vfunction4 + 0x128);
      goto LAB_00371768;
    }
    auVar8._4_4_ = uVar29;
    auVar8._0_4_ = uVar28;
    auVar8._8_8_ = uVar21;
                    /* try { // try from 0037165c to 00371677 has its CatchHandler @ 003717ac */
    uVar17 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                       (auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"setFloorHeight",0xe,param_3._0_8_,
                        param_3._8_8_,param_4);
    if (((uVar15 >> 10 & 1) != 0) || (uVar17 != 0)) {
      bVar3 = *(byte *)&pSVar27[7].deleting_destructor;
      pvVar24 = pSVar27[7].vfunction3;
      pvVar26 = (vfunction3 *)(ulong)(bVar3 >> 1);
      uVar28 = extraout_s0_02;
      uVar29 = extraout_var_02;
      uVar21 = extraout_var_08;
      goto LAB_00371728;
    }
    (**(code **)(*(long *)this[1].vftablePtr[5].vfunction4 + 0x48))();
    pSVar27 = this[1].vftablePtr;
    pcVar20 = "drawingRoomscaleBoundary";
    uVar28 = extraout_s0_03;
    uVar29 = extraout_var_03;
    uVar21 = extraout_var_09;
  }
  else {
LAB_0037176c:
    pSVar27 = this[1].vftablePtr;
    pcVar20 = "setupNotActive";
  }
  auVar11._4_4_ = uVar29;
  auVar11._0_4_ = uVar28;
  auVar11._8_8_ = uVar21;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar11,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pSVar27,pcVar20);
LAB_0037177c:
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037193c  OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction3  size=472

void __thiscall
OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction3
          (BeginPaintingRoomscaleBoundaryState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  int iVar1;
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  deleting_destructor *pdVar5;
  ulong uVar6;
  vfunction3 *pvVar7;
  char *pcVar8;
  BeginPaintingRoomscaleBoundaryState_vftable *pBVar9;
  BeginPaintingRoomscaleBoundaryState_vftable *pBVar10;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar11 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_00370250((long)this[1].vftablePtr);
  (**(code **)(*(long *)this[1].vftablePtr[7].vfunction6 + 0x18))();
  pdVar5 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar5 + 0x60))
            (pdVar5,*(undefined4 *)((long)&this[1].vftablePtr[7].vfunction5 + 4),10);
  pBVar10 = this[1].vftablePtr;
  iVar1 = *(int *)&pBVar10[7].vfunction5;
  iVar3 = (**(code **)(*(long *)pBVar10[6].~BeginPaintingRoomscaleBoundaryState + 0x2d8))();
  pBVar9 = this[1].vftablePtr;
  if (iVar1 == iVar3) {
    pvVar7 = (vfunction3 *)(ulong)(*(byte *)&pBVar9[7].deleting_destructor >> 1);
    if ((*(byte *)&pBVar9[7].deleting_destructor & 1) != 0) {
      pvVar7 = pBVar9[7].vfunction3;
    }
    auVar11 = extraout_q0;
                    /* try { // try from 003719cc to 003719e3 has its CatchHandler @ 00371b18 */
    if ((pvVar7 == (vfunction3 *)0xa) &&
       (uVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&pBVar9[7].deleting_destructor,0,0xffffffffffffffff,"startSetup",10,
                        param_3._8_8_,param_4,param_5), auVar11 = extraout_q0_00, uVar4 == 0)) {
      pvVar7 = this[1].vftablePtr[6].vfunction3;
      auVar11 = (**(code **)(*(long *)pvVar7 + 0x40))(pvVar7,0);
      pcVar8 = "setFloor";
    }
    else {
      pvVar7 = (vfunction3 *)(ulong)(*(byte *)&pBVar10[7].deleting_destructor >> 1);
      if ((*(byte *)&pBVar10[7].deleting_destructor & 1) != 0) {
        pvVar7 = pBVar10[7].vfunction3;
      }
                    /* try { // try from 00371a08 to 00371a1f has its CatchHandler @ 00371b14 */
      if ((pvVar7 == (vfunction3 *)0x10) &&
         (uVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)&pBVar10[7].deleting_destructor,0,0xffffffffffffffff,"selectStationary"
                          ,0x10,param_3._8_8_,param_4,param_5), uVar4 == 0)) {
        (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 8))();
        pvVar7 = this[1].vftablePtr[6].vfunction3;
        auVar11 = (**(code **)(*(long *)pvVar7 + 0x40))(pvVar7,0);
        pcVar8 = "switchToStationary";
      }
      else {
        uVar6 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x78))();
        if ((((uVar6 & 1) != 0) ||
            (uVar6 = (**(code **)(*(long *)this[1].vftablePtr[7].vfunction6 + 0x40))(),
            auVar11 = extraout_q0_01, (uVar6 & 1) == 0)) &&
           (uVar6 = (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0x118))(),
           auVar11 = extraout_q0_02, (uVar6 & 1) == 0)) {
          return;
        }
        pcVar8 = "continuePainting";
      }
    }
  }
  else {
    auVar11 = (**(code **)(*(long *)pBVar9[6].vfunction3 + 0x40))(pBVar9[6].vfunction3,0);
    pcVar8 = "setupNotActive";
  }
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar11,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar8);
  return;
}


// ==== 00371e68  OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction6  size=12

char * __thiscall
OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction6
          (BeginPaintingRoomscaleBoundaryState *this)

{
  return "BeginPaintRoomscaleBoundary";
}


// ==== 003722dc  OVR::Guardian::PaintingRoomscaleBoundaryState::vfunction6  size=12

char * __thiscall
OVR::Guardian::PaintingRoomscaleBoundaryState::vfunction6(PaintingRoomscaleBoundaryState *this)

{
  return "PaintingRoomscaleBoundary";
}


// ==== 00372328  OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction3  size=796

void __thiscall
OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction3
          (NotPaintingRoomscaleBoundaryState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  int iVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  int iVar11;
  uint uVar12;
  deleting_destructor *pdVar13;
  ulong uVar14;
  vfunction5 *pvVar15;
  vfunction3 *pvVar16;
  vfunction4 *pvVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long lVar21;
  vfunction3 *pvVar22;
  vfunction3 *pvVar23;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  ~NotPaintingRoomscaleBoundaryState *p_Var24;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  NotPaintingRoomscaleBoundaryState_vftable *pNVar25;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 uVar26;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar27;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar28;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar29 [16];
  byte in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  undefined8 in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  
  lVar3 = tpidr_el0;
  lVar21 = *(long *)(lVar3 + 0x28);
  FUN_00370354((long)this[1].vftablePtr);
  (**(code **)(*(long *)this[1].vftablePtr[7].vfunction6 + 0x18))();
  pdVar13 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar13 + 0x60))
            (pdVar13,*(undefined4 *)((long)&this[1].vftablePtr[7].vfunction5 + 4),10);
  pNVar25 = this[1].vftablePtr;
  iVar1 = *(int *)&pNVar25[7].vfunction5;
  iVar11 = (**(code **)(*(long *)pNVar25[6].~NotPaintingRoomscaleBoundaryState + 0x2d8))();
  if (iVar1 == iVar11) {
    bVar2 = *(byte *)&pNVar25[7].deleting_destructor;
    pvVar22 = pNVar25[7].vfunction3;
    this_00 = &pNVar25[7].deleting_destructor;
    pvVar23 = (vfunction3 *)(ulong)(bVar2 >> 1);
    pvVar16 = pvVar23;
    if ((bVar2 & 1) != 0) {
      pvVar16 = pvVar22;
    }
    uVar26 = extraout_s0;
    uVar27 = extraout_var;
    uVar28 = extraout_var_08;
    if (pvVar16 == (vfunction3 *)0x11) {
      auVar4._4_4_ = extraout_var;
      auVar4._0_4_ = extraout_s0;
      auVar4._8_8_ = extraout_var_08;
                    /* try { // try from 003723c4 to 003723df has its CatchHandler @ 00372668 */
      uVar12 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"startBoundaryMode",0x11,param_3._8_8_,
                       param_4,param_5);
      if (uVar12 != 0) {
        bVar2 = *(byte *)&pNVar25[7].deleting_destructor;
        pvVar22 = pNVar25[7].vfunction3;
        pvVar23 = (vfunction3 *)(ulong)(bVar2 >> 1);
        uVar26 = extraout_s0_00;
        uVar27 = extraout_var_00;
        uVar28 = extraout_var_09;
        goto LAB_003723f4;
      }
      pvVar17 = this[1].vftablePtr[5].vfunction4;
      (**(code **)(*(long *)pvVar17 + 0x70))(pvVar17,0);
      pNVar25 = this[1].vftablePtr;
      pcVar18 = "restartPainting";
      uVar26 = extraout_s0_04;
      uVar27 = extraout_var_04;
      uVar28 = extraout_var_13;
    }
    else {
LAB_003723f4:
      pvVar16 = pvVar23;
      if ((bVar2 & 1) != 0) {
        pvVar16 = pvVar22;
      }
      if (pvVar16 == (vfunction3 *)0xf) {
                    /* try { // try from 00372404 to 0037241f has its CatchHandler @ 00372664 */
        pcVar18 = "completeDrawing";
        uVar19 = 0xffffffffffffffff;
        uVar20 = 0xf;
        auVar5._4_4_ = uVar27;
        auVar5._0_4_ = uVar26;
        auVar5._8_8_ = uVar28;
        uVar12 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 compare(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)this_00,0,0xffffffffffffffff,"completeDrawing",0xf,param_3._8_8_,param_4
                         ,param_5);
        if (uVar12 == 0) {
          p_Var24 = this[1].vftablePtr[5].~NotPaintingRoomscaleBoundaryState;
          auVar6._4_4_ = extraout_var_01;
          auVar6._0_4_ = extraout_s0_01;
          auVar6._8_8_ = extraout_var_10;
          FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (ulong *)&stack0xffffffffffffffb0,
                       "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg",
                       uVar19,pcVar18,uVar20,param_3._8_8_,param_4,param_5);
                    /* try { // try from 00372504 to 00372513 has its CatchHandler @ 00372644 */
          (**(code **)(*(long *)p_Var24 + 0x30))(0x3f800000,p_Var24,&stack0xffffffffffffffb0);
          if ((in_stack_ffffffffffffffb0 & 1) != 0) {
            operator_delete(in_stack_ffffffffffffffc0);
          }
          (**(code **)(*(long *)this[1].vftablePtr[6].~NotPaintingRoomscaleBoundaryState + 0xd8))();
          (**(code **)(*(long *)this[1].vftablePtr[7].vfunction6 + 0x38))();
          auVar7._4_4_ = extraout_var_05;
          auVar7._0_4_ = extraout_s0_05;
          auVar7._8_8_ = extraout_var_14;
          FUN_00370840(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this[1].vftablePtr,
                       extraout_x1,uVar19,pcVar18,uVar20,param_3._8_8_,param_4,param_5);
          auVar29._8_8_ = uVar19;
          auVar29._0_8_ = extraout_x1_00;
          FUN_00370148(this[1].vftablePtr,auVar29,pcVar18,uVar20,param_3._8_8_,param_4,param_5,
                       CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                       in_stack_ffffffffffffffb8,(long)in_stack_ffffffffffffffc0,lVar21,unaff_x29,
                       unaff_x30,unaff_x22,unaff_x21,unaff_x20,unaff_x19);
          pvVar15 = this[1].vftablePtr[5].vfunction5;
          (**(code **)(*(long *)pvVar15 + 0x28))(pvVar15,1);
          goto LAB_00372574;
        }
        bVar2 = *(byte *)&pNVar25[7].deleting_destructor;
        pvVar22 = pNVar25[7].vfunction3;
        pvVar23 = (vfunction3 *)(ulong)(bVar2 >> 1);
        uVar26 = extraout_s0_01;
        uVar27 = extraout_var_01;
        uVar28 = extraout_var_10;
      }
      if ((bVar2 & 1) != 0) {
        pvVar23 = pvVar22;
      }
                    /* try { // try from 00372444 to 0037245f has its CatchHandler @ 00372660 */
      if ((pvVar23 == (vfunction3 *)0x10) &&
         (auVar8._4_4_ = uVar27, auVar8._0_4_ = uVar26, auVar8._8_8_ = uVar28,
         uVar12 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)this_00,0,0xffffffffffffffff,"selectStationary",0x10,param_3._8_8_,
                          param_4,param_5), uVar12 == 0)) {
        (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x10))();
        pvVar16 = this[1].vftablePtr[6].vfunction3;
        (**(code **)(*(long *)pvVar16 + 0x40))(pvVar16,0);
        pvVar17 = this[1].vftablePtr[5].vfunction4;
        (**(code **)(*(long *)pvVar17 + 0x70))(pvVar17,0);
        (**(code **)(*(long *)this[1].vftablePtr[7].vfunction6 + 0x10))();
        pNVar25 = this[1].vftablePtr;
        pcVar18 = "switchToStationary";
        uVar26 = extraout_s0_07;
        uVar27 = extraout_var_07;
        uVar28 = extraout_var_16;
      }
      else {
        uVar14 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x78))();
        if ((((uVar14 & 1) != 0) ||
            (uVar14 = (**(code **)(*(long *)this[1].vftablePtr[7].vfunction6 + 0x40))(),
            uVar26 = extraout_s0_02, uVar27 = extraout_var_02, uVar28 = extraout_var_11,
            (uVar14 & 1) == 0)) &&
           (uVar14 = (**(code **)(*(long *)this[1].vftablePtr[6].deleting_destructor + 0x118))(),
           uVar26 = extraout_s0_03, uVar27 = extraout_var_03, uVar28 = extraout_var_12,
           (uVar14 & 1) == 0)) goto LAB_003725b4;
        pNVar25 = this[1].vftablePtr;
        pcVar18 = "continuePainting";
      }
    }
  }
  else {
LAB_00372574:
    pvVar16 = this[1].vftablePtr[6].vfunction3;
    (**(code **)(*(long *)pvVar16 + 0x40))(pvVar16,0);
    pvVar17 = this[1].vftablePtr[5].vfunction4;
    (**(code **)(*(long *)pvVar17 + 0x70))(pvVar17,0);
    pNVar25 = this[1].vftablePtr;
    pcVar18 = "setupNotActive";
    uVar26 = extraout_s0_06;
    uVar27 = extraout_var_06;
    uVar28 = extraout_var_15;
  }
  auVar9._4_4_ = uVar27;
  auVar9._0_4_ = uVar26;
  auVar9._8_8_ = uVar28;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar9,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pNVar25,pcVar18);
LAB_003725b4:
  if (*(long *)(lVar3 + 0x28) == lVar21) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003729a0  OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction6  size=12

char * __thiscall
OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction6
          (NotPaintingRoomscaleBoundaryState *this)

{
  return "NotPaintingPaintRoomscaleBoundary";
}


// ==== 003729ec  OVR::Guardian::StationaryCompleteState::vfunction3  size=568

void __thiscall
OVR::Guardian::StationaryCompleteState::vfunction3
          (StationaryCompleteState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  vfunction3 *pvVar1;
  int iVar2;
  byte bVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint uVar14;
  int iVar15;
  ulong uVar16;
  vfunction5 *pvVar17;
  undefined8 uVar18;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar19;
  undefined8 uVar20;
  long lVar21;
  vfunction6 *pvVar22;
  StationaryCompleteState_vftable *pSVar23;
  vfunction3 *pvVar24;
  vfunction3 *pvVar25;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  ~StationaryCompleteState *p_Var26;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar27;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 uVar28;
  undefined8 in_register_00005008;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  float in_s2;
  undefined4 in_register_00005044;
  undefined8 in_register_00005048;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar29 [16];
  byte in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  undefined8 in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  
  lVar4 = tpidr_el0;
  lVar21 = *(long *)(lVar4 + 0x28);
  auVar5._4_4_ = in_register_00005004;
  auVar5._0_4_ = in_s0;
  auVar5._8_8_ = in_register_00005008;
  auVar12._8_8_ = in_register_00005028;
  auVar12._0_8_ = in_d1;
  FUN_00370710(auVar5,auVar12,in_s2,in_s3,(long)this[1].vftablePtr);
  uVar14 = (**(code **)(*(long *)this[1].vftablePtr[6].~StationaryCompleteState + 0x2d0))();
  pvVar22 = this[1].vftablePtr[6].vfunction6;
  uVar16 = (**(code **)(*(long *)pvVar22 + 0x58))(pvVar22,4);
  if (((uVar16 & 1) == 0) || ((uVar14 >> 0x14 & 1) == 0)) {
    pSVar23 = this[1].vftablePtr;
    uVar18 = 8;
  }
  else {
    pSVar23 = this[1].vftablePtr;
    uVar18 = 0x62;
  }
  (**(code **)(*(long *)pSVar23[5].deleting_destructor + 0x60))
            (pSVar23[5].deleting_destructor,uVar18,10);
  pSVar23 = this[1].vftablePtr;
  iVar2 = *(int *)&pSVar23[7].vfunction5;
  iVar15 = (**(code **)(*(long *)pSVar23[6].~StationaryCompleteState + 0x2d8))();
  uVar27 = extraout_s0;
  uVar28 = extraout_var;
  uVar18 = extraout_var_05;
  if (iVar2 == iVar15) {
    bVar3 = *(byte *)&pSVar23[7].deleting_destructor;
    pvVar24 = pSVar23[7].vfunction3;
    this_00 = &pSVar23[7].deleting_destructor;
    pvVar25 = (vfunction3 *)(ulong)(bVar3 >> 1);
    pvVar1 = pvVar25;
    if ((bVar3 & 1) != 0) {
      pvVar1 = pvVar24;
    }
    if (pvVar1 == (vfunction3 *)0x12) {
                    /* try { // try from 00372abc to 00372ad7 has its CatchHandler @ 00372c48 */
      pcVar19 = "stationaryComplete";
      uVar18 = 0xffffffffffffffff;
      uVar20 = 0x12;
      auVar6._4_4_ = extraout_var;
      auVar6._0_4_ = extraout_s0;
      auVar6._8_8_ = extraout_var_05;
      uVar14 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(auVar6,in_d1,CONCAT44(in_register_00005044,in_s2),
                       CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"stationaryComplete",0x12,param_3._0_8_,
                       param_3._8_8_,param_4._0_8_);
      if (uVar14 == 0) {
        auVar7._4_4_ = extraout_var_00;
        auVar7._0_4_ = extraout_s0_00;
        auVar7._8_8_ = extraout_var_06;
        FUN_00370840(auVar7,in_d1,CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                     (long)this[1].vftablePtr,extraout_x1,uVar18,pcVar19,uVar20,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_);
        auVar29._8_8_ = uVar18;
        auVar29._0_8_ = extraout_x1_00;
        FUN_00370148(this[1].vftablePtr,auVar29,pcVar19,uVar20,param_3._0_8_,param_3._8_8_,
                     param_4._0_8_,CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                     in_stack_ffffffffffffffb8,(long)in_stack_ffffffffffffffc0,lVar21,unaff_x29,
                     unaff_x30,unaff_x22,unaff_x21,unaff_x20,unaff_x19);
        p_Var26 = this[1].vftablePtr[5].~StationaryCompleteState;
        auVar8._4_4_ = extraout_var_03;
        auVar8._0_4_ = extraout_s0_03;
        auVar8._8_8_ = extraout_var_09;
        FUN_002ca5f0(auVar8,in_d1,CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                     (ulong *)&stack0xffffffffffffffb0,
                     "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_complete.ogg",
                     uVar18,pcVar19,uVar20,param_3._0_8_,param_3._8_8_,param_4._0_8_);
                    /* try { // try from 00372ba4 to 00372bb3 has its CatchHandler @ 00372c24 */
        (**(code **)(*(long *)p_Var26 + 0x30))(0x3f800000,p_Var26,&stack0xffffffffffffffb0);
        if ((in_stack_ffffffffffffffb0 & 1) != 0) {
          operator_delete(in_stack_ffffffffffffffc0);
        }
        pvVar17 = this[1].vftablePtr[5].vfunction5;
        (**(code **)(*(long *)pvVar17 + 0x28))(pvVar17,1);
        uVar27 = extraout_s0_04;
        uVar28 = extraout_var_04;
        uVar18 = extraout_var_10;
        goto LAB_00372bdc;
      }
      bVar3 = *(byte *)&pSVar23[7].deleting_destructor;
      pvVar24 = pSVar23[7].vfunction3;
      pvVar25 = (vfunction3 *)(ulong)(bVar3 >> 1);
      uVar27 = extraout_s0_00;
      uVar28 = extraout_var_00;
      uVar18 = extraout_var_06;
    }
    pvVar1 = pvVar25;
    if ((bVar3 & 1) != 0) {
      pvVar1 = pvVar24;
    }
    if (pvVar1 != (vfunction3 *)0x15) {
LAB_00372b2c:
      if ((bVar3 & 1) != 0) {
        pvVar25 = pvVar24;
      }
      if (pvVar25 != (vfunction3 *)0x6) goto LAB_00372bec;
      auVar10._4_4_ = uVar28;
      auVar10._0_4_ = uVar27;
      auVar10._8_8_ = uVar18;
                    /* try { // try from 00372b3c to 00372b57 has its CatchHandler @ 00372c40 */
      uVar14 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(auVar10,in_d1,CONCAT44(in_register_00005044,in_s2),
                       CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"cancel",6,param_3._0_8_,param_3._8_8_,
                       param_4._0_8_);
      if (uVar14 != 0) goto LAB_00372bec;
      (**(code **)(*(long *)this[1].vftablePtr[6].vfunction4 + 0x128))();
      uVar27 = extraout_s0_02;
      uVar28 = extraout_var_02;
      uVar18 = extraout_var_08;
      goto LAB_00372bdc;
    }
    auVar9._4_4_ = uVar28;
    auVar9._0_4_ = uVar27;
    auVar9._8_8_ = uVar18;
                    /* try { // try from 00372afc to 00372b17 has its CatchHandler @ 00372c44 */
    uVar14 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                       (auVar9,in_d1,CONCAT44(in_register_00005044,in_s2),
                        CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"stationaryToRoomScale",0x15,param_3._0_8_,
                        param_3._8_8_,param_4._0_8_);
    if (uVar14 != 0) {
      bVar3 = *(byte *)&pSVar23[7].deleting_destructor;
      pvVar24 = pSVar23[7].vfunction3;
      pvVar25 = (vfunction3 *)(ulong)(bVar3 >> 1);
      uVar27 = extraout_s0_01;
      uVar28 = extraout_var_01;
      uVar18 = extraout_var_07;
      goto LAB_00372b2c;
    }
    pSVar23 = this[1].vftablePtr;
    pcVar19 = "switchToRoomscale";
    uVar27 = extraout_s0_01;
    uVar28 = extraout_var_01;
    uVar18 = extraout_var_07;
  }
  else {
LAB_00372bdc:
    pSVar23 = this[1].vftablePtr;
    pcVar19 = "setupNotActive";
  }
  auVar11._4_4_ = uVar28;
  auVar11._0_4_ = uVar27;
  auVar11._8_8_ = uVar18;
  auVar13._4_4_ = in_register_00005044;
  auVar13._0_4_ = in_s2;
  auVar13._8_8_ = in_register_00005048;
  src_StateMachine__003dec5c
            (auVar11,in_d1,auVar13,CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
             (long *)pSVar23,pcVar19);
LAB_00372bec:
  if (*(long *)(lVar4 + 0x28) == lVar21) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d297c  OVR::Guardian::OutOfBounds::vfunction3  size=532

void __thiscall
OVR::Guardian::OutOfBounds::vfunction3
          (OutOfBounds *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  ~OutOfBounds **this_00;
  byte bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  deleting_destructor *pdVar4;
  ~OutOfBounds *p_Var5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  ~OutOfBounds *p_Var9;
  undefined4 uVar10;
  ~OutOfBounds *p_Var11;
  OutOfBounds_vftable *pOVar12;
  undefined1 auVar13 [16];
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
  
  pdVar4 = this[1].vftablePtr[5].deleting_destructor;
  uVar3 = (**(code **)(*(long *)pdVar4 + 0x2d0))
                    (pdVar4,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_);
  pOVar12 = this[1].vftablePtr;
  (**(code **)(*(long *)pOVar12[5].vfunction3 + 0x418))(pOVar12[5].vfunction3,1);
  uVar10 = 10;
  if ((uVar3 & 8) == 0) {
    uVar10 = 0xb;
  }
  p_Var5 = this[1].vftablePtr[5].~OutOfBounds;
  auVar13 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,uVar10,4);
  if ((uVar3 >> 6 & 1) != 0) {
    pOVar12 = this[1].vftablePtr;
    pcVar7 = "enterRemoveHeadsetArea";
LAB_003d2a0c:
    auVar2._8_8_ = in_register_00005048;
    auVar2._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (auVar13,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pOVar12,pcVar7);
    return;
  }
  if ((uVar3 >> 2 & 1) == 0) {
    pOVar12 = this[1].vftablePtr;
    pcVar7 = "enterPlayArea";
    goto LAB_003d2a0c;
  }
  bVar1 = *(byte *)&pOVar12[5].~OutOfBounds;
  p_Var9 = pOVar12[5].~OutOfBounds;
  this_00 = &pOVar12[5].~OutOfBounds;
  p_Var11 = (~OutOfBounds *)(ulong)(bVar1 >> 1);
  p_Var5 = p_Var11;
  if ((bVar1 & 1) != 0) {
    p_Var5 = p_Var9;
  }
  if (p_Var5 == (~OutOfBounds *)0xa) {
                    /* try { // try from 003d2a3c to 003d2a57 has its CatchHandler @ 003d2b98 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"forceSetup",10,param_3._8_8_,param_4,param_5
                      );
    if (uVar3 == 0) {
      pOVar12 = this[1].vftablePtr;
      uVar8 = 0;
      goto LAB_003d2b74;
    }
    bVar1 = *(byte *)&pOVar12[5].~OutOfBounds;
    p_Var9 = pOVar12[5].~OutOfBounds;
    p_Var11 = (~OutOfBounds *)(ulong)(bVar1 >> 1);
    auVar13 = extraout_q0;
  }
  p_Var5 = p_Var11;
  if ((bVar1 & 1) != 0) {
    p_Var5 = p_Var9;
  }
  if (p_Var5 == (~OutOfBounds *)0x11) {
                    /* try { // try from 003d2a7c to 003d2a97 has its CatchHandler @ 003d2b94 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"switchToRoomscale",0x11,param_3._8_8_,
                       param_4,param_5);
    if (uVar3 == 0) {
      pdVar4 = this[1].vftablePtr[5].deleting_destructor;
      uVar6 = (**(code **)(*(long *)pdVar4 + 0x188))(pdVar4,1);
      if ((uVar6 & 1) == 0) {
        pdVar4 = this[1].vftablePtr[5].deleting_destructor;
        (**(code **)(*(long *)pdVar4 + 0x188))(pdVar4,0);
        pdVar4 = this[1].vftablePtr[5].deleting_destructor;
        (**(code **)(*(long *)pdVar4 + 200))(pdVar4,0);
      }
      pdVar4 = this[1].vftablePtr[5].deleting_destructor;
                    /* WARNING: Could not recover jumptable at 0x003d2b68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(long *)pdVar4 + 0x230))(pdVar4,1,0);
      return;
    }
    bVar1 = *(byte *)&pOVar12[5].~OutOfBounds;
    p_Var9 = pOVar12[5].~OutOfBounds;
    p_Var11 = (~OutOfBounds *)(ulong)(bVar1 >> 1);
    auVar13 = extraout_q0_00;
  }
  if ((bVar1 & 1) != 0) {
    p_Var11 = p_Var9;
  }
                    /* try { // try from 003d2abc to 003d2ad7 has its CatchHandler @ 003d2b90 */
  if ((p_Var11 != (~OutOfBounds *)0x12) ||
     (uVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"switchToStationary",0x12,param_3._8_8_,
                      param_4,param_5), uVar3 != 0)) {
    return;
  }
  pOVar12 = this[1].vftablePtr;
  uVar8 = 1;
LAB_003d2b74:
                    /* WARNING: Could not recover jumptable at 0x003d2b8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)pOVar12[5].deleting_destructor + 200))(pOVar12[5].deleting_destructor,uVar8)
  ;
  return;
}


// ==== 003d2be8  OVR::Guardian::OutOfBoundsRemoveHeadset::vfunction3  size=356

void __thiscall
OVR::Guardian::OutOfBoundsRemoveHeadset::vfunction3
          (OutOfBoundsRemoveHeadset *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  byte bVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  deleting_destructor *pdVar4;
  ~OutOfBoundsRemoveHeadset *p_Var5;
  char *pcVar6;
  undefined8 uVar7;
  ~OutOfBoundsRemoveHeadset *p_Var8;
  ~OutOfBoundsRemoveHeadset *p_Var9;
  OutOfBoundsRemoveHeadset_vftable *pOVar10;
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar4 = this[1].vftablePtr[5].deleting_destructor;
  uVar3 = (**(code **)(*(long *)pdVar4 + 0x2d0))
                    (pdVar4,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_);
  pOVar10 = this[1].vftablePtr;
  (**(code **)(*(long *)pOVar10[5].vfunction3 + 0x418))(pOVar10[5].vfunction3,1);
  p_Var5 = this[1].vftablePtr[5].~OutOfBoundsRemoveHeadset;
  auVar11 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,0xc,4);
  if ((uVar3 & 0x44) == 0) {
    pOVar10 = this[1].vftablePtr;
    pcVar6 = "enterPlayArea";
LAB_003d2c7c:
    auVar2._8_8_ = in_register_00005048;
    auVar2._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (auVar11,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pOVar10,pcVar6);
    return;
  }
  if ((uVar3 & 0x44) == 4) {
    pOVar10 = this[1].vftablePtr;
    pcVar6 = "exitRemoveHeadsetArea";
    goto LAB_003d2c7c;
  }
  bVar1 = *(byte *)&pOVar10[5].~OutOfBoundsRemoveHeadset;
  p_Var8 = pOVar10[5].~OutOfBoundsRemoveHeadset;
  p_Var9 = (~OutOfBoundsRemoveHeadset *)(ulong)(bVar1 >> 1);
  p_Var5 = p_Var9;
  if ((bVar1 & 1) != 0) {
    p_Var5 = p_Var8;
  }
  if (p_Var5 == (~OutOfBoundsRemoveHeadset *)0xa) {
                    /* try { // try from 003d2cac to 003d2cc7 has its CatchHandler @ 003d2d50 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pOVar10[5].~OutOfBoundsRemoveHeadset,0,0xffffffffffffffff,"forceSetup",10
                       ,param_3._8_8_,param_4,param_5);
    if (uVar3 == 0) {
      pOVar10 = this[1].vftablePtr;
      uVar7 = 0;
      goto LAB_003d2d30;
    }
    bVar1 = *(byte *)&pOVar10[5].~OutOfBoundsRemoveHeadset;
    p_Var8 = pOVar10[5].~OutOfBoundsRemoveHeadset;
    p_Var9 = (~OutOfBoundsRemoveHeadset *)(ulong)(bVar1 >> 1);
    auVar11 = extraout_q0;
  }
  if ((bVar1 & 1) != 0) {
    p_Var9 = p_Var8;
  }
                    /* try { // try from 003d2cec to 003d2d07 has its CatchHandler @ 003d2d4c */
  if ((p_Var9 != (~OutOfBoundsRemoveHeadset *)0x12) ||
     (uVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pOVar10[5].~OutOfBoundsRemoveHeadset,0,0xffffffffffffffff,
                      "switchToStationary",0x12,param_3._8_8_,param_4,param_5), uVar3 != 0)) {
    return;
  }
  pOVar10 = this[1].vftablePtr;
  uVar7 = 1;
LAB_003d2d30:
                    /* WARNING: Could not recover jumptable at 0x003d2d48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)pOVar10[5].deleting_destructor + 200))(pOVar10[5].deleting_destructor,uVar7)
  ;
  return;
}


// ==== 003d9d10  OVR::Guardian::StableSpaceState::vfunction3  size=88

void __thiscall
OVR::Guardian::StableSpaceState::vfunction3
          (StableSpaceState *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16]
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  bool bVar1;
  deleting_destructor *pdVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar2 = this[1].vftablePtr[5].deleting_destructor;
  (**(code **)(*(long *)pdVar2 + 0x420))(pdVar2,0,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_)
  ;
  bVar1 = FUN_003d9b38((long)this[1].vftablePtr);
  if (bVar1) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "spaceSwitchTriggerEvent");
    return;
  }
  return;
}


// ==== 003d9db4  OVR::Guardian::SwitchingSpaceState::vfunction3  size=456

void __thiscall
OVR::Guardian::SwitchingSpaceState::vfunction3
          (SwitchingSpaceState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  ~SwitchingSpaceState *p_Var1;
  byte bVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  int iVar5;
  uint uVar6;
  deleting_destructor *pdVar7;
  vfunction3 *pvVar8;
  SwitchingSpaceState_vftable *pSVar9;
  ~SwitchingSpaceState *p_Var10;
  ~SwitchingSpaceState *p_Var11;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 auVar12 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar7 = this[1].vftablePtr[5].deleting_destructor;
  iVar5 = (**(code **)(*(long *)pdVar7 + 0x30))
                    (pdVar7,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_);
  if (iVar5 != -1) {
    pvVar8 = this[1].vftablePtr[5].vfunction3;
    (**(code **)(*(long *)pvVar8 + 0x60))(pvVar8,iVar5,6);
    pdVar7 = this[1].vftablePtr[5].deleting_destructor;
    (**(code **)(*(long *)pdVar7 + 0x420))(pdVar7,1);
  }
  bVar4 = FUN_003d9b38((long)this[1].vftablePtr);
  pSVar9 = this[1].vftablePtr;
  bVar2 = *(byte *)&pSVar9[5].~SwitchingSpaceState;
  p_Var10 = pSVar9[5].~SwitchingSpaceState;
  p_Var11 = (~SwitchingSpaceState *)(ulong)(bVar2 >> 1);
  p_Var1 = p_Var11;
  if ((bVar2 & 1) != 0) {
    p_Var1 = p_Var10;
  }
  auVar12 = extraout_q0;
  if (p_Var1 == (~SwitchingSpaceState *)0xb) {
                    /* try { // try from 003d9e44 to 003d9e5b has its CatchHandler @ 003d9f88 */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pSVar9[5].~SwitchingSpaceState,0,0xffffffffffffffff,"switchSpace",0xb,
                       param_3._8_8_,param_4,param_5);
    if (uVar6 != 0) {
      pSVar9 = this[1].vftablePtr;
      bVar2 = *(byte *)&pSVar9[5].~SwitchingSpaceState;
      p_Var10 = pSVar9[5].~SwitchingSpaceState;
      p_Var11 = (~SwitchingSpaceState *)(ulong)(bVar2 >> 1);
      auVar12 = extraout_q0_00;
      goto LAB_003d9e74;
    }
LAB_003d9f3c:
    auVar12 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x108))();
  }
  else {
LAB_003d9e74:
    p_Var1 = p_Var11;
    if ((bVar2 & 1) != 0) {
      p_Var1 = p_Var10;
    }
    if (p_Var1 == (~SwitchingSpaceState *)0x12) {
                    /* try { // try from 003d9e88 to 003d9e9f has its CatchHandler @ 003d9f84 */
      uVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pSVar9[5].~SwitchingSpaceState,0,0xffffffffffffffff,"switchSpaceQuitApp",
                      0x12,param_3._8_8_,param_4,param_5);
      if (uVar6 == 0) goto LAB_003d9f3c;
      pSVar9 = this[1].vftablePtr;
      bVar2 = *(byte *)&pSVar9[5].~SwitchingSpaceState;
      p_Var10 = pSVar9[5].~SwitchingSpaceState;
      p_Var11 = (~SwitchingSpaceState *)(ulong)(bVar2 >> 1);
      auVar12 = extraout_q0_01;
    }
    p_Var1 = p_Var11;
    if ((bVar2 & 1) != 0) {
      p_Var1 = p_Var10;
    }
    if (p_Var1 == (~SwitchingSpaceState *)0xa) {
                    /* try { // try from 003d9ecc to 003d9ee3 has its CatchHandler @ 003d9f80 */
      uVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pSVar9[5].~SwitchingSpaceState,0,0xffffffffffffffff,"redrawDesk",10,
                      param_3._8_8_,param_4,param_5);
      auVar12 = extraout_q0_02;
      if (uVar6 == 0) goto LAB_003d9f64;
      pSVar9 = this[1].vftablePtr;
      bVar2 = *(byte *)&pSVar9[5].~SwitchingSpaceState;
      p_Var10 = pSVar9[5].~SwitchingSpaceState;
      p_Var11 = (~SwitchingSpaceState *)(ulong)(bVar2 >> 1);
    }
    if ((bVar2 & 1) != 0) {
      p_Var11 = p_Var10;
    }
    if (p_Var11 == (~SwitchingSpaceState *)0xb) {
                    /* try { // try from 003d9f10 to 003d9f27 has its CatchHandler @ 003d9f7c */
      uVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pSVar9[5].~SwitchingSpaceState,0,0xffffffffffffffff,"redrawCouch",0xb,
                      param_3._8_8_,param_4,param_5);
      auVar12 = extraout_q0_03;
      if (bVar4 && uVar6 != 0) {
        return;
      }
    }
    else if (bVar4) {
      return;
    }
  }
LAB_003d9f64:
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar12,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "spaceSwitchConfirmEvent");
  return;
}


// ==== 0036fabc  FUN_0036fabc  size=244

bool FUN_0036fabc(long param_1)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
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
                    /* try { // try from 0036fb08 to 0036fb0f has its CatchHandler @ 0036fbb0 */
    (**(code **)(**(long **)(param_1 + 0x138) + 0x158))(&local_58);
    bVar2 = *(char *)(local_58 + 0x90) != '\0';
    if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar3 == 0)) {
      (*p_Stack_50->vftablePtr->__cxa_pure_virtual)
                (p_Stack_50,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return bVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d6600  OVR::Guardian::NoSPSError::vfunction3  size=112

void __thiscall
OVR::Guardian::NoSPSError::vfunction3
          (NoSPSError *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  vfunction3 *pvVar1;
  ulong uVar2;
  long *plVar3;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pvVar1 = this[1].vftablePtr[5].vfunction3;
  uVar2 = (**(code **)(*(long *)pvVar1 + 0x148))
                    (pvVar1,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar2 & 1) != 0) {
    plVar3 = (long *)(**(code **)(*(long *)this[1].vftablePtr[5].vfunction3 + 0x140))();
    uVar2 = (**(code **)(*plVar3 + 0x108))();
    if ((uVar2 & 1) == 0) {
      src_StateMachine__003dec5c
                (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "queryCompleteErrorEvent");
      return;
    }
  }
  return;
}


// ==== 003d66bc  OVR::Guardian::QueryCompleteErrorShowDialog::vfunction3  size=236

void __thiscall
OVR::Guardian::QueryCompleteErrorShowDialog::vfunction3
          (QueryCompleteErrorShowDialog *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  uint uVar1;
  ~QueryCompleteErrorShowDialog *p_Var2;
  QueryCompleteErrorShowDialog_vftable *pQVar3;
  undefined1 auVar4 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var2 = this[1].vftablePtr[5].~QueryCompleteErrorShowDialog;
  auVar4 = (**(code **)(*(long *)p_Var2 + 0x60))(p_Var2,0x65,0xe,param_2,param_3._0_8_);
  pQVar3 = this[1].vftablePtr;
  p_Var2 = (~QueryCompleteErrorShowDialog *)
           (ulong)(*(byte *)&pQVar3[5].~QueryCompleteErrorShowDialog >> 1);
  if ((*(byte *)&pQVar3[5].~QueryCompleteErrorShowDialog & 1) != 0) {
    p_Var2 = pQVar3[5].~QueryCompleteErrorShowDialog;
  }
                    /* try { // try from 003d670c to 003d6723 has its CatchHandler @ 003d67ac */
  if ((p_Var2 == (~QueryCompleteErrorShowDialog *)0xf) &&
     (uVar1 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pQVar3[5].~QueryCompleteErrorShowDialog,0,0xffffffffffffffff,
                      "spsErrorConfirm",0xf,param_3._8_8_,param_4,param_5), auVar4 = extraout_q0,
     uVar1 == 0)) {
    auVar4._8_8_ = in_register_00005048;
    auVar4._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "doneDisplayingSPSErrorEvent");
    auVar4 = extraout_q0_00;
  }
  pQVar3 = this[1].vftablePtr;
  p_Var2 = (~QueryCompleteErrorShowDialog *)
           (ulong)(*(byte *)&pQVar3[5].~QueryCompleteErrorShowDialog >> 1);
  if ((*(byte *)&pQVar3[5].~QueryCompleteErrorShowDialog & 1) != 0) {
    p_Var2 = pQVar3[5].~QueryCompleteErrorShowDialog;
  }
                    /* try { // try from 003d675c to 003d6773 has its CatchHandler @ 003d67a8 */
  if ((p_Var2 == (~QueryCompleteErrorShowDialog *)0xe) &&
     (uVar1 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pQVar3[5].~QueryCompleteErrorShowDialog,0,0xffffffffffffffff,
                      "restartHeadset",0xe,param_3._8_8_,param_4,param_5), auVar4 = extraout_q0_01,
     uVar1 == 0)) {
    auVar4 = (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x270))();
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &this[1].vftablePtr[5].~QueryCompleteErrorShowDialog,"");
  return;
}


// ==== 003e24c4  OVR::Guardian::TrackingLostStateMachine::vfunction3  size=4732

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::TrackingLostStateMachine::vfunction3
          (TrackingLostStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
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
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  __shared_weak_count_vftable *p_Var64;
  __shared_weak_count_vftable *p_Var65;
  __shared_weak_count *p_Var66;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  long lVar67;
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
  undefined8 extraout_x1_50;
  undefined8 extraout_x1_51;
  undefined8 extraout_x1_52;
  undefined8 extraout_x1_53;
  undefined8 extraout_x1_54;
  undefined8 extraout_x1_55;
  undefined8 extraout_x1_56;
  undefined8 extraout_x1_57;
  undefined8 extraout_x1_58;
  undefined8 extraout_x1_59;
  __shared_weak_count **pp_Var68;
  __shared_weak_count **pp_Var69;
  __shared_weak_count *p_Var70;
  __shared_weak_count *p_Var71;
  __shared_weak_count *p_Var72;
  __shared_weak_count *p_Var73;
  __shared_weak_count *p_Var74;
  __shared_weak_count *p_Var75;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_14;
  undefined8 extraout_d0_15;
  undefined8 extraout_d0_16;
  undefined8 extraout_d0_17;
  undefined8 extraout_d0_18;
  undefined8 extraout_d0_19;
  undefined8 extraout_d0_20;
  undefined8 extraout_d0_21;
  undefined8 extraout_d0_22;
  undefined8 extraout_d0_23;
  undefined8 extraout_d0_24;
  undefined8 extraout_d0_25;
  undefined8 extraout_d0_26;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  __shared_weak_count *local_390;
  __shared_weak_count *local_388;
  __shared_weak_count *local_380;
  __shared_weak_count *local_378;
  __shared_weak_count *local_370;
  __shared_weak_count *local_368;
  __shared_weak_count *local_360;
  __shared_weak_count *local_358;
  __shared_weak_count *local_350;
  __shared_weak_count *local_348;
  __shared_weak_count *local_340;
  __shared_weak_count *local_338;
  __shared_weak_count *local_330;
  __shared_weak_count *local_328;
  __shared_weak_count *local_320;
  __shared_weak_count *local_318;
  __shared_weak_count *local_310;
  __shared_weak_count *local_308;
  __shared_weak_count *local_300;
  __shared_weak_count *local_2f8;
  __shared_weak_count *local_2f0;
  __shared_weak_count *local_2e8;
  __shared_weak_count *local_2e0;
  __shared_weak_count *local_2d8;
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
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  this_00 = (__shared_weak_count *)
            operator_new(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,param_1._0_8_,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::Valid,std::__ndk1::allocator<OVR::Guardian::Valid>>::
        vftable;
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  p_Var70 = this_00 + 3;
  p_Var70->vftablePtr = (__shared_weak_count_vftable *)&Valid::vftable;
  p_Var65 = _UNK_0020f118;
  p_Var64 = _DAT_0020f110;
  auVar59._8_8_ = _UNK_0020f118;
  auVar59._0_8_ = _DAT_0020f110;
  this_00[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[8].vftablePtr = p_Var65;
  this_00[7].vftablePtr = p_Var64;
                    /* try { // try from 003e2544 to 003e254f has its CatchHandler @ 003e3e3c */
  this_01 = (__shared_weak_count *)
            operator_new(auVar59,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar60._8_8_ = p_Var65;
  auVar60._0_8_ = p_Var64;
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::LostTransition,std::__ndk1::allocator<OVR::Guardian::LostTransition>>
        ::vftable;
  p_Var71 = this_01 + 3;
  p_Var71->vftablePtr = (__shared_weak_count_vftable *)&LostTransition::vftable;
  this_01[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[8].vftablePtr = p_Var65;
  this_01[7].vftablePtr = p_Var64;
                    /* try { // try from 003e2590 to 003e259b has its CatchHandler @ 003e3e34 */
  this_02 = (__shared_weak_count *)
            operator_new(auVar60,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar61._8_8_ = p_Var65;
  auVar61._0_8_ = p_Var64;
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::Lost,std::__ndk1::allocator<OVR::Guardian::Lost>>::
        vftable;
  p_Var73 = this_02 + 3;
  p_Var73->vftablePtr = (__shared_weak_count_vftable *)&Lost::vftable;
  this_02[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[8].vftablePtr = p_Var65;
  this_02[7].vftablePtr = p_Var64;
                    /* try { // try from 003e25dc to 003e25e3 has its CatchHandler @ 003e3e2c */
  this_03 = (__shared_weak_count *)
            operator_new(auVar61,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,extraout_x1_01,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar62._8_8_ = p_Var65;
  auVar62._0_8_ = p_Var64;
  this_03[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::TooDark,std::__ndk1::allocator<OVR::Guardian::TooDark>>
        ::vftable;
  p_Var72 = this_03 + 3;
  p_Var72->vftablePtr = (__shared_weak_count_vftable *)&TooDark::vftable;
  this_03[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[8].vftablePtr = p_Var65;
  this_03[7].vftablePtr = p_Var64;
                    /* try { // try from 003e2624 to 003e262b has its CatchHandler @ 003e3e24 */
  this_04 = (__shared_weak_count *)
            operator_new(auVar62,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,extraout_x1_02,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  auVar63._8_8_ = p_Var65;
  auVar63._0_8_ = p_Var64;
  this_04[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::TooBright,std::__ndk1::allocator<OVR::Guardian::TooBright>>
        ::vftable;
  p_Var75 = this_04 + 3;
  p_Var75->vftablePtr = (__shared_weak_count_vftable *)&TooBright::vftable;
  this_04[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[8].vftablePtr = p_Var65;
  this_04[7].vftablePtr = p_Var64;
                    /* try { // try from 003e266c to 003e2673 has its CatchHandler @ 003e3e1c */
  this_05 = (__shared_weak_count *)
            operator_new(auVar63,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,extraout_x1_03,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_05[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::BadTexture,std::__ndk1::allocator<OVR::Guardian::BadTexture>>
        ::vftable;
  this_05[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  p_Var74 = this_05 + 3;
  p_Var74->vftablePtr = (__shared_weak_count_vftable *)&BadTexture::vftable;
  this_05[5].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[6].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[8].vftablePtr = p_Var65;
  this_05[7].vftablePtr = p_Var64;
  local_80 = p_Var70;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e26cc to 003e26d7 has its CatchHandler @ 003e3ce8 */
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  auVar31._8_8_ = in_register_00005048;
  auVar31._0_8_ = in_d2;
  src_StateMachine__003de438
            (auVar3,in_d1,auVar31,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_80,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_04,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_90 = p_Var73;
  local_88 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003e2718 to 003e2723 has its CatchHandler @ 003e3ce0 */
  auVar4._8_8_ = extraout_var_00;
  auVar4._0_8_ = extraout_d0_00;
  auVar32._8_8_ = in_register_00005048;
  auVar32._0_8_ = in_d2;
  src_StateMachine__003de438
            (auVar4,in_d1,auVar32,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_90,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_05,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_a0 = p_Var72;
  local_98 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003e2764 to 003e276f has its CatchHandler @ 003e3cd8 */
  auVar5._8_8_ = extraout_var_01;
  auVar5._0_8_ = extraout_d0_01;
  auVar33._8_8_ = in_register_00005048;
  auVar33._0_8_ = in_d2;
  src_StateMachine__003de438
            (auVar5,in_d1,auVar33,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_a0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_98 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_06,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_b0 = p_Var75;
  local_a8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003e27b0 to 003e27bb has its CatchHandler @ 003e3cd0 */
  auVar6._8_8_ = extraout_var_02;
  auVar6._0_8_ = extraout_d0_02;
  auVar34._8_8_ = in_register_00005048;
  auVar34._0_8_ = in_d2;
  src_StateMachine__003de438
            (auVar6,in_d1,auVar34,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_b0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_07,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_c0 = p_Var74;
  local_b8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003e27fc to 003e2807 has its CatchHandler @ 003e3cc8 */
  auVar7._8_8_ = extraout_var_03;
  auVar7._0_8_ = extraout_d0_03;
  auVar35._8_8_ = in_register_00005048;
  auVar35._0_8_ = in_d2;
  src_StateMachine__003de438
            (auVar7,in_d1,auVar35,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_c0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_08,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_d0 = p_Var71;
  local_c8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003e2850 to 003e285b has its CatchHandler @ 003e3cc0 */
  auVar8._8_8_ = extraout_var_04;
  auVar8._0_8_ = extraout_d0_04;
  auVar36._8_8_ = in_register_00005048;
  auVar36._0_8_ = in_d2;
  src_StateMachine__003de438
            (auVar8,in_d1,auVar36,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_d0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_09,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_e0 = p_Var70;
  local_d8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_f0 = p_Var71;
  local_e8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003e28bc to 003e28d3 has its CatchHandler @ 003e3c80 */
  pp_Var68 = &local_e0;
  pp_Var69 = &local_f0;
  auVar9._8_8_ = extraout_var_05;
  auVar9._0_8_ = extraout_d0_05;
  auVar37._8_8_ = in_register_00005048;
  auVar37._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar9,in_d1,auVar37,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21b6dc,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_10,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_11,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_100 = p_Var71;
  local_f8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_110 = p_Var73;
  local_108 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003e295c to 003e2973 has its CatchHandler @ 003e3c40 */
  pp_Var68 = &local_100;
  pp_Var69 = &local_110;
  auVar10._8_8_ = extraout_var_06;
  auVar10._0_8_ = extraout_d0_06;
  auVar38._8_8_ = in_register_00005048;
  auVar38._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar10,in_d1,auVar38,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x213b1f,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_12,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_13,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_120 = p_Var72;
  local_118 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_130 = p_Var73;
  local_128 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003e29f4 to 003e2a0b has its CatchHandler @ 003e3c00 */
  pp_Var68 = &local_120;
  pp_Var69 = &local_130;
  auVar11._8_8_ = extraout_var_07;
  auVar11._0_8_ = extraout_d0_07;
  auVar39._8_8_ = in_register_00005048;
  auVar39._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar11,in_d1,auVar39,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x213b1f,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_14,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_15,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_140 = p_Var75;
  local_138 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_150 = p_Var73;
  local_148 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003e2a8c to 003e2aa3 has its CatchHandler @ 003e3bc0 */
  pp_Var68 = &local_140;
  pp_Var69 = &local_150;
  auVar12._8_8_ = extraout_var_08;
  auVar12._0_8_ = extraout_d0_08;
  auVar40._8_8_ = in_register_00005048;
  auVar40._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar12,in_d1,auVar40,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x213b1f,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_16,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_17,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_160 = p_Var74;
  local_158 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_170 = p_Var73;
  local_168 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003e2b28 to 003e2b3f has its CatchHandler @ 003e3b80 */
  pp_Var69 = &local_160;
  pp_Var68 = &local_170;
  auVar13._8_8_ = extraout_var_09;
  auVar13._0_8_ = extraout_d0_09;
  auVar41._8_8_ = in_register_00005048;
  auVar41._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar13,in_d1,auVar41,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x213b1f,
             (ulong *)pp_Var69,(long *)pp_Var68,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_18,pp_Var69,pp_Var68,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_19,pp_Var69,pp_Var68,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_180 = p_Var71;
  local_178 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_190 = p_Var72;
  local_188 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003e2bd0 to 003e2be7 has its CatchHandler @ 003e3b40 */
  pp_Var68 = &local_180;
  pp_Var69 = &local_190;
  auVar14._8_8_ = extraout_var_10;
  auVar14._0_8_ = extraout_d0_10;
  auVar42._8_8_ = in_register_00005048;
  auVar42._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar14,in_d1,auVar42,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21d58d,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_188 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_20,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_21,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_1a0 = p_Var73;
  local_198 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_1b0 = p_Var72;
  local_1a8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003e2c70 to 003e2c87 has its CatchHandler @ 003e3b00 */
  pp_Var68 = &local_1a0;
  pp_Var69 = &local_1b0;
  auVar15._8_8_ = extraout_var_11;
  auVar15._0_8_ = extraout_d0_11;
  auVar43._8_8_ = in_register_00005048;
  auVar43._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar15,in_d1,auVar43,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21d58d,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_22,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_23,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_1c0 = p_Var75;
  local_1b8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_1d0 = p_Var72;
  local_1c8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003e2d10 to 003e2d27 has its CatchHandler @ 003e3ac0 */
  pp_Var68 = &local_1c0;
  pp_Var69 = &local_1d0;
  auVar16._8_8_ = extraout_var_12;
  auVar16._0_8_ = extraout_d0_12;
  auVar44._8_8_ = in_register_00005048;
  auVar44._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar16,in_d1,auVar44,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21d58d,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_24,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_25,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_1e0 = p_Var74;
  local_1d8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_1f0 = p_Var72;
  local_1e8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003e2db0 to 003e2dc7 has its CatchHandler @ 003e3a80 */
  pp_Var68 = &local_1e0;
  pp_Var69 = &local_1f0;
  auVar17._8_8_ = extraout_var_13;
  auVar17._0_8_ = extraout_d0_13;
  auVar45._8_8_ = in_register_00005048;
  auVar45._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar17,in_d1,auVar45,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21d58d,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_1e8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_26,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_1d8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_27,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_200 = p_Var71;
  local_1f8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_210 = p_Var75;
  local_208 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003e2e54 to 003e2e6b has its CatchHandler @ 003e3a40 */
  pp_Var68 = &local_200;
  pp_Var69 = &local_210;
  auVar18._8_8_ = extraout_var_14;
  auVar18._0_8_ = extraout_d0_14;
  auVar46._8_8_ = in_register_00005048;
  auVar46._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar18,in_d1,auVar46,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2158e8,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_208 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_28,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_1f8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_29,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_220 = p_Var73;
  local_218 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_230 = p_Var75;
  local_228 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003e2eec to 003e2f03 has its CatchHandler @ 003e3a00 */
  pp_Var68 = &local_220;
  pp_Var69 = &local_230;
  auVar19._8_8_ = extraout_var_15;
  auVar19._0_8_ = extraout_d0_15;
  auVar47._8_8_ = in_register_00005048;
  auVar47._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar19,in_d1,auVar47,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2158e8,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_30,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_218 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_31,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_240 = p_Var72;
  local_238 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_250 = p_Var75;
  local_248 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003e2f84 to 003e2f9b has its CatchHandler @ 003e39c0 */
  pp_Var68 = &local_240;
  pp_Var69 = &local_250;
  auVar20._8_8_ = extraout_var_16;
  auVar20._0_8_ = extraout_d0_16;
  auVar48._8_8_ = in_register_00005048;
  auVar48._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar20,in_d1,auVar48,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2158e8,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_248 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_32,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_33,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_260 = p_Var74;
  local_258 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_270 = p_Var75;
  local_268 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003e301c to 003e3033 has its CatchHandler @ 003e3980 */
  pp_Var68 = &local_260;
  pp_Var69 = &local_270;
  auVar21._8_8_ = extraout_var_17;
  auVar21._0_8_ = extraout_d0_17;
  auVar49._8_8_ = in_register_00005048;
  auVar49._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar21,in_d1,auVar49,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2158e8,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_268 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_34,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_258 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_35,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_280 = p_Var71;
  local_278 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_290 = p_Var74;
  local_288 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003e30bc to 003e30d3 has its CatchHandler @ 003e3940 */
  pp_Var68 = &local_280;
  pp_Var69 = &local_290;
  auVar22._8_8_ = extraout_var_18;
  auVar22._0_8_ = extraout_d0_18;
  auVar50._8_8_ = in_register_00005048;
  auVar50._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar22,in_d1,auVar50,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x220cdf,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_288 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_36,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_278 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_37,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_2a0 = p_Var73;
  local_298 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_2b0 = p_Var74;
  local_2a8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003e3154 to 003e316b has its CatchHandler @ 003e3900 */
  pp_Var68 = &local_2a0;
  pp_Var69 = &local_2b0;
  auVar23._8_8_ = extraout_var_19;
  auVar23._0_8_ = extraout_d0_19;
  auVar51._8_8_ = in_register_00005048;
  auVar51._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar23,in_d1,auVar51,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x220cdf,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_2a8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_38,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_298 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_39,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_2c0 = p_Var72;
  local_2b8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_2d0 = p_Var74;
  local_2c8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003e31ec to 003e3203 has its CatchHandler @ 003e38c0 */
  pp_Var68 = &local_2c0;
  pp_Var69 = &local_2d0;
  auVar24._8_8_ = extraout_var_20;
  auVar24._0_8_ = extraout_d0_20;
  auVar52._8_8_ = in_register_00005048;
  auVar52._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar24,in_d1,auVar52,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x220cdf,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_2c8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_40,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_2b8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_41,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_2e0 = p_Var75;
  local_2d8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_2f0 = p_Var74;
  local_2e8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003e3284 to 003e329b has its CatchHandler @ 003e3880 */
  pp_Var68 = &local_2e0;
  pp_Var69 = &local_2f0;
  auVar25._8_8_ = extraout_var_21;
  auVar25._0_8_ = extraout_d0_21;
  auVar53._8_8_ = in_register_00005048;
  auVar53._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar25,in_d1,auVar53,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x220cdf,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_2e8;
  if ((local_2e8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_2e8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_42,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_2d8;
  if ((local_2d8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_2d8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_43,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_300 = p_Var73;
  local_2f8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_310 = p_Var70;
  local_308 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e3324 to 003e333b has its CatchHandler @ 003e3840 */
  pp_Var68 = &local_300;
  pp_Var69 = &local_310;
  auVar26._8_8_ = extraout_var_22;
  auVar26._0_8_ = extraout_d0_22;
  auVar54._8_8_ = in_register_00005048;
  auVar54._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar26,in_d1,auVar54,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222b8e,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_308;
  if ((local_308 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_308 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_44,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_2f8;
  if ((local_2f8 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_2f8 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_45,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_320 = p_Var72;
  local_318 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_330 = p_Var70;
  local_328 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e33c0 to 003e33d7 has its CatchHandler @ 003e3800 */
  pp_Var68 = &local_320;
  pp_Var69 = &local_330;
  auVar27._8_8_ = extraout_var_23;
  auVar27._0_8_ = extraout_d0_23;
  auVar55._8_8_ = in_register_00005048;
  auVar55._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar27,in_d1,auVar55,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222b8e,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_328;
  if ((local_328 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_328 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_46,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_318;
  if ((local_318 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_318 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_47,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_340 = p_Var75;
  local_338 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_350 = p_Var70;
  local_348 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e345c to 003e3473 has its CatchHandler @ 003e37c0 */
  pp_Var68 = &local_340;
  pp_Var69 = &local_350;
  auVar28._8_8_ = extraout_var_24;
  auVar28._0_8_ = extraout_d0_24;
  auVar56._8_8_ = in_register_00005048;
  auVar56._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar28,in_d1,auVar56,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222b8e,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_348;
  if ((local_348 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_348 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_48,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_338;
  if ((local_338 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_338 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_49,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_360 = p_Var74;
  local_358 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_370 = p_Var70;
  local_368 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e34f8 to 003e350f has its CatchHandler @ 003e3780 */
  pp_Var68 = &local_360;
  pp_Var69 = &local_370;
  auVar29._8_8_ = extraout_var_25;
  auVar29._0_8_ = extraout_d0_25;
  auVar57._8_8_ = in_register_00005048;
  auVar57._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar29,in_d1,auVar57,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222b8e,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_368;
  if ((local_368 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_368 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_50,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_358;
  if ((local_358 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_358 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_51,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  local_380 = p_Var71;
  local_378 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_390 = p_Var70;
  local_388 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e359c to 003e35b3 has its CatchHandler @ 003e3740 */
  pp_Var68 = &local_380;
  pp_Var69 = &local_390;
  auVar30._8_8_ = extraout_var_26;
  auVar30._0_8_ = extraout_d0_26;
  auVar58._8_8_ = in_register_00005048;
  auVar58._0_8_ = in_d2;
  src_StateMachine__003defec
            (auVar30,in_d1,auVar58,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222b8e,
             (ulong *)pp_Var68,(long *)pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var66 = local_388;
  if ((local_388 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_388 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_52,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  p_Var66 = local_378;
  if ((local_378 != (__shared_weak_count *)0x0) &&
     (lVar67 = FUN_005061a0(-1,(long *)(local_378 + 1)), lVar67 == 0)) {
    (*p_Var66->vftablePtr->__cxa_pure_virtual)
              (p_Var66,extraout_x1_53,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var66);
  }
  lVar67 = FUN_005061a0(-1,(long *)(this_05 + 1));
  if (lVar67 == 0) {
    (*this_05->vftablePtr->__cxa_pure_virtual)
              (this_05,extraout_x1_54,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar67 = FUN_005061a0(-1,(long *)(this_04 + 1));
  if (lVar67 == 0) {
    (*this_04->vftablePtr->__cxa_pure_virtual)
              (this_04,extraout_x1_55,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar67 = FUN_005061a0(-1,(long *)(this_03 + 1));
  if (lVar67 == 0) {
    (*this_03->vftablePtr->__cxa_pure_virtual)
              (this_03,extraout_x1_56,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar67 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar67 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_57,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar67 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar67 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_58,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar67 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar67 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_59,pp_Var68,pp_Var69,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e3fa4  OVR::Guardian::Valid::vfunction3  size=64

void __thiscall
OVR::Guardian::Valid::vfunction3
          (Valid *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  uint uVar1;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003e3e44((long)this[1].vftablePtr);
  if ((uVar1 & 1) != 0) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "lostTransition");
    return;
  }
  return;
}


// ==== 003e4044  OVR::Guardian::LostTransition::vfunction3  size=76

void __thiscall
OVR::Guardian::LostTransition::vfunction3
          (LostTransition *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar2 = FUN_003e3e44((long)this[1].vftablePtr);
  if ((uVar2 & 1) != 0) {
    auVar1._8_8_ = in_register_00005028;
    auVar1._0_8_ = in_d1;
    FUN_003e409c(extraout_q0,auVar1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,"lostTransition")
    ;
    return;
  }
  src_StateMachine__003dec5c
            (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "valid");
  return;
}


// ==== 003e409c  FUN_003e409c  size=384

void FUN_003e409c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,char *param_10)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  char *pcVar7;
  long lVar8;
  double dVar9;
  undefined1 auVar10 [16];
  double dVar11;
  
  lVar8 = *(long *)(param_9 + 8);
  uVar4 = FUN_003e3e44(lVar8);
  plVar6 = *(long **)(lVar8 + 0xe8);
  uVar5 = (**(code **)(*plVar6 + 0x1d8))(plVar6);
  pcVar7 = "valid";
  if ((uVar4 & 1) == 0) {
    bVar3 = true;
  }
  else {
    pcVar7 = "tooDark";
    if (((((uVar5 >> 1 & 1) == 0) && (pcVar7 = "tooBright", (uVar5 >> 2 & 1) == 0)) &&
        (pcVar7 = "badTexture", (uVar5 >> 3 & 1) == 0)) && (pcVar7 = "lost", (uVar5 & 1) == 0)) {
      return;
    }
    bVar3 = false;
  }
  if (pcVar7 != param_10) {
    plVar6 = *(long **)(param_9 + 8);
    dVar11 = (double)plVar6[0x24];
    dVar9 = dVar11 - *(double *)(param_9 + 0x10);
    auVar10._8_8_ = 0;
    auVar10._0_8_ = dVar9;
    *(double *)(param_9 + 0x18) = dVar9;
    if (param_10 == "lostTransition") {
      dVar11 = *(double *)(param_9 + 0x20);
      bVar1 = dVar11 < dVar9;
    }
    else {
      bVar1 = false;
    }
    if (((param_10 == "badTexture") || (param_10 == "tooBright")) ||
       ((param_10 == "lost" || (param_10 == "tooDark")))) {
      dVar11 = *(double *)(param_9 + 0x28);
      bVar2 = dVar11 < dVar9;
    }
    else {
      bVar2 = false;
    }
    if (bVar3 || (bVar1 || bVar2)) {
      if (bVar1) {
        auVar10 = (**(code **)(*(long *)plVar6[0x21] + 0x250))();
        plVar6 = *(long **)(param_9 + 8);
      }
      src_StateMachine__003dec5c
                (auVar10,dVar11,param_3,param_4,param_5,param_6,param_7,param_8,plVar6,pcVar7);
      return;
    }
  }
  return;
}


// ==== 003e425c  OVR::Guardian::Lost::vfunction3  size=84

void __thiscall
OVR::Guardian::Lost::vfunction3
          (Lost *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  int iVar1;
  vfunction3 *pvVar2;
  undefined1 auVar3 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  iVar1 = FUN_003e3ee4((long)this[1].vftablePtr,0x11);
  pvVar2 = this[1].vftablePtr[5].vfunction3;
  auVar3 = (**(code **)(*(long *)pvVar2 + 0x60))(pvVar2,iVar1,0xd);
  FUN_003e409c(auVar3,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,"lost");
  return;
}


// ==== 003e42fc  OVR::Guardian::TooDark::vfunction3  size=84

void __thiscall
OVR::Guardian::TooDark::vfunction3
          (TooDark *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  int iVar1;
  vfunction3 *pvVar2;
  undefined1 auVar3 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  iVar1 = FUN_003e3ee4((long)this[1].vftablePtr,0x13);
  pvVar2 = this[1].vftablePtr[5].vfunction3;
  auVar3 = (**(code **)(*(long *)pvVar2 + 0x60))(pvVar2,iVar1,0xd);
  FUN_003e409c(auVar3,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,"tooDark");
  return;
}


// ==== 003e439c  OVR::Guardian::TooBright::vfunction3  size=84

void __thiscall
OVR::Guardian::TooBright::vfunction3
          (TooBright *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  int iVar1;
  vfunction3 *pvVar2;
  undefined1 auVar3 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  iVar1 = FUN_003e3ee4((long)this[1].vftablePtr,0x12);
  pvVar2 = this[1].vftablePtr[5].vfunction3;
  auVar3 = (**(code **)(*(long *)pvVar2 + 0x60))(pvVar2,iVar1,0xd);
  FUN_003e409c(auVar3,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,"tooBright");
  return;
}


// ==== 003e443c  OVR::Guardian::BadTexture::vfunction3  size=84

void __thiscall
OVR::Guardian::BadTexture::vfunction3
          (BadTexture *this,undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  int iVar1;
  vfunction3 *pvVar2;
  undefined1 auVar3 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  iVar1 = FUN_003e3ee4((long)this[1].vftablePtr,0x14);
  pvVar2 = this[1].vftablePtr[5].vfunction3;
  auVar3 = (**(code **)(*(long *)pvVar2 + 0x60))(pvVar2,iVar1,0xd);
  FUN_003e409c(auVar3,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,"badTexture");
  return;
}


// ==== 002e9c68  FUN_002e9c68  size=976

undefined1  [16]
FUN_002e9c68(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined4 param_4,
            long param_5,long param_6,long *param_7,float *param_8,byte *param_9)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  __shared_weak_count *this;
  float fVar11;
  float fVar12;
  bool bVar13;
  uint uVar14;
  uint uVar15;
  long lVar16;
  ulong uVar17;
  long *plVar18;
  undefined8 extraout_x1;
  float *pfVar19;
  byte *pbVar20;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar21;
  int iVar22;
  float fVar23;
  undefined4 extraout_s0;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined4 uVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 local_140;
  float fStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  int local_c0;
  float afStack_bc [2];
  float local_b4;
  long local_b0;
  
  fVar31 = param_2._0_4_;
  uVar24 = param_2._4_4_;
  uVar25 = param_2._8_8_;
  lVar7 = tpidr_el0;
  local_b0 = *(long *)(lVar7 + 0x28);
  plVar18 = param_7;
  pfVar19 = param_8;
  pbVar20 = param_9;
  uVar14 = ATrace_isEnabled(param_1._0_4_);
  if ((uVar14 & 1) != 0) {
    ATrace_beginSection("GuardianBoundaryChecking::CalculateAllDeviceTriggerDistance");
  }
                    /* try { // try from 002e9ce0 to 002e9ce7 has its CatchHandler @ 002ea044 */
  (**(code **)(**(long **)(param_5 + 0x20) + 0x150))(&local_140);
  this = (__shared_weak_count *)CONCAT44(uStack_134,local_138);
  fVar28 = *(float *)(CONCAT44(fStack_13c,local_140) + 0x34);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar16 = FUN_005061a0(-1,(long *)(this + 1)), lVar16 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1,plVar18,pfVar19,pbVar20,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  fVar11 = DAT_002335f4;
  fVar30 = DAT_0023357c;
  iVar22 = 0;
  lVar16 = 0;
  lVar21 = 0x140;
  do {
                    /* try { // try from 002e9d54 to 002e9d5f has its CatchHandler @ 002ea058 */
    (**(code **)(**(long **)(param_5 + 0x10) + 0x138))(&local_140,*(long **)(param_5 + 0x10),iVar22)
    ;
    if (0 < local_c0) {
                    /* try { // try from 002e9d7c to 002e9d7f has its CatchHandler @ 002ea050 */
      uVar17 = (**(code **)(**(long **)(param_5 + 8) + 0x180))();
      pfVar19 = (float *)(param_6 + 0x10);
      if (lVar16 != 0) {
        pfVar19 = (float *)(param_6 + 0x14);
      }
      fVar33 = *pfVar19;
      if ((uVar17 & 1) == 0) {
        fVar33 = fVar11;
      }
                    /* try { // try from 002e9d9c to 002e9dc3 has its CatchHandler @ 002ea05c */
      (**(code **)(**(long **)(param_5 + 0x10) + 0x138))
                (&local_140,*(long **)(param_5 + 0x10),iVar22);
      lVar1 = param_5 + lVar16;
      fVar23 = (float)FUN_002eb1b0(param_7,afStack_bc,(undefined8 *)(lVar1 + 0x58),
                                   (undefined8 *)(lVar1 + 0x60));
      fVar35 = *(float *)(param_5 + lVar21);
      fVar34 = ((float *)(param_5 + lVar21))[1];
      fVar31 = *(float *)(lVar1 + 0x58);
      fVar32 = *(float *)(lVar1 + 0x5c);
                    /* try { // try from 002e9de0 to 002e9deb has its CatchHandler @ 002ea054 */
      (**(code **)(**(long **)(param_5 + 0x10) + 0x138))
                (&local_140,*(long **)(param_5 + 0x10),iVar22);
      fVar12 = local_b4;
      fVar32 = fVar32 - fVar34;
      fVar31 = fVar31 - fVar35;
      fVar32 = SQRT(fVar31 + fVar31 * fVar32 * fVar32);
      lVar2 = param_5 + lVar16;
      fVar31 = fVar23;
      if (fVar32 <= fVar23) {
        fVar31 = fVar32;
      }
      *(float *)(lVar2 + 0x50) = fVar23;
      *(float *)(lVar2 + 0x54) = fVar31;
      param_3 = *(undefined8 *)(lVar2 + 0x5c);
      fVar31 = *(float *)(lVar2 + 100);
      uVar24 = 0;
      uVar25 = 0;
      *(undefined4 *)(lVar2 + 0x80) = 0;
      *(undefined8 *)(lVar2 + 0x78) = param_3;
      *(undefined4 *)(lVar2 + 0x70) = *(undefined4 *)(lVar1 + 0x58);
      *(float *)(lVar2 + 0x74) = fVar28;
      *(float *)(lVar2 + 0x84) = fVar31;
      *(float *)(lVar2 + 0x88) = fVar23;
                    /* try { // try from 002e9e3c to 002e9e3f has its CatchHandler @ 002ea04c */
      uVar15 = (**(code **)(**(long **)(param_5 + 8) + 0xa8))();
      if ((lVar16 == 0) || (((uVar15 ^ 1) & 1) != 0)) {
        if (fVar33 <= *(float *)(lVar2 + 0x54)) {
          param_3 = 0;
          fVar31 = fVar30 - fVar12;
          if (fVar30 - fVar12 <= 0.0) {
            fVar31 = 0.0;
          }
          uVar25 = 0;
          uVar24 = 0;
          bVar13 = *(float *)(lVar2 + 0x50) < fVar31;
        }
        else {
          bVar13 = true;
        }
      }
      else {
        bVar13 = false;
      }
      *(bool *)(param_5 + lVar16 + 0x8c) = bVar13;
    }
    uVar27 = (undefined4)param_3;
    lVar16 = lVar16 + 0x40;
    iVar22 = iVar22 + 1;
    lVar21 = lVar21 + 0x20;
  } while (lVar16 != 0xc0);
  fVar30 = *(float *)(param_5 + 0x50);
                    /* try { // try from 002e9eb4 to 002e9ec3 has its CatchHandler @ 002ea040 */
  bVar13 = FUN_002eb400(fVar28,param_5,param_8 + 4,(float *)(param_5 + 0x120),param_5 + 0x50);
  if (DAT_00233564 < fVar30) {
    fVar30 = DAT_00233564;
  }
  uVar17 = (ulong)(uint)fVar30;
  fVar28 = DAT_00233564;
  if (bVar13) {
    fVar28 = -*(float *)(param_5 + 0x120);
    uVar17 = (ulong)(uint)fVar30;
    if (fVar28 <= fVar30) {
      uVar17 = (ulong)(uint)fVar28;
    }
  }
  uVar29 = 0;
  local_150 = 0;
  local_148 = 0xbf800000;
                    /* try { // try from 002e9ef0 to 002e9efb has its CatchHandler @ 002ea03c */
  auVar9._4_4_ = uVar24;
  auVar9._0_4_ = fVar31;
  auVar9._8_8_ = uVar25;
  FUN_002d1ec8(ZEXT416((uint)fVar28),auVar9,uVar27,param_4,param_8,&local_150);
  *param_9 = *param_9 | *(byte *)(param_5 + 0x8c);
  fVar28 = DAT_0023354c;
  param_9[2] = param_9[2] | *(float *)(param_5 + 0x50) < DAT_0023354c;
  local_140 = extraout_s0;
  fStack_13c = fVar31;
  local_138 = uVar27;
                    /* try { // try from 002e9f40 to 002e9f5f has its CatchHandler @ 002ea048 */
  plVar18 = (long *)(**(code **)(**(long **)(param_5 + 0x38) + 0x270))();
  (**(code **)(*plVar18 + 0x60))(plVar18,*param_9,&local_140,param_5 + 0x7c,param_5 + 0x58);
  lVar16 = 0;
  bVar5 = param_9[1] | *(byte *)(param_5 + 0xcc);
  param_9[1] = bVar5;
  bVar6 = param_9[3] | *(float *)(param_5 + 0x90) < fVar28;
  param_9[3] = bVar6;
  param_9[1] = *(byte *)(param_5 + 0x10c) | bVar5;
  param_9[3] = bVar6 | *(float *)(param_5 + 0xd0) < fVar28;
  lVar21 = 0xc510;
  do {
    puVar3 = (undefined8 *)(param_5 + 0x70 + lVar16);
    uVar25 = *(undefined8 *)((long)puVar3 + 0xd);
    uVar26 = puVar3[1];
    uVar10 = *puVar3;
    lVar16 = lVar16 + 0x40;
    puVar4 = (undefined8 *)(*(long *)(param_5 + 0x48) + lVar21);
    lVar21 = lVar21 + 0x20;
    *(undefined8 *)((long)puVar4 + 0x15) = *(undefined8 *)((long)puVar3 + 0x15);
    *(undefined8 *)((long)puVar4 + 0xd) = uVar25;
    puVar4[1] = uVar26;
    *puVar4 = uVar10;
  } while (lVar16 != 0xc0);
  if ((uVar14 & 1) != 0) {
                    /* try { // try from 002e9fe8 to 002e9feb has its CatchHandler @ 002ea038 */
    ATrace_endSection();
  }
  if (*(long *)(lVar7 + 0x28) == local_b0) {
    auVar8._8_8_ = uVar29;
    auVar8._0_8_ = uVar17;
    return auVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ea6ec  FUN_002ea6ec  size=1524

void FUN_002ea6ec(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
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
  void *pvVar19;
  ulong uVar20;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar21;
  uint *puVar22;
  long lVar23;
  undefined8 extraout_x1;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  undefined4 extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 extraout_s0_17;
  undefined4 extraout_s0_18;
  undefined4 extraout_s0_19;
  undefined4 extraout_s0_20;
  undefined4 extraout_s0_21;
  undefined4 extraout_s0_22;
  undefined4 extraout_s0_23;
  undefined4 extraout_s0_24;
  undefined4 extraout_s0_25;
  undefined4 extraout_s0_26;
  undefined4 extraout_s0_27;
  undefined4 extraout_s0_28;
  undefined4 extraout_s0_29;
  undefined4 extraout_s0_30;
  undefined4 extraout_s0_31;
  undefined4 extraout_s0_32;
  undefined4 extraout_s0_33;
  undefined4 extraout_s0_34;
  undefined4 extraout_s0_35;
  undefined4 extraout_s0_36;
  undefined4 extraout_s0_37;
  undefined4 extraout_s0_38;
  undefined4 extraout_s0_39;
  undefined4 uVar24;
  undefined4 extraout_s0_40;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 extraout_var_11;
  undefined4 extraout_var_12;
  undefined4 extraout_var_13;
  undefined4 extraout_var_14;
  undefined4 extraout_var_15;
  undefined4 extraout_var_16;
  undefined4 extraout_var_17;
  undefined4 extraout_var_18;
  undefined4 extraout_var_19;
  undefined4 extraout_var_20;
  undefined4 extraout_var_21;
  undefined4 extraout_var_22;
  undefined4 extraout_var_23;
  undefined4 extraout_var_24;
  undefined4 extraout_var_25;
  undefined4 extraout_var_26;
  undefined4 extraout_var_27;
  undefined4 extraout_var_28;
  undefined4 extraout_var_29;
  undefined4 extraout_var_30;
  undefined4 extraout_var_31;
  undefined4 extraout_var_32;
  undefined4 extraout_var_33;
  undefined4 extraout_var_34;
  undefined4 extraout_var_35;
  undefined4 extraout_var_36;
  undefined4 extraout_var_37;
  undefined4 extraout_var_38;
  undefined4 extraout_var_39;
  undefined4 uVar25;
  undefined4 extraout_var_40;
  undefined8 extraout_var_41;
  undefined8 extraout_var_42;
  undefined8 extraout_var_43;
  undefined8 extraout_var_44;
  undefined8 extraout_var_45;
  undefined8 extraout_var_46;
  undefined8 extraout_var_47;
  undefined8 extraout_var_48;
  undefined8 extraout_var_49;
  undefined8 extraout_var_50;
  undefined8 extraout_var_51;
  undefined8 extraout_var_52;
  undefined8 extraout_var_53;
  undefined8 extraout_var_54;
  undefined8 extraout_var_55;
  undefined8 extraout_var_56;
  undefined8 extraout_var_57;
  undefined8 extraout_var_58;
  undefined8 extraout_var_59;
  undefined8 extraout_var_60;
  undefined8 extraout_var_61;
  undefined8 extraout_var_62;
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 extraout_var_65;
  undefined8 extraout_var_66;
  undefined8 extraout_var_67;
  undefined8 extraout_var_68;
  undefined8 extraout_var_69;
  undefined8 extraout_var_70;
  undefined8 extraout_var_71;
  undefined8 extraout_var_72;
  undefined8 extraout_var_73;
  undefined8 extraout_var_74;
  undefined8 extraout_var_75;
  undefined8 extraout_var_76;
  undefined8 extraout_var_77;
  undefined8 extraout_var_78;
  undefined8 extraout_var_79;
  undefined8 extraout_var_80;
  undefined8 extraout_var_81;
  undefined8 uVar26;
  undefined8 extraout_var_82;
  undefined8 uVar27;
  undefined8 uVar28;
  byte local_138 [16];
  void *local_128;
  byte local_120 [8];
  ulong local_118;
  void *local_110;
  byte local_108 [8];
  ulong local_100;
  void *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  void *local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8;
  undefined7 uStack_d7;
  __shared_weak_count *local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  long local_60 [4];
  
  uVar28 = param_2._8_8_;
  uVar27 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_60[3] = *(long *)(lVar1 + 0x28);
  uVar20 = (**(code **)(**(long **)(param_9 + 0x18) + 0x58))
                     (param_1._0_4_,*(long **)(param_9 + 0x18),0);
  if ((uVar20 & 1) != 0) {
    local_60[0] = 0;
    local_60[1] = 0;
    local_60[2] = 0;
                    /* try { // try from 002ea734 to 002ea743 has its CatchHandler @ 002eae1c */
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_41;
    FUN_002ca5f0(auVar2,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)&local_d8,
                 "hmd: ",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002ea748 to 002ea753 has its CatchHandler @ 002eae04 */
    std::__ndk1::to_string
              ((ulong *)local_f0,ZEXT416(*(uint *)(param_9 + 0x88)),uVar27,param_3,param_4,param_5,
               param_6,param_7,param_8);
    uVar20 = (ulong)(local_f0[0] >> 1);
    pvVar19 = (void *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar20 = local_e8;
      pvVar19 = local_e0;
    }
                    /* try { // try from 002ea770 to 002ea777 has its CatchHandler @ 002eadec */
    auVar3._4_4_ = extraout_var_00;
    auVar3._0_4_ = extraout_s0_00;
    auVar3._8_8_ = extraout_var_42;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar3,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,&local_d8,
                         pvVar19,uVar20);
    local_b0 = *(void **)(pbVar21 + 0x10);
    uStack_b8 = *(ulong *)(pbVar21 + 8);
    local_c0 = *(ulong *)pbVar21;
    auVar2 = *(undefined1 (*) [16])pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002ea790 to 002ea7a3 has its CatchHandler @ 002eadd4 */
    FUN_002ca5f0(auVar2,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_108,
                 " meshAlpha: ",uVar20,param_12,param_13,param_14,param_15,param_16);
    uVar20 = (ulong)(local_108[0] >> 1);
    pvVar19 = (void *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar20 = local_100;
      pvVar19 = local_f8;
    }
                    /* try { // try from 002ea7c0 to 002ea7c7 has its CatchHandler @ 002eadbc */
    auVar4._4_4_ = extraout_var_01;
    auVar4._0_4_ = extraout_s0_01;
    auVar4._8_8_ = extraout_var_43;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar4,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_c0,pvVar19,uVar20);
    local_90 = *(void **)(pbVar21 + 0x10);
    uStack_98 = *(undefined8 *)(pbVar21 + 8);
    local_a0 = *(ulong *)pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002ea7e8 to 002ea7f3 has its CatchHandler @ 002eada4 */
    std::__ndk1::to_string
              ((ulong *)local_120,ZEXT416(*(uint *)(param_9 + 0x68)),uVar27,param_3,param_4,param_5,
               param_6,param_7,param_8);
    uVar20 = (ulong)(local_120[0] >> 1);
    pvVar19 = (void *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar20 = local_118;
      pvVar19 = local_110;
    }
                    /* try { // try from 002ea810 to 002ea817 has its CatchHandler @ 002ead8c */
    auVar5._4_4_ = extraout_var_02;
    auVar5._0_4_ = extraout_s0_02;
    auVar5._8_8_ = extraout_var_44;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar5,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_a0,pvVar19,uVar20);
    local_70 = *(void **)(pbVar21 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar21 + 8);
    local_80 = *(ulong *)pbVar21;
    auVar2 = *(undefined1 (*) [16])pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002ea830 to 002ea83b has its CatchHandler @ 002ead74 */
    FUN_002cfaa0(auVar2,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,local_60,&local_80,
                 uVar20,param_12,param_13,param_14,param_15,param_16);
    uVar24 = extraout_s0_03;
    uVar25 = extraout_var_03;
    uVar26 = extraout_var_45;
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
      uVar24 = extraout_s0_04;
      uVar25 = extraout_var_04;
      uVar26 = extraout_var_46;
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
      uVar24 = extraout_s0_05;
      uVar25 = extraout_var_05;
      uVar26 = extraout_var_47;
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      uVar24 = extraout_s0_06;
      uVar25 = extraout_var_06;
      uVar26 = extraout_var_48;
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
      uVar24 = extraout_s0_07;
      uVar25 = extraout_var_07;
      uVar26 = extraout_var_49;
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
      uVar24 = extraout_s0_08;
      uVar25 = extraout_var_08;
      uVar26 = extraout_var_50;
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
      uVar24 = extraout_s0_09;
      uVar25 = extraout_var_09;
      uVar26 = extraout_var_51;
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
      uVar24 = extraout_s0_10;
      uVar25 = extraout_var_10;
      uVar26 = extraout_var_52;
    }
                    /* try { // try from 002ea8ac to 002ea8bb has its CatchHandler @ 002ead70 */
    auVar6._4_4_ = uVar25;
    auVar6._0_4_ = uVar24;
    auVar6._8_8_ = uVar26;
    FUN_002ca5f0(auVar6,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)&local_d8,
                 "left ctrl: ",uVar20,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002ea8c0 to 002ea8cb has its CatchHandler @ 002ead6c */
    std::__ndk1::to_string
              ((ulong *)local_f0,ZEXT416(*(uint *)(param_9 + 200)),uVar27,param_3,param_4,param_5,
               param_6,param_7,param_8);
    uVar20 = (ulong)(local_f0[0] >> 1);
    pvVar19 = (void *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar20 = local_e8;
      pvVar19 = local_e0;
    }
                    /* try { // try from 002ea8e8 to 002ea8ef has its CatchHandler @ 002ead68 */
    auVar7._4_4_ = extraout_var_11;
    auVar7._0_4_ = extraout_s0_11;
    auVar7._8_8_ = extraout_var_53;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar7,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,&local_d8,
                         pvVar19,uVar20);
    local_b0 = *(void **)(pbVar21 + 0x10);
    uStack_b8 = *(ulong *)(pbVar21 + 8);
    local_c0 = *(ulong *)pbVar21;
    auVar2 = *(undefined1 (*) [16])pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002ea908 to 002ea91b has its CatchHandler @ 002ead64 */
    FUN_002ca5f0(auVar2,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_108,
                 " meshAlpha: ",uVar20,param_12,param_13,param_14,param_15,param_16);
    uVar20 = (ulong)(local_108[0] >> 1);
    pvVar19 = (void *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar20 = local_100;
      pvVar19 = local_f8;
    }
                    /* try { // try from 002ea938 to 002ea93f has its CatchHandler @ 002ead60 */
    auVar8._4_4_ = extraout_var_12;
    auVar8._0_4_ = extraout_s0_12;
    auVar8._8_8_ = extraout_var_54;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar8,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_c0,pvVar19,uVar20);
    local_90 = *(void **)(pbVar21 + 0x10);
    uStack_98 = *(undefined8 *)(pbVar21 + 8);
    local_a0 = *(ulong *)pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002ea95c to 002ea967 has its CatchHandler @ 002ead5c */
    std::__ndk1::to_string
              ((ulong *)local_120,ZEXT416(*(uint *)(param_9 + 0xa8)),uVar27,param_3,param_4,param_5,
               param_6,param_7,param_8);
    uVar20 = (ulong)(local_120[0] >> 1);
    pvVar19 = (void *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar20 = local_118;
      pvVar19 = local_110;
    }
                    /* try { // try from 002ea984 to 002ea98b has its CatchHandler @ 002ead58 */
    auVar9._4_4_ = extraout_var_13;
    auVar9._0_4_ = extraout_s0_13;
    auVar9._8_8_ = extraout_var_55;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar9,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_a0,pvVar19,uVar20);
    local_70 = *(void **)(pbVar21 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar21 + 8);
    local_80 = *(ulong *)pbVar21;
    auVar2 = *(undefined1 (*) [16])pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002ea9a4 to 002ea9af has its CatchHandler @ 002ead54 */
    FUN_002cfaa0(auVar2,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,local_60,&local_80,
                 uVar20,param_12,param_13,param_14,param_15,param_16);
    uVar24 = extraout_s0_14;
    uVar25 = extraout_var_14;
    uVar26 = extraout_var_56;
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
      uVar24 = extraout_s0_15;
      uVar25 = extraout_var_15;
      uVar26 = extraout_var_57;
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
      uVar24 = extraout_s0_16;
      uVar25 = extraout_var_16;
      uVar26 = extraout_var_58;
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      uVar24 = extraout_s0_17;
      uVar25 = extraout_var_17;
      uVar26 = extraout_var_59;
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
      uVar24 = extraout_s0_18;
      uVar25 = extraout_var_18;
      uVar26 = extraout_var_60;
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
      uVar24 = extraout_s0_19;
      uVar25 = extraout_var_19;
      uVar26 = extraout_var_61;
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
      uVar24 = extraout_s0_20;
      uVar25 = extraout_var_20;
      uVar26 = extraout_var_62;
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
      uVar24 = extraout_s0_21;
      uVar25 = extraout_var_21;
      uVar26 = extraout_var_63;
    }
                    /* try { // try from 002eaa20 to 002eaa2f has its CatchHandler @ 002ead50 */
    auVar10._4_4_ = uVar25;
    auVar10._0_4_ = uVar24;
    auVar10._8_8_ = uVar26;
    FUN_002ca5f0(auVar10,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)&local_d8,
                 "right ctrl: ",uVar20,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002eaa34 to 002eaa3f has its CatchHandler @ 002ead4c */
    std::__ndk1::to_string
              ((ulong *)local_f0,ZEXT416(*(uint *)(param_9 + 0x108)),uVar27,param_3,param_4,param_5,
               param_6,param_7,param_8);
    uVar20 = (ulong)(local_f0[0] >> 1);
    pvVar19 = (void *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar20 = local_e8;
      pvVar19 = local_e0;
    }
                    /* try { // try from 002eaa5c to 002eaa63 has its CatchHandler @ 002ead48 */
    auVar11._4_4_ = extraout_var_22;
    auVar11._0_4_ = extraout_s0_22;
    auVar11._8_8_ = extraout_var_64;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar11,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,&local_d8,
                         pvVar19,uVar20);
    local_b0 = *(void **)(pbVar21 + 0x10);
    uStack_b8 = *(ulong *)(pbVar21 + 8);
    local_c0 = *(ulong *)pbVar21;
    auVar2 = *(undefined1 (*) [16])pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002eaa7c to 002eaa8f has its CatchHandler @ 002ead44 */
    FUN_002ca5f0(auVar2,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_108,
                 " meshAlpha: ",uVar20,param_12,param_13,param_14,param_15,param_16);
    uVar20 = (ulong)(local_108[0] >> 1);
    pvVar19 = (void *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar20 = local_100;
      pvVar19 = local_f8;
    }
                    /* try { // try from 002eaaac to 002eaab3 has its CatchHandler @ 002ead40 */
    auVar12._4_4_ = extraout_var_23;
    auVar12._0_4_ = extraout_s0_23;
    auVar12._8_8_ = extraout_var_65;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar12,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_c0,pvVar19,uVar20);
    local_90 = *(void **)(pbVar21 + 0x10);
    uStack_98 = *(undefined8 *)(pbVar21 + 8);
    local_a0 = *(ulong *)pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002eaad0 to 002eaadb has its CatchHandler @ 002ead3c */
    std::__ndk1::to_string
              ((ulong *)local_120,ZEXT416(*(uint *)(param_9 + 0xe8)),uVar27,param_3,param_4,param_5,
               param_6,param_7,param_8);
    uVar20 = (ulong)(local_120[0] >> 1);
    pvVar19 = (void *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar20 = local_118;
      pvVar19 = local_110;
    }
                    /* try { // try from 002eaaf8 to 002eaaff has its CatchHandler @ 002ead38 */
    auVar13._4_4_ = extraout_var_24;
    auVar13._0_4_ = extraout_s0_24;
    auVar13._8_8_ = extraout_var_66;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar13,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_a0,pvVar19,uVar20);
    local_70 = *(void **)(pbVar21 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar21 + 8);
    local_80 = *(ulong *)pbVar21;
    auVar2 = *(undefined1 (*) [16])pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002eab18 to 002eab23 has its CatchHandler @ 002ead34 */
    FUN_002cfaa0(auVar2,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,local_60,&local_80,
                 uVar20,param_12,param_13,param_14,param_15,param_16);
    uVar24 = extraout_s0_25;
    uVar25 = extraout_var_25;
    uVar26 = extraout_var_67;
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
      uVar24 = extraout_s0_26;
      uVar25 = extraout_var_26;
      uVar26 = extraout_var_68;
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
      uVar24 = extraout_s0_27;
      uVar25 = extraout_var_27;
      uVar26 = extraout_var_69;
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      uVar24 = extraout_s0_28;
      uVar25 = extraout_var_28;
      uVar26 = extraout_var_70;
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
      uVar24 = extraout_s0_29;
      uVar25 = extraout_var_29;
      uVar26 = extraout_var_71;
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
      uVar24 = extraout_s0_30;
      uVar25 = extraout_var_30;
      uVar26 = extraout_var_72;
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
      uVar24 = extraout_s0_31;
      uVar25 = extraout_var_31;
      uVar26 = extraout_var_73;
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
      uVar24 = extraout_s0_32;
      uVar25 = extraout_var_32;
      uVar26 = extraout_var_74;
    }
                    /* try { // try from 002eab94 to 002eaba3 has its CatchHandler @ 002ead30 */
    auVar14._4_4_ = uVar25;
    auVar14._0_4_ = uVar24;
    auVar14._8_8_ = uVar26;
    FUN_002ca5f0(auVar14,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,&local_a0,
                 "guardian distance: ",uVar20,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 002eabb0 to 002eabb7 has its CatchHandler @ 002ead28 */
    (**(code **)(**(long **)(param_9 + 0x30) + 0x18))(&local_d8);
                    /* try { // try from 002eabc4 to 002eabd7 has its CatchHandler @ 002eae24 */
    puVar22 = (uint *)(**(code **)(*(long *)CONCAT71(uStack_d7,local_d8) + 0x78))();
    std::__ndk1::to_string
              (&local_c0,ZEXT416(*puVar22),uVar27,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar20 = local_c0 >> 1 & 0x7f;
    pvVar19 = (void *)((ulong)&local_c0 | 1);
    if ((local_c0 & 1) != 0) {
      uVar20 = uStack_b8;
      pvVar19 = local_b0;
    }
                    /* try { // try from 002eabf4 to 002eabfb has its CatchHandler @ 002ead10 */
    auVar15._4_4_ = extraout_var_33;
    auVar15._0_4_ = extraout_s0_33;
    auVar15._8_8_ = extraout_var_75;
    pbVar21 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar15,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_a0,pvVar19,uVar20);
    local_70 = *(void **)(pbVar21 + 0x10);
    uStack_78 = *(undefined8 *)(pbVar21 + 8);
    local_80 = *(ulong *)pbVar21;
    auVar2 = *(undefined1 (*) [16])pbVar21;
    *(undefined8 *)(pbVar21 + 8) = 0;
    *(undefined8 *)(pbVar21 + 0x10) = 0;
    *(undefined8 *)pbVar21 = 0;
                    /* try { // try from 002eac14 to 002eac1f has its CatchHandler @ 002eacf8 */
    FUN_002cfaa0(auVar2,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,local_60,&local_80,
                 uVar20,param_12,param_13,param_14,param_15,param_16);
    uVar24 = extraout_s0_34;
    uVar25 = extraout_var_34;
    uVar26 = extraout_var_76;
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
      uVar24 = extraout_s0_35;
      uVar25 = extraout_var_35;
      uVar26 = extraout_var_77;
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
      uVar24 = extraout_s0_36;
      uVar25 = extraout_var_36;
      uVar26 = extraout_var_78;
    }
    if ((local_d0 != (__shared_weak_count *)0x0) &&
       (lVar23 = FUN_005061a0(-1,(long *)(local_d0 + 1)), uVar24 = extraout_s0_37,
       uVar25 = extraout_var_37, uVar26 = extraout_var_79, lVar23 == 0)) {
      (*local_d0->vftablePtr->__cxa_pure_virtual)
                (local_d0,extraout_x1,uVar20,param_12,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(local_d0);
      uVar24 = extraout_s0_38;
      uVar25 = extraout_var_38;
      uVar26 = extraout_var_80;
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
      uVar24 = extraout_s0_39;
      uVar25 = extraout_var_39;
      uVar26 = extraout_var_81;
    }
                    /* try { // try from 002eac80 to 002eac8f has its CatchHandler @ 002eacf4 */
    auVar16._4_4_ = uVar25;
    auVar16._0_4_ = uVar24;
    auVar16._8_8_ = uVar26;
    FUN_002ca5f0(auVar16,uVar27,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_138,
                 "Visibility/Device Trigger Distance: ",uVar20,param_12,param_13,param_14,param_15,
                 param_16);
                    /* try { // try from 002eac90 to 002eac9b has its CatchHandler @ 002eace0 */
    auVar17._4_4_ = extraout_var_40;
    auVar17._0_4_ = extraout_s0_40;
    auVar17._8_8_ = extraout_var_82;
    auVar18._8_8_ = uVar28;
    auVar18._0_8_ = uVar27;
    FUN_002fd704(auVar17,auVar18,param_3,param_4,param_5,param_6,param_7,param_8,local_138,local_60,
                 uVar20,param_12,param_13,param_14,param_15,param_16);
    if ((local_138[0] & 1) != 0) {
      operator_delete(local_128);
    }
    FUN_002d23dc(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_60[3]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003e5494  OVR::Guardian::NotDisplayingUpsell::vfunction3  size=124

void __thiscall
OVR::Guardian::NotDisplayingUpsell::vfunction3
          (NotDisplayingUpsell *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  ~NotDisplayingUpsell *p_Var1;
  ulong uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  p_Var1 = this[1].vftablePtr[5].~NotDisplayingUpsell;
  uVar2 = (**(code **)(*(long *)p_Var1 + 0x48))
                    (p_Var1,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((((uVar2 & 1) != 0) &&
      (uVar2 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction3 + 0x20))(), (uVar2 & 1) != 0))
     && (uVar2 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction3 + 0x30))(), (uVar2 & 1) != 0
        )) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "displayUpsells");
    return;
  }
  return;
}


// ==== 003e555c  OVR::Guardian::DisplayingUpsell::vfunction3  size=104

void __thiscall
OVR::Guardian::DisplayingUpsell::vfunction3
          (DisplayingUpsell *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16]
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  char cVar1;
  DisplayingUpsell_vftable *pDVar2;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pDVar2 = this[1].vftablePtr;
  if (*(int *)&pDVar2[5].~DisplayingUpsell != -1) {
    in_q0 = (**(code **)(*(long *)pDVar2[5].~DisplayingUpsell + 0x60))
                      (pDVar2[5].~DisplayingUpsell,*(int *)&pDVar2[5].~DisplayingUpsell,3,param_2,
                       param_3._0_8_,param_3._8_8_);
    pDVar2 = this[1].vftablePtr;
  }
  cVar1 = *(char *)&pDVar2[9].~DisplayingUpsell;
  *(undefined1 *)&pDVar2[9].~DisplayingUpsell = 0;
  if (cVar1 != '\0') {
    src_StateMachine__003dec5c
              (in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "doneDisplayingUpsell");
    return;
  }
  return;
}


// ==== 003e61ec  OVR::Guardian::NoVerificationNeeded::vfunction3  size=76

void __thiscall
OVR::Guardian::NoVerificationNeeded::vfunction3
          (NoVerificationNeeded *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  uint uVar1;
  deleting_destructor *pdVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar2 = this[1].vftablePtr[5].deleting_destructor;
  uVar1 = (**(code **)(*(long *)pdVar2 + 0x2d0))
                    (pdVar2,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar1 >> 8 & 1) == 0) {
    return;
  }
  src_StateMachine__003dec5c
            (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "verificationNeeded");
  return;
}


// ==== 003e6548  OVR::Guardian::VerifyingGuardian::vfunction6  size=12

char * __thiscall OVR::Guardian::VerifyingGuardian::vfunction6(VerifyingGuardian *this)

{
  return "VerifyingGuardian";
}


// ==== 003d0904  OVR::Guardian::HmdTelemetryUnmountedState::vfunction3  size=76

void __thiscall
OVR::Guardian::HmdTelemetryUnmountedState::vfunction3
          (HmdTelemetryUnmountedState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor *pdVar1;
  ulong uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar1 = this[1].vftablePtr[5].deleting_destructor;
  uVar2 = (**(code **)(*(long *)pdVar1 + 0x18))
                    (pdVar1,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar2 & 1) != 0) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "hmdTelemetryMountEvent");
    return;
  }
  return;
}


// ==== 003d0960  OVR::Guardian::HmdTelemetryMountedState::vfunction3  size=80

uint __thiscall
OVR::Guardian::HmdTelemetryMountedState::vfunction3
          (HmdTelemetryMountedState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  uint uVar1;
  deleting_destructor *pdVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar2 = this[1].vftablePtr[6].deleting_destructor;
  uVar1 = (**(code **)(*(long *)pdVar2 + 0x18))
                    (pdVar2,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar1 & 1) == 0) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "hmdTelemetryUnmountEvent");
  }
  return ~uVar1 & 1;
}


// ==== 003d0b58  OVR::Guardian::HmdTelemetryGNFDialogState::vfunction3  size=88

uint __thiscall
OVR::Guardian::HmdTelemetryGNFDialogState::vfunction3
          (HmdTelemetryGNFDialogState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,long param_8,long param_9)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ~HmdTelemetryGNFDialogState *p_Var3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar4;
  double dVar5;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  
  p_Var3 = this[1].vftablePtr[5].~HmdTelemetryGNFDialogState;
  dVar5 = (double)(**(code **)(*(long *)p_Var3 + 0x170))(p_Var3,param_1._0_8_);
  dVar5 = dVar5 - (double)this[2].vftablePtr;
  uVar4 = extraout_x1;
  if (5.0 <= dVar5) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = dVar5;
    src_StateMachine__003dec5c
              (auVar1,0x4014000000000000,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long *)this[1].vftablePtr,"hmdTelemetryGnfTimedOutEvent");
    uVar4 = extraout_x1_00;
  }
  auVar6._8_8_ = param_1._8_8_;
  auVar6._0_8_ = uVar4;
  auVar7._8_8_ = param_3._0_8_;
  auVar7._0_8_ = param_2._8_8_;
  uVar2 = HmdTelemetryMountedState::vfunction3
                    ((HmdTelemetryMountedState *)this,auVar6,param_2._0_8_,auVar7,param_3._8_8_,
                     param_4,param_5,param_6,param_7,param_8);
  return uVar2;
}


// ==== 004935d8  IPCVtable::SetupVTable  size=2624

/* IPCVtable::SetupVTable() */

undefined8 __thiscall
IPCVtable::SetupVTable
          (IPCVtable *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  char *pcVar2;
  
  lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                    ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_Initialize",param_2,param_3,param_4,
                     param_5,param_6,param_7);
  if (lVar1 == 0) {
    pcVar2 = "ipc_Initialize";
  }
  else {
    *(long *)(this + 8) = lVar1;
    lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                      ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_Shutdown",param_2,param_3,param_4,
                       param_5,param_6,param_7);
    if (lVar1 != 0) {
      *(long *)(this + 0x10) = lVar1;
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetRuntimeVersion",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x18) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_EnsureServiceStarted",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x20) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_EnsureServiceStartedAsUser",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x28) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServer",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x30) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerExt",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x38) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_UnregisterServer",param_2,param_3
                         ,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x40) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_ConnectToServer",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x48) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_ConnectToServerExt",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x50) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_DisconnectFromServer",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x58) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CallServerRPC",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x60) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CallServerRPC2",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x68) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CallServerOneWayRPC",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x70) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CallServerRPCAsync",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x78) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCustomServerData",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x80) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCustomClientData",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x88) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetCustomServerData",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x90) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerState",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x98) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerState",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xa0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerStateWithGroup",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xa8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerStateWithHistory",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xb0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateWithGroup",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xb8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_EnableServerStateGroup",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xc0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,
                         "ipc_SubscribeToServerStateNotifications",param_2,param_3,param_4,param_5,
                         param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 200) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,
                         "ipc_SubscribeToClientEventNotifications",param_2,param_3,param_4,param_5,
                         param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xd0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateCopyBegin",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xd8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateCopyEnd",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xe0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateCopy",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xe8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateHistoryCopyBegin",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xf0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateHistoryCopyEnd",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0xf8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateHistoryCopy",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x100) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateHistoryIndex",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x108) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsServerStateWithHistory",param_2
                         ,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x110) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateCopy",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x118) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateHistoryCopy",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x120) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateMaxSize",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x128) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateHistorySize",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x130) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateBegin",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x138) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateEnd",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x140) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterClientState",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x148) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_FinalizeClientState",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x150) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetClientStateHandle",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x158) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetClientStateMaxSize",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x160) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetClientStateData",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x168) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetClientStateData",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x170) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetConnectedClientPackageName",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x178) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerSystemEventHandler"
                         ,param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x180) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PostClientEvent",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x188) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PollClientEvent",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 400) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PostClientPrivateEvent",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x198) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PollClientPrivateEvent",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1a0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PollClientEvent2",param_2,param_3
                         ,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1a8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetFdAsClient",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1b0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetFdAsServer",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1b8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetFdAsClient",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1c0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetFdAsServer",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1c8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetSurfaceAsClient",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1d0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetSurfaceAsServer",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1d8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetSurfaceAsClient",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1e0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetSurfaceAsServer",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1e8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetBinderAsClient",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1f0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetBinderAsServer",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x1f8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetBinderAsClient",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x200) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetBinderAsServer",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x208) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_FinalizeServerState",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x210) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CheckClientPermission",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x218) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetClientOptions",param_2,param_3
                         ,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x220) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetClientOptions",param_2,param_3
                         ,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x228) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SyncServerStateWithServer",
                         param_2,param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x230) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateName",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x238) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateGroupId",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x240) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,
                         "ipc_ServerConfigSetServerStateCapacity",param_2,param_3,param_4,param_5,
                         param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x248) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsClientConnected",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x250) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsThisRpcSampled",param_2,param_3
                         ,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 600) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RecordRpcPerformance",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x260) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetTimestamp",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x268) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetSocketServerOptions",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x270) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetGlobalCustomOptions",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x278) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerPackageVersion",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x280) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerBuildType",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x288) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetClientBuildType",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x290) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCpuTimestamp",param_2,param_3,
                         param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x298) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCpuDurationNs",param_2,param_3
                         ,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x2a0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RecordRpcPerformance2",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x2a8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsRpcTracingActive",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x2b0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsRpcTracingForbidden",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x2b8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCurrentCallId",param_2,param_3
                         ,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x2c0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PushRpcTracingContext",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x2c8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PopRpcTracingContext",param_2,
                         param_3,param_4,param_5,param_6,param_7);
      if (lVar1 != 0) {
        *(long *)(this + 0x2d0) = lVar1;
      }
      *(undefined4 *)this = 1;
      return 1;
    }
    pcVar2 = "ipc_Shutdown";
  }
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]","RuntimeIPC: LibLoader: Missing API: %s",pcVar2);
  return 0;
}


// ==== 002cabc0  OVR::Guardian::ControllerRequiredStateMachine::ControllerRequiredStateMachine  size=248

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::ControllerRequiredStateMachine
          (ControllerRequiredStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  *(undefined4 *)&(this->data).field_0x48 = 0x3f800000;
  *(undefined4 *)&(this->data).field_0x70 = 0x3f800000;
  *(undefined4 *)&this->field_0xd8 = 0x3f800000;
  this->vftablePtr = &vftable_for_StateMachine;
  *(undefined8 *)&(this->data).field_0x40 = 0;
  (this->data).offset_0x80 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x88 = 0;
  (this->data).offset_0x78 = (void *)0x0;
  (this->data).field_0x90 = 0;
  *(undefined8 *)&this->field_0xd0 = 0;
  this->field_0xe0 = 0;
  *(undefined8 *)&(this->data).field_0x38 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  (this->data).offset_0x28 = 0;
  *(undefined8 *)&(this->data).field_0x20 = 0;
  *(undefined8 *)&(this->data).field_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x10 = 0;
  *(undefined8 *)&(this->data).field_0x8 = 0;
  *(undefined8 *)&this->data = 0;
  *(undefined8 *)&(this->data).field_0x58 = 0;
  (this->data).offset_0x50 = 0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0xa0 = (void *)0x0;
  (this->data).offset_0x98 = (void *)0x0;
  (this->data).offset_0xb0 = 0;
  *(undefined8 *)&(this->data).field_0xa8 = 0;
  *(undefined8 *)&this->field_0xc8 = 0;
  *(undefined8 *)&this->field_0xc0 = 0;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
                    /* try { // try from 002cac3c to 002cacab has its CatchHandler @ 002cacb8 */
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x88))(param_1._0_8_);
  (this->data).offset_0x0 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x20))(param_1._0_8_);
  (this->data).offset_0x8 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x28))(param_1._0_8_);
  (this->data).offset_0x10 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x128))(param_1._0_8_);
  (this->data).offset_0x18 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x98))(param_1._0_8_);
  (this->data).offset_0x20 = uVar2;
  (this->data).offset_0x28 = 0;
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x30,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 002cb770  OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine  size=68

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine
          (ControllerRequiredStateMachine *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x30;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((uVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x40);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 002cb7b4  OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine  size=76

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine
          (ControllerRequiredStateMachine *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x30;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((uVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x40);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 002cb804  OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine  size=68

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine
          (ControllerRequiredStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x48;
  *(ControllerRequiredStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = (this->data).field_0x30;
  this->vftablePtr =
       (ControllerRequiredStateMachine_vftable_for_StateMachine *)
       &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x40);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  return;
}


// ==== 002cb848  OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine  size=76

void __thiscall
OVR::Guardian::ControllerRequiredStateMachine::~ControllerRequiredStateMachine
          (ControllerRequiredStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x48;
  *(ControllerRequiredStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = (this->data).field_0x30;
  this->vftablePtr =
       (ControllerRequiredStateMachine_vftable_for_StateMachine *)
       &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x40);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 002cc9d8  OVR::Guardian::DebugErrorStateMachine::DebugErrorStateMachine  size=172

void __thiscall
OVR::Guardian::DebugErrorStateMachine::DebugErrorStateMachine
          (DebugErrorStateMachine *this,long *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)&(this->data).field_0x48 = 0x3f800000;
  *(undefined4 *)&(this->data).field_0x70 = 0x3f800000;
  *(undefined4 *)&this->field_0xd8 = 0x3f800000;
  this->vftablePtr = &vftable_for_StateMachine;
  *(undefined8 *)&(this->data).field_0x40 = 0;
  (this->data).offset_0x80 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x88 = 0;
  (this->data).offset_0x78 = (void *)0x0;
  (this->data).field_0x90 = 0;
  *(undefined8 *)&this->field_0xd0 = 0;
  this->field_0xe0 = 0;
  *(undefined8 *)&(this->data).field_0x38 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  (this->data).offset_0x28 = 0;
  *(undefined8 *)&(this->data).field_0x20 = 0;
  *(undefined8 *)&(this->data).field_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x10 = 0;
  *(undefined8 *)&(this->data).field_0x8 = 0;
  *(undefined8 *)&this->data = 0;
  *(undefined8 *)&(this->data).field_0x58 = 0;
  (this->data).offset_0x50 = 0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0xa0 = (void *)0x0;
  (this->data).offset_0x98 = (void *)0x0;
  (this->data).offset_0xb0 = 0;
  *(undefined8 *)&(this->data).field_0xa8 = 0;
  *(undefined8 *)&this->field_0xc8 = 0;
  *(undefined8 *)&this->field_0xc0 = 0;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
                    /* try { // try from 002cca54 to 002cca6f has its CatchHandler @ 002cca84 */
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x0 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x8 = uVar1;
  (this->data).offset_0x10 = 0;
  return;
}


// ==== 002d9ccc  OVR::Guardian::ForceShowStateMachine::ForceShowStateMachine  size=188

void __thiscall
OVR::Guardian::ForceShowStateMachine::ForceShowStateMachine
          (ForceShowStateMachine *this,long *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)&(this->data).field_0x48 = 0x3f800000;
  *(undefined4 *)&(this->data).field_0x70 = 0x3f800000;
  (this->data).offset_0x18 = 0x3f800000;
  *(undefined8 *)&(this->data).field_0x40 = 0;
  (this->data).offset_0x80 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x88 = 0;
  (this->data).offset_0x78 = (void *)0x0;
  (this->data).field_0x90 = 0;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x20 = 0;
  *(undefined8 *)&(this->data).field_0x38 = 0;
  *(undefined8 *)&(this->data).field_0x30 = 0;
  (this->data).offset_0x28 = 0;
  *(undefined8 *)&(this->data).field_0x20 = 0;
  *(undefined8 *)&(this->data).field_0x18 = 0;
  *(undefined8 *)&(this->data).field_0x10 = 0;
  *(undefined8 *)&(this->data).field_0x8 = 0;
  *(undefined8 *)&this->data = 0;
  *(undefined8 *)&(this->data).field_0x58 = 0;
  (this->data).offset_0x50 = 0;
  *(undefined8 *)&(this->data).field_0x68 = 0;
  *(undefined8 *)&(this->data).field_0x60 = 0;
  (this->data).offset_0xa0 = (void *)0x0;
  (this->data).offset_0x98 = (void *)0x0;
  (this->data).offset_0xb0 = 0;
  *(undefined8 *)&(this->data).field_0xa8 = 0;
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x0 = 0;
  this->vftablePtr = &vftable;
                    /* try { // try from 002d9d40 to 002d9d6f has its CatchHandler @ 002d9d88 */
  uVar1 = (**(code **)(*param_1 + 0x170))(param_1);
  (this->data).offset_0x28 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x30 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xa8))(param_1);
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x48 = 0;
  (this->data).offset_0x38 = uVar1;
  (this->data).offset_0x50 = 0;
  return;
}


// ==== 0043375c  OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent  size=64

/* OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent()
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::TrackingValidDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::TrackingInvalidDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::RelocWithTrackingDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::HeadsetMountedDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::HeadsetUnmountedDumpsysEvent
   OVR::Guardian::GenericGuardianDumpsysEvent member function inherited by
   OVR::Guardian::EnableComponentFailedDumpsysEvent */

void __thiscall
OVR::Guardian::GenericGuardianDumpsysEvent::~GenericGuardianDumpsysEvent
          (GenericGuardianDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (GenericGuardianDumpsysEvent_vftable *)(PTR_vtable_005231a8 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  return;
}


