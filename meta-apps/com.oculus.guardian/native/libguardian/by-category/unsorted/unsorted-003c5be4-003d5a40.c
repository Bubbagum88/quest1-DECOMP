// unsorted part 10 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003c5be4  OVR::Guardian::GuardianPolygonTransform::vfunction18  [class]
//   003c5bec  OVR::Guardian::GuardianPolygonTransform::vfunction19  [class]
//   003c5bf4  OVR::Guardian::GuardianTransformHierarchy::~GuardianTransformHierarchy  [symbol]
//   003c5c28  OVR::Guardian::GuardianTransformHierarchy::~GuardianTransformHierarchy  [symbol]
//   003c5c64  FUN_003c5c64  [none]
//   003c5dcc  FUN_003c5dcc  [none]
//   003c68f8  FUN_003c68f8  [none]
//   003c6904  FUN_003c6904  [none]
//   003c6958  FUN_003c6958  [none]
//   003c69ac  FUN_003c69ac  [none]
//   003c6a00  FUN_003c6a00  [none]
//   003c6a50  FUN_003c6a50  [none]
//   003c7600  OVR::Guardian::ZeroNotifsShownState::vfunction4  [class]
//   003c7618  OVR::Guardian::ZeroNotifsShownState::vfunction6  [class]
//   003c7624  FUN_003c7624  [none]
//   003c77e0  OVR::Guardian::OneNotifShownState::vfunction6  [class]
//   003c7870  OVR::Guardian::TwoNotifsShownState::vfunction6  [class]
//   003c787c  FUN_003c787c  [none]
//   003c78d0  FUN_003c78d0  [none]
//   003c7924  FUN_003c7924  [none]
//   003c7978  FUN_003c7978  [none]
//   003c79c8  FUN_003c79c8  [none]
//   003c7d04  OVR::Guardian::GuardianUpsellMgr::vfunction3  [class]
//   003c7d74  OVR::Guardian::GuardianUpsellMgr::vfunction7  [class]
//   003c7dec  OVR::Guardian::GuardianUpsellMgr::vfunction8  [class]
//   003c7fa4  OVR::Guardian::GuardianUpsellMgr::vfunction4  [class]
//   003c8018  OVR::Guardian::GuardianUpsellMgr::vfunction5  [class]
//   003c8020  OVR::Guardian::GuardianUpsellMgr::vfunction6  [class]
//   003c804c  FUN_003c804c  [none]
//   003c80dc  FUN_003c80dc  [none]
//   003c816c  FUN_003c816c  [none]
//   003c81fc  FUN_003c81fc  [none]
//   003c8364  FUN_003c8364  [none]
//   003c84cc  FUN_003c84cc  [none]
//   003c869c  FUN_003c869c  [none]
//   003c86f4  FUN_003c86f4  [none]
//   003c877c  FUN_003c877c  [none]
//   003c8814  FUN_003c8814  [none]
//   003c8908  FUN_003c8908  [none]
//   003c8974  FUN_003c8974  [none]
//   003c89e0  FUN_003c89e0  [none]
//   003c8b0c  FUN_003c8b0c  [none]
//   003c8bec  FUN_003c8bec  [none]
//   003c8bf8  FUN_003c8bf8  [none]
//   003c8c18  FUN_003c8c18  [none]
//   003c8cb0  FUN_003c8cb0  [none]
//   003c8d50  FUN_003c8d50  [none]
//   003c8d70  FUN_003c8d70  [none]
//   003c8d90  FUN_003c8d90  [none]
//   003c8e38  FUN_003c8e38  [none]
//   003c8e4c  FUN_003c8e4c  [none]
//   003c8ee8  FUN_003c8ee8  [none]
//   003c90e4  FUN_003c90e4  [none]
//   003c9110  FUN_003c9110  [none]
//   003c9144  FUN_003c9144  [none]
//   003c9198  FUN_003c9198  [none]
//   003c91ec  FUN_003c91ec  [none]
//   003c9240  FUN_003c9240  [none]
//   003c9290  FUN_003c9290  [none]
//   003c95cc  GuardianVisibilityMgr::Init  [checklist]
//   003c9d44  OVR::Guardian::GuardianVisibilityMgr::vfunction1  [class]
//   003c9e64  OVR::Guardian::GuardianVisibilityMgr::vfunction2  [class]
//   003c9f5c  OVR::Guardian::GuardianVisibilityMgr::vfunction3  [class]
//   003ca0d8  FUN_003ca0d8  [none]
//   003ca2c0  FUN_003ca2c0  [none]
//   003ca328  GuardianVisibilityMgr::UpdateFrame  [checklist]
//   003ca35c  Guardian::UpdateAllAlphas  [checklist]
//   003ca40c  Guardian::CalculateGuardianVisibility  [checklist]
//   003ca56c  FUN_003ca56c  [none]
//   003cb510  FUN_003cb510  [none]
//   003cb60c  OVR::Guardian::GuardianVisibilityMgr::vfunction8  [class]
//   003cb614  FUN_003cb614  [none]
//   003cb674  OVR::Guardian::GuardianVisibilityMgr::vfunction9  [class]
//   003cb67c  OVR::Guardian::GuardianVisibilityMgr::vfunction10  [class]
//   003cb684  OVR::Guardian::GuardianVisibilityMgr::vfunction11  [class]
//   003cb68c  OVR::Guardian::GuardianVisibilityMgr::vfunction12  [class]
//   003cb694  OVR::Guardian::GuardianVisibilityMgr::vfunction13  [class]
//   003cb69c  OVR::Guardian::GuardianVisibilityMgr::vfunction14  [class]
//   003cb6a4  OVR::Guardian::GuardianVisibilityMgr::vfunction15  [class]
//   003cb6f4  OVR::Guardian::GuardianVisibilityMgr::vfunction16  [class]
//   003cb6fc  OVR::Guardian::GuardianVisibilityMgr::vfunction17  [class]
//   003cb704  OVR::Guardian::GuardianVisibilityMgr::vfunction18  [class]
//   003cb70c  FUN_003cb70c  [none]
//   003cb780  FUN_003cb780  [none]
//   003cb7f8  FUN_003cb7f8  [none]
//   003cb870  FUN_003cb870  [none]
//   003cb8e8  FUN_003cb8e8  [none]
//   003cb960  FUN_003cb960  [none]
//   003cb9d8  FUN_003cb9d8  [none]
//   003cba50  FUN_003cba50  [none]
//   003cbb7c  FUN_003cbb7c  [none]
//   003cbca8  OVR::Guardian::GuardianVisibilityMgr::~GuardianVisibilityMgr  [symbol]
//   003cbd00  OVR::Guardian::GuardianVisibilityMgr::vfunction5  [class]
//   003cbdd4  FUN_003cbdd4  [none]
//   003cbde0  FUN_003cbde0  [none]
//   003cbe1c  FUN_003cbe1c  [none]
//   003cbef8  FUN_003cbef8  [none]
//   003cbfcc  FUN_003cbfcc  [none]
//   003cc020  FUN_003cc020  [none]
//   003cc074  FUN_003cc074  [none]
//   003cc0c8  FUN_003cc0c8  [none]
//   003cc118  FUN_003cc118  [none]
//   003cc4a4  FUN_003cc4a4  [none]
//   003ce808  FUN_003ce808  [none]
//   003ce9f4  FUN_003ce9f4  [none]
//   003ceb48  FUN_003ceb48  [none]
//   003ceb8c  FUN_003ceb8c  [none]
//   003cec30  FUN_003cec30  [none]
//   003cec84  FUN_003cec84  [none]
//   003cecd8  FUN_003cecd8  [none]
//   003ced2c  FUN_003ced2c  [none]
//   003ced7c  FUN_003ced7c  [none]
//   003d0bb0  OVR::Guardian::HmdTelemetryGNFDialogState::vfunction4  [class]
//   003d0bf8  FUN_003d0bf8  [none]
//   003d2930  OVR::Guardian::InBounds::vfunction6  [class]
//   003d2b9c  OVR::Guardian::OutOfBounds::vfunction6  [class]
//   003d2d54  OVR::Guardian::OutOfBoundsRemoveHeadset::vfunction6  [class]
//   003d2d60  FUN_003d2d60  [none]
//   003d2db4  FUN_003d2db4  [none]
//   003d2e08  FUN_003d2e08  [none]
//   003d2e5c  FUN_003d2e5c  [none]
//   003d2eac  FUN_003d2eac  [none]
//   003d3008  FUN_003d3008  [none]
//   003d3b50  OVR::Guardian::WarningDuringSetup::vfunction6  [class]
//   003d3c04  OVR::Guardian::Warning::vfunction6  [class]
//   003d3c10  FUN_003d3c10  [none]
//   003d3c64  FUN_003d3c64  [none]
//   003d3cb8  FUN_003d3cb8  [none]
//   003d3d0c  FUN_003d3d0c  [none]
//   003d3d5c  FUN_003d3d5c  [none]
//   003d5630  OVR::Guardian::QuickbootInvalidState::vfunction4  [class]
//   003d5648  OVR::Guardian::QuickbootInvalidState::vfunction6  [class]
//   003d5708  OVR::Guardian::QuickbootVRRunningState::vfunction4  [class]
//   003d571c  OVR::Guardian::QuickbootVRRunningState::vfunction6  [class]
//   003d57e8  OVR::Guardian::QuickbootVRSuspendedState::vfunction4  [class]
//   003d57fc  OVR::Guardian::QuickbootVRSuspendedState::vfunction6  [class]
//   003d59e0  OVR::Guardian::QuickbootMRState::vfunction6  [class]
//   003d59ec  FUN_003d59ec  [none]
//   003d5a40  FUN_003d5a40  [none]

// ==== 003c5be4  OVR::Guardian::GuardianPolygonTransform::vfunction18  size=8

long __thiscall OVR::Guardian::GuardianPolygonTransform::vfunction18(GuardianPolygonTransform *this)

{
  return (long)&(this->data).offset_0x20;
}


// ==== 003c5bec  OVR::Guardian::GuardianPolygonTransform::vfunction19  size=8

long __thiscall OVR::Guardian::GuardianPolygonTransform::vfunction19(GuardianPolygonTransform *this)

{
  return (long)&(this->data).offset_0x8;
}


// ==== 003c5bf4  OVR::Guardian::GuardianTransformHierarchy::~GuardianTransformHierarchy  size=52

void __thiscall
OVR::Guardian::GuardianTransformHierarchy::~GuardianTransformHierarchy
          (GuardianTransformHierarchy *this)

{
  undefined8 *puVar1;
  
  puVar1 = (this->data).offset_0x28;
  this->vftablePtr = &vftable;
  FUN_002d1fa8((long)&(this->data).field_0x20,puVar1);
  FUN_002cfa48((long)&this->data);
  return;
}


// ==== 003c5c28  OVR::Guardian::GuardianTransformHierarchy::~GuardianTransformHierarchy  size=60

void __thiscall
OVR::Guardian::GuardianTransformHierarchy::~GuardianTransformHierarchy
          (GuardianTransformHierarchy *this)

{
  undefined8 *puVar1;
  
  puVar1 = (this->data).offset_0x28;
  this->vftablePtr = &vftable;
  FUN_002d1fa8((long)&(this->data).field_0x20,puVar1);
  FUN_002cfa48((long)&this->data);
  operator_delete(this);
  return;
}


// ==== 003c5c64  FUN_003c5c64  size=352

