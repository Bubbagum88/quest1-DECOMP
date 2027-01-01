// room-capture-scene part 2 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00358368  RoomCapture::HandleRoomLabelPanel  [checklist]
//   003587b8  RoomCapture::HandleRoomOptions  [checklist]
//   003596b4  RoomboxSurfaceMgr::CreateSurface  [checklist]
//   00359e30  RoomboxSurfaceMgr::BuildSurfacesFromCornerPairs  [checklist]
//   0035ab8c  RoomboxTool::UpdateFrame  [checklist]
//   0036667c  RoomboxTool::UpdateTwoHanded  [checklist]
//   0036767c  RoomboxTool::DriveFrame  [checklist]
//   00357704  SceneRecovery::TickState  [checklist]
//   003664bc  SceneRecovery::StepDrawWalls  [checklist]
//   00367710  SceneRecovery::ChooseAdjustingHand  [checklist]
//   0036810c  SceneRecovery::Start  [checklist]
//   003d844c  SceneRecovery::UpdateIdle  [checklist]
//   003d85c4  SceneRecovery::UpdateDrawKeyWall  [checklist]
//   003d8980  SceneRecovery::UpdateConfirmKeyWall  [checklist]
//   003d8c20  SceneRecovery::UpdateAdjustRoom  [checklist]
//   003d8f7c  SceneRecovery::EnterAdjustRoom  [checklist]
//   00368684  SceneVisualizer::BuildFromRoomEntity  [checklist]
//   0036c320  SceneVisualizer::BuildBodyMesh  [checklist]
//   0036c430  SceneVisualizer::BuildOutlineMesh  [checklist]
//   0036c540  SceneVisualizer::DrawSubRenderers  [checklist]
//   0036cbd0  SceneVisualizer::BuildBoxMesh  [checklist]
//   0036ce2c  SceneVisualizer::BuildBoxOutlineMesh  [checklist]
//   0036d060  SceneVisualizer::BuildHorizontalPlaneMesh  [checklist]
//   0036d2a0  SceneVisualizer::BuildHorizontalPlaneOutline  [checklist]
//   0036d4e4  SceneVisualizer::BuildVerticalPlaneMesh  [checklist]
//   0036d724  SceneVisualizer::BuildVerticalPlaneOutline  [checklist]
//   0036d968  SceneVisualizer::DrawObject  [checklist]
//   003591f0  OVR::Guardian::GuardianRoomboxMgr::vfunction3  [class]
//   00359274  OVR::Guardian::GuardianRoomboxMgr::vfunction4  [class]
//   0035948c  OVR::Guardian::GuardianRoomboxMgr::vfunction5  [class]
//   00359514  OVR::Guardian::GuardianRoomboxMgr::vfunction7  [class]
//   003599a0  FUN_003599a0  [none]

// ==== 00358368  OVR::Guardian::RoomCaptureLabelRoomState::vfunction3  size=780

void __thiscall
OVR::Guardian::RoomCaptureLabelRoomState::vfunction3
          (RoomCaptureLabelRoomState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ~RoomCaptureLabelRoomState *p_Var5;
  deleting_destructor *pdVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  vfunction6 *pvVar11;
  vfunction3 *pvVar12;
  vfunction3 *pvVar13;
  vfunction3 *pvVar14;
  RoomCaptureLabelRoomState_vftable *pRVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined1 extraout_q0_05 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  p_Var5 = this[1].vftablePtr[5].~RoomCaptureLabelRoomState;
  auVar16 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,0x68,7,param_2,param_3._0_8_);
  pRVar15 = this[1].vftablePtr;
  bVar1 = *(byte *)&pRVar15[7].deleting_destructor;
  pvVar12 = pRVar15[7].vfunction3;
  this_00 = &pRVar15[7].deleting_destructor;
  pvVar13 = (vfunction3 *)(ulong)(bVar1 >> 1);
  pvVar14 = pvVar13;
  if ((bVar1 & 1) != 0) {
    pvVar14 = pvVar12;
  }
  if (pvVar14 == (vfunction3 *)0x13) {
                    /* try { // try from 003583cc to 003583e7 has its CatchHandler @ 003586dc */
    pcVar8 = "listSelectionChange";
    uVar9 = 0xffffffffffffffff;
    uVar10 = 0x13;
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"listSelectionChange",0x13,param_3._8_8_,
                       param_4,param_5);
    if (uVar4 == 0) {
      pvVar11 = (vfunction6 *)pRVar15[8].~RoomCaptureLabelRoomState;
      if (pvVar11 == pRVar15[8].vfunction6) {
        pRVar15 = this[1].vftablePtr;
        auVar16 = FUN_002ca5f0(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                               (ulong *)local_80,"",uVar9,pcVar8,uVar10,param_3._8_8_,param_4,
                               param_5);
                    /* try { // try from 00358620 to 00358627 has its CatchHandler @ 00358674 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&pRVar15[8].deleting_destructor,local_80);
      }
      else {
        uVar9 = 0x11;
        uVar10 = 0xffffffffffffffff;
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                               (ulong *)local_50,(byte *)pvVar11,0x11,0xffffffffffffffff,pvVar11,
                               param_3._8_8_,param_4,param_5);
        pRVar15 = this[1].vftablePtr;
                    /* try { // try from 003584e0 to 003584eb has its CatchHandler @ 003586a0 */
        auVar16 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_68,
                               (byte *)local_50,uVar9,uVar10,pvVar11,param_3._8_8_,param_4,param_5);
                    /* try { // try from 003584f0 to 003584f7 has its CatchHandler @ 00358688 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&pRVar15[8].deleting_destructor,local_68);
        local_70 = local_40;
        local_80[0] = local_50[0];
        if (((byte)local_68[0] & 1) != 0) {
          operator_delete(local_58);
          local_70 = local_40;
          local_80[0] = local_50[0];
        }
      }
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      goto LAB_0035864c;
    }
    bVar1 = *(byte *)&pRVar15[7].deleting_destructor;
    pvVar12 = pRVar15[7].vfunction3;
    pvVar13 = (vfunction3 *)(ulong)(bVar1 >> 1);
    auVar16 = extraout_q0;
  }
  pvVar14 = pvVar13;
  if ((bVar1 & 1) != 0) {
    pvVar14 = pvVar12;
  }
  if (pvVar14 == (vfunction3 *)0x1e) {
                    /* try { // try from 0035840c to 00358427 has its CatchHandler @ 003586d8 */
    pcVar8 = "roomCaptureAssignSelectedLabel";
    uVar9 = 0xffffffffffffffff;
    uVar10 = 0x1e;
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomCaptureAssignSelectedLabel",0x1e,
                       param_3._8_8_,param_4,param_5);
    if (uVar4 != 0) {
      bVar1 = *(byte *)&pRVar15[7].deleting_destructor;
      pvVar12 = pRVar15[7].vfunction3;
      pvVar13 = (vfunction3 *)(ulong)(bVar1 >> 1);
      auVar16 = extraout_q0_00;
      goto LAB_0035843c;
    }
    pvVar14 = this[1].vftablePtr[6].vfunction3;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,
                 (byte *)&this[1].vftablePtr[8].deleting_destructor,uVar9,pcVar8,uVar10,
                 param_3._8_8_,param_4,param_5);
                    /* try { // try from 00358534 to 0035853f has its CatchHandler @ 003586b4 */
    auVar16 = (**(code **)(*(long *)pvVar14 + 0x318))(pvVar14,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
      auVar16 = extraout_q0_03;
    }
    pvVar14 = this[1].vftablePtr[6].vfunction3;
    FUN_002ca5f0(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_50,"",uVar9,pcVar8
                 ,uVar10,param_3._8_8_,param_4,param_5);
                    /* try { // try from 00358570 to 0035857b has its CatchHandler @ 003586b0 */
    (**(code **)(*(long *)pvVar14 + 0x328))(pvVar14,local_50);
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
    pdVar6 = this[1].vftablePtr[6].deleting_destructor;
    uVar7 = (**(code **)(*(long *)pdVar6 + 0x58))(pdVar6,0x18);
    if (((uVar7 & 1) == 0) ||
       (uVar7 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x240))(), (uVar7 & 1) == 0
       )) {
      uVar7 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x68))();
      pRVar15 = this[1].vftablePtr;
      auVar16 = extraout_q0_05;
      if ((uVar7 & 1) == 0) {
        pcVar8 = "roomCaptureEnd";
      }
      else {
        pcVar8 = "showRoomCaptureKO";
      }
    }
    else {
      pRVar15 = this[1].vftablePtr;
      pcVar8 = "sceneRecoveryStart";
      auVar16 = extraout_q0_04;
    }
  }
  else {
LAB_0035843c:
    pvVar14 = pvVar13;
    if ((bVar1 & 1) != 0) {
      pvVar14 = pvVar12;
    }
    if (pvVar14 == (vfunction3 *)0x1a) {
                    /* try { // try from 0035844c to 00358467 has its CatchHandler @ 003586d4 */
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"roomCaptureBackoutLabeling",0x1a,
                      param_3._8_8_,param_4,param_5);
      if (uVar4 == 0) {
        pRVar15 = this[1].vftablePtr;
        pcVar8 = "backoutLabeling";
        auVar16 = extraout_q0_01;
        goto LAB_00358648;
      }
      bVar1 = *(byte *)&pRVar15[7].deleting_destructor;
      pvVar12 = pRVar15[7].vfunction3;
      pvVar13 = (vfunction3 *)(ulong)(bVar1 >> 1);
      auVar16 = extraout_q0_01;
    }
    if ((bVar1 & 1) != 0) {
      pvVar13 = pvVar12;
    }
                    /* try { // try from 0035848c to 003584a7 has its CatchHandler @ 003586d0 */
    if ((pvVar13 != (vfunction3 *)0x11) ||
       (uVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"roomCaptureCancel",0x11,param_3._8_8_,
                        param_4,param_5), uVar4 != 0)) goto LAB_0035864c;
    pRVar15 = this[1].vftablePtr;
    pcVar8 = "roomCaptureEnd";
    auVar16 = extraout_q0_02;
  }
LAB_00358648:
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar16,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar15,pcVar8);
LAB_0035864c:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003587b8  OVR::Guardian::RoomCaptureUntitledRoomFoundState::vfunction3  size=396

