// setup-flow-and-states part 2 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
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
//   003e4a30  GuardianUpsell::BuildStateMachine  [checklist]
//   003e5494  GuardianUpsell::UpdateIdle  [checklist]
//   003e555c  GuardianUpsell::UpdateShowing  [checklist]
//   003e5b60  GuardianVerify::BuildStateMachine  [checklist]
//   003e5f7c  GuardianVerify::StateNameVerifyGuardian  [checklist]
//   003e61ec  GuardianVerify::UpdateIdle  [checklist]
//   003e6548  GuardianVerify::StateNameVerifyingGuardian  [checklist]
//   003d0904  HmdTelemetry::FireMountIfMounted  [checklist]
//   003d0960  HmdTelemetry::FireUnmountIfUnmounted  [checklist]
//   003d0b58  HmdTelemetry::UpdateGuardianNotFound  [checklist]
//   00431d74  RelocWithTrackingDumpsysEvent  [symbol]
//   004935d8  SetupVTable  [symbol]
//   003de438  StateMachine::AddState  [checklist]
//   003de628  StateMachine__FUN_003de628  [neighbor]
//   003de6e4  StateMachine::Update  [checklist]
//   003deaf4  StateMachine::Resume  [checklist]
//   003dec5c  StateMachine::QueueEvent  [checklist]
//   003defec  StateMachine::AddTransition  [checklist]
//   003df18c  StateMachine::AddAnyStateTransition  [checklist]
//   003df318  StateMachine::RegisterSignal  [checklist]
//   003df728  StateMachine__FUN_003df728  [neighbor]
//   003df730  StateMachine__FUN_003df730  [neighbor]
//   003df73c  StateMachine__FUN_003df73c  [neighbor]
//   003dfc2c  StateMachine__FUN_003dfc2c  [neighbor]
//   003dfe7c  StateMachine__FUN_003dfe7c  [neighbor]
//   003dfe88  StateMachine::Pause  [checklist]
//   003dfff4  StateMachine::ProcessSignal  [checklist]
//   00431d24  TrackingInvalidDumpsysEvent  [symbol]
//   00431cd4  TrackingValidDumpsysEvent  [symbol]
//   003c6ea4  TrendingToDarkNotification::StateNameStateMachine  [checklist]
//   003c6eb0  TrendingToDarkNotification::BuildStateMachine  [checklist]
//   003c7594  TrendingToDarkNotification::UpdateIdle  [checklist]
//   003c7738  TrendingToDarkNotification::UpdateOneShown  [checklist]
//   003c782c  TrendingToDarkNotification::UpdateTwoShown  [checklist]
//   003e6284  VerifyGuardian::Tick  [checklist]
//   00427a38  hasSPSError  [symbol]
//   00427ae8  isAutomationTestTrackingOverride  [symbol]
//   004254f0  overwriteGuardianForcedSetup  [symbol]
//   00425abc  restoreFloorOnlyForcedSetup  [symbol]
//   004258a4  restoreGuardianForcedSetup  [symbol]
//   002cb528  FUN_002cb528  [none]
//   002cb598  FUN_002cb598  [none]
//   002cb5a4  FUN_002cb5a4  [none]
//   002cbf2c  FUN_002cbf2c  [none]
//   002cbf38  FUN_002cbf38  [none]
//   002cbf48  FUN_002cbf48  [none]
//   002cceb4  FUN_002cceb4  [none]
//   002ccec4  FUN_002ccec4  [none]
//   002ccee8  FUN_002ccee8  [none]
//   002ccf20  FUN_002ccf20  [none]
//   002ccf28  FUN_002ccf28  [none]
//   002ccf50  FUN_002ccf50  [none]
//   002ccfbc  FUN_002ccfbc  [none]
//   002ccfcc  FUN_002ccfcc  [none]
//   002ccfd4  FUN_002ccfd4  [none]
//   002cd044  FUN_002cd044  [none]
//   002cd054  FUN_002cd054  [none]
//   002cd188  FUN_002cd188  [none]
//   002cd194  FUN_002cd194  [none]
//   002cd25c  FUN_002cd25c  [none]
//   002cd2d0  FUN_002cd2d0  [none]
//   002cd36c  FUN_002cd36c  [none]
//   002cd37c  FUN_002cd37c  [none]
//   002da440  FUN_002da440  [none]
//   002da44c  FUN_002da44c  [none]
//   002da47c  FUN_002da47c  [none]
//   002da48c  FUN_002da48c  [none]
//   002da524  FUN_002da524  [none]
//   002da530  FUN_002da530  [none]
//   002da540  FUN_002da540  [none]
//   002da61c  FUN_002da61c  [none]
//   002da634  FUN_002da634  [none]
//   002da640  FUN_002da640  [none]
//   002da650  FUN_002da650  [none]
//   002dd8b8  FUN_002dd8b8  [none]
//   002dd8c4  FUN_002dd8c4  [none]

// ==== 003e24c4  FUN_003e24c4  size=4732

