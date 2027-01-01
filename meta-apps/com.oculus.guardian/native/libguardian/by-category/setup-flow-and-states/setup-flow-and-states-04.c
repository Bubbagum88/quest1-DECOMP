// setup-flow-and-states part 4 of 4. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003dfff4  StateMachine::ProcessSignal  [checklist]
//   003c6ea4  TrendingToDarkNotification::StateNameStateMachine  [checklist]
//   003c6eb0  TrendingToDarkNotification::BuildStateMachine  [checklist]
//   003c7594  TrendingToDarkNotification::UpdateIdle  [checklist]
//   003c7738  TrendingToDarkNotification::UpdateOneShown  [checklist]
//   003c782c  TrendingToDarkNotification::UpdateTwoShown  [checklist]
//   003e6284  VerifyGuardian::Tick  [checklist]
//   00454a74  folly::FormatKeyNotFoundException::deleting_destructor  [symbol]
//   002f5ca8  reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>  [symbol]
//   002f71c0  reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::~EventHandler<rssdk::BodyTrackingFidelityChangeEventData>  [symbol]
//   002f7200  reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::~EventHandler<rssdk::BodyTrackingFidelityChangeEventData>  [symbol]
//   002f59ec  reflect::EventHandler<rssdk::ForceShowGuardianEventData>::EventHandler<rssdk::ForceShowGuardianEventData>  [symbol]
//   002f63fc  reflect::EventHandler<rssdk::ForceShowGuardianEventData>::~EventHandler<rssdk::ForceShowGuardianEventData>  [symbol]
//   002f643c  reflect::EventHandler<rssdk::ForceShowGuardianEventData>::~EventHandler<rssdk::ForceShowGuardianEventData>  [symbol]
//   00302cb0  OVR::Guardian::GuardianEarlyPTInitializationStateMachine::vfunction4  [class]
//   0030dc50  FUN_0030dc50  [none]
//   00371b1c  OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction4  [class]
//   00371d3c  OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction5  [class]
//   0037266c  OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction4  [class]
//   00372874  OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction5  [class]
//   003c6e88  FUN_003c6e88  [none]
//   003c6e90  FUN_003c6e90  [none]
//   003c6e98  FUN_003c6e98  [none]
//   003d0310  OVR::Guardian::HmdMovementTelemetryStateMachine::vfunction6  [class]
//   003d031c  FUN_003d031c  [none]
//   003d03d4  FUN_003d03d4  [none]
//   003d0414  FUN_003d0414  [none]
//   003d0564  OVR::Guardian::HmdMovementTelemetryStateMachine::vfunction4  [class]
//   003d05d0  FUN_003d05d0  [none]
//   003d06d4  FUN_003d06d4  [none]
//   003d0950  OVR::Guardian::HmdTelemetryUnmountedState::vfunction6  [class]
//   003e2488  OVR::Guardian::TrackingLostStateMachine::vfunction6  [class]
//   003e2494  OVR::Guardian::TrackingLostStateMachine::vfunction4  [class]
//   003e4090  OVR::Guardian::LostTransition::vfunction6  [class]
//   003e6408  OVR::Guardian::VerifyingGuardian::vfunction4  [class]
//   003e650c  OVR::Guardian::VerifyingGuardian::vfunction5  [class]

// ==== 003dfff4  src_StateMachine__003dfff4  size=1324

