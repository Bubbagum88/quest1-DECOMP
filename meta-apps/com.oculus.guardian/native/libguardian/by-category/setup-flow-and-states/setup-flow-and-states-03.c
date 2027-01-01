// setup-flow-and-states part 3 of 4. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002dd384  OVR::Guardian::GlanceableBoundsStateMachine::GlanceableBoundsStateMachine  [symbol]
//   00302b7c  OVR::Guardian::GuardianEarlyPTInitializationStateMachine::GuardianEarlyPTInitializationStateMachine  [symbol]
//   0030db30  OVR::Guardian::GuardianInitializationStateMachine::GuardianInitializationStateMachine  [symbol]
//   00370c04  OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine  [symbol]
//   00370ca8  OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine  [symbol]
//   00370d54  OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine  [symbol]
//   00370dfc  OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine  [symbol]
//   0037667c  OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr  [symbol]
//   003766d8  OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr  [symbol]
//   0037673c  OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr  [symbol]
//   003767a0  OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr  [symbol]
//   003c6d8c  OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine::GuardianTrendingToDarkNotificationStateMachine  [symbol]
//   002efa14  OVR::Guardian::GuardianUpsellMgr::GuardianUpsellMgr  [symbol]
//   003c7fd8  OVR::Guardian::GuardianUpsellMgr::~GuardianUpsellMgr  [symbol]
//   003c7fe8  OVR::Guardian::GuardianUpsellMgr::~GuardianUpsellMgr  [symbol]
//   003cf0b8  OVR::Guardian::HmdMovementTelemetryStateMachine::HmdMovementTelemetryStateMachine  [symbol]
//   003d0844  OVR::Guardian::HmdMovementTelemetryStateMachine::~HmdMovementTelemetryStateMachine  [symbol]
//   003d0880  OVR::Guardian::HmdMovementTelemetryStateMachine::~HmdMovementTelemetryStateMachine  [symbol]
//   003d1ccc  OVR::Guardian::LeftBoundsStateMachine::LeftBoundsStateMachine  [symbol]
//   003d274c  OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine  [symbol]
//   003d2790  OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine  [symbol]
//   003d27ec  OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine  [symbol]
//   003d2830  OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine  [symbol]
//   003d31e8  OVR::Guardian::PassthroughWarningStateMachine::PassthroughWarningStateMachine  [symbol]
//   002ccec4  OVR::Guardian::PassthroughWarningStateMachine::deleting_destructor_for_StateMachine  [symbol]
//   003de3d0  OVR::Guardian::PassthroughWarningStateMachine::~PassthroughWarningStateMachine  [symbol]
//   003d4098  OVR::Guardian::QuickbootStateMachine::QuickbootStateMachine  [symbol]
//   003d5498  OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine  [symbol]
//   003d54d8  OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine  [symbol]
//   003d5520  OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine  [symbol]
//   003d555c  OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine  [symbol]
//   00431d74  OVR::Guardian::RelocWithTrackingDumpsysEvent::RelocWithTrackingDumpsysEvent  [symbol]
//   004337e4  OVR::Guardian::RelocWithTrackingDumpsysEvent::~RelocWithTrackingDumpsysEvent  [symbol]
//   003d5e74  OVR::Guardian::SPSErrorStateMachine::SPSErrorStateMachine  [symbol]
//   003d6468  OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine  [symbol]
//   003d64ac  OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine  [symbol]
//   003d6514  OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine  [symbol]
//   003d6558  OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine  [symbol]
//   003d94f0  OVR::Guardian::SpaceSwitchingStateMachine::SpaceSwitchingStateMachine  [symbol]
//   003d9bb0  OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine  [symbol]
//   003d9bf4  OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine  [symbol]
//   003d9c40  OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine  [symbol]
//   003d9c84  OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine  [symbol]
//   002cb800  OVR::Guardian::StableSpaceState::~StableSpaceState  [symbol]
//   00431d24  OVR::Guardian::TrackingInvalidDumpsysEvent::TrackingInvalidDumpsysEvent  [symbol]
//   0043379c  OVR::Guardian::TrackingInvalidDumpsysEvent::~TrackingInvalidDumpsysEvent  [symbol]
//   003e2370  OVR::Guardian::TrackingLostStateMachine::TrackingLostStateMachine  [symbol]
//   00431cd4  OVR::Guardian::TrackingValidDumpsysEvent::TrackingValidDumpsysEvent  [symbol]
//   00433714  OVR::Guardian::TrackingValidDumpsysEvent::~TrackingValidDumpsysEvent  [symbol]
//   003e4924  OVR::Guardian::UpsellStateMachine::UpsellStateMachine  [symbol]
//   003e5004  OVR::Guardian::UpsellStateMachine::~UpsellStateMachine  [symbol]
//   003e50c8  OVR::Guardian::UpsellStateMachine::~UpsellStateMachine  [symbol]
//   003e51e4  OVR::Guardian::UpsellStateMachine::~UpsellStateMachine  [symbol]
//   003e52a8  OVR::Guardian::UpsellStateMachine::~UpsellStateMachine  [symbol]
//   003e5a60  OVR::Guardian::VerifyGuardianStateMachine::VerifyGuardianStateMachine  [symbol]
//   003e607c  OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine  [symbol]
//   003e60c0  OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine  [symbol]
//   003e611c  OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine  [symbol]
//   003e6160  OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine  [symbol]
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

// ==== 002dd384  OVR::Guardian::GlanceableBoundsStateMachine::GlanceableBoundsStateMachine  size=280

void __thiscall
OVR::Guardian::GlanceableBoundsStateMachine::GlanceableBoundsStateMachine
          (GlanceableBoundsStateMachine *this,long *param_1)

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
                    /* try { // try from 002dd3f8 to 002dd477 has its CatchHandler @ 002dd49c */
  uVar1 = (**(code **)(*param_1 + 0x170))(param_1);
  (this->data).offset_0x28 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x30 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1);
  (this->data).offset_0x38 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xc0))(param_1);
  (this->data).offset_0x40 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  (this->data).offset_0x48 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x50 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xa8))(param_1);
  (this->data).offset_0x58 = uVar1;
  (this->data).offset_0x60 = 0;
  (this->data).offset_0x80 = 0;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x70 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x70 + 5) = 0;
  return;
}


// ==== 00302b7c  OVR::Guardian::GuardianEarlyPTInitializationStateMachine::GuardianEarlyPTInitializationStateMachine  size=288

void __thiscall
OVR::Guardian::GuardianEarlyPTInitializationStateMachine::GuardianEarlyPTInitializationStateMachine
          (GuardianEarlyPTInitializationStateMachine *this,long *param_1)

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
  (this->data).offset_0x28 = 0;
                    /* try { // try from 00302bf4 to 00302c87 has its CatchHandler @ 00302c9c */
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x30 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x38 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  (this->data).offset_0x40 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x78))(param_1);
  (this->data).offset_0x48 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xc0))(param_1);
  (this->data).offset_0x50 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x68))(param_1);
  (this->data).offset_0x58 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x60 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x118))(param_1);
  (this->data).offset_0x68 = uVar1;
  (this->data).offset_0x70 = 0;
  return;
}


// ==== 0030db30  OVR::Guardian::GuardianInitializationStateMachine::GuardianInitializationStateMachine  size=268

void __thiscall
OVR::Guardian::GuardianInitializationStateMachine::GuardianInitializationStateMachine
          (GuardianInitializationStateMachine *this,long *param_1)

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
  (this->data).offset_0x28 = 0;
                    /* try { // try from 0030dba8 to 0030dc27 has its CatchHandler @ 0030dc3c */
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x30 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x58))(param_1);
  (this->data).offset_0x38 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x40 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x40))(param_1);
  (this->data).offset_0x48 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x78))(param_1);
  (this->data).offset_0x50 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xc0))(param_1);
  (this->data).offset_0x58 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x118))(param_1);
  (this->data).offset_0x60 = uVar1;
  (this->data).offset_0x68 = 0;
  return;
}