void FUN_003e24c4(undefined8 param_1)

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
  
                    /* try { // try from 003e24d8 to 004e24df has its CatchHandler @ 003e2e40 */
                    /* try { // try from 003e24e0 to 004e251b has its CatchHandler @ 003e171c */
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  this = operator_new(0x48);
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00514c70;
                    /* try { // try from 003e251c to 004e253b has its CatchHandler @ 003e2d9c */
  *(undefined8 *)(this + 0x10) = 0;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00514cc0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x40) = 0x3ff0000000000000;
  *(undefined8 *)(this + 0x38) = 0x3fe0000000000000;
  this_00 = operator_new(0x48);
                    /* try { // try from 003e2550 to 004e2557 has its CatchHandler @ 003e2db4 */
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00514d30;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00514d80;
  *(undefined8 *)(this_00 + 0x28) = 0;
  *(undefined8 *)(this_00 + 0x30) = 0;
  *(undefined8 *)(this_00 + 0x20) = 0;
  *(undefined8 *)(this_00 + 0x40) = 0x3ff0000000000000;
  *(undefined8 *)(this_00 + 0x38) = 0x3fe0000000000000;
                    /* try { // try from 003e2598 to 004e259f has its CatchHandler @ 003e2db0 */
  this_01 = operator_new(0x48);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00514dd8;
  p_Var7 = this_01 + 0x18;
  *(undefined ***)p_Var7 = &PTR_FUN_00514e28;
  *(undefined8 *)(this_01 + 0x28) = 0;
  *(undefined8 *)(this_01 + 0x30) = 0;
  *(undefined8 *)(this_01 + 0x20) = 0;
  *(undefined8 *)(this_01 + 0x40) = 0x3ff0000000000000;
  *(undefined8 *)(this_01 + 0x38) = 0x3fe0000000000000;
                    /* try { // try from 003e25dc to 004e260b has its CatchHandler @ 003e2e88 */
  this_02 = operator_new(0x48);
  *(undefined8 *)(this_02 + 0x10) = 0;
  *(undefined8 *)(this_02 + 8) = 0;
                    /* try { // try from 003e260c to 004e2667 has its CatchHandler @ 003e171c */
  *(undefined **)this_02 = &DAT_00514e80;
  p_Var6 = this_02 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00514ed0;
  *(undefined8 *)(this_02 + 0x28) = 0;
  *(undefined8 *)(this_02 + 0x30) = 0;
  *(undefined8 *)(this_02 + 0x20) = 0;
  *(undefined8 *)(this_02 + 0x40) = 0x3ff0000000000000;
  *(undefined8 *)(this_02 + 0x38) = 0x3fe0000000000000;
  this_03 = operator_new(0x48);
  *(undefined8 *)(this_03 + 0x10) = 0;
  *(undefined8 *)(this_03 + 8) = 0;
  *(undefined ***)this_03 = &PTR_FUN_00514f28;
  p_Var9 = this_03 + 0x18;
  *(undefined ***)p_Var9 = &PTR_FUN_00514f78;
  *(undefined8 *)(this_03 + 0x28) = 0;
  *(undefined8 *)(this_03 + 0x30) = 0;
  *(undefined8 *)(this_03 + 0x20) = 0;
                    /* try { // try from 003e2668 to 004e266f has its CatchHandler @ 003e2db4 */
  *(undefined8 *)(this_03 + 0x40) = 0x3ff0000000000000;
  *(undefined8 *)(this_03 + 0x38) = 0x3fe0000000000000;
                    /* try { // try from 003e2670 to 004e26ab has its CatchHandler @ 003e171c */
  this_04 = operator_new(0x48);
  *(undefined8 *)(this_04 + 8) = 0;
  *(undefined ***)this_04 = &PTR_FUN_00514fd0;
  *(undefined8 *)(this_04 + 0x10) = 0;
                    /* try { // try from 003e26ac to 004e26cb has its CatchHandler @ 003e2d80 */
  p_Var8 = this_04 + 0x18;
  *(undefined ***)p_Var8 = &PTR_FUN_00515020;
  *(undefined8 *)(this_04 + 0x28) = 0;
  *(undefined8 *)(this_04 + 0x30) = 0;
  *(undefined8 *)(this_04 + 0x20) = 0;
  *(undefined8 *)(this_04 + 0x40) = 0x3ff0000000000000;
  *(undefined8 *)(this_04 + 0x38) = 0x3fe0000000000000;
  local_80 = p_Var4;
  local_78 = this;
  FUN_00506170(1,this + 8);
                    /* try { // try from 003e26d0 to 004e26db has its CatchHandler @ 003e2d8c */
  FUN_003de438(param_1,&local_80);
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
                    /* try { // try from 003e26f8 to 004e2707 has its CatchHandler @ 003e2d90 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_90 = p_Var7;
  local_88 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003de438(param_1,&local_90);
  p_Var2 = local_88;
                    /* try { // try from 003e2724 to 004e273f has its CatchHandler @ 003e2d70 */
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_a0 = p_Var6;
  local_98 = this_02;
  FUN_00506170(1,this_02 + 8);
  FUN_003de438(param_1,&local_a0);
  p_Var2 = local_98;
                    /* try { // try from 003e2778 to 004e277f has its CatchHandler @ 003e2db0 */
                    /* try { // try from 003e2780 to 004e27bb has its CatchHandler @ 003e171c */
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b0 = p_Var9;
  local_a8 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003de438(param_1,&local_b0);
  p_Var2 = local_a8;
                    /* try { // try from 003e27bc to 004e27db has its CatchHandler @ 003e2d7c */
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_c0 = p_Var8;
  local_b8 = this_04;
                    /* try { // try from 003e27f0 to 004e27f7 has its CatchHandler @ 003e2d88 */
  FUN_00506170(1,this_04 + 8);
  FUN_003de438(param_1,&local_c0);
  p_Var2 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar3 == 0)) {
                    /* try { // try from 003e2828 to 004e2833 has its CatchHandler @ 003e2d70 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_d0 = p_Var5;
  local_c8 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003e2850 to 004e285f has its CatchHandler @ 003e2d74 */
  FUN_003de438(param_1,&local_d0);
  p_Var2 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar3 == 0)) {
                    /* try { // try from 003e287c to 004e2897 has its CatchHandler @ 003e2d5c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_e0 = p_Var4;
  local_d8 = this;
  FUN_00506170(1,this + 8);
  local_f0 = p_Var5;
  local_e8 = this_00;
  FUN_00506170(1,this_00 + 8);
                    /* try { // try from 003e28d0 to 004e28d7 has its CatchHandler @ 003e2d88 */
  FUN_003defec(param_1,"lostTransition",&local_e0,&local_f0);
  p_Var2 = local_e8;
                    /* try { // try from 003e28d8 to 004e2913 has its CatchHandler @ 003e171c */
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_d8;
                    /* try { // try from 003e2914 to 004e2933 has its CatchHandler @ 003e2d68 */
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_100 = p_Var5;
  local_f8 = this_00;
                    /* try { // try from 003e2948 to 004e294f has its CatchHandler @ 003e2d6c */
  FUN_00506170(1,this_00 + 8);
  local_110 = p_Var7;
  local_108 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"lost",&local_100,&local_110);
  p_Var2 = local_108;
                    /* try { // try from 003e2980 to 004e298b has its CatchHandler @ 003e2d5c */
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_f8;
                    /* try { // try from 003e29a8 to 004e29b7 has its CatchHandler @ 003e2d60 */
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e29d4 to 004e29ef has its CatchHandler @ 003e2d4c */
  local_120 = p_Var6;
  local_118 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_130 = p_Var7;
  local_128 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"lost",&local_120,&local_130);
  p_Var2 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar3 == 0)) {
                    /* try { // try from 003e2a28 to 004e2a2f has its CatchHandler @ 003e2d6c */
                    /* try { // try from 003e2a30 to 004e2a6b has its CatchHandler @ 003e171c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e2a6c to 004e2a8b has its CatchHandler @ 003e2d54 */
  local_140 = p_Var9;
  local_138 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_150 = p_Var7;
  local_148 = this_01;
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003e2aa0 to 004e2aa7 has its CatchHandler @ 003e2d58 */
  FUN_003defec(param_1,"lost",&local_140,&local_150);
  p_Var2 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_138;
                    /* try { // try from 003e2ad8 to 004e2ae3 has its CatchHandler @ 003e2d4c */
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar3 == 0)) {
                    /* try { // try from 003e2af4 to 004e2afb has its CatchHandler @ 003e2d58 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003e2afc to 004e2b37 has its CatchHandler @ 003e171c */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_160 = p_Var8;
  local_158 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_170 = p_Var7;
  local_168 = this_01;
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003e2b38 to 004e2b57 has its CatchHandler @ 003e2d48 */
  FUN_003defec(param_1,"lost",&local_160,&local_170);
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
  local_180 = p_Var5;
  local_178 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_190 = p_Var6;
  local_188 = this_02;
  FUN_00506170(1,this_02 + 8);
                    /* try { // try from 003e2bd0 to 004e2bd3 has its CatchHandler @ 003e2ec0 */
                    /* try { // try from 003e2be0 to 004e2be3 has its CatchHandler @ 003e2e7c */
  FUN_003defec(param_1,"tooDark",&local_180,&local_190);
  p_Var2 = local_188;
                    /* try { // try from 003e2bf0 to 004e2bf3 has its CatchHandler @ 003e2e9c */
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_188 + 8), lVar3 == 0)) {
                    /* try { // try from 003e2c00 to 004e2c03 has its CatchHandler @ 003e2e68 */
                    /* try { // try from 003e2c04 to 004e2c0b has its CatchHandler @ 003e2e94 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e2c18 to 004e2c1b has its CatchHandler @ 003e2e70 */
  p_Var2 = local_178;
                    /* try { // try from 003e2c28 to 004e2c2b has its CatchHandler @ 003e2e04 */
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar3 == 0)) {
                    /* try { // try from 003e2c38 to 004e2c3b has its CatchHandler @ 003e2e6c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e2c48 to 004e2c4b has its CatchHandler @ 003e2dd0 */
  local_1a0 = p_Var7;
  local_198 = this_01;
                    /* try { // try from 003e2c4c to 004e2c53 has its CatchHandler @ 003e2e84 */
  FUN_00506170(1,this_01 + 8);
  local_1b0 = p_Var6;
  local_1a8 = this_02;
                    /* try { // try from 003e2c60 to 004e2c63 has its CatchHandler @ 003e2e64 */
  FUN_00506170(1,this_02 + 8);
                    /* try { // try from 003e2c70 to 004e2c73 has its CatchHandler @ 003e2dc4 */
                    /* try { // try from 003e2c74 to 004e2c7b has its CatchHandler @ 003e2e40 */
  FUN_003defec(param_1,"tooDark",&local_1a0,&local_1b0);
  p_Var2 = local_1a8;
                    /* try { // try from 003e2c88 to 004e2c8b has its CatchHandler @ 003e2dc0 */
                    /* try { // try from 003e2c98 to 004e2c9b has its CatchHandler @ 003e2d98 */
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar3 == 0)) {
                    /* try { // try from 003e2ca8 to 004e2cab has its CatchHandler @ 003e2dbc */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e2cb8 to 004e2cbb has its CatchHandler @ 003e2d94 */
  p_Var2 = local_198;
                    /* try { // try from 003e2cbc to 004e2cc3 has its CatchHandler @ 003e2db4 */
                    /* try { // try from 003e2cc4 to 004e2ccb has its CatchHandler @ 003e2db0 */
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_198 + 8), lVar3 == 0)) {
                    /* try { // try from 003e2cd8 to 004e2cdb has its CatchHandler @ 003e2d90 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* try { // try from 003e2ce8 to 004e2ceb has its CatchHandler @ 003e2d78 */
  local_1c0 = p_Var9;
  local_1b8 = this_03;
                    /* try { // try from 003e2cec to 004e2cf3 has its CatchHandler @ 003e2d88 */
  FUN_00506170(1,this_03 + 8);
  local_1d0 = p_Var6;
  local_1c8 = this_02;
                    /* try { // try from 003e2d00 to 004e2d03 has its CatchHandler @ 003e2d74 */
  FUN_00506170(1,this_02 + 8);
                    /* try { // try from 003e2d10 to 004e2d13 has its CatchHandler @ 003e2d64 */
                    /* try { // try from 003e2d14 to 004e2d1b has its CatchHandler @ 003e2d6c */
  FUN_003defec(param_1,"tooDark",&local_1c0,&local_1d0);
  p_Var2 = local_1c8;
                    /* try { // try from 003e2d28 to 004e2d2b has its CatchHandler @ 003e2d60 */
                    /* try { // try from 003e2d38 to 004e2d3b has its CatchHandler @ 003e2d50 */
                    /* try { // try from 003e2d3c to 004e2d43 has its CatchHandler @ 003e2d58 */
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1c8 + 8), lVar3 == 0)) {
                    /* try { // try from 003e2d44 to 004e2f8f has its CatchHandler @ 003e171c */
                    /* catch() { ... } // from try @ 003e2b38 with catch @ 003e2d48 */
                    /* catch() { ... } // from try @ 003e29d4 with catch @ 003e2d4c
                       catch() { ... } // from try @ 003e2ad8 with catch @ 003e2d4c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003e2d38 with catch @ 003e2d50 */
                    /* catch() { ... } // from try @ 003e2a6c with catch @ 003e2d54 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003e2aa0 with catch @ 003e2d58
                       catch() { ... } // from try @ 003e2af4 with catch @ 003e2d58
                       catch() { ... } // from try @ 003e2d3c with catch @ 003e2d58 */
  p_Var2 = local_1b8;
                    /* catch() { ... } // from try @ 003e287c with catch @ 003e2d5c
                       catch() { ... } // from try @ 003e2980 with catch @ 003e2d5c */
                    /* catch() { ... } // from try @ 003e29a8 with catch @ 003e2d60
                       catch() { ... } // from try @ 003e2d28 with catch @ 003e2d60 */
                    /* catch() { ... } // from try @ 003e2d10 with catch @ 003e2d64 */
                    /* catch() { ... } // from try @ 003e2914 with catch @ 003e2d68 */
                    /* catch() { ... } // from try @ 003e2948 with catch @ 003e2d6c
                       catch() { ... } // from try @ 003e2a28 with catch @ 003e2d6c
                       catch() { ... } // from try @ 003e2d14 with catch @ 003e2d6c */
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003e2724 with catch @ 003e2d70
                       catch() { ... } // from try @ 003e2828 with catch @ 003e2d70 */
                    /* catch() { ... } // from try @ 003e2850 with catch @ 003e2d74
                       catch() { ... } // from try @ 003e2d00 with catch @ 003e2d74 */
                    /* catch() { ... } // from try @ 003e2ce8 with catch @ 003e2d78 */
                    /* catch() { ... } // from try @ 003e27bc with catch @ 003e2d7c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003e26ac with catch @ 003e2d80 */
                    /* catch() { ... } // from try @ 003e2498 with catch @ 003e2d84 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003e27f0 with catch @ 003e2d88
                       catch() { ... } // from try @ 003e28d0 with catch @ 003e2d88
                       catch() { ... } // from try @ 003e2cec with catch @ 003e2d88 */
  local_1e0 = p_Var8;
  local_1d8 = this_04;
                    /* catch() { ... } // from try @ 003e21d4 with catch @ 003e2d8c
                       catch() { ... } // from try @ 003e26d0 with catch @ 003e2d8c */
                    /* catch() { ... } // from try @ 003e26f8 with catch @ 003e2d90
                       catch() { ... } // from try @ 003e2cd8 with catch @ 003e2d90 */
                    /* catch() { ... } // from try @ 003e2cb8 with catch @ 003e2d94 */
                    /* catch() { ... } // from try @ 003e2c98 with catch @ 003e2d98 */
  FUN_00506170(1,this_04 + 8);
                    /* catch() { ... } // from try @ 003e251c with catch @ 003e2d9c */
  local_1f0 = p_Var6;
  local_1e8 = this_02;
                    /* catch() { ... } // from try @ 003e1e8c with catch @ 003e2da0 */
                    /* catch() { ... } // from try @ 003e1d68 with catch @ 003e2da4 */
                    /* catch() { ... } // from try @ 003e1c88 with catch @ 003e2da8 */
                    /* catch() { ... } // from try @ 003e1af8 with catch @ 003e2dac */
  FUN_00506170(1,this_02 + 8);
                    /* catch() { ... } // from try @ 003e2598 with catch @ 003e2db0
                       catch() { ... } // from try @ 003e2778 with catch @ 003e2db0
                       catch() { ... } // from try @ 003e2cc4 with catch @ 003e2db0 */
                    /* catch() { ... } // from try @ 003e2550 with catch @ 003e2db4
                       catch() { ... } // from try @ 003e2668 with catch @ 003e2db4
                       catch() { ... } // from try @ 003e2cbc with catch @ 003e2db4 */
                    /* catch() { ... } // from try @ 003e2080 with catch @ 003e2db8
                       catch() { ... } // from try @ 003e243c with catch @ 003e2db8 */
                    /* catch() { ... } // from try @ 003e21a8 with catch @ 003e2dbc
                       catch() { ... } // from try @ 003e2ca8 with catch @ 003e2dbc */
                    /* catch() { ... } // from try @ 003e2464 with catch @ 003e2dc0
                       catch() { ... } // from try @ 003e2c88 with catch @ 003e2dc0 */
                    /* catch() { ... } // from try @ 003e2c70 with catch @ 003e2dc4 */
  FUN_003defec(param_1,"tooDark",&local_1e0,&local_1f0);
  p_Var2 = local_1e8;
                    /* catch() { ... } // from try @ 003e2118 with catch @ 003e2dc8 */
                    /* catch() { ... } // from try @ 003e1e70 with catch @ 003e2dcc */
                    /* catch() { ... } // from try @ 003e2c48 with catch @ 003e2dd0 */
                    /* catch() { ... } // from try @ 003e1d4c with catch @ 003e2dd4 */
                    /* catch() { ... } // from try @ 003e2260 with catch @ 003e2dd8 */
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_1d8;
                    /* catch() { ... } // from try @ 003e2c28 with catch @ 003e2e04 */
                    /* catch() { ... } // from try @ 003e222c with catch @ 003e2e08 */
                    /* catch() { ... } // from try @ 003e1cd0 with catch @ 003e2e0c */
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1d8 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003e1cb4 with catch @ 003e2e10 */
                    /* catch() { ... } // from try @ 003e1c40 with catch @ 003e2e14 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003e1b24 with catch @ 003e2e28
                       catch() { ... } // from try @ 003e1c30 with catch @ 003e2e28 */
                    /* catch() { ... } // from try @ 003e1b84 with catch @ 003e2e30 */
                    /* catch() { ... } // from try @ 003e1a20 with catch @ 003e2e34 */
                    /* catch() { ... } // from try @ 003e18a0 with catch @ 003e2e38 */
  local_200 = p_Var5;
  local_1f8 = this_00;
                    /* catch() { ... } // from try @ 003e1930 with catch @ 003e2e3c */
                    /* catch() { ... } // from try @ 003e214c with catch @ 003e2e40
                       catch() { ... } // from try @ 003e24d8 with catch @ 003e2e40
                       catch() { ... } // from try @ 003e2c74 with catch @ 003e2e40 */
  FUN_00506170(1,this_00 + 8);
                    /* catch() { ... } // from try @ 003e2008 with catch @ 003e2e44 */
  local_210 = p_Var9;
  local_208 = this_03;
  FUN_00506170(1,this_03 + 8);
                    /* catch() { ... } // from try @ 003e1998 with catch @ 003e2e5c
                       catch() { ... } // from try @ 003e202c with catch @ 003e2e5c */
                    /* catch() { ... } // from try @ 003e17e8 with catch @ 003e2e60 */
                    /* catch() { ... } // from try @ 003e2054 with catch @ 003e2e64
                       catch() { ... } // from try @ 003e2c60 with catch @ 003e2e64 */
                    /* catch() { ... } // from try @ 003e2c00 with catch @ 003e2e68 */
  FUN_003defec(param_1,"tooBright",&local_200,&local_210);
  p_Var2 = local_208;
                    /* catch() { ... } // from try @ 003e1e44 with catch @ 003e2e6c
                       catch() { ... } // from try @ 003e2c38 with catch @ 003e2e6c */
                    /* catch() { ... } // from try @ 003e1d20 with catch @ 003e2e70
                       catch() { ... } // from try @ 003e2c18 with catch @ 003e2e70 */
                    /* catch() { ... } // from try @ 003e1ab8 with catch @ 003e2e78 */
                    /* catch() { ... } // from try @ 003e2be0 with catch @ 003e2e7c */
                    /* catch() { ... } // from try @ 003e1a4c with catch @ 003e2e80 */
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003e1bf8 with catch @ 003e2e84
                       catch() { ... } // from try @ 003e20d4 with catch @ 003e2e84
                       catch() { ... } // from try @ 003e2c4c with catch @ 003e2e84 */
                    /* catch() { ... } // from try @ 003e1900 with catch @ 003e2e88
                       catch() { ... } // from try @ 003e25dc with catch @ 003e2e88 */
                    /* catch() { ... } // from try @ 003e1f50 with catch @ 003e2e8c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003e1b40 with catch @ 003e2e94
                       catch() { ... } // from try @ 003e1fc4 with catch @ 003e2e94
                       catch() { ... } // from try @ 003e2c04 with catch @ 003e2e94 */
                    /* catch() { ... } // from try @ 003e1814 with catch @ 003e2e98
                       catch() { ... } // from try @ 003e18d0 with catch @ 003e2e98 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003e196c with catch @ 003e2e9c
                       catch() { ... } // from try @ 003e2bf0 with catch @ 003e2e9c */
  p_Var2 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003e1a8c with catch @ 003e2ec0
                       catch() { ... } // from try @ 003e2bd0 with catch @ 003e2ec0 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003e2340 with catch @ 003e2ec8 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch() { ... } // from try @ 003e1bcc with catch @ 003e2ecc */
  local_220 = p_Var7;
  local_218 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_230 = p_Var9;
  local_228 = this_03;
  FUN_00506170(1,this_03 + 8);
                    /* catch() { ... } // from try @ 003e23fc with catch @ 003e2eec */
                    /* catch() { ... } // from try @ 003e1eac with catch @ 003e2ef4 */
                    /* catch() { ... } // from try @ 003e1ec8 with catch @ 003e2ef8 */
                    /* catch() { ... } // from try @ 003e1d88 with catch @ 003e2f00 */
  FUN_003defec(param_1,"tooBright",&local_220,&local_230);
  p_Var2 = local_228;
                    /* catch() { ... } // from try @ 003e1da4 with catch @ 003e2f04 */
                    /* catch() { ... } // from try @ 003e1ee0 with catch @ 003e2f0c */
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_218;
                    /* catch() { ... } // from try @ 003e1dbc with catch @ 003e2f3c */
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_218 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_240 = p_Var6;
  local_238 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_250 = p_Var9;
  local_248 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"tooBright",&local_240,&local_250);
  p_Var2 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_248 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_238 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_260 = p_Var8;
  local_258 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_270 = p_Var9;
  local_268 = this_03;
  FUN_00506170(1,this_03 + 8);
  FUN_003defec(param_1,"tooBright",&local_260,&local_270);
  p_Var2 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_268 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_258 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_280 = p_Var5;
  local_278 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_290 = p_Var8;
  local_288 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"badTexture",&local_280,&local_290);
  p_Var2 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_288 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_278 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2a0 = p_Var7;
  local_298 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_2b0 = p_Var8;
  local_2a8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"badTexture",&local_2a0,&local_2b0);
  p_Var2 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2a8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_298 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2c0 = p_Var6;
  local_2b8 = this_02;
  FUN_00506170(1,this_02 + 8);
  local_2d0 = p_Var8;
  local_2c8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"badTexture",&local_2c0,&local_2d0);
  p_Var2 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2c8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2b8;
                    /* try { // try from 003e3240 to 004e32a3 has its CatchHandler @ 003e3240
                       catch(type#1 @ 00000000) { ... } // from try @ 003e3240 with catch @ 003e3240
                       catch(type#1 @ 00000000) { ... } // from try @ 003e33a8 with catch @ 003e3240
                        */
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2b8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_2e0 = p_Var9;
  local_2d8 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_2f0 = p_Var8;
  local_2e8 = this_04;
  FUN_00506170(1,this_04 + 8);
  FUN_003defec(param_1,"badTexture",&local_2e0,&local_2f0);
  p_Var2 = local_2e8;
                    /* try { // try from 003e32a4 to 004e32bb has its CatchHandler @ 003e33ec */
  if ((local_2e8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2e8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2d8;
                    /* try { // try from 003e32d8 to 004e32f3 has its CatchHandler @ 003e33e4 */
  if ((local_2d8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2d8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_300 = p_Var7;
  local_2f8 = this_01;
  FUN_00506170(1,this_01 + 8);
                    /* try { // try from 003e3318 to 004e3333 has its CatchHandler @ 003e33e0 */
  local_310 = p_Var4;
  local_308 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"valid",&local_300,&local_310);
  p_Var2 = local_308;
  if ((local_308 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_308 + 8), lVar3 == 0)) {
                    /* try { // try from 003e3358 to 004e3373 has its CatchHandler @ 003e33dc */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_2f8;
  if ((local_2f8 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_2f8 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_320 = p_Var6;
  local_318 = this_02;
                    /* try { // try from 003e33a4 to 004e33a7 has its CatchHandler @ 003e33e8 */
                    /* try { // try from 003e33a8 to 004e3407 has its CatchHandler @ 003e3240 */
  FUN_00506170(1,this_02 + 8);
  local_330 = p_Var4;
  local_328 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"valid",&local_320,&local_330);
  p_Var2 = local_328;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e3358 with catch @ 003e33dc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e3318 with catch @ 003e33e0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e32d8 with catch @ 003e33e4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e33a4 with catch @ 003e33e8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e32a4 with catch @ 003e33ec
                        */
  if ((local_328 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_328 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e3460 with catch @ 003e3408
                       catch(type#1 @ 00000000) { ... } // from try @ 003e362c with catch @ 003e3408
                        */
  p_Var2 = local_318;
  if ((local_318 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_318 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_340 = p_Var9;
  local_338 = this_03;
  FUN_00506170(1,this_03 + 8);
  local_350 = p_Var4;
  local_348 = this;
                    /* try { // try from 003e3454 to 004e345f has its CatchHandler @ 003e370c */
  FUN_00506170(1,this + 8);
                    /* try { // try from 003e3460 to 004e34bb has its CatchHandler @ 003e3408 */
  FUN_003defec(param_1,"valid",&local_340,&local_350);
  p_Var2 = local_348;
  if ((local_348 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_348 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_338;
  if ((local_338 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_338 + 8), lVar3 == 0)) {
                    /* try { // try from 003e34bc to 004e34c7 has its CatchHandler @ 003e3708 */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_360 = p_Var8;
  local_358 = this_04;
  FUN_00506170(1,this_04 + 8);
  local_370 = p_Var4;
  local_368 = this;
  FUN_00506170(1,this + 8);
                    /* try { // try from 003e34f8 to 004e3507 has its CatchHandler @ 003e373c */
  FUN_003defec(param_1,"valid",&local_360,&local_370);
  p_Var2 = local_368;
                    /* try { // try from 003e3514 to 004e3523 has its CatchHandler @ 003e374c */
  if ((local_368 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_368 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003e3540 to 004e3567 has its CatchHandler @ 003e3750 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_358;
  if ((local_358 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_358 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003e356c to 004e359b has its CatchHandler @ 003e3748 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_380 = p_Var5;
  local_378 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_390 = p_Var4;
  local_388 = this;
  FUN_00506170(1,this + 8);
                    /* try { // try from 003e35b0 to 004e35ff has its CatchHandler @ 003e3744 */
  FUN_003defec(param_1,"valid",&local_380,&local_390);
  p_Var2 = local_388;
  if ((local_388 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_388 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_378;
  if ((local_378 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_378 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003e3610 to 004e362b has its CatchHandler @ 003e3710 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_04 + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003e362c to 004e37eb has its CatchHandler @ 003e3408 */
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e34bc with catch @ 003e3708
                        */
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e3454 with catch @ 003e370c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e3610 with catch @ 003e3710
                        */
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e34f8 with catch @ 003e373c
                        */
  __stack_chk_fail();
}


// ==== 003e3fa4  FUN_003e3fa4  size=64

void FUN_003e3fa4(long param_1)

{
  ulong uVar1;
  
  uVar1 = FUN_003e3e44(*(undefined8 *)(param_1 + 8));
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 003e3fc0 to 004e3fcf has its CatchHandler @ 003e4030 */
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"lostTransition");
    return;
  }
  return;
}


// ==== 003e4044  FUN_003e4044  size=76

void FUN_003e4044(long param_1)

{
  ulong uVar1;
  
                    /* catch() { ... } // from try @ 003e3fa0 with catch @ 003e4048 */
  uVar1 = FUN_003e3e44(*(undefined8 *)(param_1 + 8));
  if ((uVar1 & 1) != 0) {
                    /* catch() { ... } // from try @ 003e3f78 with catch @ 003e4060 */
                    /* try { // try from 003e4074 to 004e40cb has its CatchHandler @ 003e4074
                       catch() { ... } // from try @ 003e4074 with catch @ 003e4074
                       catch() { ... } // from try @ 003e4178 with catch @ 003e4074 */
    FUN_003e409c(param_1,"lostTransition");
    return;
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"valid");
  return;
}


// ==== 003e409c  FUN_003e409c  size=384

void FUN_003e409c(long param_1,char *param_2)

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  bool bVar4;
  long *plVar5;
  char *pcVar6;
  bool bVar7;
  long lVar8;
  double dVar9;
  
  lVar8 = *(long *)(param_1 + 8);
  uVar3 = FUN_003e3e44(lVar8);
  plVar5 = *(long **)(lVar8 + 0xe8);
                    /* try { // try from 003e40cc to 004e40db has its CatchHandler @ 003e41dc */
  uVar2 = (**(code **)(*plVar5 + 0x1d8))(plVar5);
  pcVar6 = "valid";
  if ((uVar3 & 1) == 0) {
    bVar4 = true;
  }
  else {
    pcVar6 = "tooDark";
                    /* try { // try from 003e4114 to 004e411b has its CatchHandler @ 003e41c4 */
    if (((((uVar2 >> 1 & 1) == 0) && (pcVar6 = "tooBright", (uVar2 >> 2 & 1) == 0)) &&
        (pcVar6 = "badTexture", (uVar2 >> 3 & 1) == 0)) && (pcVar6 = "lost", (uVar2 & 1) == 0)) {
      return;
    }
                    /* try { // try from 003e4134 to 004e4143 has its CatchHandler @ 003e41ac */
    bVar4 = false;
  }
  if (pcVar6 != param_2) {
    lVar8 = *(long *)(param_1 + 8);
    dVar9 = *(double *)(lVar8 + 0x120) - *(double *)(param_1 + 0x10);
                    /* try { // try from 003e4164 to 004e4177 has its CatchHandler @ 003e41e0 */
    *(double *)(param_1 + 0x18) = dVar9;
    if (param_2 == "lostTransition") {
                    /* try { // try from 003e4178 to 004e41f3 has its CatchHandler @ 003e4074 */
      bVar1 = *(double *)(param_1 + 0x20) < dVar9;
    }
    else {
      bVar1 = false;
    }
                    /* catch() { ... } // from try @ 003e4134 with catch @ 003e41ac */
    if (((param_2 == "badTexture") || (param_2 == "tooBright")) ||
       ((param_2 == "lost" || (param_2 == "tooDark")))) {
      bVar7 = *(double *)(param_1 + 0x28) < dVar9;
    }
    else {
      bVar7 = false;
                    /* catch() { ... } // from try @ 003e4114 with catch @ 003e41c4 */
    }
                    /* catch() { ... } // from try @ 003e40cc with catch @ 003e41dc */
    if (bVar4 || (bool)(bVar1 | bVar7)) {
                    /* catch() { ... } // from try @ 003e4164 with catch @ 003e41e0 */
      if (bVar1) {
        (**(code **)(**(long **)(lVar8 + 0x108) + 0x250))();
                    /* catch() { ... } // from try @ 003e4298 with catch @ 003e41f4 */
        lVar8 = *(long *)(param_1 + 8);
      }
      FUN_003dec5c(lVar8,pcVar6);
      return;
    }
  }
  return;
}


// ==== 003e425c  FUN_003e425c  size=84

void FUN_003e425c(long param_1)

{
  undefined4 uVar1;
  long *plVar2;
  
                    /* try { // try from 003e426c to 004e4277 has its CatchHandler @ 003e42c8 */
  uVar1 = FUN_003e3ee4(*(undefined8 *)(param_1 + 8),0x11);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x100);
                    /* try { // try from 003e428c to 004e4297 has its CatchHandler @ 003e42cc */
  (**(code **)(*plVar2 + 0x60))(plVar2,uVar1,0xd);
                    /* try { // try from 003e4298 to 004e42df has its CatchHandler @ 003e41f4 */
  FUN_003e409c(param_1,"lost");
  return;
}


// ==== 003e42fc  FUN_003e42fc  size=84

void FUN_003e42fc(long param_1)

{
  undefined4 uVar1;
  long *plVar2;
  
  uVar1 = FUN_003e3ee4(*(undefined8 *)(param_1 + 8),0x13);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  (**(code **)(*plVar2 + 0x60))(plVar2,uVar1,0xd);
  FUN_003e409c(param_1,"tooDark");
  return;
}


// ==== 003e439c  FUN_003e439c  size=84

void FUN_003e439c(long param_1)

{
  undefined4 uVar1;
  long *plVar2;
  
  uVar1 = FUN_003e3ee4(*(undefined8 *)(param_1 + 8),0x12);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  (**(code **)(*plVar2 + 0x60))(plVar2,uVar1,0xd);
  FUN_003e409c(param_1,"tooBright");
  return;
}


// ==== 003e443c  FUN_003e443c  size=84

void FUN_003e443c(long param_1)

{
  undefined4 uVar1;
  long *plVar2;
  
  uVar1 = FUN_003e3ee4(*(undefined8 *)(param_1 + 8),0x14);
  plVar2 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  (**(code **)(*plVar2 + 0x60))(plVar2,uVar1,0xd);
  FUN_003e409c(param_1,"badTexture");
  return;
}


// ==== 002e9c68  FUN_002e9c68  size=976

float FUN_002e9c68(undefined1 param_1 [16],ulong param_2,undefined8 param_3,long param_4,
                  long param_5,undefined8 param_6,long param_7,byte *param_8)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  float *pfVar8;
  __shared_weak_count *this;
  uint uVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  bool bVar14;
  long lVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined4 uStack_134;
  int local_c0;
  undefined1 auStack_bc [8];
  float local_b4;
  long local_b0;
  
  lVar7 = tpidr_el0;
  local_b0 = *(long *)(lVar7 + 0x28);
  uVar9 = ATrace_isEnabled();
  if ((uVar9 & 1) != 0) {
    ATrace_beginSection("GuardianBoundaryChecking::CalculateAllDeviceTriggerDistance");
  }
  (**(code **)(**(long **)(param_4 + 0x20) + 0x150))(&local_140);
  this = (__shared_weak_count *)CONCAT44(uStack_134,local_138);
  uVar24 = *(undefined4 *)(CONCAT44(uStack_13c,local_140) + 0x34);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar11 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  iVar16 = 0;
  lVar11 = 0;
  lVar15 = 0x140;
  do {
    (**(code **)(**(long **)(param_4 + 0x10) + 0x138))(&local_140,*(long **)(param_4 + 0x10),iVar16)
    ;
    if (0 < local_c0) {
      uVar12 = (**(code **)(**(long **)(param_4 + 8) + 0x180))();
      pfVar8 = (float *)(param_5 + 0x10);
      if (lVar11 != 0) {
        pfVar8 = (float *)(param_5 + 0x14);
      }
      fVar25 = *pfVar8;
      if ((uVar12 & 1) == 0) {
        fVar25 = 0.4;
      }
      (**(code **)(**(long **)(param_4 + 0x10) + 0x138))
                (&local_140,*(long **)(param_4 + 0x10),iVar16);
      lVar1 = param_4 + lVar11;
      fVar17 = (float)FUN_002eb1b0(param_6,auStack_bc,lVar1 + 0x58,lVar1 + 0x60);
      fVar29 = *(float *)(param_4 + lVar15);
      fVar28 = ((float *)(param_4 + lVar15))[1];
      fVar26 = *(float *)(lVar1 + 0x58);
      fVar27 = *(float *)(lVar1 + 0x5c);
      (**(code **)(**(long **)(param_4 + 0x10) + 0x138))
                (&local_140,*(long **)(param_4 + 0x10),iVar16);
      fVar18 = local_b4;
      fVar27 = fVar27 - fVar28;
      fVar26 = fVar26 - fVar29;
      fVar27 = SQRT(fVar27 * fVar27 + fVar26 * fVar26);
      lVar2 = param_4 + lVar11;
      fVar26 = fVar17;
      if (fVar27 <= fVar17) {
        fVar26 = fVar27;
      }
      *(float *)(lVar2 + 0x50) = fVar17;
      *(float *)(lVar2 + 0x54) = fVar26;
      param_3 = *(undefined8 *)(lVar2 + 0x5c);
      param_2 = (ulong)*(uint *)(lVar2 + 100);
      *(undefined4 *)(lVar2 + 0x80) = 0;
      *(undefined8 *)(lVar2 + 0x78) = param_3;
      *(undefined4 *)(lVar2 + 0x70) = *(undefined4 *)(lVar1 + 0x58);
      *(undefined4 *)(lVar2 + 0x74) = uVar24;
      *(uint *)(lVar2 + 0x84) = *(uint *)(lVar2 + 100);
      *(float *)(lVar2 + 0x88) = fVar17;
      uVar10 = (**(code **)(**(long **)(param_4 + 8) + 0xa8))();
      if ((lVar11 == 0) || (((uVar10 ^ 1) & 1) != 0)) {
        if (fVar25 <= *(float *)(lVar2 + 0x54)) {
          param_3 = 0;
          fVar18 = 0.05 - fVar18;
          if (fVar18 <= 0.0) {
            fVar18 = 0.0;
          }
          param_2 = (ulong)(uint)fVar18;
          bVar14 = *(float *)(lVar2 + 0x50) < fVar18;
        }
        else {
          bVar14 = true;
        }
      }
      else {
        bVar14 = false;
      }
      *(bool *)(param_4 + lVar11 + 0x8c) = bVar14;
    }
    uVar23 = (undefined4)param_3;
    uVar20 = (undefined4)param_2;
    lVar11 = lVar11 + 0x40;
    iVar16 = iVar16 + 1;
    lVar15 = lVar15 + 0x20;
  } while (lVar11 != 0xc0);
  fVar25 = *(float *)(param_4 + 0x50);
  uVar12 = FUN_002eb400(uVar24,param_4,param_7 + 0x10,(float *)(param_4 + 0x120));
  if (10000.0 < fVar25) {
    fVar25 = 10000.0;
  }
  if (((uVar12 & 1) != 0) && (fVar18 = -*(float *)(param_4 + 0x120), fVar18 <= fVar25)) {
    fVar25 = fVar18;
  }
  local_150 = 0;
  local_148 = 0xbf800000;
  local_140 = FUN_002d1ec8(param_7,&local_150);
  *param_8 = *param_8 | *(byte *)(param_4 + 0x8c);
  param_8[2] = param_8[2] | *(float *)(param_4 + 0x50) < -0.01;
  uStack_13c = uVar20;
  local_138 = uVar23;
  plVar13 = (long *)(**(code **)(**(long **)(param_4 + 0x38) + 0x270))();
  (**(code **)(*plVar13 + 0x60))(plVar13,*param_8,&local_140,param_4 + 0x7c,param_4 + 0x58);
  lVar11 = 0;
  bVar5 = param_8[1] | *(byte *)(param_4 + 0xcc);
  param_8[1] = bVar5;
  bVar6 = param_8[3] | *(float *)(param_4 + 0x90) < -0.01;
  param_8[3] = bVar6;
  param_8[1] = *(byte *)(param_4 + 0x10c) | bVar5;
  param_8[3] = bVar6 | *(float *)(param_4 + 0xd0) < -0.01;
  lVar15 = 0xc510;
  do {
    puVar3 = (undefined8 *)(param_4 + 0x70 + lVar11);
    uVar19 = *(undefined8 *)((long)puVar3 + 0xd);
    uVar22 = puVar3[1];
    uVar21 = *puVar3;
    lVar11 = lVar11 + 0x40;
    puVar4 = (undefined8 *)(*(long *)(param_4 + 0x48) + lVar15);
    lVar15 = lVar15 + 0x20;
    *(undefined8 *)((long)puVar4 + 0x15) = *(undefined8 *)((long)puVar3 + 0x15);
    *(undefined8 *)((long)puVar4 + 0xd) = uVar19;
    puVar4[1] = uVar22;
    *puVar4 = uVar21;
  } while (lVar11 != 0xc0);
  if ((uVar9 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar7 + 0x28) == local_b0) {
    return fVar25;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ea6ec  FUN_002ea6ec  size=1524

void FUN_002ea6ec(long param_1)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  __ndk1 *p_Var4;
  ulong *puVar5;
  long lVar6;
  byte local_138 [16];
  void *local_128;
  byte local_120 [8];
  ulong local_118;
  char *local_110;
  byte local_108 [8];
  ulong local_100;
  char *local_f8;
  byte local_f0 [8];
  ulong local_e8;
  char *local_e0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_d8;
  undefined7 uStack_d7;
  __shared_weak_count *local_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(**(long **)(param_1 + 0x18) + 0x58))(*(long **)(param_1 + 0x18),0);
  if ((uVar3 & 1) != 0) {
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    p_Var4 = (__ndk1 *)FUN_002ca5f0(&local_d8,"hmd: ");
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0x88));
    uVar3 = (ulong)(local_f0[0] >> 1);
    pcVar2 = (char *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar3 = local_e8;
      pcVar2 = local_e0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(&local_d8,pcVar2,uVar3);
    local_b0 = (char *)puVar5[2];
    uStack_b8 = puVar5[1];
    local_c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002ca5f0(local_108," meshAlpha: ");
    uVar3 = (ulong)(local_108[0] >> 1);
    pcVar2 = (char *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar3 = local_100;
      pcVar2 = local_f8;
    }
    p_Var4 = (__ndk1 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_c0,pcVar2,uVar3);
    local_90 = *(void **)(p_Var4 + 0x10);
    uStack_98 = *(undefined8 *)(p_Var4 + 8);
    local_a0 = *(ulong *)p_Var4;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(undefined8 *)(p_Var4 + 0x10) = 0;
    *(undefined8 *)p_Var4 = 0;
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0x68));
    uVar3 = (ulong)(local_120[0] >> 1);
    pcVar2 = (char *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar3 = local_118;
      pcVar2 = local_110;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    p_Var4 = (__ndk1 *)FUN_002ca5f0(&local_d8,"left ctrl: ");
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 200));
    uVar3 = (ulong)(local_f0[0] >> 1);
    pcVar2 = (char *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar3 = local_e8;
      pcVar2 = local_e0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(&local_d8,pcVar2,uVar3);
    local_b0 = (char *)puVar5[2];
    uStack_b8 = puVar5[1];
    local_c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002ca5f0(local_108," meshAlpha: ");
    uVar3 = (ulong)(local_108[0] >> 1);
    pcVar2 = (char *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar3 = local_100;
      pcVar2 = local_f8;
    }
    p_Var4 = (__ndk1 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_c0,pcVar2,uVar3);
    local_90 = *(void **)(p_Var4 + 0x10);
    uStack_98 = *(undefined8 *)(p_Var4 + 8);
    local_a0 = *(ulong *)p_Var4;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(undefined8 *)(p_Var4 + 0x10) = 0;
    *(undefined8 *)p_Var4 = 0;
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0xa8));
    uVar3 = (ulong)(local_120[0] >> 1);
    pcVar2 = (char *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar3 = local_118;
      pcVar2 = local_110;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    p_Var4 = (__ndk1 *)FUN_002ca5f0(&local_d8,"right ctrl: ");
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0x108));
    uVar3 = (ulong)(local_f0[0] >> 1);
    pcVar2 = (char *)((ulong)local_f0 | 1);
    if ((local_f0[0] & 1) != 0) {
      uVar3 = local_e8;
      pcVar2 = local_e0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(&local_d8,pcVar2,uVar3);
    local_b0 = (char *)puVar5[2];
    uStack_b8 = puVar5[1];
    local_c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002ca5f0(local_108," meshAlpha: ");
    uVar3 = (ulong)(local_108[0] >> 1);
    pcVar2 = (char *)((ulong)local_108 | 1);
    if ((local_108[0] & 1) != 0) {
      uVar3 = local_100;
      pcVar2 = local_f8;
    }
    p_Var4 = (__ndk1 *)
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_c0,pcVar2,uVar3);
    local_90 = *(void **)(p_Var4 + 0x10);
    uStack_98 = *(undefined8 *)(p_Var4 + 8);
    local_a0 = *(ulong *)p_Var4;
    *(undefined8 *)(p_Var4 + 8) = 0;
    *(undefined8 *)(p_Var4 + 0x10) = 0;
    *(undefined8 *)p_Var4 = 0;
    std::__ndk1::to_string(p_Var4,*(float *)(param_1 + 0xe8));
    uVar3 = (ulong)(local_120[0] >> 1);
    pcVar2 = (char *)((ulong)local_120 | 1);
    if ((local_120[0] & 1) != 0) {
      uVar3 = local_118;
      pcVar2 = local_110;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_120[0] & 1) != 0) {
      operator_delete(local_110);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    if ((local_108[0] & 1) != 0) {
      operator_delete(local_f8);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_f0[0] & 1) != 0) {
      operator_delete(local_e0);
    }
    if (((byte)local_d8 & 1) != 0) {
      operator_delete(local_c8);
    }
    FUN_002ca5f0(&local_a0,"guardian distance: ");
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_d8);
    p_Var4 = (__ndk1 *)(**(code **)(*(long *)CONCAT71(uStack_d7,local_d8) + 0x78))();
    std::__ndk1::to_string(p_Var4,*(float *)p_Var4);
    uVar3 = local_c0 >> 1 & 0x7f;
    pcVar2 = (char *)((ulong)&local_c0 | 1);
    if ((local_c0 & 1) != 0) {
      uVar3 = uStack_b8;
      pcVar2 = local_b0;
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_a0,pcVar2,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cfaa0(&local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if ((local_c0 & 1) != 0) {
      operator_delete(local_b0);
    }
    if ((local_d0 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d0 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)local_d0 + 0x10))(local_d0);
      std::__ndk1::__shared_weak_count::__release_weak(local_d0);
    }
    if ((local_a0 & 1) != 0) {
      operator_delete(local_90);
    }
    FUN_002ca5f0(local_138,"Visibility/Device Trigger Distance: ");
    FUN_002fd704(local_138,&local_60);
    if ((local_138[0] & 1) != 0) {
      operator_delete(local_128);
    }
    FUN_002d23dc(&local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003e4a30  FUN_003e4a30  size=768

void FUN_003e4a30(long param_1)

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
  *(undefined ***)this = &PTR_FUN_00515138;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00515188;
  *(undefined8 *)(this + 0x20) = 0;
                    /* try { // try from 003e4aac to 004e4ac7 has its CatchHandler @ 003e4aac
                       catch() { ... } // from try @ 003e4aac with catch @ 003e4aac
                       catch() { ... } // from try @ 003e4ad0 with catch @ 003e4aac */
  this_00 = operator_new(0x28);
                    /* try { // try from 003e4ac8 to 004e4acf has its CatchHandler @ 003e4ae8 */
                    /* try { // try from 003e4ad0 to 004e4afb has its CatchHandler @ 003e4aac */
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_005151f8;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00515248;
  *(undefined8 *)(this_00 + 0x20) = 0;
  local_78 = p_Var4;
  local_70 = this;
                    /* catch() { ... } // from try @ 003e4ac8 with catch @ 003e4ae8 */
  FUN_00506170(1,this + 8);
  FUN_003de438(param_1,&local_78);
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003e4b2c to 004e4bc7 has its CatchHandler @ 003e4b2c
                       catch() { ... } // from try @ 003e4b2c with catch @ 003e4b2c
                       catch() { ... } // from try @ 003e4bd0 with catch @ 003e4b2c */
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
  FUN_003defec(param_1,"displayUpsells",&local_98,&local_a8);
  p_Var2 = local_a0;
                    /* try { // try from 003e4bc8 to 004e4bcf has its CatchHandler @ 003e4c10 */
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar3 == 0)) {
                    /* try { // try from 003e4bd0 to 004e4c2b has its CatchHandler @ 003e4b2c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* catch() { ... } // from try @ 003e4bc8 with catch @ 003e4c10 */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  local_b8 = p_Var5;
  local_b0 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_c8 = p_Var4;
  local_c0 = this;
                    /* catch() { ... } // from try @ 003e4c74 with catch @ 003e4c2c */
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"doneDisplayingUpsell",&local_b8,&local_c8);
  p_Var2 = local_c0;
                    /* try { // try from 003e4c60 to 004e4c73 has its CatchHandler @ 003e4c9c */
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_c0 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
                    /* try { // try from 003e4c74 to 004e4cb7 has its CatchHandler @ 003e4c2c */
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  p_Var2 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar3 == 0)) {
                    /* catch() { ... } // from try @ 003e4c60 with catch @ 003e4c9c */
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this_00 + 8);
                    /* catch() { ... } // from try @ 003e4ce4 with catch @ 003e4cb8 */
  if (lVar3 == 0) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* try { // try from 003e4cd0 to 004e4ce3 has its CatchHandler @ 003e4cf0 */
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  lVar3 = FUN_005061a0(0xffffffffffffffff,this + 8);
  if (lVar3 == 0) {
                    /* try { // try from 003e4ce4 to 004e4d0b has its CatchHandler @ 003e4cb8 */
                    /* catch() { ... } // from try @ 003e4cd0 with catch @ 003e4cf0 */
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 003e4d40 with catch @ 003e4d0c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e5494  FUN_003e5494  size=124

void FUN_003e5494(long param_1)

{
  ulong uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x48))();
  if ((((uVar1 & 1) != 0) &&
      (uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x20))(), (uVar1 & 1) != 0
      )) && (uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x100) + 0x30))(),
            (uVar1 & 1) != 0)) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"displayUpsells");
    return;
  }
  return;
}


