// room-capture-scene part 1 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0035a184  Guardian::RoomboxWallDrawingStep  [checklist]
//   003534f0  GuardianRoomCaptureStateMachine__FUN_003534f0  [neighbor]
//   00353724  GuardianRoomCaptureStateMachine__FUN_00353724  [neighbor]
//   00353bc0  GuardianRoomCaptureStateMachine__FUN_00353bc0  [neighbor]
//   00354428  GuardianRoomCaptureStateMachine__FUN_00354428  [neighbor]
//   00354478  GuardianRoomCaptureStateMachine__FUN_00354478  [neighbor]
//   00354778  GuardianRoomCaptureStateMachine__FUN_00354778  [neighbor]
//   003549c8  GuardianRoomCaptureStateMachine__FUN_003549c8  [neighbor]
//   0034de04  OVR::Guardian::GuardianRoomCaptureStateMachine::GuardianRoomCaptureStateMachine  [symbol]
//   00354248  OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine  [symbol]
//   003542bc  OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine  [symbol]
//   00354338  OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine  [symbol]
//   003543ac  OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine  [symbol]
//   00359158  OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr  [symbol]
//   0035b6b4  OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr_Constructor_or_Destructor  [symbol]
//   0035b6f8  OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr_Constructor_or_Destructor  [symbol]
//   00365b00  OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr  [symbol]
//   00368b0c  OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr_Constructor_or_Destructor  [symbol]
//   00368b58  OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr_Constructor_or_Destructor  [symbol]
//   003a18b4  OVR::Guardian::GuardianSceneVisualizer::GuardianSceneVisualizer  [symbol]
//   0036a840  OVR::Guardian::GuardianSceneVisualizer::~GuardianSceneVisualizer  [symbol]
//   0036a858  OVR::Guardian::GuardianSceneVisualizer::~GuardianSceneVisualizer  [symbol]
//   003a1a30  OVR::Guardian::GuardianSceneVisualizerObjectComponent::GuardianSceneVisualizerObjectComponent  [symbol]
//   003d6c90  OVR::Guardian::SceneRecoveryStateMachine::SceneRecoveryStateMachine  [symbol]
//   003d82ec  OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine  [symbol]
//   003d8330  OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine  [symbol]
//   003d837c  OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine  [symbol]
//   003d83c0  OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine  [symbol]
//   00353eec  RoomCapture::DecideStart  [checklist]
//   00354984  RoomCapture::StepToControllerRequiredStart  [checklist]
//   00355070  RoomCapture::HandleDrawFurnishingFinish  [checklist]
//   00355534  RoomCapture::TickDrawRoomBox  [checklist]
//   00355c58  RoomCapture::HandleRefineWallsMenu  [checklist]
//   00355e40  RoomCapture::HandleRefineWallsEducation  [checklist]
//   00355f9c  RoomCapture::HandleConfirmCancel  [checklist]
//   0035611c  RoomCapture::LogStartMarker  [checklist]
//   003563d8  RoomCapture::LogStartMarkerIfFlagClear  [checklist]
//   003564ec  RoomCapture::CheckRoomBoundaryCount  [checklist]
//   0035696c  RoomCapture::HandleSummaryScreen  [checklist]
//   00356c9c  RoomCapture::HandleMrAppUpsell  [checklist]
//   00356dd0  RoomCapture::HandleEditFurnishingMenu  [checklist]
//   003570ac  RoomCapture::HandleEditEducation  [checklist]
//   0035719c  RoomCapture::HandleSurfaceRefinement  [checklist]
//   00357564  RoomCapture::StartRefinement  [checklist]
//   00357860  RoomCapture::HandleRoomExistsDialog  [checklist]
//   00357b28  RoomCapture::HandleRoomSelectPanel  [checklist]
//   00357ef0  RoomCapture::HandleRoomListScreen  [checklist]

// ==== 0035a184  OVR::Guardian::GuardianRoomboxMgr::vfunction9  size=2368

