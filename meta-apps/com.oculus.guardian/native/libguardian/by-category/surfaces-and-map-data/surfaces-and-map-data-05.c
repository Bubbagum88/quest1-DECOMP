// surfaces-and-map-data part 5 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003dd4f4  StandaloneSurface::UpdateFound  [checklist]
//   003dd83c  StandaloneSurface::UpdateDeskHeight  [checklist]
//   003dde0c  StandaloneSurface::UpdateConfirm  [checklist]
//   003845a8  Surface::ForceShowBounds  [checklist]
//   0033854c  SurfaceDrawing::RenderStep  [checklist]
//   003387a8  SurfaceDrawing::InputStep  [checklist]
//   003389a4  SurfaceDrawing::FloorHeightStep  [checklist]
//   00338dd8  SurfaceDrawing::PlaceMrObjectStep  [checklist]
//   00339550  SurfaceDrawing::StartEditExisting  [checklist]
//   00339c28  SurfaceDrawing::TwoPointEditStep  [checklist]
//   00339d54  SurfaceDrawing::TwoHandEditStep  [checklist]
//   00339eec  SurfaceDrawing::PlaceFlatMrObjectStep  [checklist]
//   0033a474  SurfaceDrawing::SetSurfaceType  [checklist]
//   0033a5a4  SurfaceDrawing::DispatchStartByType  [checklist]
//   0037d2f8  SurfaceMesh::BuildHorizontalBoundingBoxTop  [checklist]
//   0037d73c  SurfaceMesh::BuildObjectBoundingBoxWrapper  [checklist]
//   0037d974  SurfaceMesh::BuildVerticalBoundingBoxFrontWrapper  [checklist]
//   0037e410  SurfaceMesh::BuildHorizontalBoxOutline  [checklist]
//   0037f494  SurfaceMesh::BuildVerticalBoxOutlineFrontWrapper  [checklist]
//   003801c8  SurfaceMesh::BuildVerticalBoundingBox  [checklist]

// ==== 003dd4f4  OVR::Guardian::SurfaceFoundState::vfunction3  size=712

void __thiscall
OVR::Guardian::SurfaceFoundState::vfunction3
          (SurfaceFoundState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  deleting_destructor *pdVar5;
  undefined8 uVar6;
  SurfaceFoundState_vftable *pSVar7;
  ulong uVar8;
  undefined1 extraout_q0 [16];
  undefined1 auVar9 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined1 auVar10 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_48 [8];
  ulong local_40;
  void *local_38;
  int local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pdVar5 = this[1].vftablePtr[5].deleting_destructor;
  local_2c = (**(code **)(*(long *)pdVar5 + 0x188))(pdVar5,param_1._0_8_);
  if (local_2c == 1) {
    pSVar7 = this[1].vftablePtr;
    uVar6 = 0x33;
LAB_003dd54c:
    param_1._8_8_ = 7;
    auVar9 = (**(code **)(*(long *)pSVar7[5].~SurfaceFoundState + 0x60))
                       (pSVar7[5].~SurfaceFoundState,uVar6);
  }
  else {
    auVar9 = extraout_q0;
    if (local_2c == 0) {
      pSVar7 = this[1].vftablePtr;
      uVar6 = 0x27;
      goto LAB_003dd54c;
    }
  }
  auVar9 = std::__ndk1::
           basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
           basic_string(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_48,
                        (byte *)(this[1].vftablePtr + 6),param_1._8_8_,param_2,param_3._0_8_,
                        param_3._8_8_,param_4,param_5);
  uVar8 = (ulong)((byte)local_48[0] >> 1);
  uVar1 = uVar8;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0xd) {
                    /* try { // try from 003dd58c to 003dd5a7 has its CatchHandler @ 003dd7d0 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_48,0,
                       0xffffffffffffffff,"deleteSurface",0xd,param_3._8_8_,param_4,param_5);
    if (uVar4 == 0) {
      pdVar5 = this[1].vftablePtr[5].deleting_destructor;
      (**(code **)(*(long *)pdVar5 + 0x1b8))(pdVar5,&local_2c);
      (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0xc0))();
      pdVar5 = this[1].vftablePtr[5].deleting_destructor;
      auVar10 = (**(code **)(*(long *)pdVar5 + 200))(pdVar5,"surface_creation_delete",local_2c);
      auVar9._8_8_ = in_register_00005048;
      auVar9._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar10,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "standaloneSurfaceDeleteEvent");
      goto LAB_003dd788;
    }
    uVar8 = (ulong)((byte)local_48[0] >> 1);
    auVar9 = extraout_q0_00;
  }
  uVar1 = uVar8;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 10) {
                    /* try { // try from 003dd5cc to 003dd5e7 has its CatchHandler @ 003dd7cc */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_48,0,
                       0xffffffffffffffff,"redrawDesk",10,param_3._8_8_,param_4,param_5);
    if (uVar4 != 0) {
      uVar8 = (ulong)((byte)local_48[0] >> 1);
      auVar9 = extraout_q0_01;
      goto LAB_003dd5fc;
    }
LAB_003dd700:
    pdVar5 = this[1].vftablePtr[5].deleting_destructor;
    auVar9 = (**(code **)(*(long *)pdVar5 + 0x1c0))(pdVar5,local_2c);
    auVar10._8_8_ = in_register_00005048;
    auVar10._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (auVar9,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "standaloneSurfaceRedrawEvent");
    goto LAB_003dd788;
  }
LAB_003dd5fc:
  uVar1 = uVar8;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0xb) {
                    /* try { // try from 003dd60c to 003dd627 has its CatchHandler @ 003dd7c8 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_48,0,
                       0xffffffffffffffff,"redrawCouch",0xb,param_3._8_8_,param_4,param_5);
    if (uVar4 == 0) goto LAB_003dd700;
    uVar8 = (ulong)((byte)local_48[0] >> 1);
    auVar9 = extraout_q0_02;
  }
  uVar1 = uVar8;
  if (((byte)local_48[0] & 1) != 0) {
    uVar1 = local_40;
  }
  if (uVar1 == 0x14) {
                    /* try { // try from 003dd64c to 003dd667 has its CatchHandler @ 003dd7c4 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_48,0,
                       0xffffffffffffffff,"confirmSurfaceModify",0x14,param_3._8_8_,param_4,param_5)
    ;
    auVar9 = extraout_q0_03;
    if (uVar4 != 0) {
      uVar8 = (ulong)((byte)local_48[0] >> 1);
      goto LAB_003dd67c;
    }
  }
  else {
LAB_003dd67c:
    uVar1 = uVar8;
    if (((byte)local_48[0] & 1) != 0) {
      uVar1 = local_40;
    }
    if (uVar1 == 0x13) {
                    /* try { // try from 003dd68c to 003dd6a7 has its CatchHandler @ 003dd7c0 */
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_48,0,0xffffffffffffffff
                      ,"cancelSurfaceModify",0x13,param_3._8_8_,param_4,param_5);
      auVar9 = extraout_q0_04;
      if (uVar4 == 0) goto LAB_003dd6ec;
      uVar8 = (ulong)((byte)local_48[0] >> 1);
    }
    if (((byte)local_48[0] & 1) != 0) {
      uVar8 = local_40;
    }
                    /* try { // try from 003dd6cc to 003dd6e7 has its CatchHandler @ 003dd7bc */
    if ((uVar8 != 0x14) ||
       (uVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_48,0,
                        0xffffffffffffffff,"cancelSurfaceDrawing",0x14,param_3._8_8_,param_4,param_5
                       ), auVar9 = extraout_q0_05, uVar4 != 0)) goto LAB_003dd788;
  }
LAB_003dd6ec:
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
                    /* try { // try from 003dd6f0 to 003dd787 has its CatchHandler @ 003dd7d4 */
  src_StateMachine__003dec5c
            (auVar9,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "standaloneSurfacesCancelEvent");
LAB_003dd788:
  if (((byte)local_48[0] & 1) != 0) {
    operator_delete(local_38);
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dd83c  OVR::Guardian::SurfaceAdjustHeightState::vfunction3  size=760

void __thiscall
OVR::Guardian::SurfaceAdjustHeightState::vfunction3
          (SurfaceAdjustHeightState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  ulong uVar6;
  ~SurfaceAdjustHeightState *p_Var7;
  deleting_destructor *pdVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined4 *puVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined1 extraout_q0 [16];
  undefined1 auVar15 [16];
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
  long *local_150;
  __shared_weak_count *local_148;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_140 [8];
  ulong local_138;
  void *local_130;
  undefined4 local_124;
  undefined8 auStack_120 [29];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar6 = FUN_003dc700((long)this[1].vftablePtr);
  if ((uVar6 & 1) != 0) {
    auVar15._8_8_ = in_register_00005048;
    auVar15._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "standaloneSurfacesCancelEvent");
  }
  p_Var7 = this[1].vftablePtr[5].~SurfaceAdjustHeightState;
  (**(code **)(*(long *)p_Var7 + 0x60))(p_Var7,0x37,7);
  FUN_003dbe38(auStack_120,(long)this[1].vftablePtr);
  local_124 = 0;
  puVar10 = &local_124;
  pdVar8 = this[1].vftablePtr[5].deleting_destructor;
  auVar15 = (**(code **)(*(long *)pdVar8 + 0xe8))(pdVar8,auStack_120);
  auVar15 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_140,
                         (byte *)(this[1].vftablePtr + 6),puVar10,param_2,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
  uVar14 = (ulong)((byte)local_140[0] >> 1);
  uVar6 = uVar14;
  if (((byte)local_140[0] & 1) != 0) {
    uVar6 = local_138;
  }
  if (uVar6 == 0x12) {
                    /* try { // try from 003dd8f0 to 003dd90b has its CatchHandler @ 003ddb7c */
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_140,0,
                       0xffffffffffffffff,"exitSurfaceDrawing",0x12,param_3._8_8_,param_4,param_5);
    if (uVar5 == 0) {
      pdVar8 = this[1].vftablePtr[5].deleting_destructor;
      (**(code **)(*(long *)pdVar8 + 0x238))(pdVar8,1);
      pdVar8 = this[1].vftablePtr[5].deleting_destructor;
      auVar15 = (**(code **)(*(long *)pdVar8 + 200))(pdVar8,"surface_creation_exit",1);
      auVar2._8_8_ = in_register_00005048;
      auVar2._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar15,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "standaloneSurfaceSaveAndExitEvent");
      goto LAB_003ddae8;
    }
    uVar14 = (ulong)((byte)local_140[0] >> 1);
    auVar15 = extraout_q0_00;
  }
  uVar6 = uVar14;
  if (((byte)local_140[0] & 1) != 0) {
    uVar6 = local_138;
  }
  if (uVar6 == 0x14) {
                    /* try { // try from 003dd930 to 003dd94b has its CatchHandler @ 003ddb78 */
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_140,0,
                       0xffffffffffffffff,"cancelSurfaceDrawing",0x14,param_3._8_8_,param_4,param_5)
    ;
    if (uVar5 == 0) {
      pdVar8 = this[1].vftablePtr[5].deleting_destructor;
      auVar15 = (**(code **)(*(long *)pdVar8 + 200))(pdVar8,"surface_creation_cancel",1);
      auVar3._8_8_ = in_register_00005048;
      auVar3._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar15,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "standaloneSurfacesCancelEvent");
      goto LAB_003ddae8;
    }
    uVar14 = (ulong)((byte)local_140[0] >> 1);
    auVar15 = extraout_q0_01;
  }
  uVar6 = uVar14;
  if (((byte)local_140[0] & 1) != 0) {
    uVar6 = local_138;
  }
  if (uVar6 == 0xf) {
                    /* try { // try from 003dd970 to 003dd98b has its CatchHandler @ 003ddb74 */
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_140,0,
                       0xffffffffffffffff,"resetDeskHeight",0xf,param_3._8_8_,param_4,param_5);
    if (uVar5 == 0) {
      (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0xf0))();
      goto LAB_003ddae8;
    }
    uVar14 = (ulong)((byte)local_140[0] >> 1);
    auVar15 = extraout_q0_02;
  }
  if (((byte)local_140[0] & 1) != 0) {
    uVar14 = local_138;
  }
  if (uVar14 == 10) {
                    /* try { // try from 003dd9b0 to 003dd9cb has its CatchHandler @ 003ddb70 */
    pcVar12 = "redrawDesk";
    uVar11 = 0xffffffffffffffff;
    uVar13 = 10;
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_140,0,
                       0xffffffffffffffff,"redrawDesk",10,param_3._8_8_,param_4,param_5);
    if (uVar5 == 0) {
      pdVar8 = this[1].vftablePtr[5].deleting_destructor;
                    /* try { // try from 003dd9e0 to 003dd9e7 has its CatchHandler @ 003ddb80 */
      (**(code **)(*(long *)pdVar8 + 0x1c0))(pdVar8,1);
                    /* try { // try from 003dd9f8 to 003dd9ff has its CatchHandler @ 003ddb6c */
      (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x2d0))(&local_150);
                    /* try { // try from 003dda0c to 003dda0f has its CatchHandler @ 003ddb34 */
      auVar15 = (**(code **)(*local_150 + 0xf8))();
      if ((local_148 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(-1,(long *)(local_148 + 1)), auVar15 = extraout_q0_03, lVar9 == 0)) {
        (*local_148->vftablePtr->__cxa_pure_virtual)
                  (local_148,extraout_x1,uVar11,pcVar12,uVar13,param_3._8_8_,param_4,param_5);
        auVar15 = std::__ndk1::__shared_weak_count::__release_weak(local_148);
      }
      auVar4._8_8_ = in_register_00005048;
      auVar4._0_8_ = in_d2;
                    /* try { // try from 003dda44 to 003ddafb has its CatchHandler @ 003ddb80 */
      src_StateMachine__003dec5c
                (auVar15,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "standaloneSurfaceRedrawEvent");
    }
  }
LAB_003ddae8:
  (**(code **)(*(long *)this[1].vftablePtr[5].vfunction4 + 0x238))();
  if (((byte)local_140[0] & 1) != 0) {
    operator_delete(local_130);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003dde0c  OVR::Guardian::SurfaceConfirmState::vfunction3  size=712

void __thiscall
OVR::Guardian::SurfaceConfirmState::vfunction3
          (SurfaceConfirmState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  uint uVar6;
  deleting_destructor *pdVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  char *pcVar10;
  undefined8 uVar11;
  SurfaceConfirmState_vftable *pSVar12;
  ulong uVar13;
  undefined1 extraout_q0 [16];
  undefined1 auVar14 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 auVar15 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  long *local_60;
  __shared_weak_count *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pdVar7 = this[1].vftablePtr[5].deleting_destructor;
  iVar5 = (**(code **)(*(long *)pdVar7 + 0x188))(pdVar7,param_1._0_8_);
  if (iVar5 == 1) {
    pSVar12 = this[1].vftablePtr;
    uVar9 = 0x35;
LAB_003dde68:
    param_1._8_8_ = 7;
    auVar14 = (**(code **)(*(long *)pSVar12[5].~SurfaceConfirmState + 0x60))
                        (pSVar12[5].~SurfaceConfirmState,uVar9);
  }
  else {
    auVar14 = extraout_q0;
    if (iVar5 == 0) {
      pSVar12 = this[1].vftablePtr;
      uVar9 = 0x29;
      goto LAB_003dde68;
    }
  }
  auVar14 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            basic_string(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,
                         (byte *)(this[1].vftablePtr + 6),param_1._8_8_,param_2,param_3._0_8_,
                         param_3._8_8_,param_4,param_5);
  uVar13 = (ulong)((byte)local_50[0] >> 1);
  uVar1 = uVar13;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x12) {
                    /* try { // try from 003ddea8 to 003ddec3 has its CatchHandler @ 003de11c */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,0,
                       0xffffffffffffffff,"exitSurfaceDrawing",0x12,param_3._8_8_,param_4,param_5);
    if (uVar6 == 0) {
      pdVar7 = this[1].vftablePtr[5].deleting_destructor;
      (**(code **)(*(long *)pdVar7 + 0x238))(pdVar7,iVar5);
      pdVar7 = this[1].vftablePtr[5].deleting_destructor;
      auVar15 = (**(code **)(*(long *)pdVar7 + 200))(pdVar7,"surface_creation_exit",iVar5);
      auVar14._8_8_ = in_register_00005048;
      auVar14._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar15,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "standaloneSurfaceSaveAndExitEvent");
      goto LAB_003de09c;
    }
    uVar13 = (ulong)((byte)local_50[0] >> 1);
    auVar14 = extraout_q0_00;
  }
  uVar1 = uVar13;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x14) {
                    /* try { // try from 003ddee8 to 003ddf03 has its CatchHandler @ 003de118 */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,0,
                       0xffffffffffffffff,"cancelSurfaceDrawing",0x14,param_3._8_8_,param_4,param_5)
    ;
    if (uVar6 == 0) {
      pdVar7 = this[1].vftablePtr[5].deleting_destructor;
      auVar14 = (**(code **)(*(long *)pdVar7 + 200))(pdVar7,"surface_creation_cancel",iVar5);
      auVar15._8_8_ = in_register_00005048;
      auVar15._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar14,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "standaloneSurfacesCancelEvent");
      goto LAB_003de09c;
    }
    uVar13 = (ulong)((byte)local_50[0] >> 1);
    auVar14 = extraout_q0_01;
  }
  uVar1 = uVar13;
  if (((byte)local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (uVar1 == 0x10) {
                    /* try { // try from 003ddf28 to 003ddf43 has its CatchHandler @ 003de114 */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,0,
                       0xffffffffffffffff,"adjustDeskHeight",0x10,param_3._8_8_,param_4,param_5);
    if (uVar6 == 0) {
      auVar3._8_8_ = in_register_00005048;
      auVar3._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (extraout_q0_02,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (long *)this[1].vftablePtr,"standaloneSurfaceAdjustHeightEvent");
      goto LAB_003de09c;
    }
    uVar13 = (ulong)((byte)local_50[0] >> 1);
    auVar14 = extraout_q0_02;
  }
  if (((byte)local_50[0] & 1) != 0) {
    uVar13 = local_48;
  }
  if (uVar13 == 0xb) {
                    /* try { // try from 003ddf68 to 003ddf83 has its CatchHandler @ 003de110 */
    pcVar10 = "redrawCouch";
    uVar9 = 0xffffffffffffffff;
    uVar11 = 0xb;
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,0,
                       0xffffffffffffffff,"redrawCouch",0xb,param_3._8_8_,param_4,param_5);
    if (uVar6 == 0) {
      pdVar7 = this[1].vftablePtr[5].deleting_destructor;
                    /* try { // try from 003ddf98 to 003ddf9f has its CatchHandler @ 003de120 */
      (**(code **)(*(long *)pdVar7 + 0x1c0))(pdVar7,0);
                    /* try { // try from 003ddfb0 to 003ddfb7 has its CatchHandler @ 003de10c */
      (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x2d0))(&local_60);
                    /* try { // try from 003ddfc4 to 003ddfc7 has its CatchHandler @ 003de0d4 */
      auVar14 = (**(code **)(*local_60 + 0xf8))();
      if ((local_58 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(-1,(long *)(local_58 + 1)), auVar14 = extraout_q0_03, lVar8 == 0)) {
        (*local_58->vftablePtr->__cxa_pure_virtual)
                  (local_58,extraout_x1,uVar9,pcVar10,uVar11,param_3._8_8_,param_4,param_5);
        auVar14 = std::__ndk1::__shared_weak_count::__release_weak(local_58);
      }
      auVar4._8_8_ = in_register_00005048;
      auVar4._0_8_ = in_d2;
                    /* try { // try from 003ddffc to 003de09b has its CatchHandler @ 003de120 */
      src_StateMachine__003dec5c
                (auVar14,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "standaloneSurfaceRedrawEvent");
    }
  }
