// passthrough-input-audio part 1 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   002e794c  GuardianAudio::TrackRequestedMode  [checklist]
//   002e7a08  GuardianAudio::SetBackgroundAmbience  [checklist]
//   002e7acc  GuardianAudio::RequestPersistentLoop  [checklist]
//   002e7c74  GuardianAudio::RequestOnDemandLoop  [checklist]
//   002e7dc4  GuardianAudio::RequestOnDemandOneShot  [checklist]
//   002e7c1c  GuardianAudioRequests__FUN_002e7c1c  [neighbor]
//   002edf74  GuardianCollision::Tick  [checklist]
//   002edfa8  GuardianCollision::PollControllers  [checklist]
//   002ee0f8  GuardianCollision::PollHmd  [checklist]
//   002ee4b8  GuardianCollision::RecordControllerCollision  [checklist]
//   002ee510  GuardianCollision::RecordHmdCollision  [checklist]
//   00310054  GuardianInput::Init  [checklist]
//   00310bdc  GuardianInput__FUN_00310bdc  [neighbor]
//   00310e88  GuardianInput::Shutdown  [checklist]
//   00311010  GuardianInput::Resume  [checklist]
//   003114bc  GuardianInput::Suspend  [checklist]
//   00311690  GuardianInput::LogButtonEdges  [checklist]
//   00312078  GuardianInput::Update  [checklist]
//   00312a98  GuardianInput::UpdateHandTracking  [checklist]
//   00312cf4  GuardianInput::GetControllerTypeFromModelId  [checklist]
//   00312e1c  GuardianInput::ReadBoolAction  [checklist]
//   00312e9c  GuardianInput::ReadVec2Action  [checklist]
//   00312f1c  GuardianInput__FUN_00312f1c  [neighbor]
//   0031301c  GuardianInput__FUN_0031301c  [neighbor]
//   00313080  GuardianInput__FUN_00313080  [neighbor]
//   003130dc  GuardianInput__FUN_003130dc  [neighbor]
//   003131b0  GuardianInput__FUN_003131b0  [neighbor]
//   00313474  GuardianInput::LocateHeadPose  [checklist]
//   00314760  GuardianInput::GetHeadPose  [checklist]
//   00314768  GuardianInput::GetGuardianHeadPosition  [checklist]
//   00314890  GuardianInput::GetGuardianHeadPositionFlat  [checklist]
//   003149b8  GuardianInput::StartReplay  [checklist]
//   0031540c  GuardianInput::TickRecordReplay  [checklist]
//   00315898  GuardianInput::StartPlayback  [checklist]
//   0037410c  GuardianInput::QueryPoseSource  [checklist]
//   003156c8  GuardianInputReplay__FUN_003156c8  [neighbor]
//   00315780  GuardianInputReplay__FUN_00315780  [neighbor]
//   003157bc  GuardianInputReplay__FUN_003157bc  [neighbor]
//   00315850  GuardianInputReplay__FUN_00315850  [neighbor]
//   0034694c  GuardianPassthrough::PushIntrusionDetectionConfig  [checklist]
//   00346b3c  GuardianPassthrough::UpdateDirectionalShader  [checklist]
//   0034737c  GuardianPassthrough::UpdateRealityTunerShader  [checklist]
//   00348bc0  GuardianPassthrough::SelectMode  [checklist]
//   0033efac  GuardianPassthroughOnDemand::Init  [checklist]
//   0033f150  GuardianPassthroughOnDemand::ReinitDoubleTapAfterResume  [checklist]
//   0033f24c  GuardianPassthroughOnDemand::RemoveDoubleTapListener  [checklist]
//   0033f28c  GuardianPassthroughOnDemand::RemoveDoubleTapListenerAlt  [checklist]
//   0033f3d0  GuardianPassthroughOnDemand::HandleDoubleTap  [checklist]
//   0033f580  GuardianPassthroughOnDemand::IsTriggerActive  [checklist]
//   002e980c  GuardianProximity::UpdateFrame  [checklist]
//   002ea11c  GuardianProximity::ThrottleUpdate  [checklist]
//   0031491c  OVR::Guardian::GuardianInput::~GuardianInput  [symbol]
//   0033c940  OVR::Guardian::GuardianPassthroughMgr::GuardianPassthroughMgr  [symbol]
//   0033e97c  OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr  [symbol]
//   0033e998  OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr  [symbol]
//   0033e9cc  OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr  [symbol]
//   0033e9ec  OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr  [symbol]
//   0033ef68  OVR::Guardian::GuardianPassthroughOnDemand::GuardianPassthroughOnDemand  [symbol]

// ==== 002e794c  OVR::Guardian::GuardianAudioRequests::vfunction4  size=188

void __thiscall
OVR::Guardian::GuardianAudioRequests::vfunction4
          (GuardianAudioRequests *this,int param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char *pcVar1;
  
  if (*(int *)&this[1].vftablePtr != param_1) {
    switch(param_1) {
    case 0:
      pcVar1 = "SetGuardianAudio: Requesting stop of persistent audio";
      break;
    case 1:
      pcVar1 = "SetGuardianAudio: Requesting playback of persistent audio";
      break;
    case 2:
      pcVar1 = "SetGuardianAudio: Requesting stop of on-demand looping audio";
      break;
    case 3:
      pcVar1 = "SetGuardianAudio: Requesting playback of on-demand looping audio";
      break;
    case 4:
      pcVar1 = "SetGuardianAudio: Requesting playback of on-demand one shot audio";
      break;
    default:
      goto switchD_002e798c_default;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",pcVar1
                 ,param_3,param_4,param_5,param_6,param_7);
  }
switchD_002e798c_default:
  *(int *)&this[1].vftablePtr = param_1;
  return;
}


// ==== 002e7a08  OVR::Guardian::GuardianAudioRequests::vfunction5  size=168

void __thiscall
OVR::Guardian::GuardianAudioRequests::vfunction5
          (GuardianAudioRequests *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined4 in_s0;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  uVar3 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((param_1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    if (*(char *)&this[3].vftablePtr != '\0') {
      (*this->vftablePtr->vfunction4)(this,0,uVar3,param_2,param_3,param_4,param_5,param_6);
      *(undefined1 *)&this[3].vftablePtr = 0;
    }
  }
  else if (*(char *)&this[3].vftablePtr == '\0') {
    auVar2._4_4_ = in_register_00005004;
    auVar2._0_4_ = in_s0;
    auVar2._8_8_ = in_register_00005008;
    FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,
                 "apk://com.oculus.guardianresources/assets/audio/gnux_background_loop_ambix.ogg",
                 uVar3,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 002e7a44 to 002e7a53 has its CatchHandler @ 002e7ab0 */
    src_GuardianAudioRequests__002e7acc
              (0x3f800000,(long *)this,local_40,uVar3,param_2,param_3,param_4,param_5,param_6);
    if ((local_40[0] & 1) != 0) {
      operator_delete(local_30);
    }
    *(undefined1 *)&this[3].vftablePtr = 1;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7acc  src_GuardianAudioRequests__002e7acc  size=276

void src_GuardianAudioRequests__002e7acc
               (undefined4 param_1,long *param_2,byte *param_3,undefined8 param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  char *pcVar4;
  byte *pbVar5;
  long *local_160;
  __shared_weak_count *local_158;
  int local_150 [66];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
  }
  pcVar4 = "SetPersistentGuardianAudio: Setting next persistent audio request to %s at %.2f volume."
  ;
  uVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",
                       "SetPersistentGuardianAudio: Setting next persistent audio request to %s at %.2f volume."
                       ,pbVar5,param_6,param_7,param_8,param_9);
  FUN_002e7c1c(local_150,param_1,uVar2,param_3);
  local_150[0] = *(int *)((long)param_2 + 0xc) + 1;
  *(int *)((long)param_2 + 0xc) = local_150[0];
  (**(code **)(*(long *)param_2[4] + 0x18))(&local_160);
                    /* try { // try from 002e7b68 to 002e7b6f has its CatchHandler @ 002e7be0 */
  (**(code **)(*local_160 + 0x168))(local_160,local_150);
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar3 == 0)) {
    (*local_158->vftablePtr->__cxa_pure_virtual)
              (local_158,extraout_x1,pcVar4,pbVar5,param_6,param_7,param_8,param_9);
    std::__ndk1::__shared_weak_count::__release_weak(local_158);
  }
  (**(code **)(*param_2 + 0x18))(param_2,1);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7c74  OVR::Guardian::GuardianAudioRequests::vfunction6  size=276

void __thiscall
OVR::Guardian::GuardianAudioRequests::vfunction6
          (GuardianAudioRequests *this,uint param_1,long *param_2,byte *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 extraout_x1;
  char *pcVar5;
  byte *pbVar6;
  undefined4 in_s0;
  long *local_160;
  __shared_weak_count *local_158;
  int local_150 [66];
  long local_48;
  
  pbVar4 = (byte *)(ulong)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pbVar6 = *(byte **)(pbVar4 + 0x10);
  if ((*pbVar4 & 1) == 0) {
    pbVar6 = pbVar4 + 1;
  }
  pcVar5 = 
  "SetOnDemandLoopingGuardianAudio: Setting next on-demand looping audio request to %s at %.2f volume."
  ;
  uVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",
                       "SetOnDemandLoopingGuardianAudio: Setting next on-demand looping audio request to %s at %.2f volume."
                       ,pbVar6,param_4,param_5,param_6,param_7);
  FUN_002e7c1c(local_150,in_s0,uVar2,pbVar4);
  local_150[0] = *(int *)&this[2].vftablePtr + 1;
  *(int *)&this[2].vftablePtr = local_150[0];
  (**(code **)((this[4].vftablePtr)->vfunction1 + 0x18))(&local_160);
                    /* try { // try from 002e7d10 to 002e7d17 has its CatchHandler @ 002e7d88 */
  (**(code **)(*local_160 + 0x170))(local_160,local_150);
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar3 == 0)) {
    (*local_158->vftablePtr->__cxa_pure_virtual)
              (local_158,extraout_x1,pcVar5,pbVar6,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(local_158);
  }
  (*this->vftablePtr->vfunction4)(this,3,pcVar5,pbVar6,param_4,param_5,param_6,param_7);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7dc4  OVR::Guardian::GuardianAudioRequests::vfunction7  size=276

void __thiscall
OVR::Guardian::GuardianAudioRequests::vfunction7
          (GuardianAudioRequests *this,uint param_1,long *param_2,byte *param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 extraout_x1;
  char *pcVar5;
  byte *pbVar6;
  undefined4 in_s0;
  long *local_160;
  __shared_weak_count *local_158;
  int local_150 [66];
  long local_48;
  
  pbVar4 = (byte *)(ulong)param_1;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pbVar6 = *(byte **)(pbVar4 + 0x10);
  if ((*pbVar4 & 1) == 0) {
    pbVar6 = pbVar4 + 1;
  }
  pcVar5 = 
  "SetOnDemandOneShotGuardianAudio: Setting next on-demand one-shot audio request to %s at %.2f volume."
  ;
  uVar2 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianAudioRequests.cpp",
                       "SetOnDemandOneShotGuardianAudio: Setting next on-demand one-shot audio request to %s at %.2f volume."
                       ,pbVar6,param_4,param_5,param_6,param_7);
  FUN_002e7c1c(local_150,in_s0,uVar2,pbVar4);
  local_150[0] = *(int *)((long)&this[2].vftablePtr + 4) + 1;
  *(int *)((long)&this[2].vftablePtr + 4) = local_150[0];
  (**(code **)((this[4].vftablePtr)->vfunction1 + 0x18))(&local_160);
                    /* try { // try from 002e7e60 to 002e7e67 has its CatchHandler @ 002e7ed8 */
  (**(code **)(*local_160 + 0x178))(local_160,local_150);
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar3 == 0)) {
    (*local_158->vftablePtr->__cxa_pure_virtual)
              (local_158,extraout_x1,pcVar5,pbVar6,param_4,param_5,param_6,param_7);
    std::__ndk1::__shared_weak_count::__release_weak(local_158);
  }
  (*this->vftablePtr->vfunction4)(this,4,pcVar5,pbVar6,param_4,param_5,param_6,param_7);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e7c1c  FUN_002e7c1c  size=88

void FUN_002e7c1c(undefined4 *param_1,undefined4 param_2,undefined8 param_3,byte *param_4)

{
  byte *__src;
  
  *param_1 = 0;
  param_1[0x41] = 0x3f800000;
  __src = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    __src = param_4 + 1;
  }
  strncpy((char *)(param_1 + 1),(char *)__src,0x100);
  *(undefined1 *)((long)param_1 + 0x103) = 0;
  param_1[0x41] = param_2;
  return;
}


// ==== 002edf74  FUN_002edf74  size=52