// ==== 00370c04  OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine  size=164

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine
          (GuardianSetupStateMachine *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (this->data).offset_0xf0;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if (&(this->data).offset_0xd0 == (undefined ***)plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00370c50:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00370c50;
  }
  plVar1 = (this->data).offset_0xc0;
  if (&(this->data).offset_0xa0 == (undefined ***)plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00370c80;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00370c80:
  FUN_002cfa48((long)&(this->data).offset_0x88);
  if (((this->data).offset_0x68 & 1) != 0) {
    operator_delete((this->data).offset_0x78);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 00370ca8  OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine  size=172

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine
          (GuardianSetupStateMachine *this)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (this->data).offset_0xf0;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if (&(this->data).offset_0xd0 == (undefined ***)plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00370cf4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00370cf4;
  }
  plVar1 = (this->data).offset_0xc0;
  if (&(this->data).offset_0xa0 == (undefined ***)plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00370d24;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00370d24:
  FUN_002cfa48((long)&(this->data).offset_0x88);
  if (((this->data).offset_0x68 & 1) != 0) {
    operator_delete((this->data).offset_0x78);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 00370d54  OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine  size=168

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine
          (GuardianSetupStateMachine *this)

{
  long *plVar1;
  code *pcVar2;
  undefined8 *this_00;
  
  this_00 = &this[-1].data.offset_0x10;
  *this_00 = &vftable_for_StateMachine;
  plVar1 = (long *)(this->data).offset_0x8;
  this->vftablePtr =
       (GuardianSetupStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((long *)&this->field_0xd8 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00370da4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00370da4;
  }
  plVar1 = *(long **)&this->field_0xc8;
  if (&(this->data).offset_0xa0 == (void **)plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00370dd4;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00370dd4:
  FUN_002cfa48((long)&(this->data).field_0x88);
  if (((this->data).field_0x68 & 1) != 0) {
    operator_delete((this->data).offset_0x78);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  return;
}


// ==== 00370dfc  OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine  size=176

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::~GuardianSetupStateMachine
          (GuardianSetupStateMachine *this)

{
  long *plVar1;
  code *pcVar2;
  undefined8 *this_00;
  
  this_00 = &this[-1].data.offset_0x10;
  *this_00 = &vftable_for_StateMachine;
  plVar1 = (long *)(this->data).offset_0x8;
  this->vftablePtr =
       (GuardianSetupStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((long *)&this->field_0xd8 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00370e4c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00370e4c;
  }
  plVar1 = *(long **)&this->field_0xc8;
  if (&(this->data).offset_0xa0 == (void **)plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00370e7c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00370e7c:
  FUN_002cfa48((long)&(this->data).field_0x88);
  if (((this->data).field_0x68 & 1) != 0) {
    operator_delete((this->data).offset_0x78);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 0037667c  OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr  size=92

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr(GuardianStateMachineMgr *this)

{
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar1;
  
  pGVar1 = this[6].vftablePtr;
  this->vftablePtr = &vftable_for_IGuardianStateMachineMgr;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  if (pGVar1 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
    this[6].vftablePtr = (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)pGVar1;
    operator_delete(pGVar1);
  }
  pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[4].vftablePtr;
  if (pGVar1 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
    this[5].vftablePtr = pGVar1;
    operator_delete(pGVar1);
  }
  FUN_002cfa48((long)&this[3].vftablePtr);
  FUN_0037680c(this + 1,&(this[1].vftablePtr)->~GuardianStateMachineMgr);
  return;
}


// ==== 003766d8  OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr  size=100

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr(GuardianStateMachineMgr *this)

{
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar1;
  
  pGVar1 = this[6].vftablePtr;
  this->vftablePtr = &vftable_for_IGuardianStateMachineMgr;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  if (pGVar1 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
    this[6].vftablePtr = (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)pGVar1;
    operator_delete(pGVar1);
  }
  pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[4].vftablePtr;
  if (pGVar1 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
    this[5].vftablePtr = pGVar1;
    operator_delete(pGVar1);
  }
  FUN_002cfa48((long)&this[3].vftablePtr);
  FUN_0037680c(this + 1,&(this[1].vftablePtr)->~GuardianStateMachineMgr);
  operator_delete(this);
  return;
}


// ==== 0037673c  OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr  size=100

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr(GuardianStateMachineMgr *this)

{
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar1;
  
  this[-1].vftablePtr =
       (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)
       &vftable_for_IGuardianStateMachineMgr;
  pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[5].vftablePtr;
  this->vftablePtr =
       (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
       &vftable_for_LifecycleEventInterface;
  if (pGVar1 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
    this[6].vftablePtr = pGVar1;
    operator_delete(pGVar1);
  }
  pGVar1 = this[4].vftablePtr;
  if (pGVar1 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
    this[4].vftablePtr = (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)pGVar1;
    operator_delete(pGVar1);
  }
  FUN_002cfa48((long)(this + 3));
  FUN_0037680c(&this->vftablePtr,&(this[1].vftablePtr)->~GuardianStateMachineMgr);
  return;
}


// ==== 003767a0  OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr  size=108

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::~GuardianStateMachineMgr(GuardianStateMachineMgr *this)

{
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar1;
  
  this[-1].vftablePtr =
       (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)
       &vftable_for_IGuardianStateMachineMgr;
  pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[5].vftablePtr;
  this->vftablePtr =
       (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
       &vftable_for_LifecycleEventInterface;
  if (pGVar1 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
    this[6].vftablePtr = pGVar1;
    operator_delete(pGVar1);
  }
  pGVar1 = this[4].vftablePtr;
  if (pGVar1 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
    this[4].vftablePtr = (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)pGVar1;
    operator_delete(pGVar1);
  }
  FUN_002cfa48((long)(this + 3));
  FUN_0037680c(&this->vftablePtr,&(this[1].vftablePtr)->~GuardianStateMachineMgr);
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 003c6d8c  OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine::GuardianTrendingToDarkNotificationStateMachine  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianTrendingToDarkNotificationStateMachine::
GuardianTrendingToDarkNotificationStateMachine
          (GuardianTrendingToDarkNotificationStateMachine *this,long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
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
  (this->data).offset_0x28 = 0;
                    /* try { // try from 003c6e04 to 003c6e47 has its CatchHandler @ 003c6e74 */
  uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x30 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x38 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x40))(param_1);
  (this->data).offset_0x40 = uVar2;
  uVar3 = (**(code **)(*param_1 + 0x58))(param_1);
  uVar1 = _UNK_0020f258;
  uVar2 = _DAT_0020f250;
  (this->data).offset_0x48 = uVar3;
  (this->data).offset_0x60 = 0;
  (this->data).offset_0x58 = uVar1;
  (this->data).offset_0x50 = uVar2;
  auVar4 = NEON_fmov(0xbff0000000000000,8);
  (this->data).offset_0x70 = auVar4._8_8_;
  (this->data).offset_0x68 = auVar4._0_8_;
  return;
}


// ==== 002efa14  OVR::Guardian::GuardianUpsellMgr::GuardianUpsellMgr  size=3132

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianUpsellMgr::GuardianUpsellMgr
          (GuardianUpsellMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  ~GuardianUpsellMgr *p_Var1;
  __shared_weak_count_vftable *p_Var2;
  long lVar3;
  vfunction6 *pvVar4;
  vfunction7 *pvVar5;
  GuardianADBCommands *this_00;
  GuardianUpsellMgr_vftable *pGVar6;
  long *plVar7;
  GuardianDebugUIMgr *this_01;
  GuardianUpsellMgr_vftable *extraout_x0;
  GuardianDialogMgr *this_02;
  GuardianGatekeeperAndSysPropMgr *this_03;
  void *pvVar8;
  GuardianMapDataMgr *this_04;
  undefined8 *puVar9;
  long lVar10;
  GuardianStatsMgr *this_05;
  GuardianSurfaceMgr *this_06;
  long *plVar11;
  long *plVar12;
  long lVar13;
  RuntimeServiceSDKClient *this_07;
  GuardianVisibilityMgr *this_08;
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
  undefined8 extraout_x1_60;
  undefined8 extraout_x1_61;
  undefined8 extraout_x1_62;
  undefined8 extraout_x1_63;
  undefined8 extraout_x1_64;
  undefined8 extraout_x1_65;
  undefined8 extraout_x1_66;
  undefined8 extraout_x1_67;
  undefined8 extraout_x1_68;
  undefined8 extraout_x1_69;
  undefined8 extraout_x1_70;
  undefined8 extraout_x1_71;
  undefined8 extraout_x1_72;
  undefined8 extraout_x1_73;
  undefined8 extraout_x1_74;
  undefined8 extraout_x1_75;
  undefined8 extraout_x1_76;
  undefined8 extraout_x1_77;
  undefined8 extraout_x1_78;
  undefined8 extraout_x1_79;
  undefined8 extraout_x1_80;
  undefined8 extraout_x1_81;
  undefined8 extraout_x1_82;
  undefined8 extraout_x1_83;
  undefined8 extraout_x1_84;
  undefined8 extraout_x1_85;
  undefined8 extraout_x1_86;
  undefined8 extraout_x1_87;
  undefined8 extraout_x1_88;
  undefined8 extraout_x1_89;
  undefined8 extraout_x1_90;
  undefined8 extraout_x1_91;
  undefined8 extraout_x1_92;
  undefined8 extraout_x1_93;
  undefined8 extraout_x1_94;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined *puVar16;
  __shared_weak_count **pp_Var17;
  long *plVar18;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 extraout_q0_08 [16];
  undefined1 auVar20 [16];
  undefined1 extraout_q0_09 [16];
  undefined1 extraout_q0_10 [16];
  undefined1 extraout_q0_11 [16];
  undefined1 extraout_q0_12 [16];
  undefined1 extraout_q0_13 [16];
  undefined1 extraout_q0_14 [16];
  undefined1 extraout_q0_15 [16];
  undefined1 auVar21 [16];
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
  undefined1 extraout_q0_31 [16];
  undefined1 extraout_q0_32 [16];
  undefined1 extraout_q0_33 [16];
  undefined1 extraout_q0_34 [16];
  undefined1 extraout_q0_35 [16];
  undefined1 extraout_q0_36 [16];
  undefined1 extraout_q0_37 [16];
  undefined1 extraout_q0_38 [16];
  undefined1 extraout_q0_39 [16];
  undefined1 extraout_q0_40 [16];
  undefined1 extraout_q0_41 [16];
  undefined1 extraout_q0_42 [16];
  undefined1 extraout_q0_43 [16];
  undefined1 extraout_q0_44 [16];
  undefined1 extraout_q0_45 [16];
  undefined1 extraout_q0_46 [16];
  undefined8 in_d1;
  vfunction8 *pvVar22;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  undefined8 in_stack_fffffffffffffdf0;
  long *plVar39;
  undefined **in_stack_fffffffffffffdf8;
  undefined8 *in_stack_fffffffffffffe00;
  undefined8 *puVar40;
  undefined8 *in_stack_fffffffffffffe08;
  undefined8 *in_stack_fffffffffffffe10;
  undefined8 *in_stack_fffffffffffffe18;
  __shared_weak_count *in_stack_fffffffffffffe20;
  __shared_weak_count *p_Var41;
  __shared_weak_count *p_Var42;
  undefined8 in_stack_fffffffffffffe28;
  undefined8 in_stack_fffffffffffffe30;
  __shared_weak_count *p_Var43;
  undefined8 in_stack_fffffffffffffe38;
  undefined8 *in_stack_fffffffffffffe40;
  undefined8 *puVar44;
  __shared_weak_count *in_stack_fffffffffffffe48;
  __shared_weak_count *this_09;
  undefined8 *in_stack_fffffffffffffe68;
  __shared_weak_count *local_190;
  long local_188;
  __shared_weak_count *local_180;
  long local_178;
  __shared_weak_count *local_170;
  long *local_168;
  long local_160;
  __shared_weak_count *local_158;
  long local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  long local_130;
  __shared_weak_count *local_128;
  long local_120;
  __shared_weak_count *local_118;
  long local_110;
  __shared_weak_count *local_108;
  long local_100;
  __shared_weak_count *local_f8;
  long local_f0;
  __shared_weak_count *local_e8;
  long local_e0;
  __shared_weak_count *local_d8;
  long local_d0;
  __shared_weak_count *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  long local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  long local_80;
  __shared_weak_count *local_78;
  long local_70;
  __shared_weak_count *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  undefined8 extraout_x1_46;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  this->vftablePtr = (GuardianUpsellMgr_vftable *)&GuardianContext::vftable;
  this_00 = (GuardianADBCommands *)
            operator_new(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x1a8,param_1._0_8_,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  GuardianADBCommands::GuardianADBCommands(this_00);
  (this->data).offset_0x0 = this_00;
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
  puVar16 = PTR_vtable_00522de8;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6->vfunction3 = (vfunction3 *)0x0;
  *(undefined1 *)&pGVar6->vfunction4 = 0;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)(puVar16 + 0x10);
  this[1].vftablePtr = pGVar6;
  plVar7 = (long *)operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x188,
                                extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                                param_3._0_8_,param_3._8_8_,param_4);
  uVar14 = 0x188;
  memset(plVar7,0,0x188);
  *plVar7 = (long)(PTR_vtable_00522df0 + 0x10);
  lVar10 = 0;
  do {
    lVar13 = lVar10 + 0x40;
    *(undefined8 *)((long)plVar7 + lVar10 + 0x70) = 0;
    *(undefined8 *)((long)plVar7 + lVar10 + 0x78) = 0;
    *(undefined8 *)((long)plVar7 + lVar10 + 0x80) = 0;
    *(undefined8 *)((long)plVar7 + lVar10 + 0x58) = 0;
    *(undefined8 *)((long)plVar7 + lVar10 + 0x60) = 0;
    lVar10 = lVar13;
  } while (lVar13 != 0xc0);
  plVar7[0x22] = 0;
  *(undefined4 *)(plVar7 + 0x24) = 0;
  *(undefined4 *)((long)plVar7 + 0x11c) = 0;
  *(undefined4 *)(plVar7 + 0x23) = 1;
  plVar7[0x26] = 0;
  plVar7[0x25] = 0;
  plVar7[0x28] = 0;
  plVar7[0x27] = 0;
  plVar7[0x2a] = 0;
  plVar7[0x29] = 0;
  plVar7[0x2c] = 0;
  plVar7[0x2b] = 0;
  plVar7[0x2e] = 0;
  plVar7[0x2d] = 0;
  plVar7[0x30] = 0;
  plVar7[0x2f] = 0;
  this[1].data.offset_0x0 = plVar7;
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0xa0,extraout_x1_01,
                        uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  uVar14 = 0xa0;
  memset(pGVar6,0,0xa0);
  this[2].vftablePtr = pGVar6;
  this_01 = (GuardianDebugUIMgr *)
            operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,
                         extraout_x1_02,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_01->vftablePtr = (GuardianDebugUIMgr_vftable *)(PTR_vtable_00522df8 + 0x10);
  this[2].data.offset_0x0 = this_01;
  auVar23._8_8_ = uVar14;
  auVar23._0_8_ = extraout_x1_03;
  GuardianDebugUIMgr::GuardianDebugUIMgr
            (this_01,auVar23,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4,
             in_stack_fffffffffffffdf0,in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00,
             in_stack_fffffffffffffe08,in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
             in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,in_stack_fffffffffffffe30,
             in_stack_fffffffffffffe38);
  this[3].vftablePtr = extraout_x0;
  this_02 = (GuardianDialogMgr *)
            operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x170,
                         extraout_x1_04,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  uVar14 = 0x170;
  memset(this_02,0,0x170);
  auVar24._8_8_ = uVar14;
  auVar24._0_8_ = extraout_x1_05;
                    /* try { // try from 002efb50 to 002efb57 has its CatchHandler @ 002f0828 */
  GuardianDialogMgr::GuardianDialogMgr
            (this_02,auVar24,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4,
             in_stack_fffffffffffffdf0,in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00,
             in_stack_fffffffffffffe08,in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
             in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,in_stack_fffffffffffffe30,
             in_stack_fffffffffffffe38);
  this[3].data.offset_0x0 = this_02;
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x10,extraout_x1_06
                        ,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)(PTR_vtable_00522e00 + 0x10);
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  this[4].vftablePtr = pGVar6;
  this_03 = (GuardianGatekeeperAndSysPropMgr *)
            operator_new(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x1a0,
                         extraout_x1_07,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  auVar25._8_8_ = uVar14;
  auVar25._0_8_ = extraout_x1_08;
  auVar32._8_8_ = param_3._0_8_;
  auVar32._0_8_ = param_2._8_8_;
                    /* try { // try from 002efb84 to 002efb87 has its CatchHandler @ 002f0824 */
  GuardianGatekeeperAndSysPropMgr::GuardianGatekeeperAndSysPropMgr
            (this_03,auVar25,param_2._0_8_,auVar32,param_3._8_8_,param_4,in_stack_fffffffffffffdf0,
             in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,
             in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,
             in_stack_fffffffffffffe28,in_stack_fffffffffffffe30,in_stack_fffffffffffffe38,
             in_stack_fffffffffffffe40);
  this[4].data.offset_0x0 = this_03;
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(extraout_q0_05,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x50,extraout_x1_09
                        ,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  puVar16 = PTR_vtable_00522e08;
  pGVar6[1].~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6[1].~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  *(undefined4 *)&pGVar6->vfunction8 = 0xffffffff;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)(puVar16 + 0x10);
  this[5].vftablePtr = pGVar6;
  pvVar8 = operator_new(extraout_q0_06,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x12c0,
                        extraout_x1_10,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                        param_3._8_8_,param_4);
  auVar26._8_8_ = uVar14;
  auVar26._0_8_ = pGVar6;
  auVar33._8_8_ = param_2._8_8_;
  auVar33._0_8_ = param_2._0_8_;
                    /* try { // try from 002efbc4 to 002efbcb has its CatchHandler @ 002f0820 */
  auVar19 = FUN_002f1c58(pvVar8,auVar26,auVar33,param_3._0_8_,param_3._8_8_,param_4,
                         in_stack_fffffffffffffdf0,in_stack_fffffffffffffdf8,
                         in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,
                         in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                         in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,
                         in_stack_fffffffffffffe30,in_stack_fffffffffffffe38,
                         in_stack_fffffffffffffe40);
  this[5].data.offset_0x0 = pvVar8;
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x90,extraout_x1_11,uVar14
                        ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  uVar15 = 0x90;
  memset(pGVar6,0,0x90);
  puVar16 = PTR_vtable_00522e10;
  pGVar6[1].vfunction3 = (vfunction3 *)0x0;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)(puVar16 + 0x10);
  pGVar6[1].~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6[2].~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  *(undefined4 *)((long)&pGVar6[2].~GuardianUpsellMgr + 4) = 0;
  pGVar6[1].vfunction5 = (vfunction5 *)0x0;
  pGVar6[1].vfunction4 = (vfunction4 *)0x0;
  pGVar6[1].vfunction7 = (vfunction7 *)0x0;
  pGVar6[1].vfunction6 = (vfunction6 *)0x0;
  *(undefined8 *)((long)&pGVar6[1].vfunction8 + 3) = 0;
  *(undefined8 *)((long)&pGVar6[1].vfunction7 + 3) = 0;
  pGVar6[1].~GuardianUpsellMgr = (~GuardianUpsellMgr *)&pGVar6[1].~GuardianUpsellMgr;
  this[6].vftablePtr = pGVar6;
  this_04 = (GuardianMapDataMgr *)
            operator_new(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x220,extraout_x1_12,
                         uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 002efc30 to 002efc7b has its CatchHandler @ 002f0bac */
  plVar7 = (long *)operator_new(extraout_q0_07,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,
                                extraout_x1_13,uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                                param_3._8_8_,param_4);
  plVar7[1] = 0;
  *plVar7 = 0;
  plVar7[3] = 0;
  plVar7[2] = 0;
  plVar7[8] = 0;
  plVar7[5] = 0;
  plVar7[4] = 0;
  plVar7[7] = 0;
  plVar7[6] = 0;
  puVar16 = PTR_vtable_00522e18;
  plVar7[1] = 0;
  plVar7[2] = 0;
  *(undefined1 *)(plVar7 + 6) = 0;
  *(undefined4 *)((long)plVar7 + 0x34) = 0;
  *(undefined1 *)(plVar7 + 7) = 0;
  *(undefined4 *)((long)plVar7 + 0x3c) = 0;
  *plVar7 = (long)(puVar16 + 0x10);
  *(undefined1 *)(plVar7 + 8) = 0;
  GuardianMapDataMgr::GuardianMapDataMgr(this_04,plVar7);
  this[6].data.offset_0x0 = this_04;
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(extraout_q0_08,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,extraout_x1_14
                        ,uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar20._8_8_ = 0xffffffffffffffff;
  auVar20._0_8_ = 0xffffffffffffffff;
  p_Var1 = (~GuardianUpsellMgr *)(PTR_vtable_00522e20 + 0x10);
  pGVar6->vfunction3 = (vfunction3 *)0xffffffffffffffff;
  *(undefined4 *)&pGVar6->vfunction4 = 0xffffffff;
  pGVar6->~GuardianUpsellMgr = p_Var1;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)0xbff0000000000000;
  this[7].vftablePtr = pGVar6;
  auVar19._8_8_ = in_register_00005028;
  auVar19._0_8_ = in_d1;
  puVar9 = FUN_0033af74(auVar20,auVar19,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pGVar6,extraout_x1_15,
                        uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  this[7].data.offset_0x0 = puVar9;
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(extraout_q0_09,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x2c8,
                        extraout_x1_16,uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                        param_3._8_8_,param_4);
                    /* try { // try from 002efcc4 to 002efccb has its CatchHandler @ 002f0814 */
  local_88 = (__shared_weak_count *)
             operator_new(extraout_q0_10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                          extraout_x1_17,uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                          param_3._8_8_,param_4);
  local_88[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  puVar16 = PTR_vtable_00522e28;
  local_88->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GuardianDoubleTapSensorWrapper,std::__ndk1::allocator<OVR::Guardian::GuardianDoubleTapSensorWrapper>>
        ::vftable;
  local_88[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_90 = local_88 + 3;
  local_90->vftablePtr = (__shared_weak_count_vftable *)(puVar16 + 0x10);
  local_88[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 002efcf8 to 002efd07 has its CatchHandler @ 002f07dc */
  FUN_002f7ff0(&local_80,extraout_q0_11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_d0,
               &local_90,uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  local_68 = local_78;
  local_70 = local_80;
  local_80 = 0;
  local_78 = (__shared_weak_count *)0x0;
                    /* try { // try from 002efd14 to 002efd1f has its CatchHandler @ 002f0774 */
  GuardianPassthroughMgr::GuardianPassthroughMgr((GuardianPassthroughMgr *)pGVar6,&local_70);
  p_Var43 = local_68;
  uVar14 = extraout_x1_18;
  auVar19 = extraout_q0_12;
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_68 + 1)), uVar14 = extraout_x1_19,
     auVar19 = extraout_q0_13, lVar10 == 0)) {
    (*p_Var43->vftablePtr->__cxa_pure_virtual)
              (p_Var43,extraout_x1_19,uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
               ,param_4);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var43);
    uVar14 = extraout_x1_20;
  }
  p_Var43 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_78 + 1)), uVar14 = extraout_x1_21,
     auVar19 = extraout_q0_14, lVar10 == 0)) {
    (*p_Var43->vftablePtr->__cxa_pure_virtual)
              (p_Var43,extraout_x1_21,uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
               ,param_4);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var43);
    uVar14 = extraout_x1_22;
  }
  p_Var43 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_88 + 1)), uVar14 = extraout_x1_23,
     auVar19 = extraout_q0_15, lVar10 == 0)) {
    (*p_Var43->vftablePtr->__cxa_pure_virtual)
              (p_Var43,extraout_x1_23,uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
               ,param_4);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var43);
    uVar14 = extraout_x1_24;
  }
  this[8].data.offset_0x0 = 0;
  this[8].vftablePtr = pGVar6;
  this[9].vftablePtr = (GuardianUpsellMgr_vftable *)0x0;
                    /* try { // try from 002efdc0 to 002efdc7 has its CatchHandler @ 002f0bbc */
  plVar7 = (long *)operator_new(auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0xa8,uVar14,uVar15
                                ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  puVar16 = PTR_vtable_00522e30;
  auVar19 = NEON_fmov(0x4016000000000000,8);
  plVar7[4] = auVar19._8_8_;
  plVar7[3] = auVar19._0_8_;
  *(undefined4 *)(plVar7 + 5) = 1;
  *(undefined1 *)(plVar7 + 2) = 0;
  *(undefined8 *)((long)plVar7 + 0x34) = 0;
  *(undefined8 *)((long)plVar7 + 0x2c) = 0;
  *(undefined8 *)((long)plVar7 + 0x44) = 0;
  *(undefined8 *)((long)plVar7 + 0x3c) = 0;
  *(undefined8 *)((long)plVar7 + 0x54) = 0;
  *(undefined8 *)((long)plVar7 + 0x4c) = 0;
  *plVar7 = (long)(puVar16 + 0x10);
  plVar7[1] = (long)(puVar16 + 0xe8);
  plVar7[0xc] = 0;
  plVar7[0xb] = 0;
                    /* try { // try from 002efe08 to 002efe0f has its CatchHandler @ 002f076c */
  pvVar8 = operator_new(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x78,extraout_x1_25,
                        uVar15,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  uVar14 = 0x78;
  plVar7[10] = (long)pvVar8;
  plVar7[0xc] = (long)pvVar8 + 0x78;
  memcpy(pvVar8,&PTR_s_intrusion_detection_enabled_0050a558,0x78);
  plVar7[0xb] = (long)pvVar8 + 0x78;
  plVar7[0xe] = 0;
  plVar7[0xd] = 0;
  plVar7[0x10] = 0;
  plVar7[0xf] = 0;
  plVar7[0x12] = 0;
  plVar7[0x11] = 0;
  plVar7[0x13] = 0;
  this[9].data.offset_0x0 = plVar7;
                    /* try { // try from 002efe48 to 002efe97 has its CatchHandler @ 002f0bbc */
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x80,extraout_x1_26,
                        uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  puVar16 = PTR_vtable_00522e38;
  pGVar6[1].~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6[1].~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6[1].vfunction4 = (vfunction4 *)0x0;
  pGVar6[1].vfunction3 = (vfunction3 *)0x0;
  pGVar6[1].vfunction6 = (vfunction6 *)0x0;
  pGVar6[1].vfunction5 = (vfunction5 *)0x0;
  pGVar6[1].vfunction8 = (vfunction8 *)0x0;
  pGVar6[1].vfunction7 = (vfunction7 *)0x0;
  pGVar6->vfunction6 = (vfunction6 *)0x0;
  pGVar6->vfunction5 = (vfunction5 *)0x0;
  pGVar6->vfunction8 = (vfunction8 *)0x0;
  pGVar6->vfunction7 = (vfunction7 *)0x0;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6->vfunction4 = (vfunction4 *)0x0;
  pGVar6->vfunction3 = (vfunction3 *)0x0;
  pGVar6->vfunction7 = (vfunction7 *)0x0;
  *(undefined8 *)((long)&pGVar6->vfunction8 + 4) = 0;
  *(undefined8 *)((long)&pGVar6[1].~GuardianUpsellMgr + 4) = 0;
  *(undefined8 *)((long)&pGVar6[1].~GuardianUpsellMgr + 4) = 0;
  *(undefined4 *)((long)&pGVar6[1].vfunction3 + 4) = 0;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)(puVar16 + 0x10);
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)(puVar16 + 0x58);
  this[10].vftablePtr = pGVar6;
  pvVar8 = operator_new(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x38,extraout_x1_27,
                        uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar27._8_8_ = uVar14;
  auVar27._0_8_ = extraout_x1_28;
  auVar34._8_8_ = param_2._8_8_;
  auVar34._0_8_ = param_2._0_8_;
                    /* try { // try from 002efe9c to 002efe9f has its CatchHandler @ 002f0768 */
  auVar19 = FUN_0035d780(pvVar8,auVar27,auVar34,param_3._0_8_,param_3._8_8_,param_4,
                         in_stack_fffffffffffffdf0,in_stack_fffffffffffffdf8,
                         in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,
                         in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,
                         in_stack_fffffffffffffe20,in_stack_fffffffffffffe28,
                         in_stack_fffffffffffffe30,in_stack_fffffffffffffe38,
                         in_stack_fffffffffffffe40);
  this[10].data.offset_0x0 = pvVar8;
                    /* try { // try from 002efea4 to 002eff5f has its CatchHandler @ 002f0bbc */
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x50,extraout_x1_29,uVar14
                        ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var1 = _UNK_0020ee58;
  pvVar22 = _DAT_0020ee50;
  pvVar5 = _UNK_0020ee48;
  pvVar4 = _DAT_0020ee40;
  uVar15 = 0;
  pGVar6->vfunction6 = (vfunction6 *)0x0;
  pGVar6->vfunction5 = (vfunction5 *)0x0;
  pGVar6->vfunction8 = (vfunction8 *)0x0;
  pGVar6->vfunction7 = (vfunction7 *)0x0;
  pGVar6->vfunction7 = pvVar5;
  pGVar6->vfunction6 = pvVar4;
  pGVar6[1].~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6[1].~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6[1].~GuardianUpsellMgr = p_Var1;
  pGVar6->vfunction8 = pvVar22;
  puVar16 = PTR_vtable_00522e40;
  p_Var1 = DAT_0020f978;
  auVar21._8_8_ = 0;
  auVar21._0_8_ = DAT_0020f978;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  pGVar6->vfunction4 = (vfunction4 *)0x0;
  pGVar6->vfunction3 = (vfunction3 *)0x0;
  *(undefined2 *)((long)&pGVar6->vfunction4 + 4) = 0;
  *(undefined4 *)&pGVar6->vfunction5 = 0;
  *(undefined1 *)((long)&pGVar6->vfunction5 + 4) = 0;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)(puVar16 + 0x10);
  pGVar6[1].~GuardianUpsellMgr = p_Var1;
  this[0xb].vftablePtr = pGVar6;
  plVar7 = (long *)operator_new(auVar21,pvVar22,0,in_d3,in_d4,in_d5,in_d6,in_d7,0x78,extraout_x1_30,
                                uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                                param_4);
  plVar7[1] = 0;
  *plVar7 = 0;
  plVar7[3] = 0;
  plVar7[2] = 0;
  plVar7[5] = 0;
  plVar7[4] = 0;
  plVar7[7] = 0;
  plVar7[6] = 0;
  plVar7[9] = 0;
  plVar7[8] = 0;
  plVar7[0xb] = 0;
  plVar7[10] = 0;
  plVar7[0xd] = 0;
  plVar7[0xc] = 0;
  plVar7[0xe] = 0;
  puVar16 = PTR_vtable_00522e48;
  plVar7[4] = 0;
  *plVar7 = (long)(puVar16 + 0x10);
  plVar7[1] = (long)(puVar16 + 0x88);
  plVar7[3] = 0;
  plVar7[8] = 0;
  plVar7[7] = 0;
  plVar7[10] = 0;
  plVar7[9] = 0;
  plVar7[0xc] = 0;
  plVar7[0xb] = 0;
  plVar7[0xe] = 0;
  plVar7[0xd] = 0;
  plVar7[2] = (long)(plVar7 + 3);
  this[0xb].data.offset_0x0 = plVar7;
  this_05 = (GuardianStatsMgr *)
            operator_new(ZEXT816(0),pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,0x4d8,
                         extraout_x1_31,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  auVar28._8_8_ = uVar14;
  auVar28._0_8_ = extraout_x1_32;
  auVar35._8_8_ = param_2._8_8_;
  auVar35._0_8_ = param_2._0_8_;
                    /* try { // try from 002eff64 to 002eff67 has its CatchHandler @ 002f0764 */
  GuardianStatsMgr::GuardianStatsMgr
            (this_05,auVar28,auVar35,param_3._0_8_,param_3._8_8_,param_4,in_stack_fffffffffffffdf0,
             in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,
             in_stack_fffffffffffffe10,in_stack_fffffffffffffe18,in_stack_fffffffffffffe20,
             in_stack_fffffffffffffe28,in_stack_fffffffffffffe30,in_stack_fffffffffffffe38,
             in_stack_fffffffffffffe40);
  this[0xc].vftablePtr = (GuardianUpsellMgr_vftable *)this_05;
                    /* try { // try from 002eff6c to 002eff73 has its CatchHandler @ 002f0bbc */
  this_06 = (GuardianSurfaceMgr *)
            operator_new(extraout_q0_16,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,0x638,
                         extraout_x1_33,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
                    /* try { // try from 002eff78 to 002eff83 has its CatchHandler @ 002f0760 */
  auVar19 = FUN_002f8180(&local_80,extraout_q0_17,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,
                         &local_90,extraout_x1_34,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  local_98 = local_78;
  lVar10 = local_80;
  local_80 = 0;
  local_78 = (__shared_weak_count *)0x0;
  local_a0 = 0;
  if (lVar10 != 0) {
    local_a0 = lVar10 + 0x160;
  }
                    /* try { // try from 002eff9c to 002effa7 has its CatchHandler @ 002f0758 */
  auVar19 = FUN_002f8180((long *)&local_90,auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,
                         &local_d0,extraout_x1_35,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  local_a8 = local_88;
  p_Var43 = local_90;
  local_90 = (__shared_weak_count *)0x0;
  local_88 = (__shared_weak_count *)0x0;
  local_b0 = (__shared_weak_count *)0x0;
  if (p_Var43 != (__shared_weak_count *)0x0) {
    local_b0 = p_Var43 + 0x2c;
  }
                    /* try { // try from 002effc0 to 002effcb has its CatchHandler @ 002f0750 */
  auVar19 = FUN_002f8180(&local_d0,auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,&local_f0,
                         extraout_x1_36,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  local_b8 = local_c8;
  lVar10 = local_d0;
  local_d0 = 0;
  local_c8 = (__shared_weak_count *)0x0;
  local_c0 = 0;
  if (lVar10 != 0) {
    local_c0 = lVar10 + 0x160;
  }
                    /* try { // try from 002effe4 to 002effef has its CatchHandler @ 002f0748 */
  auVar19 = FUN_002f8180(&local_f0,auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,&local_110,
                         extraout_x1_37,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  local_d8 = local_e8;
  lVar10 = local_f0;
  local_f0 = 0;
  local_e8 = (__shared_weak_count *)0x0;
  local_e0 = 0;
  if (lVar10 != 0) {
    local_e0 = lVar10 + 0x160;
  }
                    /* try { // try from 002f0008 to 002f0013 has its CatchHandler @ 002f0740 */
  auVar19 = FUN_002f8318(&local_110,auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,&local_130,
                         extraout_x1_38,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  local_f8 = local_108;
  local_100 = local_110;
  local_110 = 0;
  local_108 = (__shared_weak_count *)0x0;
                    /* try { // try from 002f0020 to 002f002b has its CatchHandler @ 002f0738 */
  auVar19 = FUN_002f83f0(&local_130,auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,&local_160,
                         extraout_x1_39,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  local_118 = local_128;
  lVar10 = local_130;
  local_130 = 0;
  local_128 = (__shared_weak_count *)0x0;
  local_120 = 0;
  if (lVar10 != 0) {
    local_120 = lVar10 + 0x160;
  }
                    /* try { // try from 002f0044 to 002f004b has its CatchHandler @ 002f0730 */
  local_138 = (__shared_weak_count *)
              operator_new(auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,0x20,extraout_x1_40,
                           uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  local_138[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  puVar16 = PTR_vtable_00522e50;
  p_Var2 = (__shared_weak_count_vftable *)(PTR_vtable_00522e50 + 0x10);
  local_138->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GuardianSurfaceUtil,std::__ndk1::allocator<OVR::Guardian::GuardianSurfaceUtil>>
        ::vftable;
  local_138[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_140 = local_138 + 3;
  local_140->vftablePtr = p_Var2;
                    /* try { // try from 002f0074 to 002f0093 has its CatchHandler @ 002f092c */
  local_168 = (long *)operator_new(extraout_q0_18,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,8,
                                   extraout_x1_41,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                                   param_3._8_8_,param_4);
  *local_168 = (long)p_Var2;
  auVar19 = FUN_002f8550(&local_160,extraout_q0_19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,
                         &local_188,&local_168,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  local_148 = local_158;
  local_150 = local_160;
  local_160 = 0;
  local_158 = (__shared_weak_count *)0x0;
                    /* try { // try from 002f00a0 to 002f00ab has its CatchHandler @ 002f0728 */
  auVar19 = FUN_002f8630((long *)&stack0xfffffffffffffe68,auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,
                         in_d6,in_d7,&stack0xfffffffffffffe40,extraout_x1_42,uVar14,param_2._0_8_,
                         param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 002f00ac to 002f00d3 has its CatchHandler @ 002f0894 */
  plVar11 = (long *)operator_new(auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,8,
                                 extraout_x1_43,uVar14,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                                 param_3._8_8_,param_4);
  *plVar11 = (long)(puVar16 + 0x10);
  puVar9 = (undefined8 *)&stack0xfffffffffffffe60;
  auVar19 = FUN_002f89f0(&local_188,extraout_q0_20,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,
                         &stack0xfffffffffffffe40,(long *)&stack0xfffffffffffffe68,puVar9,
                         param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  local_170 = local_180;
  local_178 = local_188;
  local_188 = 0;
  local_180 = (__shared_weak_count *)0x0;
                    /* try { // try from 002f00e0 to 002f010b has its CatchHandler @ 002f082c */
  plVar12 = (long *)operator_new(auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,8,
                                 extraout_x1_44,puVar9,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                                 param_3._8_8_,param_4);
  *plVar12 = (long)(puVar16 + 0x10);
  puVar16 = &DAT_00234498;
  auVar19 = FUN_002f8b8c((long *)&stack0xfffffffffffffe40,extraout_q0_21,pvVar22,uVar15,in_d3,in_d4,
                         in_d5,in_d6,in_d7,&stack0xfffffffffffffe18,
                         (undefined8 *)&stack0xfffffffffffffe38,(int *)&DAT_00234498,param_2._0_8_,
                         param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  puVar44 = (undefined8 *)0x0;
  this_09 = (__shared_weak_count *)0x0;
                    /* try { // try from 002f0118 to 002f0123 has its CatchHandler @ 002f06c0 */
  FUN_002f8c78((long *)&stack0xfffffffffffffe18,auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7
               ,auStack_60,extraout_x1_45,puVar16,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
  lVar10 = 0;
  p_Var41 = (__shared_weak_count *)0x0;
                    /* try { // try from 002f0130 to 002f016b has its CatchHandler @ 002f0658 */
  puVar9 = (undefined8 *)&stack0xfffffffffffffe28;
  puVar40 = (undefined8 *)&stack0xfffffffffffffe50;
  plVar7 = &local_178;
  plVar39 = &local_150;
  auVar29._0_8_ = &local_a0;
  auVar29._8_8_ = &local_b0;
  auVar36._0_8_ = &local_c0;
  auVar36._8_8_ = &local_e0;
  auVar38._0_8_ = &local_100;
  auVar38._8_8_ = &local_120;
  pp_Var17 = &local_140;
  GuardianSurfaceMgr::GuardianSurfaceMgr
            (this_06,auVar29,auVar36,auVar38,pp_Var17,plVar39,plVar7,puVar40,puVar9,
             in_stack_fffffffffffffe10,(undefined8 *)0x0,(undefined8 *)0x0,in_stack_fffffffffffffe18
             ,in_stack_fffffffffffffe20,plVar12,puVar44,this_09,in_stack_fffffffffffffe40,
             in_stack_fffffffffffffe48,plVar11,in_stack_fffffffffffffe68);
  uVar14 = extraout_x1_46;
  auVar19 = extraout_q0_22;
  p_Var43 = in_stack_fffffffffffffe20;
  if ((in_stack_fffffffffffffe20 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffe20 + 1)), uVar14 = extraout_x1_47,
     auVar19 = extraout_q0_23, lVar13 == 0)) {
    (*in_stack_fffffffffffffe20->vftablePtr->__cxa_pure_virtual)
              (in_stack_fffffffffffffe20,extraout_x1_47,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,
               auVar38._0_8_,auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffe20);
    uVar14 = extraout_x1_48;
  }
  p_Var42 = p_Var41;
  if ((p_Var41 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(p_Var41 + 1)), uVar14 = extraout_x1_49,
     auVar19 = extraout_q0_24, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_49,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_50;
  }
  if ((in_stack_fffffffffffffe48 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffe48 + 1)), uVar14 = extraout_x1_51,
     auVar19 = extraout_q0_25, lVar13 == 0)) {
    (*in_stack_fffffffffffffe48->vftablePtr->__cxa_pure_virtual)
              (in_stack_fffffffffffffe48,extraout_x1_51,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,
               auVar38._0_8_,auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffe48);
    uVar14 = extraout_x1_52;
  }
  if ((this_09 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(this_09 + 1)), uVar14 = extraout_x1_53,
     auVar19 = extraout_q0_26, lVar13 == 0)) {
    (*this_09->vftablePtr->__cxa_pure_virtual)
              (this_09,extraout_x1_53,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(this_09);
    uVar14 = extraout_x1_54;
  }
  p_Var41 = local_170;
  if ((local_170 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_170 + 1)), uVar14 = extraout_x1_55,
     auVar19 = extraout_q0_27, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_55,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_56;
  }
  p_Var41 = local_180;
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_180 + 1)), uVar14 = extraout_x1_57,
     auVar19 = extraout_q0_28, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_57,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_58;
  }
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_190 + 1)), uVar14 = extraout_x1_59,
     auVar19 = extraout_q0_29, lVar13 == 0)) {
    (*local_190->vftablePtr->__cxa_pure_virtual)
              (local_190,extraout_x1_59,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(local_190);
    uVar14 = extraout_x1_60;
  }
  p_Var41 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_148 + 1)), uVar14 = extraout_x1_61,
     auVar19 = extraout_q0_30, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_61,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_62;
  }
  p_Var41 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_158 + 1)), uVar14 = extraout_x1_63,
     auVar19 = extraout_q0_31, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_63,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_64;
  }
  p_Var41 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_138 + 1)), uVar14 = extraout_x1_65,
     auVar19 = extraout_q0_32, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_65,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_66;
  }
  p_Var41 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_118 + 1)), uVar14 = extraout_x1_67,
     auVar19 = extraout_q0_33, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_67,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_68;
  }
  p_Var41 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_128 + 1)), uVar14 = extraout_x1_69,
     auVar19 = extraout_q0_34, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_69,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_70;
  }
  p_Var41 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_f8 + 1)), uVar14 = extraout_x1_71,
     auVar19 = extraout_q0_35, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_71,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_72;
  }
  p_Var41 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_108 + 1)), uVar14 = extraout_x1_73,
     auVar19 = extraout_q0_36, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_73,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_74;
  }
  p_Var41 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_d8 + 1)), uVar14 = extraout_x1_75,
     auVar19 = extraout_q0_37, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_75,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_76;
  }
  p_Var41 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_e8 + 1)), uVar14 = extraout_x1_77,
     auVar19 = extraout_q0_38, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_77,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_78;
  }
  p_Var41 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_b8 + 1)), uVar14 = extraout_x1_79,
     auVar19 = extraout_q0_39, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_79,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_80;
  }
  p_Var41 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_c8 + 1)), uVar14 = extraout_x1_81,
     auVar19 = extraout_q0_40, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_81,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_82;
  }
  p_Var41 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_a8 + 1)), uVar14 = extraout_x1_83,
     auVar19 = extraout_q0_41, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_83,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_84;
  }
  p_Var41 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_88 + 1)), uVar14 = extraout_x1_85,
     auVar19 = extraout_q0_42, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_85,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_86;
  }
  p_Var41 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_98 + 1)), uVar14 = extraout_x1_87,
     auVar19 = extraout_q0_43, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_87,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_88;
  }
  p_Var41 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_78 + 1)), uVar14 = extraout_x1_89,
     auVar19 = extraout_q0_44, lVar13 == 0)) {
    (*p_Var41->vftablePtr->__cxa_pure_virtual)
              (p_Var41,extraout_x1_89,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
               auVar38._8_8_,pp_Var17);
    auVar19 = std::__ndk1::__shared_weak_count::__release_weak(p_Var41);
    uVar14 = extraout_x1_90;
  }
  this[0xc].data.offset_0x0 = this_06;
                    /* try { // try from 002f0590 to 002f0597 has its CatchHandler @ 002f0bbc */
  this_07 = (RuntimeServiceSDKClient *)
            operator_new(auVar19,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,0xcd10,uVar14,
                         auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,auVar38._8_8_,
                         pp_Var17);
  auVar30._8_8_ = auVar29._8_8_;
  auVar30._0_8_ = this;
  auVar37._8_8_ = auVar36._8_8_;
  auVar37._0_8_ = auVar36._0_8_;
                    /* try { // try from 002f059c to 002f05a3 has its CatchHandler @ 002f0654 */
  rssdk::RuntimeServiceSDKClient::RuntimeServiceSDKClient
            (this_07,auVar30,auVar37,auVar38._0_8_,auVar38._8_8_,pp_Var17,plVar39,plVar7,puVar40,
             puVar9,in_stack_fffffffffffffe10,lVar10,p_Var42,in_stack_fffffffffffffe18,p_Var43,
             plVar12,puVar44);
  this[0xd].vftablePtr = (GuardianUpsellMgr_vftable *)this_07;
                    /* try { // try from 002f05a8 to 002f0613 has its CatchHandler @ 002f0bbc */
  plVar11 = (long *)operator_new(extraout_q0_45,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,0x40,
                                 extraout_x1_91,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,
                                 auVar38._0_8_,auVar38._8_8_,pp_Var17);
  puVar16 = PTR_vtable_00522e58;
  plVar18 = plVar11 + 6;
  plVar11[7] = 0;
  *plVar18 = 0;
  plVar11[1] = 0;
  *plVar11 = 0;
  plVar11[3] = 0;
  plVar11[2] = 0;
  plVar11[5] = 0;
  plVar11[4] = 0;
  plVar11[1] = 0;
  plVar11[2] = 0;
  plVar11[7] = 0;
  *plVar11 = (long)(puVar16 + 0x10);
  *plVar18 = 0;
  plVar11[5] = (long)plVar18;
  this[0xd].data.offset_0x0 = plVar11;
  pGVar6 = (GuardianUpsellMgr_vftable *)
           operator_new(ZEXT816(0),pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,0x48,extraout_x1_92,
                        auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,auVar38._8_8_,
                        pp_Var17);
  puVar16 = PTR_vtable_00522e60;
  pGVar6->vfunction3 = (vfunction3 *)0x0;
  pGVar6->vfunction4 = (vfunction4 *)0x0;
  *(undefined1 *)&pGVar6->vfunction5 = 0;
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)(puVar16 + 0x10);
  pGVar6->~GuardianUpsellMgr = (~GuardianUpsellMgr *)0x0;
  this[0xe].vftablePtr = pGVar6;
  this_08 = (GuardianVisibilityMgr *)
            operator_new(extraout_q0_46,pvVar22,uVar15,in_d3,in_d4,in_d5,in_d6,in_d7,0xf0,
                         extraout_x1_93,auVar29._8_8_,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,
                         auVar38._8_8_,pp_Var17);
  auVar31._8_8_ = auVar29._8_8_;
  auVar31._0_8_ = extraout_x1_94;
                    /* try { // try from 002f0618 to 002f061b has its CatchHandler @ 002f0650 */
  GuardianVisibilityMgr::GuardianVisibilityMgr
            (this_08,auVar31,auVar36._0_8_,auVar36._8_8_,auVar38._0_8_,auVar38._8_8_,pp_Var17,
             plVar39,plVar7,puVar40,puVar9,in_stack_fffffffffffffe10,lVar10,p_Var42,
             in_stack_fffffffffffffe18,p_Var43,plVar12);
  this[0xe].data.offset_0x0 = this_08;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c7fd8  OVR::Guardian::GuardianUpsellMgr::~GuardianUpsellMgr  size=16