LAB_003de09c:
  if (((byte)local_50[0] & 1) != 0) {
    operator_delete(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003845a8  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction6  size=112

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction6
          (GuardianSurfaceDistanceCalculationMgr *this,long param_1,uint param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8)

{
  uint uVar1;
  double in_d0;
  double extraout_d0;
  
  if (0.0 < in_d0) {
    GuardianSystem::vfunction47((GuardianSystem *)this);
    uVar1 = (uint)param_1 & 1;
    *(double *)((long)&(this->data).offset_0x4c + 4) = (double)(float)extraout_d0 + in_d0;
    *(double *)((long)&(this->data).offset_0x54 + 4) = (double)(float)extraout_d0 + in_d0 + 1.0;
    (this->data).offset_0x60 = (char)uVar1;
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "ForceShowSurfaceBounds: Soft fade out: currentTime %2.2f, ForceShowTime %2.2f, ForceShowFadeTime %2.2f, showOutboundsSurface %d"
                 ,(ulong)uVar1,param_4,param_5,param_6,param_7);
    return;
  }
  return;
}


// ==== 0033854c  OVR::Guardian::GuardianMrFurnitureMgr::vfunction23  size=444

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction23
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16]
          ,undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,ulong param_11,
          long *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined4 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined8 in_register_00005008;
  undefined8 extraout_var_00;
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined4 in_s2;
  undefined4 in_register_00005044;
  undefined8 in_d3;
  undefined4 in_s4;
  undefined4 in_register_00005084;
  undefined4 in_s5;
  undefined4 in_register_000050a4;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 unaff_d8;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  void *local_a0;
  void *in_stack_ffffffffffffff68;
  undefined8 in_stack_ffffffffffffff70;
  int in_stack_ffffffffffffff78;
  undefined4 in_stack_ffffffffffffff7c;
  undefined8 in_stack_ffffffffffffff80;
  long *in_stack_ffffffffffffff88;
  undefined8 in_stack_ffffffffffffff90;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  
  lVar2 = tpidr_el0;
  lVar10 = *(long *)(lVar2 + 0x28);
  if ((this->data).offset_0x428 != (this->data).offset_0x430) {
    plVar12 = (long *)(this->data).offset_0x318;
    auVar3._4_4_ = in_register_00005004;
    auVar3._0_4_ = in_s0;
    auVar3._8_8_ = in_register_00005008;
    FUN_002ce240(auVar3,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
                 in_d3,CONCAT44(in_register_00005084,in_s4),CONCAT44(in_register_000050a4,in_s5),
                 in_d6,in_d7,&local_a0,(long *)&(this->data).offset_0x428,param_1._8_8_,
                 param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    param_1._8_8_ = ZEXT48(*(uint *)((long)&(this->data).offset_0x458 + 4));
    param_2._0_8_ = &(this->data).offset_0x530;
                    /* try { // try from 003385ac to 003385b7 has its CatchHandler @ 00338708 */
    (**(code **)(*plVar12 + 0x18))(*(undefined4 *)&(this->data).field_0x460,plVar12,&local_a0);
    if (local_a0 != (void *)0x0) {
      operator_delete(local_a0);
      in_stack_ffffffffffffff68 = local_a0;
    }
  }
  iVar7 = (*this->vftablePtr->vfunction11)(this);
  if (iVar7 != 0) {
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_00;
    GetSurfaceTypeAttributes
              ((undefined8 *)&stack0xffffffffffffff78,auVar4,CONCAT44(in_register_00005024,in_s1),
               CONCAT44(in_register_00005044,in_s2),in_d3,CONCAT44(in_register_00005084,in_s4),
               CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,*(int *)&(this->data).offset_0x458,
               extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    if (in_stack_ffffffffffffff78 == 1) {
      pvVar11 = (this->data).offset_0x4a0;
      (**(code **)(**(long **)&(this->data).field_0x8 + 0x2c8))
                (*(undefined4 *)((long)pvVar11 + -0xc),*(undefined4 *)((long)pvVar11 + -8),
                 *(undefined4 *)((long)pvVar11 + -4),*(undefined4 *)&(this->data).offset_0x330,
                 *(undefined4 *)((long)&(this->data).offset_0x330 + 4),(this->data).offset_0x338);
      iVar7 = (*this->vftablePtr->vfunction11)(this);
      uVar6 = DAT_00233510;
      if (iVar7 != 0) {
        lVar13 = 0;
        lVar14 = 0;
        uVar15 = 0;
        do {
          plVar12 = *(long **)((this->data).offset_0x480 + lVar14);
          puVar1 = (undefined4 *)((long)(this->data).offset_0x498 + lVar13);
          (**(code **)(*plVar12 + 8))(*puVar1,puVar1[1],puVar1[2],uVar6,plVar12,0x14,0x14);
          uVar15 = uVar15 + 1;
          uVar8 = (*this->vftablePtr->vfunction11)(this);
          lVar14 = lVar14 + 0x10;
          lVar13 = lVar13 + 0xc;
        } while (uVar15 < uVar8);
      }
    }
    else if (in_stack_ffffffffffffff78 == 0) {
      pvVar11 = (this->data).offset_0x4a0;
      (**(code **)(**(long **)&(this->data).field_0x8 + 0x2c8))
                (*(undefined4 *)((long)pvVar11 + -0xc),*(undefined4 *)((long)pvVar11 + -8),
                 *(undefined4 *)((long)pvVar11 + -4),0,0x3f800000,0);
      auVar5._8_8_ = in_stack_ffffffffffffff70;
      auVar5._0_8_ = in_stack_ffffffffffffff68;
      auVar16._8_8_ = param_1._8_8_;
      auVar16._0_8_ = extraout_x1_00;
      auVar17._8_8_ = param_3._0_8_;
      auVar17._0_8_ = param_2._8_8_;
      uVar9 = param_4;
      (*this->vftablePtr->vfunction24)
                (this,auVar16,param_2._0_8_,auVar17,param_3._8_8_,CONCAT88(param_5._0_8_,uVar9),
                 auVar5,CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78),
                 in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                 in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                 in_stack_ffffffffffffffb0,lVar10,unaff_d8);
    }
  }
  if (*(long *)(lVar2 + 0x28) == lVar10) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003387a8  OVR::Guardian::GuardianMrFurnitureMgr::vfunction16  size=480

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction16
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,
          float *param_10,undefined4 *param_11,undefined8 param_12,undefined8 param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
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
  ulong extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined4 uVar17;
  long lVar18;
  vfunction32 *pvVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long *plVar22;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  uint extraout_s0_01;
  uint extraout_s0_02;
  uint extraout_s0_03;
  undefined4 in_register_00005004;
  undefined4 uVar23;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 in_register_00005008;
  undefined8 uVar24;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_register_000050c8;
  undefined8 in_d7;
  undefined8 in_register_000050e8;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 in_stack_ffffffffffffff70;
  char cVar27;
  uint in_stack_ffffffffffffff78;
  undefined4 in_stack_ffffffffffffff7c;
  undefined1 in_stack_ffffffffffffff80;
  char in_stack_ffffffffffffff81;
  undefined2 in_stack_ffffffffffffff82;
  undefined4 in_stack_ffffffffffffff84;
  void *in_stack_ffffffffffffff88;
  undefined4 local_70;
  uint local_5c;
  
  lVar3 = tpidr_el0;
  lVar18 = *(long *)(lVar3 + 0x28);
  auVar4._4_4_ = in_register_00005004;
  auVar4._0_4_ = in_s0;
  uVar21 = param_1._8_8_;
  auVar4._8_8_ = in_register_00005008;
  GetSurfaceTypeAttributes
            ((undefined8 *)&stack0xffffffffffffff78,auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7
             ,*(int *)&(this->data).offset_0x458,param_1._0_8_,param_1._8_8_,param_2._0_8_,
             param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  uVar23 = 0;
  uVar24 = 0;
  uVar17 = *(undefined4 *)&(this->data).offset_0x448;
  puVar1 = (undefined8 *)((long)&(this->data).offset_0x448 + 4);
  *(uint *)&(this->data).field_0x460 = local_5c;
  *(undefined8 *)(param_1._0_8_ + 0x58) = (this->data).offset_0x440;
  *(undefined4 *)(param_1._0_8_ + 0x60) = uVar17;
  uVar20 = *puVar1;
  *(undefined4 *)(param_1._0_8_ + 0x6c) = *(undefined4 *)((long)&(this->data).offset_0x450 + 4);
  *(undefined8 *)(param_1._0_8_ + 100) = uVar20;
  *(undefined1 *)(param_1._0_8_ + 0xe3) = *(undefined1 *)&(this->data).offset_0x558;
  cVar27 = *(char *)&(this->data).offset_0x558;
  if (*(char *)(param_1._0_8_ + 0xe4) == '\0') {
    if (cVar27 == '\0') goto LAB_003388e0;
    plVar22 = *(long **)&(this->data).field_0x20;
    (**(code **)(*plVar22 + 0x18))(plVar22,2);
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_04;
    auVar11._8_8_ = in_register_00005088;
    auVar11._0_8_ = in_d4;
    auVar13._8_8_ = in_register_000050a8;
    auVar13._0_8_ = in_d5;
    src_GuardianSurfaceHelper__0038701c
              (auVar5,in_d1,in_d2,in_d3,auVar11,auVar13,in_d6,in_d7,
               *(int *)&(this->data).offset_0x458,(long *)&(this->data).offset_0x428,uVar21,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    if ((extraout_x0 & 1) != 0) {
      auVar6._4_4_ = extraout_var_00;
      auVar6._0_4_ = extraout_s0_00;
      auVar6._8_8_ = extraout_var_05;
      GetSurfaceTypeAttributes
                ((undefined8 *)&stack0xffffffffffffff78,auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,
                 in_d7,*(int *)&(this->data).offset_0x458,extraout_x1_01,uVar21,param_2._0_8_,
                 param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
      if (in_stack_ffffffffffffff81 == '\0') {
        uVar17 = 2;
        local_5c = extraout_s0_01;
        uVar23 = extraout_var_01;
        uVar24 = extraout_var_06;
      }
      else {
        (*this->vftablePtr->vfunction18)(this);
        uVar17 = 1;
        local_5c = extraout_s0_02;
        uVar23 = extraout_var_02;
        uVar24 = extraout_var_07;
      }
      *(undefined4 *)param_1._8_8_ = uVar17;
      goto LAB_003388e0;
    }
    pvVar19 = this->vftablePtr->vfunction32;
    uVar24 = extraout_x1_01;
  }
  else {
    if (cVar27 != '\0') goto LAB_003388e0;
    plVar22 = *(long **)&(this->data).field_0x20;
    FUN_002ca5f0(ZEXT416(local_5c),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (ulong *)&stack0xffffffffffffff78,
                 "apk://com.oculus.guardianresources/assets/audio/gnux_surface_draw.ogg",uVar21,
                 param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
                    /* try { // try from 00338844 to 00338853 has its CatchHandler @ 00338988 */
    (**(code **)(*plVar22 + 0x28))(0x40000000,plVar22,&stack0xffffffffffffff78);
    uVar24 = extraout_x1;
    if ((in_stack_ffffffffffffff78 & 1) != 0) {
      operator_delete(in_stack_ffffffffffffff88);
      uVar24 = extraout_x1_00;
    }
    pvVar19 = (vfunction32 *)this->vftablePtr->vfunction36;
  }
  auVar25._8_8_ = uVar21;
  auVar25._0_8_ = uVar24;
  auVar26._8_8_ = param_3._0_8_;
  auVar26._0_8_ = param_2._8_8_;
  (*pvVar19)(this,auVar25,param_2._0_8_,auVar26,param_3._8_8_,param_4._0_8_,
             in_stack_ffffffffffffff70,CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78)
             ,CONCAT44(in_stack_ffffffffffffff84,
                       CONCAT22(in_stack_ffffffffffffff82,
                                CONCAT11(in_stack_ffffffffffffff81,in_stack_ffffffffffffff80))),
             (long)in_stack_ffffffffffffff88);
  local_5c = extraout_s0_03;
  uVar23 = extraout_var_03;
  uVar24 = extraout_var_08;
LAB_003388e0:
  cVar27 = (char)in_stack_ffffffffffffff78;
  puVar2 = &(this->data).offset_0x440;
  auVar7._4_4_ = uVar23;
  auVar7._0_4_ = local_5c;
  auVar7._8_8_ = uVar24;
  auVar8._8_8_ = in_register_00005028;
  auVar8._0_8_ = in_d1;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  auVar10._8_8_ = in_register_00005068;
  auVar10._0_8_ = in_d3;
  auVar12._8_8_ = in_register_00005088;
  auVar12._0_8_ = in_d4;
  auVar14._8_8_ = in_register_000050a8;
  auVar14._0_8_ = in_d5;
  auVar15._8_8_ = in_register_000050c8;
  auVar15._0_8_ = in_d6;
  auVar16._8_8_ = in_register_000050e8;
  auVar16._0_8_ = in_d7;
  FUN_003884ac((undefined8 *)&stack0xffffffffffffff78,auVar7,auVar8,auVar9,auVar10,auVar12,auVar14,
               auVar15,auVar16,(float *)param_1._0_8_,(long *)&(this->data).offset_0x428,
               (long *)&(this->data).offset_0x468,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
  *(char *)&(this->data).offset_0x558 = cVar27;
  *(undefined4 *)&(this->data).offset_0x448 = in_stack_ffffffffffffff84;
  *puVar2 = CONCAT26(in_stack_ffffffffffffff82,
                     CONCAT15(in_stack_ffffffffffffff81,
                              CONCAT14(in_stack_ffffffffffffff80,in_stack_ffffffffffffff7c)));
  *(undefined4 *)((long)&(this->data).offset_0x450 + 4) = local_70;
  *puVar1 = in_stack_ffffffffffffff88;
  *(undefined4 *)&(this->data).offset_0x56c = *(undefined4 *)((long)(this->data).offset_0x428 + 4);
  if (*(char *)(param_1._0_8_ + 0xe4) == '\0' && cVar27 == '\0') {
    uVar21 = *(undefined8 *)(param_1._0_8_ + 0x74);
    *(undefined4 *)&(this->data).offset_0x448 = *(undefined4 *)(param_1._0_8_ + 0x7c);
    *puVar2 = uVar21;
    uVar21 = *(undefined8 *)(param_1._0_8_ + 0x8c);
    *(undefined4 *)((long)&(this->data).offset_0x450 + 4) = *(undefined4 *)(param_1._0_8_ + 0x94);
    *puVar1 = uVar21;
  }
  if (*(long *)(lVar3 + 0x28) == lVar18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003389a4  OVR::Guardian::GuardianMrFurnitureMgr::vfunction17  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction17
          (GuardianMrFurnitureMgr *this,long param_1,undefined4 *param_2,float *param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long *plVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  float *pfVar8;
  void *pvVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar10;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  double dVar11;
  undefined8 uVar12;
  double dVar13;
  undefined8 uVar14;
  undefined1 in_q3 [16];
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  undefined1 auVar15 [16];
  float local_f8;
  undefined1 local_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c4;
  undefined8 uStack_bc;
  undefined8 local_b4;
  undefined4 local_ac;
  undefined5 uStack_a8;
  undefined3 local_a3;
  undefined5 uStack_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined8 local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar15 = GuardianSystem::vfunction47((GuardianSystem *)this);
  dVar13 = DAT_0020f868;
  uVar14 = 0;
  dVar11 = (double)*(float *)((long)&(this->data).offset_0x56c + 4);
  uVar12 = 0;
  if (DAT_0020f868 <= (double)CONCAT44(extraout_var,extraout_s0) - dVar11) {
    *param_2 = 0;
    plVar5 = *(long **)&(this->data).field_0x10;
    plVar5 = (long *)(**(code **)(*plVar5 + 0x68))(plVar5,auVar15._8_8_);
    uVar6 = (**(code **)(*plVar5 + 0x30))();
    plVar5 = *(long **)&(this->data).field_0x10;
    plVar5 = (long *)(**(code **)(*plVar5 + 0x60))(plVar5);
    uVar7 = (**(code **)(*plVar5 + 0x30))();
    local_78 = 0;
    uStack_74 = 0;
    uStack_70 = 0;
    uStack_6c = 0;
    local_80 = 0;
    uStack_88 = _UNK_0020f568;
    local_90 = _DAT_0020f560;
    uStack_68 = 0x3f800000;
    local_64 = 0;
    local_5c = 0;
    if ((undefined8 *)(param_1 + 0xa4) != &local_90) {
      uStack_88 = *(undefined8 *)(param_1 + 0xac);
      local_90 = *(undefined8 *)(param_1 + 0xa4);
      local_78 = *(undefined4 *)(param_1 + 0xbc);
      local_80 = *(undefined8 *)(param_1 + 0xb4);
    }
    if ((undefined8 *)(param_1 + 0xc0) != (undefined8 *)&uStack_74) {
      uVar2 = *(undefined8 *)(param_1 + 0xc0);
      uStack_6c = (undefined4)*(undefined8 *)(param_1 + 200);
      uStack_68 = (undefined4)((ulong)*(undefined8 *)(param_1 + 200) >> 0x20);
      uStack_74 = (undefined4)uVar2;
      uStack_70 = (undefined4)((ulong)uVar2 >> 0x20);
      local_5c = *(undefined4 *)(param_1 + 0xd8);
      local_64 = *(undefined8 *)(param_1 + 0xd0);
    }
    local_58 = (undefined4)uVar6;
    uStack_50 = (undefined4)uVar7;
    uStack_54 = CONCAT31(uStack_54._1_3_,(char)((ulong)uVar6 >> 0x20));
    uStack_4c = (undefined1)((ulong)uVar7 >> 0x20);
    uStack_d8 = uStack_88;
    local_e0 = local_90;
    uStack_bc = CONCAT44(uStack_68,uStack_6c);
    local_c4 = CONCAT44(uStack_70,uStack_74);
    local_d0 = local_80;
    uStack_a0 = (undefined5)uVar7;
    local_c8 = local_78;
    local_ac = local_5c;
    local_b4 = local_64;
    uStack_a8 = (undefined5)CONCAT44(uStack_54,local_58);
    local_a3 = uStack_54._1_3_;
    pfVar8 = (float *)(**(code **)(**(long **)&(this->data).field_0x10 + 0x48))();
    auVar15._4_4_ = extraout_var_00;
    auVar15._0_4_ = extraout_s0_00;
    auVar15._8_8_ = extraout_var_01;
    auVar3._8_8_ = uVar12;
    auVar3._0_8_ = dVar11;
    auVar4._8_8_ = uVar14;
    auVar4._0_8_ = dVar13;
    FUN_003887fc(&local_f8,auVar15,auVar3,auVar4,in_q3,in_q4,in_q5,in_q6,in_q7,&local_e0,
                 (long *)&(this->data).offset_0x428,pfVar8,param_3,param_4,param_5,param_6,param_7);
    *(undefined4 *)&(this->data).field_0x564 = local_e8;
    (this->data).offset_0x55c = local_f0;
    pvVar9 = (this->data).offset_0x428;
    (this->data).field_0x568 = local_f4;
    fVar10 = *(float *)((long)pvVar9 + 4);
    if (local_f8 <= fVar10) {
      fVar10 = local_f8;
    }
    *(float *)((long)pvVar9 + 4) = fVar10;
    pvVar9 = (this->data).offset_0x428;
    fVar10 = *(float *)((long)pvVar9 + 0x10);
    if (local_f8 <= fVar10) {
      fVar10 = local_f8;
    }
    *(float *)((long)pvVar9 + 0x10) = fVar10;
  }
  else {
    (*this->vftablePtr->vfunction19)(this);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00338dd8  OVR::Guardian::GuardianMrFurnitureMgr::vfunction20  size=1776

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction20
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16]
          ,undefined8 param_7,undefined1 param_8 [16],long *param_9,float *param_10,float *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  void **ppvVar1;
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
  int iVar28;
  ulong uVar29;
  ulong uVar30;
  ulong extraout_x0;
  ulong extraout_x0_00;
  ulong extraout_x0_01;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined1 *puVar31;
  undefined8 uVar32;
  undefined8 **ppuVar33;
  undefined8 *puVar34;
  void *pvVar35;
  long *plVar36;
  float extraout_s0;
  float fVar37;
  float fVar38;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  float extraout_s0_03;
  float fVar39;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar40;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  float in_s1;
  float fVar41;
  undefined4 in_register_00005024;
  undefined4 uVar42;
  undefined8 in_register_00005028;
  undefined8 uVar43;
  float in_s2;
  undefined4 uVar44;
  float in_register_00005044;
  undefined4 uVar45;
  float in_s3;
  float in_register_00005064;
  undefined4 uVar46;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_d5;
  ulong uVar47;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 in_register_000050e8;
  uint uVar48;
  undefined8 uVar49;
  uint uVar50;
  undefined8 uVar51;
  uint uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  undefined8 uVar55;
  float fVar56;
  undefined1 auVar57 [16];
  undefined8 in_stack_fffffffffffffda0;
  undefined4 in_stack_fffffffffffffda8;
  undefined4 in_stack_fffffffffffffdac;
  long in_stack_fffffffffffffdb0;
  long in_stack_fffffffffffffdb8;
  undefined8 in_stack_fffffffffffffdc0;
  undefined8 in_stack_fffffffffffffdc8;
  long in_stack_fffffffffffffdd0;
  undefined8 in_stack_fffffffffffffdd8;
  undefined8 in_stack_fffffffffffffde0;
  undefined8 in_stack_fffffffffffffde8;
  void *local_208;
  void *local_200;
  undefined2 local_1f0;
  undefined1 local_1ee;
  undefined8 local_1ec;
  undefined8 uStack_1e4;
  undefined8 local_1dc;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  int local_18c;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_fd;
  undefined1 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  int iStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  local_1f0 = 0;
  local_1ee = 0;
  uStack_1e4 = 0;
  local_1ec = 0;
  uStack_1d4 = 0;
  uStack_1d0 = 0;
  local_1dc = 0;
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uVar52 = *(uint *)(param_1._0_8_ + 0x80);
  uVar53 = 0;
  uVar50 = *(uint *)(param_1._0_8_ + 0x84);
  uVar51 = 0;
  uVar48 = *(uint *)(param_1._0_8_ + 0x88);
  uVar49 = 0;
  local_1c0 = (undefined8 *)0x0;
  puStack_1b8 = (undefined8 *)CONCAT44(puStack_1b8._4_4_,0xbf800000);
  auVar8._4_4_ = in_register_00005024;
  auVar8._0_4_ = in_s1;
  auVar8._8_8_ = in_register_00005028;
  FUN_002d1ec8(ZEXT816(0),auVar8,in_s2,in_s3,(float *)(param_1._0_8_ + 0x1c),&local_1c0);
  pvVar35 = (this->data).offset_0x4a0;
  (this->data).field_0x568 = 1;
  uVar42 = *(undefined4 *)((long)pvVar35 + -4);
  (this->data).offset_0x55c = *(undefined8 *)((long)pvVar35 + -0xc);
  *(undefined4 *)&(this->data).field_0x564 = uVar42;
  fVar37 = SQRT(in_s2 + in_s2 * (extraout_s0 + extraout_s0 * in_s1 * in_s1));
  fVar41 = 1.0 / fVar37;
  uVar42 = 0;
  fVar56 = fVar41;
  if (fVar37 == 0.0) {
    fVar56 = fVar37;
  }
  ppvVar1 = &(this->data).offset_0x498;
  if (((*(char *)(param_1._0_8_ + 0xdf) != '\0') || (*(char *)(param_1._0_8_ + 0xe0) != '\0')) &&
     (fVar37 = in_s2, uVar29 = (**(code **)(**(long **)&this->data + 0x78))(), (uVar29 & 1) == 0)) {
    iVar28 = (*this->vftablePtr->vfunction11)(this);
    if (iVar28 == 4) {
      fVar38 = *(float *)&(this->data).field_0x460;
      uVar42 = 0;
      uVar43 = 0;
      fVar41 = DAT_00233634;
      if (DAT_00233634 < fVar38) {
        plVar36 = *(long **)&(this->data).field_0x20;
        FUN_002ca5f0(ZEXT416((uint)fVar38),(ulong)(uint)DAT_00233634,
                     CONCAT44(in_register_00005044,fVar37),CONCAT44(in_register_00005064,in_s3),
                     in_d4,in_d5,in_d6,in_d7,(ulong *)&local_1c0,
                     "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"
                     ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                     param_4._0_8_);
                    /* try { // try from 00338f0c to 00338f1b has its CatchHandler @ 003394f0 */
        (**(code **)(*plVar36 + 0x30))(0x40000000,plVar36,&local_1c0);
        uVar40 = extraout_s0_00;
        uVar44 = extraout_var;
        uVar49 = extraout_var_06;
        if (((ulong)local_1c0 & 1) != 0) {
          operator_delete(local_1b0);
          uVar40 = extraout_s0_01;
          uVar44 = extraout_var_00;
          uVar49 = extraout_var_07;
        }
        auVar6._4_4_ = uVar44;
        auVar6._0_4_ = uVar40;
        auVar6._8_8_ = uVar49;
        FUN_002ce240(auVar6,CONCAT44(uVar42,fVar41),CONCAT44(in_register_00005044,fVar37),
                     CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,&local_208,
                     (long *)ppvVar1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_);
                    /* try { // try from 00338f3c to 00338f4b has its CatchHandler @ 003394dc */
        auVar7._4_4_ = extraout_var_01;
        auVar7._0_4_ = extraout_s0_02;
        auVar7._8_8_ = extraout_var_08;
        auVar11._4_4_ = uVar42;
        auVar11._0_4_ = fVar41;
        auVar11._8_8_ = uVar43;
        auVar16._4_4_ = in_register_00005064;
        auVar16._0_4_ = in_s3;
        auVar16._8_8_ = in_register_00005068;
        auVar23._8_8_ = in_register_000050a8;
        auVar23._0_8_ = in_d5;
        auVar26._8_8_ = in_register_000050e8;
        auVar26._0_8_ = in_d7;
        src_GuardianSurfaceHelper__00389604
                  (auVar7,auVar11,CONCAT44(in_register_00005044,fVar37),auVar16,in_d4,auVar23,in_d6,
                   auVar26,(long *)&(this->data).offset_0x428,(long *)&local_208,
                   (float *)param_1._0_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                   param_4._0_8_);
        if (local_208 != (void *)0x0) {
          local_200 = local_208;
          operator_delete(local_208);
        }
        uVar49 = 2;
        goto LAB_00339488;
      }
    }
    iVar28 = (*this->vftablePtr->vfunction11)(this);
    if ((iVar28 == 1) &&
       (plVar36 = *(long **)&(this->data).field_0x28, param_1._8_8_ = param_1._0_8_,
       uVar29 = (**(code **)(*plVar36 + 0x20))(plVar36,&local_1f0), fVar38 = extraout_s0_03,
       uVar40 = extraout_var_02, uVar43 = extraout_var_09, (uVar29 & 1) != 0)) {
LAB_00339030:
      plVar36 = *(long **)&(this->data).field_0x20;
      auVar3._4_4_ = uVar40;
      auVar3._0_4_ = fVar38;
      auVar3._8_8_ = uVar43;
      FUN_002ca5f0(auVar3,CONCAT44(uVar42,fVar41),CONCAT44(in_register_00005044,fVar37),
                   CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,(ulong *)&local_1c0,
                   "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
                   ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                   param_4._0_8_);
                    /* try { // try from 0033904c to 0033905b has its CatchHandler @ 00339520 */
      (**(code **)(*plVar36 + 0x30))(0x40000000,plVar36,&local_1c0);
      uVar43 = extraout_x1_00;
      if (((ulong)local_1c0 & 1) != 0) {
        operator_delete(local_1b0);
        uVar43 = extraout_x1_01;
      }
      auVar57._8_8_ = param_1._8_8_;
      auVar57._0_8_ = uVar43;
      (*this->vftablePtr->vfunction14)
                (this,auVar57,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_,
                 in_stack_fffffffffffffda0,
                 CONCAT44(in_stack_fffffffffffffdac,in_stack_fffffffffffffda8),
                 in_stack_fffffffffffffdb0,in_stack_fffffffffffffdb8,in_stack_fffffffffffffdc0,
                 in_stack_fffffffffffffdc8,in_stack_fffffffffffffdd0,in_stack_fffffffffffffdd8,
                 in_stack_fffffffffffffde0,in_stack_fffffffffffffde8);
      plVar36 = *(long **)&(this->data).field_0x8;
      uVar43 = 1;
    }
    else {
      iVar28 = (*this->vftablePtr->vfunction11)(this);
      if (iVar28 == 2) {
        fVar41 = *(float *)((long)*ppvVar1 + 4);
        uVar42 = 0;
        in_register_00005044 = 0.0;
        fVar38 = *(float *)((long)*ppvVar1 + 0x10) - fVar41;
        uVar40 = 0;
        uVar43 = 0;
        fVar37 = DAT_00233520;
        if (DAT_00233520 < fVar38) goto LAB_00339030;
      }
      iVar28 = (*this->vftablePtr->vfunction11)(this);
      if (iVar28 == 3) {
        pvVar35 = (this->data).offset_0x498;
        uVar43 = *(undefined8 *)((long)pvVar35 + 0x1c);
        fVar37 = (float)uVar43;
        in_register_00005044 = (float)((ulong)uVar43 >> 0x20);
        uVar54 = *(undefined8 *)((long)pvVar35 + 0x10);
        in_s3 = (float)uVar54;
        in_register_00005064 = (float)((ulong)uVar54 >> 0x20);
        fVar38 = *(float *)((long)pvVar35 + 0x18) - *(float *)((long)pvVar35 + 0xc);
        fVar41 = (in_register_00005044 - in_register_00005064) *
                 (in_register_00005044 - in_register_00005064);
        uVar42 = 0;
        fVar39 = fVar38 + fVar38 * (fVar37 - in_s3) * (fVar37 - in_s3) + fVar41;
        GetSurfaceTypeAttributes
                  (&local_1c0,ZEXT416((uint)fVar39),(ulong)(uint)fVar41,uVar43,uVar54,in_d4,in_d5,
                   in_d6,in_d7,*(int *)&(this->data).offset_0x458,extraout_x1,param_1._8_8_,
                   param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        uVar40 = 0;
        uVar43 = 0;
        fVar38 = uStack_1a8._4_4_;
        if (uStack_1a8._4_4_ < SQRT(fVar39)) goto LAB_00339030;
      }
      if ((*(char *)(param_1._0_8_ + 0xdd) == '\0') && (*(char *)(param_1._0_8_ + 0xdc) == '\0'))
      goto LAB_003390ac;
      plVar36 = *(long **)&(this->data).field_0x8;
      uVar43 = 0;
    }
    (**(code **)(*plVar36 + 0x400))(plVar36,uVar43);
  }
LAB_003390ac:
  fVar41 = extraout_s0 * fVar56;
  uVar30 = CONCAT44(0,fVar41);
  uVar43 = 0;
  uVar29 = CONCAT44(0,in_s1 * fVar56);
  uVar54 = 0;
  uVar47 = CONCAT44(0,in_s2 * fVar56);
  uVar55 = 0;
  iVar28 = (*this->vftablePtr->vfunction11)(this);
  if (iVar28 == 1) {
    uVar51 = 0;
    uStack_1a8 = 0;
    local_1b0 = (undefined8 *)0x0;
    uStack_198 = 0;
    uStack_1a0 = 0;
    puStack_1b8 = (undefined8 *)0x0;
    local_1c0 = (undefined8 *)0x0;
    local_18c = -1;
    local_fd = 0;
    uStack_180 = 0;
    local_188 = 0;
    uStack_170 = 0;
    local_178 = 0;
    uStack_160 = 0;
    local_168 = 0;
    uStack_150 = 0;
    local_158 = 0;
    uStack_140 = 0;
    local_148 = 0;
    uStack_130 = 0;
    local_138 = 0;
    uStack_120 = 0;
    local_128 = 0;
    local_f8 = 1;
    local_e8 = 0;
    uStack_e0 = 0;
    local_f0 = 0;
    plVar36 = *(long **)&(this->data).field_0x8;
                    /* try { // try from 00339130 to 00339157 has its CatchHandler @ 0033953c */
    puVar31 = &stack0xfffffffffffffde8;
    ppuVar33 = &local_1c0;
    uVar49 = 1;
    uVar42 = 0;
    uVar40 = 0;
    uVar44 = 0;
    uVar30 = (**(code **)(*plVar36 + 0x298))(uVar52,plVar36,(this->data).offset_0x498);
    if ((uVar30 & 1) == 0) {
      plVar36 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 00339368 to 00339373 has its CatchHandler @ 0033953c */
      uVar29 = (**(code **)(*plVar36 + 0x20))(plVar36,&local_1f0,param_1._0_8_);
      uVar49 = DAT_0020f9c8;
      if ((uVar29 & 1) == 0) {
        puVar34 = (undefined8 *)*ppvVar1;
        *(undefined4 *)(puVar34 + 1) = 0;
        *puVar34 = uVar49;
      }
      else {
        puVar34 = (undefined8 *)*ppvVar1;
        *(undefined4 *)(puVar34 + 1) = uStack_1c8;
        *puVar34 = CONCAT44(uStack_1cc,uStack_1d0);
      }
    }
    else {
                    /* try { // try from 00339160 to 00339167 has its CatchHandler @ 00339538 */
      auVar5._4_4_ = extraout_var_03;
      auVar5._0_4_ = extraout_s0_04;
      auVar5._8_8_ = extraout_var_10;
      GetSurfaceTypeAttributes
                ((undefined8 *)&local_d8,auVar5,CONCAT44(uVar42,uVar50),CONCAT44(uVar40,uVar48),
                 CONCAT44(uVar44,fVar41),uVar29,uVar47,in_d6,in_d7,local_18c,extraout_x1_02,puVar31,
                 ppuVar33,uVar49,param_3._0_8_,param_3._8_8_,param_4._0_8_);
      if ((iStack_d4 == 2) &&
         (ABS(((float)uVar51 + (float)((ulong)uVar51 >> 0x20) * 0.0) * 0.0 + 0.0) < 0.5)) {
                    /* try { // try from 003391a4 to 003391a7 has its CatchHandler @ 0033953c */
        uVar42 = (**(code **)(**(long **)&(this->data).field_0x8 + 0x170))();
        *(undefined4 *)((long)*ppvVar1 + 4) = uVar42;
      }
    }
    FUN_00337bc8((byte *)&local_1c0);
  }
  else {
    iVar28 = (*this->vftablePtr->vfunction11)(this);
    if (iVar28 == 2) {
      pvVar35 = (this->data).offset_0x498;
      uVar40 = *(undefined4 *)((long)pvVar35 + 4);
      uVar44 = *(undefined4 *)((long)pvVar35 + 8);
      uVar42 = FUN_0038b230();
      pvVar35 = (this->data).offset_0x498;
      *(undefined4 *)((long)pvVar35 + 0xc) = uVar42;
      *(undefined4 *)((long)pvVar35 + 0x10) = uVar40;
      *(undefined4 *)((long)pvVar35 + 0x14) = uVar44;
      local_1c0 = (undefined8 *)((ulong)local_1c0 & 0xffffffff00000000);
      plVar36 = *(long **)&(this->data).field_0x8;
      (**(code **)(*plVar36 + 0x3e0))(plVar36,&local_1c0);
      pvVar35 = (this->data).offset_0x498;
      fVar41 = *(float *)((long)pvVar35 + 0x10);
      if (local_1c0._0_4_ < fVar41) {
        *(float *)((long)pvVar35 + 0x10) = local_1c0._0_4_;
        pvVar35 = *ppvVar1;
        fVar41 = *(float *)((long)pvVar35 + 0x10);
      }
      if (DAT_00233520 < fVar41 - *(float *)((long)pvVar35 + 4)) {
LAB_00339344:
        plVar36 = *(long **)&(this->data).field_0x8;
        (**(code **)(*plVar36 + 0x400))(plVar36,1);
      }
    }
    else {
      iVar28 = (*this->vftablePtr->vfunction11)(this);
      if (iVar28 == 3) {
        pvVar35 = (void *)0x0;
                    /* try { // try from 0033927c to 003392a7 has its CatchHandler @ 00339508 */
        uVar44 = 0;
        uVar45 = 0;
        uVar46 = 0;
        uVar32 = 0;
        auVar10._4_4_ = 0;
        auVar10._0_4_ = uVar52;
        auVar10._8_8_ = uVar53;
        auVar13._4_4_ = 0;
        auVar13._0_4_ = uVar50;
        auVar13._8_8_ = uVar51;
        auVar15._4_4_ = 0;
        auVar15._0_4_ = uVar48;
        auVar15._8_8_ = uVar49;
        auVar18._8_8_ = uVar43;
        auVar18._0_8_ = uVar30;
        auVar21._8_8_ = uVar54;
        auVar21._0_8_ = uVar29;
        auVar25._8_8_ = uVar55;
        auVar25._0_8_ = uVar47;
        FUN_003894c8(*(float *)((long)*ppvVar1 + 0x10),auVar10,auVar13,auVar15,auVar18,auVar21,
                     auVar25,(float *)((long)*ppvVar1 + 0x18),(long *)&stack0xfffffffffffffdd0,0,
                     param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_,0,0);
        uVar49 = extraout_x1_03;
        uVar42 = extraout_s0_05;
        uVar40 = extraout_var_04;
        uVar51 = extraout_var_11;
        if (pvVar35 != (void *)0x0) {
          operator_delete(pvVar35);
          uVar49 = extraout_x1_04;
          uVar42 = extraout_s0_06;
          uVar40 = extraout_var_05;
          uVar51 = extraout_var_12;
        }
        if ((extraout_x0 & 1) == 0) {
          pvVar35 = *ppvVar1;
          *(undefined8 *)((long)pvVar35 + 0x18) = *(undefined8 *)((long)pvVar35 + 0xc);
          *(undefined4 *)((long)pvVar35 + 0x20) = *(undefined4 *)((long)pvVar35 + 0x14);
        }
        pvVar35 = (this->data).offset_0x498;
        iVar28 = *(int *)&(this->data).offset_0x458;
        uStack_d0 = *(undefined4 *)((long)pvVar35 + 0x14);
        local_d8 = (undefined4)*(undefined8 *)((long)pvVar35 + 0xc);
        iStack_d4 = (int)((ulong)*(undefined8 *)((long)pvVar35 + 0xc) >> 0x20);
        uStack_c4 = *(undefined4 *)((long)pvVar35 + 0x20);
        uStack_cc = (undefined4)*(undefined8 *)((long)pvVar35 + 0x18);
        uStack_c8 = (undefined4)((ulong)*(undefined8 *)((long)pvVar35 + 0x18) >> 0x20);
        auVar4._4_4_ = uVar40;
        auVar4._0_4_ = uVar42;
        auVar4._8_8_ = uVar51;
        local_1c0 = (undefined8 *)
                    operator_new(auVar4,CONCAT44(uVar44,uVar52),CONCAT44(uVar45,uVar50),
                                 CONCAT44(uVar46,uVar48),uVar30,uVar29,uVar47,in_d7,0x18,uVar49,
                                 uVar32,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                                 param_4._0_8_);
        auVar27._4_4_ = iStack_d4;
        auVar27._0_4_ = local_d8;
        auVar27._8_4_ = uStack_d0;
        auVar27._12_4_ = uStack_cc;
        puStack_1b8 = local_1c0 + 3;
        local_1c0[1] = CONCAT44(uStack_cc,uStack_d0);
        *local_1c0 = CONCAT44(iStack_d4,local_d8);
        local_1c0[2] = CONCAT44(uStack_c4,uStack_c8);
                    /* try { // try from 00339320 to 0033932b has its CatchHandler @ 003394f4 */
        auVar19._8_8_ = uVar43;
        auVar19._0_8_ = uVar30;
        auVar22._8_8_ = uVar54;
        auVar22._0_8_ = uVar29;
        local_1b0 = puStack_1b8;
        src_GuardianSurfaceHelper__0038701c
                  (auVar27,CONCAT44(uVar44,uVar52),CONCAT44(uVar45,uVar50),CONCAT44(uVar46,uVar48),
                   auVar19,auVar22,uVar47,in_d7,iVar28,(long *)&local_1c0,uVar32,param_2._0_8_,
                   param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        if (local_1c0 != (undefined8 *)0x0) {
          puStack_1b8 = local_1c0;
          operator_delete(local_1c0);
        }
        if ((extraout_x0_00 & 1) != 0) goto LAB_00339344;
      }
      else {
        iVar28 = (*this->vftablePtr->vfunction11)(this);
        if (iVar28 == 4) {
          pvVar35 = (void *)0x0;
                    /* try { // try from 003393bc to 003393e7 has its CatchHandler @ 003394c8 */
          uVar32 = 0;
          auVar9._4_4_ = 0;
          auVar9._0_4_ = uVar52;
          auVar9._8_8_ = uVar53;
          auVar12._4_4_ = 0;
          auVar12._0_4_ = uVar50;
          auVar12._8_8_ = uVar51;
          auVar14._4_4_ = 0;
          auVar14._0_4_ = uVar48;
          auVar14._8_8_ = uVar49;
          auVar17._8_8_ = uVar43;
          auVar17._0_8_ = uVar30;
          auVar20._8_8_ = uVar54;
          auVar20._0_8_ = uVar29;
          auVar24._8_8_ = uVar55;
          auVar24._0_8_ = uVar47;
          FUN_003894c8(*(float *)((long)*ppvVar1 + 0x10),auVar9,auVar12,auVar14,auVar17,auVar20,
                       auVar24,(float *)((long)*ppvVar1 + 0x24),(long *)&stack0xfffffffffffffdb8,0,
                       param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_,0,0);
          uVar49 = extraout_x1_05;
          if (pvVar35 != (void *)0x0) {
            operator_delete(pvVar35);
            uVar49 = extraout_x1_06;
          }
          if ((extraout_x0_01 & 1) == 0) {
            pvVar35 = *ppvVar1;
            *(undefined8 *)((long)pvVar35 + 0x24) = *(undefined8 *)((long)pvVar35 + 0x18);
            *(undefined4 *)((long)pvVar35 + 0x2c) = *(undefined4 *)((long)pvVar35 + 0x20);
          }
          fVar41 = src_GuardianSurfaceHelper__003899c0
                             ((long *)ppvVar1,uVar49,uVar32,param_2._0_8_,param_2._8_8_,
                              param_3._0_8_,param_3._8_8_,param_4._0_8_);
          *(float *)&(this->data).field_0x460 = fVar41;
        }
      }
    }
  }
  if (*(char *)(param_1._0_8_ + 0xe1) != '\0') {
    iVar28 = (*this->vftablePtr->vfunction11)(this);
    if (iVar28 != 0) {
      (this->data).offset_0x4a0 = (void *)((long)(this->data).offset_0x4a0 + -0xc);
    }
    iVar28 = (*this->vftablePtr->vfunction11)(this);
    if (iVar28 == 0) {
      uVar49 = 1;
      goto LAB_00339488;
    }
  }
  uVar49 = 0;
LAB_00339488:
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar49);
}


// ==== 00339550  OVR::Guardian::GuardianMrFurnitureMgr::vfunction8  size=332

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction8
          (GuardianMrFurnitureMgr *this,uint param_1,void *param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined1 param_6 [16],undefined8 param_7,
          undefined8 param_8,long *param_9,long *param_10,void *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void **ppvVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  void *pvVar10;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  GuardianMrFurnitureMgr_vftable *pGVar12;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar13;
  undefined4 extraout_s0_02;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar14;
  undefined4 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar15;
  void *extraout_var_05;
  void *extraout_var_06;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_d7;
  uint uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 in_stack_ffffffffffffff50;
  void *in_stack_ffffffffffffff58;
  undefined8 in_stack_ffffffffffffff60;
  long in_stack_ffffffffffffff68;
  undefined8 local_90;
  void *pvStack_88;
  undefined8 local_80;
  undefined4 local_64;
  long local_48;
  undefined8 extraout_x1;
  void *pvVar11;
  
  auVar18._0_8_ = (undefined8 *)CONCAT44(0,param_1);
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  auVar18._8_8_ = param_2;
  auVar19._8_8_ = param_4;
  auVar19._0_8_ = param_3._8_8_;
  pvVar11 = param_2;
  (*this->vftablePtr->vfunction32)
            (this,auVar18,param_3._0_8_,auVar19,param_5,param_6._0_8_,in_stack_ffffffffffffff50,
             in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,in_stack_ffffffffffffff68);
  ppvVar1 = &(this->data).offset_0x428;
  uVar17 = extraout_x1;
  uVar13 = extraout_s0;
  uVar14 = extraout_var;
  uVar15 = extraout_var_03;
  if (ppvVar1 != (void **)auVar18._0_8_) {
    pvVar11 = (void *)auVar18._0_8_[1];
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_03;
    FUN_002fb4e8(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)ppvVar1,
                 (void *)*auVar18._0_8_,pvVar11,param_3._0_8_,param_3._8_8_,param_4,param_5,
                 param_6._0_8_);
    uVar17 = extraout_x1_00;
    uVar13 = extraout_s0_00;
    uVar14 = extraout_var_00;
    uVar15 = extraout_var_04;
  }
  *(undefined4 *)&(this->data).field_0x460 = in_s0;
  *(int *)&(this->data).offset_0x458 = (int)param_2;
  auVar4._4_4_ = uVar14;
  auVar4._0_4_ = uVar13;
  auVar4._8_8_ = uVar15;
  GetSurfaceTypeAttributes
            (&local_90,auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(int)param_2,uVar17,pvVar11,
             param_3._0_8_,param_3._8_8_,param_4,param_5,param_6._0_8_);
  uVar17 = extraout_x1_01;
  uVar13 = extraout_s0_01;
  uVar14 = extraout_var_01;
  pvVar10 = extraout_var_05;
  if (local_90._4_4_ == 4) {
    *(undefined4 *)((long)&(this->data).offset_0x458 + 4) = 2;
    auVar5._4_4_ = extraout_var_01;
    auVar5._0_4_ = extraout_s0_01;
    auVar5._8_8_ = extraout_var_05;
    FUN_002ce240(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (undefined8 *)&stack0xffffffffffffff58,(long *)ppvVar1,pvVar11,param_3._0_8_,
                 param_3._8_8_,param_4,param_5,param_6._0_8_);
    uVar16 = *(uint *)&(this->data).field_0x460;
    uVar17 = 0;
                    /* try { // try from 003395f0 to 00339607 has its CatchHandler @ 0033969c */
    in_d1 = (**(code **)(**(long **)&(this->data).field_0x8 + 0x170))();
    auVar6._4_4_ = 0;
    auVar6._0_4_ = uVar16;
    auVar6._8_8_ = uVar17;
    auVar8._8_8_ = in_register_00005048;
    auVar8._0_8_ = in_d2;
    auVar9._8_8_ = in_register_000050a8;
    auVar9._0_8_ = in_d5;
    FUN_0038c3c0(&local_90,auVar6,in_d1,auVar8,in_d3,in_d4,auVar9,in_d6,in_d7,
                 (long *)&stack0xffffffffffffff58,extraout_x1_02,pvVar11,param_3._0_8_,param_3._8_8_
                 ,param_4,param_5,param_6._0_8_);
    pvVar10 = *ppvVar1;
    uVar17 = extraout_x1_03;
    if (pvVar10 != (void *)0x0) {
      (this->data).offset_0x430 = pvVar10;
      operator_delete(pvVar10);
      *ppvVar1 = (void *)0x0;
      (this->data).offset_0x430 = (void *)0x0;
      (this->data).offset_0x438 = 0;
      uVar17 = extraout_x1_04;
    }
    pvVar10 = pvStack_88;
    uVar13 = SUB84(local_90,0);
    uVar14 = (undefined4)((ulong)local_90 >> 0x20);
    (this->data).offset_0x430 = pvStack_88;
    (this->data).offset_0x428 = local_90;
    (this->data).offset_0x438 = local_80;
    local_90 = (void *)0x0;
    pvStack_88 = (void *)0x0;
    local_80 = 0;
    if (in_stack_ffffffffffffff58 != (void *)0x0) {
      operator_delete(in_stack_ffffffffffffff58);
      uVar17 = extraout_x1_05;
      uVar13 = extraout_s0_02;
      uVar14 = extraout_var_02;
      pvVar10 = extraout_var_06;
    }
  }
  auVar7._4_4_ = uVar14;
  auVar7._0_4_ = uVar13;
  auVar7._8_8_ = pvVar10;
  GetSurfaceTypeAttributes
            (&local_90,auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             *(int *)&(this->data).offset_0x458,uVar17,pvVar11,param_3._0_8_,param_3._8_8_,param_4,
             param_5,param_6._0_8_);
  pGVar12 = this->vftablePtr;
  *(undefined4 *)&(this->data).field_0x460 = local_64;
  (*pGVar12->vfunction36)(this);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00339c28  FUN_00339c28  size=268

void FUN_00339c28(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined1 param_4 [16],undefined8 param_5,undefined1 param_6 [16],
                 undefined8 param_7,undefined1 param_8 [16],long param_9,float *param_10,
                 long *param_11,float *param_12,float *param_13,float *param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  void *this;
  long *plVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  void *local_78;
  void *local_70;
  long local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  uVar11 = param_8._0_8_;
  uVar10 = param_6._0_8_;
  uVar9 = param_4._0_8_;
  uVar8 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar7 = *param_13;
  plVar4 = param_11;
  pfVar5 = param_12;
  pfVar6 = param_13;
  if ((int)fVar7 < 4) {
    plVar4 = (long *)(param_9 + 0x4d8);
    pfVar5 = (float *)(param_9 + 0x4fc);
    pfVar6 = param_10 + 0x23;
    param_14 = param_10;
    param_1 = FUN_0038bf54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (long *)(param_9 + 0x430),param_11,plVar4,(undefined8 *)pfVar5,pfVar6,
                           param_10,param_15,param_16);
    fVar7 = *param_13;
  }
  if (*param_12 == fVar7) {
    FUN_0033a6a4(param_1,uVar8,param_3,uVar9,param_5,uVar10,param_7,uVar11,&local_78,
                 (long *)(param_9 + 0x4c0),plVar4,pfVar5,pfVar6,param_14,param_15,param_16);
                    /* try { // try from 00339ca4 to 00339cc7 has its CatchHandler @ 00339d34 */
    uVar3 = FUN_0038c6a8((long *)&local_78);
    plVar4 = (long *)(param_9 + 0x430);
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    FUN_0038c754(&local_60,auVar2,uVar8,param_3,uVar9,param_5,uVar10,param_7,uVar11,plVar4,uVar3,
                 (undefined8 *)(param_10 + 0x23),(undefined8 *)(param_10 + 0x1d),pfVar6,param_14,
                 param_15,param_16);
    this = (void *)*plVar4;
    if (this != (void *)0x0) {
      *(void **)(param_9 + 0x438) = this;
      operator_delete(this);
      *plVar4 = 0;
      *(undefined8 *)(param_9 + 0x438) = 0;
      *(undefined8 *)(param_9 + 0x440) = 0;
    }
    *(undefined8 *)(param_9 + 0x438) = uStack_58;
    *(long *)(param_9 + 0x430) = local_60;
    *(undefined8 *)(param_9 + 0x440) = local_50;
    local_60 = 0;
    uStack_58 = 0;
    local_50 = 0;
    if (local_78 != (void *)0x0) {
      local_70 = local_78;
      operator_delete(local_78);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00339d54  FUN_00339d54  size=376

void FUN_00339d54(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,float *param_10,long *param_11,float *param_12,float *param_13,
                 int *param_14,int *param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  float *pfVar3;
  float *pfVar4;
  long *plVar5;
  ulong uVar6;
  undefined4 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  void *local_a0;
  void *local_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  if (*(char *)(param_9 + 0x4b9) == '\0') {
    if (*(char *)(param_9 + 0x4b8) != '\0') {
      plVar5 = (long *)(param_9 + 0x4d8);
      pfVar3 = (float *)(param_9 + 0x4fc);
      pfVar4 = param_10 + 0x23;
      *param_13 = 0.8;
      goto LAB_00339e64;
    }
  }
  else {
    if (*(char *)(param_9 + 0x4b8) != '\0') {
      fVar11 = *(float *)(param_9 + 0x508);
      fVar12 = *(float *)(param_9 + 0x50c);
      uVar6 = (ulong)(uint)fVar12;
      fVar13 = *(float *)(param_9 + 0x510);
      uVar14 = 0;
      fVar15 = *(float *)(param_9 + 0x514);
      uVar8 = (ulong)(uint)fVar15;
      fVar16 = *(float *)(param_9 + 0x518);
      uVar9 = (ulong)(uint)fVar16;
      fVar17 = *(float *)(param_9 + 0x51c);
      uVar10 = (ulong)(uint)fVar17;
      FUN_002ce240(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_a0,
                   (long *)(param_9 + 0x520),param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 00339dd8 to 00339dff has its CatchHandler @ 00339ecc */
      uVar7 = 0;
      FUN_0038c18c(fVar11,fVar12,fVar13,fVar15,fVar16,fVar17,(long *)(param_9 + 0x430),
                   (long *)&local_a0,(long)param_10);
      if (local_a0 != (void *)0x0) {
        local_98 = local_a0;
        operator_delete(local_a0);
      }
      auVar2._4_4_ = uVar7;
      auVar2._0_4_ = fVar13;
      auVar2._8_8_ = uVar14;
      FUN_00337d04(ZEXT416(DAT_002334f8),uVar6,auVar2,uVar8,uVar9,uVar10,param_7,param_8,param_9);
      goto LAB_00339e90;
    }
    plVar5 = (long *)(param_9 + 0x4c0);
    pfVar3 = (float *)(param_9 + 0x4f0);
    pfVar4 = param_10 + 0x1d;
    *param_12 = 0.8;
LAB_00339e64:
    FUN_0038bbf0((void **)(param_9 + 0x430),param_11,plVar5,pfVar3,pfVar4,param_10,
                 (int *)(param_9 + 0x460),param_16);
  }
  FUN_0033a760(param_9,param_12,param_13,param_14,param_15);
LAB_00339e90:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00339eec  OVR::Guardian::GuardianMrFurnitureMgr::vfunction22  size=1268

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction22
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16]
          ,undefined8 param_7,undefined8 param_8,long *param_9,float *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  void **ppvVar1;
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  byte bVar18;
  int iVar19;
  ulong uVar20;
  long *plVar21;
  ulong extraout_x0;
  ulong extraout_x0_00;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 *puVar22;
  undefined1 *puVar23;
  byte *pbVar24;
  undefined8 uVar25;
  long lVar26;
  undefined8 *puVar27;
  void *pvVar28;
  undefined8 *puVar29;
  void *pvVar30;
  undefined4 in_s0;
  float extraout_s0;
  float fVar31;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined8 in_register_00005008;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  float in_s1;
  float fVar32;
  undefined4 in_register_00005024;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined8 in_register_00005028;
  float fVar35;
  undefined8 in_d2;
  ulong uVar36;
  undefined4 in_s3;
  float fVar37;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  ulong uVar38;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  ulong uVar39;
  ulong uVar40;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 uVar41;
  undefined8 uVar42;
  undefined4 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined1 auVar47 [16];
  undefined8 in_stack_fffffffffffffe70;
  undefined8 uVar48;
  undefined4 in_stack_fffffffffffffe78;
  undefined4 uVar49;
  undefined4 in_stack_fffffffffffffe7c;
  long in_stack_fffffffffffffe80;
  undefined8 uVar50;
  undefined4 in_stack_fffffffffffffe88;
  undefined4 uVar51;
  undefined4 in_stack_fffffffffffffe8c;
  ulong uVar52;
  ulong uVar53;
  undefined8 in_stack_fffffffffffffe98;
  ulong uVar54;
  void *in_stack_fffffffffffffea0;
  undefined8 in_stack_fffffffffffffea8;
  undefined8 in_stack_fffffffffffffeb0;
  undefined8 in_stack_fffffffffffffeb8;
  int local_140;
  
  puVar22 = &stack0xfffffffffffffe70;
  lVar2 = tpidr_el0;
  lVar26 = *(long *)(lVar2 + 0x28);
  uVar43 = *(undefined4 *)(param_1._0_8_ + 0x80);
  uVar41 = *(undefined4 *)(param_1._0_8_ + 0x84);
  uVar42 = 0;
  uVar36 = (ulong)*(uint *)(param_1._0_8_ + 0x88);
  uVar52 = 0;
  uVar54 = CONCAT44((int)((ulong)in_stack_fffffffffffffe98 >> 0x20),0xbf800000);
  auVar3._4_4_ = in_register_00005004;
  auVar3._0_4_ = in_s0;
  auVar3._8_8_ = in_register_00005008;
  auVar10._4_4_ = in_register_00005024;
  auVar10._0_4_ = in_s1;
  auVar10._8_8_ = in_register_00005028;
  FUN_002d1ec8(auVar3,auVar10,(int)in_d2,in_s3,(float *)(param_1._0_8_ + 0x1c),
               (undefined8 *)&stack0xfffffffffffffe90);
  fVar35 = (float)in_d2;
  fVar31 = SQRT(fVar35 + fVar35 * (extraout_s0 + extraout_s0 * in_s1 * in_s1));
  fVar32 = 1.0 / fVar31;
  uVar33 = 0;
  fVar37 = fVar32;
  if (fVar31 == 0.0) {
    fVar37 = fVar31;
  }
  GetSurfaceTypeAttributes
            ((undefined8 *)&stack0xfffffffffffffe90,ZEXT416((uint)fVar31),(ulong)(uint)fVar32,in_d2,
             CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
             *(int *)&(this->data).offset_0x458,extraout_x1,param_1._8_8_,param_2._0_8_,
             param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  *(int *)&(this->data).field_0x460 = (int)((ulong)in_stack_fffffffffffffeb8 >> 0x20);
  if (*(char *)(param_1._0_8_ + 0xe1) == '\0') {
    fVar31 = extraout_s0 * fVar37;
    uVar46 = 0;
    uVar38 = (ulong)(uint)(in_s1 * fVar37);
    uVar45 = 0;
    uVar39 = (ulong)(uint)(fVar35 * fVar37);
    uVar44 = 0;
    if (((*(char *)(param_1._0_8_ + 0xdf) != '\0') || (*(char *)(param_1._0_8_ + 0xe0) != '\0')) &&
       (uVar20 = (**(code **)(**(long **)&this->data + 0x78))(), (uVar20 & 1) == 0)) {
      iVar19 = (*this->vftablePtr->vfunction11)(this);
      if (iVar19 == 1) {
        plVar21 = *(long **)&(this->data).field_0x8;
        puVar27 = &(this->data).offset_0x330;
        pbVar24 = &(this->data).offset_0x340;
        uVar34 = 0;
        uVar49 = 0;
        uVar25 = 0;
        uVar33 = uVar41;
        uVar52 = uVar36;
        fVar37 = fVar31;
        uVar20 = uVar38;
        uVar40 = uVar39;
        bVar18 = (**(code **)(*plVar21 + 0x298))(uVar43,plVar21,(this->data).offset_0x498);
        (this->data).field_0x568 = bVar18 & 1;
        if ((bVar18 & 1) != 0) {
          uVar53 = 0;
          uVar54 = uVar54 & 0xffffffff00000000;
          puVar29 = (undefined8 *)(this->data).offset_0x430;
          if (puVar29 < (undefined8 *)(this->data).offset_0x438) {
            *(undefined4 *)(puVar29 + 1) = 0;
            *puVar29 = 0;
            (this->data).offset_0x430 = (void *)((long)puVar29 + 0xc);
          }
          else {
            auVar6._4_4_ = extraout_var_01;
            auVar6._0_4_ = extraout_s0_02;
            auVar6._8_8_ = extraout_var_07;
            FUN_002d9200(auVar6,CONCAT44(uVar34,uVar33),uVar52,CONCAT44(uVar49,fVar37),uVar20,uVar40
                         ,in_d6,in_d7,(long *)&(this->data).offset_0x428,
                         (undefined8 *)&stack0xfffffffffffffe90,puVar27,pbVar24,uVar25,param_3,
                         param_4._0_8_,param_4._8_8_);
          }
          (*this->vftablePtr->vfunction36)(this);
          auVar47._8_8_ = puVar27;
          auVar47._0_8_ = extraout_x1_00;
          (*this->vftablePtr->vfunction14)
                    (this,auVar47,pbVar24,uVar25,param_3,param_4._0_8_,param_4._8_8_,
                     in_stack_fffffffffffffe70,
                     CONCAT44(in_stack_fffffffffffffe7c,in_stack_fffffffffffffe78),
                     in_stack_fffffffffffffe80,
                     CONCAT44(in_stack_fffffffffffffe8c,in_stack_fffffffffffffe88),uVar53,uVar54,
                     in_stack_fffffffffffffea0,in_stack_fffffffffffffea8,in_stack_fffffffffffffeb0,
                     in_stack_fffffffffffffeb8);
          plVar21 = *(long **)&(this->data).field_0x20;
          auVar7._4_4_ = extraout_var_04;
          auVar7._0_4_ = extraout_s0_05;
          auVar7._8_8_ = extraout_var_10;
          FUN_002ca5f0(auVar7,CONCAT44(uVar34,uVar33),uVar52,CONCAT44(uVar49,fVar37),uVar20,uVar40,
                       in_d6,in_d7,(ulong *)&stack0xfffffffffffffe90,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation.ogg"
                       ,puVar27,pbVar24,uVar25,param_3,param_4._0_8_,param_4._8_8_);
                    /* try { // try from 0033a390 to 0033a39f has its CatchHandler @ 0033a3e4 */
          (**(code **)(*plVar21 + 0x30))(0x40000000,plVar21,&stack0xfffffffffffffe90);
          if ((uVar53 & 1) != 0) {
            operator_delete(in_stack_fffffffffffffea0);
          }
        }
      }
      else {
        iVar19 = (*this->vftablePtr->vfunction11)(this);
        if (iVar19 == 2) {
          auVar4._4_4_ = extraout_var_02;
          auVar4._0_4_ = extraout_s0_03;
          auVar4._8_8_ = extraout_var_08;
          auVar13._8_8_ = in_register_00005088;
          auVar13._0_8_ = in_d4;
          auVar15._8_8_ = in_register_000050a8;
          auVar15._0_8_ = in_d5;
          src_GuardianSurfaceHelper__0038701c
                    (auVar4,CONCAT44(uVar33,fVar32),in_d2,CONCAT44(in_register_00005064,in_s3),
                     auVar13,auVar15,in_d6,in_d7,*(int *)&(this->data).offset_0x458,
                     (long *)&(this->data).offset_0x428,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                     param_3,param_4._0_8_,param_4._8_8_);
          if ((extraout_x0_00 & 1) != 0) {
            (*this->vftablePtr->vfunction37)(this);
            plVar21 = *(long **)&(this->data).field_0x20;
            auVar5._4_4_ = extraout_var_03;
            auVar5._0_4_ = extraout_s0_04;
            auVar5._8_8_ = extraout_var_09;
            FUN_002ca5f0(auVar5,CONCAT44(uVar33,fVar32),in_d2,CONCAT44(in_register_00005064,in_s3),
                         in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffe90,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_ObjectCreation_Complete.ogg"
                         ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,
                         param_4._8_8_);
                    /* try { // try from 0033a30c to 0033a31b has its CatchHandler @ 0033a3e0 */
            (**(code **)(*plVar21 + 0x30))(0x40000000,plVar21,&stack0xfffffffffffffe90);
            if ((uVar52 & 1) != 0) {
              operator_delete(in_stack_fffffffffffffea0);
            }
            plVar21 = *(long **)&(this->data).field_0x8;
            (**(code **)(*plVar21 + 0x400))(plVar21,1);
            uVar42 = 2;
            goto LAB_0033a280;
          }
          if ((*(char *)(param_1._0_8_ + 0xdd) != '\0') || (*(char *)(param_1._0_8_ + 0xdc) != '\0')
             ) {
            plVar21 = *(long **)&(this->data).field_0x8;
            (**(code **)(*plVar21 + 0x400))(plVar21,0);
          }
        }
      }
    }
    iVar19 = (*this->vftablePtr->vfunction11)(this);
    if (iVar19 == 1) {
      plVar21 = *(long **)&(this->data).field_0x8;
      bVar18 = (**(code **)(*plVar21 + 0x298))
                         (uVar43,uVar41,uVar36,fVar31,uVar38,uVar39,plVar21,
                          (this->data).offset_0x498,&(this->data).offset_0x330,
                          &(this->data).offset_0x340,0);
      (this->data).field_0x568 = bVar18 & 1;
      uVar46 = DAT_0020f9c8;
      if ((bVar18 & 1) == 0) {
        puVar27 = (undefined8 *)(this->data).offset_0x498;
        uVar42 = 0;
        *(undefined4 *)(puVar27 + 1) = 0;
        *puVar27 = uVar46;
      }
      else {
        puVar27 = (undefined8 *)(this->data).offset_0x498;
        puVar29 = (undefined8 *)(this->data).offset_0x428;
        uVar42 = 0;
        uVar46 = *puVar27;
        *(undefined4 *)(puVar29 + 1) = *(undefined4 *)(puVar27 + 1);
        *puVar29 = uVar46;
        puVar27 = (undefined8 *)(this->data).offset_0x498;
        uVar41 = *(undefined4 *)(puVar27 + 1);
        (this->data).offset_0x55c = *puVar27;
        *(undefined4 *)&(this->data).field_0x564 = uVar41;
      }
    }
    else {
      iVar19 = (*this->vftablePtr->vfunction11)(this);
      if (iVar19 == 2) {
        uVar50 = 0;
        uVar48 = 0;
        uVar51 = 0;
        uVar49 = 0;
        plVar21 = *(long **)&(this->data).field_0x8;
                    /* try { // try from 0033a0ec to 0033a1c7 has its CatchHandler @ 0033a3fc */
        puVar23 = &stack0xfffffffffffffe90;
        uVar33 = 0;
        uVar34 = 0;
        uVar25 = 0;
        uVar52 = (**(code **)(*plVar21 + 0x298))(uVar43,plVar21,&stack0xfffffffffffffe80);
        if (((uVar52 & 1) != 0) && (local_140 == *(int *)&(this->data).field_0x370)) {
          pvVar28 = (this->data).offset_0x498;
          *(undefined4 *)((long)pvVar28 + 0x14) = uVar51;
          *(undefined8 *)((long)pvVar28 + 0xc) = uVar50;
          *(undefined4 *)&(this->data).field_0x564 = uVar51;
          (this->data).offset_0x55c = uVar50;
          (this->data).offset_0x338 = uVar49;
          (this->data).offset_0x330 = uVar48;
        }
        puVar27 = (undefined8 *)(this->data).offset_0x498;
        puVar29 = (undefined8 *)(this->data).offset_0x428;
        ppvVar1 = &(this->data).offset_0x428;
        uVar48 = *puVar27;
        *(undefined4 *)(puVar29 + 1) = *(undefined4 *)(puVar27 + 1);
        *puVar29 = uVar48;
        pvVar28 = (this->data).offset_0x498;
        pvVar30 = (this->data).offset_0x428;
        uVar48 = *(undefined8 *)((long)pvVar28 + 0xc);
        *(undefined4 *)((long)pvVar30 + 0x14) = *(undefined4 *)((long)pvVar28 + 0x14);
        *(undefined8 *)((long)pvVar30 + 0xc) = uVar48;
        auVar8._4_4_ = extraout_var;
        auVar8._0_4_ = extraout_s0_00;
        auVar8._8_8_ = extraout_var_05;
        auVar11._4_4_ = uVar33;
        auVar11._0_4_ = uVar41;
        auVar11._8_8_ = uVar42;
        auVar12._4_4_ = uVar34;
        auVar12._0_4_ = fVar31;
        auVar12._8_8_ = uVar46;
        auVar16._8_8_ = uVar44;
        auVar16._0_8_ = uVar39;
        src_GuardianSurfaceHelper__00387300
                  (auVar8,auVar11,uVar36,auVar12,uVar38,auVar16,in_d6,in_d7,(float *)param_1._0_8_,
                   (long *)ppvVar1,puVar22,puVar23,uVar25,param_3,param_4._0_8_,param_4._8_8_);
        auVar9._4_4_ = extraout_var_00;
        auVar9._0_4_ = extraout_s0_01;
        auVar9._8_8_ = extraout_var_06;
        auVar14._8_8_ = uVar45;
        auVar14._0_8_ = uVar38;
        auVar17._8_8_ = uVar44;
        auVar17._0_8_ = uVar39;
        src_GuardianSurfaceHelper__0038701c
                  (auVar9,CONCAT44(uVar33,uVar41),uVar36,CONCAT44(uVar34,fVar31),auVar14,auVar17,
                   in_d6,in_d7,*(int *)&(this->data).offset_0x458,(long *)ppvVar1,puVar22,puVar23,
                   uVar25,param_3,param_4._0_8_,param_4._8_8_);
        if ((extraout_x0 & 1) != 0) {
          plVar21 = *(long **)&(this->data).field_0x8;
          (**(code **)(*plVar21 + 0x400))(plVar21,1);
        }
        FUN_00337bc8(&stack0xfffffffffffffe90);
      }
      uVar42 = 0;
    }
  }
  else {
    (*this->vftablePtr->vfunction37)(this);
    uVar42 = 1;
  }
LAB_0033a280:
  if (*(long *)(lVar2 + 0x28) == lVar26) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar42);
}


// ==== 0033a474  OVR::Guardian::GuardianMrFurnitureMgr::vfunction25  size=92

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction25
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 uStack_68;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  *(int *)&(this->data).offset_0x458 = (int)param_1._0_8_;
  GetSurfaceTypeAttributes
            (&uStack_68,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(int)param_1._0_8_,
             param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)((long)&(this->data).offset_0x458 + 4) = uStack_68._4_4_;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0033a5a4  OVR::Guardian::GuardianMrFurnitureMgr::vfunction10  size=132

void __thiscall
OVR::Guardian::GuardianMrFurnitureMgr::vfunction10
          (GuardianMrFurnitureMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  vfunction9 *pvVar4;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar5 [16];
  undefined8 in_stack_ffffffffffffff90;
  int in_stack_ffffffffffffff98;
  undefined4 in_stack_ffffffffffffff9c;
  long *in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  undefined8 in_stack_ffffffffffffffc8;
  undefined8 in_stack_ffffffffffffffd0;
  
  lVar2 = tpidr_el0;
  lVar3 = *(long *)(lVar2 + 0x28);
  GetSurfaceTypeAttributes
            ((undefined8 *)&stack0xffffffffffffff98,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             *(int *)&(this->data).offset_0x458,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,
             param_5,param_6);
  if (in_stack_ffffffffffffff98 == 1) {
    uVar1 = *(uint *)&(this->data).offset_0x458;
    pvVar4 = this->vftablePtr->vfunction9;
  }
  else {
    if (in_stack_ffffffffffffff98 != 0) goto LAB_0033a604;
    uVar1 = *(uint *)&(this->data).offset_0x458;
    pvVar4 = (vfunction9 *)this->vftablePtr->vfunction7;
  }
  auVar5._4_4_ = 0;
  auVar5._0_4_ = uVar1;
  auVar5._8_8_ = param_1._8_8_;
  (*pvVar4)(this,auVar5,param_2,param_3,param_4,param_5,param_6,in_stack_ffffffffffffff90,
            CONCAT44(in_stack_ffffffffffffff9c,in_stack_ffffffffffffff98),in_stack_ffffffffffffffa0,
            in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
            in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0,lVar3);
LAB_0033a604:
  if (*(long *)(lVar2 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037d2f8  src_GuardianSurfaceComponent__0037d2f8  size=908

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianSurfaceComponent__0037d2f8
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
               long *param_10,long *param_11,undefined8 param_12,undefined8 param_13,
               undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  char *pcVar9;
  long lVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar12;
  ulong *puVar13;
  void **ppvVar14;
  void **ppvVar15;
  void **ppvVar16;
  void *pvVar17;
  ulong uVar18;
  undefined4 extraout_s0;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_var;
  undefined4 uVar24;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 uVar25;
  undefined4 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar26;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  float fVar27;
  float fVar28;
  ulong uVar30;
  float fVar31;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined1 auVar45 [16];
  void *local_2e8;
  void *local_2e0;
  long alStack_2d0 [27];
  void *local_1f8;
  void *local_1f0;
  void *local_1e0;
  void *local_1d8;
  long *local_1c8;
  long *local_1c0;
  long *plStack_1b8;
  void *local_1b0;
  void *local_1a8;
  undefined8 local_1a0;
  ulong local_198;
  ulong local_190;
  void *local_188;
  char *local_c0;
  long lStack_b8;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float fStack_94;
  long local_88;
  ulong uVar11;
  ulong uVar29;
  ulong uVar32;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_10;
  if (1 < (ulong)((param_10[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar43 = *pfVar1;
    fVar42 = pfVar1[1];
    pcVar9 = *(char **)pfVar1;
    uVar30 = (ulong)(uint)fVar42;
    fVar38 = pfVar1[2];
    uVar34 = (ulong)(uint)fVar38;
    fVar44 = pfVar1[3];
    lVar10 = *(long *)(pfVar1 + 2);
    fVar41 = pfVar1[4];
    uVar35 = (ulong)(uint)fVar41;
    fVar37 = pfVar1[5];
    uVar36 = (ulong)(uint)fVar37;
    uVar11 = param_1._0_8_;
    fVar19 = fVar44 - fVar43;
    fVar27 = fVar41 - fVar42;
    uVar29 = (ulong)(uint)fVar27;
    fVar31 = fVar37 - fVar38;
    uVar32 = (ulong)(uint)fVar31;
    fVar20 = OVR::Guardian::GuardianSurfaceCrosshairs::vfunction8_for_GuardianBaseObject
                       ((GuardianSurfaceCrosshairs *)param_9,fVar19,fVar27,fVar31,param_1._0_4_);
    uVar12 = 0xd8;
    uVar18 = uVar29;
    uVar33 = uVar32;
    memset(&local_198,0,0xd8);
    auVar45._8_8_ = _UNK_0020eee8;
    auVar45._0_8_ = _DAT_0020eee0;
    local_1b0 = (void *)0x0;
    local_1a8 = (void *)0x0;
    local_1a0 = 0;
    lStack_b8 = _UNK_0020eee8;
    local_c0 = _DAT_0020eee0;
                    /* try { // try from 0037d3f8 to 0037d3ff has its CatchHandler @ 0037d700 */
    local_1c8 = (long *)operator_new(auVar45,uVar18,uVar33,uVar11,param_5,param_6,param_7,param_8,
                                     0x10,extraout_x1,uVar12,param_12,param_13,param_14,param_15,
                                     param_16);
    local_1c0 = local_1c8 + 2;
    uVar33 = (ulong)(uint)fVar20;
    local_1c8[1] = lStack_b8;
    *local_1c8 = (long)local_c0;
    fVar28 = fVar41 + (float)uVar29;
    uVar18 = (ulong)(uint)fVar28;
    fVar21 = fVar37 + (float)uVar32;
    fVar22 = fVar43 + fVar20;
    uVar24 = 0;
    uVar26 = 0;
    fVar39 = fVar42 + (float)uVar29;
    fVar40 = fVar38 + (float)uVar32;
    fVar23 = fVar22;
    plStack_1b8 = local_1c0;
    if ((char)param_11[0x18] == '\0') {
      fVar23 = SQRT(fVar31 + fVar31 * (fVar19 + fVar19 * fVar27 * fVar27)) * 0.5;
      fVar19 = fVar23 + DAT_002335dc;
      uVar33 = (ulong)(uint)fVar19;
      fVar23 = (float)NEON_fminnm(fVar23,DAT_002335bc);
      param_5 = (ulong)(uint)fVar21;
      uVar11 = (ulong)(uint)fVar22;
      fVar19 = (float)NEON_fminnm(fVar19,DAT_00233604);
      uVar18 = (ulong)(uint)fVar19;
                    /* try { // try from 0037d4b8 to 0037d4c7 has its CatchHandler @ 0037d684 */
      uVar12 = 10;
      local_c0 = pcVar9;
      lStack_b8 = lVar10;
      local_b0 = fVar41;
      fStack_ac = fVar37;
      local_a8 = fVar44 + fVar20;
      fStack_a4 = fVar28;
      local_a0 = fVar21;
      fStack_9c = fVar22;
      local_98 = fVar39;
      fStack_94 = fVar40;
      FUN_0039dbf8(fVar23,fVar19,param_11,(float *)&local_c0,10,param_12,param_13,param_14,param_15,
                   param_16);
      fVar23 = extraout_s0_00;
      uVar24 = extraout_var_00;
      uVar26 = extraout_var_07;
    }
                    /* try { // try from 0037d4c8 to 0037d4d7 has its CatchHandler @ 0037d708 */
    auVar3._4_4_ = uVar24;
    auVar3._0_4_ = fVar23;
    auVar3._8_8_ = uVar26;
    FUN_002ce2c4(auVar3,uVar18,uVar33,uVar11,param_5,param_6,param_7,param_8,&local_1e0,
                 &DAT_0052ee20,uVar12,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0037d4d8 to 0037d4e3 has its CatchHandler @ 0037d6e8 */
    auVar4._4_4_ = extraout_var_01;
    auVar4._0_4_ = extraout_s0_01;
    auVar4._8_8_ = extraout_var_08;
    FUN_0037d280(auVar4,uVar18,uVar33,uVar11,param_5,param_6,param_7,param_8,&local_1f8,
                 (long *)&local_1c8,uVar12,param_12,param_13,param_14,param_15,param_16);
    uVar11 = (ulong)(uint)fVar44;
                    /* try { // try from 0037d4e8 to 0037d53b has its CatchHandler @ 0037d6cc */
    puVar13 = &local_198;
    ppvVar14 = &local_1b0;
    ppvVar15 = &local_1e0;
    ppvVar16 = &local_1f8;
    FUN_0037b6f0(fVar43,fVar42,fVar38,fVar44,fVar41,fVar37,param_9,extraout_x1_00,(long *)puVar13,
                 (long *)ppvVar14,(long *)ppvVar15,(long *)ppvVar16,param_11,param_16,
                 CONCAT44(fVar28,fVar44 + fVar20),fVar21,CONCAT44(fVar39,fVar22),fVar40,0.03);
    uVar24 = extraout_s0_02;
    uVar25 = extraout_var_02;
    uVar26 = extraout_var_09;
    if (local_1f8 != (void *)0x0) {
      local_1f0 = local_1f8;
      operator_delete(local_1f8);
      uVar24 = extraout_s0_03;
      uVar25 = extraout_var_03;
      uVar26 = extraout_var_10;
    }
    if (local_1e0 != (void *)0x0) {
      local_1d8 = local_1e0;
      operator_delete(local_1e0);
      uVar24 = extraout_s0_04;
      uVar25 = extraout_var_04;
      uVar26 = extraout_var_11;
    }
                    /* try { // try from 0037d55c to 0037d567 has its CatchHandler @ 0037d708 */
    auVar5._4_4_ = uVar25;
    auVar5._0_4_ = uVar24;
    auVar5._8_8_ = uVar26;
    FUN_002cdd70(auVar5,uVar30,uVar34,uVar11,uVar35,uVar36,param_7,param_8,alStack_2d0,
                 (long *)&local_198,puVar13,ppvVar14,ppvVar15,ppvVar16,param_11,param_16);
                    /* try { // try from 0037d568 to 0037d573 has its CatchHandler @ 0037d6a4 */
    auVar6._4_4_ = extraout_var_05;
    auVar6._0_4_ = extraout_s0_05;
    auVar6._8_8_ = extraout_var_12;
    FUN_002cdef8(auVar6,uVar30,uVar34,uVar11,uVar35,uVar36,param_7,param_8,&local_2e8,
                 (long *)&local_1b0,puVar13,ppvVar14,ppvVar15,ppvVar16,param_11,param_16);
                    /* try { // try from 0037d578 to 0037d587 has its CatchHandler @ 0037d688 */
    FUN_002cdc94(param_9 + 8,alStack_2d0,(long *)&local_2e8,4,ppvVar15,ppvVar16,param_11,param_16);
    if (local_2e8 != (void *)0x0) {
      local_2e0 = local_2e8;
      operator_delete(local_2e8);
    }
    FUN_002cdfb4(alStack_2d0);
    if (local_1c8 != (long *)0x0) {
      local_1c0 = local_1c8;
      operator_delete(local_1c8);
    }
    if (local_1b0 != (void *)0x0) {
      local_1a8 = local_1b0;
      operator_delete(local_1b0);
    }
    FUN_002cdfb4(&local_198);
    goto LAB_0037d640;
  }
  local_c0 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildHorizontalBoundingBoxTopMesh(const std::vector<Vector3f> &, const float, OVR::Guardian::GuardianSurfaceRoundedCornerHelper &)"
  ;
  lStack_b8 = 0xb0;
  auVar45 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_c0,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  uVar11 = auVar45._8_8_;
  if (0xffffffffffffffef < uVar11) {
    auVar7._4_4_ = extraout_var;
    auVar7._0_4_ = extraout_s0;
    auVar7._8_8_ = extraout_var_06;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_198,uVar11,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (uVar11 < 0x17) {
    pvVar17 = (void *)((ulong)&local_198 | 1);
    local_198 = CONCAT71(local_198._1_7_,(char)(auVar45._8_4_ << 1));
    if (uVar11 != 0) goto LAB_0037d5ec;
  }
  else {
    uVar18 = uVar11 + 0x10 & 0xfffffffffffffff0;
    auVar8._4_4_ = extraout_var;
    auVar8._0_4_ = extraout_s0;
    auVar8._8_8_ = extraout_var_06;
    pvVar17 = operator_new(auVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar18,
                           uVar11,param_11,param_12,param_13,param_14,param_15,param_16);
    local_198 = uVar18 | 1;
    local_190 = uVar11;
    local_188 = pvVar17;
LAB_0037d5ec:
    memcpy(pvVar17,auVar45._0_8_,uVar11);
  }
  *(undefined1 *)((long)pvVar17 + uVar11) = 0;
  pvVar17 = (void *)((ulong)&local_198 | 1);
  if ((local_198 & 1) != 0) {
    pvVar17 = local_188;
  }
                    /* try { // try from 0037d618 to 0037d62f has its CatchHandler @ 0037d6b4 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar17,param_13,param_14,param_15,param_16);
  if ((local_198 & 1) != 0) {
    operator_delete(local_188);
  }
LAB_0037d640:
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037d73c  src_GuardianSurfaceComponent__0037d73c  size=464

void src_GuardianSurfaceComponent__0037d73c
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined1 param_7 [16]
               ,undefined8 param_8,long param_9,ulong *param_10,long *param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  void *local_228;
  void *local_220;
  long alStack_210 [27];
  char *local_138;
  char *local_130;
  undefined8 local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  long local_48;
  ulong __n;
  
  uVar12 = param_7._8_8_;
  uVar11 = param_7._0_8_;
  uVar10 = param_4._8_8_;
  uVar9 = param_4._0_8_;
  uVar8 = param_3._8_8_;
  uVar7 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)(((long)(param_10[1] - *param_10) >> 2) * -0x5555555555555555)) {
    memset(&local_120,0,0xd8);
    local_138 = (char *)0x0;
    local_130 = (char *)0x0;
    local_128 = 0;
                    /* try { // try from 0037d7ec to 0037d80f has its CatchHandler @ 0037d950 */
    uVar4 = 1;
    auVar13._8_8_ = uVar8;
    auVar13._0_8_ = uVar7;
    auVar2._8_8_ = uVar10;
    auVar2._0_8_ = uVar9;
    auVar3._8_8_ = uVar12;
    auVar3._0_8_ = uVar11;
    src_GuardianSurfaceUtil__0039ead8
              (extraout_q0_00,param_2,auVar13,auVar2,param_5,param_6,auVar3,param_8,
               (long *)&local_120,(long *)&local_138,param_10,1,param_11,param_14,param_15,param_16)
    ;
    auVar13 = FUN_002cdd70(extraout_q0_01,param_2,uVar7,uVar9,param_5,param_6,uVar11,param_8,
                           alStack_210,(long *)&local_120,param_10,uVar4,param_11,param_14,param_15,
                           param_16);
                    /* try { // try from 0037d810 to 0037d81b has its CatchHandler @ 0037d940 */
    FUN_002cdef8(auVar13,param_2,uVar7,uVar9,param_5,param_6,uVar11,param_8,&local_228,
                 (long *)&local_138,param_10,uVar4,param_11,param_14,param_15,param_16);
                    /* try { // try from 0037d820 to 0037d82f has its CatchHandler @ 0037d90c */
    FUN_002cdc94(param_9 + 8,alStack_210,(long *)&local_228,4,param_11,param_14,param_15,param_16);
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    FUN_002cdfb4(alStack_210);
    if (local_138 != (char *)0x0) {
      local_130 = local_138;
      operator_delete(local_138);
    }
    FUN_002cdfb4(&local_120);
    goto LAB_0037d8d8;
  }
  local_138 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildObjectBoundingBoxMesh(const std::vector<Vector3f> &, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
  ;
  local_130 = (char *)0xb4;
  auVar13 = FUN_002e2f90(param_1,param_2,uVar7,uVar9,param_5,param_6,uVar11,param_8,
                         (long *)&local_138,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar13._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (extraout_q0,param_2,uVar7,uVar9,param_5,param_6,uVar11,param_8,&local_120,__n,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar5 = (void *)((ulong)&local_120 | 1);
    local_120 = CONCAT71(local_120._1_7_,(char)(auVar13._8_4_ << 1));
    if (__n != 0) goto LAB_0037d884;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(extraout_q0,param_2,uVar7,uVar9,param_5,param_6,uVar11,param_8,uVar6,__n,
                          param_11,param_12,param_13,param_14,param_15,param_16);
    local_120 = uVar6 | 1;
    local_118 = __n;
    local_110 = pvVar5;
LAB_0037d884:
    memcpy(pvVar5,auVar13._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar5 + __n) = 0;
  pvVar5 = (void *)((ulong)&local_120 | 1);
  if ((local_120 & 1) != 0) {
    pvVar5 = local_110;
  }
                    /* try { // try from 0037d8b0 to 0037d8c7 has its CatchHandler @ 0037d928 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar5,param_13,param_14,param_15,param_16);
  if ((local_120 & 1) != 0) {
    operator_delete(local_110);
  }
LAB_0037d8d8:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037d974  src_GuardianSurfaceComponent__0037d974  size=472

void src_GuardianSurfaceComponent__0037d974
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  char **ppcVar7;
  undefined8 uVar8;
  void *pvVar9;
  ulong uVar10;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar11;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  void *local_238;
  void *local_230;
  long alStack_220 [27];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  ulong __n;
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  uVar13 = param_2._8_8_;
  uVar12 = param_2._0_8_;
  uVar11 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_10[1] - *param_10 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
                    /* try { // try from 0037da28 to 0037da4b has its CatchHandler @ 0037db90 */
    ppcVar7 = &local_148;
    uVar8 = 1;
    auVar16._8_8_ = uVar11;
    auVar16._0_8_ = param_1._0_8_;
    auVar5._8_8_ = uVar13;
    auVar5._0_8_ = uVar12;
    auVar6._8_8_ = uVar15;
    auVar6._0_8_ = uVar14;
    src_GuardianSurfaceUtil__0039f51c
              (auVar16,auVar5,auVar6,param_4,param_5,param_6,param_7,param_8,param_10,
               (long *)&local_130,ppcVar7,1,param_13,param_14,param_15,param_16);
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    auVar16 = FUN_002cdd70(auVar2,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,alStack_220,
                           (long *)&local_130,ppcVar7,uVar8,param_13,param_14,param_15,param_16);
                    /* try { // try from 0037da4c to 0037da57 has its CatchHandler @ 0037db80 */
    FUN_002cdef8(auVar16,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,&local_238,
                 (long *)&local_148,ppcVar7,uVar8,param_13,param_14,param_15,param_16);
                    /* try { // try from 0037da5c to 0037da6b has its CatchHandler @ 0037db4c */
    FUN_002cdc94(param_9 + 8,alStack_220,(long *)&local_238,4,param_13,param_14,param_15,param_16);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(alStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0037db14;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoundingBoxFrontMesh(const std::vector<Vector3f> &, const float)"
  ;
  local_140 = (char *)0x7b;
  auVar16 = FUN_002e2f90(param_1,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
                         (long *)&local_148,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar16._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar3,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,&local_130,__n,param_11,
               param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar9 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar16._8_4_ << 1));
    if (__n != 0) goto LAB_0037dac0;
  }
  else {
    uVar10 = __n + 0x10 & 0xfffffffffffffff0;
    auVar4._8_8_ = extraout_var;
    auVar4._0_8_ = extraout_d0;
    pvVar9 = operator_new(auVar4,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,uVar10,__n,
                          param_11,param_12,param_13,param_14,param_15,param_16);
    local_130 = uVar10 | 1;
    local_128 = __n;
    local_120 = pvVar9;
LAB_0037dac0:
    memcpy(pvVar9,auVar16._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar9 + __n) = 0;
  pvVar9 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar9 = local_120;
  }
                    /* try { // try from 0037daec to 0037db03 has its CatchHandler @ 0037db68 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar9,param_13,param_14,param_15,param_16);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0037db14:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037e410  src_GuardianSurfaceComponent__0037e410  size=3432

void src_GuardianSurfaceComponent__0037e410
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long param_9,long *param_10,
               long *param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
               undefined8 param_15,undefined8 param_16)

{
  char cVar1;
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
  undefined8 *puVar39;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 extraout_x0_01;
  undefined8 extraout_x0_02;
  undefined8 extraout_x0_03;
  undefined8 extraout_x0_04;
  undefined8 extraout_x0_05;
  undefined8 extraout_x0_06;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar41;
  ulong *puVar42;
  char **ppcVar43;
  void **ppvVar44;
  void **ppvVar45;
  float *pfVar46;
  uint *puVar47;
  void **ppvVar48;
  void *pvVar49;
  ulong uVar50;
  undefined4 extraout_s0;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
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
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined8 extraout_var_39;
  undefined8 extraout_var_40;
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
  float fVar57;
  float fVar58;
  float fVar59;
  double dVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  undefined4 uVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined4 uVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  undefined4 uVar78;
  undefined4 uVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  undefined4 uVar84;
  undefined4 uVar85;
  undefined4 uVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  undefined4 uVar92;
  undefined4 uVar93;
  undefined4 uVar94;
  undefined4 uVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  undefined4 uVar100;
  undefined4 uVar101;
  undefined4 uVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  float fVar108;
  float fVar109;
  float fVar110;
  float fVar111;
  undefined8 uVar112;
  float fVar113;
  float fVar114;
  float fVar115;
  float fVar116;
  undefined8 uVar117;
  float fVar118;
  float fVar119;
  float fVar120;
  float fVar121;
  float fVar122;
  float fVar123;
  float fVar124;
  float fVar125;
  float fVar126;
  float fVar127;
  float fVar128;
  float fVar129;
  float fVar130;
  float fVar131;
  float fVar132;
  float fVar133;
  float fVar134;
  undefined1 auVar135 [16];
  void *local_470;
  void *local_468;
  long alStack_458 [27];
  void *local_380;
  void *local_378;
  void *local_368;
  void *local_360;
  void *local_350;
  void *local_348;
  void *local_338;
  void *local_330;
  void *local_320;
  void *local_318;
  void *local_308;
  void *local_300;
  void *local_2f0;
  void *local_2e8;
  void *local_2d8;
  void *local_2d0;
  void *local_2c0;
  void *local_2b8;
  void *local_2a8;
  void *local_2a0;
  void *local_290;
  void *local_288;
  void *local_278;
  void *local_270;
  void *local_260;
  void *local_258;
  void *local_248;
  void *local_240;
  undefined8 *local_230;
  undefined8 *puStack_228;
  undefined8 *local_220;
  undefined8 *local_218;
  undefined8 *local_210;
  undefined8 *local_208;
  char *local_200;
  char *local_1f8;
  undefined8 local_1f0;
  uint local_1e8 [2];
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  undefined8 local_1d0;
  uint local_1c8 [2];
  float local_1c0;
  float local_1bc;
  void *local_1b8;
  void *pvStack_1b0;
  float local_1a0;
  float local_19c;
  undefined8 local_198;
  float local_190;
  float fStack_18c;
  undefined8 uStack_188;
  undefined8 *local_180;
  float local_178;
  float fStack_174;
  undefined8 uStack_170;
  undefined8 *local_168;
  ulong local_160;
  ulong local_158;
  void *local_150;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  long local_88;
  ulong uVar40;
  
  uVar95 = param_8._0_4_;
  uVar100 = param_8._4_4_;
  uVar86 = param_7._0_4_;
  uVar92 = param_7._4_4_;
  uVar102 = param_6._0_4_;
  uVar84 = param_6._4_4_;
  uVar85 = param_5._0_4_;
  uVar94 = param_5._4_4_;
  uVar78 = param_4._0_4_;
  uVar79 = param_4._4_4_;
  uVar66 = param_3._0_4_;
  uVar70 = param_3._4_4_;
  uVar93 = param_2._0_4_;
  uVar101 = param_2._4_4_;
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar46 = (float *)*param_10;
  if (1 < (ulong)((param_10[1] - (long)pfVar46 >> 2) * -0x5555555555555555)) {
    fVar123 = *pfVar46;
    fVar106 = pfVar46[1];
    uVar40 = *(ulong *)pfVar46;
    fVar109 = pfVar46[4];
    fVar113 = pfVar46[5];
    pvVar49 = *(void **)(pfVar46 + 4);
    fVar71 = pfVar46[2];
    fVar103 = pfVar46[3];
    uVar50 = *(ulong *)(pfVar46 + 2);
    fVar119 = fVar109 - fVar106;
    fVar118 = fVar103 - fVar123;
    fVar121 = fVar113 - fVar71;
    fVar72 = SQRT(fVar121 + fVar121 * (fVar118 + fVar118 * fVar119 * fVar119));
    fVar52 = 1.0 / fVar72;
    if (fVar72 == 0.0) {
      fVar52 = fVar72;
    }
    fVar61 = (float)NEON_fminnm(fVar72 * 0.5,DAT_002335bc);
    fVar73 = fVar118 * fVar52;
    fVar80 = fVar121 * fVar52;
    fVar62 = fVar119 * fVar52;
    fVar74 = fVar80 * 0.0 - fVar73 * 0.0;
    fVar87 = fVar80 + fVar62 * 0.0;
    uVar93 = 0;
    fVar57 = -(fVar118 * fVar52) - fVar62 * 0.0;
    fVar51 = SQRT(fVar57 + fVar57 * (fVar87 + fVar87 * fVar74 * fVar74));
    fVar52 = 1.0 / fVar51;
    if (fVar51 == 0.0) {
      fVar52 = fVar51;
    }
    fVar68 = fVar119;
    fVar65 = fVar121;
    fVar99 = fVar87;
    fVar53 = OVR::Guardian::GuardianSurfaceCrosshairs::vfunction8_for_GuardianBaseObject
                       ((GuardianSurfaceCrosshairs *)param_9,fVar118,fVar119,fVar121,param_1._0_4_);
    fVar96 = fVar103 + fVar53;
    uVar101 = 0;
    fVar54 = fVar109 + fVar68;
    fVar55 = fVar113 + fVar65;
    fVar110 = fVar123 + fVar53;
    fVar104 = fVar106 + fVar68;
    fVar56 = SQRT(fVar65 + fVar65 * (fVar53 + fVar53 * fVar68 * fVar68));
    fVar114 = fVar71 + fVar65;
    fVar51 = 1.0 / fVar56;
    if (fVar56 == 0.0) {
      fVar51 = fVar56;
    }
    fVar56 = fVar96;
    if ((char)param_11[0x18] == '\0') {
      fVar58 = (float)NEON_fminnm(fVar72 * 0.5 + DAT_002335dc,DAT_00233604);
      local_160 = uVar40;
      local_158 = uVar50;
      local_150 = pvVar49;
      local_148 = fVar96;
      local_144 = fVar54;
      local_140 = fVar55;
      local_13c = fVar110;
      local_138 = fVar104;
      local_134 = fVar114;
      FUN_0039dbf8(fVar61,fVar58,param_11,(float *)&local_160,10,param_12,param_13,param_14,param_15
                   ,param_16);
    }
    uVar85 = 0;
    uVar79 = 0x3f800000;
    fVar75 = fVar119 * (fVar114 - fVar71) - fVar121 * (fVar104 - fVar106);
    uVar78 = 0;
    fVar63 = fVar118 * (fVar114 - fVar71);
    uVar66 = 0;
    fVar119 = fVar119 * (fVar110 - fVar123);
    uVar70 = 0;
    fVar121 = fVar121 * (fVar110 - fVar123) - fVar63;
    fVar59 = fVar118 * (fVar104 - fVar106) - fVar119;
    fVar58 = SQRT(fVar59 + fVar59 * (fVar75 + fVar75 * fVar121 * fVar121));
    fVar118 = 1.0 / fVar58;
    if (fVar58 == 0.0) {
      fVar118 = fVar58;
    }
    uVar41 = 0xd8;
    fVar58 = fVar75;
    memset(&local_160,0,0xd8);
    fVar111 = (float)((double)(fVar61 / fVar72) * DAT_0020f918);
    dVar60 = (double)fVar111;
    fVar107 = (float)(DAT_0020f918 - dVar60);
    local_1f8 = (char *)0x0;
    local_200 = (char *)0x0;
    local_1f0 = 0;
    auVar135._8_8_ = 0;
    auVar135._0_8_ = DAT_0020f918 - dVar60;
    local_178 = fVar107;
    fStack_174 = fVar111;
    uStack_170._0_4_ = fVar111;
    uStack_170._4_4_ = fVar107;
                    /* try { // try from 0037e718 to 0037e71f has its CatchHandler @ 0037f424 */
    local_218 = (undefined8 *)
                operator_new(auVar135,dVar60,CONCAT44(uVar66,fVar63),CONCAT44(uVar70,fVar119),
                             CONCAT44(uVar78,fVar58),CONCAT44(uVar85,uVar79),CONCAT44(uVar93,fVar99)
                             ,CONCAT44(uVar101,fVar56),0x10,extraout_x1,uVar41,param_12,param_13,
                             param_14,param_15,param_16);
    auVar38._4_4_ = fStack_174;
    auVar38._0_4_ = local_178;
    auVar38._8_4_ = (float)uStack_170;
    auVar38._12_4_ = uStack_170._4_4_;
    local_210 = local_218 + 2;
    local_218[1] = CONCAT44(uStack_170._4_4_,(float)uStack_170);
    *local_218 = CONCAT44(fStack_174,local_178);
    local_208 = local_210;
    local_190 = fVar107;
    fStack_18c = fVar111;
    uStack_188._0_4_ = fVar111;
    uStack_188._4_4_ = fVar107;
                    /* try { // try from 0037e758 to 0037e75f has its CatchHandler @ 0037f41c */
    puVar39 = (undefined8 *)
              operator_new(auVar38,dVar60,CONCAT44(uVar66,fVar63),CONCAT44(uVar70,fVar119),
                           CONCAT44(uVar78,fVar58),CONCAT44(uVar85,uVar79),CONCAT44(uVar93,fVar99),
                           CONCAT44(uVar101,fVar56),0x10,extraout_x1_00,uVar41,param_12,param_13,
                           param_14,param_15,param_16);
    auVar37._4_4_ = fStack_18c;
    auVar37._0_4_ = local_190;
    auVar37._8_4_ = (float)uStack_188;
    auVar37._12_4_ = uStack_188._4_4_;
    uVar94 = 0x3fc90fdb;
    local_168 = puVar39 + 2;
    local_178 = SUB84(puVar39,0);
    fStack_174 = (float)((ulong)puVar39 >> 0x20);
    puVar39[1] = CONCAT44(uStack_188._4_4_,(float)uStack_188);
    *puVar39 = CONCAT44(fStack_18c,local_190);
    puStack_228 = (undefined8 *)0x3fc90fdb3fc90fdb;
    local_230 = (undefined8 *)0x3fc90fdb3fc90fdb;
    uVar102 = uVar94;
    uStack_170 = local_168;
                    /* try { // try from 0037e78c to 0037e793 has its CatchHandler @ 0037f414 */
    puVar39 = (undefined8 *)
              operator_new(auVar37,0x3fc90fdb3fc90fdb,CONCAT44(uVar66,fVar63),
                           CONCAT44(uVar70,fVar119),CONCAT44(uVar78,fVar58),CONCAT44(uVar85,uVar79),
                           CONCAT44(uVar93,fVar99),CONCAT44(uVar101,fVar56),0x10,extraout_x1_01,
                           uVar41,param_12,param_13,param_14,param_15,param_16);
    auVar35._8_8_ = puStack_228;
    auVar35._0_8_ = local_230;
    local_180 = puVar39 + 2;
    local_190 = SUB84(puVar39,0);
    fStack_18c = (float)((ulong)puVar39 >> 0x20);
    puVar39[1] = puStack_228;
    *puVar39 = local_230;
    pvStack_1b0 = (void *)0x0;
    local_1b8 = (void *)0x0;
    uStack_188 = local_180;
                    /* try { // try from 0037e7b4 to 0037e7bb has its CatchHandler @ 0037f40c */
    local_230 = (undefined8 *)
                operator_new(auVar35,CONCAT44(uVar102,uVar94),CONCAT44(uVar66,fVar63),
                             CONCAT44(uVar70,fVar119),CONCAT44(uVar78,fVar58),
                             CONCAT44(uVar85,uVar79),CONCAT44(uVar93,fVar99),
                             CONCAT44(uVar101,fVar56),0x10,extraout_x1_02,uVar41,param_12,param_13,
                             param_14,param_15,param_16);
    auVar36._8_8_ = pvStack_1b0;
    auVar36._0_8_ = local_1b8;
    puStack_228 = local_230 + 2;
    local_230[1] = pvStack_1b0;
    *local_230 = local_1b8;
                    /* try { // try from 0037e7d4 to 0037e7e3 has its CatchHandler @ 0037f430 */
    local_220 = puStack_228;
    FUN_002ce2c4(auVar36,CONCAT44(uVar102,uVar94),CONCAT44(uVar66,fVar63),CONCAT44(uVar70,fVar119),
                 CONCAT44(uVar78,fVar58),CONCAT44(uVar85,uVar79),CONCAT44(uVar93,fVar99),
                 CONCAT44(uVar101,fVar56),&local_248,&DAT_0052ee20,uVar41,param_12,param_13,param_14
                 ,param_15,param_16);
                    /* try { // try from 0037e7e4 to 0037e7ef has its CatchHandler @ 0037f3f4 */
    auVar3._4_4_ = extraout_var_00;
    auVar3._0_4_ = extraout_s0_00;
    auVar3._8_8_ = extraout_var_32;
    FUN_0037d280(auVar3,CONCAT44(uVar102,uVar94),CONCAT44(uVar66,fVar63),CONCAT44(uVar70,fVar119),
                 CONCAT44(uVar78,fVar58),CONCAT44(uVar85,uVar79),CONCAT44(uVar93,fVar99),
                 CONCAT44(uVar101,fVar56),&local_260,(long *)&local_218,uVar41,param_12,param_13,
                 param_14,param_15,param_16);
    fVar119 = DAT_00233620;
    fVar133 = fVar61 * fVar62;
    fVar88 = fVar87 * fVar52 * DAT_00233620;
    fVar97 = fVar74 * fVar52 * DAT_00233620;
    fVar76 = fVar109 - fVar133;
    uVar79 = 0;
    fVar124 = fVar57 * fVar52 * DAT_00233620;
    fVar132 = fVar61 * fVar73;
    fVar67 = fVar103 - fVar132;
    uVar78 = 0;
    fVar134 = fVar61 * fVar80;
    fVar81 = fVar113 - fVar134;
    uVar85 = 0;
    fVar58 = fVar123 + fVar132;
    fVar63 = fVar106 + fVar133;
    uVar66 = 0;
    fVar64 = fVar71 + fVar134;
    uVar70 = 0;
    fVar127 = (fVar103 + fVar88) - fVar132;
    fVar130 = (fVar109 + fVar97) - fVar133;
    fVar131 = (fVar113 + fVar124) - fVar134;
    fVar89 = fVar132 + fVar123 + fVar88;
    uVar94 = 0;
    fVar98 = fVar133 + fVar106 + fVar97;
    uVar102 = 0;
    fVar125 = fVar134 + fVar71 + fVar124;
                    /* try { // try from 0037e890 to 0037e8cf has its CatchHandler @ 0037f3d8 */
    puVar42 = &local_160;
    ppcVar43 = &local_200;
    ppvVar44 = &local_248;
    ppvVar45 = &local_260;
    fVar52 = fVar63;
    fVar72 = fVar64;
    fVar57 = fVar67;
    fVar74 = fVar76;
    fVar87 = fVar81;
    fVar99 = fVar89;
    fVar56 = fVar98;
    FUN_0037cc64(fVar58,fVar63,fVar64,fVar67,fVar76,fVar81,extraout_x0,0,(long *)puVar42,
                 (long *)ppcVar43,(long *)ppvVar44,(long *)ppvVar45,param_15,param_16,
                 CONCAT44(fVar130,fVar127),fVar131,CONCAT44(fVar98,fVar89),fVar125);
    uVar93 = extraout_s0_01;
    uVar101 = extraout_var_01;
    uVar41 = extraout_var_33;
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
      uVar93 = extraout_s0_02;
      uVar101 = extraout_var_02;
      uVar41 = extraout_var_34;
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
      uVar93 = extraout_s0_03;
      uVar101 = extraout_var_03;
      uVar41 = extraout_var_35;
    }
                    /* try { // try from 0037e8f0 to 0037e8ff has its CatchHandler @ 0037f430 */
    auVar4._4_4_ = uVar101;
    auVar4._0_4_ = uVar93;
    auVar4._8_8_ = uVar41;
    FUN_002ce2c4(auVar4,CONCAT44(uVar66,fVar52),CONCAT44(uVar70,fVar72),CONCAT44(uVar78,fVar57),
                 CONCAT44(uVar79,fVar74),CONCAT44(uVar85,fVar87),CONCAT44(uVar94,fVar99),
                 CONCAT44(uVar102,fVar56),&local_278,&DAT_0052ee20,puVar42,ppcVar43,ppvVar44,
                 ppvVar45,param_15,param_16);
                    /* try { // try from 0037e900 to 0037e913 has its CatchHandler @ 0037f3c4 */
    auVar5._4_4_ = extraout_var_04;
    auVar5._0_4_ = extraout_s0_04;
    auVar5._8_8_ = extraout_var_36;
    FUN_0037d280(auVar5,CONCAT44(uVar66,fVar52),CONCAT44(uVar70,fVar72),CONCAT44(uVar78,fVar57),
                 CONCAT44(uVar79,fVar74),CONCAT44(uVar85,fVar87),CONCAT44(uVar94,fVar99),
                 CONCAT44(uVar102,fVar56),&local_290,(long *)&local_190,puVar42,ppcVar43,ppvVar44,
                 ppvVar45,param_15,param_16);
    fVar62 = fVar62 * fVar119;
    fVar115 = fVar61 * fVar53 * fVar51;
    fVar105 = fVar61 * fVar65 * fVar51;
    fVar73 = fVar73 * fVar119;
    fVar65 = fVar71 + fVar105;
    uVar70 = 0;
    fVar80 = fVar80 * fVar119;
    fVar61 = fVar61 * fVar68 * fVar51;
    fVar87 = fVar106 + fVar61;
    uVar66 = 0;
    fVar122 = fVar123 + fVar73 + fVar115;
    fVar53 = fVar106 + fVar62 + fVar61;
    uVar79 = 0;
    fVar82 = fVar71 + fVar80 + fVar105;
    uVar85 = 0;
    fVar74 = (fVar110 + fVar73) - fVar115;
    fVar68 = (fVar104 + fVar62) - fVar61;
    fVar128 = (fVar114 + fVar80) - fVar105;
    fVar99 = fVar110 - fVar115;
    uVar102 = 0;
    fVar56 = fVar104 - fVar61;
    fVar90 = fVar114 - fVar105;
    uVar94 = 0;
                    /* try { // try from 0037e99c to 0037e9e7 has its CatchHandler @ 0037f3a8 */
    puVar42 = &local_160;
    ppcVar43 = &local_200;
    ppvVar44 = &local_278;
    ppvVar45 = &local_290;
    uVar78 = 0;
    fVar52 = fVar87;
    fVar119 = fVar65;
    fVar71 = fVar122;
    fVar72 = fVar53;
    fVar106 = fVar82;
    fVar51 = fVar90;
    fVar57 = fVar99;
    FUN_0037cc64(fVar123 + fVar115,fVar87,fVar65,fVar122,fVar53,fVar82,extraout_x0_00,4,
                 (long *)puVar42,(long *)ppcVar43,(long *)ppvVar44,(long *)ppvVar45,param_15,
                 param_16,CONCAT44(fVar68,fVar74),fVar128,CONCAT44(fVar56,fVar99),fVar90);
    uVar93 = extraout_s0_05;
    uVar101 = extraout_var_05;
    uVar41 = extraout_var_37;
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
      uVar93 = extraout_s0_06;
      uVar101 = extraout_var_06;
      uVar41 = extraout_var_38;
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
      uVar93 = extraout_s0_07;
      uVar101 = extraout_var_07;
      uVar41 = extraout_var_39;
    }
                    /* try { // try from 0037ea08 to 0037ea17 has its CatchHandler @ 0037f430 */
    auVar6._4_4_ = uVar101;
    auVar6._0_4_ = uVar93;
    auVar6._8_8_ = uVar41;
    FUN_002ce2c4(auVar6,CONCAT44(uVar66,fVar52),CONCAT44(uVar70,fVar119),CONCAT44(uVar78,fVar71),
                 CONCAT44(uVar79,fVar72),CONCAT44(uVar85,fVar106),CONCAT44(uVar94,fVar51),
                 CONCAT44(uVar102,fVar57),&local_2a8,&DAT_0052ee20,puVar42,ppcVar43,ppvVar44,
                 ppvVar45,param_15,param_16);
                    /* try { // try from 0037ea18 to 0037ea23 has its CatchHandler @ 0037f394 */
    auVar7._4_4_ = extraout_var_08;
    auVar7._0_4_ = extraout_s0_08;
    auVar7._8_8_ = extraout_var_40;
    FUN_0037d280(auVar7,CONCAT44(uVar66,fVar52),CONCAT44(uVar70,fVar119),CONCAT44(uVar78,fVar71),
                 CONCAT44(uVar79,fVar72),CONCAT44(uVar85,fVar106),CONCAT44(uVar94,fVar51),
                 CONCAT44(uVar102,fVar57),&local_2c0,(long *)&local_230,puVar42,ppcVar43,ppvVar44,
                 ppvVar45,param_15,param_16);
    uVar94 = 0;
    uVar102 = 0;
    fVar69 = fVar103 + fVar115;
    uVar78 = 0;
    fVar77 = fVar109 + fVar61;
    uVar79 = 0;
    fVar83 = fVar113 + fVar105;
    uVar85 = 0;
    fVar51 = (fVar103 - fVar73) + fVar115;
    fVar57 = (fVar109 - fVar62) + fVar61;
    uVar66 = 0;
    fVar113 = (fVar113 - fVar80) + fVar105;
    uVar70 = 0;
    fVar116 = (fVar96 - fVar73) - fVar115;
    fVar73 = (fVar54 - fVar62) - fVar61;
    fVar62 = (fVar55 - fVar80) - fVar105;
                    /* try { // try from 0037ea80 to 0037eabf has its CatchHandler @ 0037f378 */
    puVar42 = &local_160;
    ppcVar43 = &local_200;
    ppvVar44 = &local_2a8;
    ppvVar45 = &local_2c0;
    fVar52 = fVar57;
    fVar119 = fVar113;
    fVar71 = fVar69;
    fVar72 = fVar77;
    fVar103 = fVar83;
    fVar106 = fVar96;
    fVar109 = fVar54;
    FUN_0037cc64(fVar51,fVar57,fVar113,fVar69,fVar77,fVar83,extraout_x0_01,8,(long *)puVar42,
                 (long *)ppcVar43,(long *)ppvVar44,(long *)ppvVar45,param_15,param_16,
                 CONCAT44(fVar54 - fVar61,fVar96 - fVar115),fVar55 - fVar105,
                 CONCAT44(fVar73,fVar116),fVar62);
    uVar93 = extraout_s0_09;
    uVar101 = extraout_var_09;
    uVar41 = extraout_var_41;
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
      uVar93 = extraout_s0_10;
      uVar101 = extraout_var_10;
      uVar41 = extraout_var_42;
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
      uVar93 = extraout_s0_11;
      uVar101 = extraout_var_11;
      uVar41 = extraout_var_43;
    }
                    /* try { // try from 0037eae0 to 0037eaef has its CatchHandler @ 0037f430 */
    auVar8._4_4_ = uVar101;
    auVar8._0_4_ = uVar93;
    auVar8._8_8_ = uVar41;
    FUN_002ce2c4(auVar8,CONCAT44(uVar66,fVar52),CONCAT44(uVar70,fVar119),CONCAT44(uVar78,fVar71),
                 CONCAT44(uVar79,fVar72),CONCAT44(uVar85,fVar103),CONCAT44(uVar94,fVar106),
                 CONCAT44(uVar102,fVar109),&local_2d8,&DAT_0052ee20,puVar42,ppcVar43,ppvVar44,
                 ppvVar45,param_15,param_16);
                    /* try { // try from 0037eaf0 to 0037eb03 has its CatchHandler @ 0037f364 */
    auVar9._4_4_ = extraout_var_12;
    auVar9._0_4_ = extraout_s0_12;
    auVar9._8_8_ = extraout_var_44;
    FUN_0037d280(auVar9,CONCAT44(uVar66,fVar52),CONCAT44(uVar70,fVar119),CONCAT44(uVar78,fVar71),
                 CONCAT44(uVar79,fVar72),CONCAT44(uVar85,fVar103),CONCAT44(uVar94,fVar106),
                 CONCAT44(uVar102,fVar109),&local_2f0,(long *)&local_178,puVar42,ppcVar43,ppvVar44,
                 ppvVar45,param_15,param_16);
    uVar85 = 0;
    fVar120 = fVar96 - fVar132;
    fVar108 = fVar114 + fVar134;
    fVar126 = fVar54 - fVar133;
    fVar129 = fVar55 - fVar134;
    fVar91 = fVar104 + fVar133;
    uVar79 = 0;
    fVar109 = fVar132 + (fVar110 - fVar88);
    fVar80 = fVar133 + (fVar104 - fVar97);
    uVar93 = 0;
    fVar104 = fVar134 + (fVar114 - fVar124);
    uVar101 = 0;
    fVar88 = (fVar96 - fVar88) - fVar132;
    uVar66 = 0;
    fVar133 = (fVar54 - fVar97) - fVar133;
    uVar70 = 0;
    fVar134 = (fVar55 - fVar124) - fVar134;
    uVar78 = 0;
                    /* try { // try from 0037eb68 to 0037eba3 has its CatchHandler @ 0037f348 */
    puVar42 = &local_160;
    ppcVar43 = &local_200;
    ppvVar44 = &local_2d8;
    ppvVar45 = &local_2f0;
    fVar52 = fVar80;
    fVar119 = fVar104;
    fVar71 = fVar88;
    fVar72 = fVar133;
    fVar103 = fVar134;
    fVar106 = fVar91;
    FUN_0037cc64(fVar109,fVar80,fVar104,fVar88,fVar133,fVar134,extraout_x0_02,0xc,(long *)puVar42,
                 (long *)ppcVar43,(long *)ppvVar44,(long *)ppvVar45,param_15,param_16,
                 CONCAT44(fVar126,fVar120),fVar129,CONCAT44(fVar91,fVar110 + fVar132),fVar108);
    if (local_2f0 != (void *)0x0) {
      local_2e8 = local_2f0;
      operator_delete(local_2f0);
    }
    if (local_2d8 != (void *)0x0) {
      local_2d0 = local_2d8;
      operator_delete(local_2d8);
    }
    local_198 = 0x3fc90fdb3fc90fdb;
                    /* try { // try from 0037ebe0 to 0037ebef has its CatchHandler @ 0037f344 */
    local_1a0 = fVar107;
    local_19c = fVar107;
    FUN_002ce2c4(ZEXT816(0x3fc90fdb3fc90fdb),CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),
                 CONCAT44(uVar66,fVar71),CONCAT44(uVar70,fVar72),CONCAT44(uVar78,fVar103),
                 CONCAT44(uVar79,fVar106),CONCAT44(uVar85,fVar114),&local_308,&DAT_0052ee20,puVar42,
                 ppcVar43,ppvVar44,ppvVar45,param_15,param_16);
                    /* try { // try from 0037ebf0 to 0037ebff has its CatchHandler @ 0037f330 */
    auVar10._4_4_ = extraout_var_13;
    auVar10._0_4_ = extraout_s0_13;
    auVar10._8_8_ = extraout_var_45;
    FUN_002ce240(auVar10,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar71),
                 CONCAT44(uVar70,fVar72),CONCAT44(uVar78,fVar103),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_1b8,param_11,puVar42,ppcVar43,ppvVar44,ppvVar45,
                 param_15,param_16);
                    /* try { // try from 0037ec08 to 0037ec0f has its CatchHandler @ 0037f318 */
    auVar11._4_4_ = extraout_var_14;
    auVar11._0_4_ = extraout_s0_14;
    auVar11._8_8_ = extraout_var_46;
    FUN_002ce240(auVar11,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar71),
                 CONCAT44(uVar70,fVar72),CONCAT44(uVar78,fVar103),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_320,param_11 + 0xc,puVar42,ppcVar43,ppvVar44,
                 ppvVar45,param_15,param_16);
    cVar1 = *(char *)((long)param_11 + 0xc1);
                    /* try { // try from 0037ec20 to 0037ec2b has its CatchHandler @ 0037f300 */
    auVar12._4_4_ = extraout_var_15;
    auVar12._0_4_ = extraout_s0_15;
    auVar12._8_8_ = extraout_var_47;
    FUN_0037d280(auVar12,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar71),
                 CONCAT44(uVar70,fVar72),CONCAT44(uVar78,fVar103),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_338,param_11 + 0x19,puVar42,ppcVar43,ppvVar44,
                 ppvVar45,param_15,param_16);
    fVar75 = fVar75 * fVar118;
    uVar41 = 0;
    fVar121 = fVar121 * fVar118;
    uVar112 = 0;
    fVar59 = fVar59 * fVar118;
    uVar117 = 0;
                    /* try { // try from 0037ec50 to 0037ecbb has its CatchHandler @ 0037f2e4 */
    uVar70 = 0;
    uVar66 = 0;
    puVar42 = &local_160;
    ppcVar43 = &local_200;
    ppvVar44 = &local_308;
    pfVar46 = &local_1a0;
    ppvVar45 = &local_1b8;
    ppvVar48 = &local_320;
    uVar101 = 0;
    uVar78 = 0;
    uVar93 = 0;
    fVar52 = fVar121;
    fVar119 = fVar59;
    FUN_0037dbb4(ZEXT416((uint)fVar75),ZEXT416((uint)fVar121),ZEXT416((uint)fVar59),
                 ZEXT416((uint)fVar58),ZEXT416((uint)fVar63),ZEXT416((uint)fVar64),extraout_x0_03,
                 0x10,(long *)puVar42,(long *)ppcVar43,(long *)ppvVar44,(uint *)pfVar46,
                 (long *)ppvVar45,(long *)ppvVar48,CONCAT44(fVar98,fVar89),fVar125,
                 CONCAT44(fVar53,fVar122),(uint)fVar82,CONCAT44(fVar87,fVar123 + fVar115),
                 (uint)fVar65,cVar1 != '\0',(long *)&local_338);
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_308 != (void *)0x0) {
      local_300 = local_308;
      operator_delete(local_308);
    }
    local_1c8[0] = 0;
    local_1c8[1] = 0;
                    /* try { // try from 0037ed0c to 0037ed1b has its CatchHandler @ 0037f2c8 */
    local_1c0 = fVar111;
    local_1bc = fVar111;
    FUN_002ce2c4(ZEXT416((uint)fVar111),CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),
                 CONCAT44(uVar66,fVar58),CONCAT44(uVar70,fVar63),CONCAT44(uVar78,fVar64),
                 CONCAT44(uVar79,fVar106),CONCAT44(uVar85,fVar114),&local_350,&DAT_0052ee20,puVar42,
                 ppcVar43,ppvVar44,pfVar46,ppvVar45,ppvVar48);
                    /* try { // try from 0037ed20 to 0037ed27 has its CatchHandler @ 0037f2b4 */
    auVar13._4_4_ = extraout_var_16;
    auVar13._0_4_ = extraout_s0_16;
    auVar13._8_8_ = extraout_var_48;
    FUN_002ce240(auVar13,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar58),
                 CONCAT44(uVar70,fVar63),CONCAT44(uVar78,fVar64),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_1b8,param_11 + 3,puVar42,ppcVar43,ppvVar44,pfVar46,
                 ppvVar45,ppvVar48);
                    /* try { // try from 0037ed2c to 0037ed33 has its CatchHandler @ 0037f29c */
    auVar14._4_4_ = extraout_var_17;
    auVar14._0_4_ = extraout_s0_17;
    auVar14._8_8_ = extraout_var_49;
    FUN_002ce240(auVar14,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar58),
                 CONCAT44(uVar70,fVar63),CONCAT44(uVar78,fVar64),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_320,param_11 + 0xf,puVar42,ppcVar43,ppvVar44,
                 pfVar46,ppvVar45,ppvVar48);
    cVar1 = *(char *)((long)param_11 + 0xc2);
                    /* try { // try from 0037ed3c to 0037ed47 has its CatchHandler @ 0037f284 */
    auVar15._4_4_ = extraout_var_18;
    auVar15._0_4_ = extraout_s0_18;
    auVar15._8_8_ = extraout_var_50;
    FUN_0037d280(auVar15,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar58),
                 CONCAT44(uVar70,fVar63),CONCAT44(uVar78,fVar64),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_338,param_11 + 0x1c,puVar42,ppcVar43,ppvVar44,
                 pfVar46,ppvVar45,ppvVar48);
                    /* try { // try from 0037ed50 to 0037edcb has its CatchHandler @ 0037f268 */
    uVar66 = 0;
    uVar70 = 0;
    uVar78 = 0;
    puVar42 = &local_160;
    ppcVar43 = &local_200;
    ppvVar44 = &local_350;
    puVar47 = local_1c8;
    ppvVar45 = &local_1b8;
    ppvVar48 = &local_320;
    uVar101 = 0;
    uVar93 = 0;
    auVar16._4_4_ = 0;
    auVar16._0_4_ = fVar75;
    auVar16._8_8_ = uVar41;
    auVar29._4_4_ = 0;
    auVar29._0_4_ = fVar121;
    auVar29._8_4_ = (int)uVar112;
    auVar29._12_4_ = (int)((ulong)uVar112 >> 0x20);
    auVar32._4_4_ = 0;
    auVar32._0_4_ = fVar59;
    fVar52 = fVar121;
    auVar32._8_8_ = uVar117;
    fVar119 = fVar59;
    FUN_0037dbb4(auVar16,auVar29,auVar32,ZEXT416((uint)fVar69),ZEXT416((uint)fVar77),
                 ZEXT416((uint)fVar83),extraout_x0_04,0x28,(long *)puVar42,(long *)ppcVar43,
                 (long *)ppvVar44,puVar47,(long *)ppvVar45,(long *)ppvVar48,CONCAT44(fVar57,fVar51),
                 fVar113,CONCAT44(fVar130,fVar127),(uint)fVar131,CONCAT44(fVar76,fVar67),
                 (uint)fVar81,cVar1 != '\0',(long *)&local_338);
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_350 != (void *)0x0) {
      local_348 = local_350;
      operator_delete(local_350);
    }
    local_1d0 = 0;
                    /* try { // try from 0037ee1c to 0037ee2b has its CatchHandler @ 0037f264 */
    local_1d8 = fVar111;
    local_1d4 = fVar111;
    FUN_002ce2c4(ZEXT416((uint)fVar111),CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),
                 CONCAT44(uVar66,fVar69),CONCAT44(uVar70,fVar77),CONCAT44(uVar78,fVar83),
                 CONCAT44(uVar79,fVar106),CONCAT44(uVar85,fVar114),&local_368,&DAT_0052ee20,puVar42,
                 ppcVar43,ppvVar44,puVar47,ppvVar45,ppvVar48);
                    /* try { // try from 0037ee30 to 0037ee37 has its CatchHandler @ 0037f250 */
    auVar17._4_4_ = extraout_var_19;
    auVar17._0_4_ = extraout_s0_19;
    auVar17._8_8_ = extraout_var_51;
    FUN_002ce240(auVar17,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar69),
                 CONCAT44(uVar70,fVar77),CONCAT44(uVar78,fVar83),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_1b8,param_11 + 6,puVar42,ppcVar43,ppvVar44,puVar47,
                 ppvVar45,ppvVar48);
                    /* try { // try from 0037ee3c to 0037ee43 has its CatchHandler @ 0037f238 */
    auVar18._4_4_ = extraout_var_20;
    auVar18._0_4_ = extraout_s0_20;
    auVar18._8_8_ = extraout_var_52;
    FUN_002ce240(auVar18,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar69),
                 CONCAT44(uVar70,fVar77),CONCAT44(uVar78,fVar83),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_320,param_11 + 0x12,puVar42,ppcVar43,ppvVar44,
                 puVar47,ppvVar45,ppvVar48);
    cVar1 = *(char *)((long)param_11 + 0xc3);
                    /* try { // try from 0037ee4c to 0037ee57 has its CatchHandler @ 0037f220 */
    auVar19._4_4_ = extraout_var_21;
    auVar19._0_4_ = extraout_s0_21;
    auVar19._8_8_ = extraout_var_53;
    FUN_0037d280(auVar19,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar69),
                 CONCAT44(uVar70,fVar77),CONCAT44(uVar78,fVar83),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_338,param_11 + 0x1f,puVar42,ppcVar43,ppvVar44,
                 puVar47,ppvVar45,ppvVar48);
                    /* try { // try from 0037ee60 to 0037eec7 has its CatchHandler @ 0037f204 */
    uVar70 = 0;
    puVar42 = &local_160;
    ppcVar43 = &local_200;
    uVar66 = 0;
    ppvVar44 = &local_368;
    pfVar46 = &local_1d8;
    ppvVar45 = &local_1b8;
    ppvVar48 = &local_320;
    uVar78 = 0;
    uVar93 = 0;
    uVar101 = 0;
    auVar20._4_4_ = 0;
    auVar20._0_4_ = fVar75;
    auVar20._8_8_ = uVar41;
    auVar30._4_4_ = 0;
    auVar30._0_4_ = fVar121;
    auVar30._8_4_ = (int)uVar112;
    auVar30._12_4_ = (int)((ulong)uVar112 >> 0x20);
    auVar33._4_4_ = 0;
    auVar33._0_4_ = fVar59;
    fVar52 = fVar121;
    auVar33._8_8_ = uVar117;
    fVar119 = fVar59;
    FUN_0037dbb4(auVar20,auVar30,auVar33,ZEXT416((uint)fVar120),ZEXT416((uint)fVar126),
                 ZEXT416((uint)fVar129),extraout_x0_05,0x40,(long *)puVar42,(long *)ppcVar43,
                 (long *)ppvVar44,(uint *)pfVar46,(long *)ppvVar45,(long *)ppvVar48,
                 CONCAT44(fVar133,fVar88),fVar134,CONCAT44(fVar73,fVar116),(uint)fVar62,
                 CONCAT44(fVar54 - fVar61,fVar96 - fVar115),(uint)(fVar55 - fVar105),cVar1 != '\0',
                 (long *)&local_338);
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
    }
    if (local_368 != (void *)0x0) {
      local_360 = local_368;
      operator_delete(local_368);
    }
    local_1e8[0] = 0x3fc90fdb;
    local_1e8[1] = 0x3fc90fdb;
                    /* try { // try from 0037ef24 to 0037ef33 has its CatchHandler @ 0037f42c */
    local_1e0 = fVar107;
    local_1dc = fVar107;
    FUN_002ce2c4(ZEXT416((uint)fVar107),CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),
                 CONCAT44(uVar66,fVar120),CONCAT44(uVar70,fVar126),CONCAT44(uVar78,fVar129),
                 CONCAT44(uVar79,fVar106),CONCAT44(uVar85,fVar114),&local_380,&DAT_0052ee20,puVar42,
                 ppcVar43,ppvVar44,pfVar46,ppvVar45,ppvVar48);
                    /* try { // try from 0037ef38 to 0037ef3f has its CatchHandler @ 0037f1f0 */
    auVar21._4_4_ = extraout_var_22;
    auVar21._0_4_ = extraout_s0_22;
    auVar21._8_8_ = extraout_var_54;
    FUN_002ce240(auVar21,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar120),
                 CONCAT44(uVar70,fVar126),CONCAT44(uVar78,fVar129),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_1b8,param_11 + 9,puVar42,ppcVar43,ppvVar44,pfVar46,
                 ppvVar45,ppvVar48);
                    /* try { // try from 0037ef44 to 0037ef4b has its CatchHandler @ 0037f1d8 */
    auVar22._4_4_ = extraout_var_23;
    auVar22._0_4_ = extraout_s0_23;
    auVar22._8_8_ = extraout_var_55;
    FUN_002ce240(auVar22,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar120),
                 CONCAT44(uVar70,fVar126),CONCAT44(uVar78,fVar129),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_320,param_11 + 0x15,puVar42,ppcVar43,ppvVar44,
                 pfVar46,ppvVar45,ppvVar48);
    cVar1 = *(char *)((long)param_11 + 0xc4);
                    /* try { // try from 0037ef54 to 0037ef5f has its CatchHandler @ 0037f1c0 */
    auVar23._4_4_ = extraout_var_24;
    auVar23._0_4_ = extraout_s0_24;
    auVar23._8_8_ = extraout_var_56;
    FUN_0037d280(auVar23,CONCAT44(uVar93,fVar52),CONCAT44(uVar101,fVar119),CONCAT44(uVar66,fVar120),
                 CONCAT44(uVar70,fVar126),CONCAT44(uVar78,fVar129),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_338,param_11 + 0x22,puVar42,ppcVar43,ppvVar44,
                 pfVar46,ppvVar45,ppvVar48);
                    /* try { // try from 0037ef68 to 0037efdb has its CatchHandler @ 0037f1a4 */
    uVar94 = 0;
    puVar42 = &local_160;
    ppcVar43 = &local_200;
    ppvVar44 = &local_380;
    puVar47 = local_1e8;
    ppvVar45 = &local_1b8;
    ppvVar48 = &local_320;
    uVar102 = 0;
    uVar70 = 0;
    uVar78 = 0;
    uVar66 = 0;
    auVar24._4_4_ = 0;
    auVar24._0_4_ = fVar75;
    auVar24._8_8_ = uVar41;
    auVar31._4_4_ = 0;
    auVar31._0_4_ = fVar121;
    auVar31._8_4_ = (int)uVar112;
    auVar31._12_4_ = (int)((ulong)uVar112 >> 0x20);
    auVar34._4_4_ = 0;
    auVar34._0_4_ = fVar59;
    auVar34._8_8_ = uVar117;
    FUN_0037dbb4(auVar24,auVar31,auVar34,ZEXT416((uint)fVar99),ZEXT416((uint)fVar56),
                 ZEXT416((uint)fVar90),extraout_x0_06,0x58,(long *)puVar42,(long *)ppcVar43,
                 (long *)ppvVar44,puVar47,(long *)ppvVar45,(long *)ppvVar48,CONCAT44(fVar68,fVar74),
                 fVar128,CONCAT44(fVar80,fVar109),(uint)fVar104,CONCAT44(fVar91,fVar110 + fVar132),
                 (uint)fVar108,cVar1 != '\0',(long *)&local_338);
    uVar93 = extraout_s0_25;
    uVar101 = extraout_var_25;
    uVar41 = extraout_var_57;
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
      uVar93 = extraout_s0_26;
      uVar101 = extraout_var_26;
      uVar41 = extraout_var_58;
    }
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
      uVar93 = extraout_s0_27;
      uVar101 = extraout_var_27;
      uVar41 = extraout_var_59;
    }
    if (local_1b8 != (void *)0x0) {
      pvStack_1b0 = local_1b8;
      operator_delete(local_1b8);
      uVar93 = extraout_s0_28;
      uVar101 = extraout_var_28;
      uVar41 = extraout_var_60;
    }
    if (local_380 != (void *)0x0) {
      local_378 = local_380;
      operator_delete(local_380);
      uVar93 = extraout_s0_29;
      uVar101 = extraout_var_29;
      uVar41 = extraout_var_61;
    }
                    /* try { // try from 0037f01c to 0037f027 has its CatchHandler @ 0037f42c */
    auVar25._4_4_ = uVar101;
    auVar25._0_4_ = uVar93;
    auVar25._8_8_ = uVar41;
    FUN_002cdd70(auVar25,CONCAT44(uVar66,fVar121),CONCAT44(uVar70,fVar59),CONCAT44(uVar78,fVar99),
                 CONCAT44(uVar94,fVar56),CONCAT44(uVar102,fVar90),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),alStack_458,(long *)&local_160,puVar42,ppcVar43,ppvVar44,
                 puVar47,ppvVar45,ppvVar48);
                    /* try { // try from 0037f028 to 0037f033 has its CatchHandler @ 0037f194 */
    auVar26._4_4_ = extraout_var_30;
    auVar26._0_4_ = extraout_s0_30;
    auVar26._8_8_ = extraout_var_62;
    FUN_002cdef8(auVar26,CONCAT44(uVar66,fVar121),CONCAT44(uVar70,fVar59),CONCAT44(uVar78,fVar99),
                 CONCAT44(uVar94,fVar56),CONCAT44(uVar102,fVar90),CONCAT44(uVar79,fVar106),
                 CONCAT44(uVar85,fVar114),&local_470,(long *)&local_200,puVar42,ppcVar43,ppvVar44,
                 puVar47,ppvVar45,ppvVar48);
                    /* try { // try from 0037f038 to 0037f047 has its CatchHandler @ 0037f178 */
    FUN_002cdc94(param_9 + 8,alStack_458,(long *)&local_470,4,ppvVar44,puVar47,ppvVar45,ppvVar48);
    if (local_470 != (void *)0x0) {
      local_468 = local_470;
      operator_delete(local_470);
    }
    FUN_002cdfb4(alStack_458);
    if (local_230 != (undefined8 *)0x0) {
      puStack_228 = local_230;
      operator_delete(local_230);
    }
    if ((void *)CONCAT44(fStack_18c,local_190) != (void *)0x0) {
      uStack_188._0_4_ = local_190;
      uStack_188._4_4_ = fStack_18c;
      operator_delete((void *)CONCAT44(fStack_18c,local_190));
    }
    if ((void *)CONCAT44(fStack_174,local_178) != (void *)0x0) {
      uStack_170._0_4_ = local_178;
      uStack_170._4_4_ = fStack_174;
      operator_delete((void *)CONCAT44(fStack_174,local_178));
    }
    if (local_218 != (undefined8 *)0x0) {
      local_210 = local_218;
      operator_delete(local_218);
    }
    if (local_200 != (char *)0x0) {
      local_1f8 = local_200;
      operator_delete(local_200);
    }
    FUN_002cdfb4(&local_160);
    goto LAB_0037f134;
  }
  local_200 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildHorizontalBoxOutlineMesh(const std::vector<Vector3f> &, const float, OVR::Guardian::GuardianSurfaceRoundedCornerHelper &)"
  ;
  local_1f8 = (char *)0xac;
  auVar135 = FUN_002e2f90(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,
                          param_6._0_8_,param_7._0_8_,param_8._0_8_,(long *)&local_200,param_10,
                          param_11,param_12,param_13,param_14,param_15,param_16);
  uVar40 = auVar135._8_8_;
  if (0xffffffffffffffef < uVar40) {
    auVar27._4_4_ = extraout_var;
    auVar27._0_4_ = extraout_s0;
    auVar27._8_8_ = extraout_var_31;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar27,CONCAT44(uVar101,uVar93),CONCAT44(uVar70,uVar66),CONCAT44(uVar79,uVar78),
               CONCAT44(uVar94,uVar85),CONCAT44(uVar84,uVar102),CONCAT44(uVar92,uVar86),
               CONCAT44(uVar100,uVar95),&local_160,uVar40,param_11,param_12,param_13,param_14,
               param_15,param_16);
  }
  if (uVar40 < 0x17) {
    pvVar49 = (void *)((ulong)&local_160 | 1);
    local_160 = CONCAT71(local_160._1_7_,(char)(auVar135._8_4_ << 1));
    if (uVar40 != 0) goto LAB_0037f0e0;
  }
  else {
    uVar50 = uVar40 + 0x10 & 0xfffffffffffffff0;
    auVar28._4_4_ = extraout_var;
    auVar28._0_4_ = extraout_s0;
    auVar28._8_8_ = extraout_var_31;
    pvVar49 = operator_new(auVar28,CONCAT44(uVar101,uVar93),CONCAT44(uVar70,uVar66),
                           CONCAT44(uVar79,uVar78),CONCAT44(uVar94,uVar85),CONCAT44(uVar84,uVar102),
                           CONCAT44(uVar92,uVar86),CONCAT44(uVar100,uVar95),uVar50,uVar40,param_11,
                           param_12,param_13,param_14,param_15,param_16);
    local_160 = uVar50 | 1;
    local_158 = uVar40;
    local_150 = pvVar49;
LAB_0037f0e0:
    memcpy(pvVar49,auVar135._0_8_,uVar40);
  }
  *(undefined1 *)((long)pvVar49 + uVar40) = 0;
  pvVar49 = (void *)((ulong)&local_160 | 1);
  if ((local_160 & 1) != 0) {
    pvVar49 = local_150;
  }
                    /* try { // try from 0037f10c to 0037f123 has its CatchHandler @ 0037f2cc */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar49,param_13,param_14,param_15,param_16);
  if ((local_160 & 1) != 0) {
    operator_delete(local_150);
  }