void FUN_003c5c64(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 003c5d2c to 003c5d33 has its CatchHandler @ 003c5dc4 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 003c5d54 to 003c5d5b has its CatchHandler @ 003c5dc4 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 003c5d7c to 003c5d87 has its CatchHandler @ 003c5dc4 */
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
                    /* try { // try from 003c5ccc to 003c5cd3 has its CatchHandler @ 003c5dc8 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
                    /* try { // try from 003c5cf8 to 003c5d03 has its CatchHandler @ 003c5dc8 */
        (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = param_1[4];
        param_1[4] = (long)param_1;
      }
      else {
        param_1[4] = (long)plVar3;
        param_2[4] = (long)plVar2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c5dcc  FUN_003c5dcc  size=92

void FUN_003c5dcc(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined1 (*param_11) [16],byte *param_12,
                 undefined1 (*param_13) [16],undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17)

{
  __shared_ptr_emplace<OVR::Guardian::GuardianTransform,std::__ndk1::allocator<OVR::Guardian::GuardianTransform>>
  *this;
  undefined8 extraout_x1;
  undefined8 unaff_x19;
  undefined1 (*unaff_x20) [16];
  byte *unaff_x21;
  undefined1 (*unaff_x22) [16];
  undefined8 *unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_ffffffffffffffd8;
  
  this = (__shared_ptr_emplace<OVR::Guardian::GuardianTransform,std::__ndk1::allocator<OVR::Guardian::GuardianTransform>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xf0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
                    /* try { // try from 003c5dfc to 003c5e0b has its CatchHandler @ 003c5e28 */
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::GuardianTransform,std::__ndk1::allocator<OVR::Guardian::GuardianTransform>>
  ::
  __shared_ptr_emplace<OVR::Guardian::GuardianTransform,std::__ndk1::allocator<OVR::Guardian::GuardianTransform>>
            (this,auVar1,param_12,param_13,param_15,param_16,param_17,unaff_x29,unaff_x30,unaff_x23,
             in_stack_ffffffffffffffd8,unaff_x22,unaff_x21,unaff_x20,unaff_x19,in_stack_00000000,
             in_stack_00000008);
  *param_1 = (long)&(this->data).offset_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003c68f8  FUN_003c68f8  size=12

undefined ** FUN_003c68f8(void)

{
  return &std::__ndk1::
          __bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianTransformHierarchy::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&),OVR::Guardian::GuardianTransformHierarchy*,std::__ndk1::placeholders::__ph<1>const&>
          ::typeinfo.classTypeinfoPtr;
}


// ==== 003c6904  FUN_003c6904  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c6904(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c6958  FUN_003c6958  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c6958(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c69ac  FUN_003c69ac  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c69ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c6a00  FUN_003c6a00  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c6a00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c6a50  FUN_003c6a50  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c6a50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c7600  OVR::Guardian::ZeroNotifsShownState::vfunction4  size=24

void __thiscall OVR::Guardian::ZeroNotifsShownState::vfunction4(ZeroNotifsShownState *this)

{
  this[1].vftablePtr[6].deleting_destructor = (deleting_destructor *)0xbff0000000000000;
  this[1].vftablePtr[6].vfunction3 = (vfunction3 *)0xbff0000000000000;
  return;
}


// ==== 003c7618  OVR::Guardian::ZeroNotifsShownState::vfunction6  size=12

char * __thiscall OVR::Guardian::ZeroNotifsShownState::vfunction6(ZeroNotifsShownState *this)

{
  return "zeroNotifsShown";
}


// ==== 003c7624  FUN_003c7624  size=184

void FUN_003c7624(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 extraout_q0 [16];
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = *(long **)(*(long *)(param_9 + 8) + 0xf8);
  uVar3 = (**(code **)(*plVar2 + 0x58))(plVar2,0x20);
  if ((uVar3 & 1) != 0) {
    plVar2 = *(long **)(*(long *)(param_9 + 8) + 0xf0);
    FUN_002ca5f0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (ulong *)local_50,"notif_trending_to_dark",param_11,param_12,param_13,param_14,
                 param_15,param_16);
                    /* try { // try from 003c7684 to 003c7693 has its CatchHandler @ 003c76dc */
    (**(code **)(*plVar2 + 0x260))(plVar2,local_50,0xffffffff);
    if ((local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(char *)(*(long *)(param_9 + 8) + 0x120) != '\0') {
    *(undefined1 *)(*(long *)(param_9 + 8) + 0x120) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c77e0  OVR::Guardian::OneNotifShownState::vfunction6  size=12

char * __thiscall OVR::Guardian::OneNotifShownState::vfunction6(OneNotifShownState *this)

{
  return "oneNotifShown";
}


// ==== 003c7870  OVR::Guardian::TwoNotifsShownState::vfunction6  size=12

char * __thiscall OVR::Guardian::TwoNotifsShownState::vfunction6(TwoNotifsShownState *this)

{
  return "twoNotifsShown";
}


// ==== 003c787c  FUN_003c787c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c787c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c78d0  FUN_003c78d0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c78d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c7924  FUN_003c7924  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c7924(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c7978  FUN_003c7978  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c7978(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c79c8  FUN_003c79c8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c79c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c7d04  OVR::Guardian::GuardianUpsellMgr::vfunction3  size=112

void __thiscall OVR::Guardian::GuardianUpsellMgr::vfunction3(GuardianUpsellMgr *this,long *param_1)

{
  undefined8 uVar1;
  GuardianUpsellMgr_vftable *pGVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x78))(param_1);
  this[2].data.offset_0x0 = uVar1;
  pGVar2 = (GuardianUpsellMgr_vftable *)(**(code **)(*param_1 + 0x28))(param_1);
  this[3].vftablePtr = pGVar2;
  uVar1 = (**(code **)(*param_1 + 0x58))(param_1);
  this[3].data.offset_0x0 = uVar1;
  pGVar2 = (GuardianUpsellMgr_vftable *)(**(code **)(*param_1 + 0x20))(param_1);
  this[4].vftablePtr = pGVar2;
  return;
}


// ==== 003c7d74  OVR::Guardian::GuardianUpsellMgr::vfunction7  size=120

uint __thiscall
OVR::Guardian::GuardianUpsellMgr::vfunction7
          (GuardianUpsellMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  GuardianUpsellMgr_vftable *pGVar3;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar4 [16];
  
  auVar4 = (**(code **)((this[3].vftablePtr)->~GuardianUpsellMgr + 0x58))(this[3].vftablePtr,0x27);
  uVar2 = auVar4._8_8_;
  if (((auVar4 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
     (pGVar3 = (GuardianUpsellMgr_vftable *)(this->data).offset_0x0, pGVar3 != this[1].vftablePtr))
  {
    do {
      if (pGVar3->vfunction7 == (vfunction7 *)0x0) {
        auVar4._8_8_ = param_1._8_8_;
        auVar4._0_8_ = uVar2;
                    /* WARNING: Subroutine does not return */
        std::__ndk1::bad_function_call::~bad_function_call
                  ((bad_function_call *)0x0,auVar4,param_2,param_3,param_4,param_5,param_6,unaff_x29
                   ,unaff_x30,unaff_x20,unaff_x19,param_7,param_8,param_9,param_10,param_11,param_12
                  );
      }
      auVar4 = (**(code **)(*(long *)pGVar3->vfunction7 + 0x30))();
      uVar2 = auVar4._8_8_;
      uVar1 = auVar4._0_4_;
    } while (((auVar4 & (undefined1  [16])0x1) == (undefined1  [16])0x0) &&
            (pGVar3 = pGVar3 + 3, pGVar3 != this[1].vftablePtr));
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}


// ==== 003c7dec  OVR::Guardian::GuardianUpsellMgr::vfunction8  size=280

void __thiscall
OVR::Guardian::GuardianUpsellMgr::vfunction8
          (GuardianUpsellMgr *this,undefined1 param_1 [16],long *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,long *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianUpsellMgr_vftable *pGVar1;
  GuardianUpsellMgr_vftable *pGVar2;
  long *plVar3;
  undefined4 *in_x8;
  GuardianUpsellMgr_vftable *pGVar4;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  long lVar5;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar6 [16];
  
  *(undefined8 *)(in_x8 + 0xc) = 0;
  *(undefined8 *)(in_x8 + 0x18) = 0;
  *(undefined8 *)(in_x8 + 0x24) = 0;
  *in_x8 = 0xffffffff;
  *(undefined8 *)(in_x8 + 0x2a) = 0;
  *(undefined8 *)(in_x8 + 0x2c) = 0;
  *(undefined1 *)(in_x8 + 0x2e) = 0;
  *(undefined4 **)(in_x8 + 0x28) = in_x8 + 0x2a;
  pGVar2 = (GuardianUpsellMgr_vftable *)(this->data).offset_0x0;
  pGVar4 = this[1].vftablePtr;
  if (pGVar2 != pGVar4) {
    lVar5 = 0;
    do {
      if (*(char *)((long)&pGVar2[2].vfunction8 + lVar5) == '\0') {
        plVar3 = *(long **)((long)&pGVar2->vfunction7 + lVar5);
        if (plVar3 == (long *)0x0) {
          auVar6._8_8_ = param_1._8_8_;
          auVar6._0_8_ = param_1._0_8_;
                    /* WARNING: Subroutine does not return */
          std::__ndk1::bad_function_call::~bad_function_call
                    ((bad_function_call *)0x0,auVar6,param_2,param_3,param_4,param_5,param_6,
                     unaff_x29,unaff_x30,unaff_x22,unaff_x21,unaff_x20,unaff_x19,param_7,param_8,
                     param_9,param_10);
        }
                    /* try { // try from 003c7e58 to 003c7e5b has its CatchHandler @ 003c7f04 */
        auVar6 = (**(code **)(*plVar3 + 0x30))();
        param_1._0_8_ = auVar6._8_8_;
        if ((auVar6 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          plVar3 = *(long **)((long)&pGVar2[2].vfunction3 + lVar5);
          if (plVar3 != (long *)0x0) {
                    /* try { // try from 003c7e8c to 003c7f03 has its CatchHandler @ 003c7f08 */
            (**(code **)(*plVar3 + 0x30))();
          }
          *(undefined1 *)((long)&pGVar2[2].vfunction8 + lVar5) = 1;
          *in_x8 = *(undefined4 *)((long)&pGVar2->~GuardianUpsellMgr + lVar5);
          FUN_003c804c((long *)(in_x8 + 4),(long *)((long)&pGVar2->vfunction3 + lVar5));
          FUN_003c80dc((long *)(in_x8 + 0x10),(long *)((long)&pGVar2[1].~GuardianUpsellMgr + lVar5))
          ;
          FUN_003c816c((long *)(in_x8 + 0x1c),(long *)((long)&pGVar2[1].vfunction7 + lVar5));
          if ((long)in_x8 - (long)pGVar2 != lVar5) {
            FUN_003c84cc(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long *)(in_x8 + 0x28),*(long **)((long)&pGVar2[2].vfunction5 + lVar5),
                         (long *)((long)&pGVar2[2].vfunction6 + lVar5),param_2,param_3,param_4,
                         param_5,param_6);
          }
          *(undefined1 *)(in_x8 + 0x2e) = *(undefined1 *)((long)&pGVar2[2].vfunction8 + lVar5);
          return;
        }
        pGVar4 = this[1].vftablePtr;
      }
      pGVar1 = (GuardianUpsellMgr_vftable *)((long)&pGVar2[3].~GuardianUpsellMgr + lVar5);
      lVar5 = lVar5 + 0xc0;
    } while (pGVar1 != pGVar4);
  }
  return;
}


// ==== 003c7fa4  OVR::Guardian::GuardianUpsellMgr::vfunction4  size=52

bool __thiscall OVR::Guardian::GuardianUpsellMgr::vfunction4(GuardianUpsellMgr *this,int param_1)

{
  GuardianUpsellMgr_vftable *pGVar1;
  GuardianUpsellMgr_vftable *pGVar2;
  GuardianUpsellMgr_vftable *pGVar3;
  
  pGVar2 = this[1].vftablePtr;
  pGVar1 = (GuardianUpsellMgr_vftable *)(this->data).offset_0x0;
  pGVar3 = pGVar1;
  for (; (pGVar1 != pGVar2 && (pGVar3 = pGVar1, *(int *)&pGVar1->~GuardianUpsellMgr != param_1));
      pGVar1 = pGVar1 + 3) {
    pGVar3 = pGVar2;
  }
  return pGVar3 != pGVar2;
}


// ==== 003c8018  OVR::Guardian::GuardianUpsellMgr::vfunction5  size=8

undefined1 __thiscall OVR::Guardian::GuardianUpsellMgr::vfunction5(GuardianUpsellMgr *this)

{
  return *(undefined1 *)&this[2].vftablePtr;
}


// ==== 003c8020  OVR::Guardian::GuardianUpsellMgr::vfunction6  size=44

void __thiscall OVR::Guardian::GuardianUpsellMgr::vfunction6(GuardianUpsellMgr *this,byte param_1)

{
  GuardianUpsellMgr_vftable *pGVar1;
  GuardianUpsellMgr_vftable *pGVar2;
  
  *(byte *)&this[2].vftablePtr = param_1 & 1;
  if ((param_1 & 1) != 0) {
    pGVar2 = this[1].vftablePtr;
    for (pGVar1 = (GuardianUpsellMgr_vftable *)(this->data).offset_0x0; pGVar1 != pGVar2;
        pGVar1 = pGVar1 + 3) {
      *(undefined1 *)&pGVar1[2].vfunction8 = 0;
      pGVar2 = this[1].vftablePtr;
    }
  }
  return;
}


// ==== 003c804c  FUN_003c804c  size=144

long * FUN_003c804c(long *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10((long)alStack_70,param_2);
  FUN_003c81fc(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_003c80b0;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_003c80b0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c80dc  FUN_003c80dc  size=144

long * FUN_003c80dc(long *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10((long)alStack_70,param_2);
  FUN_003c8364(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_003c8140;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_003c8140:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c816c  FUN_003c816c  size=144

long * FUN_003c816c(long *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10((long)alStack_70,param_2);
  FUN_003731f4(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_003c81d0;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_003c81d0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c81fc  FUN_003c81fc  size=352

void FUN_003c81fc(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 003c82c4 to 003c82cb has its CatchHandler @ 003c835c */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 003c82ec to 003c82f3 has its CatchHandler @ 003c835c */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 003c8314 to 003c831f has its CatchHandler @ 003c835c */
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
                    /* try { // try from 003c8264 to 003c826b has its CatchHandler @ 003c8360 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
                    /* try { // try from 003c8290 to 003c829b has its CatchHandler @ 003c8360 */
        (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = param_1[4];
        param_1[4] = (long)param_1;
      }
      else {
        param_1[4] = (long)plVar3;
        param_2[4] = (long)plVar2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c8364  FUN_003c8364  size=352

void FUN_003c8364(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    if (plVar2 == param_1) {
      if ((long *)param_2[4] == param_2) {
                    /* try { // try from 003c842c to 003c8433 has its CatchHandler @ 003c84c4 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 003c8454 to 003c845b has its CatchHandler @ 003c84c4 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 003c847c to 003c8487 has its CatchHandler @ 003c84c4 */
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
                    /* try { // try from 003c83cc to 003c83d3 has its CatchHandler @ 003c84c8 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
                    /* try { // try from 003c83f8 to 003c8403 has its CatchHandler @ 003c84c8 */
        (**(code **)(*plVar3 + 0x18))(plVar3,param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = param_1[4];
        param_1[4] = (long)param_1;
      }
      else {
        param_1[4] = (long)plVar3;
        param_2[4] = (long)plVar2;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c84cc  FUN_003c84cc  size=444

void FUN_003c84cc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,long *param_10,long *param_11,long *param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  bool bVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 extraout_q0_00 [16];
  long *local_68;
  long *local_60;
  long *local_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar3 = param_11;
  if (param_9[2] != 0) {
    plVar5 = (long *)*param_9;
    plVar4 = param_9 + 1;
    *param_9 = (long)plVar4;
    *(undefined8 *)(*plVar4 + 0x10) = 0;
    param_9[2] = 0;
    *plVar4 = 0;
    plVar4 = (long *)plVar5[1];
    if (plVar4 != (long *)0x0) {
      plVar5 = plVar4;
    }
    local_68 = param_9;
    local_60 = plVar5;
    local_58 = plVar5;
    if ((plVar5 != (long *)0x0) &&
       (local_60 = FUN_00301f18((long)plVar5), plVar4 = param_10, auVar7 = extraout_q0,
       param_10 != param_11)) {
      do {
                    /* try { // try from 003c8554 to 003c856b has its CatchHandler @ 003c8688 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(plVar5 + 4),
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(plVar4 + 4));
        param_12 = local_58;
        plVar3 = FUN_003c86f4((long)param_9,&local_50,(byte *)(local_58 + 4));
        auVar7 = FUN_002d43b4(param_9,local_50,plVar3,param_12);
        local_58 = local_60;
        if (local_60 != (long *)0x0) {
          local_60 = FUN_00301f18((long)local_60);
          auVar7 = extraout_q0_00;
        }
        plVar5 = (long *)plVar4[1];
        if ((long *)plVar4[1] == (long *)0x0) {
          plVar5 = plVar4 + 2;
          param_10 = (long *)*plVar5;
          if ((long *)*param_10 != plVar4) {
            do {
              lVar6 = *plVar5;
              plVar5 = (long *)(lVar6 + 0x10);
              param_10 = (long *)*plVar5;
            } while (*param_10 != lVar6);
          }
        }
        else {
          do {
            param_10 = plVar5;
            plVar5 = (long *)*param_10;
          } while ((long *)*param_10 != (long *)0x0);
        }
      } while ((param_10 != param_11) &&
              (plVar4 = param_10, plVar5 = local_58, local_58 != (long *)0x0));
    }
    param_1 = FUN_003c869c(&local_68);
  }
  while (param_10 != param_11) {
    param_1 = FUN_003c877c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           (byte *)(param_10 + 4),plVar3,param_12,param_13,param_14,param_15,
                           param_16);
    plVar5 = (long *)param_10[1];
    if ((long *)param_10[1] == (long *)0x0) {
      plVar5 = param_10 + 2;
      bVar2 = *(long **)*plVar5 != param_10;
      param_10 = (long *)*plVar5;
      if (bVar2) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          param_10 = (long *)*plVar5;
        } while (*param_10 != lVar6);
      }
    }
    else {
      do {
        param_10 = plVar5;
        plVar5 = (long *)*param_10;
      } while ((long *)*param_10 != (long *)0x0);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c869c  FUN_003c869c  size=88

void FUN_003c869c(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  FUN_0039a0ec(*param_1,(undefined8 *)param_1[2]);
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  for (puVar1 = (undefined8 *)puVar2[2]; puVar1 != (undefined8 *)0x0;
      puVar1 = (undefined8 *)puVar1[2]) {
    param_1[1] = puVar1;
    puVar2 = puVar1;
  }
  FUN_0039a0ec(*param_1,puVar2);
  return;
}


// ==== 003c86f4  FUN_003c86f4  size=136

long * FUN_003c86f4(long param_1,long *param_2,byte *param_3)

{
  uint uVar1;
  long *plVar2;
  long *plVar3;
  
  plVar2 = (long *)(param_1 + 8);
  if ((long *)*plVar2 == (long *)0x0) {
    *param_2 = (long)plVar2;
  }
  else {
    plVar2 = (long *)*plVar2;
    do {
      while (plVar3 = plVar2, uVar1 = FUN_002d4408(param_1 + 0x10,param_3,(byte *)(plVar3 + 4)),
            (uVar1 & 1) != 0) {
        plVar2 = (long *)*plVar3;
        if ((long *)*plVar3 == (long *)0x0) {
          *param_2 = (long)plVar3;
          return plVar3;
        }
      }
      plVar2 = (long *)plVar3[1];
    } while ((long *)plVar3[1] != (long *)0x0);
    plVar2 = plVar3 + 1;
    *param_2 = (long)plVar3;
  }
  return plVar2;
}


// ==== 003c877c  FUN_003c877c  size=116

void FUN_003c877c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  long local_48;
  long *local_40 [3];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0039a07c(local_40,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (long)param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003c87ac to 003c87b7 has its CatchHandler @ 003c87f0 */
  plVar2 = FUN_003c86f4((long)param_9,&local_48,(byte *)(local_40[0] + 4));
  FUN_002d43b4(param_9,local_48,plVar2,local_40[0]);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_40[0]);
}


// ==== 003c8814  FUN_003c8814  size=244

void FUN_003c8814(undefined8 *param_1)

{
  long *plVar1;
  void *this;
  code *pcVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar4 = (void *)*param_1;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar5 = (void *)param_1[1];
  this = pvVar4;
  if (pvVar5 != pvVar4) {
    do {
      FUN_0039a0ec((long)pvVar5 + -0x20,*(undefined8 **)((long)pvVar5 + -0x18));
      plVar1 = *(long **)((long)pvVar5 + -0x30);
      if ((long *)((long)pvVar5 + -0x50) == plVar1) {
        pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003c8870:
        (*pcVar2)();
      }
      else if (plVar1 != (long *)0x0) {
        pcVar2 = *(code **)(*plVar1 + 0x28);
        goto LAB_003c8870;
      }
      plVar1 = *(long **)((long)pvVar5 + -0x60);
      if ((long *)((long)pvVar5 + -0x80) == plVar1) {
        pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003c889c:
        (*pcVar2)();
      }
      else if (plVar1 != (long *)0x0) {
        pcVar2 = *(code **)(*plVar1 + 0x28);
        goto LAB_003c889c;
      }
      plVar1 = *(long **)((long)pvVar5 + -0x90);
      plVar3 = (long *)((long)pvVar5 + -0xb0);
      pvVar5 = (void *)((long)pvVar5 + -0xc0);
      if (plVar3 == plVar1) {
        pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_003c88cc:
        (*pcVar2)();
      }
      else if (plVar1 != (long *)0x0) {
        pcVar2 = *(code **)(*plVar1 + 0x28);
        goto LAB_003c88cc;
      }
    } while (pvVar4 != pvVar5);
    this = (void *)*param_1;
  }
  param_1[1] = pvVar4;
  operator_delete(this);
  return;
}


// ==== 003c8908  FUN_003c8908  size=108

bool FUN_003c8908(float param_1,float *param_2,float *param_3,float *param_4)

{
  if ((0.0 <= param_1) && (param_1 <= 1.0)) {
    *param_4 = (*param_3 - *param_2) + param_1 * *param_2;
    param_4[1] = (param_3[1] - param_2[1]) + param_1 * param_2[1];
    param_4[2] = (param_3[2] - param_2[2]) + param_1 * param_2[2];
  }
  return 0.0 <= param_1 && param_1 <= 1.0;
}


// ==== 003c8974  FUN_003c8974  size=108

bool FUN_003c8974(float *param_1,float *param_2,float *param_3,float *param_4)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  
  fVar2 = (param_2[2] + param_1[2] * (*param_2 + *param_1 * param_2[1] * param_1[1])) - param_1[3];
  fVar3 = ((param_1[2] + param_3[2] * (*param_1 + *param_3 * param_1[1] * param_3[1])) - param_1[3])
          - fVar2;
  if (fVar3 < DAT_002334b4) {
    return false;
  }
  bVar1 = FUN_003c8908(-fVar2 / fVar3,param_2,param_3,param_4);
  return bVar1;
}


// ==== 003c89e0  FUN_003c89e0  size=300

bool FUN_003c89e0(float param_1,long *param_2,float *param_3)

{
  float *pfVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar2 = *param_2;
  uVar6 = (param_2[1] - lVar2 >> 2) * -0x5555555555555555;
  iVar5 = (int)uVar6;
  uVar3 = iVar5 - 1;
  if (iVar5 < 1) {
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar8 = 0.0;
    fVar11 = 0.0;
  }
  else {
    uVar6 = uVar6 & 0xffffffff;
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar8 = 0.0;
    puVar4 = (undefined8 *)(lVar2 + 4);
    do {
      uVar6 = uVar6 - 1;
      fVar8 = fVar8 + *(float *)((long)puVar4 + -4);
      fVar9 = fVar9 + (float)*puVar4;
      fVar10 = fVar10 + (float)((ulong)*puVar4 >> 0x20);
      puVar4 = (undefined8 *)((long)puVar4 + 0xc);
    } while (uVar6 != 0);
    fVar11 = (float)iVar5;
  }
  fVar11 = 1.0 / fVar11;
  fVar8 = fVar8 * fVar11;
  if (ABS(fVar8 - *param_3) <= param_1) {
    fVar9 = fVar9 * fVar11;
    fVar10 = fVar10 * fVar11;
    if ((ABS(fVar10 - param_3[1]) <= param_1) && (ABS(-fVar9 - param_3[2]) <= param_1)) {
      puVar4 = (undefined8 *)(lVar2 + 0x10);
      uVar6 = 0;
      do {
        uVar7 = uVar6;
        if ((uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU)) == uVar7) break;
        pfVar1 = (float *)(puVar4 + -2);
        fVar11 = (float)*(undefined8 *)((long)puVar4 + -0xc) - fVar9;
        fVar13 = (float)((ulong)*(undefined8 *)((long)puVar4 + -0xc) >> 0x20) - fVar10;
        fVar12 = *(float *)((long)puVar4 + -4) - fVar8;
        fVar14 = (float)*puVar4 - fVar9;
        fVar15 = (float)((ulong)*puVar4 >> 0x20) - fVar10;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc);
        uVar6 = uVar7 + 1;
      } while (ABS(SQRT((*pfVar1 - fVar8) + (*pfVar1 - fVar8) * fVar11 * fVar11 + fVar13 * fVar13) -
                   SQRT(fVar12 + fVar12 * fVar14 * fVar14 + fVar15 * fVar15)) < param_1);
      return (long)(int)uVar3 <= (long)uVar7;
    }
  }
  return false;
}


// ==== 003c8b0c  FUN_003c8b0c  size=224

byte FUN_003c8b0c(float param_1,long *param_2,long *param_3)

{
  float *pfVar1;
  ulong uVar2;
  float *pfVar3;
  ulong uVar4;
  bool bVar5;
  float *pfVar6;
  float *pfVar7;
  ulong uVar8;
  float fVar9;
  
  pfVar6 = (float *)*param_2;
  pfVar3 = (float *)*param_3;
  uVar4 = (param_2[1] - (long)pfVar6 >> 2) * -0x5555555555555555;
  if (uVar4 + (param_3[1] - (long)pfVar3 >> 2) * 0x5555555555555555 != 0) {
    return 0;
  }
  if (param_2[1] - (long)pfVar6 == 0) {
    bVar5 = false;
  }
  else {
    uVar2 = uVar4;
    if (uVar4 < 2) {
      uVar2 = 1;
    }
    if (ABS(*pfVar6 - *pfVar3) <= param_1) {
      fVar9 = pfVar6[1];
      pfVar6 = pfVar6 + 4;
      uVar8 = 1;
      bVar5 = true;
      do {
        pfVar7 = pfVar3 + 3;
        if (((param_1 < ABS(pfVar6[-2] - pfVar3[1])) || (param_1 < ABS(-fVar9 - pfVar3[2]))) ||
           (bVar5 = uVar8 <= uVar4 && uVar4 - uVar8 != 0, uVar2 == uVar8)) break;
        pfVar1 = pfVar6 + -1;
        fVar9 = *pfVar6;
        pfVar6 = pfVar6 + 3;
        uVar8 = uVar8 + 1;
        pfVar3 = pfVar7;
      } while (ABS(*pfVar1 - *pfVar7) <= param_1);
    }
    else {
      bVar5 = true;
    }
  }
  return ~bVar5 & 1;
}


// ==== 003c8bec  FUN_003c8bec  size=12

bool FUN_003c8bec(uint param_1,uint param_2)

{
  return (param_2 & (param_1 ^ 0xffffffff)) == 0;
}


// ==== 003c8bf8  FUN_003c8bf8  size=32

float FUN_003c8bf8(float param_1)

{
  float fVar1;
  
  fVar1 = (float)NEON_fminnm(param_1 * 4.0 + param_1 * param_1,0x3f800000);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  return fVar1;
}


// ==== 003c8c18  FUN_003c8c18  size=152

void FUN_003c8c18(float *param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  float fStack_34;
  float fStack_30;
  float local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = *param_2;
  *(undefined8 *)(param_1 + 2) = param_2[1];
  *(undefined8 *)param_1 = uVar2;
  uVar2 = param_2[2];
  param_1[6] = *(float *)(param_2 + 3);
  *(undefined8 *)(param_1 + 4) = uVar2;
  FUN_0033426c(param_1,&local_2c,&fStack_30,&fStack_34);
  local_58 = DAT_0020f938;
  local_50 = 0;
  FUN_0032c5b4(local_2c,&local_48,&local_58);
  *(undefined8 *)(param_1 + 2) = uStack_40;
  *(undefined8 *)param_1 = local_48;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c8cb0  FUN_003c8cb0  size=160

float FUN_003c8cb0(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined4 param_4,
                  float *param_5)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  fVar3 = param_2._0_4_;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0xbf800000;
  fVar2 = (float)FUN_002d1ec8(param_1,param_2,param_3,param_4,param_5,&local_38);
  fVar4 = SQRT(param_3 + param_3 * (fVar2 + fVar2 * fVar3 * fVar3));
  fVar3 = 1.0 / fVar4;
  if (fVar4 == 0.0) {
    fVar3 = fVar4;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return param_5[4] - DAT_00233520 * fVar2 * fVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c8d50  FUN_003c8d50  size=32

float FUN_003c8d50(float param_1,float param_2,undefined4 param_3)

{
  float fVar1;
  
  fVar1 = (float)NEON_fminnm(param_3,0x3f800000);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  return fVar1 + param_2 * (1.0 - fVar1) * param_1;
}


// ==== 003c8d70  FUN_003c8d70  size=32

float FUN_003c8d70(float param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (param_1 != param_2) {
    fVar1 = (param_3 - param_1) / (param_2 - param_1);
  }
  return fVar1;
}


// ==== 003c8d90  FUN_003c8d90  size=168

float FUN_003c8d90(float param_1)

{
  float fVar1;
  float fVar2;
  
  if (DAT_00233660 <= param_1) {
    if (DAT_002334c0 <= param_1) {
      if (1.0 <= param_1) {
        return 1.0;
      }
      fVar1 = param_1 + -1.0;
      fVar1 = fVar1 + DAT_002335b0 * fVar1 * fVar1 * DAT_002335fc;
      fVar2 = 1.0;
    }
    else {
      fVar1 = exp2f(param_1 + DAT_00233658 * DAT_002335cc);
      fVar2 = DAT_00233500;
    }
    fVar1 = fVar1 + fVar2;
  }
  else {
    fVar1 = param_1 + DAT_002335e0 * DAT_00233540;
  }
  return fVar1;
}


// ==== 003c8e38  FUN_003c8e38  size=20

float FUN_003c8e38(float param_1)

{
  float fVar1;
  
  fVar1 = 0.0;
  if (0.0 <= param_1) {
    fVar1 = param_1 * param_1;
  }
  return fVar1;
}


// ==== 003c8e4c  FUN_003c8e4c  size=156

float FUN_003c8e4c(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float *param_7)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  
  fVar5 = param_1 - param_4;
  fVar7 = param_2 - param_5;
  fVar2 = in_stack_00000004 - param_5;
  fVar3 = in_stack_00000000 - param_4;
  fVar1 = in_stack_00000008 - param_6;
  fVar4 = fVar1 + fVar1 * (fVar3 + fVar3 * fVar2 * fVar2);
  fVar6 = param_3 - param_6;
  if (fVar4 == 0.0) {
    fVar5 = fVar5 + fVar5 * fVar7 * fVar7;
    fVar6 = fVar6 * fVar6;
  }
  else {
    fVar5 = (float)NEON_fminnm((fVar6 + fVar1 * (fVar5 + fVar3 * fVar7 * fVar2)) / fVar4,0x3f800000)
    ;
    if (fVar5 <= 0.0) {
      fVar5 = 0.0;
    }
    fVar2 = fVar2 + fVar5 * param_5;
    fVar3 = fVar3 + fVar5 * param_4;
    fVar1 = fVar1 + fVar5 * param_6;
    fVar4 = param_2 - fVar2;
    fVar5 = param_1 - fVar3;
    fVar6 = param_3 - fVar1;
    fVar5 = fVar5 + fVar5 * fVar4 * fVar4;
    fVar6 = fVar6 * fVar6;
    *param_7 = fVar3;
    param_7[1] = fVar2;
    param_7[2] = fVar1;
  }
  return SQRT(fVar6 + fVar5);
}


// ==== 003c8ee8  FUN_003c8ee8  size=508

void FUN_003c8ee8(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float in_stack_00000000;
  float in_stack_00000004;
  float in_stack_00000008;
  float in_stack_00000010;
  float in_stack_00000014;
  float in_stack_00000018;
  float in_stack_00000020;
  float in_stack_00000024;
  float in_stack_00000028;
  undefined8 local_a8;
  undefined4 local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  uVar9 = 0;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_78 = 0;
  local_88 = 0;
  local_98 = 0;
  local_a8 = 0;
  local_70 = 0;
  local_80 = 0;
  local_90 = 0;
  local_a0 = 0;
  fVar2 = FUN_003c8e4c(in_stack_00000020,in_stack_00000024,in_stack_00000028,param_1,param_2,param_3
                       ,(float *)&local_78);
  fVar3 = FUN_003c8e4c(in_stack_00000020,in_stack_00000024,in_stack_00000028,param_4,param_5,param_6
                       ,(float *)&local_88);
  fVar4 = FUN_003c8e4c(in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_00000000,
                       in_stack_00000004,in_stack_00000008,(float *)&local_98);
  fVar5 = FUN_003c8e4c(in_stack_00000020,in_stack_00000024,in_stack_00000028,in_stack_00000010,
                       in_stack_00000014,in_stack_00000018,(float *)&local_a8);
  uVar7 = NEON_fminnm(fVar4,fVar5);
  uVar7 = NEON_fminnm(fVar3,uVar7);
  fVar8 = (float)NEON_fminnm(fVar2,uVar7);
  uVar6 = local_78;
  uVar7 = local_70;
  if ((((fVar8 != fVar2) && (uVar6 = local_88, uVar7 = local_80, fVar8 != fVar3)) &&
      (uVar6 = local_98, uVar7 = local_90, fVar8 != fVar4)) &&
     (uVar6 = local_a8, uVar7 = local_a0, fVar8 != fVar5)) {
    uVar6 = 0;
    uVar7 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6,CONCAT44(uVar9,fVar8),uVar7);
}


// ==== 003c90e4  FUN_003c90e4  size=44

float FUN_003c90e4(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  
  fVar1 = (float)NEON_fminnm((param_1 - param_2) / (param_3 - param_2),0x3f800000);
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  return fVar1 + param_5 * (1.0 - fVar1) * param_4;
}


// ==== 003c9110  FUN_003c9110  size=52

float FUN_003c9110(float param_1)

{
  float fVar1;
  
  if (0.5 < param_1) {
    fVar1 = param_1 + -0.5;
    return fVar1 + fVar1 + (1.0 - fVar1) * 0.5;
  }
  return (param_1 + param_1) * param_1;
}


// ==== 003c9144  FUN_003c9144  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c9144(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c9198  FUN_003c9198  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c9198(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c91ec  FUN_003c91ec  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c91ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c9240  FUN_003c9240  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c9240(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c9290  FUN_003c9290  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003c9290(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003c95cc  OVR::Guardian::GuardianVisibilityMgr::vfunction6  size=408

void __thiscall
OVR::Guardian::GuardianVisibilityMgr::vfunction6
          (GuardianVisibilityMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long *param_10,undefined **param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 extraout_x1;
  operator_delete *poVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar5 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_88 [2];
  void *local_78;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  *local_70;
  code *pcStack_68;
  undefined8 local_60;
  GuardianVisibilityMgr *pGStack_58;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
  **local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x20))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x68 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x148))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x70 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x98))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x78 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x28))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x80 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x58))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x88 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x40))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x90 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x78))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0x98 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x170))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0xa0 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0xc0))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0xa8 = uVar2;
  uVar2 = (**(code **)(*(long *)param_1._0_8_ + 0x68))(param_1._0_8_);
  *(undefined8 *)&(this->data).field_0xb0 = uVar2;
  plVar3 = FUN_002ebfe4(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar2,extraout_x1,
                        (undefined **)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  auVar5 = FUN_002ca5f0(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_88,
                        "GuardianVisibilityMgr",param_1._8_8_,param_2,param_3,param_4,param_5,
                        param_6);
  local_60 = 0;
  local_70 = &std::__ndk1::__function::
              __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>
              ::vftable;
  pcStack_68 = FUN_003c97ac;
                    /* try { // try from 003c96f4 to 003c9703 has its CatchHandler @ 003c9764 */
  pGStack_58 = this;
  local_50 = &local_70;
  FUN_002fdfcc(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,plVar3,(byte *)local_88,
               (long *)&local_70,param_2,param_3,param_4,param_5,param_6);
  if (&local_70 == local_50) {
    poVar4 = (operator_delete *)(*local_50)[1].~GuardianNotFoundState;
  }
  else {
    if (local_50 ==
        (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_vftable
         **)0x0) goto LAB_003c972c;
    poVar4 = (*local_50)[1].operator_delete;
  }
  (*poVar4)(local_50);
LAB_003c972c:
  if (((byte)local_88[0] & 1) != 0) {
    operator_delete(local_78);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003c9d44  OVR::Guardian::GuardianVisibilityMgr::vfunction1  size=268

int __thiscall
OVR::Guardian::GuardianVisibilityMgr::vfunction1
          (GuardianVisibilityMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *this_00;
  bool bVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long *this_01;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this_00 = &(this->data).offset_0x30;
  iVar2 = (int)param_1._0_8_;
  std::__ndk1::mutex::lock
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)this_00,param_1._0_8_,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  plVar6 = (this->data).offset_0x0;
  while ((undefined8 **)plVar6 != &(this->data).offset_0x8) {
    plVar3 = plVar6 + 6;
    plVar4 = (long *)*plVar3;
    if (plVar4 != (long *)0x0) {
      this_01 = plVar3;
      do {
        if (iVar2 <= *(int *)((long)plVar4 + 0x1c)) {
          this_01 = plVar4;
        }
        plVar4 = (long *)plVar4[*(int *)((long)plVar4 + 0x1c) < iVar2];
      } while (plVar4 != (long *)0x0);
      if ((this_01 != plVar3) && (*(int *)((long)this_01 + 0x1c) <= iVar2)) {
        FUN_003c664c(plVar6 + 5,this_01);
        operator_delete(this_01);
      }
    }
    if (plVar6[7] == 0) {
                    /* try { // try from 003c9dec to 003c9df7 has its CatchHandler @ 003c9e50 */
      plVar6 = FUN_003cbde0(&(this->data).offset_0x0,plVar6);
    }
    else {
      plVar3 = (long *)plVar6[1];
      if ((long *)plVar6[1] == (long *)0x0) {
        plVar3 = plVar6 + 2;
        bVar1 = *(long **)*plVar3 != plVar6;
        plVar6 = (long *)*plVar3;
        if (bVar1) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar6 = (long *)*plVar3;
          } while (*plVar6 != lVar5);
        }
      }
      else {
        do {
          plVar6 = plVar3;
          plVar3 = (long *)*plVar6;
        } while ((long *)*plVar6 != (long *)0x0);
      }
    }
  }
  iVar2 = std::__ndk1::mutex::unlock((mutex *)this_00);
  return iVar2;
}