undefined4 __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction9
          (GuardianRoomboxMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],uint param_4,undefined1 param_5 [16],undefined1 param_6 [16],
          undefined8 param_7,undefined8 param_8,long *param_9,ulong param_10,ulong param_11,
          undefined8 param_12,undefined8 **param_13,char *param_14,undefined8 param_15,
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
  bool bVar23;
  uint uVar24;
  uint uVar25;
  int iVar26;
  ulong extraout_x0;
  ulong extraout_x0_00;
  ulong extraout_x0_01;
  ulong extraout_x0_02;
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
  ulong uVar27;
  ulong uVar28;
  undefined1 uVar29;
  void *pvVar30;
  GuardianRoomboxMgr_vftable *pGVar31;
  undefined4 *puVar32;
  undefined8 uVar33;
  undefined8 *puVar34;
  undefined8 *puVar35;
  undefined4 *puVar36;
  float *pfVar37;
  ulong uVar38;
  long *plVar39;
  long lVar40;
  ulong uVar41;
  uint uVar42;
  float extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  undefined4 extraout_s0_07;
  float fVar43;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  float fVar44;
  float fVar45;
  undefined4 uVar46;
  float in_s2;
  undefined4 uVar47;
  undefined4 in_register_00005044;
  undefined4 uVar48;
  undefined4 in_s3;
  float fVar49;
  undefined4 uVar50;
  float fVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined8 uVar54;
  undefined4 in_s5;
  undefined4 in_register_000050a4;
  undefined4 uVar55;
  undefined8 in_register_000050a8;
  undefined8 in_d6;
  ulong uVar56;
  undefined8 in_d7;
  undefined4 uVar57;
  uint uVar58;
  undefined8 uVar59;
  undefined8 uVar60;
  float fVar61;
  undefined8 uVar62;
  undefined8 uVar63;
  float fVar64;
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined4 in_stack_fffffffffffffe90;
  undefined4 in_stack_fffffffffffffe94;
  undefined4 in_stack_fffffffffffffe98;
  undefined4 in_stack_fffffffffffffe9c;
  long in_stack_fffffffffffffea0;
  undefined8 in_stack_fffffffffffffeb0;
  undefined4 in_stack_fffffffffffffeb8;
  undefined4 in_stack_fffffffffffffebc;
  void *in_stack_fffffffffffffec0;
  undefined8 in_stack_fffffffffffffec8;
  undefined8 in_stack_fffffffffffffed0;
  ulong in_stack_fffffffffffffed8;
  void *local_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined2 local_f8;
  undefined1 local_f6;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  byte local_c8;
  undefined7 uStack_c7;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  long local_b0;
  
  uVar28 = (ulong)param_4;
  lVar1 = tpidr_el0;
  local_b0 = *(long *)(lVar1 + 0x28);
  local_f8 = 0;
  local_f6 = 0;
  uStack_ec = 0;
  local_f4 = 0;
  uStack_dc = 0;
  uStack_d8 = 0;
  local_e4 = 0;
  uStack_d4 = 0;
  uStack_d0 = 0;
  uVar58 = *(uint *)(param_1._0_8_ + 0x80);
  uVar59 = 0;
  fVar44 = *(float *)(param_1._0_8_ + 0x84);
  uVar46 = 0;
  uVar42 = *(uint *)(param_1._0_8_ + 0x88);
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)CONCAT44(local_108._4_4_,0xbf800000);
  uVar27 = param_1._8_8_;
  fVar45 = fVar44;
  FUN_002d1ec8(ZEXT416(uVar42),ZEXT416((uint)fVar44),in_s2,in_s3,(float *)(param_1._0_8_ + 0x1c),
               &local_110);
  fVar49 = SQRT(in_s2 + in_s2 * (extraout_s0 + extraout_s0 * fVar44 * fVar44));
  fVar51 = 1.0 / fVar49;
  uVar52 = 0;
  uVar54 = 0;
  fVar43 = fVar51;
  if (fVar49 == 0.0) {
    fVar43 = fVar49;
  }
  uVar47 = 0;
  fVar49 = extraout_s0 * fVar43;
  uVar60 = 0;
  fVar61 = fVar44 * fVar43;
  uVar62 = 0;
  uVar56 = CONCAT44(0,in_s2 * fVar43);
  uVar63 = 0;
  lVar40 = 0xc;
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
                    /* try { // try from 0035a250 to 0035a297 has its CatchHandler @ 0035ab70 */
  for (uVar38 = 1; uVar24 = (*this->vftablePtr->vfunction11)(this), uVar38 < uVar24;
      uVar38 = uVar38 + 2) {
    puVar34 = (undefined8 *)((long)(this->data).offset_0x350 + lVar40);
    if (local_108 == local_100) {
      auVar9._4_4_ = extraout_var;
      auVar9._0_4_ = extraout_s0_00;
      auVar9._8_8_ = extraout_var_07;
      FUN_002ce73c(auVar9,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2),
                   CONCAT44(uVar47,fVar43),CONCAT44(uVar52,fVar51),
                   CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,(long *)&local_110,puVar34,
                   uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
    }
    else {
      uVar33 = *puVar34;
      *(undefined4 *)(local_108 + 1) = *(undefined4 *)(puVar34 + 1);
      *local_108 = uVar33;
      local_108 = (undefined8 *)((long)local_108 + 0xc);
    }
    lVar40 = lVar40 + 0x18;
  }
                    /* try { // try from 0035a2ac to 0035a2d7 has its CatchHandler @ 0035ab6c */
  uVar24 = (*this->vftablePtr->vfunction11)(this);
  if (((*(char *)(param_1._0_8_ + 0xdf) != '\0') || (*(char *)(param_1._0_8_ + 0xe0) != '\0')) &&
     (uVar38 = (**(code **)(**(long **)&(this->data).field_0x38 + 0x78))(), (uVar38 & 1) == 0)) {
    if ((this->data).field_0x369 == '\0') {
      if (uVar24 == 2) {
        pvVar30 = (this->data).offset_0x350;
        fVar44 = *(float *)((long)pvVar30 + 4);
        uVar46 = 0;
        fVar64 = *(float *)((long)pvVar30 + 0x10) - fVar44;
        if (0.0 < fVar64) {
          plVar39 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 0035a4e0 to 0035a4ef has its CatchHandler @ 0035ab04 */
          FUN_002ca5f0(ZEXT416((uint)fVar64),(ulong)(uint)fVar44,
                       CONCAT44(in_register_00005044,in_s2),CONCAT44(uVar47,fVar43),
                       CONCAT44(uVar52,fVar51),CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,
                       (ulong *)&stack0xfffffffffffffed8,
                       "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                       ,uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
                    /* try { // try from 0035a4f8 to 0035a507 has its CatchHandler @ 0035aaf0 */
          (**(code **)(*plVar39 + 0x30))(0x40000000,plVar39,&stack0xfffffffffffffed8);
          uVar54 = extraout_x1_02;
          if ((in_stack_fffffffffffffed8 & 1) != 0) {
            operator_delete(local_118);
            uVar54 = extraout_x1_03;
          }
          auVar66._8_8_ = uVar27;
          auVar66._0_8_ = uVar54;
                    /* try { // try from 0035a520 to 0035a537 has its CatchHandler @ 0035ab6c */
          (*this->vftablePtr->vfunction12)
                    (this,auVar66,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28,
                     CONCAT44(in_stack_fffffffffffffe94,in_stack_fffffffffffffe90),
                     CONCAT44(in_stack_fffffffffffffe9c,in_stack_fffffffffffffe98),
                     in_stack_fffffffffffffea0,CONCAT44(uVar42,fVar45),in_stack_fffffffffffffeb0,
                     CONCAT44(in_stack_fffffffffffffebc,in_stack_fffffffffffffeb8),
                     in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                     in_stack_fffffffffffffed8);
          auVar67._8_8_ = uVar27;
          auVar67._0_8_ = extraout_x1_04;
          (*this->vftablePtr->vfunction12)
                    (this,auVar67,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28,
                     CONCAT44(in_stack_fffffffffffffe94,in_stack_fffffffffffffe90),
                     CONCAT44(in_stack_fffffffffffffe9c,in_stack_fffffffffffffe98),
                     in_stack_fffffffffffffea0,CONCAT44(uVar42,fVar45),in_stack_fffffffffffffeb0,
                     CONCAT44(in_stack_fffffffffffffebc,in_stack_fffffffffffffeb8),
                     in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0,
                     in_stack_fffffffffffffed8);
        }
      }
      else {
        uVar25 = uVar24 - 1;
        if (uVar25 == 0) {
          plVar39 = *(long **)&(this->data).field_0x18;
          pvVar30 = (void *)0x0;
                    /* try { // try from 0035a404 to 0035a447 has its CatchHandler @ 0035ab18 */
          uVar27 = (**(code **)(*plVar39 + 0x428))(plVar39);
          param_3._0_8_ = "partial_room_capture";
          if ((uVar27 & 1) == 0) {
            param_3._0_8_ = "full_room_capture";
          }
          param_2._8_8_ = &stack0xfffffffffffffed8;
          param_2._0_8_ = 0x50;
          (**(code **)(*plVar39 + 0x2b8))
                    (plVar39,"oculus_guardian_room_capture_surface_start_setup",param_1._8_8_);
          if (pvVar30 != (void *)0x0) {
            operator_delete(pvVar30);
          }
          plVar39 = *(long **)&(this->data).field_0x30;
                    /* try { // try from 0035a464 to 0035a46f has its CatchHandler @ 0035ab6c */
          uVar27 = param_1._0_8_;
          uVar38 = (**(code **)(*plVar39 + 0x20))(plVar39,&local_f8);
          if ((uVar38 & 1) != 0) {
            plVar39 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 0035a478 to 0035a487 has its CatchHandler @ 0035aaec */
            auVar4._4_4_ = extraout_var_02;
            auVar4._0_4_ = extraout_s0_03;
            auVar4._8_8_ = extraout_var_10;
            FUN_002ca5f0(auVar4,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2),
                         CONCAT44(uVar47,fVar43),CONCAT44(uVar52,fVar51),
                         CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,
                         (ulong *)&stack0xfffffffffffffed8,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                         ,uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
                    /* try { // try from 0035a490 to 0035a49f has its CatchHandler @ 0035aae8 */
            (**(code **)(*plVar39 + 0x30))(0x40000000,plVar39,&stack0xfffffffffffffed8);
            uVar54 = extraout_x1_00;
            if (((ulong)pvVar30 & 1) != 0) {
              operator_delete((void *)0x0);
              uVar54 = extraout_x1_01;
            }
            auVar65._8_8_ = uVar27;
            auVar65._0_8_ = uVar54;
                    /* try { // try from 0035a4b8 to 0035a4bf has its CatchHandler @ 0035ab6c */
            (*this->vftablePtr->vfunction12)
                      (this,auVar65,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28,
                       CONCAT44(in_stack_fffffffffffffe94,in_stack_fffffffffffffe90),
                       CONCAT44(in_stack_fffffffffffffe9c,in_stack_fffffffffffffe98),
                       in_stack_fffffffffffffea0,CONCAT44(uVar42,fVar45),in_stack_fffffffffffffeb0,
                       CONCAT44(in_stack_fffffffffffffebc,in_stack_fffffffffffffeb8),
                       in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0
                       ,pvVar30);
          }
        }
        else {
          pvVar30 = (this->data).offset_0x350;
          puVar34 = (undefined8 *)((long)pvVar30 + (ulong)uVar25 * 0xc);
          uStack_c0 = *(undefined4 *)(puVar34 + 1);
          uVar33 = *puVar34;
          puVar34 = (undefined8 *)((long)pvVar30 + (ulong)(uVar24 - 3) * 0xc);
          local_c8 = (byte)uVar33;
          uStack_c7 = (undefined7)((ulong)uVar33 >> 8);
          uStack_b4 = *(undefined4 *)(puVar34 + 1);
          uVar33 = *puVar34;
          uStack_bc = (undefined4)uVar33;
          uStack_b8 = (undefined4)((ulong)uVar33 >> 0x20);
          auVar2._4_4_ = extraout_var_00;
          auVar2._0_4_ = extraout_s0_01;
          auVar2._8_8_ = extraout_var_08;
                    /* try { // try from 0035a574 to 0035a57b has its CatchHandler @ 0035ab10 */
          puVar34 = (undefined8 *)
                    operator_new(auVar2,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2)
                                 ,CONCAT44(uVar47,fVar43),CONCAT44(uVar52,fVar51),
                                 CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,0x18,extraout_x1,
                                 uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                                 uVar28);
          auVar21._1_7_ = uStack_c7;
          auVar21[0] = local_c8;
          auVar21._8_4_ = uStack_c0;
          auVar21._12_4_ = uStack_bc;
          puVar34[2] = CONCAT44(uStack_b4,uStack_b8);
          puVar34[1] = CONCAT44(uStack_bc,uStack_c0);
          *puVar34 = CONCAT71(uStack_c7,local_c8);
                    /* try { // try from 0035a5a8 to 0035a607 has its CatchHandler @ 0035ab14 */
          if (((uVar24 >> 1) - 1 < 0x14) &&
             (auVar11._4_4_ = uVar52, auVar11._0_4_ = fVar51, auVar11._8_8_ = uVar54,
             auVar15._4_4_ = in_register_000050a4, auVar15._0_4_ = in_s5,
             auVar15._8_8_ = in_register_000050a8,
             src_GuardianSurfaceHelper__0038701c
                       (auVar21,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2),
                        CONCAT44(uVar47,fVar43),auVar11,auVar15,in_d6,in_d7,4,
                        (long *)&stack0xfffffffffffffed8,uVar27,param_2._0_8_,param_2._8_8_,
                        param_3._0_8_,param_3._8_8_,uVar28), (extraout_x0_00 & 1) != 0)) {
            bVar23 = (this->data).field_0x369 == '\0';
            uVar27 = (ulong)bVar23;
            param_2._8_8_ = (long)(this->data).offset_0x350 + (ulong)uVar25 * 0xc;
            param_2._0_8_ = 0;
            uVar24 = FUN_00386df0((long *)&stack0xfffffffffffffed8,(long *)&local_110,(uint)bVar23,0
                                  ,(float *)param_2._8_8_);
            if ((uVar24 & 1) != 0) goto LAB_0035a5e4;
            plVar39 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 0035aa50 to 0035aa5f has its CatchHandler @ 0035aac8 */
            auVar3._4_4_ = extraout_var_03;
            auVar3._0_4_ = extraout_s0_04;
            auVar3._8_8_ = extraout_var_11;
            FUN_002ca5f0(auVar3,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2),
                         CONCAT44(uVar47,fVar43),CONCAT44(uVar52,fVar51),
                         CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,(ulong *)&local_c8,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation.ogg"
                         ,uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
                    /* try { // try from 0035aa68 to 0035aa77 has its CatchHandler @ 0035aac4 */
            (**(code **)(*plVar39 + 0x30))(0x40000000,plVar39,&local_c8);
            uVar54 = extraout_x1_10;
            if ((local_c8 & 1) != 0) {
              operator_delete((void *)CONCAT44(uStack_b4,uStack_b8));
              uVar54 = extraout_x1_11;
            }
            auVar68._8_8_ = uVar27;
            auVar68._0_8_ = uVar54;
                    /* try { // try from 0035aa90 to 0035aabb has its CatchHandler @ 0035ab14 */
            (*this->vftablePtr->vfunction12)
                      (this,auVar68,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28,
                       CONCAT44(in_stack_fffffffffffffe94,in_stack_fffffffffffffe90),
                       CONCAT44(in_stack_fffffffffffffe9c,in_stack_fffffffffffffe98),
                       in_stack_fffffffffffffea0,CONCAT44(uVar42,fVar45),in_stack_fffffffffffffeb0,
                       CONCAT44(in_stack_fffffffffffffebc,in_stack_fffffffffffffeb8),
                       in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0
                       ,puVar34);
            auVar69._8_8_ = uVar27;
            auVar69._0_8_ = extraout_x1_12;
            (*this->vftablePtr->vfunction12)
                      (this,auVar69,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28,
                       CONCAT44(in_stack_fffffffffffffe94,in_stack_fffffffffffffe90),
                       CONCAT44(in_stack_fffffffffffffe9c,in_stack_fffffffffffffe98),
                       in_stack_fffffffffffffea0,CONCAT44(uVar42,fVar45),in_stack_fffffffffffffeb0,
                       CONCAT44(in_stack_fffffffffffffebc,in_stack_fffffffffffffeb8),
                       in_stack_fffffffffffffec0,in_stack_fffffffffffffec8,in_stack_fffffffffffffed0
                       ,puVar34);
            plVar39 = *(long **)&(this->data).field_0x18;
            (**(code **)(*plVar39 + 0x400))(plVar39,1);
          }
          else {
LAB_0035a5e4:
            if ((*(char *)(param_1._0_8_ + 0xdd) != '\0') ||
               (*(char *)(param_1._0_8_ + 0xdc) != '\0')) {
              plVar39 = *(long **)&(this->data).field_0x18;
              (**(code **)(*plVar39 + 0x400))(plVar39,0);
            }
          }
          if (puVar34 != (undefined8 *)0x0) {
            operator_delete(puVar34);
          }
        }
      }
                    /* try { // try from 0035a620 to 0035a6cf has its CatchHandler @ 0035ab6c */
      uVar24 = (*this->vftablePtr->vfunction11)(this);
    }
    else {
      pvVar30 = (this->data).offset_0x350;
      puVar34 = (undefined8 *)((long)pvVar30 + (ulong)(uVar24 - 1) * 0xc);
      uStack_c0 = *(undefined4 *)(puVar34 + 1);
      uVar33 = *puVar34;
      puVar34 = (undefined8 *)((long)pvVar30 + (ulong)(uVar24 - 3) * 0xc);
      local_c8 = (byte)uVar33;
      uStack_c7 = (undefined7)((ulong)uVar33 >> 8);
      uStack_b4 = *(undefined4 *)(puVar34 + 1);
      uVar33 = *puVar34;
      uStack_bc = (undefined4)uVar33;
      uStack_b8 = (undefined4)((ulong)uVar33 >> 0x20);
      auVar5._4_4_ = extraout_var_00;
      auVar5._0_4_ = extraout_s0_01;
      auVar5._8_8_ = extraout_var_08;
                    /* try { // try from 0035a320 to 0035a327 has its CatchHandler @ 0035ab50 */
      puVar34 = (undefined8 *)
                operator_new(auVar5,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2),
                             CONCAT44(uVar47,fVar43),CONCAT44(uVar52,fVar51),
                             CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,0x18,extraout_x1,
                             uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
      auVar20._1_7_ = uStack_c7;
      auVar20[0] = local_c8;
      auVar20._8_4_ = uStack_c0;
      auVar20._12_4_ = uStack_bc;
      puVar34[2] = CONCAT44(uStack_b4,uStack_b8);
      puVar34[1] = CONCAT44(uStack_bc,uStack_c0);
      *puVar34 = CONCAT71(uStack_c7,local_c8);
                    /* try { // try from 0035a344 to 0035a37b has its CatchHandler @ 0035ab54 */
      auVar12._4_4_ = uVar52;
      auVar12._0_4_ = fVar51;
      auVar12._8_8_ = uVar54;
      auVar16._4_4_ = in_register_000050a4;
      auVar16._0_4_ = in_s5;
      auVar16._8_8_ = in_register_000050a8;
      src_GuardianSurfaceHelper__0038701c
                (auVar20,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2),
                 CONCAT44(uVar47,fVar43),auVar12,auVar16,in_d6,in_d7,4,
                 (long *)&stack0xfffffffffffffed8,uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,uVar28);
      if ((extraout_x0 & 1) != 0) {
        bVar23 = (this->data).field_0x369 == '\0';
        uVar27 = (ulong)bVar23;
        param_2._8_8_ = (long)(this->data).offset_0x350 + (ulong)(uVar24 - 1) * 0xc;
        param_2._0_8_ = 0;
        uVar25 = FUN_00386df0((long *)&stack0xfffffffffffffed8,(long *)&local_110,(uint)bVar23,0,
                              (float *)param_2._8_8_);
        if ((uVar25 & 1) == 0) {
          if ((this->data).field_0x368 == '\0') {
            plVar39 = *(long **)&(this->data).field_0x28;
                    /* try { // try from 0035a38c to 0035a39b has its CatchHandler @ 0035aae4 */
            auVar6._4_4_ = extraout_var_01;
            auVar6._0_4_ = extraout_s0_02;
            auVar6._8_8_ = extraout_var_09;
            FUN_002ca5f0(auVar6,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2),
                         CONCAT44(uVar47,fVar43),CONCAT44(uVar52,fVar51),
                         CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,(ulong *)&local_c8,
                         "apk://com.oculus.guardianresources/assets/audio/Oculus_Guardian_MR_RoomboxCreation_Complete.ogg"
                         ,uVar27,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
                    /* try { // try from 0035a3a4 to 0035a3b3 has its CatchHandler @ 0035aacc */
            (**(code **)(*plVar39 + 0x30))(0x40000000,plVar39,&local_c8);
            if ((local_c8 & 1) != 0) {
              operator_delete((void *)CONCAT44(uStack_b4,uStack_b8));
            }
          }
          (this->data).field_0x368 = 1;
        }
      }
      if (puVar34 != (undefined8 *)0x0) {
        operator_delete(puVar34);
      }
    }
  }
  if ((this->data).field_0x368 == '\0') {
    uVar25 = uVar24 - 2;
    if (uVar25 == 0) {
      pvVar30 = (this->data).offset_0x350;
      (this->data).field_0x378 = 0;
      uVar52 = *(undefined4 *)((long)pvVar30 + 4);
      uVar47 = *(undefined4 *)((long)pvVar30 + 8);
                    /* try { // try from 0035a6f8 to 0035a70b has its CatchHandler @ 0035ab4c */
      uVar46 = FUN_0038b230();
      pvVar30 = (this->data).offset_0x350;
      *(undefined4 *)((long)pvVar30 + 0xc) = uVar46;
      *(undefined4 *)((long)pvVar30 + 0x10) = uVar52;
      *(undefined4 *)((long)pvVar30 + 0x14) = uVar47;
    }
    else {
      uVar38 = (ulong)(uVar24 - 1);
      if (uVar24 - 1 == 0) {
        puVar34 = (undefined8 *)(this->data).offset_0x350;
        (this->data).field_0x378 = 1;
        uVar46 = *(undefined4 *)(puVar34 + 1);
        (this->data).offset_0x36c = *puVar34;
        *(undefined4 *)&(this->data).field_0x374 = uVar46;
        plVar39 = *(long **)&(this->data).field_0x30;
        uVar27 = (**(code **)(*plVar39 + 0x20))(plVar39,&local_f8,param_1._0_8_);
        uVar54 = DAT_0020f9c8;
        if ((uVar27 & 1) == 0) {
          puVar34 = (undefined8 *)(this->data).offset_0x350;
          *(undefined4 *)(puVar34 + 1) = 0;
          *puVar34 = uVar54;
        }
        else {
          puVar34 = (undefined8 *)(this->data).offset_0x350;
          *(undefined4 *)(puVar34 + 1) = uStack_d0;
          *puVar34 = CONCAT44(uStack_d4,uStack_d8);
        }
      }
      else {
        pvVar30 = (this->data).offset_0x350;
        pGVar31 = this->vftablePtr;
        uVar41 = (ulong)(uVar24 - 3);
        (this->data).field_0x378 = 0;
        fVar64 = *(float *)((long)pvVar30 + uVar41 * 0xc + 4);
                    /* try { // try from 0035a740 to 0035a767 has its CatchHandler @ 0035ab6c */
        iVar26 = (*pGVar31->vfunction11)(this);
        puVar34 = (undefined8 *)((long)(this->data).offset_0x350 + (ulong)(iVar26 - 3) * 0xc);
        uVar54 = *puVar34;
        uVar57 = *(undefined4 *)(puVar34 + 1);
        auVar7._4_4_ = extraout_var_04;
        auVar7._0_4_ = extraout_s0_05;
        auVar7._8_8_ = extraout_var_12;
        FUN_002ce240(auVar7,CONCAT44(uVar46,fVar44),CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(uVar47,fVar43),CONCAT44(uVar52,fVar51),
                     CONCAT44(in_register_000050a4,in_s5),in_d6,in_d7,
                     (undefined8 *)&stack0xfffffffffffffec0,(long *)&local_110,uVar27,param_2._0_8_,
                     param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
                    /* try { // try from 0035a76c to 0035a797 has its CatchHandler @ 0035ab34 */
        uVar48 = 0;
        uVar50 = 0;
        uVar47 = 0;
        uVar53 = 0;
        uVar55 = 0;
        uVar33 = 0;
        auVar10._4_4_ = 0;
        auVar10._0_4_ = uVar58;
        auVar10._8_8_ = uVar59;
        auVar13._4_4_ = 0;
        auVar13._0_4_ = fVar49;
        auVar13._8_8_ = uVar60;
        auVar17._4_4_ = 0;
        auVar17._0_4_ = fVar61;
        auVar17._8_8_ = uVar62;
        auVar19._8_8_ = uVar63;
        auVar19._0_8_ = uVar56;
        FUN_003894c8(fVar64,auVar10,ZEXT416((uint)fVar45),ZEXT416(uVar42),auVar13,auVar17,auVar19,
                     (float *)((long)pvVar30 + uVar38 * 0xc),(long *)&stack0xfffffffffffffec0,0,
                     param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28,uVar54,uVar57);
        uVar54 = extraout_x1_05;
        uVar46 = extraout_s0_06;
        uVar52 = extraout_var_05;
        uVar59 = extraout_var_13;
        if (in_stack_fffffffffffffec0 != (void *)0x0) {
          operator_delete(in_stack_fffffffffffffec0);
          uVar54 = extraout_x1_06;
          uVar46 = extraout_s0_07;
          uVar52 = extraout_var_06;
          uVar59 = extraout_var_14;
        }
        if ((extraout_x0_01 & 1) == 0) {
          pvVar30 = (this->data).offset_0x350;
          puVar35 = (undefined8 *)((long)pvVar30 + uVar41 * 0xc);
          uVar63 = *puVar35;
          puVar34 = (undefined8 *)((long)pvVar30 + uVar38 * 0xc);
          *(undefined4 *)(puVar34 + 1) = *(undefined4 *)(puVar35 + 1);
          *puVar34 = uVar63;
        }
        pvVar30 = (this->data).offset_0x350;
        puVar34 = (undefined8 *)((long)pvVar30 + uVar38 * 0xc);
        uStack_c0 = *(undefined4 *)(puVar34 + 1);
        uVar63 = *puVar34;
        puVar34 = (undefined8 *)((long)pvVar30 + uVar41 * 0xc);
        local_c8 = (byte)uVar63;
        uStack_c7 = (undefined7)((ulong)uVar63 >> 8);
        uStack_b4 = *(undefined4 *)(puVar34 + 1);
        uVar63 = *puVar34;
        uStack_bc = (undefined4)uVar63;
        uStack_b8 = (undefined4)((ulong)uVar63 >> 0x20);
        auVar8._4_4_ = uVar52;
        auVar8._0_4_ = uVar46;
        auVar8._8_8_ = uVar59;
                    /* try { // try from 0035a808 to 0035a80f has its CatchHandler @ 0035ab30 */
        puVar34 = (undefined8 *)
                  operator_new(auVar8,CONCAT44(uVar47,uVar58),CONCAT44(uVar48,fVar45),
                               CONCAT44(uVar50,uVar42),CONCAT44(uVar53,fVar49),
                               CONCAT44(uVar55,fVar61),uVar56,in_d7,0x18,uVar54,uVar33,param_2._0_8_
                               ,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
        auVar22._1_7_ = uStack_c7;
        auVar22[0] = local_c8;
        auVar22._8_4_ = uStack_c0;
        auVar22._12_4_ = uStack_bc;
        puVar34[2] = CONCAT44(uStack_b4,uStack_b8);
        puVar34[1] = CONCAT44(uStack_bc,uStack_c0);
        *puVar34 = CONCAT71(uStack_c7,local_c8);
                    /* try { // try from 0035a82c to 0035a837 has its CatchHandler @ 0035ab1c */
        auVar14._4_4_ = uVar53;
        auVar14._0_4_ = fVar49;
        auVar14._8_8_ = uVar60;
        auVar18._4_4_ = uVar55;
        auVar18._0_4_ = fVar61;
        auVar18._8_8_ = uVar62;
        src_GuardianSurfaceHelper__0038701c
                  (auVar22,CONCAT44(uVar47,uVar58),CONCAT44(uVar48,fVar45),CONCAT44(uVar50,uVar42),
                   auVar14,auVar18,uVar56,in_d7,4,(long *)&stack0xfffffffffffffed8,uVar33,
                   param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
        uVar54 = extraout_x1_07;
        if (puVar34 != (undefined8 *)0x0) {
          operator_delete(puVar34);
          uVar54 = extraout_x1_08;
        }
        if ((extraout_x0_02 & 1) != 0) {
          plVar39 = *(long **)&(this->data).field_0x18;
                    /* try { // try from 0035a85c to 0035a863 has its CatchHandler @ 0035ab6c */
          (**(code **)(*plVar39 + 0x400))(plVar39,1);
          uVar54 = extraout_x1_09;
        }
        pvVar30 = (this->data).offset_0x350;
        puVar36 = (undefined4 *)((long)pvVar30 + uVar38 * 0xc);
        uVar46 = *(undefined4 *)((long)pvVar30 + 4);
        uVar52 = puVar36[2];
        puVar32 = (undefined4 *)((long)pvVar30 + (ulong)uVar25 * 0xc);
        *puVar32 = *puVar36;
        puVar32[1] = uVar46;
        puVar32[2] = uVar52;
        if (6 < uVar24) {
          pvVar30 = (this->data).offset_0x350;
          pfVar37 = (float *)((long)pvVar30 + uVar38 * 0xc);
          uVar59 = *(undefined8 *)(pfVar37 + 1);
          uVar60 = *(undefined8 *)((long)pvVar30 + 0x10);
          fVar43 = *pfVar37 - *(float *)((long)pvVar30 + 0xc);
          fVar45 = (float)uVar59 - (float)uVar60;
          fVar44 = (float)((ulong)uVar59 >> 0x20) - (float)((ulong)uVar60 >> 0x20);
          fVar44 = fVar44 * fVar44;
          fVar43 = fVar43 + fVar43 * fVar45 * fVar45 + fVar44;
          if (DAT_00233614 <= fVar43) {
LAB_0035a960:
            uVar29 = 0;
          }
          else {
            puVar34 = (undefined8 *)((long)pvVar30 + uVar41 * 0xc);
            uStack_c0 = *(undefined4 *)(puVar34 + 1);
            uVar59 = *puVar34;
            local_c8 = (byte)uVar59;
            uStack_c7 = (undefined7)((ulong)uVar59 >> 8);
            uStack_b4 = *(undefined4 *)((long)pvVar30 + 0x14);
            uVar59 = *(undefined8 *)((long)pvVar30 + 0xc);
            uStack_bc = (undefined4)uVar59;
            uStack_b8 = (undefined4)((ulong)uVar59 >> 0x20);
                    /* try { // try from 0035a90c to 0035a913 has its CatchHandler @ 0035ab0c */
            puVar34 = (undefined8 *)
                      operator_new(ZEXT416((uint)fVar43),(ulong)(uint)fVar44,
                                   (ulong)(uint)DAT_00233614,uVar60,CONCAT44(uVar53,fVar49),
                                   CONCAT44(uVar55,fVar61),uVar56,in_d7,0x18,uVar54,uVar33,
                                   param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,uVar28);
            puVar34[2] = CONCAT44(uStack_b4,uStack_b8);
            puVar34[1] = CONCAT44(uStack_bc,uStack_c0);
            *puVar34 = CONCAT71(uStack_c7,local_c8);
                    /* try { // try from 0035a930 to 0035a947 has its CatchHandler @ 0035ab08 */
            uVar42 = FUN_00386df0((long *)&stack0xfffffffffffffed8,(long *)&local_110,0,0,
                                  (float *)&stack0xfffffffffffffeb0);
            if (puVar34 != (undefined8 *)0x0) {
              operator_delete(puVar34);
            }
            if ((uVar42 & 1) != 0) goto LAB_0035a960;
            pvVar30 = (this->data).offset_0x350;
            uVar54 = *(undefined8 *)((long)pvVar30 + 0xc);
            puVar34 = (undefined8 *)((long)pvVar30 + uVar38 * 0xc);
            *(undefined4 *)(puVar34 + 1) = *(undefined4 *)((long)pvVar30 + 0x14);
            *puVar34 = uVar54;
            puVar34 = (undefined8 *)(this->data).offset_0x350;
            uVar54 = *puVar34;
            puVar35 = (undefined8 *)((long)puVar34 + (ulong)uVar25 * 0xc);
            *(undefined4 *)(puVar35 + 1) = *(undefined4 *)(puVar34 + 1);
            *puVar35 = uVar54;
            uVar29 = 1;
          }
          (this->data).field_0x369 = uVar29;
        }
      }
    }
  }
  if (*(char *)(param_1._0_8_ + 0xe1) == '\0') {
    uVar46 = 0;
  }
  else {
    (this->data).field_0x369 = 0;
    if ((this->data).field_0x368 == '\0') {
      uVar42 = (*this->vftablePtr->vfunction11)(this);
      if (uVar42 < 3) {
                    /* try { // try from 0035a970 to 0035a977 has its CatchHandler @ 0035ab6c */
        iVar26 = (*this->vftablePtr->vfunction11)(this);
        if (iVar26 != 2) {
          uVar46 = 1;
          goto LAB_0035a9b0;
        }
        pvVar30 = (void *)((long)(this->data).offset_0x358 + -0xc);
      }
      else {
        pvVar30 = (void *)((long)(this->data).offset_0x358 + -0x18);
      }
      uVar46 = 0;
      (this->data).offset_0x358 = pvVar30;
    }
    else {
      uVar46 = 0;
      (this->data).field_0x368 = 0;
    }
  }
LAB_0035a9b0:
  if (local_110 != (undefined8 *)0x0) {
    local_108 = local_110;
    operator_delete(local_110);
  }
  if (*(long *)(lVar1 + 0x28) == local_b0) {
    return uVar46;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003534f0  FUN_003534f0  size=88

void FUN_003534f0(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,long param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined1 auVar1 [16];
  long *plVar2;
  undefined8 extraout_d0;
  undefined1 auVar3 [16];
  undefined8 extraout_var;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = param_3._8_8_;
  uVar4 = param_3._0_8_;
  param_9[1] = 0;
  *param_9 = 0;
  param_9[3] = 0;
  param_9[2] = 0;
  *(undefined4 *)(param_9 + 4) = *(undefined4 *)(param_10 + 0x20);
                    /* try { // try from 00353518 to 0035351b has its CatchHandler @ 00353548 */
  auVar3 = FUN_00316904(ZEXT816(0),param_2,uVar4,param_4,param_5,param_6,param_7,param_8,param_9,
                        *(ulong *)(param_10 + 8),param_11,param_12,param_13,param_14,param_15,
                        param_16);
  for (plVar2 = *(long **)(param_10 + 0x10); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    auVar1._8_8_ = uVar5;
    auVar1._0_8_ = uVar4;
                    /* try { // try from 00353528 to 00353533 has its CatchHandler @ 0035354c */
    FUN_00354478(auVar3,param_2,auVar1,param_4,param_5,param_6,param_7,param_8,param_9,
                 (byte *)(plVar2 + 2),(byte *)(plVar2 + 2),param_12,param_13,param_14,param_15,
                 param_16);
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
  }
  return;
}


// ==== 00353724  FUN_00353724  size=1180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00353724(long param_1,undefined8 *param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  long lVar8;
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
  char cVar19;
  char cVar20;
  bool bVar21;
  byte bVar22;
  int iVar23;
  long lVar24;
  long *plVar25;
  ulong uVar26;
  undefined8 *puVar27;
  char *pcVar28;
  undefined8 *puVar29;
  code *pcVar30;
  undefined8 uVar31;
  undefined8 *puVar32;
  undefined1 uVar33;
  undefined1 extraout_b0;
  undefined1 extraout_b0_00;
  undefined1 extraout_b0_01;
  undefined1 extraout_b0_02;
  undefined1 extraout_b0_03;
  undefined1 uVar34;
  undefined1 extraout_var;
  undefined1 extraout_var_00;
  undefined1 extraout_var_01;
  undefined1 extraout_var_02;
  undefined1 extraout_var_03;
  undefined1 uVar35;
  undefined1 extraout_var_04;
  undefined1 extraout_var_05;
  undefined1 extraout_var_06;
  undefined1 extraout_var_07;
  undefined1 extraout_var_08;
  undefined1 uVar36;
  undefined1 extraout_var_09;
  undefined1 extraout_var_10;
  undefined1 extraout_var_11;
  undefined1 extraout_var_12;
  undefined1 extraout_var_13;
  undefined1 extraout_var_14;
  undefined1 extraout_var_15;
  undefined1 extraout_var_16;
  undefined1 extraout_var_17;
  undefined1 uVar37;
  undefined1 extraout_var_18;
  undefined1 extraout_var_19;
  undefined1 extraout_var_20;
  undefined1 extraout_var_21;
  undefined1 uVar38;
  undefined1 extraout_var_22;
  undefined1 extraout_var_23;
  undefined1 extraout_var_24;
  undefined1 extraout_var_25;
  undefined1 uVar39;
  undefined1 extraout_var_26;
  undefined1 extraout_var_27;
  undefined1 extraout_var_28;
  undefined1 extraout_var_29;
  undefined1 uVar40;
  undefined8 extraout_var_30;
  undefined8 extraout_var_31;
  undefined8 extraout_var_32;
  undefined8 extraout_var_33;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  char cVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  undefined1 uVar50;
  undefined1 uVar51;
  undefined1 uVar52;
  undefined1 uVar53;
  undefined1 uVar54;
  undefined1 uVar55;
  undefined8 local_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  char local_98;
  char local_97;
  undefined8 local_80;
  undefined1 uStack_78;
  undefined7 uStack_77;
  undefined8 local_70;
  undefined4 local_68;
  char local_64;
  long local_58;
  
  lVar8 = tpidr_el0;
  local_58 = *(long *)(lVar8 + 0x28);
  lVar24 = (**(code **)(**(long **)(param_1 + 0xf8) + 0x1b8))();
  (**(code **)(**(long **)(param_1 + 0x108) + 0xa0))
            (&local_80,(char)*(undefined8 *)(lVar24 + 0xc5d8),*(long **)(param_1 + 0x108));
  if (&local_80 != param_2) {
    param_2[1] = CONCAT71(uStack_77,uStack_78);
    *param_2 = local_80;
    *(undefined4 *)(param_2 + 3) = local_68;
    param_2[2] = local_70;
  }
  iVar23 = (**(code **)(**(long **)(param_1 + 0x108) + 0x30))();
  *(int *)(param_2 + 0xe) = iVar23;
  *(bool *)((long)param_2 + 0x56) = iVar23 == 2;
  bVar22 = (**(code **)(**(long **)(param_1 + 0x108) + 0x88))();
  *(byte *)((long)param_2 + 0xe2) = bVar22 & 1;
  if ((bVar22 & 1) == 0) {
    plVar25 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x50))();
    (**(code **)(*plVar25 + 8))(&local_80);
    uVar31 = _UNK_0020f568;
    local_d0 = _DAT_0020f560;
    auVar42[8] = uStack_78;
    auVar42._0_8_ = local_80;
    auVar42._9_7_ = uStack_77;
    bVar22 = -(local_64 == '\0');
    auVar18._8_8_ = _UNK_0020f568;
    auVar18._0_8_ = _DAT_0020f560;
    cVar45 = -(local_64 == '\0');
    auVar14[1] = cVar45;
    auVar14[0] = cVar45;
    auVar14[2] = cVar45;
    auVar14[3] = cVar45;
    auVar14[4] = cVar45;
    auVar14[5] = cVar45;
    auVar14[6] = cVar45;
    auVar14[7] = cVar45;
    auVar14[8] = cVar45;
    auVar14[9] = cVar45;
    auVar14[10] = cVar45;
    auVar14[0xb] = cVar45;
    auVar14[0xc] = cVar45;
    auVar14[0xd] = cVar45;
    auVar14[0xe] = cVar45;
    auVar14[0xf] = cVar45;
    auVar42 = auVar42 ^ (auVar42 ^ auVar18) & auVar14;
    uVar35 = 0;
    uVar36 = 0;
    uVar33 = 0;
    uVar34 = 0;
    if (local_64 != '\0') {
      uVar35 = (undefined1)((uint)local_68 >> 8);
      uVar36 = (undefined1)((uint)local_68 >> 0x10);
      uVar33 = (char)local_68;
      uVar34 = (char)((uint)local_68 >> 0x18);
    }
    *(long *)((long)param_2 + 0x24) = auVar42._8_8_;
    *(long *)((long)param_2 + 0x1c) = auVar42._0_8_;
    *(ulong *)((long)param_2 + 0x2c) =
         CONCAT17((byte)((ulong)local_70 >> 0x38) & ~bVar22,
                  CONCAT16((byte)((ulong)local_70 >> 0x30) & ~bVar22,
                           CONCAT15((byte)((ulong)local_70 >> 0x28) & ~bVar22,
                                    CONCAT14((byte)((ulong)local_70 >> 0x20) & ~bVar22,
                                             CONCAT13((byte)((ulong)local_70 >> 0x18) & ~bVar22,
                                                      CONCAT12((byte)((ulong)local_70 >> 0x10) &
                                                               ~bVar22,CONCAT11((byte)((ulong)
                                                  local_70 >> 8) & ~bVar22,(byte)local_70 & ~bVar22)
                                                  ))))));
    *(uint *)((long)param_2 + 0x34) = CONCAT13(uVar34,CONCAT12(uVar36,CONCAT11(uVar35,uVar33)));
    uStack_c8 = (undefined1)uVar31;
    uStack_c7 = (undefined7)((ulong)uVar31 >> 8);
    plVar25 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x58))();
    pcVar30 = *(code **)(*plVar25 + 8);
  }
  else {
    plVar25 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x50))();
    (**(code **)(*plVar25 + 0x20))(&local_80);
    uVar31 = _UNK_0020f568;
    local_d0 = _DAT_0020f560;
    auVar41[8] = uStack_78;
    auVar41._0_8_ = local_80;
    auVar41._9_7_ = uStack_77;
    bVar22 = -(local_64 == '\0');
    auVar17._8_8_ = _UNK_0020f568;
    auVar17._0_8_ = _DAT_0020f560;
    cVar45 = -(local_64 == '\0');
    auVar13[1] = cVar45;
    auVar13[0] = cVar45;
    auVar13[2] = cVar45;
    auVar13[3] = cVar45;
    auVar13[4] = cVar45;
    auVar13[5] = cVar45;
    auVar13[6] = cVar45;
    auVar13[7] = cVar45;
    auVar13[8] = cVar45;
    auVar13[9] = cVar45;
    auVar13[10] = cVar45;
    auVar13[0xb] = cVar45;
    auVar13[0xc] = cVar45;
    auVar13[0xd] = cVar45;
    auVar13[0xe] = cVar45;
    auVar13[0xf] = cVar45;
    auVar41 = auVar41 ^ (auVar41 ^ auVar17) & auVar13;
    uVar35 = 0;
    uVar36 = 0;
    uVar33 = 0;
    uVar34 = 0;
    if (local_64 != '\0') {
      uVar35 = (undefined1)((uint)local_68 >> 8);
      uVar36 = (undefined1)((uint)local_68 >> 0x10);
      uVar33 = (char)local_68;
      uVar34 = (char)((uint)local_68 >> 0x18);
    }
    *(long *)((long)param_2 + 0x24) = auVar41._8_8_;
    *(long *)((long)param_2 + 0x1c) = auVar41._0_8_;
    *(ulong *)((long)param_2 + 0x2c) =
         CONCAT17((byte)((ulong)local_70 >> 0x38) & ~bVar22,
                  CONCAT16((byte)((ulong)local_70 >> 0x30) & ~bVar22,
                           CONCAT15((byte)((ulong)local_70 >> 0x28) & ~bVar22,
                                    CONCAT14((byte)((ulong)local_70 >> 0x20) & ~bVar22,
                                             CONCAT13((byte)((ulong)local_70 >> 0x18) & ~bVar22,
                                                      CONCAT12((byte)((ulong)local_70 >> 0x10) &
                                                               ~bVar22,CONCAT11((byte)((ulong)
                                                  local_70 >> 8) & ~bVar22,(byte)local_70 & ~bVar22)
                                                  ))))));
    *(uint *)((long)param_2 + 0x34) = CONCAT13(uVar34,CONCAT12(uVar36,CONCAT11(uVar35,uVar33)));
    uStack_c8 = (undefined1)uVar31;
    uStack_c7 = (undefined7)((ulong)uVar31 >> 8);
    plVar25 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x58))();
    pcVar30 = *(code **)(*plVar25 + 0x20);
  }
  (*pcVar30)(&local_80);
  uVar37 = (undefined1)((uint7)uStack_77 >> 8);
  uVar38 = (undefined1)((uint7)uStack_77 >> 0x10);
  uVar39 = (undefined1)((uint7)uStack_77 >> 0x18);
  uVar40 = (undefined1)((uint7)uStack_77 >> 0x20);
  uVar54 = (undefined1)((uint7)uStack_77 >> 0x28);
  uVar55 = (undefined1)((uint7)uStack_77 >> 0x30);
  auVar44[8] = uStack_78;
  auVar44._0_8_ = local_80;
  auVar16[8] = uStack_78;
  auVar16._0_8_ = local_80;
  bVar22 = -(local_64 == '\0');
  auVar43[0] = -(local_64 == '\0');
  uVar33 = 0;
  uVar34 = 0;
  uVar35 = 0;
  uVar36 = 0;
  if (local_64 != '\0') {
    uVar33 = (undefined1)local_68;
    uVar34 = (undefined1)((uint)local_68 >> 8);
    uVar35 = (undefined1)((uint)local_68 >> 0x10);
    uVar36 = (undefined1)((uint)local_68 >> 0x18);
  }
  bVar46 = (byte)local_70 & ~bVar22;
  bVar47 = (byte)((ulong)local_70 >> 8) & ~bVar22;
  bVar48 = (byte)((ulong)local_70 >> 0x10) & ~bVar22;
  bVar49 = (byte)((ulong)local_70 >> 0x18) & ~bVar22;
  auVar15[8] = uStack_c8;
  auVar15._0_8_ = local_d0;
  uVar50 = (undefined1)local_d0;
  uVar51 = (undefined1)((ulong)local_d0 >> 8);
  uVar52 = (undefined1)((ulong)local_d0 >> 0x10);
  uVar53 = (undefined1)((ulong)local_d0 >> 0x18);
  *(uint *)(param_2 + 10) = CONCAT13(uVar36,CONCAT12(uVar35,CONCAT11(uVar34,uVar33)));
  uVar31 = _UNK_0020f568;
  local_80 = _DAT_0020f560;
  auVar43[1] = auVar43[0];
  auVar43[2] = auVar43[0];
  auVar43[3] = auVar43[0];
  auVar43[4] = auVar43[0];
  auVar43[5] = auVar43[0];
  auVar43[6] = auVar43[0];
  auVar43[7] = auVar43[0];
  auVar43[8] = auVar43[0];
  auVar43[9] = auVar43[0];
  auVar43[10] = auVar43[0];
  auVar43[0xb] = auVar43[0];
  auVar43[0xc] = auVar43[0];
  auVar43[0xd] = auVar43[0];
  auVar43[0xe] = auVar43[0];
  auVar43[0xf] = auVar43[0];
  auVar15[9] = (char)uStack_c7;
  auVar15[10] = (char)((uint7)uStack_c7 >> 8);
  auVar15[0xb] = (char)((uint7)uStack_c7 >> 0x10);
  auVar15[0xc] = (char)((uint7)uStack_c7 >> 0x18);
  auVar15[0xd] = (char)((uint7)uStack_c7 >> 0x20);
  auVar15[0xe] = (char)((uint7)uStack_c7 >> 0x28);
  auVar15[0xf] = (char)((uint7)uStack_c7 >> 0x30);
  auVar16[9] = (char)uStack_77;
  auVar16[10] = uVar37;
  auVar16[0xb] = uVar38;
  auVar16[0xc] = uVar39;
  auVar16[0xd] = uVar40;
  auVar16[0xe] = uVar54;
  auVar16[0xf] = uVar55;
  auVar44[9] = (char)uStack_77;
  auVar44[10] = uVar37;
  auVar44[0xb] = uVar38;
  auVar44[0xc] = uVar39;
  auVar44[0xd] = uVar40;
  auVar44[0xe] = uVar54;
  auVar44[0xf] = uVar55;
  auVar44 = auVar44 ^ (auVar16 ^ auVar15) & auVar43;
  param_2[8] = auVar44._8_8_;
  param_2[7] = auVar44._0_8_;
  param_2[9] = CONCAT17((byte)((ulong)local_70 >> 0x38) & ~bVar22,
                        CONCAT16((byte)((ulong)local_70 >> 0x30) & ~bVar22,
                                 CONCAT15((byte)((ulong)local_70 >> 0x28) & ~bVar22,
                                          CONCAT14((byte)((ulong)local_70 >> 0x20) & ~bVar22,
                                                   CONCAT13(bVar49,CONCAT12(bVar48,CONCAT11(bVar47,
                                                  bVar46)))))));
  local_70 = 0;
  uStack_78 = (undefined1)uVar31;
  uStack_77 = (undefined7)((ulong)uVar31 >> 8);
  local_68 = 0;
  uVar26 = (**(code **)(**(long **)(param_1 + 0x108) + 0x118))();
  if (((uVar26 & 1) == 0) &&
     (puVar27 = (undefined8 *)(**(code **)(**(long **)(param_1 + 0x108) + 200))(),
     puVar27 != &local_80)) {
    local_80 = *puVar27;
    uStack_78 = (undefined1)puVar27[1];
    uStack_77 = (undefined7)((ulong)puVar27[1] >> 8);
    local_68 = *(undefined4 *)(puVar27 + 3);
    local_70 = puVar27[2];
  }
  pcVar28 = (char *)(**(code **)(**(long **)(param_1 + 0x108) + 0xd0))();
  (**(code **)(**(long **)(param_1 + 0x108) + 0xd8))(&local_98,*(long **)(param_1 + 0x108));
  cVar45 = pcVar28[1];
  cVar4 = pcVar28[3];
  cVar5 = *(char *)(param_1 + 0x2ac);
  cVar6 = *(char *)(param_1 + 0x2ad);
  cVar7 = *(char *)(param_1 + 0x2ae);
  *(bool *)((long)param_2 + 0xde) = cVar4 != '\0' || cVar45 != '\0';
  cVar19 = pcVar28[0x1d] != '\0' || *pcVar28 != '\0';
  *(char *)((long)param_2 + 0xdc) = cVar19;
  cVar20 = pcVar28[0x1c] != '\0' || pcVar28[2] != '\0';
  *(char *)((long)param_2 + 0xdd) = cVar20;
  if (*(char *)((long)param_2 + 0xe2) != '\0') {
    *(char *)((long)param_2 + 0xdc) = local_97;
    *(char *)((long)param_2 + 0xdd) = local_98;
    cVar19 = local_97;
    cVar20 = local_98;
  }
  *(bool *)((long)param_2 + 0xdf) = cVar5 == '\0' && cVar19 != '\0';
  *(bool *)(param_2 + 0x1c) = cVar6 == '\0' && cVar20 != '\0';
  *(bool *)((long)param_2 + 0xe1) = cVar7 == '\0' && (cVar4 != '\0' || cVar45 != '\0');
  pfVar1 = (float *)((long)param_2 + 0x1c);
  plVar25 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x50))();
  auVar9[1] = extraout_var;
  auVar9[0] = extraout_b0;
  auVar9[2] = extraout_var_04;
  auVar9[3] = extraout_var_09;
  auVar9[4] = extraout_var_14;
  auVar9[5] = extraout_var_18;
  auVar9[6] = extraout_var_22;
  auVar9[7] = extraout_var_26;
  auVar9._8_8_ = extraout_var_30;
  FUN_003876a8(auVar9,auVar44,(float)CONCAT13(bVar49,CONCAT12(bVar48,CONCAT11(bVar47,bVar46))),
               CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))),pfVar1,plVar25);
  puVar32 = param_2 + 0x10;
  *(uint *)puVar32 =
       CONCAT13(extraout_var_10,CONCAT12(extraout_var_05,CONCAT11(extraout_var_00,extraout_b0_00)));
  *(int *)((long)param_2 + 0x84) = auVar44._0_4_;
  *(uint *)(param_2 + 0x11) = CONCAT13(bVar49,CONCAT12(bVar48,CONCAT11(bVar47,bVar46)));
  pfVar2 = (float *)(param_2 + 7);
  plVar25 = (long *)(**(code **)(**(long **)(param_1 + 0x108) + 0x58))();
  auVar10[1] = extraout_var_01;
  auVar10[0] = extraout_b0_01;
  auVar10[2] = extraout_var_06;
  auVar10[3] = extraout_var_11;
  auVar10[4] = extraout_var_15;
  auVar10[5] = extraout_var_19;
  auVar10[6] = extraout_var_23;
  auVar10[7] = extraout_var_27;
  auVar10._8_8_ = extraout_var_31;
  FUN_003876a8(auVar10,auVar44,(float)CONCAT13(bVar49,CONCAT12(bVar48,CONCAT11(bVar47,bVar46))),
               CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))),pfVar2,plVar25);
  puVar29 = param_2 + 0x13;
  *(uint *)puVar29 =
       CONCAT13(extraout_var_12,CONCAT12(extraout_var_07,CONCAT11(extraout_var_02,extraout_b0_02)));
  *(int *)((long)param_2 + 0x9c) = auVar44._0_4_;
  *(uint *)(param_2 + 0x14) = CONCAT13(bVar49,CONCAT12(bVar48,CONCAT11(bVar47,bVar46)));
  bVar21 = *(char *)((long)param_2 + 0x56) != '\0';
  puVar27 = puVar29;
  if (bVar21) {
    puVar27 = puVar32;
  }
  uVar31 = *puVar27;
  if (bVar21) {
    puVar32 = puVar29;
  }
  *(undefined4 *)((long)param_2 + 0x7c) = *(undefined4 *)(puVar27 + 1);
  *(undefined8 *)((long)param_2 + 0x74) = uVar31;
  uVar3 = *(undefined4 *)(puVar32 + 1);
  *(undefined8 *)((long)param_2 + 0x8c) = *puVar32;
  *(undefined4 *)((long)param_2 + 0x94) = uVar3;
  auVar11[1] = extraout_var_02;
  auVar11[0] = extraout_b0_02;
  auVar11[2] = extraout_var_07;
  auVar11[3] = extraout_var_12;
  auVar11[4] = extraout_var_16;
  auVar11[5] = extraout_var_20;
  auVar11[6] = extraout_var_24;
  auVar11[7] = extraout_var_28;
  auVar11._8_8_ = extraout_var_32;
  FUN_00313d30((float *)&local_b8,auVar11,auVar44,
               (float)CONCAT13(bVar49,CONCAT12(bVar48,CONCAT11(bVar47,bVar46))),
               (float)CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))),pfVar1,
               (float *)&local_80);
  uVar33 = extraout_b0_03;
  uVar34 = extraout_var_03;
  uVar35 = extraout_var_08;
  uVar36 = extraout_var_13;
  uVar37 = extraout_var_17;
  uVar38 = extraout_var_21;
  uVar39 = extraout_var_25;
  uVar40 = extraout_var_29;
  uVar31 = extraout_var_33;
  if ((float *)&local_b8 != pfVar1) {
    uVar33 = (undefined1)local_b8;
    uVar34 = (undefined1)((ulong)local_b8 >> 8);
    uVar35 = (undefined1)((ulong)local_b8 >> 0x10);
    uVar36 = (undefined1)((ulong)local_b8 >> 0x18);
    uVar37 = (undefined1)((ulong)local_b8 >> 0x20);
    uVar38 = (undefined1)((ulong)local_b8 >> 0x28);
    uVar39 = (undefined1)((ulong)local_b8 >> 0x30);
    uVar40 = (undefined1)((ulong)local_b8 >> 0x38);
    *(undefined8 *)((long)param_2 + 0x24) = uStack_b0;
    *(undefined8 *)pfVar1 = local_b8;
    *(undefined4 *)((long)param_2 + 0x34) = local_a0;
    *(undefined8 *)((long)param_2 + 0x2c) = local_a8;
    uVar31 = uStack_b0;
  }
  auVar12[1] = uVar34;
  auVar12[0] = uVar33;
  auVar12[2] = uVar35;
  auVar12[3] = uVar36;
  auVar12[4] = uVar37;
  auVar12[5] = uVar38;
  auVar12[6] = uVar39;
  auVar12[7] = uVar40;
  auVar12._8_8_ = uVar31;
  FUN_00313d30((float *)&local_b8,auVar12,auVar44,
               (float)CONCAT13(bVar49,CONCAT12(bVar48,CONCAT11(bVar47,bVar46))),
               (float)CONCAT13(uVar53,CONCAT12(uVar52,CONCAT11(uVar51,uVar50))),pfVar2,
               (float *)&local_80);
  if ((float *)&local_b8 != pfVar2) {
    param_2[8] = uStack_b0;
    *(undefined8 *)pfVar2 = local_b8;
    *(undefined4 *)(param_2 + 10) = local_a0;
    param_2[9] = local_a8;
  }
  *(undefined1 *)(param_1 + 0x2ac) = *(undefined1 *)((long)param_2 + 0xdc);
  *(undefined1 *)(param_1 + 0x2ad) = *(undefined1 *)((long)param_2 + 0xdd);
  *(undefined1 *)(param_1 + 0x2ae) = *(undefined1 *)((long)param_2 + 0xde);
  if (*(long *)(lVar8 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00353bc0  FUN_00353bc0  size=248

ulong FUN_00353bc0(long param_1)

{
  __shared_weak_count *p_Var1;
  long lVar2;
  __shared_weak_count *this;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar4;
  ulong local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x150) + 0x20))(&local_48,*(long **)(param_1 + 0x150),3);
  this = local_40;
  uVar4 = local_48;
  if (local_48 != 0) {
    if (local_40 == (__shared_weak_count *)0x0) {
      uVar4 = (ulong)(*(char *)(local_48 + 0x130) != '\0');
    }
    else {
      p_Var1 = local_40 + 1;
      FUN_00506170(1,(long *)p_Var1);
      uVar4 = (ulong)(*(char *)(local_48 + 0x130) != '\0');
      lVar3 = FUN_005061a0(-1,(long *)p_Var1);
      if (lVar3 == 0) {
        (*this->vftablePtr->__cxa_pure_virtual)
                  (this,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(this);
      }
    }
  }
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar4 & 0xffffffff;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00354428  FUN_00354428  size=80

int FUN_00354428(undefined8 *param_1,void *param_2,ulong param_3)

{
  size_t __n;
  int iVar1;
  ulong uVar2;
  
  uVar2 = param_1[1];
  __n = param_3;
  if (uVar2 <= param_3) {
    __n = uVar2;
  }
  if ((__n == 0) || (iVar1 = memcmp((void *)*param_1,param_2,__n), iVar1 == 0)) {
    if (uVar2 == param_3) {
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
      if (uVar2 < param_3) {
        iVar1 = -1;
      }
    }
  }
  return iVar1;
}


// ==== 00354478  FUN_00354478  size=732

long * FUN_00354478(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,byte *param_10,byte *param_11,
                   undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  size_t sVar1;
  size_t __n;
  byte *__s2;
  byte bVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined2 uVar7;
  float fVar8;
  uint uVar9;
  ulong uVar10;
  void *extraout_x0;
  void *extraout_x0_00;
  undefined8 *puVar11;
  ulong uVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x27;
  undefined1 extraout_b0;
  undefined1 uVar16;
  undefined1 extraout_b0_00;
  undefined1 extraout_var;
  undefined1 uVar17;
  undefined1 extraout_var_00;
  char extraout_var_01;
  char cVar18;
  char extraout_var_02;
  char extraout_var_03;
  char cVar19;
  char extraout_var_04;
  char extraout_var_05;
  char cVar20;
  char extraout_var_06;
  char extraout_var_07;
  char cVar21;
  char extraout_var_08;
  char extraout_var_09;
  char cVar22;
  char extraout_var_10;
  char extraout_var_11;
  char cVar23;
  char extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 uVar24;
  undefined8 extraout_var_14;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  undefined4 uVar29;
  long *local_80 [3];
  long local_68;
  
  uVar29 = param_3._4_4_;
  fVar28 = param_3._0_4_;
  uVar27 = param_2._4_4_;
  uVar25 = param_2._0_4_;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar10 = FUN_002e56c4(param_9 + 3,param_10);
  uVar15 = param_9[1];
  uVar16 = extraout_b0;
  uVar17 = extraout_var;
  cVar18 = extraout_var_01;
  cVar19 = extraout_var_03;
  cVar20 = extraout_var_05;
  cVar21 = extraout_var_07;
  cVar22 = extraout_var_09;
  cVar23 = extraout_var_11;
  uVar24 = extraout_var_13;
  if (uVar15 != 0) {
    cVar18 = POPCOUNT((char)(uVar15 >> 0x10));
    cVar19 = POPCOUNT((char)(uVar15 >> 0x18));
    cVar20 = POPCOUNT((char)(uVar15 >> 0x20));
    cVar21 = POPCOUNT((char)(uVar15 >> 0x28));
    cVar22 = POPCOUNT((char)(uVar15 >> 0x30));
    cVar23 = POPCOUNT((char)(uVar15 >> 0x38));
    uVar24 = 0;
    uVar7 = NEON_uaddlv(CONCAT17(cVar23,CONCAT16(cVar22,CONCAT15(cVar21,CONCAT14(cVar20,CONCAT13(
                                                  cVar19,CONCAT12(cVar18,CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15)))))))),1);
    uVar16 = (undefined1)uVar7;
    uVar17 = (undefined1)((ushort)uVar7 >> 8);
    uVar5 = CONCAT13(cVar19,CONCAT12(cVar18,uVar7));
    if (uVar5 < 2) {
      unaff_x27 = uVar15 - 1 & uVar10;
    }
    else {
      unaff_x27 = uVar10;
      if (uVar15 <= uVar10) {
        uVar12 = 0;
        if (uVar15 != 0) {
          uVar12 = uVar10 / uVar15;
        }
        unaff_x27 = uVar10 - uVar12 * uVar15;
      }
    }
    puVar11 = *(undefined8 **)(*param_9 + unaff_x27 * 8);
    if ((puVar11 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar11, plVar14 != (long *)0x0)) {
      __n = *(size_t *)(param_10 + 8);
      __s2 = *(byte **)(param_10 + 0x10);
      if ((*param_10 & 1) == 0) {
        __s2 = param_10 + 1;
        __n = (ulong)(*param_10 >> 1);
      }
      do {
        uVar12 = plVar14[1];
        if (uVar12 != uVar10) {
          if (uVar5 < 2) {
            uVar12 = uVar12 & uVar15 - 1;
          }
          else if (uVar15 <= uVar12) {
            uVar3 = 0;
            if (uVar15 != 0) {
              uVar3 = uVar12 / uVar15;
            }
            uVar12 = uVar12 - uVar3 * uVar15;
          }
          if (uVar12 != unaff_x27) break;
        }
        bVar2 = *(byte *)(plVar14 + 2);
        sVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          sVar1 = plVar14[3];
        }
        if (sVar1 == __n) {
          pvVar13 = (void *)plVar14[4];
          if ((bVar2 & 1) == 0) {
            pvVar13 = (void *)((long)plVar14 + 0x11);
          }
          if ((bVar2 & 1) == 0) {
            if (__n != 0) {
              uVar12 = 0;
              while (*(byte *)((long)plVar14 + uVar12 + 0x11) == __s2[uVar12]) {
                uVar12 = uVar12 + 1;
                if (bVar2 >> 1 == uVar12) goto LAB_00354678;
              }
              goto LAB_003545dc;
            }
          }
          else if (__n != 0) {
            uVar9 = memcmp(pvVar13,__s2,__n);
            pvVar13 = (void *)(ulong)uVar9;
            uVar16 = extraout_b0_00;
            uVar17 = extraout_var_00;
            cVar18 = extraout_var_02;
            cVar19 = extraout_var_04;
            cVar20 = extraout_var_06;
            cVar21 = extraout_var_08;
            cVar22 = extraout_var_10;
            cVar23 = extraout_var_12;
            uVar24 = extraout_var_14;
            if (uVar9 != 0) goto LAB_003545dc;
          }
LAB_00354678:
          uVar24 = 0;
          local_80[0] = plVar14;
          goto LAB_0035471c;
        }
LAB_003545dc:
        plVar14 = (long *)*plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  auVar6[1] = uVar17;
  auVar6[0] = uVar16;
  auVar6[2] = cVar18;
  auVar6[3] = cVar19;
  auVar6[4] = cVar20;
  auVar6[5] = cVar21;
  auVar6[6] = cVar22;
  auVar6[7] = cVar23;
  auVar6._8_8_ = uVar24;
  FUN_00354778((long *)local_80,auVar6,CONCAT44(uVar27,uVar25),CONCAT44(uVar29,fVar28),param_4,
               param_5,param_6,param_7,param_8,(long)param_9,uVar10,param_11,param_12,param_13,
               param_14,param_15,param_16);
  fVar26 = (float)(param_9[3] + 1);
  if (uVar15 != 0) {
    fVar28 = *(float *)(param_9 + 4) * (float)uVar15;
    uVar29 = 0;
    pvVar13 = extraout_x0;
    if (fVar26 <= fVar28) goto LAB_00354688;
  }
  fVar8 = fVar26 / *(float *)(param_9 + 4);
  uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
  uVar12 = (ulong)fVar8;
  if (uVar12 <= uVar15) {
    uVar12 = uVar15;
  }
                    /* try { // try from 00354648 to 0035464f has its CatchHandler @ 00354754 */
  FUN_00316904(ZEXT416((uint)fVar8),ZEXT416((uint)fVar26),CONCAT44(uVar29,fVar28),param_4,param_5,
               param_6,param_7,param_8,param_9,uVar12,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar15 = param_9[1];
  pvVar13 = extraout_x0_00;
  if ((uVar15 & uVar15 - 1) == 0) {
    unaff_x27 = uVar15 - 1 & uVar10;
  }
  else {
    unaff_x27 = uVar10;
    if (uVar15 <= uVar10) {
      uVar12 = 0;
      if (uVar15 != 0) {
        uVar12 = uVar10 / uVar15;
      }
      unaff_x27 = uVar10 - uVar12 * uVar15;
    }
  }
LAB_00354688:
  plVar14 = *(long **)(*param_9 + unaff_x27 * 8);
  if (plVar14 == (long *)0x0) {
    plVar14 = param_9 + 2;
    *local_80[0] = *plVar14;
    *plVar14 = (long)local_80[0];
    *(long **)(*param_9 + unaff_x27 * 8) = plVar14;
    if (*local_80[0] != 0) {
      uVar10 = *(ulong *)(*local_80[0] + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar10 = uVar10 & uVar15 - 1;
      }
      else if (uVar15 <= uVar10) {
        uVar12 = 0;
        if (uVar15 != 0) {
          uVar12 = uVar10 / uVar15;
        }
        uVar10 = uVar10 - uVar12 * uVar15;
      }
      *(long **)(*param_9 + uVar10 * 8) = local_80[0];
    }
  }
  else {
    *local_80[0] = *plVar14;
    *plVar14 = (long)local_80[0];
  }
  uVar24 = 1;
  param_9[3] = param_9[3] + 1;
LAB_0035471c:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(pvVar13,uVar24);
  }
  return local_80[0];
}


// ==== 00354778  FUN_00354778  size=120

void FUN_00354778(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,byte *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  byte bVar1;
  void *pvVar2;
  byte *pbVar3;
  long lVar4;
  undefined1 extraout_q0 [16];
  
  pbVar3 = param_12;
  pvVar2 = operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x30,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  *param_1 = (long)pvVar2;
  param_1[1] = param_10 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 003547b4 to 003547bb has its CatchHandler @ 003547f0 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               ((long)pvVar2 + 0x10),param_12,pbVar3,param_13,param_14,param_15,param_16,param_17);
  bVar1 = param_12[0x18];
  lVar4 = *param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(byte *)((long)pvVar2 + 0x28) = bVar1;
  *(undefined8 *)(lVar4 + 8) = param_11;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 003549c8  FUN_003549c8  size=12

char * FUN_003549c8(void)

{
  return "InvalidState";
}


// ==== 0034de04  OVR::Guardian::GuardianRoomCaptureStateMachine::GuardianRoomCaptureStateMachine  size=876

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianRoomCaptureStateMachine::GuardianRoomCaptureStateMachine
          (GuardianRoomCaptureStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  __shared_weak_count *p_Var4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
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
                    /* try { // try from 0034de98 to 0034df3f has its CatchHandler @ 0034e1ac */
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x88))(param_1._0_8_);
  (this->data).offset_0x0 = uVar5;
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x20))(param_1._0_8_);
  (this->data).offset_0x8 = uVar5;
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x78))(param_1._0_8_);
  (this->data).offset_0x10 = uVar5;
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x98))(param_1._0_8_);
  (this->data).offset_0x18 = uVar5;
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x40))(param_1._0_8_);
  (this->data).offset_0x20 = uVar5;
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x138))(param_1._0_8_);
  (this->data).offset_0x28 = uVar5;
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x58))(param_1._0_8_);
  (this->data).offset_0x30 = uVar5;
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x28))(param_1._0_8_);
  (this->data).offset_0x38 = uVar5;
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x128))(param_1._0_8_);
  (this->data).offset_0x40 = uVar5;
                    /* try { // try from 0034df4c to 0034df63 has its CatchHandler @ 0034e1a8 */
  plVar6 = (long *)(**(code **)(*(long *)param_1._0_8_ + 0x128))(param_1._0_8_);
  (**(code **)(*plVar6 + 0x2d0))(&local_58);
  p_Var4 = p_Stack_50;
  uVar5 = local_58;
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar7 == 0)) {
    (*p_Var4->vftablePtr->__cxa_pure_virtual)
              (p_Var4,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  (this->data).offset_0x48 = uVar5;
                    /* try { // try from 0034dfa0 to 0034dfb7 has its CatchHandler @ 0034e1a4 */
  plVar6 = (long *)(**(code **)(*(long *)param_1._0_8_ + 0x128))(param_1._0_8_);
  (**(code **)(*plVar6 + 0x2d8))(&local_58);
  p_Var4 = p_Stack_50;
  uVar5 = local_58;
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar7 == 0)) {
    (*p_Var4->vftablePtr->__cxa_pure_virtual)
              (p_Var4,extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  (this->data).offset_0x50 = uVar5;
                    /* try { // try from 0034dff4 to 0034e00b has its CatchHandler @ 0034e1a0 */
  plVar6 = (long *)(**(code **)(*(long *)param_1._0_8_ + 0x128))(param_1._0_8_);
  (**(code **)(*plVar6 + 0x2e0))(&local_58);
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar7 == 0)) {
    (*p_Stack_50->vftablePtr->__cxa_pure_virtual)
              (p_Stack_50,extraout_x1_01,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
  }
  (this->data).offset_0x58 = local_58;
                    /* try { // try from 0034e048 to 0034e067 has its CatchHandler @ 0034e1ac */
  uVar5 = (**(code **)(*(long *)param_1._0_8_ + 0x38))(param_1._0_8_);
  (this->data).offset_0x60 = uVar5;
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x68,
                        "",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0034e06c to 0034e07b has its CatchHandler @ 0034e188 */
  auVar2 = FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x80,
                        "",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0034e080 to 0034e08b has its CatchHandler @ 0034e170 */
  FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x98,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  (this->data).offset_0xc8 = 0;
  (this->data).offset_0xc0 = 0;
  (this->data).offset_0xd8 = 0;
  (this->data).offset_0xd0 = 0;
  (this->data).offset_0xe4 = 0;
  *(undefined8 *)((long)&(this->data).offset_0xd8 + 4) = 0;
  (this->data).offset_0xb8 = 0;
  (this->data).offset_0xb0 = 0;
  (this->data).offset_0xec = 0x3f800000;
  (this->data).offset_0xf8 = 0;
  (this->data).offset_0x100 = 0;
  (this->data).offset_0xf0 = 0;
  (this->data).offset_0x108 = 0x3f800000;
  (this->data).offset_0x10c = 0;
  (this->data).offset_0x11c = 0;
  uVar3 = _UNK_0020f3a8;
  uVar5 = _DAT_0020f3a0;
  (this->data).offset_0x114 = 0;
  (this->data).offset_0x12c = uVar3;
  (this->data).offset_0x124 = uVar5;
  (this->data).offset_0x138 = 0;
  (this->data).offset_0x148 = 0;
  (this->data).offset_0x140 = 0;
  (this->data).offset_0x188 = 0;
  (this->data).offset_0x180 = 0;
  *(undefined8 *)&(this->data).field_0x17c = 0;
  (this->data).offset_0x174 = 0;
  (this->data).offset_0x16c = 0;
  (this->data).offset_0x164 = 0;
  (this->data).offset_0x15c = 0;
  (this->data).offset_0x154 = 0;
  (this->data).offset_0x190 = 0x3f800000;
  (this->data).offset_0x1a4 = 0;
  (this->data).offset_0x194 = 0;
  (this->data).offset_0x19c = 0;
  (this->data).offset_0x1ac = 0x3f800000;
  (this->data).offset_0x1bd = 0;
  (this->data).offset_0x1b0 = 0;
  *(undefined8 *)&(this->data).field_0x1b8 = 0;
  (this->data).offset_0x1d4 = 0;
  (this->data).offset_0x1d8 = 0;
  (this->data).offset_0x1c8 = 0;
  (this->data).offset_0x1d0 = 0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00354248  OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine  size=116

void __thiscall
OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine
          (GuardianRoomCaptureStateMachine *this)

{
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  FUN_002d23dc(&(this->data).offset_0xc8);
  FUN_002d23dc(&(this->data).offset_0xb0);
  if (((this->data).offset_0x98 & 1) != 0) {
    operator_delete((this->data).offset_0xa8);
  }
  if (((this->data).offset_0x80 & 1) != 0) {
    operator_delete((this->data).offset_0x90);
  }
  if (((this->data).offset_0x68 & 1) != 0) {
    operator_delete((this->data).offset_0x78);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003542bc  OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine  size=124

void __thiscall
OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine
          (GuardianRoomCaptureStateMachine *this)

{
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  FUN_002d23dc(&(this->data).offset_0xc8);
  FUN_002d23dc(&(this->data).offset_0xb0);
  if (((this->data).offset_0x98 & 1) != 0) {
    operator_delete((this->data).offset_0xa8);
  }
  if (((this->data).offset_0x80 & 1) != 0) {
    operator_delete((this->data).offset_0x90);
  }
  if (((this->data).offset_0x68 & 1) != 0) {
    operator_delete((this->data).offset_0x78);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 00354338  OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine  size=116

void __thiscall
OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine
          (GuardianRoomCaptureStateMachine *this)

{
  PassthroughWarningStateMachine *this_00;
  
  this_00 = (PassthroughWarningStateMachine *)((long)&this[-1].data.offset_0xf0 + 2);
  this_00->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&vftable_for_StateMachine;
  this->vftablePtr =
       (GuardianRoomCaptureStateMachine_vftable_for_StateMachine *)
       &vftable_for_DialogHandlerInterface;
  FUN_002d23dc((long *)&this->field_0xd0);
  FUN_002d23dc(&(this->data).offset_0xb0);
  if (((ulong)(this->data).offset_0x98 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0xa8);
  }
  if (((ulong)(this->data).offset_0x80 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x90);
  }
  if (((this->data).field_0x68 & 1) != 0) {
    operator_delete((this->data).offset_0x78);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine(this_00);
  return;
}


// ==== 003543ac  OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine  size=124

void __thiscall
OVR::Guardian::GuardianRoomCaptureStateMachine::~GuardianRoomCaptureStateMachine
          (GuardianRoomCaptureStateMachine *this)

{
  PassthroughWarningStateMachine *this_00;
  
  this_00 = (PassthroughWarningStateMachine *)((long)&this[-1].data.offset_0xf0 + 2);
  this_00->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&vftable_for_StateMachine;
  this->vftablePtr =
       (GuardianRoomCaptureStateMachine_vftable_for_StateMachine *)
       &vftable_for_DialogHandlerInterface;
  FUN_002d23dc((long *)&this->field_0xd0);
  FUN_002d23dc(&(this->data).offset_0xb0);
  if (((ulong)(this->data).offset_0x98 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0xa8);
  }
  if (((ulong)(this->data).offset_0x80 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x90);
  }
  if (((this->data).field_0x68 & 1) != 0) {
    operator_delete((this->data).offset_0x78);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine(this_00);
  operator_delete(this_00);
  return;
}


// ==== 00359158  OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr  size=132

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr(GuardianRoomboxMgr *this,undefined8 param_1)

{
  (this->data).offset_0x8 = 0;
  (this->data).offset_0x10 = 0;
  this->vftablePtr = &vftable;
  (this->data).offset_0x0 = 0;
                    /* try { // try from 00359188 to 0035919b has its CatchHandler @ 003591dc */
  FUN_002dc568(&(this->data).offset_0x40);
  FUN_002dc568(&(this->data).offset_0x138);
  FUN_002dc568(&(this->data).offset_0x230);
  (this->data).offset_0x328 = param_1;
  (this->data).offset_0x330 = 0;
  (this->data).offset_0x340 = 0;
  (this->data).offset_0x338 = 0;
  (this->data).offset_0x350 = (void *)0x0;
  (this->data).offset_0x348 = 0;
  (this->data).offset_0x360 = 0;
  (this->data).offset_0x358 = (void *)0x0;
  *(undefined4 *)((long)&(this->data).offset_0x360 + 7) = 0;
  (this->data).offset_0x36c = 0;
  *(undefined8 *)((long)&(this->data).offset_0x36c + 6) = 0;
  (this->data).offset_0x37a = 1;
  return;
}


// ==== 0035b6b4  OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr_Constructor_or_Destructor  size=68

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr_Constructor_or_Destructor
          (GuardianRoomboxMgr *this)

{
  void *this_00;
  
  this_00 = (this->data).offset_0x350;
  this->vftablePtr = &vftable;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x358 = this_00;
    operator_delete(this_00);
  }
  FUN_002d2030(&(this->data).offset_0x338);
  FUN_0035b9b0(&(this->data).offset_0x0);
  return;
}


// ==== 0035b6f8  OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr_Constructor_or_Destructor  size=76

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::GuardianRoomboxMgr_Constructor_or_Destructor
          (GuardianRoomboxMgr *this)

{
  void *this_00;
  
  this_00 = (this->data).offset_0x350;
  this->vftablePtr = &vftable;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x358 = this_00;
    operator_delete(this_00);
  }
  FUN_002d2030(&(this->data).offset_0x338);
  FUN_0035b9b0(&(this->data).offset_0x0);
  operator_delete(this);
  return;
}


// ==== 00365b00  OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr
          (GuardianSceneRecoveryMgr *this,undefined8 param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  this->vftablePtr = &vftable;
  FUN_002dc568(&(this->data).offset_0x30);
  FUN_002dc568(&(this->data).offset_0x128);
  FUN_002dc568(&(this->data).offset_0x220);
  (this->data).offset_0x390 = 0;
  (this->data).offset_0x340 = 0;
  (this->data).offset_0x338 = 0;
  (this->data).offset_0x350 = (void *)0x0;
  (this->data).offset_0x348 = 0;
  (this->data).offset_0x360 = 0;
  (this->data).offset_0x358 = (void *)0x0;
  (this->data).offset_0x370 = 0;
  (this->data).offset_0x368 = 0;
  (this->data).offset_0x380 = 0;
  (this->data).offset_0x378 = 0;
  uVar2 = _UNK_0020f3a8;
  uVar1 = _DAT_0020f3a0;
  (this->data).offset_0x318 = param_1;
  (this->data).offset_0x328 = 0;
  (this->data).offset_0x32c = 0;
  (this->data).offset_0x398 = 0;
  (this->data).offset_0x324 = param_2 * 2;
  (this->data).offset_0x320 = param_2 * 2 + 2;
  *(undefined8 *)((long)&(this->data).offset_0x380 + 5) = 0;
  (this->data).offset_0x3a4 = uVar2;
  (this->data).offset_0x39c = uVar1;
  uVar1 = DAT_00528260;
  (this->data).offset_0x3b4 = DAT_00528268;
  (this->data).offset_0x3ac = uVar1;
  uVar3 = DAT_00528260;
  uVar2 = _UNK_0020f568;
  uVar1 = _DAT_0020f560;
  (this->data).offset_0x3c0 = DAT_00528268;
  (this->data).offset_0x3b8 = uVar3;
  (this->data).offset_0x3cc = uVar2;
  (this->data).offset_0x3c4 = uVar1;
  (this->data).offset_0x3d4 = 0;
  *(undefined8 *)((long)&(this->data).offset_0x3d4 + 6) = 0;
  (this->data).offset_0x3e2 = 1;
  (this->data).offset_0x3e8 = 0;
  return;
}


// ==== 00368b0c  OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr_Constructor_or_Destructor  size=76

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr_Constructor_or_Destructor
          (GuardianSceneRecoveryMgr *this)

{
  void *this_00;
  
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&(this->data).offset_0x378);
  FUN_002cfa48((long)&(this->data).offset_0x368);
  this_00 = (this->data).offset_0x350;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x358 = this_00;
    operator_delete(this_00);
  }
  FUN_002d2030(&(this->data).offset_0x338);
  return;
}


// ==== 00368b58  OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr_Constructor_or_Destructor  size=84

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::GuardianSceneRecoveryMgr_Constructor_or_Destructor
          (GuardianSceneRecoveryMgr *this)

{
  void *this_00;
  
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&(this->data).offset_0x378);
  FUN_002cfa48((long)&(this->data).offset_0x368);
  this_00 = (this->data).offset_0x350;
  if (this_00 != (void *)0x0) {
    (this->data).offset_0x358 = this_00;
    operator_delete(this_00);
  }
  FUN_002d2030(&(this->data).offset_0x338);
  operator_delete(this);
  return;
}


// ==== 003a18b4  OVR::Guardian::GuardianSceneVisualizer::GuardianSceneVisualizer  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianSceneVisualizer::GuardianSceneVisualizer(GuardianSceneVisualizer *this)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar1 = PTR_vtable_00523018;
  this->vftablePtr =
       (GuardianSceneVisualizer_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GuardianSceneVisualizer,std::__ndk1::allocator<OVR::Guardian::GuardianSceneVisualizer>>
        ::vftable;
  *(undefined8 *)&this->data = 0;
  *(undefined8 *)&(this->data).field_0x8 = 0;
  *(undefined **)&(this->data).field_0x10 = puVar1 + 0x10;
                    /* try { // try from 003a18e4 to 003a18e7 has its CatchHandler @ 003a1950 */
  FUN_002dc568((undefined8 *)&(this->data).field_0x20);
  *(undefined8 *)&this[1].data.field_0x8 = 0;
  *(undefined8 *)&this[1].data.field_0x10 = 0;
  *(undefined8 *)&this[1].data.field_0x18 = 0;
  this[1].data.field_0x24 = 0;
  *(undefined4 *)&this[1].data.field_0x20 = 0x3f800000;
  uVar2 = DAT_00528260;
  *(undefined4 *)&this[1].data.field_0x30 = DAT_00528268;
  *(undefined8 *)&this[1].data.field_0x28 = uVar2;
  uVar8 = ram0x0052ca38;
  uVar7 = ram0x0052ca30;
  uVar6 = DAT_0052ca20;
  uVar5 = DAT_0052ca18;
  uVar4 = ram0x0052ca10;
  uVar3 = ram0x0052ca08;
  uVar2 = _DAT_0052ca00;
  *(undefined8 *)&this[1].data.field_0x5c = _DAT_0052ca28;
  *(undefined8 *)&this[1].data.field_0x54 = uVar6;
  *(undefined8 *)&this[1].data.field_0x6c = uVar8;
  *(undefined8 *)&this[1].data.field_0x64 = uVar7;
  *(undefined8 *)&this[1].data.field_0x3c = uVar3;
  *(undefined8 *)&this[1].data.field_0x34 = uVar2;
  *(undefined8 *)&this[1].data.field_0x4c = uVar5;
  *(undefined8 *)&this[1].data.field_0x44 = uVar4;
  *(undefined4 *)&this[1].data.field_0x74 = 0;
  uVar2 = DAT_00528260;
  *(undefined4 *)&this[1].data.field_0x80 = DAT_00528268;
  *(undefined8 *)&this[1].data.field_0x78 = uVar2;
  return;
}


// ==== 0036a840  OVR::Guardian::GuardianSceneVisualizer::~GuardianSceneVisualizer  size=24

void __thiscall
OVR::Guardian::GuardianSceneVisualizer::~GuardianSceneVisualizer(GuardianSceneVisualizer *this)

{
  this->vftablePtr = &vftable;
  FUN_0036a8bc(&(this->data).offset_0x100);
  return;
}


// ==== 0036a858  OVR::Guardian::GuardianSceneVisualizer::~GuardianSceneVisualizer  size=52

void __thiscall
OVR::Guardian::GuardianSceneVisualizer::~GuardianSceneVisualizer(GuardianSceneVisualizer *this)

{
  this->vftablePtr = &vftable;
  FUN_0036a8bc(&(this->data).offset_0x100);
  operator_delete(this);
  return;
}


// ==== 003a1a30  OVR::Guardian::GuardianSceneVisualizerObjectComponent::GuardianSceneVisualizerObjectComponent  size=132

void __thiscall
OVR::Guardian::GuardianSceneVisualizerObjectComponent::GuardianSceneVisualizerObjectComponent
          (GuardianSceneVisualizerObjectComponent *this)

{
  undefined *puVar1;
  
  this->vftablePtr = (GuardianSceneVisualizerObjectComponent_vftable *)(PTR_vtable_00523020 + 0x10);
  FUN_002dc568(&(this->data).offset_0x0);
  GuardianBaseObject::GuardianBaseObject((GuardianBaseObject *)&this[2].data.offset_0x18);
  puVar1 = PTR_vtable_00523028 + 0x10;
  *(undefined8 *)&this[5].data.field_0x30 = 0;
  this[5].data.offset_0x28 = 0;
  *(undefined4 *)((long)&this[5].data.offset_0x34 + 4) = 0x3b03126f;
  this[2].data.offset_0x18 = puVar1;
                    /* try { // try from 003a1a88 to 003a1a8b has its CatchHandler @ 003a1ab4 */
  GuardianBaseObject::GuardianBaseObject
            ((GuardianBaseObject *)((long)&this[5].data.offset_0x3c + 4));
  *(undefined **)((long)&this[5].data.offset_0x3c + 4) = puVar1;
  this[8].data.offset_0x58 = 0;
  this[8].data.offset_0x50 = 0;
  *(undefined4 *)&this[8].data.offset_0x60 = 0x3b03126f;
  *(undefined1 *)&this[9].vftablePtr = 1;
  return;
}


// ==== 003d6c90  OVR::Guardian::SceneRecoveryStateMachine::SceneRecoveryStateMachine  size=528

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::SceneRecoveryStateMachine
          (SceneRecoveryStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 *param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  undefined8 extraout_x1;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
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
                    /* try { // try from 003d6d24 to 003d6d7b has its CatchHandler @ 003d6ea4 */
  uVar4 = (**(code **)(*(long *)param_1._0_8_ + 0x88))(param_1._0_8_);
  (this->data).offset_0x0 = uVar4;
  uVar4 = (**(code **)(*(long *)param_1._0_8_ + 0x20))(param_1._0_8_);
  (this->data).offset_0x8 = uVar4;
  uVar4 = (**(code **)(*(long *)param_1._0_8_ + 0x98))(param_1._0_8_);
  (this->data).offset_0x10 = uVar4;
  uVar4 = (**(code **)(*(long *)param_1._0_8_ + 0x28))(param_1._0_8_);
  (this->data).offset_0x18 = uVar4;
  uVar4 = (**(code **)(*(long *)param_1._0_8_ + 0x128))(param_1._0_8_);
  (this->data).offset_0x20 = uVar4;
                    /* try { // try from 003d6d88 to 003d6d9f has its CatchHandler @ 003d6ea0 */
  plVar5 = (long *)(**(code **)(*(long *)param_1._0_8_ + 0x128))(param_1._0_8_);
  (**(code **)(*plVar5 + 0x2e0))(&local_58);
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(-1,(long *)(p_Stack_50 + 1)), lVar6 == 0)) {
    (*p_Stack_50->vftablePtr->__cxa_pure_virtual)
              (p_Stack_50,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
  }
  (this->data).offset_0x28 = local_58;
                    /* try { // try from 003d6ddc to 003d6df7 has its CatchHandler @ 003d6ea4 */
  uVar4 = (**(code **)(*(long *)param_1._0_8_ + 0x38))(param_1._0_8_);
  (this->data).offset_0x30 = uVar4;
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&(this->data).offset_0x38,"",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  uVar3 = _UNK_0020f568;
  uVar4 = _DAT_0020f560;
  (this->data).offset_0x60 = 0;
  (this->data).offset_0x58 = uVar3;
  (this->data).offset_0x50 = uVar4;
  uVar3 = _UNK_0020f3a8;
  uVar4 = _DAT_0020f3a0;
  (this->data).offset_0x70 = 0;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x9c = uVar3;
  (this->data).offset_0x94 = uVar4;
  (this->data).offset_0x78 = 0x3f800000;
  (this->data).offset_0x7c = 0;
  (this->data).offset_0x8c = 0;
  (this->data).offset_0x84 = 0;
  (this->data).offset_0xb0 = 0;
  (this->data).offset_0xa8 = 0;
  (this->data).offset_0xb8 = 0;
  (this->data).offset_0xf8 = 0;
  (this->data).offset_0xf0 = 0;
  (this->data).offset_0xcc = 0;
  (this->data).offset_0xc4 = 0;
  (this->data).offset_0xdc = 0;
  (this->data).offset_0xd4 = 0;
  *(undefined8 *)&(this->data).field_0xec = 0;
  (this->data).offset_0xe4 = 0;
  (this->data).offset_0x100 = 0x3f800000;
  (this->data).offset_0x10c = 0;
  (this->data).offset_0x104 = 0;
  (this->data).offset_0x114 = 0;
  (this->data).offset_0x11c = 0x3f800000;
  (this->data).offset_0x12d = 0;
  (this->data).offset_0x120 = 0;
  *(undefined8 *)&(this->data).field_0x128 = 0;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d82ec  OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine  size=68

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine
          (SceneRecoveryStateMachine *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x38;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((uVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x48);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  return;
}


// ==== 003d8330  OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine  size=76

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine
          (SceneRecoveryStateMachine *this)

{
  ulong uVar1;
  
  uVar1 = (this->data).offset_0x38;
  this->vftablePtr = &vftable_for_StateMachine;
  this->vftablePtr = &vftable_for_DialogHandlerInterface;
  if ((uVar1 & 1) != 0) {
    operator_delete((this->data).offset_0x48);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine
            ((PassthroughWarningStateMachine *)this);
  operator_delete(this);
  return;
}


// ==== 003d837c  OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine  size=68

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine
          (SceneRecoveryStateMachine *this)

{
  byte bVar1;
  PassthroughWarningStateMachine *this_00;
  
  this_00 = (PassthroughWarningStateMachine *)((long)&this[-1].data.offset_0x48 + 5);
  this_00->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&vftable_for_StateMachine;
  bVar1 = (this->data).field_0x38;
  this->vftablePtr =
       (SceneRecoveryStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x48);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine(this_00);
  return;
}


// ==== 003d83c0  OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine  size=76

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::~SceneRecoveryStateMachine
          (SceneRecoveryStateMachine *this)

{
  byte bVar1;
  PassthroughWarningStateMachine *this_00;
  
  this_00 = (PassthroughWarningStateMachine *)((long)&this[-1].data.offset_0x48 + 5);
  this_00->vftablePtr =
       (PassthroughWarningStateMachine_vftable_for_StateMachine *)&vftable_for_StateMachine;
  bVar1 = (this->data).field_0x38;
  this->vftablePtr =
       (SceneRecoveryStateMachine_vftable_for_StateMachine *)&vftable_for_DialogHandlerInterface;
  if ((bVar1 & 1) != 0) {
    operator_delete(*(void **)&(this->data).field_0x48);
  }
  PassthroughWarningStateMachine::~PassthroughWarningStateMachine(this_00);
  operator_delete(this_00);
  return;
}


// ==== 00353eec  FUN_00353eec  size=616

void FUN_00353eec(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9)

{
  long lVar1;
  bool bVar2;
  ulong uVar3;
  char *pcVar4;
  undefined1 extraout_q0 [16];
  undefined1 auVar5 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*(long *)param_9[0x26] + 0x288))();
  if ((uVar3 & 1) != 0) goto LAB_00354130;
  bVar2 = FUN_00352ab8((long)param_9);
  if (bVar2) goto LAB_00354130;
  uVar3 = (**(code **)(*(long *)param_9[0x26] + 0x428))();
  pcVar4 = "partial_room_capture";
  if ((uVar3 & 1) == 0) {
    pcVar4 = "full_room_capture";
  }
  param_9[0x5a] = (long)pcVar4;
  uVar3 = (**(code **)(*(long *)param_9[0x26] + 0x428))((long *)param_9[0x26]);
  if ((uVar3 & 1) == 0) {
    uVar3 = (**(code **)(*(long *)param_9[0x25] + 0x58))((long *)param_9[0x25],6);
    if (((uVar3 & 1) == 0) ||
       (uVar3 = (**(code **)(*(long *)param_9[0x26] + 0x358))(), (uVar3 & 1) == 0)) {
      uVar3 = (**(code **)(*(long *)param_9[0x25] + 0x58))((long *)param_9[0x25],0x18);
      if (((uVar3 & 1) == 0) ||
         (uVar3 = (**(code **)(*(long *)param_9[0x26] + 0x240))(), (uVar3 & 1) == 0)) {
        uVar3 = (**(code **)(*(long *)param_9[0x26] + 0x68))();
        auVar5 = extraout_q0_03;
        if ((uVar3 & 1) == 0) goto LAB_00354110;
        local_2c = *(undefined4 *)((long)param_9 + 700);
        local_48 = (void *)0x0;
        local_40 = (void *)0x0;
        local_38 = 0;
                    /* try { // try from 003540dc to 003540f3 has its CatchHandler @ 00354158 */
        auVar5 = (**(code **)(*(long *)param_9[0x26] + 0x2b8))
                           ((long *)param_9[0x26],"oculus_guardian_room_capture_start",&local_2c,
                            0x55,&local_48,param_9[0x5a]);
        if (local_48 != (void *)0x0) {
          local_40 = local_48;
          operator_delete(local_48);
          auVar5 = extraout_q0_04;
        }
        pcVar4 = "showRoomCaptureKO";
      }
      else {
        local_2c = *(undefined4 *)((long)param_9 + 700);
        local_48 = (void *)0x0;
        local_40 = (void *)0x0;
        local_38 = 0;
                    /* try { // try from 00354074 to 0035408b has its CatchHandler @ 00354154 */
        auVar5 = (**(code **)(*(long *)param_9[0x26] + 0x2b8))
                           ((long *)param_9[0x26],"oculus_guardian_room_capture_start",&local_2c,
                            0x60,&local_48,param_9[0x5a]);
        if (local_48 != (void *)0x0) {
          local_40 = local_48;
          operator_delete(local_48);
          auVar5 = extraout_q0_02;
        }
        pcVar4 = "sceneRecoveryStart";
      }
    }
    else {
      pcVar4 = "untitledRoomFound";
      auVar5 = extraout_q0_01;
    }
  }
  else {
    uVar3 = (**(code **)(*(long *)param_9[0x26] + 0x438))();
    if (((uVar3 & 1) == 0) &&
       (uVar3 = (**(code **)(*(long *)param_9[0x26] + 0x58))((long *)param_9[0x26],4),
       auVar5 = extraout_q0, (uVar3 & 1) == 0)) {
LAB_00354110:
      pcVar4 = "showRoomCapturePrivacy";
    }
    else {
      local_2c = *(undefined4 *)((long)param_9 + 700);
      local_48 = (void *)0x0;
      local_40 = (void *)0x0;
      local_38 = 0;
                    /* try { // try from 00353fbc to 00353fd3 has its CatchHandler @ 0035415c */
      auVar5 = (**(code **)(*(long *)param_9[0x26] + 0x2b8))
                         ((long *)param_9[0x26],"oculus_guardian_room_capture_start",&local_2c,0x4e,
                          &local_48,param_9[0x5a]);
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        operator_delete(local_48);
        auVar5 = extraout_q0_00;
      }
      pcVar4 = "selectFurnishingType";
    }
  }
  src_StateMachine__003dec5c
            (auVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,pcVar4);
  (**(code **)(*(long *)param_9[0x1f] + 0x238))();
LAB_00354130:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00354984  OVR::Guardian::RoomCaptureInvalidState::vfunction5  size=68

void __thiscall
OVR::Guardian::RoomCaptureInvalidState::vfunction5
          (RoomCaptureInvalidState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  vfunction4 *pvVar1;
  undefined1 auVar2 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  pvVar1 = this[1].vftablePtr[7].vfunction4;
  auVar2 = (**(code **)(*(long *)pvVar1 + 0x398))(pvVar1,1,param_1._8_8_);
  src_StateMachine__003df5a8
            (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "controllerRequiredStart",0x17,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 00355070  OVR::Guardian::DrawFurnishingState::vfunction3  size=812

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::DrawFurnishingState::vfunction3
          (DrawFurnishingState *this,undefined1 param_1 [16],char *param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,char *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  vfunction4 *pvVar8;
  ulong uVar9;
  vfunction3 *pvVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  char *pcVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  ~DrawFurnishingState *p_Var14;
  code *pcVar15;
  DrawFurnishingState_vftable *pDVar16;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_var;
  undefined1 auVar17 [16];
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 *local_180;
  undefined4 *local_178;
  undefined4 *puStack_170;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined5 uStack_68;
  undefined3 local_63;
  undefined5 uStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pvVar8 = this[1].vftablePtr[6].vfunction4;
  iVar6 = (**(code **)(*(long *)pvVar8 + 200))(pvVar8,param_1._0_8_,param_1._8_8_);
  uVar12 = 7;
  p_Var14 = this[1].vftablePtr[5].~DrawFurnishingState;
  (**(code **)(*(long *)p_Var14 + 0x60))(p_Var14,0x69);
  pDVar16 = this[1].vftablePtr;
  uStack_138 = _UNK_0020f568;
  local_140 = _DAT_0020f560;
  local_128 = 0;
  uStack_120 = 0;
  local_130 = 0;
  local_114 = 0;
  local_10c = 0;
  local_118 = 0x3f800000;
  uStack_f4 = _UNK_0020f3a8;
  local_fc = _DAT_0020f3a0;
  local_104 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_e8 = 0;
  uStack_c4 = 0;
  local_cc = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  local_90 = 0x3f800000;
  local_84 = 0;
  local_8c = 0;
  local_7c = 0;
  local_74 = 0x3f800000;
  uStack_60 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_63 = 0;
  FUN_00353724((long)pDVar16,&local_140);
  uVar9 = FUN_00353bc0((long)this[1].vftablePtr);
  auVar17._8_8_ = extraout_var;
  auVar17._0_8_ = extraout_d0;
  if ((uVar9 & 1) == 0) {
    auVar2._8_8_ = extraout_var;
    auVar2._0_8_ = extraout_d0;
    auVar17 = GetSurfaceTypeAttributes
                        (&local_180,auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,iVar6,
                         extraout_x1,uVar12,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
    if ((int)local_180 == 1) {
      pvVar8 = this[1].vftablePtr[6].vfunction4;
      pcVar15 = *(code **)(*(long *)pvVar8 + 0xa8);
    }
    else {
      if ((int)local_180 != 0) goto LAB_00355190;
      pvVar8 = this[1].vftablePtr[6].vfunction4;
      pcVar15 = *(code **)(*(long *)pvVar8 + 0x98);
    }
    iVar6 = (*pcVar15)(pvVar8,&local_140);
    auVar17._8_8_ = extraout_var_00;
    auVar17._0_8_ = extraout_d0_00;
  }
  else {
LAB_00355190:
    iVar6 = 0;
  }
  pvVar10 = (vfunction3 *)(ulong)(*(byte *)&pDVar16[7].deleting_destructor >> 1);
  if ((*(byte *)&pDVar16[7].deleting_destructor & 1) != 0) {
    pvVar10 = pDVar16[7].vfunction3;
  }
  if (pvVar10 == (vfunction3 *)0x1f) {
                    /* try { // try from 003551d4 to 003551eb has its CatchHandler @ 003553c0 */
    param_2 = "selectRoomCaptureFurnishingMenu";
    param_3._0_8_ = 0x1f;
    uVar7 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pDVar16[7].deleting_destructor,0,0xffffffffffffffff,
                       "selectRoomCaptureFurnishingMenu",0x1f,param_3._8_8_,param_4,param_5);
    if (uVar7 != 0) goto LAB_003551f0;
LAB_003552c8:
    local_184 = 0;
    pvVar10 = this[1].vftablePtr[6].vfunction3;
    (**(code **)(*(long *)pvVar10 + 0x248))(pvVar10,0,&local_184);
    pDVar16 = this[1].vftablePtr;
    local_188 = *(undefined4 *)((long)&pDVar16[0xe].vfunction4 + 4);
    local_180 = (undefined4 *)0x0;
    local_178 = (undefined4 *)0x0;
    puStack_170 = (undefined4 *)0x0;
                    /* try { // try from 0035530c to 00355323 has its CatchHandler @ 003553a0 */
    (**(code **)(*(long *)pDVar16[6].vfunction3 + 0x2b8))
              (pDVar16[6].vfunction3,"oculus_guardian_room_capture_cancel",&local_188,0x69,
               &local_180,pDVar16[0xf].~DrawFurnishingState);
    if (local_180 != (undefined4 *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    auVar17 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction4 + 0xf8))();
    pDVar16 = this[1].vftablePtr;
    pcVar11 = "drawFurnishingEnd";
  }
  else {
LAB_003551f0:
    if (iVar6 == 1) goto LAB_003552c8;
    if (iVar6 != 2) goto LAB_00355358;
    local_184 = 0;
    puVar13 = &local_184;
    pvVar10 = this[1].vftablePtr[6].vfunction3;
    iVar6 = (**(code **)(*(long *)pvVar10 + 0x248))(pvVar10,1);
    uVar5 = local_184;
    pDVar16 = this[1].vftablePtr;
    local_188 = *(undefined4 *)((long)&pDVar16[0xe].vfunction4 + 4);
    pvVar10 = pDVar16[6].vfunction3;
    auVar3._8_8_ = extraout_var_01;
    auVar3._0_8_ = extraout_d0_01;
    local_180 = (undefined4 *)
                operator_new(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,4,extraout_x1_00,
                             puVar13,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
    in_d1 = 4;
    local_178 = local_180 + 1;
    puStack_170 = local_180 + 1;
    *local_180 = uVar5;
                    /* try { // try from 00355268 to 00355283 has its CatchHandler @ 0035539c */
    (**(code **)(*(long *)pvVar10 + 0x2b8))
              (pvVar10,"oculus_guardian_room_capture_surface_complete",&local_188,0xffffffff,
               &local_180,pDVar16[0xf].~DrawFurnishingState);
    if (local_180 != (undefined4 *)0x0) {
      local_178 = local_180;
      operator_delete(local_180);
    }
    auVar17 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction4 + 0xf8))();
    if (2 < iVar6 - 1U) goto LAB_00355358;
    pcVar11 = (&PTR_s_redrawFurnishingEnd_0050efa8)[(int)(iVar6 - 1U)];
    pDVar16 = this[1].vftablePtr;
  }
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar17,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pDVar16,pcVar11);
LAB_00355358:
  (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x238))();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00355534  OVR::Guardian::DrawRoomboxState::vfunction3  size=1444

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::DrawRoomboxState::vfunction3
          (DrawRoomboxState *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16]
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  deleting_destructor **this_00;
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 uVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  ~DrawRoomboxState *p_Var17;
  ulong uVar18;
  char *pcVar19;
  void **ppvVar20;
  deleting_destructor *pdVar21;
  vfunction5 *pvVar22;
  DrawRoomboxState_vftable *pDVar23;
  vfunction3 *pvVar24;
  vfunction3 *pvVar25;
  DrawRoomboxState *pDVar26;
  vfunction3 *pvVar27;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 uVar28;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar29;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_14c;
  void *local_148;
  void *local_140;
  void *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined8 uStack_e4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined8 local_9c;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 local_74;
  undefined8 local_6c;
  undefined4 local_64;
  undefined8 local_60;
  undefined5 uStack_58;
  undefined3 local_53;
  undefined5 uStack_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  ppvVar20 = (void **)0x7;
  pDVar26 = this + 1;
  p_Var17 = pDVar26->vftablePtr[5].~DrawRoomboxState;
  (**(code **)(*(long *)p_Var17 + 0x60))(p_Var17,0x50);
  local_118 = 0;
  uStack_110 = 0;
  uStack_128 = _UNK_0020f568;
  local_130 = _DAT_0020f560;
  local_120 = 0;
  local_104 = 0;
  local_f4 = 0;
  uStack_e4 = _UNK_0020f3a8;
  local_ec = _DAT_0020f3a0;
  local_fc = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_108 = 0x3f800000;
  local_c8 = 0;
  uStack_b4 = 0;
  local_bc = 0;
  uStack_a4 = 0;
  local_ac = 0;
  uStack_94 = 0;
  local_9c = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  local_80 = 0x3f800000;
  local_74 = 0;
  local_7c = 0;
  local_6c = 0;
  local_64 = 0x3f800000;
  uStack_50 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_53 = 0;
  FUN_00353724((long)pDVar26->vftablePtr,&local_130);
  uVar18 = FUN_00353bc0((long)pDVar26->vftablePtr);
  uVar28 = extraout_d0;
  uVar29 = extraout_var;
  if ((uVar18 & 1) == 0) {
    iVar13 = (**(code **)(*(long *)pDVar26->vftablePtr[6].vfunction5 + 0x50))();
    if (iVar13 < 0) {
      iVar13 = iVar13 + 1;
    }
    pdVar21 = pDVar26->vftablePtr[6].deleting_destructor;
    uVar18 = (**(code **)(*(long *)pdVar21 + 0x58))(pdVar21,0x12);
    pvVar22 = pDVar26->vftablePtr[6].vfunction5;
    if ((uVar18 & 1) == 0) {
      ppvVar20 = &local_148;
      local_148 = (void *)CONCAT44(local_148._4_4_,
                                   *(undefined4 *)((long)&pDVar26->vftablePtr[0xe].vfunction4 + 4));
      iVar14 = (**(code **)(*(long *)pvVar22 + 0x40))(pvVar22,&local_130);
    }
    else {
      iVar14 = (**(code **)(*(long *)pvVar22 + 0x48))(pvVar22,&local_130);
    }
    iVar15 = (**(code **)(*(long *)pDVar26->vftablePtr[6].vfunction5 + 0x50))();
    iVar1 = iVar15;
    if (iVar15 < 0) {
      iVar1 = iVar15 + 1;
    }
    if (((0x29 < iVar15) && (iVar1 >> 1 != iVar13 >> 1)) &&
       (*(char *)&pDVar26->vftablePtr[0xe].vfunction6 == '\0')) {
      pdVar21 = pDVar26->vftablePtr[5].deleting_destructor;
      auVar3._8_8_ = extraout_var_00;
      auVar3._0_8_ = extraout_d0_00;
      FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_148,
                   "notif_max_walls_created",ppvVar20,param_2,param_3._0_8_,param_3._8_8_,param_4,
                   param_5);
                    /* try { // try from 003556dc to 003556eb has its CatchHandler @ 00355adc */
      (**(code **)(*(long *)pdVar21 + 0x260))(pdVar21,&local_148,4);
      if (((ulong)local_148 & 1) != 0) {
        operator_delete(local_138);
      }
      *(undefined1 *)&pDVar26->vftablePtr[0xe].vfunction6 = 1;
    }
    pvVar27 = pDVar26->vftablePtr[6].vfunction3;
    uVar11 = (**(code **)(*(long *)pDVar26->vftablePtr[6].vfunction5 + 0x90))();
    local_148 = (void *)(CONCAT71(local_148._1_7_,uVar11) & 0xffffffffffffff01);
    (**(code **)(*(long *)pvVar27 + 0x280))(pvVar27,&local_148);
    if (iVar14 == 1) {
      pvVar27 = pDVar26->vftablePtr[6].vfunction3;
      local_148 = (void *)CONCAT44(local_148._4_4_,
                                   *(undefined4 *)((long)&pDVar26->vftablePtr[0xe].vfunction4 + 4));
      (**(code **)(*(long *)pvVar27 + 0x250))(pvVar27,0,&local_148);
      pDVar23 = pDVar26->vftablePtr;
      local_14c = *(undefined4 *)((long)&pDVar23[0xe].vfunction4 + 4);
      local_148 = (void *)0x0;
      local_140 = (void *)0x0;
      local_138 = (void *)0x0;
      param_3._8_8_ = pDVar23[0xf].~DrawRoomboxState;
                    /* try { // try from 0035578c to 003557a3 has its CatchHandler @ 00355af4 */
      (**(code **)(*(long *)pDVar23[6].vfunction3 + 0x2b8))
                (pDVar23[6].vfunction3,"oculus_guardian_room_capture_cancel",&local_14c,0x50,
                 &local_148);
      if (local_148 != (void *)0x0) {
        local_140 = local_148;
        operator_delete(local_148);
      }
      uVar18 = (**(code **)(*(long *)pDVar26->vftablePtr[6].vfunction3 + 0x68))();
      if ((uVar18 & 1) == 0) {
        pDVar23 = pDVar26->vftablePtr;
        pcVar19 = "startResetFloorHeight";
        uVar28 = extraout_d0_01;
        uVar29 = extraout_var_01;
      }
      else {
        pdVar21 = pDVar26->vftablePtr[6].deleting_destructor;
        uVar18 = (**(code **)(*(long *)pdVar21 + 0x58))(pdVar21,0x15);
        pDVar23 = pDVar26->vftablePtr;
        uVar28 = extraout_d0_02;
        uVar29 = extraout_var_02;
        if ((uVar18 & 1) == 0) {
          pcVar19 = "drawRoomboxEnd";
        }
        else {
          pcVar19 = "refineWallsStart";
        }
      }
      auVar4._8_8_ = uVar29;
      auVar4._0_8_ = uVar28;
      auVar9._8_8_ = in_register_00005048;
      auVar9._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar4,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pDVar23,pcVar19);
    }
    pDVar23 = pDVar26->vftablePtr;
    bVar12 = (**(code **)(*(long *)pDVar23[6].vfunction5 + 0x70))();
    *(byte *)((long)&pDVar23[0xe].vfunction4 + 1) = bVar12 & 1;
    uVar28 = extraout_d0_03;
    uVar29 = extraout_var_03;
  }
  pDVar23 = pDVar26->vftablePtr;
  bVar12 = *(byte *)&pDVar23[7].deleting_destructor;
  pvVar24 = pDVar23[7].vfunction3;
  this_00 = &pDVar23[7].deleting_destructor;
  pvVar25 = (vfunction3 *)(ulong)(bVar12 >> 1);
  pvVar27 = pvVar25;
  if ((bVar12 & 1) != 0) {
    pvVar27 = pvVar24;
  }
  if (pvVar27 == (vfunction3 *)0x18) {
    auVar5._8_8_ = uVar29;
    auVar5._0_8_ = uVar28;
                    /* try { // try from 00355858 to 00355873 has its CatchHandler @ 00355b1c */
    uVar16 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                       (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"roomCaptureCreateRoomBox",0x18,
                        param_3._8_8_,param_4,param_5);
    if (uVar16 != 0) {
      bVar12 = *(byte *)&pDVar23[7].deleting_destructor;
      pvVar24 = pDVar23[7].vfunction3;
      pvVar25 = (vfunction3 *)(ulong)(bVar12 >> 1);
      uVar28 = extraout_d0_04;
      uVar29 = extraout_var_04;
      goto LAB_00355888;
    }
    (**(code **)(*(long *)pDVar26->vftablePtr[6].vfunction5 + 0x60))();
    pvVar27 = pDVar26->vftablePtr[6].vfunction3;
    local_148 = (void *)CONCAT44(local_148._4_4_,
                                 *(undefined4 *)((long)&pDVar26->vftablePtr[0xe].vfunction4 + 4));
    (**(code **)(*(long *)pvVar27 + 0x250))(pvVar27,1,&local_148);
LAB_003559c8:
    pdVar21 = pDVar26->vftablePtr[6].deleting_destructor;
    uVar18 = (**(code **)(*(long *)pdVar21 + 0x58))(pdVar21,0x15);
    pDVar23 = pDVar26->vftablePtr;
    uVar28 = extraout_d0_07;
    uVar29 = extraout_var_07;
    if ((uVar18 & 1) == 0) {
      pcVar19 = "drawRoomboxEnd";
    }
    else {
      pcVar19 = "refineWallsStart";
    }
  }
  else {
LAB_00355888:
    pvVar27 = pvVar25;
    if ((bVar12 & 1) != 0) {
      pvVar27 = pvVar24;
    }
    if (pvVar27 == (vfunction3 *)0xc) {
      auVar6._8_8_ = uVar29;
      auVar6._0_8_ = uVar28;
                    /* try { // try from 00355898 to 003558b3 has its CatchHandler @ 00355b18 */
      uVar16 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               compare(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomBoxReset",0xc,param_3._8_8_,param_4,
                       param_5);
      if (uVar16 == 0) {
        uVar16 = (**(code **)(*(long *)pDVar26->vftablePtr[6].vfunction5 + 0x50))();
        if (1 < uVar16) {
          local_14c = *(undefined4 *)((long)&pDVar26->vftablePtr[0xe].vfunction4 + 4);
          pvVar27 = pDVar26->vftablePtr[6].vfunction3;
          (**(code **)(*(long *)pvVar27 + 0x70))(&local_148,pvVar27);
                    /* try { // try from 00355a44 to 00355a5f has its CatchHandler @ 00355ad8 */
          (**(code **)(*(long *)pvVar27 + 0x2b8))
                    (pvVar27,"oculus_guardian_room_capture_surface_reset",&local_14c,0x50,&local_148
                     ,pDVar26->vftablePtr[0xf].~DrawRoomboxState);
          if (local_148 != (void *)0x0) {
            local_140 = local_148;
            operator_delete(local_148);
          }
        }
        (**(code **)(*(long *)pDVar26->vftablePtr[6].vfunction5 + 0x38))();
        goto LAB_00355a98;
      }
      bVar12 = *(byte *)&pDVar23[7].deleting_destructor;
      pvVar24 = pDVar23[7].vfunction3;
      pvVar25 = (vfunction3 *)(ulong)(bVar12 >> 1);
      uVar28 = extraout_d0_05;
      uVar29 = extraout_var_05;
    }
    if ((bVar12 & 1) != 0) {
      pvVar25 = pvVar24;
    }
                    /* try { // try from 003558d8 to 003558f3 has its CatchHandler @ 00355b14 */
    if ((pvVar25 != (vfunction3 *)0xf) ||
       (auVar7._8_8_ = uVar29, auVar7._0_8_ = uVar28,
       uVar16 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"roomCaptureMenu",0xf,param_3._8_8_,param_4,
                        param_5), uVar16 != 0)) goto LAB_00355a98;
    pDVar23 = pDVar26->vftablePtr;
    local_14c = *(undefined4 *)((long)&pDVar23[0xe].vfunction4 + 4);
    local_148 = (void *)0x0;
    local_140 = (void *)0x0;
    local_138 = (void *)0x0;
                    /* try { // try from 0035591c to 00355933 has its CatchHandler @ 00355af0 */
    (**(code **)(*(long *)pDVar23[6].vfunction3 + 0x2b8))
              (pDVar23[6].vfunction3,"oculus_guardian_room_capture_cancel",&local_14c,0x50,
               &local_148,pDVar23[0xf].~DrawRoomboxState);
    if (local_148 != (void *)0x0) {
      local_140 = local_148;
      operator_delete(local_148);
    }
    pvVar27 = pDVar26->vftablePtr[6].vfunction3;
    local_148 = (void *)CONCAT44(local_148._4_4_,
                                 *(undefined4 *)((long)&pDVar26->vftablePtr[0xe].vfunction4 + 4));
    (**(code **)(*(long *)pvVar27 + 0x250))(pvVar27,0,&local_148);
    uVar18 = (**(code **)(*(long *)pDVar26->vftablePtr[6].vfunction3 + 0x68))();
    if ((uVar18 & 1) != 0) goto LAB_003559c8;
    pDVar23 = pDVar26->vftablePtr;
    pcVar19 = "startResetFloorHeight";
    uVar28 = extraout_d0_06;
    uVar29 = extraout_var_06;
  }
  auVar8._8_8_ = uVar29;
  auVar8._0_8_ = uVar28;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar8,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pDVar23,pcVar19);