void FUN_002edf74(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 extraout_x1;
  
  FUN_002edfa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_002ee0f8((long)param_1,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_002ee180((long)param_1);
  FUN_002ee37c((long)param_1);
  return;
}


// ==== 002edfa8  FUN_002edfa8  size=296

void FUN_002edfa8(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  double dVar2;
  undefined8 uVar3;
  double *pdVar4;
  long lVar5;
  int *piVar6;
  long local_98;
  long local_90;
  undefined8 local_88;
  code *local_80;
  long local_78;
  double dStack_70;
  double local_68;
  char local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  if ((param_1[2] != 0) && ((long *)*param_1 != (long *)0x0)) {
    (**(code **)(*(long *)*param_1 + 8))(&local_98);
    dVar2 = DAT_0020f778;
    if (local_90 != 0) {
      lVar5 = local_90 * 0xb8;
      piVar6 = (int *)(local_98 + 0x10);
      do {
        pdVar4 = (double *)(param_1 + 6);
                    /* try { // try from 002ee054 to 002ee07b has its CatchHandler @ 002ee0d4 */
        if (((*piVar6 == 1) || (pdVar4 = (double *)(param_1 + 10), *piVar6 == 2)) &&
           (uVar3 = (**(code **)(*(long *)param_1[2] + 8))
                              (&local_78,(long *)param_1[2],*(undefined8 *)(piVar6 + -4)),
           local_60 != '\0')) {
          src_GuardianCollisionTracker__002ee4b8
                    (dStack_70,local_68,(double)local_78 / dVar2,uVar3,pdVar4,param_3,param_4,
                     param_5,param_6,param_7,param_8);
        }
        lVar5 = lVar5 + -0xb8;
        piVar6 = piVar6 + 0x2e;
      } while (lVar5 != 0);
    }
    if (local_80 != (code *)0x0) {
                    /* try { // try from 002ee098 to 002ee09b has its CatchHandler @ 002ee0d0 */
      (*local_80)(local_98,local_90,local_88);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002ee0f8  FUN_002ee0f8  size=136

void FUN_002ee0f8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined8 extraout_x1;
  long local_48;
  double dStack_40;
  undefined8 local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_1 + 0x88) = 0;
  if ((*(long **)(param_1 + 0x20) != (long *)0x0) &&
     ((**(code **)(**(long **)(param_1 + 0x20) + 0x10))(&local_48), local_30 != '\0')) {
    src_GuardianCollisionTracker__002ee510
              (dStack_40,local_38,(double)local_48 / DAT_0020f778,param_1,extraout_x1,param_3,
               param_4,param_5,param_6,param_7,param_8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ee4b8  src_GuardianCollisionTracker__002ee4b8  size=88

void src_GuardianCollisionTracker__002ee4b8
               (double param_1,double param_2,double param_3,undefined8 param_4,double *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
               undefined8 param_10,undefined8 param_11)

{
  if (*param_5 != param_1) {
    param_5[1] = param_2;
    param_5[2] = param_3;
    *param_5 = param_1;
    *(undefined1 *)(param_5 + 3) = 1;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianCollisionTracker.cpp",
                 "Guardian Controller Collision: Magnitude: %.3f, Duration: %.3f sec, TimeStamp: %f sec"
                 ,param_7,param_8,param_9,param_10,param_11);
    return;
  }
  *(undefined1 *)(param_5 + 3) = 0;
  return;
}


// ==== 002ee510  src_GuardianCollisionTracker__002ee510  size=88

void src_GuardianCollisionTracker__002ee510
               (double param_1,undefined8 param_2,undefined8 param_3,long param_4,undefined8 param_5
               ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
               undefined8 param_10,undefined8 param_11)

{
  if (*(double *)(param_4 + 0x70) != param_1) {
    *(undefined8 *)(param_4 + 0x78) = param_2;
    *(undefined8 *)(param_4 + 0x80) = param_3;
    *(double *)(param_4 + 0x70) = param_1;
    *(undefined1 *)(param_4 + 0x88) = 1;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianCollisionTracker.cpp",
                 "Guardian HMD Collision: Magnitude: %.3f, Duration: %.3f sec, TimeStamp: %f sec",
                 param_7,param_8,param_9,param_10,param_11);
    return;
  }
  *(undefined1 *)(param_4 + 0x88) = 0;
  return;
}


// ==== 00310054  OVR::Guardian::GuardianInput::vfunction1  size=2772

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianInput::vfunction1
          (GuardianInput *this,undefined1 param_1 [16],ulong param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long param_10,undefined **param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 *puVar1;
  long lVar2;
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
  uint uVar16;
  int iVar17;
  undefined8 extraout_x0;
  long *plVar18;
  long lVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar20;
  undefined8 extraout_x1_03;
  undefined **ppuVar21;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **pp_Var22;
  vfunction2 **ppvVar23;
  char *pcVar24;
  operator_delete *poVar25;
  __shared_weak_count *this_00;
  GuardianInput_vftable *pGVar26;
  undefined8 uVar27;
  void *__dest;
  ulong uVar28;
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
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined1 auVar29 [16];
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
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar30 [16];
  GuardianInput_vftable *local_198;
  GuardianInput_vftable *local_190;
  GuardianInput_vftable *local_188;
  undefined1 local_180 [8];
  vfunction2 *local_178;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  *local_170;
  code *pcStack_168;
  undefined8 local_160;
  GuardianInput *pGStack_158;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **local_150;
  GuardianInput_vftable *local_140;
  vfunction2 *pvStack_138;
  undefined4 local_130;
  char cStack_12c;
  char cStack_12b;
  char cStack_12a;
  char cStack_129;
  uint uStack_128;
  char cStack_124;
  undefined2 uStack_123;
  char cStack_121;
  GuardianInput_vftable *local_120;
  undefined8 local_f0;
  undefined1 *puStack_e8;
  char local_e0;
  undefined4 uStack_df;
  undefined2 uStack_db;
  char cStack_d9;
  uint uStack_d8;
  char cStack_d4;
  undefined2 uStack_d3;
  undefined4 local_70;
  long local_58;
  ulong __n;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  auVar30._8_8_ = in_register_00005008;
  auVar30._0_8_ = in_d0;
  ppuVar21 = (undefined **)param_1._8_8_;
  auVar30 = std::__ndk1::recursive_mutex::lock
                      (auVar30,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (recursive_mutex *)&DAT_0052b528,param_1._0_8_,param_1._8_8_,param_2,param_3,
                       param_4,param_5,param_6);
                    /* try { // try from 00310094 to 00310097 has its CatchHandler @ 00310b80 */
  plVar18 = FUN_002ebfe4(auVar30,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,extraout_x0,extraout_x1,
                         ppuVar21,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0031009c to 003100ab has its CatchHandler @ 00310b7c */
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  auVar30 = FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_140,
                         "GuardianInput",ppuVar21,param_2,param_3,param_4,param_5,param_6);
  local_160 = 0;
  local_170 = &std::__ndk1::__function::
               __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>
               ::vftable;
  pcStack_168 = FUN_00310bdc;
                    /* try { // try from 003100cc to 003100db has its CatchHandler @ 00310b3c */
  pp_Var22 = &local_170;
  pGStack_158 = this;
  local_150 = &local_170;
  auVar29 = FUN_002fdfcc(auVar30,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar18,
                         (byte *)&local_140,(long *)pp_Var22,param_2,param_3,param_4,param_5,param_6
                        );
  if (&local_170 == local_150) {
    poVar25 = (operator_delete *)(*local_150)[1].~WarningDuringSetup;
LAB_00310100:
    auVar29 = (*poVar25)(local_150);
    uVar20 = extraout_x1_01;
  }
  else {
    uVar20 = extraout_x1_00;
    if (local_150 !=
        (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianInput::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianInput*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
         **)0x0) {
      poVar25 = (*local_150)[1].operator_delete;
      goto LAB_00310100;
    }
  }
  if (((ulong)local_140 & 1) != 0) {
    operator_delete((void *)CONCAT17(cStack_129,
                                     CONCAT16(cStack_12a,
                                              CONCAT15(cStack_12b,CONCAT14(cStack_12c,local_130)))))
    ;
    auVar29._8_8_ = extraout_var_00;
    auVar29._0_8_ = extraout_d0_00;
    uVar20 = extraout_x1_02;
  }
  if (param_1._0_8_ == 0) {
    local_198 = (GuardianInput_vftable *)0x22de0a;
    local_190 = (GuardianInput_vftable *)0x72;
                    /* try { // try from 003105f4 to 003105fb has its CatchHandler @ 00310b38 */
    auVar30 = FUN_002e2f90(auVar29,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,
                           uVar20,pp_Var22,param_2,param_3,param_4,param_5,param_6);
    __n = auVar30._8_8_;
    if (0xffffffffffffffef < __n) {
                    /* try { // try from 00310b1c to 00310b23 has its CatchHandler @ 00310b38 */
      auVar4._8_8_ = extraout_var_02;
      auVar4._0_8_ = extraout_d0_02;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_140,__n,pp_Var22,param_2,
                 param_3,param_4,param_5,param_6);
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_140 | 1);
      local_140 = (GuardianInput_vftable *)CONCAT71(local_140._1_7_,(char)(auVar30._8_4_ << 1));
      if (__n != 0) goto LAB_00310a48;
    }
    else {
      uVar28 = __n + 0x10 & 0xfffffffffffffff0;
      auVar5._8_8_ = extraout_var_02;
      auVar5._0_8_ = extraout_d0_02;
                    /* try { // try from 00310a30 to 00310a37 has its CatchHandler @ 00310b38 */
      __dest = operator_new(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar28,__n,pp_Var22,
                            param_2,param_3,param_4,param_5,param_6);
      local_140 = (GuardianInput_vftable *)(uVar28 | 1);
      local_130 = SUB84(__dest,0);
      cStack_12c = (char)((ulong)__dest >> 0x20);
      cStack_12b = (char)((ulong)__dest >> 0x28);
      cStack_12a = (char)((ulong)__dest >> 0x30);
      cStack_129 = (char)((ulong)__dest >> 0x38);
      pvStack_138 = (vfunction2 *)__n;
LAB_00310a48:
      memcpy(__dest,auVar30._0_8_,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    param_2 = (ulong)&local_140 | 1;
    if (((ulong)local_140 & 1) != 0) {
      param_2 = CONCAT17(cStack_129,
                         CONCAT16(cStack_12a,CONCAT15(cStack_12b,CONCAT14(cStack_12c,local_130))));
    }
                    /* try { // try from 00310a74 to 00310a8b has its CatchHandler @ 00310b28 */
    pcVar24 = "%s needs a valid OpenXr Instance!";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr Instance!",param_2,param_3,param_4,param_5,param_6);
    if (((ulong)local_140 & 1) == 0) goto LAB_00310a9c;
    pGVar26 = (GuardianInput_vftable *)
              CONCAT17(cStack_129,
                       CONCAT16(cStack_12a,CONCAT15(cStack_12b,CONCAT14(cStack_12c,local_130))));
  }
  else {
    *(undefined8 *)((long)&this[2].data.offset_0x38 + 4) = 0x2a00000000;
    *(undefined4 *)&this[2].data.field_0x8 = 0x2a;
    *(undefined4 *)&this[0x3a].data.field_0x30 = 0x2a;
    *(undefined4 *)&this[3].data.field_0x2c = 0;
    *(undefined8 *)&this[2].data.field_0x24 = 0;
    *(undefined8 *)&this[2].data.field_0x1c = 0;
    *(undefined8 *)&this[2].data.field_0x34 = 0;
    *(undefined8 *)&this[2].data.field_0x2c = 0;
    *(undefined8 *)&this[2].data.field_0x14 = 0;
    *(undefined8 *)&this[2].data.field_0xc = 0;
    *(undefined8 *)&this[3].data.field_0x14 = 0;
    *(undefined8 *)&this[3].data.field_0xc = 0;
    *(undefined8 *)&this[3].data.field_0x24 = 0;
    *(undefined8 *)&this[3].data.field_0x1c = 0;
    *(undefined8 *)&this[3].data.field_0x4 = 0;
    *(undefined8 *)((long)&this[3].vftablePtr + 4) = 0;
    *(undefined8 *)&this[0x3b].data.field_0x4 = 0;
    *(undefined8 *)((long)&this[0x3b].vftablePtr + 4) = 0;
    *(undefined8 *)&this[0x3b].data.field_0x14 = 0;
    *(undefined8 *)&this[0x3b].data.field_0xc = 0;
    *(undefined8 *)((long)&this[0x3a].data.offset_0x38 + 4) = 0;
    *(undefined8 *)&this[0x3a].data.field_0x34 = 0;
    uVar27 = _UNK_0020f568;
    uVar20 = _DAT_0020f560;
    *(undefined4 *)&this[0x3b].data.field_0x1c = 0;
    *(undefined8 *)&this[2].data.field_0x30 = 0;
    *(undefined4 *)&this[2].data.offset_0x38 = 0;
    *(undefined8 *)&this[3].data.field_0x20 = 0;
    *(undefined4 *)&this[3].data.field_0x28 = 0;
    *(undefined8 *)&this[0x3b].data.field_0x10 = 0;
    *(undefined8 *)&this[2].data.field_0x28 = uVar27;
    *(undefined8 *)&this[2].data.field_0x20 = uVar20;
    *(undefined8 *)&this[3].data.field_0x18 = uVar27;
    *(undefined8 *)&this[3].data.field_0x10 = uVar20;
    *(undefined8 *)&this[0x3b].data.field_0x8 = uVar27;
    *(undefined8 *)&this[0x3b].data = uVar20;
    *(undefined4 *)&this[0x3b].data.field_0x18 = 0;
                    /* try { // try from 00310190 to 003101f3 has its CatchHandler @ 00310bc4 */
    uVar16 = xrStringToPath(param_1._0_8_,"/interaction_profiles/oculus/touch_controller",local_180)
    ;
    OXR_CheckErrors(uVar16,
                    "xrStringToPath( instance, \"/interaction_profiles/oculus/touch_controller\", &interactionProfile)"
                   );
    puVar1 = &this[1].data.field_0x28;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/left",puVar1);
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, \"/user/hand/left\", &handSubactionPaths_[0])")
    ;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/right",&this[1].data.field_0x30);
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, \"/user/hand/right\", &handSubactionPaths_[1])"
                   );
    memset(&local_140,0,0xd8);
    local_e0 = 0;
    local_140._0_4_ = 0x1c;
    local_70 = 1;
    local_120 = (GuardianInput_vftable *)CONCAT44(local_120._4_4_,0x746573);
    uStack_128 = (uint)s_grd_main_action_set_00215afd._8_8_;
    cStack_124 = SUB81(s_grd_main_action_set_00215afd._8_8_,4);
    uStack_123 = SUB82(s_grd_main_action_set_00215afd._8_8_,5);
    cStack_121 = SUB81(s_grd_main_action_set_00215afd._8_8_,7);
    local_130 = (undefined4)s_grd_main_action_set_00215afd._0_8_;
    cStack_12c = SUB81(s_grd_main_action_set_00215afd._0_8_,4);
    cStack_12b = SUB81(s_grd_main_action_set_00215afd._0_8_,5);
    cStack_12a = SUB81(s_grd_main_action_set_00215afd._0_8_,6);
    cStack_129 = SUB81(s_grd_main_action_set_00215afd._0_8_,7);
    puStack_e8 = (undefined1 *)s_main_ActionSet_G_00226cc9._8_8_;
    local_f0._0_1_ = s_main_ActionSet_G_00226cc9[0];
    local_f0._1_1_ = s_main_ActionSet_G_00226cc9[1];
    local_f0._2_1_ = s_main_ActionSet_G_00226cc9[2];
    local_f0._3_1_ = s_main_ActionSet_G_00226cc9[3];
    local_f0._4_1_ = s_main_ActionSet_G_00226cc9[4];
    local_f0._5_1_ = s_main_ActionSet_G_00226cc9[5];
    local_f0._6_1_ = s_main_ActionSet_G_00226cc9[6];
    local_f0._7_1_ = s_main_ActionSet_G_00226cc9[7];
    local_198 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 0031024c to 00310267 has its CatchHandler @ 00310bc4 */
    uVar20 = s_main_ActionSet_G_00226cc9._0_8_;
    uVar16 = xrCreateActionSet(param_1._0_8_,&local_140,&local_198);
    OXR_CheckErrors(uVar16,"xrCreateActionSet(instance, &asci, &as)");
    pGVar26 = local_198;
    *(GuardianInput_vftable **)&this[1].data.field_0x18 = local_198;
    memset(&local_140,0,0xe0);
    local_140._0_4_ = 0x1d;
    local_f0 = DAT_0020f748;
    local_130 = (undefined4)s_grd_aim_pose_00220aee._0_5_;
    cStack_12c = SUB51(s_grd_aim_pose_00220aee._0_5_,4);
    cStack_12b = (char)s_grd_aim_pose_00220aee._5_3_;
    cStack_12a = SUB31(s_grd_aim_pose_00220aee._5_3_,1);
    cStack_129 = SUB31(s_grd_aim_pose_00220aee._5_3_,2);
    uStack_128 = (uint)s_grd_aim_pose_00220aee._8_5_;
    cStack_124 = SUB51(s_grd_aim_pose_00220aee._8_5_,4);
    local_e0 = (char)s_grd_aim_pose_00220aee._0_5_;
    uStack_df = SUB54(s_grd_aim_pose_00220aee._0_5_,1);
    uStack_db = (undefined2)s_grd_aim_pose_00220aee._5_3_;
    local_198 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 003102b8 to 003102d3 has its CatchHandler @ 00310bc4 */
    puStack_e8 = puVar1;
    cStack_d9 = cStack_129;
    uStack_d8 = uStack_128;
    cStack_d4 = cStack_124;
    uVar16 = xrCreateAction(pGVar26,&local_140,&local_198);
    OXR_CheckErrors(uVar16,"xrCreateAction(as, &aci, &action)");
    uVar27 = *(undefined8 *)&this[1].data.field_0x18;
    this[1].data.offset_0x38 = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    cStack_12c = 0x61;
    cStack_12b = 0;
    local_e0 = (char)s_A_button_0021b526._0_8_;
    uStack_df = SUB84(s_A_button_0021b526._0_8_,1);
    uStack_db = SUB82(s_A_button_0021b526._0_8_,5);
    cStack_d9 = SUB81(s_A_button_0021b526._0_8_,7);
    local_198 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 0031032c to 00310347 has its CatchHandler @ 00310bc4 */
    uVar16 = xrCreateAction(uVar27,&local_140,&local_198);
    OXR_CheckErrors(uVar16,"xrCreateAction(as, &aci, &action)");
    uVar27 = *(undefined8 *)&this[1].data.field_0x18;
    this[3].data.offset_0x38 = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    cStack_12c = 0x62;
    cStack_12b = 0;
    local_e0 = (char)s_B_button_0021b51d._0_8_;
    uStack_df = SUB84(s_B_button_0021b51d._0_8_,1);
    uStack_db = SUB82(s_B_button_0021b51d._0_8_,5);
    cStack_d9 = SUB81(s_B_button_0021b51d._0_8_,7);
    local_198 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 003103a0 to 003103bb has its CatchHandler @ 00310bc4 */
    uVar16 = xrCreateAction(uVar27,&local_140,&local_198);
    OXR_CheckErrors(uVar16,"xrCreateAction(as, &aci, &action)");
    uVar27 = *(undefined8 *)&this[1].data.field_0x18;
    this[4].vftablePtr = local_198;
    memset(&local_140,0,0xe0);
    local_f0._0_4_ = 1;
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    cStack_12c = 0x78;
    cStack_12b = 0;
    local_e0 = (char)s_X_button_0021b514._0_8_;
    uStack_df = SUB84(s_X_button_0021b514._0_8_,1);
    uStack_db = SUB82(s_X_button_0021b514._0_8_,5);
    cStack_d9 = SUB81(s_X_button_0021b514._0_8_,7);
    local_198 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 00310414 to 0031042f has its CatchHandler @ 00310bc4 */
    uVar16 = xrCreateAction(uVar27,&local_140,&local_198);
    OXR_CheckErrors(uVar16,"xrCreateAction(as, &aci, &action)");
    uVar27 = *(undefined8 *)&this[1].data.field_0x18;
    *(GuardianInput_vftable **)&this[4].data = local_198;
    memset(&local_140,0,0xe0);
    local_f0 = CONCAT44(local_f0._4_4_,1);
    uStack_d8 = uStack_d8 & 0xffffff00;
    local_140._0_4_ = 0x1d;
    local_130 = 0x5f647267;
    cStack_12c = 0x79;
    cStack_12b = 0;
    local_e0 = (char)s_Y_button_0021b50b._0_8_;
    uStack_df = SUB84(s_Y_button_0021b50b._0_8_,1);
    uStack_db = SUB82(s_Y_button_0021b50b._0_8_,5);
    cStack_d9 = SUB81(s_Y_button_0021b50b._0_8_,7);
    local_198 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 00310488 to 003104a3 has its CatchHandler @ 00310bc4 */
    uVar16 = xrCreateAction(uVar27,&local_140,&local_198);
    OXR_CheckErrors(uVar16,"xrCreateAction(as, &aci, &action)");
    uVar27 = *(undefined8 *)&this[1].data.field_0x18;
    *(GuardianInput_vftable **)&this[4].data.field_0x8 = local_198;
    memset(&local_140,0,0xe0);
    local_140._0_4_ = 0x1d;
    local_f0 = DAT_0020f838;
    local_130 = (undefined4)s_grd_thumbstick_0021d5f5._0_7_;
    cStack_12c = SUB71(s_grd_thumbstick_0021d5f5._0_7_,4);
    cStack_12b = SUB71(s_grd_thumbstick_0021d5f5._0_7_,5);
    cStack_12a = SUB71(s_grd_thumbstick_0021d5f5._0_7_,6);
    cStack_129 = s_grd_thumbstick_0021d5f5[7];
    uStack_128 = (uint)s_grd_thumbstick_0021d5f5._8_7_;
    cStack_124 = SUB71(s_grd_thumbstick_0021d5f5._8_7_,4);
    uStack_123 = SUB72(s_grd_thumbstick_0021d5f5._8_7_,5);
    local_e0 = (char)s_grd_thumbstick_0021d5f5._0_7_;
    uStack_df = SUB74(s_grd_thumbstick_0021d5f5._0_7_,1);
    uStack_db = SUB72(s_grd_thumbstick_0021d5f5._0_7_,5);
    cStack_d9 = s_grd_thumbstick_0021d5f5[7];
    local_198 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 003104f8 to 00310513 has its CatchHandler @ 00310bc4 */
    puStack_e8 = puVar1;
    uStack_d8 = uStack_128;
    cStack_d4 = cStack_124;
    uStack_d3 = uStack_123;
    uVar16 = xrCreateAction(uVar27,&local_140,&local_198);
    OXR_CheckErrors(uVar16,"xrCreateAction(as, &aci, &action)");
    uVar27 = *(undefined8 *)&this[1].data.field_0x18;
    *(GuardianInput_vftable **)&this[4].data.field_0x10 = local_198;
    memset(&local_140,0,0xe0);
    local_140 = (GuardianInput_vftable *)CONCAT44(local_140._4_4_,0x1d);
    uStack_128 = 0x726567;
    uStack_d8 = 0x726567;
    local_f0 = DAT_0020f750;
    local_130 = (undefined4)s_grd_trigger_00219672._0_8_;
    cStack_12c = SUB81(s_grd_trigger_00219672._0_8_,4);
    cStack_12b = SUB81(s_grd_trigger_00219672._0_8_,5);
    cStack_12a = SUB81(s_grd_trigger_00219672._0_8_,6);
    cStack_129 = SUB81(s_grd_trigger_00219672._0_8_,7);
    local_e0 = (char)s_grd_trigger_00219672._0_8_;
    uStack_df = SUB84(s_grd_trigger_00219672._0_8_,1);
    uStack_db = SUB82(s_grd_trigger_00219672._0_8_,5);
    local_198 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 0031056c to 00310587 has its CatchHandler @ 00310bc4 */
    puStack_e8 = puVar1;
    cStack_d9 = cStack_129;
    uVar16 = xrCreateAction(uVar27,&local_140,&local_198);
    OXR_CheckErrors(uVar16,"xrCreateAction(as, &aci, &action)");
    *(GuardianInput_vftable **)&this[4].data.field_0x18 = local_198;
    local_198 = (GuardianInput_vftable *)0x0;
    local_190 = (GuardianInput_vftable *)0x0;
    local_188 = (GuardianInput_vftable *)0x0;
    pGVar26 = (GuardianInput_vftable *)this[1].data.offset_0x38;
                    /* try { // try from 0031059c to 003105bb has its CatchHandler @ 00310ba8 */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/left/input/aim/pose");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
                    /* try { // try from 0031062c to 00310637 has its CatchHandler @ 00310ba8 */
      auVar6._8_8_ = extraout_var_01;
      auVar6._0_8_ = extraout_d0_01;
      FUN_00314c44(auVar6,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = (GuardianInput_vftable *)this[1].data.offset_0x38;
                    /* try { // try from 0031063c to 0031068f has its CatchHandler @ 00310ba4 */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/right/input/aim/pose");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar7._8_8_ = extraout_var_03;
      auVar7._0_8_ = extraout_d0_03;
      FUN_00314c44(auVar7,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = (GuardianInput_vftable *)this[3].data.offset_0x38;
                    /* try { // try from 00310694 to 003106e7 has its CatchHandler @ 00310ba0 */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/right/input/a/click");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar8._8_8_ = extraout_var_04;
      auVar8._0_8_ = extraout_d0_04;
      FUN_00314c44(auVar8,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = this[4].vftablePtr;
                    /* try { // try from 003106ec to 0031073f has its CatchHandler @ 00310b9c */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/right/input/b/click");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar9._8_8_ = extraout_var_05;
      auVar9._0_8_ = extraout_d0_05;
      FUN_00314c44(auVar9,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = *(GuardianInput_vftable **)&this[4].data;
                    /* try { // try from 00310744 to 00310797 has its CatchHandler @ 00310b98 */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/left/input/x/click");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar10._8_8_ = extraout_var_06;
      auVar10._0_8_ = extraout_d0_06;
      FUN_00314c44(auVar10,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = *(GuardianInput_vftable **)&this[4].data.field_0x8;
                    /* try { // try from 0031079c to 003107ef has its CatchHandler @ 00310b94 */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/left/input/y/click");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar11._8_8_ = extraout_var_07;
      auVar11._0_8_ = extraout_d0_07;
      FUN_00314c44(auVar11,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = *(GuardianInput_vftable **)&this[4].data.field_0x10;
                    /* try { // try from 003107f4 to 00310847 has its CatchHandler @ 00310b90 */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/left/input/thumbstick");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar12._8_8_ = extraout_var_08;
      auVar12._0_8_ = extraout_d0_08;
      FUN_00314c44(auVar12,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = *(GuardianInput_vftable **)&this[4].data.field_0x10;
                    /* try { // try from 0031084c to 0031089f has its CatchHandler @ 00310b8c */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/right/input/thumbstick");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar13._8_8_ = extraout_var_09;
      auVar13._0_8_ = extraout_d0_09;
      FUN_00314c44(auVar13,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = *(GuardianInput_vftable **)&this[4].data.field_0x18;
                    /* try { // try from 003108a4 to 003108f7 has its CatchHandler @ 00310b88 */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/left/input/trigger/value");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    local_140 = pGVar26;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar14._8_8_ = extraout_var_10;
      auVar14._0_8_ = extraout_d0_10;
      FUN_00314c44(auVar14,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pGVar26 = *(GuardianInput_vftable **)&this[4].data.field_0x18;
                    /* try { // try from 003108fc to 0031094f has its CatchHandler @ 00310b84 */
    ppvVar23 = &local_178;
    uVar16 = xrStringToPath(param_1._0_8_,"/user/hand/right/input/trigger/value");
    OXR_CheckErrors(uVar16,"xrStringToPath(instance, bindingString, &bindingPath)");
    pvStack_138 = local_178;
    if (local_190 < local_188) {
      local_190->vfunction2 = local_178;
      local_190->vfunction1 = (vfunction1 *)pGVar26;
      local_190 = (GuardianInput_vftable *)&local_190->vfunction3;
    }
    else {
      auVar15._8_8_ = extraout_var_11;
      auVar15._0_8_ = extraout_d0_11;
      local_140 = pGVar26;
      FUN_00314c44(auVar15,uVar20,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_198,&local_140,
                   ppvVar23,param_2,param_3,param_4,param_5,param_6);
    }
    pvStack_138 = (vfunction2 *)0x0;
    cStack_124 = 0;
    uStack_123 = 0;
    cStack_121 = 0;
    local_140 = (GuardianInput_vftable *)0x33;
    local_130 = local_180._0_4_;
    cStack_12c = local_180[4];
    cStack_12b = local_180[5];
    cStack_12a = local_180[6];
    cStack_129 = local_180[7];
    local_120 = local_198;
    uStack_128 = (uint)((ulong)((long)local_190 - (long)local_198) >> 4);
                    /* try { // try from 00310980 to 00310a17 has its CatchHandler @ 00310bac */
    uVar16 = xrSuggestInteractionProfileBindings(param_1._0_8_,&local_140);
    OXR_CheckErrors(uVar16,"xrSuggestInteractionProfileBindings(instance, &suggestions)");
    uVar16 = xrGetInstanceProcAddr
                       (param_1._0_8_,"xrGetDeviceSettingBooleanFB",&this[5].data.field_0x10);
    OXR_CheckErrors(uVar16,
                    "xrGetInstanceProcAddr( instance, \"xrGetDeviceSettingBooleanFB\", (PFN_xrVoidFunction*)(&xrGetDeviceSettingBooleanFB_))"
                   );
    uVar16 = xrGetInstanceProcAddr(param_1._0_8_,"xrCreateHandTrackerEXT",&this[5].data.field_0x18);
    OXR_CheckErrors(uVar16,
                    "xrGetInstanceProcAddr( instance, \"xrCreateHandTrackerEXT\", (PFN_xrVoidFunction*)(&xrCreateHandTrackerEXT_))"
                   );
    uVar16 = xrGetInstanceProcAddr(param_1._0_8_,"xrDestroyHandTrackerEXT",&this[5].data.field_0x20)
    ;
    OXR_CheckErrors(uVar16,
                    "xrGetInstanceProcAddr( instance, \"xrDestroyHandTrackerEXT\", (PFN_xrVoidFunction*)(&xrDestroyHandTrackerEXT_))"
                   );
    pcVar24 = &this[5].data.field_0x28;
    uVar16 = xrGetInstanceProcAddr(param_1._0_8_,"xrLocateHandJointsEXT");
    OXR_CheckErrors(uVar16,
                    "xrGetInstanceProcAddr( instance, \"xrLocateHandJointsEXT\", (PFN_xrVoidFunction*)(&xrLocateHandJointsEXT_))"
                   );
    if (local_198 == (GuardianInput_vftable *)0x0) goto LAB_00310a9c;
    local_190 = local_198;
    pGVar26 = local_198;
  }
  operator_delete(pGVar26);
LAB_00310a9c:
  uVar20 = *(undefined8 *)param_1._8_8_;
  lVar19 = *(long *)(param_1._8_8_ + 8);
  if (lVar19 != 0) {
    FUN_00506170(1,(long *)(lVar19 + 8));
  }
  this_00 = *(__shared_weak_count **)&(this->data).field_0x30;
  *(undefined8 *)&(this->data).field_0x28 = uVar20;
  *(long *)&(this->data).field_0x30 = lVar19;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar19 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar19 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_03,pcVar24,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  iVar17 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar17);
  }
  return;
}


// ==== 00310bdc  FUN_00310bdc  size=652

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00310bdc(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long *param_10)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  undefined8 *__ptr;
  void *pvVar9;
  undefined8 *puVar10;
  GuardianSystem *this;
  undefined8 in_x7;
  void *__dest;
  long *plVar11;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined1 auVar12 [16];
  int local_8c;
  char *local_88 [3];
  int local_6c;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  __ptr = (undefined8 *)calloc(1,0x20);
  if (__ptr == (undefined8 *)0x0) {
    plVar11 = (long *)0x0;
    this = (GuardianSystem *)0x0;
  }
  else {
    __ptr[1] = "null";
    *(undefined4 *)(__ptr + 2) = 1;
    FUN_002ff0c4(__ptr,0);
    iVar2 = *(int *)((long)__ptr + 0x14);
    iVar3 = *(int *)(__ptr + 3);
    *(undefined4 *)(__ptr + 2) = 7;
    uVar1 = 0;
    if (iVar3 >> 4 != 0) {
      uVar1 = 0x20 - (int)LZCOUNT(iVar3 >> 4);
    }
    if (iVar3 < iVar2) {
      __dest = (void *)__ptr[1];
    }
    else {
      if ((uVar1 & 3) == 0) {
        __dest = malloc((ulong)(uVar1 * 8 + 0x20));
        if (uVar1 != 0) {
          pvVar9 = (void *)__ptr[1];
          memcpy(__dest,pvVar9,(ulong)(uVar1 * 8));
          free(pvVar9);
        }
        __ptr[1] = __dest;
      }
      else {
        __dest = (void *)__ptr[1];
      }
      uVar4 = 0x10 << (ulong)(uVar1 - 1 & 0x1f);
      if ((int)uVar4 < 0x10 || uVar1 == 0) {
        uVar4 = 0x10;
      }
      pvVar9 = malloc(-(ulong)(uVar4 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar4 << 5);
      *(void **)((long)__dest + (ulong)uVar1 * 8) = pvVar9;
      *(uint *)((long)__ptr + 0x14) = iVar2 + uVar4;
    }
    lVar8 = _UNK_0020f158;
    lVar7 = _DAT_0020f150;
    iVar2 = 0;
    if (uVar1 != 0) {
      iVar2 = -0x10 << (ulong)(uVar1 - 1 & 0x1f);
    }
    plVar11 = (long *)(*(long *)((long)__dest + (ulong)uVar1 * 8) + (long)(iVar2 + iVar3) * 0x20);
    *(int *)(__ptr + 3) = iVar3 + 1;
    plVar11[1] = (long)"null";
    plVar11[3] = lVar8;
    plVar11[2] = lVar7;
    puVar10 = (undefined8 *)malloc(0xe);
    *plVar11 = (long)puVar10;
    if (puVar10 != (undefined8 *)0x0) {
      uVar6 = CONCAT26(s_GuardianInput_002139d3._6_2_,s_GuardianInput_002139d3._0_6_);
      *(ulong *)((long)puVar10 + 6) =
           CONCAT62(s_GuardianInput_002139d3._8_6_,s_GuardianInput_002139d3._6_2_);
      *puVar10 = uVar6;
      *(undefined1 *)(*plVar11 + 0xd) = 0;
    }
    this = (GuardianSystem *)FUN_002ff0c4(plVar11,0);
    *(undefined4 *)(plVar11 + 2) = 7;
  }
                    /* try { // try from 00310d98 to 00310dc3 has its CatchHandler @ 00310e6c */
  auVar12 = OVR::Guardian::GuardianSystem::vfunction47(this);
  (**(code **)(*param_10 + 0xa0))(local_88,param_10,auVar12._8_8_);
  auVar12 = OVR::Guardian::JSONUtils::WritePosefToJson((long)plVar11,"HeadPose",(float *)local_88);
  local_88[0] = (char *)0x0;
  local_8c = 0;
  if (__ptr != (undefined8 *)0x0) {
    local_88[0] = (char *)0x0;
    local_8c = 0;
    local_6c = 0;
                    /* try { // try from 00310ddc to 00310e2b has its CatchHandler @ 00310e68 */
    FUN_002ff1dc((long)__ptr,0,(long *)local_88,&local_8c,&local_6c,0,1,in_x7);
    local_8c = local_6c;
    FUN_002ff0c4(__ptr,1);
    free(__ptr);
    auVar12._8_8_ = extraout_var;
    auVar12._0_8_ = extraout_d0;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(auVar12,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,local_88[0]);
  free(local_88[0]);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00310e88  OVR::Guardian::GuardianInput::vfunction2  size=368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __thiscall
OVR::Guardian::GuardianInput::vfunction2
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  GuardianInput_vftable *pGVar7;
  undefined8 uVar8;
  undefined8 extraout_x1;
  char *pcVar9;
  long unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar10 [16];
  undefined8 in_stack_fffffffffffffff8;
  
  auVar1._8_8_ = in_register_00005008;
  auVar1._0_8_ = in_d0;
  std::__ndk1::recursive_mutex::lock
            (auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(recursive_mutex *)&DAT_0052b528,
             param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00310eac to 00310f8b has its CatchHandler @ 00310ff8 */
  bVar3 = (*this->vftablePtr->vfunction5)(this);
  if (bVar3) {
    pcVar9 = "GuardianInput::ShutdownResources also destroying OpenXr Session!";
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::ShutdownResources also destroying OpenXr Session!",param_2,param_3,
                 param_4,param_5,param_6);
    auVar10._8_8_ = pcVar9;
    auVar10._0_8_ = extraout_x1;
    (*this->vftablePtr->vfunction4)
              (this,auVar10,param_2,param_3,param_4,param_5,param_6,unaff_x29,unaff_x30,unaff_x19,
               in_stack_fffffffffffffff8,param_7,param_8,param_9,param_10,param_11,param_12);
  }
  pvVar6 = this[1].data.offset_0x38;
  *(undefined8 *)&this[5].data.field_0x18 = 0;
  *(undefined8 *)&this[5].data.field_0x10 = 0;
  *(undefined8 *)&this[5].data.field_0x28 = 0;
  *(undefined8 *)&this[5].data.field_0x20 = 0;
  uVar4 = xrDestroyAction(pvVar6);
  OXR_CheckErrors(uVar4,"xrDestroyAction(aim_)");
  pvVar6 = this[3].data.offset_0x38;
  this[1].data.offset_0x38 = (void *)0x0;
  uVar4 = xrDestroyAction(pvVar6);
  OXR_CheckErrors(uVar4,"xrDestroyAction(buttonA_)");
  pGVar7 = this[4].vftablePtr;
  this[3].data.offset_0x38 = (void *)0x0;
  uVar4 = xrDestroyAction(pGVar7);
  OXR_CheckErrors(uVar4,"xrDestroyAction(buttonB_)");
  this[4].vftablePtr = (GuardianInput_vftable *)0x0;
  uVar4 = xrDestroyAction(*(undefined8 *)&this[4].data);
  OXR_CheckErrors(uVar4,"xrDestroyAction(buttonX_)");
  uVar8 = *(undefined8 *)&this[4].data.field_0x8;
  *(undefined8 *)&this[4].data = 0;
  uVar4 = xrDestroyAction(uVar8);
  OXR_CheckErrors(uVar4,"xrDestroyAction(buttonY_)");
  uVar8 = *(undefined8 *)&this[4].data.field_0x10;
  *(undefined8 *)&this[4].data.field_0x8 = 0;
  uVar4 = xrDestroyAction(uVar8);
  OXR_CheckErrors(uVar4,"xrDestroyAction(joystick_)");
  uVar8 = *(undefined8 *)&this[1].data.field_0x18;
  *(undefined8 *)&this[4].data.field_0x10 = 0;
  uVar4 = xrDestroyActionSet(uVar8);
  OXR_CheckErrors(uVar4,"xrDestroyActionSet(actionSet_)");
  *(undefined8 *)&this[1].data.field_0x18 = 0;
  *(undefined8 *)&this[4].data.field_0x28 = 0;
  *(undefined8 *)&this[4].data.field_0x30 = 0;
  *(undefined8 *)&this[4].data.field_0x36 = 0;
  *(undefined8 *)&this[4].data.field_0x20 = 0;
  *(undefined2 *)&this[5].vftablePtr = 0;
  *(undefined8 *)&this[5].data.field_0x4 = 0;
  uVar2 = _UNK_0020f568;
  uVar8 = _DAT_0020f560;
  *(undefined8 *)((long)&this[5].vftablePtr + 4) = 0;
  *(undefined8 *)&this[2].data.field_0x30 = 0;
  *(undefined4 *)&this[2].data.offset_0x38 = 0;
  *(undefined8 *)&this[3].data.field_0x20 = 0;
  *(undefined4 *)&this[3].data.field_0x28 = 0;
  *(undefined8 *)&this[0x3b].data.field_0x10 = 0;
  *(undefined8 *)&this[2].data.field_0x28 = uVar2;
  *(undefined8 *)&this[2].data.field_0x20 = uVar8;
  *(undefined8 *)&this[3].data.field_0x18 = uVar2;
  *(undefined8 *)&this[3].data.field_0x10 = uVar8;
  *(undefined8 *)&this[0x3b].data.field_0x8 = uVar2;
  *(undefined8 *)&this[0x3b].data = uVar8;
  *(undefined4 *)&this[0x3b].data.field_0x18 = 0;
  iVar5 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  return iVar5;
}


// ==== 00311010  OVR::Guardian::GuardianInput::vfunction3  size=1120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianInput::vfunction3
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  uint uVar8;
  int iVar9;
  undefined8 extraout_x1;
  ulong uVar10;
  code *pcVar11;
  GuardianInput_vftable *pGVar12;
  void *pvVar13;
  ulong uVar14;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 in_register_00005008;
  undefined1 auVar15 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  char *local_b8;
  ulong local_b0;
  GuardianInput_vftable *local_a8;
  ulong local_a0;
  ulong uStack_98;
  undefined8 local_90;
  undefined1 *puStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar15._8_8_ = in_register_00005008;
  auVar15._0_8_ = in_d0;
  auVar15 = std::__ndk1::recursive_mutex::lock
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (recursive_mutex *)&DAT_0052b528,param_1._0_8_,param_1._8_8_,param_2,param_3,
                       param_4,param_5,param_6);
  if (param_1._0_8_ == 0) {
    local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
    local_b0 = 0x47;
                    /* try { // try from 003110b0 to 003110b7 has its CatchHandler @ 00311498 */
    auVar15 = FUN_002e2f90(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_b8,
                           extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    uVar10 = auVar15._8_8_;
    if (0xffffffffffffffef < uVar10) {
                    /* try { // try from 0031145c to 00311463 has its CatchHandler @ 00311498 */
      auVar2._8_8_ = extraout_var_00;
      auVar2._0_8_ = extraout_d0_00;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_a0,uVar10,param_1._8_8_,
                 param_2,param_3,param_4,param_5,param_6);
    }
    if (uVar10 < 0x17) {
      pvVar13 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar15._8_4_ << 1));
      if (uVar10 != 0) goto LAB_00311360;
    }
    else {
      uVar14 = uVar10 + 0x10 & 0xfffffffffffffff0;
      auVar3._8_8_ = extraout_var_00;
      auVar3._0_8_ = extraout_d0_00;
                    /* try { // try from 00311348 to 0031134f has its CatchHandler @ 00311498 */
      pvVar13 = operator_new(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar14,uVar10,
                             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      local_a0 = uVar14 | 1;
      uStack_98 = uVar10;
      local_90 = pvVar13;
LAB_00311360:
      memcpy(pvVar13,auVar15._0_8_,uVar10);
    }
    *(undefined1 *)((long)pvVar13 + uVar10) = 0;
    pvVar13 = (void *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pvVar13 = local_90;
    }
                    /* try { // try from 0031138c to 003113a3 has its CatchHandler @ 00311474 */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr SessionState!",pvVar13,param_3,param_4,param_5,param_6);
  }
  else {
    pGVar12 = *(GuardianInput_vftable **)param_1._0_8_;
    if (pGVar12 != (GuardianInput_vftable *)0x0) {
      local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
      local_b0 = 0x47;
                    /* try { // try from 00311068 to 0031106f has its CatchHandler @ 003114a0 */
      auVar15 = FUN_002e2f90(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_b8,
                             extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      uVar10 = auVar15._8_8_;
      if (0xffffffffffffffef < uVar10) {
                    /* try { // try from 00311454 to 0031145b has its CatchHandler @ 003114a0 */
        auVar6._8_8_ = extraout_var;
        auVar6._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_a0,uVar10,param_1._8_8_,
                   param_2,param_3,param_4,param_5,param_6);
      }
      if (uVar10 < 0x17) {
        pvVar13 = (void *)((ulong)&local_a0 | 1);
        local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar15._8_4_ << 1));
        if (uVar10 != 0) goto LAB_00311144;
      }
      else {
        uVar14 = uVar10 + 0x10 & 0xfffffffffffffff0;
        auVar7._8_8_ = extraout_var;
        auVar7._0_8_ = extraout_d0;
                    /* try { // try from 0031112c to 00311133 has its CatchHandler @ 003114a0 */
        pvVar13 = operator_new(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar14,uVar10,
                               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        local_a0 = uVar14 | 1;
        uStack_98 = uVar10;
        local_90 = pvVar13;
LAB_00311144:
        memcpy(pvVar13,auVar15._0_8_,uVar10);
      }
      *(undefined1 *)((long)pvVar13 + uVar10) = 0;
      pvVar13 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        pvVar13 = local_90;
      }
                    /* try { // try from 00311170 to 00311187 has its CatchHandler @ 00311478 */
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                   "%s ... intializing session bound objects.",pvVar13,param_3,param_4,param_5,
                   param_6);
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (*(GuardianInput_vftable **)&this[1].data.field_0x20 != pGVar12) {
        puStack_88 = &this[1].data.field_0x18;
        uStack_98 = _UNK_0023a230;
        local_a0 = _DAT_0023a228;
        local_90._4_4_ = (undefined4)((ulong)DAT_0023a238 >> 0x20);
        local_90 = (void *)CONCAT44(local_90._4_4_,1);
                    /* try { // try from 003111c8 to 003111df has its CatchHandler @ 00311490 */
        uVar8 = xrAttachSessionActionSets(pGVar12,&local_a0);
        uVar8 = OXR_CheckErrors(uVar8,"xrAttachSessionActionSets(session, &attachInfo)");
        if (uVar8 == 0) {
          *(GuardianInput_vftable **)&this[1].data.field_0x20 = pGVar12;
        }
      }
      local_b0 = local_b0 & 0xffffffff00000000;
      local_b8 = (char *)0x0;
      local_90 = this[1].data.offset_0x38;
      puStack_88 = *(undefined1 **)&this[1].data.field_0x28;
      uStack_98 = 0;
      local_a0 = 0x26;
      local_80 = (char *)0x0;
      uStack_78 = 0x3f80000000000000;
      local_70 = 0;
      local_68 = 0x3d6147ae;
      local_a8 = (GuardianInput_vftable *)0x0;
                    /* try { // try from 0031122c to 003112af has its CatchHandler @ 003114a4 */
      uVar8 = xrCreateActionSpace(pGVar12,&local_a0,&local_a8);
      OXR_CheckErrors(uVar8,"xrCreateActionSpace(session, &asci, &actionSpace)");
      puStack_88 = *(undefined1 **)&this[1].data.field_0x30;
      local_90 = this[1].data.offset_0x38;
      this[2].vftablePtr = local_a8;
      uStack_98 = 0;
      local_a0 = 0x26;
      local_68 = 0x3d6147ae;
      local_70 = 0;
      local_80 = local_b8;
      uStack_78 = CONCAT44(0x3f800000,(int)local_b0);
      local_a8 = (GuardianInput_vftable *)0x0;
      uVar8 = xrCreateActionSpace(pGVar12,&local_a0,&local_a8);
      OXR_CheckErrors(uVar8,"xrCreateActionSpace(session, &asci, &actionSpace)");
      pcVar11 = *(code **)&this[5].data.field_0x18;
      *(GuardianInput_vftable **)&this[2].data = local_a8;
      if (pcVar11 != (code *)0x0) {
        uStack_98 = _UNK_0023a330;
        local_a0 = _DAT_0023a328;
        local_90 = (void *)DAT_0020f8f8;
                    /* try { // try from 003112e0 to 0031131f has its CatchHandler @ 0031149c */
        uVar8 = (*pcVar11)(pGVar12,&local_a0,&this[5].data.field_0x30);
        OXR_CheckErrors(uVar8,"xrCreateHandTrackerEXT_(session, &createInfo, &handTracker_[0])");
        local_90 = (void *)CONCAT44(local_90._4_4_,2);
        uVar8 = (**(code **)&this[5].data.field_0x18)(pGVar12,&local_a0,&this[5].data.offset_0x38);
        OXR_CheckErrors(uVar8,"xrCreateHandTrackerEXT_(session, &createInfo, &handTracker_[1])");
      }
      this[1].vftablePtr = pGVar12;
      *(undefined8 *)&this[1].data = *(undefined8 *)(param_1._0_8_ + 8);
      *(undefined8 *)&this[1].data.field_0x8 = *(undefined8 *)(param_1._0_8_ + 0x10);
      *(undefined8 *)&this[1].data.field_0x10 = *(undefined8 *)(param_1._0_8_ + 0x18);
      goto LAB_0031141c;
    }
    local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
    local_b0 = 0x47;
                    /* try { // try from 003110ec to 003110f3 has its CatchHandler @ 00311494 */
    auVar15 = FUN_002e2f90(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_b8,
                           extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    uVar10 = auVar15._8_8_;
    if (0xffffffffffffffef < uVar10) {
                    /* try { // try from 00311464 to 0031146b has its CatchHandler @ 00311494 */
      auVar4._8_8_ = extraout_var_01;
      auVar4._0_8_ = extraout_d0_01;
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_a0,uVar10,param_1._8_8_,
                 param_2,param_3,param_4,param_5,param_6);
    }
    if (uVar10 < 0x17) {
      pvVar13 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar15._8_4_ << 1));
      if (uVar10 != 0) goto LAB_003113c8;
    }
    else {
      uVar14 = uVar10 + 0x10 & 0xfffffffffffffff0;
      auVar5._8_8_ = extraout_var_01;
      auVar5._0_8_ = extraout_d0_01;
                    /* try { // try from 003113b0 to 003113b7 has its CatchHandler @ 00311494 */
      pvVar13 = operator_new(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar14,uVar10,
                             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      local_a0 = uVar14 | 1;
      uStack_98 = uVar10;
      local_90 = pvVar13;
LAB_003113c8:
      memcpy(pvVar13,auVar15._0_8_,uVar10);
    }
    *(undefined1 *)((long)pvVar13 + uVar10) = 0;
    pvVar13 = (void *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pvVar13 = local_90;
    }
                    /* try { // try from 003113f4 to 0031140b has its CatchHandler @ 00311470 */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr Session!",pvVar13,param_3,param_4,param_5,param_6);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
LAB_0031141c:
  iVar9 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 003114bc  OVR::Guardian::GuardianInput::vfunction4  size=204

int __thiscall
OVR::Guardian::GuardianInput::vfunction4
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  GuardianInput_vftable *pGVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  auVar1._8_8_ = in_register_00005008;
  auVar1._0_8_ = in_d0;
  std::__ndk1::recursive_mutex::lock
            (auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(recursive_mutex *)&DAT_0052b528,
             param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  pGVar4 = this[2].vftablePtr;
  *(undefined4 *)&this[3].data.field_0x30 = 0;
  *(undefined4 *)((long)&this[0x39].data.offset_0x38 + 4) = 0;
  *(undefined8 *)&this[1].data = 0;
  this[1].vftablePtr = (GuardianInput_vftable *)0x0;
  *(undefined8 *)&this[1].data.field_0x10 = 0;
  *(undefined8 *)&this[1].data.field_0x8 = 0;
                    /* try { // try from 003114f4 to 0031156b has its CatchHandler @ 00311588 */
  uVar2 = xrDestroySpace(pGVar4);
  OXR_CheckErrors(uVar2,"xrDestroySpace(aimSpaces_[0])");
  uVar2 = xrDestroySpace(*(undefined8 *)&this[2].data);
  OXR_CheckErrors(uVar2,"xrDestroySpace(aimSpaces_[1])");
  this[2].vftablePtr = (GuardianInput_vftable *)0x0;
  *(undefined8 *)&this[2].data = 0;
  if (*(long *)&this[5].data.field_0x20 != 0) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::Suspend ... destroying hand trackers",param_2,param_3,param_4,
                 param_5,param_6);
    uVar2 = (**(code **)&this[5].data.field_0x20)(*(undefined8 *)&this[5].data.field_0x30);
    OXR_CheckErrors(uVar2,"xrDestroyHandTrackerEXT_(handTracker_[0])");
    uVar2 = (**(code **)&this[5].data.field_0x20)(this[5].data.offset_0x38);
    OXR_CheckErrors(uVar2,"xrDestroyHandTrackerEXT_(handTracker_[1])");
    *(undefined8 *)&this[5].data.field_0x30 = 0;
    this[5].data.offset_0x38 = (void *)0x0;
  }
  iVar3 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  return iVar3;
}


// ==== 00311690  src_GuardianInput__00311690  size=756

void src_GuardianInput__00311690
               (long param_1,char *param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar1 = "down";
  pcVar2 = "up";
  if (*(char *)(param_1 + 0x148) != *param_2) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x148) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonA %s",pcVar3,param_5,param_6,param_7,param_8);
  }
  if (*(char *)(param_1 + 0x149) != param_2[1]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x149) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonB %s",pcVar3,param_5,param_6,param_7,param_8);
  }
  if (*(char *)(param_1 + 0x14a) != param_2[2]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x14a) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonX %s",pcVar3,param_5,param_6,param_7,param_8);
  }
  if (*(char *)(param_1 + 0x14b) != param_2[3]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x14b) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, ButtonY %s",pcVar3,param_5,param_6,param_7,param_8);
  }
  if (*(char *)(param_1 + 0x164) != param_2[0x1c]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x164) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftTrigger %s",pcVar3,param_5,param_6,param_7,param_8
                );
  }
  if (*(char *)(param_1 + 0x165) != param_2[0x1d]) {
    if (*(char *)(param_1 + 0x165) != '\0') {
      pcVar2 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightTrigger %s",pcVar2,param_5,param_6,param_7,
                 param_8);
  }
  pcVar1 = "true";
  pcVar2 = "false";
  if (*(char *)(param_1 + 0x15c) != param_2[0x14]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15c) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickUp %s",pcVar3,param_5,param_6,param_7,
                 param_8);
  }
  if (*(char *)(param_1 + 0x15d) != param_2[0x15]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15d) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickDown %s",pcVar3,param_5,param_6,param_7,
                 param_8);
  }
  if (*(char *)(param_1 + 0x15e) != param_2[0x16]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15e) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickLeft %s",pcVar3,param_5,param_6,param_7,
                 param_8);
  }
  if (*(char *)(param_1 + 0x15f) != param_2[0x17]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x15f) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, LeftJoystickRight %s",pcVar3,param_5,param_6,param_7,
                 param_8);
  }
  if (*(char *)(param_1 + 0x160) != param_2[0x18]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x160) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickUp %s",pcVar3,param_5,param_6,param_7,
                 param_8);
  }
  if (*(char *)(param_1 + 0x161) != param_2[0x19]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x161) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickDown %s",pcVar3,param_5,param_6,param_7,
                 param_8);
  }
  if (*(char *)(param_1 + 0x162) != param_2[0x1a]) {
    pcVar3 = pcVar2;
    if (*(char *)(param_1 + 0x162) != '\0') {
      pcVar3 = pcVar1;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "Input during Guardian flow, RightJoystickLeft %s",pcVar3,param_5,param_6,param_7,
                 param_8);
  }
  if (*(char *)(param_1 + 0x163) == param_2[0x1b]) {
    return;
  }
  if (*(char *)(param_1 + 0x163) != '\0') {
    pcVar2 = pcVar1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
               "Input during Guardian flow, RightJoystickRight %s",pcVar2,param_5,param_6,param_7,
               param_8);
  return;
}