// ==== 003e555c  FUN_003e555c  size=104

void FUN_003e555c(long param_1)

{
  char cVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 8);
  if (*(int *)(lVar2 + 0x110) != -1) {
    (**(code **)(**(long **)(lVar2 + 0xf0) + 0x60))
              (*(long **)(lVar2 + 0xf0),*(int *)(lVar2 + 0x110),3);
    lVar2 = *(long *)(param_1 + 8);
  }
  cVar1 = *(char *)(lVar2 + 0x1d0);
  *(undefined1 *)(lVar2 + 0x1d0) = 0;
  if (cVar1 != '\0') {
                    /* try { // try from 003e55a0 to 004e55a7 has its CatchHandler @ 003e56a0 */
                    /* try { // try from 003e55a8 to 004e56c3 has its CatchHandler @ 003e541c */
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"doneDisplayingUpsell");
    return;
  }
  return;
}


// ==== 003e5b60  FUN_003e5b60  size=768

void FUN_003e5b60(long param_1)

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
  
                    /* try { // try from 003e5b80 to 004e5b8b has its CatchHandler @ 003e5bb8 */
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003e5b9c to 004e5ba3 has its CatchHandler @ 003e5ba8 */
  (**(code **)(**(long **)(param_1 + 0xf0) + 8))(*(long **)(param_1 + 0xf0),param_1 + 0xe8);
                    /* try { // try from 003e5ba4 to 004e5bd3 has its CatchHandler @ 003e5ae0 */
                    /* catch() { ... } // from try @ 003e5b9c with catch @ 003e5ba8 */
  this = operator_new(0x28);
                    /* catch() { ... } // from try @ 003e5b80 with catch @ 003e5bb8 */
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_00515360;
                    /* catch() { ... } // from try @ 003e5c08 with catch @ 003e5bd4 */
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_005153b0;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
                    /* try { // try from 003e5c00 to 004e5c07 has its CatchHandler @ 003e5c2c */
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
                    /* try { // try from 003e5c08 to 004e5c47 has its CatchHandler @ 003e5bd4 */
  *(undefined ***)this_00 = &PTR_FUN_00515420;
  p_Var5 = this_00 + 0x18;
  *(undefined ***)p_Var5 = &PTR_FUN_00515470;
  *(undefined8 *)(this_00 + 0x20) = 0;
  local_78 = p_Var4;
  local_70 = this;
  FUN_00506170(1,this + 8);
                    /* catch() { ... } // from try @ 003e5c00 with catch @ 003e5c2c */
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
  FUN_003defec(param_1,"verificationNeeded",&local_98,&local_a8);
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
  FUN_003defec(param_1,"verifiedEvent",&local_b8,&local_c8);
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


