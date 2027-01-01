// unsorted part 6 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00357db4  OVR::Guardian::SceneRecoverySelectRoomState::vfunction4  [class]
//   00357e8c  OVR::Guardian::SceneRecoverySelectRoomState::vfunction5  [class]
//   00357ea4  OVR::Guardian::SceneRecoverySelectRoomState::vfunction6  [class]
//   00358270  OVR::Guardian::RoomCaptureSelectRoomState::vfunction4  [class]
//   0035831c  OVR::Guardian::RoomCaptureSelectRoomState::vfunction6  [class]
//   003586e0  OVR::Guardian::RoomCaptureLabelRoomState::vfunction4  [class]
//   0035876c  OVR::Guardian::RoomCaptureLabelRoomState::vfunction6  [class]
//   0035896c  OVR::Guardian::RoomCaptureUntitledRoomFoundState::vfunction6  [class]
//   00358978  FUN_00358978  [none]
//   00358a50  FUN_00358a50  [none]
//   00358b44  FUN_00358b44  [none]
//   00358c14  FUN_00358c14  [none]
//   00358cd0  FUN_00358cd0  [none]
//   00358d24  FUN_00358d24  [none]
//   00358d78  FUN_00358d78  [none]
//   00358dcc  FUN_00358dcc  [none]
//   00358e1c  FUN_00358e1c  [none]
//   0035b744  OVR::Guardian::GuardianRoomboxMgr::vfunction19  [class]
//   0035b74c  OVR::Guardian::GuardianRoomboxMgr::vfunction20  [class]
//   0035b75c  OVR::Guardian::GuardianRoomboxMgr::vfunction21  [class]
//   0035b764  OVR::Guardian::GuardianRoomboxMgr::vfunction22  [class]
//   0035b880  OVR::Guardian::GuardianRoomboxMgr::vfunction23  [class]
//   0035b99c  OVR::Guardian::GuardianRoomboxMgr::vfunction24  [class]
//   0035b9a4  OVR::Guardian::GuardianRoomboxMgr::vfunction25  [class]
//   0035b9b0  FUN_0035b9b0  [none]
//   0035ba1c  FUN_0035ba1c  [none]
//   0035ba84  FUN_0035ba84  [none]
//   0035bb04  FUN_0035bb04  [none]
//   0035bba4  FUN_0035bba4  [none]
//   0035bbf4  FUN_0035bbf4  [none]
//   0035bc48  FUN_0035bc48  [none]
//   0035bc9c  FUN_0035bc9c  [none]
//   0035bcf0  FUN_0035bcf0  [none]
//   0035bd40  FUN_0035bd40  [none]
//   0035c07c  OVR::Guardian::GuardianRoomscalePaintingHelper::GuardianRoomscalePaintingHelper  [symbol]
//   0035c184  FUN_0035c184  [none]
//   0035c1dc  FUN_0035c1dc  [none]
//   0035c1f4  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction3  [class]
//   0035c288  FUN_0035c288  [none]
//   0035c3f0  FUN_0035c3f0  [none]
//   0035c46c  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction4  [class]
//   0035c6dc  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction5  [class]
//   0035ca7c  FUN_0035ca7c  [none]
//   0035cb00  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction6  [class]
//   0035cce0  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction7  [class]
//   0035ccf4  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction8  [class]
//   0035ce80  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction9  [class]
//   0035cf9c  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction10  [class]
//   0035cfe0  OVR::Guardian::GuardianRoomscalePaintingHelper::~GuardianRoomscalePaintingHelper  [symbol]
//   0035d044  OVR::Guardian::GuardianRoomscalePaintingHelper::deleting_destructor  [symbol]
//   0035d068  FUN_0035d068  [none]
//   0035d15c  FUN_0035d15c  [none]
//   0035d2f8  FUN_0035d2f8  [none]
//   0035d34c  FUN_0035d34c  [none]
//   0035d3a0  FUN_0035d3a0  [none]
//   0035d3f4  FUN_0035d3f4  [none]
//   0035d444  FUN_0035d444  [none]
//   0035eb48  Guardian::ServerStateGetterWrapper  [checklist]
//   0035ebd8  reflect::WriterMemory::~WriterMemory  [symbol]
//   0035ed40  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   0035ef90  FUN_0035ef90  [none]
//   0035efe4  FUN_0035efe4  [none]
//   0035f038  FUN_0035f038  [none]
//   0035f08c  FUN_0035f08c  [none]
//   0035f0dc  FUN_0035f0dc  [none]
//   0035f418  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction1  [class]
//   0035f448  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction4  [class]
//   0035fa28  FUN_0035fa28  [none]
//   0035fa3c  FUN_0035fa3c  [none]
//   0035faa4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction5  [class]
//   0035fad0  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction6  [class]
//   0035fadc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction7  [class]
//   0035fafc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction8  [class]
//   0035fb1c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction9  [class]
//   0035fb3c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction10  [class]
//   0035fb5c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction11  [class]
//   0035fb7c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction12  [class]
//   0035fb9c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction13  [class]
//   0035fbbc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction14  [class]
//   0035fbdc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction15  [class]
//   0035fbfc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction16  [class]
//   0035fc1c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction17  [class]
//   0035fc3c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction18  [class]
//   0035fc5c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction19  [class]
//   0035fc7c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction20  [class]
//   0035fc9c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction21  [class]
//   0035fcbc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction22  [class]
//   0035fcdc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction23  [class]
//   0035fcfc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction24  [class]
//   0035fd1c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction25  [class]
//   0035fd3c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction26  [class]
//   0035fd5c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction27  [class]
//   0035fd7c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction28  [class]
//   0035fd9c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction29  [class]
//   0035fdbc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction30  [class]
//   0035fddc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction31  [class]
//   0035fe00  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction32  [class]
//   0035fe24  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction33  [class]
//   0035fe64  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction34  [class]
//   0035fea4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction35  [class]
//   0035fecc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction36  [class]
//   0035fef0  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction37  [class]
//   0035ff20  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction38  [class]
//   0035ff44  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction39  [class]
//   0035ff84  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction40  [class]
//   0035ffb4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction41  [class]
//   0035ffd8  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction42  [class]
//   00360004  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction43  [class]
//   00360028  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction44  [class]
//   00360068  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction45  [class]
//   0036008c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction46  [class]
//   003600cc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction47  [class]
//   0036010c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction48  [class]
//   0036014c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction49  [class]
//   00360170  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction50  [class]
//   00360194  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction51  [class]
//   003601d4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction52  [class]
//   00360204  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction53  [class]
//   003602b0  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction54  [class]
//   003602d4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction55  [class]
//   003602f8  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction56  [class]
//   0036033c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction57  [class]
//   00360484  FUN_00360484  [none]
//   00360628  FUN_00360628  [none]
//   00360718  FUN_00360718  [none]
//   00360750  FUN_00360750  [none]
//   00360794  FUN_00360794  [none]
//   00360808  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction3  [class]
//   00360818  FUN_00360818  [none]
//   00360880  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction4  [class]
//   003608f0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction5  [class]
//   00360910  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction6  [class]
//   00360930  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction7  [class]
//   00360998  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction8  [class]
//   00360a08  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction9  [class]
//   00360a18  FUN_00360a18  [none]
//   00360a7c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction10  [class]
//   00360aec  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction11  [class]
//   00360afc  FUN_00360afc  [none]
//   00360b54  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction12  [class]
//   00360b90  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction13  [class]
//   00360bf8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction14  [class]
//   00360c08  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction15  [class]
//   00360c70  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction16  [class]
//   00360c80  FUN_00360c80  [none]
//   00360cbc  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction17  [class]
//   00360d24  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction18  [class]
//   00360d50  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction19  [class]
//   00360d7c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction20  [class]
//   00360da8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction21  [class]
//   00360e10  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction22  [class]
//   00360e78  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction23  [class]
//   00360e98  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction24  [class]
//   00360eac  FUN_00360eac  [none]
//   00360f1c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction25  [class]
//   00360f30  FUN_00360f30  [none]
//   00360ff4  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction26  [class]
//   00361068  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction27  [class]
//   003610d4  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction28  [class]
//   003610ec  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction29  [class]
//   00361104  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction30  [class]
//   00361134  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction31  [class]
//   00361164  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction32  [class]
//   0036117c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction33  [class]
//   00361194  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction34  [class]
//   003611b8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction35  [class]
//   003611d0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction36  [class]
//   00361200  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction37  [class]
//   0036122c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction38  [class]
//   00361244  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction39  [class]
//   00361268  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction40  [class]
//   00361280  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction41  [class]
//   003612b0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction42  [class]
//   003612c8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction43  [class]
//   003612f8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction44  [class]
//   00361328  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction45  [class]
//   00361358  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction46  [class]
//   00361370  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction47  [class]
//   00361388  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction48  [class]
//   003613b8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction49  [class]
//   003613e4  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction50  [class]
//   003614a0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction51  [class]
//   003614c0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction52  [class]
//   003614dc  FUN_003614dc  [none]
//   0036156c  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   00361718  FUN_00361718  [none]
//   003617a8  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   003619d0  reflect::TypeInfo::vfunction3  [class]
//   003619dc  reflect::TypeInfo::vfunction5  [class]
//   003619e4  FUN_003619e4  [none]
//   00362138  reflect::ReaderMemory::~ReaderMemory  [symbol]
//   003622e4  FUN_003622e4  [none]

// ==== 00357db4  OVR::Guardian::SceneRecoverySelectRoomState::vfunction4  size=188