// ==== 003c9e64  OVR::Guardian::GuardianVisibilityMgr::vfunction2  size=228

int __thiscall
OVR::Guardian::GuardianVisibilityMgr::vfunction2
          (GuardianVisibilityMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *this_00;
  int iVar1;
  int iVar2;
  undefined8 **ppuVar3;
  long *plVar4;
  undefined8 **ppuVar5;
  long *plVar6;
  undefined8 **ppuVar7;
  long *this_01;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  this_00 = &(this->data).offset_0x30;
  iVar2 = (int)param_1._8_8_;
  iVar1 = (int)param_1._0_8_;
  std::__ndk1::mutex::lock
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)this_00,param_1._0_8_,
             param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  ppuVar3 = &(this->data).offset_0x8;
  ppuVar5 = (undefined8 **)*ppuVar3;
  ppuVar7 = ppuVar3;
  if (ppuVar5 != (undefined8 **)0x0) {
    do {
      if (iVar2 <= (int)ppuVar5[4]) {
        ppuVar7 = ppuVar5;
      }
      ppuVar5 = (undefined8 **)ppuVar5[(int)ppuVar5[4] < iVar2];
    } while (ppuVar5 != (undefined8 **)0x0);
    if ((ppuVar7 != ppuVar3) && ((int)ppuVar7[4] <= iVar2)) {
      plVar4 = (long *)(ppuVar7 + 6);
      plVar6 = (long *)*plVar4;
      if (plVar6 != (long *)0x0) {
        this_01 = plVar4;
        do {
          if (iVar1 <= *(int *)((long)plVar6 + 0x1c)) {
            this_01 = plVar6;
          }
          plVar6 = (long *)plVar6[*(int *)((long)plVar6 + 0x1c) < iVar1];
        } while (plVar6 != (long *)0x0);
        if ((this_01 != plVar4) && (*(int *)((long)this_01 + 0x1c) <= iVar1)) {
          FUN_003c664c(ppuVar7 + 5,this_01);
          operator_delete(this_01);
        }
      }
      if (ppuVar7[7] == (undefined8 *)0x0) {
                    /* try { // try from 003c9f28 to 003c9f2f has its CatchHandler @ 003c9f48 */
        FUN_003cbde0(&(this->data).offset_0x0,(long *)ppuVar7);
      }
    }
  }
  iVar2 = std::__ndk1::mutex::unlock((mutex *)this_00);
  return iVar2;
}