LAB_00355a98:
  (**(code **)(*(long *)pDVar26->vftablePtr[5].deleting_destructor + 0x238))();
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00355c58  OVR::Guardian::RefineWallsState::vfunction3  size=360

void __thiscall
OVR::Guardian::RefineWallsState::vfunction3
          (RefineWallsState *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16]
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  vfunction3 *pvVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  vfunction5 *pvVar5;
  ulong uVar6;
  RefineWallsState_vftable *pRVar7;
  ~RefineWallsState *p_Var8;
  char *pcVar9;
  vfunction3 *pvVar10;
  vfunction3 *pvVar11;
  undefined1 extraout_q0 [16];
  undefined1 auVar12 [16];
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
  
  pvVar5 = this[1].vftablePtr[6].vfunction5;
  uVar6 = (**(code **)(*(long *)pvVar5 + 0xb8))
                    (pvVar5,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_);
  if ((uVar6 & 1) == 0) {
    p_Var8 = this[1].vftablePtr[5].~RefineWallsState;
    auVar12 = (**(code **)(*(long *)p_Var8 + 0x60))(p_Var8,0x53,7);
    pRVar7 = this[1].vftablePtr;
    bVar2 = *(byte *)&pRVar7[7].deleting_destructor;
    pvVar10 = pRVar7[7].vfunction3;
    this_00 = &pRVar7[7].deleting_destructor;
    pvVar11 = (vfunction3 *)(ulong)(bVar2 >> 1);
    pvVar1 = pvVar11;
    if ((bVar2 & 1) != 0) {
      pvVar1 = pvVar10;
    }
    if (pvVar1 == (vfunction3 *)0x12) {
                    /* try { // try from 00355ce0 to 00355cfb has its CatchHandler @ 00355dc8 */
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"confirmRefineWalls",0x12,param_3._8_8_,
                      param_4,param_5);
      if (uVar4 == 0) {
        pRVar7 = this[1].vftablePtr;
        pcVar9 = "refineWallsEnd";
        auVar12 = extraout_q0_00;
        goto LAB_00355c90;
      }
      bVar2 = *(byte *)&pRVar7[7].deleting_destructor;
      pvVar10 = pRVar7[7].vfunction3;
      pvVar11 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar12 = extraout_q0_00;
    }
    pvVar1 = pvVar11;
    if ((bVar2 & 1) != 0) {
      pvVar1 = pvVar10;
    }
    if (pvVar1 == (vfunction3 *)0x8) {
                    /* try { // try from 00355d20 to 00355d3b has its CatchHandler @ 00355dc4 */
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"drawWall",8,param_3._8_8_,param_4,param_5);
      if (uVar4 == 0) {
        pRVar7 = this[1].vftablePtr;
        pcVar9 = "drawRoomboxStart";
        auVar12 = extraout_q0_01;
        goto LAB_00355c90;
      }
      bVar2 = *(byte *)&pRVar7[7].deleting_destructor;
      pvVar10 = pRVar7[7].vfunction3;
      pvVar11 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar12 = extraout_q0_01;
    }
    if ((bVar2 & 1) != 0) {
      pvVar11 = pvVar10;
    }
                    /* try { // try from 00355d60 to 00355d7b has its CatchHandler @ 00355dc0 */
    if ((pvVar11 != (vfunction3 *)0x11) ||
       (uVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"roomCaptureCancel",0x11,param_3._8_8_,
                        param_4,param_5), uVar4 != 0)) {
      return;
    }
    pRVar7 = this[1].vftablePtr;
    pcVar9 = "roomCaptureEnd";
    auVar12 = extraout_q0_02;
  }
  else {
    pRVar7 = this[1].vftablePtr;
    pcVar9 = "showRefineWallsEducation";
    auVar12 = extraout_q0;
  }