// ==== 003e5f7c  FUN_003e5f7c  size=12

char * FUN_003e5f7c(void)

{
  return "VerifyGuardian";
}


// ==== 003e61ec  FUN_003e61ec  size=76

void FUN_003e61ec(long param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
  if ((uVar1 >> 8 & 1) == 0) {
    return;
  }
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"verificationNeeded");
  return;
}


// ==== 003e6548  FUN_003e6548  size=12

char * FUN_003e6548(void)

{
  return "VerifyingGuardian";
}


// ==== 003d0904  FUN_003d0904  size=76

void FUN_003d0904(long param_1)

{
  ulong uVar1;
  
                    /* try { // try from 003d0904 to 004d0947 has its CatchHandler @ 003d06ec */
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x18))();
  if ((uVar1 & 1) != 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"hmdTelemetryMountEvent");
    return;
  }
                    /* try { // try from 003d0948 to 004d0953 has its CatchHandler @ 003d09ac */
  return;
}


// ==== 003d0960  FUN_003d0960  size=80

uint FUN_003d0960(long param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x18))();
  if ((uVar1 & 1) == 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"hmdTelemetryUnmountEvent");
  }
                    /* catch() { ... } // from try @ 003d0948 with catch @ 003d09ac */
  return ~uVar1 & 1;
}


// ==== 003d0b58  FUN_003d0b58  size=88

void FUN_003d0b58(long param_1)

{
  double dVar1;
  
  dVar1 = (double)(**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xe8) + 0x170))();
  if (5.0 <= dVar1 - *(double *)(param_1 + 0x10)) {
                    /* try { // try from 003d0b98 to 004d0b9f has its CatchHandler @ 003d0f88 */
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"hmdTelemetryGnfTimedOutEvent");
  }
                    /* try { // try from 003d0ba0 to 004d0c2f has its CatchHandler @ 003d0ab4 */
  FUN_003d0960(param_1);
  return;
}


// ==== 00431d74  RelocWithTrackingDumpsysEvent  size=80

/* OVR::Guardian::RelocWithTrackingDumpsysEvent::RelocWithTrackingDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::RelocWithTrackingDumpsysEvent::RelocWithTrackingDumpsysEvent
          (RelocWithTrackingDumpsysEvent *this,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "RelocWithTracking";
                    /* try { // try from 00431d8c to 00531dfb has its CatchHandler @ 00431d8c
                       catch() { ... } // from try @ 00431d8c with catch @ 00431d8c
                       catch() { ... } // from try @ 00431e08 with catch @ 00431d8c
                       catch() { ... } // from try @ 00431e60 with catch @ 00431d8c
                       catch() { ... } // from try @ 00431ecc with catch @ 00431d8c
                       catch() { ... } // from try @ 00431f4c with catch @ 00431d8c
                       catch() { ... } // from try @ 00431fd0 with catch @ 00431d8c
                       catch() { ... } // from try @ 0043203c with catch @ 00431d8c
                       catch() { ... } // from try @ 004320b0 with catch @ 00431d8c
                       catch() { ... } // from try @ 00432160 with catch @ 00431d8c
                       catch() { ... } // from try @ 004321cc with catch @ 00431d8c
                       catch() { ... } // from try @ 00432258 with catch @ 00431d8c
                       catch() { ... } // from try @ 004322e4 with catch @ 00431d8c
                       catch() { ... } // from try @ 00432368 with catch @ 00431d8c
                       catch() { ... } // from try @ 00432410 with catch @ 00431d8c
                       catch() { ... } // from try @ 00432450 with catch @ 00431d8c
                       catch() { ... } // from try @ 004324b0 with catch @ 00431d8c
                       catch() { ... } // from try @ 004324fc with catch @ 00431d8c
                       catch() { ... } // from try @ 00432548 with catch @ 00431d8c
                       catch() { ... } // from try @ 00432594 with catch @ 00431d8c
                       catch() { ... } // from try @ 00432624 with catch @ 00431d8c
                       catch() { ... } // from try @ 00432708 with catch @ 00431d8c */
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_00518958;
  uVar2 = *param_2;
  uVar1 = param_2[2];
  *(undefined8 *)(this + 0x30) = param_2[1];
  *(undefined8 *)(this + 0x28) = uVar2;
  *(undefined8 *)(this + 0x38) = uVar1;
  *(undefined2 *)param_2 = 0;
  return;
}


// ==== 004935d8  SetupVTable  size=2624

/* IPCVtable::SetupVTable() */

undefined8 __thiscall IPCVtable::SetupVTable(IPCVtable *this)