void __thiscall
OVR::Guardian::RoomCaptureUntitledRoomFoundState::vfunction3
          (RoomCaptureUntitledRoomFoundState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ~RoomCaptureUntitledRoomFoundState *p_Var5;
  char *pcVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  vfunction3 *pvVar9;
  vfunction3 *pvVar10;
  vfunction3 *pvVar11;
  RoomCaptureUntitledRoomFoundState_vftable *pRVar12;
  undefined1 auVar13 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  p_Var5 = this[1].vftablePtr[5].~RoomCaptureUntitledRoomFoundState;
  auVar13 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,0x67,7,param_2,param_3._0_8_);
  pRVar12 = this[1].vftablePtr;
  bVar1 = *(byte *)&pRVar12[7].deleting_destructor;
  pvVar9 = pRVar12[7].vfunction3;
  this_00 = &pRVar12[7].deleting_destructor;
  pvVar10 = (vfunction3 *)(ulong)(bVar1 >> 1);
  pvVar11 = pvVar10;
  if ((bVar1 & 1) != 0) {
    pvVar11 = pvVar9;
  }
  if (pvVar11 == (vfunction3 *)0x14) {
                    /* try { // try from 0035881c to 00358837 has its CatchHandler @ 00358968 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomCaptureLabelRoom",0x14,param_3._8_8_,
                       param_4,param_5);
    if (uVar4 != 0) {
      bVar1 = *(byte *)&pRVar12[7].deleting_destructor;
      pvVar9 = pRVar12[7].vfunction3;
      pvVar10 = (vfunction3 *)(ulong)(bVar1 >> 1);
      auVar13 = extraout_q0;
      goto LAB_0035884c;
    }
    pRVar12 = this[1].vftablePtr;
    pcVar6 = "labelRoom";
    auVar13 = extraout_q0;
  }
  else {
LAB_0035884c:
    pvVar11 = pvVar10;
    if ((bVar1 & 1) != 0) {
      pvVar11 = pvVar9;
    }
    if (pvVar11 == (vfunction3 *)0x15) {
                    /* try { // try from 0035885c to 00358877 has its CatchHandler @ 00358964 */
      pcVar6 = "roomCaptureDeleteRoom";
      uVar7 = 0xffffffffffffffff;
      uVar8 = 0x15;
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"roomCaptureDeleteRoom",0x15,param_3._8_8_,
                      param_4,param_5);
      if (uVar4 != 0) {
        bVar1 = *(byte *)&pRVar12[7].deleting_destructor;
        pvVar9 = pRVar12[7].vfunction3;
        pvVar10 = (vfunction3 *)(ulong)(bVar1 >> 1);
        auVar13 = extraout_q0_00;
        goto LAB_0035888c;
      }
      pvVar11 = this[1].vftablePtr[6].vfunction3;
      FUN_002ca5f0(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_50,"",uVar7,pcVar6
                   ,uVar8,param_3._8_8_,param_4,param_5);
                    /* try { // try from 003588f0 to 003588fb has its CatchHandler @ 00358944 */
      auVar13 = (**(code **)(*(long *)pvVar11 + 800))(pvVar11,local_50);
      if (((byte)local_50[0] & 1) != 0) {
        operator_delete(local_40);
        auVar13 = extraout_q0_02;
      }
    }
    else {
LAB_0035888c:
      if ((bVar1 & 1) != 0) {
        pvVar10 = pvVar9;
      }
                    /* try { // try from 0035889c to 003588b7 has its CatchHandler @ 00358960 */
      if ((pvVar10 != (vfunction3 *)0x11) ||
         (uVar4 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)this_00,0,0xffffffffffffffff,"roomCaptureCancel",0x11,param_3._8_8_,
                          param_4,param_5), auVar13 = extraout_q0_01, uVar4 != 0))
      goto LAB_0035891c;
    }
    pRVar12 = this[1].vftablePtr;
    pcVar6 = "roomCaptureEnd";
  }
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar13,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar12,pcVar6);
LAB_0035891c:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003596b4  OVR::Guardian::GuardianRoomboxMgr::vfunction14  size=640

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction14
          (GuardianRoomboxMgr *this,undefined4 param_1,undefined1 param_2 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined4 param_10,long *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  undefined4 uVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 **ppuVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  GuardianRoomboxMgr_data *pGVar14;
  undefined8 *puVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_01;
  undefined1 auVar16 [16];
  undefined4 extraout_s0_00;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 auVar17 [16];
  undefined1 extraout_var_01 [12];
  undefined8 uVar18;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auStack_c0 [8];
  __shared_weak_count *local_b8;
  undefined8 *local_b0;
  __shared_weak_count *p_Stack_a8;
  long alStack_a0 [3];
  undefined4 local_84;
  undefined8 local_80;
  undefined8 *local_70;
  __shared_weak_count *local_68;
  undefined8 *local_60;
  long local_48;
  
  puVar11 = auStack_c0;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = (undefined4)param_3;
  p_Stack_a8 = (__shared_weak_count *)0x0;
  local_b0 = (undefined8 *)0x0;
  alStack_a0[1] = 0;
  alStack_a0[0] = 0;
  uVar18 = 0xffffffffffffffff;
  alStack_a0[2] = 0;
  local_80 = 0xffffffffffffffff;
  puVar6 = (undefined8 *)(this->data).offset_0x328;
  uVar8 = param_2._8_8_;
  local_84 = param_1;
  if (puVar6 == (undefined8 *)0x0) {
                    /* try { // try from 0035978c to 003597d3 has its CatchHandler @ 0035998c */
    auVar16 = FUN_002d140c(5,
                           "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianRoomboxMgr.cpp"
                           ,"GuardianSurfaceMgr: surfaceUtil_ nullptr",param_2._8_8_,param_3,param_4
                           ,param_5,param_6);
  }
  else {
                    /* try { // try from 00359714 to 0035971b has its CatchHandler @ 00359940 */
    uVar12 = param_2._0_8_;
    auVar16 = (**(code **)*puVar6)(&local_70);
    p_Var5 = local_68;
    local_b0 = local_70;
    p_Var4 = p_Stack_a8;
    local_70 = (undefined8 *)0x0;
    local_68 = (__shared_weak_count *)0x0;
    p_Stack_a8 = p_Var5;
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(-1,(long *)(p_Var4 + 1)), auVar16._4_12_ = extraout_var,
       auVar16._0_4_ = extraout_s0, lVar7 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1,uVar12,uVar8,param_3,param_4,param_5,param_6);
      auVar16 = std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(-1,(long *)(local_68 + 1)), auVar16._4_12_ = extraout_var_00,
       auVar16._0_4_ = extraout_s0_00, lVar7 == 0)) {
      (*p_Var4->vftablePtr->__cxa_pure_virtual)
                (p_Var4,extraout_x1_00,uVar12,uVar8,param_3,param_4,param_5,param_6);
      auVar16 = std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
  }
  if (alStack_a0 != (long *)param_2._0_8_) {
    FUN_002fb4e8(auVar16,uVar18,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,alStack_a0,
                 *(void **)param_2._0_8_,*(void **)(param_2._0_8_ + 8),uVar8,param_3,param_4,param_5
                 ,param_6);
  }
  puVar15 = local_b0;
  (**(code **)(*(long *)(this->data).offset_0x328 + 8))(auStack_c0);
  puVar6 = &(this->data).offset_0x138;
                    /* try { // try from 003597e4 to 003597f3 has its CatchHandler @ 00359954 */
  uVar12 = 0x7fffffff;
  auVar17 = (**(code **)*puVar15)(puVar15,&(this->data).offset_0x40);
  uVar8 = extraout_x1_01;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_b8 + 1)), auVar17._4_12_ = extraout_var_01,
     auVar17._0_4_ = extraout_s0_01, uVar8 = extraout_x1_02, lVar7 == 0)) {
    (*local_b8->vftablePtr->__cxa_pure_virtual)
              (local_b8,extraout_x1_02,puVar6,puVar11,uVar12,param_4,param_5,param_6);
    auVar17 = std::__ndk1::__shared_weak_count::__release_weak(local_b8);
    uVar8 = extraout_x1_03;
  }
  local_80 = CONCAT44(uVar3,(int)param_2._8_8_);
  puVar6 = &(this->data).offset_0x10;
  puVar15 = (undefined8 *)(this->data).offset_0x8;
  if (puVar15 == (undefined8 *)*puVar6) {
    pGVar14 = &this->data;
    lVar7 = (long)puVar15 - pGVar14->offset_0x0 >> 3;
    uVar9 = lVar7 * 0x6db6db6db6db6db7;
    uVar1 = uVar9 + 1;
    if (0x492492492492492 < uVar1) {
                    /* try { // try from 00359928 to 0035992f has its CatchHandler @ 0035998c */
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (auVar17,uVar18,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,pGVar14,uVar8,uVar9,puVar11,
                 uVar12,param_4,param_5,param_6);
    }
    uVar13 = lVar7 * -0x2492492492492492;
    if (uVar1 <= uVar13) {
      uVar1 = uVar13;
    }
    if (0x249249249249248 < uVar9) {
      uVar1 = 0x492492492492492;
    }
                    /* try { // try from 003598bc to 003598c7 has its CatchHandler @ 0035998c */
    puVar15 = puVar6;
    auVar16 = FUN_0035ba84(auVar17,uVar18,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_70,uVar1,uVar9,
                           puVar6,uVar12,param_4,param_5,param_6);
                    /* try { // try from 003598cc to 003598ef has its CatchHandler @ 00359944 */
    ppuVar10 = &local_b0;
    auVar16 = FUN_0035ba1c(auVar16,uVar18,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar6,local_60,
                           ppuVar10,puVar15,uVar12,param_4,param_5,param_6);
    local_60 = local_60 + 7;
    FUN_0035bb04(auVar16,uVar18,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pGVar14,&local_70,
                 ppuVar10,puVar15,uVar12,param_4,param_5,param_6);
    FUN_0035bba4(&local_70);
  }
  else {
                    /* try { // try from 0035983c to 0035984b has its CatchHandler @ 00359934 */
    FUN_0035ba1c(auVar17,uVar18,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,puVar6,puVar15,&local_b0,puVar11
                 ,uVar12,param_4,param_5,param_6);
    (this->data).offset_0x8 = puVar15 + 7;
  }
  FUN_003599a0((long)&local_b0);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00359e30  OVR::Guardian::GuardianRoomboxMgr::vfunction13  size=764

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction13
          (GuardianRoomboxMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 **param_11,char *param_12,
          ulong param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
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
  int iVar17;
  undefined8 *extraout_x1;
  undefined8 *extraout_x1_00;
  undefined8 *extraout_x1_01;
  undefined8 *puVar18;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 extraout_x1_07;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  void *pvVar23;
  undefined8 uVar24;
  uint uVar25;
  long lVar26;
  int iVar27;
  long lVar28;
  uint uVar29;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar30;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar31;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined4 in_s1;
  undefined4 uVar32;
  undefined4 in_register_00005024;
  undefined4 uVar33;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined8 in_stack_ffffffffffffff20;
  char cVar37;
  undefined8 *in_stack_ffffffffffffff28;
  undefined8 *in_stack_ffffffffffffff30;
  undefined4 in_stack_ffffffffffffff38;
  undefined4 uStack_c4;
  long *in_stack_ffffffffffffff40;
  undefined8 *this_00;
  undefined8 *puVar38;
  undefined8 *puVar39;
  long *plVar40;
  undefined8 *this_01;
  undefined8 *puVar41;
  undefined4 uStack_74;
  undefined4 uStack_70;
  
  lVar5 = tpidr_el0;
  lVar20 = *(long *)(lVar5 + 0x28);
  iVar17 = (*this->vftablePtr->vfunction11)(this);
  this_01 = (undefined8 *)0x0;
  puVar41 = (undefined8 *)0x0;
  this_00 = (undefined8 *)0x0;
  puVar38 = (undefined8 *)0x0;
  puVar39 = (undefined8 *)0x0;
  puVar18 = extraout_x1;
  uVar30 = extraout_s0;
  uVar31 = extraout_var;
  uVar19 = extraout_var_04;
  if (0 < iVar17) {
    lVar26 = 0;
    iVar27 = 2;
    while( true ) {
      puVar18 = (undefined8 *)((long)(this->data).offset_0x350 + lVar26);
      if (puVar41 == (undefined8 *)0x0) {
                    /* try { // try from 00359ec4 to 00359f07 has its CatchHandler @ 0035a138 */
        auVar6._4_4_ = uVar31;
        auVar6._0_4_ = uVar30;
        auVar6._8_8_ = uVar19;
        FUN_002ce73c(auVar6,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7
                     ,(long *)&stack0xffffffffffffff60,puVar18,param_1._8_8_,param_2._0_8_,
                     param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
        puVar18 = extraout_x1_00;
        uVar30 = extraout_s0_00;
        uVar31 = extraout_var_00;
        uVar19 = extraout_var_05;
      }
      else {
        uVar22 = *puVar18;
        *(undefined4 *)(puVar41 + 1) = *(undefined4 *)(puVar18 + 1);
        *puVar41 = uVar22;
        puVar41 = (undefined8 *)((long)puVar41 + 0xc);
      }
      pvVar23 = (this->data).offset_0x350;
      if (puVar38 == puVar39) {
        auVar7._4_4_ = uVar31;
        auVar7._0_4_ = uVar30;
        auVar7._8_8_ = uVar19;
        FUN_002ce73c(auVar7,CONCAT44(in_register_00005024,in_s1),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7
                     ,(long *)&stack0xffffffffffffff48,(undefined8 *)((long)pvVar23 + lVar26 + 0xc),
                     param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
        puVar18 = extraout_x1_01;
        uVar30 = extraout_s0_01;
        uVar31 = extraout_var_01;
        uVar19 = extraout_var_06;
      }
      else {
        uVar22 = *(undefined8 *)((long)pvVar23 + lVar26 + 0xc);
        *(undefined4 *)(puVar38 + 1) = *(undefined4 *)((long)pvVar23 + lVar26 + 0x14);
        *puVar38 = uVar22;
        puVar38 = (undefined8 *)((long)puVar38 + 0xc);
      }
      if (iVar17 <= iVar27) break;
      lVar26 = lVar26 + 0x18;
      iVar27 = iVar27 + 2;
    }
  }
                    /* try { // try from 00359f20 to 00359f2b has its CatchHandler @ 0035a130 */
  auVar8._4_4_ = uVar31;
  auVar8._0_4_ = uVar30;
  auVar8._8_8_ = uVar19;
  auVar10._4_4_ = in_register_00005024;
  auVar10._0_4_ = in_s1;
  auVar10._8_8_ = in_register_00005028;
  auVar12._8_8_ = in_register_00005068;
  auVar12._0_8_ = in_d3;
  auVar14._8_8_ = in_register_00005088;
  auVar14._0_8_ = in_d4;
  src_GuardianSurfaceHelper__00387f94
            (&stack0xffffffffffffff28,auVar8,auVar10,in_d2,auVar12,auVar14,in_d5,in_d6,in_d7,
             (undefined8 **)&stack0xffffffffffffff60,puVar18,param_1._8_8_,(char *)param_2._0_8_,
             param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  cVar37 = (char)in_stack_ffffffffffffff28;
  uVar19 = extraout_x1_02;
  if (this_01 != (undefined8 *)0x0) {
    operator_delete(this_01);
    uVar19 = extraout_x1_03;
  }
  lVar26 = CONCAT44(uStack_c4,in_stack_ffffffffffffff38);
  auVar16._8_4_ = in_stack_ffffffffffffff38;
  auVar16._0_8_ = in_stack_ffffffffffffff30;
  auVar16._12_4_ = uStack_c4;
                    /* try { // try from 00359f50 to 00359f5b has its CatchHandler @ 0035a12c */
  auVar11._4_4_ = in_register_00005024;
  auVar11._0_4_ = in_s1;
  auVar11._8_8_ = in_register_00005028;
  auVar13._8_8_ = in_register_00005068;
  auVar13._0_8_ = in_d3;
  auVar15._8_8_ = in_register_00005088;
  auVar15._0_8_ = in_d4;
  puVar18 = in_stack_ffffffffffffff30;
  src_GuardianSurfaceHelper__00387f94
            (&stack0xffffffffffffff28,auVar16,auVar11,in_d2,auVar13,auVar15,in_d5,in_d6,in_d7,
             (undefined8 **)&stack0xffffffffffffff48,uVar19,param_1._8_8_,(char *)param_2._0_8_,
             param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  uVar19 = extraout_x1_04;
  if (this_00 != (undefined8 *)0x0) {
    operator_delete(this_00);
    uVar19 = extraout_x1_05;
  }
  lVar21 = CONCAT44(uStack_c4,in_stack_ffffffffffffff38);
  iVar17 = (int)((ulong)(lVar26 - (long)puVar18) >> 2) * -0x55555555;
  uVar4 = iVar17 - 1;
  puVar38 = in_stack_ffffffffffffff30;
  plVar40 = in_stack_ffffffffffffff40;
  if (0 < (int)uVar4) {
    uVar30 = *(undefined4 *)((long)in_stack_ffffffffffffff30 + 4);
    uVar31 = 0;
    uVar22 = 0;
    uVar32 = *(undefined4 *)((long)puVar18 + 4);
    uVar33 = 0;
    uVar29 = iVar17 - 2;
    lVar28 = 0;
    uVar25 = 0;
    while( true ) {
      puVar41 = (undefined8 *)((long)puVar18 + lVar28);
      uVar2 = *(undefined4 *)((long)puVar41 + 0x14);
      uVar24 = *(undefined8 *)((long)puVar41 + 0xc);
      uVar3 = *(undefined4 *)(puVar41 + 1);
      uStack_74 = (undefined4)*puVar41;
      uStack_70 = (undefined4)((ulong)*puVar41 >> 0x20);
      auVar9._4_4_ = uVar31;
      auVar9._0_4_ = uVar30;
      auVar9._8_8_ = uVar22;
                    /* try { // try from 00359ff0 to 00359ff7 has its CatchHandler @ 0035a158 */
      in_stack_ffffffffffffff28 =
           (undefined8 *)
           operator_new(auVar9,CONCAT44(uVar33,uVar32),in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x18,
                        uVar19,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,
                        param_4._8_8_);
      in_stack_ffffffffffffff30 = in_stack_ffffffffffffff28 + 3;
      in_stack_ffffffffffffff38 = SUB84(in_stack_ffffffffffffff30,0);
      in_stack_ffffffffffffff28[2] = CONCAT44(uVar3,uStack_70);
      in_stack_ffffffffffffff28[1] = CONCAT44(uStack_74,uVar2);
      *in_stack_ffffffffffffff28 = uVar24;
      uVar1 = uVar25;
      if (cVar37 != '\0') {
        uVar1 = uVar29;
      }
                    /* try { // try from 0035a024 to 0035a03b has its CatchHandler @ 0035a13c */
      param_1._8_8_ = &stack0xffffffffffffff28;
      param_2._8_8_ = ZEXT48(uVar25);
      auVar34._8_4_ = uVar1;
      auVar34._0_8_ = param_1._8_8_;
      auVar34._12_4_ = 0;
      param_2._0_8_ = ZEXT48(uVar1);
      (*this->vftablePtr->vfunction14)
                (this,4,auVar34,param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_,
                 in_stack_ffffffffffffff20,in_stack_ffffffffffffff28,(long)in_stack_ffffffffffffff30
                 ,in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,puVar38,lVar21,plVar40,puVar18
                 ,lVar26);
      uVar19 = extraout_x1_06;
      uVar30 = extraout_s0_02;
      uVar31 = extraout_var_02;
      uVar22 = extraout_var_07;
      if (in_stack_ffffffffffffff28 != (undefined8 *)0x0) {
        in_stack_ffffffffffffff30 = in_stack_ffffffffffffff28;
        operator_delete(in_stack_ffffffffffffff28);
        uVar19 = extraout_x1_07;
        uVar30 = extraout_s0_03;
        uVar31 = extraout_var_03;
        uVar22 = extraout_var_08;
      }
      if ((ulong)uVar4 * 0xc + -0xc == lVar28) break;
      uVar25 = uVar25 + 1;
      uVar29 = uVar29 - 1;
      lVar28 = lVar28 + 0xc;
    }
  }
  lVar26 = lVar26 + -0xc;
  lVar21 = lVar21 + -0xc;
                    /* try { // try from 0035a090 to 0035a0d7 has its CatchHandler @ 0035a134 */
  auVar35._8_8_ = 0xffffffff;
  auVar35._0_8_ = &stack0xffffffffffffff60;
  (*this->vftablePtr->vfunction14)
            (this,7,auVar35,0xffffffff,param_3,param_4._0_8_,param_4._8_8_,in_stack_ffffffffffffff20
             ,in_stack_ffffffffffffff28,(long)in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
             in_stack_ffffffffffffff40,puVar38,lVar21,plVar40,puVar18,lVar26);
  auVar36._8_8_ = 0xffffffff;
  auVar36._0_8_ = &stack0xffffffffffffff48;
  (*this->vftablePtr->vfunction14)
            (this,6,auVar36,0xffffffff,param_3,param_4._0_8_,param_4._8_8_,in_stack_ffffffffffffff20
             ,in_stack_ffffffffffffff28,(long)in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
             in_stack_ffffffffffffff40,puVar38,lVar21,plVar40,puVar18,lVar26);
  if (puVar38 != (undefined8 *)0x0) {
    operator_delete(puVar38);
  }
  if (puVar18 != (undefined8 *)0x0) {
    operator_delete(puVar18);
  }
  if (*(long *)(lVar5 + 0x28) != lVar20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0035ab8c  OVR::Guardian::GuardianRoomboxMgr::vfunction10  size=2384

undefined4 __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction10
          (GuardianRoomboxMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,uint param_4,undefined1 param_5 [16],undefined1 param_6 [16],
          undefined1 param_7 [16],undefined1 param_8 [16],long *param_9,ulong param_10,
          ulong param_11,undefined8 param_12,float *param_13,undefined8 param_14,undefined8 param_15
          ,undefined8 param_16)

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
  bool bVar15;
  uint uVar16;
  uint uVar17;
  ulong extraout_x0;
  undefined8 *this_00;
  ulong extraout_x0_00;
  float *pfVar18;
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
  undefined1 uVar19;
  void *pvVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  long *plVar28;
  ulong uVar29;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 uVar30;
  float fVar31;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  float fVar32;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar33;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  float fVar34;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar35;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  float in_s1;
  float fVar36;
  float fVar37;
  undefined4 in_register_00005024;
  undefined4 uVar38;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined4 in_s3;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined8 uVar41;
  undefined4 in_s5;
  undefined4 in_register_000050a4;
  undefined8 in_register_000050a8;
  undefined4 in_s6;
  float fVar42;
  undefined4 in_register_000050c4;
  undefined4 in_s7;
  undefined4 in_register_000050e4;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined8 in_stack_ffffffffffffff00;
  undefined4 in_stack_ffffffffffffff08;
  float fVar52;
  undefined4 in_stack_ffffffffffffff0c;
  ulong in_stack_ffffffffffffff10;
  undefined8 in_stack_ffffffffffffff18;
  void *in_stack_ffffffffffffff20;
  undefined8 *puVar53;
  void *this_01;
  undefined8 *puVar54;
  undefined8 *puVar55;
  undefined4 in_stack_ffffffffffffff4c;
  undefined2 local_b0;
  undefined1 local_ae;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  ulong local_80;
  float fStack_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  long local_68;
  
  uVar26 = (ulong)param_4;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_b0 = 0;
  local_ae = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  local_9c = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  fVar32 = *(float *)(param_1._0_8_ + 0x88);
  uVar21 = *(undefined8 *)(param_1._0_8_ + 0x80);
  auVar51._4_4_ = in_register_00005024;
  auVar51._0_4_ = in_s1;
  auVar51._8_8_ = in_register_00005028;
  FUN_002d1ec8(ZEXT816(0),auVar51,(int)in_d2,in_s3,(float *)(param_1._0_8_ + 0x1c),
               (undefined8 *)&stack0xffffffffffffff28);
  fVar45 = (float)in_d2;
  uVar39 = 0x3f800000;
  uVar40 = 0;
  uVar41 = 0;
  fVar36 = SQRT(fVar45 + fVar45 * (extraout_s0 + extraout_s0 * in_s1 * in_s1));
  uVar29 = (ulong)(uint)(1.0 / fVar36);
  fVar31 = 1.0 / fVar36;
  if (fVar36 == 0.0) {
    fVar31 = fVar36;
  }
  uVar38 = 0;
  fVar36 = extraout_s0 * fVar31;
  fVar44 = in_s1 * fVar31;
  fVar45 = fVar45 * fVar31;
  lVar27 = 0xc;
  this_01 = (void *)0x0;
  puVar54 = (undefined8 *)0x0;
  puVar55 = (undefined8 *)0x0;
                    /* try { // try from 0035ac4c to 0035ac93 has its CatchHandler @ 0035b578 */
  for (uVar25 = 1; uVar16 = (*this->vftablePtr->vfunction11)(this), uVar25 < uVar16;
      uVar25 = uVar25 + 2) {
    puVar24 = (undefined8 *)((long)(this->data).offset_0x350 + lVar27);
    if (puVar54 == puVar55) {
      auVar8._4_4_ = extraout_var;
      auVar8._0_4_ = extraout_s0_00;
      auVar8._8_8_ = extraout_var_05;
      FUN_002ce73c(auVar8,CONCAT44(uVar38,fVar31),in_d2,uVar29,CONCAT44(uVar40,uVar39),
                   CONCAT44(in_register_000050a4,in_s5),CONCAT44(in_register_000050c4,in_s6),
                   CONCAT44(in_register_000050e4,in_s7),(long *)&stack0xffffffffffffff28,puVar24,
                   param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_);
    }
    else {
      uVar22 = *puVar24;
      *(undefined4 *)(puVar54 + 1) = *(undefined4 *)(puVar24 + 1);
      *puVar54 = uVar22;
      puVar54 = (undefined8 *)((long)puVar54 + 0xc);
    }
    lVar27 = lVar27 + 0x18;
  }
                    /* try { // try from 0035aca8 to 0035acdb has its CatchHandler @ 0035b558 */
  uVar16 = (*this->vftablePtr->vfunction11)(this);
  uVar22 = extraout_x1;
  uVar30 = extraout_s0_01;
  uVar33 = extraout_var_00;
  uVar35 = extraout_var_06;
  if (uVar16 == 1) {
    auVar46._8_8_ = param_1._8_8_;
    auVar46._0_8_ = extraout_x1;
    (*this->vftablePtr->vfunction12)
              (this,auVar46,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_,
               in_stack_ffffffffffffff00,
               CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),
               in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20,this_01
               ,puVar54,puVar55,uVar21,CONCAT44(in_stack_ffffffffffffff4c,fVar32));
    uVar16 = (*this->vftablePtr->vfunction11)(this);
    uVar22 = extraout_x1_00;
    uVar30 = extraout_s0_02;
    uVar33 = extraout_var_01;
    uVar35 = extraout_var_07;
  }
  if ((*(char *)(param_1._0_8_ + 0xdf) != '\0') || (*(char *)(param_1._0_8_ + 0xe0) != '\0')) {
    if ((this->data).field_0x368 == '\0') {
      if ((this->data).field_0x369 == '\0') {
        plVar28 = *(long **)&(this->data).field_0x30;
                    /* try { // try from 0035ae70 to 0035ae7b has its CatchHandler @ 0035b558 */
        param_1._8_8_ = param_1._0_8_;
        uVar25 = (**(code **)(*plVar28 + 0x20))(plVar28,&local_b0);
        if ((uVar25 & 1) != 0) {
          if (uVar16 == 2) {
            plVar28 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 0035ae8c to 0035ae9b has its CatchHandler @ 0035b508 */
            auVar4._4_4_ = extraout_var_03;
            auVar4._0_4_ = extraout_s0_04;
            auVar4._8_8_ = extraout_var_09;
            FUN_002ca5f0(auVar4,CONCAT44(uVar38,fVar31),in_d2,uVar29,CONCAT44(uVar40,uVar39),
                         CONCAT44(in_register_000050a4,in_s5),CONCAT44(in_register_000050c4,in_s6),
                         CONCAT44(in_register_000050e4,in_s7),(ulong *)&stack0xffffffffffffff10,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                         ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_);
                    /* try { // try from 0035aea4 to 0035aeb3 has its CatchHandler @ 0035b504 */
            (**(code **)(*plVar28 + 0x30))(0x40000000,plVar28,&stack0xffffffffffffff10);
            uVar41 = extraout_x1_09;
            if ((in_stack_ffffffffffffff10 & 1) != 0) {
              operator_delete(in_stack_ffffffffffffff20);
              uVar41 = extraout_x1_10;
            }
            auVar47._8_8_ = param_1._8_8_;
            auVar47._0_8_ = uVar41;
                    /* try { // try from 0035aecc to 0035aee3 has its CatchHandler @ 0035b558 */
            (*this->vftablePtr->vfunction12)
                      (this,auVar47,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_,
                       in_stack_ffffffffffffff00,
                       CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),
                       in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20
                       ,this_01,puVar54,puVar55,uVar21,CONCAT44(in_stack_ffffffffffffff4c,fVar32));
            auVar48._8_8_ = param_1._8_8_;
            auVar48._0_8_ = extraout_x1_11;
            (*this->vftablePtr->vfunction12)
                      (this,auVar48,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_,
                       in_stack_ffffffffffffff00,
                       CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),
                       in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,in_stack_ffffffffffffff20
                       ,this_01,puVar54,puVar55,uVar21,CONCAT44(in_stack_ffffffffffffff4c,fVar32));
          }
          else {
            pvVar20 = (this->data).offset_0x350;
            puVar24 = (undefined8 *)((long)pvVar20 + (ulong)(uVar16 - 1) * 0xc);
            fStack_78 = *(float *)(puVar24 + 1);
            uVar22 = *puVar24;
            puVar24 = (undefined8 *)((long)pvVar20 + (ulong)(uVar16 - 3) * 0xc);
            local_80._0_1_ = (byte)uVar22;
            local_80._1_7_ = (undefined7)((ulong)uVar22 >> 8);
            fStack_6c = *(float *)(puVar24 + 1);
            uVar22 = *puVar24;
            fStack_74 = (float)uVar22;
            fStack_70 = (float)((ulong)uVar22 >> 0x20);
            auVar2._4_4_ = extraout_var_03;
            auVar2._0_4_ = extraout_s0_04;
            auVar2._8_8_ = extraout_var_09;
                    /* try { // try from 0035af24 to 0035af2b has its CatchHandler @ 0035b500 */
            this_00 = (undefined8 *)
                      operator_new(auVar2,CONCAT44(uVar38,fVar31),in_d2,uVar29,
                                   CONCAT44(uVar40,uVar39),CONCAT44(in_register_000050a4,in_s5),
                                   CONCAT44(in_register_000050c4,in_s6),
                                   CONCAT44(in_register_000050e4,in_s7),0x18,extraout_x1_08,
                                   param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,uVar26,
                                   param_5._0_8_);
            auVar14._1_7_ = local_80._1_7_;
            auVar14[0] = (byte)local_80;
            auVar14._8_4_ = fStack_78;
            auVar14._12_4_ = fStack_74;
            puVar24 = this_00 + 3;
            this_00[2] = CONCAT44(fStack_6c,fStack_70);
            this_00[1] = CONCAT44(fStack_74,fStack_78);
            *this_00 = CONCAT71(local_80._1_7_,(byte)local_80);
                    /* try { // try from 0035af50 to 0035afaf has its CatchHandler @ 0035b50c */
            if ((uVar16 < 0x28) &&
               (auVar9._4_4_ = uVar40, auVar9._0_4_ = uVar39, auVar9._8_8_ = uVar41,
               auVar11._4_4_ = in_register_000050a4, auVar11._0_4_ = in_s5,
               auVar11._8_8_ = in_register_000050a8, puVar53 = puVar24,
               src_GuardianSurfaceHelper__0038701c
                         (auVar14,CONCAT44(uVar38,fVar31),in_d2,uVar29,auVar9,auVar11,
                          CONCAT44(in_register_000050c4,in_s6),CONCAT44(in_register_000050e4,in_s7),
                          4,(long *)&stack0xffffffffffffff10,param_1._8_8_,param_2._0_8_,
                          param_2._8_8_,param_3,uVar26,param_5._0_8_), (extraout_x0_00 & 1) != 0)) {
              bVar15 = (this->data).field_0x369 == '\0';
              param_1._8_8_ = ZEXT18(bVar15);
              param_2._8_8_ = (long)(this->data).offset_0x350 + (ulong)(uVar16 - 1) * 0xc;
              param_2._0_8_ = 0;
              uVar16 = FUN_00386df0((long *)&stack0xffffffffffffff10,
                                    (long *)&stack0xffffffffffffff28,(uint)bVar15,0,
                                    (float *)param_2._8_8_);
              if ((uVar16 & 1) != 0) goto LAB_0035af8c;
              plVar28 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 0035b468 to 0035b477 has its CatchHandler @ 0035b4e0 */
              auVar3._4_4_ = extraout_var_04;
              auVar3._0_4_ = extraout_s0_05;
              auVar3._8_8_ = extraout_var_10;
              FUN_002ca5f0(auVar3,CONCAT44(uVar38,fVar31),in_d2,uVar29,CONCAT44(uVar40,uVar39),
                           CONCAT44(in_register_000050a4,in_s5),CONCAT44(in_register_000050c4,in_s6)
                           ,CONCAT44(in_register_000050e4,in_s7),&local_80,
                           "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                           ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_);
                    /* try { // try from 0035b480 to 0035b48f has its CatchHandler @ 0035b4dc */
              (**(code **)(*plVar28 + 0x30))(0x40000000,plVar28,&local_80);
              uVar41 = extraout_x1_13;
              if (((byte)local_80 & 1) != 0) {
                operator_delete((void *)CONCAT44(fStack_6c,fStack_70));
                uVar41 = extraout_x1_14;
              }
              auVar49._8_8_ = param_1._8_8_;
              auVar49._0_8_ = uVar41;
                    /* try { // try from 0035b4a8 to 0035b4d3 has its CatchHandler @ 0035b50c */
              (*this->vftablePtr->vfunction12)
                        (this,auVar49,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_,
                         in_stack_ffffffffffffff00,
                         CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),(long)this_00
                         ,puVar24,puVar53,this_01,puVar54,puVar55,uVar21,
                         CONCAT44(in_stack_ffffffffffffff4c,fVar32));
              auVar50._8_8_ = param_1._8_8_;
              auVar50._0_8_ = extraout_x1_15;
              (*this->vftablePtr->vfunction12)
                        (this,auVar50,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_,
                         in_stack_ffffffffffffff00,
                         CONCAT44(in_stack_ffffffffffffff0c,in_stack_ffffffffffffff08),(long)this_00
                         ,puVar24,puVar53,this_01,puVar54,puVar55,uVar21,
                         CONCAT44(in_stack_ffffffffffffff4c,fVar32));
              plVar28 = *(long **)&(this->data).field_0x18;
              (**(code **)(*plVar28 + 0x400))(plVar28,1);
            }
            else {
LAB_0035af8c:
              if ((*(char *)(param_1._0_8_ + 0xdd) != '\0') ||
                 (*(char *)(param_1._0_8_ + 0xdc) != '\0')) {
                plVar28 = *(long **)&(this->data).field_0x18;
                (**(code **)(*plVar28 + 0x400))(plVar28,0);
              }
            }
            if (this_00 != (undefined8 *)0x0) {
              operator_delete(this_00);
            }
          }
        }
                    /* try { // try from 0035afc8 to 0035afcf has its CatchHandler @ 0035b558 */
        uVar16 = (*this->vftablePtr->vfunction11)(this);
        uVar22 = extraout_x1_12;
      }
      else {
        pvVar20 = (this->data).offset_0x350;
        puVar54 = (undefined8 *)((long)pvVar20 + (ulong)(uVar16 - 1) * 0xc);
        fStack_78 = *(float *)(puVar54 + 1);
        uVar23 = *puVar54;
        puVar54 = (undefined8 *)((long)pvVar20 + (ulong)(uVar16 - 3) * 0xc);
        local_80._0_1_ = (byte)uVar23;
        local_80._1_7_ = (undefined7)((ulong)uVar23 >> 8);
        fStack_6c = *(float *)(puVar54 + 1);
        uVar23 = *puVar54;
        fStack_74 = (float)uVar23;
        fStack_70 = (float)((ulong)uVar23 >> 0x20);
        auVar5._4_4_ = uVar33;
        auVar5._0_4_ = uVar30;
        auVar5._8_8_ = uVar35;
                    /* try { // try from 0035ada4 to 0035adab has its CatchHandler @ 0035b548 */
        puVar54 = (undefined8 *)
                  operator_new(auVar5,CONCAT44(uVar38,fVar31),in_d2,uVar29,CONCAT44(uVar40,uVar39),
                               CONCAT44(in_register_000050a4,in_s5),
                               CONCAT44(in_register_000050c4,in_s6),
                               CONCAT44(in_register_000050e4,in_s7),0x18,uVar22,param_1._8_8_,
                               param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_);
        auVar13._1_7_ = local_80._1_7_;
        auVar13[0] = (byte)local_80;
        auVar13._8_4_ = fStack_78;
        auVar13._12_4_ = fStack_74;
        puVar54[2] = CONCAT44(fStack_6c,fStack_70);
        puVar54[1] = CONCAT44(fStack_74,fStack_78);
        *puVar54 = CONCAT71(local_80._1_7_,(byte)local_80);
                    /* try { // try from 0035adc8 to 0035adff has its CatchHandler @ 0035b554 */
        auVar10._4_4_ = uVar40;
        auVar10._0_4_ = uVar39;
        auVar10._8_8_ = uVar41;
        auVar12._4_4_ = in_register_000050a4;
        auVar12._0_4_ = in_s5;
        auVar12._8_8_ = in_register_000050a8;
        src_GuardianSurfaceHelper__0038701c
                  (auVar13,CONCAT44(uVar38,fVar31),in_d2,uVar29,auVar10,auVar12,
                   CONCAT44(in_register_000050c4,in_s6),CONCAT44(in_register_000050e4,in_s7),4,
                   (long *)&stack0xffffffffffffff10,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                   param_3,uVar26,param_5._0_8_);
        uVar22 = extraout_x1_03;
        if ((extraout_x0 & 1) != 0) {
          bVar15 = (this->data).field_0x369 == '\0';
          param_1._8_8_ = ZEXT18(bVar15);
          param_2._8_8_ = (long)(this->data).offset_0x350 + (ulong)(uVar16 - 1) * 0xc;
          param_2._0_8_ = 0;
          uVar17 = FUN_00386df0((long *)&stack0xffffffffffffff10,(long *)&stack0xffffffffffffff28,
                                (uint)bVar15,0,(float *)param_2._8_8_);
          uVar22 = extraout_x1_04;
          if ((uVar17 & 1) == 0) {
            if ((this->data).field_0x368 == '\0') {
              plVar28 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 0035ae10 to 0035ae1f has its CatchHandler @ 0035b4fc */
              auVar6._4_4_ = extraout_var_02;
              auVar6._0_4_ = extraout_s0_03;
              auVar6._8_8_ = extraout_var_08;
              FUN_002ca5f0(auVar6,CONCAT44(uVar38,fVar31),in_d2,uVar29,CONCAT44(uVar40,uVar39),
                           CONCAT44(in_register_000050a4,in_s5),CONCAT44(in_register_000050c4,in_s6)
                           ,CONCAT44(in_register_000050e4,in_s7),&local_80,
                           "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                           ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_);
                    /* try { // try from 0035ae28 to 0035ae37 has its CatchHandler @ 0035b4e4 */
              (**(code **)(*plVar28 + 0x30))(0x40000000,plVar28,&local_80);
              uVar22 = extraout_x1_05;
              if (((byte)local_80 & 1) != 0) {
                operator_delete((void *)CONCAT44(fStack_6c,fStack_70));
                uVar22 = extraout_x1_06;
              }
            }
            (this->data).field_0x368 = 1;
          }
        }
        if (puVar54 != (undefined8 *)0x0) {
          operator_delete(puVar54);
          uVar22 = extraout_x1_07;
        }
      }
    }
    else {
      pvVar20 = (this->data).offset_0x350;
      fVar37 = *(float *)((long)pvVar20 + 4);
      fVar31 = *(float *)((long)pvVar20 + 0x10) - fVar37;
      if (0.0 < fVar31) {
        if ((this->data).field_0x36a == '\0') {
          plVar28 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 0035ad1c to 0035ad2b has its CatchHandler @ 0035b540 */
          FUN_002ca5f0(ZEXT416((uint)fVar31),(ulong)(uint)fVar37,in_d2,uVar29,
                       CONCAT44(uVar40,uVar39),CONCAT44(in_register_000050a4,in_s5),
                       CONCAT44(in_register_000050c4,in_s6),CONCAT44(in_register_000050e4,in_s7),
                       (ulong *)&stack0xffffffffffffff10,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
                       ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_);
                    /* try { // try from 0035ad34 to 0035ad43 has its CatchHandler @ 0035b52c */
          (**(code **)(*plVar28 + 0x30))(0x40000000,plVar28,&stack0xffffffffffffff10);
          uVar22 = extraout_x1_01;
          if ((in_stack_ffffffffffffff10 & 1) != 0) {
            operator_delete(in_stack_ffffffffffffff20);
            uVar22 = extraout_x1_02;
          }
        }
        (this->data).field_0x36a = 1;
      }
    }
  }
  if ((this->data).field_0x368 == '\0') {
    uVar29 = (ulong)(uVar16 - 1);
    (this->data).field_0x378 = 1;
    puVar54 = (undefined8 *)((long)(this->data).offset_0x350 + uVar29 * 0xc);
    uVar38 = *(undefined4 *)(puVar54 + 1);
    (this->data).offset_0x36c = *puVar54;
    *(undefined4 *)&(this->data).field_0x374 = uVar38;
    plVar28 = *(long **)&(this->data).field_0x30;
                    /* try { // try from 0035b17c to 0035b187 has its CatchHandler @ 0035b558 */
    uVar41 = param_1._0_8_;
    auVar51 = (**(code **)(*plVar28 + 0x20))(plVar28,&local_b0);
    uVar21 = DAT_0020f9c8;
    if ((auVar51 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      if (uVar16 < 3) {
        puVar54 = (undefined8 *)((long)(this->data).offset_0x350 + uVar29 * 0xc);
        *(undefined4 *)(puVar54 + 1) = 0;
        *puVar54 = uVar21;
        puVar54 = (undefined8 *)((long)(this->data).offset_0x350 + (ulong)(uVar16 - 2) * 0xc);
        *puVar54 = uVar21;
        *(undefined4 *)(puVar54 + 1) = 0;
        goto LAB_0035b37c;
      }
      pvVar20 = (this->data).offset_0x350;
      puVar54 = (undefined8 *)((long)pvVar20 + (ulong)(uVar16 - 3) * 0xc);
      uVar21 = *puVar54;
      puVar55 = (undefined8 *)((long)pvVar20 + uVar29 * 0xc);
      *(undefined4 *)(puVar55 + 1) = *(undefined4 *)(puVar54 + 1);
      *puVar55 = uVar21;
      pvVar20 = (this->data).offset_0x350;
      puVar54 = (undefined8 *)((long)pvVar20 + (ulong)(uVar16 - 4) * 0xc);
      puVar55 = (undefined8 *)((long)pvVar20 + (ulong)(uVar16 - 2) * 0xc);
    }
    else {
      puVar54 = (undefined8 *)((long)(this->data).offset_0x350 + (ulong)(uVar16 - 2) * 0xc);
      *(undefined4 *)(puVar54 + 1) = uStack_88;
      *puVar54 = CONCAT44(uStack_8c,uStack_90);
      puVar54 = (undefined8 *)&uStack_90;
      puVar55 = (undefined8 *)((long)(this->data).offset_0x350 + uVar29 * 0xc);
    }
    uVar21 = *puVar54;
    *(undefined4 *)(puVar55 + 1) = *(undefined4 *)(puVar54 + 1);
    *puVar55 = uVar21;
    if (6 < uVar16) {
      pvVar20 = (this->data).offset_0x350;
      pfVar18 = (float *)((long)pvVar20 + uVar29 * 0xc);
      uVar21 = *(undefined8 *)(pfVar18 + 1);
      uVar22 = *(undefined8 *)((long)pvVar20 + 0x10);
      fVar32 = *pfVar18 - *(float *)((long)pvVar20 + 0xc);
      fVar31 = (float)uVar21 - (float)uVar22;
      fVar36 = (float)((ulong)uVar21 >> 0x20) - (float)((ulong)uVar22 >> 0x20);
      fVar36 = fVar36 * fVar36;
      fVar32 = fVar32 + fVar32 * fVar31 * fVar31 + fVar36;
      if (DAT_00233614 <= fVar32) {
LAB_0035b2f8:
        uVar19 = 0;
      }
      else {
        puVar54 = (undefined8 *)((long)pvVar20 + (ulong)(uVar16 - 3) * 0xc);
        fStack_78 = *(float *)(puVar54 + 1);
        uVar21 = *puVar54;
        local_80._0_1_ = (byte)uVar21;
        local_80._1_7_ = (undefined7)((ulong)uVar21 >> 8);
        fStack_6c = *(float *)((long)pvVar20 + 0x14);
        uVar21 = *(undefined8 *)((long)pvVar20 + 0xc);
        fStack_74 = (float)uVar21;
        fStack_70 = (float)((ulong)uVar21 >> 0x20);
                    /* try { // try from 0035b2a4 to 0035b2ab has its CatchHandler @ 0035b528 */
        puVar54 = (undefined8 *)
                  operator_new(ZEXT416((uint)fVar32),(ulong)(uint)fVar36,(ulong)(uint)DAT_00233614,
                               uVar22,CONCAT44(uVar40,uVar39),CONCAT44(in_register_000050a4,in_s5),
                               CONCAT44(in_register_000050c4,in_s6),
                               CONCAT44(in_register_000050e4,in_s7),0x18,auVar51._8_8_,uVar41,
                               param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_);
        puVar54[2] = CONCAT44(fStack_6c,fStack_70);
        puVar54[1] = CONCAT44(fStack_74,fStack_78);
        *puVar54 = CONCAT71(local_80._1_7_,(byte)local_80);
                    /* try { // try from 0035b2c8 to 0035b2df has its CatchHandler @ 0035b510 */
        uVar17 = FUN_00386df0((long *)&stack0xffffffffffffff10,(long *)&stack0xffffffffffffff28,0,0,
                              (float *)&stack0xffffffffffffff00);
        if (puVar54 != (undefined8 *)0x0) {
          operator_delete(puVar54);
        }
        if ((uVar17 & 1) != 0) goto LAB_0035b2f8;
        pvVar20 = (this->data).offset_0x350;
        uVar21 = *(undefined8 *)((long)pvVar20 + 0xc);
        puVar54 = (undefined8 *)((long)pvVar20 + uVar29 * 0xc);
        *(undefined4 *)(puVar54 + 1) = *(undefined4 *)((long)pvVar20 + 0x14);
        *puVar54 = uVar21;
        puVar54 = (undefined8 *)(this->data).offset_0x350;
        uVar21 = *puVar54;
        puVar55 = (undefined8 *)((long)puVar54 + (ulong)(uVar16 - 2) * 0xc);
        *(undefined4 *)(puVar55 + 1) = *(undefined4 *)(puVar54 + 1);
        *puVar55 = uVar21;
        uVar19 = 1;
      }
      (this->data).field_0x369 = uVar19;
    }
  }
  else if ((this->data).field_0x36a == '\0') {
    (this->data).field_0x378 = 0;
    fVar37 = 0.0;
    fVar52 = 0.0;
    uVar41 = NEON_fmov(0x41200000,4);
    fVar36 = fVar36 * (float)uVar41;
    fVar44 = fVar44 * (float)((ulong)uVar41 >> 0x20);
    fVar45 = fVar45 * 10.0;
    fStack_74 = (float)uVar21;
    fStack_70 = (float)((ulong)uVar21 >> 0x20);
    fVar43 = *(float *)((long)(this->data).offset_0x350 + 4);
    fVar31 = fVar36 + fStack_74;
    fVar34 = fVar44 + fStack_70;
    fStack_78 = fVar45 + fVar32;
    local_80._0_1_ = SUB41(fVar31,0);
    local_80._1_7_ = (undefined7)(CONCAT44(fVar34,fVar31) >> 8);
    auVar7._4_4_ = fVar34;
    auVar7._0_4_ = fVar31;
    auVar7._8_8_ = 0;
    fStack_6c = fVar32;
                    /* try { // try from 0035b030 to 0035b037 has its CatchHandler @ 0035b550 */
    pfVar18 = (float *)operator_new(auVar7,(ulong)(uint)fStack_78,in_d2,uVar29,
                                    CONCAT44(uVar40,uVar39),CONCAT44(in_register_000050a4,in_s5),
                                    CONCAT44(in_register_000050c4,in_s6),
                                    CONCAT44(in_register_000050e4,in_s7),0x18,uVar22,param_1._8_8_,
                                    param_2._0_8_,param_2._8_8_,param_3,uVar26,param_5._0_8_);
    *(ulong *)(pfVar18 + 4) = CONCAT44(fStack_6c,fStack_70);
    *(ulong *)(pfVar18 + 2) = CONCAT44(fStack_74,fStack_78);
    *(ulong *)pfVar18 = CONCAT71(local_80._1_7_,(byte)local_80);
    pfVar18[4] = fVar43;
    pfVar18[1] = fVar43;
                    /* try { // try from 0035b060 to 0035b077 has its CatchHandler @ 0035b54c */
    fVar31 = fVar43;
    uVar16 = FUN_00386df0((long *)&stack0xffffffffffffff10,(long *)&stack0xffffffffffffff28,1,1,
                          (float *)&stack0xffffffffffffff00);
    if ((uVar16 & 1) != 0) {
      fVar36 = fVar36 + (float)uVar21;
      local_80._0_1_ = SUB41(fVar36,0);
      local_80._1_7_ = (undefined7)(CONCAT44(fVar44 + (float)((ulong)uVar21 >> 0x20),fVar36) >> 8);
      fVar36 = fVar31 - pfVar18[4];
      fVar44 = pfVar18[1] - pfVar18[4];
      fVar37 = fVar37 - pfVar18[3];
      fVar42 = *pfVar18 - pfVar18[3];
      fVar52 = fVar52 - pfVar18[5];
      fVar34 = pfVar18[2] - pfVar18[5];
      fStack_78 = fVar45 + fVar32;
                    /* try { // try from 0035b0e8 to 0035b0f7 has its CatchHandler @ 0035b544 */
      bVar15 = FUN_003c8908(SQRT(fVar52 + fVar52 * (fVar37 + fVar37 * fVar36 * fVar36)) /
                            SQRT(fVar34 + fVar34 * (fVar42 + fVar42 * fVar44 * fVar44)),
                            (float *)&stack0xffffffffffffff40,(float *)&local_80,
                            (float *)&stack0xffffffffffffff00);
      if (!bVar15) {
        fVar31 = fVar43;
      }
    }
    uVar26 = 1;
    lVar27 = 0x10;
                    /* try { // try from 0035b110 to 0035b117 has its CatchHandler @ 0035b560 */
    while (uVar16 = (*this->vftablePtr->vfunction11)(this), uVar26 < uVar16) {
      uVar26 = uVar26 + 2;
      fVar32 = fVar31;
      if (fVar31 <= fVar43) {
        fVar32 = fVar43;
      }
      *(float *)((long)(this->data).offset_0x350 + lVar27) = fVar32;
      lVar27 = lVar27 + 0x18;
    }
    if (pfVar18 != (float *)0x0) {
      operator_delete(pfVar18);
    }
  }
LAB_0035b37c:
  if (*(char *)(param_1._0_8_ + 0xe1) != '\0') {
    (this->data).field_0x369 = 0;
    if ((this->data).field_0x36a != '\0') {
      uVar39 = 0;
      (this->data).field_0x36a = 0;
      goto LAB_0035b3e8;
    }
    if ((this->data).field_0x368 == '\0') {
                    /* try { // try from 0035b438 to 0035b43f has its CatchHandler @ 0035b558 */
      uVar16 = (*this->vftablePtr->vfunction11)(this);
      if (uVar16 < 3) {
        uVar39 = 1;
      }
      else {
        uVar39 = 0;
        (this->data).offset_0x358 = (void *)((long)(this->data).offset_0x358 + -0x18);
      }
      goto LAB_0035b3e8;
    }
    (this->data).field_0x368 = 0;
    lVar27 = 0;
                    /* try { // try from 0035b3b8 to 0035b3bf has its CatchHandler @ 0035b55c */
    for (uVar26 = 1; uVar16 = (*this->vftablePtr->vfunction11)(this), uVar26 < uVar16;
        uVar26 = uVar26 + 2) {
      pvVar20 = (this->data).offset_0x350;
      *(undefined4 *)((long)pvVar20 + lVar27 + 0x10) = *(undefined4 *)((long)pvVar20 + lVar27 + 4);
      lVar27 = lVar27 + 0x18;
    }
  }
  uVar39 = 0;
LAB_0035b3e8:
  if (this_01 != (void *)0x0) {
    operator_delete(this_01);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar39;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036667c  FUN_0036667c  size=1504

void FUN_0036667c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined1 param_7 [16],undefined8 param_8,long *param_9,undefined8 *param_10,
                 undefined8 *param_11,undefined8 *param_12,ulong param_13,ulong param_14,
                 ulong param_15,uint *param_16,uint *param_17,byte param_18)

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
  bool bVar16;
  undefined8 *puVar17;
  ulong extraout_x0;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar18;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  ulong uVar19;
  undefined2 uVar20;
  code *pcVar21;
  undefined4 *puVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  undefined4 *puVar25;
  long lVar26;
  ulong uVar27;
  long *plVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 uVar32;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float fVar33;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 uVar34;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 uVar35;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  undefined4 uVar39;
  undefined8 uVar40;
  undefined4 uVar41;
  float fVar42;
  undefined4 uVar43;
  undefined8 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  ulong uVar51;
  undefined8 uVar52;
  ulong uVar53;
  undefined8 uVar54;
  ulong uVar55;
  undefined8 uVar56;
  void *local_160;
  void *local_158;
  undefined8 local_150;
  ulong local_148;
  undefined4 local_140;
  void *local_138;
  undefined2 local_130;
  undefined1 local_12e;
  undefined8 local_12c;
  undefined8 uStack_124;
  undefined8 local_11c;
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  float fStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  long local_98;
  
  uVar50 = param_7._4_4_;
  uVar49 = param_7._0_4_;
  uVar48 = param_6._4_4_;
  uVar47 = param_6._0_4_;
  uVar46 = param_5._4_4_;
  uVar45 = param_5._0_4_;
  uVar41 = param_4._0_4_;
  uVar43 = param_4._4_4_;
  uVar44 = param_4._8_8_;
  fVar38 = param_3._0_4_;
  uVar37 = param_3._4_4_;
  uVar24 = param_3._8_8_;
  fVar33 = param_2._0_4_;
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  bVar16 = (param_18 & 1) == 0;
  puVar17 = param_11;
  if (bVar16) {
    puVar17 = param_12;
  }
  uStack_b8 = puVar17[1];
  local_c0 = *puVar17;
  puVar23 = param_12;
  if (bVar16) {
    puVar23 = param_11;
  }
  uVar27 = param_13 & 0xffffffff;
  local_a8 = *(undefined4 *)(puVar17 + 3);
  local_b0 = puVar17[2];
  uStack_d8 = puVar23[1];
  local_e0 = *puVar23;
  local_c8 = *(undefined4 *)(puVar23 + 3);
  local_d0 = puVar23[2];
  uStack_f8 = param_11[1];
  local_100 = *param_11;
  local_e8 = *(undefined4 *)(param_11 + 3);
  local_f0 = param_11[2];
  uVar53 = (ulong)*param_16;
  uVar51 = (ulong)param_16[1];
  uVar55 = (ulong)param_16[2];
  uVar29 = (uint)((ulong)(param_9[0x69] - param_9[0x68]) >> 4);
  if (uVar29 != 1) {
LAB_00366788:
    if (*(char *)((long)param_9 + 0x3ea) == '\0') {
      if (*(char *)((long)param_9 + 0x3eb) == '\0') {
        uVar27 = 0;
      }
      else {
        uVar53 = (ulong)*param_17;
        uVar51 = (ulong)param_17[1];
        uVar55 = (ulong)param_17[2];
        uVar27 = param_14 & 0xffffffff;
        local_100 = local_e0;
        uStack_f8 = uStack_d8;
        local_f0 = local_d0;
        local_e8 = local_c8;
      }
    }
    else {
      uVar53 = (ulong)*param_16;
      uVar51 = (ulong)param_16[1];
      uVar55 = (ulong)param_16[2];
      local_100 = local_c0;
      uStack_f8 = uStack_b8;
      local_f0 = local_b0;
      local_e8 = local_a8;
    }
    uVar56 = 0;
    uVar54 = 0;
    uVar52 = 0;
    local_130 = 0;
    local_12e = 0;
    fStack_10c = 0.0;
    fStack_108 = 0.0;
    local_148 = 0;
    uStack_124 = 0;
    local_12c = 0;
    uStack_114 = 0;
    fStack_110 = 0.0;
    local_11c = 0;
    local_140 = 0xbf800000;
    uVar19 = param_15;
    fVar30 = (float)FUN_002d1ec8(ZEXT816(0),param_2,fVar38,uVar41,(float *)&local_100,&local_148);
    fVar31 = SQRT(fVar38 + fVar38 * (fVar30 + fVar30 * fVar33 * fVar33));
    fVar36 = 1.0 / fVar31;
    uVar39 = 0;
    uVar40 = 0;
    fVar42 = fVar36;
    if (fVar31 == 0.0) {
      fVar42 = fVar31;
    }
    if (*(char *)((long)param_9 + 0x3ea) == '\0') {
      pcVar21 = *(code **)(*(long *)param_9[3] + 0x60);
    }
    else {
      pcVar21 = *(code **)(*(long *)param_9[3] + 0x68);
    }
    fVar31 = fVar38;
    puVar17 = (undefined8 *)(*pcVar21)();
    if (((uVar27 & 1) != 0) &&
       (uVar27 = (**(code **)(*(long *)param_9[6] + 0x78))(), (uVar27 & 1) == 0)) {
      if (uVar29 == 1) {
        param_11 = param_10;
        param_12 = puVar17;
        uVar27 = (**(code **)(*(long *)param_9[5] + 0x28))((long *)param_9[5],&local_130);
        if ((uVar27 & 1) == 0) goto LAB_003669f0;
        plVar28 = (long *)param_9[4];
        auVar5._4_4_ = extraout_var_00;
        auVar5._0_4_ = extraout_s0_00;
        auVar5._8_8_ = extraout_var_08;
        FUN_002ca5f0(auVar5,CONCAT44(uVar39,fVar36),CONCAT44(uVar37,fVar31),CONCAT44(uVar43,uVar41),
                     CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),param_8
                     ,&local_148,
                     "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                     ,param_11,param_12,param_13,param_14,uVar19,param_16);
                    /* try { // try from 003668e0 to 003668ef has its CatchHandler @ 00366c68 */
        (**(code **)(*plVar28 + 0x30))(0x40000000,plVar28,&local_148);
        uVar18 = extraout_x1;
        uVar32 = extraout_s0_01;
        uVar34 = extraout_var_01;
        uVar35 = extraout_var_09;
        if ((local_148 & 1) != 0) {
          operator_delete(local_138);
          uVar18 = extraout_x1_00;
          uVar32 = extraout_s0_02;
          uVar34 = extraout_var_02;
          uVar35 = extraout_var_10;
        }
LAB_00366998:
        auVar6._4_4_ = uVar34;
        auVar6._0_4_ = uVar32;
        auVar6._8_8_ = uVar35;
        auVar8._4_4_ = uVar39;
        auVar8._0_4_ = fVar36;
        auVar8._8_8_ = uVar40;
        auVar11._4_4_ = uVar37;
        auVar11._0_4_ = fVar31;
        auVar11._8_8_ = uVar24;
        auVar14._4_4_ = uVar43;
        auVar14._0_4_ = uVar41;
        auVar14._8_8_ = uVar44;
        FUN_00367cf8(auVar6,auVar8,auVar11,auVar14,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                     CONCAT44(uVar50,uVar49),param_8,(long)param_9,uVar18,param_11,param_12,param_13
                     ,param_14,uVar19,param_16);
      }
      else if (uVar29 == 2) {
        if (0.0 < *(float *)((long)param_9 + 0x334)) {
          plVar28 = (long *)param_9[4];
          FUN_002ca5f0(ZEXT416((uint)*(float *)((long)param_9 + 0x334)),CONCAT44(uVar39,fVar36),
                       CONCAT44(uVar37,fVar31),CONCAT44(uVar43,uVar41),CONCAT44(uVar46,uVar45),
                       CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),param_8,&local_148,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                       ,param_11,param_12,param_13,param_14,uVar19,param_16);
                    /* try { // try from 00366934 to 00366943 has its CatchHandler @ 00366c64 */
          (**(code **)(*plVar28 + 0x30))(0x40000000,plVar28,&local_148);
          uVar18 = extraout_x1_01;
          uVar32 = extraout_s0_03;
          uVar34 = extraout_var_03;
          uVar35 = extraout_var_11;
LAB_00366980:
          if ((local_148 & 1) != 0) {
            operator_delete(local_138);
            uVar18 = extraout_x1_03;
            uVar32 = extraout_s0_05;
            uVar34 = extraout_var_05;
            uVar35 = extraout_var_13;
          }
          auVar4._4_4_ = uVar34;
          auVar4._0_4_ = uVar32;
          auVar4._8_8_ = uVar35;
          auVar7._4_4_ = uVar39;
          auVar7._0_4_ = fVar36;
          auVar7._8_8_ = uVar40;
          auVar10._4_4_ = uVar37;
          auVar10._0_4_ = fVar31;
          auVar10._8_8_ = uVar24;
          auVar13._4_4_ = uVar43;
          auVar13._0_4_ = uVar41;
          auVar13._8_8_ = uVar44;
          FUN_00367cf8(auVar4,auVar7,auVar10,auVar13,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47)
                       ,CONCAT44(uVar50,uVar49),param_8,(long)param_9,uVar18,param_11,param_12,
                       param_13,param_14,uVar19,param_16);
          uVar18 = extraout_x1_04;
          uVar32 = extraout_s0_06;
          uVar34 = extraout_var_06;
          uVar35 = extraout_var_14;
          goto LAB_00366998;
        }
      }
      else {
        if (uVar29 < *(uint *)(param_9 + 0x65)) {
          plVar28 = (long *)param_9[4];
          auVar3._4_4_ = extraout_var;
          auVar3._0_4_ = extraout_s0;
          auVar3._8_8_ = extraout_var_07;
          FUN_002ca5f0(auVar3,CONCAT44(uVar39,fVar36),CONCAT44(uVar37,fVar31),
                       CONCAT44(uVar43,uVar41),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                       CONCAT44(uVar50,uVar49),param_8,&local_148,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                       ,param_11,param_12,param_13,param_14,uVar19,param_16);
                    /* try { // try from 00366970 to 0036697f has its CatchHandler @ 00366c60 */
          (**(code **)(*plVar28 + 0x30))(0x40000000,plVar28,&local_148);
          uVar18 = extraout_x1_02;
          uVar32 = extraout_s0_04;
          uVar34 = extraout_var_04;
          uVar35 = extraout_var_12;
          goto LAB_00366980;
        }
        if ((char)param_9[0x66] == '\0') {
          plVar28 = (long *)param_9[4];
          auVar2._4_4_ = extraout_var;
          auVar2._0_4_ = extraout_s0;
          auVar2._8_8_ = extraout_var_07;
          FUN_002ca5f0(auVar2,CONCAT44(uVar39,fVar36),CONCAT44(uVar37,fVar31),
                       CONCAT44(uVar43,uVar41),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                       CONCAT44(uVar50,uVar49),param_8,&local_148,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
                       ,param_11,param_12,param_13,param_14,uVar19,param_16);
                    /* try { // try from 003669c8 to 003669d7 has its CatchHandler @ 00366c5c */
          (**(code **)(*plVar28 + 0x30))(0x40000000,plVar28,&local_148);
          if ((local_148 & 1) != 0) {
            operator_delete(local_138);
          }
        }
        *(undefined1 *)(param_9 + 0x66) = 1;
      }
LAB_003669f0:
      uVar29 = (uint)((ulong)(param_9[0x69] - param_9[0x68]) >> 4);
    }
    uVar27 = (**(code **)(*param_9 + 0x78))(param_9);
    if ((uVar27 & 1) == 0) {
      if (uVar29 - 2 == 0) {
        puVar17 = (undefined8 *)param_9[0x6b];
        fVar33 = (fVar33 * fVar42 + *(float *)(param_9 + 0x67) * (float)uVar51) -
                 *(float *)((long)puVar17 + 4);
        if (fVar33 <= 0.0) {
          fVar33 = 0.0;
        }
        *(float *)((long)param_9 + 0x334) = fVar33;
        *(ulong *)((long)puVar17 + 0xc) =
             CONCAT44((float)((ulong)*puVar17 >> 0x20) + fVar33,(float)*puVar17 + 0.0);
        *(float *)((long)puVar17 + 0x14) = *(float *)(puVar17 + 1) + 0.0;
      }
      else {
        uVar27 = (ulong)(uVar29 - 1);
        if (uVar29 - 1 == 0) {
          uVar27 = (**(code **)(*(long *)param_9[5] + 0x28))
                             ((long *)param_9[5],&local_130,param_10,puVar17);
          uVar24 = DAT_0020f9c8;
          if ((uVar27 & 1) == 0) {
            puVar17 = (undefined8 *)param_9[0x6b];
            *(undefined4 *)(puVar17 + 1) = 0;
            *puVar17 = uVar24;
          }
          else {
            puVar17 = (undefined8 *)param_9[0x6b];
            *(float *)(puVar17 + 1) = fStack_108;
            *puVar17 = CONCAT44(fStack_10c,fStack_110);
          }
          fVar38 = fStack_10c - (float)uVar51;
          fVar33 = fStack_110 - (float)uVar53;
          fVar42 = fStack_108 - (float)uVar55;
          *(float *)(param_9 + 0x67) = SQRT(fVar42 + fVar42 * (fVar33 + fVar33 * fVar38 * fVar38));
        }
        else {
          local_160 = (void *)0x0;
          local_158 = (void *)0x0;
          local_150 = 0;
                    /* try { // try from 00366ad4 to 00366af3 has its CatchHandler @ 00366c7c */
          auVar9._8_8_ = uVar54;
          auVar9._0_8_ = uVar53;
          auVar12._8_8_ = uVar52;
          auVar12._0_8_ = uVar51;
          auVar15._8_8_ = uVar56;
          auVar15._0_8_ = uVar55;
          FUN_003894c8(*(float *)(param_9[0x6b] + (ulong)(uVar29 - 3) * 0xc + 4),auVar9,auVar12,
                       auVar15,ZEXT416((uint)(fVar30 * fVar42)),ZEXT416((uint)(fVar33 * fVar42)),
                       ZEXT416((uint)(fVar38 * fVar42)),(float *)(param_9[0x6b] + uVar27 * 0xc),
                       (long *)&local_160,0,param_12,param_13,param_14,uVar19,param_16,0,0);
          if (local_160 != (void *)0x0) {
            local_158 = local_160;
            operator_delete(local_160);
          }
          if ((extraout_x0 & 1) == 0) {
            puVar23 = (undefined8 *)(param_9[0x6b] + (ulong)(uVar29 - 3) * 0xc);
            uVar24 = *puVar23;
            puVar17 = (undefined8 *)(param_9[0x6b] + uVar27 * 0xc);
            *(undefined4 *)(puVar17 + 1) = *(undefined4 *)(puVar23 + 1);
            *puVar17 = uVar24;
          }
          lVar26 = param_9[0x6b];
          puVar25 = (undefined4 *)(lVar26 + uVar27 * 0xc);
          uVar37 = *(undefined4 *)(lVar26 + 4);
          uVar41 = puVar25[2];
          puVar22 = (undefined4 *)(lVar26 + (ulong)(uVar29 - 2) * 0xc);
          *puVar22 = *puVar25;
          puVar22[1] = uVar37;
          puVar22[2] = uVar41;
        }
      }
    }
    if ((param_15 & 1) != 0) {
      if ((char)param_9[0x66] == '\0') {
        lVar26 = param_9[0x69];
        if ((ulong)(lVar26 - param_9[0x68] >> 4) < 3) {
          if (lVar26 - param_9[0x68] != 0x20) goto LAB_00366c18;
          FUN_002cfa48(lVar26 + -0x10);
          param_9[0x69] = lVar26 + -0x10;
          lVar26 = param_9[0x6c] + -0xc;
        }
        else {
          FUN_002cfa48(lVar26 + -0x10);
          param_9[0x69] = lVar26 + -0x10;
          FUN_002cfa48(lVar26 + -0x20);
          param_9[0x69] = lVar26 + -0x20;
          lVar26 = param_9[0x6c] + -0x18;
        }
        param_9[0x6c] = lVar26;
      }
      else {
        *(undefined1 *)(param_9 + 0x66) = 0;
      }
    }
    goto LAB_00366c18;
  }
  if ((param_13 & 1) == 0) {
    if ((param_14 & 1) == 0) goto LAB_00366788;
    if (*(char *)((long)param_9 + 0x3ea) == '\0') {
      uVar20 = 0x100;
      goto LAB_00366784;
    }
LAB_00366774:
    uVar20 = 0x100;
  }
  else {
    if (*(char *)((long)param_9 + 0x3eb) == '\0') {
      if (((param_14 & 1) == 0) || (*(char *)((long)param_9 + 0x3ea) == '\0')) {
        uVar20 = 1;
LAB_00366784:
        *(undefined2 *)((long)param_9 + 0x3ea) = uVar20;
        goto LAB_00366788;
      }
      goto LAB_00366774;
    }
    uVar20 = 1;
  }
  *(undefined2 *)((long)param_9 + 0x3ea) = uVar20;
LAB_00366c18:
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036767c  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction9  size=148

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction9
          (GuardianSceneRecoveryMgr *this,undefined1 param_1 [16],undefined4 param_2,
          undefined4 param_3,long param_4,long param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined4 in_s1;
  undefined4 in_s2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_38;
  byte local_2c [4];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c[0] = 0;
  uStack_48 = *(undefined8 *)(param_1._0_8_ + 0x24);
  local_50 = *(undefined8 *)(param_1._0_8_ + 0x1c);
  local_38 = *(undefined4 *)(param_1._0_8_ + 0x34);
  local_40 = *(undefined8 *)(param_1._0_8_ + 0x2c);
  auVar2 = FUN_00367710((long)this,(undefined8 *)(param_1._0_8_ + 0x1c),
                        (undefined8 *)(param_1._0_8_ + 0x38),(ulong)*(byte *)(param_1._0_8_ + 0x56),
                        *(byte *)(param_1._0_8_ + 0xdc),*(byte *)(param_1._0_8_ + 0xdd),local_2c,
                        &local_50);
  FUN_003679f0(auVar2,in_s1,in_s2,(long)this,(float *)&local_50,(ulong)local_2c[0]);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357704  OVR::Guardian::SceneRecoveryPlaceHolderState::vfunction3  size=188

void __thiscall
OVR::Guardian::SceneRecoveryPlaceHolderState::vfunction3
          (SceneRecoveryPlaceHolderState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  vfunction3 *pvVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  char *pcVar6;
  SceneRecoveryPlaceHolderState_vftable *pSVar7;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar8 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pSVar7 = this[1].vftablePtr;
  pvVar1 = (vfunction3 *)(ulong)(*(byte *)&pSVar7[7].deleting_destructor >> 1);
  if ((*(byte *)&pSVar7[7].deleting_destructor & 1) != 0) {
    pvVar1 = pSVar7[7].vfunction3;
  }
  if (pvVar1 == (vfunction3 *)0x1f) {
                    /* try { // try from 00357738 to 0035774f has its CatchHandler @ 003577c0 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pSVar7[7].deleting_destructor,0,0xffffffffffffffff,
                       "sceneRecoveryBackoutRealignment",0x1f,param_3._8_8_,param_4,param_5);
    if (uVar4 != 0) {
      pSVar7 = this[1].vftablePtr;
      goto LAB_00357758;
    }
    pcVar6 = "sceneRecoveryBackoutRealignment";
    auVar8 = extraout_q0;
  }
  else {
LAB_00357758:
    uVar5 = (**(code **)(*(long *)pSVar7[6].vfunction3 + 0x3c0))();
    if ((uVar5 & 1) != 0) goto LAB_00357788;
    pcVar6 = "sceneRecoveryEnd";
    auVar8 = extraout_q0_00;
  }
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar8,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,pcVar6);
LAB_00357788:
  pSVar7 = this[1].vftablePtr;
  bVar3 = (**(code **)(*(long *)pSVar7[6].vfunction6 + 0x78))();
  *(byte *)((long)&pSVar7[0xe].vfunction4 + 1) = bVar3 & 1;
                    /* WARNING: Could not recover jumptable at 0x003577bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x238))();
  return;
}


// ==== 003664bc  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction8  size=424

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction8
          (GuardianSceneRecoveryMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined1 param_7 [16],undefined8 param_8,long *param_9,
          float *param_10)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  long *plVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 **ppuVar14;
  long lVar15;
  long lVar16;
  char *pcVar17;
  ulong uVar18;
  ulong uVar19;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined1 in_q4 [16];
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  undefined8 in_register_000050c8;
  undefined8 in_d7;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  uint *puVar22;
  byte bVar23;
  undefined7 in_stack_ffffffffffffff69;
  undefined8 *in_stack_ffffffffffffff78;
  uint in_stack_ffffffffffffff80;
  long ****in_stack_ffffffffffffff88;
  uint in_stack_ffffffffffffff90;
  undefined4 in_stack_ffffffffffffff94;
  
  lVar16 = tpidr_el0;
  lVar15 = *(long *)(lVar16 + 0x28);
  plVar11 = (long *)(param_1._0_8_ + 0x1c);
  pcVar17 = (char *)(ulong)*(byte *)(param_1._0_8_ + 0xdf);
  uVar18 = (ulong)*(byte *)(param_1._0_8_ + 0xe0);
  uVar19 = (ulong)*(byte *)(param_1._0_8_ + 0xe1);
  bVar23 = *(byte *)(param_1._0_8_ + 0x56);
  pcVar13 = (char *)(param_1._0_8_ + 0x38);
  puVar22 = (uint *)(param_1._0_8_ + 0x8c);
  (*this->vftablePtr->vfunction20)(this);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = extraout_s0;
  param_4._0_8_ = (uint *)(param_1._0_8_ + 0x74);
  auVar1._8_8_ = extraout_var_02;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  auVar6._8_8_ = in_register_00005068;
  auVar6._0_8_ = in_d3;
  auVar8._8_8_ = in_register_000050a8;
  auVar8._0_8_ = in_d5;
  auVar10._8_8_ = in_register_000050c8;
  auVar10._0_8_ = in_d6;
  FUN_0036667c(auVar1,in_q1,auVar4,auVar6,in_q4,auVar8,auVar10,in_d7,(long *)this,
               (undefined8 *)param_1._0_8_,plVar11,(undefined8 *)pcVar13,(ulong)pcVar17,uVar18,
               uVar19,(uint *)(param_1._0_8_ + 0x74),puVar22,bVar23);
  if ((ulong)(((long)(this->data).offset_0x358 - (long)(this->data).offset_0x350 >> 2) *
             -0x5555555555555555) < (ulong)(long)(this->data).offset_0x324) {
    lVar16 = *(long *)(lVar16 + 0x28);
  }
  else {
    auVar2._4_4_ = extraout_var_00;
    auVar2._0_4_ = extraout_s0_00;
    auVar2._8_8_ = extraout_var_03;
    auVar7._8_8_ = in_register_00005068;
    auVar7._0_8_ = in_d3;
    auVar9._8_8_ = in_register_000050a8;
    auVar9._0_8_ = in_d5;
    std::__ndk1::
    __shared_ptr_emplace<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>
    ::
    __shared_ptr_emplace<OVR::Guardian::SurfaceData,std::__ndk1::allocator<OVR::Guardian::SurfaceData>>_Constructor_or_Destructor
              ((undefined8 *)&stack0xffffffffffffff78,auVar2,in_q1,in_d2,auVar7,in_q4,auVar9,in_d6,
               in_d7,(long)this,(float *)param_1._0_8_,plVar11,pcVar13,pcVar17,uVar18,uVar19,
               param_4._0_8_);
    plVar11 = *(long **)&(this->data).field_0x8;
    ppuVar14 = (undefined8 **)(ulong)in_stack_ffffffffffffff90;
                    /* try { // try from 003665a4 to 003665eb has its CatchHandler @ 00366668 */
    pcVar13 = &stack0xffffffffffffff78;
    uVar12 = (**(code **)(*plVar11 + 400))(plVar11,*(undefined4 *)&(this->data).field_0x3e4);
    if ((uVar12 & 1) == 0) {
      if ((DAT_00526b08 & 0xc) != 0) {
        auVar20._8_8_ = "{}: Failed to realign a room entity data";
        auVar20._0_8_ = 4;
        auVar21._8_8_ = "HandleWallDrawing";
        auVar21._0_8_ = 0x28;
                    /* try { // try from 00366600 to 00366627 has its CatchHandler @ 00366664 */
        FUN_00333f78(&PTR_s_GuardianSceneRecoveryMgr_00526af8,auVar20,auVar21,0x11,uVar19,
                     param_4._0_8_,puVar22,CONCAT71(in_stack_ffffffffffffff69,bVar23),lVar16,
                     in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                     (undefined1 (*) [16])
                     CONCAT44(in_stack_ffffffffffffff94,in_stack_ffffffffffffff90),lVar15,unaff_x29,
                     unaff_x30,unaff_x28);
      }
    }
    else {
      auVar3._4_4_ = extraout_var_01;
      auVar3._0_4_ = extraout_s0_01;
      auVar3._8_8_ = extraout_var_04;
      auVar5._8_8_ = in_register_00005048;
      auVar5._0_8_ = in_d2;
      FUN_003670e4(auVar3,in_q1,auVar5,in_d3,in_q4,in_d5,in_d6,in_d7,(long)this,
                   (ulong)*(uint *)&(this->data).field_0x3e4,pcVar13,ppuVar14,pcVar17,uVar18,uVar19,
                   param_4._0_8_);
      (**(code **)(*(long *)(this->data).offset_0x378 + 0x50))(0x3f000000);
      (**(code **)(*(long *)(this->data).offset_0x378 + 0x58))(DAT_00233620);
    }
    FUN_002d2030((undefined8 *)&stack0xffffffffffffff78);
    lVar16 = *(long *)(lVar16 + 0x28);
  }
  if (lVar16 == lVar15) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00367710  FUN_00367710  size=696

void FUN_00367710(long param_1,undefined8 *param_2,undefined8 *param_3,ulong param_4,byte param_5,
                 byte param_6,byte *param_7,undefined8 *param_8)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  puVar4 = param_3;
  if ((param_4 & 1) == 0) {
    puVar4 = param_2;
    param_2 = param_3;
  }
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_78 = param_2[1];
  local_80 = *param_2;
  local_68 = *(undefined4 *)(param_2 + 3);
  local_70 = param_2[2];
  uStack_98 = puVar4[1];
  local_a0 = *puVar4;
  local_88 = *(undefined4 *)(puVar4 + 3);
  local_90 = puVar4[2];
  if ((param_5 & 1) == 0) {
    if ((param_6 & 1) == 0) {
LAB_00367844:
      *(undefined2 *)(param_1 + 1000) = 0;
      if ((*(char *)(param_1 + 0x3f0) != '\0') &&
         (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
        plVar7 = *(long **)(param_1 + 8);
        local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
        local_c0 = (void *)0x0;
        local_b8 = (void *)0x0;
        local_b0 = 0;
                    /* try { // try from 0036788c to 003678ab has its CatchHandler @ 003679d0 */
        (**(code **)(*plVar7 + 0x2b8))
                  (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_complete",
                   &local_a4,0xffffffff,&local_c0,0);
        if (local_c0 != (void *)0x0) {
          local_b8 = local_c0;
          operator_delete(local_c0);
        }
        *(undefined1 *)(param_1 + 0x3f0) = 0;
      }
    }
    else if (*(char *)(param_1 + 1000) == '\0') {
LAB_003678c4:
      *(undefined2 *)(param_1 + 1000) = 0x100;
      if ((*(char *)(param_1 + 0x3f0) == '\0') &&
         (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
        plVar7 = *(long **)(param_1 + 8);
        local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
        local_c0 = (void *)0x0;
        local_b8 = (void *)0x0;
        local_b0 = 0;
                    /* try { // try from 00367910 to 0036792f has its CatchHandler @ 003679c8 */
        (**(code **)(*plVar7 + 0x2b8))
                  (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_start",&local_a4,
                   0xffffffff,&local_c0,0);
        goto LAB_00367930;
      }
    }
    else {
LAB_003677b4:
      cVar1 = *(char *)(param_1 + 1000);
joined_r0x00367838:
      if (cVar1 != '\0') {
        *(undefined2 *)(param_1 + 1000) = 0;
      }
    }
  }
  else if (*(char *)(param_1 + 0x3e9) == '\0') {
    *(undefined2 *)(param_1 + 1000) = 1;
    if ((*(char *)(param_1 + 0x3f0) == '\0') &&
       (uVar3 = (**(code **)(**(long **)(param_1 + 0x30) + 0x78))(), (uVar3 & 1) == 0)) {
      plVar7 = *(long **)(param_1 + 8);
      local_a4 = (**(code **)(*plVar7 + 0x2c0))(plVar7);
      local_c0 = (void *)0x0;
      local_b8 = (void *)0x0;
      local_b0 = 0;
                    /* try { // try from 0036780c to 0036782b has its CatchHandler @ 003679cc */
      (**(code **)(*plVar7 + 0x2b8))
                (plVar7,"oculus_guardian_room_capture_scene_recovery_adjust_room_start",&local_a4,
                 0xffffffff,&local_c0,0);
LAB_00367930:
      if (local_c0 != (void *)0x0) {
        local_b8 = local_c0;
        operator_delete(local_c0);
      }
      *(undefined1 *)(param_1 + 0x3f0) = 1;
    }
  }
  else {
    if ((param_6 & 1) == 0) {
      if ((param_5 & 1) != 0) {
        cVar1 = *(char *)(param_1 + 0x3e9);
        goto joined_r0x00367838;
      }
      goto LAB_00367844;
    }
    if (*(char *)(param_1 + 1000) == '\0') goto LAB_003678c4;
    if ((param_5 & 1) == 0) goto LAB_003677b4;
  }
  if (*(char *)(param_1 + 1000) == '\0') {
    if (*(char *)(param_1 + 0x3e9) == '\0') goto LAB_00367998;
    puVar4 = &local_90;
    puVar6 = &local_a0;
    param_5 = param_6;
  }
  else {
    puVar4 = &local_70;
    puVar6 = &local_80;
  }
  *param_7 = param_5 & 1;
  uVar5 = *puVar6;
  param_8[1] = puVar6[1];
  *param_8 = uVar5;
  uVar5 = *puVar4;
  *(undefined4 *)(param_8 + 3) = *(undefined4 *)(puVar4 + 1);
  param_8[2] = uVar5;
LAB_00367998:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036810c  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction12  size=328

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction12
          (GuardianSceneRecoveryMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  byte bVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  long lVar9;
  ulong unaff_x19;
  undefined8 unaff_x20;
  long *plVar10;
  undefined8 **unaff_x21;
  ulong unaff_x29;
  char *unaff_x30;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  undefined4 in_s2;
  undefined4 in_register_00005044;
  undefined8 in_register_00005048;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 in_stack_ffffffffffffffa0 [16];
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffb8;
  float in_stack_ffffffffffffffc0;
  undefined4 in_stack_ffffffffffffffc4;
  undefined8 in_stack_ffffffffffffffe8;
  
  param_4._8_8_ = param_4._8_8_;
  lVar1 = tpidr_el0;
  lVar9 = *(long *)(lVar1 + 0x28);
  (*this->vftablePtr->vfunction10)(this);
  (**(code **)(*(long *)(this->data).offset_0x368 + 0x58))(DAT_002334f0);
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_00;
  auVar3._4_4_ = in_register_00005024;
  auVar3._0_4_ = in_s1;
  auVar3._8_8_ = in_register_00005028;
  auVar4._4_4_ = in_register_00005044;
  auVar4._0_4_ = in_s2;
  auVar4._8_8_ = in_register_00005048;
  auVar5._4_4_ = in_register_00005064;
  auVar5._0_4_ = in_s3;
  auVar5._8_8_ = in_register_00005068;
  FUN_00367cf8(auVar2,auVar3,auVar4,auVar5,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  auVar11._4_4_ = 0;
  auVar11._0_4_ = *(uint *)&(this->data).field_0x3e4;
  auVar11._8_8_ = param_1._8_8_;
  auVar12._8_8_ = param_2._8_8_;
  auVar12._0_8_ = param_2._0_8_;
  auVar13._8_8_ = param_3._8_8_;
  auVar13._0_8_ = param_3._0_8_;
  bVar6 = (*this->vftablePtr->vfunction21)
                    (this,auVar11,auVar12,auVar13,param_4._0_8_,in_stack_ffffffffffffffa0,
                     in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
                     CONCAT44(in_stack_ffffffffffffffc4,in_stack_ffffffffffffffc0),lVar9,unaff_x29,
                     unaff_x30,unaff_x21,in_stack_ffffffffffffffe8,unaff_x20,unaff_x19,param_4._8_8_
                    );
  uVar8 = (ulong)bVar6;
  if (bVar6) {
    plVar10 = (long *)(this->data).offset_0x368;
    (**(code **)(*plVar10 + 0x78))(plVar10);
    (**(code **)(*plVar10 + 0x90))(plVar10);
    plVar10 = (long *)(this->data).offset_0x368;
    (**(code **)(**(long **)&(this->data).field_0x10 + 0x70))(&stack0xffffffffffffffa8);
    (**(code **)(*plVar10 + 0x60))
              ((float)in_stack_ffffffffffffffb8 + (float)DAT_0052dd10,
               (float)((ulong)in_stack_ffffffffffffffb8 >> 0x20) +
               (float)((ulong)DAT_0052dd10 >> 0x20),in_stack_ffffffffffffffc0 + DAT_0052dd18,plVar10
              );
    plVar10 = (long *)(this->data).offset_0x368;
    uVar8 = (**(code **)(*plVar10 + 0x70))(plVar10,1);
  }
  else if ((DAT_00526b08 & 0xf) != 0) {
    bVar7 = arvr::logging::log(1,PTR_s_GuardianSceneRecoveryMgr_00526af8,DAT_00526b00,
                               "Failed to create Scene Visualizer",0x21);
    uVar8 = (ulong)bVar7;
  }
  if (*(long *)(lVar1 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar8);
}


// ==== 003d844c  OVR::Guardian::SceneRecoveryInvalidState::vfunction3  size=200

void __thiscall
OVR::Guardian::SceneRecoveryInvalidState::vfunction3
          (SceneRecoveryInvalidState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  ~SceneRecoveryInvalidState *p_Var2;
  ulong uVar3;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  p_Var2 = this[1].vftablePtr[6].~SceneRecoveryInvalidState;
  uVar3 = (**(code **)(*(long *)p_Var2 + 0x3c0))
                    (p_Var2,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if ((uVar3 & 1) != 0) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "sceneRecoveryStateMachineStart");
    p_Var2 = this[1].vftablePtr[6].~SceneRecoveryInvalidState;
    local_2c = (**(code **)(*(long *)p_Var2 + 0x2c0))(p_Var2);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
                    /* try { // try from 003d84c0 to 003d84df has its CatchHandler @ 003d8514 */
    (**(code **)(*(long *)p_Var2 + 0x2b8))
              (p_Var2,"oculus_guardian_room_capture_scene_recovery_start",&local_2c,0xffffffff,
               &local_48,0);
    if (local_48 != (void *)0x0) {
      local_40 = local_48;
      operator_delete(local_48);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d85c4  OVR::Guardian::SceneRecoveryDrawWallState::vfunction3  size=704

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::SceneRecoveryDrawWallState::vfunction3
          (SceneRecoveryDrawWallState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  vfunction3 *pvVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  ~SceneRecoveryDrawWallState *p_Var7;
  vfunction5 *pvVar8;
  char *pcVar9;
  vfunction3 *pvVar10;
  vfunction3 *pvVar11;
  vfunction6 *pvVar12;
  SceneRecoveryDrawWallState_vftable *pSVar13;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar16;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 uStack_1fc;
  undefined8 local_1f4;
  undefined4 local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 auStack_1cc [80];
  undefined8 local_17c;
  undefined8 uStack_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined1 local_13c;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 local_104;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  p_Var7 = this[1].vftablePtr[5].~SceneRecoveryDrawWallState;
  auVar15 = (**(code **)(*(long *)p_Var7 + 0x60))(p_Var7,0x5e,8,param_2,param_3._0_8_);
  pSVar13 = this[1].vftablePtr;
  bVar2 = *(byte *)&pSVar13[6].deleting_destructor;
  pvVar10 = pSVar13[6].vfunction3;
  this_00 = &pSVar13[6].deleting_destructor;
  pvVar11 = (vfunction3 *)(ulong)(bVar2 >> 1);
  pvVar1 = pvVar11;
  if ((bVar2 & 1) != 0) {
    pvVar1 = pvVar10;
  }
  if (pvVar1 == (vfunction3 *)0x12) {
                    /* try { // try from 003d862c to 003d8647 has its CatchHandler @ 003d888c */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"sceneRecoveryReset",0x12,param_3._8_8_,
                       param_4,param_5);
    auVar15._8_8_ = extraout_var;
    auVar15._0_8_ = extraout_d0;
    if (uVar6 == 0) {
      (**(code **)(*(long *)this[1].vftablePtr[5].vfunction6 + 0x60))();
      goto LAB_003d8704;
    }
    bVar2 = *(byte *)&pSVar13[6].deleting_destructor;
    pvVar10 = pSVar13[6].vfunction3;
    pvVar11 = (vfunction3 *)(ulong)(bVar2 >> 1);
  }
  pvVar1 = pvVar11;
  if ((bVar2 & 1) != 0) {
    pvVar1 = pvVar10;
  }
  if (pvVar1 == (vfunction3 *)0x18) {
                    /* try { // try from 003d866c to 003d8687 has its CatchHandler @ 003d8888 */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"sceneRecoveryCreateWalls",0x18,param_3._8_8_
                       ,param_4,param_5);
    auVar15._8_8_ = extraout_var_00;
    auVar15._0_8_ = extraout_d0_00;
    if (uVar6 != 0) {
      bVar2 = *(byte *)&pSVar13[6].deleting_destructor;
      pvVar10 = pSVar13[6].vfunction3;
      pvVar11 = (vfunction3 *)(ulong)(bVar2 >> 1);
      goto LAB_003d869c;
    }
    pSVar13 = this[1].vftablePtr;
    pcVar9 = "sceneRecoveryStateMachineConfirmKeyWall";
    uVar14 = extraout_d0_00;
    uVar16 = extraout_var_00;
  }
  else {
LAB_003d869c:
    if ((bVar2 & 1) != 0) {
      pvVar11 = pvVar10;
    }
                    /* try { // try from 003d86ac to 003d86c7 has its CatchHandler @ 003d8884 */
    if ((pvVar11 != (vfunction3 *)0x1f) ||
       (uVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"sceneRecoveryBackoutRealignment",0x1f,
                        param_3._8_8_,param_4,param_5), uVar6 != 0)) goto LAB_003d8704;
    pSVar13 = this[1].vftablePtr;
    pcVar9 = "sceneRecoveryStateMachineEnd";
    uVar14 = extraout_d0_01;
    uVar16 = extraout_var_01;
  }
  auVar4._8_8_ = uVar16;
  auVar4._0_8_ = uVar14;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar4,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pSVar13,pcVar9);
LAB_003d8704:
  pvVar8 = this[1].vftablePtr[5].vfunction5;
  (**(code **)(*(long *)pvVar8 + 0x388))(pvVar8,1);
  local_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  local_120 = 0;
  uStack_128 = _UNK_0020f568;
  local_130 = _DAT_0020f560;
  uStack_108 = 0x3f800000;
  local_104 = 0;
  uStack_e4 = (undefined4)_UNK_0020f3a8;
  uStack_e0 = (undefined4)((ulong)_UNK_0020f3a8 >> 0x20);
  uStack_ec = (undefined4)_DAT_0020f3a0;
  uStack_e8 = (undefined4)((ulong)_DAT_0020f3a0 >> 0x20);
  uStack_f4 = 0;
  uStack_f0 = 0;
  local_fc = 0;
  uStack_f8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_d8 = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  local_8c = 0;
  uStack_80 = 0x3f800000;
  local_74 = 0;
  uStack_70 = 0;
  local_7c = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0x3f800000;
  uStack_50 = 0;
  uStack_4c = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_54 = 0;
  FUN_003d7eb8((long)this[1].vftablePtr,&local_130);
  pvVar12 = this[1].vftablePtr[5].vfunction6;
  uStack_218 = uStack_128;
  local_220 = local_130;
  uStack_1fc = CONCAT44(uStack_108,uStack_10c);
  local_204 = CONCAT44(uStack_110,uStack_114);
  local_210 = local_120;
  local_1f4 = local_104;
  uStack_1e0 = CONCAT44(uStack_ec,uStack_f0);
  local_1e8 = CONCAT44(uStack_f4,uStack_f8);
  local_208 = local_118;
  local_1d8 = CONCAT44(uStack_e4,uStack_e8);
  local_1d0 = uStack_e0;
  local_1ec = local_fc;
  memcpy(auStack_1cc,auStack_dc,0x50);
  uStack_174 = CONCAT44(uStack_80,uStack_84);
  local_17c = CONCAT44(uStack_88,local_8c);
  local_144 = CONCAT44(uStack_50,uStack_54);
  local_16c = local_7c;
  uStack_158 = CONCAT44(uStack_64,uStack_68);
  local_160 = CONCAT44(uStack_6c,uStack_70);
  local_164 = local_74;
  local_150 = local_60;
  local_148 = local_58;
  local_13c = uStack_4c;
  (**(code **)(*(long *)pvVar12 + 0x38))(pvVar12,&local_220);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d8980  OVR::Guardian::SceneRecoveryConfirmRoomState::vfunction3  size=460

void __thiscall
OVR::Guardian::SceneRecoveryConfirmRoomState::vfunction3
          (SceneRecoveryConfirmRoomState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  vfunction3 *pvVar1;
  byte bVar2;
  long lVar3;
  uint uVar4;
  ~SceneRecoveryConfirmRoomState *p_Var5;
  char *pcVar6;
  vfunction3 *pvVar7;
  vfunction3 *pvVar8;
  vfunction5 *pvVar9;
  SceneRecoveryConfirmRoomState_vftable *pSVar10;
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar12 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_54;
  void *local_50;
  void *local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  p_Var5 = this[1].vftablePtr[5].~SceneRecoveryConfirmRoomState;
  auVar11 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,0x61,8,param_2,param_3._0_8_);
  pSVar10 = this[1].vftablePtr;
  bVar2 = *(byte *)&pSVar10[6].deleting_destructor;
  pvVar7 = pSVar10[6].vfunction3;
  this_00 = &pSVar10[6].deleting_destructor;
  pvVar8 = (vfunction3 *)(ulong)(bVar2 >> 1);
  pvVar1 = pvVar8;
  if ((bVar2 & 1) != 0) {
    pvVar1 = pvVar7;
  }
  if (pvVar1 == (vfunction3 *)0x20) {
                    /* try { // try from 003d89e4 to 003d89ff has its CatchHandler @ 003d8b74 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"sceneRecoveryStartRoomAdjustment",0x20,
                       param_3._8_8_,param_4,param_5);
    if (uVar4 != 0) {
      bVar2 = *(byte *)&pSVar10[6].deleting_destructor;
      pvVar7 = pSVar10[6].vfunction3;
      pvVar8 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar11 = extraout_q0;
      goto LAB_003d8a14;
    }
    pSVar10 = this[1].vftablePtr;
    pcVar6 = "sceneRecoveryStateMachineStartAdjustRoom";
    auVar11 = extraout_q0;
LAB_003d8b20:
    auVar12._8_8_ = in_register_00005048;
    auVar12._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (auVar11,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pSVar10,pcVar6);
  }
  else {
LAB_003d8a14:
    pvVar1 = pvVar8;
    if ((bVar2 & 1) != 0) {
      pvVar1 = pvVar7;
    }
    if (pvVar1 == (vfunction3 *)0x1d) {
                    /* try { // try from 003d8a24 to 003d8a3f has its CatchHandler @ 003d8b70 */
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d,
                      param_3._8_8_,param_4,param_5);
      if (uVar4 == 0) {
        pSVar10 = this[1].vftablePtr;
        pcVar6 = "sceneRecoveryStateMachineRedoKeyWall";
        auVar11 = extraout_q0_00;
        goto LAB_003d8b20;
      }
      bVar2 = *(byte *)&pSVar10[6].deleting_destructor;
      pvVar7 = pSVar10[6].vfunction3;
      pvVar8 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar11 = extraout_q0_00;
    }
    if ((bVar2 & 1) != 0) {
      pvVar8 = pvVar7;
    }
                    /* try { // try from 003d8a64 to 003d8a7f has its CatchHandler @ 003d8b6c */
    if ((pvVar8 == (vfunction3 *)0x18) &&
       (uVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"sceneRecoveryConfirmRoom",0x18,
                        param_3._8_8_,param_4,param_5), uVar4 == 0)) {
      (**(code **)(*(long *)this[1].vftablePtr[5].vfunction6 + 0x70))(&local_50);
      pvVar9 = this[1].vftablePtr[5].vfunction5;
                    /* try { // try from 003d8aac to 003d8adf has its CatchHandler @ 003d8b50 */
      local_54 = (**(code **)(*(long *)pvVar9 + 0x2c0))(pvVar9);
      auVar12 = (**(code **)(*(long *)pvVar9 + 0x2b8))
                          (pvVar9,"oculus_guardian_room_capture_scene_recovery_complete",&local_54,
                           0xffffffff,&local_50,0);
      auVar11._8_8_ = in_register_00005048;
      auVar11._0_8_ = in_d2;
                    /* try { // try from 003d8ae4 to 003d8aef has its CatchHandler @ 003d8b4c */
      src_StateMachine__003dec5c
                (auVar12,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "sceneRecoveryStateMachineConfirmRoom");
      if (local_50 != (void *)0x0) {
        local_48 = local_50;
        operator_delete(local_50);
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d8c20  OVR::Guardian::SceneRecoveryAdjustRoomState::vfunction3  size=796

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::SceneRecoveryAdjustRoomState::vfunction3
          (SceneRecoveryAdjustRoomState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  vfunction3 *pvVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  ~SceneRecoveryAdjustRoomState *p_Var7;
  vfunction3 *pvVar8;
  vfunction3 *pvVar9;
  vfunction6 *pvVar10;
  vfunction5 *pvVar11;
  SceneRecoveryAdjustRoomState_vftable *pSVar12;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined1 auVar13 [16];
  undefined8 extraout_var;
  undefined1 auVar14 [16];
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_224;
  void *local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  undefined8 local_204;
  undefined8 uStack_1fc;
  undefined8 local_1f4;
  undefined4 local_1ec;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined4 local_1d0;
  undefined1 auStack_1cc [80];
  undefined8 local_17c;
  undefined8 uStack_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_144;
  undefined1 local_13c;
  void *local_130;
  void *pvStack_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 local_104;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_dc [4];
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined8 local_7c;
  undefined4 local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 uStack_4c;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  p_Var7 = this[1].vftablePtr[5].~SceneRecoveryAdjustRoomState;
  auVar13 = (**(code **)(*(long *)p_Var7 + 0x60))(p_Var7,100,8,param_2,param_3._0_8_);
  pSVar12 = this[1].vftablePtr;
  bVar2 = *(byte *)&pSVar12[6].deleting_destructor;
  pvVar8 = pSVar12[6].vfunction3;
  pvVar9 = (vfunction3 *)(ulong)(bVar2 >> 1);
  pvVar1 = pvVar9;
  if ((bVar2 & 1) != 0) {
    pvVar1 = pvVar8;
  }
  if (pvVar1 == (vfunction3 *)0x21) {
                    /* try { // try from 003d8c8c to 003d8ca7 has its CatchHandler @ 003d8f78 */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pSVar12[6].deleting_destructor,0,0xffffffffffffffff,
                       "sceneRecoveryCancelRoomAdjustment",0x21,param_3._8_8_,param_4,param_5);
    auVar13._8_8_ = extraout_var;
    auVar13._0_8_ = extraout_d0;
    if (uVar6 == 0) {
      pvVar11 = this[1].vftablePtr[5].vfunction5;
      local_224 = (**(code **)(*(long *)pvVar11 + 0x2c0))(pvVar11);
      local_130 = (void *)0x0;
      pvStack_128 = (void *)0x0;
      local_120 = 0;
                    /* try { // try from 003d8d98 to 003d8db7 has its CatchHandler @ 003d8f40 */
      auVar14 = (**(code **)(*(long *)pvVar11 + 0x2b8))
                          (pvVar11,"oculus_guardian_room_capture_cancel",&local_224,100,&local_130,0
                          );
      if (local_130 != (void *)0x0) {
        pvStack_128 = local_130;
        operator_delete(local_130);
        auVar14._8_8_ = extraout_var_00;
        auVar14._0_8_ = extraout_d0_00;
      }
      auVar4._8_8_ = in_register_00005048;
      auVar4._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar14,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "sceneRecoveryStateMachineCancelAdjustRoom");
      goto LAB_003d8dd8;
    }
    bVar2 = *(byte *)&pSVar12[6].deleting_destructor;
    pvVar8 = pSVar12[6].vfunction3;
    pvVar9 = (vfunction3 *)(ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    pvVar9 = pvVar8;
  }
                    /* try { // try from 003d8ccc to 003d8ce7 has its CatchHandler @ 003d8f74 */
  if ((pvVar9 == (vfunction3 *)0x18) &&
     (uVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pSVar12[6].deleting_destructor,0,0xffffffffffffffff,
                      "sceneRecoveryConfirmRoom",0x18,param_3._8_8_,param_4,param_5), uVar6 == 0)) {
    (**(code **)(*(long *)this[1].vftablePtr[5].vfunction6 + 0x70))(&local_130);
    pvVar11 = this[1].vftablePtr[5].vfunction5;
                    /* try { // try from 003d8d14 to 003d8d47 has its CatchHandler @ 003d8f58 */
    local_224 = (**(code **)(*(long *)pvVar11 + 0x2c0))(pvVar11);
    auVar13 = (**(code **)(*(long *)pvVar11 + 0x2b8))
                        (pvVar11,"oculus_guardian_room_capture_scene_recovery_complete",&local_224,
                         0xffffffff,&local_130,0);
    auVar5._8_8_ = in_register_00005048;
    auVar5._0_8_ = in_d2;
                    /* try { // try from 003d8d4c to 003d8d57 has its CatchHandler @ 003d8f3c */
    src_StateMachine__003dec5c
              (auVar13,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "sceneRecoveryStateMachineConfirmRoom");
    if (local_130 != (void *)0x0) {
      pvStack_128 = local_130;
      operator_delete(local_130);
    }
  }
LAB_003d8dd8:
  local_118 = 0;
  uStack_114 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  pvStack_128 = (void *)_UNK_0020f568;
  local_130 = _DAT_0020f560;
  local_120 = 0;
  uStack_108 = 0x3f800000;
  uStack_e4 = (undefined4)_UNK_0020f3a8;
  uStack_e0 = (undefined4)((ulong)_UNK_0020f3a8 >> 0x20);
  uStack_ec = (undefined4)_DAT_0020f3a0;
  uStack_e8 = (undefined4)((ulong)_DAT_0020f3a0 >> 0x20);
  local_104 = 0;
  uStack_f4 = 0;
  uStack_f0 = 0;
  local_fc = 0;
  uStack_f8 = 0;
  local_d0 = 0;
  uStack_c8 = 0;
  local_d8 = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_90 = 0;
  local_8c = 0;
  uStack_80 = 0x3f800000;
  local_74 = 0;
  uStack_70 = 0;
  local_7c = 0;
  uStack_6c = 0;
  uStack_68 = 0;
  uStack_64 = 0x3f800000;
  uStack_50 = 0;
  uStack_4c = 0;
  local_60 = 0;
  local_58 = 0;
  uStack_54 = 0;
  FUN_003d7eb8((long)this[1].vftablePtr,&local_130);
  pvVar10 = this[1].vftablePtr[5].vfunction6;
  uStack_218 = pvStack_128;
  local_220 = local_130;
  uStack_1fc = CONCAT44(uStack_108,uStack_10c);
  local_204 = CONCAT44(uStack_110,uStack_114);
  local_210 = local_120;
  local_1f4 = local_104;
  uStack_1e0 = CONCAT44(uStack_ec,uStack_f0);
  local_1e8 = CONCAT44(uStack_f4,uStack_f8);
  local_208 = local_118;
  local_1d8 = CONCAT44(uStack_e4,uStack_e8);
  local_1d0 = uStack_e0;
  local_1ec = local_fc;
  memcpy(auStack_1cc,auStack_dc,0x50);
  uStack_174 = CONCAT44(uStack_80,uStack_84);
  local_17c = CONCAT44(uStack_88,local_8c);
  local_16c = local_7c;
  local_164 = local_74;
  uStack_158 = CONCAT44(uStack_64,uStack_68);
  local_160 = CONCAT44(uStack_6c,uStack_70);
  local_150 = local_60;
  local_144 = CONCAT44(uStack_50,uStack_54);
  local_148 = local_58;
  local_13c = uStack_4c;
  (**(code **)(*(long *)pvVar10 + 0x40))(pvVar10,&local_220);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d8f7c  OVR::Guardian::SceneRecoveryAdjustRoomState::vfunction4  size=192

void __thiscall
OVR::Guardian::SceneRecoveryAdjustRoomState::vfunction4(SceneRecoveryAdjustRoomState *this)

{
  long lVar1;
  vfunction5 *pvVar2;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pvVar2 = this[1].vftablePtr[5].vfunction5;
  local_3c = (**(code **)(*(long *)pvVar2 + 0x2c0))(pvVar2);
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  local_48 = 0;
                    /* try { // try from 003d8fcc to 003d8feb has its CatchHandler @ 003d903c */
  (**(code **)(*(long *)pvVar2 + 0x2b8))
            (pvVar2,"oculus_guardian_room_capture_scene_recovery_adjust_room",&local_3c,0xffffffff,
             &local_58,0);
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    operator_delete(local_58);
  }
  pvVar2 = this[1].vftablePtr[5].vfunction5;
  (**(code **)(*(long *)pvVar2 + 0x388))(pvVar2,1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00368684  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction21  size=960

bool __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction21
          (GuardianSceneRecoveryMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined1 param_5 [16],undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,char *param_11,
          undefined8 **param_12,undefined8 param_13,undefined8 param_14,ulong param_15,
          undefined8 param_16)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  bool bVar13;
  long *plVar14;
  long lVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar16;
  char *pcVar17;
  ulong uVar18;
  ulong uVar19;
  uint uVar20;
  ulong uVar21;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar22;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  float extraout_s0_07;
  float extraout_s0_08;
  undefined4 extraout_var;
  float extraout_var_00;
  float extraout_var_01;
  float fVar23;
  float extraout_var_02;
  float extraout_var_03;
  float extraout_var_04;
  float extraout_var_05;
  float extraout_var_06;
  float extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 uVar24;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  float in_s1;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float in_s2;
  undefined4 in_register_00005044;
  undefined8 in_d3;
  undefined4 in_s4;
  undefined4 in_register_00005084;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 in_stack_ffffffffffffff10;
  long ***in_stack_ffffffffffffff18;
  float in_stack_ffffffffffffff20;
  undefined4 in_stack_ffffffffffffff24;
  long ****in_stack_ffffffffffffff28;
  long ****in_stack_ffffffffffffff30;
  long ****in_stack_ffffffffffffff38;
  undefined1 (*in_stack_ffffffffffffff40) [16];
  undefined1 (*pauVar31) [16];
  __shared_weak_count *in_stack_ffffffffffffff48;
  __shared_weak_count *p_Var32;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar33;
  float local_98;
  void *local_90;
  void *local_88;
  long local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar19 = param_1._0_8_ & 0xffffffff;
  (**(code **)(**(long **)&(this->data).field_0x8 + 0x1b0))(&local_78);
  pcVar16 = (char *)param_1._8_8_;
  if (local_78 == 0) {
    auVar30._8_8_ = (char *)param_2._8_8_;
    if ((DAT_00526b08 & 0xf) != 0) {
                    /* try { // try from 0036892c to 00368953 has its CatchHandler @ 00368a4c */
      pcVar16 = "{} Room entity {} not available";
      auVar30._8_8_ = "CreateSceneVisualizerData";
      param_3._0_8_ = 0x19;
      auVar26._8_8_ = "{} Room entity {} not available";
      auVar26._0_8_ = 1;
      auVar29._8_8_ = "CreateSceneVisualizerData";
      auVar29._0_8_ = 0x1f;
      param_2._0_8_ = (char *)0x1f;
      FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,auVar26,auVar29,0x19,uVar19,param_4,
                   in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                   CONCAT44(in_stack_ffffffffffffff24,in_stack_ffffffffffffff20),
                   in_stack_ffffffffffffff28,(uint)in_stack_ffffffffffffff30,
                   in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                   in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60);
      param_3._8_8_ = uVar19;
    }
  }
  else {
    auVar30._8_8_ =
         (char *)((*(long *)(local_78 + 0x88) - *(long *)(local_78 + 0x80) >> 2) *
                 0x6db6db6db6db6db7);
    lVar15 = *(long *)(local_78 + 0x50) - *(long *)(local_78 + 0x48) >> 2;
    if ((long)auVar30._8_8_ - lVar15 == 0) {
                    /* try { // try from 00368708 to 0036870f has its CatchHandler @ 00368a50 */
      auVar7._4_4_ = extraout_var;
      auVar7._0_4_ = extraout_s0;
      auVar7._8_8_ = extraout_var_08;
      FUN_0031be34(auVar7,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
                   in_d3,CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,&local_90,
                   (long *)(local_78 + 0x18),param_1._8_8_,param_2._0_8_,auVar30._8_8_,param_3._0_8_
                   ,param_3._8_8_,param_4);
      pcVar16 = (char *)param_1._8_8_;
      if (local_88 == local_90) {
        if ((DAT_00526b08 & 0xf) != 0) {
                    /* try { // try from 003689ac to 003689bf has its CatchHandler @ 00368a44 */
          pcVar17 = "Room Entity corrupted, no key surface ids";
          auVar30._8_8_ = (char *)0x29;
          pcVar16 = (char *)DAT_00526b00;
          arvr::logging::log(1,PTR_s_GuardianSceneRecoveryMgr_00526af8,DAT_00526b00,
                             "Room Entity corrupted, no key surface ids",0x29);
          param_2._0_8_ = pcVar17;
        }
        bVar13 = false;
      }
      else {
        lVar15 = *(long *)(local_78 + 0x48);
        if (*(long *)(local_78 + 0x50) == lVar15) {
          bVar13 = true;
        }
        else {
          uVar19 = 0;
          fVar22 = extraout_s0_00;
          fVar23 = extraout_var_00;
          uVar24 = extraout_var_09;
          do {
            pauVar31 = in_stack_ffffffffffffff40;
            uVar5 = *(uint *)(lVar15 + uVar19 * 4);
            uVar21 = (ulong)uVar5;
                    /* try { // try from 00368748 to 0036874f has its CatchHandler @ 00368a68 */
            auVar8._4_4_ = fVar23;
            auVar8._0_4_ = fVar22;
            auVar8._8_8_ = uVar24;
            auVar11._4_4_ = in_register_00005024;
            auVar11._0_4_ = in_s1;
            auVar11._8_8_ = in_register_00005028;
            FUN_00313d30((float *)&stack0xffffffffffffff50,auVar8,auVar11,in_s2,(float)in_d3,
                         (float *)(local_78 + 0x60),
                         (float *)(*(long *)(local_78 + 0x80) + uVar19 * 0x1c));
            plVar14 = *(long **)&(this->data).field_0x8;
                    /* try { // try from 0036875c to 00368767 has its CatchHandler @ 00368a64 */
            (**(code **)(*plVar14 + 200))(&stack0xffffffffffffff40,plVar14,uVar21);
            uVar18 = (long)local_88 - (long)local_90;
            if (uVar18 == 0) {
              uVar20 = 0;
            }
            else {
              uVar2 = uVar18;
              if ((long)uVar18 < 0) {
                uVar2 = 0xffffffffffffffff;
              }
              if (0 < (long)uVar2) {
                uVar2 = 1;
              }
              uVar1 = (long)local_90 - (long)local_88;
              if ((long)local_90 - (long)local_88 <= (long)uVar18) {
                uVar1 = uVar18;
              }
              uVar18 = 0;
              uVar20 = 0;
              do {
                lVar15 = uVar18 * 4;
                uVar18 = uVar18 + 1;
                uVar20 = uVar20 | *(uint *)((long)local_90 + lVar15) == uVar5;
              } while (uVar18 < uVar2 * (uVar1 >> 2));
            }
            in_stack_ffffffffffffff40 = pauVar31;
            if (pauVar31 == (undefined1 (*) [16])0x0) {
              fVar22 = extraout_s0_01;
              fVar23 = extraout_var_01;
              uVar24 = extraout_var_10;
              if ((DAT_00526b08 & 0xf) != 0) {
                    /* try { // try from 00368894 to 003688bf has its CatchHandler @ 00368a58 */
                param_3._0_8_ = 0x19;
                pcVar16 = "{} surface data for surface {} not available";
                auVar30._8_8_ = "CreateSceneVisualizerData";
                auVar25._8_8_ = "{} surface data for surface {} not available";
                auVar25._0_8_ = 1;
                auVar28._8_8_ = "CreateSceneVisualizerData";
                auVar28._0_8_ = 0x2c;
                param_2._0_8_ = (char *)0x2c;
                FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,auVar25,auVar28,0x19,uVar21,
                             param_4,in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                             CONCAT44(in_stack_ffffffffffffff24,in_stack_ffffffffffffff20),
                             in_stack_ffffffffffffff28,(uint)in_stack_ffffffffffffff30,
                             in_stack_ffffffffffffff38,(undefined1 (*) [16])0x0,
                             in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                             in_stack_ffffffffffffff58,in_stack_ffffffffffffff60);
                param_3._8_8_ = uVar21;
                fVar22 = extraout_s0_06;
                fVar23 = extraout_var_05;
                uVar24 = extraout_var_14;
              }
            }
            else {
              in_stack_ffffffffffffff28 = (long ****)0x0;
              in_stack_ffffffffffffff30 = (long ****)0x0;
              in_stack_ffffffffffffff38 = (long ****)0x0;
              puVar4 = *(undefined8 **)(pauVar31[2] + 8);
              fVar22 = extraout_s0_01;
              fVar23 = extraout_var_01;
              uVar24 = extraout_var_10;
              for (puVar3 = *(undefined8 **)pauVar31[2]; puVar3 != puVar4;
                  puVar3 = (undefined8 *)((long)puVar3 + 0xc)) {
                    /* try { // try from 003687e4 to 0036883f has its CatchHandler @ 00368a70 */
                auVar9._4_4_ = fVar23;
                auVar9._0_4_ = fVar22;
                auVar9._8_8_ = uVar24;
                auVar12._4_4_ = in_register_00005024;
                auVar12._0_4_ = in_s1;
                auVar12._8_8_ = in_register_00005028;
                FUN_002d1ec8(auVar9,auVar12,in_s2,(int)in_d3,(float *)&stack0xffffffffffffff50,
                             puVar3);
                fVar22 = extraout_s0_02 + (float)in_stack_ffffffffffffff60;
                fVar23 = in_s1 + (float)((ulong)in_stack_ffffffffffffff60 >> 0x20);
                uVar24 = 0;
                in_s1 = in_s2 + local_98;
                in_register_00005024 = 0;
                in_register_00005028 = 0;
                in_stack_ffffffffffffff18 = (long ***)CONCAT44(fVar23,fVar22);
                in_stack_ffffffffffffff20 = in_s1;
                uVar33 = in_stack_ffffffffffffff60;
                if (in_stack_ffffffffffffff30 < in_stack_ffffffffffffff38) {
                  *(float *)(in_stack_ffffffffffffff30 + 1) = in_s1;
                  *in_stack_ffffffffffffff30 = in_stack_ffffffffffffff18;
                  in_stack_ffffffffffffff30 = (long ****)((long)in_stack_ffffffffffffff30 + 0xc);
                }
                else {
                  auVar10._4_4_ = fVar23;
                  auVar10._0_4_ = fVar22;
                  auVar10._8_8_ = 0;
                  FUN_002d9200(auVar10,(ulong)(uint)in_s1,CONCAT44(in_register_00005044,in_s2),
                               in_stack_ffffffffffffff60,(ulong)(uint)local_98,in_d5,in_d6,in_d7,
                               (long *)&stack0xffffffffffffff28,
                               (undefined8 *)&stack0xffffffffffffff18,pcVar16,param_2._0_8_,
                               auVar30._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                  fVar22 = extraout_s0_03;
                  fVar23 = extraout_var_02;
                  uVar24 = extraout_var_11;
                }
                in_d3 = in_stack_ffffffffffffff60;
                in_stack_ffffffffffffff60 = uVar33;
              }
              plVar14 = (long *)(this->data).offset_0x368;
              pcVar16 = (char *)(ulong)*(uint *)*in_stack_ffffffffffffff40;
                    /* try { // try from 00368864 to 00368873 has its CatchHandler @ 00368a60 */
              auVar30._8_8_ = (char *)(ulong)uVar20;
              param_2._0_8_ = &stack0xffffffffffffff28;
              (**(code **)(*plVar14 + 0x30))
                        (*(undefined4 *)(in_stack_ffffffffffffff40[3] + 8),plVar14,uVar21);
              fVar22 = extraout_s0_04;
              fVar23 = extraout_var_03;
              uVar24 = extraout_var_12;
              if (in_stack_ffffffffffffff28 != (long ****)0x0) {
                in_stack_ffffffffffffff30 = in_stack_ffffffffffffff28;
                operator_delete(in_stack_ffffffffffffff28);
                fVar22 = extraout_s0_05;
                fVar23 = extraout_var_04;
                uVar24 = extraout_var_13;
              }
            }
            p_Var32 = in_stack_ffffffffffffff48;
            if ((in_stack_ffffffffffffff48 != (__shared_weak_count *)0x0) &&
               (lVar15 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff48 + 1)),
               fVar22 = extraout_s0_07, fVar23 = extraout_var_06, uVar24 = extraout_var_15,
               lVar15 == 0)) {
              (*in_stack_ffffffffffffff48->vftablePtr->__cxa_pure_virtual)
                        (in_stack_ffffffffffffff48,extraout_x1,pcVar16,param_2._0_8_,auVar30._8_8_,
                         param_3._0_8_,param_3._8_8_,param_4);
              std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff48);
              fVar22 = extraout_s0_08;
              fVar23 = extraout_var_07;
              uVar24 = extraout_var_16;
            }
            if (pauVar31 == (undefined1 (*) [16])0x0) break;
            uVar19 = uVar19 + 1;
            lVar15 = *(long *)(local_78 + 0x48);
            in_stack_ffffffffffffff48 = p_Var32;
          } while (uVar19 < (ulong)(*(long *)(local_78 + 0x50) - lVar15 >> 2));
          bVar13 = pauVar31 != (undefined1 (*) [16])0x0;
        }
      }
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
      }
      goto LAB_003689dc;
    }
    if ((DAT_00526b08 & 0xf) != 0) {
                    /* try { // try from 0036896c to 00368987 has its CatchHandler @ 00368a48 */
      pcVar16 = "Room Entity corrupted, mismatched number of {} surfaces & {} transforms";
      auVar27._8_8_ = "Room Entity corrupted, mismatched number of {} surfaces & {} transforms";
      auVar27._0_8_ = 1;
      auVar30._0_8_ = 0x47;
      param_2._0_8_ = (char *)0x47;
      FUN_00368cdc(&PTR_s_GuardianSceneRecoveryMgr_00526af8,auVar27,auVar30,lVar15,param_3._8_8_,
                   param_4,in_stack_ffffffffffffff10,in_stack_ffffffffffffff18,
                   CONCAT44(in_stack_ffffffffffffff24,in_stack_ffffffffffffff20),
                   in_stack_ffffffffffffff28,(uint)in_stack_ffffffffffffff30,
                   in_stack_ffffffffffffff38,in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,
                   in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60);
      param_3._0_8_ = lVar15;
    }
  }
  bVar13 = false;
LAB_003689dc:
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar15 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar15 == 0)) {
    (*local_70->vftablePtr->__cxa_pure_virtual)
              (local_70,extraout_x1_00,pcVar16,param_2._0_8_,auVar30._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(local_70);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return bVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036c320  OVR::Guardian::GuardianSceneVisualizerObject::vfunction3  size=240

void __thiscall
OVR::Guardian::GuardianSceneVisualizerObject::vfunction3
          (GuardianSceneVisualizerObject *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined1 param_7 [16],undefined8 param_8,long param_9,ulong *param_10,ulong param_11,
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
  float *pfVar13;
  undefined4 in_s0;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_register_000050c8;
  undefined8 in_d7;
  float local_44;
  void *local_40;
  void *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(param_1._8_8_ & 0xffffffff) {
  case 0:
    auVar4._4_4_ = in_register_00005004;
    auVar4._0_4_ = in_s0;
    auVar4._8_8_ = in_register_00005008;
    auVar6._8_8_ = in_register_00005028;
    auVar6._0_8_ = in_d1;
    auVar9._8_8_ = in_register_00005048;
    auVar9._0_8_ = in_d2;
    src_GuardianSceneVisualizerObjectComponent__0036d4e4
              (auVar4,auVar6,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&(this->data).offset_0xf8,
               (long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    break;
  case 1:
    local_40 = (void *)0x0;
    local_38 = (void *)0x0;
    local_30 = 0;
                    /* try { // try from 0036c390 to 0036c3af has its CatchHandler @ 0036c410 */
    pfVar13 = &local_44;
    FUN_0038c0e4((long *)param_1._0_8_,(long *)&local_40,pfVar13,param_2._0_8_,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,param_4._0_8_);
    auVar5._8_8_ = in_register_00005028;
    auVar5._0_8_ = in_d1;
    auVar8._8_8_ = in_register_00005048;
    auVar8._0_8_ = in_d2;
    src_GuardianSceneVisualizerObjectComponent__0036d4e4
              (ZEXT416((uint)local_44),auVar5,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,
               (long)&(this->data).offset_0xf8,(long *)&local_40,pfVar13,param_2._0_8_,param_2._8_8_
               ,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    break;
  case 2:
    auVar3._4_4_ = in_register_00005004;
    auVar3._0_4_ = in_s0;
    auVar3._8_8_ = in_register_00005008;
    auVar7._8_8_ = in_register_00005048;
    auVar7._0_8_ = in_d2;
    auVar10._8_8_ = in_register_00005068;
    auVar10._0_8_ = in_d3;
    auVar12._8_8_ = in_register_000050c8;
    auVar12._0_8_ = in_d6;
    src_GuardianSceneVisualizerObjectComponent__0036cbd0
              (auVar3,in_d1,auVar7,auVar10,in_d4,in_d5,auVar12,in_d7,(long)&(this->data).offset_0xf8
               ,(ulong *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    break;
  case 3:
    break;
  case 4:
    auVar2._4_4_ = in_register_00005004;
    auVar2._0_4_ = in_s0;
    auVar2._8_8_ = in_register_00005008;
    auVar11._8_8_ = in_register_000050c8;
    auVar11._0_8_ = in_d6;
    src_GuardianSceneVisualizerObjectComponent__0036d060
              (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,auVar11,in_d7,(long)&(this->data).offset_0xf8,
               (long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    break;
  default:
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObject.cpp"
                 ,
                 "GuardianSceneVisualizerObject::BuildBody unknown mesh type, not building object body"
                 ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036c430  OVR::Guardian::GuardianSceneVisualizerObject::vfunction4  size=240

void __thiscall
OVR::Guardian::GuardianSceneVisualizerObject::vfunction4
          (GuardianSceneVisualizerObject *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined1 param_7 [16],undefined1 param_8 [16],long param_9,
          long *param_10,ulong param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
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
  float *pfVar15;
  undefined4 in_s0;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined1 in_q1 [16];
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_register_00005088;
  undefined8 in_d5;
  undefined8 in_register_000050a8;
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  float local_44;
  void *local_40;
  void *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  switch(param_1._8_8_ & 0xffffffff) {
  case 0:
    auVar4._4_4_ = in_register_00005004;
    auVar4._0_4_ = in_s0;
    auVar4._8_8_ = in_register_00005008;
    auVar8._8_8_ = in_register_00005068;
    auVar8._0_8_ = in_d3;
    auVar11._8_8_ = in_register_00005088;
    auVar11._0_8_ = in_d4;
    auVar14._8_8_ = in_register_000050a8;
    auVar14._0_8_ = in_d5;
    src_GuardianSceneVisualizerObjectComponent__0036d724
              (auVar4,in_q1,in_d2,auVar8,auVar11,auVar14,in_q6,in_q7,
               (long)&(this->data).offset_0x270,(long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,
               param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    break;
  case 1:
    local_40 = (void *)0x0;
    local_38 = (void *)0x0;
    local_30 = 0;
                    /* try { // try from 0036c4a0 to 0036c4bf has its CatchHandler @ 0036c520 */
    pfVar15 = &local_44;
    FUN_0038c0e4((long *)param_1._0_8_,(long *)&local_40,pfVar15,param_2._0_8_,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,param_4._0_8_);
    auVar7._8_8_ = in_register_00005068;
    auVar7._0_8_ = in_d3;
    auVar10._8_8_ = in_register_00005088;
    auVar10._0_8_ = in_d4;
    auVar13._8_8_ = in_register_000050a8;
    auVar13._0_8_ = in_d5;
    src_GuardianSceneVisualizerObjectComponent__0036d724
              (ZEXT416((uint)local_44),in_q1,in_d2,auVar7,auVar10,auVar13,in_q6,in_q7,
               (long)&(this->data).offset_0xf8,(long *)&local_40,pfVar15,param_2._0_8_,param_2._8_8_
               ,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    if (local_40 != (void *)0x0) {
      local_38 = local_40;
      operator_delete(local_40);
    }
    break;
  case 2:
    auVar3._4_4_ = in_register_00005004;
    auVar3._0_4_ = in_s0;
    auVar3._8_8_ = in_register_00005008;
    auVar5._8_8_ = in_register_00005048;
    auVar5._0_8_ = in_d2;
    auVar6._8_8_ = in_register_00005068;
    auVar6._0_8_ = in_d3;
    auVar9._8_8_ = in_register_00005088;
    auVar9._0_8_ = in_d4;
    auVar12._8_8_ = in_register_000050a8;
    auVar12._0_8_ = in_d5;
    src_GuardianSceneVisualizerObjectComponent__0036ce2c
              (auVar3,in_q1,auVar5,auVar6,auVar9,auVar12,in_q6,in_q7,
               (long)&(this->data).offset_0x270,(long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,
               param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    break;
  case 3:
    break;
  case 4:
    auVar2._4_4_ = in_register_00005004;
    auVar2._0_4_ = in_s0;
    auVar2._8_8_ = in_register_00005008;
    src_GuardianSceneVisualizerObjectComponent__0036d2a0
              (auVar2,in_q1,in_d2,in_d3,in_d4,in_d5,in_q6,in_q7,(long)&(this->data).offset_0x270,
               (long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    break;
  default:
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObject.cpp"
                 ,
                 "GuardianSceneVisualizerObject::BuildOutline unknown mesh type, not building object outline"
                 ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036c540  OVR::Guardian::GuardianSceneVisualizerObject::vfunction5  size=168

void __thiscall
OVR::Guardian::GuardianSceneVisualizerObject::vfunction5
          (GuardianSceneVisualizerObject *this,undefined1 param_1 [16],ulong param_2,ulong param_3,
          float *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
          ,long param_9,long param_10,undefined8 param_11,ulong param_12,ulong param_13,
          float *param_14,undefined8 param_15,undefined8 param_16)

{
  float *unaff_x19;
  undefined8 unaff_x20;
  ulong unaff_x21;
  undefined8 unaff_x22;
  long unaff_x23;
  long unaff_x24;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  
  if ((this->data).offset_0x3e8 != '\0') {
    glEnable(0xb44);
  }
  GuardianSceneVisualizerObjectComponent::vfunction3
            ((GuardianSceneVisualizerObjectComponent *)&(this->data).offset_0xf8,param_1,
             param_2 & 0xffffffff,param_3 & 0xffffffff,param_4,param_5,param_6,unaff_x29,unaff_x30,
             unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20,unaff_x19,param_7,param_8);
  GuardianSceneVisualizerObjectComponent::vfunction3
            ((GuardianSceneVisualizerObjectComponent *)&(this->data).offset_0x270,param_1,
             param_2 & 0xffffffff,param_3 & 0xffffffff,param_4,param_5,param_6,unaff_x29,unaff_x30,
             unaff_x24,unaff_x23,unaff_x22,unaff_x21,unaff_x20,unaff_x19,param_7,param_8);
  if ((this->data).offset_0x3e8 != '\0') {
    glDisable(0xb44);
    return;
  }
  return;
}


// ==== 0036cbd0  src_GuardianSceneVisualizerObjectComponent__0036cbd0  size=484

void src_GuardianSceneVisualizerObjectComponent__0036cbd0
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined1 param_7 [16]
               ,undefined8 param_8,long param_9,ulong *param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  char **ppcVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  void *local_250;
  void *local_248;
  long alStack_238 [27];
  void *local_160;
  void *local_158;
  undefined8 local_150;
  ulong local_148;
  ulong local_140;
  void *local_138;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined4 local_50;
  long local_48;
  ulong __n;
  
  uVar15 = param_7._8_8_;
  uVar14 = param_7._0_8_;
  uVar13 = param_4._8_8_;
  uVar12 = param_4._0_8_;
  uVar11 = param_3._8_8_;
  uVar10 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (3 < (ulong)(((long)(param_10[1] - *param_10) >> 2) * -0x5555555555555555)) {
    memset(&local_148,0,0xd8);
    local_160 = (void *)0x0;
    local_158 = (void *)0x0;
    local_150 = 0;
    uStack_68 = 0;
    local_70 = (char *)0x0;
    uStack_58 = 0;
    uStack_60 = 0;
    local_50 = 0x3f800000;
                    /* try { // try from 0036cc8c to 0036cca3 has its CatchHandler @ 0036ce00 */
    ppcVar7 = &local_70;
    uVar6 = 0;
    auVar16._8_8_ = uVar11;
    auVar16._0_8_ = uVar10;
    auVar4._8_8_ = uVar13;
    auVar4._0_8_ = uVar12;
    auVar5._8_8_ = uVar15;
    auVar5._0_8_ = uVar14;
    src_GuardianSurfaceUtil__0039ead8
              (ZEXT816(0),param_2,auVar16,auVar4,param_5,param_6,auVar5,param_8,(long *)&local_148,
               (long *)&local_160,param_10,0,(long *)ppcVar7,param_14,param_15,param_16);
    auVar16 = FUN_002cb96c(&local_70);
                    /* try { // try from 0036ccac to 0036ccb7 has its CatchHandler @ 0036cdf8 */
    auVar16 = FUN_002cdd70(auVar16,param_2,uVar10,uVar12,param_5,param_6,uVar14,param_8,alStack_238,
                           (long *)&local_148,param_10,uVar6,ppcVar7,param_14,param_15,param_16);
                    /* try { // try from 0036ccb8 to 0036ccc3 has its CatchHandler @ 0036cde8 */
    FUN_002cdef8(auVar16,param_2,uVar10,uVar12,param_5,param_6,uVar14,param_8,&local_250,
                 (long *)&local_160,param_10,uVar6,ppcVar7,param_14,param_15,param_16);
                    /* try { // try from 0036ccc8 to 0036ccd7 has its CatchHandler @ 0036cdb4 */
    FUN_002cdc94(param_9 + 8,alStack_238,(long *)&local_250,4,ppcVar7,param_14,param_15,param_16);
    if (local_250 != (void *)0x0) {
      local_248 = local_250;
      operator_delete(local_250);
    }
    FUN_002cdfb4(alStack_238);
    if (local_160 != (void *)0x0) {
      local_158 = local_160;
      operator_delete(local_160);
    }
    FUN_002cdfb4(&local_148);
    goto LAB_0036cd80;
  }
  local_70 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildBox(const std::vector<Vector3f> &)"
  ;
  uStack_68 = 99;
  auVar16 = FUN_002e2f90(param_1,param_2,uVar10,uVar12,param_5,param_6,uVar14,param_8,
                         (long *)&local_70,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar16._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar2,param_2,uVar10,uVar12,param_5,param_6,uVar14,param_8,&local_148,__n,param_11,
               param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar8 = (void *)((ulong)&local_148 | 1);
    local_148 = CONCAT71(local_148._1_7_,(char)(auVar16._8_4_ << 1));
    if (__n != 0) goto LAB_0036cd2c;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffffffffffff0;
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    pvVar8 = operator_new(auVar3,param_2,uVar10,uVar12,param_5,param_6,uVar14,param_8,uVar9,__n,
                          param_11,param_12,param_13,param_14,param_15,param_16);
    local_148 = uVar9 | 1;
    local_140 = __n;
    local_138 = pvVar8;
LAB_0036cd2c:
    memcpy(pvVar8,auVar16._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar8 + __n) = 0;
  pvVar8 = (void *)((ulong)&local_148 | 1);
  if ((local_148 & 1) != 0) {
    pvVar8 = local_138;
  }
                    /* try { // try from 0036cd58 to 0036cd6f has its CatchHandler @ 0036cdd0 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar8,param_13,param_14,param_15,param_16);
  if ((local_148 & 1) != 0) {
    operator_delete(local_138);
  }
LAB_0036cd80:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036ce2c  src_GuardianSceneVisualizerObjectComponent__0036ce2c  size=460

void src_GuardianSceneVisualizerObjectComponent__0036ce2c
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  undefined1 auVar11 [16];
  int **ppiVar12;
  undefined8 uVar13;
  void *pvVar14;
  ulong uVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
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
  undefined8 uVar29;
  undefined1 auVar30 [16];
  void *local_228;
  void *local_220;
  long alStack_210 [27];
  int *local_138;
  int *local_130;
  undefined8 local_128;
  ulong local_120;
  ulong local_118;
  void *local_110;
  long local_48;
  ulong __n;
  
  uVar29 = param_8._8_8_;
  uVar28 = param_8._0_8_;
  uVar27 = param_7._8_8_;
  uVar26 = param_7._0_8_;
  uVar25 = param_6._8_8_;
  uVar24 = param_6._0_8_;
  uVar23 = param_5._8_8_;
  uVar22 = param_5._0_8_;
  uVar21 = param_4._8_8_;
  uVar20 = param_4._0_8_;
  uVar19 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  uVar17 = param_2._8_8_;
  uVar16 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (3 < (ulong)((param_10[1] - *param_10 >> 2) * -0x5555555555555555)) {
    memset(&local_120,0,0xd8);
    local_138 = (int *)0x0;
    local_130 = (int *)0x0;
    local_128 = 0;
                    /* try { // try from 0036cedc to 0036cefb has its CatchHandler @ 0036d03c */
    ppiVar12 = &local_138;
    uVar13 = 0;
    auVar5._8_8_ = uVar17;
    auVar5._0_8_ = uVar16;
    auVar6._8_8_ = uVar19;
    auVar6._0_8_ = uVar18;
    auVar7._8_8_ = uVar21;
    auVar7._0_8_ = uVar20;
    auVar8._8_8_ = uVar23;
    auVar8._0_8_ = uVar22;
    auVar9._8_8_ = uVar25;
    auVar9._0_8_ = uVar24;
    auVar10._8_8_ = uVar27;
    auVar10._0_8_ = uVar26;
    auVar11._8_8_ = uVar29;
    auVar11._0_8_ = uVar28;
    src_GuardianSurfaceUtil__0039f7b8
              (ZEXT416(*(uint *)(param_9 + 0x170)),auVar5,auVar6,auVar7,auVar8,auVar9,auVar10,
               auVar11,param_10,(long *)&local_120,ppiVar12,0,param_13,param_14,param_15,param_16);
    auVar30._4_4_ = extraout_var_00;
    auVar30._0_4_ = extraout_s0_00;
    auVar30._8_8_ = extraout_var_03;
    FUN_002cdd70(auVar30,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,alStack_210,
                 (long *)&local_120,ppiVar12,uVar13,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036cefc to 0036cf07 has its CatchHandler @ 0036d02c */
    auVar2._4_4_ = extraout_var_01;
    auVar2._0_4_ = extraout_s0_01;
    auVar2._8_8_ = extraout_var_04;
    FUN_002cdef8(auVar2,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,&local_228,
                 (long *)&local_138,ppiVar12,uVar13,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036cf0c to 0036cf1b has its CatchHandler @ 0036cff8 */
    FUN_002cdc94(param_9 + 8,alStack_210,(long *)&local_228,4,param_13,param_14,param_15,param_16);
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    FUN_002cdfb4(alStack_210);
    if (local_138 != (int *)0x0) {
      local_130 = local_138;
      operator_delete(local_138);
    }
    FUN_002cdfb4(&local_120);
    goto LAB_0036cfc4;
  }
  local_138 = (int *)0x22f79e;
  local_130 = (int *)0x6a;
  auVar30 = FUN_002e2f90(param_1,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,(long *)&local_138
                         ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  __n = auVar30._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_02;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar3,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,&local_120,__n,param_11,
               param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar14 = (void *)((ulong)&local_120 | 1);
    local_120 = CONCAT71(local_120._1_7_,(char)(auVar30._8_4_ << 1));
    if (__n != 0) goto LAB_0036cf70;
  }
  else {
    uVar15 = __n + 0x10 & 0xfffffffffffffff0;
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_02;
    pvVar14 = operator_new(auVar4,uVar16,uVar18,uVar20,uVar22,uVar24,uVar26,uVar28,uVar15,__n,
                           param_11,param_12,param_13,param_14,param_15,param_16);
    local_120 = uVar15 | 1;
    local_118 = __n;
    local_110 = pvVar14;
LAB_0036cf70:
    memcpy(pvVar14,auVar30._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar14 + __n) = 0;
  pvVar14 = (void *)((ulong)&local_120 | 1);
  if ((local_120 & 1) != 0) {
    pvVar14 = local_110;
  }
                    /* try { // try from 0036cf9c to 0036cfb3 has its CatchHandler @ 0036d014 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar14,param_13,param_14,param_15,param_16);
  if ((local_120 & 1) != 0) {
    operator_delete(local_110);
  }
LAB_0036cfc4:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d060  src_GuardianSceneVisualizerObjectComponent__0036d060  size=472

void src_GuardianSceneVisualizerObjectComponent__0036d060
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],undefined8 param_8,
               long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char **ppcVar6;
  undefined8 uVar7;
  void *pvVar8;
  ulong uVar9;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar10;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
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
  
  uVar12 = param_7._8_8_;
  uVar11 = param_7._0_8_;
  uVar10 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_10[1] - *param_10 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
                    /* try { // try from 0036d114 to 0036d137 has its CatchHandler @ 0036d27c */
    ppcVar6 = &local_148;
    uVar7 = 0;
    auVar13._8_8_ = uVar10;
    auVar13._0_8_ = param_1._0_8_;
    auVar5._8_8_ = uVar12;
    auVar5._0_8_ = uVar11;
    src_GuardianSurfaceUtil__003a13c4
              (auVar13,param_2,param_3,param_4,param_5,param_6,auVar5,param_8,param_10,
               (long *)&local_130,ppcVar6,0,param_13,param_14,param_15,param_16);
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    auVar13 = FUN_002cdd70(auVar2,param_2,param_3,param_4,param_5,param_6,uVar11,param_8,alStack_220
                           ,(long *)&local_130,ppcVar6,uVar7,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036d138 to 0036d143 has its CatchHandler @ 0036d26c */
    FUN_002cdef8(auVar13,param_2,param_3,param_4,param_5,param_6,uVar11,param_8,&local_238,
                 (long *)&local_148,ppcVar6,uVar7,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036d148 to 0036d157 has its CatchHandler @ 0036d238 */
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
    goto LAB_0036d200;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildHorizontalPlane(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x76;
  auVar13 = FUN_002e2f90(param_1,param_2,param_3,param_4,param_5,param_6,uVar11,param_8,
                         (long *)&local_148,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar13._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar3,param_2,param_3,param_4,param_5,param_6,uVar11,param_8,&local_130,__n,param_11
               ,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar8 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar13._8_4_ << 1));
    if (__n != 0) goto LAB_0036d1ac;
  }
  else {
    uVar9 = __n + 0x10 & 0xfffffffffffffff0;
    auVar4._8_8_ = extraout_var;
    auVar4._0_8_ = extraout_d0;
    pvVar8 = operator_new(auVar4,param_2,param_3,param_4,param_5,param_6,uVar11,param_8,uVar9,__n,
                          param_11,param_12,param_13,param_14,param_15,param_16);
    local_130 = uVar9 | 1;
    local_128 = __n;
    local_120 = pvVar8;
LAB_0036d1ac:
    memcpy(pvVar8,auVar13._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar8 + __n) = 0;
  pvVar8 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar8 = local_120;
  }
                    /* try { // try from 0036d1d8 to 0036d1ef has its CatchHandler @ 0036d254 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar8,param_13,param_14,param_15,param_16);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d200:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d2a0  src_GuardianSceneVisualizerObjectComponent__0036d2a0  size=476

void src_GuardianSceneVisualizerObjectComponent__0036d2a0
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],
               undefined1 param_8 [16],long param_9,long *param_10,undefined8 param_11,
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
  char **ppcVar8;
  undefined8 uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar12;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  uint uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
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
  
  uVar19 = param_8._8_8_;
  uVar18 = param_8._0_8_;
  uVar17 = param_7._8_8_;
  uVar16 = param_7._0_8_;
  uVar15 = param_2._0_4_;
  uVar14 = param_2._4_4_;
  uVar12 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (1 < (ulong)((param_10[1] - *param_10 >> 2) * -0x5555555555555555)) {
    memset(&local_130,0,0xd8);
    local_148 = (char *)0x0;
    local_140 = (char *)0x0;
    local_138 = 0;
    uVar13 = *(uint *)(param_9 + 0x170);
    uVar15 = 0;
                    /* try { // try from 0036d358 to 0036d37b has its CatchHandler @ 0036d4c0 */
    ppcVar8 = &local_148;
    uVar9 = 0;
    auVar20._8_8_ = uVar12;
    auVar20._0_8_ = param_1._0_8_;
    auVar6._8_8_ = uVar17;
    auVar6._0_8_ = uVar16;
    auVar7._8_8_ = uVar19;
    auVar7._0_8_ = uVar18;
    src_GuardianSurfaceUtil__003a168c
              (auVar20,(ulong)uVar13,param_3,param_4,param_5,param_6,auVar6,auVar7,param_10,
               (long *)&local_130,(long *)ppcVar8,0,param_13,param_14,param_15,param_16);
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    FUN_002cdd70(auVar2,CONCAT44(uVar15,uVar13),param_3,param_4,param_5,param_6,uVar16,uVar18,
                 alStack_220,(long *)&local_130,ppcVar8,uVar9,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036d37c to 0036d387 has its CatchHandler @ 0036d4b0 */
    auVar3._8_8_ = extraout_var_01;
    auVar3._0_8_ = extraout_d0_01;
    FUN_002cdef8(auVar3,CONCAT44(uVar15,uVar13),param_3,param_4,param_5,param_6,uVar16,uVar18,
                 &local_238,(long *)&local_148,ppcVar8,uVar9,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036d38c to 0036d39b has its CatchHandler @ 0036d47c */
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
    goto LAB_0036d444;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildHorizontalPlaneOutline(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x7d;
  auVar20 = FUN_002e2f90(param_1,param_2._0_8_,param_3,param_4,param_5,param_6,uVar16,uVar18,
                         (long *)&local_148,param_10,param_11,param_12,param_13,param_14,param_15,
                         param_16);
  __n = auVar20._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar4._8_8_ = extraout_var;
    auVar4._0_8_ = extraout_d0;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar4,CONCAT44(uVar14,uVar15),param_3,param_4,param_5,param_6,uVar16,uVar18,
               &local_130,__n,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar10 = (void *)((ulong)&local_130 | 1);
    local_130 = CONCAT71(local_130._1_7_,(char)(auVar20._8_4_ << 1));
    if (__n != 0) goto LAB_0036d3f0;
  }
  else {
    uVar11 = __n + 0x10 & 0xfffffffffffffff0;
    auVar5._8_8_ = extraout_var;
    auVar5._0_8_ = extraout_d0;
    pvVar10 = operator_new(auVar5,CONCAT44(uVar14,uVar15),param_3,param_4,param_5,param_6,uVar16,
                           uVar18,uVar11,__n,param_11,param_12,param_13,param_14,param_15,param_16);
    local_130 = uVar11 | 1;
    local_128 = __n;
    local_120 = pvVar10;
LAB_0036d3f0:
    memcpy(pvVar10,auVar20._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar10 + __n) = 0;
  pvVar10 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar10 = local_120;
  }
                    /* try { // try from 0036d41c to 0036d433 has its CatchHandler @ 0036d498 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar10,param_13,param_14,param_15,param_16);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d444:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d4e4  src_GuardianSceneVisualizerObjectComponent__0036d4e4  size=472

void src_GuardianSceneVisualizerObjectComponent__0036d4e4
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
                    /* try { // try from 0036d598 to 0036d5bb has its CatchHandler @ 0036d700 */
    ppcVar7 = &local_148;
    uVar8 = 0;
    auVar16._8_8_ = uVar11;
    auVar16._0_8_ = param_1._0_8_;
    auVar5._8_8_ = uVar13;
    auVar5._0_8_ = uVar12;
    auVar6._8_8_ = uVar15;
    auVar6._0_8_ = uVar14;
    src_GuardianSurfaceUtil__0039f51c
              (auVar16,auVar5,auVar6,param_4,param_5,param_6,param_7,param_8,param_10,
               (long *)&local_130,ppcVar7,0,param_13,param_14,param_15,param_16);
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    auVar16 = FUN_002cdd70(auVar2,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,alStack_220,
                           (long *)&local_130,ppcVar7,uVar8,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036d5bc to 0036d5c7 has its CatchHandler @ 0036d6f0 */
    FUN_002cdef8(auVar16,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,&local_238,
                 (long *)&local_148,ppcVar7,uVar8,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036d5cc to 0036d5db has its CatchHandler @ 0036d6bc */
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
    goto LAB_0036d684;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildVerticalPlane(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x74;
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
    if (__n != 0) goto LAB_0036d630;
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
LAB_0036d630:
    memcpy(pvVar9,auVar16._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar9 + __n) = 0;
  pvVar9 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar9 = local_120;
  }
                    /* try { // try from 0036d65c to 0036d673 has its CatchHandler @ 0036d6d8 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar9,param_13,param_14,param_15,param_16);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d684:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d724  src_GuardianSceneVisualizerObjectComponent__0036d724  size=476

void src_GuardianSceneVisualizerObjectComponent__0036d724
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
    uVar16 = *(uint *)(param_9 + 0x170);
    uVar18 = 0;
                    /* try { // try from 0036d7dc to 0036d7ff has its CatchHandler @ 0036d944 */
    ppcVar11 = &local_148;
    uVar12 = 0;
    auVar29._8_8_ = uVar15;
    auVar29._0_8_ = param_1._0_8_;
    auVar6._8_8_ = uVar20;
    auVar6._0_8_ = uVar19;
    auVar7._8_8_ = uVar22;
    auVar7._0_8_ = uVar21;
    auVar8._8_8_ = uVar24;
    auVar8._0_8_ = uVar23;
    auVar9._8_8_ = uVar26;
    auVar9._0_8_ = uVar25;
    auVar10._8_8_ = uVar28;
    auVar10._0_8_ = uVar27;
    src_GuardianSurfaceUtil__003a0e1c
              (auVar29,(ulong)uVar16,param_3,auVar6,auVar7,auVar8,auVar9,auVar10,param_10,
               (long *)&local_130,(long *)ppcVar11,0,param_13,param_14,param_15,param_16);
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
    FUN_002cdd70(auVar2,CONCAT44(uVar18,uVar16),param_3,uVar19,uVar21,uVar23,uVar25,uVar27,
                 alStack_220,(long *)&local_130,ppcVar11,uVar12,param_13,param_14,param_15,param_16)
    ;
                    /* try { // try from 0036d800 to 0036d80b has its CatchHandler @ 0036d934 */
    auVar3._8_8_ = extraout_var_01;
    auVar3._0_8_ = extraout_d0_01;
    FUN_002cdef8(auVar3,CONCAT44(uVar18,uVar16),param_3,uVar19,uVar21,uVar23,uVar25,uVar27,
                 &local_238,(long *)&local_148,ppcVar11,uVar12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0036d810 to 0036d81f has its CatchHandler @ 0036d900 */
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
    goto LAB_0036d8c8;
  }
  local_148 = 
  "void OVR::Guardian::GuardianSceneVisualizerObjectComponent::BuildVerticalPlaneOutline(const std::vector<Vector3f> &, float)"
  ;
  local_140 = (char *)0x7b;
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
    if (__n != 0) goto LAB_0036d874;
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
LAB_0036d874:
    memcpy(pvVar13,auVar29._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar13 + __n) = 0;
  pvVar13 = (void *)((ulong)&local_130 | 1);
  if ((local_130 & 1) != 0) {
    pvVar13 = local_120;
  }
                    /* try { // try from 0036d8a0 to 0036d8b7 has its CatchHandler @ 0036d91c */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSceneVisualizerObjectComponent.cpp"
               ,"[%s] Invalid points.",pvVar13,param_13,param_14,param_15,param_16);
  if ((local_130 & 1) != 0) {
    operator_delete(local_120);
  }
LAB_0036d8c8:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0036d968  OVR::Guardian::GuardianSceneVisualizerObjectComponent::vfunction3  size=520

void __thiscall
OVR::Guardian::GuardianSceneVisualizerObjectComponent::vfunction3
          (GuardianSceneVisualizerObjectComponent *this,undefined1 param_1 [16],ulong param_2,
          ulong param_3,float *param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long param_10,undefined8 param_11,ulong param_12,
          undefined8 param_13,float *param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianBaseObject_data *this_00;
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  int iVar4;
  ulong uVar5;
  undefined8 *__src;
  undefined4 in_s0;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined4 in_s4;
  undefined4 in_register_00005084;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 auStack_1e8 [62];
  undefined1 local_f0 [8];
  undefined4 uStack_e8;
  float fStack_e4;
  undefined8 uStack_e0;
  undefined4 uStack_d8;
  float local_d4;
  undefined8 local_d0;
  undefined4 uStack_c8;
  float fStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  float local_a8 [2];
  undefined4 uStack_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  float fStack_8c;
  undefined8 local_88;
  undefined4 uStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  this_00 = &this->data;
  auVar3._4_4_ = in_register_00005004;
  auVar3._0_4_ = in_s0;
  auVar3._8_8_ = in_register_00005008;
  std::__ndk1::mutex::lock
            (auVar3,in_d1,in_d2,in_d3,CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,
             (mutex *)this_00,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  iVar1 = (this->data).offset_0x44;
  iVar4 = std::__ndk1::mutex::unlock((mutex *)this_00);
  if (iVar1 != 0) {
    uVar5 = ATrace_isEnabled(iVar4);
    if ((uVar5 & 1) != 0) {
      ATrace_beginSection("GuardianSceneVisualizerObject::Draw");
    }
    FUN_002cec8c(local_a8,param_4);
    fStack_9c = param_4[4];
    fStack_8c = param_4[5];
    fStack_7c = param_4[6];
    uStack_e0 = local_98;
    local_d0 = local_88;
    uStack_b8 = uStack_70;
    uStack_c0 = local_78;
    _uStack_e8 = CONCAT44(fStack_9c + 0.0,uStack_a0);
    _uStack_d8 = CONCAT44(fStack_8c + *(float *)(param_1._0_8_ + 0xc624),uStack_90);
    _uStack_c8 = CONCAT44(fStack_7c + 0.0,uStack_80);
    __src = &(this->data).offset_0x60;
                    /* try { // try from 0036da54 to 0036da8b has its CatchHandler @ 0036db84 */
    glUseProgram(*(undefined4 *)__src);
    glBindBufferBase(0x8a11,*(undefined4 *)&this[1].data.offset_0x18,param_2 & 0xffffffff);
    iVar1 = *(int *)((long)&this[1].vftablePtr + 4);
    if (-1 < iVar1) {
      glUniform1i(iVar1,param_3 & 0xffffffff);
    }
    glUniformMatrix4fv(*(undefined4 *)&this[1].data.offset_0x8,1,1,local_f0);
                    /* try { // try from 0036daa0 to 0036dab3 has its CatchHandler @ 0036db80 */
    glUniform4f(*(undefined4 *)&this[3].data.offset_0x8,
                *(undefined4 *)((long)&this[3].data.offset_0x8 + 4),
                *(undefined4 *)&this[3].data.offset_0x10,
                *(undefined4 *)((long)&this[3].data.offset_0x10 + 4),
                *(undefined4 *)&this[1].data.offset_0x20);
    glUseProgram(*(undefined4 *)&(this->data).offset_0x60);
    glLineWidth(0x3f800000);
                    /* try { // try from 0036dab4 to 0036dabf has its CatchHandler @ 0036db7c */
    glGetIntegerv(0x80c9,local_a8);
                    /* try { // try from 0036dac0 to 0036dacb has its CatchHandler @ 0036db78 */
    glGetIntegerv(0x80c8,&uStack_1ec);
                    /* try { // try from 0036dacc to 0036dad7 has its CatchHandler @ 0036db74 */
    glGetIntegerv(0x80cb,&local_1f0);
                    /* try { // try from 0036dad8 to 0036db07 has its CatchHandler @ 0036db88 */
    glGetIntegerv(0x80ca,&local_1f4);
    if (*(char *)((long)&this[3].data.offset_0x18 + 4) == '\0') {
      glBlendFunc(0x302,0x303);
    }
    else {
      glBlendFunc(0x302,0);
    }
    memcpy(auStack_1e8,__src,0xf8);
                    /* try { // try from 0036db18 to 0036db33 has its CatchHandler @ 0036db88 */
    FUN_002ce1a0((long)this_00,auStack_1e8);
    glBlendFuncSeparate(local_a8[0],uStack_1ec,local_1f0,local_1f4);
    if ((uVar5 & 1) != 0) {
                    /* try { // try from 0036db38 to 0036db3b has its CatchHandler @ 0036db70 */
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003591f0  OVR::Guardian::GuardianRoomboxMgr::vfunction3  size=132

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction3(GuardianRoomboxMgr *this,long *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x128))(param_1);
  *(undefined8 *)&(this->data).field_0x18 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  *(undefined8 *)&(this->data).field_0x20 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined8 *)&(this->data).field_0x28 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x138))(param_1);
  *(undefined8 *)&(this->data).field_0x30 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x88))(param_1);
  *(undefined8 *)&(this->data).field_0x38 = uVar1;
  return;
}


// ==== 00359274  OVR::Guardian::GuardianRoomboxMgr::vfunction4  size=476

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction4
          (GuardianRoomboxMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined **param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  __shared_weak_count *this_00;
  long *plVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined **ppuVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined4 in_s2;
  undefined4 in_register_00005044;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_150;
  __shared_weak_count *local_148;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(this->data).offset_0x328;
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 0x40))
              (&local_150,plVar3,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nuniform lowp vec4 UniformColor;\nuniform lowp vec3 UniformValues; // Time, FadeFraction, ShowAsSelected\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\nuniform vec4 UndulateColor3;\nuniform vec4 UndulateColor4;\nuniform vec4 SelectiveVisibilityHeadData; // Head Position, Strength\nuniform vec4 SelectiveVisibilityLeftData; // Left Position, Strength\nuniform vec4 SelectiveVisibilityRightData; // Right Position, Strength\nuniform int  SurfaceIdentification;\nuniform int  IsSurfaceBox;\n\n#define MAX_GLOW_ALPHA 0.2\n#define HAND_CIRCLE_RADIUS 0.15\n#define HEAD_CIRCLE_RADIUS 0.3\n\n#define HAND_GLOW_RADIUS_LOWER 0.15\n#define HAND_GLOW_RADIUS_UPPER 0.9\n#define HEAD_GLOW_RADIUS_LOWER 0.15\n#define HEAD_GLOW_RADIUS_UPPER 1.25\n\n#define OUTLINE_IDENT_MULTIPLIER 1.5\n\n#define TRIGGER_STRENGTH_ALPHA_LENGTH 0.15\n\nfloat glow(\n    vec3 worldPos,\n    vec3 anchorPos,\n    float radius,\n    float glowRadius\n) {\n    float circleDist = distance(worldPos, anchorPos) - radius;\n    return clamp((glowRadius - circleDist) / glowRadius, 0.0, 1.0);\n}\n\nvoid main()\n{\n    float Time = UniformValues.x;\n    float FadeFraction = UniformValues.y;\n    float fraction = sin(Time + oTexCoord[0]) / 2.0 + 0.5;\n    vec4 color1 = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n    vec4 color2 = (UndulateColor4 - UndulateColor3) * fraction + UndulateColor3;\n    lowp vec4 UndulateColorSelected = vec4(1.0, 0.0, 0.0, 1.0);\n\n    vec4 outColor = UniformColor * ((color2 - color1) * FadeFraction + color1);\n    if (UniformValues.z != 0.0) {\n        // Show white when selected. Hardcoded for now, will need to pass in as a\n        // new uniform when more color states are introduced later\n        outColor.xyz = vec3(1.0, 1.0, 1.0);\n    }\n\n    // Highlight the fill of the face that is being dragged\n    // We currently could not set the alpha with mesh alpha directly since the mesh alpha is not taking effects.\n    // Should be refactored i..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UndulateColor1_00526998,6);
    memcpy(&(this->data).offset_0x40,&local_150,0xf8);
    plVar3 = (long *)(this->data).offset_0x328;
    (**(code **)(*plVar3 + 0x40))
              (&local_150,plVar3,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nvarying highp vec2 oTexCoord;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\nuniform float Time;\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n\n    float fraction = sin(Time + TexCoord1[0]) / 2.0 + 0.5;\n    oColor = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nvarying lowp vec4      oColor;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\nuniform float          InnerRadius;\nuniform float          InnerRadiusFade;\nuniform float          OuterRadius;\nuniform float          OuterRadiusFade;\nuniform float          CrosshairAlpha;\nuniform int            HighlightCrosshairs;\nuniform int            SurfaceIdentification;\nuniform vec4           SelectiveVisibilityHeadData; // Head Position, Strength\nuniform vec4           SelectiveVisibilityLeftData; // Left Position, Strength\nuniform vec4           SelectiveVisibilityRightData; // Right Position, Strength\n\n#define MAX_GLOW_ALPHA 0.2\n#define HAND_CIRCLE_RADIUS 0.15\n#define HEAD_CIRCLE_RADIUS 0.3\n\n#define HAND_GLOW_RADIUS_LOWER 0.15\n#define HAND_GLOW_RADIUS_UPPER 0.9\n#define HEAD_GLOW_RADIUS_LOWER 0.15\n#define HEAD_GLOW_RADIUS_UPPER 1.25\n\n#define TRIGGER_STRENGTH_ALPHA_LENGTH 0.15\n\nfloat glow(\n    vec3 worldPos,\n    vec3 anchorPos,\n    float radius,\n    float glowRadius\n) {\n    float circleDist = distance(worldPos, anchorPos) - radius;\n    return clamp((glowRadius - circleDist) / glowRadius, 0.0, 1.0);\n}\n\nvoid main()\n{\n    // calculate the binary alpha value of crosshairs\n    highp float len = distance(oWorldPos.xyz, RemotePos.xyz);\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n\n    float updatedInnerRadius = max(0.f, InnerRadius);\n    float updatedInnerRadiusFade = max(0.f, InnerRadiusFade);\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    // Desk identification\n    if (..." /* TRUNCATED STRING LITERAL */
               ,&DAT_005269f8,0xb);
    memcpy(&(this->data).offset_0x138,&local_150,0xf8);
    plVar3 = (long *)(this->data).offset_0x328;
    ppuVar5 = &PTR_s_UniformColor_00526aa8;
    param_2._8_8_ = 5;
    (**(code **)(*plVar3 + 0x40))
              (&local_150,plVar3,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\nuniform float Time;\nuniform int ShouldUndulate;\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    if (ShouldUndulate == 1) {\n        oTexCoord = vec2(TexCoord.x, TexCoord.y);\n        oWorldPos = ModelMatrix * vec4(Position, 1.0);\n\n        float fraction = sin(Time + TexCoord1[0]) / 2.0 + 0.5;\n        oColor = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n        oColor.a = VertexColor.a;\n    } else {\n        oColor = VertexColor;\n    }\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = oColor * UniformColor;\n}\n"
              );
    param_1._8_8_ = 0xf8;
    memcpy(&(this->data).offset_0x230,&local_150,0xf8);
    param_2._0_8_ = ppuVar5;
  }
  iVar7 = 0x2a;
  do {
    (**(code **)(*(long *)(this->data).offset_0x328 + 0x10))(&local_150);
    puVar6 = (undefined8 *)(this->data).offset_0x340;
    if (puVar6 < (undefined8 *)(this->data).offset_0x348) {
      *puVar6 = local_150;
      puVar6[1] = local_148;
      (this->data).offset_0x340 = puVar6 + 2;
    }
    else {
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_00;
                    /* try { // try from 003593b8 to 003593c3 has its CatchHandler @ 00359450 */
      FUN_002d2bec(auVar2,CONCAT44(in_register_00005024,in_s1),CONCAT44(in_register_00005044,in_s2),
                   CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                   &(this->data).offset_0x338,&local_150,param_1._8_8_,param_2._0_8_,param_2._8_8_,
                   param_3._0_8_,param_3._8_8_,param_4._0_8_);
      this_00 = local_148;
      if ((local_148 != (__shared_weak_count *)0x0) &&
         (lVar4 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar4 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
    }
    in_register_00005024 = 0;
    in_register_00005044 = 0;
    in_register_00005064 = 0;
    param_1._8_8_ = 2;
    puVar6 = *(undefined8 **)((this->data).offset_0x340 + -0x10);
    in_s1 = DAT_0052d4b4;
    in_s2 = DAT_0052d4b8;
    in_s3 = DAT_0052d4bc;
    (**(code **)*puVar6)(DAT_0052d4b0,puVar6,&(this->data).offset_0x230);
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035948c  OVR::Guardian::GuardianRoomboxMgr::vfunction5  size=136

void __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction5(GuardianRoomboxMgr *this)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)(this->data).offset_0x328;
  (**(code **)(*plVar1 + 0x38))(plVar1,&(this->data).offset_0x40);
  plVar1 = (long *)(this->data).offset_0x328;
  (**(code **)(*plVar1 + 0x38))(plVar1,&(this->data).offset_0x138);
  plVar1 = (long *)(this->data).offset_0x328;
  (**(code **)(*plVar1 + 0x38))(plVar1,&(this->data).offset_0x230);
  lVar3 = (this->data).offset_0x338;
  lVar2 = (this->data).offset_0x340;
  while (lVar2 != lVar3) {
    lVar2 = lVar2 + -0x10;
    FUN_002cfa48(lVar2);
  }
  (this->data).offset_0x340 = lVar3;
  return;
}


// ==== 00359514  OVR::Guardian::GuardianRoomboxMgr::vfunction7  size=416

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction7
          (GuardianRoomboxMgr *this,undefined8 param_1,undefined8 param_2,undefined4 param_3,
          undefined4 param_4,undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  uVar1 = (**(code **)(**(long **)&(this->data).field_0x18 + 1000))();
  plVar6 = *(long **)&(this->data).field_0x20;
  uVar2 = (**(code **)(*plVar6 + 0x58))(plVar6,0x28);
  iVar3 = (*this->vftablePtr->vfunction11)(this);
  if (iVar3 != 0) {
    lVar8 = 0;
    uVar9 = 0;
    uVar2 = uVar2 & (uVar1 ^ 1);
    do {
      if ((uVar2 & 1) == 0) {
        bVar5 = true;
      }
      else {
        bVar5 = uVar9 < ((long)((this->data).offset_0x340 - (this->data).offset_0x338) >> 4) - 4U;
      }
      plVar6 = *(long **)&(this->data).field_0x18;
      (**(code **)(*plVar6 + 0x400))(plVar6,bVar5);
      lVar7 = (this->data).offset_0x338;
      if ((uVar2 & 1) == 0) {
        bVar5 = true;
      }
      else {
        bVar5 = uVar9 < ((this->data).offset_0x340 - lVar7 >> 4) - 4U;
      }
      plVar6 = *(long **)(lVar7 + lVar8);
      (**(code **)(*plVar6 + 0x30))(plVar6,bVar5);
      plVar6 = *(long **)((this->data).offset_0x338 + lVar8);
      (**(code **)(*plVar6 + 0x28))(plVar6,param_1,param_2,param_3,param_4,param_5);
      uVar9 = uVar9 + 1;
      uVar4 = (*this->vftablePtr->vfunction11)(this);
      lVar8 = lVar8 + 0x10;
    } while (uVar9 < uVar4);
  }
  plVar6 = *(long **)&(this->data).field_0x18;
  (**(code **)(*plVar6 + 0x400))(plVar6,uVar1 & 1);
  if ((this->data).field_0x379 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00359694. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction18)(this);
    return;
  }
  return;
}


// ==== 003599a0  FUN_003599a0  size=48

void FUN_003599a0(long param_1)

{
  void *this;
  
  this = *(void **)(param_1 + 0x10);
  if (this != (void *)0x0) {
    *(void **)(param_1 + 0x18) = this;
    operator_delete(this);
  }
  FUN_002cfa48(param_1);
  return;
}