undefined4
src_StateMachine__003dfff4
          (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,char *param_15,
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
  void *pvVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  char *pcVar22;
  undefined4 uVar23;
  void *pvVar24;
  ulong uVar25;
  undefined8 extraout_d0;
  undefined8 extraout_d0_08;
  undefined8 extraout_d0_09;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar26;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar30;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar27 [16];
  undefined8 extraout_d0_06;
  undefined8 extraout_var_06;
  undefined1 auVar28 [16];
  undefined8 extraout_d0_07;
  undefined8 extraout_var_07;
  undefined1 auVar29 [16];
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined1 auVar33 [16];
  char *local_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  ulong local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  char *pcStack_a8;
  long alStack_a0 [3];
  long local_88;
  long alStack_78 [3];
  long local_60;
  long local_48;
  ulong uVar21;
  
  uVar32 = param_3._8_8_;
  uVar20 = param_3._0_8_;
  uVar19 = param_2._8_8_;
  uVar31 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_c0 = param_10;
  uStack_b8 = param_11;
  if ((param_9[0x1a] == 0) ||
     (plVar18 = FUN_003e0f80(param_9 + 0x17,&local_c0), plVar18 == (long *)0x0)) {
    uVar23 = 0;
    goto LAB_003e04d0;
  }
  pcStack_a8 = (char *)plVar18[5];
  local_b0 = *(undefined8 *)*(undefined1 (*) [16])(plVar18 + 4);
  auVar12._8_8_ = uVar19;
  auVar12._0_8_ = uVar31;
  auVar14._8_8_ = uVar32;
  auVar14._0_8_ = uVar20;
  FUN_003e0588(*(undefined1 (*) [16])(plVar18 + 4),auVar12,auVar14,param_4,param_5,param_6,param_7,
               param_8,alStack_a0,(long)(plVar18 + 6),param_11,param_12,param_13,param_14,param_15,
               param_16);
  auVar33._8_8_ = extraout_var;
  auVar33._0_8_ = extraout_d0;
  auVar13._8_8_ = uVar19;
  auVar13._0_8_ = uVar31;
  auVar15._8_8_ = uVar32;
  auVar15._0_8_ = uVar20;
                    /* try { // try from 003e0060 to 003e0067 has its CatchHandler @ 003e0540 */
  FUN_003e0588(auVar33,auVar13,auVar15,param_4,param_5,param_6,param_7,param_8,alStack_78,
               (long)(plVar18 + 0xb),param_11,param_12,param_13,param_14,param_15,param_16);
  if (local_88 == 0) {
LAB_003e0094:
    if (local_60 != 0) {
                    /* try { // try from 003e00a8 to 003e00ab has its CatchHandler @ 003e0538 */
      local_e8 = (char *)(**(code **)(*(long *)param_9[1] + 0x28))();
      plVar18 = FUN_002ecef4(alStack_78,(ulong *)&local_e8);
      uVar19 = extraout_x1_00;
      uVar26 = extraout_d0_01;
      uVar30 = extraout_var_01;
      if (plVar18 != (long *)0x0) goto LAB_003e00c0;
    }
    uVar19 = uStack_b8;
                    /* try { // try from 003e011c to 003e0123 has its CatchHandler @ 003e0568 */
    auVar33 = (**(code **)(*param_9 + 0x30))(param_9,local_c0);
    if ((int)local_b0 == 0) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
                    /* try { // try from 003e0290 to 003e0297 has its CatchHandler @ 003e0530 */
      auVar33 = FUN_002e2f90(auVar33,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,
                             (long *)&local_e8,extraout_x1_01,uVar19,param_12,param_13,param_14,
                             param_15,param_16);
      uVar21 = auVar33._8_8_;
      if (0xffffffffffffffef < uVar21) {
                    /* try { // try from 003e050c to 003e0513 has its CatchHandler @ 003e0530 */
        auVar2._8_8_ = extraout_var_05;
        auVar2._0_8_ = extraout_d0_05;
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (auVar2,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,&local_d8,uVar21,
                   uVar19,param_12,param_13,param_14,param_15,param_16);
      }
      if (uVar21 < 0x17) {
        pvVar24 = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar33._8_4_ << 1));
        if (uVar21 != 0) goto LAB_003e0380;
      }
      else {
        uVar25 = uVar21 + 0x10 & 0xfffffffffffffff0;
        auVar3._8_8_ = extraout_var_05;
        auVar3._0_8_ = extraout_d0_05;
                    /* try { // try from 003e0368 to 003e036f has its CatchHandler @ 003e0530 */
        pvVar24 = operator_new(auVar3,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,uVar25,
                               uVar21,uVar19,param_12,param_13,param_14,param_15,param_16);
        local_d8 = uVar25 | 1;
        local_d0 = uVar21;
        local_c8 = pvVar24;
LAB_003e0380:
        memcpy(pvVar24,auVar33._0_8_,uVar21);
      }
      pvVar17 = local_c8;
      uVar25 = local_d8;
      *(undefined1 *)((long)pvVar24 + uVar21) = 0;
                    /* try { // try from 003e03a4 to 003e03db has its CatchHandler @ 003e0524 */
      param_13 = (**(code **)(*param_9 + 0x28))(param_9);
      pvVar24 = (void *)((ulong)&local_d8 | 1);
      if ((uVar25 & 1) != 0) {
        pvVar24 = pvVar17;
      }
      pcVar22 = "%s %s received signal %s and paused";
      param_14 = local_c0;
      auVar28 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                             "%s %s received signal %s and paused",pvVar24,param_13,local_c0,
                             param_15,param_16);
      uVar19 = extraout_x1_04;
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
        auVar28._8_8_ = extraout_var_07;
        auVar28._0_8_ = extraout_d0_07;
        uVar19 = extraout_x1_05;
      }
                    /* try { // try from 003e03ec to 003e03f3 has its CatchHandler @ 003e0568 */
      src_StateMachine__003dfe88
                (auVar28,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,param_9,uVar19,
                 pcVar22,pvVar24,param_13,param_14,param_15,param_16);
    }
    else if ((int)local_b0 == 1) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
                    /* try { // try from 003e0248 to 003e024f has its CatchHandler @ 003e0534 */
      auVar33 = FUN_002e2f90(auVar33,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,
                             (long *)&local_e8,extraout_x1_01,uVar19,param_12,param_13,param_14,
                             param_15,param_16);
      uVar21 = auVar33._8_8_;
      if (0xffffffffffffffef < uVar21) {
                    /* try { // try from 003e0504 to 003e050b has its CatchHandler @ 003e0534 */
        auVar4._8_8_ = extraout_var_04;
        auVar4._0_8_ = extraout_d0_04;
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (auVar4,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,&local_d8,uVar21,
                   uVar19,param_12,param_13,param_14,param_15,param_16);
      }
      if (uVar21 < 0x17) {
        pvVar24 = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar33._8_4_ << 1));
        if (uVar21 != 0) goto LAB_003e02e8;
      }
      else {
        uVar25 = uVar21 + 0x10 & 0xfffffffffffffff0;
        auVar5._8_8_ = extraout_var_04;
        auVar5._0_8_ = extraout_d0_04;
                    /* try { // try from 003e02d0 to 003e02d7 has its CatchHandler @ 003e0534 */
        pvVar24 = operator_new(auVar5,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,uVar25,
                               uVar21,uVar19,param_12,param_13,param_14,param_15,param_16);
        local_d8 = uVar25 | 1;
        local_d0 = uVar21;
        local_c8 = pvVar24;
LAB_003e02e8:
        memcpy(pvVar24,auVar33._0_8_,uVar21);
      }
      pvVar17 = local_c8;
      uVar25 = local_d8;
      *(undefined1 *)((long)pvVar24 + uVar21) = 0;
                    /* try { // try from 003e030c to 003e0343 has its CatchHandler @ 003e0528 */
      param_13 = (**(code **)(*param_9 + 0x28))(param_9);
      pvVar24 = (void *)((ulong)&local_d8 | 1);
      if ((uVar25 & 1) != 0) {
        pvVar24 = pvVar17;
      }
      pcVar22 = "%s %s received signal %s and resumed";
      param_14 = local_c0;
      auVar27 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                             "%s %s received signal %s and resumed",pvVar24,param_13,local_c0,
                             param_15,param_16);
      uVar19 = extraout_x1_02;
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
        auVar27._8_8_ = extraout_var_06;
        auVar27._0_8_ = extraout_d0_06;
        uVar19 = extraout_x1_03;
      }
                    /* try { // try from 003e0354 to 003e035b has its CatchHandler @ 003e0568 */
      src_StateMachine__003deaf4
                (auVar27,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,param_9,uVar19,
                 pcVar22,pvVar24,param_13,param_14,param_15,param_16);
    }
    else if ((int)local_b0 == 2) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
                    /* try { // try from 003e014c to 003e0153 has its CatchHandler @ 003e052c */
      auVar33 = FUN_002e2f90(auVar33,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,
                             (long *)&local_e8,extraout_x1_01,uVar19,param_12,param_13,param_14,
                             param_15,param_16);
      uVar21 = auVar33._8_8_;
      if (0xffffffffffffffef < uVar21) {
                    /* try { // try from 003e0514 to 003e051b has its CatchHandler @ 003e052c */
        auVar6._8_8_ = extraout_var_03;
        auVar6._0_8_ = extraout_d0_03;
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (auVar6,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,&local_d8,uVar21,
                   uVar19,param_12,param_13,param_14,param_15,param_16);
      }
      if (uVar21 < 0x17) {
        pvVar24 = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar33._8_4_ << 1));
        if (uVar21 != 0) goto LAB_003e0418;
      }
      else {
        uVar25 = uVar21 + 0x10 & 0xfffffffffffffff0;
        auVar7._8_8_ = extraout_var_03;
        auVar7._0_8_ = extraout_d0_03;
                    /* try { // try from 003e0400 to 003e0407 has its CatchHandler @ 003e052c */
        pvVar24 = operator_new(auVar7,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,uVar25,
                               uVar21,uVar19,param_12,param_13,param_14,param_15,param_16);
        local_d8 = uVar25 | 1;
        local_d0 = uVar21;
        local_c8 = pvVar24;
LAB_003e0418:
        memcpy(pvVar24,auVar33._0_8_,uVar21);
      }
      pvVar17 = local_c8;
      uVar25 = local_d8;
      *(undefined1 *)((long)pvVar24 + uVar21) = 0;
                    /* try { // try from 003e043c to 003e0477 has its CatchHandler @ 003e0520 */
      param_13 = (**(code **)(*param_9 + 0x28))(param_9);
      pvVar24 = (void *)((ulong)&local_d8 | 1);
      if ((uVar25 & 1) != 0) {
        pvVar24 = pvVar17;
      }
      param_14 = local_c0;
      param_15 = pcStack_a8;
      auVar29 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                             "%s %s received signal %s and queued event %s",pvVar24,param_13,
                             local_c0,pcStack_a8,param_16);
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
        auVar29._8_8_ = extraout_var_08;
        auVar29._0_8_ = extraout_d0_08;
      }
      auVar16._8_8_ = uVar32;
      auVar16._0_8_ = uVar20;
                    /* try { // try from 003e048c to 003e04b7 has its CatchHandler @ 003e0568 */
      src_StateMachine__003dec5c
                (auVar29,uVar31,auVar16,param_4,param_5,param_6,param_7,param_8,param_9,pcStack_a8);
    }
    uVar19 = (**(code **)(*(long *)param_9[1] + 0x28))();
    auVar8._8_8_ = extraout_var_09;
    auVar8._0_8_ = extraout_d0_09;
    FUN_003de628(auVar8,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,(long)param_9,0,uVar19
                 ,local_c0,param_13,param_14,param_15,param_16);
    uVar23 = 1;
  }
  else {
                    /* try { // try from 003e007c to 003e007f has its CatchHandler @ 003e053c */
    local_d8 = (**(code **)(*(long *)param_9[1] + 0x28))();
    plVar18 = FUN_002ecef4(alStack_a0,&local_d8);
    uVar19 = extraout_x1;
    uVar26 = extraout_d0_00;
    uVar30 = extraout_var_00;
    if (plVar18 != (long *)0x0) goto LAB_003e0094;
LAB_003e00c0:
    local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
    uStack_e0 = 0x41;
                    /* try { // try from 003e00d0 to 003e00d7 has its CatchHandler @ 003e054c */
    auVar9._8_8_ = uVar30;
    auVar9._0_8_ = uVar26;
    auVar33 = FUN_002e2f90(auVar9,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,
                           (long *)&local_e8,uVar19,param_11,param_12,param_13,param_14,param_15,
                           param_16);
    uVar21 = auVar33._8_8_;
    if (0xffffffffffffffef < uVar21) {
                    /* try { // try from 003e04fc to 003e0503 has its CatchHandler @ 003e054c */
      auVar10._8_8_ = extraout_var_02;
      auVar10._0_8_ = extraout_d0_02;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar10,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,&local_d8,uVar21,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (uVar21 < 0x17) {
      pvVar24 = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar33._8_4_ << 1));
      if (uVar21 != 0) goto LAB_003e01a4;
    }
    else {
      uVar25 = uVar21 + 0x10 & 0xfffffffffffffff0;
      auVar11._8_8_ = extraout_var_02;
      auVar11._0_8_ = extraout_d0_02;
                    /* try { // try from 003e018c to 003e0193 has its CatchHandler @ 003e054c */
      pvVar24 = operator_new(auVar11,uVar31,uVar20,param_4,param_5,param_6,param_7,param_8,uVar25,
                             uVar21,param_11,param_12,param_13,param_14,param_15,param_16);
      local_d8 = uVar25 | 1;
      local_d0 = uVar21;
      local_c8 = pvVar24;
LAB_003e01a4:
      memcpy(pvVar24,auVar33._0_8_,uVar21);
    }
    *(undefined1 *)((long)pvVar24 + uVar21) = 0;
    pvVar24 = (void *)((ulong)&local_d8 | 1);
    if ((local_d8 & 1) != 0) {
      pvVar24 = local_c8;
    }
                    /* try { // try from 003e01d8 to 003e021f has its CatchHandler @ 003e0550 */
    uVar19 = (**(code **)(*param_9 + 0x28))(param_9);
    uVar31 = local_c0;
    uVar20 = (**(code **)(*(long *)param_9[1] + 0x28))();
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                 "%s %s received registered signal %s but the current state %s is not listening to this signal"
                 ,pvVar24,uVar19,uVar31,uVar20,param_16);
    if ((local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    uVar23 = 0;
  }
  FUN_002cb96c(alStack_78);
  FUN_002cb96c(alStack_a0);
LAB_003e04d0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar23;
}