LAB_00355c90:
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar12,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar7,pcVar9);
  return;
}


// ==== 00355e40  OVR::Guardian::RefineWallsEducationState::vfunction3  size=240

void __thiscall
OVR::Guardian::RefineWallsEducationState::vfunction3
          (RefineWallsEducationState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  vfunction3 *pvVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ~RefineWallsEducationState *p_Var5;
  char *pcVar6;
  vfunction3 *pvVar7;
  vfunction3 *pvVar8;
  RefineWallsEducationState_vftable *pRVar9;
  undefined1 auVar10 [16];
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
  
  p_Var5 = this[1].vftablePtr[5].~RefineWallsEducationState;
  auVar10 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,0x6b,7,param_2,param_3._0_8_);
  pRVar9 = this[1].vftablePtr;
  bVar2 = *(byte *)&pRVar9[7].deleting_destructor;
  pvVar7 = pRVar9[7].vfunction3;
  pvVar8 = (vfunction3 *)(ulong)(bVar2 >> 1);
  pvVar1 = pvVar8;
  if ((bVar2 & 1) != 0) {
    pvVar1 = pvVar7;
  }
  if (pvVar1 == (vfunction3 *)0x1b) {
                    /* try { // try from 00355e94 to 00355eaf has its CatchHandler @ 00355f34 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pRVar9[7].deleting_destructor,0,0xffffffffffffffff,
                       "confirmRefineWallsEducation",0x1b,param_3._8_8_,param_4,param_5);
    if (uVar4 == 0) {
      pRVar9 = this[1].vftablePtr;
      pcVar6 = "refineWallsStart";
      auVar10 = extraout_q0;
      goto LAB_00355f20;
    }
    bVar2 = *(byte *)&pRVar9[7].deleting_destructor;
    pvVar7 = pRVar9[7].vfunction3;
    pvVar8 = (vfunction3 *)(ulong)(bVar2 >> 1);
    auVar10 = extraout_q0;
  }
  if ((bVar2 & 1) != 0) {
    pvVar8 = pvVar7;
  }
                    /* try { // try from 00355ed4 to 00355eef has its CatchHandler @ 00355f30 */
  if ((pvVar8 != (vfunction3 *)0x11) ||
     (uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pRVar9[7].deleting_destructor,0,0xffffffffffffffff,"roomCaptureCancel",
                      0x11,param_3._8_8_,param_4,param_5), uVar4 != 0)) {
    return;
  }
  pRVar9 = this[1].vftablePtr;
  pcVar6 = "roomCaptureEnd";
  auVar10 = extraout_q0_00;
