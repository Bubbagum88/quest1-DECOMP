// cxx-runtime-and-libs part 9 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00438778  OVR::Guardian::JSONUtils::WritePosefArrayToJson  [symbol]
//   004388fc  OVR::Guardian::JSONUtils::WritePosefArrayToJson  [symbol]
//   00437b68  OVR::Guardian::JSONUtils::WritePosefToJson  [symbol]
//   00437c54  OVR::Guardian::JSONUtils::WritePosefToJson  [symbol]
//   0043795c  OVR::Guardian::JSONUtils::WriteQuatfToJson  [symbol]
//   00437b60  OVR::Guardian::JSONUtils::WriteQuatfToJson  [symbol]
//   004384e0  OVR::Guardian::JSONUtils::WriteRectfToJson  [symbol]
//   0043857c  OVR::Guardian::JSONUtils::WriteRectfToJson  [symbol]
//   00438584  OVR::Guardian::JSONUtils::WriteUint32ArrayToJson  [symbol]
//   00438688  OVR::Guardian::JSONUtils::WriteUint32ArrayToJson  [symbol]
//   00438a28  OVR::Guardian::JSONUtils::WriteVector3fArrayToJson  [symbol]
//   00438b80  OVR::Guardian::JSONUtils::WriteVector3fArrayToJson  [symbol]
//   004377cc  OVR::Guardian::JSONUtils::WriteVector3fToJson  [symbol]
//   00437954  OVR::Guardian::JSONUtils::WriteVector3fToJson  [symbol]
//   003d2744  OVR::Guardian::LeftBoundsStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003d1da0  OVR::Guardian::LeftBoundsStateMachine::vfunction3_for_StateMachine  [symbol]
//   003d2608  OVR::Guardian::LeftBoundsStateMachine::vfunction6_for_StateMachine  [symbol]
//   003d2614  OVR::Guardian::LeftBoundsStateMachine::vfunction8_for_StateMachine  [symbol]
//   003d39f4  OVR::Guardian::PassthroughWarningStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003d32b8  OVR::Guardian::PassthroughWarningStateMachine::vfunction3_for_StateMachine  [symbol]
//   003d3970  OVR::Guardian::PassthroughWarningStateMachine::vfunction6_for_StateMachine  [symbol]
//   003d397c  OVR::Guardian::PassthroughWarningStateMachine::vfunction8_for_StateMachine  [symbol]
//   003d5490  OVR::Guardian::QuickbootStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003d42bc  OVR::Guardian::QuickbootStateMachine::vfunction3_for_StateMachine  [symbol]
//   003d52bc  OVR::Guardian::QuickbootStateMachine::vfunction6_for_StateMachine  [symbol]
//   003d52c8  OVR::Guardian::QuickbootStateMachine::vfunction8_for_StateMachine  [symbol]
//   00402848  OVR::Guardian::RoomEntityContainer::addRoomEntityData  [symbol]
//   00402840  OVR::Guardian::RoomEntityContainer::clearRoomEntityData  [symbol]
//   00404664  OVR::Guardian::RoomEntityContainer::getAllRoomEntityData  [symbol]
//   0040466c  OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds  [symbol]
//   003d65a4  OVR::Guardian::SPSErrorStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003d5f54  OVR::Guardian::SPSErrorStateMachine::vfunction3_for_StateMachine  [symbol]
//   003d645c  OVR::Guardian::SPSErrorStateMachine::vfunction6_for_StateMachine  [symbol]
//   003d64f8  OVR::Guardian::SPSErrorStateMachine::vfunction8_for_StateMachine  [symbol]
//   003d7eb0  OVR::Guardian::SceneRecoveryStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   003d6eb8  OVR::Guardian::SceneRecoveryStateMachine::vfunction3_for_StateMachine  [symbol]
//   003d7cac  OVR::Guardian::SceneRecoveryStateMachine::vfunction4_for_StateMachine  [symbol]
//   003d7d80  OVR::Guardian::SceneRecoveryStateMachine::vfunction5_for_StateMachine  [symbol]
//   003d7ca0  OVR::Guardian::SceneRecoveryStateMachine::vfunction6_for_StateMachine  [symbol]

// ==== 00438778  OVR::Guardian::JSONUtils::WritePosefArrayToJson  size=352

/* OVR::Guardian::JSONUtils::WritePosefArrayToJson(folly::dynamic&, char const*,
   std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > > const&) */

void OVR::Guardian::JSONUtils::WritePosefArrayToJson
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,char *param_10,dynamic *param_11,long param_12,
               long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  dynamic *pdVar1;
  dynamic *pdVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  ulong uVar13;
  size_t sVar14;
  dynamic *pdVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  char *pcVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined1 extraout_q0_04 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined4 local_100 [2];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 local_a0 [2];
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_70;
  
  uVar22 = param_3_00._8_8_;
  uVar21 = param_3_00._0_8_;
  uVar20 = param_2_00._8_8_;
  uVar19 = param_2_00._0_8_;
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  local_a0[0] = 1;
  local_90 = 0;
  uStack_88 = 0;
  local_98 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d0 = 0;
  pdVar15 = param_11;
  auVar17 = std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
            ~__vector_base(param_1_00,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,
                           (__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)
                           &local_d0,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  pdVar2 = *(dynamic **)(param_11 + 8);
  uVar12 = extraout_x1;
  for (pdVar1 = *(dynamic **)param_11; pdVar1 != pdVar2; pdVar1 = pdVar1 + 0x1c) {
    local_100[0] = 5;
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = 0x3f800000;
    uVar13 = (ulong)local_d0 >> 0x20;
    local_d0 = CONCAT44((int)uVar13,5);
    local_c8 = 0;
    uStack_c0 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0x3f800000;
    auVar18 = folly::dynamic::destroy
                        (auVar17,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,
                         (dynamic *)local_100,uVar12,pdVar15,param_12,param_13,param_14,param_15,
                         param_16);
                    /* try { // try from 00438834 to 00438863 has its CatchHandler @ 004388e0 */
    auVar17._8_8_ = uVar20;
    auVar17._0_8_ = uVar19;
    auVar7._8_8_ = uVar22;
    auVar7._0_8_ = uVar21;
    WriteQuatfToJson(auVar18,auVar17,auVar7,param_4,param_5,param_6,param_7,param_8,
                     (uint *)&local_d0,"Rotation",pdVar1,param_12,param_13,param_14,param_15,
                     param_16);
    pdVar15 = pdVar1 + 0x10;
    auVar18._8_8_ = uVar20;
    auVar18._0_8_ = uVar19;
    auVar8._8_8_ = uVar22;
    auVar8._0_8_ = uVar21;
    WriteVector3fToJson(extraout_q0,auVar18,auVar8,param_4,param_5,param_6,param_7,param_8,
                        (uint *)&local_d0,"Translation",(float *)pdVar15,param_12,param_13,param_14,
                        param_15,param_16);
    auVar4._8_8_ = uVar20;
    auVar4._0_8_ = uVar19;
    auVar9._8_8_ = uVar22;
    auVar9._0_8_ = uVar21;
    folly::dynamic::push_back
              (extraout_q0_00,auVar4,auVar9,param_4,param_5,param_6,param_7,param_8,
               (dynamic *)local_a0,(undefined4 *)&local_d0,pdVar15,param_12,param_13,param_14,
               param_15,param_16);
    auVar17 = folly::dynamic::destroy
                        (extraout_q0_01,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,
                         (dynamic *)&local_d0,extraout_x1_00,pdVar15,param_12,param_13,param_14,
                         param_15,param_16);
    uVar12 = extraout_x1_01;
  }
  sVar14 = strlen(param_10);
  pcVar16 = param_10 + sVar14;
  auVar5._8_8_ = uVar20;
  auVar5._0_8_ = uVar19;
  auVar10._8_8_ = uVar22;
  auVar10._0_8_ = uVar21;
                    /* try { // try from 00438884 to 00438897 has its CatchHandler @ 004388d8 */
  pdVar15 = (dynamic *)
            folly::dynamic::operator[]
                      (extraout_q0_02,auVar5,auVar10,param_4,param_5,param_6,param_7,param_8,param_9
                       ,(long)param_10,pcVar16,param_12,param_13,param_14,param_15,param_16);
  auVar6._8_8_ = uVar20;
  auVar6._0_8_ = uVar19;
  auVar11._8_8_ = uVar22;
  auVar11._0_8_ = uVar21;
  folly::dynamic::operator=
            (extraout_q0_03,auVar6,auVar11,param_4,param_5,param_6,param_7,param_8,pdVar15,
             (dynamic *)local_a0,pcVar16,param_12,param_13,param_14,param_15,param_16);
  folly::dynamic::destroy
            (extraout_q0_04,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,
             (dynamic *)local_a0,extraout_x1_02,pcVar16,param_12,param_13,param_14,param_15,param_16
            );
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004388fc  OVR::Guardian::JSONUtils::WritePosefArrayToJson  size=300

/* OVR::Guardian::JSONUtils::WritePosefArrayToJson(ksJson*, char const*,
   std::__ndk1::vector<OVR::Pose<float>, std::__ndk1::allocator<OVR::Pose<float> > > const&) */

void OVR::Guardian::JSONUtils::WritePosefArrayToJson(long param_1,char *param_2,undefined8 *param_3)

{
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  long *plVar4;
  size_t sVar5;
  char *__dest;
  undefined8 *puVar6;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 7)) {
    plVar4 = (long *)0x0;
    bVar3 = true;
  }
  else {
    plVar4 = (long *)FUN_002fb360(param_1);
    sVar5 = strlen(param_2);
    __dest = (char *)malloc(sVar5 + 1);
    *plVar4 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*plVar4 + sVar5) = 0;
    }
    FUN_002ff0c4(plVar4,0);
    bVar3 = false;
    *(undefined4 *)(plVar4 + 2) = 8;
  }
  pfVar2 = (float *)param_3[1];
  for (pfVar1 = (float *)*param_3; pfVar1 != pfVar2; pfVar1 = pfVar1 + 7) {
    if ((bVar3) || ((int)plVar4[2] != 8)) {
      puVar6 = (undefined8 *)0x0;
    }
    else {
      puVar6 = (undefined8 *)FUN_002fb360((long)plVar4);
      if (puVar6 != (undefined8 *)0x0) {
        FUN_002ff0c4(puVar6,0);
        *(undefined4 *)(puVar6 + 2) = 7;
      }
    }
    WriteFloatArrayToJson((long)puVar6,"Rotation",pfVar1,4);
    WriteFloatArrayToJson((long)puVar6,"Translation",pfVar1 + 4,3);
  }
  return;
}


// ==== 00437b68  OVR::Guardian::JSONUtils::WritePosefToJson  size=216

/* OVR::Guardian::JSONUtils::WritePosefToJson(folly::dynamic&, char const*, OVR::Pose<float> const&)
    */

void OVR::Guardian::JSONUtils::WritePosefToJson
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,char *param_10,dynamic *param_11,long param_12,
               long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  size_t sVar9;
  dynamic *this;
  undefined8 extraout_x1;
  char *pcVar10;
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 local_98 [2];
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  uint local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  long local_38;
  
  uVar15 = param_3_00._8_8_;
  uVar14 = param_3_00._0_8_;
  uVar13 = param_2_00._8_8_;
  uVar12 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_98[0] = 5;
  local_78 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_70 = 0x3f800000;
  local_68[0] = 5;
  local_90 = 0;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0x3f800000;
  auVar11 = folly::dynamic::destroy
                      (param_1_00,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
                       (dynamic *)local_98,param_10,param_11,param_12,param_13,param_14,param_15,
                       param_16);
                    /* try { // try from 00437bc8 to 00437c0f has its CatchHandler @ 00437c40 */
  auVar2._8_8_ = uVar13;
  auVar2._0_8_ = uVar12;
  auVar5._8_8_ = uVar15;
  auVar5._0_8_ = uVar14;
  WriteQuatfToJson(auVar11,auVar2,auVar5,param_4,param_5,param_6,param_7,param_8,local_68,"Rotation"
                   ,param_11,param_12,param_13,param_14,param_15,param_16);
  auVar11._8_8_ = uVar13;
  auVar11._0_8_ = uVar12;
  auVar6._8_8_ = uVar15;
  auVar6._0_8_ = uVar14;
  WriteVector3fToJson(extraout_q0,auVar11,auVar6,param_4,param_5,param_6,param_7,param_8,local_68,
                      "Translation",(float *)(param_11 + 0x10),param_12,param_13,param_14,param_15,
                      param_16);
  sVar9 = strlen(param_10);
  pcVar10 = param_10 + sVar9;
  auVar3._8_8_ = uVar13;
  auVar3._0_8_ = uVar12;
  auVar7._8_8_ = uVar15;
  auVar7._0_8_ = uVar14;
  this = (dynamic *)
         folly::dynamic::operator[]
                   (extraout_q0_00,auVar3,auVar7,param_4,param_5,param_6,param_7,param_8,param_9,
                    (long)param_10,pcVar10,param_12,param_13,param_14,param_15,param_16);
  auVar4._8_8_ = uVar13;
  auVar4._0_8_ = uVar12;
  auVar8._8_8_ = uVar15;
  auVar8._0_8_ = uVar14;
  folly::dynamic::operator=
            (extraout_q0_01,auVar4,auVar8,param_4,param_5,param_6,param_7,param_8,this,
             (dynamic *)local_68,pcVar10,param_12,param_13,param_14,param_15,param_16);
  folly::dynamic::destroy
            (extraout_q0_02,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
             (dynamic *)local_68,extraout_x1,pcVar10,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00437c54  OVR::Guardian::JSONUtils::WritePosefToJson  size=180

/* OVR::Guardian::JSONUtils::WritePosefToJson(ksJson*, char const*, OVR::Pose<float> const&) */

void OVR::Guardian::JSONUtils::WritePosefToJson(long param_1,char *param_2,float *param_3)

{
  long *plVar1;
  size_t sVar2;
  char *__dest;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 7)) {
    plVar1 = (long *)0x0;
  }
  else {
    plVar1 = (long *)FUN_002fb360(param_1);
    sVar2 = strlen(param_2);
    __dest = (char *)malloc(sVar2 + 1);
    *plVar1 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*plVar1 + sVar2) = 0;
    }
    FUN_002ff0c4(plVar1,0);
    *(undefined4 *)(plVar1 + 2) = 7;
  }
  WriteFloatArrayToJson((long)plVar1,"Rotation",param_3,4);
  WriteFloatArrayToJson((long)plVar1,"Translation",param_3 + 4,3);
  return;
}