// ==== 003c9f5c  OVR::Guardian::GuardianVisibilityMgr::vfunction3  size=360

void __thiscall
OVR::Guardian::GuardianVisibilityMgr::vfunction3
          (GuardianVisibilityMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *this_00;
  GuardianVisibilityMgr_data *pGVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar9 [16];
  int local_60;
  int iStack_5c;
  undefined1 auStack_58 [8];
  int *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  this_00 = &(this->data).offset_0x30;
  local_60 = (int)param_1._8_8_;
  auVar9._8_8_ = in_register_00005008;
  auVar9._0_8_ = in_d0;
  iStack_5c = (int)param_1._0_8_;
  auVar9 = std::__ndk1::mutex::lock
                     (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(mutex *)this_00,
                      param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  pGVar1 = &this->data;
                    /* try { // try from 003c9fb0 to 003ca087 has its CatchHandler @ 003ca0c4 */
  local_50 = &local_60;
  auVar9 = FUN_003cbe1c(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pGVar1,&local_60,
                        &DAT_0024ba40,&local_50,auStack_58,param_4,param_5,param_6);
  local_50 = &iStack_5c;
  auVar3._8_8_ = extraout_var;
  auVar3._0_8_ = extraout_d0;
  auVar9 = FUN_003cbef8(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (long *)(auVar9._0_8_ + 0x28),&iStack_5c,&DAT_0024ba40,&local_50,auStack_58,
                        param_4,param_5,param_6);
  *(int *)(auVar9._0_8_ + 0x20) = (int)param_1._0_8_;
  auVar4._8_8_ = extraout_var_00;
  auVar4._0_8_ = extraout_d0_00;
  local_50 = &local_60;
  auVar9 = FUN_003cbe1c(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pGVar1,&local_60,
                        &DAT_0024ba40,&local_50,auStack_58,param_4,param_5,param_6);
  local_50 = &iStack_5c;
  auVar5._8_8_ = extraout_var_01;
  auVar5._0_8_ = extraout_d0_01;
  auVar9 = FUN_003cbef8(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (long *)(auVar9._0_8_ + 0x28),&iStack_5c,&DAT_0024ba40,&local_50,auStack_58,
                        param_4,param_5,param_6);
  *(int *)(auVar9._0_8_ + 0x24) = (int)param_2;
  auVar6._8_8_ = extraout_var_02;
  auVar6._0_8_ = extraout_d0_02;
  local_50 = &local_60;
  auVar9 = FUN_003cbe1c(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pGVar1,&local_60,
                        &DAT_0024ba40,&local_50,auStack_58,param_4,param_5,param_6);
  local_50 = &iStack_5c;
  auVar7._8_8_ = extraout_var_03;
  auVar7._0_8_ = extraout_d0_03;
  auVar9 = FUN_003cbef8(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (long *)(auVar9._0_8_ + 0x28),&iStack_5c,&DAT_0024ba40,&local_50,auStack_58,
                        param_4,param_5,param_6);
  *(int *)(auVar9._0_8_ + 0x28) = (int)in_d0;
  iVar8 = std::__ndk1::mutex::unlock((mutex *)this_00);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar8);
}


// ==== 003ca0d8  FUN_003ca0d8  size=468

void FUN_003ca0d8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  int iVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long *plVar10;
  float extraout_s0;
  float fVar11;
  undefined4 extraout_var;
  undefined4 uVar12;
  undefined8 extraout_var_00;
  undefined8 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_58 [8];
  long *local_50;
  long local_48;
  
  fVar16 = param_3._0_4_;
  uVar17 = param_3._4_4_;
  fVar14 = param_2._0_4_;
  uVar15 = param_2._4_4_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  std::__ndk1::mutex::lock
            (param_1,param_2._0_8_,param_3._0_8_,param_4,param_5,param_6,param_7,param_8,
             (mutex *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  FUN_002f3f70((long *)(param_9 + 0x20),*(undefined8 **)(param_9 + 0x28));
  *(undefined8 **)(param_9 + 0x20) = (undefined8 *)(param_9 + 0x28);
  *(undefined8 *)(param_9 + 0x28) = 0;
  *(undefined8 *)(param_9 + 0x30) = 0;
  plVar10 = *(long **)(param_9 + 8);
  fVar11 = extraout_s0;
  uVar12 = extraout_var;
  uVar13 = extraout_var_00;
  while (plVar10 != (long *)(param_9 + 0x10)) {
    if (plVar10[7] != 0) {
      local_50 = plVar10 + 4;
                    /* try { // try from 003ca14c to 003ca15f has its CatchHandler @ 003ca2ac */
      auVar18._4_4_ = uVar12;
      auVar18._0_4_ = fVar11;
      auVar18._8_8_ = uVar13;
      auVar18 = FUN_003cbef8(auVar18,CONCAT44(uVar15,fVar14),CONCAT44(uVar17,fVar16),param_4,param_5
                             ,param_6,param_7,param_8,(long *)(param_9 + 0x20),(int *)local_50,
                             &DAT_0024ba40,&local_50,auStack_58,param_14,param_15,param_16);
      lVar6 = auVar18._0_8_;
      if ((long *)plVar10[5] == plVar10 + 6) {
        fVar14 = 0.0;
        fVar11 = 0.0;
      }
      else {
        iVar4 = *(int *)(lVar6 + 0x20);
        fVar11 = 0.0;
        fVar14 = 0.0;
        plVar5 = (long *)plVar10[5];
        do {
          iVar1 = (int)plVar5[4];
          if (iVar4 < iVar1) {
            *(int *)(lVar6 + 0x20) = iVar1;
            *(undefined4 *)(lVar6 + 0x24) = *(undefined4 *)((long)plVar5 + 0x24);
            iVar4 = iVar1;
            if (*(int *)((long)plVar5 + 0x24) == 1) {
              fVar11 = *(float *)(plVar5 + 5);
            }
          }
          fVar16 = *(float *)(plVar5 + 5);
          uVar17 = 0;
          if (fVar14 <= fVar16) {
            fVar14 = fVar16;
          }
          plVar7 = (long *)plVar5[1];
          if ((long *)plVar5[1] == (long *)0x0) {
            plVar7 = plVar5 + 2;
            plVar8 = (long *)*plVar7;
            if ((long *)*plVar8 != plVar5) {
              do {
                lVar9 = *plVar7;
                plVar7 = (long *)(lVar9 + 0x10);
                plVar8 = (long *)*plVar7;
              } while (*plVar8 != lVar9);
            }
          }
          else {
            do {
              plVar8 = plVar7;
              plVar7 = (long *)*plVar8;
            } while ((long *)*plVar8 != (long *)0x0);
          }
          plVar5 = plVar8;
        } while (plVar8 != plVar10 + 6);
      }
      uVar15 = 0;
      if (*(int *)(lVar6 + 0x24) != 1) {
        fVar11 = fVar14;
      }
      uVar13 = 0;
      uVar12 = 0;
      *(float *)(lVar6 + 0x28) = fVar11;
    }
    plVar5 = (long *)plVar10[1];
    if ((long *)plVar10[1] == (long *)0x0) {
      plVar5 = plVar10 + 2;
      bVar3 = *(long **)*plVar5 != plVar10;
      plVar10 = (long *)*plVar5;
      if (bVar3) {
        do {
          lVar6 = *plVar5;
          plVar5 = (long *)(lVar6 + 0x10);
          plVar10 = (long *)*plVar5;
        } while (*plVar10 != lVar6);
      }
    }
    else {
      do {
        plVar10 = plVar5;
        plVar5 = (long *)*plVar10;
      } while ((long *)*plVar10 != (long *)0x0);
    }
  }
  iVar4 = std::__ndk1::mutex::unlock((mutex *)(param_9 + 0x38));
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}


// ==== 003ca2c0  FUN_003ca2c0  size=104

undefined1  [16] FUN_003ca2c0(long param_1,int *param_2)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  
  plVar2 = (long *)(param_1 + 0x28);
  plVar7 = (long *)*plVar2;
  if (plVar7 != (long *)0x0) {
    iVar1 = *param_2;
    plVar4 = plVar2;
    do {
      if (iVar1 <= *(int *)((long)plVar7 + 0x1c)) {
        plVar4 = plVar7;
      }
      plVar7 = (long *)plVar7[*(int *)((long)plVar7 + 0x1c) < iVar1];
    } while (plVar7 != (long *)0x0);
    if ((plVar4 != plVar2) && (*(int *)((long)plVar4 + 0x1c) <= iVar1)) {
      uVar5 = plVar4[4] & 0xffffffffffffff00;
      uVar3 = (ulong)*(uint *)(plVar4 + 5) | 0x100000000;
      uVar6 = plVar4[4] & 0xff;
      goto LAB_003ca320;
    }
  }
  uVar3 = 0;
  uVar6 = 0;
  uVar5 = 0;
LAB_003ca320:
  auVar8._0_8_ = uVar5 | uVar6;
  auVar8._8_8_ = uVar3;
  return auVar8;
}


// ==== 003ca328  OVR::Guardian::GuardianVisibilityMgr::vfunction7  size=52

void __thiscall
OVR::Guardian::GuardianVisibilityMgr::vfunction7
          (GuardianVisibilityMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined **param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 in_q0 [16];
  undefined1 auVar3 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  FUN_003ca0d8(in_q0,auVar3,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,param_1._0_8_,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar3 = FUN_003ca35c((long)this);
  auVar3 = FUN_003ca40c(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1,
                        (undefined **)param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                        param_3._8_8_,param_4);
  auVar1._8_8_ = in_register_00005028;
  auVar1._0_8_ = in_d1;
  FUN_003ca56c(auVar3,auVar1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,extraout_x1_00,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  return;
}


// ==== 003ca35c  FUN_003ca35c  size=172

void FUN_003ca35c(long param_1)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianVisibilityMgr::UpdateAllAlphas");
    FUN_003cb70c(param_1);
    FUN_003cb780(param_1);
    FUN_003cb7f8(param_1);
    FUN_003cb870(param_1);
    FUN_003cb8e8(param_1);
    FUN_003cb960(param_1);
    FUN_003cb9d8(param_1);
                    /* try { // try from 003ca3b8 to 003ca3bb has its CatchHandler @ 003ca408 */
    ATrace_endSection();
    return;
  }
  FUN_003cb70c(param_1);
  FUN_003cb780(param_1);
  FUN_003cb7f8(param_1);
  FUN_003cb870(param_1);
  FUN_003cb8e8(param_1);
  FUN_003cb960(param_1);
  FUN_003cb9d8(param_1);
  return;
}


// ==== 003ca40c  FUN_003ca40c  size=324

void FUN_003ca40c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,undefined8 param_10,undefined **param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  bool bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar7;
  long lVar8;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar9;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar10;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar11;
  
  uVar4 = ATrace_isEnabled(param_1._0_4_);
  if ((uVar4 & 1) != 0) {
    ATrace_beginSection("GuardianVisibilityMgr::CalculateGuardianVisibility");
  }
  *(undefined2 *)(param_9 + 0x68) = 0;
  *(undefined8 *)(param_9 + 0x60) = 0;
                    /* try { // try from 003ca43c to 003ca52b has its CatchHandler @ 003ca554 */
  uVar5 = FUN_003cb510(param_9);
  if ((uVar5 & 1) != 0) {
    lVar8 = *(long *)(param_9 + 0xa8);
    *(bool *)(param_9 + 0x60) = *(float *)(lVar8 + 0xc580) != 0.0;
    *(bool *)(param_9 + 0x61) = *(float *)(lVar8 + 0xc5b0) != 0.0;
    *(bool *)(param_9 + 0x62) = *(float *)(lVar8 + 0xc584) != 0.0;
    *(bool *)(param_9 + 99) = *(float *)(lVar8 + 0xc5b8) != 0.0;
    *(bool *)(param_9 + 100) = *(float *)(lVar8 + 0xc5ac) != 0.0;
    *(bool *)(param_9 + 0x65) = *(float *)(lVar8 + 0xc5b4) != 0.0;
    uVar5 = (**(code **)(**(long **)(param_9 + 0x88) + 0x58))(*(long **)(param_9 + 0x88),0);
    if ((uVar5 & 1) == 0) {
      bVar3 = 0;
    }
    else {
      bVar3 = (**(code **)(**(long **)(param_9 + 0xa0) + 0x50))();
    }
    *(byte *)(param_9 + 0x66) = bVar3 & 1;
    uVar5 = (**(code **)(**(long **)(param_9 + 0x78) + 0x20))(*(long **)(param_9 + 0x78));
    if ((uVar5 & 1) == 0) {
      bVar2 = false;
      uVar7 = extraout_x1;
      uVar9 = extraout_s0;
      uVar10 = extraout_var;
      uVar11 = extraout_var_01;
    }
    else {
      uVar5 = (**(code **)(**(long **)(param_9 + 0x78) + 0x10))();
      bVar2 = (int)uVar5 == 3;
      uVar7 = extraout_x1_00;
      uVar9 = extraout_s0_00;
      uVar10 = extraout_var_00;
      uVar11 = extraout_var_02;
    }
    *(bool *)(param_9 + 0x67) = bVar2;
    auVar1._4_4_ = uVar10;
    auVar1._0_4_ = uVar9;
    auVar1._8_8_ = uVar11;
    puVar6 = FUN_002cd194(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar5,uVar7
                          ,param_11,param_12,param_13,param_14,param_15,param_16);
    *(bool *)(param_9 + 0x69) = puVar6[8] != 0;
  }
  if ((uVar4 & 1) != 0) {
                    /* try { // try from 003ca540 to 003ca543 has its CatchHandler @ 003ca550 */
    ATrace_endSection();
  }
  return;
}


// ==== 003ca56c  FUN_003ca56c  size=3440

/* WARNING: Type propagation algorithm not settling */