{
  long lVar1;
  char *pcVar2;
  
                    /* try { // try from 004935dc to 0059368b has its CatchHandler @ 00493544 */
  lVar1 = RuntimeIpcLibLoader::GetAPIFunction((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_Initialize")
  ;
  if (lVar1 == 0) {
                    /* try { // try from 00493fd0 to 00593fd7 has its CatchHandler @ 00494080 */
                    /* try { // try from 00493fe0 to 00593fe7 has its CatchHandler @ 00494068 */
    pcVar2 = "ipc_Initialize";
  }
  else {
    *(long *)(this + 8) = lVar1;
    lVar1 = RuntimeIpcLibLoader::GetAPIFunction((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_Shutdown")
    ;
    if (lVar1 != 0) {
      *(long *)(this + 0x10) = lVar1;
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetRuntimeVersion");
      if (lVar1 != 0) {
        *(long *)(this + 0x18) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_EnsureServiceStarted");
      if (lVar1 != 0) {
        *(long *)(this + 0x20) = lVar1;
      }
                    /* catch() { ... } // from try @ 004935b8 with catch @ 00493658 */
                    /* catch() { ... } // from try @ 004935d0 with catch @ 00493660 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_EnsureServiceStartedAsUser");
      if (lVar1 != 0) {
        *(long *)(this + 0x28) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x30) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerExt");
      if (lVar1 != 0) {
        *(long *)(this + 0x38) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_UnregisterServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x40) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_ConnectToServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x48) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_ConnectToServerExt");
      if (lVar1 != 0) {
        *(long *)(this + 0x50) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_DisconnectFromServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x58) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CallServerRPC");
      if (lVar1 != 0) {
        *(long *)(this + 0x60) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CallServerRPC2");
      if (lVar1 != 0) {
        *(long *)(this + 0x68) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CallServerOneWayRPC");
      if (lVar1 != 0) {
        *(long *)(this + 0x70) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CallServerRPCAsync");
      if (lVar1 != 0) {
        *(long *)(this + 0x78) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCustomServerData");
      if (lVar1 != 0) {
        *(long *)(this + 0x80) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCustomClientData");
      if (lVar1 != 0) {
        *(long *)(this + 0x88) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetCustomServerData");
      if (lVar1 != 0) {
        *(long *)(this + 0x90) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerState");
      if (lVar1 != 0) {
        *(long *)(this + 0x98) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerState");
      if (lVar1 != 0) {
        *(long *)(this + 0xa0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerStateWithGroup");
      if (lVar1 != 0) {
        *(long *)(this + 0xa8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerStateWithHistory");
      if (lVar1 != 0) {
        *(long *)(this + 0xb0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateWithGroup");
      if (lVar1 != 0) {
        *(long *)(this + 0xb8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_EnableServerStateGroup");
      if (lVar1 != 0) {
        *(long *)(this + 0xc0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,
                         "ipc_SubscribeToServerStateNotifications");
      if (lVar1 != 0) {
        *(long *)(this + 200) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,
                         "ipc_SubscribeToClientEventNotifications");
      if (lVar1 != 0) {
        *(long *)(this + 0xd0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateCopyBegin");
      if (lVar1 != 0) {
        *(long *)(this + 0xd8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateCopyEnd");
      if (lVar1 != 0) {
        *(long *)(this + 0xe0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateCopy");
      if (lVar1 != 0) {
        *(long *)(this + 0xe8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateHistoryCopyBegin");
      if (lVar1 != 0) {
        *(long *)(this + 0xf0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateHistoryCopyEnd");
      if (lVar1 != 0) {
        *(long *)(this + 0xf8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerStateHistoryCopy");
      if (lVar1 != 0) {
        *(long *)(this + 0x100) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateHistoryIndex");
      if (lVar1 != 0) {
        *(long *)(this + 0x108) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsServerStateWithHistory");
      if (lVar1 != 0) {
                    /* try { // try from 0049399c to 00593a1b has its CatchHandler @ 0049399c
                       catch(type#1 @ 00000000) { ... } // from try @ 0049399c with catch @ 0049399c
                       catch(type#1 @ 00000000) { ... } // from try @ 00493c94 with catch @ 0049399c
                       catch(type#1 @ 00000000) { ... } // from try @ 00493df4 with catch @ 0049399c
                        */
        *(long *)(this + 0x110) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateCopy");
      if (lVar1 != 0) {
        *(long *)(this + 0x118) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateHistoryCopy");
      if (lVar1 != 0) {
        *(long *)(this + 0x120) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateMaxSize");
      if (lVar1 != 0) {
        *(long *)(this + 0x128) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateHistorySize");
      if (lVar1 != 0) {
        *(long *)(this + 0x130) = lVar1;
      }
                    /* try { // try from 00493a1c to 00593a2f has its CatchHandler @ 00493e80 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateBegin");
      if (lVar1 != 0) {
        *(long *)(this + 0x138) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateEnd");
      if (lVar1 != 0) {
        *(long *)(this + 0x140) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterClientState");
      if (lVar1 != 0) {
        *(long *)(this + 0x148) = lVar1;
      }
                    /* try { // try from 00493a6c to 00593a7b has its CatchHandler @ 00493e78 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_FinalizeClientState");
      if (lVar1 != 0) {
                    /* try { // try from 00493a7c to 00593a8f has its CatchHandler @ 00493e6c */
        *(long *)(this + 0x150) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetClientStateHandle");
      if (lVar1 != 0) {
        *(long *)(this + 0x158) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetClientStateMaxSize");
      if (lVar1 != 0) {
        *(long *)(this + 0x160) = lVar1;
      }
                    /* try { // try from 00493ac8 to 00593acf has its CatchHandler @ 00493ec8 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetClientStateData");
      if (lVar1 != 0) {
        *(long *)(this + 0x168) = lVar1;
      }
                    /* try { // try from 00493ae0 to 00593ae7 has its CatchHandler @ 00493ec0 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetClientStateData");
      if (lVar1 != 0) {
        *(long *)(this + 0x170) = lVar1;
      }
                    /* try { // try from 00493af4 to 00593b1b has its CatchHandler @ 00493eec */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetConnectedClientPackageName");
      if (lVar1 != 0) {
        *(long *)(this + 0x178) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RegisterServerSystemEventHandler"
                        );
      if (lVar1 != 0) {
        *(long *)(this + 0x180) = lVar1;
      }
                    /* try { // try from 00493b38 to 00593b3f has its CatchHandler @ 00493e84 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PostClientEvent");
      if (lVar1 != 0) {
        *(long *)(this + 0x188) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PollClientEvent");
      if (lVar1 != 0) {
        *(long *)(this + 400) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PostClientPrivateEvent");
      if (lVar1 != 0) {
        *(long *)(this + 0x198) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PollClientPrivateEvent");
      if (lVar1 != 0) {
        *(long *)(this + 0x1a0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PollClientEvent2");
      if (lVar1 != 0) {
        *(long *)(this + 0x1a8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetFdAsClient");
      if (lVar1 != 0) {
                    /* try { // try from 00493bcc to 00593bef has its CatchHandler @ 00493ea4 */
        *(long *)(this + 0x1b0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetFdAsServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x1b8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetFdAsClient");
      if (lVar1 != 0) {
        *(long *)(this + 0x1c0) = lVar1;
      }
                    /* try { // try from 00493c08 to 00593c0f has its CatchHandler @ 00493e8c */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetFdAsServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x1c8) = lVar1;
      }
                    /* try { // try from 00493c34 to 00593c3f has its CatchHandler @ 00493eec */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetSurfaceAsClient");
      if (lVar1 != 0) {
        *(long *)(this + 0x1d0) = lVar1;
      }
                    /* try { // try from 00493c40 to 00593c4b has its CatchHandler @ 00493e88 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetSurfaceAsServer");
                    /* try { // try from 00493c54 to 00593c93 has its CatchHandler @ 00493eec */
      if (lVar1 != 0) {
        *(long *)(this + 0x1d8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetSurfaceAsClient");
      if (lVar1 != 0) {
        *(long *)(this + 0x1e0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetSurfaceAsServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x1e8) = lVar1;
      }
                    /* try { // try from 00493c94 to 00593d0f has its CatchHandler @ 0049399c */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetBinderAsClient");
      if (lVar1 != 0) {
        *(long *)(this + 0x1f0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetBinderAsServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x1f8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetBinderAsClient");
      if (lVar1 != 0) {
        *(long *)(this + 0x200) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetBinderAsServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x208) = lVar1;
      }
                    /* try { // try from 00493d10 to 00593d27 has its CatchHandler @ 00493ee4 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_FinalizeServerState");
      if (lVar1 != 0) {
        *(long *)(this + 0x210) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_CheckClientPermission");
      if (lVar1 != 0) {
        *(long *)(this + 0x218) = lVar1;
      }
                    /* try { // try from 00493d40 to 00593d47 has its CatchHandler @ 00493ecc */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetClientOptions");
      if (lVar1 != 0) {
        *(long *)(this + 0x220) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetClientOptions");
      if (lVar1 != 0) {
        *(long *)(this + 0x228) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SyncServerStateWithServer");
      if (lVar1 != 0) {
        *(long *)(this + 0x230) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateName");
      if (lVar1 != 0) {
        *(long *)(this + 0x238) = lVar1;
      }
                    /* try { // try from 00493db0 to 00593dcf has its CatchHandler @ 00493e68 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetServerStateGroupId");
      if (lVar1 != 0) {
        *(long *)(this + 0x240) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,
                         "ipc_ServerConfigSetServerStateCapacity");
      if (lVar1 != 0) {
        *(long *)(this + 0x248) = lVar1;
      }
                    /* try { // try from 00493dec to 00593df3 has its CatchHandler @ 00493e64 */
                    /* try { // try from 00493df4 to 00593f6b has its CatchHandler @ 0049399c */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsClientConnected");
      if (lVar1 != 0) {
        *(long *)(this + 0x250) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsThisRpcSampled");
      if (lVar1 != 0) {
        *(long *)(this + 600) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RecordRpcPerformance");
      if (lVar1 != 0) {
        *(long *)(this + 0x260) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetTimestamp");
      if (lVar1 != 0) {
        *(long *)(this + 0x268) = lVar1;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493dec with catch @ 00493e64
                        */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetSocketServerOptions");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493db0 with catch @ 00493e68
                        */
      if (lVar1 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493a7c with catch @ 00493e6c
                        */
        *(long *)(this + 0x270) = lVar1;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493a6c with catch @ 00493e78
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493a1c with catch @ 00493e80
                        */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetGlobalCustomOptions");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493b38 with catch @ 00493e84
                        */
      if (lVar1 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493c40 with catch @ 00493e88
                        */
        *(long *)(this + 0x278) = lVar1;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493c08 with catch @ 00493e8c
                        */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerPackageVersion");
      if (lVar1 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493bcc with catch @ 00493ea4
                        */
        *(long *)(this + 0x280) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetServerBuildType");
      if (lVar1 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493ae0 with catch @ 00493ec0
                        */
        *(long *)(this + 0x288) = lVar1;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493ac8 with catch @ 00493ec8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493d40 with catch @ 00493ecc
                        */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_SetClientBuildType");
      if (lVar1 != 0) {
        *(long *)(this + 0x290) = lVar1;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493d10 with catch @ 00493ee4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00493af4 with catch @ 00493eec
                       catch(type#1 @ 00000000) { ... } // from try @ 00493c34 with catch @ 00493eec
                       catch(type#1 @ 00000000) { ... } // from try @ 00493c54 with catch @ 00493eec
                        */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCpuTimestamp");
      if (lVar1 != 0) {
        *(long *)(this + 0x298) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCpuDurationNs");
      if (lVar1 != 0) {
        *(long *)(this + 0x2a0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_RecordRpcPerformance2");
      if (lVar1 != 0) {
        *(long *)(this + 0x2a8) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsRpcTracingActive");
      if (lVar1 != 0) {
        *(long *)(this + 0x2b0) = lVar1;
      }
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_IsRpcTracingForbidden");
      if (lVar1 != 0) {
        *(long *)(this + 0x2b8) = lVar1;
      }
                    /* try { // try from 00493f6c to 00593f97 has its CatchHandler @ 00493f6c
                       catch() { ... } // from try @ 00493f6c with catch @ 00493f6c
                       catch() { ... } // from try @ 00493fe8 with catch @ 00493f6c
                       catch() { ... } // from try @ 00494030 with catch @ 00493f6c */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_GetCurrentCallId");
      if (lVar1 != 0) {
        *(long *)(this + 0x2c0) = lVar1;
      }
                    /* try { // try from 00493f98 to 00593f9f has its CatchHandler @ 004940c8 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PushRpcTracingContext");
      if (lVar1 != 0) {
        *(long *)(this + 0x2c8) = lVar1;
      }
                    /* try { // try from 00493fb0 to 00593fb7 has its CatchHandler @ 004940b0 */
      lVar1 = RuntimeIpcLibLoader::GetAPIFunction
                        ((RuntimeIpcLibLoader *)&DAT_00552018,"ipc_PopRpcTracingContext");
      if (lVar1 != 0) {
        *(long *)(this + 0x2d0) = lVar1;
      }
                    /* try { // try from 00493fc0 to 00593fc7 has its CatchHandler @ 00494098 */
      *(undefined4 *)this = 1;
      return 1;
    }
                    /* try { // try from 00493fe8 to 0059402b has its CatchHandler @ 00493f6c */
    pcVar2 = "ipc_Shutdown";
  }
  __android_log_print(5,"ipcLoader [RUNTIMEIPC]","RuntimeIPC: LibLoader: Missing API: %s",pcVar2);
  return 0;
}


// ==== 003de438  FUN_003de438  size=496

void FUN_003de438(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  __shared_weak_count *p_Var6;
  undefined8 local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003de460 to 004de46f has its CatchHandler @ 003debb0 */
  *(long *)(*param_2 + 8) = param_1;
  local_60 = (undefined1 *)(**(code **)(*(long *)*param_2 + 0x28))();
                    /* try { // try from 003de48c to 004de4ab has its CatchHandler @ 003deb80 */
  lVar3 = FUN_002ecef4(param_1 + 0x30,&local_60);
  if (lVar3 != 0) {
                    /* try { // try from 003de610 to 004de61b has its CatchHandler @ 003deb0c */
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","State already added");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(long *)(param_1 + 8) == 0) {
    lVar3 = *param_2;
    lVar1 = param_2[1];
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
    p_Var6 = *(__shared_weak_count **)(param_1 + 0x10);
    *(long *)(param_1 + 8) = lVar3;
    *(long *)(param_1 + 0x10) = lVar1;
    if ((p_Var6 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8), lVar3 == 0)) {
                    /* try { // try from 003de4d0 to 004de4db has its CatchHandler @ 003deb18 */
      (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    }
    lVar3 = *param_2;
    lVar1 = param_2[1];
    if (lVar1 != 0) {
      FUN_00506170(1,lVar1 + 8);
    }
    p_Var6 = *(__shared_weak_count **)(param_1 + 0x20);
    *(long *)(param_1 + 0x18) = lVar3;
    *(long *)(param_1 + 0x20) = lVar1;
    if ((p_Var6 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8), lVar3 == 0)) {
      (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
    }
                    /* try { // try from 003de53c to 004de547 has its CatchHandler @ 003deb14 */
    uVar4 = (**(code **)(**(long **)(param_1 + 8) + 0x28))();
    FUN_003de628(param_1,&DAT_0022ae76,uVar4,0);
  }
  local_70 = (**(code **)(*(long *)*param_2 + 0x28))();
                    /* try { // try from 003de574 to 004de59f has its CatchHandler @ 003deb7c */
  local_60 = (undefined1 *)&local_70;
  lVar5 = FUN_003e0710(param_1 + 0x30,&local_70,&DAT_0024ebe9,&local_60,auStack_68);
  lVar3 = *param_2;
  lVar1 = param_2[1];
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  p_Var6 = *(__shared_weak_count **)(lVar5 + 0x20);
  *(long *)(lVar5 + 0x18) = lVar3;
  *(long *)(lVar5 + 0x20) = lVar1;
                    /* try { // try from 003de5c0 to 004de5cb has its CatchHandler @ 003deb10 */
  if ((p_Var6 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,p_Var6 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)p_Var6 + 0x10))(p_Var6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003de628  FUN_003de628  size=188

void FUN_003de628(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 003de648 to 004de66b has its CatchHandler @ 003deb74 */
  if ((ulong)(*(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80) >> 5) < 200) {
    local_68 = FUN_003e1e78();
    puVar1 = *(undefined8 **)(param_1 + 0x88);
    uStack_60 = param_2;
    local_58 = param_3;
    uStack_50 = param_4;
                    /* try { // try from 003de690 to 004de69f has its CatchHandler @ 003deb9c */
    if (puVar1 < *(undefined8 **)(param_1 + 0x90)) {
      puVar1[1] = param_2;
      *puVar1 = local_68;
      puVar1[3] = param_4;
      puVar1[2] = param_3;
      *(undefined8 **)(param_1 + 0x88) = puVar1 + 4;
    }
    else {
      FUN_003e1ca8((long *)(param_1 + 0x80),&local_68);
    }
  }
                    /* try { // try from 003de6bc to 004de6db has its CatchHandler @ 003deb70 */
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003de6e4  FUN_003de6e4  size=932

void FUN_003de6e4(long *param_1)

{
  long *plVar1;
  __shared_weak_count *this;
  long lVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  __shared_weak_count *this_00;
  long *plVar9;
  void *pvVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  char *local_90;
  undefined8 uStack_88;
  long *local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
                    /* try { // try from 003de700 to 004de70b has its CatchHandler @ 003deb08 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  (**(code **)(*param_1 + 0x18))();
  plVar8 = param_1 + 1;
  if ((long *)*plVar8 == (long *)0x0) {
    local_90 = "void OVR::Guardian::StateMachine::Update()";
    uStack_88 = 0x2a;
                    /* try { // try from 003de758 to 004de763 has its CatchHandler @ 003deb04 */
    auVar12 = FUN_002e2f90(&local_90);
    uVar7 = auVar12._8_8_;
    if (0xffffffffffffffef < uVar7) {
                    /* try { // try from 003dea7c to 004dea7f has its CatchHandler @ 003deb8c */
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar7 < 0x17) {
      pvVar10 = (void *)((ulong)&local_80 | 1);
      local_80 = (long *)CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
      if (uVar7 != 0) goto LAB_003de7ac;
    }
    else {
                    /* try { // try from 003de790 to 004de7bb has its CatchHandler @ 003deb6c */
      uVar11 = uVar7 + 0x10 & 0xfffffffffffffff0;
      pvVar10 = operator_new(uVar11);
      local_80 = (long *)(uVar11 | 1);
      local_78 = uVar7;
      local_70 = pvVar10;
LAB_003de7ac:
      memcpy(pvVar10,auVar12._0_8_,uVar7);
    }
    pvVar3 = local_70;
    plVar9 = local_80;
    *(undefined1 *)((long)pvVar10 + uVar7) = 0;
    uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* try { // try from 003de7dc to 004de7e7 has its CatchHandler @ 003deb00 */
    pvVar10 = (void *)((ulong)&local_80 | 1);
    if (((ulong)plVar9 & 1) != 0) {
      pvVar10 = pvVar3;
    }
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                 "%s %s: Current State is Null",pvVar10,uVar5);
    if (((ulong)local_80 & 1) != 0) {
      operator_delete(local_70);
    }
  }
  else if ((char)param_1[0x13] == '\0') {
    (**(code **)(*(long *)*plVar8 + 0x10))();
  }
  plVar9 = param_1 + 5;
  if (*plVar9 == 0) goto LAB_003dea34;
  if ((char)param_1[0x13] != '\0') {
                    /* try { // try from 003de82c to 004de837 has its CatchHandler @ 003deafc */
    FUN_003deaf4(param_1);
  }
  local_80 = plVar8;
  lVar4 = FUN_003e09bc(param_1 + 0xb,plVar8,&DAT_0024ebe9,&local_80,&local_90);
  local_80 = plVar9;
                    /* try { // try from 003de864 to 004de887 has its CatchHandler @ 003deb68 */
  lVar4 = FUN_003e0cd4(lVar4 + 0x20,plVar9,&DAT_0024ebe9,&local_80,&local_90);
  plVar1 = *(long **)(lVar4 + 0x18);
  this = *(__shared_weak_count **)(lVar4 + 0x20);
  if (this != (__shared_weak_count *)0x0) {
    FUN_00506170(1,this + 8);
  }
                    /* try { // try from 003de888 to 004de8ff has its CatchHandler @ 003de154 */
  local_90 = "void OVR::Guardian::StateMachine::Update()";
  uStack_88 = 0x2a;
  auVar12 = FUN_002e2f90(&local_90);
  uVar7 = auVar12._8_8_;
  if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 0x17) {
    pvVar10 = (void *)((ulong)&local_80 | 1);
    local_80 = (long *)CONCAT71(local_80._1_7_,(char)(auVar12._8_4_ << 1));
    if (uVar7 != 0) goto LAB_003de8ec;
  }
  else {
    uVar11 = uVar7 + 0x10 & 0xfffffffffffffff0;
    pvVar10 = operator_new(uVar11);
    local_80 = (long *)(uVar11 | 1);
    local_78 = uVar7;
    local_70 = pvVar10;
LAB_003de8ec:
    memcpy(pvVar10,auVar12._0_8_,uVar7);
  }
  *(undefined1 *)((long)pvVar10 + uVar7) = 0;
                    /* try { // try from 003de900 to 004de927 has its CatchHandler @ 003debb8 */
  pvVar10 = (void *)((ulong)&local_80 | 1);
  if (((ulong)local_80 & 1) != 0) {
    pvVar10 = local_70;
  }
  uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  lVar4 = *plVar9;
  uVar6 = (**(code **)(*plVar1 + 0x28))(plVar1);
                    /* try { // try from 003de950 to 004de95f has its CatchHandler @ 003deb98 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","%s %s: %s -> %s",pvVar10,
               uVar5,lVar4,uVar6);
  if (((ulong)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  lVar4 = *plVar9;
  uVar5 = (**(code **)(*plVar1 + 0x28))(plVar1);
                    /* try { // try from 003de98c to 004de99b has its CatchHandler @ 003deb94 */
  FUN_003de628(param_1,lVar4,uVar5,0);
  (**(code **)(*(long *)*plVar8 + 0x20))();
  (**(code **)(*plVar1 + 0x18))(plVar1);
                    /* try { // try from 003de9c0 to 004de9c7 has its CatchHandler @ 003deb28 */
  if (this != (__shared_weak_count *)0x0) {
                    /* try { // try from 003de9c8 to 004de9d3 has its CatchHandler @ 003deb24 */
    FUN_00506170(1,this + 8);
  }
  this_00 = (__shared_weak_count *)param_1[2];
  param_1[1] = (long)plVar1;
  param_1[2] = (long)this;
                    /* try { // try from 003de9d8 to 004de9ef has its CatchHandler @ 003debb8 */
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
                    /* try { // try from 003de9fc to 004dea03 has its CatchHandler @ 003deaf8 */
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
                    /* try { // try from 003dea04 to 004dea0f has its CatchHandler @ 003deaf4 */
  *plVar9 = 0;
                    /* try { // try from 003dea10 to 004dea6b has its CatchHandler @ 003de154 */
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar4 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
LAB_003dea34:
  (**(code **)(*param_1 + 0x20))(param_1);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 003dea6c to 004dea6f has its CatchHandler @ 003debb4 */
  return;
}


// ==== 003deaf4  FUN_003deaf4  size=332

void FUN_003deaf4(long *param_1)

{
  char *pcVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong __n;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 003dea04 with catch @ 003deaf4 */
                    /* catch() { ... } // from try @ 003de9fc with catch @ 003deaf8 */
                    /* catch() { ... } // from try @ 003de82c with catch @ 003deafc */
                    /* catch() { ... } // from try @ 003de7dc with catch @ 003deb00 */
                    /* catch() { ... } // from try @ 003de758 with catch @ 003deb04 */
                    /* catch() { ... } // from try @ 003de700 with catch @ 003deb08 */
                    /* catch() { ... } // from try @ 003de610 with catch @ 003deb0c */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 003de5c0 with catch @ 003deb10 */
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 003de53c with catch @ 003deb14 */
                    /* catch() { ... } // from try @ 003de4d0 with catch @ 003deb18 */
                    /* catch() { ... } // from try @ 003de350 with catch @ 003deb1c */
                    /* catch() { ... } // from try @ 003de2b0 with catch @ 003deb20 */
                    /* catch() { ... } // from try @ 003de9c8 with catch @ 003deb24 */
                    /* catch() { ... } // from try @ 003de9c0 with catch @ 003deb28 */
                    /* catch() { ... } // from try @ 003de3c8 with catch @ 003deb2c */
  local_70 = "void OVR::Guardian::StateMachine::Resume()";
  uStack_68 = 0x2a;
  auVar7 = FUN_002e2f90(&local_70);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
                    /* catch() { ... } // from try @ 003de3b4 with catch @ 003deb44 */
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
                    /* catch() { ... } // from try @ 003de378 with catch @ 003deb5c */
    if (__n == 0) goto LAB_003deb94;
  }
  else {
                    /* catch() { ... } // from try @ 003deacc with catch @ 003deb64 */
                    /* catch() { ... } // from try @ 003de864 with catch @ 003deb68 */
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
                    /* catch() { ... } // from try @ 003de790 with catch @ 003deb6c */
                    /* catch() { ... } // from try @ 003de6bc with catch @ 003deb70 */
    pvVar5 = operator_new(uVar6);
                    /* catch() { ... } // from try @ 003de648 with catch @ 003deb74 */
    local_60 = uVar6 | 1;
                    /* catch() { ... } // from try @ 003dea9c with catch @ 003deb78 */
                    /* catch() { ... } // from try @ 003de574 with catch @ 003deb7c */
                    /* catch() { ... } // from try @ 003de48c with catch @ 003deb80 */
    local_58 = __n;
    local_50 = pvVar5;
  }
                    /* catch() { ... } // from try @ 003dea8c with catch @ 003deb84 */
                    /* catch() { ... } // from try @ 003de270 with catch @ 003deb88 */
                    /* catch() { ... } // from try @ 003dea7c with catch @ 003deb8c */
                    /* catch() { ... } // from try @ 003de208 with catch @ 003deb90 */
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003deb94:
  pvVar3 = local_50;
  uVar6 = local_60;
                    /* catch() { ... } // from try @ 003de98c with catch @ 003deb94
                       catch() { ... } // from try @ 003deabc with catch @ 003deb94 */
  *(undefined1 *)((long)pvVar5 + __n) = 0;
                    /* catch() { ... } // from try @ 003de950 with catch @ 003deb98
                       catch() { ... } // from try @ 003deaac with catch @ 003deb98 */
                    /* catch() { ... } // from try @ 003de690 with catch @ 003deb9c
                       catch() { ... } // from try @ 003deaec with catch @ 003deb9c */
                    /* catch() { ... } // from try @ 003de3fc with catch @ 003deba0 */
  uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* catch() { ... } // from try @ 003de460 with catch @ 003debb0
                       catch() { ... } // from try @ 003deadc with catch @ 003debb0 */
                    /* catch() { ... } // from try @ 003de244 with catch @ 003debb4
                       catch() { ... } // from try @ 003dea6c with catch @ 003debb4 */
                    /* catch() { ... } // from try @ 003de900 with catch @ 003debb8
                       catch() { ... } // from try @ 003de9d8 with catch @ 003debb8 */
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((uVar6 & 1) != 0) {
    pvVar5 = pvVar3;
  }
                    /* catch() { ... } // from try @ 003dee24 with catch @ 003debcc */
  pcVar1 = "not paused";
  if ((char)param_1[0x13] != '\0') {
    pcVar1 = "paused";
  }
                    /* try { // try from 003debf0 to 004debfb has its CatchHandler @ 003dee44 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s %sStateMachine that was %s is now resumed.",pvVar5,uVar4,pcVar1);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined1 *)(param_1 + 0x13) = 0;
                    /* try { // try from 003dec14 to 004dec53 has its CatchHandler @ 003dee58 */
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003dec5c  FUN_003dec5c  size=832

void FUN_003dec5c(long *param_1,char *param_2)

{
  long *plVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  ulong local_88;
  void *local_80;
  long *local_78;
  ulong local_70;
  void *local_68;
  char *local_60;
  long local_58;
  
                    /* try { // try from 003dec60 to 004dec6b has its CatchHandler @ 003dee44 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar1 = param_1 + 1;
                    /* try { // try from 003dec88 to 004decc7 has its CatchHandler @ 003dee54 */
  local_78 = plVar1;
  local_60 = param_2;
  lVar4 = FUN_003e09bc(param_1 + 0xb,plVar1,&DAT_0024ebe9,&local_78,&local_90);
  lVar4 = FUN_002ecef4(lVar4 + 0x20,&local_60);
  local_78 = plVar1;
                    /* try { // try from 003decd4 to 004decdf has its CatchHandler @ 003dee44 */
  FUN_003e09bc(param_1 + 0xb,plVar1,&DAT_0024ebe9,&local_78,&local_90);
  if (lVar4 != 0) {
    if (param_1[5] != 0) {
                    /* try { // try from 003decfc to 004ded3b has its CatchHandler @ 003dee50 */
      local_90 = "bool OVR::Guardian::StateMachine::QueueEvent(const char *)";
      local_88 = 0x3a;
      auVar10 = FUN_002e2f90(&local_90);
      uVar7 = auVar10._8_8_;
      if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar7 < 0x17) {
        pvVar8 = (void *)((ulong)&local_78 | 1);
        local_78 = (long *)CONCAT71(local_78._1_7_,(char)(auVar10._8_4_ << 1));
        if (uVar7 != 0) goto LAB_003dee04;
      }
      else {
                    /* try { // try from 003dede4 to 004dee23 has its CatchHandler @ 003dee48 */
        uVar9 = uVar7 + 0x10 & 0xfffffffffffffff0;
        pvVar8 = operator_new(uVar9);
        local_78 = (long *)(uVar9 | 1);
        local_70 = uVar7;
        local_68 = pvVar8;
LAB_003dee04:
        memcpy(pvVar8,auVar10._0_8_,uVar7);
      }
      pvVar2 = local_68;
      plVar1 = local_78;
      *(undefined1 *)((long)pvVar8 + uVar7) = 0;
                    /* try { // try from 003dee24 to 004dee73 has its CatchHandler @ 003debcc */
      uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
      pvVar8 = (void *)((ulong)&local_78 | 1);
                    /* catch() { ... } // from try @ 003debf0 with catch @ 003dee44
                       catch() { ... } // from try @ 003dec60 with catch @ 003dee44
                       catch() { ... } // from try @ 003decd4 with catch @ 003dee44
                       catch() { ... } // from try @ 003ded48 with catch @ 003dee44
                       catch() { ... } // from try @ 003dedbc with catch @ 003dee44 */
                    /* catch() { ... } // from try @ 003dede4 with catch @ 003dee48 */
      if (((ulong)plVar1 & 1) != 0) {
        pvVar8 = pvVar2;
      }
                    /* catch() { ... } // from try @ 003ded70 with catch @ 003dee4c */
                    /* catch() { ... } // from try @ 003decfc with catch @ 003dee50 */
                    /* catch() { ... } // from try @ 003dec88 with catch @ 003dee54 */
                    /* catch() { ... } // from try @ 003dec14 with catch @ 003dee58 */
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s: An event has already been queued and hasn\'t been processed. Prev: %s Cur: %s"
                   ,pvVar8,uVar6,param_1[5],local_60);
      if (((ulong)local_78 & 1) != 0) {
        operator_delete(local_68);
      }
    }
    param_1[5] = (long)local_60;
    goto LAB_003def54;
  }
  uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* try { // try from 003ded48 to 004ded53 has its CatchHandler @ 003dee44 */
  FUN_002ca5f0(&local_78,uVar6);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ,": No transition for event ");
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ,local_60);
                    /* try { // try from 003ded70 to 004dedaf has its CatchHandler @ 003dee4c */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ," in state ");
  pcVar5 = (char *)(**(code **)(*(long *)*plVar1 + 0x28))();
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ,pcVar5);
  local_a0 = "bool OVR::Guardian::StateMachine::QueueEvent(const char *)";
  uStack_98 = 0x3a;
  auVar10 = FUN_002e2f90(&local_a0);
  uVar7 = auVar10._8_8_;
                    /* try { // try from 003dedbc to 004dedc7 has its CatchHandler @ 003dee44 */
  if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar7 < 0x17) {
    pvVar8 = (void *)((ulong)&local_90 | 1);
    local_90 = (char *)CONCAT71(local_90._1_7_,(char)(auVar10._8_4_ << 1));
    if (uVar7 != 0) goto LAB_003deea0;
  }
  else {
    uVar9 = uVar7 + 0x10 & 0xfffffffffffffff0;
    pvVar8 = operator_new(uVar9);
    local_90 = (char *)(uVar9 | 1);
    local_88 = uVar7;
    local_80 = pvVar8;
LAB_003deea0:
    memcpy(pvVar8,auVar10._0_8_,uVar7);
  }
  *(undefined1 *)((long)pvVar8 + uVar7) = 0;
  pvVar8 = (void *)((ulong)&local_90 | 1);
  if (((ulong)local_90 & 1) != 0) {
    pvVar8 = local_80;
  }
  pvVar2 = (void *)((ulong)&local_78 | 1);
  if (((ulong)local_78 & 1) != 0) {
    pvVar2 = local_68;
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","%s %s",pvVar8,pvVar2);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  uVar6 = FUN_002cd194();
                    /* try { // try from 003def14 to 004defaf has its CatchHandler @ 003def14
                       catch() { ... } // from try @ 003def14 with catch @ 003def14
                       catch() { ... } // from try @ 003defe8 with catch @ 003def14
                       catch() { ... } // from try @ 003df0f0 with catch @ 003def14
                       catch() { ... } // from try @ 003df14c with catch @ 003def14
                       catch() { ... } // from try @ 003df1d4 with catch @ 003def14
                       catch() { ... } // from try @ 003df338 with catch @ 003def14
                       catch() { ... } // from try @ 003df354 with catch @ 003def14
                       catch() { ... } // from try @ 003df44c with catch @ 003def14 */
  FUN_002ca5f0(&local_90,"StateMachine Error");
  FUN_002cd4ec(uVar6,&local_90,&local_78);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if (((ulong)local_78 & 1) != 0) {
    operator_delete(local_68);
  }
LAB_003def54:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar4 != 0);
  }
  return;
}


// ==== 003defec  FUN_003defec  size=416

void FUN_003defec(long param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  __shared_weak_count *this;
  undefined8 local_60;
  undefined1 auStack_58 [8];
  undefined8 *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = param_2;
  local_50 = (undefined8 *)(**(code **)(*(long *)*param_3 + 0x28))((long *)*param_3);
  lVar2 = FUN_002ecef4(param_1 + 0x30,&local_50);
  if (lVar2 == 0) {
    uVar4 = (**(code **)(*(long *)*param_3 + 0x28))();
                    /* try { // try from 003df140 to 004df14b has its CatchHandler @ 003df4f4 */
                    /* try { // try from 003df14c to 004df1cb has its CatchHandler @ 003def14 */
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","No src state %s",uVar4)
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_50 = (undefined8 *)(**(code **)(*(long *)*param_4 + 0x28))();
  lVar2 = FUN_002ecef4(param_1 + 0x30,&local_50);
  if (lVar2 != 0) {
    local_50 = param_3;
    lVar2 = FUN_003e09bc(param_1 + 0x58,param_3,&DAT_0024ebe9,&local_50,auStack_58);
                    /* try { // try from 003df0a0 to 004df0ab has its CatchHandler @ 003df4f8 */
    local_50 = &local_60;
    lVar3 = FUN_003e0cd4(lVar2 + 0x20,&local_60,&DAT_0024ebe9,&local_50,auStack_58);
    uVar4 = *param_4;
    lVar2 = param_4[1];
    if (lVar2 != 0) {
      FUN_00506170(1,lVar2 + 8);
    }
    this = *(__shared_weak_count **)(lVar3 + 0x20);
    *(undefined8 *)(lVar3 + 0x18) = uVar4;
    *(long *)(lVar3 + 0x20) = lVar2;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
                    /* try { // try from 003df0e8 to 004df0ef has its CatchHandler @ 003df5a8 */
                    /* try { // try from 003df0f0 to 004df13f has its CatchHandler @ 003def14 */
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar4 = (**(code **)(*(long *)*param_4 + 0x28))();
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","No dst state %s",uVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003df18c  FUN_003df18c  size=292

void FUN_003df18c(long param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  __shared_weak_count *p_Var4;
  long *plVar5;
  long local_68;
  __shared_weak_count *p_Stack_60;
  long local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar2 = local_58;
  for (plVar5 = *(long **)(param_1 + 0x40); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    local_58 = plVar5[3];
    lVar3 = *param_3;
                    /* try { // try from 003df1cc to 004df1d3 has its CatchHandler @ 003df5a0 */
    if (local_58 != lVar3) {
                    /* try { // try from 003df1d4 to 004df1f7 has its CatchHandler @ 003def14 */
      local_50 = (__shared_weak_count *)plVar5[4];
      if (local_50 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_50 + 8);
        lVar3 = *param_3;
      }
      p_Var4 = (__shared_weak_count *)param_3[1];
                    /* try { // try from 003df1f8 to 004df1ff has its CatchHandler @ 003df580 */
      local_68 = lVar3;
      p_Stack_60 = p_Var4;
      if (p_Var4 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var4 + 8);
      }
                    /* try { // try from 003df210 to 004df217 has its CatchHandler @ 003df574 */
      FUN_003defec(param_1,param_2,&local_58,&local_68);
      if ((p_Var4 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar2 == 0)) {
        (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
                    /* try { // try from 003df244 to 004df253 has its CatchHandler @ 003df570 */
        std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
      }
      p_Var4 = local_50;
      lVar2 = local_58;
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 = local_58, lVar3 == 0)) {
        (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
                    /* try { // try from 003df278 to 004df27f has its CatchHandler @ 003df56c */
        std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
        lVar2 = local_58;
      }
    }
    local_58 = lVar2;
    lVar2 = local_58;
  }
                    /* try { // try from 003df290 to 004df297 has its CatchHandler @ 003df568 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
  local_58 = lVar2;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003df318  FUN_003df318  size=600

void FUN_003df318(long *param_1,undefined8 param_2,undefined8 param_3,int param_4,undefined8 param_5
                 ,ulong param_6,void **param_7)

{
  long lVar1;
  undefined8 uVar2;
  void *pvVar3;
  long lVar4;
  undefined8 uVar5;
  ulong __n;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  ulong local_b8;
  ulong uStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined4 local_88;
  void *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  long local_58;
  
                    /* try { // try from 003df32c to 004df337 has its CatchHandler @ 003df560 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003df338 to 004df34b has its CatchHandler @ 003def14 */
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003df34c to 004df353 has its CatchHandler @ 003df4fc */
  local_d0 = param_2;
  uStack_c8 = param_3;
                    /* try { // try from 003df354 to 004df3cf has its CatchHandler @ 003def14 */
  lVar4 = FUN_003e0f80(param_1 + 0x17,&local_d0);
  if (lVar4 == 0) {
    local_90 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_b0 = 0;
    local_98 = 0;
    uStack_a0 = 0;
    local_88 = 0x3f800000;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_60 = 0x3f800000;
    local_b8 = CONCAT44(local_b8._4_4_,param_4);
    if (param_4 == 2) {
      uStack_b0 = param_5;
    }
    if ((param_6 & 1) == 0) {
      if (&pvStack_a8 != param_7) {
                    /* try { // try from 003df3d0 to 004df3db has its CatchHandler @ 003df4f0 */
        local_88 = *(undefined4 *)(param_7 + 4);
        FUN_003e1144(&pvStack_a8,param_7[2],0);
      }
    }
    else if (&local_80 != param_7) {
      local_60 = *(undefined4 *)(param_7 + 4);
      FUN_003e1144(&local_80,param_7[2],0);
    }
    local_e0 = (char *)&local_d0;
    lVar4 = FUN_003e14f0(param_1 + 0x17,&local_d0,&DAT_0024ebe9,&local_e0,auStack_c0);
    *(ulong *)(lVar4 + 0x28) = uStack_b0;
    *(ulong *)(lVar4 + 0x20) = local_b8;
                    /* try { // try from 003df420 to 004df44b has its CatchHandler @ 003df5e0 */
    if ((ulong *)(lVar4 + 0x20) != &local_b8) {
      *(undefined4 *)(lVar4 + 0x50) = local_88;
      FUN_003e1144(lVar4 + 0x30,local_98,0);
      *(undefined4 *)(lVar4 + 0x78) = local_60;
                    /* try { // try from 003df44c to 004df623 has its CatchHandler @ 003def14 */
      FUN_003e1144(lVar4 + 0x58,local_70,0);
    }
    FUN_002cb96c(&local_80);
    FUN_002cb96c(&pvStack_a8);
    if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003df278 with catch @ 003df56c */
      __stack_chk_fail();
    }
    return;
  }
  local_e0 = 
  "void OVR::Guardian::StateMachine::RegisterSignal(std::string_view, OVR::Guardian::SignalType, const char *, bool, std::unordered_set<const char *>)"
  ;
  uStack_d8 = 0x93;
  auVar8 = FUN_002e2f90(&local_e0);
  __n = auVar8._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar6 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar8._8_4_ << 1));
    if (__n == 0) goto LAB_003df510;
  }
  else {
    uVar7 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
                    /* catch() { ... } // from try @ 003df3d0 with catch @ 003df4f0 */
    local_b8 = uVar7 | 1;
                    /* catch() { ... } // from try @ 003df140 with catch @ 003df4f4 */
                    /* catch() { ... } // from try @ 003df0a0 with catch @ 003df4f8 */
                    /* catch() { ... } // from try @ 003df34c with catch @ 003df4fc */
    uStack_b0 = __n;
    pvStack_a8 = pvVar6;
  }
  memcpy(pvVar6,auVar8._0_8_,__n);
LAB_003df510:
  pvVar3 = pvStack_a8;
  uVar7 = local_b8;
  uVar2 = local_d0;
  *(undefined1 *)((long)pvVar6 + __n) = 0;
  uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
  pvVar6 = (void *)((ulong)&local_b8 | 1);
  if ((uVar7 & 1) != 0) {
    pvVar6 = pvVar3;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s Signal %s has already been registered in %s",pvVar6,uVar2,uVar5);
                    /* catch() { ... } // from try @ 003df32c with catch @ 003df560 */
                    /* catch() { ... } // from try @ 003df2bc with catch @ 003df564 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_b8);
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 003df290 with catch @ 003df568 */
  abort();
}


// ==== 003df728  FUN_003df728  size=8

long FUN_003df728(long param_1)

{
  return param_1 + 0xa0;
}


// ==== 003df730  FUN_003df730  size=12

void FUN_003df730(long param_1)

{
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0xa0);
  return;
}


// ==== 003df73c  FUN_003df73c  size=984

void FUN_003df73c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2,undefined8 param_3)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 extraout_x1;
  double *pdVar7;
  uint uVar8;
  double dVar9;
  undefined1 auVar10 [12];
  byte local_198 [8];
  ulong local_190;
  char *local_188;
  byte local_180 [8];
  ulong local_178;
  char *local_170;
  byte local_168 [8];
  ulong local_160;
  char *local_158;
  byte local_150 [8];
  ulong local_148;
  char *local_140;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_138 [16];
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  pdVar7 = *(double **)(param_2 + 0x80);
  if (pdVar7 != *(double **)(param_2 + 0x88)) {
    do {
      dVar9 = *pdVar7;
      uVar8 = (uint)(dVar9 / 3600.0);
                    /* try { // try from 003df7d4 to 004df7db has its CatchHandler @ 003dfbbc */
                    /* try { // try from 003df7dc to 004df84f has its CatchHandler @ 003df624 */
      std::__ndk1::to_string((__ndk1 *)(ulong)uVar8,(int)param_3);
      FUN_002ca5f0(local_150,&DAT_00228721);
      uVar1 = (ulong)(local_150[0] >> 1);
      pcVar3 = (char *)((ulong)local_150 | 1);
      if ((local_150[0] & 1) != 0) {
        uVar1 = local_148;
        pcVar3 = local_140;
      }
      auVar10 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(local_138,pcVar3,uVar1);
      puVar4 = auVar10._0_8_;
      uStack_118 = puVar4[1];
      local_120 = *puVar4;
      local_110 = (void *)puVar4[2];
      dVar9 = dVar9 - (double)(int)(uVar8 * 0xe10);
      uVar8 = (uint)(dVar9 / 60.0);
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 003df850 to 004df893 has its CatchHandler @ 003dfc20 */
      std::__ndk1::to_string((__ndk1 *)(ulong)uVar8,auVar10._8_4_);
      uVar1 = (ulong)(local_168[0] >> 1);
      pcVar3 = (char *)((ulong)local_168 | 1);
      if ((local_168[0] & 1) != 0) {
        uVar1 = local_160;
        pcVar3 = local_158;
      }
      puVar4 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_120,pcVar3,uVar1);
      local_f0 = (void *)puVar4[2];
      uStack_f8 = puVar4[1];
      local_100 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
                    /* try { // try from 003df894 to 004df8e3 has its CatchHandler @ 003df624 */
      FUN_002ca5f0(local_180,&DAT_00228721);
      uVar1 = (ulong)(local_180[0] >> 1);
      pcVar3 = (char *)((ulong)local_180 | 1);
      if ((local_180[0] & 1) != 0) {
        uVar1 = local_178;
        pcVar3 = local_170;
      }
      auVar10 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_100,pcVar3,uVar1);
      puVar4 = auVar10._0_8_;
      uStack_d8 = puVar4[1];
      local_e0 = *puVar4;
      local_d0 = (void *)puVar4[2];
      puVar4[1] = 0;
      puVar4[2] = 0;
                    /* try { // try from 003df8e4 to 004df8ef has its CatchHandler @ 003dfba8 */
      *puVar4 = 0;
                    /* try { // try from 003df8f0 to 004df9a3 has its CatchHandler @ 003df624 */
      std::__ndk1::to_string
                ((__ndk1 *)(ulong)(uint)(int)(dVar9 - (double)(int)(uVar8 * 0x3c)),auVar10._8_4_);
      uVar1 = (ulong)(local_198[0] >> 1);
      pcVar3 = (char *)((ulong)local_198 | 1);
      if ((local_198[0] & 1) != 0) {
        uVar1 = local_190;
        pcVar3 = local_188;
      }
      puVar4 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)&local_e0,pcVar3,uVar1);
      local_b0 = (void *)puVar4[2];
      uStack_b8 = puVar4[1];
      local_c0 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      puVar5 = (undefined8 *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_c0," ");
      local_90 = (char *)puVar5[2];
      uStack_98 = puVar5[1];
      local_a0 = (char *)*puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar1 = (ulong)local_a0 >> 1 & 0x7f;
      pcVar3 = (char *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        uVar1 = uStack_98;
        pcVar3 = local_90;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1,pcVar3,uVar1);
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
      }
      if ((local_198[0] & 1) != 0) {
        operator_delete(local_188);
      }
                    /* try { // try from 003df9a4 to 004df9af has its CatchHandler @ 003dfba4 */
      if ((local_e0 & 1) != 0) {
        operator_delete(local_d0);
      }
      if ((local_180[0] & 1) != 0) {
        operator_delete(local_170);
      }
      if ((local_100 & 1) != 0) {
        operator_delete(local_f0);
      }
      if ((local_168[0] & 1) != 0) {
        operator_delete(local_158);
      }
      if ((local_120 & 1) != 0) {
                    /* try { // try from 003df9ec to 004df9f3 has its CatchHandler @ 003dfbb4 */
        operator_delete(local_110);
      }
                    /* try { // try from 003df9f4 to 004dfa43 has its CatchHandler @ 003df624 */
      if ((local_150[0] & 1) != 0) {
        operator_delete(local_140);
      }
      if (((byte)local_138[0] & 1) != 0) {
        operator_delete(local_128);
      }
      if (pdVar7[3] == 0.0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,"Event  ");
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,(char *)pdVar7[1]);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1," -> ");
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,(char *)pdVar7[2]);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,"Signal ");
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,(char *)pdVar7[3]);
                    /* try { // try from 003dfa44 to 004dfa47 has its CatchHandler @ 003dfbb0 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1," ");
                    /* try { // try from 003dfa48 to 004dfab7 has its CatchHandler @ 003df624 */
        local_a0 = (char *)pdVar7[3];
        uStack_98 = strlen(local_a0);
        lVar6 = FUN_003e1ab8(param_2 + 0xb8,&local_a0);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,(&PTR_s_pause_00220acf_0x19_00514be8)[*(int *)(lVar6 + 0x20)]);
      }
                    /* try { // try from 003dfab8 to 004dfacf has its CatchHandler @ 003dfbac */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1,"\n");
      pdVar7 = pdVar7 + 4;
                    /* try { // try from 003dfad0 to 004dfc5b has its CatchHandler @ 003df624 */
      param_3 = extraout_x1;
    } while (pdVar7 != *(double **)(param_2 + 0x88));
  }
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003dfc2c  FUN_003dfc2c  size=504

void FUN_003dfc2c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,long param_2)

{
  __shared_weak_count *this;
  long lVar1;
  char *pcVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  
  FUN_002ca5f0(param_1,"@startuml\n");
  for (plVar4 = *(long **)(param_2 + 0x40); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"state ");
    puVar3 = plVar4 + 2;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,(char *)*puVar3);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(param_1,"\n");
    for (plVar5 = *(long **)(param_2 + 200); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
      if (((plVar5[9] != 0) && (lVar1 = FUN_003e1bc0(plVar5 + 6,puVar3), lVar1 != 0)) ||
         ((plVar5[0xe] != 0 && (lVar1 = FUN_003e1bc0(plVar5 + 0xb,puVar3), lVar1 == 0)))) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,(char *)*puVar3);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1," : ");
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,(char *)plVar5[2],plVar5[3]);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(param_1,"\n");
      }
    }
  }
  for (plVar4 = *(long **)(param_2 + 0x68); plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
    plVar5 = (long *)plVar4[2];
    this = (__shared_weak_count *)plVar4[3];
    if (this != (__shared_weak_count *)0x0) {
      FUN_00506170(1,this + 8);
    }
    for (plVar6 = (long *)plVar4[6]; plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      pcVar2 = (char *)(**(code **)(*plVar5 + 0x28))(plVar5);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1,pcVar2);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1," --> ");
      pcVar2 = (char *)(**(code **)(*(long *)plVar6[3] + 0x28))();
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1,pcVar2);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1," : ");
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1,(char *)plVar6[2]);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(param_1,"\n");
    }
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar1 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar1 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(param_1,"@enduml");
  return;
}