// ==== 00312078  OVR::Guardian::GuardianInput::vfunction9  size=2292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianInput::vfunction9
          (GuardianInput *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6
          ,undefined8 param_7,undefined8 param_8,long *param_9,long param_10,long *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *puVar1;
  GuardianInput_data *this_00;
  undefined1 *this_01;
  long **pplVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  bool bVar14;
  byte bVar15;
  uint uVar16;
  char *pcVar17;
  long lVar18;
  void *pvVar19;
  undefined8 uVar20;
  long lVar21;
  ulong uVar22;
  char *pcVar23;
  int *piVar24;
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
  GuardianInput_vftable *pGVar25;
  undefined8 uVar26;
  undefined8 extraout_x1_09;
  undefined8 extraout_x1_10;
  undefined8 extraout_x1_11;
  undefined8 extraout_x1_12;
  undefined8 extraout_x1_13;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 *puVar29;
  GuardianInput *pGVar30;
  bool bVar31;
  __shared_weak_count *p_Var32;
  long lVar33;
  long lVar34;
  long lVar35;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float fVar36;
  undefined4 extraout_s0_03;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar37;
  undefined4 extraout_var_03;
  undefined8 in_register_00005008;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined4 in_s1;
  undefined4 uVar38;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  undefined4 in_s2;
  undefined4 in_register_00005044;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  char *pcVar45;
  undefined8 *puVar46;
  long *plVar47;
  __shared_weak_count *p_Var48;
  long *in_stack_fffffffffffffe80;
  __shared_weak_count *in_stack_fffffffffffffe88;
  long in_stack_fffffffffffffe90;
  __shared_weak_count *in_stack_fffffffffffffe98;
  long *local_130;
  __shared_weak_count *p_Stack_128;
  void *local_120;
  undefined8 local_118;
  undefined8 local_100;
  long lStack_f8;
  undefined8 local_f0;
  void *pvStack_e8;
  long *local_e0;
  __shared_weak_count *ap_Stack_d8 [2];
  undefined4 local_c8;
  undefined1 local_c4 [68];
  long local_80;
  
  param_4._8_8_ = param_4._8_8_;
  lVar34 = tpidr_el0;
  local_80 = *(long *)(lVar34 + 0x28);
  auVar6._4_4_ = in_register_00005004;
  auVar6._0_4_ = in_s0;
  uVar27 = param_1._8_8_;
  auVar6._8_8_ = in_register_00005008;
  auVar9._4_4_ = in_register_00005024;
  auVar9._0_4_ = in_s1;
  auVar9._8_8_ = in_register_00005028;
  auVar10._4_4_ = in_register_00005044;
  auVar10._0_4_ = in_s2;
  auVar10._8_8_ = in_register_00005048;
  auVar11._8_8_ = in_register_00005068;
  auVar11._0_8_ = in_d3;
  auVar12._8_8_ = in_register_00005088;
  auVar12._0_8_ = in_d4;
  src_GuardianInputReplay__0031540c
            (auVar6,auVar9,auVar10,auVar11,auVar12,in_d5,in_d6,in_d7,
             (double *)(this->data).offset_0x38,param_1._0_8_,(char *)param_1._8_8_,param_2._0_8_,
             param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  (**(code **)(*(long *)param_1._8_8_ + 0x18))(&local_e0,param_1._8_8_);
                    /* try { // try from 003120e0 to 003120e3 has its CatchHandler @ 00312a04 */
  pcVar17 = (char *)(**(code **)(*local_e0 + 0x30))();
  uVar28 = extraout_x1;
  uVar38 = extraout_s0;
  uVar37 = extraout_var;
  uVar26 = extraout_var_04;
  if (*pcVar17 == '\0') {
    lVar33 = *(long *)&this[0x3b].data.field_0x20;
    *(long *)&this[0x3b].data.field_0x20 = lVar33 + 1;
    lVar35 = (long)*(int *)&this[0x3b].data.field_0x28;
    lVar18 = 0;
    if (lVar35 != 0) {
      lVar18 = lVar33 / lVar35;
    }
    if ((ap_Stack_d8[0] != (__shared_weak_count *)0x0) &&
       (pcVar17 = (char *)FUN_005061a0(-1,(long *)(ap_Stack_d8[0] + 1)), uVar28 = extraout_x1_02,
       uVar38 = extraout_s0_02, uVar37 = extraout_var_02, uVar26 = extraout_var_07,
       pcVar17 == (char *)0x0)) {
      (*ap_Stack_d8[0]->vftablePtr->__cxa_pure_virtual)
                (ap_Stack_d8[0],extraout_x1_02,uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
      pcVar17 = (char *)std::__ndk1::__shared_weak_count::__release_weak(ap_Stack_d8[0]);
      uVar28 = extraout_x1_13;
      uVar38 = extraout_s0_03;
      uVar37 = extraout_var_03;
      uVar26 = extraout_var_08;
    }
    if (lVar33 != lVar18 * lVar35) goto LAB_00312934;
  }
  else if ((ap_Stack_d8[0] != (__shared_weak_count *)0x0) &&
          (lVar18 = FUN_005061a0(-1,(long *)(ap_Stack_d8[0] + 1)), uVar28 = extraout_x1_00,
          uVar38 = extraout_s0_00, uVar37 = extraout_var_00, uVar26 = extraout_var_05, lVar18 == 0))
  {
    (*ap_Stack_d8[0]->vftablePtr->__cxa_pure_virtual)
              (ap_Stack_d8[0],extraout_x1_00,uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(ap_Stack_d8[0]);
    uVar28 = extraout_x1_01;
    uVar38 = extraout_s0_01;
    uVar37 = extraout_var_01;
    uVar26 = extraout_var_06;
  }
  pcVar17 = (char *)(param_1._0_8_ + 0xc458);
  auVar7._4_4_ = uVar37;
  auVar7._0_4_ = uVar38;
  auVar7._8_8_ = uVar26;
  std::__ndk1::recursive_mutex::lock
            (auVar7,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),in_d3,
             in_d4,in_d5,in_d6,in_d7,(recursive_mutex *)&DAT_0052b528,uVar28,uVar27,param_2._0_8_,
             param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  fVar36 = *(float *)(param_1._0_8_ + 0xc624);
  *(undefined4 *)&(this->data).field_0x1c = 0;
  *(undefined4 *)&(this->data).field_0x24 = 0;
  *(float *)&(this->data).field_0x20 = -fVar36;
                    /* try { // try from 00312184 to 0031218f has its CatchHandler @ 00312a00 */
  (**(code **)(*(long *)param_1._8_8_ + 0x18))(&local_130,param_1._8_8_);
                    /* try { // try from 0031219c to 003121a3 has its CatchHandler @ 003129f8 */
  pvVar19 = (void *)(**(code **)(*local_130 + 0x90))();
  uVar28 = 0x60;
  memcpy(&local_e0,pvVar19,0x60);
  p_Var48 = p_Stack_128;
  if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
     (lVar18 = FUN_005061a0(-1,(long *)(p_Stack_128 + 1)), lVar18 == 0)) {
    (*p_Var48->vftablePtr->__cxa_pure_virtual)
              (p_Var48,extraout_x1_03,uVar28,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
               ,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var48);
  }
  puVar46 = (undefined8 *)&this[4].data.field_0x24;
  lVar18 = 0;
  do {
    uVar38 = *(undefined4 *)(param_1._0_8_ + 0xc528 + lVar18);
    uVar4 = *(undefined1 *)(param_1._0_8_ + 0xc52c + lVar18);
    uVar26 = *(undefined8 *)(param_1._0_8_ + lVar18 + 0xc518);
    uVar27 = *(undefined8 *)(param_1._0_8_ + lVar18 + 0xc510);
    lVar33 = lVar18 + 0x20;
    *(undefined8 *)((long)ap_Stack_d8 + lVar18 + 8) =
         *(undefined8 *)(param_1._0_8_ + 0xc520 + lVar18);
    *(undefined4 *)(local_c4 + lVar18 + -4) = uVar38;
    *(undefined8 *)((long)ap_Stack_d8 + lVar18) = uVar26;
    *(undefined8 *)((long)&local_e0 + lVar18) = uVar27;
    local_c4[lVar18] = uVar4;
    lVar18 = lVar33;
  } while (lVar33 != 0x60);
                    /* try { // try from 00312240 to 0031224b has its CatchHandler @ 003129f4 */
  (**(code **)(*(long *)param_1._8_8_ + 0x18))(&local_130,param_1._8_8_);
                    /* try { // try from 00312258 to 0031225f has its CatchHandler @ 003129f0 */
  (**(code **)(*local_130 + 0x158))(local_130,&local_e0);
  p_Var48 = p_Stack_128;
  if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
     (lVar18 = FUN_005061a0(-1,(long *)(p_Stack_128 + 1)), lVar18 == 0)) {
    (*p_Var48->vftablePtr->__cxa_pure_virtual)
              (p_Var48,extraout_x1_04,uVar28,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_
               ,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var48);
  }
                    /* try { // try from 00312298 to 0031229f has its CatchHandler @ 00312a3c */
  bVar14 = (*this->vftablePtr->vfunction5)(this);
  if (bVar14) {
                    /* try { // try from 003122dc to 00312307 has its CatchHandler @ 00312a40 */
    uVar27 = _DAT_0023a208;
    uVar16 = xrSyncActions(this[1].vftablePtr,&stack0xfffffffffffffea0);
    OXR_CheckErrors(uVar16,"xrSyncActions(session_, &syncInfo)");
    *(int *)&this[3].data.field_0x30 = *(int *)&this[3].data.field_0x30 + 1;
    src_GuardianInput__00312a98
              ((double)CONCAT44(in_register_00005004,in_s0),(long *)this,extraout_x1_05,uVar28,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    this[0x39].data.offset_0x38 = (void *)0x0;
    uVar26 = DAT_0023a350;
    lVar33 = 0;
    uVar38 = 4;
    uVar28 = _DAT_0023a340;
    lVar18 = _UNK_0023a348;
    plVar47 = _DAT_0023a268;
    p_Var48 = _UNK_0023a270;
    bVar14 = true;
    do {
      bVar31 = bVar14;
      local_120 = this[1].data.offset_0x38;
      local_118 = *(undefined8 *)(&this[1].data.field_0x28 + lVar33 * 8);
      local_f0 = uVar26;
                    /* try { // try from 00312374 to 00312387 has its CatchHandler @ 00312a80 */
      puVar29 = &local_100;
      local_130 = plVar47;
      p_Stack_128 = p_Var48;
      local_100 = uVar28;
      lStack_f8 = lVar18;
      uVar16 = xrGetActionStatePose(this[1].vftablePtr,&local_130);
      OXR_CheckErrors(uVar16,"xrGetActionStatePose(session_, &getInfo, &state)");
      if ((int)local_f0 != 0) {
        lVar35 = (long)*(int *)&this[0x39].data.offset_0x38;
        *(uint *)((long)&this[0x39].data.offset_0x38 + 4) =
             *(uint *)((long)&this[0x39].data.offset_0x38 + 4) | 0xe;
        *(undefined4 *)(&this[0x39].data.field_0xc + lVar35 * 0xc) = uVar38;
        in_stack_fffffffffffffe90 = *(long *)&(this->data).field_0x28;
        p_Var32 = *(__shared_weak_count **)&(this->data).field_0x30;
        uVar20 = extraout_x1_06;
        if (p_Var32 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(p_Var32 + 1));
          uVar20 = extraout_x1_07;
        }
                    /* try { // try from 003123c4 to 003123cb has its CatchHandler @ 00312a48 */
        uVar20 = src_GuardianInput__00312cf4
                           ((long *)&stack0xfffffffffffffe90,uVar20,puVar29,param_2._0_8_,
                            param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        *(int *)(&this[0x39].data.field_0x8 + lVar35 * 0xc) = (int)uVar20;
        in_stack_fffffffffffffe98 = p_Var32;
        if ((p_Var32 != (__shared_weak_count *)0x0) &&
           (lVar21 = FUN_005061a0(-1,(long *)(p_Var32 + 1)), lVar21 == 0)) {
          (*p_Var32->vftablePtr->__cxa_pure_virtual)
                    (p_Var32,extraout_x1_08,puVar29,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var32);
        }
        *(int *)(&this[0x39].data.field_0x10 + lVar35 * 0xc) = (int)lVar33;
        *(int *)&this[0x39].data.offset_0x38 = *(int *)&this[0x39].data.offset_0x38 + 1;
      }
      uVar38 = 2;
      lVar33 = 1;
      bVar14 = false;
    } while (bVar31);
    lVar33 = 0;
    uVar38 = 4;
    bVar14 = true;
    do {
      bVar31 = bVar14;
      if (*(char *)((long)&this[0x22].data.offset_0x38 + lVar33) != '\0') {
        iVar5 = *(int *)&this[0x39].data.offset_0x38;
        *(undefined4 *)(&this[0x39].data.field_0x8 + (long)iVar5 * 0xc) = 1;
        pvVar19 = this[0x39].data.offset_0x38;
        this[0x39].data.offset_0x38 =
             (void *)(CONCAT44((int)((ulong)pvVar19 >> 0x20),(int)pvVar19 + 1) | 0x100000000);
        *(undefined4 *)(&this[0x39].data.field_0xc + (long)iVar5 * 0xc) = uVar38;
        *(int *)(&this[0x39].data.field_0x10 + (long)iVar5 * 0xc) = (int)lVar33;
      }
      uVar38 = 2;
      lVar33 = 1;
      bVar14 = false;
    } while (bVar31);
    puVar1 = &this[4].data.field_0x20;
    lStack_f8 = *(long *)&this[4].data.field_0x28;
    local_100 = *(undefined8 *)puVar1;
    pvStack_e8 = this[4].data.offset_0x38;
    local_f0 = *(undefined8 *)&this[4].data.field_0x30;
    *(undefined8 *)&this[4].data.field_0x30 = 0;
    *(undefined8 *)&this[4].data.field_0x36 = 0;
    *(undefined8 *)&this[4].data.field_0x20 = 0;
    *(undefined8 *)&this[4].data.field_0x28 = 0;
    *(undefined2 *)&this[5].vftablePtr = 0;
    *(undefined8 *)&this[5].data.field_0x4 = 0;
    *(undefined8 *)((long)&this[5].vftablePtr + 4) = 0;
                    /* try { // try from 003124c0 to 003124cf has its CatchHandler @ 003129ec */
    puVar29 = puVar46;
    FUN_00312e1c(&local_130,(long)this,this[3].data.offset_0x38,0);
    pGVar25 = this[4].vftablePtr;
    this[4].data.field_0x20 = (int)local_120 != 0;
                    /* try { // try from 003124e4 to 003124f3 has its CatchHandler @ 003129e8 */
    FUN_00312e1c(&local_130,(long)this,pGVar25,0);
    uVar26 = *(undefined8 *)&this[4].data;
    this[4].data.field_0x21 = (int)local_120 != 0;
                    /* try { // try from 00312508 to 00312517 has its CatchHandler @ 003129e4 */
    FUN_00312e1c(&local_130,(long)this,uVar26,0);
    uVar26 = *(undefined8 *)&this[4].data.field_0x8;
    this[4].data.field_0x22 = (int)local_120 != 0;
                    /* try { // try from 00312530 to 0031253f has its CatchHandler @ 003129e0 */
    pcVar45 = pcVar17;
    FUN_00312e1c(&local_130,(long)this,uVar26,0);
    uVar26 = *(undefined8 *)&this[4].data.field_0x10;
    uVar20 = *(undefined8 *)&this[1].data.field_0x28;
    this[4].data.field_0x23 = (int)local_120 != 0;
                    /* try { // try from 00312558 to 00312563 has its CatchHandler @ 003129dc */
    FUN_00312e9c(&local_130,(long)this,uVar26,uVar20);
    *puVar46 = local_120;
                    /* try { // try from 00312574 to 0031257f has its CatchHandler @ 003129d8 */
    FUN_00312e9c(&local_130,(long)this,*(undefined8 *)&this[4].data.field_0x10,
                 *(undefined8 *)&this[1].data.field_0x30);
    puVar46[1] = local_120;
    FUN_00312f1c((long)this);
                    /* try { // try from 00312598 to 003125a3 has its CatchHandler @ 003129d4 */
    FUN_00312e1c(&local_130,(long)this,*(undefined8 *)&this[4].data.field_0x18,
                 *(undefined8 *)&this[1].data.field_0x28);
    dVar13 = DAT_0020f7e8;
    uVar20 = *(undefined8 *)&this[4].data.field_0x18;
    dVar8 = (double)NEON_ucvtf((ulong)local_120 & 0xffffffff);
    uVar26 = *(undefined8 *)&this[1].data.field_0x30;
    *(bool *)((long)&this[4].data.offset_0x38 + 4) = dVar8 * DAT_0020f7e8 != 0.0;
                    /* try { // try from 003125cc to 003125d7 has its CatchHandler @ 003129d0 */
    FUN_00312e1c(&local_130,(long)this,uVar20,uVar26);
    this_00 = &this[0x3a].data;
    dVar8 = (double)NEON_ucvtf((ulong)local_120 & 0xffffffff);
    *(bool *)((long)&this[4].data.offset_0x38 + 5) = dVar8 * dVar13 != 0.0;
    bVar15 = FUN_0031301c((long)this_00);
    this_01 = &this[0x3a].data.field_0x18;
    *(byte *)&this[5].vftablePtr = bVar15 & 1;
    bVar15 = FUN_0031301c((long)this_01);
    *(byte *)((long)&this[5].vftablePtr + 1) = bVar15 & 1;
    uVar38 = FUN_00313080((long)this_00);
    *(undefined4 *)((long)&this[5].vftablePtr + 4) = uVar38;
    uVar38 = FUN_00313080((long)this_01);
    *(undefined4 *)&this[5].data = uVar38;
                    /* try { // try from 00312638 to 0031263f has its CatchHandler @ 003129cc */
    uVar22 = FUN_003130dc((long *)this_00);
    uVar38 = 0;
    if ((uVar22 & 0xff00000000) != 0) {
      uVar38 = (int)uVar22;
    }
    *(undefined4 *)&this[5].data.field_0x4 = uVar38;
                    /* try { // try from 00312654 to 0031265b has its CatchHandler @ 003129c8 */
    uVar22 = FUN_003130dc((long *)this_01);
    uVar38 = 0;
    if ((uVar22 & 0xff00000000) != 0) {
      uVar38 = (int)uVar22;
    }
    *(undefined4 *)&this[5].data.field_0x8 = uVar38;
                    /* try { // try from 00312674 to 0031267f has its CatchHandler @ 003129c4 */
    (**(code **)(*(long *)param_1._8_8_ + 0x18))(&local_130,param_1._8_8_);
                    /* try { // try from 0031268c to 0031268f has its CatchHandler @ 003129b4 */
    pcVar23 = (char *)(**(code **)(*local_130 + 0x30))();
    if (*pcVar23 == '\0') {
      bVar14 = false;
    }
    else {
                    /* try { // try from 003126a0 to 003126ab has its CatchHandler @ 003129a8 */
      (**(code **)(*(long *)param_1._8_8_ + 0x18))(&stack0xfffffffffffffe80,param_1._8_8_);
                    /* try { // try from 003126b8 to 003126bb has its CatchHandler @ 00312970 */
      piVar24 = (int *)(**(code **)(*in_stack_fffffffffffffe80 + 0xc0))();
      if (*piVar24 == -1) {
        bVar14 = false;
        p_Var32 = in_stack_fffffffffffffe88;
      }
      else {
        bVar14 = FUN_003131b0((char *)&local_100,puVar1);
        p_Var32 = in_stack_fffffffffffffe88;
      }
      in_stack_fffffffffffffe88 = p_Var32;
      if ((p_Var32 != (__shared_weak_count *)0x0) &&
         (lVar33 = FUN_005061a0(-1,(long *)(p_Var32 + 1)), lVar33 == 0)) {
        (*p_Var32->vftablePtr->__cxa_pure_virtual)
                  (p_Var32,extraout_x1_09,uVar26,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var32);
      }
    }
    p_Var32 = p_Stack_128;
    if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
       (lVar33 = FUN_005061a0(-1,(long *)(p_Stack_128 + 1)), lVar33 == 0)) {
      (*p_Var32->vftablePtr->__cxa_pure_virtual)
                (p_Var32,extraout_x1_10,uVar26,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var32);
    }
    if (bVar14 != false) {
                    /* try { // try from 00312750 to 0031275b has its CatchHandler @ 0031296c */
      src_GuardianInput__00311690
                ((long)this,(char *)&local_100,uVar26,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
    }
    lVar35 = (long)((double)CONCAT44(in_register_00005004,in_s0) * DAT_0020f778);
                    /* try { // try from 00312778 to 003127cf has its CatchHandler @ 00312a44 */
    uVar16 = xrLocateSpace(*(undefined8 *)&this[1].data.field_0x8,
                           *(undefined8 *)&this[1].data.field_0x10,lVar35,
                           &this[0x3a].data.field_0x30);
    lVar33 = lVar34;
    OXR_CheckErrors(uVar16,"xrLocateSpace(headSpace_, rawSpace_, time, &rawHeadLocation_)");
    uVar16 = xrLocateSpace(this[2].vftablePtr,*(undefined8 *)&this[1].data.field_0x10,lVar35,
                           &this[2].data.field_0x8);
    OXR_CheckErrors(uVar16,"xrLocateSpace(aimSpaces_[0], rawSpace_, time, &aimLocations_[0])");
    pGVar30 = this + 3;
    uVar16 = xrLocateSpace(*(undefined8 *)&this[2].data,*(undefined8 *)&this[1].data.field_0x10);
    OXR_CheckErrors(uVar16,"xrLocateSpace(aimSpaces_[1], rawSpace_, time, &aimLocations_[1])");
    auVar39._8_8_ = lVar35;
    auVar39._0_8_ = extraout_x1_11;
    auVar41._8_8_ = param_2._8_8_;
    auVar41._0_8_ = pGVar30;
    auVar43._8_8_ = param_3._8_8_;
    auVar43._0_8_ = param_3._0_8_;
    param_4 = CONCAT88(param_4._8_8_,param_4._0_8_);
                    /* try { // try from 003127d0 to 003127db has its CatchHandler @ 003129b0 */
    InputSourceView::vfunction2
              ((InputSourceView *)this_00,auVar39,auVar41,auVar43,param_4,lVar33,pcVar45,puVar29,
               uVar28,lVar18,plVar47,p_Var48,in_stack_fffffffffffffe80,in_stack_fffffffffffffe88,
               in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,uVar27);
    cVar3 = *pcVar17;
    pplVar2 = (long **)(param_1._0_8_ + 0xc43c);
    if (cVar3 == local_118._4_1_) {
      if ((&local_130 != pplVar2) && (cVar3 != '\0')) {
        *(__shared_weak_count **)(param_1._0_8_ + 0xc444) = p_Stack_128;
        *pplVar2 = local_130;
        *(undefined4 *)(param_1._0_8_ + 0xc454) = (undefined4)local_118;
        *(void **)(param_1._0_8_ + 0xc44c) = local_120;
      }
    }
    else if (cVar3 == '\0') {
      *(__shared_weak_count **)(param_1._0_8_ + 0xc444) = p_Stack_128;
      *pplVar2 = local_130;
      *(undefined4 *)(param_1._0_8_ + 0xc454) = (undefined4)local_118;
      *(void **)(param_1._0_8_ + 0xc44c) = local_120;
      *pcVar17 = '\x01';
    }
    else {
      *pcVar17 = '\0';
    }
                    /* try { // try from 0031289c to 003128a7 has its CatchHandler @ 003129ac */
    auVar40._8_8_ = lVar35;
    auVar40._0_8_ = extraout_x1_12;
    auVar42._8_8_ = param_2._8_8_;
    auVar42._0_8_ = pGVar30;
    auVar44._8_8_ = param_3._8_8_;
    auVar44._0_8_ = param_3._0_8_;
    param_4._8_8_ = param_4._8_8_;
    param_4 = CONCAT88(param_4._8_8_,param_4._0_8_);
    InputSourceView::vfunction2
              ((InputSourceView *)this_01,auVar40,auVar42,auVar44,param_4,lVar33,pcVar45,puVar29,
               uVar28,lVar18,plVar47,p_Var48,in_stack_fffffffffffffe80,in_stack_fffffffffffffe88,
               in_stack_fffffffffffffe90,in_stack_fffffffffffffe98,uVar27);
    cVar3 = pcVar17[0x20];
    pplVar2 = (long **)(param_1._0_8_ + 0xc45c);
    if (cVar3 == local_118._4_1_) {
      if ((&local_130 != pplVar2) && (cVar3 != '\0')) {
        *(__shared_weak_count **)(param_1._0_8_ + 0xc464) = p_Stack_128;
        *pplVar2 = local_130;
        *(undefined4 *)(param_1._0_8_ + 0xc474) = (undefined4)local_118;
        *(void **)(param_1._0_8_ + 0xc46c) = local_120;
      }
    }
    else if (cVar3 == '\0') {
      *(__shared_weak_count **)(param_1._0_8_ + 0xc464) = p_Stack_128;
      *pplVar2 = local_130;
      *(undefined4 *)(param_1._0_8_ + 0xc474) = (undefined4)local_118;
      *(void **)(param_1._0_8_ + 0xc46c) = local_120;
      pcVar17[0x20] = '\x01';
    }
    else {
      pcVar17[0x20] = '\0';
    }
  }
  else {
                    /* try { // try from 003126dc to 003126f3 has its CatchHandler @ 00312a3c */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::PerFrameUpdate needs a valid OpenXr Session!",param_2._0_8_,
                 param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  }
  uVar16 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  pcVar17 = (char *)(ulong)uVar16;
LAB_00312934:
  if (*(long *)(lVar34 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pcVar17);
  }
  return;
}


// ==== 00312a98  src_GuardianInput__00312a98  size=604

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianInput__00312a98
               (double param_1,long *param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  bool bVar7;
  uint uVar8;
  ulong uVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  double dVar17;
  long lVar18;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  long *plStack_98;
  undefined8 local_90;
  long *local_88;
  long local_80;
  
  lVar12 = tpidr_el0;
  local_80 = *(long *)(lVar12 + 0x28);
  uVar9 = (**(code **)(*param_2 + 0x20))();
  if ((uVar9 & 1) == 0) {
    uVar9 = FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                         "GuardianInput::UpdateHandsXr needs a valid OpenXr Session!",param_5,
                         param_6,param_7,param_8,param_9);
    lVar12 = *(long *)(lVar12 + 0x28);
    goto LAB_00312cb8;
  }
  if ((code *)param_2[0x30] == (code *)0x0) {
LAB_00312b20:
    uVar6 = _UNK_0023a2d0;
    uVar5 = _DAT_0023a2c8;
    uVar4 = _DAT_0023a298;
    uVar3 = _DAT_0023a288;
    dVar17 = param_1 * DAT_0020f778;
    lVar16 = 0;
    bVar7 = true;
    do {
      bVar10 = bVar7;
      *(undefined4 *)(param_2 + lVar16 * 9 + 0x13b) = 0x3b9c7b99;
      param_2[lVar16 * 9 + 0x13c] = 0;
      local_a0 = uVar3;
      plStack_98 = param_2 + lVar16 * 9 + 0x13b;
      local_88 = param_2 + lVar16 * 0x82 + 0x36;
      local_90._0_4_ = (int)uVar4;
      local_90 = CONCAT44(0x1a,(int)local_90);
      uStack_b8 = uVar6;
      local_c0 = uVar5;
      local_b0 = param_2[10];
      lStack_a8 = (long)dVar17;
      uVar8 = (*(code *)param_2[0x33])(param_2[lVar16 + 0x34],&local_c0,&local_a0);
      uVar8 = OXR_CheckErrors(uVar8,
                              "xrLocateHandJointsEXT_(handTracker_[hand], &locateInfo, &locations)")
      ;
      uVar9 = (ulong)uVar8;
      *(bool *)((long)param_2 + lVar16 + 0x9d0) = (int)local_90 != 0;
      if ((int)local_90 == 0) {
        *(undefined1 *)((long)param_2 + lVar16 + 0x9d2) = 0;
      }
      else {
        uVar13 = param_2[lVar16 * 0x82 + 0x3b];
        *(bool *)((long)param_2 + lVar16 + 0x9d2) = (uVar13 & 3) != 0;
        if ((uVar13 & 3) != 0) {
          lVar11 = 0;
          plVar14 = param_2 + lVar16 * 0x82 + 0x37;
          do {
            lVar2 = plVar14[3];
            lVar15 = plVar14[2];
            lVar18 = *plVar14;
            plVar1 = (long *)((long)param_2 + lVar11 + lVar16 * 0x2d8 + 0xa78);
            lVar11 = lVar11 + 0x1c;
            plVar1[-1] = plVar14[1];
            plVar1[-2] = lVar18;
            *(int *)(plVar1 + 1) = (int)lVar2;
            *plVar1 = lVar15;
            plVar14 = plVar14 + 5;
          } while (lVar11 != 0x2d8);
        }
      }
      lVar16 = 1;
      bVar7 = false;
    } while (bVar10);
  }
  else {
    plStack_98 = _UNK_0023a360;
    local_a0 = _DAT_0023a358;
    local_90 = DAT_0023a368;
    uVar9 = (*(code *)param_2[0x30])(param_2[9],2,&local_a0);
    if (((int)uVar9 != 0) || ((int)local_90 != 0)) goto LAB_00312b20;
    *(undefined4 *)(param_2 + 0x13a) = 0;
  }
  lVar12 = *(long *)(lVar12 + 0x28);
LAB_00312cb8:
  if (lVar12 != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
  return;
}


// ==== 00312cf4  src_GuardianInput__00312cf4  size=256

undefined8
src_GuardianInput__00312cf4
          (long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
          ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  int *piVar4;
  undefined8 uVar5;
  long local_48;
  long local_40;
  undefined8 local_38;
  code *local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if ((long *)*param_1 == (long *)0x0) {
    uVar5 = 0xe;
  }
  else {
    (**(code **)(*(long *)*param_1 + 8))(&local_48);
    if (local_40 != 0) {
      lVar3 = local_40 * 0xb8;
      piVar4 = (int *)(local_48 + 8);
      do {
        iVar1 = *piVar4;
        if (iVar1 - 4000U < 1000) {
          uVar5 = 2;
          goto LAB_00312db8;
        }
        if (iVar1 - 6000U < 1000) {
          uVar5 = 4;
          goto LAB_00312db8;
        }
        if (iVar1 - 7000U < 1000) {
          uVar5 = 8;
          goto LAB_00312db8;
        }
        lVar3 = lVar3 + -0xb8;
        piVar4 = piVar4 + 0x2e;
      } while (lVar3 != 0);
    }
                    /* try { // try from 00312d7c to 00312d93 has its CatchHandler @ 00312df4 */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::getRemoteType: Unrecognized controller modelId. Guardian might be running with a newer controller model"
                 ,param_4,param_5,param_6,param_7,param_8);
    uVar5 = 0xe;
LAB_00312db8:
    if (local_30 != (code *)0x0) {
                    /* try { // try from 00312dc8 to 00312dcb has its CatchHandler @ 00312e18 */
      (*local_30)(local_48,local_40,local_38);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00312e1c  FUN_00312e1c  size=128

void FUN_00312e1c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_40 = 0;
  local_48 = 0x3a;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined4 *)param_1 = 0x17;
  local_38 = param_3;
  uStack_30 = param_4;
  uVar2 = xrGetActionStateBoolean(*(undefined8 *)(param_2 + 0x48),&local_48,param_1);
  uVar2 = OXR_CheckErrors(uVar2,"xrGetActionStateBoolean(session_, &getInfo, &state)");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00312e9c  FUN_00312e9c  size=128

void FUN_00312e9c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  uint uVar2;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_40 = 0;
  local_48 = 0x3a;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  *(undefined4 *)param_1 = 0x19;
  local_38 = param_3;
  uStack_30 = param_4;
  uVar2 = xrGetActionStateVector2f(*(undefined8 *)(param_2 + 0x48),&local_48,param_1);
  uVar2 = OXR_CheckErrors(uVar2,"xrGetActionStateVector2f(session_, &getInfo, &state)");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 00312f1c  FUN_00312f1c  size=256

void FUN_00312f1c(long param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *(float *)(param_1 + 0x158);
  fVar4 = *(float *)(param_1 + 0x154);
  fVar1 = *(float *)(param_1 + 0x14c);
  fVar2 = *(float *)(param_1 + 0x150);
  if (ABS(fVar3) <= ABS(fVar4)) {
    if (fVar4 <= DAT_00233554) {
      if (fVar4 < DAT_00233590) {
        *(undefined1 *)(param_1 + 0x162) = 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x163) = 1;
    }
  }
  else if (fVar3 <= DAT_00233554) {
    if (fVar3 < DAT_00233590) {
      *(undefined1 *)(param_1 + 0x161) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x160) = 1;
  }
  if (ABS(fVar2) <= ABS(fVar1)) {
    if (DAT_00233554 < fVar1) {
      *(undefined1 *)(param_1 + 0x15f) = 1;
      return;
    }
    if (fVar1 < DAT_00233590) {
      *(undefined1 *)(param_1 + 0x15e) = 1;
    }
  }
  else {
    if (DAT_00233554 < fVar2) {
      *(undefined1 *)(param_1 + 0x15c) = 1;
      return;
    }
    if (fVar2 < DAT_00233590) {
      *(undefined1 *)(param_1 + 0x15d) = 1;
      return;
    }
  }
  return;
}


// ==== 0031301c  FUN_0031301c  size=100

byte FUN_0031301c(long param_1)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_1 + 0x10);
  uVar3 = FUN_003136d4(lVar4,(uint *)(param_1 + 8));
  if ((((int)uVar3 < 0) || (*(int *)(lVar4 + 0x1048) <= (int)uVar3)) ||
     (uVar1 = *(uint *)(lVar4 + (uVar3 & 0xffffffff) * 0xc + 0x1020), 1 < uVar1)) {
    bVar2 = 0;
  }
  else {
    bVar2 = *(byte *)(lVar4 + (ulong)uVar1 * 0x48 + 0x9e8) >> 2 & 1;
  }
  return bVar2;
}


// ==== 00313080  FUN_00313080  size=92

undefined4 FUN_00313080(long param_1)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  undefined4 uVar4;
  
  lVar3 = *(long *)(param_1 + 0x10);
  uVar2 = FUN_003136d4(lVar3,(uint *)(param_1 + 8));
  uVar4 = 0;
  if (((-1 < (int)uVar2) && ((int)uVar2 < *(int *)(lVar3 + 0x1048))) &&
     (uVar1 = *(uint *)(lVar3 + (uVar2 & 0xffffffff) * 0xc + 0x1020), uVar1 < 2)) {
    uVar4 = *(undefined4 *)(lVar3 + (ulong)uVar1 * 0x48 + 0xa0c);
  }
  return uVar4;
}