// ==== 003c6ea4  OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine::vfunction6  size=12

char * __thiscall
OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine::vfunction6
          (GuardianTrendingToDarkNotificationStateMachine *this)

{
  return "GuardianTrendingToDarkNotificationStateMachine";
}


// ==== 003c6eb0  OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine::vfunction3  size=1232

void __thiscall
OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine::vfunction3
          (GuardianTrendingToDarkNotificationStateMachine *this,undefined1 param_1 [16],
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
        __shared_ptr_emplace<OVR::Guardian::ZeroNotifsShownState,std::__ndk1::allocator<OVR::Guardian::ZeroNotifsShownState>>
        ::vftable;
  p_Var13 = this_00 + 3;
  p_Var13->vftablePtr = (__shared_weak_count_vftable *)&ZeroNotifsShownState::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003c6f1c to 003c6f23 has its CatchHandler @ 003c7520 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::OneNotifShownState,std::__ndk1::allocator<OVR::Guardian::OneNotifShownState>>
        ::vftable;
  p_Var15 = this_01 + 3;
  p_Var15->vftablePtr = (__shared_weak_count_vftable *)&OneNotifShownState::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003c6f58 to 003c6f5f has its CatchHandler @ 003c74f0 */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_00,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::TwoNotifsShownState,std::__ndk1::allocator<OVR::Guardian::TwoNotifsShownState>>
        ::vftable;
  p_Var14 = this_02 + 3;
  p_Var14->vftablePtr = (__shared_weak_count_vftable *)&TwoNotifsShownState::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_80 = p_Var13;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003c6fa0 to 003c6fab has its CatchHandler @ 003c7490 */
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
  local_90 = p_Var15;
  local_88 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003c6fec to 003c6ff7 has its CatchHandler @ 003c7488 */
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
  local_a0 = p_Var14;
  local_98 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003c7038 to 003c7043 has its CatchHandler @ 003c7480 */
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
  local_b0 = p_Var13;
  local_a8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_c0 = p_Var15;
  local_b8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003c7094 to 003c70ab has its CatchHandler @ 003c7440 */
  pp_Var11 = &local_b0;
  pp_Var12 = &local_c0;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_04,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21511b,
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
  local_c8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_e0 = p_Var13;
  local_d8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003c712c to 003c7143 has its CatchHandler @ 003c7400 */
  pp_Var11 = &local_d0;
  pp_Var12 = &local_e0;
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_05,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214dbe,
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
  local_f0 = p_Var15;
  local_e8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_100 = p_Var14;
  local_f8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003c71c4 to 003c71db has its CatchHandler @ 003c73c0 */
  pp_Var11 = &local_f0;
  pp_Var12 = &local_100;
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_06,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21511b,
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
  local_110 = p_Var14;
  local_108 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_120 = p_Var15;
  local_118 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003c725c to 003c7273 has its CatchHandler @ 003c7380 */
  pp_Var11 = &local_110;
  pp_Var12 = &local_120;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_07,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214dbe,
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


// ==== 003c7594  OVR::Guardian::ZeroNotifsShownState::vfunction3  size=108

void __thiscall
OVR::Guardian::ZeroNotifsShownState::vfunction3
          (ZeroNotifsShownState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  vfunction4 *pvVar5;
  undefined8 extraout_x1;
  undefined8 extraout_d0;
  vfunction6 *pvVar6;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pvVar5 = this[1].vftablePtr[5].vfunction4;
  uVar4 = (**(code **)(*(long *)pvVar5 + 0x1d8))(pvVar5,param_1._0_8_);
  if (((uVar4 >> 6 & 1) == 0) && (*(char *)&this[1].vftablePtr[6].~ZeroNotifsShownState == '\0')) {
    return;
  }
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_003c7624(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1,param_1._8_8_
               ,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  pvVar6 = this[1].vftablePtr[4].vfunction6;
  this[1].vftablePtr[6].deleting_destructor = (deleting_destructor *)pvVar6;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pvVar6;
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar2,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "showNotifEvent");
  return;
}


// ==== 003c7738  OVR::Guardian::OneNotifShownState::vfunction3  size=168

void __thiscall
OVR::Guardian::OneNotifShownState::vfunction3
          (OneNotifShownState *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined8 extraout_x1;
  char *pcVar5;
  OneNotifShownState_vftable *pOVar6;
  vfunction3 *pvVar7;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  vfunction6 *pvVar8;
  ~OneNotifShownState *p_Var9;
  undefined8 uVar10;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pOVar6 = this[1].vftablePtr;
  pvVar8 = (vfunction6 *)pOVar6[6].deleting_destructor;
  p_Var9 = pOVar6[5].~OneNotifShownState;
  uVar10 = 0;
  pvVar7 = (vfunction3 *)((double)pOVar6[4].vfunction6 - (double)pvVar8);
  if ((double)pvVar7 <= (double)p_Var9) {
    pvVar8 = pOVar6[5].vfunction6;
    if (((double)pvVar7 <= (double)pvVar8) ||
       ((uVar4 = (**(code **)(*(long *)pOVar6[5].~OneNotifShownState + 0x1d8))(),
        (uVar4 >> 6 & 1) == 0 && (*(char *)&this[1].vftablePtr[6].~OneNotifShownState == '\0')))) {
      return;
    }
    auVar1._8_8_ = extraout_var;
    auVar1._0_8_ = extraout_d0;
    FUN_003c7624(auVar1,pvVar8,p_Var9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1,param_2,
                 param_3,param_4,param_5,param_6,param_7);
    pcVar5 = "showNotifEvent";
    pvVar7 = (vfunction3 *)this[1].vftablePtr[4].vfunction6;
    this[1].vftablePtr[6].vfunction3 = pvVar7;
    pOVar6 = this[1].vftablePtr;
  }
  else {
    pOVar6[6].deleting_destructor = (deleting_destructor *)0xbff0000000000000;
    pOVar6 = this[1].vftablePtr;
    pcVar5 = "prevNotifTimedOutEvent";
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = pvVar7;
  auVar3._8_8_ = uVar10;
  auVar3._0_8_ = p_Var9;
  src_StateMachine__003dec5c
            (auVar2,pvVar8,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pOVar6,pcVar5);
  return;
}


// ==== 003c782c  OVR::Guardian::TwoNotifsShownState::vfunction3  size=68

void __thiscall OVR::Guardian::TwoNotifsShownState::vfunction3(TwoNotifsShownState *this)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  TwoNotifsShownState_vftable *pTVar3;
  vfunction3 *pvVar4;
  deleting_destructor *pdVar5;
  ~TwoNotifsShownState *p_Var6;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pTVar3 = this[1].vftablePtr;
  pdVar5 = pTVar3[6].deleting_destructor;
  p_Var6 = pTVar3[5].~TwoNotifsShownState;
  if ((double)p_Var6 < (double)pTVar3[4].vfunction6 - (double)pdVar5) {
    pvVar4 = pTVar3[6].vfunction3;
    pTVar3[6].deleting_destructor = (deleting_destructor *)pvVar4;
    this[1].vftablePtr[6].vfunction3 = (vfunction3 *)0xbff0000000000000;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = pvVar4;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = p_Var6;
    src_StateMachine__003dec5c
              (auVar1,pdVar5,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "prevNotifTimedOutEvent");
    return;
  }
  return;
}


// ==== 003e6284  OVR::Guardian::VerifyingGuardian::vfunction3  size=380

void __thiscall
OVR::Guardian::VerifyingGuardian::vfunction3
          (VerifyingGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  ~VerifyingGuardian *p_Var1;
  byte bVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  deleting_destructor *pdVar5;
  ulong uVar6;
  vfunction4 *pvVar7;
  undefined8 uVar8;
  code *UNRECOVERED_JUMPTABLE;
  vfunction3 *pvVar9;
  ~VerifyingGuardian *p_Var10;
  undefined4 uVar11;
  ~VerifyingGuardian *p_Var12;
  VerifyingGuardian_vftable *pVVar13;
  undefined1 auVar14 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pdVar5 = this[1].vftablePtr[5].deleting_destructor;
  uVar4 = (**(code **)(*(long *)pdVar5 + 0x2d0))
                    (pdVar5,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_);
  pvVar9 = this[1].vftablePtr[5].vfunction3;
  uVar6 = (**(code **)(*(long *)pvVar9 + 0x60))(pvVar9);
  pVVar13 = this[1].vftablePtr;
  uVar11 = 0x40;
  if ((uVar6 & 1) == 0) {
    uVar11 = 0xd;
  }
  if ((uVar4 & 0x100000) != 0) {
    uVar11 = 0x26;
  }
  auVar14 = (**(code **)(*(long *)pVVar13[5].~VerifyingGuardian + 0x60))
                      (pVVar13[5].~VerifyingGuardian,uVar11,0xb);
  if ((uVar4 >> 8 & 1) == 0) {
    auVar3._8_8_ = in_register_00005048;
    auVar3._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (auVar14,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "verifiedEvent");
    uVar8 = 1;
    pvVar7 = this[1].vftablePtr[5].vfunction4;
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pvVar7 + 0x28);
LAB_003e6328:
                    /* WARNING: Could not recover jumptable at 0x003e6334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(pvVar7,uVar8);
    return;
  }
  bVar2 = *(byte *)&pVVar13[5].vfunction6;
  p_Var10 = pVVar13[6].~VerifyingGuardian;
  p_Var12 = (~VerifyingGuardian *)(ulong)(bVar2 >> 1);
  p_Var1 = p_Var12;
  if ((bVar2 & 1) != 0) {
    p_Var1 = p_Var10;
  }
  if (p_Var1 == (~VerifyingGuardian *)0xa) {
                    /* try { // try from 003e6358 to 003e6373 has its CatchHandler @ 003e6404 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pVVar13[5].vfunction6,0,0xffffffffffffffff,"forceSetup",10,param_3._8_8_,
                       param_4,param_5);
    if (uVar4 == 0) {
      uVar8 = 0;
      pvVar7 = (vfunction4 *)this[1].vftablePtr[5].deleting_destructor;
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)pvVar7 + 200);
      goto LAB_003e6328;
    }
    bVar2 = *(byte *)&pVVar13[5].vfunction6;
    p_Var10 = pVVar13[6].~VerifyingGuardian;
    p_Var12 = (~VerifyingGuardian *)(ulong)(bVar2 >> 1);
    auVar14 = extraout_q0;
  }
  if ((bVar2 & 1) != 0) {
    p_Var12 = p_Var10;
  }
                    /* try { // try from 003e6398 to 003e63b3 has its CatchHandler @ 003e6400 */
  if ((p_Var12 == (~VerifyingGuardian *)0x7) &&
     (uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pVVar13[5].vfunction6,0,0xffffffffffffffff,"confirm",7,param_3._8_8_,
                      param_4,param_5), uVar4 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x003e63fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0xa0))();
    return;
  }
  return;
}