// ==== 003dfe7c  FUN_003dfe7c  size=12

void FUN_003dfe7c(long param_1)

{
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x80);
  return;
}


// ==== 003dfe88  FUN_003dfe88  size=336

void FUN_003dfe88(long *param_1)

{
  char *pcVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong __n;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_70 = "void OVR::Guardian::StateMachine::Pause()";
  uStack_68 = 0x29;
  auVar7 = FUN_002e2f90(&local_70);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003dff28;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_60 = uVar6 | 1;
    local_58 = __n;
    local_50 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003dff28:
  pvVar3 = local_50;
  uVar6 = local_60;
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((uVar6 & 1) != 0) {
    pvVar5 = pvVar3;
  }
  pcVar1 = "not paused";
  if ((char)param_1[0x13] != '\0') {
    pcVar1 = "paused";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s %sStateMachine that was %s is now paused.",pvVar5,uVar4,pcVar1);
  if ((local_60 & 1) != 0) {
                    /* try { // try from 003dff94 to 004dfffb has its CatchHandler @ 003dff94
                       catch(type#1 @ 00000000) { ... } // from try @ 003dff94 with catch @ 003dff94
                       catch(type#1 @ 00000000) { ... } // from try @ 003e00b0 with catch @ 003dff94
                        */
    operator_delete(local_50);
  }
  *(undefined1 *)(param_1 + 0x13) = 1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003dfff4  FUN_003dfff4  size=1324

undefined4 FUN_003dfff4(long *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined4 uVar8;
  void *pvVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  char *local_e8;
  undefined8 uStack_e0;
  ulong local_d8;
  ulong local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [24];
  long local_88;
  undefined1 auStack_78 [24];
  long local_60;
  long local_48;
  
                    /* try { // try from 003dfffc to 004e0017 has its CatchHandler @ 003e00e8 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_c0 = param_2;
  uStack_b8 = param_3;
  if ((param_1[0x1a] == 0) || (lVar3 = FUN_003e0f80(param_1 + 0x17,&local_c0), lVar3 == 0)) {
                    /* try { // try from 003e0108 to 004e01af has its CatchHandler @ 003e0108
                       catch() { ... } // from try @ 003e0108 with catch @ 003e0108
                       catch() { ... } // from try @ 003e0274 with catch @ 003e0108 */
    uVar8 = 0;
    goto LAB_003e04d0;
  }
  uStack_a8 = *(undefined8 *)(lVar3 + 0x28);
  local_b0 = *(undefined8 *)(lVar3 + 0x20);
                    /* try { // try from 003e003c to 004e0057 has its CatchHandler @ 003e00e4 */
  FUN_003e0588(auStack_a0,lVar3 + 0x30);
                    /* try { // try from 003e005c to 004e00af has its CatchHandler @ 003e00ec */
  FUN_003e0588(auStack_78,lVar3 + 0x58);
  if (local_88 == 0) {
LAB_003e0094:
    if (local_60 != 0) {
      local_e8 = (char *)(**(code **)(*(long *)param_1[1] + 0x28))();
                    /* try { // try from 003e00b0 to 004e0107 has its CatchHandler @ 003dff94 */
      lVar3 = FUN_002ecef4(auStack_78,&local_e8);
      if (lVar3 != 0) goto LAB_003e00c0;
    }
    (**(code **)(*param_1 + 0x30))(param_1,local_c0,uStack_b8);
    if ((int)local_b0 == 0) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
      auVar11 = FUN_002e2f90(&local_e8);
      uVar7 = auVar11._8_8_;
      if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar7 < 0x17) {
        pvVar9 = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar11._8_4_ << 1));
        if (uVar7 != 0) goto LAB_003e0380;
      }
      else {
                    /* catch() { ... } // from try @ 003e0448 with catch @ 003e0364
                       catch() { ... } // from try @ 003e06f8 with catch @ 003e0364 */
        uVar10 = uVar7 + 0x10 & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar10);
        local_d8 = uVar10 | 1;
        local_d0 = uVar7;
        local_c8 = pvVar9;