// ==== 003130dc  FUN_003130dc  size=212

ulong FUN_003130dc(long *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_68 [16];
  float local_58;
  undefined8 local_54;
  char local_4c;
  undefined1 auStack_48 [16];
  float local_38;
  undefined8 local_34;
  char local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_1 + 0x18))(auStack_48,param_1,10);
  (**(code **)(*param_1 + 0x18))(auStack_68,param_1,5);
  if ((local_2c == '\0') || (local_4c == '\0')) {
    uVar2 = 0;
    uVar4 = 0;
    uVar3 = 0;
  }
  else {
    uVar4 = 0x100000000;
    fVar5 = (float)local_34 - (float)local_54;
    fVar6 = (float)((ulong)local_34 >> 0x20) - (float)((ulong)local_54 >> 0x20);
    uVar2 = (ulong)(uint)SQRT((local_38 - local_58) + (local_38 - local_58) * fVar5 * fVar5 +
                              fVar6 * fVar6);
    uVar3 = uVar2 & 0xffffff00;
    uVar2 = uVar2 & 0xff;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar4 | uVar2 | uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003131b0  FUN_003131b0  size=236

bool FUN_003131b0(char *param_1,char *param_2)

{
  if (((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
      (((param_1[3] == param_2[3] && (param_1[0x1c] == param_2[0x1c])) &&
       ((param_1[0x1d] == param_2[0x1d] &&
        ((param_1[0x14] == param_2[0x14] && (param_1[0x15] == param_2[0x15])))))))) &&
     ((param_1[0x16] == param_2[0x16] &&
      ((((param_1[0x17] == param_2[0x17] && (param_1[0x18] == param_2[0x18])) &&
        (param_1[0x19] == param_2[0x19])) && (param_1[0x1a] == param_2[0x1a])))))) {
    return param_1[0x1b] != param_2[0x1b];
  }
  return true;
}


// ==== 00313474  src_GuardianInput__00313474  size=452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianInput__00313474
               (undefined8 *param_1,double param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,long *param_10,long param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
               undefined8 param_17)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 extraout_x1;
  void *pvVar11;
  ulong uVar12;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar13 [16];
  long local_78;
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar7 = _UNK_0020f568;
  uVar6 = _DAT_0020f560;
  auVar13._8_8_ = _UNK_0020f568;
  auVar13._0_8_ = _DAT_0020f560;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)param_1 = 0x2a;
  param_1[4] = uVar7;
  param_1[3] = uVar6;
  *(undefined4 *)(param_1 + 6) = 0;
  local_78 = param_11;
  std::__ndk1::recursive_mutex::lock
            (auVar13,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
             (recursive_mutex *)&DAT_0052b528,param_11,param_12,param_13,param_14,param_15,param_16,
             param_17);
  plVar1 = param_10 + 10;
  if (param_11 != 0) {
    plVar1 = &local_78;
  }
                    /* try { // try from 003134fc to 00313533 has its CatchHandler @ 00313654 */
  uVar10 = (**(code **)(*param_10 + 0x20))(param_10);
  if ((uVar10 & 1) != 0) {
    uVar8 = xrLocateSpace(param_10[0xb],*plVar1,(long)(param_2 * DAT_0020f778),param_1);
    OXR_CheckErrors(uVar8,"xrLocateSpace(headSpace_, toSpace, time, &loc)");
    goto LAB_003135f4;
  }
  local_70 = 
  "XrSpaceLocation OVR::Guardian::GuardianInput::GetHeadLocation(const double, const XrSpace) const"
  ;
  uStack_68 = 0x60;
                    /* try { // try from 00313548 to 0031358f has its CatchHandler @ 00313650 */
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  auVar13 = FUN_002e2f90(auVar3,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (long *)&local_70,extraout_x1,param_12,param_13,param_14,param_15,param_16,
                         param_17);
  uVar10 = auVar13._8_8_;
  if (0xffffffffffffffef < uVar10) {
                    /* try { // try from 0031362c to 00313633 has its CatchHandler @ 00313650 */
    auVar4._8_8_ = extraout_var_00;
    auVar4._0_8_ = extraout_d0_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar4,param_3,param_4,param_5,param_6,param_7,param_8,param_9,&local_60,uVar10,
               param_12,param_13,param_14,param_15,param_16,param_17);
  }
  if (uVar10 < 0x17) {
    pvVar11 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar13._8_4_ << 1));
    if (uVar10 != 0) goto LAB_003135a0;
  }
  else {
    uVar12 = uVar10 + 0x10 & 0xfffffffffffffff0;
    auVar5._8_8_ = extraout_var_00;
    auVar5._0_8_ = extraout_d0_00;
    pvVar11 = operator_new(auVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar12,
                           uVar10,param_12,param_13,param_14,param_15,param_16,param_17);
    local_60 = uVar12 | 1;
    local_58 = uVar10;
    local_50 = pvVar11;
LAB_003135a0:
    memcpy(pvVar11,auVar13._0_8_,uVar10);
  }
  *(undefined1 *)((long)pvVar11 + uVar10) = 0;
  pvVar11 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar11 = local_50;
  }
                    /* try { // try from 003135cc to 003135e3 has its CatchHandler @ 00313638 */
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
               "%s needs a valid OpenXr Session!",pvVar11,param_14,param_15,param_16,param_17);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_003135f4:
  iVar9 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}