// ==== 0043795c  OVR::Guardian::JSONUtils::WriteQuatfToJson  size=136

/* OVR::Guardian::JSONUtils::WriteQuatfToJson(folly::dynamic&, char const*, OVR::Quat<float> const&)
    */

void OVR::Guardian::JSONUtils::WriteQuatfToJson
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,char *param_10,dynamic *param_11,undefined8 param_12
               ,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  dynamic *pdVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  dynamic adStack_68 [48];
  long local_38;
  
  uVar9 = param_3_00._0_8_;
  uVar10 = param_3_00._8_8_;
  uVar7 = param_2_00._0_8_;
  uVar8 = param_2_00._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar6 = folly::dynamic::array<float_const&,float_const&,float_const&,float_const&>
                     ((undefined4 *)adStack_68,param_1_00,param_2_00,param_3_00,param_4,param_5,
                      param_6,param_7,param_8,param_11,(float *)(param_11 + 4),
                      (float *)(param_11 + 8),(float *)(param_11 + 0xc),param_13,param_14,param_15,
                      param_16);
                    /* try { // try from 004379a0 to 004379b3 has its CatchHandler @ 004379e4 */
  pdVar4 = adStack_68;
  lVar5 = 4;
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  auVar3._8_8_ = uVar10;
  auVar3._0_8_ = uVar9;
  WriteFloatArrayToJson
            (auVar6,auVar2,auVar3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,pdVar4,4,
             param_13,param_14,param_15,param_16);
  folly::dynamic::destroy
            (extraout_q0,uVar7,uVar9,param_4,param_5,param_6,param_7,param_8,adStack_68,extraout_x1,
             pdVar4,lVar5,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00437b60  OVR::Guardian::JSONUtils::WriteQuatfToJson  size=8

/* OVR::Guardian::JSONUtils::WriteQuatfToJson(ksJson*, char const*, OVR::Quat<float> const&) */

void OVR::Guardian::JSONUtils::WriteQuatfToJson(long param_1,char *param_2,float *param_3)

{
  WriteFloatArrayToJson(param_1,param_2,param_3,4);
  return;
}


// ==== 004384e0  OVR::Guardian::JSONUtils::WriteRectfToJson  size=136

/* OVR::Guardian::JSONUtils::WriteRectfToJson(folly::dynamic&, char const*, OVR::Rect<float> const&)
    */

void OVR::Guardian::JSONUtils::WriteRectfToJson
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,char *param_10,dynamic *param_11,undefined8 param_12
               ,long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 extraout_x1;
  dynamic *pdVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  dynamic adStack_68 [48];
  long local_38;
  
  uVar9 = param_3_00._0_8_;
  uVar10 = param_3_00._8_8_;
  uVar7 = param_2_00._0_8_;
  uVar8 = param_2_00._8_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  auVar6 = folly::dynamic::array<float_const&,float_const&,float_const&,float_const&>
                     ((undefined4 *)adStack_68,param_1_00,param_2_00,param_3_00,param_4,param_5,
                      param_6,param_7,param_8,param_11,(float *)(param_11 + 4),
                      (float *)(param_11 + 8),(float *)(param_11 + 0xc),param_13,param_14,param_15,
                      param_16);
                    /* try { // try from 00438524 to 00438537 has its CatchHandler @ 00438568 */
  pdVar4 = adStack_68;
  lVar5 = 4;
  auVar2._8_8_ = uVar8;
  auVar2._0_8_ = uVar7;
  auVar3._8_8_ = uVar10;
  auVar3._0_8_ = uVar9;
  WriteFloatArrayToJson
            (auVar6,auVar2,auVar3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,pdVar4,4,
             param_13,param_14,param_15,param_16);
  folly::dynamic::destroy
            (extraout_q0,uVar7,uVar9,param_4,param_5,param_6,param_7,param_8,adStack_68,extraout_x1,
             pdVar4,lVar5,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0043857c  OVR::Guardian::JSONUtils::WriteRectfToJson  size=8

/* OVR::Guardian::JSONUtils::WriteRectfToJson(ksJson*, char const*, OVR::Rect<float> const&) */

void OVR::Guardian::JSONUtils::WriteRectfToJson(long param_1,char *param_2,float *param_3)

{
  WriteFloatArrayToJson(param_1,param_2,param_3,4);
  return;
}


// ==== 00438584  OVR::Guardian::JSONUtils::WriteUint32ArrayToJson  size=224

/* OVR::Guardian::JSONUtils::WriteUint32ArrayToJson(folly::dynamic&, char const*,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&) */

void OVR::Guardian::JSONUtils::WriteUint32ArrayToJson
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,char *param_10,undefined8 *param_11,long param_12,
               long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  uint *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  ulong uVar7;
  size_t sVar8;
  dynamic *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar9;
  char *pcVar10;
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_48;
  
  uVar15 = param_3_00._8_8_;
  uVar14 = param_3_00._0_8_;
  uVar13 = param_2_00._8_8_;
  uVar12 = param_2_00._0_8_;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_78[0] = 1;
  local_68 = 0;
  uStack_60 = 0;
  local_70 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  local_a8 = 0;
  puVar9 = param_11;
  auVar11 = std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::
            ~__vector_base(param_1_00,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
                           (__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)
                           &local_a8,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
  ;
  puVar2 = (uint *)param_11[1];
  for (puVar1 = (uint *)*param_11; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    local_a0 = (ulong)*puVar1;
    uVar7 = (ulong)local_a8 >> 0x20;
    local_a8 = CONCAT44((int)uVar7,4);
                    /* try { // try from 004385f0 to 004385fb has its CatchHandler @ 0043866c */
    auVar11 = folly::dynamic::push_back
                        (auVar11,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
                         (dynamic *)local_78,(undefined4 *)&local_a8,puVar9,param_12,param_13,
                         param_14,param_15,param_16);
    auVar11 = folly::dynamic::destroy
                        (auVar11,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
                         (dynamic *)&local_a8,extraout_x1,puVar9,param_12,param_13,param_14,param_15
                         ,param_16);
  }
  sVar8 = strlen(param_10);
  pcVar10 = param_10 + sVar8;
  auVar11._8_8_ = uVar13;
  auVar11._0_8_ = uVar12;
  auVar5._8_8_ = uVar15;
  auVar5._0_8_ = uVar14;
                    /* try { // try from 0043861c to 0043862f has its CatchHandler @ 00438664 */
  this = (dynamic *)
         folly::dynamic::operator[]
                   (extraout_q0,auVar11,auVar5,param_4,param_5,param_6,param_7,param_8,param_9,
                    (long)param_10,pcVar10,param_12,param_13,param_14,param_15,param_16);
  auVar4._8_8_ = uVar13;
  auVar4._0_8_ = uVar12;
  auVar6._8_8_ = uVar15;
  auVar6._0_8_ = uVar14;
  folly::dynamic::operator=
            (extraout_q0_00,auVar4,auVar6,param_4,param_5,param_6,param_7,param_8,this,
             (dynamic *)local_78,pcVar10,param_12,param_13,param_14,param_15,param_16);
  folly::dynamic::destroy
            (extraout_q0_01,uVar12,uVar14,param_4,param_5,param_6,param_7,param_8,
             (dynamic *)local_78,extraout_x1_00,pcVar10,param_12,param_13,param_14,param_15,param_16
            );
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00438688  OVR::Guardian::JSONUtils::WriteUint32ArrayToJson  size=240

/* OVR::Guardian::JSONUtils::WriteUint32ArrayToJson(ksJson*, char const*,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&) */

void OVR::Guardian::JSONUtils::WriteUint32ArrayToJson
               (long param_1,char *param_2,undefined8 *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  bool bVar4;
  long *plVar5;
  size_t sVar6;
  char *__dest;
  undefined8 *puVar7;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 7)) {
    plVar5 = (long *)0x0;
    bVar4 = true;
  }
  else {
    plVar5 = (long *)FUN_002fb360(param_1);
    sVar6 = strlen(param_2);
    __dest = (char *)malloc(sVar6 + 1);
    *plVar5 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*plVar5 + sVar6) = 0;
    }
    FUN_002ff0c4(plVar5,0);
    bVar4 = false;
    *(undefined4 *)(plVar5 + 2) = 8;
  }
  puVar2 = (uint *)param_3[1];
  for (puVar1 = (uint *)*param_3; puVar1 != puVar2; puVar1 = puVar1 + 1) {
    if ((!bVar4) && ((int)plVar5[2] == 8)) {
      uVar3 = *puVar1;
      puVar7 = (undefined8 *)FUN_002fb360((long)plVar5);
      if (puVar7 != (undefined8 *)0x0) {
        FUN_002ff0c4(puVar7,0);
        *(undefined4 *)(puVar7 + 2) = 4;
        puVar7[1] = (ulong)uVar3;
      }
    }
  }
  return;
}


// ==== 00438a28  OVR::Guardian::JSONUtils::WriteVector3fArrayToJson  size=300

/* OVR::Guardian::JSONUtils::WriteVector3fArrayToJson(folly::dynamic&, char const*,
   std::__ndk1::vector<OVR::Vector3<float>, std::__ndk1::allocator<OVR::Vector3<float> > > const&)
    */

void OVR::Guardian::JSONUtils::WriteVector3fArrayToJson
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,char *param_10,long *param_11,long param_12,
               long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  float *pfVar1;
  float *pfVar2;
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
  size_t sVar17;
  dynamic *this;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long *plVar18;
  char *pcVar19;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_a8;
  double local_a0;
  undefined8 uStack_98;
  undefined4 local_78 [2];
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_48;
  
  uVar23 = param_3_00._8_8_;
  uVar22 = param_3_00._0_8_;
  uVar21 = param_2_00._8_8_;
  uVar20 = param_2_00._0_8_;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  local_78[0] = 1;
  local_68 = 0;
  uStack_60 = 0;
  local_70 = 0;
  local_a0 = 0.0;
  uStack_98 = 0;
  local_a8 = 0;
  plVar18 = param_11;
  std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::~__vector_base
            (param_1_00,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,
             (__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)&local_a8,
             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  pfVar2 = (float *)param_11[1];
  for (pfVar1 = (float *)*param_11; pfVar1 != pfVar2; pfVar1 = pfVar1 + 3) {
    local_a8._4_4_ = (undefined4)((ulong)local_a8 >> 0x20);
    local_a8._0_4_ = 3;
    local_a0 = (double)*pfVar1;
                    /* try { // try from 00438a98 to 00438aa3 has its CatchHandler @ 00438b64 */
    auVar4._8_8_ = 0;
    auVar4._0_8_ = local_a0;
    folly::dynamic::push_back
              (auVar4,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_78,
               (undefined4 *)&local_a8,plVar18,param_12,param_13,param_14,param_15,param_16);
    auVar5._4_4_ = extraout_var;
    auVar5._0_4_ = extraout_s0;
    auVar5._8_8_ = extraout_var_05;
    folly::dynamic::destroy
              (auVar5,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,(dynamic *)&local_a8,
               extraout_x1,plVar18,param_12,param_13,param_14,param_15,param_16);
    local_a8._0_4_ = 3;
    local_a0 = (double)pfVar1[1];
                    /* try { // try from 00438abc to 00438ac7 has its CatchHandler @ 00438b60 */
    auVar6._8_8_ = 0;
    auVar6._0_8_ = local_a0;
    folly::dynamic::push_back
              (auVar6,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_78,
               (undefined4 *)&local_a8,plVar18,param_12,param_13,param_14,param_15,param_16);
    auVar7._4_4_ = extraout_var_00;
    auVar7._0_4_ = extraout_s0_00;
    auVar7._8_8_ = extraout_var_06;
    folly::dynamic::destroy
              (auVar7,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,(dynamic *)&local_a8,
               extraout_x1_00,plVar18,param_12,param_13,param_14,param_15,param_16);
    local_a8 = CONCAT44(local_a8._4_4_,3);
    local_a0 = (double)pfVar1[2];
                    /* try { // try from 00438ae0 to 00438aeb has its CatchHandler @ 00438b5c */
    auVar8._8_8_ = 0;
    auVar8._0_8_ = local_a0;
    folly::dynamic::push_back
              (auVar8,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_78,
               (undefined4 *)&local_a8,plVar18,param_12,param_13,param_14,param_15,param_16);
    auVar9._4_4_ = extraout_var_01;
    auVar9._0_4_ = extraout_s0_01;
    auVar9._8_8_ = extraout_var_07;
    folly::dynamic::destroy
              (auVar9,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,(dynamic *)&local_a8,
               extraout_x1_01,plVar18,param_12,param_13,param_14,param_15,param_16);
  }
  sVar17 = strlen(param_10);
  pcVar19 = param_10 + sVar17;
  auVar10._4_4_ = extraout_var_02;
  auVar10._0_4_ = extraout_s0_02;
  auVar10._8_8_ = extraout_var_08;
  auVar13._8_8_ = uVar21;
  auVar13._0_8_ = uVar20;
  auVar15._8_8_ = uVar23;
  auVar15._0_8_ = uVar22;
                    /* try { // try from 00438b0c to 00438b1f has its CatchHandler @ 00438b54 */
  this = (dynamic *)
         folly::dynamic::operator[]
                   (auVar10,auVar13,auVar15,param_4,param_5,param_6,param_7,param_8,param_9,
                    (long)param_10,pcVar19,param_12,param_13,param_14,param_15,param_16);
  auVar11._4_4_ = extraout_var_03;
  auVar11._0_4_ = extraout_s0_03;
  auVar11._8_8_ = extraout_var_09;
  auVar14._8_8_ = uVar21;
  auVar14._0_8_ = uVar20;
  auVar16._8_8_ = uVar23;
  auVar16._0_8_ = uVar22;
  folly::dynamic::operator=
            (auVar11,auVar14,auVar16,param_4,param_5,param_6,param_7,param_8,this,
             (dynamic *)local_78,pcVar19,param_12,param_13,param_14,param_15,param_16);
  auVar12._4_4_ = extraout_var_04;
  auVar12._0_4_ = extraout_s0_04;
  auVar12._8_8_ = extraout_var_10;
  folly::dynamic::destroy
            (auVar12,uVar20,uVar22,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_78,
             extraout_x1_02,pcVar19,param_12,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00438b80  OVR::Guardian::JSONUtils::WriteVector3fArrayToJson  size=348

/* OVR::Guardian::JSONUtils::WriteVector3fArrayToJson(ksJson*, char const*,
   std::__ndk1::vector<OVR::Vector3<float>, std::__ndk1::allocator<OVR::Vector3<float> > > const&)
    */

void OVR::Guardian::JSONUtils::WriteVector3fArrayToJson(long param_1,char *param_2,long *param_3)

{
  float *pfVar1;
  float *pfVar2;
  bool bVar3;
  long *plVar4;
  size_t sVar5;
  char *__dest;
  undefined8 *puVar6;
  float fVar7;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 7)) {
    plVar4 = (long *)0x0;
    bVar3 = true;
  }
  else {
    plVar4 = (long *)FUN_002fb360(param_1);
    sVar5 = strlen(param_2);
    __dest = (char *)malloc(sVar5 + 1);
    *plVar4 = (long)__dest;
    if (__dest != (char *)0x0) {
      strcpy(__dest,param_2);
      *(undefined1 *)(*plVar4 + sVar5) = 0;
    }
    FUN_002ff0c4(plVar4,0);
    bVar3 = false;
    *(undefined4 *)(plVar4 + 2) = 8;
  }
  pfVar2 = (float *)param_3[1];
  for (pfVar1 = (float *)*param_3; pfVar1 != pfVar2; pfVar1 = pfVar1 + 3) {
    if ((!bVar3) && ((int)plVar4[2] == 8)) {
      puVar6 = (undefined8 *)FUN_002fb360((long)plVar4);
      if (puVar6 != (undefined8 *)0x0) {
        fVar7 = *pfVar1;
        FUN_002ff0c4(puVar6,0);
        *(undefined4 *)(puVar6 + 2) = 5;
        puVar6[1] = (double)fVar7;
      }
      if ((int)plVar4[2] == 8) {
        puVar6 = (undefined8 *)FUN_002fb360((long)plVar4);
        if (puVar6 != (undefined8 *)0x0) {
          fVar7 = pfVar1[1];
          FUN_002ff0c4(puVar6,0);
          *(undefined4 *)(puVar6 + 2) = 5;
          puVar6[1] = (double)fVar7;
        }
        if (((int)plVar4[2] == 8) &&
           (puVar6 = (undefined8 *)FUN_002fb360((long)plVar4), puVar6 != (undefined8 *)0x0)) {
          fVar7 = pfVar1[2];
          FUN_002ff0c4(puVar6,0);
          *(undefined4 *)(puVar6 + 2) = 5;
          puVar6[1] = (double)fVar7;
        }
      }
    }
  }
  return;
}