LAB_00355f20:
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar10,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar9,pcVar6);
  return;
}


// ==== 00355f9c  OVR::Guardian::RoomCaptureNUXState::vfunction3  size=344

void __thiscall
OVR::Guardian::RoomCaptureNUXState::vfunction3
          (RoomCaptureNUXState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  vfunction3 *pvVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  ~RoomCaptureNUXState *p_Var6;
  char *pcVar7;
  vfunction3 *pvVar8;
  vfunction3 *pvVar9;
  RoomCaptureNUXState_vftable *pRVar10;
  undefined1 auVar11 [16];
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
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  p_Var6 = this[1].vftablePtr[5].~RoomCaptureNUXState;
  auVar11 = (**(code **)(*(long *)p_Var6 + 0x60))(p_Var6,0x54,7,param_2,param_3._0_8_);
  pRVar10 = this[1].vftablePtr;
  bVar2 = *(byte *)&pRVar10[7].deleting_destructor;
  pvVar8 = pRVar10[7].vfunction3;
  pvVar9 = (vfunction3 *)(ulong)(bVar2 >> 1);
  pvVar1 = pvVar9;
  if ((bVar2 & 1) != 0) {
    pvVar1 = pvVar8;
  }
  if (pvVar1 == (vfunction3 *)0x15) {
                    /* try { // try from 00356000 to 0035601b has its CatchHandler @ 00356118 */
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pRVar10[7].deleting_destructor,0,0xffffffffffffffff,
                       "roomCaptureConfirmNUX",0x15,param_3._8_8_,param_4,param_5);
    if (uVar5 != 0) {
      bVar2 = *(byte *)&pRVar10[7].deleting_destructor;
      pvVar8 = pRVar10[7].vfunction3;
      pvVar9 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar11 = extraout_q0;
      goto LAB_00356030;
    }
    pRVar10 = this[1].vftablePtr;
    pcVar7 = "startResetFloorHeight";
    auVar11 = extraout_q0;
  }
  else {
LAB_00356030:
    if ((bVar2 & 1) != 0) {
      pvVar9 = pvVar8;
    }
    if (pvVar9 != (vfunction3 *)0x11) goto LAB_003560cc;
                    /* try { // try from 00356040 to 0035605b has its CatchHandler @ 00356114 */
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pRVar10[7].deleting_destructor,0,0xffffffffffffffff,"roomCaptureCancel",
                       0x11,param_3._8_8_,param_4,param_5);
    if (uVar5 != 0) goto LAB_003560cc;
    pRVar10 = this[1].vftablePtr;
    local_3c = *(undefined4 *)((long)&pRVar10[0xe].vfunction4 + 4);
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    local_48 = 0;
                    /* try { // try from 00356084 to 0035609b has its CatchHandler @ 003560f4 */
    auVar11 = (**(code **)(*(long *)pRVar10[6].vfunction3 + 0x2b8))
                        (pRVar10[6].vfunction3,"oculus_guardian_room_capture_cancel",&local_3c,0x54,
                         &local_58,pRVar10[0xf].~RoomCaptureNUXState);
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
      auVar11 = extraout_q0_00;
    }
    pRVar10 = this[1].vftablePtr;
    pcVar7 = "roomCaptureEnd";
  }
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar11,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar10,pcVar7);
LAB_003560cc:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035611c  OVR::Guardian::RoomCaptureNUXState::vfunction4  size=140