// ==== 00454a74  folly::FormatKeyNotFoundException::deleting_destructor  size=36

void __thiscall
folly::FormatKeyNotFoundException::deleting_destructor(FormatKeyNotFoundException *this)

{
  std::domain_error::~domain_error((domain_error *)this);
  operator_delete(this);
  return;
}


// ==== 002f5ca8  reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::
EventHandler<rssdk::BodyTrackingFidelityChangeEventData>
          (EventHandler<rssdk::BodyTrackingFidelityChangeEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::BodyTrackingFidelityChangeEventData>_vftable *)
       &EventHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar1 = strlen(param_1);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar2;
  this->vftablePtr = &vftable;
  (this->data).offset_0x38 = 0;
  return;
}


// ==== 002f71c0  reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::~EventHandler<rssdk::BodyTrackingFidelityChangeEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::
~EventHandler<rssdk::BodyTrackingFidelityChangeEventData>
          (EventHandler<rssdk::BodyTrackingFidelityChangeEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f71f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f71ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f7200  reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::~EventHandler<rssdk::BodyTrackingFidelityChangeEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::BodyTrackingFidelityChangeEventData>::
~EventHandler<rssdk::BodyTrackingFidelityChangeEventData>
          (EventHandler<rssdk::BodyTrackingFidelityChangeEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f7248;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f7248:
  operator_delete(this);
  return;
}


// ==== 002f59ec  reflect::EventHandler<rssdk::ForceShowGuardianEventData>::EventHandler<rssdk::ForceShowGuardianEventData>  size=100

void __thiscall
reflect::EventHandler<rssdk::ForceShowGuardianEventData>::
EventHandler<rssdk::ForceShowGuardianEventData>
          (EventHandler<rssdk::ForceShowGuardianEventData> *this,char *param_1)

{
  size_t sVar1;
  int iVar2;
  
  this->vftablePtr =
       (EventHandler<rssdk::ForceShowGuardianEventData>_vftable *)&EventHandlerBase::vftable;
  (this->data).offset_0x0 = param_1;
  sVar1 = strlen(param_1);
  iVar2 = 0x1505;
  for (; sVar1 != 0; sVar1 = sVar1 - 1) {
    iVar2 = iVar2 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  (this->data).offset_0x8 = iVar2;
  this->vftablePtr = &vftable;
  (this->data).offset_0x38 = 0;
  return;
}


// ==== 002f63fc  reflect::EventHandler<rssdk::ForceShowGuardianEventData>::~EventHandler<rssdk::ForceShowGuardianEventData>  size=64

void __thiscall
reflect::EventHandler<rssdk::ForceShowGuardianEventData>::
~EventHandler<rssdk::ForceShowGuardianEventData>
          (EventHandler<rssdk::ForceShowGuardianEventData> *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x002f6434. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x002f6428. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 002f643c  reflect::EventHandler<rssdk::ForceShowGuardianEventData>::~EventHandler<rssdk::ForceShowGuardianEventData>  size=88

void __thiscall
reflect::EventHandler<rssdk::ForceShowGuardianEventData>::
~EventHandler<rssdk::ForceShowGuardianEventData>
          (EventHandler<rssdk::ForceShowGuardianEventData> *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)(this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if ((long *)&(this->data).field_0x18 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_002f6484;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_002f6484:
  operator_delete(this);
  return;
}


// ==== 00302cb0  OVR::Guardian::GuardianEarlyPTInitializationStateMachine::vfunction4  size=48

void __thiscall
OVR::Guardian::GuardianEarlyPTInitializationStateMachine::vfunction4
          (GuardianEarlyPTInitializationStateMachine *this)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*(long *)(this->data).offset_0x30 + 0x170))();
  (this->data).offset_0x28 = uVar1;
  return;
}


// ==== 0030dc50  FUN_0030dc50  size=136

ushort FUN_0030dc50(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar2 = (**(code **)(**(long **)(param_1 + 0xf0) + 0x168))();
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0xf8) + 0x140))(*(long **)(param_1 + 0xf8));
  uVar4 = (**(code **)(*plVar3 + 0x118))();
  uVar5 = (**(code **)(**(long **)(param_1 + 0x100) + 0x58))(*(long **)(param_1 + 0x100),0x14);
  uVar1 = 0x100;
  if ((uVar4 & 1) == 0) {
    uVar1 = 0;
  }
  uVar1 = uVar1 | uVar2 & 0xff;
  if ((uVar5 & 1) == 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}