LAB_003e0380:
        memcpy(pvVar9,auVar11._0_8_,uVar7);
      }
      pvVar2 = local_c8;
      uVar10 = local_d8;
                    /* try { // try from 003e0390 to 004e03af has its CatchHandler @ 003e07c4 */
      *(undefined1 *)((long)pvVar9 + uVar7) = 0;
      uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
      pvVar9 = (void *)((ulong)&local_d8 | 1);
                    /* try { // try from 003e03bc to 004e03c3 has its CatchHandler @ 003e07bc */
      if ((uVar10 & 1) != 0) {
        pvVar9 = pvVar2;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s received signal %s and paused",pvVar9,uVar6,local_c0);
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
      }
                    /* try { // try from 003e03f0 to 004e041f has its CatchHandler @ 003e0784 */
      FUN_003dfe88(param_1);
    }
    else if ((int)local_b0 == 1) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
      auVar11 = FUN_002e2f90(&local_e8);
      uVar7 = auVar11._8_8_;
                    /* try { // try from 003e0250 to 004e0263 has its CatchHandler @ 003e0328 */
      if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
                    /* try { // try from 003e0264 to 004e0273 has its CatchHandler @ 003e02dc */
      if (uVar7 < 0x17) {
        pvVar9 = (void *)((ulong)&local_d8 | 1);
                    /* try { // try from 003e0274 to 004e0363 has its CatchHandler @ 003e0108 */
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar11._8_4_ << 1));
        if (uVar7 != 0) goto LAB_003e02e8;
      }
      else {
        uVar10 = uVar7 + 0x10 & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar10);
        local_d8 = uVar10 | 1;
                    /* catch() { ... } // from try @ 003e0264 with catch @ 003e02dc */
        local_d0 = uVar7;
        local_c8 = pvVar9;
LAB_003e02e8:
                    /* catch() { ... } // from try @ 003e022c with catch @ 003e02f0 */
        memcpy(pvVar9,auVar11._0_8_,uVar7);
      }
      pvVar2 = local_c8;
      uVar10 = local_d8;
      *(undefined1 *)((long)pvVar9 + uVar7) = 0;
                    /* catch() { ... } // from try @ 003e0220 with catch @ 003e0300 */
      uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* catch() { ... } // from try @ 003e01dc with catch @ 003e0318 */
                    /* catch() { ... } // from try @ 003e01b0 with catch @ 003e0320 */
      pvVar9 = (void *)((ulong)&local_d8 | 1);
                    /* catch() { ... } // from try @ 003e01f8 with catch @ 003e0328
                       catch() { ... } // from try @ 003e0250 with catch @ 003e0328 */
      if ((uVar10 & 1) != 0) {
        pvVar9 = pvVar2;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s received signal %s and resumed",pvVar9,uVar6,local_c0);
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
      }
      FUN_003deaf4(param_1);
    }
    else if ((int)local_b0 == 2) {
      local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
      uStack_e0 = 0x41;
      auVar11 = FUN_002e2f90(&local_e8);
      uVar7 = auVar11._8_8_;
      if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar7 < 0x17) {
        pvVar9 = (void *)((ulong)&local_d8 | 1);
        local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar11._8_4_ << 1));
        if (uVar7 != 0) goto LAB_003e0418;
      }
      else {
        uVar10 = uVar7 + 0x10 & 0xfffffffffffffff0;
        pvVar9 = operator_new(uVar10);
        local_d8 = uVar10 | 1;
        local_d0 = uVar7;
        local_c8 = pvVar9;
LAB_003e0418:
        memcpy(pvVar9,auVar11._0_8_,uVar7);
      }
      pvVar2 = local_c8;
      uVar10 = local_d8;
      *(undefined1 *)((long)pvVar9 + uVar7) = 0;
                    /* try { // try from 003e0438 to 004e0447 has its CatchHandler @ 003e076c */
      uVar6 = (**(code **)(*param_1 + 0x28))(param_1);
                    /* try { // try from 003e0448 to 004e0493 has its CatchHandler @ 003e0364 */
      pvVar9 = (void *)((ulong)&local_d8 | 1);
      if ((uVar10 & 1) != 0) {
        pvVar9 = pvVar2;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s received signal %s and queued event %s",pvVar9,uVar6,local_c0,uStack_a8);
      if ((local_d8 & 1) != 0) {
        operator_delete(local_c8);
      }
      FUN_003dec5c(param_1,uStack_a8);
    }
                    /* try { // try from 003e0494 to 004e051b has its CatchHandler @ 003e07c0 */
    uVar6 = (**(code **)(*(long *)param_1[1] + 0x28))();
    FUN_003de628(param_1,0,uVar6,local_c0);
    uVar8 = 1;
  }
  else {
    local_d8 = (**(code **)(*(long *)param_1[1] + 0x28))();
    lVar3 = FUN_002ecef4(auStack_a0,&local_d8);
    if (lVar3 != 0) goto LAB_003e0094;
LAB_003e00c0:
    local_e8 = "bool OVR::Guardian::StateMachine::ProcessSignal(std::string_view)";
    uStack_e0 = 0x41;
    auVar11 = FUN_002e2f90(&local_e8);
    uVar7 = auVar11._8_8_;
    if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e003c with catch @ 003e00e4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003dfffc with catch @ 003e00e8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 003e005c with catch @ 003e00ec
                        */
    if (uVar7 < 0x17) {
      pvVar9 = (void *)((ulong)&local_d8 | 1);
      local_d8 = CONCAT71(local_d8._1_7_,(char)(auVar11._8_4_ << 1));
      if (uVar7 != 0) goto LAB_003e01a4;
    }
    else {
      uVar10 = uVar7 + 0x10 & 0xfffffffffffffff0;
      pvVar9 = operator_new(uVar10);
      local_d8 = uVar10 | 1;
      local_d0 = uVar7;
      local_c8 = pvVar9;
LAB_003e01a4:
                    /* try { // try from 003e01b0 to 004e01cb has its CatchHandler @ 003e0320 */
      memcpy(pvVar9,auVar11._0_8_,uVar7);
    }
    *(undefined1 *)((long)pvVar9 + uVar7) = 0;
    pvVar9 = (void *)((ulong)&local_d8 | 1);
    if ((local_d8 & 1) != 0) {
      pvVar9 = local_c8;
    }
                    /* try { // try from 003e01dc to 004e01f7 has its CatchHandler @ 003e0318 */
    uVar4 = (**(code **)(*param_1 + 0x28))(param_1);
    uVar6 = local_c0;
    uVar5 = (**(code **)(*(long *)param_1[1] + 0x28))();
                    /* try { // try from 003e01f8 to 004e0203 has its CatchHandler @ 003e0328 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                 "%s %s received registered signal %s but the current state %s is not listening to this signal"
                 ,pvVar9,uVar4,uVar6,uVar5);
                    /* try { // try from 003e0220 to 004e022b has its CatchHandler @ 003e0300 */
    if ((local_d8 & 1) != 0) {
                    /* try { // try from 003e022c to 004e0237 has its CatchHandler @ 003e02f0 */
      operator_delete(local_c8);
    }
    uVar8 = 0;
  }
  FUN_002cb96c(auStack_78);
  FUN_002cb96c(auStack_a0);
LAB_003e04d0:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar8;
}


// ==== 00431d24  TrackingInvalidDumpsysEvent  size=80

/* OVR::Guardian::TrackingInvalidDumpsysEvent::TrackingInvalidDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::TrackingInvalidDumpsysEvent::TrackingInvalidDumpsysEvent
          (TrackingInvalidDumpsysEvent *this,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "TrackingInvalid";
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_00518930;
  uVar2 = *param_2;
  uVar1 = param_2[2];
  *(undefined8 *)(this + 0x30) = param_2[1];
  *(undefined8 *)(this + 0x28) = uVar2;
  *(undefined8 *)(this + 0x38) = uVar1;
  *(undefined2 *)param_2 = 0;
  return;
}


// ==== 00431cd4  TrackingValidDumpsysEvent  size=80

/* OVR::Guardian::TrackingValidDumpsysEvent::TrackingValidDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::TrackingValidDumpsysEvent::TrackingValidDumpsysEvent
          (TrackingValidDumpsysEvent *this,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(this + 8) = 3;
  *(char **)(this + 0x10) = "TrackingValid";
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x18) = 0xffffffffffffffff;
  *(undefined ***)this = &PTR__GenericGuardianDumpsysEvent_00518908;
  uVar2 = *param_2;
  uVar1 = param_2[2];
  *(undefined8 *)(this + 0x30) = param_2[1];
  *(undefined8 *)(this + 0x28) = uVar2;
  *(undefined8 *)(this + 0x38) = uVar1;
  *(undefined2 *)param_2 = 0;
  return;
}


// ==== 003c6ea4  FUN_003c6ea4  size=12

char * FUN_003c6ea4(void)

{
  return "GuardianTrendingToDarkNotificationStateMachine";
}


// ==== 003c6eb0  FUN_003c6eb0  size=1232

void FUN_003c6eb0(undefined8 param_1)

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
  *(undefined ***)this = &PTR_FUN_00512a48;
  p_Var4 = this + 0x18;
  *(undefined ***)p_Var4 = &PTR_FUN_00512a98;
  *(undefined8 *)(this + 0x20) = 0;
  this_00 = operator_new(0x28);
  *(undefined8 *)(this_00 + 0x10) = 0;
  *(undefined8 *)(this_00 + 8) = 0;
  *(undefined ***)this_00 = &PTR_FUN_00512b08;
  p_Var6 = this_00 + 0x18;
  *(undefined ***)p_Var6 = &PTR_FUN_00512b58;
  *(undefined8 *)(this_00 + 0x20) = 0;
  this_01 = operator_new(0x28);
  *(undefined8 *)(this_01 + 0x10) = 0;
  *(undefined8 *)(this_01 + 8) = 0;
  *(undefined ***)this_01 = &PTR_FUN_00512bb0;
  p_Var5 = this_01 + 0x18;
  *(undefined **)p_Var5 = &DAT_00512c00;
  *(undefined8 *)(this_01 + 0x20) = 0;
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
  FUN_003defec(param_1,"showNotifEvent",&local_b0,&local_c0);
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
  local_c8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_e0 = p_Var4;
  local_d8 = this;
  FUN_00506170(1,this + 8);
  FUN_003defec(param_1,"prevNotifTimedOutEvent",&local_d0,&local_e0);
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
  local_f0 = p_Var6;
  local_e8 = this_00;
  FUN_00506170(1,this_00 + 8);
  local_100 = p_Var5;
  local_f8 = this_01;
  FUN_00506170(1,this_01 + 8);
  FUN_003defec(param_1,"showNotifEvent",&local_f0,&local_100);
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
  local_110 = p_Var5;
  local_108 = this_01;
  FUN_00506170(1,this_01 + 8);
  local_120 = p_Var6;
  local_118 = this_00;
  FUN_00506170(1,this_00 + 8);
  FUN_003defec(param_1,"prevNotifTimedOutEvent",&local_110,&local_120);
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


// ==== 003c7594  FUN_003c7594  size=108

void FUN_003c7594(long param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0x108) + 0x1d8))();
  if (((uVar1 >> 6 & 1) == 0) && (*(char *)(*(long *)(param_1 + 8) + 0x120) == '\0')) {
    return;
  }
  FUN_003c7624(param_1);
  *(undefined8 *)(*(long *)(param_1 + 8) + 0x128) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8);
  FUN_003dec5c(*(undefined8 *)(param_1 + 8),"showNotifEvent");
  return;
}


// ==== 003c7738  FUN_003c7738  size=168

void FUN_003c7738(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  double dVar5;
  
  lVar4 = *(long *)(param_1 + 8);
  dVar5 = *(double *)(lVar4 + 0xe8) - *(double *)(lVar4 + 0x128);
  if (dVar5 <= *(double *)(lVar4 + 0x110)) {
    if ((dVar5 <= *(double *)(lVar4 + 0x118)) ||
       ((uVar1 = (**(code **)(**(long **)(lVar4 + 0x108) + 0x1d8))(), (uVar1 >> 6 & 1) == 0 &&
        (*(char *)(*(long *)(param_1 + 8) + 0x120) == '\0')))) {
      return;
    }
    FUN_003c7624(param_1);
    pcVar3 = "showNotifEvent";
    *(undefined8 *)(*(long *)(param_1 + 8) + 0x130) = *(undefined8 *)(*(long *)(param_1 + 8) + 0xe8)
    ;
    uVar2 = *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(lVar4 + 0x128) = 0xbff0000000000000;
    uVar2 = *(undefined8 *)(param_1 + 8);
    pcVar3 = "prevNotifTimedOutEvent";
  }
  FUN_003dec5c(uVar2,pcVar3);
  return;
}


// ==== 003c782c  FUN_003c782c  size=68

void FUN_003c782c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (*(double *)(lVar1 + 0x110) < *(double *)(lVar1 + 0xe8) - *(double *)(lVar1 + 0x128)) {
    *(undefined8 *)(lVar1 + 0x128) = *(undefined8 *)(lVar1 + 0x130);
    *(undefined8 *)(*(long *)(param_1 + 8) + 0x130) = 0xbff0000000000000;
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"prevNotifTimedOutEvent");
    return;
  }
  return;
}


// ==== 003e6284  FUN_003e6284  size=380

void FUN_003e6284(long param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  code *UNRECOVERED_JUMPTABLE;
  long *plVar6;
  ulong uVar7;
  undefined4 uVar8;
  ulong uVar9;
  long lVar10;
  
  uVar2 = (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0x2d0))();
                    /* try { // try from 003e62b0 to 004e62b3 has its CatchHandler @ 003e62d4 */
                    /* try { // try from 003e62b4 to 004e62f3 has its CatchHandler @ 003e6260 */
  plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x100);
  uVar4 = (**(code **)(*plVar6 + 0x60))(plVar6);
  lVar10 = *(long *)(param_1 + 8);
                    /* catch() { ... } // from try @ 003e62b0 with catch @ 003e62d4 */
  uVar8 = 0x40;
  if ((uVar4 & 1) == 0) {
    uVar8 = 0xd;
  }
  if ((uVar2 & 0x100000) != 0) {
    uVar8 = 0x26;
  }
  (**(code **)(**(long **)(lVar10 + 0xf0) + 0x60))(*(long **)(lVar10 + 0xf0),uVar8,0xb);
  if ((uVar2 >> 8 & 1) == 0) {
    FUN_003dec5c(*(undefined8 *)(param_1 + 8),"verifiedEvent");
    uVar5 = 1;
    plVar6 = *(long **)(*(long *)(param_1 + 8) + 0x108);
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 0x28);
LAB_003e6328:
                    /* WARNING: Could not recover jumptable at 0x003e6334. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(plVar6,uVar5);
    return;
  }
  bVar1 = *(byte *)(lVar10 + 0x118);
  uVar7 = *(ulong *)(lVar10 + 0x120);
  uVar9 = (ulong)(bVar1 >> 1);
  uVar4 = uVar9;
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar7;
  }
  if (uVar4 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(lVar10 + 0x118),0,0xffffffffffffffff,"forceSetup",10);
    if (iVar3 == 0) {
      uVar5 = 0;
      plVar6 = *(long **)(*(long *)(param_1 + 8) + 0xf8);
      UNRECOVERED_JUMPTABLE = *(code **)(*plVar6 + 200);
      goto LAB_003e6328;
    }
    bVar1 = *(byte *)(lVar10 + 0x118);
    uVar7 = *(ulong *)(lVar10 + 0x120);
    uVar9 = (ulong)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar9 = uVar7;
  }
  if ((uVar9 == 7) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(lVar10 + 0x118),0,0xffffffffffffffff,"confirm",7), iVar3 == 0)) {
                    /* WARNING: Could not recover jumptable at 0x003e63fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xf8) + 0xa0))();
    return;
  }
  return;
}


// ==== 00427a38  hasSPSError  size=16

/* OVR::Guardian::SpatialAnchorPipeline::hasSPSError() const */