void __thiscall
OVR::Guardian::SceneRecoverySelectRoomState::vfunction4
          (SceneRecoverySelectRoomState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  vfunction3 *pvVar2;
  SceneRecoverySelectRoomState_vftable *pSVar3;
  undefined1 auVar4 [16];
  undefined8 in_d1;
  undefined8 in_d2;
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
  pvVar2 = this[1].vftablePtr[6].vfunction3;
  auVar4 = (**(code **)(*(long *)pvVar2 + 0x350))(pvVar2,param_1._0_8_);
  pSVar3 = this[1].vftablePtr;
  auVar4 = FUN_002ca5f0(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_50,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00357e04 to 00357e0b has its CatchHandler @ 00357e70 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &pSVar3[8].deleting_destructor,local_50);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  pvVar2 = this[1].vftablePtr[6].vfunction3;
  (**(code **)(*(long *)pvVar2 + 0x390))(pvVar2,1);
  (**(code **)(*(long *)this[1].vftablePtr[6].vfunction6 + 0x50))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357e8c  OVR::Guardian::SceneRecoverySelectRoomState::vfunction5  size=24

void __thiscall
OVR::Guardian::SceneRecoverySelectRoomState::vfunction5(SceneRecoverySelectRoomState *this)

{
  vfunction3 *pvVar1;
  
  pvVar1 = this[1].vftablePtr[6].vfunction3;
                    /* WARNING: Could not recover jumptable at 0x00357ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)pvVar1 + 0x390))(pvVar1,0);
  return;
}


// ==== 00357ea4  OVR::Guardian::SceneRecoverySelectRoomState::vfunction6  size=12

char * __thiscall
OVR::Guardian::SceneRecoverySelectRoomState::vfunction6(SceneRecoverySelectRoomState *this)

{
  return "SceneRecoverySelectRoomState";
}


// ==== 00358270  OVR::Guardian::RoomCaptureSelectRoomState::vfunction4  size=144

void __thiscall
OVR::Guardian::RoomCaptureSelectRoomState::vfunction4
          (RoomCaptureSelectRoomState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  RoomCaptureSelectRoomState_vftable *pRVar2;
  undefined1 in_q0 [16];
  undefined1 auVar3 [16];
  undefined8 in_d1;
  undefined8 in_d2;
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
  pRVar2 = this[1].vftablePtr;
  auVar3 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_50,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003582ac to 003582b3 has its CatchHandler @ 00358300 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &pRVar2[8].deleting_destructor,local_50);
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x350))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035831c  OVR::Guardian::RoomCaptureSelectRoomState::vfunction6  size=12

char * __thiscall
OVR::Guardian::RoomCaptureSelectRoomState::vfunction6(RoomCaptureSelectRoomState *this)

{
  return "RoomCaptureSelectRoomState";
}


// ==== 003586e0  OVR::Guardian::RoomCaptureLabelRoomState::vfunction4  size=112

void __thiscall
OVR::Guardian::RoomCaptureLabelRoomState::vfunction4
          (RoomCaptureLabelRoomState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  RoomCaptureLabelRoomState_vftable *pRVar2;
  undefined1 in_q0 [16];
  undefined1 auVar3 [16];
  undefined8 in_d1;
  undefined8 in_d2;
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
  pRVar2 = this[1].vftablePtr;
  auVar3 = FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_40,"",
                        param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00358714 to 0035871b has its CatchHandler @ 00358750 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &pRVar2[8].deleting_destructor,local_40);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035876c  OVR::Guardian::RoomCaptureLabelRoomState::vfunction6  size=12

char * __thiscall
OVR::Guardian::RoomCaptureLabelRoomState::vfunction6(RoomCaptureLabelRoomState *this)

{
  return "RoomCaptureLabelRoomState";
}


// ==== 0035896c  OVR::Guardian::RoomCaptureUntitledRoomFoundState::vfunction6  size=12

char * __thiscall
OVR::Guardian::RoomCaptureUntitledRoomFoundState::vfunction6
          (RoomCaptureUntitledRoomFoundState *this)

{
  return "RoomCaptureUntitledRoomFoundState";
}


// ==== 00358978  FUN_00358978  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358978(undefined8 param_1,long param_2,int *param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  long local_80 [6];
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  iVar5 = *param_3;
  if (param_3[1] - iVar5 != 0) {
    uVar1 = (param_3[1] - iVar5) + 1;
    if (uVar1 == 0) {
      local_80[2] = 0x20;
      local_80[1] = 0x20;
      local_80[4] = 1;
      local_80[3] = 1;
      uStack_50 = _UNK_0020f558;
      local_80[5] = _DAT_0020f550;
      uStack_40 = _UNK_0020f6b8;
      local_48 = _DAT_0020f6b0;
      local_80[0] = param_2;
      iVar5 = FUN_00358b44(local_80);
    }
    else {
      lVar2 = 0x1f;
      if ((uVar1 << (ulong)((uint)LZCOUNT(uVar1) & 0x1f) & 0x7fffffff) != 0) {
        lVar2 = 0x20;
      }
      FUN_00358a50(local_80,param_2,lVar2 - LZCOUNT(uVar1));
      do {
        uVar4 = FUN_00358b44(local_80);
      } while (uVar1 <= uVar4);
      iVar5 = *param_3 + uVar4;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar5);
}


// ==== 00358a50  FUN_00358a50  size=244

void FUN_00358a50(undefined8 *param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar3 = param_3 >> 5;
  if ((param_3 & 0x1f) != 0) {
    uVar3 = uVar3 + 1;
  }
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar4 = param_3 / uVar3;
  }
  uVar5 = -1L << (uVar4 & 0x3f) & 0x100000000;
  if (0x3f < uVar4) {
    uVar5 = 0;
  }
  uVar1 = 0;
  if (uVar3 != 0) {
    uVar1 = uVar5 / uVar3;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = uVar4;
  param_1[3] = uVar3;
  param_1[5] = uVar5;
  if (uVar1 < 0x100000000 - uVar5) {
    uVar3 = uVar3 + 1;
    uVar4 = 0;
    if (uVar3 != 0) {
      uVar4 = param_3 / uVar3;
    }
    param_1[2] = uVar4;
    param_1[3] = uVar3;
    if (0x3f < uVar4) {
      uVar5 = 0;
      bVar2 = false;
      param_1[4] = uVar3 + (uVar4 * uVar3 - param_3);
      param_1[5] = 0;
      goto LAB_00358b10;
    }
    param_1[5] = -1L << (uVar4 & 0x3f) & 0x100000000;
  }
  uVar5 = 0;
  if (uVar3 != 0) {
    uVar5 = param_3 / uVar3;
  }
  param_1[4] = uVar3 + (uVar5 * uVar3 - param_3);
  if (uVar4 < 0x3f) {
    uVar5 = -1L << (uVar4 + 1 & 0x3f) & 0x100000000;
    bVar2 = true;
  }
  else {
    uVar5 = 0;
    bVar2 = false;
  }
LAB_00358b10:
  uVar3 = 0;
  if (uVar4 != 0) {
    uVar3 = 0xffffffffffffffff >> (-uVar4 & 0x3f);
  }
  uVar4 = 0xffffffffffffffff >> (0x3f - uVar4 & 0x3f);
  if (!bVar2) {
    uVar4 = 0xffffffffffffffff;
  }
  param_1[6] = uVar5;
  param_1[7] = uVar3;
  param_1[8] = uVar4;
  return;
}


// ==== 00358b44  FUN_00358b44  size=208

int FUN_00358b44(long *param_1)

{
  ulong uVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  
  if (param_1[4] == 0) {
    iVar2 = 0;
    uVar3 = 0;
  }
  else {
    iVar2 = 0;
    uVar4 = 0;
    do {
      do {
        uVar1 = FUN_00358c14(*param_1);
      } while ((ulong)param_1[5] <= uVar1);
      uVar3 = param_1[4];
      uVar4 = uVar4 + 1;
      iVar2 = iVar2 << (ulong)((uint)param_1[2] & 0x1f);
      if (0x1f < (ulong)param_1[2]) {
        iVar2 = 0;
      }
      iVar2 = iVar2 + (*(uint *)(param_1 + 7) & (uint)uVar1);
    } while (uVar4 < uVar3);
  }
  if (uVar3 < (ulong)param_1[3]) {
    do {
      do {
        uVar4 = FUN_00358c14(*param_1);
      } while ((ulong)param_1[6] <= uVar4);
      uVar3 = uVar3 + 1;
      iVar2 = iVar2 << (ulong)((int)param_1[2] + 1U & 0x1f);
      if (0x1e < (ulong)param_1[2]) {
        iVar2 = 0;
      }
      iVar2 = iVar2 + (*(uint *)(param_1 + 8) & (uint)uVar4);
    } while (uVar3 < (ulong)param_1[3]);
  }
  return iVar2;
}


// ==== 00358c14  FUN_00358c14  size=188

ulong FUN_00358c14(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  
  lVar1 = *(long *)(param_1 + 0x1380);
  uVar2 = (lVar1 + 1U) % 0x270;
  uVar3 = *(ulong *)(param_1 + uVar2 * 8);
  *(ulong *)(param_1 + lVar1 * 8) =
       (uVar3 & 1) * 0x9908b0df ^ *(ulong *)(param_1 + ((lVar1 + 0x18dU) % 0x270) * 8) ^
       (uVar3 & 0x7ffffffe | *(ulong *)(param_1 + lVar1 * 8) & 0xffffffff80000000) >> 1;
  uVar3 = *(ulong *)(param_1 + *(long *)(param_1 + 0x1380) * 8);
  *(ulong *)(param_1 + 0x1380) = uVar2;
  uVar3 = uVar3 >> 0xb & 0xffffffff ^ uVar3;
  uVar3 = ((uint)uVar3 & 0x13a58ad) << 7 ^ uVar3;
  uVar3 = (ulong)(uint)((int)uVar3 << 0xf) & 0xefc60000 ^ uVar3;
  return uVar3 ^ uVar3 >> 0x12;
}


// ==== 00358cd0  FUN_00358cd0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358cd0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00358d24  FUN_00358d24  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358d24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528210 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528210,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528208 = _UNK_0020f618;
    _DAT_00528200 = _DAT_0020f610;
    __cxa_guard_release((undefined4 *)&DAT_00528210,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00358d78  FUN_00358d78  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358d78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528228 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528228,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528220 = _UNK_0020efc8;
    _DAT_00528218 = _DAT_0020efc0;
    __cxa_guard_release((undefined4 *)&DAT_00528228,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00358dcc  FUN_00358dcc  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358dcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528240,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release((undefined4 *)&DAT_00528240,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 00358e1c  FUN_00358e1c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00358e1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528258 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528258,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528250 = _UNK_0020f568;
    _DAT_00528248 = _DAT_0020f560;
    __cxa_guard_release((undefined4 *)&DAT_00528258,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035b744  OVR::Guardian::GuardianRoomboxMgr::vfunction19  size=8

undefined1 __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction19(GuardianRoomboxMgr *this)

{
  return (this->data).field_0x378;
}


// ==== 0035b74c  OVR::Guardian::GuardianRoomboxMgr::vfunction20  size=16

undefined4 __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction20(GuardianRoomboxMgr *this)

{
  return (int)this;
}


// ==== 0035b75c  OVR::Guardian::GuardianRoomboxMgr::vfunction21  size=8

undefined1 __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction21(GuardianRoomboxMgr *this)

{
  return (this->data).field_0x379;
}


// ==== 0035b764  OVR::Guardian::GuardianRoomboxMgr::vfunction22  size=208

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction22
          (GuardianRoomboxMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined8 extraout_x1;
  undefined8 *puVar5;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 uVar6;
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
  long *local_80;
  long local_78;
  undefined8 auStack_70 [3];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar5 = (undefined8 *)(this->data).offset_0x0;
  puVar1 = (undefined8 *)(this->data).offset_0x8;
  if (puVar5 != puVar1) {
    do {
      local_80 = (long *)*puVar5;
      local_78 = puVar5[1];
      if (local_78 != 0) {
        FUN_00506170(1,(long *)(local_78 + 8));
        in_d0 = extraout_d0;
        in_register_00005008 = extraout_var;
      }
      auVar3._8_8_ = in_register_00005008;
      auVar3._0_8_ = in_d0;
                    /* try { // try from 0035b7c4 to 0035b7cf has its CatchHandler @ 0035b844 */
      FUN_002ce240(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_70,puVar5 + 2,
                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      uStack_50 = puVar5[6];
      uVar6 = puVar5[5];
      local_58._4_4_ = (int)((ulong)uVar6 >> 0x20);
      bVar4 = local_58._4_4_ == 4;
      local_58 = uVar6;
      if (bVar4) {
                    /* try { // try from 0035b7f0 to 0035b7f3 has its CatchHandler @ 0035b834 */
        (**(code **)(*local_80 + 0x58))();
      }
      this = (GuardianRoomboxMgr *)FUN_003599a0((long)&local_80);
      puVar5 = puVar5 + 7;
      param_1._0_8_ = extraout_x1;
      in_d0 = extraout_d0_00;
      in_register_00005008 = extraout_var_00;
    } while (puVar5 != puVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this,param_1._0_8_);
}


// ==== 0035b880  OVR::Guardian::GuardianRoomboxMgr::vfunction23  size=208

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction23
          (GuardianRoomboxMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  undefined8 extraout_x1;
  undefined8 *puVar5;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 uVar6;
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
  long *local_80;
  long local_78;
  undefined8 auStack_70 [3];
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  puVar5 = (undefined8 *)(this->data).offset_0x0;
  puVar1 = (undefined8 *)(this->data).offset_0x8;
  if (puVar5 != puVar1) {
    do {
      local_80 = (long *)*puVar5;
      local_78 = puVar5[1];
      if (local_78 != 0) {
        FUN_00506170(1,(long *)(local_78 + 8));
        in_d0 = extraout_d0;
        in_register_00005008 = extraout_var;
      }
      auVar3._8_8_ = in_register_00005008;
      auVar3._0_8_ = in_d0;
                    /* try { // try from 0035b8e0 to 0035b8eb has its CatchHandler @ 0035b960 */
      FUN_002ce240(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_70,puVar5 + 2,
                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      uStack_50 = puVar5[6];
      uVar6 = puVar5[5];
      local_58._4_4_ = (int)((ulong)uVar6 >> 0x20);
      bVar4 = local_58._4_4_ == 4;
      local_58 = uVar6;
      if (bVar4) {
                    /* try { // try from 0035b90c to 0035b90f has its CatchHandler @ 0035b950 */
        (**(code **)(*local_80 + 0x60))();
      }
      this = (GuardianRoomboxMgr *)FUN_003599a0((long)&local_80);
      puVar5 = puVar5 + 7;
      param_1._0_8_ = extraout_x1;
      in_d0 = extraout_d0_00;
      in_register_00005008 = extraout_var_00;
    } while (puVar5 != puVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(this,param_1._0_8_);
}


// ==== 0035b99c  OVR::Guardian::GuardianRoomboxMgr::vfunction24  size=8

undefined1 __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction24(GuardianRoomboxMgr *this)

{
  return (this->data).offset_0x37a;
}


// ==== 0035b9a4  OVR::Guardian::GuardianRoomboxMgr::vfunction25  size=12

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction25(GuardianRoomboxMgr *this,byte param_1)

{
  (this->data).offset_0x37a = param_1 & 1;
  return;
}


// ==== 0035b9b0  FUN_0035b9b0  size=108

void FUN_0035b9b0(undefined8 *param_1)

{
  void *this;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  this = pvVar2;
  if (pvVar1 != pvVar2) {
    do {
      pvVar1 = (void *)((long)pvVar1 + -0x38);
      FUN_003599a0((long)pvVar1);
    } while (pvVar2 != pvVar1);
    this = (void *)*param_1;
  }
  param_1[1] = pvVar2;
  operator_delete(this);
  return;
}


// ==== 0035ba1c  FUN_0035ba1c  size=84

void FUN_0035ba1c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 *param_10,undefined8 *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  long lVar3;
  undefined8 extraout_d0;
  undefined8 uVar4;
  undefined8 extraout_var;
  undefined8 uVar5;
  
  uVar5 = param_1._8_8_;
  uVar4 = param_1._0_8_;
  *param_10 = *param_11;
  lVar3 = param_11[1];
  param_10[1] = lVar3;
  puVar2 = param_11;
  if (lVar3 != 0) {
    FUN_00506170(1,(long *)(lVar3 + 8));
    uVar4 = extraout_d0;
    uVar5 = extraout_var;
  }
  auVar1._8_8_ = uVar5;
  auVar1._0_8_ = uVar4;
                    /* try { // try from 0035ba58 to 0035ba5b has its CatchHandler @ 0035ba70 */
  FUN_002ce240(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10 + 2,
               param_11 + 2,puVar2,param_12,param_13,param_14,param_15,param_16);
  uVar4 = param_11[5];
  param_10[6] = param_11[6];
  param_10[5] = uVar4;
  return;
}


// ==== 0035ba84  FUN_0035ba84  size=128

void FUN_0035ba84(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,long param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  void *pvVar2;
  
  param_9[3] = 0;
  param_9[4] = param_12;
  if (param_10 == 0) {
    pvVar1 = (void *)0x0;
  }
  else {
    if (0x492492492492492 < param_10) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 * 0x38,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
  }
  pvVar2 = (void *)((long)pvVar1 + param_11 * 0x38);
  *param_9 = pvVar1;
  param_9[1] = pvVar2;
  param_9[2] = pvVar2;
  param_9[3] = (void *)((long)pvVar1 + param_10 * 0x38);
  return;
}


// ==== 0035bb04  FUN_0035bb04  size=160

void FUN_0035bb04(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)*param_9;
  puVar2 = (undefined8 *)param_9[1];
  lVar1 = param_10[1];
  if (puVar2 != puVar3) {
    do {
      puVar2 = puVar2 + -7;
      param_1 = FUN_0035ba1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             param_9 + 2,(undefined8 *)(lVar1 + -0x38),puVar2,param_12,param_13,
                             param_14,param_15,param_16);
      lVar1 = param_10[1] + -0x38;
      param_10[1] = lVar1;
    } while (puVar3 != puVar2);
    puVar3 = (undefined8 *)*param_9;
  }
  *param_9 = lVar1;
  param_10[1] = puVar3;
  lVar1 = param_9[1];
  param_9[1] = param_10[2];
  param_10[2] = lVar1;
  lVar1 = param_9[2];
  param_9[2] = param_10[3];
  param_10[3] = lVar1;
  *param_10 = param_10[1];
  return;
}


// ==== 0035bba4  FUN_0035bba4  size=80

void FUN_0035bba4(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
    param_1[2] = lVar2 + -0x38;
    FUN_003599a0(lVar2 + -0x38);
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
    return;
  }
  return;
}


