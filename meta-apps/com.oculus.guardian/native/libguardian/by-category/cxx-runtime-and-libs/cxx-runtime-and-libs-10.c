// cxx-runtime-and-libs part 10 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003d7d90  OVR::Guardian::SceneRecoveryStateMachine::vfunction8_for_StateMachine  [symbol]
//   003d9b24  OVR::Guardian::SpaceSwitchingStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003d95c4  OVR::Guardian::SpaceSwitchingStateMachine::vfunction3_for_StateMachine  [symbol]
//   003d27dc  OVR::Guardian::SpaceSwitchingStateMachine::vfunction5_for_StateMachine  [symbol]
//   003d9b2c  OVR::Guardian::SpaceSwitchingStateMachine::vfunction6_for_StateMachine  [symbol]
//   003d99e0  OVR::Guardian::SpaceSwitchingStateMachine::vfunction8_for_StateMachine  [symbol]
//   002cbe70  OVR::Guardian::StableSpaceState::deleting_destructor  [symbol]
//   003dc4fc  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003dac60  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction3_for_StateMachine  [symbol]
//   003dc6f8  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction4_for_DialogHandlerInterface  [symbol]
//   002cb5a4  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction5_for_StateMachine  [symbol]
//   003dc504  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction6_for_StateMachine  [symbol]
//   003dc494  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction8_for_StateMachine  [symbol]
//   003dc510  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction9_for_StateMachine  [symbol]
//   003e5374  OVR::Guardian::UpsellStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003e4a30  OVR::Guardian::UpsellStateMachine::vfunction3_for_StateMachine  [symbol]
//   003e4e4c  OVR::Guardian::UpsellStateMachine::vfunction5_for_StateMachine  [symbol]
//   003e4e60  OVR::Guardian::UpsellStateMachine::vfunction6_for_StateMachine  [symbol]
//   003e5194  OVR::Guardian::UpsellStateMachine::vfunction8_for_StateMachine  [symbol]
//   003e6074  OVR::Guardian::VerifyGuardianStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003e5b60  OVR::Guardian::VerifyGuardianStateMachine::vfunction3_for_StateMachine  [symbol]
//   003e610c  OVR::Guardian::VerifyGuardianStateMachine::vfunction5_for_StateMachine  [symbol]
//   003e5f7c  OVR::Guardian::VerifyGuardianStateMachine::vfunction6_for_StateMachine  [symbol]
//   003e5f88  OVR::Guardian::VerifyGuardianStateMachine::vfunction8_for_StateMachine  [symbol]
//   00487ee4  OVR::JSON::parseNumber  [symbol]
//   00487ba0  OVR::JSON::parseString  [symbol]
//   0048788c  OVR::JSON::parseValue  [symbol]
//   00487aec  OVR::JSON::~JSON  [symbol]
//   00410728  OVR::Matrix4<float>::CreateFromBasisVectors  [symbol]
//   0040cbc4  OVR::Quat<float>::Quat  [symbol]
//   004951b0  RuntimeIpcLibLoader::GetAPIFunction  [symbol]
//   00485964  Sophus::SE3Base<Sophus::SE3<float,0>>::matrix3x4  [symbol]
//   004859f8  Sophus::SE3Base<Sophus::SE3<float,0>>::operator*  [symbol]
//   00484d60  Sophus::SO3Base<Sophus::SO3<float,0>>::normalize  [symbol]
//   00484cdc  Sophus::SO3Base<Sophus::SO3<float,0>>::operator*  [symbol]
//   00485a94  Sophus::SO3Base<Sophus::SO3<float,0>>::operator*  [symbol]
//   003f3608  VrGuardianService__FUN_003f3608  [neighbor]
//   003f36b4  VrGuardianService__FUN_003f36b4  [neighbor]
//   003f3760  VrGuardianService__FUN_003f3760  [neighbor]
//   003f380c  VrGuardianService__FUN_003f380c  [neighbor]
//   003f49f0  VrGuardianService__FUN_003f49f0  [neighbor]
//   003f8148  VrGuardianService__FUN_003f8148  [neighbor]
//   003f85ac  VrGuardianService__FUN_003f85ac  [neighbor]
//   003fa2e8  VrGuardianService__FUN_003fa2e8  [neighbor]
//   003fa394  VrGuardianService__FUN_003fa394  [neighbor]
//   003fbce4  VrGuardianService__FUN_003fbce4  [neighbor]
//   003fbe30  VrGuardianService__FUN_003fbe30  [neighbor]
//   003fbe88  VrGuardianService__FUN_003fbe88  [neighbor]
//   003fbebc  VrGuardianService__FUN_003fbebc  [neighbor]
//   003fc254  VrGuardianService__FUN_003fc254  [neighbor]
//   003fc2f8  VrGuardianService__FUN_003fc2f8  [neighbor]
//   003fc484  VrGuardianService__FUN_003fc484  [neighbor]
//   003fd260  VrGuardianService__FUN_003fd260  [neighbor]
//   003fd29c  VrGuardianService__FUN_003fd29c  [neighbor]
//   002ca6f4  _INIT_0  [symbol]
//   002ca738  _INIT_1  [symbol]
//   002cd6ec  _INIT_10  [symbol]
//   004073f4  _INIT_100  [symbol]
//   00407690  _INIT_101  [symbol]
//   0040e8b4  _INIT_102  [symbol]
//   0040eb58  _INIT_103  [symbol]
//   004125d0  _INIT_104  [symbol]
//   0041286c  _INIT_105  [symbol]
//   00416bf0  _INIT_106  [symbol]
//   00416e8c  _INIT_107  [symbol]
//   00416ed8  _INIT_108  [symbol]
//   0041b3e8  _INIT_109  [symbol]
//   002cef14  _INIT_11  [symbol]
//   0041b6d0  _INIT_110  [symbol]
//   00420604  _INIT_111  [symbol]
//   00420e04  _INIT_112  [symbol]
//   00420b14  _INIT_113  [symbol]
//   0042b40c  _INIT_114  [symbol]
//   0042b720  _INIT_115  [symbol]

// ==== 003d7d90  OVR::Guardian::SceneRecoveryStateMachine::vfunction8_for_StateMachine  size=256

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::vfunction8_for_StateMachine
          (SceneRecoveryStateMachine *this,undefined1 param_1 [16],char *param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          undefined8 param_11,char *param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar7 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = (ulong)(*(byte *)param_1._0_8_ >> 1);
  if ((*(byte *)param_1._0_8_ & 1) != 0) {
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
  }
  if (uVar4 == 0x14) {
                    /* try { // try from 003d7dd4 to 003d7def has its CatchHandler @ 003d7e90 */
    param_2 = "cancelSurfaceDrawing";
    param_1._8_8_ = 0xffffffffffffffff;
    param_3._0_8_ = 0x14;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"cancelSurfaceDrawing",0x14,
                       param_3._8_8_,param_4,param_5);
    in_q0 = extraout_q0;
    if ((uVar3 != 0) || (bVar2 = FUN_003d7d00((long)this), in_q0 = extraout_q0_00, !bVar2))
    goto LAB_003d7e14;
    auVar7._8_8_ = in_register_00005048;
    auVar7._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (extraout_q0_00,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
               "sceneRecoveryStateMachineEnd");
  }
  else {
LAB_003d7e14:
    plVar6 = (long *)(this->data).offset_0x20;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,(byte *)param_1._0_8_,
                 param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
                    /* try { // try from 003d7e2c to 003d7e37 has its CatchHandler @ 003d7e94 */
    uVar4 = (**(code **)(*plVar6 + 0x2f8))(plVar6,local_50);
    auVar7 = extraout_q0_01;
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
      auVar7 = extraout_q0_02;
    }
    if ((uVar4 & 1) == 0) {
      uVar5 = 0;
      goto LAB_003d7e68;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &(this->data).offset_0x38,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              param_1._0_8_);
  }
  uVar5 = 1;
LAB_003d7e68:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 003d9b24  OVR::Guardian::SpaceSwitchingStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::vfunction3_for_DialogHandlerInterface
          (SpaceSwitchingStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  vfunction8_for_StateMachine
            ((SpaceSwitchingStateMachine *)&this[-1].data.field_0x30,param_1,param_2,param_3,param_4
             ,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


// ==== 003d95c4  OVR::Guardian::SpaceSwitchingStateMachine::vfunction3_for_StateMachine  size=768

void __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::vfunction3_for_StateMachine
          (SpaceSwitchingStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __shared_weak_count *p_Var5;
  long *plVar6;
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
  undefined8 extraout_x1_08;
  __shared_weak_count **pp_Var8;
  __shared_weak_count **pp_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *p_Var11;
  undefined1 auVar12 [16];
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
  plVar6 = (long *)(this->data).offset_0x10;
  auVar12 = (**(code **)(*plVar6 + 8))(plVar6,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::StableSpaceState,std::__ndk1::allocator<OVR::Guardian::StableSpaceState>>
        ::vftable;
  p_Var10 = this_00 + 3;
  p_Var10->vftablePtr = (__shared_weak_count_vftable *)&StableSpaceState::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d9640 to 003d9647 has its CatchHandler @ 003d99ac */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SwitchingSpaceState,std::__ndk1::allocator<OVR::Guardian::SwitchingSpaceState>>
        ::vftable;
  p_Var11 = this_01 + 3;
  p_Var11->vftablePtr = (__shared_weak_count_vftable *)&SwitchingSpaceState::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_78 = p_Var10;
  local_70 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d9688 to 003d9693 has its CatchHandler @ 003d994c */
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_00,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_78
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_88 = p_Var11;
  local_80 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d96d4 to 003d96df has its CatchHandler @ 003d9944 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_88,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_80 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_98 = p_Var10;
  local_90 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_a8 = p_Var11;
  local_a0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d9730 to 003d9747 has its CatchHandler @ 003d9904 */
  pp_Var8 = &local_98;
  pp_Var9 = &local_a8;
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_02,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214efe,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_03,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var5 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_90 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_04,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_b8 = p_Var11;
  local_b0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_c8 = p_Var10;
  local_c0 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d97c8 to 003d97df has its CatchHandler @ 003d98c4 */
  pp_Var8 = &local_b8;
  pp_Var9 = &local_c8;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_03,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214fef,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_c0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_05,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var5 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_b0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_06,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar7 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_07,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar7 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_08,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d27dc  OVR::Guardian::SpaceSwitchingStateMachine::vfunction5_for_StateMachine  size=16

void __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::vfunction5_for_StateMachine
          (SpaceSwitchingStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &(this->data).offset_0x18,"");
  return;
}


// ==== 003d9b2c  OVR::Guardian::SpaceSwitchingStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::vfunction6_for_StateMachine
          (SpaceSwitchingStateMachine *this)

{
  return "SpaceSwitchingStateMachine";
}


// ==== 003d99e0  OVR::Guardian::SpaceSwitchingStateMachine::vfunction8_for_StateMachine  size=308

undefined8 __thiscall
OVR::Guardian::SpaceSwitchingStateMachine::vfunction8_for_StateMachine
          (SpaceSwitchingStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar6 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  bVar2 = *(byte *)param_1._0_8_;
  uVar4 = *(ulong *)(param_1._0_8_ + 8);
  uVar5 = (ulong)(bVar2 >> 1);
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xb) {
                    /* try { // try from 003d9a10 to 003d9a2b has its CatchHandler @ 003d9b20 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"switchSpace",0xb,param_4,param_5,
                       param_6);
    auVar6 = extraout_q0;
    if (uVar3 == 0) goto LAB_003d9af8;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar5 = (ulong)(bVar2 >> 1);
    in_q0 = extraout_q0;
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x12) {
                    /* try { // try from 003d9a50 to 003d9a6b has its CatchHandler @ 003d9b1c */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"switchSpaceQuitApp",0x12,param_4,
                       param_5,param_6);
    auVar6 = extraout_q0_00;
    if (uVar3 == 0) goto LAB_003d9af8;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar5 = (ulong)(bVar2 >> 1);
    in_q0 = extraout_q0_00;
  }
  uVar1 = uVar5;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 10) {
                    /* try { // try from 003d9a90 to 003d9aab has its CatchHandler @ 003d9b18 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"redrawDesk",10,param_4,param_5,param_6
                      );
    auVar6 = extraout_q0_01;
    if (uVar3 == 0) goto LAB_003d9af8;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar5 = (ulong)(bVar2 >> 1);
    in_q0 = extraout_q0_01;
  }
  if ((bVar2 & 1) != 0) {
    uVar5 = uVar4;
  }
                    /* try { // try from 003d9ad0 to 003d9aeb has its CatchHandler @ 003d9b14 */
  if ((uVar5 != 0xb) ||
     (uVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)param_1._0_8_,0,0xffffffffffffffff,"redrawCouch",0xb,param_4,param_5,
                      param_6), auVar6 = extraout_q0_02, uVar3 != 0)) {
    return 0;
  }
LAB_003d9af8:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &(this->data).offset_0x18,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            param_1._0_8_);
  return 1;
}


// ==== 002cbe70  OVR::Guardian::StableSpaceState::deleting_destructor  size=36

void __thiscall OVR::Guardian::StableSpaceState::deleting_destructor(StableSpaceState *this)

{
  ~StableSpaceState(this);
  operator_delete(this);
  return;
}