void __thiscall OVR::Guardian::GuardianUpsellMgr::~GuardianUpsellMgr(GuardianUpsellMgr *this)

{
  this->vftablePtr = &vftable;
  FUN_003c8814(&this->data);
  return;
}


// ==== 003c7fe8  OVR::Guardian::GuardianUpsellMgr::~GuardianUpsellMgr  size=48

void __thiscall OVR::Guardian::GuardianUpsellMgr::~GuardianUpsellMgr(GuardianUpsellMgr *this)

{
  this->vftablePtr = &vftable;
  FUN_003c8814(&this->data);
  operator_delete(this);
  return;
}


// ==== 003cf0b8  OVR::Guardian::HmdMovementTelemetryStateMachine::HmdMovementTelemetryStateMachine  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::HmdMovementTelemetryStateMachine::HmdMovementTelemetryStateMachine
          (HmdMovementTelemetryStateMachine *this,long *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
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
                    /* try { // try from 003cf12c to 003cf197 has its CatchHandler @ 003cf1d0 */
  uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x28 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x58))(param_1);
  (this->data).offset_0x30 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x38 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x40))(param_1);
  (this->data).offset_0x40 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x98))(param_1);
  (this->data).offset_0x48 = uVar2;
  uVar3 = (**(code **)(*param_1 + 0x88))(param_1);
  uVar1 = _UNK_0020f568;
  uVar2 = _DAT_0020f560;
  auVar4 = NEON_fmov(0xbff0000000000000,8);
  (this->data).offset_0x50 = uVar3;
  (this->data).offset_0x58 = 0;
  (this->data).offset_0x64 = uVar1;
  (this->data).offset_0x5c = uVar2;
  (this->data).offset_0x74 = uVar1;
  (this->data).offset_0x6c = uVar2;
  (this->data).offset_0x84 = uVar1;
  (this->data).offset_0x7c = uVar2;
  (this->data).offset_0x98 = auVar4._8_8_;
  (this->data).offset_0x90 = auVar4._0_8_;
  (this->data).offset_0xa8 = (void *)0x0;
  (this->data).offset_0xb0 = 0;
  (this->data).offset_0xa0 = (void *)0x0;
  return;
}