// ==== 0035bbf4  FUN_0035bbf4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bbf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 0035bc48  FUN_0035bc48  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bc48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528210 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528210,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528208 = _UNK_0020f618;
    _DAT_00528200 = _DAT_0020f610;
    __cxa_guard_release((undefined4 *)&DAT_00528210,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035bc9c  FUN_0035bc9c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bc9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528228 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528228,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528220 = _UNK_0020efc8;
    _DAT_00528218 = _DAT_0020efc0;
    __cxa_guard_release((undefined4 *)&DAT_00528228,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035bcf0  FUN_0035bcf0  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bcf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528240,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release((undefined4 *)&DAT_00528240,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035bd40  FUN_0035bd40  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035bd40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528258 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528258,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528250 = _UNK_0020f568;
    _DAT_00528248 = _DAT_0020f560;
    __cxa_guard_release((undefined4 *)&DAT_00528258,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035c07c  OVR::Guardian::GuardianRoomscalePaintingHelper::GuardianRoomscalePaintingHelper  size=236

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::GuardianRoomscalePaintingHelper
          (GuardianRoomscalePaintingHelper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar3 [16];
  
  this->vftablePtr = &vftable;
  uVar1 = (**(code **)(*(long *)param_1._0_8_ + 0xe0))(param_1._0_8_);
  (this->data).offset_0x0 = uVar1;
  uVar1 = (**(code **)(*(long *)param_1._0_8_ + 0x98))(param_1._0_8_);
  (this->data).offset_0x8 = uVar1;
  plVar2 = (long *)(**(code **)(*(long *)param_1._0_8_ + 0x58))(param_1._0_8_);
  (this->data).offset_0x10 = plVar2;
  uVar1 = (**(code **)(*(long *)param_1._0_8_ + 0x40))(param_1._0_8_);
  (this->data).offset_0x18 = uVar1;
  uVar1 = (**(code **)(*(long *)param_1._0_8_ + 0x20))(param_1._0_8_);
  (this->data).offset_0x20 = uVar1;
  uVar1 = (**(code **)(*(long *)param_1._0_8_ + 0xc0))(param_1._0_8_);
  (this->data).offset_0x28 = uVar1;
  auVar3 = (**(code **)(*(long *)param_1._0_8_ + 0x138))(param_1._0_8_);
  (this->data).offset_0x30 = auVar3._0_8_;
  (this->data).offset_0x38 = (PaintBuffers *)0x0;
  (this->data).offset_0x40 = 0;
  (this->data).offset_0x48 = 0x3f80000000000000;
  (this->data).offset_0x70 = 0;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x80 = 0;
  (this->data).offset_0x78 = 0;
  (this->data).offset_0x88 = 0;
  (this->data).offset_0x50 = 0;
  (this->data).offset_0x58 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x58 + 7) = 0;
                    /* try { // try from 0035c14c to 0035c15b has its CatchHandler @ 0035c168 */
  FUN_0035c184(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,auVar3._8_8_,
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  PaintBuffers::Initialize();
  return;
}


// ==== 0035c184  FUN_0035c184  size=88

void FUN_0035c184(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  PaintBuffers *this;
  
  if (*(long *)(param_9 + 0x40) != 0) {
    return;
  }
  this = (PaintBuffers *)
         operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xa0010,
                      param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  memset(this,0,0xa0010);
  *(PaintBuffers **)(param_9 + 0x40) = this;
  OVR::Guardian::PaintBuffers::ClearPaintBuffers(this);
  return;
}


// ==== 0035c1dc  FUN_0035c1dc  size=24

void FUN_0035c1dc(undefined8 *param_1)

{
  void *this;
  
  this = (void *)*param_1;
  *param_1 = 0;
  if (this != (void *)0x0) {
    operator_delete(this);
    return;
  }
  return;
}


// ==== 0035c1f4  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction3  size=148

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction3
          (GuardianRoomscalePaintingHelper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long *plVar1;
  PaintBuffers *this_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar1 = (long *)(this->data).offset_0x20;
  (**(code **)(*plVar1 + 0xe0))(plVar1,param_1._0_8_);
  auVar3 = (**(code **)(*(this->data).offset_0x10 + 0x10))();
  this_00 = (this->data).offset_0x38;
  uVar2 = extraout_x1;
  if (this_00 != (PaintBuffers *)0x0) {
    (this->data).offset_0x38 = (PaintBuffers *)0x0;
    operator_delete(this_00);
    uVar2 = extraout_x1_00;
    auVar3 = extraout_q0;
  }
  FUN_0035c184(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,uVar2,param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  FUN_0035c288((long)this);
  plVar1 = (long *)(this->data).offset_0x20;
  (**(code **)(*plVar1 + 0x188))(plVar1,1);
  plVar1 = (long *)(this->data).offset_0x20;
  (**(code **)(*plVar1 + 0x230))(plVar1,1,0);
                    /* WARNING: Could not recover jumptable at 0x0035c284. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(this->data).offset_0x10 + 0x110))();
  return;
}


// ==== 0035c288  FUN_0035c288  size=300

void FUN_0035c288(long param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long *plVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  float fVar4;
  undefined8 uVar5;
  undefined4 in_s3;
  undefined8 local_c8;
  undefined4 local_c0;
  float local_b8 [4];
  float afStack_a8 [8];
  undefined1 auStack_88 [16];
  undefined8 local_78;
  undefined4 local_70;
  char local_6c;
  long *local_68;
  float local_60;
  undefined4 uStack_5c;
  undefined4 local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x10) + 0x48))();
  (**(code **)(*plVar2 + 8))(auStack_88);
  if (local_6c != '\0') {
    *(undefined8 *)(param_1 + 0x58) = local_78;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = local_70;
    (**(code **)(**(long **)(param_1 + 0x10) + 0xb0))(afStack_a8);
    FUN_002cec8c((float *)&local_68,afStack_a8);
    local_b8[1] = 0.0;
    local_b8[0] = local_60;
    local_b8[2] = (float)local_40;
    local_c8 = DAT_0020f938;
    local_c0 = 0;
    uVar5 = DAT_0020f938;
    fVar4 = FUN_0035c3f0(local_b8,(float *)&local_c8);
    *(float *)(param_1 + 0x48) = fVar4;
    *(undefined4 *)(param_1 + 0x4c) = local_40;
    *(int *)(param_1 + 0x50) = (int)uVar5;
    *(undefined4 *)(param_1 + 0x54) = in_s3;
  }
  (**(code **)(**(long **)(param_1 + 0x30) + 0x18))(&local_68);
                    /* try { // try from 0035c35c to 0035c35f has its CatchHandler @ 0035c3b4 */
  (**(code **)(*local_68 + 0x148))(local_68,param_1 + 0x58);
  this = (__shared_weak_count *)CONCAT44(uStack_5c,local_60);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(this + 1)), lVar3 == 0)) {
    (*this->vftablePtr->__cxa_pure_virtual)(this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035c3f0  FUN_0035c3f0  size=124

float FUN_0035c3f0(float *param_1,float *param_2)

{
  long lVar1;
  float local_88 [4];
  float local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  float afStack_68 [16];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_88[0] = 0.0;
  local_88[1] = 0.0;
  local_88[2] = 0.0;
  FUN_0035d068(afStack_68,local_88,param_1,param_2);
  FUN_0035d15c(&local_78,afStack_68);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return -local_78;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_78,uStack_74,local_70,uStack_6c);
}


// ==== 0035c46c  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction4  size=556

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction4(GuardianRoomscalePaintingHelper *this)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 *in_x2;
  long **pplVar6;
  long *in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar7;
  long *local_c0;
  __shared_weak_count *local_b8;
  undefined1 local_a0;
  undefined1 uStack_9f;
  undefined1 uStack_9e;
  undefined1 uStack_9d;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  long *local_70;
  __shared_weak_count *p_Stack_68;
  undefined8 local_60;
  undefined4 local_58;
  char local_54;
  long local_48;
  
  pplVar6 = &local_c0;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_a0 = 0;
  uStack_9f = 0;
  uStack_9e = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  local_8c = 0;
  uStack_88 = 0;
  local_7c = 0;
  plVar3 = (long *)(**(code **)(*(long *)(this->data).offset_0x8 + 0x50))();
  uVar4 = (**(code **)(*plVar3 + 0x38))();
  if ((uVar4 & 1) == 0) {
    plVar3 = (long *)(this->data).offset_0x28;
    (this->data).offset_0x88 = local_7c;
    (this->data).offset_0x80 = CONCAT44(uStack_80,uStack_84);
    *(ulong *)((long)&(this->data).offset_0x78 + 4) = CONCAT44(uStack_84,uStack_88);
    *(ulong *)((long)&(this->data).offset_0x70 + 4) = CONCAT44(local_8c,uStack_90);
    *(ulong *)((long)&(this->data).offset_0x68 + 4) = CONCAT44(uStack_94,uStack_98);
    *(ulong *)&(this->data).field_0x64 =
         CONCAT44(uStack_9c,CONCAT13(uStack_9d,CONCAT12(uStack_9e,CONCAT11(uStack_9f,local_a0))));
    (**(code **)(*plVar3 + 0x18))(&local_70);
                    /* try { // try from 0035c634 to 0035c63b has its CatchHandler @ 0035c698 */
    (**(code **)(*local_70 + 0x138))(local_70,&(this->data).field_0x64);
    p_Var2 = p_Stack_68;
  }
  else {
    (**(code **)(*plVar3 + 8))(&local_70,plVar3);
    if (local_54 != '\0') {
      local_a0 = 1;
      uStack_94 = SUB84(p_Stack_68,0);
      uStack_90 = (undefined4)((ulong)p_Stack_68 >> 0x20);
      uStack_9c = SUB84(local_70,0);
      uStack_98 = (undefined4)((ulong)local_70 >> 0x20);
      local_8c = (undefined4)local_60;
      uStack_88 = (undefined4)((ulong)local_60 >> 0x20);
      uStack_84 = local_58;
      uVar4 = (**(code **)(*plVar3 + 0x28))(plVar3);
      uStack_9e = (uVar4 & 0xff00000000) != 0 && (int)uVar4 == 1;
      (**(code **)(*(this->data).offset_0x10 + 0x150))(&local_c0);
      p_Var2 = local_b8;
      plVar7 = local_c0;
      if ((local_b8 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar5 == 0)) {
        (*p_Var2->vftablePtr->__cxa_pure_virtual)
                  (p_Var2,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      if (plVar7 != (long *)0x0) {
        plVar7 = (long *)(this->data).offset_0x30;
        (**(code **)(*(long *)(this->data).offset_0x8 + 0xb0))(&local_c0);
        (**(code **)(*plVar7 + 0x28))(plVar7,&local_a0);
        in_x2 = (undefined1 *)pplVar6;
        in_x3 = plVar3;
      }
    }
    plVar3 = (long *)(this->data).offset_0x28;
    (this->data).offset_0x88 = local_7c;
    (this->data).offset_0x80 = CONCAT44(uStack_80,uStack_84);
    *(ulong *)((long)&(this->data).offset_0x78 + 4) = CONCAT44(uStack_84,uStack_88);
    *(ulong *)((long)&(this->data).offset_0x70 + 4) = CONCAT44(local_8c,uStack_90);
    *(ulong *)((long)&(this->data).offset_0x68 + 4) = CONCAT44(uStack_94,uStack_98);
    *(ulong *)&(this->data).field_0x64 =
         CONCAT44(uStack_9c,CONCAT13(uStack_9d,CONCAT12(uStack_9e,CONCAT11(uStack_9f,local_a0))));
    (**(code **)(*plVar3 + 0x18))(&local_c0);
                    /* try { // try from 0035c5e8 to 0035c5ef has its CatchHandler @ 0035c6a0 */
    (**(code **)(*local_c0 + 0x138))(local_c0,&(this->data).field_0x64);
    p_Var2 = local_b8;
  }
  if ((p_Var2 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(p_Var2 + 1)), lVar5 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035c6dc  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction5  size=500

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction5
          (GuardianRoomscalePaintingHelper *this,undefined1 param_1 [16],GuardianData *param_2,
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined8 param_7,undefined8 param_8,long param_9,
          undefined8 param_10,undefined8 param_11,GuardianData *param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
  __shared_weak_count *p_Var10;
  ulong uVar11;
  byte bVar12;
  long lVar13;
  long *plVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined4 in_s0;
  float fVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 uVar16;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar17;
  undefined8 in_register_00005008;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar18;
  undefined4 in_s1;
  undefined4 uVar19;
  undefined4 in_register_00005024;
  undefined4 uVar20;
  undefined8 uVar21;
  float in_s2;
  undefined4 in_register_00005044;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  void *local_58;
  long lStack_50;
  __shared_weak_count *local_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar2._4_4_ = in_register_00005004;
  auVar2._0_4_ = in_s0;
  auVar2._8_8_ = in_register_00005008;
  FUN_0035c184(auVar2,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
               in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,param_1._0_8_,param_1._8_8_,param_2,
               param_3._0_8_,param_3._8_8_,param_4._0_8_,param_4._8_8_);
  local_60 = *(undefined4 *)((long)&(this->data).offset_0x88 + 4);
  local_68 = *(ulong *)((long)&(this->data).offset_0x80 + 4);
  fVar15 = (float)FUN_0035ca7c(&(this->data).offset_0x40,&local_68);
  uVar18 = NEON_fmov(0x41400000,4);
  uVar19 = 0x43000000;
  uVar20 = 0x43000000;
  uVar21 = 0;
  local_40 = CONCAT44((fVar15 * 3.28084 * (float)((ulong)uVar18 >> 0x20)) / 1.6 + 128.0,
                      (in_s2 * 3.28084 * (float)uVar18) / 1.6 + 128.0);
  bVar12 = PaintBuffers::PaintCoordinate((this->data).offset_0x38,(float *)&local_40);
  if ((bVar12 & 1) != 0) {
    PaintBuffers::FloodFillTiles((this->data).offset_0x38);
    (**(code **)(*(this->data).offset_0x10 + 0x150))(&lStack_50);
                    /* try { // try from 0035c784 to 0035c78f has its CatchHandler @ 0035c8d0 */
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_06;
    auVar5._4_4_ = uVar20;
    auVar5._0_4_ = uVar19;
    auVar5._8_8_ = uVar21;
    auVar6._4_4_ = fVar15;
    auVar6._0_4_ = in_s2;
    auVar6._8_8_ = in_register_00005048;
    auVar7._8_8_ = in_register_00005068;
    auVar7._0_8_ = in_d3;
    auVar8._8_8_ = in_register_00005088;
    auVar8._0_8_ = in_d4;
    auVar9._8_8_ = in_register_000050a8;
    auVar9._0_8_ = in_d5;
    FUN_0035c924(auVar3,auVar5,auVar6,auVar7,auVar8,auVar9,in_d6,in_d7,(long)this,&lStack_50,
                 param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4._0_8_,param_4._8_8_);
    if ((local_48 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(local_48 + 1)), lVar13 == 0)) {
      (*local_48->vftablePtr->__cxa_pure_virtual)
                (local_48,extraout_x1,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                 param_4._0_8_,param_4._8_8_);
      std::__ndk1::__shared_weak_count::__release_weak(local_48);
    }
    (**(code **)(*(long *)(this->data).offset_0x20 + 0x238))();
  }
  plVar14 = (this->data).offset_0x10;
  *(undefined8 *)((long)&(this->data).offset_0x58 + 4) = local_40;
  (**(code **)(*plVar14 + 0x150))(&local_68);
  uVar11 = local_68;
  p_Var10 = (__shared_weak_count *)CONCAT44(uStack_5c,local_60);
  uVar16 = extraout_s0_00;
  uVar17 = extraout_var_00;
  uVar18 = extraout_var_07;
  if ((p_Var10 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(p_Var10 + 1)), uVar16 = extraout_s0_01,
     uVar17 = extraout_var_01, uVar18 = extraout_var_08, lVar13 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_00,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
               param_4._0_8_,param_4._8_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
    uVar16 = extraout_s0_02;
    uVar17 = extraout_var_02;
    uVar18 = extraout_var_09;
  }
  if (uVar11 != 0) {
    (**(code **)(*(this->data).offset_0x10 + 0x150))(&local_68);
    p_Var10 = (__shared_weak_count *)CONCAT44(uStack_5c,local_60);
    *(undefined1 *)(local_68 + 0x99) = 1;
    uVar16 = extraout_s0_03;
    uVar17 = extraout_var_03;
    uVar18 = extraout_var_10;
    if ((p_Var10 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(p_Var10 + 1)), uVar16 = extraout_s0_04,
       uVar17 = extraout_var_04, uVar18 = extraout_var_11, lVar13 == 0)) {
      (*p_Var10->vftablePtr->__cxa_pure_virtual)
                (p_Var10,extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                 param_4._0_8_,param_4._8_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
      uVar16 = extraout_s0_05;
      uVar17 = extraout_var_05;
      uVar18 = extraout_var_12;
    }
  }
  plVar14 = (long *)(this->data).offset_0x0;
  auVar4._4_4_ = uVar17;
  auVar4._0_4_ = uVar16;
  auVar4._8_8_ = uVar18;
  FUN_002ca5f0(auVar4,CONCAT44(uVar20,uVar19),CONCAT44(fVar15,in_s2),in_d3,in_d4,in_d5,in_d6,in_d7,
               &local_68,
               "apk://com.oculus.guardianresources/assets/audio/gnux_boundary_draw_loop.ogg",
               param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 0035c888 to 0035c897 has its CatchHandler @ 0035c908 */
  (**(code **)(*plVar14 + 0x28))(0x3f800000,plVar14,&local_68);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035ca7c  FUN_0035ca7c  size=132

void FUN_0035ca7c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined1 auVar2 [16];
  float fVar3;
  float fVar4;
  undefined8 local_48;
  float local_40;
  undefined8 local_38;
  float local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = CONCAT44((float)((ulong)*param_2 >> 0x20) - (float)((ulong)param_1[2] >> 0x20),
                      (float)*param_2 - (float)param_1[2]);
  local_40 = *(float *)(param_2 + 1) - *(float *)(param_1 + 3);
  uStack_2c = *(undefined4 *)((long)param_1 + 0xc);
  fVar3 = -(float)*param_1;
  fVar4 = -(float)((ulong)*param_1 >> 0x20);
  local_30 = -*(float *)(param_1 + 1);
  local_38 = CONCAT44(fVar4,fVar3);
  auVar2._4_4_ = fVar4;
  auVar2._0_4_ = fVar3;
  auVar2._8_8_ = 0;
  FUN_002d1ec8(auVar2,ZEXT416((uint)local_30),uStack_2c,*(float *)(param_1 + 3),(float *)&local_38,
               &local_48);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035cb00  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction6  size=420

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction6
          (GuardianRoomscalePaintingHelper *this,undefined1 param_1 [16],GuardianData *param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16]
          ,undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,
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
  undefined1 auVar8 [16];
  byte bVar9;
  long lVar10;
  undefined8 extraout_x1;
  int iVar11;
  byte bVar12;
  int iVar13;
  undefined4 in_s0;
  float fVar14;
  float fVar15;
  undefined4 extraout_s0;
  undefined4 in_register_00005004;
  float fVar16;
  undefined4 extraout_var;
  undefined8 in_register_00005008;
  undefined8 extraout_var_00;
  undefined4 in_s1;
  float fVar17;
  undefined4 in_register_00005024;
  undefined4 uVar18;
  undefined8 uVar19;
  float in_s2;
  float fVar20;
  undefined4 in_register_00005044;
  float fVar21;
  undefined8 uVar22;
  undefined4 in_s3;
  undefined4 uVar23;
  undefined4 in_register_00005064;
  undefined4 uVar24;
  undefined8 uVar25;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_d7;
  float fVar26;
  long lStack_78;
  __shared_weak_count *local_70;
  undefined8 local_68;
  undefined4 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar2._4_4_ = in_register_00005004;
  auVar2._0_4_ = in_s0;
  auVar2._8_8_ = in_register_00005008;
  FUN_0035c184(auVar2,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
               CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,(long)this,param_1._0_8_
               ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5._0_8_);
  if ((this->data).field_0x65 != '\0') {
    local_60 = *(undefined4 *)((long)&(this->data).offset_0x88 + 4);
    local_68 = *(undefined8 *)((long)&(this->data).offset_0x80 + 4);
    fVar14 = (float)FUN_0035ca7c(&(this->data).offset_0x40,&local_68);
    uVar19 = NEON_fmov(0x41400000,4);
    uVar25 = *(undefined8 *)((long)&(this->data).offset_0x58 + 4);
    fVar15 = (float)uVar25;
    fVar16 = (float)((ulong)uVar25 >> 0x20);
    uVar23 = 0x43000000;
    uVar24 = 0x43000000;
    uVar25 = 0;
    fVar26 = (in_s2 * 3.28084 * (float)uVar19) / 1.6 + 128.0;
    fVar14 = (fVar14 * 3.28084 * (float)((ulong)uVar19 >> 0x20)) / 1.6 + 128.0;
    iVar11 = (int)(SQRT((fVar15 - fVar26) * (fVar15 - fVar26) +
                        (fVar16 - fVar14) * (fVar16 - fVar14)) / DAT_00233520);
    if (99 < iVar11) {
      iVar11 = 100;
    }
    if (iVar11 < 2) {
      iVar11 = 1;
    }
    bVar12 = 0;
    iVar13 = 1;
    while( true ) {
      fVar17 = (float)iVar13 / (float)iVar11;
      uVar18 = 0;
      uVar19 = 0;
      fVar20 = fVar26 - fVar15;
      fVar21 = fVar14 - fVar16;
      uVar22 = 0;
      local_68 = CONCAT44(fVar16 + fVar21 * fVar17,fVar15 + fVar20 * fVar17);
      bVar9 = PaintBuffers::PaintCoordinate((this->data).offset_0x38,(float *)&local_68);
      bVar12 = bVar12 | bVar9;
      if (iVar11 == iVar13) break;
      uVar19 = *(undefined8 *)((long)&(this->data).offset_0x58 + 4);
      fVar15 = (float)uVar19;
      fVar16 = (float)((ulong)uVar19 >> 0x20);
      iVar13 = iVar13 + 1;
    }
    if ((bVar12 & 1) != 0) {
      PaintBuffers::FloodFillTiles((this->data).offset_0x38);
      (**(code **)(*(this->data).offset_0x10 + 0x150))(&lStack_78);
                    /* try { // try from 0035cc24 to 0035cc2f has its CatchHandler @ 0035cca4 */
      auVar3._4_4_ = extraout_var;
      auVar3._0_4_ = extraout_s0;
      auVar3._8_8_ = extraout_var_00;
      auVar4._4_4_ = uVar18;
      auVar4._0_4_ = fVar17;
      auVar4._8_8_ = uVar19;
      auVar5._4_4_ = fVar21;
      auVar5._0_4_ = fVar20;
      auVar5._8_8_ = uVar22;
      auVar6._4_4_ = uVar24;
      auVar6._0_4_ = uVar23;
      auVar6._8_8_ = uVar25;
      auVar7._8_8_ = in_register_00005088;
      auVar7._0_8_ = in_d4;
      auVar8._8_8_ = in_register_000050a8;
      auVar8._0_8_ = in_d5;
      FUN_0035c924(auVar3,auVar4,auVar5,auVar6,auVar7,auVar8,in_d6,in_d7,(long)this,&lStack_78,
                   param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5._0_8_);
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar10 == 0)) {
        (*local_70->vftablePtr->__cxa_pure_virtual)
                  (local_70,extraout_x1,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                   param_5._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(local_70);
      }
      (**(code **)(*(long *)(this->data).offset_0x20 + 0x238))();
    }
    *(ulong *)((long)&(this->data).offset_0x58 + 4) = CONCAT44(fVar14,fVar26);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035cce0  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction7  size=20

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction7(GuardianRoomscalePaintingHelper *this)

{
  long *plVar1;
  
  plVar1 = (long *)(this->data).offset_0x0;
                    /* WARNING: Could not recover jumptable at 0x0035ccf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x18))(plVar1,2);
  return;
}


// ==== 0035ccf4  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction8  size=336

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction8(GuardianRoomscalePaintingHelper *this)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 uVar4;
  undefined8 in_x3;
  undefined8 uVar5;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar6;
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  __shared_weak_count *p_Stack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(this->data).offset_0x10 + 0x150))(&local_48);
  if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(p_Stack_40 + 1)), lVar2 == 0)) {
    (*p_Stack_40->vftablePtr->__cxa_pure_virtual)
              (p_Stack_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
  }
  if (local_48 != 0) {
    plVar6 = (this->data).offset_0x10;
    (**(code **)(*plVar6 + 0x150))(auStack_58,plVar6);
                    /* try { // try from 0035cd68 to 0035cd7b has its CatchHandler @ 0035ce44 */
    uVar5 = 1;
    uVar4 = 0;
    uVar3 = (**(code **)(*plVar6 + 0xa0))(plVar6,auStack_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar2 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1_00,uVar4,uVar5,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
    if ((uVar3 & 1) != 0) {
      (*(code *)**(undefined8 **)(this->data).offset_0x18)();
    }
    (**(code **)(*(this->data).offset_0x10 + 0x78))();
    (**(code **)(*(long *)(this->data).offset_0x20 + 0x238))();
    (**(code **)(*(long *)(this->data).offset_0x20 + 0x148))();
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0035ce80  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction9  size=284

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction9(GuardianRoomscalePaintingHelper *this)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  byte *pbVar9;
  long *plVar10;
  byte local_50;
  byte local_4f;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar8 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x118))();
  if ((uVar8 & 1) == 0) {
    if ((this->data).field_0x65 == '\0') {
      bVar6 = false;
    }
    else {
      pbVar9 = (byte *)(**(code **)(*(long *)(this->data).offset_0x8 + 0xd0))();
      plVar10 = (long *)(this->data).offset_0x8;
      (**(code **)(*plVar10 + 0xd8))(&local_50,plVar10);
      bVar1 = *pbVar9;
      bVar2 = pbVar9[0x1d];
      bVar3 = pbVar9[2];
      bVar4 = pbVar9[0x1c];
      uVar8 = (**(code **)(*(long *)(this->data).offset_0x8 + 0x88))();
      plVar10 = (long *)(this->data).offset_0x8;
      if ((uVar8 & 1) == 0) {
        local_50 = bVar4 | bVar3;
        local_4f = bVar2 | bVar1;
      }
      iVar7 = (**(code **)(*plVar10 + 0x30))(plVar10);
      if (iVar7 != 2) {
        local_4f = local_50;
      }
      bVar6 = local_4f != 0;
    }
  }
  else {
    bVar6 = true;
  }
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}


// ==== 0035cf9c  OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction10  size=68

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::vfunction10(GuardianRoomscalePaintingHelper *this)

{
  PaintBuffers *this_00;
  
  (**(code **)(*(this->data).offset_0x10 + 0x118))();
  this_00 = (this->data).offset_0x38;
  if (this_00 != (PaintBuffers *)0x0) {
    (this->data).offset_0x38 = (PaintBuffers *)0x0;
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0035cfe0  OVR::Guardian::GuardianRoomscalePaintingHelper::~GuardianRoomscalePaintingHelper  size=80

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::~GuardianRoomscalePaintingHelper
          (GuardianRoomscalePaintingHelper *this)

{
  long *plVar1;
  PaintBuffers *this_00;
  
  plVar1 = (this->data).offset_0x10;
  this->vftablePtr = &vftable;
                    /* try { // try from 0035d008 to 0035d00b has its CatchHandler @ 0035d030 */
  (**(code **)(*plVar1 + 0x118))();
  this_00 = (this->data).offset_0x38;
  (this->data).offset_0x38 = (PaintBuffers *)0x0;
  if (this_00 != (PaintBuffers *)0x0) {
    operator_delete(this_00);
    return;
  }
  return;
}


// ==== 0035d044  OVR::Guardian::GuardianRoomscalePaintingHelper::deleting_destructor  size=36

void __thiscall
OVR::Guardian::GuardianRoomscalePaintingHelper::deleting_destructor
          (GuardianRoomscalePaintingHelper *this)

{
  ~GuardianRoomscalePaintingHelper(this);
  operator_delete(this);
  return;
}


// ==== 0035d068  FUN_0035d068  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d068(float *param_1,float *param_2,float *param_3,float *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar3 = *param_2;
  fVar4 = param_2[1];
  fVar5 = param_2[2];
  fVar8 = fVar4 - param_3[1];
  fVar6 = fVar3 - *param_3;
  fVar9 = fVar5 - param_3[2];
  fVar12 = SQRT(fVar9 + fVar9 * (fVar6 + fVar6 * fVar8 * fVar8));
  fVar7 = 1.0 / fVar12;
  if (fVar12 == 0.0) {
    fVar7 = fVar12;
  }
  fVar8 = fVar8 * fVar7;
  fVar9 = fVar9 * fVar7;
  fVar6 = fVar6 * fVar7;
  fVar11 = param_4[1] * fVar9 - param_4[2] * fVar8;
  fVar10 = param_4[2] * fVar6 - *param_4 * fVar9;
  fVar12 = *param_4 * fVar8 - param_4[1] * fVar6;
  param_1[10] = fVar9;
  param_1[0xb] = -(fVar5 * fVar9) - (fVar3 + fVar6 * fVar4 * fVar8);
  uVar2 = _UNK_0020f568;
  uVar1 = _DAT_0020f560;
  fVar13 = SQRT(fVar12 + fVar12 * (fVar11 + fVar11 * fVar10 * fVar10));
  fVar7 = 1.0 / fVar13;
  if (fVar13 == 0.0) {
    fVar7 = fVar13;
  }
  fVar11 = fVar11 * fVar7;
  fVar10 = fVar10 * fVar7;
  fVar12 = fVar12 * fVar7;
  fVar13 = fVar9 * fVar11 - fVar6 * fVar12;
  param_1[8] = fVar6;
  param_1[9] = fVar8;
  fVar9 = fVar8 * fVar12 - fVar9 * fVar10;
  *param_1 = fVar11;
  param_1[1] = fVar10;
  fVar7 = fVar6 * fVar10 - fVar8 * fVar11;
  param_1[4] = fVar9;
  param_1[5] = fVar13;
  param_1[2] = fVar12;
  param_1[3] = -(fVar5 * fVar12) - (fVar3 + fVar11 * fVar4 * fVar10);
  param_1[6] = fVar7;
  param_1[7] = -(fVar5 * fVar7) - (fVar3 + fVar9 * fVar4 * fVar13);
  *(undefined8 *)(param_1 + 0xe) = uVar2;
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  return;
}


// ==== 0035d15c  FUN_0035d15c  size=412

void FUN_0035d15c(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = *param_2;
  fVar1 = param_2[5];
  fVar2 = param_2[10];
  fVar4 = fVar3 + fVar1 + fVar2;
  if (fVar4 <= 0.0) {
    if ((fVar3 <= fVar1) || (fVar3 <= fVar2)) {
      if (fVar1 <= fVar2) {
        fVar2 = SQRT(((fVar2 + 1.0) - fVar3) - fVar1);
        fVar2 = fVar2 + fVar2;
        param_1[3] = (param_2[4] - param_2[1]) / fVar2;
        *param_1 = (param_2[2] + param_2[8]) / fVar2;
        fVar1 = fVar2 * 0.25;
        param_1[1] = (param_2[6] + param_2[9]) / fVar2;
        goto LAB_0035d294;
      }
      fVar2 = SQRT(((fVar1 + 1.0) - fVar3) - fVar2);
      fVar2 = fVar2 + fVar2;
      param_1[3] = (param_2[2] - param_2[8]) / fVar2;
      *param_1 = (param_2[1] + param_2[4]) / fVar2;
      param_1[1] = fVar2 * 0.25;
      fVar1 = param_2[6];
      fVar3 = param_2[9];
    }
    else {
      fVar2 = SQRT(((fVar3 + 1.0) - fVar1) - fVar2);
      fVar2 = fVar2 + fVar2;
      param_1[3] = (param_2[9] - param_2[6]) / fVar2;
      *param_1 = fVar2 * 0.25;
      param_1[1] = (param_2[1] + param_2[4]) / fVar2;
      fVar1 = param_2[8];
      fVar3 = param_2[2];
    }
    fVar1 = fVar1 + fVar3;
  }
  else {
    fVar2 = SQRT(fVar4 + 1.0);
    fVar2 = fVar2 + fVar2;
    param_1[3] = fVar2 * 0.25;
    *param_1 = (param_2[9] - param_2[6]) / fVar2;
    param_1[1] = (param_2[2] - param_2[8]) / fVar2;
    fVar1 = param_2[4] - param_2[1];
  }
  fVar1 = fVar1 / fVar2;
LAB_0035d294:
  param_1[2] = fVar1;
  return;
}


// ==== 0035d2f8  FUN_0035d2f8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d2f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 0035d34c  FUN_0035d34c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d34c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528210 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528210,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528208 = _UNK_0020f618;
    _DAT_00528200 = _DAT_0020f610;
    __cxa_guard_release((undefined4 *)&DAT_00528210,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035d3a0  FUN_0035d3a0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d3a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528228 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528228,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528220 = _UNK_0020efc8;
    _DAT_00528218 = _DAT_0020efc0;
    __cxa_guard_release((undefined4 *)&DAT_00528228,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035d3f4  FUN_0035d3f4  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d3f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528240,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release((undefined4 *)&DAT_00528240,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035d444  FUN_0035d444  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035d444(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528258 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528258,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528250 = _UNK_0020f568;
    _DAT_00528248 = _DAT_0020f560;
    __cxa_guard_release((undefined4 *)&DAT_00528258,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035eb48  FUN_0035eb48  size=144

uint FUN_0035eb48(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ReaderMemory *param_9,int param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined4 in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_10 != 0) {
    uVar2 = (uint)param_13;
    uVar3 = ipc_GetServerStateCopy
                      (param_10,param_12,&stack0xffffffffffffffc4,param_12,param_13,param_14,
                       param_15,param_16);
    if ((uVar3 & 1) != 0) {
      auVar5._8_8_ = param_12;
      auVar5._0_8_ = param_11;
      auVar6._8_8_ = param_14;
      auVar6._0_8_ = param_13;
      uVar2 = reflect::ReaderMemory::~ReaderMemory
                        (param_9,auVar5,(ulong)uVar2,auVar6,param_15,param_16,
                         CONCAT44(uVar2,in_stack_ffffffffffffffc0),lVar4,unaff_x29,unaff_x30,
                         unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008
                         ,in_stack_00000010);
      goto LAB_0035ebac;
    }
  }
  uVar2 = 0;
LAB_0035ebac:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035ebd8  reflect::WriterMemory::~WriterMemory  size=340

uint __thiscall
reflect::WriterMemory::~WriterMemory
          (WriterMemory *this,undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined4 param_10,undefined8 param_11,
          ulong param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  WriterMemory local_c0;
  undefined8 local_70;
  ulong uStack_68;
  long local_60;
  long lStack_58;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = 0;
  uVar4 = param_1._8_8_;
  uVar5 = param_2;
  if ((param_2 & 1) == 0) {
    lVar3 = ipc_SetServerStateCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  else {
    lVar3 = ipc_SetServerStateHistoryCopyBegin
                      (param_1._0_4_,&local_4c,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                       param_4,param_5);
  }
  if (lVar3 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "UpdateServerStateValue name:\'%s\' buffer == nullptr",this);
    uVar2 = 0;
  }
  else {
    lStack_58 = (long)(int)local_4c;
    local_c0.data._0_2_ = 0;
    local_c0.data.offset_0x10 = (void *)0x0;
    local_c0.data.offset_0x8 = (void *)0x0;
    local_c0.data.offset_0x20 = (void *)0x0;
    local_c0.data._24_8_ = 0;
    local_c0.data._48_8_ = 0;
    local_c0.data.offset_0x28 = (void *)0x0;
    local_c0.data.offset_0x40 = (void *)0x0;
    local_c0.data.offset_0x38 = (void *)0x0;
    uStack_68 = 0;
    local_70 = 0;
    local_c0.vftablePtr = &vftable;
    local_60 = lVar3;
                    /* try { // try from 0035ec4c to 0035ec6f has its CatchHandler @ 0035ed2c */
    uVar2 = FUN_0035eeec(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_c0,
                         param_1._8_8_,uVar4,uVar5,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((uVar2 & 1) == 0) {
      uVar5 = (ulong)local_4c;
                    /* try { // try from 0035eca4 to 0035ecef has its CatchHandler @ 0035ed2c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                          "UpdateServerStateValue: FillWriterWithValue FAILED: %s, %i");
      if ((param_2 & 1) == 0) {
        ipc_SetServerStateCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      else {
        ipc_SetServerStateHistoryCopyEnd
                  (param_1._0_4_,local_60,uStack_68 & 0xffffffff,this,uVar5,param_3._8_8_,param_4,
                   param_5);
      }
      uVar2 = 0;
    }
    else if ((param_2 & 1) == 0) {
      uVar2 = ipc_SetServerStateCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    else {
      uVar2 = ipc_SetServerStateHistoryCopyEnd
                        (param_1._0_4_,local_60,uStack_68 & 0xffffffff,uVar5,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
    }
    ~WriterMemory(&local_c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035ed40  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003e7304(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 0035edb4 to 0035edc3 has its CatchHandler @ 0035eed8 */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 0035ee1c to 0035ee57 has its CatchHandler @ 0035eed8 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 0035edd8 to 0035ee13 has its CatchHandler @ 0035eed4 */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 0035ee5c to 0035ee97 has its CatchHandler @ 0035eed4 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_0035ee9c;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_0035ee9c:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035ef90  FUN_0035ef90  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035ef90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 0035efe4  FUN_0035efe4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035efe4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528210 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528210,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528208 = _UNK_0020f618;
    _DAT_00528200 = _DAT_0020f610;
    __cxa_guard_release((undefined4 *)&DAT_00528210,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035f038  FUN_0035f038  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035f038(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528228 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528228,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528220 = _UNK_0020efc8;
    _DAT_00528218 = _DAT_0020efc0;
    __cxa_guard_release((undefined4 *)&DAT_00528228,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035f08c  FUN_0035f08c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035f08c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  
  if (((DAT_00528240 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528240,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    auVar2 = NEON_fmov(0x3f800000,4);
    uRam0000000000528238 = auVar2._8_8_;
    _DAT_00528230 = auVar2._0_8_;
    __cxa_guard_release((undefined4 *)&DAT_00528240,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035f0dc  FUN_0035f0dc  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0035f0dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  
  if (((DAT_00528258 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00528258,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
    uRam0000000000528250 = _UNK_0020f568;
    _DAT_00528248 = _DAT_0020f560;
    __cxa_guard_release((undefined4 *)&DAT_00528258,extraout_x1,param_3,param_4,param_5,param_6,
                        param_7,param_8);
    return;
  }
  return;
}


// ==== 0035f418  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction1  size=48

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction1
          (GuardianSDKServerStateSnapshot *this,long *param_1)

{
  GuardianSDKServerStateSnapshot_vftable *pGVar1;
  
  pGVar1 = (GuardianSDKServerStateSnapshot_vftable *)(**(code **)(*param_1 + 0x50))(param_1);
  this[1].vftablePtr = pGVar1;
  return;
}


// ==== 0035f448  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction4  size=1504

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction4
          (GuardianSDKServerStateSnapshot *this,undefined1 param_1 [16],
          GuardianSDKServerStateSnapshot_vftable *param_2,
          GuardianSDKServerStateSnapshot_vftable *param_3,undefined8 param_4,undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,long *param_10,
          long param_11,long param_12,long param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  GuardianSDKServerStateSnapshot *__src;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  long *plVar9;
  GuardianSDKServerStateSnapshot_vftable *pGVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar14;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar15;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 in_d1;
  GuardianSDKServerStateSnapshot_vftable *pGVar16;
  GuardianSDKServerStateSnapshot_vftable *pGVar17;
  undefined8 in_d2;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  GuardianSDKServerStateSnapshot_vftable *local_68;
  undefined4 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  iVar3 = *(int *)&this[2].vftablePtr;
  lVar13 = (long)iVar3;
  plVar9 = *(long **)param_1._0_8_;
  __src = this + lVar13 * 0x1dd + 3;
  if (plVar9 != (long *)0x0) {
    if (*(char *)&this[0x3bd].vftablePtr != '\0') {
      (**(code **)(*plVar9 + 0xd8))(plVar9,__src);
      *(undefined1 *)&this[0x3bd].vftablePtr = 0;
    }
    if (*(char *)((long)&this[0x3bd].vftablePtr + 1) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0xe0))
                (*(long **)param_1._0_8_,this + lVar13 * 0x1dd + 5);
      *(undefined1 *)((long)&this[0x3bd].vftablePtr + 1) = 0;
    }
    if (*(char *)((long)&this[0x3bd].vftablePtr + 2) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0xe8))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 5].vftablePtr + 1));
      *(undefined1 *)((long)&this[0x3bd].vftablePtr + 2) = 0;
    }
    if (*(char *)((long)&this[0x3bd].vftablePtr + 3) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0xf0))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x25].vftablePtr + 1));
      *(undefined1 *)((long)&this[0x3bd].vftablePtr + 3) = 0;
    }
    if (*(char *)((long)&this[0x3bd].vftablePtr + 4) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0xf8))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x45].vftablePtr + 1));
      *(undefined1 *)((long)&this[0x3bd].vftablePtr + 4) = 0;
    }
    if (*(char *)((long)&this[0x3bd].vftablePtr + 5) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x100))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x45].vftablePtr + 3));
      *(undefined1 *)((long)&this[0x3bd].vftablePtr + 5) = 0;
    }
    if (*(char *)((long)&this[0x3bd].vftablePtr + 6) != '\0') {
      local_68 = *(GuardianSDKServerStateSnapshot_vftable **)
                  ((long)&this[lVar13 * 0x1dd + 0x45].vftablePtr + 4);
      local_60 = *(undefined4 *)((long)&this[lVar13 * 0x1dd + 0x46].vftablePtr + 4);
      (**(code **)(**(long **)param_1._0_8_ + 0x108))(*(long **)param_1._0_8_,&local_68);
      *(undefined1 *)((long)&this[0x3bd].vftablePtr + 6) = 0;
    }
    if (*(char *)((long)&this[0x3bd].vftablePtr + 7) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x110))
                (*(long **)param_1._0_8_,this + lVar13 * 0x1dd + 0x47);
      *(undefined1 *)((long)&this[0x3bd].vftablePtr + 7) = 0;
    }
    if (*(char *)&this[0x3be].vftablePtr != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x118))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x47].vftablePtr + 4));
      *(undefined1 *)&this[0x3be].vftablePtr = 0;
    }
    if (*(char *)((long)&this[0x3be].vftablePtr + 1) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x120))
                (*(long **)param_1._0_8_,this + lVar13 * 0x1dd + 0x50);
      *(undefined1 *)((long)&this[0x3be].vftablePtr + 1) = 0;
    }
    if (*(char *)((long)&this[0x3be].vftablePtr + 2) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x128))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x55].vftablePtr + 4));
      *(undefined1 *)((long)&this[0x3be].vftablePtr + 2) = 0;
    }
    if (*(char *)((long)&this[0x3be].vftablePtr + 3) != '\0') {
      local_68 = this[lVar13 * 0x1dd + 0x56].vftablePtr;
      local_60 = *(undefined4 *)&this[lVar13 * 0x1dd + 0x57].vftablePtr;
      (**(code **)(**(long **)param_1._0_8_ + 0x130))(*(long **)param_1._0_8_,&local_68);
      *(undefined1 *)((long)&this[0x3be].vftablePtr + 3) = 0;
    }
    if (*(char *)((long)&this[0x3be].vftablePtr + 4) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x138))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x57].vftablePtr + 4));
      *(undefined1 *)((long)&this[0x3be].vftablePtr + 4) = 0;
    }
    if (*(char *)((long)&this[0x3be].vftablePtr + 5) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x140))
                (*(long **)param_1._0_8_,this + lVar13 * 0x1dd + 0x58);
      *(undefined1 *)((long)&this[0x3be].vftablePtr + 5) = 0;
    }
    if (*(char *)((long)&this[0x3be].vftablePtr + 6) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x148))
                (*(long **)param_1._0_8_,this + lVar13 * 0x1dd + 100);
      *(undefined1 *)((long)&this[0x3be].vftablePtr + 6) = 0;
    }
    if (*(char *)((long)&this[0x3be].vftablePtr + 7) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x150))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 100].vftablePtr + 4));
      *(undefined1 *)((long)&this[0x3be].vftablePtr + 7) = 0;
    }
    if (*(char *)&this[0x3bf].vftablePtr != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x158))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x85].vftablePtr + 4));
      *(undefined1 *)&this[0x3bf].vftablePtr = 0;
    }
    if (*(char *)((long)&this[0x3bf].vftablePtr + 1) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x160))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0xa6].vftablePtr + 4));
      *(undefined1 *)((long)&this[0x3bf].vftablePtr + 1) = 0;
    }
    if (*(char *)((long)&this[0x3bf].vftablePtr + 2) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x168))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 199].vftablePtr + 4));
      *(undefined1 *)((long)&this[0x3bf].vftablePtr + 2) = 0;
    }
    if (*(char *)((long)&this[0x3bf].vftablePtr + 3) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x170))
                (*(long **)param_1._0_8_,this + lVar13 * 0x1dd + 200);
      *(undefined1 *)((long)&this[0x3bf].vftablePtr + 3) = 0;
    }
    if (*(char *)((long)&this[0x3bf].vftablePtr + 4) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x178))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 200].vftablePtr + 4));
      *(undefined1 *)((long)&this[0x3bf].vftablePtr + 4) = 0;
    }
    if (*(char *)((long)&this[0x3bf].vftablePtr + 5) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x180))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x1c8].vftablePtr + 4));
      *(undefined1 *)((long)&this[0x3bf].vftablePtr + 5) = 0;
    }
    if (*(char *)((long)&this[0x3bf].vftablePtr + 6) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x188))
                (*(long **)param_1._0_8_,this + lVar13 * 0x1dd + 0x1cb);
      *(undefined1 *)((long)&this[0x3bf].vftablePtr + 6) = 0;
    }
    if (*(char *)((long)&this[0x3bf].vftablePtr + 7) != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 400))
                (*(long **)param_1._0_8_,this + lVar13 * 0x1dd + 0x1df);
      *(undefined1 *)((long)&this[0x3bf].vftablePtr + 7) = 0;
    }
    if (*(char *)&this[0x3c0].vftablePtr != '\0') {
      (**(code **)(**(long **)param_1._0_8_ + 0x198))
                (*(long **)param_1._0_8_,
                 (undefined1 *)((long)&this[lVar13 * 0x1dd + 0x1df].vftablePtr + 4));
      *(undefined1 *)&this[0x3c0].vftablePtr = 0;
    }
    if (*(char *)((long)&this[0x3c0].vftablePtr + 1) != '\0') {
      pGVar10 = this[1].vftablePtr;
      if (pGVar10 != (GuardianSDKServerStateSnapshot_vftable *)0x0) {
        (**(code **)(pGVar10->vfunction1 + 0x10))
                  (pGVar10,(undefined1 *)((long)&this[lVar13 * 0x1dd + 0x47].vftablePtr + 4));
      }
      *(undefined1 *)((long)&this[0x3c0].vftablePtr + 1) = 0;
    }
    piVar11 = (int *)(*this->vftablePtr->vfunction5)(this);
    param_3 = this[lVar13 * 0x1dd + 4].vftablePtr;
    if ((*piVar11 != *(int *)&__src->vftablePtr) ||
       (*(GuardianSDKServerStateSnapshot_vftable **)(piVar11 + 2) != param_3)) {
      param_2 = __src->vftablePtr;
      auVar5._4_4_ = extraout_var;
      auVar5._0_4_ = extraout_s0;
      auVar5._8_8_ = extraout_var_03;
      FUN_0035fa3c(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,param_1._8_8_,
                   *(undefined8 *)piVar11,*(GuardianSDKServerStateSnapshot_vftable **)(piVar11 + 2),
                   param_2,param_3,param_4,param_5,param_6);
    }
  }
  iVar2 = *(int *)&this[2].vftablePtr;
  uVar1 = iVar2 + 2;
  if (-1 < iVar2 + 1) {
    uVar1 = iVar2 + 1;
  }
  iVar2 = (iVar2 + 1) - (uVar1 & 0xfffffffe);
  lVar12 = (long)iVar2;
  memcpy(this + (long)iVar2 * 0x1dd + 3,__src,0xe3a);
  uVar14 = extraout_s0_00;
  uVar15 = extraout_var_00;
  uVar18 = extraout_var_04;
  if (iVar2 != iVar3) {
    auVar6._4_4_ = extraout_var_00;
    auVar6._0_4_ = extraout_s0_00;
    auVar6._8_8_ = extraout_var_04;
    FUN_00360484(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (long *)(this + lVar12 * 0x1dd + 0x1cb),
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 this[lVar13 * 0x1dd + 0x1cb].vftablePtr,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 this[lVar13 * 0x1dd + 0x1cc].vftablePtr,param_2,param_3,param_4,param_5,param_6);
    uVar14 = extraout_s0_01;
    uVar15 = extraout_var_01;
    uVar18 = extraout_var_05;
  }
  auVar7._4_4_ = uVar15;
  auVar7._0_4_ = uVar14;
  auVar7._8_8_ = uVar18;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + lVar12 * 0x1dd + 0x1ce),
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + lVar13 * 0x1dd + 0x1ce));
  auVar8._4_4_ = extraout_var_02;
  auVar8._0_4_ = extraout_s0_02;
  auVar8._8_8_ = extraout_var_06;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + lVar12 * 0x1dd + 0x1d1),
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + lVar13 * 0x1dd + 0x1d1));
  pGVar10 = this[lVar13 * 0x1dd + 0x1d4].vftablePtr;
  auVar5 = *(undefined1 (*) [16])(this + lVar13 * 0x1dd + 0x1d4);
  pGVar17 = this[lVar13 * 0x1dd + 0x1d7].vftablePtr;
  pGVar16 = this[lVar13 * 0x1dd + 0x1d6].vftablePtr;
  uVar19 = *(undefined8 *)((long)&this[lVar13 * 0x1dd + 0x1d8].vftablePtr + 4);
  uVar18 = *(undefined8 *)((long)&this[lVar13 * 0x1dd + 0x1d7].vftablePtr + 4);
  this[lVar12 * 0x1dd + 0x1d5].vftablePtr = this[lVar13 * 0x1dd + 0x1d5].vftablePtr;
  this[lVar12 * 0x1dd + 0x1d4].vftablePtr = pGVar10;
  this[lVar12 * 0x1dd + 0x1d7].vftablePtr = pGVar17;
  this[lVar12 * 0x1dd + 0x1d6].vftablePtr = pGVar16;
  *(undefined8 *)((long)&this[lVar12 * 0x1dd + 0x1d8].vftablePtr + 4) = uVar19;
  *(undefined8 *)((long)&this[lVar12 * 0x1dd + 0x1d7].vftablePtr + 4) = uVar18;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar5,pGVar16,uVar18,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + lVar12 * 0x1dd + 0x1da),
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + lVar13 * 0x1dd + 0x1da));
  *(undefined2 *)&this[lVar12 * 0x1dd + 0x1dd].vftablePtr =
       *(undefined2 *)&this[lVar13 * 0x1dd + 0x1dd].vftablePtr;
  pGVar10 = this[lVar13 * 0x1dd + 0x1de].vftablePtr;
  this[lVar12 * 0x1dd + 0x1df].vftablePtr = this[lVar13 * 0x1dd + 0x1df].vftablePtr;
  this[lVar12 * 0x1dd + 0x1de].vftablePtr = pGVar10;
  *(int *)&this[2].vftablePtr = iVar2;
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035fa28  FUN_0035fa28  size=20