// ==== 00314760  OVR::Guardian::GuardianInput::vfunction20  size=8

void __thiscall
OVR::Guardian::GuardianInput::vfunction20
          (GuardianInput *this,double param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *in_x8;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  src_GuardianInput__00313474
            (in_x8,param_1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             *(long *)&this[1].data.field_0x10,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}


// ==== 00314768  OVR::Guardian::GuardianInput::vfunction21  size=232

void __thiscall
OVR::Guardian::GuardianInput::vfunction21
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  undefined8 *in_x8;
  undefined8 uVar4;
  long *plVar5;
  undefined4 in_s0;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined8 in_d2;
  undefined4 in_s3;
  float fVar6;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_88 [2];
  void *local_78;
  undefined8 auStack_70 [3];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0x42].data.field_0x20 == '\0') {
    src_GuardianInput__00313474
              (auStack_70,(double)CONCAT44(in_register_00005004,in_s0),
               CONCAT44(in_register_00005024,in_s1),in_d2,CONCAT44(in_register_00005064,in_s3),in_d4
               ,in_d5,in_d6,in_d7,(long *)this,*(long *)&this[1].data.field_0x10,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
    uVar4 = *(undefined8 *)&(this->data).field_0x1c;
    fVar6 = *(float *)&(this->data).field_0x24;
    in_x8[1] = uStack_50;
    *in_x8 = local_58;
    in_x8[2] = CONCAT44((float)((ulong)local_48 >> 0x20) + (float)((ulong)uVar4 >> 0x20),
                        (float)local_48 + (float)uVar4);
    *(float *)(in_x8 + 3) = local_40 + fVar6;
  }
  else {
    plVar5 = *(long **)&this[0x42].data.field_0x18;
    auVar2._4_4_ = in_register_00005004;
    auVar2._0_4_ = in_s0;
    auVar2._8_8_ = in_register_00005008;
    FUN_002ca5f0(auVar2,CONCAT44(in_register_00005024,in_s1),in_d2,
                 CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,local_88,
                 "root/headset",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003147b8 to 003147c3 has its CatchHandler @ 00314850 */
    puVar3 = (undefined8 *)(**(code **)(*plVar5 + 0x50))(plVar5,local_88);
    uVar4 = *puVar3;
    in_x8[1] = puVar3[1];
    *in_x8 = uVar4;
    uVar4 = puVar3[2];
    *(undefined4 *)(in_x8 + 3) = *(undefined4 *)(puVar3 + 3);
    in_x8[2] = uVar4;
    if (((byte)local_88[0] & 1) != 0) {
      operator_delete(local_78);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00314890  OVR::Guardian::GuardianInput::vfunction24  size=132

void __thiscall
OVR::Guardian::GuardianInput::vfunction24
          (GuardianInput *this,double param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined8 *in_x8;
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined8 in_d2;
  undefined8 uVar2;
  undefined4 in_s3;
  float fVar3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 auStack_70 [3];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  src_GuardianInput__00313474
            (auStack_70,param_1,CONCAT44(in_register_00005024,in_s1),in_d2,
             CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,(long *)this,
             *(long *)&this[1].data.field_0x10,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = *(undefined8 *)&(this->data).field_0x1c;
  fVar3 = *(float *)&(this->data).field_0x24;
  in_x8[1] = uStack_50;
  *in_x8 = local_58;
  in_x8[2] = CONCAT44((float)((ulong)local_48 >> 0x20) + (float)((ulong)uVar2 >> 0x20),
                      (float)local_48 + (float)uVar2);
  *(float *)(in_x8 + 3) = local_40 + fVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003149b8  OVR::Guardian::GuardianInput::vfunction33  size=8

void __thiscall
OVR::Guardian::GuardianInput::vfunction33
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,char *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  src_GuardianInputReplay__00315898
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)(this->data).offset_0x38,
             param_1._0_8_,(char *)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 0031540c  src_GuardianInputReplay__0031540c  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianInputReplay__0031540c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,undefined8 param_7
               ,undefined8 param_8,double *param_9,undefined8 param_10,char *param_11,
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
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  bad_function_call *this;
  undefined8 uVar24;
  mutex *pmVar25;
  undefined8 extraout_x0;
  bad_optional_access *pbVar26;
  bad_optional_access *extraout_x0_00;
  bad_optional_access *extraout_x0_01;
  undefined8 extraout_x0_02;
  undefined8 extraout_x0_03;
  undefined8 *puVar27;
  bad_optional_access *extraout_x0_04;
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
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  double dVar28;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined4 uVar29;
  undefined4 uVar31;
  double dVar30;
  undefined8 uVar32;
  undefined4 uVar33;
  undefined4 uVar35;
  double dVar34;
  undefined8 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined8 in_stack_ffffffffffffff00;
  byte in_stack_ffffffffffffff08;
  undefined7 in_stack_ffffffffffffff09;
  undefined8 in_stack_ffffffffffffff10;
  void *in_stack_ffffffffffffff18;
  ulong in_stack_ffffffffffffff20;
  undefined8 in_stack_ffffffffffffff28;
  void *in_stack_ffffffffffffff30;
  undefined4 in_stack_ffffffffffffff38;
  undefined4 in_stack_ffffffffffffff3c;
  double in_stack_ffffffffffffff40;
  undefined8 in_stack_ffffffffffffff48;
  bad_optional_access *local_98;
  bad_optional_access *pbStack_90;
  undefined4 local_80;
  undefined4 uStack_7c;
  float local_68 [5];
  float fStack_54;
  float local_50;
  char local_4c;
  long local_48;
  
  uVar40 = param_5._8_8_;
  uVar39 = param_5._0_8_;
  uVar38 = param_4._4_4_;
  uVar37 = param_4._0_4_;
  uVar33 = param_3._0_4_;
  uVar35 = param_3._4_4_;
  uVar36 = param_3._8_8_;
  uVar29 = param_2._0_4_;
  uVar31 = param_2._4_4_;
  uVar32 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  this = (bad_function_call *)param_9[0x1c];
  if (this == (bad_function_call *)0x0) {
LAB_00315630:
    auVar41._8_8_ = param_11;
    auVar41._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::bad_function_call::~bad_function_call
              (this,auVar41,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffffffffff00,
               CONCAT71(in_stack_ffffffffffffff09,in_stack_ffffffffffffff08),
               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
               in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,
               CONCAT44(in_stack_ffffffffffffff3c,in_stack_ffffffffffffff38),
               in_stack_ffffffffffffff40,in_stack_ffffffffffffff48);
  }
  dVar28 = (double)(*this->vftablePtr[2].~bad_function_call)(param_1._0_4_);
  this = (bad_function_call *)param_9[0x22];
  param_10 = extraout_x1;
  if (this == (bad_function_call *)0x0) goto LAB_00315630;
  uVar24 = (*this->vftablePtr[2].~bad_function_call)(local_68);
  dVar30 = (double)CONCAT44(uVar31,uVar29);
  dVar34 = (double)CONCAT44(uVar35,uVar33);
  if ((*(char *)(param_9 + 1) != '\0') &&
     (dVar30 = (double)CONCAT44(uVar31,uVar29), dVar34 = (double)CONCAT44(uVar35,uVar33),
     local_4c != '\0')) {
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_08;
    pmVar25 = (mutex *)FUN_002cd194(auVar2,CONCAT44(uVar31,uVar29),CONCAT44(uVar35,uVar33),
                                    CONCAT44(uVar38,uVar37),uVar39,param_6,param_7,param_8,uVar24,
                                    extraout_x1_00,(undefined **)param_11,param_12,param_13,param_14
                                    ,param_15,param_16);
    auVar3._4_4_ = extraout_var_00;
    auVar3._0_4_ = extraout_s0_00;
    auVar3._8_8_ = extraout_var_09;
    FUN_002ca5f0(auVar3,CONCAT44(uVar31,uVar29),CONCAT44(uVar35,uVar33),CONCAT44(uVar38,uVar37),
                 uVar39,param_6,param_7,param_8,(ulong *)&stack0xffffffffffffff20,"inputRecord",
                 param_11,param_12,param_13,param_14,param_15,param_16);
    auVar4._4_4_ = extraout_var_01;
    auVar4._0_4_ = extraout_s0_01;
    auVar4._8_8_ = extraout_var_10;
                    /* try { // try from 00315490 to 003154a7 has its CatchHandler @ 00315698 */
    pbVar26 = (bad_optional_access *)
              FUN_002cd194(auVar4,CONCAT44(uVar31,uVar29),CONCAT44(uVar35,uVar33),
                           CONCAT44(uVar38,uVar37),uVar39,param_6,param_7,param_8,extraout_x0,
                           extraout_x1_01,(undefined **)param_11,param_12,param_13,param_14,param_15
                           ,param_16);
    if (local_4c == '\0') {
      auVar42._8_8_ = param_11;
      auVar42._0_8_ = extraout_x1_02;
                    /* try { // try from 00315634 to 00315637 has its CatchHandler @ 00315698 */
      std::bad_optional_access::~bad_optional_access
                (pbVar26,auVar42,param_12,param_13,param_14,param_15,param_16,
                 in_stack_ffffffffffffff00,
                 CONCAT71(in_stack_ffffffffffffff09,in_stack_ffffffffffffff08),
                 in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                 in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,
                 CONCAT44(in_stack_ffffffffffffff3c,in_stack_ffffffffffffff38),
                 in_stack_ffffffffffffff40,in_stack_ffffffffffffff48);
      pbVar26 = extraout_x0_04;
      uVar24 = extraout_x1_09;
LAB_00315638:
      auVar43._8_8_ = param_11;
      auVar43._0_8_ = uVar24;
      std::bad_optional_access::~bad_optional_access
                (pbVar26,auVar43,param_12,param_13,param_14,param_15,param_16,
                 in_stack_ffffffffffffff00,
                 CONCAT71(in_stack_ffffffffffffff09,in_stack_ffffffffffffff08),
                 in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,
                 in_stack_ffffffffffffff28,in_stack_ffffffffffffff30,
                 CONCAT44(in_stack_ffffffffffffff3c,in_stack_ffffffffffffff38),
                 in_stack_ffffffffffffff40,in_stack_ffffffffffffff48);
      goto LAB_0031563c;
    }
    auVar5._4_4_ = extraout_var_02;
    auVar5._0_4_ = extraout_s0_02;
    auVar5._8_8_ = extraout_var_11;
    auVar11._4_4_ = uVar31;
    auVar11._0_4_ = uVar29;
    auVar11._8_8_ = uVar32;
    auVar16._4_4_ = uVar35;
    auVar16._0_4_ = uVar33;
    auVar16._8_8_ = uVar36;
    auVar21._8_8_ = uVar40;
    auVar21._0_8_ = uVar39;
    FUN_002fe5b8((long *)&local_98,auVar5,auVar11,auVar16,uVar37,auVar21,param_6,param_7,param_8,
                 pbVar26,local_68,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003154a8 to 003154b7 has its CatchHandler @ 00315640 */
    param_11 = (char *)&local_98;
    auVar6._4_4_ = extraout_var_03;
    auVar6._0_4_ = extraout_s0_03;
    auVar6._8_8_ = extraout_var_12;
    auVar12._4_4_ = uVar31;
    auVar12._0_4_ = uVar29;
    auVar12._8_8_ = uVar32;
    auVar17._4_4_ = uVar35;
    auVar17._0_4_ = uVar33;
    auVar17._8_8_ = uVar36;
    FUN_003156c8(auVar6,auVar12,auVar17,CONCAT44(uVar38,uVar37),uVar39,param_6,param_7,param_8,
                 pmVar25,&stack0xffffffffffffff20,(long *)param_11,param_12,param_13,param_14,
                 param_15,param_16);
    uVar24 = extraout_x1_03;
    if ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT44(uStack_7c,local_80));
      uVar24 = extraout_x1_04;
    }
    pbVar26 = local_98;
    if (local_98 != (bad_optional_access *)0x0) {
      pbStack_90 = local_98;
      operator_delete(local_98);
      pbVar26 = extraout_x0_00;
      uVar24 = extraout_x1_05;
    }
    if ((in_stack_ffffffffffffff20 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff30);
      pbVar26 = extraout_x0_01;
      uVar24 = extraout_x1_06;
    }
    dVar34 = (double)CONCAT44(uVar35,uVar33);
    dVar30 = 1.0;
    uVar32 = 0;
    if (1.0 < dVar28 - *param_9) {
      if (local_4c == '\0') goto LAB_00315638;
      FUN_003d0e28(dVar28,ZEXT816(0x3ff0000000000000),CONCAT44(uVar35,uVar33),
                   CONCAT44(uVar38,uVar37),uVar39,param_6,param_7,param_8,(long)(param_9 + 1),
                   (double *)&stack0xffffffffffffff40,param_11,param_12,param_13,param_14,param_15,
                   param_16);
      dVar30 = (double)fStack_54;
      uVar32 = 0;
      dVar34 = (double)local_50;
      uVar36 = 0;
      param_11 = "RecordSample %f, %f, %f";
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInputReplay.cpp",
                   "RecordSample %f, %f, %f",param_12,param_13,param_14,param_15,param_16);
      *param_9 = dVar28;
    }
  }
  if (*(char *)(param_9 + 6) != '\0') {
    auVar13._8_8_ = uVar32;
    auVar13._0_8_ = dVar30;
    auVar18._8_8_ = uVar36;
    auVar18._0_8_ = dVar34;
    FUN_003d1144(&local_98,dVar28,auVar13,auVar18,uVar37,(undefined1 *)(param_9 + 6));
    auVar23._8_8_ = pbStack_90;
    auVar23._0_8_ = local_98;
    pmVar25 = (mutex *)FUN_002cd194(auVar23,dVar30,dVar34,CONCAT44(uVar38,uVar37),uVar39,param_6,
                                    param_7,param_8,extraout_x0_02,extraout_x1_07,
                                    (undefined **)param_11,param_12,param_13,param_14,param_15,
                                    param_16);
    auVar7._4_4_ = extraout_var_04;
    auVar7._0_4_ = extraout_s0_04;
    auVar7._8_8_ = extraout_var_13;
    FUN_002ca5f0(auVar7,dVar30,dVar34,CONCAT44(uVar38,uVar37),uVar39,param_6,param_7,param_8,
                 (ulong *)&stack0xffffffffffffff08,"inputReplay",param_11,param_12,param_13,param_14
                 ,param_15,param_16);
    auVar8._4_4_ = extraout_var_05;
    auVar8._0_4_ = extraout_s0_05;
    auVar8._8_8_ = extraout_var_14;
                    /* try { // try from 003155b8 to 003155c7 has its CatchHandler @ 003156ac */
    puVar27 = FUN_002cd194(auVar8,dVar30,dVar34,CONCAT44(uVar38,uVar37),uVar39,param_6,param_7,
                           param_8,extraout_x0_03,extraout_x1_08,(undefined **)param_11,param_12,
                           param_13,param_14,param_15,param_16);
    auVar9._4_4_ = extraout_var_06;
    auVar9._0_4_ = extraout_s0_06;
    auVar9._8_8_ = extraout_var_15;
    auVar14._8_8_ = uVar32;
    auVar14._0_8_ = dVar30;
    auVar19._8_8_ = uVar36;
    auVar19._0_8_ = dVar34;
    auVar22._8_8_ = uVar40;
    auVar22._0_8_ = uVar39;
    FUN_002fe5b8((long *)&local_98,auVar9,auVar14,auVar19,uVar37,auVar22,param_6,param_7,param_8,
                 puVar27,(float *)&stack0xffffffffffffff20,param_11,param_12,param_13,param_14,
                 param_15,param_16);
                    /* try { // try from 003155c8 to 003155d7 has its CatchHandler @ 0031566c */
    auVar10._4_4_ = extraout_var_07;
    auVar10._0_4_ = extraout_s0_07;
    auVar10._8_8_ = extraout_var_16;
    auVar15._8_8_ = uVar32;
    auVar15._0_8_ = dVar30;
    auVar20._8_8_ = uVar36;
    auVar20._0_8_ = dVar34;
    FUN_003156c8(auVar10,auVar15,auVar20,CONCAT44(uVar38,uVar37),uVar39,param_6,param_7,param_8,
                 pmVar25,&stack0xffffffffffffff08,(long *)&local_98,param_12,param_13,param_14,
                 param_15,param_16);
    if ((void *)CONCAT44(uStack_7c,local_80) != (void *)0x0) {
      operator_delete((void *)CONCAT44(uStack_7c,local_80));
    }
    if (local_98 != (bad_optional_access *)0x0) {
      pbStack_90 = local_98;
      operator_delete(local_98);
    }
    if ((in_stack_ffffffffffffff08 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff18);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0031563c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00315898  src_GuardianInputReplay__00315898  size=96

void src_GuardianInputReplay__00315898
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,undefined8 param_10,char *param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if (*(long *)(param_9 + 0x48) == *(long *)(param_9 + 0x40)) {
    param_11 = "GuardianInputReplay::StartPlayback: No Input Replay Data";
    param_1._0_8_ =
         FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInputReplay.cpp",
                      "GuardianInputReplay::StartPlayback: No Input Replay Data",param_12,param_13,
                      param_14,param_15,param_16);
    param_10 = extraout_x1;
  }
  if (*(long **)(param_9 + 0xe0) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_9 + 0xe0) + 0x30))(param_1._0_8_);
    FUN_003d0ef0(uVar1,(undefined1 *)(param_9 + 0x30));
    return;
  }
  auVar2._8_8_ = param_11;
  auVar2._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
  std::__ndk1::bad_function_call::~bad_function_call
            ((bad_function_call *)0x0,auVar2,param_12,param_13,param_14,param_15,param_16,unaff_x29,
             unaff_x30,unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
             in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
}


// ==== 0037410c  OVR::Guardian::GuardianSetupUtils::vfunction6  size=192

undefined4 __thiscall
OVR::Guardian::GuardianSetupUtils::vfunction6
          (GuardianSetupUtils *this,char *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  undefined4 uVar5;
  float in_s3;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong local_60;
  float local_58;
  char local_54;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_3 + 8))(&local_70,param_3);
  if (local_54 != '\0') {
    uVar5 = 1;
    *param_1 = '\x01';
    auVar3._8_8_ = uStack_68;
    auVar3._0_8_ = local_70;
    *(undefined8 *)(param_1 + 0xc) = uStack_68;
    *(undefined8 *)(param_1 + 4) = local_70;
    *(ulong *)(param_1 + 0x14) = local_60;
    *(float *)(param_1 + 0x1c) = local_58;
    param_1[2] = '\0';
    auVar2._8_8_ = 0;
    auVar2._0_8_ = local_60;
    uVar4 = FUN_00373acc(auVar3,auVar2,local_58,in_s3,(long)this,param_3,param_1,param_2);
    if ((uVar4 & 1) != 0) goto LAB_0037419c;
  }
  uVar5 = 0;