// ==== 003d0844  OVR::Guardian::HmdMovementTelemetryStateMachine::~HmdMovementTelemetryStateMachine  size=60

void __thiscall
OVR::Guardian::HmdMovementTelemetryStateMachine::~HmdMovementTelemetryStateMachine
          (HmdMovementTelemetryStateMachine *this)

{
  void *this_00;
  
  this_00 = (this->data).offset_0xa0;
  this->vftablePtr = &vftable;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0xa8 = this_00;
    operator_delete(this_00);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003d0880  OVR::Guardian::HmdMovementTelemetryStateMachine::~HmdMovementTelemetryStateMachine  size=68

void __thiscall
OVR::Guardian::HmdMovementTelemetryStateMachine::~HmdMovementTelemetryStateMachine
          (HmdMovementTelemetryStateMachine *this)

{
  void *this_00;
  
  this_00 = (this->data).offset_0xa0;
  this->vftablePtr = &vftable;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0xa8 = this_00;
    operator_delete(this_00);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003d1ccc  OVR::Guardian::LeftBoundsStateMachine::LeftBoundsStateMachine  size=192

void __thiscall
OVR::Guardian::LeftBoundsStateMachine::LeftBoundsStateMachine
          (LeftBoundsStateMachine *this,long *param_1)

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
                    /* try { // try from 003d1d48 to 003d1d77 has its CatchHandler @ 003d1d8c */
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x0 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x8 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x128))(param_1);
  (this->data).offset_0x10 = uVar1;
  *(undefined8 *)&(this->data).offset_0x18 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x28 = (void *)0x0;
  return;
}


// ==== 003d274c  OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine  size=68