long FUN_0035fa28(long param_1)

{
  return param_1 + (long)*(int *)(param_1 + 0x10) * 0xee8 + 0x18;
}


// ==== 0035fa3c  FUN_0035fa3c  size=104

void FUN_0035fa3c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 unaff_x19;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_fffffffffffffff8;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(param_9 + 0x20);
  if (plVar2 == (long *)0x0) {
    auVar4._8_8_ = param_11;
    auVar4._0_8_ = param_10;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::bad_function_call::~bad_function_call
              ((bad_function_call *)0x0,auVar4,param_12,param_13,param_14,param_15,param_16,
               in_stack_ffffffffffffffb0,param_12,param_13,param_10,param_11,lVar3,unaff_x29,
               unaff_x30,unaff_x19,in_stack_fffffffffffffff8);
  }
  (**(code **)(*plVar2 + 0x30))(plVar2,&stack0xffffffffffffffc8,&stack0xffffffffffffffb8);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035faa4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction5  size=44

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction5(GuardianSDKServerStateSnapshot *this)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)&this[2].vftablePtr;
  uVar1 = iVar2 + 2;
  if (-1 < iVar2 + 1) {
    uVar1 = iVar2 + 1;
  }
  return (long)(this + (long)(int)((iVar2 + 1) - (uVar1 & 0xfffffffe)) * 0x1dd + 3);
}