LAB_0037f134:
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037f494  src_GuardianSurfaceComponent__0037f494  size=480

void src_GuardianSurfaceComponent__0037f494
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
               undefined1 param_7 [16],undefined1 param_8 [16],long param_9,long *param_10,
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
  char **ppcVar11;
  undefined8 uVar12;
  void *pvVar13;
  ulong uVar14;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar15;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  uint uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  void *local_238;
  void *local_230;
  long alStack_220 [27];
  char *local_148;
  char *local_140;
  undefined8 local_138;
  ulong local_130;
  ulong local_128;
  void *local_120;
  long local_58;
  ulong __n;
  
  uVar28 = param_8._8_8_;
  uVar27 = param_8._0_8_;
  uVar26 = param_7._8_8_;
  uVar25 = param_7._0_8_;
  uVar24 = param_6._8_8_;
  uVar23 = param_6._0_8_;
  uVar22 = param_5._8_8_;
  uVar21 = param_5._0_8_;
  uVar20 = param_4._8_8_;
  uVar19 = param_4._0_8_;
  uVar18 = param_2._0_4_;
  uVar17 = param_2._4_4_;
  uVar15 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_10[1] - *param_10 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
                    /* try { // try from 0037f548 to 0037f573 has its CatchHandler @ 0037f6b8 */
    uVar18 = 0;
    ppcVar11 = &local_148;
    uVar12 = 1;
    auVar29._8_8_ = uVar15;
    auVar29._0_8_ = param_1._0_8_;
    auVar6._8_8_ = uVar20;
    auVar6._0_8_ = uVar19;
    uVar16 = DAT_00233620;
    auVar7._8_8_ = uVar22;
    auVar7._0_8_ = uVar21;
    auVar8._8_8_ = uVar24;
    auVar8._0_8_ = uVar23;
    auVar9._8_8_ = uVar26;
    auVar9._0_8_ = uVar25;
    auVar10._8_8_ = uVar28;
    auVar10._0_8_ = uVar27;
    src_GuardianSurfaceUtil__003a0e1c
              (auVar29,(ulong)DAT_00233620,param_3,auVar6,auVar7,auVar8,auVar9,auVar10,param_10,
               (long *)&local_130,(long *)ppcVar11,1,param_13,param_14,param_15,param_16);
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    FUN_002cdd70(auVar2,CONCAT44(uVar18,uVar16),param_3,uVar19,uVar21,uVar23,uVar25,uVar27,
                 alStack_220,(long *)&local_130,ppcVar11,uVar12,param_13,param_14,param_15,param_16)
    ;
                    /* try { // try from 0037f574 to 0037f57f has its CatchHandler @ 0037f6a8 */
    auVar3._8_8_ = extraout_var_01;
    auVar3._0_8_ = extraout_d0_01;
    FUN_002cdef8(auVar3,CONCAT44(uVar18,uVar16),param_3,uVar19,uVar21,uVar23,uVar25,uVar27,
                 &local_238,(long *)&local_148,ppcVar11,uVar12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0037f584 to 0037f593 has its CatchHandler @ 0037f674 */
    FUN_002cdc94(param_9 + 8,alStack_220,(long *)&local_238,4,param_13,param_14,param_15,param_16);
    if (local_238 != (void *)0x0) {
      local_230 = local_238;
      operator_delete(local_238);
    }
    FUN_002cdfb4(alStack_220);
    if (local_148 != (char *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    FUN_002cdfb4(&local_130);
    goto LAB_0037f63c;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoxOutlineFrontMesh(const std::vector<Vector3f> &, const float)"
  ;
  local_140 = (char *)0x7a;
  auVar29 = FUN_002e2f90(param_1,param_2._0_8_,param_3,uVar19,uVar21,uVar23,uVar25,uVar27,
                         (long *)&local_148,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar29._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar4._8_8_ = extraout_var;
    auVar4._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar4,CONCAT44(uVar17,uVar18),param_3,uVar19,uVar21,uVar23,uVar25,uVar27,&local_130,
               __n,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar13 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar29._8_4_ << 1));
    if (__n != 0) goto LAB_0037f5e8;
  }
  else {
    uVar14 = __n + 0x10 & 0xfffffffffffffff0;
    auVar5._8_8_ = extraout_var;
    auVar5._0_8_ = extraout_d0;
    pvVar13 = operator_new(auVar5,CONCAT44(uVar17,uVar18),param_3,uVar19,uVar21,uVar23,uVar25,uVar27
                           ,uVar14,__n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_130 = uVar14 | 1;
    local_128 = __n;
    local_120 = pvVar13;
LAB_0037f5e8:
    memcpy(pvVar13,auVar29._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar13 + __n) = 0;
  pvVar13 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar13 = local_120;
  }
                    /* try { // try from 0037f614 to 0037f62b has its CatchHandler @ 0037f690 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar13,param_13,param_14,param_15,param_16);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0037f63c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003801c8  src_GuardianSurfaceComponent__003801c8  size=1860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void src_GuardianSurfaceComponent__003801c8
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],undefined1 param_8 [16]
               ,long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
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
  undefined1 auVar16 [16];
  float fVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 extraout_x0_01;
  undefined8 extraout_x0_02;
  undefined8 extraout_x0_03;
  undefined8 extraout_x0_04;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar26;
  ulong *puVar27;
  char **ppcVar28;
  void **ppvVar29;
  void **ppvVar30;
  void *pvVar31;
  ulong uVar32;
  undefined4 extraout_s0;
  float fVar33;
  float fVar34;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  float fVar35;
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
  undefined4 uVar36;
  undefined4 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 extraout_var_28;
  undefined8 extraout_var_29;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined8 extraout_var_34;
  undefined8 extraout_var_35;
  undefined8 extraout_var_36;
  undefined8 extraout_var_37;
  undefined8 extraout_var_38;
  undefined8 extraout_var_39;
  undefined8 extraout_var_40;
  undefined8 extraout_var_41;
  undefined8 extraout_var_42;
  undefined8 extraout_var_43;
  undefined8 extraout_var_44;
  undefined8 extraout_var_45;
  undefined8 extraout_var_46;
  undefined8 extraout_var_47;
  undefined8 extraout_var_48;
  undefined8 extraout_var_49;
  undefined8 uVar37;
  undefined8 extraout_var_50;
  float fVar38;
  ulong uVar39;
  undefined8 uVar40;
  float fVar41;
  ulong uVar42;
  float fVar43;
  float fVar44;
  ulong uVar45;
  ulong uVar46;
  ulong uVar47;
  ulong uVar48;
  float fVar49;
  float fVar50;
  ulong uVar52;
  float fVar53;
  float fVar54;
  ulong uVar55;
  ulong uVar56;
  float fVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  float fVar60;
  float fVar61;
  undefined4 uVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined1 auVar72 [16];
  void *local_440;
  void *local_438;
  long alStack_428 [27];
  void *local_350;
  void *local_348;
  void *local_338;
  void *local_330;
  void *local_320;
  void *local_318;
  void *local_308;
  void *local_300;
  void *local_2f0;
  void *local_2e8;
  void *local_2d8;
  void *local_2d0;
  void *local_2c0;
  void *local_2b8;
  void *local_2a8;
  void *local_2a0;
  void *local_290;
  void *local_288;
  void *local_278;
  void *local_270;
  void *local_260;
  void *local_258;
  void *local_248;
  void *local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 *local_220;
  undefined8 *puStack_218;
  undefined8 *local_210;
  long *local_200;
  long *plStack_1f8;
  long *local_1f0;
  long *local_1e0;
  long *plStack_1d8;
  long *local_1d0;
  long *local_1c0;
  long *plStack_1b8;
  long *local_1b0;
  long *local_1a8;
  long *local_1a0;
  long *local_198;
  char *local_190;
  char *local_188;
  undefined8 local_180;
  ulong local_178;
  ulong local_170;
  void *local_168;
  long *local_a0;
  long *plStack_98;
  long *plStack_90;
  long local_88;
  ulong uVar25;
  ulong uVar51;
  
  uVar59 = param_8._0_4_;
  uVar62 = param_8._4_4_;
  uVar58 = param_7._0_4_;
  uVar36 = param_7._4_4_;
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  pfVar1 = (float *)*param_10;
  if (1 < (ulong)((param_10[1] - (long)pfVar1 >> 2) * -0x5555555555555555)) {
    fVar43 = *pfVar1;
    fVar33 = pfVar1[1];
    fVar38 = pfVar1[4];
    fVar57 = pfVar1[5];
    uVar58 = 0;
    fVar49 = pfVar1[2];
    uVar25 = (ulong)(uint)fVar49;
    fVar53 = pfVar1[3];
    uVar32 = (ulong)(uint)fVar53;
    uVar37 = 0x3f800000;
    fVar64 = fVar53 - fVar43;
    fVar17 = fVar33;
    if (fVar38 <= fVar33) {
      fVar17 = fVar38;
    }
    uVar45 = (ulong)(uint)fVar17;
    if (fVar38 <= fVar33) {
      fVar38 = fVar33;
    }
    fVar65 = fVar57 - fVar49;
    fVar34 = SQRT(fVar65 + fVar65 * (fVar64 + fVar64 * 0.0));
    uVar39 = (ulong)(uint)(1.0 / fVar34);
    uVar26 = 0xd8;
    fVar33 = 1.0 / fVar34;
    if (fVar34 == 0.0) {
      fVar33 = fVar34;
    }
    fVar34 = fVar57;
    memset(&local_178,0,0xd8);
    auVar18._8_8_ = _UNK_0020f6c8;
    auVar18._0_8_ = _DAT_0020f6c0;
    local_188 = (char *)0x0;
    local_190 = (char *)0x0;
    local_180 = 0;
    plStack_1b8 = (long *)_UNK_0020f6c8;
    local_1c0 = _DAT_0020f6c0;
                    /* try { // try from 003802e4 to 003802eb has its CatchHandler @ 00380a9c */
    local_1a8 = (long *)operator_new(auVar18,uVar39,uVar37,uVar45,uVar25,uVar32,
                                     CONCAT44(uVar58,fVar34),CONCAT44(uVar62,uVar59),0x10,
                                     extraout_x1,uVar26,param_12,param_13,param_14,param_15,param_16
                                    );
    plStack_1d8 = (long *)_UNK_0020eea8;
    local_1e0 = _DAT_0020eea0;
    auVar23._8_8_ = plStack_1b8;
    auVar23._0_8_ = local_1c0;
    local_1a0 = local_1a8 + 2;
    local_1a8[1] = (long)plStack_1b8;
    *local_1a8 = (long)local_1c0;
    local_198 = local_1a0;
                    /* try { // try from 00380310 to 00380317 has its CatchHandler @ 00380a94 */
    local_1c0 = (long *)operator_new(auVar23,local_1e0,uVar37,uVar45,uVar25,uVar32,
                                     CONCAT44(uVar58,fVar34),CONCAT44(uVar62,uVar59),0x10,
                                     extraout_x1_00,uVar26,param_12,param_13,param_14,param_15,
                                     param_16);
    auVar22._8_8_ = plStack_1d8;
    auVar22._0_8_ = local_1e0;
    plStack_1b8 = local_1c0 + 2;
    uVar40 = 0x3fc90fdb3fc90fdb;
    local_1c0[1] = (long)plStack_1d8;
    *local_1c0 = (long)local_1e0;
    plStack_1f8 = (long *)0x3fc90fdb3fc90fdb;
    local_200 = (long *)0x3fc90fdb3fc90fdb;
    local_1b0 = plStack_1b8;
                    /* try { // try from 00380340 to 00380347 has its CatchHandler @ 00380a8c */
    local_1e0 = (long *)operator_new(auVar22,0x3fc90fdb3fc90fdb,uVar37,uVar45,uVar25,uVar32,
                                     CONCAT44(uVar58,fVar34),CONCAT44(uVar62,uVar59),0x10,
                                     extraout_x1_01,uVar26,param_12,param_13,param_14,param_15,
                                     param_16);
    auVar21._8_8_ = plStack_1f8;
    auVar21._0_8_ = local_200;
    plStack_1d8 = local_1e0 + 2;
    local_1e0[1] = (long)plStack_1f8;
    *local_1e0 = (long)local_200;
    local_a0 = (long *)0x0;
    plStack_98 = (long *)0x0;
    local_1d0 = plStack_1d8;
                    /* try { // try from 00380364 to 0038036b has its CatchHandler @ 00380a84 */
    local_200 = (long *)operator_new(auVar21,uVar40,uVar37,uVar45,uVar25,uVar32,
                                     CONCAT44(uVar58,fVar34),CONCAT44(uVar62,uVar59),0x10,
                                     extraout_x1_02,uVar26,param_12,param_13,param_14,param_15,
                                     param_16);
    puStack_218 = (undefined8 *)_UNK_0020eee8;
    local_220 = _DAT_0020eee0;
    auVar24._8_8_ = plStack_98;
    auVar24._0_8_ = local_a0;
    plStack_1f8 = local_200 + 2;
    local_200[1] = (long)plStack_98;
    *local_200 = (long)local_a0;
    local_1f0 = plStack_1f8;
                    /* try { // try from 00380390 to 00380397 has its CatchHandler @ 00380a7c */
    local_a0 = (long *)operator_new(auVar24,local_220,uVar37,uVar45,uVar25,uVar32,
                                    CONCAT44(uVar58,fVar34),CONCAT44(uVar62,uVar59),0x10,
                                    extraout_x1_03,uVar26,param_12,param_13,param_14,param_15,
                                    param_16);
    uStack_228 = _UNK_0020ef98;
    uVar40 = _DAT_0020ef90;
    auVar20._8_8_ = puStack_218;
    auVar20._0_8_ = local_220;
    plStack_98 = local_a0 + 2;
    local_a0[1] = (long)puStack_218;
    *local_a0 = (long)local_220;
    local_230 = uVar40;
    plStack_90 = plStack_98;
                    /* try { // try from 003803b8 to 003803bf has its CatchHandler @ 00380a74 */
    local_220 = (undefined8 *)
                operator_new(auVar20,uVar40,uVar37,uVar45,uVar25,uVar32,CONCAT44(uVar58,fVar34),
                             CONCAT44(uVar62,uVar59),0x10,extraout_x1_04,uVar26,param_12,param_13,
                             param_14,param_15,param_16);
    auVar19._8_8_ = uStack_228;
    auVar19._0_8_ = local_230;
    puStack_218 = local_220 + 2;
    local_220[1] = uStack_228;
    *local_220 = local_230;
                    /* try { // try from 003803d8 to 003803e7 has its CatchHandler @ 00380aa4 */
    local_210 = puStack_218;
    FUN_002ce2c4(auVar19,uVar40,uVar37,uVar45,uVar25,uVar32,CONCAT44(uVar58,fVar34),
                 CONCAT44(uVar62,uVar59),&local_248,&DAT_0052ee20,uVar26,param_12,param_13,param_14,
                 param_15,param_16);
                    /* try { // try from 003803e8 to 003803f3 has its CatchHandler @ 00380a5c */
    auVar72._4_4_ = extraout_var_00;
    auVar72._0_4_ = extraout_s0_00;
    auVar72._8_8_ = extraout_var_26;
    FUN_0037d280(auVar72,uVar40,uVar37,uVar45,uVar25,uVar32,CONCAT44(uVar58,fVar34),
                 CONCAT44(uVar62,uVar59),&local_260,(long *)&local_1a8,uVar26,param_12,param_13,
                 param_14,param_15,param_16);
    uVar32 = (ulong)(uint)fVar49;
    uVar59 = 0;
    uVar25 = (ulong)(uint)fVar38;
    fVar60 = fVar43 + fVar64;
    uVar62 = 0;
    fVar70 = fVar38 + 0.0;
    fVar71 = fVar49 + fVar65;
    fVar44 = fVar53 - fVar64;
    uVar45 = (ulong)(uint)fVar44;
    fVar54 = fVar57 - fVar65;
    uVar42 = (ulong)(uint)fVar54;
                    /* try { // try from 00380414 to 0038044b has its CatchHandler @ 00380a40 */
    uVar39 = (ulong)(uint)fVar17;
    puVar27 = &local_178;
    ppcVar28 = &local_190;
    ppvVar29 = &local_248;
    ppvVar30 = &local_260;
    fVar34 = fVar53;
    fVar61 = fVar60;
    FUN_0037cc64(fVar43,fVar38,fVar49,fVar44,fVar17,fVar54,extraout_x0,0,(long *)puVar27,
                 (long *)ppcVar28,(long *)ppvVar29,(long *)ppvVar30,param_15,param_16,
                 CONCAT44(fVar17,fVar53),fVar57,CONCAT44(fVar70,fVar60),fVar71);
    uVar58 = extraout_s0_01;
    uVar36 = extraout_var_01;
    uVar37 = extraout_var_27;
    if (local_260 != (void *)0x0) {
      local_258 = local_260;
      operator_delete(local_260);
      uVar58 = extraout_s0_02;
      uVar36 = extraout_var_02;
      uVar37 = extraout_var_28;
    }
    if (local_248 != (void *)0x0) {
      local_240 = local_248;
      operator_delete(local_248);
      uVar58 = extraout_s0_03;
      uVar36 = extraout_var_03;
      uVar37 = extraout_var_29;
    }
                    /* try { // try from 0038046c to 0038047b has its CatchHandler @ 00380aa4 */
    auVar3._4_4_ = uVar36;
    auVar3._0_4_ = uVar58;
    auVar3._8_8_ = uVar37;
    FUN_002ce2c4(auVar3,uVar25,uVar32,uVar45,uVar39,uVar42,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_278,&DAT_0052ee20,puVar27,ppcVar28,ppvVar29,ppvVar30
                 ,param_15,param_16);
                    /* try { // try from 0038047c to 00380487 has its CatchHandler @ 00380a2c */
    auVar4._4_4_ = extraout_var_04;
    auVar4._0_4_ = extraout_s0_04;
    auVar4._8_8_ = extraout_var_30;
    FUN_0037d280(auVar4,uVar25,uVar32,uVar45,uVar39,uVar42,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_290,(long *)&local_1c0,puVar27,ppcVar28,ppvVar29,
                 ppvVar30,param_15,param_16);
    fVar35 = fVar33 * 0.0 * 0.0;
    fVar41 = (fVar65 * fVar33 + fVar35) * DAT_00233588;
    fVar35 = (-(fVar64 * fVar33) - fVar35) * DAT_00233588;
    fVar33 = (fVar65 * fVar33 * 0.0 - fVar64 * fVar33 * 0.0) * DAT_00233588;
    fVar63 = fVar53 + fVar41;
    fVar66 = fVar57 + fVar35;
    uVar42 = (ulong)(uint)fVar66;
    fVar67 = fVar60 + fVar41;
    uVar47 = (ulong)(uint)fVar67;
    fVar68 = fVar70 + fVar33;
    uVar52 = (ulong)(uint)fVar68;
    fVar69 = fVar71 + fVar35;
    uVar56 = (ulong)(uint)fVar69;
    fVar41 = fVar43 + fVar41;
    uVar48 = (ulong)(uint)fVar41;
    fVar64 = fVar63 - fVar64;
    uVar46 = (ulong)(uint)fVar64;
    fVar65 = fVar66 - fVar65;
    uVar55 = (ulong)(uint)fVar65;
    fVar50 = fVar38 + fVar33;
    uVar51 = (ulong)(uint)fVar50;
    fVar35 = fVar49 + fVar35;
    fVar33 = fVar17 + fVar33;
    uVar39 = (ulong)(uint)fVar33;
                    /* try { // try from 00380514 to 00380553 has its CatchHandler @ 00380a10 */
    puVar27 = &local_178;
    ppcVar28 = &local_190;
    ppvVar29 = &local_278;
    ppvVar30 = &local_290;
    uVar25 = uVar39;
    uVar32 = uVar42;
    uVar45 = uVar39;
    FUN_0037cc64(fVar63,fVar33,fVar66,fVar64,fVar33,fVar65,extraout_x0_00,4,(long *)puVar27,
                 (long *)ppcVar28,(long *)ppvVar29,(long *)ppvVar30,param_15,param_16,
                 CONCAT44(fVar50,fVar41),fVar35,CONCAT44(fVar68,fVar67),fVar69);
    uVar58 = extraout_s0_05;
    uVar36 = extraout_var_05;
    uVar37 = extraout_var_31;
    if (local_290 != (void *)0x0) {
      local_288 = local_290;
      operator_delete(local_290);
      uVar58 = extraout_s0_06;
      uVar36 = extraout_var_06;
      uVar37 = extraout_var_32;
    }
    if (local_278 != (void *)0x0) {
      local_270 = local_278;
      operator_delete(local_278);
      uVar58 = extraout_s0_07;
      uVar36 = extraout_var_07;
      uVar37 = extraout_var_33;
    }
                    /* try { // try from 00380574 to 00380583 has its CatchHandler @ 00380aa4 */
    auVar5._4_4_ = uVar36;
    auVar5._0_4_ = uVar58;
    auVar5._8_8_ = uVar37;
    FUN_002ce2c4(auVar5,uVar25,uVar32,uVar46,uVar45,uVar55,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_2a8,&DAT_0052ee20,puVar27,ppcVar28,ppvVar29,ppvVar30
                 ,param_15,param_16);
                    /* try { // try from 00380584 to 0038058f has its CatchHandler @ 003809fc */
    auVar6._4_4_ = extraout_var_08;
    auVar6._0_4_ = extraout_s0_08;
    auVar6._8_8_ = extraout_var_34;
    FUN_0037d280(auVar6,uVar25,uVar32,uVar46,uVar45,uVar55,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_2c0,(long *)&local_a0,puVar27,ppcVar28,ppvVar29,
                 ppvVar30,param_15,param_16);
                    /* try { // try from 00380590 to 003805cb has its CatchHandler @ 003809e0 */
    uVar25 = (ulong)(uint)fVar38;
    uVar46 = (ulong)(uint)fVar70;
    uVar45 = (ulong)(uint)fVar60;
    uVar55 = (ulong)(uint)fVar71;
    uVar32 = (ulong)(uint)fVar49;
    puVar27 = &local_178;
    ppcVar28 = &local_190;
    ppvVar29 = &local_2a8;
    ppvVar30 = &local_2c0;
    FUN_0037cc64(fVar43,fVar38,fVar49,fVar60,fVar70,fVar71,extraout_x0_01,8,(long *)puVar27,
                 (long *)ppcVar28,(long *)ppvVar29,(long *)ppvVar30,param_15,param_16,
                 CONCAT44(fVar68,fVar67),fVar69,CONCAT44(fVar50,fVar41),fVar35);
    uVar58 = extraout_s0_09;
    uVar36 = extraout_var_09;
    uVar37 = extraout_var_35;
    if (local_2c0 != (void *)0x0) {
      local_2b8 = local_2c0;
      operator_delete(local_2c0);
      uVar58 = extraout_s0_10;
      uVar36 = extraout_var_10;
      uVar37 = extraout_var_36;
    }
    if (local_2a8 != (void *)0x0) {
      local_2a0 = local_2a8;
      operator_delete(local_2a8);
      uVar58 = extraout_s0_11;
      uVar36 = extraout_var_11;
      uVar37 = extraout_var_37;
    }
                    /* try { // try from 003805ec to 003805fb has its CatchHandler @ 00380aa4 */
    auVar7._4_4_ = uVar36;
    auVar7._0_4_ = uVar58;
    auVar7._8_8_ = uVar37;
    FUN_002ce2c4(auVar7,uVar25,uVar32,uVar45,uVar46,uVar55,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_2d8,&DAT_0052ee20,puVar27,ppcVar28,ppvVar29,ppvVar30
                 ,param_15,param_16);
                    /* try { // try from 003805fc to 00380607 has its CatchHandler @ 003809b4 */
    auVar8._4_4_ = extraout_var_12;
    auVar8._0_4_ = extraout_s0_12;
    auVar8._8_8_ = extraout_var_38;
    FUN_0037d280(auVar8,uVar25,uVar32,uVar45,uVar46,uVar55,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_2f0,(long *)&local_220,puVar27,ppcVar28,ppvVar29,
                 ppvVar30,param_15,param_16);
                    /* try { // try from 00380608 to 00380653 has its CatchHandler @ 00380998 */
    uVar46 = (ulong)(uint)fVar17;
    uVar55 = (ulong)(uint)fVar57;
    uVar45 = (ulong)(uint)fVar53;
    puVar27 = &local_178;
    ppcVar28 = &local_190;
    ppvVar29 = &local_2d8;
    ppvVar30 = &local_2f0;
    uVar25 = uVar39;
    uVar32 = uVar42;
    FUN_0037cc64(fVar63,fVar33,fVar66,fVar53,fVar17,fVar57,extraout_x0_02,0xc,(long *)puVar27,
                 (long *)ppcVar28,(long *)ppvVar29,(long *)ppvVar30,param_15,param_16,
                 CONCAT44(fVar17,fVar44),fVar54,CONCAT44(fVar33,fVar64),fVar65);
    uVar58 = extraout_s0_13;
    uVar36 = extraout_var_13;
    uVar37 = extraout_var_39;
    if (local_2f0 != (void *)0x0) {
      local_2e8 = local_2f0;
      operator_delete(local_2f0);
      uVar58 = extraout_s0_14;
      uVar36 = extraout_var_14;
      uVar37 = extraout_var_40;
    }
    if (local_2d8 != (void *)0x0) {
      local_2d0 = local_2d8;
      operator_delete(local_2d8);
      uVar58 = extraout_s0_15;
      uVar36 = extraout_var_15;
      uVar37 = extraout_var_41;
    }
                    /* try { // try from 00380674 to 00380683 has its CatchHandler @ 00380aa4 */
    auVar9._4_4_ = uVar36;
    auVar9._0_4_ = uVar58;
    auVar9._8_8_ = uVar37;
    FUN_002ce2c4(auVar9,uVar25,uVar32,uVar45,uVar46,uVar55,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_308,&DAT_0052ee20,puVar27,ppcVar28,ppvVar29,ppvVar30
                 ,param_15,param_16);
                    /* try { // try from 00380684 to 0038068f has its CatchHandler @ 00380984 */
    auVar10._4_4_ = extraout_var_16;
    auVar10._0_4_ = extraout_s0_16;
    auVar10._8_8_ = extraout_var_42;
    FUN_0037d280(auVar10,uVar25,uVar32,uVar45,uVar46,uVar55,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_320,(long *)&local_200,puVar27,ppcVar28,ppvVar29,
                 ppvVar30,param_15,param_16);
                    /* try { // try from 00380690 to 003806e7 has its CatchHandler @ 00380968 */
    puVar27 = &local_178;
    ppcVar28 = &local_190;
    ppvVar29 = &local_308;
    ppvVar30 = &local_320;
    FUN_0037cc64(fVar63,fVar33,fVar66,fVar67,fVar68,fVar69,extraout_x0_03,0x10,(long *)puVar27,
                 (long *)ppcVar28,(long *)ppvVar29,(long *)ppvVar30,param_15,param_16,
                 CONCAT44(fVar70,fVar60),fVar71,CONCAT44(fVar17,fVar53),fVar57);
    uVar58 = extraout_s0_17;
    uVar36 = extraout_var_17;
    uVar37 = extraout_var_43;
    if (local_320 != (void *)0x0) {
      local_318 = local_320;
      operator_delete(local_320);
      uVar58 = extraout_s0_18;
      uVar36 = extraout_var_18;
      uVar37 = extraout_var_44;
    }
    if (local_308 != (void *)0x0) {
      local_300 = local_308;
      operator_delete(local_308);
      uVar58 = extraout_s0_19;
      uVar36 = extraout_var_19;
      uVar37 = extraout_var_45;
    }
                    /* try { // try from 00380708 to 00380717 has its CatchHandler @ 00380aa4 */
    auVar11._4_4_ = uVar36;
    auVar11._0_4_ = uVar58;
    auVar11._8_8_ = uVar37;
    FUN_002ce2c4(auVar11,uVar39,uVar42,uVar47,uVar52,uVar56,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_338,&DAT_0052ee20,puVar27,ppcVar28,ppvVar29,ppvVar30
                 ,param_15,param_16);
                    /* try { // try from 00380718 to 00380723 has its CatchHandler @ 00380954 */
    auVar12._4_4_ = extraout_var_20;
    auVar12._0_4_ = extraout_s0_20;
    auVar12._8_8_ = extraout_var_46;
    FUN_0037d280(auVar12,uVar39,uVar42,uVar47,uVar52,uVar56,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_350,(long *)&local_1e0,puVar27,ppcVar28,ppvVar29,
                 ppvVar30,param_15,param_16);
                    /* try { // try from 00380724 to 0038076f has its CatchHandler @ 00380938 */
    puVar27 = &local_178;
    ppcVar28 = &local_190;
    ppvVar29 = &local_338;
    uVar25 = (ulong)(uint)fVar38;
    ppvVar30 = &local_350;
    uVar45 = (ulong)(uint)fVar35;
    uVar32 = (ulong)(uint)fVar49;
    FUN_0037cc64(fVar43,fVar38,fVar49,fVar41,fVar50,fVar35,extraout_x0_04,0x14,(long *)puVar27,
                 (long *)ppcVar28,(long *)ppvVar29,(long *)ppvVar30,param_15,param_16,
                 CONCAT44(fVar33,fVar64),fVar65,CONCAT44(fVar17,fVar44),fVar54);
    uVar58 = extraout_s0_21;
    uVar36 = extraout_var_21;
    uVar37 = extraout_var_47;
    if (local_350 != (void *)0x0) {
      local_348 = local_350;
      operator_delete(local_350);
      uVar58 = extraout_s0_22;
      uVar36 = extraout_var_22;
      uVar37 = extraout_var_48;
    }
    if (local_338 != (void *)0x0) {
      local_330 = local_338;
      operator_delete(local_338);
      uVar58 = extraout_s0_23;
      uVar36 = extraout_var_23;
      uVar37 = extraout_var_49;
    }
                    /* try { // try from 00380790 to 0038079b has its CatchHandler @ 00380aa4 */
    auVar13._4_4_ = uVar36;
    auVar13._0_4_ = uVar58;
    auVar13._8_8_ = uVar37;
    FUN_002cdd70(auVar13,uVar25,uVar32,uVar48,uVar51,uVar45,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),alStack_428,(long *)&local_178,puVar27,ppcVar28,ppvVar29,
                 ppvVar30,param_15,param_16);
                    /* try { // try from 0038079c to 003807a7 has its CatchHandler @ 00380928 */
    auVar14._4_4_ = extraout_var_24;
    auVar14._0_4_ = extraout_s0_24;
    auVar14._8_8_ = extraout_var_50;
    FUN_002cdef8(auVar14,uVar25,uVar32,uVar48,uVar51,uVar45,CONCAT44(uVar59,fVar34),
                 CONCAT44(uVar62,fVar61),&local_440,(long *)&local_190,puVar27,ppcVar28,ppvVar29,
                 ppvVar30,param_15,param_16);
                    /* try { // try from 003807ac to 003807bb has its CatchHandler @ 0038090c */
    FUN_002cdc94(param_9 + 8,alStack_428,(long *)&local_440,4,ppvVar29,ppvVar30,param_15,param_16);
    if (local_440 != (void *)0x0) {
      local_438 = local_440;
      operator_delete(local_440);
    }
    FUN_002cdfb4(alStack_428);
    if (local_220 != (undefined8 *)0x0) {
      puStack_218 = local_220;
      operator_delete(local_220);
    }
    if (local_a0 != (long *)0x0) {
      plStack_98 = local_a0;
      operator_delete(local_a0);
    }
    if (local_200 != (long *)0x0) {
      plStack_1f8 = local_200;
      operator_delete(local_200);
    }
    if (local_1e0 != (long *)0x0) {
      plStack_1d8 = local_1e0;
      operator_delete(local_1e0);
    }
    if (local_1c0 != (long *)0x0) {
      plStack_1b8 = local_1c0;
      operator_delete(local_1c0);
    }
    if (local_1a8 != (long *)0x0) {
      local_1a0 = local_1a8;
      operator_delete(local_1a8);
    }
    if (local_190 != (char *)0x0) {
      local_188 = local_190;
      operator_delete(local_190);
    }
    FUN_002cdfb4(&local_178);
    goto LAB_003808c8;
  }
  local_190 = 
  "void OVR::Guardian::GuardianSurfaceComponent::BuildVerticalBoundingBoxMesh(const std::vector<Vector3f> &)"
  ;
  local_188 = (char *)0x69;
  auVar72 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,param_7._0_8_,param_8._0_8_
                         ,(long *)&local_190,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  uVar25 = auVar72._8_8_;
  if (0xffffffffffffffef < uVar25) {
    auVar15._4_4_ = extraout_var;
    auVar15._0_4_ = extraout_s0;
    auVar15._8_8_ = extraout_var_25;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar15,param_2,param_3,param_4,param_5,param_6,CONCAT44(uVar36,uVar58),
               CONCAT44(uVar62,uVar59),&local_178,uVar25,param_11,param_12,param_13,param_14,
               param_15,param_16);
  }
  if (uVar25 < 0x17) {
    pvVar31 = (void *)((ulong)&local_178 | 1);
    local_178 = CONCAT71(local_178._1_7_,(char)(auVar72._8_4_ << 1));
    if (uVar25 != 0) goto LAB_00380874;
  }
  else {
    uVar32 = uVar25 + 0x10 & 0xfffffffffffffff0;
    auVar16._4_4_ = extraout_var;
    auVar16._0_4_ = extraout_s0;
    auVar16._8_8_ = extraout_var_25;
    pvVar31 = operator_new(auVar16,param_2,param_3,param_4,param_5,param_6,CONCAT44(uVar36,uVar58),
                           CONCAT44(uVar62,uVar59),uVar32,uVar25,param_11,param_12,param_13,param_14
                           ,param_15,param_16);
    local_178 = uVar32 | 1;
    local_170 = uVar25;
    local_168 = pvVar31;
LAB_00380874:
    memcpy(pvVar31,auVar72._0_8_,uVar25);
  }
  *(undefined1 *)((long)pvVar31 + uVar25) = 0;
  pvVar31 = (void *)((ulong)&local_178 | 1);
  if ((local_178 & 1) != 0) {
    pvVar31 = local_168;
  }
                    /* try { // try from 003808a0 to 003808b7 has its CatchHandler @ 003809c8 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceComponent.cpp"
               ,"[%s] Invalid surface points.",pvVar31,param_13,param_14,param_15,param_16);
  if ((local_178 & 1) != 0) {
    operator_delete(local_168);
  }
LAB_003808c8:
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