// ==== 00371b1c  OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction4  size=484

void __thiscall
OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction4
          (BeginPaintingRoomscaleBoundaryState *this)

{
  long lVar1;
  vfunction3 *pvVar2;
  vfunction4 *pvVar3;
  vfunction6 *pvVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined4 *)((long)&this[1].vftablePtr[7].vfunction5 + 4) = 2;
  (**(code **)(*(long *)this[1].vftablePtr[7].vfunction6 + 0x10))();
  pvVar2 = this[1].vftablePtr[6].vfunction3;
  (**(code **)(*(long *)pvVar2 + 0x40))(pvVar2,1);
  pvVar3 = this[1].vftablePtr[5].vfunction4;
  (**(code **)(*(long *)pvVar3 + 0x58))(pvVar3,1);
  (**(code **)(*(long *)this[1].vftablePtr[6].~BeginPaintingRoomscaleBoundaryState + 0x238))();
  pvVar4 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar4 + 0x10))(0x3f800000,pvVar4,4,0,0);
  pvVar4 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar4 + 0x10))(DAT_002334b0,pvVar4,4,3,0);
  pvVar4 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar4 + 0x10))(0x3f800000,pvVar4,4,2,0);
  pvVar4 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar4 + 0x10))(0x3f800000,pvVar4,4,5,0);
  pvVar4 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar4 + 0x10))(0x3f800000,pvVar4,4,1,0);
  pvVar4 = this[1].vftablePtr[5].vfunction6;
  uVar7 = 0;
  (**(code **)(*(long *)pvVar4 + 0x10))(0x3f800000,pvVar4,4,6);
  (**(code **)(*(long *)this[1].vftablePtr[7].~BeginPaintingRoomscaleBoundaryState + 0x18))
            (&local_38);
                    /* try { // try from 00371ca0 to 00371cab has its CatchHandler @ 00371d00 */
  uVar6 = 1;
  (**(code **)(*local_38 + 0x1b8))(local_38,0x200000);
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar5 == 0)) {
    (*local_30->vftablePtr->__cxa_pure_virtual)
              (local_30,extraout_x1,uVar6,uVar7,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00371d3c  OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction5  size=240

void __thiscall
OVR::Guardian::BeginPaintingRoomscaleBoundaryState::vfunction5
          (BeginPaintingRoomscaleBoundaryState *this)

{
  long lVar1;
  vfunction6 *pvVar2;
  long lVar3;
  vfunction4 *pvVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pvVar2 = this[1].vftablePtr[5].vfunction6;
  (*(code *)**(undefined8 **)pvVar2)(pvVar2,4);
  (**(code **)(*(long *)this[1].vftablePtr[7].~BeginPaintingRoomscaleBoundaryState + 0x18))
            (&local_48);
                    /* try { // try from 00371d9c to 00371da7 has its CatchHandler @ 00371e2c */
  uVar5 = 0;
  (**(code **)(*local_48 + 0x1b8))(local_48,0x200000);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,uVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  pvVar4 = this[1].vftablePtr[5].vfunction4;
  (**(code **)(*(long *)pvVar4 + 0x58))(pvVar4,0);
  (**(code **)(*(long *)this[1].vftablePtr[6].~BeginPaintingRoomscaleBoundaryState + 0x238))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037266c  OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction4  size=460

void __thiscall
OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction4
          (NotPaintingRoomscaleBoundaryState *this)

{
  long lVar1;
  vfunction4 *pvVar2;
  vfunction6 *pvVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_38;
  __shared_weak_count *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00370354((long)this[1].vftablePtr);
  pvVar2 = this[1].vftablePtr[5].vfunction4;
  (**(code **)(*(long *)pvVar2 + 0x70))(pvVar2,1);
  pvVar2 = this[1].vftablePtr[5].vfunction4;
  (**(code **)(*(long *)pvVar2 + 0x58))(pvVar2,1);
  (**(code **)(*(long *)this[1].vftablePtr[6].~NotPaintingRoomscaleBoundaryState + 0x238))();
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar3 + 0x10))(0x3f800000,pvVar3,4,0,0);
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar3 + 0x10))(DAT_002334b0,pvVar3,4,3,0);
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar3 + 0x10))(0x3f800000,pvVar3,4,2,0);
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar3 + 0x10))(0x3f800000,pvVar3,4,5,0);
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  (**(code **)(*(long *)pvVar3 + 0x10))(0x3f800000,pvVar3,4,1,0);
  pvVar3 = this[1].vftablePtr[5].vfunction6;
  uVar6 = 0;
  (**(code **)(*(long *)pvVar3 + 0x10))(0x3f800000,pvVar3,4,6);
  (**(code **)(*(long *)this[1].vftablePtr[7].~NotPaintingRoomscaleBoundaryState + 0x18))(&local_38)
  ;
                    /* try { // try from 003727d8 to 003727e3 has its CatchHandler @ 00372838 */
  uVar5 = 1;
  (**(code **)(*local_38 + 0x1b8))(local_38,0x200000);
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_30 + 1)), lVar4 == 0)) {
    (*local_30->vftablePtr->__cxa_pure_virtual)
              (local_30,extraout_x1,uVar5,uVar6,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00372874  OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction5  size=240

void __thiscall
OVR::Guardian::NotPaintingRoomscaleBoundaryState::vfunction5
          (NotPaintingRoomscaleBoundaryState *this)

{
  long lVar1;
  vfunction6 *pvVar2;
  long lVar3;
  vfunction4 *pvVar4;
  undefined8 extraout_x1;
  undefined8 uVar5;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pvVar2 = this[1].vftablePtr[5].vfunction6;
  (*(code *)**(undefined8 **)pvVar2)(pvVar2,4);
  (**(code **)(*(long *)this[1].vftablePtr[7].~NotPaintingRoomscaleBoundaryState + 0x18))(&local_48)
  ;
                    /* try { // try from 003728d4 to 003728df has its CatchHandler @ 00372964 */
  uVar5 = 0;
  (**(code **)(*local_48 + 0x1b8))(local_48,0x200000);
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,uVar5,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  pvVar4 = this[1].vftablePtr[5].vfunction4;
  (**(code **)(*(long *)pvVar4 + 0x58))(pvVar4,0);
  (**(code **)(*(long *)this[1].vftablePtr[6].~NotPaintingRoomscaleBoundaryState + 0x238))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c6e88  FUN_003c6e88  size=8

void FUN_003c6e88(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x110) = param_1;
  return;
}


// ==== 003c6e90  FUN_003c6e90  size=8

void FUN_003c6e90(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x118) = param_1;
  return;
}


// ==== 003c6e98  FUN_003c6e98  size=12

void FUN_003c6e98(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x120) = param_2 & 1;
  return;
}