void __thiscall
OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine(LeftBoundsStateMachine *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x18;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003d2790  OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine  size=76

void __thiscall
OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine(LeftBoundsStateMachine *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x18;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003d27ec  OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine  size=68

void __thiscall
OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine(LeftBoundsStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x30;
  *(LeftBoundsStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = (this->data).field_0x18;
  this->vftablePtr =
       (LeftBoundsStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  return;
}


// ==== 003d2830  OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine  size=76

void __thiscall
OVR::Guardian::LeftBoundsStateMachine::~LeftBoundsStateMachine(LeftBoundsStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x30;
  *(LeftBoundsStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = (this->data).field_0x18;
  this->vftablePtr =
       (LeftBoundsStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 003d31e8  OVR::Guardian::PassthroughWarningStateMachine::PassthroughWarningStateMachine  size=188

void __thiscall
OVR::Guardian::PassthroughWarningStateMachine::PassthroughWarningStateMachine
          (PassthroughWarningStateMachine *this,long *param_1)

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
                    /* try { // try from 003d3264 to 003d3293 has its CatchHandler @ 003d32a4 */
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x0 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x8 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x68))(param_1);
  (this->data).offset_0x10 = uVar1;
  return;
}


// ==== 002ccec4  OVR::Guardian::PassthroughWarningStateMachine::deleting_destructor_for_StateMachine  size=36

void __thiscall
OVR::Guardian::PassthroughWarningStateMachine::deleting_destructor_for_StateMachine
          (PassthroughWarningStateMachine *this)

{
  ~PassthroughWarningStateMachine(this);
  operator_delete(this);
  return;
}


// ==== 003de3d0  OVR::Guardian::PassthroughWarningStateMachine::~PassthroughWarningStateMachine  size=104

void __thiscall
OVR::Guardian::PassthroughWarningStateMachine::~PassthroughWarningStateMachine
          (PassthroughWarningStateMachine *this)

{
  void *pvVar1;
  
  this->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&StateMachine::vftable;
  FUN_003e0684(&(this->data).offset_0xb0);
  pvVar1 = (this->data).offset_0x98;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0xa0 = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (this->data).offset_0x78;
  if (pvVar1 != (void *)0x0) {
    (this->data).offset_0x80 = pvVar1;
    operator_delete(pvVar1);
  }
  FUN_003e05f8(&(this->data).offset_0x50);
  FUN_002ec72c(&(this->data).offset_0x28);
  FUN_002cfa48((long)&(this->data).field_0x10);
  FUN_002cfa48((long)&this->data);
  return;
}


// ==== 003d4098  OVR::Guardian::QuickbootStateMachine::QuickbootStateMachine  size=432

void __thiscall
OVR::Guardian::QuickbootStateMachine::QuickbootStateMachine
          (QuickbootStateMachine *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,long *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auStack_a0 [8];
  ulong auStack_98 [3];
  ulong auStack_80 [3];
  ulong auStack_68 [3];
  ulong local_50 [2];
  long local_40 [2];
  
  lVar1 = tpidr_el0;
  local_40[1] = *(long *)(lVar1 + 0x28);
  *(undefined4 *)&(this->data).field_0x48 = 0x3f800000;
  *(undefined4 *)&(this->data).field_0x70 = 0x3f800000;
  *(undefined4 *)&this->field_0xd8 = 0x3f800000;
  this->vftablePtr = &vftable_for_StateMachine;
  *(undefined8 *)&(this->data).field_0x40 = 0;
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
  (this->data).offset_0x80 = (void *)0x0;
  *(undefined8 *)&(this->data).field_0x88 = 0;
  (this->data).offset_0x78 = (void *)0x0;
  (this->data).field_0x90 = 0;
  (this->data).offset_0xa0 = (void *)0x0;
  (this->data).offset_0x98 = (void *)0x0;
  (this->data).offset_0xb0 = 0;
  *(undefined8 *)&(this->data).field_0xa8 = 0;
  *(undefined8 *)&this->field_0xc8 = 0;
  *(undefined8 *)&this->field_0xc0 = 0;
  *(undefined8 *)&this->field_0xd0 = 0;
  this->field_0xe0 = 0;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
                    /* try { // try from 003d4128 to 003d417f has its CatchHandler @ 003d42a8 */
  uVar3 = (**(code **)(*(long *)param_1._0_8_ + 0x88))(param_1._0_8_);
  (this->data).offset_0x0 = uVar3;
  uVar3 = (**(code **)(*(long *)param_1._0_8_ + 0x20))(param_1._0_8_);
  (this->data).offset_0x8 = uVar3;
  uVar3 = (**(code **)(*(long *)param_1._0_8_ + 0x28))(param_1._0_8_);
  (this->data).offset_0x10 = uVar3;
  uVar3 = (**(code **)(*(long *)param_1._0_8_ + 0x118))(param_1._0_8_);
  (this->data).offset_0x18 = uVar3;
  uVar3 = (**(code **)(*(long *)param_1._0_8_ + 0x68))(param_1._0_8_);
  (this->data).offset_0x20 = uVar3;
  (this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = 0;
  (this->data).offset_0x2c = 0;
                    /* try { // try from 003d4190 to 003d41a3 has its CatchHandler @ 003d4274 */
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_98,"drawCouch",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003d41ac to 003d41e3 has its CatchHandler @ 003d4278 */
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_80,"drawDesk",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_68,
                        "drawDeskWorkrooms",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,"startRoomCapture"
                        ,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003d41e8 to 003d41fb has its CatchHandler @ 003d4248 */
  FUN_0038feb8(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x38,
               (byte *)auStack_98,4,auStack_a0,param_3,param_4,param_5,param_6);
  lVar4 = 0;
  do {
    if ((*(byte *)((long)local_50 + lVar4) & 1) != 0) {
      operator_delete(*(void **)((long)local_40 + lVar4));
    }
    lVar4 = lVar4 + -0x18;
  } while (lVar4 != -0x60);
  if (*(long *)(lVar1 + 0x28) == local_40[1]) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d5498  OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine  size=64

void __thiscall
OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine(QuickbootStateMachine *this)

{
  undefined8 *puVar1;
  
  puVar1 = (this->data).offset_0x40;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  FUN_0039a0ec(&(this->data).offset_0x38,puVar1);
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003d54d8  OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine  size=72

void __thiscall
OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine(QuickbootStateMachine *this)

{
  undefined8 *puVar1;
  
  puVar1 = (this->data).offset_0x40;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  FUN_0039a0ec(&(this->data).offset_0x38,puVar1);
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003d5520  OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine  size=60

void __thiscall
OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine(QuickbootStateMachine *this)

{
  undefined8 *puVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x48;
  *(QuickbootStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  puVar1 = *(undefined8 **)&(this->data).field_0x40;
  this->vftablePtr =
       (QuickbootStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  FUN_0039a0ec(&(this->data).field_0x38,puVar1);
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  return;
}


// ==== 003d555c  OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine  size=68

void __thiscall
OVR::Guardian::QuickbootStateMachine::~QuickbootStateMachine(QuickbootStateMachine *this)

{
  undefined8 *puVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x48;
  *(QuickbootStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  puVar1 = *(undefined8 **)&(this->data).field_0x40;
  this->vftablePtr =
       (QuickbootStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  FUN_0039a0ec(&(this->data).field_0x38,puVar1);
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 00431d74  OVR::Guardian::RelocWithTrackingDumpsysEvent::RelocWithTrackingDumpsysEvent  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::RelocWithTrackingDumpsysEvent::RelocWithTrackingDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::RelocWithTrackingDumpsysEvent::RelocWithTrackingDumpsysEvent
          (RelocWithTrackingDumpsysEvent *this,undefined8 *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *(undefined4 *)&this->data = 3;
  *(char **)&(this->data).field_0x8 = "RelocWithTracking";
  *(undefined8 *)&(this->data).field_0x28 = 0;
  (this->data).offset_0x30 = (void *)0x0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  puVar1 = PTR_vtable_00523350;
  uVar3 = _DAT_0020f200;
  *(undefined8 *)&(this->data).field_0x18 = _UNK_0020f208;
  *(undefined8 *)&(this->data).field_0x10 = uVar3;
  this->vftablePtr = (RelocWithTrackingDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = *param_1;
  pvVar2 = (void *)param_1[2];
  *(undefined8 *)&(this->data).field_0x28 = param_1[1];
  *(undefined8 *)&(this->data).offset_0x20 = uVar3;
  (this->data).offset_0x30 = pvVar2;
  *(undefined2 *)param_1 = 0;
  return;
}


// ==== 004337e4  OVR::Guardian::RelocWithTrackingDumpsysEvent::~RelocWithTrackingDumpsysEvent  size=72

/* OVR::Guardian::RelocWithTrackingDumpsysEvent::~RelocWithTrackingDumpsysEvent() */

void __thiscall
OVR::Guardian::RelocWithTrackingDumpsysEvent::~RelocWithTrackingDumpsysEvent
          (RelocWithTrackingDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (RelocWithTrackingDumpsysEvent_vftable *)(PTR_vtable_005231a8 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 003d5e74  OVR::Guardian::SPSErrorStateMachine::SPSErrorStateMachine  size=204

void __thiscall
OVR::Guardian::SPSErrorStateMachine::SPSErrorStateMachine
          (SPSErrorStateMachine *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 *param_9,long *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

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
                    /* try { // try from 003d5ef0 to 003d5f33 has its CatchHandler @ 003d5f40 */
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x88))(param_1._0_8_);
  (this->data).offset_0x0 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x20))(param_1._0_8_);
  (this->data).offset_0x8 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x58))(param_1._0_8_);
  (this->data).offset_0x10 = uVar2;
  auVar1._8_8_ = extraout_var;
  auVar1._0_8_ = extraout_d0;
  FUN_002ca5f0(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x18,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 003d6468  OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine  size=68

void __thiscall
OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine(SPSErrorStateMachine *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x18;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((uVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003d64ac  OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine  size=76

void __thiscall
OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine(SPSErrorStateMachine *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x18;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((uVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003d6514  OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine  size=68

void __thiscall
OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine(SPSErrorStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x30;
  *(SPSErrorStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = (this->data).field_0x18;
  this->vftablePtr =
       (SPSErrorStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  return;
}


// ==== 003d6558  OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine  size=76

void __thiscall
OVR::Guardian::SPSErrorStateMachine::~SPSErrorStateMachine(SPSErrorStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x30;
  *(SPSErrorStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = (this->data).field_0x18;
  this->vftablePtr =
       (SPSErrorStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 003d94f0  OVR::Guardian::SpaceSwitchingStateMachine::SpaceSwitchingStateMachine  size=192

void __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::SpaceSwitchingStateMachine
          (SpaceSwitchingStateMachine *this,long *param_1)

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
                    /* try { // try from 003d956c to 003d959b has its CatchHandler @ 003d95b0 */
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x0 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x128))(param_1);
  (this->data).offset_0x8 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x10 = uVar1;
  *(undefined8 *)&(this->data).offset_0x18 = 0;
  (this->data).offset_0x20 = 0;
  (this->data).offset_0x28 = (void *)0x0;
  return;
}


// ==== 003d9bb0  OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine  size=68

void __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine
          (SpaceSwitchingStateMachine *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x18;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003d9bf4  OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine  size=76

void __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine
          (SpaceSwitchingStateMachine *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x18;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003d9c40  OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine  size=68

void __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine
          (SpaceSwitchingStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x30;
  *(SpaceSwitchingStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = (this->data).field_0x18;
  this->vftablePtr =
       (SpaceSwitchingStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  return;
}


// ==== 003d9c84  OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine  size=76

void __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::~SpaceSwitchingStateMachine
          (SpaceSwitchingStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x30;
  *(SpaceSwitchingStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = (this->data).field_0x18;
  this->vftablePtr =
       (SpaceSwitchingStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((void *)(this->data).offset_0x28);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 002cb800  OVR::Guardian::StableSpaceState::~StableSpaceState  size=4

void __thiscall OVR::Guardian::StableSpaceState::~StableSpaceState(StableSpaceState *this)

{
  return;
}


// ==== 00431d24  OVR::Guardian::TrackingInvalidDumpsysEvent::TrackingInvalidDumpsysEvent  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::TrackingInvalidDumpsysEvent::TrackingInvalidDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::TrackingInvalidDumpsysEvent::TrackingInvalidDumpsysEvent
          (TrackingInvalidDumpsysEvent *this,undefined8 *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *(undefined4 *)&this->data = 3;
  *(char **)&(this->data).field_0x8 = "TrackingInvalid";
  *(undefined8 *)&(this->data).field_0x28 = 0;
  (this->data).offset_0x30 = (void *)0x0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  puVar1 = PTR_vtable_00523348;
  uVar3 = _DAT_0020f200;
  *(undefined8 *)&(this->data).field_0x18 = _UNK_0020f208;
  *(undefined8 *)&(this->data).field_0x10 = uVar3;
  this->vftablePtr = (TrackingInvalidDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = *param_1;
  pvVar2 = (void *)param_1[2];
  *(undefined8 *)&(this->data).field_0x28 = param_1[1];
  *(undefined8 *)&(this->data).offset_0x20 = uVar3;
  (this->data).offset_0x30 = pvVar2;
  *(undefined2 *)param_1 = 0;
  return;
}


// ==== 0043379c  OVR::Guardian::TrackingInvalidDumpsysEvent::~TrackingInvalidDumpsysEvent  size=72

/* OVR::Guardian::TrackingInvalidDumpsysEvent::~TrackingInvalidDumpsysEvent() */

void __thiscall
OVR::Guardian::TrackingInvalidDumpsysEvent::~TrackingInvalidDumpsysEvent
          (TrackingInvalidDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (TrackingInvalidDumpsysEvent_vftable *)(PTR_vtable_005231a8 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 003e2370  OVR::Guardian::TrackingLostStateMachine::TrackingLostStateMachine  size=260

void __thiscall
OVR::Guardian::TrackingLostStateMachine::TrackingLostStateMachine
          (TrackingLostStateMachine *this,long *param_1)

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
                    /* try { // try from 003e23e4 to 003e2463 has its CatchHandler @ 003e2474 */
  uVar1 = (**(code **)(*param_1 + 0x58))(param_1);
  (this->data).offset_0x28 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1);
  (this->data).offset_0x30 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x170))(param_1);
  (this->data).offset_0x38 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x40 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x48 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  (this->data).offset_0x50 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x78))(param_1);
  (this->data).offset_0x58 = uVar1;
  return;
}


// ==== 00431cd4  OVR::Guardian::TrackingValidDumpsysEvent::TrackingValidDumpsysEvent  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::TrackingValidDumpsysEvent::TrackingValidDumpsysEvent(std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >) */

void __thiscall
OVR::Guardian::TrackingValidDumpsysEvent::TrackingValidDumpsysEvent
          (TrackingValidDumpsysEvent *this,undefined8 *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *(undefined4 *)&this->data = 3;
  *(char **)&(this->data).field_0x8 = "TrackingValid";
  *(undefined8 *)&(this->data).field_0x28 = 0;
  (this->data).offset_0x30 = (void *)0x0;
  *(undefined8 *)&(this->data).offset_0x20 = 0;
  puVar1 = PTR_vtable_00523340;
  uVar3 = _DAT_0020f200;
  *(undefined8 *)&(this->data).field_0x18 = _UNK_0020f208;
  *(undefined8 *)&(this->data).field_0x10 = uVar3;
  this->vftablePtr = (TrackingValidDumpsysEvent_vftable *)(puVar1 + 0x10);
  uVar3 = *param_1;
  pvVar2 = (void *)param_1[2];
  *(undefined8 *)&(this->data).field_0x28 = param_1[1];
  *(undefined8 *)&(this->data).offset_0x20 = uVar3;
  (this->data).offset_0x30 = pvVar2;
  *(undefined2 *)param_1 = 0;
  return;
}


// ==== 00433714  OVR::Guardian::TrackingValidDumpsysEvent::~TrackingValidDumpsysEvent  size=72

/* OVR::Guardian::TrackingValidDumpsysEvent::~TrackingValidDumpsysEvent() */

void __thiscall
OVR::Guardian::TrackingValidDumpsysEvent::~TrackingValidDumpsysEvent
          (TrackingValidDumpsysEvent *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x20;
  this->vftablePtr = (TrackingValidDumpsysEvent_vftable *)(PTR_vtable_005231a8 + 0x10);
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x30);
  }
  IsActiveGuardianTrackedChangedDumpsysEvent::~IsActiveGuardianTrackedChangedDumpsysEvent();
  operator_delete(this);
  return;
}


// ==== 003e4924  OVR::Guardian::UpsellStateMachine::UpsellStateMachine  size=248

void __thiscall
OVR::Guardian::UpsellStateMachine::UpsellStateMachine(UpsellStateMachine *this,long *param_1)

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
                    /* try { // try from 003e49a0 to 003e49e3 has its CatchHandler @ 003e4a1c */
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x0 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x8 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xb8))(param_1);
  (this->data).offset_0x10 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x78))(param_1);
  (this->data).offset_0x18 = uVar1;
  (this->data).offset_0x50 = (long *)0x0;
  (this->data).offset_0x80 = (long *)0x0;
  (this->data).offset_0xb0 = (long *)0x0;
  (this->data).offset_0xc8 = (undefined8 *)0x0;
  (this->data).offset_0xd0 = 0;
  (this->data).offset_0xd8 = 0;
  (this->data).offset_0x20 = 0xffffffff;
  (this->data).offset_0xc0 = (long)&(this->data).offset_0xc8;
  (this->data).offset_0xe0 = 0;
  return;
}


// ==== 003e5004  OVR::Guardian::UpsellStateMachine::~UpsellStateMachine  size=196

void __thiscall OVR::Guardian::UpsellStateMachine::~UpsellStateMachine(UpsellStateMachine *this)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  puVar2 = (this->data).offset_0xc8;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  FUN_0039a0ec(&(this->data).offset_0xc0,puVar2);
  plVar1 = (this->data).offset_0xb0;
  if ((long *)&(this->data).field_0x90 == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_003e505c:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_003e505c;
  }
  plVar1 = (this->data).offset_0x80;
  if ((long *)&(this->data).field_0x60 == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_003e5088:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_003e5088;
  }
  plVar1 = (this->data).offset_0x50;
  if ((long *)&(this->data).field_0x30 == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003e50b8;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_003e50b8:
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003e50c8  OVR::Guardian::UpsellStateMachine::~UpsellStateMachine  size=204

void __thiscall OVR::Guardian::UpsellStateMachine::~UpsellStateMachine(UpsellStateMachine *this)

{
  long *plVar1;
  undefined8 *puVar2;
  code *pcVar3;
  
  puVar2 = (this->data).offset_0xc8;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  FUN_0039a0ec(&(this->data).offset_0xc0,puVar2);
  plVar1 = (this->data).offset_0xb0;
  if ((long *)&(this->data).field_0x90 == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_003e5120:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_003e5120;
  }
  plVar1 = (this->data).offset_0x80;
  if ((long *)&(this->data).field_0x60 == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_003e514c:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_003e514c;
  }
  plVar1 = (this->data).offset_0x50;
  if ((long *)&(this->data).field_0x30 == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003e517c;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_003e517c:
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003e51e4  OVR::Guardian::UpsellStateMachine::~UpsellStateMachine  size=196

void __thiscall OVR::Guardian::UpsellStateMachine::~UpsellStateMachine(UpsellStateMachine *this)

{
  long *plVar1;
  code *pcVar2;
  PassthroughWarningStateMachine *this_00;
  
  this_00 = (PassthroughWarningStateMachine *)((long)&this[-1].vftablePtr + 1);
  this_00->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&vftable_for_StateMachine;
  this->vftablePtr =
       (UpsellStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  FUN_0039a0ec(&this->field_0xc8,*(undefined8 **)&this->field_0xd0);
  plVar1 = (long *)(this->data).offset_0xb0;
  if ((long *)&(this->data).field_0x90 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003e523c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003e523c;
  }
  plVar1 = (long *)(this->data).offset_0x80;
  if ((long *)&(this->data).field_0x60 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003e5268:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003e5268;
  }
  plVar1 = (long *)(this->data).offset_0x50;
  if ((long *)&(this->data).field_0x30 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003e5298;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003e5298:
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine(this_00);
  return;
}


// ==== 003e52a8  OVR::Guardian::UpsellStateMachine::~UpsellStateMachine  size=204

void __thiscall OVR::Guardian::UpsellStateMachine::~UpsellStateMachine(UpsellStateMachine *this)

{
  long *plVar1;
  code *pcVar2;
  PassthroughWarningStateMachine *this_00;
  
  this_00 = (PassthroughWarningStateMachine *)((long)&this[-1].vftablePtr + 1);
  this_00->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&vftable_for_StateMachine;
  this->vftablePtr =
       (UpsellStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  FUN_0039a0ec(&this->field_0xc8,*(undefined8 **)&this->field_0xd0);
  plVar1 = (long *)(this->data).offset_0xb0;
  if ((long *)&(this->data).field_0x90 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003e5300:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003e5300;
  }
  plVar1 = (long *)(this->data).offset_0x80;
  if ((long *)&(this->data).field_0x60 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003e532c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_003e532c;
  }
  plVar1 = (long *)(this->data).offset_0x50;
  if ((long *)&(this->data).field_0x30 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_003e535c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_003e535c:
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine(this_00);
  operator_delete(this_00);
  return;
}


// ==== 003e5a60  OVR::Guardian::VerifyGuardianStateMachine::VerifyGuardianStateMachine  size=236

void __thiscall
OVR::Guardian::VerifyGuardianStateMachine::VerifyGuardianStateMachine
          (VerifyGuardianStateMachine *this,long *param_1)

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
                    /* try { // try from 003e5adc to 003e5b33 has its CatchHandler @ 003e5b4c */
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  (this->data).offset_0x0 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  (this->data).offset_0x8 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x128))(param_1);
  (this->data).offset_0x10 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xb8))(param_1);
  (this->data).offset_0x18 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xa8))(param_1);
  (this->data).offset_0x20 = uVar1;
  *(undefined8 *)&(this->data).offset_0x28 = 0;
  (this->data).offset_0x30 = 0;
  (this->data).offset_0x38 = (void *)0x0;
  (this->data).offset_0x40 = 0;
  return;
}


// ==== 003e607c  OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine  size=68

void __thiscall
OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine
          (VerifyGuardianStateMachine *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x28;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x38);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003e60c0  OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine  size=76

void __thiscall
OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine
          (VerifyGuardianStateMachine *this)

{
  byte bVar1;
  
  bVar1 = (this->data).offset_0x28;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x38);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003e611c  OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine  size=68

void __thiscall
OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine
          (VerifyGuardianStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x41;
  *(VerifyGuardianStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = *(byte *)&(this->data).offset_0x28;
  this->vftablePtr =
       (VerifyGuardianStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x38);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  return;
}


// ==== 003e6160  OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine  size=76

void __thiscall
OVR::Guardian::VerifyGuardianStateMachine::~VerifyGuardianStateMachine
          (VerifyGuardianStateMachine *this)

{
  byte bVar1;
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x41;
  *(VerifyGuardianStateMachine_vftable_for_StateMachine **)this_00 = &vftable_for_StateMachine;
  bVar1 = *(byte *)&(this->data).offset_0x28;
  this->vftablePtr =
       (VerifyGuardianStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x38);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 003de438  src_StateMachine__003de438  size=496

void src_StateMachine__003de438
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined *puVar7;
  undefined1 **ppuVar8;
  undefined1 *puVar9;
  __shared_weak_count *p_Var10;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  ulong local_70;
  undefined1 auStack_68 [8];
  undefined1 *local_60;
  long local_58;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *(long *)(*param_10 + 8) = param_9;
  local_60 = (undefined1 *)(**(code **)(*(long *)*param_10 + 0x28))();
  plVar4 = FUN_002ecef4((long *)(param_9 + 0x30),(ulong *)&local_60);
  if (plVar4 != (long *)0x0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","State already added",
                 param_12,param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(long *)(param_9 + 8) == 0) {
    lVar5 = *param_10;
    lVar1 = param_10[1];
    if (lVar1 != 0) {
      FUN_00506170(1,(long *)(lVar1 + 8));
    }
    p_Var10 = *(__shared_weak_count **)(param_9 + 0x10);
    *(long *)(param_9 + 8) = lVar5;
    *(long *)(param_9 + 0x10) = lVar1;
    if ((p_Var10 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(p_Var10 + 1)), lVar5 == 0)) {
      (*p_Var10->vftablePtr->__cxa_pure_virtual)
                (p_Var10,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
    }
    lVar5 = *param_10;
    lVar1 = param_10[1];
    if (lVar1 != 0) {
      FUN_00506170(1,(long *)(lVar1 + 8));
    }
    p_Var10 = *(__shared_weak_count **)(param_9 + 0x20);
    *(long *)(param_9 + 0x18) = lVar5;
    *(long *)(param_9 + 0x20) = lVar1;
    if ((p_Var10 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(p_Var10 + 1)), lVar5 == 0)) {
      (*p_Var10->vftablePtr->__cxa_pure_virtual)
                (p_Var10,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
    }
    uVar6 = (**(code **)(**(long **)(param_9 + 8) + 0x28))();
    FUN_003de628(extraout_q0,param_2,uVar11,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_0022ae76,uVar6,0,param_13,param_14,param_15,param_16);
  }
  local_70 = (**(code **)(*(long *)*param_10 + 0x28))();
  puVar7 = &DAT_0024ebe9;
  ppuVar8 = &local_60;
  puVar9 = auStack_68;
  auVar3._8_8_ = uVar12;
  auVar3._0_8_ = uVar11;
  local_60 = (undefined1 *)&local_70;
  plVar4 = FUN_003e0710(extraout_q0_00,param_2,auVar3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0x30),&local_70,&DAT_0024ebe9,ppuVar8,puVar9,param_14,
                        param_15,param_16);
  lVar5 = *param_10;
  lVar1 = param_10[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  p_Var10 = (__shared_weak_count *)plVar4[4];
  plVar4[3] = lVar5;
  plVar4[4] = lVar1;
  if ((p_Var10 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(p_Var10 + 1)), lVar5 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_01,puVar7,ppuVar8,puVar9,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003de628  FUN_003de628  size=188

void FUN_003de628(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 extraout_x0;
  undefined8 extraout_x1;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar6 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  auVar6._8_8_ = param_10;
  auVar6._0_8_ = param_9;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  if ((ulong)(*(long *)(param_9 + 0x88) - *(long *)(param_9 + 0x80) >> 5) < 200) {
    uVar4 = param_11;
    uVar5 = param_12;
    auVar6 = OVR::Guardian::GuardianSystem::vfunction47((GuardianSystem *)param_9);
    puVar1 = *(undefined8 **)(param_9 + 0x88);
    uStack_60 = param_10;
    local_58 = param_11;
    uStack_50 = param_12;
    if (puVar1 < *(undefined8 **)(param_9 + 0x90)) {
      puVar1[1] = param_10;
      *puVar1 = extraout_d0;
      puVar1[3] = param_12;
      puVar1[2] = param_11;
      *(undefined8 **)(param_9 + 0x88) = puVar1 + 4;
      param_1._0_8_ = param_11;
    }
    else {
      auVar3._8_8_ = extraout_var;
      auVar3._0_8_ = extraout_d0;
      param_1._0_8_ =
           FUN_003e1ca8(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0x80),&local_68,uVar4,uVar5,param_13,param_14,param_15,
                        param_16);
      auVar6._8_8_ = extraout_x1;
      auVar6._0_8_ = extraout_x0;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_1._0_8_,auVar6._0_8_,auVar6._8_8_);
}


// ==== 003de6e4  src_StateMachine__003de6e4  size=932

void src_StateMachine__003de6e4
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,undefined8 param_10,undefined *param_11,
               void *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long *plVar1;
  __shared_weak_count *this;
  long lVar2;
  undefined1 auVar3 [16];
  void *pvVar4;
  long extraout_x0;
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  char *pcVar10;
  undefined *puVar11;
  ulong **ppuVar12;
  undefined8 uVar13;
  char **ppcVar14;
  ulong *puVar15;
  __shared_weak_count *this_00;
  ulong *puVar16;
  ulong uVar17;
  void *pvVar18;
  ulong uVar19;
  undefined1 auVar20 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined8 uVar21;
  char *local_90;
  undefined8 uStack_88;
  ulong *local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  uVar6 = param_3._8_8_;
  uVar21 = param_3._0_8_;
  ppcVar14 = &local_90;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  auVar20 = (**(code **)(*param_9 + 0x18))();
  puVar15 = (ulong *)(param_9 + 1);
  if ((long *)*puVar15 == (long *)0x0) {
    local_90 = "void OVR::Guardian::StateMachine::Update()";
    uStack_88 = 0x2a;
    auVar20 = FUN_002e2f90(auVar20,param_2,uVar21,param_4,param_5,param_6,param_7,param_8,
                           (long *)&local_90,extraout_x1,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    uVar19 = auVar20._8_8_;
    if (0xffffffffffffffef < uVar19) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (extraout_q0,param_2,uVar21,param_4,param_5,param_6,param_7,param_8,&local_80,uVar19
                 ,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (uVar19 < 0x17) {
      pvVar18 = (void *)((ulong)&local_80 | 1);
      local_80 = (ulong *)CONCAT71(local_80._1_7_,(char)(auVar20._8_4_ << 1));
      if (uVar19 != 0) goto LAB_003de7ac;
    }
    else {
      uVar17 = uVar19 + 0x10 & 0xfffffffffffffff0;
      pvVar18 = operator_new(extraout_q0,param_2,uVar21,param_4,param_5,param_6,param_7,param_8,
                             uVar17,uVar19,param_11,param_12,param_13,param_14,param_15,param_16);
      local_80 = (ulong *)(uVar17 | 1);
      local_78 = uVar19;
      local_70 = pvVar18;
LAB_003de7ac:
      memcpy(pvVar18,auVar20._0_8_,uVar19);
    }
    pvVar4 = local_70;
    puVar16 = local_80;
    *(undefined1 *)((long)pvVar18 + uVar19) = 0;
                    /* try { // try from 003de7d0 to 003de803 has its CatchHandler @ 003dea88 */
    param_13 = (**(code **)(*param_9 + 0x28))(param_9);
    param_12 = (void *)((ulong)&local_80 | 1);
    if (((ulong)puVar16 & 1) != 0) {
      param_12 = pvVar4;
    }
    pcVar10 = "%s %s: Current State is Null";
    auVar20 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                           "%s %s: Current State is Null",param_12,param_13,param_14,param_15,
                           param_16);
    uVar7 = extraout_x1_01;
    param_11 = pcVar10;
    if (((ulong)local_80 & 1) != 0) {
      operator_delete(local_70);
      uVar7 = extraout_x1_02;
      param_11 = pcVar10;
      auVar20 = extraout_q0_00;
    }
  }
  else {
    uVar7 = extraout_x1;
    if ((char)param_9[0x13] == '\0') {
      auVar20 = (**(code **)(*(long *)*puVar15 + 0x10))();
      uVar7 = extraout_x1_00;
    }
  }
  puVar16 = (ulong *)(param_9 + 5);
  if (*puVar16 == 0) goto LAB_003dea34;
  if ((char)param_9[0x13] != '\0') {
    auVar20 = src_StateMachine__003deaf4
                        (auVar20,param_2,uVar21,param_4,param_5,param_6,param_7,param_8,param_9,
                         uVar7,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  puVar11 = &DAT_0024ebe9;
  auVar3._8_8_ = uVar6;
  auVar3._0_8_ = uVar21;
  local_80 = puVar15;
  FUN_003e09bc(auVar20,param_2,auVar3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb,puVar15,
               &DAT_0024ebe9,&local_80,&local_90,param_14,param_15,param_16);
  ppuVar12 = &local_80;
  auVar20._8_8_ = uVar6;
  auVar20._0_8_ = uVar21;
  local_80 = puVar16;
  plVar5 = FUN_003e0cd4(extraout_q0_01,param_2,auVar20,param_4,param_5,param_6,param_7,param_8,
                        (long *)(extraout_x0 + 0x20),puVar16,&DAT_0024ebe9,ppuVar12,&local_90,
                        param_14,param_15,param_16);
  plVar1 = (long *)plVar5[3];
  this = (__shared_weak_count *)plVar5[4];
  uVar6 = extraout_x1_03;
  auVar20 = extraout_q0_02;
  if (this != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this + 1));
    uVar6 = extraout_x1_04;
    auVar20 = extraout_q0_03;
  }
  local_90 = "void OVR::Guardian::StateMachine::Update()";
  uStack_88 = 0x2a;
                    /* try { // try from 003de894 to 003de8db has its CatchHandler @ 003deaa0 */
  auVar20 = FUN_002e2f90(auVar20,param_2,uVar21,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_90,uVar6,puVar11,ppuVar12,ppcVar14,param_14,param_15,
                         param_16);
  uVar19 = auVar20._8_8_;
  if (0xffffffffffffffef < uVar19) {
                    /* try { // try from 003dea74 to 003dea7b has its CatchHandler @ 003deaa0 */
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_04,param_2,uVar21,param_4,param_5,param_6,param_7,param_8,&local_80,
               uVar19,puVar11,ppuVar12,ppcVar14,param_14,param_15,param_16);
  }
  if (uVar19 < 0x17) {
    pvVar18 = (void *)((ulong)&local_80 | 1);
    local_80 = (ulong *)CONCAT71(local_80._1_7_,(char)(auVar20._8_4_ << 1));
    if (uVar19 != 0) goto LAB_003de8ec;
  }
  else {
    uVar17 = uVar19 + 0x10 & 0xfffffffffffffff0;
    pvVar18 = operator_new(extraout_q0_04,param_2,uVar21,param_4,param_5,param_6,param_7,param_8,
                           uVar17,uVar19,puVar11,ppuVar12,ppcVar14,param_14,param_15,param_16);
    local_80 = (ulong *)(uVar17 | 1);
    local_78 = uVar19;
    local_70 = pvVar18;
LAB_003de8ec:
    memcpy(pvVar18,auVar20._0_8_,uVar19);
  }
  *(undefined1 *)((long)pvVar18 + uVar19) = 0;
  pvVar18 = (void *)((ulong)&local_80 | 1);
  if (((ulong)local_80 & 1) != 0) {
    pvVar18 = local_70;
  }
                    /* try { // try from 003de920 to 003de967 has its CatchHandler @ 003deaa4 */
  uVar6 = (**(code **)(*param_9 + 0x28))(param_9);
  uVar19 = *puVar16;
  uVar7 = (**(code **)(*plVar1 + 0x28))(plVar1);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","%s %s: %s -> %s",pvVar18,
               uVar6,uVar19,uVar7,param_16);
  if (((ulong)local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  uVar17 = *puVar16;
                    /* try { // try from 003de984 to 003de9bf has its CatchHandler @ 003deabc */
  uVar8 = (**(code **)(*plVar1 + 0x28))(plVar1);
  uVar13 = 0;
  FUN_003de628(extraout_q0_05,param_2,uVar21,param_4,param_5,param_6,param_7,param_8,(long)param_9,
               uVar17,uVar8,0,uVar6,uVar19,uVar7,param_16);
  (**(code **)(*(long *)*puVar15 + 0x20))();
  (**(code **)(*plVar1 + 0x18))(plVar1);
  if (this != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(this + 1));
  }
  this_00 = (__shared_weak_count *)param_9[2];
  param_9[1] = (long)plVar1;
  param_9[2] = (long)this;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar9 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_05,uVar8,uVar13,uVar6,uVar19,uVar7,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  *puVar16 = 0;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(this + 1)), lVar9 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1_06,uVar8,uVar13,uVar6,uVar19,uVar7,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
LAB_003dea34:
  (**(code **)(*param_9 + 0x20))(param_9);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003deaf4  src_StateMachine__003deaf4  size=332

void src_StateMachine__003deaf4
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong __n;
  void *pvVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_70 = "void OVR::Guardian::StateMachine::Resume()";
  uStack_68 = 0x2a;
  auVar7 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_70,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003deb94;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,
                          __n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_60 = uVar6 | 1;
    local_58 = __n;
    local_50 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003deb94:
  pvVar3 = local_50;
  uVar6 = local_60;
  *(undefined1 *)((long)pvVar5 + __n) = 0;
                    /* try { // try from 003deba8 to 003debf7 has its CatchHandler @ 003dec40 */
  uVar4 = (**(code **)(*param_9 + 0x28))(param_9);
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((uVar6 & 1) != 0) {
    pvVar5 = pvVar3;
  }
  pcVar1 = "not paused";
  if ((char)param_9[0x13] != '\0') {
    pcVar1 = "paused";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s %sStateMachine that was %s is now resumed.",pvVar5,uVar4,pcVar1,param_15,param_16
              );
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined1 *)(param_9 + 0x13) = 0;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003dec5c  src_StateMachine__003dec5c  size=832

void src_StateMachine__003dec5c
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,char *param_10)

{
  ulong *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_x0;
  mutex *pmVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar10;
  undefined *puVar11;
  undefined **ppuVar12;
  ulong **ppuVar13;
  char **ppcVar14;
  void *pvVar15;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  void *pvVar16;
  ulong uVar17;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 extraout_q0_06 [16];
  undefined1 extraout_q0_07 [16];
  undefined1 auVar18 [16];
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  ulong local_88;
  void *local_80;
  ulong *local_78;
  ulong local_70;
  void *local_68;
  char *local_60;
  long local_58;
  ulong uVar9;
  
  uVar6 = param_3._0_8_;
  uVar7 = param_3._8_8_;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  puVar1 = (ulong *)(param_9 + 1);
  puVar11 = &DAT_0024ebe9;
  local_78 = puVar1;
  local_60 = param_10;
  lVar3 = FUN_003e09bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb
                       ,puVar1,&DAT_0024ebe9,&local_78,&local_90,in_x5,in_x6,in_x7);
  plVar4 = FUN_002ecef4((long *)(lVar3 + 0x20),(ulong *)&local_60);
  ppuVar13 = &local_78;
  ppcVar14 = &local_90;
  auVar18._8_8_ = uVar7;
  auVar18._0_8_ = uVar6;
  local_78 = puVar1;
  FUN_003e09bc(extraout_q0,param_2,auVar18,param_4,param_5,param_6,param_7,param_8,param_9 + 0xb,
               puVar1,&DAT_0024ebe9,ppuVar13,ppcVar14,in_x5,in_x6,in_x7);
  if (plVar4 != (long *)0x0) {
    if (param_9[5] != 0) {
      local_90 = "bool OVR::Guardian::StateMachine::QueueEvent(const char *)";
      local_88 = 0x3a;
      auVar18 = FUN_002e2f90(extraout_q0_00,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                             (long *)&local_90,extraout_x1,puVar11,ppuVar13,ppcVar14,in_x5,in_x6,
                             in_x7);
      uVar9 = auVar18._8_8_;
      if (0xffffffffffffffef < uVar9) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (extraout_q0_01,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,&local_78,
                   uVar9,puVar11,ppuVar13,ppcVar14,in_x5,in_x6,in_x7);
      }
      if (uVar9 < 0x17) {
        pvVar16 = (void *)((ulong)&local_78 | 1);
        local_78 = (ulong *)CONCAT71(local_78._1_7_,(char)(auVar18._8_4_ << 1));
        if (uVar9 != 0) goto LAB_003dee04;
      }
      else {
        uVar17 = uVar9 + 0x10 & 0xfffffffffffffff0;
        pvVar16 = operator_new(extraout_q0_01,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                               uVar17,uVar9,puVar11,ppuVar13,ppcVar14,in_x5,in_x6,in_x7);
        local_78 = (ulong *)(uVar17 | 1);
        local_70 = uVar9;
        local_68 = pvVar16;
LAB_003dee04:
        memcpy(pvVar16,auVar18._0_8_,uVar9);
      }
      pvVar15 = local_68;
      puVar1 = local_78;
      *(undefined1 *)((long)pvVar16 + uVar9) = 0;
                    /* try { // try from 003dee28 to 003dee63 has its CatchHandler @ 003defbc */
      uVar6 = (**(code **)(*param_9 + 0x28))(param_9);
      pvVar16 = (void *)((ulong)&local_78 | 1);
      if (((ulong)puVar1 & 1) != 0) {
        pvVar16 = pvVar15;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
                   "%s %s: An event has already been queued and hasn\'t been processed. Prev: %s Cur: %s"
                   ,pvVar16,uVar6,param_9[5],local_60,in_x7);
      if (((ulong)local_78 & 1) != 0) {
        operator_delete(local_68);
      }
    }
    param_9[5] = (long)local_60;
    goto LAB_003def54;
  }
  pcVar5 = (char *)(**(code **)(*param_9 + 0x28))(param_9);
  auVar18 = FUN_002ca5f0(extraout_q0_02,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&local_78,pcVar5,puVar11,ppuVar13,ppcVar14,in_x5,in_x6,in_x7);
                    /* try { // try from 003ded54 to 003ded9b has its CatchHandler @ 003defd0 */
  auVar18 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (auVar18,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_78,": No transition for event ");
  auVar18 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (auVar18,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_78,local_60);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar18,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)&local_78
         ," in state ");
  pcVar5 = (char *)(**(code **)(*(long *)*puVar1 + 0x28))();
  auVar18 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (extraout_q0_03,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_78,pcVar5);
  local_a0 = "bool OVR::Guardian::StateMachine::QueueEvent(const char *)";
  uStack_98 = 0x3a;
                    /* try { // try from 003dedac to 003dedb3 has its CatchHandler @ 003defcc */
  auVar18 = FUN_002e2f90(auVar18,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_a0,extraout_x1_00,puVar11,ppuVar13,ppcVar14,in_x5,in_x6,
                         in_x7);
  uVar9 = auVar18._8_8_;
  if (0xffffffffffffffef < uVar9) {
                    /* try { // try from 003def90 to 003def97 has its CatchHandler @ 003defcc */
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0_04,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,&local_90,uVar9,
               puVar11,ppuVar13,ppcVar14,in_x5,in_x6,in_x7);
  }
  if (uVar9 < 0x17) {
    pvVar16 = (void *)((ulong)&local_90 | 1);
    local_90 = (char *)CONCAT71(local_90._1_7_,(char)(auVar18._8_4_ << 1));
    if (uVar9 != 0) goto LAB_003deea0;
  }
  else {
    uVar17 = uVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 003dee88 to 003dee8f has its CatchHandler @ 003defcc */
    pvVar16 = operator_new(extraout_q0_04,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                           uVar17,uVar9,puVar11,ppuVar13,ppcVar14,in_x5,in_x6,in_x7);
    local_90 = (char *)(uVar17 | 1);
    local_88 = uVar9;
    local_80 = pvVar16;
LAB_003deea0:
    memcpy(pvVar16,auVar18._0_8_,uVar9);
  }
  *(undefined1 *)((long)pvVar16 + uVar9) = 0;
  pvVar16 = (void *)((ulong)&local_90 | 1);
  if (((ulong)local_90 & 1) != 0) {
    pvVar16 = local_80;
  }
  pvVar15 = (void *)((ulong)&local_78 | 1);
  if (((ulong)local_78 & 1) != 0) {
    pvVar15 = local_68;
  }
                    /* try { // try from 003deee4 to 003deefb has its CatchHandler @ 003defa4 */
  ppuVar12 = (undefined **)0x21754a;
  uVar7 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","%s %s",pvVar16,
                       pvVar15,in_x5,in_x6,in_x7);
  uVar10 = extraout_x1_01;
  auVar18 = extraout_q0_05;
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
    uVar7 = extraout_x0;
    uVar10 = extraout_x1_02;
    auVar18 = extraout_q0_06;
  }
                    /* try { // try from 003def0c to 003def0f has its CatchHandler @ 003defd0 */
  pmVar8 = (mutex *)FUN_002cd194(auVar18,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,uVar7
                                 ,uVar10,ppuVar12,pvVar16,pvVar15,in_x5,in_x6,in_x7);
                    /* try { // try from 003def14 to 003def23 has its CatchHandler @ 003defa0 */
  auVar18 = FUN_002ca5f0(extraout_q0_07,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,
                         (ulong *)&local_90,"StateMachine Error",ppuVar12,pvVar16,pvVar15,in_x5,
                         in_x6,in_x7);
                    /* try { // try from 003def24 to 003def33 has its CatchHandler @ 003def9c */
  FUN_002cd4ec(auVar18,param_2,uVar6,param_4,param_5,param_6,param_7,param_8,pmVar8,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_90,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &local_78,pvVar16,pvVar15,in_x5,in_x6,in_x7);
  if (((ulong)local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if (((ulong)local_78 & 1) != 0) {
    operator_delete(local_68);
  }
LAB_003def54:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar4 != (long *)0x0);
  }
  return;
}


// ==== 003defec  src_StateMachine__003defec  size=416

void src_StateMachine__003defec
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,ulong param_10,ulong *param_11,long *param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined *puVar6;
  ulong **ppuVar7;
  undefined1 *puVar8;
  __shared_weak_count *this;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  ulong local_60;
  undefined1 auStack_58 [8];
  ulong *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_60 = param_10;
  local_50 = (ulong *)(**(code **)(*(long *)*param_11 + 0x28))((long *)*param_11);
  plVar3 = FUN_002ecef4((long *)(param_9 + 0x30),(ulong *)&local_50);
  if (plVar3 == (long *)0x0) {
    uVar5 = (**(code **)(*(long *)*param_11 + 0x28))();
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","No src state %s",uVar5,
                 param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_50 = (ulong *)(**(code **)(*(long *)*param_12 + 0x28))();
  plVar3 = FUN_002ecef4((long *)(param_9 + 0x30),(ulong *)&local_50);
  if (plVar3 != (long *)0x0) {
    puVar6 = &DAT_0024ebe9;
    local_50 = param_11;
    lVar4 = FUN_003e09bc(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (long *)(param_9 + 0x58),param_11,&DAT_0024ebe9,&local_50,auStack_58,
                         param_14,param_15,param_16);
    ppuVar7 = &local_50;
    puVar8 = auStack_58;
    local_50 = &local_60;
    plVar3 = FUN_003e0cd4(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)(lVar4 + 0x20),&local_60,&DAT_0024ebe9,ppuVar7,puVar8,param_14,
                          param_15,param_16);
    lVar4 = *param_12;
    lVar1 = param_12[1];
    if (lVar1 != 0) {
      FUN_00506170(1,(long *)(lVar1 + 8));
    }
    this = (__shared_weak_count *)plVar3[4];
    plVar3[3] = lVar4;
    plVar3[4] = lVar1;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(this + 1)), lVar4 == 0)) {
      (*this->vftablePtr->__cxa_pure_virtual)
                (this,extraout_x1,puVar6,ppuVar7,puVar8,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  uVar5 = (**(code **)(*(long *)*param_12 + 0x28))();
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp","No dst state %s",uVar5,
               param_13,param_14,param_15,param_16);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003df18c  FUN_003df18c  size=292

void FUN_003df18c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,ulong param_10,ulong *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong *puVar4;
  ulong *puVar5;
  ulong uVar6;
  __shared_weak_count *p_Var7;
  long *plVar8;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  ulong local_68;
  __shared_weak_count *p_Stack_60;
  ulong local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = local_58;
  for (plVar8 = *(long **)(param_9 + 0x40); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    local_58 = plVar8[3];
    uVar6 = *param_11;
    if (local_58 != uVar6) {
      local_50 = (__shared_weak_count *)plVar8[4];
      if (local_50 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_50 + 1));
        uVar6 = *param_11;
        param_1 = extraout_q0;
      }
      p_Var7 = (__shared_weak_count *)param_11[1];
      local_68 = uVar6;
      p_Stack_60 = p_Var7;
      if (p_Var7 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(p_Var7 + 1));
        param_1 = extraout_q0_00;
      }
                    /* try { // try from 003df20c to 003df21f has its CatchHandler @ 003df2b0 */
      puVar4 = &local_58;
      puVar5 = &local_68;
      param_1 = src_StateMachine__003defec
                          (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_10,puVar4,(long *)puVar5,param_13,param_14,param_15,param_16);
      if ((p_Var7 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var7 + 1)), param_1 = extraout_q0_01, lVar3 == 0)) {
        (*p_Var7->vftablePtr->__cxa_pure_virtual)
                  (p_Var7,extraout_x1,puVar4,puVar5,param_13,param_14,param_15,param_16);
        param_1 = std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
      }
      p_Var7 = local_50;
      uVar2 = local_58;
      if ((local_50 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(local_50 + 1)), param_1 = extraout_q0_02,
         uVar2 = local_58, lVar3 == 0)) {
        (*p_Var7->vftablePtr->__cxa_pure_virtual)
                  (p_Var7,extraout_x1_00,puVar4,puVar5,param_13,param_14,param_15,param_16);
        param_1 = std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
        uVar2 = local_58;
      }
    }
    local_58 = uVar2;
    uVar2 = local_58;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
  local_58 = uVar2;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003df318  src_StateMachine__003df318  size=600

void src_StateMachine__003df318
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,long param_13,ulong param_14,void **param_15,undefined8 param_16)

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
  int iVar15;
  void *pvVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 extraout_x1;
  char **ppcVar19;
  long lVar20;
  undefined1 *puVar21;
  ulong uVar22;
  void **ppvVar23;
  void *pvVar24;
  ulong uVar25;
  undefined4 extraout_s0;
  undefined4 uVar26;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 uVar27;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar28;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  char *local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined1 auStack_c0 [8];
  ulong local_b8;
  ulong uStack_b0;
  void *pvStack_a8;
  undefined8 uStack_a0;
  long *local_98;
  undefined8 local_90;
  uint local_88;
  void *local_80;
  undefined8 uStack_78;
  long *local_70;
  undefined8 uStack_68;
  uint local_60;
  long local_58;
  ulong __n;
  
  uVar31 = param_3._8_8_;
  uVar30 = param_3._0_8_;
  uVar18 = param_2._8_8_;
  uVar29 = param_2._0_8_;
  ppcVar19 = &local_e0;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar15 = (int)param_12;
  lVar20 = param_13;
  uVar22 = param_14;
  ppvVar23 = param_15;
  local_d0 = param_10;
  uStack_c8 = param_11;
  plVar17 = FUN_003e0f80(param_9 + 0x17,&local_d0);
  if (plVar17 == (long *)0x0) {
    uVar26 = 0;
    uVar27 = 0;
    uVar28 = 0;
    local_90 = 0;
    pvStack_a8 = (void *)0x0;
    uStack_b0 = 0;
    local_98 = (long *)0x0;
    uStack_a0 = 0;
    local_88 = 0x3f800000;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    uStack_68 = 0;
    local_70 = (long *)0x0;
    local_60 = 0x3f800000;
    local_b8 = CONCAT44(local_b8._4_4_,iVar15);
    if (iVar15 == 2) {
      uStack_b0 = param_13;
    }
    if ((param_14 & 1) == 0) {
      if (&pvStack_a8 != param_15) {
        local_88 = *(uint *)(param_15 + 4);
        auVar32._8_8_ = uVar18;
        auVar32._0_8_ = uVar29;
        auVar10._8_8_ = uVar31;
        auVar10._0_8_ = uVar30;
        FUN_003e1144(ZEXT416(local_88),auVar32,auVar10,param_4,param_5,param_6,param_7,param_8,
                     (long *)&pvStack_a8,(long *)param_15[2],(undefined8 *)0x0,param_12,lVar20,
                     uVar22,ppvVar23,param_16);
        uVar26 = extraout_s0_01;
        uVar27 = extraout_var_01;
        uVar28 = extraout_var_05;
      }
    }
    else if (&local_80 != param_15) {
      local_60 = *(uint *)(param_15 + 4);
      auVar6._8_8_ = uVar18;
      auVar6._0_8_ = uVar29;
      auVar11._8_8_ = uVar31;
      auVar11._0_8_ = uVar30;
                    /* try { // try from 003df3b8 to 003df453 has its CatchHandler @ 003df588 */
      FUN_003e1144(ZEXT416(local_60),auVar6,auVar11,param_4,param_5,param_6,param_7,param_8,
                   (long *)&local_80,(long *)param_15[2],(undefined8 *)0x0,param_12,lVar20,uVar22,
                   ppvVar23,param_16);
      uVar26 = extraout_s0_00;
      uVar27 = extraout_var_00;
      uVar28 = extraout_var_04;
    }
    local_e0 = (char *)&local_d0;
    puVar21 = auStack_c0;
    auVar5._4_4_ = uVar27;
    auVar5._0_4_ = uVar26;
    auVar5._8_8_ = uVar28;
    auVar7._8_8_ = uVar18;
    auVar7._0_8_ = uVar29;
    auVar12._8_8_ = uVar31;
    auVar12._0_8_ = uVar30;
    plVar17 = FUN_003e14f0(auVar5,auVar7,auVar12,param_4,param_5,param_6,param_7,param_8,
                           param_9 + 0x17,&local_d0,&DAT_0024ebe9,&local_e0,puVar21,uVar22,ppvVar23,
                           param_16);
    plVar17[5] = uStack_b0;
    plVar17[4] = local_b8;
    if ((ulong *)(plVar17 + 4) != &local_b8) {
      *(uint *)(plVar17 + 10) = local_88;
      auVar8._8_8_ = uVar18;
      auVar8._0_8_ = uVar29;
      auVar13._8_8_ = uVar31;
      auVar13._0_8_ = uVar30;
      FUN_003e1144(ZEXT416(local_88),auVar8,auVar13,param_4,param_5,param_6,param_7,param_8,
                   plVar17 + 6,local_98,(undefined8 *)0x0,ppcVar19,puVar21,uVar22,ppvVar23,param_16)
      ;
      *(uint *)(plVar17 + 0xf) = local_60;
      auVar9._8_8_ = uVar18;
      auVar9._0_8_ = uVar29;
      auVar14._8_8_ = uVar31;
      auVar14._0_8_ = uVar30;
      FUN_003e1144(ZEXT416(local_60),auVar9,auVar14,param_4,param_5,param_6,param_7,param_8,
                   plVar17 + 0xb,local_70,(undefined8 *)0x0,ppcVar19,puVar21,uVar22,ppvVar23,
                   param_16);
    }
    FUN_002cb96c(&local_80);
    FUN_002cb96c(&pvStack_a8);
    if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  local_e0 = 
  "void OVR::Guardian::StateMachine::RegisterSignal(std::string_view, OVR::Guardian::SignalType, const char *, bool, std::unordered_set<const char *>)"
  ;
  uStack_d8 = 0x93;
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_03;
  auVar32 = FUN_002e2f90(auVar2,uVar29,uVar30,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_e0,extraout_x1,param_11,param_12,lVar20,uVar22,ppvVar23,
                         param_16);
  __n = auVar32._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar4._4_4_ = extraout_var_02;
    auVar4._0_4_ = extraout_s0_02;
    auVar4._8_8_ = extraout_var_06;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar4,uVar29,uVar30,param_4,param_5,param_6,param_7,param_8,&local_b8,__n,param_11,
               param_12,lVar20,uVar22,ppvVar23,param_16);
  }
  if (__n < 0x17) {
    pvVar24 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar32._8_4_ << 1));
    if (__n == 0) goto LAB_003df510;
  }
  else {
    uVar25 = __n + 0x10 & 0xfffffffffffffff0;
    auVar3._4_4_ = extraout_var_02;
    auVar3._0_4_ = extraout_s0_02;
    auVar3._8_8_ = extraout_var_06;
    pvVar24 = operator_new(auVar3,uVar29,uVar30,param_4,param_5,param_6,param_7,param_8,uVar25,__n,
                           param_11,param_12,lVar20,uVar22,ppvVar23,param_16);
    local_b8 = uVar25 | 1;
    uStack_b0 = __n;
    pvStack_a8 = pvVar24;
  }
  memcpy(pvVar24,auVar32._0_8_,__n);