void FUN_003ca56c(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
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
  void *pvVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  uint uVar61;
  ulong uVar62;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar63;
  undefined1 (*extraout_x0) [16];
  ulong *puVar64;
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
  long *plVar65;
  long *plVar66;
  long lVar67;
  byte *pbVar68;
  long *plVar69;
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
  undefined4 extraout_s0_40;
  undefined4 extraout_s0_41;
  undefined4 extraout_s0_42;
  undefined4 extraout_s0_43;
  undefined4 extraout_s0_44;
  undefined4 extraout_s0_45;
  undefined4 extraout_s0_46;
  undefined4 extraout_s0_47;
  undefined4 extraout_s0_48;
  undefined4 extraout_s0_49;
  undefined4 extraout_s0_50;
  undefined4 extraout_s0_51;
  undefined4 extraout_s0_52;
  undefined4 extraout_s0_53;
  undefined4 extraout_s0_54;
  undefined4 extraout_s0_55;
  undefined4 extraout_s0_56;
  undefined4 extraout_s0_57;
  undefined4 extraout_s0_58;
  undefined4 extraout_s0_59;
  undefined4 extraout_s0_60;
  undefined4 extraout_s0_61;
  undefined4 extraout_s0_62;
  undefined4 extraout_s0_63;
  undefined4 extraout_s0_64;
  undefined4 extraout_s0_65;
  undefined4 extraout_s0_66;
  undefined4 extraout_s0_67;
  undefined4 extraout_s0_68;
  undefined4 extraout_s0_69;
  undefined4 extraout_s0_70;
  undefined4 extraout_s0_71;
  undefined4 extraout_s0_72;
  undefined4 extraout_s0_73;
  undefined4 extraout_s0_74;
  undefined4 extraout_s0_75;
  undefined4 extraout_s0_76;
  undefined4 extraout_s0_77;
  undefined4 extraout_s0_78;
  undefined4 extraout_s0_79;
  undefined4 extraout_s0_80;
  undefined4 extraout_s0_81;
  undefined4 extraout_s0_82;
  undefined4 extraout_s0_83;
  undefined4 extraout_s0_84;
  undefined4 extraout_s0_85;
  undefined4 extraout_s0_86;
  undefined4 extraout_s0_87;
  undefined4 extraout_s0_88;
  undefined4 extraout_s0_89;
  undefined4 extraout_s0_90;
  undefined4 extraout_s0_91;
  undefined4 extraout_s0_92;
  undefined4 extraout_s0_93;
  undefined4 extraout_s0_94;
  undefined4 extraout_s0_95;
  undefined4 extraout_s0_96;
  undefined4 extraout_s0_97;
  undefined4 extraout_s0_98;
  undefined4 extraout_s0_99;
  undefined4 extraout_s0_x00100;
  undefined4 extraout_s0_x00101;
  undefined4 extraout_s0_x00102;
  undefined4 extraout_s0_x00103;
  undefined4 extraout_s0_x00104;
  undefined4 extraout_s0_x00105;
  undefined4 extraout_s0_x00106;
  undefined4 extraout_s0_x00107;
  undefined4 extraout_s0_x00108;
  undefined4 uVar70;
  undefined4 extraout_s0_x00109;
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
  undefined4 extraout_var_40;
  undefined4 extraout_var_41;
  undefined4 extraout_var_42;
  undefined4 extraout_var_43;
  undefined4 extraout_var_44;
  undefined4 extraout_var_45;
  undefined4 extraout_var_46;
  undefined4 extraout_var_47;
  undefined4 extraout_var_48;
  undefined4 extraout_var_49;
  undefined4 extraout_var_50;
  undefined4 extraout_var_51;
  undefined4 extraout_var_52;
  undefined4 extraout_var_53;
  undefined4 extraout_var_54;
  undefined4 extraout_var_55;
  undefined4 extraout_var_56;
  undefined4 extraout_var_57;
  undefined4 extraout_var_58;
  undefined4 extraout_var_59;
  undefined4 extraout_var_60;
  undefined4 extraout_var_61;
  undefined4 extraout_var_62;
  undefined4 extraout_var_63;
  undefined4 extraout_var_64;
  undefined4 extraout_var_65;
  undefined4 extraout_var_66;
  undefined4 extraout_var_67;
  undefined4 extraout_var_68;
  undefined4 extraout_var_69;
  undefined4 extraout_var_70;
  undefined4 extraout_var_71;
  undefined4 extraout_var_72;
  undefined4 extraout_var_73;
  undefined4 extraout_var_74;
  undefined4 extraout_var_75;
  undefined4 extraout_var_76;
  undefined4 extraout_var_77;
  undefined4 extraout_var_78;
  undefined4 extraout_var_79;
  undefined4 extraout_var_80;
  undefined4 extraout_var_81;
  undefined4 extraout_var_82;
  undefined4 extraout_var_83;
  undefined4 extraout_var_84;
  undefined4 extraout_var_85;
  undefined4 extraout_var_86;
  undefined4 extraout_var_87;
  undefined4 extraout_var_88;
  undefined4 extraout_var_89;
  undefined4 extraout_var_90;
  undefined4 extraout_var_91;
  undefined4 extraout_var_92;
  undefined4 extraout_var_93;
  undefined4 extraout_var_94;
  undefined4 extraout_var_95;
  undefined4 extraout_var_96;
  undefined4 extraout_var_97;
  undefined4 extraout_var_98;
  undefined4 extraout_var_99;
  undefined4 extraout_var_x00100;
  undefined4 extraout_var_x00101;
  undefined4 extraout_var_x00102;
  undefined4 extraout_var_x00103;
  undefined4 extraout_var_x00104;
  undefined4 extraout_var_x00105;
  undefined4 extraout_var_x00106;
  undefined4 extraout_var_x00107;
  undefined4 extraout_var_x00108;
  undefined4 uVar71;
  undefined4 extraout_var_x00109;
  undefined8 extraout_var_x00110;
  undefined8 extraout_var_x00111;
  undefined8 extraout_var_x00112;
  undefined8 extraout_var_x00113;
  undefined8 extraout_var_x00114;
  undefined8 extraout_var_x00115;
  undefined8 extraout_var_x00116;
  undefined8 extraout_var_x00117;
  undefined8 extraout_var_x00118;
  undefined8 extraout_var_x00119;
  undefined8 extraout_var_x00120;
  undefined8 extraout_var_x00121;
  undefined8 extraout_var_x00122;
  undefined8 extraout_var_x00123;
  undefined8 extraout_var_x00124;
  undefined8 extraout_var_x00125;
  undefined8 extraout_var_x00126;
  undefined8 extraout_var_x00127;
  undefined8 extraout_var_x00128;
  undefined8 extraout_var_x00129;
  undefined8 extraout_var_x00130;
  undefined8 extraout_var_x00131;
  undefined8 extraout_var_x00132;
  undefined8 extraout_var_x00133;
  undefined8 extraout_var_x00134;
  undefined8 extraout_var_x00135;
  undefined8 extraout_var_x00136;
  undefined8 extraout_var_x00137;
  undefined8 extraout_var_x00138;
  undefined8 extraout_var_x00139;
  undefined8 extraout_var_x00140;
  undefined8 extraout_var_x00141;
  undefined8 extraout_var_x00142;
  undefined8 extraout_var_x00143;
  undefined8 extraout_var_x00144;
  undefined8 extraout_var_x00145;
  undefined8 extraout_var_x00146;
  undefined8 extraout_var_x00147;
  undefined8 extraout_var_x00148;
  undefined8 extraout_var_x00149;
  undefined8 extraout_var_x00150;
  undefined8 extraout_var_x00151;
  undefined8 extraout_var_x00152;
  undefined8 extraout_var_x00153;
  undefined8 extraout_var_x00154;
  undefined8 extraout_var_x00155;
  undefined8 extraout_var_x00156;
  undefined8 extraout_var_x00157;
  undefined8 extraout_var_x00158;
  undefined8 extraout_var_x00159;
  undefined8 extraout_var_x00160;
  undefined8 extraout_var_x00161;
  undefined8 extraout_var_x00162;
  undefined8 extraout_var_x00163;
  undefined8 extraout_var_x00164;
  undefined8 extraout_var_x00165;
  undefined8 extraout_var_x00166;
  undefined8 extraout_var_x00167;
  undefined8 extraout_var_x00168;
  undefined8 extraout_var_x00169;
  undefined8 extraout_var_x00170;
  undefined8 extraout_var_x00171;
  undefined8 extraout_var_x00172;
  undefined8 extraout_var_x00173;
  undefined8 extraout_var_x00174;
  undefined8 extraout_var_x00175;
  undefined8 extraout_var_x00176;
  undefined8 extraout_var_x00177;
  undefined8 extraout_var_x00178;
  undefined8 extraout_var_x00179;
  undefined8 extraout_var_x00180;
  undefined8 extraout_var_x00181;
  undefined8 extraout_var_x00182;
  undefined8 extraout_var_x00183;
  undefined8 extraout_var_x00184;
  undefined8 extraout_var_x00185;
  undefined8 extraout_var_x00186;
  undefined8 extraout_var_x00187;
  undefined8 extraout_var_x00188;
  undefined8 extraout_var_x00189;
  undefined8 extraout_var_x00190;
  undefined8 extraout_var_x00191;
  undefined8 extraout_var_x00192;
  undefined8 extraout_var_x00193;
  undefined8 extraout_var_x00194;
  undefined8 extraout_var_x00195;
  undefined8 extraout_var_x00196;
  undefined8 extraout_var_x00197;
  undefined8 extraout_var_x00198;
  undefined8 extraout_var_x00199;
  undefined8 extraout_var_x00200;
  undefined8 extraout_var_x00201;
  undefined8 extraout_var_x00202;
  undefined8 extraout_var_x00203;
  undefined8 extraout_var_x00204;
  undefined8 extraout_var_x00205;
  undefined8 extraout_var_x00206;
  undefined8 extraout_var_x00207;
  undefined8 extraout_var_x00208;
  undefined8 extraout_var_x00209;
  undefined8 extraout_var_x00210;
  undefined8 extraout_var_x00211;
  undefined8 extraout_var_x00212;
  undefined8 extraout_var_x00213;
  undefined8 extraout_var_x00214;
  undefined8 extraout_var_x00215;
  undefined8 extraout_var_x00216;
  undefined8 extraout_var_x00217;
  undefined8 extraout_var_x00218;
  undefined8 extraout_var_x00219;
  undefined8 uVar72;
  undefined8 extraout_var_x00220;
  undefined8 uVar73;
  undefined8 uVar74;
  ulong local_180 [2];
  void *local_170;
  ulong local_168;
  ulong local_160;
  void *local_158;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_150 [8];
  ulong local_148;
  void *local_140;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_138 [16];
  void *local_128;
  ulong local_120;
  undefined8 uStack_118;
  void *local_110;
  ulong local_100 [2];
  void *local_f0;
  ulong local_e8 [2];
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  byte *local_70;
  byte *local_68;
  undefined8 local_60;
  long local_58;
  
  uVar74 = param_2._8_8_;
  uVar73 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar62 = (**(code **)(*(long *)param_9[0x11] + 0x58))(param_1._0_4_,(long *)param_9[0x11],0);
  if ((uVar62 & 1) != 0) {
    lVar67 = param_9[0x15];
    local_70 = (byte *)0x0;
    local_68 = (byte *)0x0;
    local_60 = 0;
                    /* try { // try from 003ca5bc to 003ca5cb has its CatchHandler @ 003cb414 */
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_x00110;
    FUN_002ca5f0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Wall Cross Size: ",param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ca5d8 to 003ca5e3 has its CatchHandler @ 003cb410 */
    std::__ndk1::to_string
              (&local_d0,ZEXT416(*(uint *)(lVar67 + 0xc57c)),uVar73,param_3,param_4,param_5,param_6,
               param_7,param_8);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003ca600 to 003ca607 has its CatchHandler @ 003cb3f8 */
    auVar3._4_4_ = extraout_var_00;
    auVar3._0_4_ = extraout_s0_00;
    auVar3._8_8_ = extraout_var_x00111;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar3,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003ca620 to 003ca62b has its CatchHandler @ 003cb3e0 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_01;
    uVar71 = extraout_var_01;
    uVar72 = extraout_var_x00112;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_02;
      uVar71 = extraout_var_02;
      uVar72 = extraout_var_x00113;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_03;
      uVar71 = extraout_var_03;
      uVar72 = extraout_var_x00114;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_04;
      uVar71 = extraout_var_04;
      uVar72 = extraout_var_x00115;
    }
                    /* try { // try from 003ca65c to 003ca66b has its CatchHandler @ 003cb3dc */
    auVar4._4_4_ = uVar71;
    auVar4._0_4_ = uVar70;
    auVar4._8_8_ = uVar72;
    FUN_002ca5f0(auVar4,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Mesh Alpha: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ca670 to 003ca67b has its CatchHandler @ 003cb3d8 */
    std::__ndk1::to_string
              (&local_d0,ZEXT416(*(uint *)(lVar67 + 0xc580)),uVar73,param_3,param_4,param_5,param_6,
               param_7,param_8);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003ca698 to 003ca69f has its CatchHandler @ 003cb3d4 */
    auVar5._4_4_ = extraout_var_05;
    auVar5._0_4_ = extraout_s0_05;
    auVar5._8_8_ = extraout_var_x00116;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar5,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003ca6b8 to 003ca6c3 has its CatchHandler @ 003cb3d0 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_06;
    uVar71 = extraout_var_06;
    uVar72 = extraout_var_x00117;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_07;
      uVar71 = extraout_var_07;
      uVar72 = extraout_var_x00118;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_08;
      uVar71 = extraout_var_08;
      uVar72 = extraout_var_x00119;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_09;
      uVar71 = extraout_var_09;
      uVar72 = extraout_var_x00120;
    }
                    /* try { // try from 003ca6f4 to 003ca703 has its CatchHandler @ 003cb3cc */
    auVar6._4_4_ = uVar71;
    auVar6._0_4_ = uVar70;
    auVar6._8_8_ = uVar72;
    FUN_002ca5f0(auVar6,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Passthrough Alpha: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ca708 to 003ca713 has its CatchHandler @ 003cb3c8 */
    std::__ndk1::to_string
              (&local_d0,ZEXT416(*(uint *)(lVar67 + 0xc584)),uVar73,param_3,param_4,param_5,param_6,
               param_7,param_8);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003ca730 to 003ca737 has its CatchHandler @ 003cb3c4 */
    auVar7._4_4_ = extraout_var_10;
    auVar7._0_4_ = extraout_s0_10;
    auVar7._8_8_ = extraout_var_x00121;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar7,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003ca750 to 003ca75b has its CatchHandler @ 003cb3c0 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_11;
    uVar71 = extraout_var_11;
    uVar72 = extraout_var_x00122;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_12;
      uVar71 = extraout_var_12;
      uVar72 = extraout_var_x00123;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_13;
      uVar71 = extraout_var_13;
      uVar72 = extraout_var_x00124;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_14;
      uVar71 = extraout_var_14;
      uVar72 = extraout_var_x00125;
    }
                    /* try { // try from 003ca78c to 003ca79b has its CatchHandler @ 003cb3bc */
    auVar8._4_4_ = uVar71;
    auVar8._0_4_ = uVar70;
    auVar8._8_8_ = uVar72;
    FUN_002ca5f0(auVar8,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Floor Alpha: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ca7a0 to 003ca7ab has its CatchHandler @ 003cb3b8 */
    std::__ndk1::to_string
              (&local_d0,ZEXT416(*(uint *)(lVar67 + 0xc5ac)),uVar73,param_3,param_4,param_5,param_6,
               param_7,param_8);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003ca7c8 to 003ca7cf has its CatchHandler @ 003cb3b4 */
    auVar9._4_4_ = extraout_var_15;
    auVar9._0_4_ = extraout_s0_15;
    auVar9._8_8_ = extraout_var_x00126;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar9,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003ca7e8 to 003ca7f3 has its CatchHandler @ 003cb3b0 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_16;
    uVar71 = extraout_var_16;
    uVar72 = extraout_var_x00127;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_17;
      uVar71 = extraout_var_17;
      uVar72 = extraout_var_x00128;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_18;
      uVar71 = extraout_var_18;
      uVar72 = extraout_var_x00129;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_19;
      uVar71 = extraout_var_19;
      uVar72 = extraout_var_x00130;
    }
                    /* try { // try from 003ca824 to 003ca833 has its CatchHandler @ 003cb3ac */
    auVar10._4_4_ = uVar71;
    auVar10._0_4_ = uVar70;
    auVar10._8_8_ = uVar72;
    FUN_002ca5f0(auVar10,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Outline Alpha: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ca838 to 003ca843 has its CatchHandler @ 003cb3a8 */
    std::__ndk1::to_string
              (&local_d0,ZEXT416(*(uint *)(lVar67 + 0xc5b0)),uVar73,param_3,param_4,param_5,param_6,
               param_7,param_8);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003ca860 to 003ca867 has its CatchHandler @ 003cb3a4 */
    auVar11._4_4_ = extraout_var_20;
    auVar11._0_4_ = extraout_s0_20;
    auVar11._8_8_ = extraout_var_x00131;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar11,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003ca880 to 003ca88b has its CatchHandler @ 003cb3a0 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_21;
    uVar71 = extraout_var_21;
    uVar72 = extraout_var_x00132;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_22;
      uVar71 = extraout_var_22;
      uVar72 = extraout_var_x00133;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_23;
      uVar71 = extraout_var_23;
      uVar72 = extraout_var_x00134;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_24;
      uVar71 = extraout_var_24;
      uVar72 = extraout_var_x00135;
    }
                    /* try { // try from 003ca8bc to 003ca8cb has its CatchHandler @ 003cb39c */
    auVar12._4_4_ = uVar71;
    auVar12._0_4_ = uVar70;
    auVar12._8_8_ = uVar72;
    FUN_002ca5f0(auVar12,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Setup Pointer Alpha: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ca8d0 to 003ca8db has its CatchHandler @ 003cb398 */
    std::__ndk1::to_string
              (&local_d0,ZEXT416(*(uint *)(lVar67 + 0xc5b4)),uVar73,param_3,param_4,param_5,param_6,
               param_7,param_8);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003ca8f8 to 003ca8ff has its CatchHandler @ 003cb394 */
    auVar13._4_4_ = extraout_var_25;
    auVar13._0_4_ = extraout_s0_25;
    auVar13._8_8_ = extraout_var_x00136;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar13,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003ca918 to 003ca923 has its CatchHandler @ 003cb390 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_26;
    uVar71 = extraout_var_26;
    uVar72 = extraout_var_x00137;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_27;
      uVar71 = extraout_var_27;
      uVar72 = extraout_var_x00138;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_28;
      uVar71 = extraout_var_28;
      uVar72 = extraout_var_x00139;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_29;
      uVar71 = extraout_var_29;
      uVar72 = extraout_var_x00140;
    }
                    /* try { // try from 003ca954 to 003ca963 has its CatchHandler @ 003cb450 */
    auVar14._4_4_ = uVar71;
    auVar14._0_4_ = uVar70;
    auVar14._8_8_ = uVar72;
    FUN_002ca5f0(auVar14,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,local_e8,
                 "Visibility/Alpha Values: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ca964 to 003ca96f has its CatchHandler @ 003cb37c */
    auVar15._4_4_ = extraout_var_30;
    auVar15._0_4_ = extraout_s0_30;
    auVar15._8_8_ = extraout_var_x00141;
    auVar54._8_8_ = uVar74;
    auVar54._0_8_ = uVar73;
    FUN_002fd704(auVar15,auVar54,param_3,param_4,param_5,param_6,param_7,param_8,(byte *)local_e8,
                 (long *)&local_70,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_31;
    uVar71 = extraout_var_31;
    uVar72 = extraout_var_x00142;
    pbVar58 = local_70;
    pbVar68 = local_68;
    if (((byte)local_e8[0] & 1) != 0) {
      operator_delete(local_d8);
      uVar70 = extraout_s0_32;
      uVar71 = extraout_var_32;
      uVar72 = extraout_var_x00143;
      pbVar58 = local_70;
      pbVar68 = local_68;
    }
    while (pbVar59 = pbVar68, pbVar60 = local_70, pbVar59 != local_70) {
      pbVar68 = pbVar59 + -0x18;
      local_70 = pbVar60;
      if ((*pbVar68 & 1) != 0) {
        local_70 = pbVar58;
        operator_delete(*(void **)(pbVar59 + -8));
        uVar70 = extraout_s0_33;
        uVar71 = extraout_var_33;
        uVar72 = extraout_var_x00144;
        pbVar58 = local_70;
        local_70 = pbVar60;
      }
    }
    local_68 = local_70;
                    /* try { // try from 003ca9b0 to 003ca9bf has its CatchHandler @ 003cb378 */
    auVar16._4_4_ = uVar71;
    auVar16._0_4_ = uVar70;
    auVar16._8_8_ = uVar72;
    local_70 = pbVar58;
    FUN_002ca5f0(auVar16,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,"Wall: ",
                 uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003ca9c8 to 003ca9df has its CatchHandler @ 003cb43c */
    uVar61 = (**(code **)(*param_9 + 0x40))(param_9);
    auVar17._4_4_ = extraout_var_34;
    auVar17._0_4_ = extraout_s0_34;
    auVar17._8_8_ = extraout_var_x00145;
    std::__ndk1::to_string
              (&local_d0,auVar17,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003ca9fc to 003caa03 has its CatchHandler @ 003cb374 */
    auVar18._4_4_ = extraout_var_35;
    auVar18._0_4_ = extraout_s0_35;
    auVar18._8_8_ = extraout_var_x00146;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar18,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003caa1c to 003caa27 has its CatchHandler @ 003cb370 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_36;
    uVar71 = extraout_var_36;
    uVar72 = extraout_var_x00147;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_37;
      uVar71 = extraout_var_37;
      uVar72 = extraout_var_x00148;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_38;
      uVar71 = extraout_var_38;
      uVar72 = extraout_var_x00149;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_39;
      uVar71 = extraout_var_39;
      uVar72 = extraout_var_x00150;
    }
                    /* try { // try from 003caa58 to 003caa67 has its CatchHandler @ 003cb36c */
    auVar19._4_4_ = uVar71;
    auVar19._0_4_ = uVar70;
    auVar19._8_8_ = uVar72;
    FUN_002ca5f0(auVar19,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Outline: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003caa70 to 003caa87 has its CatchHandler @ 003cb438 */
    uVar61 = (**(code **)(*param_9 + 0x48))(param_9);
    auVar20._4_4_ = extraout_var_40;
    auVar20._0_4_ = extraout_s0_40;
    auVar20._8_8_ = extraout_var_x00151;
    std::__ndk1::to_string
              (&local_d0,auVar20,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_00,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003caaa4 to 003caaab has its CatchHandler @ 003cb368 */
    auVar21._4_4_ = extraout_var_41;
    auVar21._0_4_ = extraout_s0_41;
    auVar21._8_8_ = extraout_var_x00152;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar21,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003caac4 to 003caacf has its CatchHandler @ 003cb364 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_42;
    uVar71 = extraout_var_42;
    uVar72 = extraout_var_x00153;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_43;
      uVar71 = extraout_var_43;
      uVar72 = extraout_var_x00154;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_44;
      uVar71 = extraout_var_44;
      uVar72 = extraout_var_x00155;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_45;
      uVar71 = extraout_var_45;
      uVar72 = extraout_var_x00156;
    }
                    /* try { // try from 003cab00 to 003cab0f has its CatchHandler @ 003cb360 */
    auVar22._4_4_ = uVar71;
    auVar22._0_4_ = uVar70;
    auVar22._8_8_ = uVar72;
    FUN_002ca5f0(auVar22,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Surfaces: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003cab18 to 003cab2f has its CatchHandler @ 003cb434 */
    uVar61 = (**(code **)(*param_9 + 0x58))(param_9);
    auVar23._4_4_ = extraout_var_46;
    auVar23._0_4_ = extraout_s0_46;
    auVar23._8_8_ = extraout_var_x00157;
    std::__ndk1::to_string
              (&local_d0,auVar23,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_01,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003cab4c to 003cab53 has its CatchHandler @ 003cb35c */
    auVar24._4_4_ = extraout_var_47;
    auVar24._0_4_ = extraout_s0_47;
    auVar24._8_8_ = extraout_var_x00158;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar24,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003cab6c to 003cab77 has its CatchHandler @ 003cb358 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_48;
    uVar71 = extraout_var_48;
    uVar72 = extraout_var_x00159;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_49;
      uVar71 = extraout_var_49;
      uVar72 = extraout_var_x00160;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_50;
      uVar71 = extraout_var_50;
      uVar72 = extraout_var_x00161;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_51;
      uVar71 = extraout_var_51;
      uVar72 = extraout_var_x00162;
    }
                    /* try { // try from 003caba8 to 003cabb7 has its CatchHandler @ 003cb354 */
    auVar25._4_4_ = uVar71;
    auVar25._0_4_ = uVar70;
    auVar25._8_8_ = uVar72;
    FUN_002ca5f0(auVar25,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Setup Floor: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003cabc0 to 003cabd7 has its CatchHandler @ 003cb430 */
    uVar61 = (**(code **)(*param_9 + 0x60))(param_9);
    auVar26._4_4_ = extraout_var_52;
    auVar26._0_4_ = extraout_s0_52;
    auVar26._8_8_ = extraout_var_x00163;
    std::__ndk1::to_string
              (&local_d0,auVar26,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_02,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003cabf4 to 003cabfb has its CatchHandler @ 003cb350 */
    auVar27._4_4_ = extraout_var_53;
    auVar27._0_4_ = extraout_s0_53;
    auVar27._8_8_ = extraout_var_x00164;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar27,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003cac14 to 003cac1f has its CatchHandler @ 003cb34c */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_54;
    uVar71 = extraout_var_54;
    uVar72 = extraout_var_x00165;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_55;
      uVar71 = extraout_var_55;
      uVar72 = extraout_var_x00166;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_56;
      uVar71 = extraout_var_56;
      uVar72 = extraout_var_x00167;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_57;
      uVar71 = extraout_var_57;
      uVar72 = extraout_var_x00168;
    }
                    /* try { // try from 003cac50 to 003cac5f has its CatchHandler @ 003cb348 */
    auVar28._4_4_ = uVar71;
    auVar28._0_4_ = uVar70;
    auVar28._8_8_ = uVar72;
    FUN_002ca5f0(auVar28,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Setup Pointer: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003cac68 to 003cac7f has its CatchHandler @ 003cb42c */
    uVar61 = (**(code **)(*param_9 + 0x68))(param_9);
    auVar29._4_4_ = extraout_var_58;
    auVar29._0_4_ = extraout_s0_58;
    auVar29._8_8_ = extraout_var_x00169;
    std::__ndk1::to_string
              (&local_d0,auVar29,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_03,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003cac9c to 003caca3 has its CatchHandler @ 003cb344 */
    auVar30._4_4_ = extraout_var_59;
    auVar30._0_4_ = extraout_s0_59;
    auVar30._8_8_ = extraout_var_x00170;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar30,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003cacbc to 003cacc7 has its CatchHandler @ 003cb340 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_60;
    uVar71 = extraout_var_60;
    uVar72 = extraout_var_x00171;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_61;
      uVar71 = extraout_var_61;
      uVar72 = extraout_var_x00172;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_62;
      uVar71 = extraout_var_62;
      uVar72 = extraout_var_x00173;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_63;
      uVar71 = extraout_var_63;
      uVar72 = extraout_var_x00174;
    }
                    /* try { // try from 003cacf8 to 003cad07 has its CatchHandler @ 003cb33c */
    auVar31._4_4_ = uVar71;
    auVar31._0_4_ = uVar70;
    auVar31._8_8_ = uVar72;
    FUN_002ca5f0(auVar31,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Debug Shapes: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003cad10 to 003cad27 has its CatchHandler @ 003cb428 */
    uVar61 = (**(code **)(*param_9 + 0x78))(param_9);
    auVar32._4_4_ = extraout_var_64;
    auVar32._0_4_ = extraout_s0_64;
    auVar32._8_8_ = extraout_var_x00175;
    std::__ndk1::to_string
              (&local_d0,auVar32,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_04,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003cad44 to 003cad4b has its CatchHandler @ 003cb338 */
    auVar33._4_4_ = extraout_var_65;
    auVar33._0_4_ = extraout_s0_65;
    auVar33._8_8_ = extraout_var_x00176;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar33,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003cad64 to 003cad6f has its CatchHandler @ 003cb334 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_66;
    uVar71 = extraout_var_66;
    uVar72 = extraout_var_x00177;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_67;
      uVar71 = extraout_var_67;
      uVar72 = extraout_var_x00178;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_68;
      uVar71 = extraout_var_68;
      uVar72 = extraout_var_x00179;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_69;
      uVar71 = extraout_var_69;
      uVar72 = extraout_var_x00180;
    }
                    /* try { // try from 003cada0 to 003cadaf has its CatchHandler @ 003cb330 */
    auVar34._4_4_ = uVar71;
    auVar34._0_4_ = uVar70;
    auVar34._8_8_ = uVar72;
    FUN_002ca5f0(auVar34,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Force For Debug Menu: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003cadb8 to 003cadcf has its CatchHandler @ 003cb424 */
    uVar61 = (**(code **)(*param_9 + 0x80))(param_9);
    auVar35._4_4_ = extraout_var_70;
    auVar35._0_4_ = extraout_s0_70;
    auVar35._8_8_ = extraout_var_x00181;
    std::__ndk1::to_string
              (&local_d0,auVar35,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_05,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003cadec to 003cadf3 has its CatchHandler @ 003cb32c */
    auVar36._4_4_ = extraout_var_71;
    auVar36._0_4_ = extraout_s0_71;
    auVar36._8_8_ = extraout_var_x00182;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar36,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003cae0c to 003cae17 has its CatchHandler @ 003cb328 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_72;
    uVar71 = extraout_var_72;
    uVar72 = extraout_var_x00183;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_73;
      uVar71 = extraout_var_73;
      uVar72 = extraout_var_x00184;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_74;
      uVar71 = extraout_var_74;
      uVar72 = extraout_var_x00185;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_75;
      uVar71 = extraout_var_75;
      uVar72 = extraout_var_x00186;
    }
                    /* try { // try from 003cae48 to 003cae57 has its CatchHandler @ 003cb324 */
    auVar37._4_4_ = uVar71;
    auVar37._0_4_ = uVar70;
    auVar37._8_8_ = uVar72;
    FUN_002ca5f0(auVar37,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Force For Low Memory Kill: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003cae60 to 003cae77 has its CatchHandler @ 003cb420 */
    uVar61 = (**(code **)(*param_9 + 0x88))(param_9);
    auVar38._4_4_ = extraout_var_76;
    auVar38._0_4_ = extraout_s0_76;
    auVar38._8_8_ = extraout_var_x00187;
    std::__ndk1::to_string
              (&local_d0,auVar38,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_06,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003cae94 to 003cae9b has its CatchHandler @ 003cb320 */
    auVar39._4_4_ = extraout_var_77;
    auVar39._0_4_ = extraout_s0_77;
    auVar39._8_8_ = extraout_var_x00188;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar39,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003caeb4 to 003caebf has its CatchHandler @ 003cb31c */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_78;
    uVar71 = extraout_var_78;
    uVar72 = extraout_var_x00189;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_79;
      uVar71 = extraout_var_79;
      uVar72 = extraout_var_x00190;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_80;
      uVar71 = extraout_var_80;
      uVar72 = extraout_var_x00191;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_81;
      uVar71 = extraout_var_81;
      uVar72 = extraout_var_x00192;
    }
                    /* try { // try from 003caef0 to 003caeff has its CatchHandler @ 003cb318 */
    auVar40._4_4_ = uVar71;
    auVar40._0_4_ = uVar70;
    auVar40._8_8_ = uVar72;
    FUN_002ca5f0(auVar40,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Intrusion Detection: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003caf08 to 003caf1f has its CatchHandler @ 003cb41c */
    uVar61 = (**(code **)(*param_9 + 0x70))(param_9);
    auVar41._4_4_ = extraout_var_82;
    auVar41._0_4_ = extraout_s0_82;
    auVar41._8_8_ = extraout_var_x00193;
    std::__ndk1::to_string
              (&local_d0,auVar41,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_07,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003caf3c to 003caf43 has its CatchHandler @ 003cb314 */
    auVar42._4_4_ = extraout_var_83;
    auVar42._0_4_ = extraout_s0_83;
    auVar42._8_8_ = extraout_var_x00194;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar42,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003caf5c to 003caf67 has its CatchHandler @ 003cb310 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_84;
    uVar71 = extraout_var_84;
    uVar72 = extraout_var_x00195;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_85;
      uVar71 = extraout_var_85;
      uVar72 = extraout_var_x00196;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_86;
      uVar71 = extraout_var_86;
      uVar72 = extraout_var_x00197;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_87;
      uVar71 = extraout_var_87;
      uVar72 = extraout_var_x00198;
    }
                    /* try { // try from 003caf98 to 003cafa7 has its CatchHandler @ 003cb30c */
    auVar43._4_4_ = uVar71;
    auVar43._0_4_ = uVar70;
    auVar43._8_8_ = uVar72;
    FUN_002ca5f0(auVar43,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                 "Passthrough: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003cafb0 to 003cafc7 has its CatchHandler @ 003cb418 */
    uVar61 = (**(code **)(*param_9 + 0x50))(param_9);
    auVar44._4_4_ = extraout_var_88;
    auVar44._0_4_ = extraout_s0_88;
    auVar44._8_8_ = extraout_var_x00199;
    std::__ndk1::to_string
              (&local_d0,auVar44,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,uVar61 & 1,
               extraout_x1_08,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar62 = local_d0 >> 1 & 0x7f;
    pvVar57 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      uVar62 = uStack_c8;
      pvVar57 = local_c0;
    }
                    /* try { // try from 003cafe4 to 003cafeb has its CatchHandler @ 003cb308 */
    auVar45._4_4_ = extraout_var_89;
    auVar45._0_4_ = extraout_s0_89;
    auVar45._8_8_ = extraout_var_x00200;
    pbVar63 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar45,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
    local_80 = *(void **)(pbVar63 + 0x10);
    uStack_88 = *(undefined8 *)(pbVar63 + 8);
    local_90 = *(ulong *)pbVar63;
    auVar2 = *(undefined1 (*) [16])pbVar63;
    *(undefined8 *)(pbVar63 + 8) = 0;
    *(undefined8 *)(pbVar63 + 0x10) = 0;
    *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003cb004 to 003cb00f has its CatchHandler @ 003cb304 */
    FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70,
                 &local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_90;
    uVar71 = extraout_var_90;
    uVar72 = extraout_var_x00201;
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      uVar70 = extraout_s0_91;
      uVar71 = extraout_var_91;
      uVar72 = extraout_var_x00202;
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      uVar70 = extraout_s0_92;
      uVar71 = extraout_var_92;
      uVar72 = extraout_var_x00203;
    }
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
      uVar70 = extraout_s0_93;
      uVar71 = extraout_var_93;
      uVar72 = extraout_var_x00204;
    }
                    /* try { // try from 003cb040 to 003cb04f has its CatchHandler @ 003cb450 */
    auVar46._4_4_ = uVar71;
    auVar46._0_4_ = uVar70;
    auVar46._8_8_ = uVar72;
    FUN_002ca5f0(auVar46,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,local_100,
                 "Visibility/Element Visibility: ",uVar62,param_12,param_13,param_14,param_15,
                 param_16);
                    /* try { // try from 003cb050 to 003cb05b has its CatchHandler @ 003cb2f0 */
    auVar47._4_4_ = extraout_var_94;
    auVar47._0_4_ = extraout_s0_94;
    auVar47._8_8_ = extraout_var_x00205;
    auVar55._8_8_ = uVar74;
    auVar55._0_8_ = uVar73;
    FUN_002fd704(auVar47,auVar55,param_3,param_4,param_5,param_6,param_7,param_8,(byte *)local_100,
                 (long *)&local_70,uVar62,param_12,param_13,param_14,param_15,param_16);
    uVar70 = extraout_s0_95;
    uVar71 = extraout_var_95;
    uVar72 = extraout_var_x00206;
    pbVar58 = local_70;
    pbVar68 = local_68;
    if (((byte)local_100[0] & 1) != 0) {
      operator_delete(local_f0);
      uVar70 = extraout_s0_96;
      uVar71 = extraout_var_96;
      uVar72 = extraout_var_x00207;
      pbVar58 = local_70;
      pbVar68 = local_68;
    }
    while (pbVar59 = pbVar68, pbVar60 = local_70, pbVar59 != local_70) {
      pbVar68 = pbVar59 + -0x18;
      local_70 = pbVar60;
      if ((*pbVar68 & 1) != 0) {
        local_70 = pbVar58;
        operator_delete(*(void **)(pbVar59 + -8));
        uVar70 = extraout_s0_97;
        uVar71 = extraout_var_97;
        uVar72 = extraout_var_x00208;
        pbVar58 = local_70;
        local_70 = pbVar60;
      }
    }
    local_68 = local_70;
    local_70 = pbVar58;
    if ((long *)param_9[4] != param_9 + 5) {
      plVar69 = (long *)param_9[4];
      do {
                    /* try { // try from 003cb0c8 to 003cb0d3 has its CatchHandler @ 003cb4fc */
        auVar48._4_4_ = uVar71;
        auVar48._0_4_ = uVar70;
        auVar48._8_8_ = uVar72;
        FUN_003cba50(local_138,auVar48,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long)param_9,*(uint *)((long)plVar69 + 0x1c),uVar62,param_12,param_13,param_14
                     ,param_15,param_16);
                    /* try { // try from 003cb0d4 to 003cb0df has its CatchHandler @ 003cb4e4 */
        auVar49._4_4_ = extraout_var_98;
        auVar49._0_4_ = extraout_s0_98;
        auVar49._8_8_ = extraout_var_x00209;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar49,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,local_138,": ");
        local_110 = *(void **)extraout_x0[1];
        uStack_118 = *(undefined8 *)(*extraout_x0 + 8);
        local_120 = *(ulong *)*extraout_x0;
        auVar2 = *extraout_x0;
        *(undefined8 *)(*extraout_x0 + 8) = 0;
        *(undefined8 *)extraout_x0[1] = 0;
        *(undefined8 *)*extraout_x0 = 0;
                    /* try { // try from 003cb0fc to 003cb107 has its CatchHandler @ 003cb4cc */
        FUN_003cbb7c(local_150,auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                     (long)param_9,*(uint *)(plVar69 + 4),uVar62,param_12,param_13,param_14,param_15
                     ,param_16);
        uVar62 = (ulong)((byte)local_150[0] >> 1);
        pvVar57 = (void *)((ulong)local_150 | 1);
        if (((byte)local_150[0] & 1) != 0) {
          uVar62 = local_148;
          pvVar57 = local_140;
        }
                    /* try { // try from 003cb120 to 003cb127 has its CatchHandler @ 003cb4b4 */
        auVar50._4_4_ = extraout_var_99;
        auVar50._0_4_ = extraout_s0_99;
        auVar50._8_8_ = extraout_var_x00210;
        pbVar63 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar50,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_120,pvVar57,uVar62);
        local_c0 = *(void **)(pbVar63 + 0x10);
        uStack_c8 = *(ulong *)(pbVar63 + 8);
        local_d0 = *(ulong *)pbVar63;
        auVar2 = *(undefined1 (*) [16])pbVar63;
        *(undefined8 *)(pbVar63 + 8) = 0;
        *(undefined8 *)(pbVar63 + 0x10) = 0;
        *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003cb140 to 003cb14b has its CatchHandler @ 003cb49c */
        puVar64 = (ulong *)std::__ndk1::
                           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           ::append(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                     *)&local_d0,": ");
        local_a0 = (void *)puVar64[2];
        uStack_a8 = puVar64[1];
        local_b0 = *puVar64;
        puVar64[1] = 0;
        puVar64[2] = 0;
        *puVar64 = 0;
                    /* try { // try from 003cb168 to 003cb16f has its CatchHandler @ 003cb484 */
        std::__ndk1::to_string
                  (&local_168,ZEXT416(*(uint *)(plVar69 + 5)),uVar73,param_3,param_4,param_5,param_6
                   ,param_7,param_8);
        uVar62 = (ulong)((byte)local_168 >> 1);
        pvVar57 = (void *)((ulong)&local_168 | 1);
        if (((byte)local_168 & 1) != 0) {
          uVar62 = local_160;
          pvVar57 = local_158;
        }
                    /* try { // try from 003cb188 to 003cb18f has its CatchHandler @ 003cb46c */
        auVar51._4_4_ = extraout_var_x00100;
        auVar51._0_4_ = extraout_s0_x00100;
        auVar51._8_8_ = extraout_var_x00211;
        pbVar63 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  append(auVar51,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&local_b0,pvVar57,uVar62);
        local_80 = *(void **)(pbVar63 + 0x10);
        uStack_88 = *(undefined8 *)(pbVar63 + 8);
        local_90 = *(ulong *)pbVar63;
        auVar2 = *(undefined1 (*) [16])pbVar63;
        *(undefined8 *)(pbVar63 + 8) = 0;
        *(undefined8 *)(pbVar63 + 0x10) = 0;
        *(undefined8 *)pbVar63 = 0;
                    /* try { // try from 003cb1a8 to 003cb1b3 has its CatchHandler @ 003cb454 */
        FUN_002cfaa0(auVar2,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,(long *)&local_70
                     ,&local_90,uVar62,param_12,param_13,param_14,param_15,param_16);
        uVar70 = extraout_s0_x00101;
        uVar71 = extraout_var_x00101;
        uVar72 = extraout_var_x00212;
        if ((local_90 & 1) != 0) {
          operator_delete(local_80);
          uVar70 = extraout_s0_x00102;
          uVar71 = extraout_var_x00102;
          uVar72 = extraout_var_x00213;
        }
        if (((byte)local_168 & 1) != 0) {
          operator_delete(local_158);
          uVar70 = extraout_s0_x00103;
          uVar71 = extraout_var_x00103;
          uVar72 = extraout_var_x00214;
        }
        if ((local_b0 & 1) != 0) {
          operator_delete(local_a0);
          uVar70 = extraout_s0_x00104;
          uVar71 = extraout_var_x00104;
          uVar72 = extraout_var_x00215;
        }
        if ((local_d0 & 1) != 0) {
          operator_delete(local_c0);
          uVar70 = extraout_s0_x00105;
          uVar71 = extraout_var_x00105;
          uVar72 = extraout_var_x00216;
        }
        if (((byte)local_150[0] & 1) != 0) {
          operator_delete(local_140);
          uVar70 = extraout_s0_x00106;
          uVar71 = extraout_var_x00106;
          uVar72 = extraout_var_x00217;
        }
        if ((local_120 & 1) != 0) {
          operator_delete(local_110);
          uVar70 = extraout_s0_x00107;
          uVar71 = extraout_var_x00107;
          uVar72 = extraout_var_x00218;
        }
        if (((byte)local_138[0] & 1) != 0) {
          operator_delete(local_128);
          uVar70 = extraout_s0_x00108;
          uVar71 = extraout_var_x00108;
          uVar72 = extraout_var_x00219;
        }
        plVar65 = (long *)plVar69[1];
        if ((long *)plVar69[1] == (long *)0x0) {
          plVar65 = plVar69 + 2;
          plVar66 = (long *)*plVar65;
          if ((long *)*plVar66 != plVar69) {
            do {
              lVar67 = *plVar65;
              plVar65 = (long *)(lVar67 + 0x10);
              plVar66 = (long *)*plVar65;
            } while (*plVar66 != lVar67);
          }
        }
        else {
          do {
            plVar66 = plVar65;
            plVar65 = (long *)*plVar66;
          } while ((long *)*plVar66 != (long *)0x0);
        }
        plVar69 = plVar66;
      } while (plVar66 != param_9 + 5);
    }
                    /* try { // try from 003cb278 to 003cb287 has its CatchHandler @ 003cb450 */
    auVar52._4_4_ = uVar71;
    auVar52._0_4_ = uVar70;
    auVar52._8_8_ = uVar72;
    FUN_002ca5f0(auVar52,uVar73,param_3,param_4,param_5,param_6,param_7,param_8,local_180,
                 "Visibility/Requests: ",uVar62,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003cb288 to 003cb293 has its CatchHandler @ 003cb2dc */
    auVar53._4_4_ = extraout_var_x00109;
    auVar53._0_4_ = extraout_s0_x00109;
    auVar53._8_8_ = extraout_var_x00220;
    auVar56._8_8_ = uVar74;
    auVar56._0_8_ = uVar73;
    FUN_002fd704(auVar53,auVar56,param_3,param_4,param_5,param_6,param_7,param_8,(byte *)local_180,
                 (long *)&local_70,uVar62,param_12,param_13,param_14,param_15,param_16);
    if (((byte)local_180[0] & 1) != 0) {
      operator_delete(local_170);
    }
    FUN_002d23dc((long *)&local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cb510  FUN_003cb510  size=252

ulong FUN_003cb510(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long local_48;
  __shared_weak_count *p_Stack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x50))();
  if (((((uVar2 & 1) == 0) ||
       (uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x2a8))(), (uVar2 & 1) == 0)) ||
      (uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x2b8))(), (uVar2 & 1) != 0)) ||
     (uVar2 = (**(code **)(**(long **)(param_1 + 0x70) + 0x130))(), (uVar2 & 1) != 0)) {
    if (*(long *)(lVar1 + 0x28) != local_38) {
LAB_003cb608:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    uVar2 = 0;
  }
  else {
    (**(code **)(**(long **)(param_1 + 0x90) + 0x150))(&local_48);
    if ((p_Stack_40 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Stack_40 + 1)), lVar3 == 0)) {
      (*p_Stack_40->vftablePtr->__cxa_pure_virtual)
                (p_Stack_40,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_40);
    }
    uVar2 = (ulong)(local_48 != 0);
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_003cb608;
  }
  return uVar2;
}


// ==== 003cb60c  OVR::Guardian::GuardianVisibilityMgr::vfunction8  size=8

bool __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction8(GuardianVisibilityMgr *this)

{
  bool bVar1;
  
  bVar1 = FUN_003cb614((char *)&(this->data).offset_0x58);
  return bVar1;
}


// ==== 003cb614  FUN_003cb614  size=96

bool FUN_003cb614(char *param_1)

{
  if (param_1[8] != '\0') {
    return false;
  }
  if ((((*param_1 == '\0') && (param_1[1] == '\0')) && (param_1[3] == '\0')) &&
     (((param_1[4] == '\0' && (param_1[5] == '\0')) &&
      ((param_1[7] == '\0' && (param_1[6] == '\0')))))) {
    return param_1[9] != '\0';
  }
  return true;
}


// ==== 003cb674  OVR::Guardian::GuardianVisibilityMgr::vfunction9  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction9(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)&(this->data).offset_0x58;
}


// ==== 003cb67c  OVR::Guardian::GuardianVisibilityMgr::vfunction10  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction10(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x58 + 1);
}