void __thiscall OVR::Guardian::RoomCaptureNUXState::vfunction4(RoomCaptureNUXState *this)

{
  long lVar1;
  RoomCaptureNUXState_vftable *pRVar2;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  pRVar2 = this[1].vftablePtr;
  local_2c = *(undefined4 *)((long)&pRVar2[0xe].vfunction4 + 4);
  local_48 = (void *)0x0;
  local_40 = (void *)0x0;
  local_38 = 0;
                    /* try { // try from 0035615c to 00356173 has its CatchHandler @ 003561a8 */
  (**(code **)(*(long *)pRVar2[6].vfunction3 + 0x2b8))
            (pRVar2[6].vfunction3,"oculus_guardian_room_capture_start",&local_2c,0x54,&local_48,
             pRVar2[0xf].~RoomCaptureNUXState);
  if (local_48 != (void *)0x0) {
    local_40 = local_48;
    operator_delete(local_48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003563d8  OVR::Guardian::AcknowledgePrivacyState::vfunction4  size=168

void __thiscall OVR::Guardian::AcknowledgePrivacyState::vfunction4(AcknowledgePrivacyState *this)

{
  long lVar1;
  ulong uVar2;
  AcknowledgePrivacyState_vftable *pAVar3;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  undefined4 local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction3 + 0x90))();
  if ((uVar2 & 1) == 0) {
    pAVar3 = this[1].vftablePtr;
    local_2c = *(undefined4 *)((long)&pAVar3[0xe].vfunction4 + 4);
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
                    /* try { // try from 00356434 to 0035644b has its CatchHandler @ 00356480 */
    (**(code **)(*(long *)pAVar3[6].vfunction3 + 0x2b8))
              (pAVar3[6].vfunction3,"oculus_guardian_room_capture_start",&local_2c,0x56,&local_48,
               pAVar3[0xf].~AcknowledgePrivacyState);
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


// ==== 003564ec  OVR::Guardian::RoomCaptureResetFloorHeightState::vfunction3  size=792

void __thiscall
OVR::Guardian::RoomCaptureResetFloorHeightState::vfunction3
          (RoomCaptureResetFloorHeightState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  int iVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __shared_weak_count *p_Var5;
  __shared_weak_count *this_00;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  deleting_destructor *pdVar9;
  long lVar10;
  ulong uVar11;
  RoomCaptureResetFloorHeightState_vftable *pRVar12;
  undefined8 extraout_x1;
  char *pcVar13;
  undefined8 uVar14;
  undefined4 *puVar15;
  __shared_weak_count **pp_Var16;
  ~RoomCaptureResetFloorHeightState *p_Var17;
  vfunction3 *pvVar18;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 auVar19 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  __shared_weak_count *local_58;
  __shared_weak_count *local_50;
  void *local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  pdVar9 = this[1].vftablePtr[5].deleting_destructor;
  uVar6 = (**(code **)(*(long *)pdVar9 + 0x2d0))(pdVar9,param_1._0_8_,param_1._8_8_);
  uVar14 = 7;
  p_Var17 = this[1].vftablePtr[5].~RoomCaptureResetFloorHeightState;
  (**(code **)(*(long *)p_Var17 + 0x60))(p_Var17,0x50);
  if ((uVar6 >> 10 & 1) == 0) {
    (**(code **)(*(long *)this[1].vftablePtr[6].~RoomCaptureResetFloorHeightState + 0x150))
              (&local_58);
    this_00 = local_50;
    p_Var5 = local_58;
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar10 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar10 == 0)) {
      (*this_00->vftablePtr->__cxa_pure_virtual)
                (this_00,extraout_x1,uVar14,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
      std::__ndk1::__shared_weak_count::__release_weak(this_00);
    }
    if (p_Var5 != (__shared_weak_count *)0x0) {
      iVar1 = *(int *)&this[2].vftablePtr;
      iVar7 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction6 + 0x40))();
      if (iVar1 + 1 == iVar7) {
        uVar11 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x428))();
        if (((uVar11 & 1) == 0) ||
           (uVar11 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x430))(),
           (uVar11 & 1) != 0)) {
          pdVar9 = this[1].vftablePtr[6].deleting_destructor;
          uVar11 = (**(code **)(*(long *)pdVar9 + 0x58))(pdVar9,6);
          if ((uVar11 & 1) == 0) {
            pRVar12 = this[1].vftablePtr;
            local_3c = *(undefined4 *)((long)&pRVar12[0xe].vfunction4 + 4);
            local_58 = (__shared_weak_count *)0x0;
            local_50 = (__shared_weak_count *)0x0;
            local_48 = (void *)0x0;
            p_Var17 = pRVar12[0xf].~RoomCaptureResetFloorHeightState;
                    /* try { // try from 003566c0 to 003566d7 has its CatchHandler @ 00356818 */
            puVar15 = &local_3c;
            pp_Var16 = &local_58;
            uVar14 = 1;
            auVar19 = (**(code **)(*(long *)pRVar12[6].vfunction3 + 0x2b8))
                                (pRVar12[6].vfunction3,
                                 "oculus_guardian_room_capture_surface_complete");
            if (local_58 != (__shared_weak_count *)0x0) {
              local_50 = local_58;
              operator_delete(local_58);
              auVar19 = extraout_q0_02;
            }
            pvVar18 = this[1].vftablePtr[6].vfunction3;
            FUN_002ca5f0(auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_58,"",
                         puVar15,uVar14,pp_Var16,p_Var17,param_4,param_5);
                    /* try { // try from 00356708 to 00356713 has its CatchHandler @ 00356804 */
            auVar19 = (**(code **)(*(long *)pvVar18 + 0x318))(pvVar18,&local_58);
            if (((ulong)local_58 & 1) != 0) {
              operator_delete(local_48);
              auVar19 = extraout_q0_03;
            }
            pRVar12 = this[1].vftablePtr;
            pcVar13 = "drawRoomboxStart";
          }
          else {
            pRVar12 = this[1].vftablePtr;
            pcVar13 = "roomCaptureSelectRoom";
            auVar19 = extraout_q0_00;
          }
        }
        else {
          pRVar12 = this[1].vftablePtr;
          pcVar13 = "selectFurnishingType";
          auVar19 = extraout_q0;
        }
      }
      else {
        iVar1 = *(int *)&this[2].vftablePtr;
        iVar7 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction6 + 0x40))();
        if (iVar1 != iVar7) goto LAB_00356744;
        pRVar12 = this[1].vftablePtr;
        local_3c = *(undefined4 *)((long)&pRVar12[0xe].vfunction4 + 4);
        local_58 = (__shared_weak_count *)0x0;
        local_50 = (__shared_weak_count *)0x0;
        local_48 = (void *)0x0;
                    /* try { // try from 00356644 to 0035665b has its CatchHandler @ 0035681c */
        auVar19 = (**(code **)(*(long *)pRVar12[6].vfunction3 + 0x2b8))
                            (pRVar12[6].vfunction3,"oculus_guardian_room_capture_cancel",&local_3c,1
                             ,&local_58,pRVar12[0xf].~RoomCaptureResetFloorHeightState);
        if (local_58 != (__shared_weak_count *)0x0) {
          local_50 = local_58;
          operator_delete(local_58);
          auVar19 = extraout_q0_01;
        }
        pRVar12 = this[1].vftablePtr;
        pcVar13 = "roomCaptureEnd";
      }
      auVar3._8_8_ = in_register_00005048;
      auVar3._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (auVar19,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar12,pcVar13);
    }
  }