// ==== 0035fad0  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction6  size=12

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction6(GuardianSDKServerStateSnapshot *this)

{
                    /* WARNING: Could not recover jumptable at 0x0035fad8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction5)(this);
  return;
}


// ==== 0035fadc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction7  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction7(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x10;
}


// ==== 0035fafc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction8  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction8(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x11;
}


// ==== 0035fb1c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction9  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction9(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x111;
}


// ==== 0035fb3c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction10  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction10(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x211;
}


// ==== 0035fb5c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction11  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction11(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x213;
}


// ==== 0035fb7c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction12  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction12(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x214;
}


// ==== 0035fb9c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction13  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction13(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x220;
}


// ==== 0035fbbc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction14  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction14(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x224;
}


// ==== 0035fbdc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction15  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction15(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x268;
}


// ==== 0035fbfc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction16  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction16(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x294;
}


// ==== 0035fc1c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction17  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction17(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x298;
}


// ==== 0035fc3c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction18  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction18(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x2a4;
}


// ==== 0035fc5c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction19  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction19(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x2a8;
}


// ==== 0035fc7c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction20  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction20(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x308;
}


// ==== 0035fc9c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction21  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction21(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x30c;
}


// ==== 0035fcbc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction22  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction22(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x414;
}


// ==== 0035fcdc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction23  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction23(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x51c;
}


// ==== 0035fcfc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction24  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction24(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x624;
}


// ==== 0035fd1c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction25  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction25(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x628;
}


// ==== 0035fd3c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction26  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction26(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0x62c;
}


// ==== 0035fd5c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction27  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction27(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0xe2c;
}


// ==== 0035fd7c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction28  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction28(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0xe40;
}


// ==== 0035fd9c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction29  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction29(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0xee0;
}


// ==== 0035fdbc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction30  size=32

long __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction30(GuardianSDKServerStateSnapshot *this)

{
  long lVar1;
  
  lVar1 = (*this->vftablePtr->vfunction5)(this);
  return lVar1 + 0xee4;
}


// ==== 0035fddc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction31  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction31
          (GuardianSDKServerStateSnapshot *this,undefined8 *param_1)

{
  int iVar1;
  GuardianSDKServerStateSnapshot_vftable *pGVar2;
  
  iVar1 = *(int *)&this[2].vftablePtr;
  pGVar2 = (GuardianSDKServerStateSnapshot_vftable *)*param_1;
  this[(long)iVar1 * 0x1dd + 4].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)param_1[1];
  this[(long)iVar1 * 0x1dd + 3].vftablePtr = pGVar2;
  *(undefined1 *)&this[0x3bd].vftablePtr = 1;
  return;
}


// ==== 0035fe00  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction32  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction32
          (GuardianSDKServerStateSnapshot *this,undefined1 *param_1)

{
  *(undefined1 *)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 5].vftablePtr = *param_1;
  *(undefined1 *)((long)&this[0x3bd].vftablePtr + 1) = 1;
  return;
}


// ==== 0035fe24  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction33  size=64

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction33
          (GuardianSDKServerStateSnapshot *this,void *param_1)

{
  memcpy((void *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 5].vftablePtr + 1),param_1
         ,0x100);
  *(undefined1 *)((long)&this[0x3bd].vftablePtr + 2) = 1;
  return;
}


// ==== 0035fe64  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction34  size=64

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction34
          (GuardianSDKServerStateSnapshot *this,void *param_1)

{
  memcpy((void *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x25].vftablePtr + 1),
         param_1,0x100);
  *(undefined1 *)((long)&this[0x3bd].vftablePtr + 3) = 1;
  return;
}


// ==== 0035fea4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction35  size=40

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction35
          (GuardianSDKServerStateSnapshot *this,undefined2 *param_1)

{
  *(undefined2 *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x45].vftablePtr + 1) =
       *param_1;
  *(undefined1 *)((long)&this[0x3bd].vftablePtr + 4) = 1;
  return;
}


// ==== 0035fecc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction36  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction36
          (GuardianSDKServerStateSnapshot *this,undefined1 *param_1)

{
  *(undefined1 *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x45].vftablePtr + 3) =
       *param_1;
  *(undefined1 *)((long)&this[0x3bd].vftablePtr + 5) = 1;
  return;
}


// ==== 0035fef0  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction37  size=48

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction37
          (GuardianSDKServerStateSnapshot *this,undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)&this[2].vftablePtr;
  uVar2 = *param_1;
  *(undefined4 *)((long)&this[(long)iVar1 * 0x1dd + 0x46].vftablePtr + 4) =
       *(undefined4 *)(param_1 + 1);
  *(undefined8 *)((long)&this[(long)iVar1 * 0x1dd + 0x45].vftablePtr + 4) = uVar2;
  *(undefined1 *)((long)&this[0x3bd].vftablePtr + 6) = 1;
  return;
}


// ==== 0035ff20  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction38  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction38
          (GuardianSDKServerStateSnapshot *this,undefined1 *param_1)

{
  *(undefined1 *)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x47].vftablePtr = *param_1;
  *(undefined1 *)((long)&this[0x3bd].vftablePtr + 7) = 1;
  return;
}


// ==== 0035ff44  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction39  size=64

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction39
          (GuardianSDKServerStateSnapshot *this,void *param_1)

{
  memcpy((void *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x47].vftablePtr + 4),
         param_1,0x41);
  *(undefined1 *)&this[0x3be].vftablePtr = 1;
  return;
}


// ==== 0035ff84  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction40  size=48

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction40
          (GuardianSDKServerStateSnapshot *this,undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  GuardianSDKServerStateSnapshot_vftable *pGVar4;
  GuardianSDKServerStateSnapshot_vftable *pGVar5;
  GuardianSDKServerStateSnapshot_vftable *pGVar6;
  
  iVar1 = *(int *)&this[2].vftablePtr;
  uVar3 = *(undefined8 *)((long)param_1 + 0x24);
  uVar2 = *(undefined8 *)((long)param_1 + 0x1c);
  pGVar4 = (GuardianSDKServerStateSnapshot_vftable *)*param_1;
  pGVar6 = (GuardianSDKServerStateSnapshot_vftable *)param_1[3];
  pGVar5 = (GuardianSDKServerStateSnapshot_vftable *)param_1[2];
  this[(long)iVar1 * 0x1dd + 0x51].vftablePtr = (GuardianSDKServerStateSnapshot_vftable *)param_1[1]
  ;
  this[(long)iVar1 * 0x1dd + 0x50].vftablePtr = pGVar4;
  this[(long)iVar1 * 0x1dd + 0x53].vftablePtr = pGVar6;
  this[(long)iVar1 * 0x1dd + 0x52].vftablePtr = pGVar5;
  *(undefined8 *)((long)&this[(long)iVar1 * 0x1dd + 0x54].vftablePtr + 4) = uVar3;
  *(undefined8 *)((long)&this[(long)iVar1 * 0x1dd + 0x53].vftablePtr + 4) = uVar2;
  *(undefined1 *)((long)&this[0x3be].vftablePtr + 1) = 1;
  return;
}


// ==== 0035ffb4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction41  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction41
          (GuardianSDKServerStateSnapshot *this,undefined4 *param_1)

{
  *(undefined4 *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x55].vftablePtr + 4) =
       *param_1;
  *(undefined1 *)((long)&this[0x3be].vftablePtr + 2) = 1;
  return;
}


// ==== 0035ffd8  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction42  size=44

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction42
          (GuardianSDKServerStateSnapshot *this,undefined8 *param_1)

{
  int iVar1;
  GuardianSDKServerStateSnapshot_vftable *pGVar2;
  
  iVar1 = *(int *)&this[2].vftablePtr;
  pGVar2 = (GuardianSDKServerStateSnapshot_vftable *)*param_1;
  *(undefined4 *)&this[(long)iVar1 * 0x1dd + 0x57].vftablePtr = *(undefined4 *)(param_1 + 1);
  this[(long)iVar1 * 0x1dd + 0x56].vftablePtr = pGVar2;
  *(undefined1 *)((long)&this[0x3be].vftablePtr + 3) = 1;
  return;
}


// ==== 00360004  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction43  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction43
          (GuardianSDKServerStateSnapshot *this,undefined4 *param_1)

{
  *(undefined4 *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x57].vftablePtr + 4) =
       *param_1;
  *(undefined1 *)((long)&this[0x3be].vftablePtr + 4) = 1;
  return;
}


// ==== 00360028  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction44  size=64

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction44
          (GuardianSDKServerStateSnapshot *this,void *param_1)

{
  memcpy(this + (long)*(int *)&this[2].vftablePtr * 0x1dd + 0x58,param_1,0x60);
  *(undefined1 *)((long)&this[0x3be].vftablePtr + 5) = 1;
  return;
}


// ==== 00360068  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction45  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction45
          (GuardianSDKServerStateSnapshot *this,undefined4 *param_1)

{
  *(undefined4 *)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 100].vftablePtr = *param_1;
  *(undefined1 *)((long)&this[0x3be].vftablePtr + 6) = 1;
  return;
}


// ==== 0036008c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction46  size=64

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction46
          (GuardianSDKServerStateSnapshot *this,void *param_1)

{
  memcpy((void *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 100].vftablePtr + 4),
         param_1,0x108);
  *(undefined1 *)((long)&this[0x3be].vftablePtr + 7) = 1;
  return;
}


// ==== 003600cc  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction47  size=64

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction47
          (GuardianSDKServerStateSnapshot *this,void *param_1)

{
  memcpy((void *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x85].vftablePtr + 4),
         param_1,0x108);
  *(undefined1 *)&this[0x3bf].vftablePtr = 1;
  return;
}


// ==== 0036010c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction48  size=64

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction48
          (GuardianSDKServerStateSnapshot *this,void *param_1)

{
  memcpy((void *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0xa6].vftablePtr + 4),
         param_1,0x108);
  *(undefined1 *)((long)&this[0x3bf].vftablePtr + 1) = 1;
  return;
}


// ==== 0036014c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction49  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction49
          (GuardianSDKServerStateSnapshot *this,undefined4 *param_1)

{
  *(undefined4 *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 199].vftablePtr + 4) =
       *param_1;
  *(undefined1 *)((long)&this[0x3bf].vftablePtr + 2) = 1;
  return;
}


// ==== 00360170  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction50  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction50
          (GuardianSDKServerStateSnapshot *this,undefined4 *param_1)

{
  *(undefined4 *)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 200].vftablePtr = *param_1;
  *(undefined1 *)((long)&this[0x3bf].vftablePtr + 3) = 1;
  return;
}


// ==== 00360194  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction51  size=64

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction51
          (GuardianSDKServerStateSnapshot *this,void *param_1)

{
  memcpy((void *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 200].vftablePtr + 4),
         param_1,0x800);
  *(undefined1 *)((long)&this[0x3bf].vftablePtr + 4) = 1;
  return;
}


// ==== 003601d4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction52  size=48

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction52
          (GuardianSDKServerStateSnapshot *this,undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = *(int *)&this[2].vftablePtr;
  uVar2 = *param_1;
  *(undefined8 *)((long)&this[(long)iVar1 * 0x1dd + 0x1c9].vftablePtr + 2) =
       *(undefined8 *)((long)param_1 + 6);
  *(undefined8 *)((long)&this[(long)iVar1 * 0x1dd + 0x1c8].vftablePtr + 4) = uVar2;
  *(undefined1 *)((long)&this[0x3bf].vftablePtr + 5) = 1;
  return;
}


// ==== 00360204  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction53  size=172

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction53
          (GuardianSDKServerStateSnapshot *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 in_d0;
  undefined8 uVar3;
  undefined8 in_register_00005008;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 in_d1;
  GuardianSDKServerStateSnapshot_vftable *pGVar6;
  undefined8 in_d2;
  GuardianSDKServerStateSnapshot_vftable *pGVar7;
  GuardianSDKServerStateSnapshot_vftable *pGVar8;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  auVar4._8_8_ = in_register_00005008;
  auVar4._0_8_ = in_d0;
  lVar2 = (long)*(int *)&this[2].vftablePtr;
  if (this + lVar2 * 0x1dd + 0x1cb != (GuardianSDKServerStateSnapshot *)param_1._0_8_) {
    auVar1._8_8_ = in_register_00005008;
    auVar1._0_8_ = in_d0;
    auVar4 = FUN_00360484(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (long *)(this + lVar2 * 0x1dd + 0x1cb),
                          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            **)param_1._0_8_,
                          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            **)(param_1._0_8_ + 8),param_2,param_3,param_4,param_5,param_6);
  }
  auVar4 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(this + lVar2 * 0x1dd + 0x1ce),
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(param_1._0_8_ + 0x18));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + lVar2 * 0x1dd + 0x1d1),
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1._0_8_ + 0x30));
  uVar5 = *(undefined8 *)(param_1._0_8_ + 0x6c);
  uVar3 = *(undefined8 *)*(undefined1 (*) [16])(param_1._0_8_ + 100);
  auVar4 = *(undefined1 (*) [16])(param_1._0_8_ + 100);
  pGVar6 = *(GuardianSDKServerStateSnapshot_vftable **)(param_1._0_8_ + 0x48);
  pGVar8 = *(GuardianSDKServerStateSnapshot_vftable **)(param_1._0_8_ + 0x60);
  pGVar7 = *(GuardianSDKServerStateSnapshot_vftable **)(param_1._0_8_ + 0x58);
  this[lVar2 * 0x1dd + 0x1d5].vftablePtr =
       *(GuardianSDKServerStateSnapshot_vftable **)(param_1._0_8_ + 0x50);
  this[lVar2 * 0x1dd + 0x1d4].vftablePtr = pGVar6;
  this[lVar2 * 0x1dd + 0x1d7].vftablePtr = pGVar8;
  this[lVar2 * 0x1dd + 0x1d6].vftablePtr = pGVar7;
  *(undefined8 *)((long)&this[lVar2 * 0x1dd + 0x1d8].vftablePtr + 4) = uVar5;
  *(undefined8 *)((long)&this[lVar2 * 0x1dd + 0x1d7].vftablePtr + 4) = uVar3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar4,pGVar6,pGVar7,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (this + lVar2 * 0x1dd + 0x1da),
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1._0_8_ + 0x78));
  *(undefined2 *)&this[lVar2 * 0x1dd + 0x1dd].vftablePtr = *(undefined2 *)(param_1._0_8_ + 0x90);
  this[lVar2 * 0x1dd + 0x1de].vftablePtr =
       *(GuardianSDKServerStateSnapshot_vftable **)(param_1._0_8_ + 0x98);
  *(undefined1 *)((long)&this[0x3bf].vftablePtr + 6) = 1;
  return;
}


// ==== 003602b0  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction54  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction54
          (GuardianSDKServerStateSnapshot *this,undefined1 *param_1)

{
  *(undefined1 *)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x1df].vftablePtr = *param_1;
  *(undefined1 *)((long)&this[0x3bf].vftablePtr + 7) = 1;
  return;
}


// ==== 003602d4  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction55  size=36

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction55
          (GuardianSDKServerStateSnapshot *this,undefined4 *param_1)

{
  *(undefined4 *)((long)&this[(long)*(int *)&this[2].vftablePtr * 0x1dd + 0x1df].vftablePtr + 4) =
       *param_1;
  *(undefined1 *)&this[0x3c0].vftablePtr = 1;
  return;
}


// ==== 003602f8  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction56  size=68

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction56
          (GuardianSDKServerStateSnapshot *this,uint param_1,uint param_2)

{
  GuardianSDKServerStateSnapshot *pGVar1;
  uint uVar2;
  
  if ((param_2 & 1) == 0) {
    pGVar1 = this + (long)*(int *)&this[2].vftablePtr * 0x1dd;
    uVar2 = *(uint *)&pGVar1[3].vftablePtr & (param_1 ^ 0xffffffff);
  }
  else {
    pGVar1 = this + (long)*(int *)&this[2].vftablePtr * 0x1dd;
    uVar2 = *(uint *)&pGVar1[3].vftablePtr | param_1;
  }
  *(uint *)&pGVar1[3].vftablePtr = uVar2;
  *(undefined1 *)&this[0x3bd].vftablePtr = 1;
  return;
}


// ==== 0036033c  OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction57  size=80

void __thiscall
OVR::Guardian::GuardianSDKServerStateSnapshot::vfunction57
          (GuardianSDKServerStateSnapshot *this,uint param_1,uint param_2)

{
  GuardianSDKServerStateSnapshot *pGVar1;
  GuardianSDKServerStateSnapshot_vftable *pGVar2;
  
  if ((param_2 & 1) == 0) {
    pGVar1 = this + (long)*(int *)&this[2].vftablePtr * 0x1dd;
    pGVar2 = (GuardianSDKServerStateSnapshot_vftable *)
             ((ulong)pGVar1[4].vftablePtr & (long)(int)~param_1);
  }
  else {
    pGVar1 = this + (long)*(int *)&this[2].vftablePtr * 0x1dd;
    pGVar2 = (GuardianSDKServerStateSnapshot_vftable *)
             ((ulong)pGVar1[4].vftablePtr | (ulong)param_1);
  }
  pGVar1[4].vftablePtr = pGVar2;
  *(undefined1 *)&this[0x3bd].vftablePtr = 1;
  return;
}


// ==== 00360484  FUN_00360484  size=420

void FUN_00360484(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_10,
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                 *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar1;
  ulong uVar2;
  undefined8 extraout_x1;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar3;
  ulong uVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined8 uVar9;
  undefined8 uVar10;
  
  pbVar5 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           *param_9;
  uVar6 = (long)param_11 - (long)param_10 >> 7;
  if ((ulong)(param_9[2] - (long)pbVar5 >> 7) < uVar6) {
    pbVar5 = param_11;
    auVar8 = FUN_00360718(param_9);
    if ((long)param_11 - (long)param_10 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_x1,
                 pbVar5,param_12,param_13,param_14,param_15,param_16);
    }
    uVar4 = param_9[2] - *param_9 >> 6;
    uVar2 = uVar6;
    if (uVar6 <= uVar4) {
      uVar2 = uVar4;
    }
    if (0xfffffffffffffe < (ulong)(param_9[2] - *param_9 >> 7)) {
      uVar2 = 0x1ffffffffffffff;
    }
    param_1 = FUN_00360750(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           uVar2,pbVar5,param_12,param_13,param_14,param_15,param_16);
    pbVar3 = param_10;
  }
  else {
    uVar2 = param_9[1] - (long)pbVar5 >> 7;
    pbVar3 = param_10 + (param_9[1] - (long)pbVar5);
    if (uVar6 <= uVar2) {
      pbVar3 = param_11;
    }
    if (pbVar3 != param_10) {
      do {
        auVar8 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 operator=(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar5,
                           param_10);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pbVar5 + 0x18,
                    param_10 + 0x18);
        uVar7 = *(undefined8 *)(param_10 + 0x30);
        auVar8 = *(undefined1 (*) [16])(param_10 + 0x30);
        uVar9 = *(undefined8 *)(param_10 + 0x48);
        param_2 = *(undefined8 *)(param_10 + 0x40);
        uVar10 = *(undefined8 *)(param_10 + 0x54);
        param_3 = *(undefined8 *)(param_10 + 0x4c);
        *(undefined8 *)(pbVar5 + 0x38) = *(undefined8 *)(param_10 + 0x38);
        *(undefined8 *)(pbVar5 + 0x30) = uVar7;
        *(undefined8 *)(pbVar5 + 0x48) = uVar9;
        *(undefined8 *)(pbVar5 + 0x40) = param_2;
        *(undefined8 *)(pbVar5 + 0x54) = uVar10;
        *(undefined8 *)(pbVar5 + 0x4c) = param_3;
        param_1 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  operator=(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            pbVar5 + 0x60,param_10 + 0x60);
        pbVar1 = param_10 + 0x78;
        param_10 = param_10 + 0x80;
        *(undefined2 *)(pbVar5 + 0x78) = *(undefined2 *)pbVar1;
        pbVar5 = pbVar5 + 0x80;
      } while (param_10 != pbVar3);
    }
    pbVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             param_9[1];
    if (uVar6 <= uVar2) {
      while (pbVar3 = pbVar1, pbVar3 != pbVar5) {
        if (((byte)pbVar3[-0x20] & 1) != 0) {
          operator_delete(*(void **)(pbVar3 + -0x10));
        }
        if (((byte)pbVar3[-0x68] & 1) != 0) {
          operator_delete(*(void **)(pbVar3 + -0x58));
        }
        pbVar1 = pbVar3 + -0x80;
        if (((byte)pbVar3[-0x80] & 1) != 0) {
          operator_delete(*(void **)(pbVar3 + -0x70));
        }
      }
      param_9[1] = (long)pbVar5;
      return;
    }
    uVar6 = uVar6 - (param_9[1] - *param_9 >> 7);
  }
  FUN_00360628(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(long)param_9,
               (byte *)pbVar3,(byte *)param_11,uVar6,param_13,param_14,param_15,param_16);
  return;
}


// ==== 00360628  FUN_00360628  size=176

void FUN_00360628(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,byte *param_10,byte *param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  byte *pbVar3;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar4;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  pbVar4 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)
            (param_9 + 8);
  pbVar3 = param_11;
  if (param_10 != param_11) {
    do {
      this = pbVar4;
                    /* try { // try from 00360658 to 00360663 has its CatchHandler @ 00360708 */
      auVar2 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               basic_string(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this,
                            param_10,pbVar3,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036066c to 00360677 has its CatchHandler @ 003606f0 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,this + 0x18,
                   param_10 + 0x18,pbVar3,param_12,param_13,param_14,param_15,param_16);
      uVar5 = *(undefined8 *)*(undefined1 (*) [16])(param_10 + 0x4c);
      auVar2 = *(undefined1 (*) [16])(param_10 + 0x4c);
      uVar6 = *(undefined8 *)(param_10 + 0x48);
      param_2 = *(undefined8 *)(param_10 + 0x40);
      uVar7 = *(undefined8 *)(param_10 + 0x38);
      param_3 = *(undefined8 *)(param_10 + 0x30);
      *(undefined8 *)(this + 0x54) = *(undefined8 *)(param_10 + 0x54);
      *(undefined8 *)(this + 0x4c) = uVar5;
      *(undefined8 *)(this + 0x48) = uVar6;
      *(undefined8 *)(this + 0x40) = param_2;
      *(undefined8 *)(this + 0x38) = uVar7;
      *(undefined8 *)(this + 0x30) = param_3;
                    /* try { // try from 00360698 to 003606a3 has its CatchHandler @ 003606d8 */
      param_1 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             this + 0x60,param_10 + 0x60,pbVar3,param_12,param_13,param_14,param_15,
                             param_16);
      pbVar1 = param_10 + 0x78;
      param_10 = param_10 + 0x80;
      *(undefined2 *)(this + 0x78) = *(undefined2 *)pbVar1;
      pbVar4 = this + 0x80;
    } while (param_10 != param_11);
    pbVar4 = this + 0x80;
  }
  *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> **)(param_9 + 8)
       = pbVar4;
  return;
}