// ==== 003cb684  OVR::Guardian::GuardianVisibilityMgr::vfunction11  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction11(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x58 + 2);
}


// ==== 003cb68c  OVR::Guardian::GuardianVisibilityMgr::vfunction12  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction12(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x58 + 3);
}


// ==== 003cb694  OVR::Guardian::GuardianVisibilityMgr::vfunction13  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction13(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x58 + 4);
}


// ==== 003cb69c  OVR::Guardian::GuardianVisibilityMgr::vfunction14  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction14(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x58 + 5);
}


// ==== 003cb6a4  OVR::Guardian::GuardianVisibilityMgr::vfunction15  size=80

uint __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction15(GuardianVisibilityMgr *this)

{
  byte bVar1;
  ulong uVar2;
  uint uVar3;
  
  uVar2 = (**(code **)(**(long **)&(this->data).field_0x98 + 0x20))();
  if ((uVar2 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    bVar1 = (*this->vftablePtr->vfunction11)(this);
    uVar3 = bVar1 ^ 1;
  }
  return uVar3 & 1;
}


// ==== 003cb6f4  OVR::Guardian::GuardianVisibilityMgr::vfunction16  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction16(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x60 + 1);
}


// ==== 003cb6fc  OVR::Guardian::GuardianVisibilityMgr::vfunction17  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction17(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x58 + 6);
}