LAB_003df510:
  pvVar16 = pvStack_a8;
  uVar22 = local_b8;
  uVar29 = local_d0;
  *(undefined1 *)((long)pvVar24 + __n) = 0;
                    /* try { // try from 003df528 to 003df55f has its CatchHandler @ 003df570 */
  uVar18 = (**(code **)(*param_9 + 0x28))(param_9);
  pvVar24 = (void *)((ulong)&local_b8 | 1);
  if ((uVar22 & 1) != 0) {
    pvVar24 = pvVar16;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s Signal %s has already been registered in %s",pvVar24,uVar29,uVar18,ppvVar23,
               param_16);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_string((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &local_b8);
                    /* WARNING: Subroutine does not return */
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
                  *param_1,undefined1 param_2 [16],double param_3,double param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                 long param_10,undefined8 param_11,ulong param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  void *pvVar6;
  double dVar7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar8;
  undefined1 (*pauVar9) [16];
  long *plVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar11;
  double *pdVar12;
  uint uVar13;
  double dVar14;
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
  undefined8 uVar15;
  undefined8 extraout_d0_10;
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
  undefined8 uVar17;
  undefined8 extraout_var_10;
  undefined1 auVar16 [16];
  ulong uVar18;
  double dVar19;
  ulong local_198;
  ulong local_190;
  void *local_188;
  ulong local_180;
  ulong local_178;
  void *local_170;
  ulong local_168;
  ulong local_160;
  void *local_158;
  ulong local_150;
  ulong local_148;
  void *local_140;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_138 [16];
  void *local_128;
  ulong local_120;
  undefined8 uStack_118;
  void *local_110;
  ulong local_100;
  undefined8 uStack_f8;
  void *local_f0;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  char *local_a0;
  ulong uStack_98;
  void *local_90;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  dVar7 = DAT_0020f9f0;
  pdVar12 = *(double **)(param_10 + 0x80);
  if (pdVar12 != *(double **)(param_10 + 0x88)) {
    do {
      dVar19 = *pdVar12;
      dVar14 = dVar19 / dVar7;
      uVar13 = (uint)dVar14;
                    /* try { // try from 003df7d4 to 003df7df has its CatchHandler @ 003dfc0c */
      auVar16._8_8_ = 0;
      auVar16._0_8_ = dVar14;
      auVar16 = std::__ndk1::to_string
                          ((ulong *)local_138,auVar16,param_3,param_4,param_5,param_6,param_7,
                           param_8,param_9,uVar13,param_11,param_12,param_13,param_14,param_15,
                           param_16,param_17);
                    /* try { // try from 003df7e0 to 003df7ef has its CatchHandler @ 003dfc04 */
      auVar16 = FUN_002ca5f0(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                             &local_150,":",param_12,param_13,param_14,param_15,param_16,param_17);
      uVar11 = (ulong)((byte)local_150 >> 1);
      pvVar6 = (void *)((ulong)&local_150 | 1);
      if (((byte)local_150 & 1) != 0) {
        uVar11 = local_148;
        pvVar6 = local_140;
      }
                    /* try { // try from 003df808 to 003df80f has its CatchHandler @ 003dfbfc */
      pbVar8 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_138,
                      pvVar6,uVar11);
      uStack_118 = *(undefined8 *)(pbVar8 + 8);
      uVar18 = *(ulong *)pbVar8;
      local_110 = *(void **)(pbVar8 + 0x10);
      param_4 = (double)(int)(uVar13 * 0xe10);
      dVar19 = dVar19 - param_4;
      dVar14 = dVar19 / 60.0;
      uVar13 = (uint)dVar14;
      *(undefined8 *)(pbVar8 + 8) = 0;
      *(undefined8 *)(pbVar8 + 0x10) = 0;
      *(undefined8 *)pbVar8 = 0;
                    /* try { // try from 003df848 to 003df853 has its CatchHandler @ 003dfbc4 */
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar14;
      local_120 = uVar18;
      auVar16 = std::__ndk1::to_string
                          (&local_168,auVar2,uVar18,param_4,param_5,param_6,param_7,param_8,param_9,
                           uVar13,extraout_x1,uVar11,param_13,param_14,param_15,param_16,param_17);
      uVar11 = (ulong)((byte)local_168 >> 1);
      pvVar6 = (void *)((ulong)&local_168 | 1);
      if (((byte)local_168 & 1) != 0) {
        uVar11 = local_160;
        pvVar6 = local_158;
      }
                    /* try { // try from 003df86c to 003df873 has its CatchHandler @ 003dfbac */
      pbVar8 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar16,uVar18,param_4,param_5,param_6,param_7,param_8,param_9,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_120,pvVar6,uVar11);
      local_f0 = *(void **)(pbVar8 + 0x10);
      uStack_f8 = *(undefined8 *)(pbVar8 + 8);
      local_100 = *(ulong *)pbVar8;
      auVar16 = *(undefined1 (*) [16])pbVar8;
      *(undefined8 *)(pbVar8 + 8) = 0;
      *(undefined8 *)(pbVar8 + 0x10) = 0;
      *(undefined8 *)pbVar8 = 0;
                    /* try { // try from 003df88c to 003df89b has its CatchHandler @ 003dfb94 */
      auVar16 = FUN_002ca5f0(auVar16,uVar18,param_4,param_5,param_6,param_7,param_8,param_9,
                             &local_180,":",uVar11,param_13,param_14,param_15,param_16,param_17);
      uVar11 = (ulong)((byte)local_180 >> 1);
      pvVar6 = (void *)((ulong)&local_180 | 1);
      if (((byte)local_180 & 1) != 0) {
        uVar11 = local_178;
        pvVar6 = local_170;
      }
                    /* try { // try from 003df8b4 to 003df8bb has its CatchHandler @ 003dfb7c */
      pbVar8 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar16,uVar18,param_4,param_5,param_6,param_7,param_8,param_9,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_100,pvVar6,uVar11);
      uStack_d8 = *(undefined8 *)(pbVar8 + 8);
      local_e0 = *(ulong *)pbVar8;
      auVar16 = *(undefined1 (*) [16])pbVar8;
      local_d0 = *(void **)(pbVar8 + 0x10);
      param_3 = dVar19 - (double)(int)(uVar13 * 0x3c);
      *(undefined8 *)(pbVar8 + 8) = 0;
      *(undefined8 *)(pbVar8 + 0x10) = 0;
      *(undefined8 *)pbVar8 = 0;
                    /* try { // try from 003df8e8 to 003df8f3 has its CatchHandler @ 003dfb64 */
      auVar16 = std::__ndk1::to_string
                          (&local_198,auVar16,param_3,param_4,param_5,param_6,param_7,param_8,
                           param_9,(int)param_3,extraout_x1_00,uVar11,param_13,param_14,param_15,
                           param_16,param_17);
      uVar11 = (ulong)((byte)local_198 >> 1);
      pvVar6 = (void *)((ulong)&local_198 | 1);
      if (((byte)local_198 & 1) != 0) {
        uVar11 = local_190;
        pvVar6 = local_188;
      }
                    /* try { // try from 003df90c to 003df913 has its CatchHandler @ 003dfb4c */
      pbVar8 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_e0,pvVar6,uVar11);
      local_b0 = *(void **)(pbVar8 + 0x10);
      uStack_b8 = *(undefined8 *)(pbVar8 + 8);
      local_c0 = *(ulong *)pbVar8;
      auVar16 = *(undefined1 (*) [16])pbVar8;
      *(undefined8 *)(pbVar8 + 8) = 0;
      *(undefined8 *)(pbVar8 + 0x10) = 0;
      *(undefined8 *)pbVar8 = 0;
                    /* try { // try from 003df92c to 003df93b has its CatchHandler @ 003dfb34 */
      pauVar9 = (undefined1 (*) [16])
                std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&local_c0," ");
      local_90 = *(void **)pauVar9[1];
      uStack_98 = *(ulong *)(*pauVar9 + 8);
      local_a0 = *(char **)*pauVar9;
      auVar16 = *pauVar9;
      *(undefined8 *)(*pauVar9 + 8) = 0;
      *(undefined8 *)pauVar9[1] = 0;
      *(undefined8 *)*pauVar9 = 0;
      param_12 = (ulong)local_a0 >> 1 & 0x7f;
      pvVar6 = (void *)((ulong)&local_a0 | 1);
      if (((ulong)local_a0 & 1) != 0) {
        param_12 = uStack_98;
        pvVar6 = local_90;
      }
                    /* try { // try from 003df96c to 003df973 has its CatchHandler @ 003dfb1c */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar6,param_12
            );
      uVar15 = extraout_d0;
      uVar17 = extraout_var;
      if (((ulong)local_a0 & 1) != 0) {
        operator_delete(local_90);
        uVar15 = extraout_d0_00;
        uVar17 = extraout_var_00;
      }
      if ((local_c0 & 1) != 0) {
        operator_delete(local_b0);
        uVar15 = extraout_d0_01;
        uVar17 = extraout_var_01;
      }
      if (((byte)local_198 & 1) != 0) {
        operator_delete(local_188);
        uVar15 = extraout_d0_02;
        uVar17 = extraout_var_02;
      }
      if ((local_e0 & 1) != 0) {
        operator_delete(local_d0);
        uVar15 = extraout_d0_03;
        uVar17 = extraout_var_03;
      }
      if (((byte)local_180 & 1) != 0) {
        operator_delete(local_170);
        uVar15 = extraout_d0_04;
        uVar17 = extraout_var_04;
      }
      if ((local_100 & 1) != 0) {
        operator_delete(local_f0);
        uVar15 = extraout_d0_05;
        uVar17 = extraout_var_05;
      }
      if (((byte)local_168 & 1) != 0) {
        operator_delete(local_158);
        uVar15 = extraout_d0_06;
        uVar17 = extraout_var_06;
      }
      if ((local_120 & 1) != 0) {
        operator_delete(local_110);
        uVar15 = extraout_d0_07;
        uVar17 = extraout_var_07;
      }
      if (((byte)local_150 & 1) != 0) {
        operator_delete(local_140);
        uVar15 = extraout_d0_08;
        uVar17 = extraout_var_08;
      }
      if (((byte)local_138[0] & 1) != 0) {
        operator_delete(local_128);
        uVar15 = extraout_d0_09;
        uVar17 = extraout_var_09;
      }
      if (pdVar12[3] == 0.0) {
        auVar3._8_8_ = uVar17;
        auVar3._0_8_ = uVar15;
                    /* try { // try from 003dfa80 to 003dfac7 has its CatchHandler @ 003dfc10 */
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         "Event  ");
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (char *)pdVar12[1]);
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         " -> ");
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (char *)pdVar12[2]);
      }
      else {
        auVar4._8_8_ = uVar17;
        auVar4._0_8_ = uVar15;
                    /* try { // try from 003dfa1c to 003dfa47 has its CatchHandler @ 003dfc10 */
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         "Signal ");
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         (char *)pdVar12[3]);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1," ");
        local_a0 = (char *)pdVar12[3];
        uStack_98 = strlen(local_a0);
                    /* try { // try from 003dfa58 to 003dfa63 has its CatchHandler @ 003dfb18 */
        plVar10 = FUN_003e1ab8((long *)(param_10 + 0xb8),&local_a0);
        auVar5._8_8_ = extraout_var_10;
        auVar5._0_8_ = extraout_d0_10;
                    /* try { // try from 003dfa74 to 003dfa7b has its CatchHandler @ 003dfb14 */
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                         *(char **)(&DAT_00514be8 + (long)(int)plVar10[4] * 8));
      }
      param_2._0_8_ =
           std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                     (auVar16,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"\n");
      pdVar12 = pdVar12 + 4;
      param_11 = extraout_x1_01;
    } while (pdVar12 != *(double **)(param_10 + 0x88));
  }
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2._0_8_);
  }
  return;
}