bool __thiscall OVR::Guardian::SpatialAnchorPipeline::hasSPSError(SpatialAnchorPipeline *this)

{
  return *(int *)(this + 0xe4) != 0;
}


// ==== 00427ae8  isAutomationTestTrackingOverride  size=8

/* OVR::Guardian::SpatialAnchorPipeline::isAutomationTestTrackingOverride() */

SpatialAnchorPipeline __thiscall
OVR::Guardian::SpatialAnchorPipeline::isAutomationTestTrackingOverride(SpatialAnchorPipeline *this)

{
  return this[0xe0];
}


// ==== 004254f0  overwriteGuardianForcedSetup  size=728

/* OVR::Guardian::SpatialAnchorPipeline::overwriteGuardianForcedSetup(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,
   OVR::Guardian::GuardianData const&) */

void OVR::Guardian::SpatialAnchorPipeline::overwriteGuardianForcedSetup
               (SpatialAnchorPipeline *param_1,long param_2,void *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long extraout_x8;
  long lVar6;
  void *extraout_x9;
  void *pvVar7;
  void *extraout_x10;
  void *pvVar8;
  long extraout_x11;
  undefined1 auStack_b8 [8];
  __shared_weak_count *local_b0;
  undefined1 auStack_a8 [8];
  __shared_weak_count *local_a0;
  long local_98;
  __shared_weak_count *local_90;
  long *local_88;
  __shared_weak_count *local_80;
  long local_78;
  void *pvStack_70;
  char *local_68;
  long lStack_60;
  void *local_58;
  char *pcStack_50;
  long local_48;
  void *pvStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  local_78 = param_2;
  pvStack_70 = param_3;
  FUN_002ca5f0(&local_68,"overwriteGuardianForcedSetup");
  uVar4 = FUN_004215cc(uVar1,5,&local_68);
  if (((ulong)local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if ((uVar4 & 1) != 0) {
    (**(code **)(**(long **)(param_1 + 0x10) + 0x68))
              (&local_88,*(long **)(param_1 + 0x10),&local_78);
    if (local_88 != (long *)0x0) {
      if (4 < (DAT_00527048 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                      ::channel,5,"{} Overwriting guardian data for anchor {}",0x2a,
                     "overwriteGuardianForcedSetup",0x1c,local_78,pvStack_70);
      }
      getActiveGuardian();
      if (local_98 == 0) {
        arvr::logging::detail::
        CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
        fmtAndLogFatal<char_const*,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                  (1,"(activeGuardian) != nullptr","{} assumes there is an active guardian set.",
                   0x2b,"overwriteGuardianForcedSetup",0x1c);
        lVar6 = extraout_x8;
        pvVar7 = extraout_x9;
        pvVar8 = extraout_x10;
        lVar5 = extraout_x11;
      }
      else {
        lVar5 = *(long *)(local_98 + 0xa0);
        pvVar8 = *(void **)(local_98 + 0xa8);
        lVar6 = local_78;
        pvVar7 = pvStack_70;
        if ((lVar5 == local_78) && (pvVar8 == pvStack_70)) {
          (**(code **)(*local_88 + 0x78))();
          plVar3 = local_88;
          FUN_0041fe34(auStack_a8,&local_68,param_4);
          (**(code **)(*plVar3 + 0x50))(plVar3,auStack_a8);
          if ((local_a0 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)local_a0 + 0x10))(local_a0);
            std::__ndk1::__shared_weak_count::__release_weak(local_a0);
          }
          (**(code **)(*local_88 + 0x28))(auStack_b8);
          setActiveGuardian(param_1,auStack_b8);
          if ((local_b0 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,local_b0 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)local_b0 + 0x10))(local_b0);
            std::__ndk1::__shared_weak_count::__release_weak(local_b0);
          }
          if ((local_90 != (__shared_weak_count *)0x0) &&
             (lVar5 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar5 == 0)) {
            (**(code **)(*(long *)local_90 + 0x10))(local_90);
            std::__ndk1::__shared_weak_count::__release_weak(local_90);
          }
          goto LAB_00425704;
        }
      }
      local_68 = "activeGuardian->anchorUuid";
      pcStack_50 = "uuid";
      lStack_60 = lVar5;
      local_58 = pvVar8;
      local_48 = lVar6;
      pvStack_40 = pvVar7;
      arvr::logging::detail::
      CheckFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>::
      fmtAndLogFatalOp1<char_const*,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,char_const*,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>>
                ("activeGuardian->anchorUuid == uuid",&local_68,
                 "{} This function should only be used for the active guardian.",0x3d,"operator()",
                 10);
      goto LAB_004257c4;
    }
    if ((DAT_00527048 & 0xf) != 0) {
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,1,"{} Attempted to overwrite guardian for nonexistent anchor {}",0x3c,
                   "overwriteGuardianForcedSetup",0x1c,local_78,pvStack_70);
    }
LAB_00425704:
    if ((local_80 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_80 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_80 + 0x10))(local_80);
      std::__ndk1::__shared_weak_count::__release_weak(local_80);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_004257c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00425abc  restoreFloorOnlyForcedSetup  size=388

/* OVR::Guardian::SpatialAnchorPipeline::restoreFloorOnlyForcedSetup() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::restoreFloorOnlyForcedSetup(SpatialAnchorPipeline *this)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  __shared_weak_count *local_58;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
                    /* try { // try from 00425ad0 to 00525ae3 has its CatchHandler @ 00425b38 */
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 00425ae4 to 00525b5f has its CatchHandler @ 00425888 */
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(&local_50,"restoreFloorOnlyForcedSetup");
  uVar3 = FUN_004215cc(uVar1,5,&local_50);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x10) + 0x148))();
                    /* catch() { ... } // from try @ 00425a78 with catch @ 00425b34 */
    getPreviousGuardian();
                    /* catch() { ... } // from try @ 00425ad0 with catch @ 00425b38 */
                    /* catch() { ... } // from try @ 00425ab0 with catch @ 00425b3c */
                    /* catch() { ... } // from try @ 00425a30 with catch @ 00425b40 */
    getActiveGuardian();
    if (CONCAT71(uStack_4f,local_50) == 0) {
      if (4 < (DAT_00527048 & 0xf)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,
                   "{}:{} Previous gaurdian is not set. Nothing to do. activeGuardian: {}",0x45,
                   "restoreFloorOnlyForcedSetup",0x1b,0x239,local_60);
      }
    }
    else {
      local_70 = 0;
      uStack_68 = 0;
      setActiveGuardian(this,&local_70);
      local_80 = 0;
      uStack_78 = 0;
                    /* try { // try from 00425b60 to 00525d03 has its CatchHandler @ 00425b60
                       catch() { ... } // from try @ 00425b60 with catch @ 00425b60
                       catch() { ... } // from try @ 00425db4 with catch @ 00425b60 */
      setPreviousGuardian(this,&local_80);
    }
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_58 + 0x10))(local_58);
      std::__ndk1::__shared_weak_count::__release_weak(local_58);
    }
    if ((local_48 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_48 + 0x10))(local_48);
      std::__ndk1::__shared_weak_count::__release_weak(local_48);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004258a4  restoreGuardianForcedSetup  size=388

/* OVR::Guardian::SpatialAnchorPipeline::restoreGuardianForcedSetup() */

void __thiscall
OVR::Guardian::SpatialAnchorPipeline::restoreGuardianForcedSetup(SpatialAnchorPipeline *this)

{
  undefined4 uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  __shared_weak_count *local_58;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *(undefined4 *)(this + 0xac);
  FUN_002ca5f0(&local_50,"restoreGuardianForcedSetup");
  uVar3 = FUN_004215cc(uVar1,5,&local_50);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if ((uVar3 & 1) != 0) {
    (**(code **)(**(long **)(this + 0x10) + 0xc0))();
    getPreviousGuardian();
    getActiveGuardian();
    if (CONCAT71(uStack_4f,local_50) == 0) {
      if (4 < (DAT_00527048 & 0xf)) {
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,long,void_const*>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)83,(char)112,(char)97,(char)116,(char)105,(char)97,(char)108,(char)65,(char)110,(char)99,(char)104,(char)111,(char)114,(char)80,(char)105,(char)112,(char)101,(char)108,(char)105,(char)110,(char)101,(char)0>>
                    ::channel,5,
                   "{}:{} Previous gaurdian is not set. Nothing to do. activeGuardian: {}",0x45,
                   "restoreGuardianForcedSetup",0x1a,0x221,local_60);
      }
    }
    else {
      local_70 = 0;
      uStack_68 = 0;
      setActiveGuardian(this,&local_70);
      local_80 = 0;
      uStack_78 = 0;
      setPreviousGuardian(this,&local_80);
    }
    if ((local_58 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_58 + 0x10))(local_58);
      std::__ndk1::__shared_weak_count::__release_weak(local_58);
    }
    if ((local_48 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)local_48 + 0x10))(local_48);
      std::__ndk1::__shared_weak_count::__release_weak(local_48);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cb528  FUN_002cb528  size=92

void FUN_002cb528(undefined8 *param_1,long param_2,long param_3)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
  if (param_3 != 0) {
    param_3 = param_3 << 3;
    do {
      FUN_002cc0b8(param_1,param_2,param_2);
      param_3 = param_3 + -8;
      param_2 = param_2 + 8;
    } while (param_3 != 0);
  }
  return;
}


// ==== 002cb598  FUN_002cb598  size=12

char * FUN_002cb598(void)

{
  return "ControllerRequired";
}


// ==== 002cb5a4  FUN_002cb5a4  size=16

void FUN_002cb5a4(long param_1)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (param_1 + 0x120),"");
  return;
}


// ==== 002cbf2c  FUN_002cbf2c  size=12

char * FUN_002cbf2c(void)

{
  return "ControllerInUseState";
}


// ==== 002cbf38  FUN_002cbf38  size=16

void FUN_002cbf38(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509120;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002cbf48  FUN_002cbf48  size=48

void FUN_002cbf48(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509120;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002cceb4  FUN_002cceb4  size=12

char * FUN_002cceb4(void)

{
  return "DebugError";
}


// ==== 002ccec4  FUN_002ccec4  size=36

void FUN_002ccec4(void *param_1)

{
  FUN_003de3d0();
  operator_delete(param_1);
  return;
}


// ==== 002ccee8  FUN_002ccee8  size=56

void FUN_002ccee8(long param_1,undefined8 param_2)

{
  byte bVar1;
  
  bVar1 = FUN_002ccfd4(param_2,"debugErrorComplete");
  *(byte *)(param_1 + 0x100) = bVar1 & 1;
  return;
}


// ==== 002ccf20  FUN_002ccf20  size=8

void FUN_002ccf20(long param_1)

{
  FUN_003de3d0(param_1 + -0xe8);
  return;
}


// ==== 002ccf28  FUN_002ccf28  size=40

void FUN_002ccf28(long param_1)

{
  FUN_003de3d0((void *)(param_1 + -0xe8));
  operator_delete((void *)(param_1 + -0xe8));
  return;
}


// ==== 002ccf50  FUN_002ccf50  size=104

void FUN_002ccf50(long param_1,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_2)

{
  ulong uVar1;
  bool bVar2;
  int iVar3;
  
  uVar1 = (ulong)((byte)*param_2 >> 1);
  if (((byte)*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == 0x12) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_2,0,0xffffffffffffffff,"debugErrorComplete",0x12);
    bVar2 = iVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  *(bool *)(param_1 + 0x18) = bVar2;
  return;
}


// ==== 002ccfbc  FUN_002ccfbc  size=16

void FUN_002ccfbc(undefined8 param_1)

{
  FUN_002ca5f0(param_1,&DAT_00232a58);
  return;
}


// ==== 002ccfcc  FUN_002ccfcc  size=8

undefined8 FUN_002ccfcc(void)

{
  return 0;
}


// ==== 002ccfd4  FUN_002ccfd4  size=108

bool FUN_002ccfd4(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,char *param_2)

{
  size_t sVar1;
  bool bVar2;
  int iVar3;
  size_t sVar4;
  
  sVar4 = strlen(param_2);
  sVar1 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  if (sVar4 == sVar1) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (param_1,0,0xffffffffffffffff,param_2,sVar4);
    bVar2 = iVar3 == 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


// ==== 002cd044  FUN_002cd044  size=16

void FUN_002cd044(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509288;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002cd054  FUN_002cd054  size=48

void FUN_002cd054(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509288;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002cd188  FUN_002cd188  size=12

char * FUN_002cd188(void)

{
  return "NoDebugError";
}


// ==== 002cd194  FUN_002cd194  size=160

void * FUN_002cd194(void)

{
  int iVar1;
  void *pvVar2;
  
  if (((DAT_00528490 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_00528490), iVar1 != 0)) {
    __cxa_atexit(std::__ndk1::mutex::~mutex,&DAT_00528468,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_00528490);
  }
  std::__ndk1::mutex::lock((mutex *)&DAT_00528468);
  if (DAT_00528498 == (void *)0x0) {
    pvVar2 = operator_new(0x98);
    FUN_002fde38();
    DAT_00528498 = pvVar2;
  }
  pvVar2 = DAT_00528498;
  std::__ndk1::mutex::unlock((mutex *)&DAT_00528468);
  return pvVar2;
}


// ==== 002cd25c  FUN_002cd25c  size=72

void FUN_002cd25c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,mutex *param_2)

{
  std::__ndk1::mutex::lock(param_2);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1,(basic_string *)(param_2 + 0x50));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(param_1 + 0x18,(basic_string *)(param_2 + 0x68));
  std::__ndk1::mutex::unlock(param_2);
  return;
}


// ==== 002cd2d0  FUN_002cd2d0  size=148

bool FUN_002cd2d0(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1)

{
  ulong uVar1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar2;
  int iVar3;
  
  uVar1 = (ulong)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  if ((uVar1 == 0) &&
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(param_1,0,0xffffffffffffffff,"",0), iVar3 == 0)) {
    bVar2 = param_1[0x18];
    uVar1 = (ulong)((byte)bVar2 >> 1);
    if (((byte)bVar2 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 0x20);
    }
    if (uVar1 == 0) {
      iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(param_1 + 0x18,0,0xffffffffffffffff,"",0);
      return iVar3 == 0;
    }
  }
  return false;
}


// ==== 002cd36c  FUN_002cd36c  size=16

void FUN_002cd36c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509348;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002cd37c  FUN_002cd37c  size=48

void FUN_002cd37c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509348;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002da440  FUN_002da440  size=12

char * FUN_002da440(void)

{
  return "ForceShow";
}


// ==== 002da44c  FUN_002da44c  size=48

void FUN_002da44c(double param_1,long param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = 0.0;
  dVar2 = 0.0;
  if (0.0 < param_1) {
    dVar1 = *(double *)(*(long *)(param_2 + 0xe8) + 0xc5d8) + param_1;
    dVar2 = dVar1 + 1.0;
  }
  *(double *)(param_2 + 0x100) = dVar1;
  *(double *)(param_2 + 0x108) = dVar2;
  return;
}


// ==== 002da47c  FUN_002da47c  size=16

void FUN_002da47c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509808;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002da48c  FUN_002da48c  size=48

void FUN_002da48c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509808;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002da524  FUN_002da524  size=12

char * FUN_002da524(void)

{
  return "ForceShowOff";
}


// ==== 002da530  FUN_002da530  size=16

void FUN_002da530(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005098c8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002da540  FUN_002da540  size=48

void FUN_002da540(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_005098c8;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002da61c  FUN_002da61c  size=24

void FUN_002da61c(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(*(long *)(param_1 + 8) + 0xf8);
                    /* WARNING: Could not recover jumptable at 0x002da630. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*puVar1)(puVar1,7);
  return;
}


// ==== 002da634  FUN_002da634  size=12

char * FUN_002da634(void)

{
  return "ForceShowOnIndefinitely";
}


// ==== 002da640  FUN_002da640  size=16

void FUN_002da640(__shared_weak_count *param_1)

{
  *(undefined **)param_1 = &DAT_00509970;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


// ==== 002da650  FUN_002da650  size=48

void FUN_002da650(__shared_weak_count *param_1)

{
  *(undefined **)param_1 = &DAT_00509970;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  operator_delete(param_1);
  return;
}


// ==== 002dd8b8  FUN_002dd8b8  size=12

char * FUN_002dd8b8(void)

{
  return "GlanceableBounds";
}


// ==== 002dd8c4  FUN_002dd8c4  size=16

void FUN_002dd8c4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00509a78;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  return;
}