// ==== 003dc4fc  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction3_for_DialogHandlerInterface
          (StandaloneMrSurfaceStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  vfunction8_for_StateMachine
            ((StandaloneMrSurfaceStateMachine *)((long)&this[-1].data.offset_0x40 + 5),param_1,
             param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


// ==== 003dac60  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction3_for_StateMachine  size=3344

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction3_for_StateMachine
          (StandaloneMrSurfaceStateMachine *this,undefined1 param_1 [16],undefined1 param_2 [16],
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
  __shared_weak_count *p_Var29;
  long *plVar30;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  long lVar31;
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
  __shared_weak_count **pp_Var32;
  __shared_weak_count **pp_Var33;
  undefined8 uVar34;
  undefined8 uVar35;
  char *pcVar36;
  undefined8 uVar37;
  void **ppvVar38;
  __shared_weak_count *p_Var39;
  __shared_weak_count *p_Var40;
  __shared_weak_count *p_Var41;
  __shared_weak_count *p_Var42;
  __shared_weak_count *p_Var43;
  undefined1 auVar44 [16];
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
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  void *apvStack_f0 [5];
  void *apvStack_c8 [5];
  void *apvStack_a0 [5];
  ulong local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  plVar30 = (long *)(this->data).offset_0x0;
  auVar44 = (**(code **)(*plVar30 + 8))(plVar30,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar44,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::StandaloneInvalidState,std::__ndk1::allocator<OVR::Guardian::StandaloneInvalidState>>
        ::vftable;
  p_Var40 = this_00 + 3;
  p_Var40->vftablePtr = (__shared_weak_count_vftable *)&StandaloneInvalidState::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003dace0 to 003dace7 has its CatchHandler @ 003dbd50 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::TwoPointDrawingState,std::__ndk1::allocator<OVR::Guardian::TwoPointDrawingState>>
        ::vftable;
  p_Var41 = this_01 + 3;
  p_Var41->vftablePtr = (__shared_weak_count_vftable *)&TwoPointDrawingState::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003dad1c to 003dad23 has its CatchHandler @ 003dbd48 */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SurfaceFoundState,std::__ndk1::allocator<OVR::Guardian::SurfaceFoundState>>
        ::vftable;
  p_Var39 = this_02 + 3;
  p_Var39->vftablePtr = (__shared_weak_count_vftable *)&SurfaceFoundState::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003dad60 to 003dad67 has its CatchHandler @ 003dbd40 */
  this_03 = (__shared_weak_count *)
            operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_03[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SurfaceAdjustHeightState,std::__ndk1::allocator<OVR::Guardian::SurfaceAdjustHeightState>>
        ::vftable;
  p_Var42 = this_03 + 3;
  p_Var42->vftablePtr = (__shared_weak_count_vftable *)&SurfaceAdjustHeightState::vftable;
  this_03[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003dad9c to 003dada3 has its CatchHandler @ 003dbd38 */
  this_04 = (__shared_weak_count *)
            operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_04[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SurfaceConfirmState,std::__ndk1::allocator<OVR::Guardian::SurfaceConfirmState>>
        ::vftable;
  p_Var43 = this_04 + 3;
  p_Var43->vftablePtr = (__shared_weak_count_vftable *)&SurfaceConfirmState::vftable;
  this_04[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_100 = p_Var40;
  local_f8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003dade8 to 003dadf3 has its CatchHandler @ 003dbd00 */
  auVar44._8_8_ = in_register_00005048;
  auVar44._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_03,in_d1,auVar44,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
             (long *)&local_100,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
             param_3._8_8_,param_4);
  p_Var29 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_04,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_110 = p_Var41;
  local_108 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003dae34 to 003dae3f has its CatchHandler @ 003dbcf8 */
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_04,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_110
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_05,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_120 = p_Var39;
  local_118 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003dae88 to 003dae93 has its CatchHandler @ 003dbcf0 */
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_05,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_120
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_06,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_130 = p_Var42;
  local_128 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003daed4 to 003daedf has its CatchHandler @ 003dbce8 */
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_06,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_130
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_07,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_140 = p_Var43;
  local_138 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003daf20 to 003daf2b has its CatchHandler @ 003dbce0 */
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_07,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_140
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_08,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_150 = p_Var40;
  local_148 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_160 = p_Var41;
  local_158 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003daf7c to 003daf93 has its CatchHandler @ 003dbca0 */
  pp_Var32 = &local_150;
  pp_Var33 = &local_160;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_08,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2150d7,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_09,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_10,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_170 = p_Var40;
  local_168 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_180 = p_Var39;
  local_178 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003db01c to 003db033 has its CatchHandler @ 003dbc60 */
  pp_Var32 = &local_170;
  pp_Var33 = &local_180;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_09,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21529a,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_11,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_12,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_190 = p_Var40;
  local_188 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_1a0 = p_Var41;
  local_198 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003db0b4 to 003db0cb has its CatchHandler @ 003dbc20 */
  pp_Var32 = &local_190;
  pp_Var33 = &local_1a0;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_10,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214d84,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_13,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_188 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_14,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_1b0 = p_Var41;
  local_1a8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_1c0 = p_Var42;
  local_1b8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003db14c to 003db163 has its CatchHandler @ 003dbbe0 */
  pp_Var32 = &local_1b0;
  pp_Var33 = &local_1c0;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_11,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214e5c,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_15,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_16,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_1d0 = p_Var41;
  local_1c8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_1e0 = p_Var43;
  local_1d8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003db1e4 to 003db1fb has its CatchHandler @ 003dbba0 */
  pp_Var32 = &local_1d0;
  pp_Var33 = &local_1e0;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_12,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215007,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_1d8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_17,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_18,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_1f0 = p_Var42;
  local_1e8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_200 = p_Var40;
  local_1f8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003db27c to 003db293 has its CatchHandler @ 003dbb60 */
  pp_Var32 = &local_1f0;
  pp_Var33 = &local_200;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_13,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214e3a,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_1f8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_19,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_1e8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_20,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_210 = p_Var42;
  local_208 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_220 = p_Var43;
  local_218 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003db314 to 003db32b has its CatchHandler @ 003dbb20 */
  pp_Var32 = &local_210;
  pp_Var33 = &local_220;
  auVar15._8_8_ = in_register_00005048;
  auVar15._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_14,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215007,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_218 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_21,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_208 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_22,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_230 = p_Var42;
  local_228 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_240 = p_Var41;
  local_238 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003db3ac to 003db3c3 has its CatchHandler @ 003dbae0 */
  pp_Var32 = &local_230;
  pp_Var33 = &local_240;
  auVar16._8_8_ = in_register_00005048;
  auVar16._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_15,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214d84,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_23,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_24,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_250 = p_Var43;
  local_248 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_260 = p_Var40;
  local_258 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003db444 to 003db45b has its CatchHandler @ 003dbaa0 */
  pp_Var32 = &local_250;
  pp_Var33 = &local_260;
  auVar17._8_8_ = in_register_00005048;
  auVar17._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_16,in_d1,auVar17,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214e3a,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_258 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_25,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_248 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_26,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_270 = p_Var43;
  local_268 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_280 = p_Var42;
  local_278 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003db4dc to 003db4f3 has its CatchHandler @ 003dba60 */
  pp_Var32 = &local_270;
  pp_Var33 = &local_280;
  auVar18._8_8_ = in_register_00005048;
  auVar18._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_17,in_d1,auVar18,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214e5c,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_278 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_27,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_268 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_28,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_290 = p_Var43;
  local_288 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_2a0 = p_Var41;
  local_298 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003db574 to 003db58b has its CatchHandler @ 003dba20 */
  pp_Var32 = &local_290;
  pp_Var33 = &local_2a0;
  auVar19._8_8_ = in_register_00005048;
  auVar19._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_18,in_d1,auVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214d84,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_298 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_29,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_288 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_30,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_2b0 = p_Var39;
  local_2a8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_2c0 = p_Var40;
  local_2b8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003db614 to 003db62b has its CatchHandler @ 003db9e0 */
  pp_Var32 = &local_2b0;
  pp_Var33 = &local_2c0;
  auVar20._8_8_ = in_register_00005048;
  auVar20._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_19,in_d1,auVar20,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215181,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_2b8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_31,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_2a8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_32,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_2d0 = p_Var39;
  local_2c8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_2e0 = p_Var41;
  local_2d8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003db6b0 to 003db6c7 has its CatchHandler @ 003db9a0 */
  pp_Var32 = &local_2d0;
  pp_Var33 = &local_2e0;
  auVar21._8_8_ = in_register_00005048;
  auVar21._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_20,in_d1,auVar21,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214d84,
             (ulong *)pp_Var32,(long *)pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_2d8;
  if ((local_2d8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_2d8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_33,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  p_Var29 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_2c8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_34,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
  local_2f0 = p_Var40;
  local_2e8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003db738 to 003db74b has its CatchHandler @ 003db998 */
  pp_Var32 = &local_2f0;
  auVar22._8_8_ = in_register_00005048;
  auVar22._0_8_ = in_d2;
  FUN_003df18c(extraout_q0_21,in_d1,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x215025,
               (ulong *)pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var29 = local_2e8;
  if ((local_2e8 != (__shared_weak_count *)0x0) &&
     (lVar31 = FUN_005061a0(-1,(long *)(local_2e8 + 1)), lVar31 == 0)) {
    (*p_Var29->vftablePtr->__cxa_pure_virtual)
              (p_Var29,extraout_x1_35,pp_Var32,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var29);
  }
                    /* try { // try from 003db784 to 003db79f has its CatchHandler @ 003dbd60 */
  local_78 = (*p_Var40->vftablePtr[1].~__shared_weak_count)(p_Var40);
  auVar23._8_8_ = in_register_00005048;
  auVar23._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_22,in_d1,auVar23,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_a0,
               &local_78,1,pp_Var33,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 003db7a0 to 003db7c3 has its CatchHandler @ 003db988 */
  ppvVar38 = apvStack_a0;
  uVar34 = 1;
  uVar37 = 1;
  uVar35 = 0;
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  auVar24._8_8_ = in_register_00005048;
  auVar24._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_23,auVar2,auVar24,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             "switchToController",0x12,1,0,1,ppvVar38,param_4);
  FUN_002cb96c(apvStack_a0);
                    /* try { // try from 003db7d4 to 003db7ef has its CatchHandler @ 003dbd5c */
  local_78 = (*p_Var40->vftablePtr[1].~__shared_weak_count)(p_Var40);
  auVar25._8_8_ = in_register_00005048;
  auVar25._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_24,in_d1,auVar25,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_c8,
               &local_78,1,uVar34,uVar35,uVar37,ppvVar38,param_4);
                    /* try { // try from 003db7f0 to 003db813 has its CatchHandler @ 003db97c */
  ppvVar38 = apvStack_c8;
  uVar37 = 1;
  uVar34 = 0;
  uVar35 = 0;
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  auVar26._8_8_ = in_register_00005048;
  auVar26._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_25,auVar3,auVar26,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,"switchToHand"
             ,0xc,0,0,1,ppvVar38,param_4);
  FUN_002cb96c(apvStack_c8);
                    /* try { // try from 003db824 to 003db83f has its CatchHandler @ 003dbd58 */
  local_78 = (*p_Var40->vftablePtr[1].~__shared_weak_count)(p_Var40);
  auVar27._8_8_ = in_register_00005048;
  auVar27._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_26,in_d1,auVar27,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_f0,
               &local_78,1,uVar34,uVar35,uVar37,ppvVar38,param_4);
                    /* try { // try from 003db840 to 003db867 has its CatchHandler @ 003db970 */
  pcVar36 = "standaloneSurfacesCancelEvent";
  ppvVar38 = apvStack_f0;
  uVar34 = 0x12;
  uVar35 = 2;
  uVar37 = 1;
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  auVar28._8_8_ = in_register_00005048;
  auVar28._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_27,auVar4,auVar28,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             "exitMRFlowWithHand",0x12,2,0x215025,1,ppvVar38,param_4);
  FUN_002cb96c(apvStack_f0);
  lVar31 = FUN_005061a0(-1,(long *)(this_04 + 1));
  if (lVar31 == 0) {
    (*this_04->vftablePtr->__cxa_pure_virtual)
              (this_04,extraout_x1_36,uVar34,uVar35,pcVar36,uVar37,ppvVar38,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar31 = FUN_005061a0(-1,(long *)(this_03 + 1));
  if (lVar31 == 0) {
    (*this_03->vftablePtr->__cxa_pure_virtual)
              (this_03,extraout_x1_37,uVar34,uVar35,pcVar36,uVar37,ppvVar38,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar31 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar31 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_38,uVar34,uVar35,pcVar36,uVar37,ppvVar38,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar31 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar31 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_39,uVar34,uVar35,pcVar36,uVar37,ppvVar38,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar31 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar31 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_40,uVar34,uVar35,pcVar36,uVar37,ppvVar38,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dc6f8  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction4_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction4_for_DialogHandlerInterface
          (StandaloneMrSurfaceStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  vfunction9_for_StateMachine
            ((StandaloneMrSurfaceStateMachine *)((long)&this[-1].data.offset_0x40 + 5),param_1,
             param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,param_11,
             param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 002cb5a4  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction5_for_StateMachine  size=16

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction5_for_StateMachine
          (StandaloneMrSurfaceStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &(this->data).offset_0x30,"");
  return;
}


// ==== 003dc504  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction6_for_StateMachine
          (StandaloneMrSurfaceStateMachine *this)

{
  return "StandaloneMrSurfaceStateMachine";
}


// ==== 003dc494  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction8_for_StateMachine  size=104

long __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction8_for_StateMachine
          (StandaloneMrSurfaceStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  long lVar1;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar2 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  lVar1 = FUN_002d70e4(0x5327b8,(byte *)param_1._0_8_);
  auVar2 = extraout_q0;
  if (((lVar1 != 0) ||
      (lVar1 = FUN_002d70e4(0x5327d0,(byte *)param_1._0_8_), auVar2 = extraout_q0_00, lVar1 != 0))
     || (lVar1 = FUN_002d70e4(0x5327e8,(byte *)param_1._0_8_), auVar2 = extraout_q0_01, lVar1 != 0))
  {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &(this->data).offset_0x30,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              param_1._0_8_);
    lVar1 = 1;
  }
  return lVar1;
}


// ==== 003dc510  OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction9_for_StateMachine  size=396

void __thiscall
OVR::Guardian::StandaloneMrSurfaceStateMachine::vfunction9_for_StateMachine
          (StandaloneMrSurfaceStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  void *pvVar5;
  uint uVar6;
  undefined1 (*pauVar7) [16];
  long *plVar8;
  ulong uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar10;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)in_x8,"",param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003dc554 to 003dc55f has its CatchHandler @ 003dc6dc */
  uVar6 = (**(code **)(*(long *)(this->data).offset_0x18 + 0x298))();
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar3 = std::__ndk1::to_string
                     ((ulong *)local_68,auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar6,
                      extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003dc560 to 003dc573 has its CatchHandler @ 003dc6c0 */
  pauVar7 = (undefined1 (*) [16])
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                      (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_68,0,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)"&CurrentHMD=",param_2,param_3,param_4,param_5,param_6);
  local_40 = *(void **)pauVar7[1];
  uStack_48 = *(ulong *)(*pauVar7 + 8);
  local_50 = *(ulong *)*pauVar7;
  auVar3 = *pauVar7;
  *(undefined8 *)(*pauVar7 + 8) = 0;
  *(undefined8 *)pauVar7[1] = 0;
  *(undefined8 *)*pauVar7 = 0;
  uVar10 = local_50 >> 1 & 0x7f;
  pvVar5 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    uVar10 = uStack_48;
    pvVar5 = local_40;
  }
                    /* try { // try from 003dc5ac to 003dc5b3 has its CatchHandler @ 003dc6a8 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pvVar5,uVar10);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* try { // try from 003dc5e0 to 003dc5ef has its CatchHandler @ 003dc6d8 */
  plVar8 = (long *)(**(code **)(*(long *)(this->data).offset_0x10 + 0x48))();
  uVar9 = (**(code **)(*plVar8 + 0x28))();
  uVar6 = 0;
  if ((uVar9 & 0xff00000000) != 0) {
    uVar6 = (uint)uVar9;
  }
                    /* try { // try from 003dc5f8 to 003dc5ff has its CatchHandler @ 003dc6a4 */
  auVar4._8_8_ = extraout_var_00;
  auVar4._0_8_ = extraout_d0_00;
  auVar3 = std::__ndk1::to_string
                     ((ulong *)local_68,auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar6,
                      extraout_x1_00,uVar10,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003dc600 to 003dc613 has its CatchHandler @ 003dc6a0 */
  pauVar7 = (undefined1 (*) [16])
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                      (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_68,0,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)"&CurrentController=",param_2,param_3,param_4,param_5,param_6);
  local_40 = *(void **)pauVar7[1];
  uStack_48 = *(ulong *)(*pauVar7 + 8);
  local_50 = *(ulong *)*pauVar7;
  auVar3 = *pauVar7;
  *(undefined8 *)(*pauVar7 + 8) = 0;
  *(undefined8 *)pauVar7[1] = 0;
  *(undefined8 *)*pauVar7 = 0;
  uVar10 = local_50 >> 1 & 0x7f;
  pvVar5 = (void *)((ulong)&local_50 | 1);
  if ((local_50 & 1) != 0) {
    uVar10 = uStack_48;
    pvVar5 = local_40;
  }
                    /* try { // try from 003dc64c to 003dc653 has its CatchHandler @ 003dc69c */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pvVar5,uVar10);
  if ((local_50 & 1) != 0) {
    operator_delete(local_40);
  }
  if (((byte)local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003e5374  OVR::Guardian::UpsellStateMachine::vfunction3_for_DialogHandlerInterface  size=84

void __thiscall
OVR::Guardian::UpsellStateMachine::vfunction3_for_DialogHandlerInterface
          (UpsellStateMachine *this,byte *param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)(this->data).offset_0x80;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,param_1);
  }
  lVar2 = FUN_002d70e4((long)&this->field_0xc8,param_1);
  *(bool *)&this->vftablePtr = lVar2 != 0;
  return;
}


// ==== 003e4a30  OVR::Guardian::UpsellStateMachine::vfunction3_for_StateMachine  size=768

void __thiscall
OVR::Guardian::UpsellStateMachine::vfunction3_for_StateMachine
          (UpsellStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __shared_weak_count *p_Var5;
  long *plVar6;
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
  undefined8 extraout_x1_08;
  __shared_weak_count **pp_Var8;
  __shared_weak_count **pp_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *p_Var11;
  undefined1 auVar12 [16];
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
  plVar6 = (long *)(this->data).offset_0x0;
  auVar12 = (**(code **)(*plVar6 + 8))(plVar6,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::NotDisplayingUpsell,std::__ndk1::allocator<OVR::Guardian::NotDisplayingUpsell>>
        ::vftable;
  p_Var10 = this_00 + 3;
  p_Var10->vftablePtr = (__shared_weak_count_vftable *)&NotDisplayingUpsell::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003e4aac to 003e4ab3 has its CatchHandler @ 003e4e18 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::DisplayingUpsell,std::__ndk1::allocator<OVR::Guardian::DisplayingUpsell>>
        ::vftable;
  p_Var11 = this_01 + 3;
  p_Var11->vftablePtr = (__shared_weak_count_vftable *)&DisplayingUpsell::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_78 = p_Var10;
  local_70 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e4af4 to 003e4aff has its CatchHandler @ 003e4db8 */
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_00,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_78
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_88 = p_Var11;
  local_80 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003e4b40 to 003e4b4b has its CatchHandler @ 003e4db0 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_88,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_80 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_98 = p_Var10;
  local_90 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_a8 = p_Var11;
  local_a0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003e4b9c to 003e4bb3 has its CatchHandler @ 003e4d70 */
  pp_Var8 = &local_98;
  pp_Var9 = &local_a8;
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_02,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x216880,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_03,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var5 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_90 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_04,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_b8 = p_Var11;
  local_b0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_c8 = p_Var10;
  local_c0 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e4c34 to 003e4c4b has its CatchHandler @ 003e4d30 */
  pp_Var8 = &local_b8;
  pp_Var9 = &local_c8;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_03,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21cfbf,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_c0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_05,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var5 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_b0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_06,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar7 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_07,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar7 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_08,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e4e4c  OVR::Guardian::UpsellStateMachine::vfunction5_for_StateMachine  size=20

void __thiscall
OVR::Guardian::UpsellStateMachine::vfunction5_for_StateMachine(UpsellStateMachine *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x10;
                    /* WARNING: Could not recover jumptable at 0x003e4e5c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x28))(plVar1,0);
  return;
}


// ==== 003e4e60  OVR::Guardian::UpsellStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::UpsellStateMachine::vfunction6_for_StateMachine(UpsellStateMachine *this)

{
  return "Upsell";
}


// ==== 003e5194  OVR::Guardian::UpsellStateMachine::vfunction8_for_StateMachine  size=80

void __thiscall
OVR::Guardian::UpsellStateMachine::vfunction8_for_StateMachine
          (UpsellStateMachine *this,byte *param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (this->data).offset_0x80;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,param_1);
  }
  lVar2 = FUN_002d70e4((long)&(this->data).offset_0xc0,param_1);
  (this->data).offset_0xe0 = lVar2 != 0;
  return;
}


// ==== 003e6074  OVR::Guardian::VerifyGuardianStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::VerifyGuardianStateMachine::vfunction3_for_DialogHandlerInterface
          (VerifyGuardianStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  vfunction8_for_StateMachine
            ((VerifyGuardianStateMachine *)&this[-1].data.field_0x41,param_1,param_2,param_3,param_4
             ,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


// ==== 003e5b60  OVR::Guardian::VerifyGuardianStateMachine::vfunction3_for_StateMachine  size=768

void __thiscall
OVR::Guardian::VerifyGuardianStateMachine::vfunction3_for_StateMachine
          (VerifyGuardianStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __shared_weak_count *p_Var5;
  long *plVar6;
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
  undefined8 extraout_x1_08;
  __shared_weak_count **pp_Var8;
  __shared_weak_count **pp_Var9;
  __shared_weak_count *p_Var10;
  __shared_weak_count *p_Var11;
  undefined1 auVar12 [16];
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
  plVar6 = (long *)(this->data).offset_0x0;
  auVar12 = (**(code **)(*plVar6 + 8))(plVar6,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::NoVerificationNeeded,std::__ndk1::allocator<OVR::Guardian::NoVerificationNeeded>>
        ::vftable;
  p_Var10 = this_00 + 3;
  p_Var10->vftablePtr = (__shared_weak_count_vftable *)&NoVerificationNeeded::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003e5bdc to 003e5be3 has its CatchHandler @ 003e5f48 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::VerifyingGuardian,std::__ndk1::allocator<OVR::Guardian::VerifyingGuardian>>
        ::vftable;
  p_Var11 = this_01 + 3;
  p_Var11->vftablePtr = (__shared_weak_count_vftable *)&VerifyingGuardian::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_78 = p_Var10;
  local_70 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e5c24 to 003e5c2f has its CatchHandler @ 003e5ee8 */
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_00,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_78
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_88 = p_Var11;
  local_80 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003e5c70 to 003e5c7b has its CatchHandler @ 003e5ee0 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_88,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_80 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_98 = p_Var10;
  local_90 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_a8 = p_Var11;
  local_a0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003e5ccc to 003e5ce3 has its CatchHandler @ 003e5ea0 */
  pp_Var8 = &local_98;
  pp_Var9 = &local_a8;
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_02,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x224300,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_03,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var5 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_90 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_04,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  local_b8 = p_Var11;
  local_b0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_c8 = p_Var10;
  local_c0 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003e5d64 to 003e5d7b has its CatchHandler @ 003e5e60 */
  pp_Var8 = &local_b8;
  pp_Var9 = &local_c8;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_03,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2152ea,
             (ulong *)pp_Var8,(long *)pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var5 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_c0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_05,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  p_Var5 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_b0 + 1)), lVar7 == 0)) {
    (*p_Var5->vftablePtr->__cxa_pure_virtual)
              (p_Var5,extraout_x1_06,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar7 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_07,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar7 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar7 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_08,pp_Var8,pp_Var9,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e610c  OVR::Guardian::VerifyGuardianStateMachine::vfunction5_for_StateMachine  size=16

void __thiscall
OVR::Guardian::VerifyGuardianStateMachine::vfunction5_for_StateMachine
          (VerifyGuardianStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         &(this->data).offset_0x28,"");
  return;
}


// ==== 003e5f7c  OVR::Guardian::VerifyGuardianStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::VerifyGuardianStateMachine::vfunction6_for_StateMachine
          (VerifyGuardianStateMachine *this)

{
  return "VerifyGuardian";
}


// ==== 003e5f88  OVR::Guardian::VerifyGuardianStateMachine::vfunction8_for_StateMachine  size=228

undefined8 __thiscall
OVR::Guardian::VerifyGuardianStateMachine::vfunction8_for_StateMachine
          (VerifyGuardianStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  long *plVar4;
  char *pcVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 auVar9 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar4 = *(long **)&this->data;
  if (plVar4 == (long *)0x0) {
    pcVar5 = "";
  }
  else {
    pcVar5 = (char *)(**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,param_1._8_8_);
    in_q0 = extraout_q0;
  }
  if (pcVar5 == "NoVerificationNeeded") {
LAB_003e6048:
    uVar6 = 0;
  }
  else {
    bVar2 = *(byte *)param_1._0_8_;
    uVar7 = *(ulong *)(param_1._0_8_ + 8);
    uVar8 = (ulong)(bVar2 >> 1);
    uVar1 = uVar8;
    if ((bVar2 & 1) != 0) {
      uVar1 = uVar7;
    }
    if (uVar1 == 10) {
                    /* try { // try from 003e5fe8 to 003e6003 has its CatchHandler @ 003e6070 */
      uVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)param_1._0_8_,0,0xffffffffffffffff,"forceSetup",10,param_4,param_5,param_6)
      ;
      auVar9 = extraout_q0_00;
      if (uVar3 != 0) {
        bVar2 = *(byte *)param_1._0_8_;
        uVar7 = *(ulong *)(param_1._0_8_ + 8);
        uVar8 = (ulong)(bVar2 >> 1);
        in_q0 = extraout_q0_00;
        goto LAB_003e6018;
      }
    }
    else {
LAB_003e6018:
      if ((bVar2 & 1) != 0) {
        uVar8 = uVar7;
      }
                    /* try { // try from 003e6028 to 003e6043 has its CatchHandler @ 003e606c */
      if ((uVar8 != 7) ||
         (uVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)param_1._0_8_,0,0xffffffffffffffff,"confirm",7,param_4,param_5,param_6)
         , auVar9 = extraout_q0_01, uVar3 != 0)) goto LAB_003e6048;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &(this->data).offset_0x28,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              param_1._0_8_);
    uVar6 = 1;
  }
  return uVar6;
}


// ==== 00487ee4  OVR::JSON::parseNumber  size=468

/* OVR::JSON::parseNumber(char const*) */

byte * __thiscall OVR::JSON::parseNumber(JSON *this,byte *param_1)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte *pbVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  bVar2 = *param_1;
  dVar10 = 0.0;
  pbVar1 = param_1;
  if (bVar2 == 0x2d) {
    pbVar1 = param_1 + 1;
  }
  pbVar8 = param_1 + 1;
  if (bVar2 != 0x2d) {
    pbVar8 = param_1;
  }
  if (*pbVar1 == 0x30) {
    pbVar8 = pbVar8 + 1;
  }
  uVar6 = (uint)*pbVar8;
  uVar4 = (uint)*pbVar8;
  if (uVar4 - 0x31 < 9) {
    dVar9 = 0.0;
    do {
      pbVar8 = pbVar8 + 1;
      uVar4 = (uint)*pbVar8;
      iVar7 = uVar6 - 0x30;
      uVar6 = (uint)*pbVar8;
      dVar9 = (double)iVar7 + dVar9 * 10.0;
    } while (uVar6 - 0x30 < 10);
  }
  else {
    dVar9 = 0.0;
  }
  if (uVar4 == 0x2e) {
    bVar3 = pbVar8[1];
    if (9 < bVar3 - 0x30) {
      iVar7 = 0;
      iVar5 = 1;
      dVar10 = 0.0;
      goto LAB_00488060;
    }
    dVar10 = 0.0;
    pbVar8 = pbVar8 + 1;
    uVar6 = (uint)bVar3;
    do {
      pbVar8 = pbVar8 + 1;
      uVar4 = (uint)*pbVar8;
      dVar9 = (double)(int)(uVar6 - 0x30) + dVar9 * 10.0;
      dVar10 = dVar10 + -1.0;
      uVar6 = uVar4;
    } while (uVar4 - 0x30 < 10);
  }
  if ((uVar4 | 0x20) == 0x65) {
    bVar3 = pbVar8[1];
    if (bVar3 == 0x2d) {
      pbVar8 = pbVar8 + 2;
      iVar5 = -1;
    }
    else if (bVar3 == 0x2b) {
      iVar5 = 1;
      pbVar8 = pbVar8 + 2;
    }
    else {
      iVar5 = 1;
      pbVar8 = pbVar8 + 1;
    }
    uVar6 = (uint)*pbVar8;
    if (*pbVar8 - 0x30 < 10) {
      iVar7 = 0;
      do {
        pbVar8 = pbVar8 + 1;
        iVar7 = iVar7 * 10 + uVar6 + -0x30;
        uVar6 = (uint)*pbVar8;
      } while (uVar6 - 0x30 < 10);
    }
    else {
      iVar7 = 0;
    }
  }
  else {
    iVar7 = 0;
    iVar5 = 1;
  }
LAB_00488060:
  dVar11 = -dVar9;
  if (bVar2 != 0x2d) {
    dVar11 = dVar9;
  }
  dVar10 = pow(10.0,dVar10 + (double)(iVar5 * iVar7));
  *(undefined4 *)(this + 0x18) = 3;
  *(double *)(this + 0x50) = dVar11 * dVar10;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         (this + 0x38),param_1,(long)pbVar8 - (long)param_1);
  return pbVar8;
}