LAB_0037419c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003156c8  FUN_003156c8  size=164

void FUN_003156c8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,mutex *param_9,byte *param_10,long *param_11,undefined8 param_12
                 ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  int iVar3;
  long *plVar4;
  byte **ppbVar5;
  undefined1 *puVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_48 [8];
  byte *local_40;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  uVar10 = param_2._8_8_;
  uVar9 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar7 = std::__ndk1::mutex::lock
                     (param_1,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                      param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00315700 to 0031573b has its CatchHandler @ 0031576c */
  ppbVar5 = &local_40;
  puVar6 = auStack_48;
  auVar8._8_8_ = uVar10;
  auVar8._0_8_ = uVar9;
  auVar2._8_8_ = uVar12;
  auVar2._0_8_ = uVar11;
  local_40 = param_10;
  plVar4 = FUN_00316544(auVar7,auVar8,auVar2,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0x28),param_10,&DAT_0023aa60,ppbVar5,puVar6,param_14,
                        param_15,param_16);
  if (plVar4 + 5 != param_11) {
    auVar8 = FUN_002fb4e8(extraout_q0,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,
                          plVar4 + 5,(void *)*param_11,(void *)param_11[1],ppbVar5,puVar6,param_14,
                          param_15,param_16);
    FUN_00316cac(auVar8,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,plVar4 + 8,
                 (void *)param_11[3],(void *)param_11[4],ppbVar5,puVar6,param_14,param_15,param_16);
  }
  iVar3 = std::__ndk1::mutex::unlock(param_9);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


// ==== 00315780  FUN_00315780  size=60

void FUN_00315780(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_fffffffffffffff8;
  
  if (*(long **)(param_9 + 0xe0) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_9 + 0xe0) + 0x30))(param_1._0_8_);
    FUN_003d0e10(uVar1,(undefined1 *)(param_9 + 8));
    return;
  }
  auVar2._8_8_ = param_11;
  auVar2._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
  std::__ndk1::bad_function_call::~bad_function_call
            ((bad_function_call *)0x0,auVar2,param_12,param_13,param_14,param_15,param_16,unaff_x29,
             unaff_x30,unaff_x19,in_stack_fffffffffffffff8,in_stack_00000000,in_stack_00000008,
             in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
}


// ==== 003157bc  FUN_003157bc  size=120

void FUN_003157bc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined **param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  mutex *pmVar2;
  undefined1 extraout_q0 [16];
  undefined1 auVar3 [16];
  byte local_40 [16];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)(param_9 + 8) = 0;
  pmVar2 = (mutex *)FUN_002cd194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
  auVar3 = FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)local_40,"inputRecord",param_11,param_12,param_13,param_14,param_15
                        ,param_16);
                    /* try { // try from 003157f4 to 003157ff has its CatchHandler @ 00315834 */
  FUN_00315850(auVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pmVar2,local_40,
               param_11,param_12,param_13,param_14,param_15,param_16);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00315850  FUN_00315850  size=52

int FUN_00315850(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                mutex *param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
                undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  
  std::__ndk1::mutex::lock
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0031586c to 00315873 has its CatchHandler @ 00315884 */
  FUN_00316e20((long *)(param_9 + 0x28),param_10);
  iVar1 = std::__ndk1::mutex::unlock(param_9);
  return iVar1;
}


// ==== 0034694c  src_GuardianRender__0034694c  size=496