LAB_00356744:
  iVar1 = *(int *)&this[2].vftablePtr;
  uVar6 = (**(code **)(*(long *)this[1].vftablePtr[5].vfunction6 + 0x40))();
  if (iVar1 + 1U < uVar6) {
    pRVar12 = this[1].vftablePtr;
    local_3c = *(undefined4 *)((long)&pRVar12[0xe].vfunction4 + 4);
    pvVar18 = pRVar12[6].vfunction3;
    uVar8 = (**(code **)(*(long *)pRVar12[5].~RoomCaptureResetFloorHeightState + 0x20))();
    local_58 = (__shared_weak_count *)0x0;
    local_50 = (__shared_weak_count *)0x0;
    local_48 = (void *)0x0;
                    /* try { // try from 003567a4 to 003567bb has its CatchHandler @ 00356820 */
    auVar19 = (**(code **)(*(long *)pvVar18 + 0x2b8))
                        (pvVar18,"oculus_guardian_room_capture_guardian_lost",&local_3c,uVar8,
                         &local_58,this[1].vftablePtr[0xf].~RoomCaptureResetFloorHeightState);
    if (local_58 != (__shared_weak_count *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
      auVar19 = extraout_q0_04;
    }
    auVar4._8_8_ = in_register_00005048;
    auVar4._0_8_ = in_d2;
    src_StateMachine__003dec5c
              (auVar19,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
               "roomCaptureEnd");
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0035696c  OVR::Guardian::RoomCaptureKOState::vfunction3  size=620

void __thiscall
OVR::Guardian::RoomCaptureKOState::vfunction3
          (RoomCaptureKOState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  deleting_destructor **this_00;
  vfunction3 *pvVar1;
  byte bVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  ~RoomCaptureKOState *p_Var7;
  ulong uVar8;
  vfunction5 *pvVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 uVar12;
  vfunction3 *pvVar13;
  vfunction3 *pvVar14;
  RoomCaptureKOState_vftable *pRVar15;
  undefined1 auVar16 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  undefined4 local_3c;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar12 = 7;
  p_Var7 = this[1].vftablePtr[5].~RoomCaptureKOState;
  auVar16 = (**(code **)(*(long *)p_Var7 + 0x60))(p_Var7,0x55);
  uVar10 = extraout_x1;
  if ((*(char *)((long)&this[1].vftablePtr[0xe].vfunction4 + 3) == '\0') &&
     (uVar8 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x310))(),
     uVar10 = extraout_x1_00, auVar16 = extraout_q0, (uVar8 & 1) != 0)) {
    *(undefined2 *)((long)&this[1].vftablePtr[0xe].vfunction4 + 2) = 0x101;
  }
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  FUN_00353568(auVar16,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,uVar10,
               uVar12,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  pRVar15 = this[1].vftablePtr;
  bVar2 = *(byte *)&pRVar15[7].deleting_destructor;
  pvVar13 = pRVar15[7].vfunction3;
  this_00 = &pRVar15[7].deleting_destructor;
  pvVar14 = (vfunction3 *)(ulong)(bVar2 >> 1);
  pvVar1 = pvVar14;
  if ((bVar2 & 1) != 0) {
    pvVar1 = pvVar13;
  }
  auVar16 = extraout_q0_00;
  if (pvVar1 == (vfunction3 *)0xf) {
                    /* try { // try from 00356a04 to 00356a1f has its CatchHandler @ 00356c04 */
    uVar6 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomCaptureExit",0xf,param_3._8_8_,param_4,
                       param_5);
    if (uVar6 != 0) {
      bVar2 = *(byte *)&pRVar15[7].deleting_destructor;
      pvVar13 = pRVar15[7].vfunction3;
      pvVar14 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar16 = extraout_q0_01;
      goto LAB_00356a34;
    }
    pRVar15 = this[1].vftablePtr;
    local_3c = *(undefined4 *)((long)&pRVar15[0xe].vfunction4 + 4);
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    local_48 = 0;
                    /* try { // try from 00356b30 to 00356b47 has its CatchHandler @ 00356bd8 */
    (**(code **)(*(long *)pRVar15[6].vfunction3 + 0x2b8))
              (pRVar15[6].vfunction3,"oculus_guardian_room_capture_complete",&local_3c,0xffffffff,
               &local_58,pRVar15[0xf].~RoomCaptureKOState);
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      operator_delete(local_58);
    }
    uVar8 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x468))();
    pRVar15 = this[1].vftablePtr;
    auVar16 = extraout_q0_04;
    if ((uVar8 & 1) == 0) {
      pcVar11 = "showRoomCaptureUpsell";
    }
    else {
      pcVar11 = "roomCaptureEnd";
    }
  }
  else {
LAB_00356a34:
    pvVar1 = pvVar14;
    if ((bVar2 & 1) != 0) {
      pvVar1 = pvVar13;
    }
    if (pvVar1 == (vfunction3 *)0x1f) {
                    /* try { // try from 00356a44 to 00356a5f has its CatchHandler @ 00356c00 */
      uVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"selectRoomCaptureFurnishingMenu",0x1f,
                      param_3._8_8_,param_4,param_5);
      if (uVar6 == 0) {
        pRVar15 = this[1].vftablePtr;
        pcVar11 = "selectFurnishingType";
        auVar16 = extraout_q0_02;
        goto LAB_00356bac;
      }
      bVar2 = *(byte *)&pRVar15[7].deleting_destructor;
      pvVar13 = pRVar15[7].vfunction3;
      pvVar14 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar16 = extraout_q0_02;
    }
    pvVar1 = pvVar14;
    if ((bVar2 & 1) != 0) {
      pvVar1 = pvVar13;
    }
    if (pvVar1 == (vfunction3 *)0x8) {
                    /* try { // try from 00356a84 to 00356a9f has its CatchHandler @ 00356bfc */
      uVar6 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"drawWall",8,param_3._8_8_,param_4,param_5);
      if (uVar6 == 0) {
        pRVar15 = this[1].vftablePtr;
        pcVar11 = "drawRoomboxStart";
        auVar16 = extraout_q0_03;
        goto LAB_00356bac;
      }
      bVar2 = *(byte *)&pRVar15[7].deleting_destructor;
      pvVar13 = pRVar15[7].vfunction3;
      pvVar14 = (vfunction3 *)(ulong)(bVar2 >> 1);
      auVar16 = extraout_q0_03;
    }
    if ((bVar2 & 1) != 0) {
      pvVar14 = pvVar13;
    }
                    /* try { // try from 00356ac4 to 00356adf has its CatchHandler @ 00356bf8 */
    if ((pvVar14 != (vfunction3 *)0xb) ||
       (uVar6 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"refineWalls",0xb,param_3._8_8_,param_4,
                        param_5), uVar6 != 0)) goto LAB_00356bb0;
    pvVar9 = this[1].vftablePtr[6].vfunction5;
    auVar16 = (**(code **)(*(long *)pvVar9 + 0xc0))(pvVar9,0);
    pRVar15 = this[1].vftablePtr;
    pcVar11 = "refineWallsStart";
  }
LAB_00356bac:
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar16,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar15,pcVar11);
LAB_00356bb0:
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00356c9c  OVR::Guardian::RoomCaptureUpsellState::vfunction3  size=224

void __thiscall
OVR::Guardian::RoomCaptureUpsellState::vfunction3
          (RoomCaptureUpsellState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  vfunction3 *pvVar1;
  byte bVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ~RoomCaptureUpsellState *p_Var5;
  vfunction3 *pvVar6;
  vfunction3 *pvVar7;
  RoomCaptureUpsellState_vftable *pRVar8;
  undefined1 auVar9 [16];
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
  
  p_Var5 = this[1].vftablePtr[5].~RoomCaptureUpsellState;
  auVar9 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,0x59,7,param_2,param_3._0_8_);
  pRVar8 = this[1].vftablePtr;
  bVar2 = *(byte *)&pRVar8[7].deleting_destructor;
  pvVar6 = pRVar8[7].vfunction3;
  pvVar7 = (vfunction3 *)(ulong)(bVar2 >> 1);
  pvVar1 = pvVar7;
  if ((bVar2 & 1) != 0) {
    pvVar1 = pvVar6;
  }
  if (pvVar1 == (vfunction3 *)0x1a) {
                    /* try { // try from 00356cf0 to 00356d0b has its CatchHandler @ 00356d80 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pRVar8[7].deleting_destructor,0,0xffffffffffffffff,
                       "tryMixedRealityAppContinue",0x1a,param_3._8_8_,param_4,param_5);
    auVar9 = extraout_q0;
    if (uVar4 == 0) goto LAB_00356d60;
    bVar2 = *(byte *)&pRVar8[7].deleting_destructor;
    pvVar6 = pRVar8[7].vfunction3;
    pvVar7 = (vfunction3 *)(ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    pvVar7 = pvVar6;
  }
                    /* try { // try from 00356d30 to 00356d4b has its CatchHandler @ 00356d7c */
  if ((pvVar7 != (vfunction3 *)0x17) ||
     (uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&pRVar8[7].deleting_destructor,0,0xffffffffffffffff,
                      "tryMixedRealityAppLater",0x17,param_3._8_8_,param_4,param_5),
     auVar9 = extraout_q0_00, uVar4 != 0)) {
    return;
  }
LAB_00356d60:
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar9,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "roomCaptureEnd");
  return;
}


// ==== 00356dd0  OVR::Guardian::RoomCaptureModifyState::vfunction3  size=608

void __thiscall
OVR::Guardian::RoomCaptureModifyState::vfunction3
          (RoomCaptureModifyState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  uint uVar9;
  ~RoomCaptureModifyState *p_Var10;
  undefined8 extraout_x1;
  char *pcVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  vfunction3 *pvVar14;
  vfunction3 *pvVar15;
  vfunction3 *pvVar16;
  RoomCaptureModifyState_vftable *pRVar17;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 uVar18;
  undefined8 extraout_d0_02;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar20;
  undefined1 auVar19 [16];
  undefined8 extraout_var_02;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *puStack_58;
  uint local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Var10 = this[1].vftablePtr[5].~RoomCaptureModifyState;
  (**(code **)(*(long *)p_Var10 + 0x60))(p_Var10,0x52,7,param_2,param_3._0_8_);
  pRVar17 = this[1].vftablePtr;
  this_00 = &pRVar17[7].deleting_destructor;
  uVar8 = (**(code **)(*(long *)pRVar17[6].vfunction3 + 0x228))();
  bVar1 = *(byte *)&pRVar17[7].deleting_destructor;
  pvVar14 = pRVar17[7].vfunction3;
  pvVar15 = (vfunction3 *)(ulong)(bVar1 >> 1);
  pvVar16 = pvVar15;
  if ((bVar1 & 1) != 0) {
    pvVar16 = pvVar14;
  }
  uVar18 = extraout_d0;
  uVar20 = extraout_var;
  if (pvVar16 == (vfunction3 *)0x1f) {
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
                    /* try { // try from 00356e4c to 00356e67 has its CatchHandler @ 0035705c */
    uVar9 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomCaptureEditFurnishingRedraw",0x1f,
                       param_3._8_8_,param_4,param_5);
    if (uVar9 != 0) {
      bVar1 = *(byte *)&pRVar17[7].deleting_destructor;
      pvVar14 = pRVar17[7].vfunction3;
      pvVar15 = (vfunction3 *)(ulong)(bVar1 >> 1);
      uVar18 = extraout_d0_00;
      uVar20 = extraout_var_00;
      goto LAB_00356e7c;
    }
    pvVar16 = this[1].vftablePtr[6].vfunction3;
    local_4c = local_4c & 0xffffff00;
    local_68 = (undefined4 *)
               CONCAT44(local_68._4_4_,
                        *(undefined4 *)((long)&this[1].vftablePtr[0xe].~RoomCaptureModifyState + 4))
    ;
    auVar19 = (**(code **)(*(long *)pvVar16 + 0x1c8))(pvVar16,&local_4c,&local_68);
    pRVar17 = this[1].vftablePtr;
    pcVar11 = "redrawFurnishingStart";
  }
  else {
LAB_00356e7c:
    pvVar16 = pvVar15;
    if ((bVar1 & 1) != 0) {
      pvVar16 = pvVar14;
    }
    if (pvVar16 == (vfunction3 *)0x1f) {
                    /* try { // try from 00356e8c to 00356ea7 has its CatchHandler @ 00357058 */
      pcVar11 = "roomCaptureEditFurnishingDelete";
      uVar12 = 0xffffffffffffffff;
      uVar13 = 0x1f;
      auVar4._8_8_ = uVar20;
      auVar4._0_8_ = uVar18;
      uVar9 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"roomCaptureEditFurnishingDelete",0x1f,
                      param_3._8_8_,param_4,param_5);
      if (uVar9 != 0) {
        bVar1 = *(byte *)&pRVar17[7].deleting_destructor;
        pvVar14 = pRVar17[7].vfunction3;
        pvVar15 = (vfunction3 *)(ulong)(bVar1 >> 1);
        uVar18 = extraout_d0_01;
        uVar20 = extraout_var_01;
        goto LAB_00356ebc;
      }
      pRVar17 = this[1].vftablePtr;
      local_4c = *(uint *)((long)&pRVar17[0xe].~RoomCaptureModifyState + 4);
      pvVar16 = pRVar17[6].vfunction3;
      auVar5._8_8_ = extraout_var_01;
      auVar5._0_8_ = extraout_d0_01;
      local_68 = (undefined4 *)
                 operator_new(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,4,extraout_x1,uVar12,
                              pcVar11,uVar13,param_3._8_8_,param_4,param_5);
      in_d1 = 4;
      local_60 = local_68 + 1;
      puStack_58 = local_68 + 1;
      *local_68 = uVar8;
                    /* try { // try from 00356fb4 to 00356fcf has its CatchHandler @ 00357034 */
      (**(code **)(*(long *)pvVar16 + 0x2b8))
                (pvVar16,"oculus_guardian_room_capture_surface_delete",&local_4c,0xffffffff,
                 &local_68,pRVar17[0xf].~RoomCaptureModifyState);
      if (local_68 != (undefined4 *)0x0) {
        local_60 = local_68;
        operator_delete(local_68);
      }
      auVar19 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x1d0))();
    }
    else {
LAB_00356ebc:
      if ((bVar1 & 1) != 0) {
        pvVar15 = pvVar14;
      }
      if (pvVar15 != (vfunction3 *)0x1f) goto LAB_00357004;
      auVar6._8_8_ = uVar20;
      auVar6._0_8_ = uVar18;
                    /* try { // try from 00356ecc to 00356ee7 has its CatchHandler @ 00357054 */
      uVar9 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"roomCaptureEditFurnishingCancel",0x1f,
                      param_3._8_8_,param_4,param_5);
      if (uVar9 != 0) goto LAB_00357004;
      pRVar17 = this[1].vftablePtr;
      local_4c = *(uint *)((long)&pRVar17[0xe].~RoomCaptureModifyState + 4);
      local_68 = (undefined4 *)0x0;
      local_60 = (undefined4 *)0x0;
      puStack_58 = (undefined4 *)0x0;
                    /* try { // try from 00356f10 to 00356f27 has its CatchHandler @ 00357030 */
      auVar19 = (**(code **)(*(long *)pRVar17[6].vfunction3 + 0x2b8))
                          (pRVar17[6].vfunction3,"oculus_guardian_room_capture_cancel",&local_4c,
                           0x52,&local_68,pRVar17[0xf].~RoomCaptureModifyState);
      if (local_68 != (undefined4 *)0x0) {
        local_60 = local_68;
        operator_delete(local_68);
        auVar19._8_8_ = extraout_var_02;
        auVar19._0_8_ = extraout_d0_02;
      }
    }
    pRVar17 = this[1].vftablePtr;
    pcVar11 = "selectFurnishingType";
  }
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar19,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar17,pcVar11);
LAB_00357004:
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003570ac  OVR::Guardian::RoomCaptureModifyEducationState::vfunction3  size=160

void __thiscall
OVR::Guardian::RoomCaptureModifyEducationState::vfunction3
          (RoomCaptureModifyEducationState *this,undefined1 param_1 [16],char *param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,char *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  vfunction3 *pvVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  ~RoomCaptureModifyEducationState *p_Var4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar5;
  undefined8 uVar6;
  RoomCaptureModifyEducationState_vftable *pRVar7;
  undefined1 auVar8 [16];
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
  
  uVar6 = 7;
  p_Var4 = this[1].vftablePtr[5].~RoomCaptureModifyEducationState;
  auVar8 = (**(code **)(*(long *)p_Var4 + 0x60))(p_Var4,0x58);
  pRVar7 = this[1].vftablePtr;
  pvVar1 = (vfunction3 *)(ulong)(*(byte *)&pRVar7[7].deleting_destructor >> 1);
  if ((*(byte *)&pRVar7[7].deleting_destructor & 1) != 0) {
    pvVar1 = pRVar7[7].vfunction3;
  }
  uVar5 = extraout_x1;
  if (pvVar1 == (vfunction3 *)0x20) {
                    /* try { // try from 003570fc to 00357113 has its CatchHandler @ 0035714c */
    param_2 = "roomCaptureEditEducationContinue";
    uVar6 = 0xffffffffffffffff;
    param_3._0_8_ = 0x20;
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)&pRVar7[7].deleting_destructor,0,0xffffffffffffffff,
                       "roomCaptureEditEducationContinue",0x20,param_3._8_8_,param_4,param_5);
    uVar5 = extraout_x1_00;
    auVar8 = extraout_q0;
    if (uVar3 == 0) {
      auVar8._8_8_ = in_register_00005048;
      auVar8._0_8_ = in_d2;
      src_StateMachine__003dec5c
                (extraout_q0,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
                 "selectFurnishingType");
      uVar5 = extraout_x1_01;
      auVar8 = extraout_q0_00;
    }
  }
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  FUN_00353568(auVar8,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,uVar5,
               uVar6,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
                    /* WARNING: Could not recover jumptable at 0x00357148. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x238))();
  return;
}


// ==== 0035719c  OVR::Guardian::RoomCaptureRefinementState::vfunction3  size=916

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::RoomCaptureRefinementState::vfunction3
          (RoomCaptureRefinementState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined4 uVar8;
  uint uVar9;
  ~RoomCaptureRefinementState *p_Var10;
  ulong uVar11;
  vfunction4 *pvVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar13;
  undefined4 *puVar14;
  char *pcVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  vfunction3 *pvVar18;
  vfunction3 *pvVar19;
  vfunction3 *pvVar20;
  RoomCaptureRefinementState_vftable *pRVar21;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 uVar23;
  undefined8 extraout_var_02;
  undefined1 auVar22 [16];
  undefined8 extraout_var_03;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 *local_140;
  undefined4 *puStack_138;
  undefined4 *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined8 local_114;
  undefined8 local_10c;
  undefined8 local_104;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined8 local_ac;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 local_84;
  undefined8 local_7c;
  undefined4 local_74;
  undefined8 local_70;
  undefined5 uStack_68;
  undefined3 local_63;
  undefined5 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  p_Var10 = this[1].vftablePtr[5].~RoomCaptureRefinementState;
  (**(code **)(*(long *)p_Var10 + 0x60))(p_Var10,0x48,7,param_2,param_3._0_8_);
  uVar11 = FUN_00353bc0((long)this[1].vftablePtr);
  if ((uVar11 & 1) == 0) {
    puStack_138 = _UNK_0020f568;
    local_140 = _DAT_0020f560;
    local_128 = 0;
    uStack_120 = 0;
    local_130 = (undefined4 *)0x0;
    local_114 = 0;
    uStack_f4 = _UNK_0020f3a8;
    local_fc = _DAT_0020f3a0;
    local_104 = 0;
    local_10c = 0;
    local_e0 = 0;
    uStack_d8 = 0;
    local_e8 = 0;
    local_118 = 0x3f800000;
    uStack_c4 = 0;
    local_cc = 0;
    uStack_b4 = 0;
    local_bc = 0;
    uStack_a4 = 0;
    local_ac = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_9c = 0;
    local_90 = 0x3f800000;
    local_84 = 0;
    local_8c = 0;
    local_7c = 0;
    local_74 = 0x3f800000;
    uStack_60 = 0;
    local_70 = 0;
    uStack_68 = 0;
    local_63 = 0;
    FUN_00353724((long)this[1].vftablePtr,&local_140);
    pvVar12 = this[1].vftablePtr[6].vfunction4;
    (**(code **)(*(long *)pvVar12 + 0xa0))(pvVar12,&local_140);
  }
  pRVar21 = this[1].vftablePtr;
  this_00 = &pRVar21[7].deleting_destructor;
  uVar8 = (**(code **)(*(long *)pRVar21[6].vfunction3 + 0x228))();
  bVar1 = *(byte *)&pRVar21[7].deleting_destructor;
  pvVar18 = pRVar21[7].vfunction3;
  pvVar19 = (vfunction3 *)(ulong)(bVar1 >> 1);
  pvVar20 = pvVar19;
  if ((bVar1 & 1) != 0) {
    pvVar20 = pvVar18;
  }
  uVar16 = extraout_d0;
  uVar23 = extraout_var;
  if (pvVar20 == (vfunction3 *)0x1c) {
                    /* try { // try from 003572bc to 003572d7 has its CatchHandler @ 00357560 */
    pcVar15 = "roomCaptureRefinementConfirm";
    uVar16 = 0x1c;
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    uVar9 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomCaptureRefinementConfirm",0x1c,
                       param_3._8_8_,param_4,param_5);
    if (uVar9 != 0) {
      bVar1 = *(byte *)&pRVar21[7].deleting_destructor;
      pvVar18 = pRVar21[7].vfunction3;
      pvVar19 = (vfunction3 *)(ulong)(bVar1 >> 1);
      uVar16 = extraout_d0_00;
      uVar23 = extraout_var_00;
      goto LAB_003572ec;
    }
    local_144 = 0;
    puVar14 = &local_144;
    pvVar20 = this[1].vftablePtr[6].vfunction3;
    auVar3 = (**(code **)(*(long *)pvVar20 + 0x248))(pvVar20,1);
    pRVar21 = this[1].vftablePtr;
    local_148 = *(undefined4 *)((long)&pRVar21[0xe].vfunction4 + 4);
    pvVar20 = pRVar21[6].vfunction3;
    local_140 = (undefined4 *)
                operator_new(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,4,extraout_x1_00,
                             puVar14,pcVar15,uVar16,param_3._8_8_,param_4,param_5);
    in_d1 = 4;
    puStack_138 = local_140 + 1;
    local_130 = local_140 + 1;
    *local_140 = uVar8;
                    /* try { // try from 00357440 to 0035745b has its CatchHandler @ 00357538 */
    auVar22 = (**(code **)(*(long *)pvVar20 + 0x2b8))
                        (pvVar20,"oculus_guardian_room_capture_surface_refinement_complete",
                         &local_148,0xffffffff,&local_140,pRVar21[0xf].~RoomCaptureRefinementState);
    if (local_140 != (undefined4 *)0x0) {
      puStack_138 = local_140;
      operator_delete(local_140);
      auVar22._8_8_ = extraout_var_03;
      auVar22._0_8_ = extraout_d0_03;
    }
  }
  else {
LAB_003572ec:
    pvVar20 = pvVar19;
    if ((bVar1 & 1) != 0) {
      pvVar20 = pvVar18;
    }
    if (pvVar20 == (vfunction3 *)0x1b) {
      auVar4._8_8_ = uVar23;
      auVar4._0_8_ = uVar16;
                    /* try { // try from 003572fc to 00357317 has its CatchHandler @ 0035755c */
      uVar9 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"roomCaptureRefinementCancel",0x1b,
                      param_3._8_8_,param_4,param_5);
      if (uVar9 == 0) {
        pRVar21 = this[1].vftablePtr;
        local_144 = *(undefined4 *)((long)&pRVar21[0xe].vfunction4 + 4);
        local_140 = (undefined4 *)0x0;
        puStack_138 = (undefined4 *)0x0;
        local_130 = (undefined4 *)0x0;
                    /* try { // try from 00357494 to 003574ab has its CatchHandler @ 00357534 */
        (**(code **)(*(long *)pRVar21[6].vfunction3 + 0x2b8))
                  (pRVar21[6].vfunction3,"oculus_guardian_room_capture_cancel",&local_144,0x48,
                   &local_140,pRVar21[0xf].~RoomCaptureRefinementState);
        if (local_140 != (undefined4 *)0x0) {
          puStack_138 = local_140;
          operator_delete(local_140);
        }
        local_140 = (undefined4 *)((ulong)local_140 & 0xffffffff00000000);
        pvVar20 = this[1].vftablePtr[6].vfunction3;
        auVar22 = (**(code **)(*(long *)pvVar20 + 0x248))(pvVar20,0,&local_140);
        goto LAB_003574dc;
      }
      bVar1 = *(byte *)&pRVar21[7].deleting_destructor;
      pvVar18 = pRVar21[7].vfunction3;
      pvVar19 = (vfunction3 *)(ulong)(bVar1 >> 1);
      uVar16 = extraout_d0_01;
      uVar23 = extraout_var_01;
    }
    if ((bVar1 & 1) != 0) {
      pvVar19 = pvVar18;
    }
    if (pvVar19 != (vfunction3 *)0x1f) goto LAB_003574ec;
                    /* try { // try from 0035733c to 00357357 has its CatchHandler @ 00357558 */
    pcVar15 = "roomCaptureEditFurnishingDelete";
    uVar13 = 0xffffffffffffffff;
    uVar17 = 0x1f;
    auVar5._8_8_ = uVar23;
    auVar5._0_8_ = uVar16;
    uVar9 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomCaptureEditFurnishingDelete",0x1f,
                       param_3._8_8_,param_4,param_5);
    if (uVar9 != 0) goto LAB_003574ec;
    pRVar21 = this[1].vftablePtr;
    local_144 = *(undefined4 *)((long)&pRVar21[0xe].vfunction4 + 4);
    pvVar20 = pRVar21[6].vfunction3;
    auVar6._8_8_ = extraout_var_02;
    auVar6._0_8_ = extraout_d0_02;
    local_140 = (undefined4 *)
                operator_new(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,4,extraout_x1,uVar13,
                             pcVar15,uVar17,param_3._8_8_,param_4,param_5);
    in_d1 = 4;
    puStack_138 = local_140 + 1;
    local_130 = local_140 + 1;
    *local_140 = uVar8;
                    /* try { // try from 0035739c to 003573b7 has its CatchHandler @ 00357530 */
    (**(code **)(*(long *)pvVar20 + 0x2b8))
              (pvVar20,"oculus_guardian_room_capture_surface_delete",&local_144,0xffffffff,
               &local_140,pRVar21[0xf].~RoomCaptureRefinementState);
    if (local_140 != (undefined4 *)0x0) {
      puStack_138 = local_140;
      operator_delete(local_140);
    }
    auVar22 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x1d0))();
  }