// ==== 00360718  FUN_00360718  size=56

void FUN_00360718(long *param_1)

{
  if (*param_1 != 0) {
    FUN_00360794(param_1);
    operator_delete((void *)*param_1);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


// ==== 00360750  FUN_00360750  size=68

void FUN_00360750(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x39 == 0) {
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 7,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *param_9 = pvVar1;
    param_9[1] = pvVar1;
    param_9[2] = (void *)((long)pvVar1 + param_10 * 0x80);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 00360794  FUN_00360794  size=116

void FUN_00360794(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = *param_1;
  lVar3 = param_1[1];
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
  param_1[1] = lVar1;
  return;
}


// ==== 00360808  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction3  size=16

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction3
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_00360818(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (undefined8 *)(PTR_DAT_00522fe0 + 0x330));
  return;
}


// ==== 00360818  FUN_00360818  size=104

void FUN_00360818(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  FUN_003614dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,
               *(int *)(param_9 + 4),&local_38,param_9[7],(ulong)*(uint *)((long)param_9 + 0x2c),
               in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(CONCAT44(uStack_34,local_38),local_30);
}


// ==== 00360880  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction4  size=112

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction4(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361718(*(undefined8 *)(PTR_DAT_00522fe0 + 0x370),*(int *)(PTR_DAT_00522fe0 + 0x380),local_2c
               ,*(undefined8 *)(PTR_DAT_00522fe0 + 0x398),(ulong)*(uint *)(PTR_DAT_00522fe0 + 0x38c)
               ,in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0] != '\0');
}


// ==== 003608f0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction5  size=32

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction5
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003619f4(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       *(undefined8 *)(PTR_DAT_00522fe0 + 0x3a0),*(int *)(PTR_DAT_00522fe0 + 0x4ac),
                       in_x8,*(undefined8 *)(PTR_DAT_00522fe0 + 0x4c0),
                       (ulong)*(uint *)(PTR_DAT_00522fe0 + 0x4b8),param_3._8_8_,param_4,param_5);
  return uVar1;
}