// ==== 003cb704  OVR::Guardian::GuardianVisibilityMgr::vfunction18  size=8

undefined1 __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction18(GuardianVisibilityMgr *this)

{
  return *(undefined1 *)((long)&(this->data).offset_0x58 + 7);
}


// ==== 003cb70c  FUN_003cb70c  size=116

void FUN_003cb70c(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 0;
  auVar2 = FUN_003ca2c0(param_1,&local_2c);
  if ((auVar2 & (undefined1  [16])0xff00000000) == (undefined1  [16])0x0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc580) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc580) = auVar2._8_4_;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_);
}


// ==== 003cb780  FUN_003cb780  size=120

void FUN_003cb780(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 1;
  auVar2 = FUN_003ca2c0(param_1,&local_2c);
  if ((auVar2 & (undefined1  [16])0xff00000000) == (undefined1  [16])0x0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc5b0) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc5b0) = auVar2._8_4_;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_);
}


// ==== 003cb7f8  FUN_003cb7f8  size=120

void FUN_003cb7f8(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 3;
  auVar2 = FUN_003ca2c0(param_1,&local_2c);
  if ((auVar2 & (undefined1  [16])0xff00000000) == (undefined1  [16])0x0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc57c) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc57c) = auVar2._8_4_;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_);
}


// ==== 003cb870  FUN_003cb870  size=120

void FUN_003cb870(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 6;
  auVar2 = FUN_003ca2c0(param_1,&local_2c);
  if ((auVar2 & (undefined1  [16])0xff00000000) == (undefined1  [16])0x0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc588) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc588) = auVar2._8_4_;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_);
}


// ==== 003cb8e8  FUN_003cb8e8  size=120

void FUN_003cb8e8(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 4;
  auVar2 = FUN_003ca2c0(param_1,&local_2c);
  if ((auVar2 & (undefined1  [16])0xff00000000) == (undefined1  [16])0x0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc5b8) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc5b8) = auVar2._8_4_;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_);
}


// ==== 003cb960  FUN_003cb960  size=120

void FUN_003cb960(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 2;
  auVar2 = FUN_003ca2c0(param_1,&local_2c);
  if ((auVar2 & (undefined1  [16])0xff00000000) == (undefined1  [16])0x0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc5ac) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc5ac) = auVar2._8_4_;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_);
}


// ==== 003cb9d8  FUN_003cb9d8  size=120

void FUN_003cb9d8(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 5;
  auVar2 = FUN_003ca2c0(param_1,&local_2c);
  if ((auVar2 & (undefined1  [16])0xff00000000) == (undefined1  [16])0x0) {
    *(undefined4 *)(*(long *)(param_1 + 0xa8) + 0xc5b4) = 0;
  }
  else {
    *(int *)(*(long *)(param_1 + 0xa8) + 0xc5b4) = auVar2._8_4_;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar2._0_8_);
}


// ==== 003cba50  FUN_003cba50  size=244