LAB_003574dc:
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar22,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this[1].vftablePtr,
             "selectFurnishingType");
LAB_003574ec:
  (**(code **)(*(long *)this[1].vftablePtr[5].deleting_destructor + 0x238))();
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357564  OVR::Guardian::RoomCaptureRefinementState::vfunction4  size=240

void __thiscall
OVR::Guardian::RoomCaptureRefinementState::vfunction4
          (RoomCaptureRefinementState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  vfunction3 *pvVar4;
  undefined8 extraout_x1;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *puStack_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pvVar4 = this[1].vftablePtr[6].vfunction3;
  (**(code **)(*(long *)pvVar4 + 0x368))(pvVar4,1);
  local_4c = *(undefined4 *)((long)&this[1].vftablePtr[0xe].vfunction4 + 4);
  pvVar4 = this[1].vftablePtr[6].vfunction3;
  uVar3 = (**(code **)(*(long *)pvVar4 + 0x228))(pvVar4);
  auVar2._8_8_ = extraout_var;
  auVar2._0_8_ = extraout_d0;
  local_68 = (undefined4 *)
             operator_new(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,4,extraout_x1,
                          param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  local_60 = local_68 + 1;
  puStack_58 = local_68 + 1;
  *local_68 = uVar3;
                    /* try { // try from 003575fc to 00357617 has its CatchHandler @ 00357654 */
  (**(code **)(*(long *)pvVar4 + 0x2b8))
            (pvVar4,"oculus_guardian_room_capture_surface_refinement_start",&local_4c,0xffffffff,
             &local_68,this[1].vftablePtr[0xf].~RoomCaptureRefinementState);
  if (local_68 != (undefined4 *)0x0) {
    local_60 = local_68;
    operator_delete(local_68);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357860  OVR::Guardian::SceneRecoveryRelocFailedState::vfunction3  size=572

void __thiscall
OVR::Guardian::SceneRecoveryRelocFailedState::vfunction3
          (SceneRecoveryRelocFailedState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  ~SceneRecoveryRelocFailedState *p_Var5;
  deleting_destructor *pdVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  vfunction3 *pvVar11;
  vfunction3 *pvVar12;
  vfunction3 *pvVar13;
  SceneRecoveryRelocFailedState_vftable *pSVar14;
  undefined1 auVar15 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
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
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  p_Var5 = this[1].vftablePtr[5].~SceneRecoveryRelocFailedState;
  auVar15 = (**(code **)(*(long *)p_Var5 + 0x60))(p_Var5,0x60,7,param_2,param_3._0_8_);
  pSVar14 = this[1].vftablePtr;
  bVar1 = *(byte *)&pSVar14[7].deleting_destructor;
  pvVar11 = pSVar14[7].vfunction3;
  this_00 = &pSVar14[7].deleting_destructor;
  pvVar12 = (vfunction3 *)(ulong)(bVar1 >> 1);
  pvVar13 = pvVar12;
  if ((bVar1 & 1) != 0) {
    pvVar13 = pvVar11;
  }
  if (pvVar13 == (vfunction3 *)0x18) {
                    /* try { // try from 003578c4 to 003578df has its CatchHandler @ 00357ad8 */
    pcVar8 = "roomCaptureCreateNewRoom";
    uVar9 = 0xffffffffffffffff;
    uVar10 = 0x18;
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomCaptureCreateNewRoom",0x18,param_3._8_8_
                       ,param_4,param_5);
    if (uVar4 != 0) {
      bVar1 = *(byte *)&pSVar14[7].deleting_destructor;
      pvVar11 = pSVar14[7].vfunction3;
      pvVar12 = (vfunction3 *)(ulong)(bVar1 >> 1);
      auVar15 = extraout_q0;
      goto LAB_003578f4;
    }
    pdVar6 = this[1].vftablePtr[6].deleting_destructor;
    uVar7 = (**(code **)(*(long *)pdVar6 + 0x58))(pdVar6,6);
    if ((uVar7 & 1) == 0) {
      pvVar13 = this[1].vftablePtr[6].vfunction3;
      FUN_002ca5f0(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&local_50,"",
                   uVar9,pcVar8,uVar10,param_3._8_8_,param_4,param_5);
                    /* try { // try from 00357a38 to 00357a43 has its CatchHandler @ 00357a9c */
      auVar15 = (**(code **)(*(long *)pvVar13 + 0x318))(pvVar13,&local_50);
      if (((ulong)local_50 & 1) != 0) {
        operator_delete(local_40);
        auVar15 = extraout_q0_04;
      }
      pSVar14 = this[1].vftablePtr;
      pcVar8 = "startResetFloorHeight";
    }
    else {
      pSVar14 = this[1].vftablePtr;
      pcVar8 = "roomCaptureSelectRoom";
      auVar15 = extraout_q0_02;
    }
  }
  else {
LAB_003578f4:
    pvVar13 = pvVar12;
    if ((bVar1 & 1) != 0) {
      pvVar13 = pvVar11;
    }
    if (pvVar13 == (vfunction3 *)0x1d) {
                    /* try { // try from 00357904 to 0035791f has its CatchHandler @ 00357ad4 */
      uVar4 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)this_00,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d,
                      param_3._8_8_,param_4,param_5);
      if (uVar4 == 0) {
        pdVar6 = this[1].vftablePtr[6].deleting_destructor;
        uVar7 = (**(code **)(*(long *)pdVar6 + 0x58))(pdVar6,6);
        pSVar14 = this[1].vftablePtr;
        auVar15 = extraout_q0_03;
        if ((uVar7 & 1) == 0) {
          pcVar8 = "sceneRecoveryDrawWalls";
        }
        else {
          pcVar8 = "sceneRecoverySelectRoom";
        }
        goto LAB_00357a70;
      }
      bVar1 = *(byte *)&pSVar14[7].deleting_destructor;
      pvVar11 = pSVar14[7].vfunction3;
      pvVar12 = (vfunction3 *)(ulong)(bVar1 >> 1);
      auVar15 = extraout_q0_00;
    }
    if ((bVar1 & 1) != 0) {
      pvVar12 = pvVar11;
    }
                    /* try { // try from 00357944 to 0035795f has its CatchHandler @ 00357ad0 */
    if ((pvVar12 != (vfunction3 *)0x11) ||
       (uVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"roomCaptureCancel",0x11,param_3._8_8_,
                        param_4,param_5), uVar4 != 0)) goto LAB_00357a74;
    pSVar14 = this[1].vftablePtr;
    local_54 = *(undefined4 *)((long)&pSVar14[0xe].~SceneRecoveryRelocFailedState + 4);
    local_50 = (void *)0x0;
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
                    /* try { // try from 00357988 to 0035799f has its CatchHandler @ 00357ab0 */
    auVar15 = (**(code **)(*(long *)pSVar14[6].vfunction3 + 0x2b8))
                        (pSVar14[6].vfunction3,"oculus_guardian_room_capture_cancel",&local_54,0x60,
                         &local_50,pSVar14[0xf].~SceneRecoveryRelocFailedState);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
      auVar15 = extraout_q0_01;
    }
    pSVar14 = this[1].vftablePtr;
    pcVar8 = "roomCaptureEnd";
  }
LAB_00357a70:
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar15,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pSVar14,pcVar8);
LAB_00357a74:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00357b28  OVR::Guardian::SceneRecoverySelectRoomState::vfunction3  size=568

void __thiscall
OVR::Guardian::SceneRecoverySelectRoomState::vfunction3
          (SceneRecoverySelectRoomState *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  undefined4 uVar5;
  ~SceneRecoverySelectRoomState *p_Var6;
  vfunction3 *pvVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  vfunction3 *pvVar11;
  vfunction3 *pvVar12;
  vfunction6 *pvVar13;
  SceneRecoverySelectRoomState_vftable *pSVar14;
  undefined1 auVar15 [16];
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
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_80 [16];
  void *local_70;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_68 [16];
  void *local_58;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  p_Var6 = this[1].vftablePtr[5].~SceneRecoverySelectRoomState;
  auVar15 = (**(code **)(*(long *)p_Var6 + 0x60))(p_Var6,0x66,7,param_2,param_3._0_8_);
  pSVar14 = this[1].vftablePtr;
  bVar1 = *(byte *)&pSVar14[7].deleting_destructor;
  pvVar11 = pSVar14[7].vfunction3;
  this_00 = &pSVar14[7].deleting_destructor;
  pvVar12 = (vfunction3 *)(ulong)(bVar1 >> 1);
  pvVar7 = pvVar12;
  if ((bVar1 & 1) != 0) {
    pvVar7 = pvVar11;
  }
  if (pvVar7 == (vfunction3 *)0x13) {
                    /* try { // try from 00357b8c to 00357ba7 has its CatchHandler @ 00357db0 */
    pcVar8 = "listSelectionChange";
    uVar9 = 0xffffffffffffffff;
    uVar10 = 0x13;
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"listSelectionChange",0x13,param_3._8_8_,
                       param_4,param_5);
    if (uVar4 == 0) {
      auVar15 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction6 + 0x50))();
      pvVar13 = (vfunction6 *)pSVar14[8].vfunction5;
      if (pvVar13 == pSVar14[8].vfunction6) {
        pSVar14 = this[1].vftablePtr;
        auVar15 = FUN_002ca5f0(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_80,
                               "",uVar9,pcVar8,uVar10,param_3._8_8_,param_4,param_5);
                    /* try { // try from 00357d20 to 00357d27 has its CatchHandler @ 00357d60 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&pSVar14[8].deleting_destructor,local_80);
      }
      else {
        uVar9 = 0x13;
        uVar10 = 0xffffffffffffffff;
        auVar15 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_50,
                               (byte *)pvVar13,0x13,0xffffffffffffffff,pvVar13,param_3._8_8_,param_4
                               ,param_5);
        pSVar14 = this[1].vftablePtr;
                    /* try { // try from 00357c74 to 00357c7f has its CatchHandler @ 00357d94 */
        auVar15 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_68,
                               (byte *)local_50,uVar9,uVar10,pvVar13,param_3._8_8_,param_4,param_5);
                    /* try { // try from 00357c84 to 00357c8b has its CatchHandler @ 00357d74 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)&pSVar14[8].deleting_destructor,local_68);
        if (((byte)local_68[0] & 1) != 0) {
          operator_delete(local_58);
        }
        pvVar7 = this[1].vftablePtr[6].vfunction3;
                    /* try { // try from 00357cac to 00357ce3 has its CatchHandler @ 00357d94 */
        (**(code **)(*(long *)pvVar7 + 0x330))(pvVar7,local_50);
        pvVar7 = this[1].vftablePtr[6].vfunction3;
        pvVar13 = this[1].vftablePtr[6].vfunction6;
        uVar5 = (**(code **)(*(long *)pvVar7 + 0x338))(pvVar7,local_50);
        (**(code **)(*(long *)pvVar13 + 0xa0))(pvVar13,uVar5);
        local_70 = local_40;
        local_80[0] = local_50[0];
      }
      if (((byte)local_80[0] & 1) != 0) {
        operator_delete(local_70);
      }
      goto LAB_00357d38;
    }
    bVar1 = *(byte *)&pSVar14[7].deleting_destructor;
    pvVar11 = pSVar14[7].vfunction3;
    pvVar12 = (vfunction3 *)(ulong)(bVar1 >> 1);
    auVar15 = extraout_q0;
  }
  pvVar7 = pvVar12;
  if ((bVar1 & 1) != 0) {
    pvVar7 = pvVar11;
  }
  if (pvVar7 == (vfunction3 *)0x1d) {
                    /* try { // try from 00357bcc to 00357be7 has its CatchHandler @ 00357d90 */
    uVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"sceneRecoveryStartRealignment",0x1d,
                       param_3._8_8_,param_4,param_5);
    if (uVar4 != 0) {
      bVar1 = *(byte *)&pSVar14[7].deleting_destructor;
      pvVar11 = pSVar14[7].vfunction3;
      pvVar12 = (vfunction3 *)(ulong)(bVar1 >> 1);
      auVar15 = extraout_q0_00;
      goto LAB_00357bfc;
    }
    pSVar14 = this[1].vftablePtr;
    pcVar8 = "sceneRecoveryDrawWalls";
    auVar15 = extraout_q0_00;
  }
  else {
LAB_00357bfc:
    if ((bVar1 & 1) != 0) {
      pvVar12 = pvVar11;
    }
                    /* try { // try from 00357c0c to 00357c27 has its CatchHandler @ 00357d8c */
    if ((pvVar12 != (vfunction3 *)0x8) ||
       (uVar4 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"drawWall",8,param_3._8_8_,param_4,param_5),
       uVar4 != 0)) goto LAB_00357d38;
    pSVar14 = this[1].vftablePtr;
    pcVar8 = "roomCaptureSelectRoom";
    auVar15 = extraout_q0_01;
  }
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar15,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pSVar14,pcVar8);
LAB_00357d38:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00357ef0  OVR::Guardian::RoomCaptureSelectRoomState::vfunction3  size=780

void __thiscall
OVR::Guardian::RoomCaptureSelectRoomState::vfunction3
          (RoomCaptureSelectRoomState *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  deleting_destructor **this_00;
  byte bVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  ~RoomCaptureSelectRoomState *p_Var6;
  long lVar7;
  long *plVar8;
  char *pcVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  vfunction6 *pvVar12;
  vfunction3 *pvVar13;
  vfunction3 *pvVar14;
  vfunction3 *pvVar15;
  RoomCaptureSelectRoomState_vftable *pRVar16;
  undefined1 auVar17 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_a8 [16];
  void *local_98;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [16];
  void *local_80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [16];
  void *local_68;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  p_Var6 = this[1].vftablePtr[5].~RoomCaptureSelectRoomState;
  auVar17 = (**(code **)(*(long *)p_Var6 + 0x60))(p_Var6,99,7,param_2._0_8_,param_2._8_8_);
  pRVar16 = this[1].vftablePtr;
  bVar1 = *(byte *)&pRVar16[7].deleting_destructor;
  pvVar13 = pRVar16[7].vfunction3;
  this_00 = &pRVar16[7].deleting_destructor;
  pvVar14 = (vfunction3 *)(ulong)(bVar1 >> 1);
  pvVar15 = pvVar14;
  if ((bVar1 & 1) != 0) {
    pvVar15 = pvVar13;
  }
  if (pvVar15 == (vfunction3 *)0x13) {
                    /* try { // try from 00357f54 to 00357f6f has its CatchHandler @ 0035826c */
    pcVar9 = "listSelectionChange";
    uVar10 = 0xffffffffffffffff;
    uVar11 = 0x13;
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"listSelectionChange",0x13,param_3._0_8_,
                       param_3._8_8_,param_4);
    if (uVar5 != 0) {
      bVar1 = *(byte *)&pRVar16[7].deleting_destructor;
      pvVar13 = pRVar16[7].vfunction3;
      pvVar14 = (vfunction3 *)(ulong)(bVar1 >> 1);
      auVar17 = extraout_q0;
      goto LAB_00357f84;
    }
    pvVar12 = (vfunction6 *)pRVar16[8].~RoomCaptureSelectRoomState;
    if (pvVar12 == pRVar16[8].vfunction6) {
      pRVar16 = this[1].vftablePtr;
      auVar17 = FUN_002ca5f0(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_a8
                             ,"",uVar10,pcVar9,uVar11,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 003581bc to 003581c3 has its CatchHandler @ 003581fc */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &pRVar16[8].deleting_destructor,local_a8);
      local_50 = local_98;
      local_60[0] = local_a8[0];
    }
    else {
      uVar10 = 0x11;
      uVar11 = 0xffffffffffffffff;
      auVar17 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_78
                             ,(byte *)pvVar12,0x11,0xffffffffffffffff,pvVar12,param_3._0_8_,
                             param_3._8_8_,param_4);
      pRVar16 = this[1].vftablePtr;
                    /* try { // try from 00358068 to 00358073 has its CatchHandler @ 00358228 */
      auVar17 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                basic_string(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_90,
                             (byte *)local_78,uVar10,uVar11,pvVar12,param_3._0_8_,param_3._8_8_,
                             param_4);
                    /* try { // try from 00358078 to 0035807f has its CatchHandler @ 00358210 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      operator=(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                &pRVar16[8].deleting_destructor,local_90);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
                    /* try { // try from 003580a0 to 003580af has its CatchHandler @ 00358230 */
      lVar7 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x348))();
      auVar17._8_8_ = in_register_00005028;
      auVar17._0_8_ = in_d1;
      auVar3._8_8_ = in_register_00005048;
      auVar3._0_8_ = in_d2;
      FUN_003534f0(extraout_q0_03,auVar17,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)local_60,
                   lVar7,uVar10,uVar11,pvVar12,param_3._0_8_,param_3._8_8_,param_4);
      plVar8 = FUN_00316e54((long *)local_60,(byte *)local_78);
      if (plVar8 != (long *)0x0) {
        *(char *)&this[1].vftablePtr[0xe].~RoomCaptureSelectRoomState = (char)plVar8[5];
      }
      FUN_002e5310((undefined8 *)local_60);
      local_50 = local_68;
      local_60[0] = local_78[0];
    }
joined_r0x003581c8:
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    goto LAB_003581d4;
  }
LAB_00357f84:
  pvVar15 = pvVar14;
  if ((bVar1 & 1) != 0) {
    pvVar15 = pvVar13;
  }
  if (pvVar15 == (vfunction3 *)0x15) {
                    /* try { // try from 00357f94 to 00357faf has its CatchHandler @ 00358268 */
    pcVar9 = "roomCaptureDeleteRoom";
    uVar10 = 0xffffffffffffffff;
    uVar11 = 0x15;
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"roomCaptureDeleteRoom",0x15,param_3._0_8_,
                       param_3._8_8_,param_4);
    if (uVar5 == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
                   (byte *)&this[1].vftablePtr[8].deleting_destructor,uVar10,pcVar9,uVar11,
                   param_3._0_8_,param_3._8_8_,param_4);
      pvVar15 = this[1].vftablePtr[6].vfunction3;
                    /* try { // try from 00358104 to 0035811f has its CatchHandler @ 00358248 */
      (**(code **)(*(long *)pvVar15 + 800))(pvVar15,local_60);
      (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x350))();
      *(undefined1 *)((long)&this[1].vftablePtr[0xe].~RoomCaptureSelectRoomState + 1) = 1;
      *(undefined1 *)&this[1].vftablePtr[0xe].~RoomCaptureSelectRoomState = 0;
      goto joined_r0x003581c8;
    }
    bVar1 = *(byte *)&pRVar16[7].deleting_destructor;
    pvVar13 = pRVar16[7].vfunction3;
    pvVar14 = (vfunction3 *)(ulong)(bVar1 >> 1);
    auVar17 = extraout_q0_00;
  }
  pvVar15 = pvVar14;
  if ((bVar1 & 1) != 0) {
    pvVar15 = pvVar13;
  }
  if (pvVar15 == (vfunction3 *)0x8) {
                    /* try { // try from 00357fd4 to 00357fef has its CatchHandler @ 00358264 */
    pcVar9 = "drawWall";
    uVar10 = 0xffffffffffffffff;
    uVar11 = 8;
    uVar5 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)this_00,0,0xffffffffffffffff,"drawWall",8,param_3._0_8_,param_3._8_8_,
                       param_4);
    if (uVar5 != 0) {
      bVar1 = *(byte *)&pRVar16[7].deleting_destructor;
      pvVar13 = pRVar16[7].vfunction3;
      pvVar14 = (vfunction3 *)(ulong)(bVar1 >> 1);
      auVar17 = extraout_q0_01;
      goto LAB_00358004;
    }
    pvVar15 = this[1].vftablePtr[6].vfunction3;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
                 (byte *)&this[1].vftablePtr[8].deleting_destructor,uVar10,pcVar9,uVar11,
                 param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 00358160 to 0035816b has its CatchHandler @ 0035822c */
    (**(code **)(*(long *)pvVar15 + 0x318))(pvVar15,local_60);
    if (((byte)local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
    auVar17 = (**(code **)(*(long *)this[1].vftablePtr[6].vfunction3 + 0x310))();
    pRVar16 = this[1].vftablePtr;
    pcVar9 = "drawRoomboxStart";
  }
  else {
LAB_00358004:
    if ((bVar1 & 1) != 0) {
      pvVar14 = pvVar13;
    }
                    /* try { // try from 00358014 to 0035802f has its CatchHandler @ 00358244 */
    if ((pvVar14 != (vfunction3 *)0x11) ||
       (uVar5 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)this_00,0,0xffffffffffffffff,"roomCaptureCancel",0x11,param_3._0_8_,
                        param_3._8_8_,param_4), uVar5 != 0)) goto LAB_003581d4;
    pRVar16 = this[1].vftablePtr;
    pcVar9 = "roomCaptureEnd";
    auVar17 = extraout_q0_02;
  }
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003dec5c
            (auVar17,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)pRVar16,pcVar9);
LAB_003581d4:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