// ==== 00360910  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction6  size=32

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction6
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_003619f4(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       *(undefined8 *)(PTR_DAT_00522fe0 + 0x4c8),*(int *)(PTR_DAT_00522fe0 + 0x5d4),
                       in_x8,*(undefined8 *)(PTR_DAT_00522fe0 + 0x5e8),
                       (ulong)*(uint *)(PTR_DAT_00522fe0 + 0x5e0),param_3._8_8_,param_4,param_5);
  return uVar1;
}


// ==== 00360930  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction7  size=104

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction7
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined2 local_2c [2];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361c30(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
               *(undefined8 *)(PTR_DAT_00522fe0 + 0x5f0),*(int *)(PTR_DAT_00522fe0 + 0x600),local_2c
               ,*(undefined8 *)(PTR_DAT_00522fe0 + 0x618),(ulong)*(uint *)(PTR_DAT_00522fe0 + 0x60c)
               ,param_3._8_8_,param_4,param_5);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0]);
}


// ==== 00360998  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction8  size=112

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction8(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361718(*(undefined8 *)(PTR_DAT_00522fe0 + 0x620),*(int *)(PTR_DAT_00522fe0 + 0x630),local_2c
               ,*(undefined8 *)(PTR_DAT_00522fe0 + 0x648),(ulong)*(uint *)(PTR_DAT_00522fe0 + 0x63c)
               ,in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0] != '\0');
}


// ==== 00360a08  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction9  size=16

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction9
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_00360a18(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (undefined8 *)(PTR_DAT_00522fe0 + 0x650));
  return;
}


// ==== 00360a18  FUN_00360a18  size=100

void FUN_00360a18(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9)

{
  long lVar1;
  uint uVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_00361e6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,
                       *(int *)(param_9 + 3),&local_38,param_9[6],
                       (ulong)*(uint *)((long)param_9 + 0x24),in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_38,uStack_34,local_30,uVar2);
}


// ==== 00360a7c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction10  size=112

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction10(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361718(*(undefined8 *)(PTR_DAT_00522fe0 + 0x688),*(int *)(PTR_DAT_00522fe0 + 0x698),local_2c
               ,*(undefined8 *)(PTR_DAT_00522fe0 + 0x6b0),(ulong)*(uint *)(PTR_DAT_00522fe0 + 0x6a4)
               ,in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0] != '\0');
}


// ==== 00360aec  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction11  size=16

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction11
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_00360afc(in_x8,in_q0,in_q1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(PTR_DAT_00522fe0 + 0x6b8));
  return uVar1;
}


// ==== 00360afc  FUN_00360afc  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00360afc(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 *param_10)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  uVar5 = _UNK_0020f4f8;
  uVar4 = _DAT_0020f4f0;
  uVar3 = _UNK_0020f048;
  uVar2 = _DAT_0020f040;
  auVar1._8_8_ = _UNK_0020f048;
  auVar1._0_8_ = _DAT_0020f040;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *(undefined4 *)((long)param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined4 *)((long)param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined4 *)((long)param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)((long)param_1 + 0x24) = 0x3f000000;
  param_1[1] = uVar3;
  *param_1 = uVar2;
  param_1[3] = uVar5;
  param_1[2] = uVar4;
  uVar6 = FUN_003620a8(auVar1,uVar4,param_4,param_5,param_6,param_7,param_8,param_9,*param_10,
                       *(int *)(param_10 + 10),param_1,param_10[0xd],
                       (ulong)*(uint *)((long)param_10 + 0x5c),in_x5,in_x6,in_x7);
  return uVar6;
}


// ==== 00360b54  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction12  size=60

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction12
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined2 *in_x8;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  *in_x8 = 0;
  *(undefined1 *)(in_x8 + 1) = 0;
  puVar2 = PTR_DAT_00522fe0;
  *(undefined8 *)(in_x8 + 6) = 0;
  *(undefined8 *)(in_x8 + 2) = 0;
  *(undefined8 *)(in_x8 + 0xe) = 0;
  *(undefined8 *)(in_x8 + 10) = 0;
  uVar4 = *(undefined8 *)(puVar2 + 0x728);
  iVar1 = *(int *)(puVar2 + 0x760);
  uVar5 = *(undefined8 *)(puVar2 + 0x778);
  uVar3 = *(uint *)(puVar2 + 0x76c);
  *(undefined8 *)(in_x8 + 0x12) = 0;
  uVar3 = FUN_0035eb48(ZEXT816(0),in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar4,iVar1,in_x8,uVar5,
                       (ulong)uVar3,param_3._8_8_,param_4,param_5);
  return uVar3;
}


// ==== 00360b90  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction13  size=104

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction13(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  uint uVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_003622e4(*(undefined8 *)(PTR_DAT_00522fe0 + 0x780),*(int *)(PTR_DAT_00522fe0 + 0x790),
                       &local_2c,*(undefined8 *)(PTR_DAT_00522fe0 + 0x7a8),
                       (ulong)*(uint *)(PTR_DAT_00522fe0 + 0x79c),in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c,uVar2);
}


// ==== 00360bf8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction14  size=16

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction14
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_00360a18(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (undefined8 *)(PTR_DAT_00522fe0 + 0x7b0));
  return;
}


// ==== 00360c08  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction15  size=104

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction15(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_003625a0(*(undefined8 *)(PTR_DAT_00522fe0 + 0x7e8),*(int *)(PTR_DAT_00522fe0 + 0x7f8),
               &local_2c,*(undefined8 *)(PTR_DAT_00522fe0 + 0x810),
               (ulong)*(uint *)(PTR_DAT_00522fe0 + 0x804),in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360c70  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction16  size=16

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction16
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  long in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_00360c80(in_x8,in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(PTR_DAT_00522fe0 + 0x818));
  return uVar1;
}


// ==== 00360c80  FUN_00360c80  size=60

uint FUN_00360c80(long param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 *param_10)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long lVar3;
  
  lVar3 = 0;
  do {
    puVar1 = (undefined8 *)(param_1 + lVar3);
    lVar3 = lVar3 + 0x20;
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined8 *)((long)puVar1 + 0x15) = 0;
    puVar1[2] = 0;
  } while (lVar3 != 0x60);
  uVar2 = FUN_0036285c(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,*param_10,
                       *(int *)((long)param_10 + 0x6c),param_1,param_10[0x10],
                       (ulong)*(uint *)(param_10 + 0xf),in_x5,in_x6,in_x7);
  return uVar2;
}


// ==== 00360cbc  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction17  size=104

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction17(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00362a98(*(undefined8 *)(PTR_DAT_00522fe0 + 0x8a0),*(int *)(PTR_DAT_00522fe0 + 0x8b0),
               &local_2c,*(undefined8 *)(PTR_DAT_00522fe0 + 0x8c8),
               (ulong)*(uint *)(PTR_DAT_00522fe0 + 0x8bc),in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360d24  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction18  size=44

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction18
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar2 = PTR_DAT_00522fe0;
  *in_x8 = 0;
  uVar4 = *(undefined8 *)(puVar2 + 0x8d0);
  iVar1 = *(int *)(puVar2 + 0x9e4);
  uVar5 = *(undefined8 *)(puVar2 + 0x9f8);
  uVar3 = *(uint *)(puVar2 + 0x9f0);
  in_x8[0x41] = 0x3f800000;
  uVar3 = FUN_00362d54(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar4,iVar1,in_x8,uVar5,
                       (ulong)uVar3,param_3._8_8_,param_4,param_5);
  return uVar3;
}


// ==== 00360d50  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction19  size=44

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction19
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar2 = PTR_DAT_00522fe0;
  *in_x8 = 0;
  uVar4 = *(undefined8 *)(puVar2 + 0xa00);
  iVar1 = *(int *)(puVar2 + 0xb14);
  uVar5 = *(undefined8 *)(puVar2 + 0xb28);
  uVar3 = *(uint *)(puVar2 + 0xb20);
  in_x8[0x41] = 0x3f800000;
  uVar3 = FUN_00362d54(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar4,iVar1,in_x8,uVar5,
                       (ulong)uVar3,param_3._8_8_,param_4,param_5);
  return uVar3;
}


// ==== 00360d7c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction20  size=44

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction20
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar2 = PTR_DAT_00522fe0;
  *in_x8 = 0;
  uVar4 = *(undefined8 *)(puVar2 + 0xb30);
  iVar1 = *(int *)(puVar2 + 0xc44);
  uVar5 = *(undefined8 *)(puVar2 + 0xc58);
  uVar3 = *(uint *)(puVar2 + 0xc50);
  in_x8[0x41] = 0x3f800000;
  uVar3 = FUN_00362d54(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar4,iVar1,in_x8,uVar5,
                       (ulong)uVar3,param_3._8_8_,param_4,param_5);
  return uVar3;
}


// ==== 00360da8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction21  size=104

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction21(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00362a98(*(undefined8 *)(PTR_DAT_00522fe0 + 0xc60),*(int *)(PTR_DAT_00522fe0 + 0xc70),
               &local_2c,*(undefined8 *)(PTR_DAT_00522fe0 + 0xc88),
               (ulong)*(uint *)(PTR_DAT_00522fe0 + 0xc7c),in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360e10  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction22  size=104

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction22(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00362a98(*(undefined8 *)(PTR_DAT_00522fe0 + 0xc90),*(int *)(PTR_DAT_00522fe0 + 0xca0),
               &local_2c,*(undefined8 *)(PTR_DAT_00522fe0 + 0xcb8),
               (ulong)*(uint *)(PTR_DAT_00522fe0 + 0xcac),in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 00360e78  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction23  size=32

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction23
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_00362f90(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       *(undefined8 *)(PTR_DAT_00522fe0 + 0xcc0),*(int *)(PTR_DAT_00522fe0 + 0x14cc)
                       ,in_x8,*(undefined8 *)(PTR_DAT_00522fe0 + 0x14e0),
                       (ulong)*(uint *)(PTR_DAT_00522fe0 + 0x14d8),param_3._8_8_,param_4,param_5);
  return uVar1;
}


// ==== 00360e98  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction24  size=20

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction24
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_00360eac(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (undefined8 *)(PTR_DAT_00522fe0 + 0x14e8));
  return;
}


// ==== 00360eac  FUN_00360eac  size=112

void FUN_00360eac(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 *param_9)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 local_2c;
  undefined2 uStack_2a;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0xffffffff;
  uStack_34 = 0;
  uStack_30 = 0;
  local_2c = 0;
  FUN_003631cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,
               *(int *)((long)param_9 + 0x1c),&local_38,param_9[6],(ulong)*(uint *)(param_9 + 5),
               in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(CONCAT44(uStack_34,local_38),CONCAT26(uStack_2a,CONCAT24(local_2c,uStack_30)));
}


// ==== 00360f1c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction25  size=20

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction25
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_00360f30(in_x8,in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(PTR_DAT_00522fe0 + 0x1520),param_1._0_8_,param_1._8_8_,param_2
                       ,param_3._0_8_,param_3._8_8_,param_4,param_5);
  return uVar1;
}


// ==== 00360f30  FUN_00360f30  size=112

uint FUN_00360f30(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = param_4._8_8_;
  uVar4 = param_4._0_8_;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00360f60 to 00360f6f has its CatchHandler @ 00360fc0 */
  auVar1 = FUN_002ca5f0(ZEXT816(0),param_3,uVar4,param_5,param_6,param_7,param_8,param_9,
                        param_1 + 0xf,"-1",param_12,param_13,param_14,param_15,param_16,param_17);
  *(undefined1 *)((long)param_1 + 0x91) = 1;
  auVar2._8_8_ = uVar5;
  auVar2._0_8_ = uVar4;
                    /* try { // try from 00360f88 to 00360f8f has its CatchHandler @ 00360fa0 */
  uVar3 = FUN_00363408(auVar1,param_3,auVar2,param_5,param_6,param_7,param_8,param_9,*param_10,
                       *(int *)(param_10 + 0x16),param_1,param_10[0x19],
                       (ulong)*(uint *)((long)param_10 + 0xbc),param_15,param_16,param_17);
  return uVar3;
}


// ==== 00360ff4  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction26  size=116

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction26(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  char local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00361718(*(undefined8 *)(PTR_DAT_00522fe0 + 0x15f0),*(int *)(PTR_DAT_00522fe0 + 0x1600),
               local_2c,*(undefined8 *)(PTR_DAT_00522fe0 + 0x1618),
               (ulong)*(uint *)(PTR_DAT_00522fe0 + 0x160c),in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c[0] != '\0');
}


// ==== 00361068  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction27  size=108

void __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction27(GuardianSDKServerStateWrapper *this)

{
  long lVar1;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_003625a0(*(undefined8 *)(PTR_DAT_00522fe0 + 0x1620),*(int *)(PTR_DAT_00522fe0 + 0x1630),
               &local_2c,*(undefined8 *)(PTR_DAT_00522fe0 + 0x1648),
               (ulong)*(uint *)(PTR_DAT_00522fe0 + 0x163c),in_x5,in_x6,in_x7);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_2c);
}


// ==== 003610d4  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction28  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction28
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined1 (*param_10) [16])

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  undefined8 uVar5;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar5 = *(undefined8 *)param_1._0_8_;
  auVar3 = *(undefined1 (*) [16])param_1._0_8_;
  puVar2 = (undefined8 *)(PTR_DAT_00522fe0 + 0x330);
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x340);
  *(undefined8 *)(PTR_DAT_00522fe0 + 0x348) = *(undefined8 *)(param_1._0_8_ + 8);
  *puVar1 = uVar5;
  uVar4 = FUN_00363644(auVar3,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar2);
  return uVar4;
}


// ==== 003610ec  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction29  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction29
          (GuardianSDKServerStateWrapper *this,undefined1 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x370);
  PTR_DAT_00522fe0[0x37c] = *param_1;
  uVar2 = FUN_0036388c(puVar1);
  return uVar2;
}


// ==== 00361104  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction30  size=48

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction30
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,void *param_10)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = PTR_DAT_00522fe0;
  memcpy(PTR_DAT_00522fe0 + 0x3ac,(void *)param_1._0_8_,0x100);
  uVar2 = FUN_00363ad4(extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar1 + 0x3a0));
  return uVar2;
}


// ==== 00361134  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction31  size=48

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction31
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,void *param_10)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = PTR_DAT_00522fe0;
  memcpy(PTR_DAT_00522fe0 + 0x4d4,(void *)param_1._0_8_,0x100);
  uVar2 = FUN_00363ad4(extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar1 + 0x4c8));
  return uVar2;
}


// ==== 00361164  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction32  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction32
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined2 *param_10)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x5f0);
  *(undefined2 *)(PTR_DAT_00522fe0 + 0x5fc) = *(undefined2 *)param_1._0_8_;
  uVar2 = FUN_00363d1c(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar1);
  return uVar2;
}


// ==== 0036117c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction33  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction33
          (GuardianSDKServerStateWrapper *this,undefined1 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x620);
  PTR_DAT_00522fe0[0x62c] = *param_1;
  uVar2 = FUN_0036388c(puVar1);
  return uVar2;
}


// ==== 00361194  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction34  size=36

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction34
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 *param_10)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar4 = *(undefined8 *)param_1._0_8_;
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x65c);
  puVar2 = (undefined8 *)(PTR_DAT_00522fe0 + 0x650);
  *(undefined4 *)(PTR_DAT_00522fe0 + 0x664) = *(undefined4 *)(param_1._0_8_ + 8);
  *puVar1 = uVar4;
  uVar3 = FUN_00363f64(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar2);
  return uVar3;
}


// ==== 003611b8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction35  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction35
          (GuardianSDKServerStateWrapper *this,undefined1 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x688);
  PTR_DAT_00522fe0[0x694] = *param_1;
  uVar2 = FUN_0036388c(puVar1);
  return uVar2;
}