// ==== 004377cc  OVR::Guardian::JSONUtils::WriteVector3fToJson  size=316

/* OVR::Guardian::JSONUtils::WriteVector3fToJson(folly::dynamic&, char const*, OVR::Vector3<float>
   const&) */

void OVR::Guardian::JSONUtils::WriteVector3fToJson
               (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined1 param_3_00 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,uint *param_9,char *param_10,float *param_11,long param_12,
               long param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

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
  void *pvVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar13;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  dynamic *pdVar14;
  long lVar15;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar16;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar17;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 uVar18;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  void *local_130;
  void *local_128;
  long local_120;
  undefined4 local_118 [2];
  void *local_110;
  long lStack_108;
  long local_100;
  undefined4 local_e8 [2];
  double local_e0;
  undefined4 local_b8;
  double local_b0;
  undefined4 local_88;
  double local_80;
  long local_58;
  
  uVar22 = param_3_00._8_8_;
  uVar21 = param_3_00._0_8_;
  uVar20 = param_2_00._8_8_;
  uVar19 = param_2_00._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_e8[0] = 3;
  local_e0 = (double)*param_11;
  local_b8 = 3;
  local_b0 = (double)param_11[1];
  local_88 = 3;
  local_128 = (void *)0x0;
  local_120 = 0;
  local_130 = (void *)0x0;
  local_80 = (double)param_11[2];
  auVar2._8_8_ = 0;
  auVar2._0_8_ = local_80;
                    /* try { // try from 00437838 to 0043783f has its CatchHandler @ 00437918 */
  pvVar12 = operator_new(auVar2,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,0x90,param_10,
                         param_11,param_12,param_13,param_14,param_15,param_16);
  lVar15 = 0;
  local_120 = (long)pvVar12 + 0x90;
  uVar16 = extraout_s0;
  uVar17 = extraout_var;
  uVar13 = extraout_var_04;
  local_130 = pvVar12;
  local_128 = pvVar12;
  do {
    auVar3._4_4_ = uVar17;
    auVar3._0_4_ = uVar16;
    auVar3._8_8_ = uVar13;
    auVar8._8_8_ = uVar20;
    auVar8._0_8_ = uVar19;
    auVar10._8_8_ = uVar22;
    auVar10._0_8_ = uVar21;
                    /* try { // try from 00437860 to 00437867 has its CatchHandler @ 00437920 */
    folly::dynamic::dynamic
              (auVar3,auVar8,auVar10,param_4,param_5,param_6,param_7,param_8,
               (dynamic *)((long)pvVar12 + lVar15),(undefined4 *)((long)local_e8 + lVar15),param_11,
               param_12,param_13,param_14,param_15,param_16);
    local_100 = local_120;
    lVar15 = lVar15 + 0x30;
    uVar16 = extraout_s0_00;
    uVar17 = extraout_var_00;
    uVar13 = extraout_var_05;
  } while (lVar15 != 0x90);
  lStack_108 = (long)pvVar12 + 0x90;
  local_128 = (void *)0x0;
  local_120 = 0;
  local_118[0] = 1;
  local_110 = local_130;
  local_130 = (void *)0x0;
  auVar4._4_4_ = extraout_var_00;
  auVar4._0_4_ = extraout_s0_00;
  auVar4._8_8_ = extraout_var_05;
  std::__ndk1::__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>>::~__vector_base
            (auVar4,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,
             (__vector_base<folly::dynamic,std::__ndk1::allocator<folly::dynamic>> *)&local_130,
             extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  lVar15 = 0x60;
  uVar13 = extraout_x1_00;
  uVar16 = extraout_s0_01;
  uVar17 = extraout_var_01;
  uVar18 = extraout_var_06;
  do {
    auVar5._4_4_ = uVar17;
    auVar5._0_4_ = uVar16;
    auVar5._8_8_ = uVar18;
    folly::dynamic::destroy
              (auVar5,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,
               (dynamic *)((long)local_e8 + lVar15),uVar13,param_11,param_12,param_13,param_14,
               param_15,param_16);
    lVar15 = lVar15 + -0x30;
    uVar13 = extraout_x1_01;
    uVar16 = extraout_s0_02;
    uVar17 = extraout_var_02;
    uVar18 = extraout_var_07;
  } while (lVar15 != -0x30);
                    /* try { // try from 004378bc to 004378cf has its CatchHandler @ 00437908 */
  pdVar14 = (dynamic *)local_118;
  lVar15 = 3;
  auVar6._4_4_ = extraout_var_02;
  auVar6._0_4_ = extraout_s0_02;
  auVar6._8_8_ = extraout_var_07;
  auVar9._8_8_ = uVar20;
  auVar9._0_8_ = uVar19;
  auVar11._8_8_ = uVar22;
  auVar11._0_8_ = uVar21;
  WriteFloatArrayToJson
            (auVar6,auVar9,auVar11,param_4,param_5,param_6,param_7,param_8,param_9,param_10,pdVar14,
             3,param_13,param_14,param_15,param_16);
  auVar7._4_4_ = extraout_var_03;
  auVar7._0_4_ = extraout_s0_03;
  auVar7._8_8_ = extraout_var_08;
  folly::dynamic::destroy
            (auVar7,uVar19,uVar21,param_4,param_5,param_6,param_7,param_8,(dynamic *)local_118,
             extraout_x1_02,pdVar14,lVar15,param_13,param_14,param_15,param_16);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00437954  OVR::Guardian::JSONUtils::WriteVector3fToJson  size=8

/* OVR::Guardian::JSONUtils::WriteVector3fToJson(ksJson*, char const*, OVR::Vector3<float> const&)
    */

void OVR::Guardian::JSONUtils::WriteVector3fToJson(long param_1,char *param_2,float *param_3)

{
  WriteFloatArrayToJson(param_1,param_2,param_3,3);
  return;
}


// ==== 003d2744  OVR::Guardian::LeftBoundsStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::LeftBoundsStateMachine::vfunction3_for_DialogHandlerInterface
          (LeftBoundsStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  vfunction8_for_StateMachine
            ((LeftBoundsStateMachine *)&this[-1].data.field_0x30,param_1,param_2,param_3,param_4,
             param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


// ==== 003d1da0  OVR::Guardian::LeftBoundsStateMachine::vfunction3_for_StateMachine  size=1556

void __thiscall
OVR::Guardian::LeftBoundsStateMachine::vfunction3_for_StateMachine
          (LeftBoundsStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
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
  __shared_weak_count *p_Var10;
  long *plVar11;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar12;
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
  __shared_weak_count **pp_Var13;
  __shared_weak_count **pp_Var14;
  __shared_weak_count *p_Var15;
  __shared_weak_count *p_Var16;
  __shared_weak_count *p_Var17;
  undefined1 auVar18 [16];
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
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  plVar11 = (long *)(this->data).offset_0x0;
  auVar18 = (**(code **)(*plVar11 + 8))(plVar11,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar18,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::InBounds,std::__ndk1::allocator<OVR::Guardian::InBounds>>
        ::vftable;
  p_Var15 = this_00 + 3;
  p_Var15->vftablePtr = (__shared_weak_count_vftable *)&InBounds::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d1e20 to 003d1e27 has its CatchHandler @ 003d2600 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::OutOfBounds,std::__ndk1::allocator<OVR::Guardian::OutOfBounds>>
        ::vftable;
  p_Var17 = this_01 + 3;
  p_Var17->vftablePtr = (__shared_weak_count_vftable *)&OutOfBounds::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d1e5c to 003d1e63 has its CatchHandler @ 003d25f8 */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::OutOfBoundsRemoveHeadset,std::__ndk1::allocator<OVR::Guardian::OutOfBoundsRemoveHeadset>>
        ::vftable;
  p_Var16 = this_02 + 3;
  p_Var16->vftablePtr = (__shared_weak_count_vftable *)&OutOfBoundsRemoveHeadset::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_80 = p_Var15;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d1ea4 to 003d1eaf has its CatchHandler @ 003d2544 */
  auVar18._8_8_ = in_register_00005048;
  auVar18._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar18,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_80
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  local_90 = p_Var17;
  local_88 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d1ef0 to 003d1efb has its CatchHandler @ 003d253c */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_02,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_90,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_03,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  local_a0 = p_Var16;
  local_98 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d1f3c to 003d1f47 has its CatchHandler @ 003d2534 */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_03,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_a0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_98 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_04,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  local_b0 = p_Var15;
  local_a8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_c0 = p_Var17;
  local_b8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d1f98 to 003d1faf has its CatchHandler @ 003d24f4 */
  pp_Var13 = &local_b0;
  pp_Var14 = &local_c0;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_04,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x225706,
             (ulong *)pp_Var13,(long *)pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_05,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  p_Var10 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_06,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  local_d0 = p_Var15;
  local_c8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_e0 = p_Var16;
  local_d8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d2030 to 003d2047 has its CatchHandler @ 003d24b4 */
  pp_Var13 = &local_d0;
  pp_Var14 = &local_e0;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_05,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x225737,
             (ulong *)pp_Var13,(long *)pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_07,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  p_Var10 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_08,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  local_f0 = p_Var17;
  local_e8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_100 = p_Var16;
  local_f8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d20c8 to 003d20df has its CatchHandler @ 003d2474 */
  pp_Var13 = &local_f0;
  pp_Var14 = &local_100;
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_06,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x225737,
             (ulong *)pp_Var13,(long *)pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_09,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  p_Var10 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_10,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  local_110 = p_Var17;
  local_108 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_120 = p_Var15;
  local_118 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d2160 to 003d2177 has its CatchHandler @ 003d2434 */
  pp_Var13 = &local_110;
  pp_Var14 = &local_120;
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_07,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x225713,
             (ulong *)pp_Var13,(long *)pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_11,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  p_Var10 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_12,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  local_130 = p_Var16;
  local_128 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_140 = p_Var15;
  local_138 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d21f8 to 003d220f has its CatchHandler @ 003d23f4 */
  pp_Var13 = &local_130;
  pp_Var14 = &local_140;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_08,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x225713,
             (ulong *)pp_Var13,(long *)pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_13,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  p_Var10 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_14,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  local_150 = p_Var16;
  local_148 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_160 = p_Var17;
  local_158 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d2290 to 003d22a7 has its CatchHandler @ 003d23b4 */
  pp_Var13 = &local_150;
  pp_Var14 = &local_160;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_09,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x225721,
             (ulong *)pp_Var13,(long *)pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var10 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_15,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  p_Var10 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar12 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar12 == 0)) {
    (*p_Var10->vftablePtr->__cxa_pure_virtual)
              (p_Var10,extraout_x1_16,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
  }
  lVar12 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar12 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_17,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar12 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar12 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_18,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar12 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar12 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_19,pp_Var13,pp_Var14,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d2608  OVR::Guardian::LeftBoundsStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::LeftBoundsStateMachine::vfunction6_for_StateMachine(LeftBoundsStateMachine *this)

{
  return "LeftBounds";
}


// ==== 003d2614  OVR::Guardian::LeftBoundsStateMachine::vfunction8_for_StateMachine  size=292

undefined8 __thiscall
OVR::Guardian::LeftBoundsStateMachine::vfunction8_for_StateMachine
          (LeftBoundsStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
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
  undefined1 extraout_q0_02 [16];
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
  if (pcVar5 == "InBounds") {
LAB_003d2714:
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
                    /* try { // try from 003d2674 to 003d268f has its CatchHandler @ 003d2740 */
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
        goto LAB_003d26a4;
      }
    }
    else {
LAB_003d26a4:
      uVar1 = uVar8;
      if ((bVar2 & 1) != 0) {
        uVar1 = uVar7;
      }
      if (uVar1 == 0x11) {
                    /* try { // try from 003d26b4 to 003d26cf has its CatchHandler @ 003d273c */
        uVar3 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)param_1._0_8_,0,0xffffffffffffffff,"switchToRoomscale",0x11,param_4,
                        param_5,param_6);
        auVar9 = extraout_q0_01;
        if (uVar3 == 0) goto LAB_003d271c;
        bVar2 = *(byte *)param_1._0_8_;
        uVar7 = *(ulong *)(param_1._0_8_ + 8);
        uVar8 = (ulong)(bVar2 >> 1);
        in_q0 = extraout_q0_01;
      }
      if ((bVar2 & 1) != 0) {
        uVar8 = uVar7;
      }
                    /* try { // try from 003d26f4 to 003d270f has its CatchHandler @ 003d2738 */
      if ((uVar8 != 0x12) ||
         (uVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                           *)param_1._0_8_,0,0xffffffffffffffff,"switchToStationary",0x12,param_4,
                          param_5,param_6), auVar9 = extraout_q0_02, uVar3 != 0)) goto LAB_003d2714;
    }
LAB_003d271c:
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &(this->data).offset_0x18,
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              param_1._0_8_);
    uVar6 = 1;
  }
  return uVar6;
}