// ==== 003dfc2c  FUN_003dfc2c  size=504

void FUN_003dfc2c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,ulong param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_weak_count *this;
  long *plVar1;
  char *pcVar2;
  long lVar3;
  undefined8 extraout_x1;
  ulong *puVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  
  auVar7 = FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (ulong *)param_1,"@startuml\n",param_12,param_13,param_14,param_15,param_16,
                        param_17);
  for (plVar5 = *(long **)(param_10 + 0x40); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
                    /* try { // try from 003dfc7c to 003dfca3 has its CatchHandler @ 003dfe28 */
    auVar7 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                        "state ");
    puVar4 = (ulong *)(plVar5 + 2);
    auVar7 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                        (char *)*puVar4);
    auVar7 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                       (auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"\n")
    ;
    for (plVar6 = *(long **)(param_10 + 200); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
      if (((plVar6[9] != 0) &&
          (plVar1 = FUN_003e1bc0(plVar6 + 6,puVar4), auVar7 = extraout_q0, plVar1 != (long *)0x0))
         || ((plVar6[0xe] != 0 &&
             (plVar1 = FUN_003e1bc0(plVar6 + 0xb,puVar4), auVar7 = extraout_q0_00,
             plVar1 == (long *)0x0)))) {
                    /* try { // try from 003dfce0 to 003dfd0b has its CatchHandler @ 003dfe2c */
        auVar7 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                        (char *)*puVar4);
        auVar7 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1," : "
                       );
        param_12 = plVar6[3];
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                 (void *)plVar6[2],param_12);
        auVar7 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(extraout_q0_01,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_1,"\n");
      }
    }
  }
  for (plVar5 = *(long **)(param_10 + 0x68); plVar5 != (long *)0x0; plVar5 = (long *)*plVar5) {
    plVar6 = (long *)plVar5[2];
    this = (__shared_weak_count *)plVar5[3];
    if (this != (__shared_weak_count *)0x0) {
      FUN_00506170(1,(long *)(this + 1));
      auVar7 = extraout_q0_02;
    }
    for (plVar1 = (long *)plVar5[6]; plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
                    /* try { // try from 003dfd60 to 003dfdbf has its CatchHandler @ 003dfe34 */
      pcVar2 = (char *)(**(code **)(*plVar6 + 0x28))(plVar6);
      auVar7 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(extraout_q0_03,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1
                      ,pcVar2);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1," --> ");
      pcVar2 = (char *)(**(code **)(*(long *)plVar1[3] + 0x28))();
      auVar7 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(extraout_q0_04,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1
                      ,pcVar2);
      auVar7 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1," : ");
      auVar7 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                      (char *)plVar1[2]);
      auVar7 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"\n");
    }
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(this + 1)), auVar7 = extraout_q0_05, lVar3 == 0)) {
      (*this->vftablePtr->__cxa_pure_virtual)
                (this,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
      auVar7 = std::__ndk1::__shared_weak_count::__release_weak(this);
    }
  }
                    /* try { // try from 003dfdfc to 003dfe0b has its CatchHandler @ 003dfe24 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,"@enduml");
  return;
}


// ==== 003dfe7c  FUN_003dfe7c  size=12

void FUN_003dfe7c(long param_1)

{
  *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_1 + 0x80);
  return;
}


// ==== 003dfe88  src_StateMachine__003dfe88  size=336

void src_StateMachine__003dfe88
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char *pcVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong __n;
  void *pvVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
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
  auVar7 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (long *)&local_70,param_10,param_11,param_12,param_13,param_14,param_15,
                        param_16);
  __n = auVar7._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar7._8_4_ << 1));
    if (__n == 0) goto LAB_003dff28;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar6,
                          __n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_60 = uVar6 | 1;
    local_58 = __n;
    local_50 = pvVar5;
  }
  memcpy(pvVar5,auVar7._0_8_,__n);
LAB_003dff28:
  pvVar3 = local_50;
  uVar6 = local_60;
  *(undefined1 *)((long)pvVar5 + __n) = 0;
                    /* try { // try from 003dff3c to 003dff8b has its CatchHandler @ 003dffd8 */
  uVar4 = (**(code **)(*param_9 + 0x28))(param_9);
  pvVar5 = (void *)((ulong)&local_60 | 1);
  if ((uVar6 & 1) != 0) {
    pvVar5 = pvVar3;
  }
  pcVar1 = "not paused";
  if ((char)param_9[0x13] != '\0') {
    pcVar1 = "paused";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/StateMachine.cpp",
               "%s %sStateMachine that was %s is now paused.",pvVar5,uVar4,pcVar1,param_15,param_16)
  ;
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  *(undefined1 *)(param_9 + 0x13) = 1;
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