void src_GuardianRender__0034694c
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  double dVar2;
  float fVar3;
  int iVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  float local_58;
  undefined4 uStack_54;
  float fStack_50;
  float fStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  dVar2 = (double)(**(code **)(**(long **)(param_1 + 0x18f0) + 0x58))();
  fVar6 = FUN_003c90e4((float)dVar2,1.0,10.0,DAT_0023357c,0.0);
  dVar2 = (double)(**(code **)(**(long **)(param_1 + 0x18f0) + 0x60))();
  uVar11 = 0;
  uVar9 = 0x41200000;
  uVar12 = 0;
  uVar13 = 0;
  fVar10 = DAT_00233614;
  fVar7 = FUN_003c90e4((float)dVar2,1.0,10.0,DAT_00233614,0.0);
  iVar4 = (**(code **)(**(long **)(param_1 + 0x18f0) + 0x68))();
  uVar5 = 0x40400000;
  fVar3 = 3.0;
  if (iVar4 != 3) {
    fVar3 = *(float *)(&DAT_0020f720 + (ulong)(iVar4 == 2) * 4);
  }
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x140))(fVar6,*(long **)(param_1 + 0x18f8));
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x148))(fVar7);
  (**(code **)(**(long **)(param_1 + 0x18f8) + 0x150))(fVar3);
  if (*(long *)(param_1 + 0x1a7b8) != 0) {
    if (((*(ulong *)(param_1 + 0x1a818) != 0) && (*(int *)(param_1 + 0x1a5c0) == 2)) &&
       ((fVar8 = *(float *)(param_1 + 0x1a820), fVar6 != fVar8 ||
        (((*(int *)(param_1 + 0x1a824) != 5 ||
          (fVar8 = *(float *)(param_1 + 0x1a828), fVar7 != fVar8)) ||
         (fVar8 = *(float *)(param_1 + 0x1a82c), fVar3 != fVar8)))))) {
      uStack_54 = 5;
      local_58 = fVar6;
      fStack_50 = fVar7;
      fStack_4c = fVar3;
      uVar5 = MrIntrusionDetectionSetConfigV2
                        (ZEXT416((uint)fVar8),uVar5,uVar9,CONCAT44(uVar11,fVar10),
                         CONCAT44(uVar13,uVar12),in_d5,in_d6,in_d7,*(ulong *)(param_1 + 0x1a818),
                         &local_58,param_3,param_4,param_5,param_6,param_7,param_8);
      if ((int)uVar5 < 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "MrIntrusionDetectionSetConfig failed to set parameters",param_4,param_5,
                     param_6,param_7,param_8);
      }
      else {
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "MrIntrusionDetectionSetConfig succeeded to set parameters: %.6f, %d, %.6f, %.6f"
                     ,5,param_5,param_6,param_7,param_8);
        *(ulong *)(param_1 + 0x1a828) = CONCAT44(fStack_4c,fStack_50);
        *(ulong *)(param_1 + 0x1a820) = CONCAT44(uStack_54,local_58);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00346b3c  src_GuardianRender__00346b3c  size=988

void src_GuardianRender__00346b3c
               (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined4 param_4,
               long param_5,long param_6,float *param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  undefined8 extraout_x0;
  undefined8 extraout_x1;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  float *pfVar9;
  float *pfVar10;
  char *pcVar11;
  float extraout_s0;
  float fVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  char local_23c [4];
  byte local_238 [4];
  float local_234;
  float local_230;
  float fStack_22c;
  float local_228;
  undefined8 local_220;
  float local_218;
  float local_214;
  undefined4 local_1dc;
  float local_1d8;
  float fStack_1d4;
  float local_1d0;
  undefined4 local_198;
  float local_194;
  undefined4 local_154;
  float local_150;
  undefined4 local_110;
  uint local_10c;
  undefined4 local_cc;
  uint local_c8;
  long local_88;
  
  fVar28 = param_2._0_4_;
  uVar31 = param_2._4_4_;
  uVar23 = param_2._8_8_;
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  local_220 = 0;
  local_218 = -1.0;
  FUN_002d1ec8(param_1,param_2,param_3,param_4,param_7,&local_220);
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_01;
  auVar4._4_4_ = uVar31;
  auVar4._0_4_ = fVar28;
  auVar4._8_8_ = uVar23;
  fVar20 = fVar28;
  fVar24 = param_3;
  fVar12 = FUN_003c8cb0(auVar2,auVar4,param_3,param_4,param_7);
  local_228 = *(float *)(param_6 + 0xc41c);
  local_230 = (float)*(undefined8 *)(param_6 + 0xc414);
  fVar38 = fVar20 - fVar20;
  _local_230 = CONCAT44(fVar20,local_230);
  local_234 = SQRT((fVar24 - local_228) +
                   (fVar24 - local_228) *
                   ((fVar12 - local_230) + (fVar12 - local_230) * fVar38 * fVar38)) + DAT_002335ec;
  local_238[0] = 0;
  uVar13 = *(uint *)(param_6 + 0xc5f0);
  local_23c[0] = '\0';
  uVar7 = (ulong)*(byte *)(param_6 + 0xc47f);
  uVar8 = (ulong)*(byte *)(param_6 + 0xc5ec);
  pfVar9 = &local_234;
  pfVar10 = &local_230;
  pcVar11 = local_23c;
  FUN_00346f18(extraout_x0,param_6,*(uint *)(param_6 + 0xc5e0),(uint)*(byte *)(param_6 + 0xc47f),
               (uint)*(byte *)(param_6 + 0xc5ec),pfVar9,pfVar10,pcVar11,local_238);
  cVar5 = local_23c[0];
  fVar14 = 0.0;
  if (local_23c[0] != '\0') {
    fVar14 = -0.25;
  }
  _local_230 = CONCAT44(fVar20,local_230);
  fVar15 = FUN_003c8d70(fVar14,*(float *)(&DAT_0020f970 + (ulong)(local_23c[0] == '\0') * 4),
                        local_234);
  fVar21 = fVar12 - local_230;
  fVar25 = fVar24 - local_228;
  fVar27 = SQRT(fVar25 + fVar25 * (fVar21 + fVar21 * fVar38 * fVar38));
  fVar14 = 1.0 / fVar27;
  if (fVar27 == 0.0) {
    fVar14 = fVar27;
  }
  fVar30 = SQRT(param_3 + param_3 * (extraout_s0 + extraout_s0 * fVar28 * fVar28));
  uVar31 = 0;
  fVar35 = fVar38 * fVar14;
  fVar27 = fVar21 * fVar14;
  if (cVar5 != '\0') {
    fVar35 = -(fVar38 * fVar14);
    fVar27 = -(fVar21 * fVar14);
  }
  uVar37 = 0;
  fVar38 = fVar25 * fVar14;
  if (cVar5 != '\0') {
    fVar38 = -(fVar25 * fVar14);
  }
  uVar34 = 0;
  fVar14 = 1.0 / fVar30;
  if (fVar30 == 0.0) {
    fVar14 = fVar30;
  }
  uVar32 = 0xc0200000;
  uVar33 = 0;
  fVar28 = fVar28 * fVar14;
  uVar29 = 0;
  fVar25 = fVar38;
  fVar36 = fVar35;
  fVar16 = acosf(param_3 * fVar14 + fVar38 * (extraout_s0 * fVar14 + fVar27 * fVar28 * fVar35));
  fVar21 = DAT_00233534;
  uVar23 = extraout_var_02;
  fVar17 = FUN_003c8d90((fVar16 / DAT_00233534 + -55.0) / 125.0);
  fVar18 = FUN_003c8d50(55.0,16.0,fVar17);
  fVar19 = FUN_003c8d50(1.0,DAT_002334b0,fVar17);
  fVar14 = FUN_003c8e38(fVar15 + -2.5);
  fVar14 = (float)NEON_fminnm(fVar14,0x3f800000);
  if (fVar14 <= 0.0) {
    fVar14 = 0.0;
  }
  fVar18 = FUN_003c8d50(fVar18,55.0,fVar14);
  fVar14 = FUN_003c8d50(fVar19,1.0,fVar14);
  uVar6 = 0x198;
  memset(&local_220,0,0x198);
  if (*(char *)(param_5 + 0x1a83c) == '\0') {
    fVar21 = (fVar17 + (fVar15 + -2.5) * fVar18 * 0.5 * 125.0) * fVar21;
  }
  else {
    fVar21 = *(float *)(param_5 + 0x1a838);
  }
  uVar22 = 0;
  if (*(char *)(param_5 + 0x1a83d) != '\0') {
    fVar14 = 0.0;
  }
  uVar26 = 0;
  auVar3._4_4_ = extraout_var_00;
  auVar3._0_4_ = fVar16;
  auVar3._8_8_ = uVar23;
  fVar15 = fVar21;
  fVar16 = fVar14;
  FUN_00347070(auVar3,ZEXT416((uint)fVar21),ZEXT416((uint)fVar14),CONCAT44(uVar29,fVar28),
               CONCAT44(uVar31,fVar30),CONCAT44(uVar33,uVar32),CONCAT44(uVar34,fVar25),
               CONCAT44(uVar37,fVar36),param_5,extraout_x1,uVar6,uVar7,uVar8,pfVar9,pfVar10,pcVar11)
  ;
  local_220 = CONCAT44(fVar12,7);
  local_1dc = 7;
  local_110 = 1;
  local_198 = 5;
  local_154 = 5;
  local_cc = 5;
  local_10c = (uint)local_238[0];
  local_218 = fVar20;
  local_214 = fVar24;
  local_1d8 = fVar27;
  fStack_1d4 = fVar35;
  local_1d0 = fVar38;
  local_194 = fVar21;
  local_150 = fVar14;
  local_c8 = uVar13;
  uVar7 = MrShaderProgramSetUniforms
                    (ZEXT416(uVar13),CONCAT44(uVar22,fVar15),CONCAT44(uVar26,fVar16),
                     (ulong)(uint)fVar27,CONCAT44(uVar31,fVar30),CONCAT44(uVar33,uVar32),
                     CONCAT44(uVar34,fVar25),CONCAT44(uVar37,fVar36),*(ulong *)(param_5 + 0x1a7e8),
                     *(ulong *)(param_5 + 0x1a7c8),6,(long)&local_220,uVar8,pfVar9,pfVar10,pcVar11);
  if ((int)uVar7 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Failed to set Directional Passthrough shader values: %d",uVar7 & 0xffffffff,uVar8,
                 pfVar9,pfVar10,pcVar11);
  }
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0034737c  src_GuardianRender__0034737c  size=244

void src_GuardianRender__0034737c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,float *param_10,ulong *param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  ulong uVar3;
  float fVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_128;
  float local_124;
  undefined4 uStack_120;
  float local_11c;
  undefined1 auStack_118 [52];
  undefined4 local_e4;
  ulong local_e0;
  undefined4 local_a0;
  undefined4 local_9c;
  long local_58;
  
  uVar11 = param_4._4_4_;
  uVar10 = param_4._0_4_;
  uVar9 = param_3._4_4_;
  fVar7 = param_3._0_4_;
  uVar5 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  fVar4 = FUN_003c8cb0(param_1,param_2,fVar7,uVar10,param_10);
  uVar6 = uVar5;
  fVar8 = fVar7;
  memset(auStack_118,0,0xbc);
  uStack_120 = (undefined4)uVar5;
  local_128 = 7;
  local_e4 = 6;
  local_e0 = *param_11;
  local_a0 = 5;
  local_9c = param_1._0_4_;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_e0;
  local_124 = fVar4;
  local_11c = fVar7;
  uVar3 = MrShaderProgramSetUniforms
                    (auVar2,uVar6,CONCAT44(uVar9,fVar8),CONCAT44(uVar11,uVar10),param_5,param_6,
                     param_7,param_8,*(ulong *)(param_9 + 0x1a7e8),*(ulong *)(param_9 + 0x1a7d8),3,
                     (long)&local_128,param_13,param_14,param_15,param_16);
  if ((int)uVar3 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Failed to set Reality Tuner Passthrough shader values: %d",uVar3 & 0xffffffff,
                 param_13,param_14,param_15,param_16);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00348bc0  src_GuardianRender__00348bc0  size=1032

void src_GuardianRender__00348bc0
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined8 param_7,undefined8 param_8,long param_9,long param_10,char *param_11,
               float *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  ulong *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uVar17;
  uint uVar18;
  ulong uVar19;
  ulong extraout_x0;
  char *pcVar20;
  float *pfVar21;
  ulong *puVar22;
  undefined4 uVar23;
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
  float fVar24;
  undefined4 extraout_s0_09;
  undefined4 uVar25;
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
  undefined8 uVar26;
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
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  undefined8 uVar30;
  float fVar31;
  undefined4 uVar32;
  undefined8 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined8 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  float local_50;
  float fStack_4c;
  long local_48;
  
  uVar40 = param_6._0_4_;
  uVar41 = param_6._4_4_;
  uVar37 = param_5._0_4_;
  uVar38 = param_5._4_4_;
  uVar39 = param_5._8_8_;
  uVar34 = param_4._0_4_;
  uVar35 = param_4._4_4_;
  uVar36 = param_4._8_8_;
  fVar31 = param_3._0_4_;
  uVar32 = param_3._4_4_;
  uVar33 = param_3._8_8_;
  uVar27 = param_2._0_4_;
  uVar29 = param_2._4_4_;
  uVar30 = param_2._8_8_;
  uVar23 = param_1._0_4_;
  uVar25 = param_1._4_4_;
  uVar26 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar1 = (ulong *)(param_9 + 0x1a7c0);
  uVar9 = param_2._0_8_;
  uVar11 = param_3._0_8_;
  uVar13 = param_4._0_8_;
  uVar15 = param_5._0_8_;
  uVar17 = param_6._0_8_;
  if ((*(ulong *)(param_9 + 0x1a898) & 1) == 0) {
    if (((uint)*(ulong *)(param_9 + 0x1a898) >> 0xd & 1) == 0) {
      if (*(char *)(param_9 + 0x1a7e0) != '\0') {
        uVar19 = MrCompositionLayerRemoveShader
                           (param_1,uVar9,uVar11,uVar13,uVar15,uVar17,param_7,param_8,
                            *(ulong *)(param_9 + 0x1a7e8),*(ulong *)(param_9 + 0x1a7d8),param_11,
                            param_12,param_13,param_14,param_15,param_16);
        uVar23 = extraout_s0;
        uVar25 = extraout_var;
        uVar26 = extraout_var_10;
        if ((int)uVar19 < 0) {
          if ((DAT_0052d216 & 1) == 0) {
            param_12 = (float *)(uVar19 & 0xffffffff);
            param_11 = "Failed to disable reality tuner Passthrough shader: %d";
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "Failed to disable reality tuner Passthrough shader: %d",param_12,param_13,
                         param_14,param_15,param_16);
            DAT_0052d216 = 1;
            uVar23 = extraout_s0_06;
            uVar25 = extraout_var_06;
            uVar26 = extraout_var_17;
          }
        }
        else {
          *(undefined1 *)(param_9 + 0x1a7e0) = 0;
        }
      }
      if (*(char *)(param_9 + 0x1a7d0) != '\0') {
        auVar8._4_4_ = uVar25;
        auVar8._0_4_ = uVar23;
        auVar8._8_8_ = uVar26;
        uVar19 = MrCompositionLayerRemoveShader
                           (auVar8,CONCAT44(uVar29,uVar27),CONCAT44(uVar32,fVar31),
                            CONCAT44(uVar35,uVar34),CONCAT44(uVar38,uVar37),CONCAT44(uVar41,uVar40),
                            param_7,param_8,*(ulong *)(param_9 + 0x1a7e8),
                            *(ulong *)(param_9 + 0x1a7c8),param_11,param_12,param_13,param_14,
                            param_15,param_16);
        if ((int)uVar19 < 0) {
          if ((DAT_0052d217 & 1) == 0) {
            param_12 = (float *)(uVar19 & 0xffffffff);
            FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                         "Failed to disable directional Passthrough shader: %d",param_12,param_13,
                         param_14,param_15,param_16);
            DAT_0052d217 = 1;
          }
        }
        else {
          *(undefined1 *)(param_9 + 0x1a7d0) = 0;
        }
      }
      fVar28 = *(float *)(param_9 + 0x1a800);
      fVar24 = *(float *)(param_10 + 0xc584);
      if (fVar28 != fVar24) {
        *(float *)(param_9 + 0x1a800) = fVar24;
        auVar12._4_4_ = uVar32;
        auVar12._0_4_ = fVar31;
        auVar12._8_8_ = uVar33;
        auVar14._4_4_ = uVar35;
        auVar14._0_4_ = uVar34;
        auVar14._8_8_ = uVar36;
        auVar16._4_4_ = uVar38;
        auVar16._0_4_ = uVar37;
        auVar16._8_8_ = uVar39;
        MrPassthroughSetStyle
                  (ZEXT416((uint)fVar24),(ulong)(uint)fVar28,auVar12,auVar14,auVar16,
                   CONCAT44(uVar41,uVar40),param_7,param_8,*puVar1,*(ulong *)(param_9 + 0x1a7e8),
                   (int *)(param_9 + 0x1a7f0),param_12,param_13,param_14,param_15,param_16);
        if (((int)extraout_x0 < 0) && ((DAT_0052d218 & 1) == 0)) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to set Passthrough style: %d",extraout_x0 & 0xffffffff,param_13,
                       param_14,param_15,param_16);
          DAT_0052d218 = 1;
        }
      }
      goto LAB_00348f9c;
    }
    pcVar20 = param_11;
    pfVar21 = param_12;
    if (*(char *)(param_9 + 0x1a7d0) != '\0') {
      uVar19 = MrCompositionLayerRemoveShader
                         (param_1,uVar9,uVar11,uVar13,uVar15,uVar17,param_7,param_8,
                          *(ulong *)(param_9 + 0x1a7e8),*(ulong *)(param_9 + 0x1a7c8),param_11,
                          param_12,param_13,param_14,param_15,param_16);
      uVar23 = extraout_s0_01;
      uVar25 = extraout_var_01;
      uVar26 = extraout_var_12;
      if ((int)uVar19 < 0) {
        if ((DAT_0052d213 & 1) == 0) {
          pfVar21 = (float *)(uVar19 & 0xffffffff);
          pcVar20 = "Failed to disable directional Passthrough shader: %d";
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to disable directional Passthrough shader: %d",pfVar21,param_13,
                       param_14,param_15,param_16);
          DAT_0052d213 = 1;
          uVar23 = extraout_s0_07;
          uVar25 = extraout_var_07;
          uVar26 = extraout_var_18;
        }
      }
      else {
        *(undefined1 *)(param_9 + 0x1a7d0) = 0;
      }
    }
    if (*(char *)(param_9 + 0x1a7e0) == '\0') {
      puVar22 = (ulong *)(param_9 + 0x1a7d8);
      uVar19 = *puVar22;
      if (uVar19 == 0) {
        auVar6._4_4_ = uVar25;
        auVar6._0_4_ = uVar23;
        pcVar20 = (char *)puVar22;
        auVar6._8_8_ = uVar26;
        uVar18 = MrPassthroughRequestShaderProgram
                           (auVar6,CONCAT44(uVar29,uVar27),CONCAT44(uVar32,fVar31),
                            CONCAT44(uVar35,uVar34),CONCAT44(uVar38,uVar37),CONCAT44(uVar41,uVar40),
                            param_7,param_8,*puVar1,0x219268,puVar22,pfVar21,param_13,param_14,
                            param_15,param_16);
        if (-1 < (int)uVar18) {
          uVar19 = *puVar22;
          uVar23 = extraout_s0_08;
          uVar25 = extraout_var_08;
          uVar26 = extraout_var_19;
          goto LAB_00348dd0;
        }
        if ((DAT_0052d214 & 1) == 0) {
          pfVar21 = (float *)(ulong)uVar18;
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to obtain Reality Tuner Passthrough shader: %d",pfVar21,param_13,
                       param_14,param_15,param_16);
          DAT_0052d214 = 1;
        }
      }
      else {
LAB_00348dd0:
        auVar7._4_4_ = uVar25;
        auVar7._0_4_ = uVar23;
        auVar7._8_8_ = uVar26;
        uVar19 = MrCompositionLayerAssignShader
                           (auVar7,CONCAT44(uVar29,uVar27),CONCAT44(uVar32,fVar31),
                            CONCAT44(uVar35,uVar34),CONCAT44(uVar38,uVar37),CONCAT44(uVar41,uVar40),
                            param_7,param_8,*(ulong *)(param_9 + 0x1a7e8),uVar19,pcVar20,pfVar21,
                            param_13,param_14,param_15,param_16);
        if (-1 < (int)uVar19) {
          *(undefined1 *)(param_9 + 0x1a7e0) = 1;
          goto LAB_00348f38;
        }
        if ((DAT_0052d215 & 1) == 0) {
          pfVar21 = (float *)(uVar19 & 0xffffffff);
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                       "Failed to enable Reality Tuner Passthrough shader: %d",pfVar21,param_13,
                       param_14,param_15,param_16);
          DAT_0052d215 = 1;
        }
      }
      if (*(char *)(param_9 + 0x1a7e0) == '\0') goto LAB_00348f9c;
    }
LAB_00348f38:
    fStack_4c = ((float)*(int *)(param_11 + 0x34) / 100.0 + -2.0) * DAT_002334d8;
    local_50 = fStack_4c + DAT_00233618;
    fStack_4c = fStack_4c + DAT_00233520;
    src_GuardianRender__0034737c
              (ZEXT416((uint)(1.0 / (fStack_4c - local_50))),ZEXT816(0x3f800000),ZEXT816(0x40000000)
               ,ZEXT416((uint)DAT_00233520),(ulong)(uint)DAT_002334d8,(ulong)(uint)DAT_00233618,
               param_7,param_8,param_9,param_12,(ulong *)&local_50,pfVar21,param_13,param_14,
               param_15,param_16);
    goto LAB_00348f9c;
  }
  pfVar21 = param_12;
  if (*(char *)(param_9 + 0x1a7e0) != '\0') {
    uVar19 = MrCompositionLayerRemoveShader
                       (param_1,uVar9,uVar11,uVar13,uVar15,uVar17,param_7,param_8,
                        *(ulong *)(param_9 + 0x1a7e8),*(ulong *)(param_9 + 0x1a7d8),param_11,
                        param_12,param_13,param_14,param_15,param_16);
    uVar23 = extraout_s0_00;
    uVar25 = extraout_var_00;
    uVar26 = extraout_var_11;
    if ((int)uVar19 < 0) {
      if ((DAT_0052d210 & 1) == 0) {
        pfVar21 = (float *)(uVar19 & 0xffffffff);
        param_11 = "Failed to disable reality tuner Passthrough shader: %d";
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to disable reality tuner Passthrough shader: %d",pfVar21,param_13,
                     param_14,param_15,param_16);
        DAT_0052d210 = 1;
        uVar23 = extraout_s0_02;
        uVar25 = extraout_var_02;
        uVar26 = extraout_var_13;
      }
    }
    else {
      *(undefined1 *)(param_9 + 0x1a7e0) = 0;
    }
  }
  if (*(char *)(param_9 + 0x1a7d0) == '\0') {
    puVar22 = (ulong *)(param_9 + 0x1a7c8);
    uVar19 = *puVar22;
    if (uVar19 == 0) {
      auVar3._4_4_ = uVar25;
      auVar3._0_4_ = uVar23;
      param_11 = (char *)puVar22;
      auVar3._8_8_ = uVar26;
      uVar18 = MrPassthroughRequestShaderProgram
                         (auVar3,CONCAT44(uVar29,uVar27),CONCAT44(uVar32,fVar31),
                          CONCAT44(uVar35,uVar34),CONCAT44(uVar38,uVar37),CONCAT44(uVar41,uVar40),
                          param_7,param_8,*puVar1,0x21e0d0,puVar22,pfVar21,param_13,param_14,
                          param_15,param_16);
      uVar23 = extraout_s0_03;
      uVar25 = extraout_var_03;
      uVar26 = extraout_var_14;
      if (-1 < (int)uVar18) {
        uVar19 = *puVar22;
        goto LAB_00348cd4;
      }
      if ((DAT_0052d211 & 1) == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to obtain Directional Passthrough shader: %d",(ulong)uVar18,param_13,
                     param_14,param_15,param_16);
        DAT_0052d211 = 1;
        uVar23 = extraout_s0_09;
        uVar25 = extraout_var_09;
        uVar26 = extraout_var_20;
      }
    }
    else {
LAB_00348cd4:
      auVar4._4_4_ = uVar25;
      auVar4._0_4_ = uVar23;
      auVar4._8_8_ = uVar26;
      uVar19 = MrCompositionLayerAssignShader
                         (auVar4,CONCAT44(uVar29,uVar27),CONCAT44(uVar32,fVar31),
                          CONCAT44(uVar35,uVar34),CONCAT44(uVar38,uVar37),CONCAT44(uVar41,uVar40),
                          param_7,param_8,*(ulong *)(param_9 + 0x1a7e8),uVar19,param_11,pfVar21,
                          param_13,param_14,param_15,param_16);
      uVar23 = extraout_s0_04;
      uVar25 = extraout_var_04;
      uVar26 = extraout_var_15;
      if (-1 < (int)uVar19) {
        *(undefined1 *)(param_9 + 0x1a7d0) = 1;
        goto LAB_00348eec;
      }
      if ((DAT_0052d212 & 1) == 0) {
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                     "Failed to enable directional Passthrough shader: %d",uVar19 & 0xffffffff,
                     param_13,param_14,param_15,param_16);
        DAT_0052d212 = 1;
        uVar23 = extraout_s0_05;
        uVar25 = extraout_var_05;
        uVar26 = extraout_var_16;
      }
    }
    if (*(char *)(param_9 + 0x1a7d0) == '\0') goto LAB_00348f9c;
  }