// ==== 003d39f4  OVR::Guardian::PassthroughWarningStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::PassthroughWarningStateMachine::vfunction3_for_DialogHandlerInterface
          (PassthroughWarningStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  vfunction8_for_StateMachine
            ((PassthroughWarningStateMachine *)&this[-1].data.field_0x18,param_1,param_2,param_3,
             param_4,param_5,param_6,param_7,param_8,param_9,param_10);
  return;
}


// ==== 003d32b8  OVR::Guardian::PassthroughWarningStateMachine::vfunction3_for_StateMachine  size=1252

void __thiscall
OVR::Guardian::PassthroughWarningStateMachine::vfunction3_for_StateMachine
          (PassthroughWarningStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  __shared_weak_count *p_Var8;
  long *plVar9;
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
  undefined8 extraout_x1_15;
  __shared_weak_count **pp_Var11;
  __shared_weak_count **pp_Var12;
  __shared_weak_count *p_Var13;
  __shared_weak_count *p_Var14;
  __shared_weak_count *p_Var15;
  undefined1 auVar16 [16];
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
  plVar9 = (long *)(this->data).offset_0x0;
  auVar16 = (**(code **)(*plVar9 + 8))(plVar9,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::NoWarning,std::__ndk1::allocator<OVR::Guardian::NoWarning>>
        ::vftable;
  p_Var15 = this_00 + 3;
  p_Var15->vftablePtr = (__shared_weak_count_vftable *)&NoWarning::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d3338 to 003d333f has its CatchHandler @ 003d393c */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::WarningDuringSetup,std::__ndk1::allocator<OVR::Guardian::WarningDuringSetup>>
        ::vftable;
  p_Var14 = this_01 + 3;
  p_Var14->vftablePtr = (__shared_weak_count_vftable *)&WarningDuringSetup::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d3374 to 003d337b has its CatchHandler @ 003d390c */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::Warning,std::__ndk1::allocator<OVR::Guardian::Warning>>
        ::vftable;
  p_Var13 = this_02 + 3;
  p_Var13->vftablePtr = (__shared_weak_count_vftable *)&Warning::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_80 = p_Var15;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d33bc to 003d33c7 has its CatchHandler @ 003d38ac */
  auVar16._8_8_ = in_register_00005048;
  auVar16._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_80
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var8 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  local_90 = p_Var14;
  local_88 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d3408 to 003d3413 has its CatchHandler @ 003d38a4 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_02,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_90,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var8 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_03,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  local_a0 = p_Var13;
  local_98 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d3454 to 003d345f has its CatchHandler @ 003d389c */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_03,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_a0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var8 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_98 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_04,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  local_b0 = p_Var15;
  local_a8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_c0 = p_Var14;
  local_b8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d34b0 to 003d34c7 has its CatchHandler @ 003d385c */
  pp_Var11 = &local_b0;
  pp_Var12 = &local_c0;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_04,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x219d99,
             (ulong *)pp_Var11,(long *)pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var8 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_05,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  p_Var8 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_06,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  local_d0 = p_Var15;
  local_c8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_e0 = p_Var13;
  local_d8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d3548 to 003d355f has its CatchHandler @ 003d381c */
  pp_Var11 = &local_d0;
  pp_Var12 = &local_e0;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_05,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e90c,
             (ulong *)pp_Var11,(long *)pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var8 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_07,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  p_Var8 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_08,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  local_f0 = p_Var14;
  local_e8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_100 = p_Var15;
  local_f8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d35e0 to 003d35f7 has its CatchHandler @ 003d37dc */
  pp_Var11 = &local_f0;
  pp_Var12 = &local_100;
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_06,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e929,
             (ulong *)pp_Var11,(long *)pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var8 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_09,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  p_Var8 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_10,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  local_110 = p_Var13;
  local_108 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_120 = p_Var15;
  local_118 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d3678 to 003d368f has its CatchHandler @ 003d379c */
  pp_Var11 = &local_110;
  pp_Var12 = &local_120;
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_07,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e929,
             (ulong *)pp_Var11,(long *)pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var8 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_11,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  p_Var8 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar10 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar10 == 0)) {
    (*p_Var8->vftablePtr->__cxa_pure_virtual)
              (p_Var8,extraout_x1_12,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
  }
  lVar10 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar10 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_13,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar10 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar10 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_14,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar10 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar10 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_15,pp_Var11,pp_Var12,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d3970  OVR::Guardian::PassthroughWarningStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::PassthroughWarningStateMachine::vfunction6_for_StateMachine
          (PassthroughWarningStateMachine *this)

{
  return "PassthroughWarning";
}


// ==== 003d397c  OVR::Guardian::PassthroughWarningStateMachine::vfunction8_for_StateMachine  size=116

undefined8 __thiscall
OVR::Guardian::PassthroughWarningStateMachine::vfunction8_for_StateMachine
          (PassthroughWarningStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

{
  ulong uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = (ulong)(*(byte *)param_1._0_8_ >> 1);
  if ((*(byte *)param_1._0_8_ & 1) != 0) {
    uVar1 = *(ulong *)(param_1._0_8_ + 8);
  }
                    /* try { // try from 003d39a8 to 003d39c3 has its CatchHandler @ 003d39f0 */
  if ((uVar1 == 0x14) &&
     (uVar2 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)param_1._0_8_,0,0xffffffffffffffff,"acknowledgePtWarning",0x14,param_4,
                      param_5,param_6), uVar2 == 0)) {
    (**(code **)(*(long *)(this->data).offset_0x10 + 0x40))();
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 003d5490  OVR::Guardian::QuickbootStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::QuickbootStateMachine::vfunction3_for_DialogHandlerInterface
          (QuickbootStateMachine *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  vfunction8_for_StateMachine
            ((QuickbootStateMachine *)&this[-1].data.field_0x48,param_1,param_2,param_3,param_4,
             param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 003d42bc  OVR::Guardian::QuickbootStateMachine::vfunction3_for_StateMachine  size=3000

void __thiscall
OVR::Guardian::QuickbootStateMachine::vfunction3_for_StateMachine
          (QuickbootStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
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
  __shared_weak_count *p_Var19;
  long *plVar20;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  long lVar21;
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
  __shared_weak_count **pp_Var22;
  __shared_weak_count **pp_Var23;
  __shared_weak_count *p_Var24;
  __shared_weak_count *p_Var25;
  __shared_weak_count *p_Var26;
  __shared_weak_count *p_Var27;
  __shared_weak_count *p_Var28;
  __shared_weak_count *p_Var29;
  undefined1 auVar30 [16];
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
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  plVar20 = (long *)(this->data).offset_0x0;
  auVar30 = (**(code **)(*plVar20 + 8))(plVar20,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar30,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::QuickbootInvalidState,std::__ndk1::allocator<OVR::Guardian::QuickbootInvalidState>>
        ::vftable;
  p_Var24 = this_00 + 3;
  p_Var24->vftablePtr = (__shared_weak_count_vftable *)&QuickbootInvalidState::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d433c to 003d4347 has its CatchHandler @ 003d52b4 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::QuickbootVRRunningState,std::__ndk1::allocator<OVR::Guardian::QuickbootVRRunningState>>
        ::vftable;
  p_Var27 = this_01 + 3;
  p_Var27->vftablePtr = (__shared_weak_count_vftable *)&QuickbootVRRunningState::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d437c to 003d4383 has its CatchHandler @ 003d52ac */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::QuickbootVRSuspendedState,std::__ndk1::allocator<OVR::Guardian::QuickbootVRSuspendedState>>
        ::vftable;
  p_Var28 = this_02 + 3;
  p_Var28->vftablePtr = (__shared_weak_count_vftable *)&QuickbootVRSuspendedState::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d43b8 to 003d43bf has its CatchHandler @ 003d52a4 */
  this_03 = (__shared_weak_count *)
            operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_03[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::QuickbootDoneDisplayingNUXState,std::__ndk1::allocator<OVR::Guardian::QuickbootDoneDisplayingNUXState>>
        ::vftable;
  p_Var25 = this_03 + 3;
  p_Var25->vftablePtr = (__shared_weak_count_vftable *)&QuickbootDoneDisplayingNUXState::vftable;
  this_03[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d43f8 to 003d43ff has its CatchHandler @ 003d529c */
  this_04 = (__shared_weak_count *)
            operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_03,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_04[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::QuickbootDisplayingNUXState,std::__ndk1::allocator<OVR::Guardian::QuickbootDisplayingNUXState>>
        ::vftable;
  p_Var26 = this_04 + 3;
  p_Var26->vftablePtr = (__shared_weak_count_vftable *)&QuickbootDisplayingNUXState::vftable;
  this_04[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d4438 to 003d443f has its CatchHandler @ 003d5294 */
  this_05 = (__shared_weak_count *)
            operator_new(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_04,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_05[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::QuickbootMRState,std::__ndk1::allocator<OVR::Guardian::QuickbootMRState>>
        ::vftable;
  p_Var29 = this_05 + 3;
  p_Var29->vftablePtr = (__shared_weak_count_vftable *)&QuickbootMRState::vftable;
  this_05[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_80 = p_Var24;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d4488 to 003d4493 has its CatchHandler @ 003d5164 */
  auVar30._8_8_ = in_register_00005048;
  auVar30._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_04,in_d1,auVar30,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_80
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_05,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_90 = p_Var27;
  local_88 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d44d4 to 003d44df has its CatchHandler @ 003d515c */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_05,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_90,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_06,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_a0 = p_Var28;
  local_98 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d4520 to 003d452b has its CatchHandler @ 003d5154 */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_06,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_a0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_98 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_07,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_b0 = p_Var25;
  local_a8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003d4574 to 003d457f has its CatchHandler @ 003d514c */
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_07,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_b0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_08,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_c0 = p_Var26;
  local_b8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003d45c4 to 003d45cf has its CatchHandler @ 003d5144 */
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_08,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_c0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_09,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_d0 = p_Var29;
  local_c8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003d4610 to 003d461b has its CatchHandler @ 003d513c */
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_09,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_d0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_10,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_e0 = p_Var24;
  local_d8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_f0 = p_Var27;
  local_e8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d4670 to 003d4687 has its CatchHandler @ 003d50fc */
  pp_Var22 = &local_e0;
  pp_Var23 = &local_f0;
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_10,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e976,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_11,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_12,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_100 = p_Var24;
  local_f8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_110 = p_Var28;
  local_108 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d470c to 003d4723 has its CatchHandler @ 003d50bc */
  pp_Var22 = &local_100;
  pp_Var23 = &local_110;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_11,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x224279,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_13,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_14,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_120 = p_Var27;
  local_118 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_130 = p_Var29;
  local_128 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003d47a4 to 003d47bb has its CatchHandler @ 003d507c */
  pp_Var22 = &local_120;
  pp_Var23 = &local_130;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_12,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2265a0,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_15,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_16,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_140 = p_Var28;
  local_138 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_150 = p_Var29;
  local_148 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003d483c to 003d4853 has its CatchHandler @ 003d503c */
  pp_Var22 = &local_140;
  pp_Var23 = &local_150;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_13,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2265a0,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_17,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_18,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_160 = p_Var29;
  local_158 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_170 = p_Var27;
  local_168 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d48d4 to 003d48eb has its CatchHandler @ 003d4ffc */
  pp_Var23 = &local_160;
  pp_Var22 = &local_170;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_14,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e976,
             (ulong *)pp_Var23,(long *)pp_Var22,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_19,pp_Var23,pp_Var22,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_20,pp_Var23,pp_Var22,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_180 = p_Var28;
  local_178 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_190 = p_Var27;
  local_188 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d496c to 003d4983 has its CatchHandler @ 003d4fbc */
  pp_Var22 = &local_180;
  pp_Var23 = &local_190;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_15,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e976,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_188 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_21,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_22,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_1a0 = p_Var29;
  local_198 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_1b0 = p_Var28;
  local_1a8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d4a04 to 003d4a1b has its CatchHandler @ 003d4f7c */
  pp_Var22 = &local_1a0;
  pp_Var23 = &local_1b0;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_16,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x224279,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_23,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_24,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_1c0 = p_Var27;
  local_1b8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_1d0 = p_Var28;
  local_1c8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d4a9c to 003d4ab3 has its CatchHandler @ 003d4f3c */
  pp_Var22 = &local_1c0;
  pp_Var23 = &local_1d0;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_17,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x224279,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_25,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_26,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_1e0 = p_Var29;
  local_1d8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_1f0 = p_Var26;
  local_1e8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 003d4b3c to 003d4b53 has its CatchHandler @ 003d4efc */
  pp_Var22 = &local_1e0;
  pp_Var23 = &local_1f0;
  auVar15._8_8_ = in_register_00005048;
  auVar15._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_18,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x225e74,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_1e8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_27,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_1d8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_28,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_200 = p_Var26;
  local_1f8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_210 = p_Var25;
  local_208 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003d4bdc to 003d4bf3 has its CatchHandler @ 003d4ebc */
  pp_Var22 = &local_200;
  pp_Var23 = &local_210;
  auVar16._8_8_ = in_register_00005048;
  auVar16._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_19,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x225eb5,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_208 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_29,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_1f8 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_30,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_220 = p_Var25;
  local_218 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_230 = p_Var29;
  local_228 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 003d4c78 to 003d4c8f has its CatchHandler @ 003d4e7c */
  pp_Var22 = &local_220;
  pp_Var23 = &local_230;
  auVar17._8_8_ = in_register_00005048;
  auVar17._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_20,in_d1,auVar17,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2265a0,
             (ulong *)pp_Var22,(long *)pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_31,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  p_Var19 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_218 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_32,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  local_240 = p_Var24;
  local_238 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d4d04 to 003d4d17 has its CatchHandler @ 003d4e74 */
  pp_Var22 = &local_240;
  auVar18._8_8_ = in_register_00005048;
  auVar18._0_8_ = in_d2;
  FUN_003df18c(extraout_q0_21,in_d1,auVar18,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21c7f8,
               (ulong *)pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var19 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar21 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar21 == 0)) {
    (*p_Var19->vftablePtr->__cxa_pure_virtual)
              (p_Var19,extraout_x1_33,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var19);
  }
  lVar21 = FUN_005061a0(-1,(long *)(this_05 + 1));
  if (lVar21 == 0) {
    (*this_05->vftablePtr->__cxa_pure_virtual)
              (this_05,extraout_x1_34,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar21 = FUN_005061a0(-1,(long *)(this_04 + 1));
  if (lVar21 == 0) {
    (*this_04->vftablePtr->__cxa_pure_virtual)
              (this_04,extraout_x1_35,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar21 = FUN_005061a0(-1,(long *)(this_03 + 1));
  if (lVar21 == 0) {
    (*this_03->vftablePtr->__cxa_pure_virtual)
              (this_03,extraout_x1_36,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar21 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar21 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_37,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar21 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar21 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_38,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar21 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar21 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_39,pp_Var22,pp_Var23,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d52bc  OVR::Guardian::QuickbootStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::QuickbootStateMachine::vfunction6_for_StateMachine(QuickbootStateMachine *this)

{
  return "Quickboot";
}


// ==== 003d52c8  OVR::Guardian::QuickbootStateMachine::vfunction8_for_StateMachine  size=408

void __thiscall
OVR::Guardian::QuickbootStateMachine::vfunction8_for_StateMachine
          (QuickbootStateMachine *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,byte *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar6;
  ulong uVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar8 [16];
  char *local_98;
  undefined8 uStack_90;
  ulong local_88;
  ulong local_80;
  void *local_78;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_70 [16];
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(this->data).offset_0x10;
  uVar3 = (**(code **)(*plVar2 + 0x58))(plVar2,0x11);
  if ((uVar3 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_70,
                 (byte *)param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003d5320 to 003d5327 has its CatchHandler @ 003d5474 */
    lVar4 = FUN_002d70e4((long)&(this->data).offset_0x38,(byte *)local_70);
    uVar5 = extraout_x1;
    auVar8 = extraout_q0_00;
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
      uVar5 = extraout_x1_00;
      auVar8 = extraout_q0_01;
    }
    if (lVar4 != 0) {
      local_98 = 
      "virtual bool OVR::Guardian::QuickbootStateMachine::HandleResult(const std::string &, const std::vector<std::string> &, const std::vector<std::string> &)"
      ;
      uStack_90 = 0x98;
      auVar8 = FUN_002e2f90(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_98,uVar5
                            ,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      uVar3 = auVar8._8_8_;
      if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_88,uVar3,
                   param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      }
      if (uVar3 < 0x17) {
        pvVar6 = (void *)((ulong)&local_88 | 1);
        local_88 = CONCAT71(local_88._1_7_,(char)(auVar8._8_4_ << 1));
        if (uVar3 != 0) goto LAB_003d53b0;
      }
      else {
        uVar7 = uVar3 + 0x10 & 0xfffffffffffffff0;
        pvVar6 = operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar7,uVar3,
                              param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        local_88 = uVar7 | 1;
        local_80 = uVar3;
        local_78 = pvVar6;
LAB_003d53b0:
        memcpy(pvVar6,auVar8._0_8_,uVar3);
      }
      *(undefined1 *)((long)pvVar6 + uVar3) = 0;
      lVar4 = *(long *)(param_1._0_8_ + 0x10);
      pvVar6 = (void *)((ulong)&local_88 | 1);
      if ((local_88 & 1) != 0) {
        pvVar6 = local_78;
      }
      if ((*(byte *)param_1._0_8_ & 1) == 0) {
        lVar4 = param_1._0_8_ + 1;
      }
                    /* try { // try from 003d53ec to 003d5403 has its CatchHandler @ 003d5460 */
      FUN_002d140c(4,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/QuickbootStateMachine.cpp"
                   ,"[%s] Handle result %s",pvVar6,lVar4,param_4,param_5,param_6);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
      (**(code **)(*(long *)(this->data).offset_0x20 + 0xf8))();
      uVar5 = 1;
      goto LAB_003d5428;
    }
  }
  uVar5 = 0;
LAB_003d5428:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


// ==== 00402848  OVR::Guardian::RoomEntityContainer::addRoomEntityData  size=1568

/* OVR::Guardian::RoomEntityContainer::addRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::addRoomEntityData
          (RoomEntityContainer *this,undefined8 *param_1_00,undefined1 param_2 [16],
          undefined1 param_3_00 [16],undefined1 param_4_00 [16],undefined8 param_5_00,
          ulong param_6_00,undefined8 param_7,undefined8 param_8,undefined8 param_9,
          RoomEntityContainer *param_10,undefined8 param_11,char *param_12,
          undefined1 (*param_13) [16],__shared_weak_count *param_14,__shared_weak_count *param_15,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_16,
          undefined8 param_17)

{
  long *plVar1;
  ~__shared_weak_count *p_Var2;
  uint uVar3;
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
  undefined *this_00;
  ~__shared_weak_count *p_Var16;
  int iVar17;
  long lVar18;
  __get_deleter **extraout_x1;
  __get_deleter **extraout_x1_00;
  __get_deleter **extraout_x1_01;
  __get_deleter **extraout_x1_02;
  __get_deleter **extraout_x1_03;
  __get_deleter **extraout_x1_04;
  __get_deleter **extraout_x1_05;
  __get_deleter **extraout_x1_06;
  __get_deleter **extraout_x1_07;
  __get_deleter **extraout_x1_08;
  __get_deleter **pp_Var19;
  __get_deleter **extraout_x1_09;
  undefined8 extraout_x1_10;
  uint uVar20;
  char *pcVar21;
  char *pcVar22;
  char *pcVar23;
  __shared_weak_count_vftable **pp_Var24;
  undefined8 *puVar25;
  undefined1 (*pauVar26) [16];
  long *plVar28;
  __shared_weak_count_vftable *p_Var29;
  undefined1 (*in_x8) [16];
  __shared_weak_count_vftable *p_Var30;
  ~__shared_weak_count *p_Var31;
  __shared_weak_count *p_Var32;
  undefined1 (*pauVar33) [16];
  __shared_weak_count *p_Var34;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 uVar35;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_d0_06;
  __get_deleter *extraout_d0_07;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 uVar39;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 auVar37 [16];
  __get_deleter *p_Var36;
  undefined8 extraout_d0_03;
  undefined8 extraout_var_03;
  undefined1 auVar38 [16];
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  __cxa_pure_virtual *p_Var40;
  __cxa_pure_virtual *extraout_var_07;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  undefined8 in_stack_fffffffffffffe70;
  __shared_weak_count_vftable **pp_Var52;
  long *plVar53;
  undefined4 in_stack_fffffffffffffe80;
  undefined8 *puVar54;
  uint uVar55;
  __shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
  *p_Var56;
  __shared_weak_count_vftable *p_Var57;
  ulong in_stack_fffffffffffffec0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_01;
  ulong in_stack_fffffffffffffec8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this_02;
  char *local_130;
  __shared_weak_count_vftable local_128;
  long alStack_100 [2];
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  __shared_weak_count_vftable *local_c0;
  ~__shared_weak_count *p_Stack_b8;
  __shared_weak_count_vftable *local_b0;
  ~__shared_weak_count *p_Stack_a8;
  __shared_weak_count_vftable *local_a0;
  ~__shared_weak_count *p_Stack_98;
  __shared_weak_count_vftable *local_88;
  __shared_weak_count_vftable *local_80;
  __shared_weak_count_vftable *local_78;
  ~__shared_weak_count *local_70;
  __shared_weak_count_vftable *p_Var27;
  
  this_00 = PTR_channel_005230b0;
  pauVar33 = (undefined1 (*) [16])tpidr_el0;
  local_70 = *(~__shared_weak_count **)(pauVar33[2] + 8);
  plVar28 = *(long **)param_2._8_8_;
  plVar1 = *(long **)(param_2._8_8_ + 8);
  if (plVar28 == plVar1) {
    if (4 < (*(uint *)(PTR_channel_005230b0 + 0x10) & 0xf)) {
      arvr::logging::log(5,*(undefined8 *)PTR_channel_005230b0,*(ulong *)(PTR_channel_005230b0 + 8),
                         "No surface available to create a room entity",0x2c);
    }
    *(long ****)*in_x8 = (long ***)0x0;
    *(long ****)((long)*in_x8 + 8) = (long ***)0x0;
    p_Var31 = *(~__shared_weak_count **)(pauVar33[2] + 8);
  }
  else {
    uVar20 = (uint)param_2._0_8_;
    local_88 = (__shared_weak_count_vftable *)0x0;
    local_80 = (__shared_weak_count_vftable *)0x0;
    local_78 = (__shared_weak_count_vftable *)0x0;
    local_128.~__shared_weak_count = (~__shared_weak_count *)0x0;
    local_128.~__shared_weak_count = (~__shared_weak_count *)0x0;
    local_128.__cxa_pure_virtual = (__cxa_pure_virtual *)0x0;
    local_a0 = (__shared_weak_count_vftable *)0x0;
    p_Stack_98 = (~__shared_weak_count *)0x0;
    local_b0 = (__shared_weak_count_vftable *)0x0;
    p_Stack_a8 = (~__shared_weak_count *)0x0;
    plVar53 = (long *)param_2._8_8_;
    puVar25 = (undefined8 *)param_3_00._0_8_;
    p_Var29 = (__shared_weak_count_vftable *)param_4_00._0_8_;
    p_Var27 = (__shared_weak_count_vftable *)param_3_00._8_8_;
    do {
      if (4 < (*(uint *)(this_00 + 0x10) & 0xf)) {
        param_4_00._0_8_ = *(undefined8 *)(*plVar28 + 0x40);
        param_4_00._8_8_ = *(undefined8 *)(*plVar28 + 0x48);
                    /* try { // try from 004028fc to 00402917 has its CatchHandler @ 00402f54 */
        param_3_00._8_8_ = 0x16;
        auVar41._8_8_ = "{} found a surface anchor {}";
        auVar41._0_8_ = 5;
        auVar46._8_8_ = "findRoomEntitySurfaces";
        auVar46._0_8_ = 0x1c;
        param_2._8_8_ = 0x1c;
        param_2._0_8_ = "{} found a surface anchor {}";
        param_3_00._0_8_ = "findRoomEntitySurfaces";
        FUN_00334164(this_00,auVar41,auVar46,0x16,param_4_00._0_8_,param_4_00._8_8_,
                     in_stack_fffffffffffffe70,plVar53,CONCAT44(uVar20,in_stack_fffffffffffffe80),
                     puVar25,(uint)p_Var29,(long ****)in_x8,pauVar33,param_1_00,this,p_Var27,
                     in_stack_fffffffffffffec0);
      }
      pauVar26 = (undefined1 (*) [16])(*plVar28 + 0x40);
      p_Stack_b8 = *(~__shared_weak_count **)(*plVar28 + 0x48);
      local_c0 = *(__shared_weak_count_vftable **)*pauVar26;
      if (local_80 == local_78) {
                    /* try { // try from 00402944 to 0040294f has its CatchHandler @ 00402f50 */
        std::__ndk1::
        vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
        ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                  (*pauVar26,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                    *)&local_88,&local_c0,param_2._0_8_,param_2._8_8_,param_3_00._0_8_,
                   param_3_00._8_8_,param_4_00._0_8_,param_4_00._8_8_);
      }
      else {
        local_80->~__shared_weak_count = p_Stack_b8;
        local_80->~__shared_weak_count = (~__shared_weak_count *)local_c0;
        local_80 = (__shared_weak_count_vftable *)&local_80->__cxa_pure_virtual;
      }
                    /* try { // try from 00402958 to 0040295b has its CatchHandler @ 00402f58 */
      iVar17 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(int *)*plVar28);
      p_Var31 = local_128.~__shared_weak_count;
      auVar37._8_8_ = p_Stack_b8;
      auVar37._0_8_ = local_c0;
      auVar15._8_8_ = extraout_var;
      auVar15._0_8_ = extraout_d0;
      auVar14._8_8_ = p_Stack_b8;
      auVar14._0_8_ = local_c0;
      auVar13._8_8_ = extraout_var;
      auVar13._0_8_ = extraout_d0;
      auVar12._8_8_ = extraout_var;
      auVar12._0_8_ = extraout_d0;
      pp_Var19 = extraout_x1;
      if (iVar17 == 6) {
        if (p_Stack_a8 == (~__shared_weak_count *)0x0 &&
            local_b0 == (__shared_weak_count_vftable *)0x0) {
          p_Stack_a8 = p_Stack_b8;
          local_b0 = local_c0;
        }
        else {
          auVar37 = auVar15;
          if ((this_00[0x10] & 0xe) != 0) {
                    /* try { // try from 00402a18 to 00402a23 has its CatchHandler @ 00402f1c */
            auVar4._8_8_ = extraout_var;
            auVar4._0_8_ = extraout_d0;
            FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xfffffffffffffec0,auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,
                         in_d7,(long)&local_c0,extraout_x1,param_2._0_8_,param_2._8_8_,
                         param_3_00._0_8_,param_3_00._8_8_,param_4_00._0_8_,param_4_00._8_8_);
            param_3_00._8_8_ = in_stack_fffffffffffffec0 >> 1 & 0x7f;
            param_3_00._0_8_ = (char *)((ulong)&stack0xfffffffffffffec0 | 1);
            if ((in_stack_fffffffffffffec0 & 1) != 0) {
              param_3_00._8_8_ = in_stack_fffffffffffffec8;
              param_3_00._0_8_ = local_130;
            }
            auVar43._8_8_ = "More than one floor found. Ignoring {}";
            auVar43._0_8_ = 2;
            auVar48._8_8_ = param_3_00._0_8_;
            auVar48._0_8_ = 0x26;
            param_2._8_8_ = 0x26;
            param_2._0_8_ = "More than one floor found. Ignoring {}";
                    /* try { // try from 00402a3c to 00402a4f has its CatchHandler @ 00402f18 */
            auVar37 = FUN_00333f78(this_00,auVar43,auVar48,param_3_00._8_8_,param_4_00._0_8_,
                                   param_4_00._8_8_,in_stack_fffffffffffffe70,plVar53,
                                   CONCAT44(uVar20,in_stack_fffffffffffffe80),puVar25,(uint)p_Var29,
                                   (long ****)in_x8,pauVar33,param_1_00,this,p_Var27,
                                   in_stack_fffffffffffffec0);
            pp_Var19 = extraout_x1_02;
LAB_00402a50:
            if ((in_stack_fffffffffffffec0 & 1) != 0) {
              operator_delete(local_130);
              auVar37._8_8_ = extraout_var_01;
              auVar37._0_8_ = extraout_d0_01;
              pp_Var19 = extraout_x1_03;
            }
          }
        }
      }
      else if (iVar17 == 7) {
        if (p_Stack_98 == (~__shared_weak_count *)0x0 &&
            local_a0 == (__shared_weak_count_vftable *)0x0) {
          p_Stack_98 = p_Stack_b8;
          local_a0 = local_c0;
          auVar37 = auVar14;
        }
        else {
          auVar37 = auVar13;
          if ((this_00[0x10] & 0xe) != 0) {
                    /* try { // try from 004029c4 to 004029cf has its CatchHandler @ 00402f34 */
            auVar5._8_8_ = extraout_var;
            auVar5._0_8_ = extraout_d0;
            FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xfffffffffffffec0,auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,
                         in_d7,(long)&local_c0,extraout_x1,param_2._0_8_,param_2._8_8_,
                         param_3_00._0_8_,param_3_00._8_8_,param_4_00._0_8_,param_4_00._8_8_);
            param_3_00._8_8_ = in_stack_fffffffffffffec0 >> 1 & 0x7f;
            param_3_00._0_8_ = (char *)((ulong)&stack0xfffffffffffffec0 | 1);
            if ((in_stack_fffffffffffffec0 & 1) != 0) {
              param_3_00._8_8_ = in_stack_fffffffffffffec8;
              param_3_00._0_8_ = local_130;
            }
            auVar42._8_8_ = "More than one ceiling found. Ignoring {}";
            auVar42._0_8_ = 2;
            auVar47._8_8_ = param_3_00._0_8_;
            auVar47._0_8_ = 0x28;
            param_2._8_8_ = 0x28;
            param_2._0_8_ = "More than one ceiling found. Ignoring {}";
                    /* try { // try from 004029e8 to 004029fb has its CatchHandler @ 00402f20 */
            auVar37 = FUN_00333f78(this_00,auVar42,auVar47,param_3_00._8_8_,param_4_00._0_8_,
                                   param_4_00._8_8_,in_stack_fffffffffffffe70,plVar53,
                                   CONCAT44(uVar20,in_stack_fffffffffffffe80),puVar25,(uint)p_Var29,
                                   (long ****)in_x8,pauVar33,param_1_00,this,p_Var27,
                                   in_stack_fffffffffffffec0);
            pp_Var19 = extraout_x1_01;
            goto LAB_00402a50;
          }
        }
      }
      else {
        auVar37 = auVar12;
        if (iVar17 == 8) {
          if ((__cxa_pure_virtual *)local_128.~__shared_weak_count == local_128.__cxa_pure_virtual)
          {
                    /* try { // try from 00402a7c to 00402a87 has its CatchHandler @ 00402f58 */
            auVar6._8_8_ = extraout_var;
            auVar6._0_8_ = extraout_d0;
            auVar37 = FUN_002d2570(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                   (long *)&local_128,plVar28,param_2._0_8_,param_2._8_8_,
                                   param_3_00._0_8_,param_3_00._8_8_,param_4_00._0_8_,
                                   param_4_00._8_8_);
            pp_Var19 = extraout_x1_04;
          }
          else {
            *(__shared_weak_count_vftable **)local_128.~__shared_weak_count =
                 (__shared_weak_count_vftable *)*plVar28;
            p_Var30 = (__shared_weak_count_vftable *)plVar28[1];
            ((__shared_weak_count *)((long)local_128.~__shared_weak_count + 8))->vftablePtr =
                 p_Var30;
            uVar35 = extraout_d0;
            uVar39 = extraout_var;
            if (p_Var30 != (__shared_weak_count_vftable *)0x0) {
              FUN_00506170(1,(long *)&p_Var30->~__shared_weak_count);
              pp_Var19 = extraout_x1_00;
              uVar35 = extraout_d0_00;
              uVar39 = extraout_var_00;
            }
            auVar37._8_8_ = uVar39;
            auVar37._0_8_ = uVar35;
            local_128.~__shared_weak_count = (~__shared_weak_count *)((long)p_Var31 + 0x10);
          }
        }
      }
      plVar28 = plVar28 + 2;
    } while (plVar1 != plVar28);
    this_01 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    this_02 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0;
    p_Var31 = p_Var27->~__shared_weak_count;
    p_Var2 = p_Var27->~__shared_weak_count;
    if (p_Var31 == p_Var2) {
      if (local_128.~__shared_weak_count != local_128.~__shared_weak_count) {
        p_Var34 = (__shared_weak_count *)((long)local_128.~__shared_weak_count + -0x10);
        p_Var32 = (__shared_weak_count *)local_128.~__shared_weak_count;
        while( true ) {
          pp_Var19 = &p_Var32->vftablePtr[1].__get_deleter;
          if (this_02 ==
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0)
          {
                    /* try { // try from 00402d68 to 00402d6f has its CatchHandler @ 00402f10 */
            std::__ndk1::
            vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
            ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                      (auVar37,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                        *)&stack0xfffffffffffffec0,pp_Var19,param_2._0_8_,param_2._8_8_,
                       param_3_00._0_8_,param_3_00._8_8_,param_4_00._0_8_,param_4_00._8_8_);
            pp_Var19 = extraout_x1_09;
            p_Var36 = extraout_d0_07;
            p_Var40 = extraout_var_07;
          }
          else {
            p_Var40 = p_Var32->vftablePtr[1].__cxa_pure_virtual;
            p_Var36 = *pp_Var19;
            *(__cxa_pure_virtual **)(this_02 + 8) = p_Var40;
            *(__get_deleter **)this_02 = p_Var36;
            this_02 = this_02 + 0x10;
          }
          auVar37._8_8_ = p_Var40;
          auVar37._0_8_ = p_Var36;
          if (p_Var34 == p_Var32) break;
          p_Var32 = p_Var32 + 2;
        }
      }
    }
    else {
      do {
        p_Var16 = local_128.~__shared_weak_count;
        uVar55 = *(uint *)p_Var31;
        p_Var32 = (__shared_weak_count *)local_128.~__shared_weak_count;
        if (local_128.~__shared_weak_count == local_128.~__shared_weak_count) {
LAB_00402b64:
          if ((this_00[0x10] & 0xe) != 0) {
            auVar44._8_8_ = "Wall Surface {} not found";
            auVar44._0_8_ = 2;
            auVar49._8_4_ = uVar55;
            auVar49._0_8_ = 0x19;
            auVar49._12_4_ = 0;
            param_3_00._0_8_ = ZEXT48(uVar55);
            param_2._8_8_ = 0x19;
            param_2._0_8_ = "Wall Surface {} not found";
                    /* try { // try from 00402b70 to 00402b87 has its CatchHandler @ 00402f38 */
            auVar37 = FUN_00333dc8(this_00,auVar44,auVar49,param_3_00._8_8_,param_4_00._0_8_,
                                   param_4_00._8_8_,in_stack_fffffffffffffe70,plVar53,
                                   CONCAT44(uVar20,in_stack_fffffffffffffe80),puVar25,(uint)p_Var29,
                                   (long ****)in_x8,pauVar33,param_1_00,this,p_Var27,this_01);
            pp_Var19 = extraout_x1_07;
          }
        }
        else {
          do {
            p_Var30 = p_Var32->vftablePtr;
            p_Var57 = p_Var32[1].vftablePtr;
            if (p_Var57 == (__shared_weak_count_vftable *)0x0) {
              uVar3 = *(uint *)((long)&p_Var30->~__shared_weak_count + 4);
            }
            else {
              FUN_00506170(1,(long *)&p_Var57->~__shared_weak_count);
              uVar3 = *(uint *)((long)&p_Var30->~__shared_weak_count + 4);
              lVar18 = FUN_005061a0(-1,(long *)&p_Var57->~__shared_weak_count);
              auVar37._8_8_ = extraout_var_02;
              auVar37._0_8_ = extraout_d0_02;
              pp_Var19 = extraout_x1_05;
              if (lVar18 == 0) {
                (*((__shared_weak_count_vftable *)p_Var57->~__shared_weak_count)->__cxa_pure_virtual
                )(p_Var57,extraout_x1_05,param_2._0_8_,param_2._8_8_,param_3_00._0_8_,
                  param_3_00._8_8_,param_4_00._0_8_,param_4_00._8_8_);
                auVar37 = std::__ndk1::__shared_weak_count::__release_weak
                                    ((__shared_weak_count *)p_Var57);
                pp_Var19 = extraout_x1_06;
              }
            }
            p_Var34 = p_Var32;
          } while ((uVar3 != uVar55) &&
                  (p_Var32 = p_Var32 + 2, p_Var34 = (__shared_weak_count *)p_Var16,
                  p_Var32 != (__shared_weak_count *)p_Var16));
          if (p_Var34 == (__shared_weak_count *)local_128.~__shared_weak_count) goto LAB_00402b64;
          p_Var30 = p_Var34->vftablePtr;
          pp_Var19 = &p_Var30[1].__get_deleter;
          if (this_02 ==
              (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0)
          {
                    /* try { // try from 00402b8c to 00402b93 has its CatchHandler @ 00402f14 */
            std::__ndk1::
            vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
            ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                      (auVar37,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                        *)&stack0xfffffffffffffec0,pp_Var19,param_2._0_8_,param_2._8_8_,
                       param_3_00._0_8_,param_3_00._8_8_,param_4_00._0_8_,param_4_00._8_8_);
            auVar37._8_8_ = extraout_var_03;
            auVar37._0_8_ = extraout_d0_03;
            pp_Var19 = extraout_x1_08;
          }
          else {
            p_Var36 = *pp_Var19;
            auVar37._0_8_ = p_Var30[1].__get_deleter;
            auVar37._8_8_ = p_Var30[1].__cxa_pure_virtual;
            *(__cxa_pure_virtual **)(this_02 + 8) = p_Var30[1].__cxa_pure_virtual;
            *(__get_deleter **)this_02 = p_Var36;
            this_02 = this_02 + 0x10;
          }
        }
        p_Var31 = p_Var31 + 4;
      } while (p_Var31 != p_Var2);
    }
                    /* try { // try from 00402ba0 to 00402bbb has its CatchHandler @ 00402f0c */
    pp_Var52 = &local_88;
    pp_Var24 = &local_b0;
    pauVar26 = (undefined1 (*) [16])&local_a0;
    plVar28 = (long *)&stack0xfffffffffffffec0;
    std::__ndk1::
    __tuple_impl<std::__ndk1::__tuple_indices<0ul,1ul,2ul,3ul>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>>
    ::
    __tuple_impl<0ul,1ul,2ul,3ul,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,,,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>&,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>&>
              (auVar37,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_128.__get_deleter,pp_Var19,
               param_2._0_8_,param_2._8_8_,param_3_00._0_8_,pp_Var24,pauVar26,plVar28,
               (long *)pp_Var52);
    p_Var56 = (__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
               *)this;
    if (this_01 !=
        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0) {
      this_02 = this_01;
      operator_delete(this_01);
    }
    auVar38 = FUN_002d2030(&local_128.~__shared_weak_count);
    if (local_88 != (__shared_weak_count_vftable *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
      auVar38._8_8_ = extraout_var_04;
      auVar38._0_8_ = extraout_d0_04;
    }
                    /* try { // try from 00402bf8 to 00402c0b has its CatchHandler @ 00402ee8 */
    auVar9._8_8_ = in_register_00005028;
    auVar9._0_8_ = in_d1;
    FUN_00402f7c(&local_88,auVar38,auVar9,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,param_1_00,
                 (long *)&local_128.__get_deleter,alStack_100,(long *)&local_f0,(long *)&local_d8,
                 pp_Var24,pauVar26,plVar28);
    auVar11._8_8_ = local_80;
    auVar11._0_8_ = local_88;
    if (local_88 == (__shared_weak_count_vftable *)0x0 &&
        local_80 == (__shared_weak_count_vftable *)0x0) {
      if ((this_00[0x10] & 0xf) != 0) {
                    /* try { // try from 00402d94 to 00402da7 has its CatchHandler @ 00402e70 */
        arvr::logging::log(1,*(undefined8 *)this_00,*(ulong *)(this_00 + 8),
                           "Failed to create a room entity",0x1e);
      }
      *(undefined8 *)*in_x8 = 0;
      *(undefined8 *)(*in_x8 + 8) = 0;
    }
    else {
                    /* try { // try from 00402c18 to 00402c33 has its CatchHandler @ 00402ee4 */
      pcVar23 = (char *)(ulong)uVar20;
      auVar51._8_8_ = p_Var27;
      auVar51._0_8_ = puVar25;
      pcVar21 = (char *)local_88;
      pcVar22 = (char *)local_80;
      puVar54 = puVar25;
      p_Var30 = p_Var29;
      p_Var57 = p_Var27;
      std::__ndk1::
      __shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
      ::
      __shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
                ((__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
                  *)this,plVar53,auVar11,pcVar23,auVar51,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 p_Var29,(ulong)pp_Var52,plVar53,CONCAT44(uVar20,in_stack_fffffffffffffe80),puVar25,
                 (RoomEntityContainer *)p_Var29,in_x8,pauVar33,param_1_00,(char *)p_Var56,
                 (long *)p_Var27,(long *)this_01,this_02);
      uVar55 = (uint)p_Var30;
      if ((__shared_weak_count *)local_128.~__shared_weak_count == (__shared_weak_count *)0x0) {
        if ((this_00[0x10] & 0xf) != 0) {
          pcVar21 = *(char **)(this_00 + 8);
                    /* try { // try from 00402dc4 to 00402dd7 has its CatchHandler @ 00402e68 */
          pcVar22 = "Failed to create room entity data";
          pcVar23 = (char *)0x21;
          arvr::logging::log(1,*(undefined8 *)this_00,(ulong)pcVar21,
                             "Failed to create room entity data",0x21);
        }
        *(undefined8 *)*in_x8 = 0;
        *(undefined8 *)(*in_x8 + 8) = 0;
      }
      else {
        pcVar21 = (char *)&local_78;
                    /* try { // try from 00402c44 to 00402c53 has its CatchHandler @ 00402eac */
        pcVar22 = (char *)&local_128;
        auVar7._8_8_ = extraout_var_05;
        auVar7._0_8_ = extraout_d0_05;
        auVar10._8_8_ = in_register_00005028;
        auVar10._0_8_ = in_d1;
        FUN_0040682c((long *)&stack0xfffffffffffffec0,auVar7,auVar10,in_d2,in_d3,in_d4,in_d5,in_d6,
                     in_d7,&local_a0,
                     (__shared_weak_count *)((long)local_128.~__shared_weak_count + 8),
                     (undefined8 *)pcVar21,(long *)pcVar22,pcVar23,puVar25,p_Var27,p_Var29);
        this_01[0x10] =
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)0x1;
                    /* try { // try from 00402c64 to 00402c6b has its CatchHandler @ 00402e74 */
        auVar8._8_8_ = extraout_var_06;
        auVar8._0_8_ = extraout_d0_06;
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        ::push_front(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      *)&(((__shared_ptr_emplace<OVR::Guardian::RoomEntityData,std::__ndk1::allocator<OVR::Guardian::RoomEntityData>>
                            *)this)->data).offset_0x18,(undefined8 *)&stack0xfffffffffffffec0,
                     pcVar21,pcVar22,pcVar23,puVar25,p_Var27,p_Var29);
        if (4 < (*(uint *)(this_00 + 0x10) & 0xf)) {
          p_Var27 = ((__shared_weak_count *)((long)local_128.~__shared_weak_count + 8))->vftablePtr;
          p_Var29 = ((__shared_weak_count *)((long)local_128.~__shared_weak_count + 0x10))->
                    vftablePtr;
                    /* try { // try from 00402c84 to 00402cab has its CatchHandler @ 00402e6c */
          pcVar21 = "{} created a room entity with UUID {}";
          pcVar23 = "addRoomEntityData";
          puVar25 = (undefined8 *)0x11;
          auVar45._8_8_ = "{} created a room entity with UUID {}";
          auVar45._0_8_ = 5;
          auVar50._8_8_ = "addRoomEntityData";
          auVar50._0_8_ = 0x25;
          pcVar22 = (char *)0x25;
          FUN_00334164(PTR_channel_005230b0,auVar45,auVar50,0x11,p_Var27,p_Var29,pp_Var52,plVar53,
                       CONCAT44(uVar20,in_stack_fffffffffffffe80),puVar54,uVar55,(long ****)in_x8,
                       pauVar33,param_1_00,p_Var56,p_Var57,this_01);
        }
        p_Var2 = local_128.~__shared_weak_count;
        p_Var31 = local_128.~__shared_weak_count;
        local_128.~__shared_weak_count = (~__shared_weak_count *)0x0;
        local_128.~__shared_weak_count = (~__shared_weak_count *)0x0;
        *(~__shared_weak_count **)*in_x8 = p_Var31;
        *(~__shared_weak_count **)(*in_x8 + 8) = p_Var2;
        if ((this_02 !=
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)0x0)
           && (lVar18 = FUN_005061a0(-1,(long *)(this_02 + 8)), lVar18 == 0)) {
          (**(code **)(*(long *)this_02 + 0x10))(this_02);
          std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)this_02);
        }
      }
      p_Var31 = local_128.~__shared_weak_count;
      if (((__shared_weak_count *)local_128.~__shared_weak_count != (__shared_weak_count *)0x0) &&
         (lVar18 = FUN_005061a0(-1,(long *)((long)local_128.~__shared_weak_count + 8)), lVar18 == 0)
         ) {
        (*(*(__shared_weak_count_vftable **)p_Var31)->__cxa_pure_virtual)
                  (p_Var31,extraout_x1_10,pcVar21,pcVar22,pcVar23,puVar25,p_Var27,p_Var29);
        std::__ndk1::__shared_weak_count::__release_weak((__shared_weak_count *)p_Var31);
      }
    }
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      operator_delete(local_d8);
    }
    if (local_f0 != (void *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    p_Var31 = *(~__shared_weak_count **)(pauVar33[2] + 8);
  }
  if (p_Var31 == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00402840  OVR::Guardian::RoomEntityContainer::clearRoomEntityData  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::clearRoomEntityData(XrSession_T*,
   unsigned int) */

void __thiscall
OVR::Guardian::RoomEntityContainer::clearRoomEntityData
          (undefined1 param_1_00 [16],undefined1 param_2_00 [16],undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,RoomEntityContainer *this,undefined8 param_10,uint param_11)

{
  clearRoomEntityData(param_1_00,param_2_00,param_3,param_4,param_5,param_6,param_7,param_8,
                      this + -200,param_10,param_11);
  return;
}


// ==== 00404664  OVR::Guardian::RoomEntityContainer::getAllRoomEntityData  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getAllRoomEntityData() const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getAllRoomEntityData
          (RoomEntityContainer *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,RoomEntityContainer *this,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  long in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 in_stack_00000050;
  
  auVar1._8_8_ = param_12;
  auVar1._0_8_ = param_11;
  auVar2._8_8_ = param_14;
  auVar2._0_8_ = param_13;
  getAllRoomEntityData
            ((RoomEntityContainer *)(this + -200),auVar1,auVar2,param_15,param_16,param_17,
             in_stack_00000000,in_stack_00000008,in_stack_00000010,in_stack_00000018,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
             in_stack_00000040,in_stack_00000048,in_stack_00000050);
  return;
}


// ==== 0040466c  OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds  size=388

/* OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds() const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds
          (RoomEntityContainer *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  __shared_weak_count *p_Var3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  vector<unsigned_int,std::__ndk1::allocator<unsigned_int>> *in_x8;
  undefined1 *puVar5;
  undefined1 in_q0 [16];
  undefined1 auVar6 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 00404698 to 0040469f has its CatchHandler @ 004047f0 */
  auVar6 = std::__ndk1::vector<unsigned_int,std::__ndk1::allocator<unsigned_int>>::reserve
                     (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(this->data).offset_0x10
                      ,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  for (puVar5 = (undefined1 *)(this->data).offset_0x8;
      (SpatialAnchorContainer_data *)puVar5 != &this->data; puVar5 = *(undefined1 **)(puVar5 + 8)) {
    puVar1 = *(undefined4 **)(*(long *)(puVar5 + 0x10) + 0x50);
    p_Var3 = *(__shared_weak_count **)(*(long *)(puVar5 + 0x10) + 0x58);
    if (p_Var3 == (__shared_weak_count *)0x0) {
      if (puVar1 != (undefined4 *)0x0) goto LAB_004046e0;
    }
    else {
      FUN_00506170(1,(long *)(p_Var3 + 1));
      auVar6 = extraout_q0;
      if (puVar1 != (undefined4 *)0x0) {
LAB_004046e0:
        puVar2 = *(undefined4 **)(in_x8 + 8);
        if (puVar2 == *(undefined4 **)(in_x8 + 0x10)) {
                    /* try { // try from 004046fc to 00404707 has its CatchHandler @ 00404828 */
          auVar6 = FUN_002e6988(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)in_x8,
                                puVar1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        }
        else {
          *puVar2 = *puVar1;
          *(undefined4 **)(in_x8 + 8) = puVar2 + 1;
        }
        if (p_Var3 == (__shared_weak_count *)0x0) goto LAB_00404734;
      }
      lVar4 = FUN_005061a0(-1,(long *)(p_Var3 + 1));
      auVar6 = extraout_q0_00;
      if (lVar4 == 0) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
LAB_00404734:
  }
  puVar5 = (undefined1 *)(this->data).offset_0x20;
  do {
    if ((long *)puVar5 == &(this->data).offset_0x18) {
      return;
    }
    puVar1 = *(undefined4 **)(*(long *)(puVar5 + 0x10) + 0x50);
    p_Var3 = *(__shared_weak_count **)(*(long *)(puVar5 + 0x10) + 0x58);
    if (p_Var3 == (__shared_weak_count *)0x0) {
      if (puVar1 != (undefined4 *)0x0) goto LAB_0040477c;
    }
    else {
      FUN_00506170(1,(long *)(p_Var3 + 1));
      auVar6 = extraout_q0_01;
      if (puVar1 != (undefined4 *)0x0) {
LAB_0040477c:
        puVar2 = *(undefined4 **)(in_x8 + 8);
        if (puVar2 == *(undefined4 **)(in_x8 + 0x10)) {
                    /* try { // try from 00404798 to 004047a3 has its CatchHandler @ 004047f8 */
          auVar6 = FUN_002e6988(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)in_x8,
                                puVar1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        }
        else {
          *puVar2 = *puVar1;
          *(undefined4 **)(in_x8 + 8) = puVar2 + 1;
        }
        if (p_Var3 == (__shared_weak_count *)0x0) goto LAB_004047d0;
      }
      lVar4 = FUN_005061a0(-1,(long *)(p_Var3 + 1));
      auVar6 = extraout_q0_02;
      if (lVar4 == 0) {
        (*p_Var3->vftablePtr->__cxa_pure_virtual)
                  (p_Var3,extraout_x1_00,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        auVar6 = std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
LAB_004047d0:
    puVar5 = *(undefined1 **)(puVar5 + 8);
  } while( true );
}


// ==== 003d65a4  OVR::Guardian::SPSErrorStateMachine::vfunction3_for_DialogHandlerInterface  size=28

undefined8 __thiscall
OVR::Guardian::SPSErrorStateMachine::vfunction3_for_DialogHandlerInterface
          (SPSErrorStateMachine *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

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
  operator=(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &(this->data).field_0x18,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            param_1._0_8_);
  return 1;
}


// ==== 003d5f54  OVR::Guardian::SPSErrorStateMachine::vfunction3_for_StateMachine  size=948

void __thiscall
OVR::Guardian::SPSErrorStateMachine::vfunction3_for_StateMachine
          (SPSErrorStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __shared_weak_count *p_Var6;
  long *plVar7;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  long lVar8;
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
  __shared_weak_count **pp_Var9;
  __shared_weak_count **pp_Var10;
  __shared_weak_count *p_Var11;
  __shared_weak_count *p_Var12;
  __shared_weak_count *p_Var13;
  undefined1 auVar14 [16];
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
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar7 = (long *)(this->data).offset_0x0;
  auVar14 = (**(code **)(*plVar7 + 8))(plVar7,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::NoSPSError,std::__ndk1::allocator<OVR::Guardian::NoSPSError>>
        ::vftable;
  p_Var11 = this_00 + 3;
  p_Var11->vftablePtr = (__shared_weak_count_vftable *)&NoSPSError::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d5fd4 to 003d5fdb has its CatchHandler @ 003d6428 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::QueryCompleteErrorShowDialog,std::__ndk1::allocator<OVR::Guardian::QueryCompleteErrorShowDialog>>
        ::vftable;
  p_Var13 = this_01 + 3;
  p_Var13->vftablePtr = (__shared_weak_count_vftable *)&QueryCompleteErrorShowDialog::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d6010 to 003d6017 has its CatchHandler @ 003d63f8 */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::QueryCompleteErrorNoDialog,std::__ndk1::allocator<OVR::Guardian::QueryCompleteErrorNoDialog>>
        ::vftable;
  p_Var12 = this_02 + 3;
  p_Var12->vftablePtr = (__shared_weak_count_vftable *)&QueryCompleteErrorNoDialog::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_78 = p_Var11;
  local_70 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d6058 to 003d6063 has its CatchHandler @ 003d6398 */
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_01,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_78
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar8 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  local_88 = p_Var13;
  local_80 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d60a4 to 003d60af has its CatchHandler @ 003d6390 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_02,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_88,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_80;
  if ((local_80 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_80 + 1)), lVar8 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_03,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  local_98 = p_Var12;
  local_90 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d60f0 to 003d60fb has its CatchHandler @ 003d6388 */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_03,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_98,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_90;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_90 + 1)), lVar8 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_04,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  local_a8 = p_Var11;
  local_a0 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_b8 = p_Var13;
  local_b0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d614c to 003d6163 has its CatchHandler @ 003d6348 */
  pp_Var9 = &local_a8;
  pp_Var10 = &local_b8;
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_04,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214eca,
             (ulong *)pp_Var9,(long *)pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_b0;
  if ((local_b0 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_b0 + 1)), lVar8 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_05,pp_Var9,pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  p_Var6 = local_a0;
  if ((local_a0 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar8 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_06,pp_Var9,pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  local_c8 = p_Var13;
  local_c0 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_d8 = p_Var12;
  local_d0 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d61e4 to 003d61fb has its CatchHandler @ 003d6308 */
  pp_Var9 = &local_c8;
  pp_Var10 = &local_d8;
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_05,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214ee2,
             (ulong *)pp_Var9,(long *)pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var6 = local_d0;
  if ((local_d0 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_d0 + 1)), lVar8 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_07,pp_Var9,pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  p_Var6 = local_c0;
  if ((local_c0 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(-1,(long *)(local_c0 + 1)), lVar8 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_08,pp_Var9,pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  lVar8 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar8 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_09,pp_Var9,pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar8 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar8 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_10,pp_Var9,pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar8 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar8 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_11,pp_Var9,pp_Var10,param_3._0_8_,param_3._8_8_,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d645c  OVR::Guardian::SPSErrorStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::SPSErrorStateMachine::vfunction6_for_StateMachine(SPSErrorStateMachine *this)

{
  return "SPSError";
}


// ==== 003d64f8  OVR::Guardian::SPSErrorStateMachine::vfunction8_for_StateMachine  size=28

undefined8 __thiscall
OVR::Guardian::SPSErrorStateMachine::vfunction8_for_StateMachine
          (SPSErrorStateMachine *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10)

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
  operator=(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &(this->data).offset_0x18,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            param_1._0_8_);
  return 1;
}


// ==== 003d7eb0  OVR::Guardian::SceneRecoveryStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::vfunction3_for_DialogHandlerInterface
          (SceneRecoveryStateMachine *this,undefined1 param_1 [16],char *param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          undefined8 param_11,char *param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  vfunction8_for_StateMachine
            ((SceneRecoveryStateMachine *)((long)&this[-1].data.offset_0x48 + 5),param_1,param_2,
             param_3,param_4,param_5,param_6,param_7,param_8,(long *)param_9,param_10,param_11,
             param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 003d6eb8  OVR::Guardian::SceneRecoveryStateMachine::vfunction3_for_StateMachine  size=2596

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::vfunction3_for_StateMachine
          (SceneRecoveryStateMachine *this,undefined1 param_1 [16],undefined1 param_2 [16],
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
  __shared_weak_count *p_Var24;
  long *plVar25;
  __shared_weak_count *this_00;
  __shared_weak_count *this_01;
  __shared_weak_count *this_02;
  __shared_weak_count *this_03;
  long lVar26;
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
  __shared_weak_count **pp_Var27;
  __shared_weak_count **pp_Var28;
  undefined8 uVar29;
  undefined8 uVar30;
  char *pcVar31;
  undefined8 uVar32;
  void **ppvVar33;
  __shared_weak_count *p_Var34;
  __shared_weak_count *p_Var35;
  __shared_weak_count *p_Var36;
  __shared_weak_count *p_Var37;
  undefined1 auVar38 [16];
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
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  plVar25 = (long *)(this->data).offset_0x0;
  auVar38 = (**(code **)(*plVar25 + 8))(plVar25,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar38,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SceneRecoveryInvalidState,std::__ndk1::allocator<OVR::Guardian::SceneRecoveryInvalidState>>
        ::vftable;
  p_Var37 = this_00 + 3;
  p_Var37->vftablePtr = (__shared_weak_count_vftable *)&SceneRecoveryInvalidState::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d6f38 to 003d6f3f has its CatchHandler @ 003d7be4 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                         param_4);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SceneRecoveryDrawWallState,std::__ndk1::allocator<OVR::Guardian::SceneRecoveryDrawWallState>>
        ::vftable;
  p_Var34 = this_01 + 3;
  p_Var34->vftablePtr = (__shared_weak_count_vftable *)&SceneRecoveryDrawWallState::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d6f78 to 003d6f7f has its CatchHandler @ 003d7bdc */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SceneRecoveryConfirmRoomState,std::__ndk1::allocator<OVR::Guardian::SceneRecoveryConfirmRoomState>>
        ::vftable;
  p_Var35 = this_02 + 3;
  p_Var35->vftablePtr = (__shared_weak_count_vftable *)&SceneRecoveryConfirmRoomState::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 003d6fb4 to 003d6fbb has its CatchHandler @ 003d7bd4 */
  this_03 = (__shared_weak_count *)
            operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4);
  this_03[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SceneRecoveryAdjustRoomState,std::__ndk1::allocator<OVR::Guardian::SceneRecoveryAdjustRoomState>>
        ::vftable;
  p_Var36 = this_03 + 3;
  p_Var36->vftablePtr = (__shared_weak_count_vftable *)&SceneRecoveryAdjustRoomState::vftable;
  this_03[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_100 = p_Var37;
  local_f8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d7000 to 003d700b has its CatchHandler @ 003d7b9c */
  auVar38._8_8_ = in_register_00005048;
  auVar38._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_02,in_d1,auVar38,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,
             (long *)&local_100,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
             param_3._8_8_,param_4);
  p_Var24 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_110 = p_Var34;
  local_108 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d704c to 003d7057 has its CatchHandler @ 003d7b94 */
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_03,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_110
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_04,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_120 = p_Var35;
  local_118 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d7098 to 003d70a3 has its CatchHandler @ 003d7b8c */
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_04,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_120
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_05,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_130 = p_Var36;
  local_128 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003d70e4 to 003d70ef has its CatchHandler @ 003d7b84 */
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_05,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_130
             ,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_06,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_140 = p_Var37;
  local_138 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_150 = p_Var34;
  local_148 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d7140 to 003d7157 has its CatchHandler @ 003d7b44 */
  pp_Var27 = &local_140;
  pp_Var28 = &local_150;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_06,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214283,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_07,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_08,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_160 = p_Var34;
  local_158 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_170 = p_Var37;
  local_168 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d71d8 to 003d71ef has its CatchHandler @ 003d7b04 */
  pp_Var28 = &local_160;
  pp_Var27 = &local_170;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_07,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222823,
             (ulong *)pp_Var28,(long *)pp_Var27,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_09,pp_Var28,pp_Var27,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_10,pp_Var28,pp_Var27,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_180 = p_Var35;
  local_178 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_190 = p_Var37;
  local_188 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d7270 to 003d7287 has its CatchHandler @ 003d7ac4 */
  pp_Var27 = &local_180;
  pp_Var28 = &local_190;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_08,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222823,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_188 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_11,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_12,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_1a0 = p_Var36;
  local_198 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_1b0 = p_Var37;
  local_1a8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d7308 to 003d731f has its CatchHandler @ 003d7a84 */
  pp_Var27 = &local_1a0;
  pp_Var28 = &local_1b0;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_09,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x222823,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_13,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_14,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_1c0 = p_Var34;
  local_1b8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_1d0 = p_Var35;
  local_1c8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d73a0 to 003d73b7 has its CatchHandler @ 003d7a44 */
  pp_Var27 = &local_1c0;
  pp_Var28 = &local_1d0;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_10,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21d038,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_15,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_16,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_1e0 = p_Var35;
  local_1d8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_1f0 = p_Var34;
  local_1e8 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 003d7438 to 003d744f has its CatchHandler @ 003d7a04 */
  pp_Var27 = &local_1e0;
  pp_Var28 = &local_1f0;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_11,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21d013,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1e8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_17,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1d8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_18,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_200 = p_Var35;
  local_1f8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_210 = p_Var36;
  local_208 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 003d74d0 to 003d74e7 has its CatchHandler @ 003d79c4 */
  pp_Var27 = &local_200;
  pp_Var28 = &local_210;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_12,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21cc37,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_208 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_19,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1f8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_20,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_220 = p_Var35;
  local_218 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_230 = p_Var37;
  local_228 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d7568 to 003d757f has its CatchHandler @ 003d7984 */
  pp_Var27 = &local_220;
  pp_Var28 = &local_230;
  auVar15._8_8_ = in_register_00005048;
  auVar15._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_13,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21ccd1,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_21,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_218 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_22,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_240 = p_Var36;
  local_238 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_250 = p_Var35;
  local_248 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 003d7600 to 003d7617 has its CatchHandler @ 003d7944 */
  pp_Var27 = &local_240;
  pp_Var28 = &local_250;
  auVar16._8_8_ = in_register_00005048;
  auVar16._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_14,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21cc60,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_248 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_23,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_24,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_260 = p_Var36;
  local_258 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_270 = p_Var37;
  local_268 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 003d7698 to 003d76af has its CatchHandler @ 003d7904 */
  pp_Var27 = &local_260;
  pp_Var28 = &local_270;
  auVar17._8_8_ = in_register_00005048;
  auVar17._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_15,in_d1,auVar17,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21ccd1,
             (ulong *)pp_Var27,(long *)pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  p_Var24 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_268 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_25,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_258 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_26,pp_Var27,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,
               param_4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
                    /* try { // try from 003d7718 to 003d7733 has its CatchHandler @ 003d7bf4 */
  local_78 = (*p_Var37->vftablePtr[1].~__shared_weak_count)(p_Var37);
  auVar18._8_8_ = in_register_00005048;
  auVar18._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_16,in_d1,auVar18,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_a0,
               &local_78,1,pp_Var28,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 003d7734 to 003d7757 has its CatchHandler @ 003d78f4 */
  ppvVar33 = apvStack_a0;
  uVar29 = 1;
  uVar32 = 1;
  uVar30 = 0;
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  auVar19._8_8_ = in_register_00005048;
  auVar19._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_17,auVar2,auVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             "switchToController",0x12,1,0,1,ppvVar33,param_4);
  FUN_002cb96c(apvStack_a0);
                    /* try { // try from 003d7768 to 003d7783 has its CatchHandler @ 003d7bf0 */
  local_78 = (*p_Var37->vftablePtr[1].~__shared_weak_count)(p_Var37);
  auVar20._8_8_ = in_register_00005048;
  auVar20._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_18,in_d1,auVar20,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_c8,
               &local_78,1,uVar29,uVar30,uVar32,ppvVar33,param_4);
                    /* try { // try from 003d7784 to 003d77a7 has its CatchHandler @ 003d78e8 */
  ppvVar33 = apvStack_c8;
  uVar32 = 1;
  uVar29 = 0;
  uVar30 = 0;
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  auVar21._8_8_ = in_register_00005048;
  auVar21._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_19,auVar3,auVar21,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,"switchToHand"
             ,0xc,0,0,1,ppvVar33,param_4);
  FUN_002cb96c(apvStack_c8);
                    /* try { // try from 003d77b8 to 003d77d3 has its CatchHandler @ 003d7bec */
  local_78 = (*p_Var37->vftablePtr[1].~__shared_weak_count)(p_Var37);
  auVar22._8_8_ = in_register_00005048;
  auVar22._0_8_ = in_d2;
  FUN_002cb528(extraout_q0_20,in_d1,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)apvStack_f0,
               &local_78,1,uVar29,uVar30,uVar32,ppvVar33,param_4);
                    /* try { // try from 003d77d4 to 003d77fb has its CatchHandler @ 003d78dc */
  pcVar31 = "sceneRecoveryStateMachineEnd";
  ppvVar33 = apvStack_f0;
  uVar29 = 0x12;
  uVar30 = 2;
  uVar32 = 1;
  auVar4._8_8_ = in_register_00005028;
  auVar4._0_8_ = in_d1;
  auVar23._8_8_ = in_register_00005048;
  auVar23._0_8_ = in_d2;
  src_StateMachine__003df318
            (extraout_q0_21,auVar4,auVar23,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
             "exitMRFlowWithHand",0x12,2,0x222823,1,ppvVar33,param_4);
  FUN_002cb96c(apvStack_f0);
  lVar26 = FUN_005061a0(-1,(long *)(this_03 + 1));
  if (lVar26 == 0) {
    (*this_03->vftablePtr->__cxa_pure_virtual)
              (this_03,extraout_x1_27,uVar29,uVar30,pcVar31,uVar32,ppvVar33,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar26 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_28,uVar29,uVar30,pcVar31,uVar32,ppvVar33,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar26 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_29,uVar29,uVar30,pcVar31,uVar32,ppvVar33,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar26 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_30,uVar29,uVar30,pcVar31,uVar32,ppvVar33,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003d7cac  OVR::Guardian::SceneRecoveryStateMachine::vfunction4_for_StateMachine  size=84

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::vfunction4_for_StateMachine
          (SceneRecoveryStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9)

{
  bool bVar1;
  long *plVar2;
  ulong uVar3;
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar2 = (long *)(this->data).offset_0x8;
  uVar3 = (**(code **)(*plVar2 + 0x2d0))
                    (plVar2,param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_);
  if (((uVar3 & 1) != 0) && (bVar1 = FUN_003d7d00((long)this), bVar1)) {
    src_StateMachine__003dec5c
              (extraout_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,
               "sceneRecoveryStateMachineEnd");
    return;
  }
  return;
}


// ==== 003d7d80  OVR::Guardian::SceneRecoveryStateMachine::vfunction5_for_StateMachine  size=16

void __thiscall
OVR::Guardian::SceneRecoveryStateMachine::vfunction5_for_StateMachine
          (SceneRecoveryStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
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
         &(this->data).offset_0x38,"");
  return;
}


// ==== 003d7ca0  OVR::Guardian::SceneRecoveryStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::SceneRecoveryStateMachine::vfunction6_for_StateMachine
          (SceneRecoveryStateMachine *this)

{
  return "SceneRecovery";
}