// ==== 003d0310  OVR::Guardian::HmdMovementTelemetryStateMachine::vfunction6  size=12

char * __thiscall
OVR::Guardian::HmdMovementTelemetryStateMachine::vfunction6(HmdMovementTelemetryStateMachine *this)

{
  return "HmdMovementTelemetryStateMachine";
}


// ==== 003d031c  FUN_003d031c  size=184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d031c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x118) = 1;
  (**(code **)(**(long **)(param_1 + 0x108) + 0xb0))(&local_58);
  *(undefined8 *)(param_1 + 0x124) = uStack_50;
  *(undefined8 *)(param_1 + 0x11c) = local_58;
  uVar3 = *(undefined8 *)(param_1 + 0x11c);
  *(ulong *)(param_1 + 300) = CONCAT44(-(float)((ulong)uVar3 >> 0x20),-(float)uVar3);
  uVar2 = _UNK_0020f568;
  uVar3 = _DAT_0020f560;
  *(float *)(param_1 + 0x134) = -*(float *)(param_1 + 0x124);
  *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x144) = uVar2;
  *(undefined8 *)(param_1 + 0x13c) = uVar3;
  uVar3 = (**(code **)(**(long **)(param_1 + 0xe8) + 0x170))();
  *(undefined8 *)(param_1 + 0x158) = uVar3;
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_1 + 0x160);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d03d4  FUN_003d03d4  size=64