// ==== 00487ba0  OVR::JSON::parseString  size=836

/* OVR::JSON::parseString(char const*, char const**) */

byte * __thiscall
OVR::JSON::parseString
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,JSON *this,
          char *param_10,undefined8 *param_11)

{
  byte *pbVar1;
  byte bVar2;
  byte *__ptr;
  byte *pbVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  uint uVar7;
  long lVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined1 extraout_q0 [16];
  
  if (*param_10 == '\"') {
    iVar9 = 1;
    pbVar6 = (byte *)(param_10 + 1);
    while ((bVar2 = *pbVar6, bVar2 != 0 && (bVar2 != 0x22))) {
      pbVar10 = pbVar6 + 1;
      if ((bVar2 == 0x5c) && (pbVar6[1] != 0)) {
        pbVar10 = pbVar6 + 2;
      }
      pbVar6 = pbVar10;
      iVar9 = iVar9 + 1;
    }
    __ptr = (byte *)malloc((long)iVar9);
    pbVar10 = __ptr;
    pbVar6 = (byte *)(param_10 + 1);
    if (__ptr != (byte *)0x0) {
      do {
        for (; bVar2 = *pbVar6, bVar2 != 0x5c; pbVar6 = pbVar6 + 1) {
          if ((bVar2 == 0) || (bVar2 == 0x22)) {
            *pbVar10 = 0;
            pbVar10 = pbVar6 + 1;
            if (*pbVar6 != 0x22) {
              pbVar10 = pbVar6;
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                      (extraout_q0,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(this + 0x38),(char *)__ptr);
            free(__ptr);
            *(undefined4 *)(this + 0x18) = 4;
            return pbVar10;
          }
          *pbVar10 = bVar2;
          pbVar10 = pbVar10 + 1;
        }
        pbVar3 = pbVar6 + 1;
        bVar2 = *pbVar3;
        pbVar11 = pbVar10;
        switch((int)(char)bVar2) {
        case 0x6e:
          pbVar11 = pbVar10 + 1;
          *pbVar10 = 10;
          break;
        case 0x6f:
        case 0x70:
        case 0x71:
        case 0x73:
switchD_00487ca0_caseD_6f:
          if (bVar2 != 0) {
            *pbVar10 = bVar2;
            pbVar11 = pbVar10 + 1;
          }
          break;
        case 0x72:
          pbVar11 = pbVar10 + 1;
          *pbVar10 = 0xd;
          break;
        case 0x74:
          pbVar11 = pbVar10 + 1;
          *pbVar10 = 9;
          break;
        case 0x75:
          uVar4 = 0;
          lVar5 = 2;
          do {
            bVar2 = pbVar6[lVar5];
            if ((int)(char)bVar2 - 0x30U < 10) {
              iVar9 = -0x30;
            }
            else if ((int)(char)bVar2 - 0x61U < 6) {
              iVar9 = -0x57;
            }
            else {
              if (5 < (int)(char)bVar2 - 0x41U) goto LAB_00487d40;
              iVar9 = -0x37;
            }
            lVar5 = lVar5 + 1;
            uVar4 = iVar9 + (char)bVar2 + uVar4 * 0x10;
          } while ((int)lVar5 != 6);
          lVar5 = 6;
LAB_00487d40:
          pbVar1 = pbVar6 + lVar5;
          pbVar3 = pbVar1 + -1;
          if ((uVar4 != 0) && ((uVar4 & 0xfffffc00) != 0xdc00)) {
            if ((uVar4 & 0xfffffc00) == 0xd800) {
              if ((*pbVar1 == 0x5c) && (pbVar1[1] == 0x75)) {
                lVar8 = 0;
                uVar7 = 0;
                pbVar6 = pbVar6 + lVar5 + 6;
                do {
                  bVar2 = pbVar1[lVar8 + 2];
                  if ((int)(char)bVar2 - 0x30U < 10) {
                    iVar9 = -0x30;
                  }
                  else if ((int)(char)bVar2 - 0x61U < 6) {
                    iVar9 = -0x57;
                  }
                  else {
                    if (5 < (int)(char)bVar2 - 0x41U) {
                      pbVar6 = pbVar1 + lVar8 + 2;
                      break;
                    }
                    iVar9 = -0x37;
                  }
                  lVar8 = lVar8 + 1;
                  uVar7 = iVar9 + (char)bVar2 + uVar7 * 0x10;
                } while ((int)lVar8 != 4);
                if (pbVar3 != pbVar6) {
                  pbVar3 = pbVar6 + -1;
                }
                if (uVar7 >> 10 == 0x37) {
                  uVar4 = (uVar7 & 0x3ff | (uVar4 & 0x3ff) << 10) + 0x10000;
LAB_00487e40:
                  bVar2 = (byte)uVar4;
                  uVar4 = uVar4 >> 6;
                  pbVar10[3] = bVar2 & 0x3f | 0x80;
                  lVar5 = 4;
LAB_00487e54:
                  bVar2 = (byte)uVar4;
                  uVar4 = uVar4 >> 6;
                  pbVar10[2] = bVar2 & 0x3f | 0x80;
                  goto LAB_00487e64;
                }
              }
            }
            else {
              if (uVar4 < 0x80) {
                lVar5 = 1;
              }
              else {
                if (0x7ff < uVar4) {
                  if (0xffff < uVar4) goto LAB_00487e40;
                  lVar5 = 3;
                  goto LAB_00487e54;
                }
                lVar5 = 2;
LAB_00487e64:
                bVar2 = (byte)uVar4;
                uVar4 = uVar4 >> 6;
                pbVar10[1] = bVar2 & 0x3f | 0x80;
              }
              *pbVar10 = (&UNK_00235e28)[lVar5] | (byte)uVar4;
              pbVar11 = pbVar10 + lVar5;
            }
          }
          break;
        default:
          if ((char)bVar2 == 0x62) {
            *pbVar10 = 8;
            pbVar11 = pbVar10 + 1;
          }
          else {
            if (bVar2 != 0x66) goto switchD_00487ca0_caseD_6f;
            *pbVar10 = 0xc;
            pbVar11 = pbVar10 + 1;
          }
        }
        pbVar10 = pbVar11;
        pbVar6 = pbVar3;
        if (*pbVar3 != 0) {
          pbVar6 = pbVar3 + 1;
        }
      } while( true );
    }
  }
  else if (param_11 != (undefined8 *)0x0) {
    *param_11 = "Syntax Error: Missing quote";
    return (byte *)0x0;
  }
  return (byte *)0x0;
}


// ==== 0048788c  OVR::JSON::parseValue  size=496

/* OVR::JSON::parseValue(char const*, char const**) */

void __thiscall
OVR::JSON::parseValue
          (undefined1 param_1_00 [16],undefined8 param_2_00,undefined8 param_3,undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,JSON *this,
          byte *param_10,undefined8 *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  __shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>> *p_Var11;
  ulong *puVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_11 != (undefined8 *)0x0) {
    *param_11 = 0;
  }
  if (param_10 == (byte *)0x0) {
LAB_00487a50:
    p_Var11 = (__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>> *)0x0;
  }
  else {
    iVar10 = strncmp((char *)param_10,"null",4);
    if (iVar10 == 0) {
      *(undefined4 *)(this + 0x18) = 1;
    }
    else {
      iVar10 = strncmp((char *)param_10,"false",5);
      if (iVar10 == 0) {
        *(undefined4 *)(this + 0x18) = 2;
        auVar7._8_8_ = extraout_var;
        auVar7._0_8_ = extraout_d0;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::assign(auVar7,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 (this + 0x38),"false");
        *(undefined8 *)(this + 0x50) = 0;
        p_Var11 = (__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>> *)
                  (param_10 + 5);
        goto LAB_00487a54;
      }
      uVar13 = 4;
      iVar10 = strncmp((char *)param_10,"true",4);
      if (iVar10 != 0) {
        bVar2 = *param_10;
        if (bVar2 != 0x2d) {
          if (bVar2 == 0x22) {
            auVar9._8_8_ = extraout_var_00;
            auVar9._0_8_ = extraout_d0_00;
            p_Var11 = (__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>> *)
                      parseString(auVar9,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                                  this,(char *)param_10,param_11);
            goto LAB_00487a54;
          }
          uVar14 = (uint)bVar2;
          if (9 < uVar14 - 0x30) {
            if (uVar14 == 0x7b) {
              auVar5._8_8_ = extraout_var_00;
              auVar5._0_8_ = extraout_d0_00;
              p_Var11 = std::__ndk1::
                        __shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>>::
                        __shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>>
                                  (auVar5,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8
                                   ,this,(char *)param_10,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
              goto LAB_00487a54;
            }
            if (uVar14 == 0x5b) {
              auVar8._8_8_ = extraout_var_00;
              auVar8._0_8_ = extraout_d0_00;
              p_Var11 = std::__ndk1::
                        __shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>>::
                        __shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>>
                                  (auVar8,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8
                                   ,this,(char *)param_10,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
              goto LAB_00487a54;
            }
            auVar6._8_8_ = extraout_var_00;
            auVar6._0_8_ = extraout_d0_00;
            auVar7 = FUN_002ca5f0(auVar6,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                                  (ulong *)local_68,"Syntax Error: Invalid syntax: ",uVar13,param_12
                                  ,param_13,param_14,param_15,param_16);
                    /* try { // try from 004879f0 to 004879fb has its CatchHandler @ 00487a7c */
            puVar12 = (ulong *)std::__ndk1::
                               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                               ::append(auVar7,param_2_00,param_3,param_4,param_5,param_6,param_7,
                                        param_8,local_68,(char *)param_10);
            local_40 = (void *)puVar12[2];
            uStack_48 = puVar12[1];
            local_50 = *puVar12;
            puVar12[1] = 0;
            puVar12[2] = 0;
            *puVar12 = 0;
            if (param_11 != (undefined8 *)0x0) {
              pvVar1 = (void *)((ulong)&local_50 | 1);
              if ((local_50 & 1) != 0) {
                pvVar1 = local_40;
              }
              *param_11 = pvVar1;
            }
            if ((local_50 & 1) != 0) {
              operator_delete(local_40);
            }
            if (((byte)local_68[0] & 1) != 0) {
              operator_delete(local_58);
            }
            goto LAB_00487a50;
          }
        }
        p_Var11 = (__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>> *)
                  parseNumber(this,param_10);
        goto LAB_00487a54;
      }
      *(undefined4 *)(this + 0x18) = 2;
      auVar4._8_8_ = extraout_var_00;
      auVar4._0_8_ = extraout_d0_00;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      assign(auVar4,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (this + 0x38),"true");
      *(undefined8 *)(this + 0x50) = 0x3ff0000000000000;
    }
    p_Var11 = (__shared_ptr_emplace<OVR::JSON,std::__ndk1::allocator<OVR::JSON>> *)(param_10 + 4);
  }
LAB_00487a54:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(p_Var11);
}


// ==== 00487aec  OVR::JSON::~JSON  size=64

/* OVR::JSON::~JSON() */

void __thiscall OVR::JSON::~JSON(JSON *this)

{
  if (((byte)this[0x38] & 1) != 0) {
    operator_delete(*(void **)(this + 0x48));
  }
  if (((byte)this[0x20] & 1) != 0) {
    operator_delete(*(void **)(this + 0x30));
  }
  std::__ndk1::
  __list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
  ::clear((__list_imp<std::__ndk1::shared_ptr<OVR::JSON>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::JSON>>>
           *)this);
  return;
}


// ==== 00410728  OVR::Matrix4<float>::CreateFromBasisVectors  size=252

/* OVR::Matrix4<float>::CreateFromBasisVectors(OVR::Vector3<float> const&, OVR::Vector3<float>
   const&) */

void __thiscall
OVR::Matrix4<float>::CreateFromBasisVectors(float *param_1_00,Matrix4<float> *this,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar2 = *(float *)this;
  fVar3 = *(float *)(this + 4);
  fVar4 = *param_3;
  fVar7 = param_3[1];
  fVar1 = *(float *)(this + 8);
  fVar5 = param_3[2];
  fVar8 = fVar1 + fVar5 * (fVar2 + fVar4 * fVar3 * fVar7);
  if ((fVar8 < DAT_002334c4) || (DAT_002335d0 < fVar8)) {
    param_1_00[3] = 0.0;
    param_1_00[4] = 0.0;
    param_1_00[1] = 0.0;
    param_1_00[2] = 0.0;
    param_1_00[6] = 0.0;
    param_1_00[7] = 0.0;
    param_1_00[8] = 0.0;
    param_1_00[9] = 0.0;
    param_1_00[0xd] = 0.0;
    param_1_00[0xe] = 0.0;
    param_1_00[0xb] = 0.0;
    param_1_00[0xc] = 0.0;
    fVar1 = 1.0;
    fVar4 = 1.0;
    param_1_00[0xf] = 1.0;
    fVar8 = 1.0;
  }
  else {
    fVar6 = fVar2 * fVar5 - fVar4 * fVar1;
    fVar8 = fVar7 * fVar1 - fVar3 * fVar5;
    fVar7 = fVar4 * fVar3 - fVar2 * fVar7;
    fVar5 = SQRT(fVar7 + fVar7 * (fVar8 + fVar8 * fVar6 * fVar6));
    fVar4 = 1.0 / fVar5;
    if (fVar5 == 0.0) {
      fVar4 = fVar5;
    }
    fVar8 = fVar8 * fVar4;
    fVar6 = fVar6 * fVar4;
    fVar7 = fVar7 * fVar4;
    param_1_00[6] = fVar3;
    param_1_00[4] = fVar6;
    fVar4 = fVar1 * fVar8 - fVar2 * fVar7;
    param_1_00[3] = 0.0;
    param_1_00[7] = 0.0;
    param_1_00[0xd] = 0.0;
    param_1_00[0xe] = 0.0;
    param_1_00[0xb] = 0.0;
    param_1_00[0xc] = 0.0;
    param_1_00[1] = fVar3 * fVar7 - fVar1 * fVar6;
    param_1_00[2] = fVar2;
    param_1_00[8] = fVar7;
    param_1_00[9] = fVar2 * fVar6 - fVar3 * fVar8;
    param_1_00[0xf] = 1.0;
  }
  param_1_00[10] = fVar1;
  param_1_00[5] = fVar4;
  *param_1_00 = fVar8;
  return;
}


// ==== 0040cbc4  OVR::Quat<float>::Quat  size=412

/* OVR::Quat<float>::Quat(OVR::Matrix3<float> const&) */

void __thiscall OVR::Quat<float>::Quat(Quat<float> *this,float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_1;
  fVar1 = param_1[4];
  fVar2 = param_1[8];
  fVar4 = fVar3 + fVar1 + fVar2;
  if (fVar4 <= 0.0) {
    if ((fVar3 <= fVar1) || (fVar3 <= fVar2)) {
      if (fVar1 <= fVar2) {
        fVar2 = SQRT(((fVar2 + 1.0) - fVar3) - fVar1);
        fVar2 = fVar2 + fVar2;
        *(float *)(this + 0xc) = (param_1[3] - param_1[1]) / fVar2;
        *(float *)this = (param_1[2] + param_1[6]) / fVar2;
        fVar1 = fVar2 * 0.25;
        *(float *)(this + 4) = (param_1[5] + param_1[7]) / fVar2;
        goto LAB_0040ccfc;
      }
      fVar2 = SQRT(((fVar1 + 1.0) - fVar3) - fVar2);
      fVar2 = fVar2 + fVar2;
      *(float *)(this + 0xc) = (param_1[2] - param_1[6]) / fVar2;
      *(float *)this = (param_1[1] + param_1[3]) / fVar2;
      *(float *)(this + 4) = fVar2 * 0.25;
      fVar1 = param_1[5];
      fVar3 = param_1[7];
    }
    else {
      fVar2 = SQRT(((fVar3 + 1.0) - fVar1) - fVar2);
      fVar2 = fVar2 + fVar2;
      *(float *)(this + 0xc) = (param_1[7] - param_1[5]) / fVar2;
      *(float *)this = fVar2 * 0.25;
      *(float *)(this + 4) = (param_1[1] + param_1[3]) / fVar2;
      fVar1 = param_1[6];
      fVar3 = param_1[2];
    }
    fVar1 = fVar1 + fVar3;
  }
  else {
    fVar2 = SQRT(fVar4 + 1.0);
    fVar2 = fVar2 + fVar2;
    *(float *)(this + 0xc) = fVar2 * 0.25;
    *(float *)this = (param_1[7] - param_1[5]) / fVar2;
    *(float *)(this + 4) = (param_1[2] - param_1[6]) / fVar2;
    fVar1 = param_1[3] - param_1[1];
  }
  fVar1 = fVar1 / fVar2;
LAB_0040ccfc:
  *(float *)(this + 8) = fVar1;
  return;
}


// ==== 004951b0  RuntimeIpcLibLoader::GetAPIFunction  size=72

/* RuntimeIpcLibLoader::GetAPIFunction(char const*) */

void __thiscall
RuntimeIpcLibLoader::GetAPIFunction
          (RuntimeIpcLibLoader *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  
  lVar1 = *(long *)this;
  if (lVar1 == 0) {
    lVar1 = LoadSharedLib(this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
    *(long *)this = lVar1;
    if (lVar1 == 0) {
      return;
    }
  }
  dlsym(lVar1,param_1);
  return;
}


// ==== 00485964  Sophus::SE3Base<Sophus::SE3<float,0>>::matrix3x4  size=148

/* Sophus::SE3Base<Sophus::SE3<float, 0> >::matrix3x4() const */

void Sophus::SE3Base<Sophus::SE3<float,0>>::matrix3x4(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar6 = fVar2 + fVar2;
  fVar7 = fVar3 + fVar3;
  fVar8 = (fVar1 + fVar1) * fVar4;
  fVar5 = fVar1 * (fVar1 + fVar1);
  param_1[2] = fVar1 * fVar7 - fVar6 * fVar4;
  param_1[3] = fVar1 * fVar6 - fVar7 * fVar4;
  param_1[6] = fVar1 * fVar7 + fVar6 * fVar4;
  param_1[7] = fVar2 * fVar7 - fVar8;
  *param_1 = 1.0 - (fVar2 * fVar6 + fVar3 * fVar7);
  param_1[1] = fVar1 * fVar6 + fVar7 * fVar4;
  param_1[4] = 1.0 - (fVar5 + fVar3 * fVar7);
  param_1[5] = fVar2 * fVar7 + fVar8;
  param_1[8] = 1.0 - (fVar5 + fVar2 * fVar6);
  *(undefined8 *)(param_1 + 9) = *(undefined8 *)(param_2 + 4);
  param_1[0xb] = param_2[6];
  return;
}


// ==== 004859f8  Sophus::SE3Base<Sophus::SE3<float,0>>::operator*  size=156

/* Sophus::SE3<Eigen::ScalarBinaryOpTraits<float, Sophus::SE3<float, 0>::Scalar,
   Eigen::internal::scalar_product_op<float, Sophus::SE3<float, 0>::Scalar> >::ReturnType, 0>
   Sophus::SE3Base<Sophus::SE3<float, 0>
   >::TEMPNAMEPLACEHOLDERVALUE(Sophus::SE3Base<Sophus::SE3<float, 0> > const&) const */

void __thiscall
Sophus::SE3Base<Sophus::SE3<float,0>>::operator*
          (undefined8 *param_1_00,SE3Base<Sophus::SE3<float,0>> *this,float *param_3)

{
  long lVar1;
  undefined8 local_60;
  undefined8 uStack_58;
  float local_48 [2];
  float local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  SO3Base<Sophus::SO3<float,0>>::
  QuaternionProduct<Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>,Eigen::Quaternion<float,0>>
            ((float *)&local_60,(SO3Base<Sophus::SO3<float,0>> *)this,param_3);
  SO3Base<Sophus::SO3<float,0>>::normalize((SO3Base<Sophus::SO3<float,0>> *)&local_60);
  SO3Base<Sophus::SO3<float,0>>::operator*
            (local_48,(SO3Base<Sophus::SO3<float,0>> *)this,param_3 + 4);
  param_1_00[1] = uStack_58;
  *param_1_00 = local_60;
  param_1_00[2] =
       CONCAT44((float)((ulong)*(undefined8 *)(this + 0x10) >> 0x20) + local_48[1],
                (float)*(undefined8 *)(this + 0x10) + local_48[0]);
  *(float *)(param_1_00 + 3) = *(float *)(this + 0x18) + local_40;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00484d60  Sophus::SO3Base<Sophus::SO3<float,0>>::normalize  size=228

/* Sophus::SO3Base<Sophus::SO3<float, 0> >::normalize() */

void __thiscall
Sophus::SO3Base<Sophus::SO3<float,0>>::normalize(SO3Base<Sophus::SO3<float,0>> *this)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  float fVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar8;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  float fVar9;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  float fVar10;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined4 uVar18;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  SO3Base<Sophus::SO3<float,0>> *local_48;
  SO3Base<Sophus::SO3<float,0>> **local_40;
  undefined *puStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  fVar9 = (float)*(undefined8 *)(this + 8);
  fVar10 = (float)((ulong)*(undefined8 *)(this + 8) >> 0x20);
  fVar7 = (float)*(undefined8 *)this;
  fVar8 = (float)((ulong)*(undefined8 *)this >> 0x20);
  uVar18 = 0;
  fVar11 = fVar7 * fVar7;
  fVar12 = fVar8 * fVar8;
  auVar17._4_4_ = fVar12;
  auVar17._0_4_ = fVar11;
  auVar17._8_4_ = fVar9 * fVar9;
  auVar17._12_4_ = fVar10 * fVar10;
  auVar4._4_4_ = fVar12;
  auVar4._0_4_ = fVar11;
  auVar4._8_4_ = fVar9 * fVar9;
  auVar4._12_4_ = fVar10 * fVar10;
  auVar17 = NEON_ext(auVar17,auVar4,8,1);
  uVar16 = auVar17._0_8_;
  fVar11 = SQRT(fVar11 + fVar12 + auVar17._0_4_ + auVar17._4_4_);
  uVar13 = 0;
  uVar14 = 0;
  uVar15 = 0;
  if (fVar11 < DAT_00233568) {
    fVar7 = DAT_00233568;
    printf("Sophus ensure failed in function \'%s\', file \'%s\', line %d.\n",
           "void Sophus::SO3Base<Sophus::SO3<float, 0>>::normalize() [Derived = Sophus::SO3<float, 0>]"
           ,"arvr/third-party/sophus/sophus/sophus/so3.hpp",0x12e);
    local_40 = &local_48;
    puStack_38 = 
    PTR_format_custom_arg<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,fmt::v8::detail::fallback_formatter<Eigen::Transpose<Eigen::Matrix<float,4,1,0,4,1>>,char,void>>_00524048
    ;
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_4_ = extraout_var_01;
    auVar2._12_4_ = extraout_var_03;
    auVar5._4_4_ = uVar13;
    auVar5._0_4_ = fVar11;
    auVar5._8_4_ = uVar14;
    auVar5._12_4_ = uVar15;
    local_48 = this;
    fmt::v8::vprint(auVar2,auVar5,uVar16,CONCAT44(uVar18,fVar7),in_d4,in_d5,in_d6,in_d7,
                    (long ****)"Quaternion ({}) should not be close to zero!",
                    (undefined1 (*) [16])0x2c,(long ****)0xf,(undefined1 (*) [16])&local_40,in_x4,
                    in_x5,in_x6,in_x7);
    auVar3._4_4_ = extraout_var_00;
    auVar3._0_4_ = extraout_s0_00;
    auVar3._8_4_ = extraout_var_02;
    auVar3._12_4_ = extraout_var_04;
    auVar6._4_4_ = uVar13;
    auVar6._0_4_ = fVar11;
    auVar6._8_4_ = uVar14;
    auVar6._12_4_ = uVar15;
    fmt::v8::vprint(auVar3,auVar6,uVar16,CONCAT44(uVar18,fVar7),in_d4,in_d5,in_d6,in_d7,
                    (long ****)0x232a36,(undefined1 (*) [16])0x1,(long ****)0x0,
                    (undefined1 (*) [16])&local_40,in_x4,in_x5,in_x6,in_x7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *(ulong *)(this + 8) = CONCAT44(fVar10 / fVar11,fVar9 / fVar11);
  *(ulong *)this = CONCAT44(fVar8 / fVar11,fVar7 / fVar11);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00484cdc  Sophus::SO3Base<Sophus::SO3<float,0>>::operator*  size=132

/* Eigen::Matrix<Eigen::ScalarBinaryOpTraits<float,
   Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<float, float>, Eigen::Matrix<float, 3, 1,
   0, 3, 1> const, Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<float>,
   Eigen::Matrix<float, 3, 1, 0, 3, 1> const> const>::Scalar,
   Eigen::internal::scalar_product_op<float,
   Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<float, float>, Eigen::Matrix<float, 3, 1,
   0, 3, 1> const, Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<float>,
   Eigen::Matrix<float, 3, 1, 0, 3, 1> const> const>::Scalar> >::ReturnType, 3, 1, 0, 3, 1>
   Sophus::SO3Base<Sophus::SO3<float, 0>
   >::TEMPNAMEPLACEHOLDERVALUE(Eigen::MatrixBase<Eigen::CwiseBinaryOp<Eigen::internal::scalar_product_op<float,
   float>, Eigen::Matrix<float, 3, 1, 0, 3, 1> const,
   Eigen::CwiseNullaryOp<Eigen::internal::scalar_constant_op<float>, Eigen::Matrix<float, 3, 1, 0,
   3, 1> const> const> > const&) const */

void __thiscall
Sophus::SO3Base<Sophus::SO3<float,0>>::operator*
          (float *param_1_00,SO3Base<Sophus::SO3<float,0>> *this,long *param_3)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar1 = (float *)*param_3;
  fVar2 = *(float *)((long)param_3 + 0xc);
  fVar4 = *(float *)this;
  fVar3 = *(float *)(this + 4);
  fVar8 = *(float *)(this + 8);
  fVar9 = *(float *)(this + 0xc);
  fVar5 = fVar2 * pfVar1[2];
  fVar6 = fVar2 * pfVar1[1];
  fVar2 = fVar2 * *pfVar1;
  fVar7 = fVar3 * fVar5 - fVar8 * fVar6;
  fVar10 = fVar8 * fVar2 - fVar5 * fVar4;
  fVar11 = fVar6 * fVar4 - fVar3 * fVar2;
  fVar7 = fVar7 + fVar7;
  fVar10 = fVar10 + fVar10;
  fVar11 = fVar11 + fVar11;
  *param_1_00 = fVar9 + fVar7 * fVar2 + (fVar3 * fVar11 - fVar8 * fVar10);
  param_1_00[1] = (fVar8 * fVar7 - fVar4 * fVar11) + fVar9 + fVar10 * fVar6;
  param_1_00[2] = (fVar4 * fVar10 - fVar3 * fVar7) + fVar9 + fVar11 * fVar5;
  return;
}


// ==== 00485a94  Sophus::SO3Base<Sophus::SO3<float,0>>::operator*  size=116

/* Eigen::Matrix<Eigen::ScalarBinaryOpTraits<float, Eigen::Matrix<float, 3, 1, 0, 3, 1>::Scalar,
   Eigen::internal::scalar_product_op<float, Eigen::Matrix<float, 3, 1, 0, 3, 1>::Scalar>
   >::ReturnType, 3, 1, 0, 3, 1> Sophus::SO3Base<Sophus::SO3<float, 0>
   >::TEMPNAMEPLACEHOLDERVALUE(Eigen::MatrixBase<Eigen::Matrix<float, 3, 1, 0, 3, 1> > const&) const
    */

void __thiscall
Sophus::SO3Base<Sophus::SO3<float,0>>::operator*
          (float *param_1_00,SO3Base<Sophus::SO3<float,0>> *this,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  fVar4 = *(float *)(this + 4);
  fVar2 = *(float *)(this + 8);
  fVar5 = *(float *)this;
  fVar6 = *param_3;
  fVar7 = *(float *)(this + 0xc);
  fVar8 = fVar4 * fVar1 - fVar2 * fVar3;
  fVar9 = fVar2 * fVar6 - fVar1 * fVar5;
  fVar10 = fVar3 * fVar5 - fVar4 * fVar6;
  fVar8 = fVar8 + fVar8;
  fVar9 = fVar9 + fVar9;
  fVar10 = fVar10 + fVar10;
  *param_1_00 = fVar7 + fVar8 * fVar6 + (fVar4 * fVar10 - fVar2 * fVar9);
  param_1_00[1] = fVar7 + fVar9 * fVar3 + (fVar2 * fVar8 - fVar5 * fVar10);
  param_1_00[2] = (fVar5 * fVar9 - fVar4 * fVar8) + fVar7 + fVar10 * fVar1;
  return;
}


// ==== 003f3608  FUN_003f3608  size=76

void FUN_003f3608(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f3630 to 003f363b has its CatchHandler @ 003f3654 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f36b4  FUN_003f36b4  size=76

void FUN_003f36b4(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f36dc to 003f36e7 has its CatchHandler @ 003f3700 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f3760  FUN_003f3760  size=76

void FUN_003f3760(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f3788 to 003f3793 has its CatchHandler @ 003f37ac */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f380c  FUN_003f380c  size=76

void FUN_003f380c(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f3834 to 003f383f has its CatchHandler @ 003f3858 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f49f0  FUN_003f49f0  size=76

void FUN_003f49f0(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f4a18 to 003f4a23 has its CatchHandler @ 003f4a3c */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f8148  FUN_003f8148  size=84

uint FUN_003f8148(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_NoResponse *)
         reflect::TypeInfo_StdString::TypeInfo_StdString
                   ((TypeInfo_StdString *)0x0,extraout_x1,param_3,param_4,param_5,param_6,param_7,
                    param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f85ac  FUN_003f85ac  size=76

void FUN_003f85ac(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<unsigned_long,int>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_long,int>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<unsigned_long,int>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_long,int>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f85d4 to 003f85df has its CatchHandler @ 003f85f8 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<unsigned_long,int>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_long,int>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<unsigned_long,int>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_long,int>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003fa2e8  FUN_003fa2e8  size=76

void FUN_003fa2e8(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003fa310 to 003fa31b has its CatchHandler @ 003fa334 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003fa394  FUN_003fa394  size=76

void FUN_003fa394(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003fa3bc to 003fa3c7 has its CatchHandler @ 003fa3e0 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<int,bool>,std::__ndk1::allocator<reflect::RPCHandler<int,bool>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003fbce4  FUN_003fbce4  size=224

void FUN_003fbce4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,long *param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  long *plVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined *puVar7;
  uint **ppuVar8;
  undefined1 *puVar9;
  __shared_weak_count *this;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_5c;
  undefined1 auStack_58 [8];
  uint *local_50;
  long local_48;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_5c = (uint)param_10;
  auVar10 = std::__ndk1::recursive_mutex::lock
                      (param_1,param_2,uVar11,param_4,param_5,param_6,param_7,param_8,
                       (recursive_mutex *)(param_9 + 200),param_10,param_11,param_12,param_13,
                       param_14,param_15,param_16);
  local_50 = &local_5c;
                    /* try { // try from 003fbd2c to 003fbd43 has its CatchHandler @ 003fbdc4 */
  puVar7 = &DAT_0024f13f;
  ppuVar8 = &local_50;
  puVar9 = auStack_58;
  auVar3._8_8_ = uVar12;
  auVar3._0_8_ = uVar11;
  plVar5 = FUN_003efef4(auVar10,param_2,auVar3,param_4,param_5,param_6,param_7,param_8,
                        (long *)(param_9 + 0xa0),&local_5c,&DAT_0024f13f,ppuVar8,puVar9,param_14,
                        param_15,param_16);
  lVar6 = *param_11;
  lVar1 = param_11[1];
  if (lVar1 != 0) {
    FUN_00506170(1,(long *)(lVar1 + 8));
  }
  this = (__shared_weak_count *)plVar5[4];
  plVar5[3] = lVar6;
  plVar5[4] = lVar1;
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(this + 1)), lVar6 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)
              (this,extraout_x1,puVar7,ppuVar8,puVar9,param_14,param_15,param_16);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  iVar4 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_9 + 200));
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar4);
}


// ==== 003fbe30  FUN_003fbe30  size=88

void FUN_003fbe30(undefined8 param_1,void *param_2)

{
  if (param_2 != (void *)0x0) {
    if ((*(byte *)((long)param_2 + 0x38) & 1) != 0) {
      operator_delete(*(void **)((long)param_2 + 0x48));
    }
    if ((*(byte *)((long)param_2 + 0x20) & 1) != 0) {
      operator_delete(*(void **)((long)param_2 + 0x30));
    }
    if ((*(byte *)((long)param_2 + 8) & 1) != 0) {
      operator_delete(*(void **)((long)param_2 + 0x18));
    }
    operator_delete(param_2);
    return;
  }
  return;
}


// ==== 003fbe88  FUN_003fbe88  size=52

long * FUN_003fbe88(long *param_1,byte *param_2)

{
  long *plVar1;
  
  plVar1 = FUN_002e5dcc(param_1,param_2);
  if (plVar1 != (long *)0x0) {
    FUN_003fbebc(param_1,plVar1);
    plVar1 = (long *)0x1;
  }
  return plVar1;
}


// ==== 003fbebc  FUN_003fbebc  size=112

long FUN_003fbebc(long *param_1,long *param_2)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  void *local_50;
  undefined1 auStack_48 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar3 = *param_2;
  FUN_0030d28c(&local_50,param_1,param_2);
  pvVar2 = local_50;
  local_50 = (void *)0x0;
  if (pvVar2 != (void *)0x0) {
    FUN_002e5a94((long)auStack_48,pvVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return lVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fc254  FUN_003fc254  size=164

void FUN_003fc254(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = param_9[1] - *param_9 >> 7;
  if (uVar4 < param_10) {
    FUN_003fc2f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 - uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (param_10 < uVar4) {
    lVar1 = *param_9 + param_10 * 0x80;
    lVar3 = param_9[1];
    while (lVar2 = lVar3, lVar2 != lVar1) {
      if ((*(byte *)(lVar2 + -0x20) & 1) != 0) {
        operator_delete(*(void **)(lVar2 + -0x10));
      }
      if ((*(byte *)(lVar2 + -0x68) & 1) != 0) {
        operator_delete(*(void **)(lVar2 + -0x58));
      }
      lVar3 = lVar2 + -0x80;
      if ((*(byte *)(lVar2 + -0x80) & 1) != 0) {
        operator_delete(*(void **)(lVar2 + -0x70));
      }
    }
    param_9[1] = lVar1;
  }
  return;
}


// ==== 003fc2f8  FUN_003fc2f8  size=352

void FUN_003fc2f8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined1 extraout_q0 [16];
  void *local_70;
  undefined8 *puStack_68;
  undefined8 *local_60;
  void *pvStack_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar6 = (undefined8 *)param_9[1];
  if ((ulong)(param_9[2] - (long)puVar6 >> 7) < param_10) {
    lVar5 = (long)puVar6 - *param_9 >> 7;
    uVar1 = param_10 + lVar5;
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    }
    lVar3 = param_9[2] - *param_9;
    uVar4 = lVar3 >> 6;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    plVar8 = param_9 + 2;
    if (0xfffffffffffffe < (ulong)(lVar3 >> 7)) {
      uVar1 = 0x1ffffffffffffff;
    }
    local_50 = plVar8;
    if (uVar1 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              uVar1 << 7,param_10,param_11,param_12,param_13,param_14,param_15,
                              param_16);
      param_1 = extraout_q0;
    }
    lVar3 = param_10 * 0x80;
    puVar6 = (undefined8 *)((long)local_70 + lVar5 * 0x80);
    pvStack_58 = (void *)((long)local_70 + uVar1 * 0x80);
    puVar7 = puVar6 + param_10 * 0x10;
    puStack_68 = puVar6;
    local_60 = puVar6;
    while( true ) {
                    /* try { // try from 003fc3e0 to 003fc3eb has its CatchHandler @ 003fc46c */
      lVar3 = lVar3 + -0x80;
      param_1 = FUN_003fc484(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,plVar8,
                             puVar6,param_11,param_12,param_13,param_14,param_15,param_16);
      if (lVar3 == 0) break;
      puVar6 = puVar6 + 0x10;
      plVar8 = local_50;
    }
    local_60 = puVar7;
                    /* try { // try from 003fc404 to 003fc40f has its CatchHandler @ 003fc458 */
    FUN_0039bd94(param_9,&local_70);
    FUN_0039be54(&local_70);
  }
  else {
    puVar7 = puVar6;
    if (param_10 != 0) {
      puVar7 = puVar6 + param_10 * 0x10;
      lVar5 = param_10 << 7;
      do {
                    /* try { // try from 003fc398 to 003fc3a3 has its CatchHandler @ 003fc460 */
        param_1 = FUN_003fc484(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9 + 2,puVar6,param_11,param_12,param_13,param_14,param_15,
                               param_16);
        lVar5 = lVar5 + -0x80;
        puVar6 = puVar6 + 0x10;
      } while (lVar5 != 0);
    }
    param_9[1] = (long)puVar7;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fc484  FUN_003fc484  size=76

void FUN_003fc484(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  param_10[0xd] = 0;
  param_10[0xc] = 0;
  param_10[0xf] = 0;
  param_10[0xe] = 0;
  param_10[9] = 0;
  param_10[8] = 0;
  param_10[0xb] = 0;
  param_10[10] = 0;
  param_10[5] = 0;
  param_10[4] = 0;
  param_10[7] = 0;
  param_10[6] = 0;
  param_10[1] = 0;
  *param_10 = 0;
  param_10[3] = 0;
  param_10[2] = 0;
                    /* try { // try from 003fc4b0 to 003fc4bb has its CatchHandler @ 003fc4d0 */
  FUN_002ca5f0(ZEXT816(0),param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10 + 0xc,
               "-1",param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined1 *)((long)param_10 + 0x79) = 1;
  return;
}


// ==== 003fd260  FUN_003fd260  size=60

void FUN_003fd260(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_9[1] - *param_9 >> 3;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_10) {
    FUN_003fd29c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 + lVar1 * 0x5555555555555555,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    return;
  }
  if (uVar2 >= param_10 && uVar2 - param_10 != 0) {
    FUN_003021b0((long)param_9,(byte *)(*param_9 + param_10 * 0x18));
    return;
  }
  return;
}


// ==== 003fd29c  FUN_003fd29c  size=464

void FUN_003fd29c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  size_t sVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  void *local_70;
  void *local_68;
  void *pvStack_60;
  long local_58;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pvVar5 = (void *)param_9[1];
  if ((ulong)((param_9[2] - (long)pvVar5 >> 3) * -0x5555555555555555) < param_10) {
    lVar3 = ((long)pvVar5 - *param_9 >> 3) * -0x5555555555555555;
    uVar1 = lVar3 + param_10;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 lVar3,param_12,param_13,param_14,param_15,param_16);
    }
    lVar4 = param_9[2] - *param_9 >> 3;
    uVar6 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_002d2468(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,uVar1,
                 lVar3,param_9 + 2,param_13,param_14,param_15,param_16);
    sVar7 = ((param_10 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    memset(pvStack_60,0,sVar7);
    lVar3 = (long)pvStack_60 + sVar7;
    local_70 = (void *)*param_9;
    pvVar5 = (void *)param_9[1];
    pvStack_60 = local_70;
    if (pvVar5 != local_70) {
      do {
        uVar9 = *(undefined8 *)((long)pvVar5 + -0x10);
        uVar8 = *(undefined8 *)((long)pvVar5 + -0x18);
        *(undefined8 *)((long)local_68 + -8) = *(undefined8 *)((long)pvVar5 + -8);
        *(undefined8 *)((long)local_68 + -0x10) = uVar9;
        *(undefined8 *)((long)local_68 + -0x18) = uVar8;
        *(undefined8 *)((long)pvVar5 + -0x10) = 0;
        *(undefined8 *)((long)pvVar5 + -8) = 0;
        *(undefined8 *)((long)pvVar5 + -0x18) = 0;
        pvVar5 = (void *)((long)pvVar5 + -0x18);
        local_68 = (void *)((long)local_68 + -0x18);
      } while (local_70 != pvVar5);
      local_70 = (void *)*param_9;
      pvStack_60 = (void *)param_9[1];
    }
    *param_9 = (long)local_68;
    param_9[1] = lVar3;
    lVar3 = param_9[2];
    param_9[2] = local_58;
    local_68 = local_70;
    local_58 = lVar3;
    FUN_002d24e4(&local_70);
  }
  else {
    if (param_10 != 0) {
      sVar7 = ((param_10 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
      memset(pvVar5,0,sVar7);
      pvVar5 = (void *)((long)pvVar5 + sVar7);
    }
    param_9[1] = (long)pvVar5;
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002ca6f4  _INIT_0  size=68

void _INIT_0(void)

{
  undefined8 uVar1;
  
  if ((DAT_005281e0 & 1) == 0) {
    uVar1 = arvr::logging::detail::registerChannel(0x526608);
    DAT_005281d8 = (byte)uVar1 & 1;
    DAT_005281e0 = 1;
  }
  return;
}


// ==== 002ca738  _INIT_1  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_1(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_005281f8 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_005281f8,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam00000000005281f0 = _UNK_0020f638;
    _DAT_005281e8 = _DAT_0020f630;
    __cxa_guard_release((undefined4 *)&DAT_005281f8,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 002cd6ec  _INIT_10  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_10(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
             undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
             undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
             undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam00000000005284a8 = _UNK_0020f548;
  _DAT_005284a0 = _DAT_0020f540;
  uRam00000000005284b8 = _UNK_0020efd8;
  _DAT_005284b0 = _DAT_0020efd0;
  uRam00000000005284c8 = _UNK_0020ef78;
  _DAT_005284c0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam00000000005284d8 = _UNK_0020f518;
  _DAT_005284d0 = _DAT_0020f510;
  uRam00000000005284e8 = _UNK_0020f5e8;
  _DAT_005284e0 = _DAT_0020f5e0;
  uRam00000000005284f8 = _UNK_0020f138;
  _DAT_005284f0 = _DAT_0020f130;
  DAT_00528500 = 0;
  DAT_00528508 = 0;
  DAT_00528518 = (undefined8 *)0x0;
  DAT_00528520 = (undefined8 *)0x0;
  DAT_00528510 = (undefined8 *)0x0;
  DAT_00528510 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00528518 = DAT_00528510 + 8;
  DAT_00528510[1] = 0;
  *DAT_00528510 = 0;
  DAT_00528510[3] = 0;
  DAT_00528510[2] = 0;
  DAT_00528510[5] = 0;
  DAT_00528510[4] = 0;
  DAT_00528510[7] = 0;
  DAT_00528510[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00528520 = DAT_00528518;
  __cxa_atexit(FUN_002ca228,&DAT_00528510);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000528548 = auVar8._8_8_;
  _DAT_00528540 = auVar8._0_8_;
  uRam0000000000528538 = _UNK_0020ef18;
  _DAT_00528530 = _DAT_0020ef10;
  uRam0000000000528558 = _UNK_0020f578;
  _DAT_00528550 = _DAT_0020f570;
  uRam0000000000528568 = _UNK_0020f478;
  _DAT_00528560 = _DAT_0020f470;
  uRam0000000000528578 = _UNK_0020f628;
  _DAT_00528570 = _DAT_0020f620;
  DAT_00528588 = 0;
  DAT_00528580 = DAT_0020f7d8;
  DAT_00528590 = 0;
  DAT_00528598 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 002cd83c to 002cd847 has its CatchHandler @ 002cd96c */
  FUN_002ca240(&local_40,local_58);
  uRam00000000005285a8 = uStack_38;
  _DAT_005285a0 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 002cd878 to 002cd883 has its CatchHandler @ 002cd968 */
  FUN_002ca240(&local_40,local_58);
  uRam00000000005285b8 = uStack_38;
  _DAT_005285b0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam00000000005285c8 = _UNK_0020f028;
  _DAT_005285c0 = _DAT_0020f020;
  uRam00000000005285d8 = _UNK_0020f188;
  _DAT_005285d0 = _DAT_0020f180;
  uRam00000000005285e8 = _UNK_0020f688;
  _DAT_005285e0 = _DAT_0020f680;
  uRam00000000005285f8 = _UNK_0020f398;
  _DAT_005285f0 = _DAT_0020f390;
  uRam0000000000528608 = _UNK_0020f298;
  _DAT_00528600 = _DAT_0020f290;
  uRam0000000000528618 = _UNK_0020f148;
  _DAT_00528610 = _DAT_0020f140;
  DAT_00528620 = DAT_0020f930;
  DAT_00528630 = DAT_0020f6e0;
  DAT_00528638 = 0;
  DAT_00528628 = 0;
  uRam0000000000528648 = _UNK_0020f588;
  _DAT_00528640 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004073f4  _INIT_100  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_100(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam00000000005419a8 = _UNK_0020f548;
  _DAT_005419a0 = _DAT_0020f540;
  uRam00000000005419b8 = _UNK_0020efd8;
  _DAT_005419b0 = _DAT_0020efd0;
  uRam00000000005419c8 = _UNK_0020ef78;
  _DAT_005419c0 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam00000000005419d8 = _UNK_0020f518;
  _DAT_005419d0 = _DAT_0020f510;
  uRam00000000005419e8 = _UNK_0020f5e8;
  _DAT_005419e0 = _DAT_0020f5e0;
  uRam00000000005419f8 = _UNK_0020f138;
  _DAT_005419f0 = _DAT_0020f130;
  DAT_00541a00 = 0;
  DAT_00541a08 = 0;
  DAT_00541a18 = (undefined8 *)0x0;
  DAT_00541a20 = (undefined8 *)0x0;
  DAT_00541a10 = (undefined8 *)0x0;
  DAT_00541a10 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00541a18 = DAT_00541a10 + 8;
  DAT_00541a10[1] = 0;
  *DAT_00541a10 = 0;
  DAT_00541a10[3] = 0;
  DAT_00541a10[2] = 0;
  DAT_00541a10[5] = 0;
  DAT_00541a10[4] = 0;
  DAT_00541a10[7] = 0;
  DAT_00541a10[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00541a20 = DAT_00541a18;
  __cxa_atexit(FUN_002ca228,&DAT_00541a10);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000541a48 = auVar8._8_8_;
  _DAT_00541a40 = auVar8._0_8_;
  uRam0000000000541a38 = _UNK_0020ef18;
  _DAT_00541a30 = _DAT_0020ef10;
  uRam0000000000541a58 = _UNK_0020f578;
  _DAT_00541a50 = _DAT_0020f570;
  uRam0000000000541a68 = _UNK_0020f478;
  _DAT_00541a60 = _DAT_0020f470;
  uRam0000000000541a78 = _UNK_0020f628;
  _DAT_00541a70 = _DAT_0020f620;
  DAT_00541a88 = 0;
  DAT_00541a80 = DAT_0020f7d8;
  DAT_00541a90 = 0;
  DAT_00541a98 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00407544 to 0040754f has its CatchHandler @ 00407674 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541aa8 = uStack_38;
  _DAT_00541aa0 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00407580 to 0040758b has its CatchHandler @ 00407670 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541ab8 = uStack_38;
  _DAT_00541ab0 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000541ac8 = _UNK_0020f028;
  _DAT_00541ac0 = _DAT_0020f020;
  uRam0000000000541ad8 = _UNK_0020f188;
  _DAT_00541ad0 = _DAT_0020f180;
  uRam0000000000541ae8 = _UNK_0020f688;
  _DAT_00541ae0 = _DAT_0020f680;
  uRam0000000000541af8 = _UNK_0020f398;
  _DAT_00541af0 = _DAT_0020f390;
  uRam0000000000541b08 = _UNK_0020f298;
  _DAT_00541b00 = _DAT_0020f290;
  uRam0000000000541b18 = _UNK_0020f148;
  _DAT_00541b10 = _DAT_0020f140;
  DAT_00541b20 = DAT_0020f930;
  DAT_00541b30 = DAT_0020f6e0;
  DAT_00541b38 = 0;
  DAT_00541b28 = 0;
  uRam0000000000541b48 = _UNK_0020f588;
  _DAT_00541b40 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00407690  _INIT_101  size=76

void _INIT_101(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_005230f8;
  if ((*PTR_staticInitializationTrigger_005230f8 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_00523100);
    puVar2 = PTR_staticInitializationTrigger_00523108;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 0040e8b4  _INIT_102  size=644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_102(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000541b78 = _UNK_0020f548;
  _DAT_00541b70 = _DAT_0020f540;
  uRam0000000000541b88 = _UNK_0020efd8;
  _DAT_00541b80 = _DAT_0020efd0;
  uRam0000000000541b98 = _UNK_0020ef78;
  _DAT_00541b90 = _DAT_0020ef70;
  uRam0000000000541ba8 = _UNK_0020f518;
  _DAT_00541ba0 = _DAT_0020f510;
  uRam0000000000541bb8 = _UNK_0020f5e8;
  _DAT_00541bb0 = _DAT_0020f5e0;
  auVar3._8_8_ = _UNK_0020f138;
  auVar3._0_8_ = _DAT_0020f130;
  DAT_00541b60 = 0;
  uRam0000000000541bc8 = _UNK_0020f138;
  _DAT_00541bc0 = _DAT_0020f130;
  DAT_00541bd0 = 0;
  DAT_00541bd8 = 0;
  DAT_00541be8 = (undefined8 *)0x0;
  DAT_00541bf0 = (undefined8 *)0x0;
  DAT_00541be0 = (undefined8 *)0x0;
  DAT_00541be0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f510,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00541be8 = DAT_00541be0 + 8;
  DAT_00541be0[1] = 0;
  *DAT_00541be0 = 0;
  DAT_00541be0[3] = 0;
  DAT_00541be0[2] = 0;
  DAT_00541be0[5] = 0;
  DAT_00541be0[4] = 0;
  DAT_00541be0[7] = 0;
  DAT_00541be0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00541bf0 = DAT_00541be8;
  __cxa_atexit(FUN_002ca228,&DAT_00541be0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000541c18 = auVar8._8_8_;
  _DAT_00541c10 = auVar8._0_8_;
  uRam0000000000541c08 = _UNK_0020ef18;
  _DAT_00541c00 = _DAT_0020ef10;
  uRam0000000000541c28 = _UNK_0020f578;
  _DAT_00541c20 = _DAT_0020f570;
  uRam0000000000541c38 = _UNK_0020f478;
  _DAT_00541c30 = _DAT_0020f470;
  uRam0000000000541c48 = _UNK_0020f628;
  _DAT_00541c40 = _DAT_0020f620;
  DAT_00541c58 = 0;
  DAT_00541c50 = DAT_0020f7d8;
  DAT_00541c60 = 0;
  DAT_00541c68 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0040ea0c to 0040ea17 has its CatchHandler @ 0040eb3c */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541c78 = uStack_38;
  _DAT_00541c70 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0040ea48 to 0040ea53 has its CatchHandler @ 0040eb38 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541c88 = uStack_38;
  _DAT_00541c80 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000541c98 = _UNK_0020f028;
  _DAT_00541c90 = _DAT_0020f020;
  uRam0000000000541ca8 = _UNK_0020f188;
  _DAT_00541ca0 = _DAT_0020f180;
  uRam0000000000541cb8 = _UNK_0020f688;
  _DAT_00541cb0 = _DAT_0020f680;
  uRam0000000000541cc8 = _UNK_0020f398;
  _DAT_00541cc0 = _DAT_0020f390;
  uRam0000000000541cd8 = _UNK_0020f298;
  _DAT_00541cd0 = _DAT_0020f290;
  uRam0000000000541ce8 = _UNK_0020f148;
  _DAT_00541ce0 = _DAT_0020f140;
  DAT_00541cf0 = DAT_0020f930;
  DAT_00541d00 = DAT_0020f6e0;
  DAT_00541d08 = 0;
  DAT_00541cf8 = 0;
  uRam0000000000541d18 = _UNK_0020f588;
  _DAT_00541d10 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0040eb58  _INIT_103  size=76

void _INIT_103(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_00523160;
  if ((*PTR_staticInitializationTrigger_00523160 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_00523168);
    puVar2 = PTR_staticInitializationTrigger_00523170;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 004125d0  _INIT_104  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_104(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000541d58 = _UNK_0020f548;
  _DAT_00541d50 = _DAT_0020f540;
  uRam0000000000541d68 = _UNK_0020efd8;
  _DAT_00541d60 = _DAT_0020efd0;
  uRam0000000000541d78 = _UNK_0020ef78;
  _DAT_00541d70 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000541d88 = _UNK_0020f518;
  _DAT_00541d80 = _DAT_0020f510;
  uRam0000000000541d98 = _UNK_0020f5e8;
  _DAT_00541d90 = _DAT_0020f5e0;
  uRam0000000000541da8 = _UNK_0020f138;
  _DAT_00541da0 = _DAT_0020f130;
  DAT_00541db0 = 0;
  DAT_00541db8 = 0;
  DAT_00541dc8 = (undefined8 *)0x0;
  DAT_00541dd0 = (undefined8 *)0x0;
  DAT_00541dc0 = (undefined8 *)0x0;
  DAT_00541dc0 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00541dc8 = DAT_00541dc0 + 8;
  DAT_00541dc0[1] = 0;
  *DAT_00541dc0 = 0;
  DAT_00541dc0[3] = 0;
  DAT_00541dc0[2] = 0;
  DAT_00541dc0[5] = 0;
  DAT_00541dc0[4] = 0;
  DAT_00541dc0[7] = 0;
  DAT_00541dc0[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00541dd0 = DAT_00541dc8;
  __cxa_atexit(FUN_002ca228,&DAT_00541dc0);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000541df8 = auVar8._8_8_;
  _DAT_00541df0 = auVar8._0_8_;
  uRam0000000000541de8 = _UNK_0020ef18;
  _DAT_00541de0 = _DAT_0020ef10;
  uRam0000000000541e08 = _UNK_0020f578;
  _DAT_00541e00 = _DAT_0020f570;
  uRam0000000000541e18 = _UNK_0020f478;
  _DAT_00541e10 = _DAT_0020f470;
  uRam0000000000541e28 = _UNK_0020f628;
  _DAT_00541e20 = _DAT_0020f620;
  DAT_00541e38 = 0;
  DAT_00541e30 = DAT_0020f7d8;
  DAT_00541e40 = 0;
  DAT_00541e48 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00412720 to 0041272b has its CatchHandler @ 00412850 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541e58 = uStack_38;
  _DAT_00541e50 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0041275c to 00412767 has its CatchHandler @ 0041284c */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000541e68 = uStack_38;
  _DAT_00541e60 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000541e78 = _UNK_0020f028;
  _DAT_00541e70 = _DAT_0020f020;
  uRam0000000000541e88 = _UNK_0020f188;
  _DAT_00541e80 = _DAT_0020f180;
  uRam0000000000541e98 = _UNK_0020f688;
  _DAT_00541e90 = _DAT_0020f680;
  uRam0000000000541ea8 = _UNK_0020f398;
  _DAT_00541ea0 = _DAT_0020f390;
  uRam0000000000541eb8 = _UNK_0020f298;
  _DAT_00541eb0 = _DAT_0020f290;
  uRam0000000000541ec8 = _UNK_0020f148;
  _DAT_00541ec0 = _DAT_0020f140;
  DAT_00541ed0 = DAT_0020f930;
  DAT_00541ee0 = DAT_0020f6e0;
  DAT_00541ee8 = 0;
  DAT_00541ed8 = 0;
  uRam0000000000541ef8 = _UNK_0020f588;
  _DAT_00541ef0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041286c  _INIT_105  size=76

void _INIT_105(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_005231b8;
  if ((*PTR_staticInitializationTrigger_005231b8 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_005231c0);
    puVar2 = PTR_staticInitializationTrigger_005231c8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 00416bf0  _INIT_106  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_106(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam0000000000541f18 = _UNK_0020f548;
  _DAT_00541f10 = _DAT_0020f540;
  uRam0000000000541f28 = _UNK_0020efd8;
  _DAT_00541f20 = _DAT_0020efd0;
  uRam0000000000541f38 = _UNK_0020ef78;
  _DAT_00541f30 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000541f48 = _UNK_0020f518;
  _DAT_00541f40 = _DAT_0020f510;
  uRam0000000000541f58 = _UNK_0020f5e8;
  _DAT_00541f50 = _DAT_0020f5e0;
  uRam0000000000541f68 = _UNK_0020f138;
  _DAT_00541f60 = _DAT_0020f130;
  DAT_00541f70 = 0;
  DAT_00541f78 = 0;
  DAT_00541f88 = (undefined8 *)0x0;
  DAT_00541f90 = (undefined8 *)0x0;
  DAT_00541f80 = (undefined8 *)0x0;
  DAT_00541f80 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00541f88 = DAT_00541f80 + 8;
  DAT_00541f80[1] = 0;
  *DAT_00541f80 = 0;
  DAT_00541f80[3] = 0;
  DAT_00541f80[2] = 0;
  DAT_00541f80[5] = 0;
  DAT_00541f80[4] = 0;
  DAT_00541f80[7] = 0;
  DAT_00541f80[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00541f90 = DAT_00541f88;
  __cxa_atexit(FUN_002ca228,&DAT_00541f80);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000541fb8 = auVar8._8_8_;
  _DAT_00541fb0 = auVar8._0_8_;
  uRam0000000000541fa8 = _UNK_0020ef18;
  _DAT_00541fa0 = _DAT_0020ef10;
  uRam0000000000541fc8 = _UNK_0020f578;
  _DAT_00541fc0 = _DAT_0020f570;
  uRam0000000000541fd8 = _UNK_0020f478;
  _DAT_00541fd0 = _DAT_0020f470;
  uRam0000000000541fe8 = _UNK_0020f628;
  _DAT_00541fe0 = _DAT_0020f620;
  DAT_00541ff8 = 0;
  DAT_00541ff0 = DAT_0020f7d8;
  DAT_00542000 = 0;
  DAT_00542008 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00416d40 to 00416d4b has its CatchHandler @ 00416e70 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542018 = uStack_38;
  _DAT_00542010 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00416d7c to 00416d87 has its CatchHandler @ 00416e6c */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542028 = uStack_38;
  _DAT_00542020 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000542038 = _UNK_0020f028;
  _DAT_00542030 = _DAT_0020f020;
  uRam0000000000542048 = _UNK_0020f188;
  _DAT_00542040 = _DAT_0020f180;
  uRam0000000000542058 = _UNK_0020f688;
  _DAT_00542050 = _DAT_0020f680;
  uRam0000000000542068 = _UNK_0020f398;
  _DAT_00542060 = _DAT_0020f390;
  uRam0000000000542078 = _UNK_0020f298;
  _DAT_00542070 = _DAT_0020f290;
  uRam0000000000542088 = _UNK_0020f148;
  _DAT_00542080 = _DAT_0020f140;
  DAT_00542090 = DAT_0020f930;
  DAT_005420a0 = DAT_0020f6e0;
  DAT_005420a8 = 0;
  DAT_00542098 = 0;
  uRam00000000005420b8 = _UNK_0020f588;
  _DAT_005420b0 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00416e8c  _INIT_107  size=76

void _INIT_107(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_005231f8;
  if ((*PTR_staticInitializationTrigger_005231f8 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_00523200);
    puVar2 = PTR_staticInitializationTrigger_00523208;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 00416ed8  _INIT_108  size=76

void _INIT_108(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_00523210;
  if ((*PTR_staticInitializationTrigger_00523210 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_00523218);
    puVar2 = PTR_staticInitializationTrigger_00523220;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 0041b3e8  _INIT_109  size=712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_109(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
              undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
              undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
              undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined **ppuVar6;
  undefined8 extraout_d0;
  undefined8 uVar7;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam00000000005420d8 = _UNK_0020f548;
  _DAT_005420d0 = _DAT_0020f540;
  uRam00000000005420e8 = _UNK_0020efd8;
  _DAT_005420e0 = _DAT_0020efd0;
  uRam00000000005420f8 = _UNK_0020ef78;
  _DAT_005420f0 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000542108 = _UNK_0020f518;
  _DAT_00542100 = _DAT_0020f510;
  uRam0000000000542118 = _UNK_0020f5e8;
  _DAT_00542110 = _DAT_0020f5e0;
  uRam0000000000542128 = _UNK_0020f138;
  _DAT_00542120 = _DAT_0020f130;
  DAT_00542130 = 0;
  DAT_00542138 = 0;
  DAT_00542148 = (undefined8 *)0x0;
  DAT_00542150 = (undefined8 *)0x0;
  DAT_00542140 = (undefined8 *)0x0;
  DAT_00542140 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar11,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00542148 = DAT_00542140 + 8;
  DAT_00542140[1] = 0;
  *DAT_00542140 = 0;
  DAT_00542140[3] = 0;
  DAT_00542140[2] = 0;
  DAT_00542140[5] = 0;
  DAT_00542140[4] = 0;
  DAT_00542140[7] = 0;
  DAT_00542140[6] = 0;
  ppuVar6 = &PTR_LOOP_005089e0;
  DAT_00542150 = DAT_00542148;
  __cxa_atexit(FUN_002ca228,&DAT_00542140);
  auVar10 = NEON_fmov(0x3f800000,4);
  uRam0000000000542178 = auVar10._8_8_;
  _DAT_00542170 = auVar10._0_8_;
  uRam0000000000542168 = _UNK_0020ef18;
  _DAT_00542160 = _DAT_0020ef10;
  uRam0000000000542188 = _UNK_0020f578;
  _DAT_00542180 = _DAT_0020f570;
  uRam0000000000542198 = _UNK_0020f478;
  _DAT_00542190 = _DAT_0020f470;
  uRam00000000005421a8 = _UNK_0020f628;
  _DAT_005421a0 = _DAT_0020f620;
  DAT_005421b8 = 0;
  DAT_005421b0 = DAT_0020f7d8;
  DAT_005421c0 = 0;
  DAT_005421c8 = 0;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = DAT_0020f7d8;
  uVar9 = _DAT_0020f620;
  FUN_002ca5f0(auVar10,_DAT_0020f620,uVar11,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar6,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0041b53c to 0041b547 has its CatchHandler @ 0041b6b4 */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005421d8 = uStack_510;
  _DAT_005421d0 = local_518;
  uVar7 = local_518;
  uVar8 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar7 = extraout_d0;
    uVar8 = extraout_var;
  }
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  FUN_002ca5f0(auVar2,uVar9,uVar11,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar6,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0041b578 to 0041b583 has its CatchHandler @ 0041b6b0 */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005421e8 = uStack_510;
  _DAT_005421e0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam00000000005421f8 = _UNK_0020f028;
  _DAT_005421f0 = _DAT_0020f020;
  uRam0000000000542208 = _UNK_0020f188;
  _DAT_00542200 = _DAT_0020f180;
  uRam0000000000542218 = _UNK_0020f688;
  _DAT_00542210 = _DAT_0020f680;
  uRam0000000000542228 = _UNK_0020f398;
  _DAT_00542220 = _DAT_0020f390;
  uRam0000000000542238 = _UNK_0020f298;
  _DAT_00542230 = _DAT_0020f290;
  uRam0000000000542248 = _UNK_0020f148;
  _DAT_00542240 = _DAT_0020f140;
  DAT_00542250 = DAT_0020f930;
  DAT_00542260 = DAT_0020f6e0;
  DAT_00542268 = 0;
  DAT_00542258 = 0;
  uRam0000000000542278 = _UNK_0020f588;
  _DAT_00542270 = _DAT_0020f580;
  uVar7 = DAT_0020f6e0;
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar12;
  auVar4._0_8_ = uVar11;
  FUN_002ca680(auVar3,uVar7,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00542280,
               (uint *)&local_518,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00542280,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002cef14  _INIT_11  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_11(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
             undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
             undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
             undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
             undefined8 param_16)

{
  undefined8 uVar1;
  undefined **ppuVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  byte in_stack_fffffffffffffad0;
  undefined8 in_stack_fffffffffffffad8;
  void *in_stack_fffffffffffffae0;
  undefined8 in_stack_fffffffffffffae8;
  undefined8 in_stack_fffffffffffffaf0;
  
  uVar5 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  uVar1 = tpidr_el0;
  uRam0000000000528658 = _UNK_0020f548;
  _DAT_00528650 = _DAT_0020f540;
  uRam0000000000528668 = _UNK_0020efd8;
  _DAT_00528660 = _DAT_0020efd0;
  uRam0000000000528678 = _UNK_0020ef78;
  _DAT_00528670 = _DAT_0020ef70;
  auVar6._8_8_ = _UNK_0020f5e8;
  auVar6._0_8_ = _DAT_0020f5e0;
  uRam0000000000528688 = _UNK_0020f518;
  _DAT_00528680 = _DAT_0020f510;
  uRam0000000000528698 = _UNK_0020f5e8;
  _DAT_00528690 = _DAT_0020f5e0;
  uRam00000000005286a8 = _UNK_0020f138;
  _DAT_005286a0 = _DAT_0020f130;
  DAT_005286b0 = 0;
  DAT_005286b8 = 0;
  DAT_005286c8 = (undefined8 *)0x0;
  DAT_005286d0 = (undefined8 *)0x0;
  DAT_005286c0 = (undefined8 *)0x0;
  DAT_005286c0 = (undefined8 *)
                 operator_new(auVar6,_DAT_0020f130,uVar4,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_005286c8 = DAT_005286c0 + 8;
  DAT_005286c0[1] = 0;
  *DAT_005286c0 = 0;
  DAT_005286c0[3] = 0;
  DAT_005286c0[2] = 0;
  DAT_005286c0[5] = 0;
  DAT_005286c0[4] = 0;
  DAT_005286c0[7] = 0;
  DAT_005286c0[6] = 0;
  ppuVar2 = &PTR_LOOP_005089e0;
  DAT_005286d0 = DAT_005286c8;
  auVar6 = __cxa_atexit(FUN_002ca228,&DAT_005286c0);
  auVar3 = NEON_fmov(0x3f800000,4);
  uRam00000000005286f8 = auVar3._8_8_;
  _DAT_005286f0 = auVar3._0_8_;
  auVar3._8_8_ = uVar5;
  auVar3._0_8_ = uVar4;
  FUN_005061fc(0x528000,_DAT_0020ef10,_DAT_0020f570,auVar3,param_4,param_5,param_6,param_7,param_8,
               auVar6._0_8_,auVar6._8_8_,ppuVar2,param_12,param_13,param_14,param_15,param_16,
               in_stack_fffffffffffffad0,in_stack_fffffffffffffad8,in_stack_fffffffffffffae0,
               in_stack_fffffffffffffae8,in_stack_fffffffffffffaf0);
  return;
}


// ==== 0041b6d0  _INIT_110  size=76

void _INIT_110(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_00523250;
  if ((*PTR_staticInitializationTrigger_00523250 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_00523258);
    puVar2 = PTR_staticInitializationTrigger_00523260;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 00420604  _INIT_111  size=636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_111(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
              undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
              undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined **ppuVar4;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  byte local_58 [16];
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uRam00000000005422f8 = _UNK_0020f548;
  _DAT_005422f0 = _DAT_0020f540;
  uRam0000000000542308 = _UNK_0020efd8;
  _DAT_00542300 = _DAT_0020efd0;
  uRam0000000000542318 = _UNK_0020ef78;
  _DAT_00542310 = _DAT_0020ef70;
  auVar3._8_8_ = _UNK_0020f5e8;
  auVar3._0_8_ = _DAT_0020f5e0;
  uRam0000000000542328 = _UNK_0020f518;
  _DAT_00542320 = _DAT_0020f510;
  uRam0000000000542338 = _UNK_0020f5e8;
  _DAT_00542330 = _DAT_0020f5e0;
  uRam0000000000542348 = _UNK_0020f138;
  _DAT_00542340 = _DAT_0020f130;
  DAT_00542350 = 0;
  DAT_00542358 = 0;
  DAT_00542368 = (undefined8 *)0x0;
  DAT_00542370 = (undefined8 *)0x0;
  DAT_00542360 = (undefined8 *)0x0;
  DAT_00542360 = (undefined8 *)
                 operator_new(auVar3,_DAT_0020f130,param_3,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00542368 = DAT_00542360 + 8;
  DAT_00542360[1] = 0;
  *DAT_00542360 = 0;
  DAT_00542360[3] = 0;
  DAT_00542360[2] = 0;
  DAT_00542360[5] = 0;
  DAT_00542360[4] = 0;
  DAT_00542360[7] = 0;
  DAT_00542360[6] = 0;
  ppuVar4 = &PTR_LOOP_005089e0;
  DAT_00542370 = DAT_00542368;
  __cxa_atexit(FUN_002ca228,&DAT_00542360);
  auVar8 = NEON_fmov(0x3f800000,4);
  uRam0000000000542398 = auVar8._8_8_;
  _DAT_00542390 = auVar8._0_8_;
  uRam0000000000542388 = _UNK_0020ef18;
  _DAT_00542380 = _DAT_0020ef10;
  uRam00000000005423a8 = _UNK_0020f578;
  _DAT_005423a0 = _DAT_0020f570;
  uRam00000000005423b8 = _UNK_0020f478;
  _DAT_005423b0 = _DAT_0020f470;
  uRam00000000005423c8 = _UNK_0020f628;
  _DAT_005423c0 = _DAT_0020f620;
  DAT_005423d8 = 0;
  DAT_005423d0 = DAT_0020f7d8;
  DAT_005423e0 = 0;
  DAT_005423e8 = 0;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar8,_DAT_0020f620,param_3,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_58,"77777777-7777-7777-7777-777777777777",ppuVar4,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 00420754 to 0042075f has its CatchHandler @ 00420884 */
  FUN_002ca240(&local_40,local_58);
  uRam00000000005423f8 = uStack_38;
  _DAT_005423f0 = local_40;
  uVar5 = local_40;
  uVar6 = uStack_38;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_58,
               "88888888-8888-8888-8888-888888888888",ppuVar4,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 00420790 to 0042079b has its CatchHandler @ 00420880 */
  FUN_002ca240(&local_40,local_58);
  uRam0000000000542408 = uStack_38;
  _DAT_00542400 = local_40;
  if ((local_58[0] & 1) != 0) {
    operator_delete(local_48);
  }
  uRam0000000000542418 = _UNK_0020f028;
  _DAT_00542410 = _DAT_0020f020;
  uRam0000000000542428 = _UNK_0020f188;
  _DAT_00542420 = _DAT_0020f180;
  uRam0000000000542438 = _UNK_0020f688;
  _DAT_00542430 = _DAT_0020f680;
  uRam0000000000542448 = _UNK_0020f398;
  _DAT_00542440 = _DAT_0020f390;
  uRam0000000000542458 = _UNK_0020f298;
  _DAT_00542450 = _DAT_0020f290;
  uRam0000000000542468 = _UNK_0020f148;
  _DAT_00542460 = _DAT_0020f140;
  DAT_00542470 = DAT_0020f930;
  DAT_00542480 = DAT_0020f6e0;
  DAT_00542488 = 0;
  DAT_00542478 = 0;
  uRam0000000000542498 = _UNK_0020f588;
  _DAT_00542490 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00420e04  _INIT_112  size=76

void _INIT_112(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_005232c8;
  if ((*PTR_staticInitializationTrigger_005232c8 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_005232d0);
    puVar2 = PTR_staticInitializationTrigger_005232d8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


// ==== 00420b14  _INIT_113  size=720

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_113(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4
              ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 extraout_x1;
  undefined **ppuVar6;
  undefined **ppuVar7;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar8;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  byte local_530 [16];
  void *local_520;
  undefined8 local_518;
  undefined8 uStack_510;
  long local_38;
  
  uVar8 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  memcpy(&local_518,&DAT_005089e8,0x4e0);
  auVar11._8_8_ = extraout_var;
  auVar11._0_8_ = extraout_d0;
  auVar4._8_8_ = uVar8;
  auVar4._0_8_ = uVar12;
  FUN_002ca680(auVar11,param_2,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_005424b0,
               (uint *)&local_518,0x27,in_x3,in_x4,in_x5,in_x6,in_x7);
  ppuVar7 = &PTR_LOOP_005089e0;
  ppuVar6 = ppuVar7;
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_005424b0);
  uRam00000000005424e8 = _UNK_0020f548;
  _DAT_005424e0 = _DAT_0020f540;
  uRam00000000005424f8 = _UNK_0020efd8;
  _DAT_005424f0 = _DAT_0020efd0;
  uRam0000000000542508 = _UNK_0020ef78;
  _DAT_00542500 = _DAT_0020ef70;
  uRam0000000000542518 = _UNK_0020f518;
  _DAT_00542510 = _DAT_0020f510;
  uRam0000000000542528 = _UNK_0020f5e8;
  _DAT_00542520 = _DAT_0020f5e0;
  auVar5._8_8_ = _UNK_0020f138;
  auVar5._0_8_ = _DAT_0020f130;
  DAT_00542540 = 0;
  DAT_00542548 = 0;
  uRam0000000000542538 = _UNK_0020f138;
  _DAT_00542530 = _DAT_0020f130;
  DAT_00542558 = (undefined8 *)0x0;
  DAT_00542560 = (undefined8 *)0x0;
  DAT_00542550 = (undefined8 *)0x0;
  DAT_00542550 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f510,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,extraout_x1,ppuVar6,in_x3,in_x4,in_x5,in_x6,in_x7);
  DAT_00542558 = DAT_00542550 + 8;
  DAT_00542550[1] = 0;
  *DAT_00542550 = 0;
  DAT_00542550[3] = 0;
  DAT_00542550[2] = 0;
  DAT_00542550[5] = 0;
  DAT_00542550[4] = 0;
  DAT_00542550[7] = 0;
  DAT_00542550[6] = 0;
  DAT_00542560 = DAT_00542558;
  __cxa_atexit(FUN_002ca228,&DAT_00542550);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam0000000000542588 = auVar11._8_8_;
  _DAT_00542580 = auVar11._0_8_;
  uRam0000000000542578 = _UNK_0020ef18;
  _DAT_00542570 = _DAT_0020ef10;
  uRam0000000000542598 = _UNK_0020f578;
  _DAT_00542590 = _DAT_0020f570;
  uRam00000000005425a8 = _UNK_0020f478;
  _DAT_005425a0 = _DAT_0020f470;
  uRam00000000005425b8 = _UNK_0020f628;
  _DAT_005425b0 = _DAT_0020f620;
  DAT_005425c8 = 0;
  DAT_005425c0 = DAT_0020f7d8;
  DAT_005425d0 = 0;
  DAT_005425d8 = 0;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar2,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_530,"77777777-7777-7777-7777-777777777777",ppuVar7,in_x3,in_x4,in_x5,
               in_x6,in_x7);
                    /* try { // try from 00420cac to 00420cb7 has its CatchHandler @ 00420de8 */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005425e8 = uStack_510;
  _DAT_005425e0 = local_518;
  uVar8 = local_518;
  uVar9 = uStack_510;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
    uVar8 = extraout_d0_00;
    uVar9 = extraout_var_00;
  }
  auVar3._8_8_ = uVar9;
  auVar3._0_8_ = uVar8;
  FUN_002ca5f0(auVar3,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,(ulong *)local_530,
               "88888888-8888-8888-8888-888888888888",ppuVar7,in_x3,in_x4,in_x5,in_x6,in_x7);
                    /* try { // try from 00420ce8 to 00420cf3 has its CatchHandler @ 00420de4 */
  FUN_002ca240(&local_518,local_530);
  uRam00000000005425f8 = uStack_510;
  _DAT_005425f0 = local_518;
  if ((local_530[0] & 1) != 0) {
    operator_delete(local_520);
  }
  uRam0000000000542608 = _UNK_0020f028;
  _DAT_00542600 = _DAT_0020f020;
  uRam0000000000542618 = _UNK_0020f188;
  _DAT_00542610 = _DAT_0020f180;
  uRam0000000000542628 = _UNK_0020f688;
  _DAT_00542620 = _DAT_0020f680;
  uRam0000000000542638 = _UNK_0020f398;
  _DAT_00542630 = _DAT_0020f390;
  uRam0000000000542648 = _UNK_0020f298;
  _DAT_00542640 = _DAT_0020f290;
  uRam0000000000542658 = DAT_0020f140._8_8_;
  _DAT_00542650 = (undefined8)DAT_0020f140;
  DAT_00542660 = DAT_0020f930;
  DAT_00542668 = 0;
  DAT_00542678 = 0;
  DAT_00542670 = DAT_0020f6e0;
  DAT_00542690 = 0;
  uRam0000000000542688 = _UNK_0020f588;
  _DAT_00542680 = _DAT_0020f580;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042b40c  _INIT_114  size=756

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_114(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
              undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
              undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
              undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
              undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined **ppuVar7;
  undefined8 extraout_d0;
  undefined8 uVar8;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar9;
  undefined8 extraout_var_00;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  byte local_c0 [16];
  void *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_38;
  
  uVar13 = param_3._8_8_;
  uVar12 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uRam00000000005426e8 = _UNK_0020f548;
  _DAT_005426e0 = _DAT_0020f540;
  uRam00000000005426f8 = _UNK_0020efd8;
  _DAT_005426f0 = _DAT_0020efd0;
  uRam0000000000542708 = _UNK_0020ef78;
  _DAT_00542700 = _DAT_0020ef70;
  auVar5._8_8_ = _UNK_0020f5e8;
  auVar5._0_8_ = _DAT_0020f5e0;
  uRam0000000000542718 = _UNK_0020f518;
  _DAT_00542710 = _DAT_0020f510;
  uRam0000000000542728 = _UNK_0020f5e8;
  _DAT_00542720 = _DAT_0020f5e0;
  uRam0000000000542738 = _UNK_0020f138;
  _DAT_00542730 = _DAT_0020f130;
  DAT_00542740 = 0;
  DAT_00542748 = 0;
  DAT_00542758 = (undefined8 *)0x0;
  DAT_00542760 = (undefined8 *)0x0;
  DAT_00542750 = (undefined8 *)0x0;
  DAT_00542750 = (undefined8 *)
                 operator_new(auVar5,_DAT_0020f130,uVar12,param_4,param_5,param_6,param_7,param_8,
                              0x40,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  DAT_00542758 = DAT_00542750 + 8;
  DAT_00542750[1] = 0;
  *DAT_00542750 = 0;
  DAT_00542750[3] = 0;
  DAT_00542750[2] = 0;
  DAT_00542750[5] = 0;
  DAT_00542750[4] = 0;
  DAT_00542750[7] = 0;
  DAT_00542750[6] = 0;
  ppuVar7 = &PTR_LOOP_005089e0;
  DAT_00542760 = DAT_00542758;
  __cxa_atexit(FUN_002ca228,&DAT_00542750);
  auVar11 = NEON_fmov(0x3f800000,4);
  uRam0000000000542788 = auVar11._8_8_;
  _DAT_00542780 = auVar11._0_8_;
  uRam0000000000542778 = _UNK_0020ef18;
  _DAT_00542770 = _DAT_0020ef10;
  uRam0000000000542798 = _UNK_0020f578;
  _DAT_00542790 = _DAT_0020f570;
  uRam00000000005427a8 = _UNK_0020f478;
  _DAT_005427a0 = _DAT_0020f470;
  uRam00000000005427b8 = _UNK_0020f628;
  _DAT_005427b0 = _DAT_0020f620;
  DAT_005427c8 = 0;
  DAT_005427c0 = DAT_0020f7d8;
  DAT_005427d0 = 0;
  DAT_005427d8 = 0;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = DAT_0020f7d8;
  uVar10 = _DAT_0020f620;
  FUN_002ca5f0(auVar11,_DAT_0020f620,uVar12,param_4,param_5,param_6,param_7,param_8,
               (ulong *)local_c0,"77777777-7777-7777-7777-777777777777",ppuVar7,param_12,param_13,
               param_14,param_15,param_16);
                    /* try { // try from 0042b560 to 0042b56b has its CatchHandler @ 0042b704 */
  FUN_002ca240(&local_a8,local_c0);
  uRam00000000005427e8 = uStack_a0;
  _DAT_005427e0 = local_a8;
  uVar8 = local_a8;
  uVar9 = uStack_a0;
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
    uVar8 = extraout_d0;
    uVar9 = extraout_var;
  }
  auVar2._8_8_ = uVar9;
  auVar2._0_8_ = uVar8;
  FUN_002ca5f0(auVar2,uVar10,uVar12,param_4,param_5,param_6,param_7,param_8,(ulong *)local_c0,
               "88888888-8888-8888-8888-888888888888",ppuVar7,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 0042b59c to 0042b5a7 has its CatchHandler @ 0042b700 */
  FUN_002ca240(&local_a8,local_c0);
  uRam00000000005427f8 = uStack_a0;
  _DAT_005427f0 = local_a8;
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
  uRam0000000000542808 = _UNK_0020f028;
  _DAT_00542800 = _DAT_0020f020;
  uRam0000000000542818 = _UNK_0020f188;
  _DAT_00542810 = _DAT_0020f180;
  uRam0000000000542828 = _UNK_0020f688;
  _DAT_00542820 = _DAT_0020f680;
  uRam0000000000542838 = _UNK_0020f398;
  _DAT_00542830 = _DAT_0020f390;
  uRam0000000000542848 = _UNK_0020f298;
  _DAT_00542840 = _DAT_0020f290;
  uRam0000000000542858 = _UNK_0020f148;
  _DAT_00542850 = _DAT_0020f140;
  DAT_00542860 = DAT_0020f930;
  DAT_00542870 = DAT_0020f6e0;
  DAT_00542878 = 0;
  DAT_00542868 = 0;
  uRam0000000000542888 = _UNK_0020f588;
  _DAT_00542880 = _DAT_0020f580;
  uVar8 = DAT_0020f6e0;
  memcpy(&local_a8,&DAT_00252c60,0x70);
  puVar6 = PTR_kSurfaceTypeToXrSemanticLabelMap_005232f0;
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar13;
  auVar4._0_8_ = uVar12;
  std::__ndk1::
  unordered_map<gssdk::GuardianSurfaceType,XrSemanticLabelFB,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::allocator<std::__ndk1::pair<gssdk::GuardianSurfaceType_const,XrSemanticLabelFB>>>
  ::unordered_map(auVar3,uVar8,auVar4,param_4,param_5,param_6,param_7,param_8,
                  (__hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
                   *)PTR_kSurfaceTypeToXrSemanticLabelMap_005232f0,(int *)&local_a8,0xe,param_12,
                  param_13,param_14,param_15,param_16);
  __cxa_atexit(std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::__unordered_map_hasher<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,true>,std::__ndk1::__unordered_map_equal<gssdk::GuardianSurfaceType,std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>,std::__ndk1::equal_to<gssdk::GuardianSurfaceType>,std::__ndk1::hash<gssdk::GuardianSurfaceType>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<gssdk::GuardianSurfaceType,XrSemanticLabelFB>>>
               ::~__hash_table,puVar6,&PTR_LOOP_005089e0);
  puVar6 = PTR_kXrSemanticLabelToSurfaceTypeMap_005232f8;
  *(undefined8 *)(PTR_kXrSemanticLabelToSurfaceTypeMap_005232f8 + 8) = 0;
  *(undefined8 *)puVar6 = 0;
  *(undefined8 *)(puVar6 + 0x18) = 0;
  *(undefined8 *)(puVar6 + 0x10) = 0;
  *(undefined4 *)(puVar6 + 0x20) = 0x3f800000;
  __cxa_atexit(std::__ndk1::
               __hash_table<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::__unordered_map_hasher<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::hash<XrSemanticLabelFB>,std::__ndk1::equal_to<XrSemanticLabelFB>,true>,std::__ndk1::__unordered_map_equal<XrSemanticLabelFB,std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>,std::__ndk1::equal_to<XrSemanticLabelFB>,std::__ndk1::hash<XrSemanticLabelFB>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<XrSemanticLabelFB,gssdk::GuardianSurfaceType>>>
               ::~__hash_table,puVar6,&PTR_LOOP_005089e0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0042b720  _INIT_115  size=76

void _INIT_115(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_staticInitializationTrigger_00523300;
  if ((*PTR_staticInitializationTrigger_00523300 & 1) == 0) {
    uVar3 = arvr::logging::detail::registerChannel((long)PTR_channel_00523308);
    puVar2 = PTR_staticInitializationTrigger_00523310;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = (byte)uVar3 & 1;
  }
  return;
}