// ==== 003611d0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction36  size=48

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction36
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,void *param_10)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = PTR_DAT_00522fe0;
  memcpy(PTR_DAT_00522fe0 + 0x6c4,(void *)param_1._0_8_,0x41);
  uVar2 = FUN_003641ac(extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar1 + 0x6b8));
  return uVar2;
}


// ==== 00361200  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction37  size=44

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction37
          (GuardianSDKServerStateWrapper *this,undefined1 (*param_1) [16])

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar7 = PTR_DAT_00522fe0;
  uVar10 = *(undefined8 *)(*param_1 + 8);
  uVar9 = *(undefined8 *)*param_1;
  auVar5 = *param_1;
  uVar12 = *(undefined8 *)(param_1[1] + 8);
  uVar11 = *(undefined8 *)param_1[1];
  uVar13 = *(undefined8 *)*(undefined1 (*) [16])(param_1[1] + 0xc);
  auVar6 = *(undefined1 (*) [16])(param_1[1] + 0xc);
  puVar2 = (undefined8 *)(PTR_DAT_00522fe0 + 0x744);
  puVar3 = (undefined8 *)(PTR_DAT_00522fe0 + 0x734);
  puVar4 = (undefined8 *)(PTR_DAT_00522fe0 + 0x728);
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x750);
  *(undefined8 *)(PTR_DAT_00522fe0 + 0x758) = *(undefined8 *)(param_1[2] + 4);
  *puVar1 = uVar13;
  *(undefined8 *)(puVar7 + 0x74c) = uVar12;
  *puVar2 = uVar11;
  *(undefined8 *)(puVar7 + 0x73c) = uVar10;
  *puVar3 = uVar9;
  uVar8 = FUN_0035da50(auVar5,uVar11,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,puVar4);
  return uVar8;
}


// ==== 0036122c  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction38  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction38
          (GuardianSDKServerStateWrapper *this,undefined4 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x780);
  *(undefined4 *)(PTR_DAT_00522fe0 + 0x78c) = *param_1;
  uVar2 = FUN_003643f4(puVar1);
  return uVar2;
}


// ==== 00361244  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction39  size=36

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction39
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 *param_10)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar4 = *(undefined8 *)param_1._0_8_;
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x7bc);
  puVar2 = (undefined8 *)(PTR_DAT_00522fe0 + 0x7b0);
  *(undefined4 *)(PTR_DAT_00522fe0 + 0x7c4) = *(undefined4 *)(param_1._0_8_ + 8);
  *puVar1 = uVar4;
  uVar3 = FUN_00363f64(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar2);
  return uVar3;
}


// ==== 00361268  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction40  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction40
          (GuardianSDKServerStateWrapper *this,undefined4 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x7e8);
  *(undefined4 *)(PTR_DAT_00522fe0 + 0x7f4) = *param_1;
  uVar2 = FUN_0036463c(puVar1);
  return uVar2;
}


// ==== 00361280  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction41  size=48

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction41
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,void *param_10)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = PTR_DAT_00522fe0;
  memcpy(PTR_DAT_00522fe0 + 0x824,(void *)param_1._0_8_,0x60);
  uVar2 = FUN_00364884(extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar1 + 0x818));
  return uVar2;
}


// ==== 003612b0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction42  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction42
          (GuardianSDKServerStateWrapper *this,undefined4 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x8a0);
  *(undefined4 *)(PTR_DAT_00522fe0 + 0x8ac) = *param_1;
  uVar2 = FUN_00364acc(puVar1);
  return uVar2;
}


// ==== 003612c8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction43  size=48

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction43
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,void *param_10)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = PTR_DAT_00522fe0;
  memcpy(PTR_DAT_00522fe0 + 0x8dc,(void *)param_1._0_8_,0x108);
  uVar2 = FUN_00364d14(extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar1 + 0x8d0));
  return uVar2;
}


// ==== 003612f8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction44  size=48

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction44
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,void *param_10)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = PTR_DAT_00522fe0;
  memcpy(PTR_DAT_00522fe0 + 0xa0c,(void *)param_1._0_8_,0x108);
  uVar2 = FUN_00364d14(extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar1 + 0xa00));
  return uVar2;
}


// ==== 00361328  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction45  size=48

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction45
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,void *param_10)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = PTR_DAT_00522fe0;
  memcpy(PTR_DAT_00522fe0 + 0xb3c,(void *)param_1._0_8_,0x108);
  uVar2 = FUN_00364d14(extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar1 + 0xb30));
  return uVar2;
}


// ==== 00361358  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction46  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction46
          (GuardianSDKServerStateWrapper *this,undefined4 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0xc60);
  *(undefined4 *)(PTR_DAT_00522fe0 + 0xc6c) = *param_1;
  uVar2 = FUN_00364acc(puVar1);
  return uVar2;
}


// ==== 00361370  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction47  size=24

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction47
          (GuardianSDKServerStateWrapper *this,undefined4 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0xc90);
  *(undefined4 *)(PTR_DAT_00522fe0 + 0xc9c) = *param_1;
  uVar2 = FUN_00364acc(puVar1);
  return uVar2;
}


// ==== 00361388  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction48  size=48

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction48
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,void *param_10)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar1 = PTR_DAT_00522fe0;
  memcpy(PTR_DAT_00522fe0 + 0xccc,(void *)param_1._0_8_,0x800);
  uVar2 = FUN_00364f5c(extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar1 + 0xcc0));
  return uVar2;
}


// ==== 003613b8  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction49  size=44

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction49
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 *param_10)

{
  undefined8 *puVar1;
  undefined *puVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar2 = PTR_DAT_00522fe0;
  uVar4 = *(undefined8 *)param_1._0_8_;
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x14e8);
  *(undefined8 *)(PTR_DAT_00522fe0 + 0x14fa) = *(undefined8 *)(param_1._0_8_ + 6);
  *(undefined8 *)(puVar2 + 0x14f4) = uVar4;
  uVar3 = FUN_003651a4(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar1);
  return uVar3;
}


// ==== 003613e4  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction50  size=188

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction50
          (GuardianSDKServerStateWrapper *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,undefined8 *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  uint uVar4;
  undefined8 in_d0;
  undefined8 uVar5;
  undefined8 in_register_00005008;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 in_d1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 in_d2;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  puVar3 = PTR_DAT_00522fe0;
  auVar6._8_8_ = in_register_00005008;
  auVar6._0_8_ = in_d0;
  if ((undefined *)param_1._0_8_ != PTR_DAT_00522fe0 + 0x1530) {
    auVar1._8_8_ = in_register_00005008;
    auVar1._0_8_ = in_d0;
    auVar6 = FUN_00360484(auVar1,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (long *)(PTR_DAT_00522fe0 + 0x1530),
                          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            **)param_1._0_8_,
                          *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                            **)(param_1._0_8_ + 8),param_2,param_3,param_4,param_5,param_6);
  }
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(puVar3 + 0x1548),
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(param_1._0_8_ + 0x18));
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (puVar3 + 0x1560),
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1._0_8_ + 0x30));
  uVar7 = *(undefined8 *)(param_1._0_8_ + 0x6c);
  uVar5 = *(undefined8 *)*(undefined1 (*) [16])(param_1._0_8_ + 100);
  auVar6 = *(undefined1 (*) [16])(param_1._0_8_ + 100);
  uVar9 = *(undefined8 *)(param_1._0_8_ + 0x60);
  uVar8 = *(undefined8 *)(param_1._0_8_ + 0x58);
  uVar11 = *(undefined8 *)(param_1._0_8_ + 0x50);
  uVar10 = *(undefined8 *)(param_1._0_8_ + 0x48);
  *(undefined8 *)(puVar3 + 0x1580) = uVar11;
  *(undefined8 *)(puVar3 + 0x1578) = uVar10;
  *(undefined8 *)(puVar3 + 0x1590) = uVar9;
  *(undefined8 *)(puVar3 + 0x1588) = uVar8;
  *(undefined8 *)(puVar3 + 0x159c) = uVar7;
  *(undefined8 *)(puVar3 + 0x1594) = uVar5;
  auVar6 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::operator=
                     (auVar6,uVar8,uVar10,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(puVar3 + 0x15a8),
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)(param_1._0_8_ + 0x78));
  *(undefined2 *)(puVar3 + 0x15c0) = *(undefined2 *)(param_1._0_8_ + 0x90);
  *(undefined8 *)(puVar3 + 0x15c8) = *(undefined8 *)(param_1._0_8_ + 0x98);
  auVar2._8_8_ = uVar11;
  auVar2._0_8_ = uVar10;
  uVar4 = FUN_003653ec(auVar6,uVar8,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(puVar3 + 0x1520));
  return uVar4;
}


// ==== 003614a0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction51  size=32

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction51
          (GuardianSDKServerStateWrapper *this,undefined1 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x15f0);
  PTR_DAT_00522fe0[0x15fc] = *param_1;
  uVar2 = FUN_0036388c(puVar1);
  return uVar2;
}


// ==== 003614c0  OVR::Guardian::GuardianSDKServerStateWrapper::vfunction52  size=28

uint __thiscall
OVR::Guardian::GuardianSDKServerStateWrapper::vfunction52
          (GuardianSDKServerStateWrapper *this,undefined4 *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  
  puVar1 = (undefined8 *)(PTR_DAT_00522fe0 + 0x1620);
  *(undefined4 *)(PTR_DAT_00522fe0 + 0x162c) = *param_1;
  uVar2 = FUN_0036463c(puVar1);
  return uVar2;
}


// ==== 003614dc  FUN_003614dc  size=144

uint FUN_003614dc(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,ReaderMemory *param_9,int param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined4 in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  if (param_10 != 0) {
    uVar2 = (uint)param_13;
    uVar3 = ipc_GetServerStateCopy
                      (param_10,param_12,&stack0xffffffffffffffc4,param_12,param_13,param_14,
                       param_15,param_16);
    if ((uVar3 & 1) != 0) {
      auVar5._8_8_ = param_12;
      auVar5._0_8_ = param_11;
      auVar6._8_8_ = param_14;
      auVar6._0_8_ = param_13;
      uVar2 = reflect::ReaderMemory::~ReaderMemory
                        (param_9,auVar5,(ulong)uVar2,auVar6,param_15,param_16,
                         CONCAT44(uVar2,in_stack_ffffffffffffffc0),lVar4,unaff_x29,unaff_x30,
                         unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008
                         ,in_stack_00000010);
      goto LAB_00361540;
    }
  }
  uVar2 = 0;
LAB_00361540:
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036156c  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003e8358(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 003615e0 to 003615ef has its CatchHandler @ 00361704 */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00361648 to 00361683 has its CatchHandler @ 00361704 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 00361604 to 0036163f has its CatchHandler @ 00361700 */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 00361688 to 003616c3 has its CatchHandler @ 00361700 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_003616c8;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_003616c8:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00361718  FUN_00361718  size=144

uint FUN_00361718(ReaderMemory *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = (uint)param_5;
    uVar3 = ipc_GetServerStateCopy
                      (param_2,param_4,&local_3c,param_4,param_5,param_6,param_7,param_8);
    if ((uVar3 & 1) != 0) {
      uVar2 = reflect::ReaderMemory::~ReaderMemory
                        (param_1,param_3,param_4,(ulong)local_3c,param_5,param_6,param_7,param_8);
      goto LAB_0036177c;
    }
  }
  uVar2 = 0;
LAB_0036177c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003617a8  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_3;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 0036181c to 0036182b has its CatchHandler @ 00361940 */
  local_58 = param_2;
  uVar2 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar2 & 1) == 0) {
                    /* try { // try from 00361884 to 003618bf has its CatchHandler @ 00361940 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 00361840 to 0036187b has its CatchHandler @ 0036193c */
    uVar2 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar2 & 1) == 0) {
                    /* try { // try from 003618c4 to 003618ff has its CatchHandler @ 0036193c */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar3[3] == local_c0) {
        uVar2 = (**(code **)(*plVar3 + 0x28))(plVar3,param_1,&local_b8);
        goto LAB_00361904;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar2 = 0;
LAB_00361904:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003619d0  reflect::TypeInfo::vfunction3  size=12

/* reflect::TypeInfo member function inherited by
   reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdString
   reflect::TypeInfo member function inherited by reflect::TypeInfo_NoResponse
   reflect::TypeInfo member function inherited by reflect::TypeInfo_Void
   reflect::TypeInfo member function inherited by reflect::TypeInfo_ChainedStructBase
   reflect::TypeInfo member function inherited by reflect::TypeInfo_TriviallyCopyable
   reflect::TypeInfo member function inherited by reflect::TypeInfo_Struct
   reflect::TypeInfo member function inherited by reflect::TypeInfo_ChainedStructDerived */

void __thiscall
reflect::TypeInfo::vfunction3
          (TypeInfo *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  ulong *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(this->data).offset_0x0,
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 003619dc  reflect::TypeInfo::vfunction5  size=8

/* reflect::TypeInfo member function inherited by reflect::TypeInfo_StdArray<float,10000ul>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdArray<float,30000ul>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_CArray<unsigned_char,1048576ul>
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_Pointer<mr::MrPlayspaceScanOutput_IPC>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdString
   reflect::TypeInfo member function inherited by reflect::TypeInfo_NoResponse
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdVector<float>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_Void
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdVector<rssdk::Vector3f>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdVector<unsigned_char>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdVector<MrShaderUniformValue>
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<MrShaderUniformMetadata>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_ChainedStructBase
   reflect::TypeInfo member function inherited by reflect::TypeInfo_CArray<unsigned_char,256ul>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_SpanConst<float_const,0>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_SpanConst<unsigned_char_const,0>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_CArray<XrColor4f,256ul>
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdArray<gssdk::BoundaryTriggerResult,3ul>
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<gssdk::GuardianSurfaceTransform>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdVector<unsigned_int>
   reflect::TypeInfo member function inherited by
   reflect::TypeInfo_StdVector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdArray<char,256ul>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdArray<char,2048ul>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_StdVector<XrVector3f>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_TriviallyCopyable
   reflect::TypeInfo member function inherited by reflect::TypeInfo_SpanConst<XrVector3f_const,0>
   reflect::TypeInfo member function inherited by reflect::TypeInfo_Struct
   reflect::TypeInfo member function inherited by reflect::TypeInfo_ChainedStructDerived */

byte __thiscall reflect::TypeInfo::vfunction5(TypeInfo *this)

{
  return (this->data).offset_0x14;
}


// ==== 003619e4  FUN_003619e4  size=16

uint FUN_003619e4(long param_1,void *param_2,long *param_3)

{
  uint uVar1;
  
  uVar1 = FUN_002f5ff8(param_3,param_2,*(size_t *)(param_1 + 0x10));
  return uVar1;
}


// ==== 00362138  reflect::ReaderMemory::~ReaderMemory  size=404

uint __thiscall
reflect::ReaderMemory::~ReaderMemory
          (ReaderMemory *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  int local_c0;
  short local_bc [2];
  WriterMemory local_b8;
  undefined8 local_68;
  undefined8 uStack_60;
  long lStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._8_8_ = in_register_00005008;
  auVar2._0_8_ = in_d0;
  plVar4 = (long *)FUN_003e8764(auVar2,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  local_b8.data._0_2_ = 1;
  lStack_50 = (long)(int)param_2;
  local_b8.data.offset_0x10 = (void *)0x0;
  local_b8.data.offset_0x8 = (void *)0x0;
  local_b8.data.offset_0x20 = (void *)0x0;
  local_b8.data._24_8_ = 0;
  local_b8.data._48_8_ = 0;
  local_b8.data.offset_0x28 = (void *)0x0;
  local_b8.data.offset_0x40 = (void *)0x0;
  local_b8.data.offset_0x38 = (void *)0x0;
  uStack_60 = 0;
  local_68 = 0;
  local_b8.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_bc[0] = 0;
                    /* try { // try from 003621ac to 003621bb has its CatchHandler @ 003622d0 */
  uVar3 = FUN_002f5ff8((long *)&local_b8,local_bc,2);
  if ((uVar3 & 1) == 0) {
                    /* try { // try from 00362214 to 0036224f has its CatchHandler @ 003622d0 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","GetServerStateValue: Failed to read version: %s",
                        this);
  }
  else if (local_bc[0] == 1) {
    local_c0 = 0;
                    /* try { // try from 003621d0 to 0036220b has its CatchHandler @ 003622cc */
    uVar3 = FUN_002f5ff8((long *)&local_b8,&local_c0,4);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 00362254 to 0036228f has its CatchHandler @ 003622cc */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Failed to serialize hash: %s",this);
    }
    else {
      if ((int)plVar4[3] == local_c0) {
        uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1._0_8_,&local_b8);
        goto LAB_00362294;
      }
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: hash mismatch: %s",this);
    }
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ReadValue: Invalid version: %i, %s",local_bc[0],
                        this);
  }
  uVar3 = 0;
LAB_00362294:
  WriterMemory::~WriterMemory(&local_b8);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003622e4  FUN_003622e4  size=144

uint FUN_003622e4(ReaderMemory *param_1,int param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  uint local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != 0) {
    local_3c = (uint)param_5;
    uVar3 = ipc_GetServerStateCopy
                      (param_2,param_4,&local_3c,param_4,param_5,param_6,param_7,param_8);
    if ((uVar3 & 1) != 0) {
      uVar2 = reflect::ReaderMemory::~ReaderMemory
                        (param_1,param_3,param_4,(ulong)local_3c,param_5,param_6,param_7,param_8);
      goto LAB_00362348;
    }
  }
  uVar2 = 0;
LAB_00362348:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