float FUN_003d03d4(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_1;
  fVar3 = SQRT(param_1[3] +
               param_1[3] * (param_1[2] + param_1[2] * (fVar1 + fVar1 * param_1[1] * param_1[1])));
  fVar2 = 1.0 / fVar3;
  if (fVar3 == 0.0) {
    fVar2 = fVar3;
  }
  return fVar1 * fVar2;
}


// ==== 003d0414  FUN_003d0414  size=336

void FUN_003d0414(undefined1 param_1 [16],float param_2,undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float local_94;
  undefined8 local_90;
  undefined4 uStack_88;
  undefined8 local_70 [3];
  long local_58;
  
  uVar14 = param_4._4_4_;
  fVar12 = param_4._0_4_;
  uVar11 = param_3._4_4_;
  fVar10 = param_3._0_4_;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)(param_9 + 0x108) + 0xb0))(&local_90,param_1._0_4_);
  local_70[0] = local_90;
  fVar5 = FUN_002d1f54((float *)local_70,(float *)(param_9 + 300));
  fVar6 = SQRT(fVar12 + fVar12 * (fVar10 + fVar10 * (fVar5 + fVar5 * param_2 * param_2)));
  fVar8 = 1.0 / fVar6;
  uVar9 = 0;
  fVar7 = fVar8;
  if (fVar6 == 0.0) {
    fVar7 = fVar6;
  }
  fVar6 = fVar10;
  fVar13 = fVar12;
  FUN_003d03d4((float *)(param_9 + 0x13c));
  if (ABS(fVar12 * fVar7) < ABS(fVar13)) {
    *(float *)(param_9 + 0x13c) = fVar5;
    *(float *)(param_9 + 0x140) = param_2;
    *(float *)(param_9 + 0x144) = fVar10;
    *(float *)(param_9 + 0x148) = fVar12;
  }
  local_90 = 0;
  uStack_88 = 0;
  plVar4 = *(long **)(param_9 + 0x108);
  (**(code **)(**(long **)(param_9 + 0xe8) + 0x170))();
  uVar3 = (**(code **)(*plVar4 + 0x90))(plVar4,&local_90);
  if ((uVar3 & 1) != 0) {
    local_94 = ABS(local_90._4_4_);
    pfVar1 = *(float **)(param_9 + 0x168);
    if (pfVar1 < *(float **)(param_9 + 0x170)) {
      *pfVar1 = local_94;
      *(float **)(param_9 + 0x168) = pfVar1 + 1;
    }
    else {
      FUN_003d0cbc(ZEXT416((uint)local_94),CONCAT44(uVar9,fVar8),CONCAT44(uVar11,fVar6),
                   CONCAT44(uVar14,fVar13),param_5,param_6,param_7,param_8,(long *)(param_9 + 0x160)
                   ,&local_94,param_11,param_12,param_13,param_14,param_15,param_16);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d0564  OVR::Guardian::HmdMovementTelemetryStateMachine::vfunction4  size=108

void __thiscall
OVR::Guardian::HmdMovementTelemetryStateMachine::vfunction4
          (HmdMovementTelemetryStateMachine *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long *plVar1;
  undefined8 extraout_x1;
  undefined1 auVar3 [16];
  double dVar4;
  undefined1 in_q2 [16];
  undefined1 in_q3 [16];
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  double dVar2;
  
  if ((this->data).offset_0x58 != '\0') {
    plVar1 = (long *)(this->data).offset_0x28;
    auVar3 = (**(code **)(*plVar1 + 0x170))(plVar1,param_1._0_8_);
    dVar2 = auVar3._0_8_;
    dVar4 = (double)(this->data).offset_0x90;
    if (0.0 < dVar4) {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = DAT_0020f928;
      dVar4 = dVar2 - dVar4;
      if (dVar4 <= DAT_0020f928) {
        return;
      }
    }
    FUN_003d0414(auVar3,SUB84(dVar4,0),in_q2,in_q3,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1,
                 param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_
                );
    (this->data).offset_0x90 = (long)dVar2;
  }
  return;
}


// ==== 003d05d0  FUN_003d05d0  size=260

void FUN_003d05d0(long *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5,undefined4 *param_6)

{
  long lVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::__ndk1::__sort<std::__ndk1::__less<float,float>&,float*>
            ((float *)*param_1,(float *)param_1[1],auStack_60);
  iVar3 = (int)(param_1[1] - *param_1 >> 2);
  if (0 < iVar3) {
    fVar4 = (float)iVar3;
    *param_2 = *(undefined4 *)(*param_1 + (long)(int)(fVar4 * DAT_00233520) * 4);
    fVar2 = DAT_00233524;
    *param_3 = *(undefined4 *)(*param_1 + (long)(int)(fVar4 * 0.5) * 4);
    *param_4 = *(undefined4 *)(*param_1 + (long)(int)(fVar4 * fVar2) * 4);
    *param_5 = *(undefined4 *)*param_1;
    *param_6 = *(undefined4 *)(*param_1 + (ulong)(iVar3 - 1) * 4);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d06d4  FUN_003d06d4  size=316

void FUN_003d06d4(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,undefined8 param_8,long param_9,char *param_10)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  long *plVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 in_x6;
  undefined8 in_x7;
  double dVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  double dVar22;
  ulong local_a0 [2];
  void *local_90;
  ulong local_88 [2];
  void *local_78;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  long local_58;
  
  uVar21 = param_6._4_4_;
  uVar20 = param_6._0_4_;
  uVar19 = param_5._4_4_;
  uVar18 = param_5._0_4_;
  uVar17 = param_4._4_4_;
  uVar16 = param_4._0_4_;
  uVar15 = param_3._4_4_;
  uVar14 = param_3._0_4_;
  uVar13 = param_2._4_4_;
  uVar12 = param_2._0_4_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_9 + 0x118) = 0;
  uVar4 = (**(code **)(**(long **)(param_9 + 0x110) + 0x20))(param_1._0_8_);
  dVar11 = (double)(**(code **)(**(long **)(param_9 + 0xe8) + 0x170))(*(long **)(param_9 + 0xe8));
  dVar22 = *(double *)(param_9 + 0x158);
  puVar7 = &local_60;
  puVar8 = &local_64;
  puVar9 = &uStack_68;
  puVar10 = &local_6c;
  FUN_003d05d0((long *)(param_9 + 0x160),&uStack_5c,puVar7,puVar8,puVar9,puVar10);
  plVar5 = (long *)(**(code **)(**(long **)(param_9 + 0x100) + 0x270))();
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  FUN_002ca5f0(auVar2,CONCAT44(uVar13,uVar12),CONCAT44(uVar15,uVar14),CONCAT44(uVar17,uVar16),
               CONCAT44(uVar19,uVar18),CONCAT44(uVar21,uVar20),param_7,param_8,local_88,param_10,
               puVar7,puVar8,puVar9,puVar10,in_x6,in_x7);
                    /* try { // try from 003d0780 to 003d0793 has its CatchHandler @ 003d0828 */
  pcVar6 = (char *)(**(code **)(**(long **)(param_9 + 0x110) + 0x68))
                             (*(long **)(param_9 + 0x110),uVar4);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  FUN_002ca5f0(auVar3,CONCAT44(uVar13,uVar12),CONCAT44(uVar15,uVar14),CONCAT44(uVar17,uVar16),
               CONCAT44(uVar19,uVar18),CONCAT44(uVar21,uVar20),param_7,param_8,local_a0,pcVar6,
               puVar7,puVar8,puVar9,puVar10,in_x6,in_x7);
                    /* try { // try from 003d07b0 to 003d07bf has its CatchHandler @ 003d0810 */
  (**(code **)(*plVar5 + 0xb0))
            (dVar11 - dVar22,uStack_68,local_6c,uStack_5c,local_60,local_64,plVar5,local_88,local_a0
             ,param_9 + 0x13c);
  if (((byte)local_a0[0] & 1) != 0) {
    operator_delete(local_90);
  }
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d0950  OVR::Guardian::HmdTelemetryUnmountedState::vfunction6  size=12

char * __thiscall
OVR::Guardian::HmdTelemetryUnmountedState::vfunction6(HmdTelemetryUnmountedState *this)

{
  return "HmdTelemetry_Unmounted";
}


// ==== 003e2488  OVR::Guardian::TrackingLostStateMachine::vfunction6  size=12

undefined * __thiscall
OVR::Guardian::TrackingLostStateMachine::vfunction6(TrackingLostStateMachine *this)

{
  return "TrackingLost";
}


// ==== 003e2494  OVR::Guardian::TrackingLostStateMachine::vfunction4  size=48

void __thiscall OVR::Guardian::TrackingLostStateMachine::vfunction4(TrackingLostStateMachine *this)

{
  TrackingLostStateMachine_vftable *pTVar1;
  
  pTVar1 = (TrackingLostStateMachine_vftable *)
           (**(code **)(*(long *)(this->data).offset_0x48 + 0x170))();
  this[1].vftablePtr = pTVar1;
  return;
}


// ==== 003e4090  OVR::Guardian::LostTransition::vfunction6  size=12

char * __thiscall OVR::Guardian::LostTransition::vfunction6(LostTransition *this)

{
  return "LostTransition";
}


// ==== 003e6408  OVR::Guardian::VerifyingGuardian::vfunction4  size=260

void __thiscall OVR::Guardian::VerifyingGuardian::vfunction4(VerifyingGuardian *this)

{
  vfunction5 *pvVar1;
  
  pvVar1 = this[1].vftablePtr[5].vfunction5;
  (**(code **)(*(long *)pvVar1 + 0x10))(0x3f800000,pvVar1,5,0,0);
  pvVar1 = this[1].vftablePtr[5].vfunction5;
  (**(code **)(*(long *)pvVar1 + 0x10))(DAT_002334b0,pvVar1,5,3,0);
  pvVar1 = this[1].vftablePtr[5].vfunction5;
  (**(code **)(*(long *)pvVar1 + 0x10))(0x3f800000,pvVar1,5,2,0);
  pvVar1 = this[1].vftablePtr[5].vfunction5;
  (**(code **)(*(long *)pvVar1 + 0x10))(0x3f800000,pvVar1,5,5,0);
  pvVar1 = this[1].vftablePtr[5].vfunction5;
  (**(code **)(*(long *)pvVar1 + 0x10))(0x3f800000,pvVar1,5,1,0);
  pvVar1 = this[1].vftablePtr[5].vfunction5;
  (**(code **)(*(long *)pvVar1 + 0x10))(0,pvVar1,5,6,1);
  *(undefined1 *)&this[1].vftablePtr[6].vfunction3 = 1;
  return;
}


// ==== 003e650c  OVR::Guardian::VerifyingGuardian::vfunction5  size=60

void __thiscall OVR::Guardian::VerifyingGuardian::vfunction5(VerifyingGuardian *this)

{
  vfunction5 *pvVar1;
  
  pvVar1 = this[1].vftablePtr[5].vfunction5;
  (*(code *)**(undefined8 **)pvVar1)(pvVar1,5);
  *(undefined1 *)&this[1].vftablePtr[6].vfunction3 = 0;
  return;
}