void FUN_003cba50(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,uint param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  auVar7 = FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (ulong *)param_1,"UNKNOWN ",param_12,param_13,param_14,param_15,param_16,
                        param_17);
                    /* try { // try from 003cba90 to 003cba9f has its CatchHandler @ 003cbb60 */
  auVar7 = std::__ndk1::to_string
                     (&local_60,auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_11,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  uVar1 = (ulong)((byte)local_60 >> 1);
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if (((byte)local_60 & 1) != 0) {
    uVar1 = local_58;
    pvVar3 = local_50;
  }
                    /* try { // try from 003cbabc to 003cbac3 has its CatchHandler @ 003cbb48 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar3,uVar1);
  auVar7 = extraout_q0;
  if (((byte)local_60 & 1) != 0) {
    operator_delete(local_50);
    auVar7 = extraout_q0_00;
  }
  plVar6 = (long *)(param_10 + 0xe0);
  plVar5 = (long *)*plVar6;
  plVar4 = plVar6;
  if (plVar5 != (long *)0x0) {
    do {
      if ((int)param_11 <= (int)plVar5[4]) {
        plVar4 = plVar5;
      }
      plVar5 = (long *)plVar5[(int)plVar5[4] < (int)param_11];
    } while (plVar5 != (long *)0x0);
    if ((plVar4 != plVar6) && ((int)plVar4[4] <= (int)param_11)) {
                    /* try { // try from 003cbb10 to 003cbb17 has its CatchHandler @ 003cbb44 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (plVar4 + 5));
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cbb7c  FUN_003cbb7c  size=244

void FUN_003cbb7c(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                  *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,uint param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  auVar7 = FUN_002ca5f0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        (ulong *)param_1,"UNKNOWN ",param_12,param_13,param_14,param_15,param_16,
                        param_17);
                    /* try { // try from 003cbbbc to 003cbbcb has its CatchHandler @ 003cbc8c */
  auVar7 = std::__ndk1::to_string
                     (&local_60,auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                      param_11,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  uVar1 = (ulong)((byte)local_60 >> 1);
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if (((byte)local_60 & 1) != 0) {
    uVar1 = local_58;
    pvVar3 = local_50;
  }
                    /* try { // try from 003cbbe8 to 003cbbef has its CatchHandler @ 003cbc74 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,pvVar3,uVar1);
  auVar7 = extraout_q0;
  if (((byte)local_60 & 1) != 0) {
    operator_delete(local_50);
    auVar7 = extraout_q0_00;
  }
  plVar6 = (long *)(param_10 + 200);
  plVar5 = (long *)*plVar6;
  plVar4 = plVar6;
  if (plVar5 != (long *)0x0) {
    do {
      if ((int)param_11 <= (int)plVar5[4]) {
        plVar4 = plVar5;
      }
      plVar5 = (long *)plVar5[(int)plVar5[4] < (int)param_11];
    } while (plVar5 != (long *)0x0);
    if ((plVar4 != plVar6) && ((int)plVar4[4] <= (int)param_11)) {
                    /* try { // try from 003cbc3c to 003cbc43 has its CatchHandler @ 003cbc70 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(auVar7,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,
                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                (plVar4 + 5));
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003cbca8  OVR::Guardian::GuardianVisibilityMgr::~GuardianVisibilityMgr  size=88

void __thiscall
OVR::Guardian::GuardianVisibilityMgr::~GuardianVisibilityMgr(GuardianVisibilityMgr *this)

{
  undefined8 *puVar1;
  
  puVar1 = (this->data).offset_0xd8;
  this->vftablePtr = &vftable;
  FUN_002f3e0c(&(this->data).offset_0xd0,puVar1);
  FUN_002f3e0c(&(this->data).offset_0xb8,(this->data).offset_0xc0);
  std::__ndk1::mutex::~mutex((mutex *)&(this->data).offset_0x30);
  FUN_002f3f70(&(this->data).offset_0x18,(this->data).offset_0x20);
  FUN_002f7ba4(&this->data,(this->data).offset_0x8);
  return;
}


// ==== 003cbd00  OVR::Guardian::GuardianVisibilityMgr::vfunction5  size=36

void __thiscall OVR::Guardian::GuardianVisibilityMgr::vfunction5(GuardianVisibilityMgr *this)

{
  ~GuardianVisibilityMgr(this);
  operator_delete(this);
  return;
}


// ==== 003cbdd4  FUN_003cbdd4  size=12

undefined ** FUN_003cbdd4(void)

{
  return &std::__ndk1::
          __bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianVisibilityMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianVisibilityMgr*,std::__ndk1::placeholders::__ph<1>const&>
          ::typeinfo.classTypeinfoPtr;
}


// ==== 003cbde0  FUN_003cbde0  size=60

long * FUN_003cbde0(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  
  plVar1 = FUN_003c664c(param_1,param_2);
  FUN_002f3f70(param_2 + 5,(undefined8 *)param_2[6]);
  operator_delete(param_2);
  return plVar1;
}


// ==== 003cbe1c  FUN_003cbe1c  size=220

undefined1  [16]
FUN_003cbe1c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,int *param_10,undefined8 param_11,undefined8 *param_12,undefined8 param_13
            ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  plVar3 = param_9 + 1;
  plVar4 = plVar3;
  if ((long *)*plVar3 != (long *)0x0) {
    plVar5 = (long *)*plVar3;
    plVar4 = param_9 + 1;
    do {
      while (plVar3 = plVar5, *param_10 < (int)plVar3[4]) {
        plVar5 = (long *)*plVar3;
        plVar4 = plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_003cbe90;
      }
      if (*param_10 <= (int)plVar3[4]) break;
      plVar4 = plVar3 + 1;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
LAB_003cbe90:
  plVar5 = (long *)*plVar4;
  bVar1 = plVar5 == (long *)0x0;
  if (bVar1) {
    plVar5 = (long *)operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  0x40,param_10,param_11,param_12,param_13,param_14,param_15,
                                  param_16);
    uVar2 = *(undefined4 *)*param_12;
    plVar5[7] = 0;
    *(undefined4 *)(plVar5 + 4) = uVar2;
    plVar5[6] = 0;
    plVar5[5] = (long)(plVar5 + 6);
    FUN_002d43b4(param_9,(long)plVar3,plVar4,plVar5);
  }
  auVar6[8] = bVar1;
  auVar6._0_8_ = plVar5;
  auVar6._9_7_ = 0;
  return auVar6;
}


// ==== 003cbef8  FUN_003cbef8  size=212

undefined1  [16]
FUN_003cbef8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,int *param_10,undefined8 param_11,undefined8 *param_12,undefined8 param_13
            ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  bool bVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  plVar3 = param_9 + 1;
  plVar4 = plVar3;
  if ((long *)*plVar3 != (long *)0x0) {
    plVar5 = (long *)*plVar3;
    plVar4 = param_9 + 1;
    do {
      while (plVar3 = plVar5, *param_10 < *(int *)((long)plVar3 + 0x1c)) {
        plVar5 = (long *)*plVar3;
        plVar4 = plVar3;
        if ((long *)*plVar3 == (long *)0x0) goto LAB_003cbf6c;
      }
      if (*param_10 <= *(int *)((long)plVar3 + 0x1c)) break;
      plVar4 = plVar3 + 1;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
LAB_003cbf6c:
  plVar5 = (long *)*plVar4;
  bVar1 = plVar5 == (long *)0x0;
  if (bVar1) {
    plVar5 = (long *)operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  0x30,param_10,param_11,param_12,param_13,param_14,param_15,
                                  param_16);
    uVar2 = *(undefined4 *)*param_12;
    plVar5[4] = 0;
    *(undefined4 *)(plVar5 + 5) = 0;
    *(undefined4 *)((long)plVar5 + 0x1c) = uVar2;
    FUN_002d43b4(param_9,(long)plVar3,plVar4,plVar5);
  }
  auVar6[8] = bVar1;
  auVar6._0_8_ = plVar5;
  auVar6._9_7_ = 0;
  return auVar6;
}


// ==== 003cbfcc  FUN_003cbfcc  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cbfcc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003cc020  FUN_003cc020  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cc020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003cc074  FUN_003cc074  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cc074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003cc0c8  FUN_003cc0c8  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cc0c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003cc118  FUN_003cc118  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cc118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003cc4a4  FUN_003cc4a4  size=12

void FUN_003cc4a4(long param_1,byte param_2)

{
  *(byte *)(param_1 + 0x160) = param_2 & 1;
  return;
}


// ==== 003ce808  FUN_003ce808  size=420

void FUN_003ce808(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  size_t sVar6;
  void *__s;
  void *local_70;
  long local_68;
  void *local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  __s = (void *)param_9[1];
  if ((ulong)((param_9[2] - (long)__s >> 3) * -0x5555555555555555) < param_10) {
    lVar3 = ((long)__s - *param_9 >> 3) * -0x5555555555555555;
    uVar1 = lVar3 + param_10;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 lVar3,param_12,param_13,param_14,param_15,param_16);
    }
    lVar4 = param_9[2] - *param_9 >> 3;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    FUN_002d2468(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,uVar1,
                 lVar3,param_9 + 2,param_13,param_14,param_15,param_16);
    sVar6 = ((param_10 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    memset(local_60,0,sVar6);
    local_60 = (void *)((long)local_60 + sVar6);
                    /* try { // try from 003ce8ec to 003ce8f7 has its CatchHandler @ 003ce9ac */
    FUN_002ce924(param_9,&local_70);
    if ((long)local_60 - local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         ((((long)local_60 - local_68) - 0x18U) / 0x18 ^ 0xffffffffffffffff) * 0x18)
      ;
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    if (param_10 != 0) {
      sVar6 = ((param_10 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
      memset(__s,0,sVar6);
      __s = (void *)((long)__s + sVar6);
    }
    param_9[1] = (long)__s;
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ce9f4  FUN_003ce9f4  size=284

void FUN_003ce9f4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined4 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  void *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  void *pvStack_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = param_9[1] - *param_9 >> 2;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = param_9 + 2;
  lVar3 = *local_50 - *param_9;
  uVar4 = lVar3 >> 1;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
    uVar1 = 0x3fffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 2,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined4 *)((long)local_70 + lVar5 * 4);
  pvStack_58 = (void *)((long)local_70 + uVar1 * 4);
  local_60 = local_68 + 1;
  *local_68 = *param_10;
                    /* try { // try from 003cea98 to 003ceaa3 has its CatchHandler @ 003ceb10 */
  FUN_002ce924(param_9,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff);
  }
  if (local_70 != (void *)0x0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ceb48  FUN_003ceb48  size=68

void FUN_003ceb48(long param_1,void *param_2,undefined4 *param_3,long param_4)

{
  undefined4 *puVar1;
  size_t __n;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 8);
  __n = (long)puVar2 - param_4;
  puVar1 = puVar2;
  for (puVar3 = (undefined4 *)((long)param_2 + __n); puVar3 < param_3; puVar3 = puVar3 + 1) {
    *puVar1 = *puVar3;
    puVar1 = puVar1 + 1;
  }
  *(undefined4 **)(param_1 + 8) = puVar1;
  if (__n == 0) {
    return;
  }
  memmove(puVar2 + -((long)__n >> 2),param_2,__n);
  return;
}


// ==== 003ceb8c  FUN_003ceb8c  size=164

long FUN_003ceb8c(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined4 *puVar5;
  
  lVar4 = param_2[1];
  FUN_002ce988(param_1 + 2,(void *)*param_1,(long)param_3,param_2 + 1);
  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 != param_3) {
    puVar2 = (undefined4 *)param_2[2];
    do {
      puVar5 = param_3 + 1;
      *puVar2 = *param_3;
      puVar2 = (undefined4 *)(param_2[2] + 4);
      param_2[2] = puVar2;
      param_3 = puVar5;
    } while (puVar1 != puVar5);
  }
  uVar3 = *param_1;
  *param_1 = param_2[1];
  param_2[1] = uVar3;
  uVar3 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = uVar3;
  uVar3 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = uVar3;
  *param_2 = param_2[1];
  return lVar4;
}


// ==== 003cec30  FUN_003cec30  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cec30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003cec84  FUN_003cec84  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cec84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003cecd8  FUN_003cecd8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003cecd8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003ced2c  FUN_003ced2c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ced2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003ced7c  FUN_003ced7c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003ced7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d0bb0  OVR::Guardian::HmdTelemetryGNFDialogState::vfunction4  size=72

void __thiscall
OVR::Guardian::HmdTelemetryGNFDialogState::vfunction4
          (HmdTelemetryGNFDialogState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined8 param_7,undefined8 param_8,long param_9)

{
  ~HmdTelemetryGNFDialogState *p_Var1;
  undefined1 auVar2 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined1 in_q3 [16];
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined8 in_d6;
  undefined8 in_d7;
  
  param_4._0_8_ = param_4._0_8_;
  p_Var1 = this[1].vftablePtr[5].~HmdTelemetryGNFDialogState;
  auVar2 = (**(code **)(*(long *)p_Var1 + 0x170))
                     (p_Var1,param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                      param_3._8_8_,param_4._0_8_);
  this[2].vftablePtr = auVar2._0_8_;
  FUN_003d06d4(auVar2,in_q1,in_q2,in_q3,in_q4,in_q5,in_d6,in_d7,(long)this[1].vftablePtr,
               "dialog_shown");
  FUN_003d031c((long)this[1].vftablePtr);
  return;
}


// ==== 003d0bf8  FUN_003d0bf8  size=12

char * FUN_003d0bf8(void)

{
  return "HmdTelemetry_GNF_Dialog";
}


// ==== 003d2930  OVR::Guardian::InBounds::vfunction6  size=12

char * __thiscall OVR::Guardian::InBounds::vfunction6(InBounds *this)

{
  return "InBounds";
}


// ==== 003d2b9c  OVR::Guardian::OutOfBounds::vfunction6  size=12

char * __thiscall OVR::Guardian::OutOfBounds::vfunction6(OutOfBounds *this)

{
  return "OutOfBounds";
}


// ==== 003d2d54  OVR::Guardian::OutOfBoundsRemoveHeadset::vfunction6  size=12

undefined * __thiscall
OVR::Guardian::OutOfBoundsRemoveHeadset::vfunction6(OutOfBoundsRemoveHeadset *this)

{
  return "OutOfBoundsRemoveHeadset";
}


// ==== 003d2d60  FUN_003d2d60  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2d60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d2db4  FUN_003d2db4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2db4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d2e08  FUN_003d2e08  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2e08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d2e5c  FUN_003d2e5c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2e5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d2eac  FUN_003d2eac  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d2eac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d3008  FUN_003d3008  size=448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3008(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,byte param_17,undefined8 param_18,void *param_19,
                 undefined8 param_20,undefined8 param_21)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long unaff_x20;
  long unaff_x29;
  undefined8 extraout_d0;
  undefined8 uVar5;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 uVar6;
  undefined8 extraout_var_00;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar9 = param_3._8_8_;
  uVar8 = param_3._0_8_;
  uRam0000000000531b98 = param_1._8_8_;
  _DAT_00531b90 = param_1._0_8_;
  uRam0000000000531ba8 = _UNK_0020f628;
  _DAT_00531ba0 = _DAT_0020f620;
  DAT_00531bb8 = 0;
  DAT_00531bb0 = DAT_0020f7d8;
  DAT_00531bc0 = 0;
  DAT_00531bc8 = 0;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = DAT_0020f7d8;
  uVar7 = _DAT_0020f620;
  FUN_002ca5f0(auVar1,_DAT_0020f620,uVar8,param_4,param_5,param_6,param_7,param_8,(ulong *)&param_17
               ,"77777777-7777-7777-7777-777777777777",param_11,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 003d3054 to 003d305f has its CatchHandler @ 003d31cc */
  FUN_002ca240(&param_20,&param_17);
  uRam0000000000531bd8 = param_21;
  _DAT_00531bd0 = param_20;
  uVar5 = param_20;
  uVar6 = param_21;
  if ((param_17 & 1) != 0) {
    operator_delete(param_19);
    uVar5 = extraout_d0;
    uVar6 = extraout_var;
  }
  auVar2._8_8_ = uVar6;
  auVar2._0_8_ = uVar5;
  FUN_002ca5f0(auVar2,uVar7,uVar8,param_4,param_5,param_6,param_7,param_8,(ulong *)&param_17,
               "88888888-8888-8888-8888-888888888888",param_11,param_12,param_13,param_14,param_15,
               param_16);
                    /* try { // try from 003d3090 to 003d309b has its CatchHandler @ 003d31c8 */
  FUN_002ca240(&param_20,&param_17);
  uRam0000000000531be8 = param_21;
  _DAT_00531be0 = param_20;
  if ((param_17 & 1) != 0) {
    operator_delete(param_19);
  }
  uRam0000000000531bf8 = _UNK_0020f028;
  _DAT_00531bf0 = _DAT_0020f020;
  uRam0000000000531c08 = _UNK_0020f188;
  _DAT_00531c00 = _DAT_0020f180;
  uRam0000000000531c18 = _UNK_0020f688;
  _DAT_00531c10 = _DAT_0020f680;
  uRam0000000000531c28 = _UNK_0020f398;
  _DAT_00531c20 = _DAT_0020f390;
  uRam0000000000531c38 = _UNK_0020f298;
  _DAT_00531c30 = _DAT_0020f290;
  uRam0000000000531c48 = _UNK_0020f148;
  _DAT_00531c40 = _DAT_0020f140;
  DAT_00531c50 = DAT_0020f930;
  DAT_00531c60 = DAT_0020f6e0;
  DAT_00531c68 = 0;
  DAT_00531c58 = 0;
  uRam0000000000531c78 = _UNK_0020f588;
  _DAT_00531c70 = _DAT_0020f580;
  uVar5 = DAT_0020f6e0;
  memcpy(&param_20,&DAT_005089e8,0x4e0);
  auVar3._8_8_ = extraout_var_00;
  auVar3._0_8_ = extraout_d0_00;
  auVar4._8_8_ = uVar9;
  auVar4._0_8_ = uVar8;
  FUN_002ca680(auVar3,uVar5,auVar4,param_4,param_5,param_6,param_7,param_8,(long *)&DAT_00531c80,
               (uint *)&param_20,0x27,param_12,param_13,param_14,param_15,param_16);
  __cxa_atexit(thunk_FUN_002cb96c,&DAT_00531c80,&PTR_LOOP_005089e0);
  if (*(long *)(unaff_x20 + 0x28) == *(long *)(unaff_x29 + -8)) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d3b50  OVR::Guardian::WarningDuringSetup::vfunction6  size=12

char * __thiscall OVR::Guardian::WarningDuringSetup::vfunction6(WarningDuringSetup *this)

{
  return "WarningDuringSetup";
}


// ==== 003d3c04  OVR::Guardian::Warning::vfunction6  size=12

char * __thiscall OVR::Guardian::Warning::vfunction6(Warning *this)

{
  return "Warning";
}


// ==== 003d3c10  FUN_003d3c10  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3c10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d3c64  FUN_003d3c64  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3c64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d3cb8  FUN_003d3cb8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3cb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d3d0c  FUN_003d3d0c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3d0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d3d5c  FUN_003d3d5c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d3d5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d5630  OVR::Guardian::QuickbootInvalidState::vfunction4  size=24

void __thiscall OVR::Guardian::QuickbootInvalidState::vfunction4(QuickbootInvalidState *this)

{
  vfunction3 *pvVar1;
  
  pvVar1 = this[1].vftablePtr[5].vfunction3;
                    /* WARNING: Could not recover jumptable at 0x003d5644. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)pvVar1 + 0x58))(pvVar1,0x11);
  return;
}


// ==== 003d5648  OVR::Guardian::QuickbootInvalidState::vfunction6  size=12

char * __thiscall OVR::Guardian::QuickbootInvalidState::vfunction6(QuickbootInvalidState *this)

{
  return "QuickbootInvalid";
}


// ==== 003d5708  OVR::Guardian::QuickbootVRRunningState::vfunction4  size=20

void __thiscall OVR::Guardian::QuickbootVRRunningState::vfunction4(QuickbootVRRunningState *this)

{
                    /* WARNING: Could not recover jumptable at 0x003d5718. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x198))();
  return;
}


// ==== 003d571c  OVR::Guardian::QuickbootVRRunningState::vfunction6  size=12

char * __thiscall OVR::Guardian::QuickbootVRRunningState::vfunction6(QuickbootVRRunningState *this)

{
  return "QuickbootVRRunning";
}


// ==== 003d57e8  OVR::Guardian::QuickbootVRSuspendedState::vfunction4  size=20

void __thiscall
OVR::Guardian::QuickbootVRSuspendedState::vfunction4(QuickbootVRSuspendedState *this)

{
                    /* WARNING: Could not recover jumptable at 0x003d57f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 400))();
  return;
}


// ==== 003d57fc  OVR::Guardian::QuickbootVRSuspendedState::vfunction6  size=12

char * __thiscall
OVR::Guardian::QuickbootVRSuspendedState::vfunction6(QuickbootVRSuspendedState *this)

{
  return "QuickbootVRSuspended";
}


// ==== 003d59e0  OVR::Guardian::QuickbootMRState::vfunction6  size=12

char * __thiscall OVR::Guardian::QuickbootMRState::vfunction6(QuickbootMRState *this)

{
  return "QuickbootMR";
}


// ==== 003d59ec  FUN_003d59ec  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d59ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 003d5a40  FUN_003d5a40  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003d5a40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