LAB_00348eec:
  auVar5._4_4_ = uVar25;
  auVar5._0_4_ = uVar23;
  auVar5._8_8_ = uVar26;
  auVar10._4_4_ = uVar29;
  auVar10._0_4_ = uVar27;
  auVar10._8_8_ = uVar30;
  src_GuardianRender__00346b3c(auVar5,auVar10,fVar31,uVar34,param_9,param_10,param_12);
LAB_00348f9c:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033efac  OVR::Guardian::GuardianPassthroughOnDemand::vfunction4  size=364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction4
          (GuardianPassthroughOnDemand *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  __func<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>>,void(int)>_vftable
  *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  GuardianPassthroughOnDemand *local_58;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(long **)&this->data = param_1;
  uVar2 = (**(code **)(*param_1 + 0x20))(param_1);
  *(undefined8 *)&(this->data).field_0x8 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x40))(param_1);
  *(undefined8 *)&(this->data).field_0x10 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x68))(param_1);
  *(undefined8 *)&(this->data).field_0x18 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x28))(param_1);
  *(undefined8 *)&(this->data).field_0x20 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0xa8))(param_1);
  *(undefined8 *)&(this->data).field_0x28 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x170))(param_1);
  *(undefined8 *)&(this->data).field_0x30 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0xc0))(param_1);
  *(undefined8 *)&(this->data).field_0x38 = uVar2;
  uVar2 = (**(code **)(*param_1 + 0x118))(param_1);
  *(undefined8 *)&(this->data).field_0x40 = uVar2;
  *(undefined4 *)&(this->data).field_0x4c = 0;
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand: Initialized DoubleTap",param_3,param_4,param_5,param_6
               ,param_7);
  puVar3 = (undefined8 *)(this->data).offset_0x58;
  local_70 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>>,void(int)>
              ::vftable;
  uStack_60 = _UNK_0020f0d8;
  local_68 = _DAT_0020f0d0;
  local_58 = this;
  local_50 = (long *)&local_70;
                    /* try { // try from 0033f0c0 to 0033f0c7 has its CatchHandler @ 0033f118 */
  (**(code **)*puVar3)(puVar3,&local_70);
  if (&local_70 ==
      (__func<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>>,void(int)>_vftable
       **)local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0033f0f0;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_0033f0f0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033f150  OVR::Guardian::GuardianPassthroughOnDemand::vfunction1  size=196

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction1
          (GuardianPassthroughOnDemand *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  long lVar1;
  long *plVar2;
  code *pcVar3;
  __func<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>>,void(int)>_vftable
  *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  GuardianPassthroughOnDemand *local_58;
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *(undefined1 *)((long)&(this->data).offset_0x48 + 1) = 0;
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand: Initialize DoubleTap callback after resume",param_3,
               param_4,param_5,param_6,param_7);
  plVar2 = (long *)(this->data).offset_0x58;
  local_70 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>>,void(int)>
              ::vftable;
  uStack_60 = _UNK_0020f0d8;
  local_68 = _DAT_0020f0d0;
  local_58 = this;
  local_50 = (long *)&local_70;
                    /* try { // try from 0033f1bc to 0033f1c3 has its CatchHandler @ 0033f214 */
  (**(code **)(*plVar2 + 8))(plVar2,&local_70);
  if (&local_70 ==
      (__func<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<void(OVR::Guardian::GuardianPassthroughOnDemand::*)(int),OVR::Guardian::GuardianPassthroughOnDemand*,std::__ndk1::placeholders::__ph<1>const&>>,void(int)>_vftable
       **)local_50) {
    pcVar3 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0033f1ec;
    pcVar3 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar3)();
LAB_0033f1ec:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033f24c  OVR::Guardian::GuardianPassthroughOnDemand::vfunction2  size=64

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction2
          (GuardianPassthroughOnDemand *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand: remove DoubleTap listener",param_3,param_4,param_5,
               param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x0033f288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x58 + 0x10))();
  return;
}


// ==== 0033f28c  OVR::Guardian::GuardianPassthroughOnDemand::vfunction3  size=64

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction3
          (GuardianPassthroughOnDemand *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand:: remove DoubleTap listener",param_3,param_4,param_5,
               param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x0033f2c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x58 + 0x18))();
  return;
}


// ==== 0033f3d0  OVR::Guardian::GuardianPassthroughOnDemand::vfunction14  size=124

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction14
          (GuardianPassthroughOnDemand *this,undefined8 param_1,undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7)

{
  uint uVar1;
  
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
               ,"GuardianPassthroughOnDemand DoubleTap received",param_3,param_4,param_5,param_6,
               param_7);
  uVar1 = (*this->vftablePtr->vfunction8)(this);
  if ((uVar1 & 1) != 0) {
    if ((this->data).offset_0x4a == '\0') {
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianPassthrough/GuardianPassthroughOnDemand.cpp"
                   ,"GuardianPassthroughOnDemand denied PTOD DoubleTap due to Toggle",param_3,
                   param_4,param_5,param_6,param_7);
      (this->data).field_0x50 = 1;
    }
    else {
      *(undefined4 *)&(this->data).field_0x4c = 3;
    }
  }
  return;
}


// ==== 0033f580  OVR::Guardian::GuardianPassthroughOnDemand::vfunction13  size=492

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction13
          (GuardianPassthroughOnDemand *this,float param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  uint uVar7;
  long lVar8;
  undefined8 extraout_x1;
  ulong uVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 uVar12;
  byte *pbVar13;
  undefined1 uVar14;
  long *plVar15;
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
  undefined4 uVar16;
  undefined4 extraout_s0_09;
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
  undefined4 uVar17;
  undefined4 extraout_var_09;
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
  undefined8 uVar18;
  undefined8 extraout_var_20;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte local_a8 [16];
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  byte local_60;
  undefined7 uStack_5f;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(char *)&(this->data).offset_0x48 == '\0') {
    uVar7 = 0;
  }
  else {
    uVar7 = (*this->vftablePtr->vfunction8)(this);
    uVar7 = DAT_00233554 < param_1 & uVar7;
  }
  (**(code **)(**(long **)&(this->data).field_0x38 + 0x18))(&local_60);
                    /* try { // try from 0033f600 to 0033f60b has its CatchHandler @ 0033f7dc */
  uVar9 = (ulong)uVar7;
  (**(code **)(*(long *)CONCAT71(uStack_5f,local_60) + 0x1b8))
            ((long *)CONCAT71(uStack_5f,local_60),0x8000);
  uVar16 = extraout_s0;
  uVar17 = extraout_var;
  uVar18 = extraout_var_10;
  if ((local_58 == (__shared_weak_count *)0x0) ||
     (lVar8 = FUN_005061a0(-1,(long *)(local_58 + 1)), uVar16 = extraout_s0_00,
     uVar17 = extraout_var_00, uVar18 = extraout_var_11, lVar8 != 0)) {
    if (uVar7 != 0) goto LAB_0033f628;
LAB_0033f738:
    uVar14 = 0;
  }
  else {
    (*local_58->vftablePtr->__cxa_pure_virtual)
              (local_58,extraout_x1,uVar9,param_4,param_5,param_6,param_7,param_8);
    std::__ndk1::__shared_weak_count::__release_weak(local_58);
    uVar16 = extraout_s0_09;
    uVar17 = extraout_var_09;
    uVar18 = extraout_var_20;
    if (uVar7 == 0) goto LAB_0033f738;
LAB_0033f628:
    if (*(char *)((long)&(this->data).offset_0x48 + 1) != '\0') goto LAB_0033f740;
    plVar15 = *(long **)&(this->data).field_0x8;
    auVar2._4_4_ = uVar17;
    auVar2._0_4_ = uVar16;
    auVar2._8_8_ = uVar18;
    FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_60,
                 "com.oculus.vrshell.intent.action.GUARDIAN",uVar9,param_4,param_5,param_6,param_7,
                 param_8);
                    /* try { // try from 0033f644 to 0033f653 has its CatchHandler @ 0033f7c4 */
    auVar3._4_4_ = extraout_var_01;
    auVar3._0_4_ = extraout_s0_01;
    auVar3._8_8_ = extraout_var_12;
    FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_78,
                 "systemux://guardian/update_state",uVar9,param_4,param_5,param_6,param_7,param_8);
                    /* try { // try from 0033f654 to 0033f663 has its CatchHandler @ 0033f7ac */
    auVar4._4_4_ = extraout_var_02;
    auVar4._0_4_ = extraout_s0_02;
    auVar4._8_8_ = extraout_var_13;
    FUN_002ca5f0(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_90,"",uVar9,param_4
                 ,param_5,param_6,param_7,param_8);
                    /* try { // try from 0033f664 to 0033f673 has its CatchHandler @ 0033f794 */
    auVar5._4_4_ = extraout_var_03;
    auVar5._0_4_ = extraout_s0_03;
    auVar5._8_8_ = extraout_var_14;
    FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_a8,"",uVar9,param_4
                 ,param_5,param_6,param_7,param_8);
                    /* try { // try from 0033f67c to 0033f697 has its CatchHandler @ 0033f77c */
    pbVar10 = local_78;
    pbVar11 = local_90;
    pbVar13 = local_a8;
    uVar12 = 0;
    (**(code **)(*plVar15 + 600))(plVar15,&local_60);
    uVar16 = extraout_s0_04;
    uVar17 = extraout_var_04;
    uVar18 = extraout_var_15;
    if ((local_a8[0] & 1) != 0) {
      operator_delete(local_98);
      uVar16 = extraout_s0_05;
      uVar17 = extraout_var_05;
      uVar18 = extraout_var_16;
    }
    if ((local_90[0] & 1) != 0) {
      operator_delete(local_80);
      uVar16 = extraout_s0_06;
      uVar17 = extraout_var_06;
      uVar18 = extraout_var_17;
    }
    if ((local_78[0] & 1) != 0) {
      operator_delete(local_68);
      uVar16 = extraout_s0_07;
      uVar17 = extraout_var_07;
      uVar18 = extraout_var_18;
    }
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
      uVar16 = extraout_s0_08;
      uVar17 = extraout_var_08;
      uVar18 = extraout_var_19;
    }
    plVar15 = *(long **)&(this->data).field_0x8;
    auVar6._4_4_ = uVar17;
    auVar6._0_4_ = uVar16;
    auVar6._8_8_ = uVar18;
    FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_60,
                 "notif_ptondemand",pbVar10,pbVar11,uVar12,pbVar13,param_7,param_8);
                    /* try { // try from 0033f6f4 to 0033f703 has its CatchHandler @ 0033f76c */
    (**(code **)(*plVar15 + 0x260))(plVar15,&local_60,0xffffffff);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
    uVar14 = 1;
  }
  *(undefined1 *)((long)&(this->data).offset_0x48 + 1) = uVar14;
LAB_0033f740:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002e980c  FUN_002e980c  size=632

void FUN_002e980c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined4 param_4,long param_5,float *param_6)

{
  long lVar1;
  long *plVar2;
  __shared_weak_count *p_Var3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 in_x2;
  long *plVar9;
  float *in_x3;
  uint *in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 auVar10 [16];
  undefined1 extraout_q0 [16];
  double dVar11;
  undefined4 local_70;
  uint local_6c;
  long *local_68;
  __shared_weak_count *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  (**(code **)(**(long **)(param_5 + 0x30) + 0x18))(&local_68);
                    /* try { // try from 002e9860 to 002e9863 has its CatchHandler @ 002e9a8c */
  lVar5 = (**(code **)(*local_68 + 0x68))();
  p_Var3 = local_60;
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar6 == 0)) {
    (*p_Var3->vftablePtr->__cxa_pure_virtual)
              (p_Var3,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  FUN_002e9ac8(param_5);
  plVar7 = *(long **)(param_5 + 0x10);
  uVar4 = (**(code **)(**(long **)(param_5 + 8) + 0xa8))();
  plVar9 = (long *)(ulong)(uVar4 & 1);
  (**(code **)(*plVar7 + 0x130))(plVar7,param_6);
  dVar11 = *(double *)(*(long *)(param_5 + 0x48) + 0xc5d8);
  plVar7 = (long *)(**(code **)(**(long **)(param_5 + 0x20) + 0x30))();
  uVar8 = (**(code **)(**(long **)(param_5 + 8) + 0x1f0))(*(long **)(param_5 + 8));
  if (((uVar8 & 1) == 0) && (plVar7[1] == *plVar7)) {
    (**(code **)(**(long **)(param_5 + 0x30) + 0x18))(&local_68);
    local_6c = 0;
                    /* try { // try from 002e9a44 to 002e9a4b has its CatchHandler @ 002e9a84 */
    (**(code **)(*local_68 + 0x140))(local_68,&local_6c);
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar5 == 0)) {
      (*local_60->vftablePtr->__cxa_pure_virtual)
                (local_60,extraout_x1_02,plVar9,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
  }
  else {
    FUN_002e9b5c((float)dVar11,param_5,lVar5);
    local_70 = 0x461c4000;
    local_6c = 0;
    auVar10 = (**(code **)(**(long **)(param_5 + 0x20) + 0x150))(&local_68);
    p_Var3 = local_60;
    plVar2 = local_68;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(-1,(long *)(local_60 + 1)), auVar10 = extraout_q0, lVar6 == 0)) {
      (*p_Var3->vftablePtr->__cxa_pure_virtual)
                (p_Var3,extraout_x1_00,plVar9,in_x3,in_x4,in_x5,in_x6,in_x7);
      auVar10 = std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    if (plVar2 != (long *)0x0) {
      in_x4 = &local_6c;
      auVar10 = FUN_002e9c68(auVar10,param_2,param_3,param_4,param_5,lVar5,plVar7,param_6,
                             (byte *)in_x4);
      local_70 = auVar10._0_4_;
      plVar9 = plVar7;
      in_x3 = param_6;
    }
    (**(code **)(**(long **)(param_5 + 0x30) + 0x18))(&local_68);
                    /* try { // try from 002e99ac to 002e99b3 has its CatchHandler @ 002e9a88 */
    (**(code **)(*local_68 + 0x140))(local_68,&local_70);
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar5 == 0)) {
      (*local_60->vftablePtr->__cxa_pure_virtual)
                (local_60,extraout_x1_01,plVar9,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
    FUN_002ea078(param_5,(ulong)local_6c);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ea11c  OVR::Guardian::GuardianBoundaryChecking::vfunction4  size=316

void __thiscall
OVR::Guardian::GuardianBoundaryChecking::vfunction4
          (GuardianBoundaryChecking *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,float *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  char *pcVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  GuardianBoundaryChecking_vftable *pGVar6;
  long lVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar8 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  (**(code **)((this[6].vftablePtr)->~SetFloorHeightState + 0x18))(&local_58);
                    /* try { // try from 002ea168 to 002ea187 has its CatchHandler @ 002ea258 */
  pcVar2 = (char *)(**(code **)(*local_58 + 0x30))();
  auVar8 = extraout_q0;
  if ((*pcVar2 == '\0') &&
     (uVar3 = (**(code **)((this[3].vftablePtr)->~SetFloorHeightState + 0x58))
                        (this[3].vftablePtr,0x26), auVar8 = extraout_q0_00, (uVar3 & 1) == 0)) {
    pGVar6 = this[0x22].vftablePtr;
    this[0x22].vftablePtr =
         (GuardianBoundaryChecking_vftable *)((long)&pGVar6->~SetFloorHeightState + 1);
    lVar7 = (long)*(int *)&this[0x23].vftablePtr;
    lVar4 = 0;
    if (lVar7 != 0) {
      lVar4 = (long)pGVar6 / lVar7;
    }
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), auVar8 = extraout_q0_02, lVar5 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                 param_4._0_8_,param_4._8_8_);
      auVar8 = std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    if (pGVar6 != (GuardianBoundaryChecking_vftable *)(lVar4 * lVar7)) goto LAB_002ea22c;
  }
  else if ((local_50 != (__shared_weak_count *)0x0) &&
          (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), auVar8 = extraout_q0_01, lVar4 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,
               param_4._8_8_);
    auVar8 = std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  FUN_002e980c(auVar8,in_q1,in_d2,in_s3,(long)this,(float *)param_1._0_8_);
  auVar8 = FUN_002ea294((long)this,param_1._0_8_);
  FUN_002ea6ec(auVar8,in_q1,in_d2,CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
               (long)this,extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
               param_4._0_8_,param_4._8_8_);
LAB_002ea22c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031491c  OVR::Guardian::GuardianInput::~GuardianInput  size=104

void __thiscall OVR::Guardian::GuardianInput::~GuardianInput(GuardianInput *this)

{
  void *pvVar1;
  long lVar2;
  
  pvVar1 = (this->data).offset_0x38;
  this->vftablePtr = &vftable;
  if (pvVar1 != (void *)0x0) {
    FUN_00314a94((long)pvVar1);
    operator_delete(pvVar1);
  }
  lVar2 = 0;
  do {
    pvVar1 = *(void **)(&this[0x3c].data.field_0x0 + lVar2);
    if (pvVar1 != (void *)0x0) {
      *(void **)(&this[0x3c].data.field_0x8 + lVar2) = pvVar1;
      operator_delete(pvVar1);
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0x30);
  FUN_002cfa48((long)&(this->data).field_0x28);
  return;
}


// ==== 0033c940  OVR::Guardian::GuardianPassthroughMgr::GuardianPassthroughMgr  size=144

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::GuardianPassthroughMgr
          (GuardianPassthroughMgr *this,undefined8 *param_1)

{
  GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *pGVar1;
  GuardianPassthroughMgr_vftable_for_LifecycleEventInterface **ppGVar2;
  
  this->vftablePtr = &vftable_for_IGuardianPassthroughMgr;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  this[4].vftablePtr = (GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *)*param_1;
  pGVar1 = (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)param_1[1];
  this[4].vftablePtr = pGVar1;
  if (pGVar1 != (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)0x0) {
    FUN_00506170(1,(long *)&pGVar1->~GuardianPassthroughMgr);
  }
  ppGVar2 = &this[6].vftablePtr;
  do {
    *ppGVar2 = (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)0x0;
    *(undefined1 *)(ppGVar2 + 1) = 0;
    *(undefined8 *)((long)ppGVar2 + 0x14) = 0;
    *(undefined8 *)((long)ppGVar2 + 0xc) = 0;
    *(undefined8 *)((long)ppGVar2 + 0x24) = 0;
    *(undefined8 *)((long)ppGVar2 + 0x1c) = 0;
    *(undefined4 *)((long)ppGVar2 + 0x2c) = 0;
    pGVar1 = _DAT_0020f050;
    ppGVar2 = ppGVar2 + 6;
  } while (ppGVar2 != &this[0x2a].vftablePtr);
  this[0x2b].vftablePtr = _UNK_0020f058;
  this[0x2a].vftablePtr = pGVar1;
  this[0x2b].vftablePtr = (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)0x0;
  *(undefined1 *)&this[0x2c].vftablePtr = 0;
  return;
}


// ==== 0033e97c  OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr  size=28

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr(GuardianPassthroughMgr *this)

{
  this->vftablePtr = &vftable_for_IGuardianPassthroughMgr;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)(this + 4));
  return;
}


// ==== 0033e998  OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr  size=52

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr(GuardianPassthroughMgr *this)

{
  this->vftablePtr = &vftable_for_IGuardianPassthroughMgr;
  this->vftablePtr = &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)(this + 4));
  operator_delete(this);
  return;
}


// ==== 0033e9cc  OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr  size=32

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr(GuardianPassthroughMgr *this)

{
  this[-1].vftablePtr =
       (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)
       &vftable_for_IGuardianPassthroughMgr;
  this->vftablePtr =
       (GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *)
       &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)&this[3].vftablePtr);
  return;
}


// ==== 0033e9ec  OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr  size=56

void __thiscall
OVR::Guardian::GuardianPassthroughMgr::~GuardianPassthroughMgr(GuardianPassthroughMgr *this)

{
  this[-1].vftablePtr =
       (GuardianPassthroughMgr_vftable_for_LifecycleEventInterface *)
       &vftable_for_IGuardianPassthroughMgr;
  this->vftablePtr =
       (GuardianPassthroughMgr_vftable_for_IGuardianPassthroughMgr *)
       &vftable_for_LifecycleEventInterface;
  FUN_002cfa48((long)&this[3].vftablePtr);
  operator_delete(&this[-1].vftablePtr);
  return;
}


// ==== 0033ef68  OVR::Guardian::GuardianPassthroughOnDemand::GuardianPassthroughOnDemand  size=68

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::GuardianPassthroughOnDemand
          (GuardianPassthroughOnDemand *this,undefined8 *param_1)

{
  long lVar1;
  
  (this->data).offset_0x48 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x4a = 0;
  (this->data).offset_0x58 = *param_1;
  lVar1 = param_1[1];
  (this->data).offset_0x60 = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  return;
}


