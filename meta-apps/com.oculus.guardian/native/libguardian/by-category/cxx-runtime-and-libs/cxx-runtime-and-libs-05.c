// cxx-runtime-and-libs part 5 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00352d44  OVR::Guardian::GuardianRoomCaptureStateMachine::vfunction9_for_StateMachine  [symbol]
//   0035d8f0  OVR::Guardian::GuardianSDKServerMgr::vfunction3_for_IGuardianSDKServerMgr  [symbol]
//   0035e43c  OVR::Guardian::GuardianSDKServerMgr::vfunction3_for_LifecycleEventInterface  [symbol]
//   0035d940  OVR::Guardian::GuardianSDKServerMgr::vfunction4_for_IGuardianSDKServerMgr  [symbol]
//   0035d96c  OVR::Guardian::GuardianSDKServerMgr::vfunction5_for_IGuardianSDKServerMgr  [symbol]
//   0035da40  OVR::Guardian::GuardianSDKServerMgr::vfunction6_for_IGuardianSDKServerMgr  [symbol]
//   0035da8c  OVR::Guardian::GuardianSDKServerMgr::vfunction7_for_IGuardianSDKServerMgr  [symbol]
//   0035e3f4  OVR::Guardian::GuardianSDKServerMgr::vfunction8_for_IGuardianSDKServerMgr  [symbol]
//   0036fa28  OVR::Guardian::GuardianSetupStateMachine::vfunction3_for_DialogHandlerInterface  [symbol]
//   0036e274  OVR::Guardian::GuardianSetupStateMachine::vfunction3_for_StateMachine  [symbol]
//   0036fbec  OVR::Guardian::GuardianSetupStateMachine::vfunction4_for_DialogHandlerInterface  [symbol]
//   0036f714  OVR::Guardian::GuardianSetupStateMachine::vfunction5_for_StateMachine  [symbol]
//   0036f708  OVR::Guardian::GuardianSetupStateMachine::vfunction6_for_StateMachine  [symbol]
//   0036f724  OVR::Guardian::GuardianSetupStateMachine::vfunction8_for_StateMachine  [symbol]
//   0036fa30  OVR::Guardian::GuardianSetupStateMachine::vfunction9_for_StateMachine  [symbol]
//   00375970  OVR::Guardian::GuardianStateMachineMgr::vfunction10_for_IGuardianStateMachineMgr  [symbol]
//   00376604  OVR::Guardian::GuardianStateMachineMgr::vfunction11_for_IGuardianStateMachineMgr  [symbol]
//   00376610  OVR::Guardian::GuardianStateMachineMgr::vfunction12_for_IGuardianStateMachineMgr  [symbol]
//   0037661c  OVR::Guardian::GuardianStateMachineMgr::vfunction13_for_IGuardianStateMachineMgr  [symbol]
//   00376674  OVR::Guardian::GuardianStateMachineMgr::vfunction3_for_LifecycleEventInterface  [symbol]
//   00375cd8  OVR::Guardian::GuardianStateMachineMgr::vfunction4_for_IGuardianStateMachineMgr  [symbol]
//   00375e40  OVR::Guardian::GuardianStateMachineMgr::vfunction5_for_IGuardianStateMachineMgr  [symbol]
//   00375dc0  OVR::Guardian::GuardianStateMachineMgr::vfunction6_for_IGuardianStateMachineMgr  [symbol]
//   00375eb8  OVR::Guardian::GuardianStateMachineMgr::vfunction7_for_IGuardianStateMachineMgr  [symbol]
//   003762f4  OVR::Guardian::GuardianStateMachineMgr::vfunction8_for_IGuardianStateMachineMgr  [symbol]
//   00376594  OVR::Guardian::GuardianStateMachineMgr::vfunction9_for_IGuardianStateMachineMgr  [symbol]
//   0037a0e4  OVR::Guardian::GuardianSurface::vfunction10_for_GuardianBaseObject  [symbol]
//   0037a240  OVR::Guardian::GuardianSurface::vfunction10_for_IGuardianSurface  [symbol]
//   0037a104  OVR::Guardian::GuardianSurface::vfunction11_for_GuardianBaseObject  [symbol]
//   0037a284  OVR::Guardian::GuardianSurface::vfunction11_for_IGuardianSurface  [symbol]
//   0037a124  OVR::Guardian::GuardianSurface::vfunction12_for_GuardianBaseObject  [symbol]
//   0037a2f0  OVR::Guardian::GuardianSurface::vfunction12_for_IGuardianSurface  [symbol]
//   0037a24c  OVR::Guardian::GuardianSurface::vfunction13_for_GuardianBaseObject  [symbol]
//   0037a360  OVR::Guardian::GuardianSurface::vfunction13_for_IGuardianSurface  [symbol]
//   0037a2bc  OVR::Guardian::GuardianSurface::vfunction14_for_GuardianBaseObject  [symbol]
//   0034219c  OVR::Guardian::GuardianSurface::vfunction14_for_IGuardianSurface  [symbol]
//   0037a324  OVR::Guardian::GuardianSurface::vfunction15_for_GuardianBaseObject  [symbol]
//   0037a3ac  OVR::Guardian::GuardianSurface::vfunction15_for_IGuardianSurface  [symbol]
//   0037a4f8  OVR::Guardian::GuardianSurface::vfunction16_for_GuardianBaseObject  [symbol]
//   0037a3dc  OVR::Guardian::GuardianSurface::vfunction16_for_IGuardianSurface  [symbol]
//   0037a39c  OVR::Guardian::GuardianSurface::vfunction17_for_GuardianBaseObject  [symbol]
//   0037a3c4  OVR::Guardian::GuardianSurface::vfunction17_for_IGuardianSurface  [symbol]
//   0037a3bc  OVR::Guardian::GuardianSurface::vfunction18_for_GuardianBaseObject  [symbol]
//   0037a3f8  OVR::Guardian::GuardianSurface::vfunction18_for_IGuardianSurface  [symbol]
//   0037a3cc  OVR::Guardian::GuardianSurface::vfunction19_for_GuardianBaseObject  [symbol]
//   0037a514  OVR::Guardian::GuardianSurface::vfunction19_for_IGuardianSurface  [symbol]
//   00379e00  OVR::Guardian::GuardianSurface::vfunction1_for_IGuardianSurface  [symbol]
//   0037a3ec  OVR::Guardian::GuardianSurface::vfunction20_for_GuardianBaseObject  [symbol]
//   0037a51c  OVR::Guardian::GuardianSurface::vfunction20_for_IGuardianSurface  [symbol]
//   00379e10  OVR::Guardian::GuardianSurface::vfunction2_for_IGuardianSurface  [symbol]
//   0037a4e8  OVR::Guardian::GuardianSurface::vfunction3_for_GuardianBaseObject  [symbol]
//   00379e20  OVR::Guardian::GuardianSurface::vfunction3_for_IGuardianSurface  [symbol]
//   00379c68  OVR::Guardian::GuardianSurface::vfunction4_for_GuardianBaseObject  [symbol]
//   00379ee0  OVR::Guardian::GuardianSurface::vfunction4_for_IGuardianSurface  [symbol]
//   00379e08  OVR::Guardian::GuardianSurface::vfunction5_for_GuardianBaseObject  [symbol]
//   0037a084  OVR::Guardian::GuardianSurface::vfunction5_for_IGuardianSurface  [symbol]
//   00379e18  OVR::Guardian::GuardianSurface::vfunction6_for_GuardianBaseObject  [symbol]
//   0037a0dc  OVR::Guardian::GuardianSurface::vfunction6_for_IGuardianSurface  [symbol]
//   00379e28  OVR::Guardian::GuardianSurface::vfunction7_for_GuardianBaseObject  [symbol]
//   0037a0f4  OVR::Guardian::GuardianSurface::vfunction7_for_IGuardianSurface  [symbol]
//   00379ee8  OVR::Guardian::GuardianSurface::vfunction8_for_GuardianBaseObject  [symbol]
//   0037a114  OVR::Guardian::GuardianSurface::vfunction8_for_IGuardianSurface  [symbol]
//   0037a08c  OVR::Guardian::GuardianSurface::vfunction9_for_GuardianBaseObject  [symbol]
//   0037a500  OVR::Guardian::GuardianSurface::vfunction9_for_IGuardianSurface  [symbol]
//   00383398  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction10_for_GuardianBaseObject  [symbol]
//   003833a0  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction11_for_GuardianBaseObject  [symbol]
//   003833fc  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction11_for_IGuardianSurfaceCrosshairs  [symbol]
//   003823bc  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction1_for_IGuardianSurfaceCrosshairs  [symbol]
//   00382cb0  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction2_for_IGuardianSurfaceCrosshairs  [symbol]

// ==== 00352d44  OVR::Guardian::GuardianRoomCaptureStateMachine::vfunction9_for_StateMachine  size=1520

void __thiscall
OVR::Guardian::GuardianRoomCaptureStateMachine::vfunction9_for_StateMachine
          (GuardianRoomCaptureStateMachine *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  byte bVar1;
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
  void *pvVar15;
  uint uVar16;
  int iVar17;
  undefined1 (*pauVar18) [16];
  char *pcVar19;
  long *plVar20;
  byte *pbVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 uVar22;
  void *pvVar23;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  ulong uVar24;
  long lVar25;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_15;
  undefined8 extraout_d0_16;
  undefined8 extraout_d0_17;
  undefined8 extraout_d0_18;
  undefined8 extraout_d0_19;
  undefined8 extraout_d0_20;
  undefined8 extraout_d0_21;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined1 auVar27 [16];
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined1 auVar28 [16];
  undefined8 extraout_d0_06;
  undefined8 extraout_d0_07;
  undefined8 extraout_d0_08;
  undefined8 uVar26;
  undefined8 extraout_d0_09;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 uVar31;
  undefined8 extraout_var_09;
  undefined1 auVar29 [16];
  undefined8 extraout_d0_10;
  undefined8 extraout_d0_11;
  undefined8 extraout_d0_12;
  undefined8 extraout_d0_13;
  undefined8 extraout_d0_14;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 extraout_var_13;
  undefined8 extraout_var_14;
  undefined1 auVar30 [16];
  undefined8 extraout_var_15;
  undefined8 extraout_var_16;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_108 [16];
  void *local_f8;
  void *local_f0;
  void *pvStack_e8;
  void *local_e0;
  ulong local_d0;
  void *pvStack_c8;
  void *local_c0;
  void *local_b0;
  void *pvStack_a8;
  char *local_a0;
  ulong local_90;
  void *pvStack_88;
  long *local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  auVar3 = FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)in_x8,"",
                        param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                        param_4);
  if (*(char *)((long)&(this->data).offset_0x1c8 + 1) != '\0') {
                    /* try { // try from 00352d90 to 00352d9f has its CatchHandler @ 003533c4 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"&roomBoxWallsValid=true");
  }
                    /* try { // try from 00352dac to 00352db7 has its CatchHandler @ 003533c0 */
  uVar16 = (**(code **)(*(long *)(this->data).offset_0x48 + 200))();
  auVar4._8_8_ = extraout_var;
  auVar4._0_8_ = extraout_d0;
  auVar3 = std::__ndk1::to_string
                     ((ulong *)&local_b0,auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar16,
                      extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                      param_3._8_8_,param_4);
                    /* try { // try from 00352db8 to 00352dcb has its CatchHandler @ 003533a0 */
  pauVar18 = (undefined1 (*) [16])
             std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::insert
                       (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_b0,0,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)"&temporarySurfaceType=",param_2._0_8_,param_2._8_8_,param_3._0_8_,
                        param_3._8_8_,param_4);
  local_80 = *(long **)pauVar18[1];
  pvStack_88 = *(void **)(*pauVar18 + 8);
  local_90 = *(ulong *)*pauVar18;
  auVar3 = *pauVar18;
  *(undefined8 *)(*pauVar18 + 8) = 0;
  *(undefined8 *)pauVar18[1] = 0;
  *(undefined8 *)*pauVar18 = 0;
  pvVar23 = (void *)(local_90 >> 1 & 0x7f);
  plVar20 = (long *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar23 = pvStack_88;
    plVar20 = local_80;
  }
                    /* try { // try from 00352e04 to 00352e0b has its CatchHandler @ 00353388 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,plVar20,(ulong)pvVar23);
  uVar22 = extraout_d0_00;
  uVar26 = extraout_var_00;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
    uVar22 = extraout_d0_01;
    uVar26 = extraout_var_01;
  }
  if (((ulong)local_b0 & 1) != 0) {
    operator_delete(local_a0);
    uVar22 = extraout_d0_02;
    uVar26 = extraout_var_02;
  }
  bVar1 = (byte)(this->data).offset_0x98;
  if ((bVar1 & 1) == 0) {
    if (bVar1 >> 1 == 0) goto LAB_00352e58;
  }
  else if (*(long *)&(this->data).field_0xa0 == 0) goto LAB_00352e58;
  auVar5._8_8_ = uVar26;
  auVar5._0_8_ = uVar22;
                    /* try { // try from 00352e48 to 00352e6b has its CatchHandler @ 003533c4 */
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"&roomTypeSelected=true");
LAB_00352e58:
  if (*(long **)&this->data == (long *)0x0) {
    pcVar19 = "";
  }
  else {
    pcVar19 = (char *)(**(code **)(**(long **)&this->data + 0x28))();
  }
  iVar17 = strcmp(pcVar19,"SelectFurnishingTypeState");
  auVar29._8_8_ = extraout_var_03;
  auVar29._0_8_ = extraout_d0_03;
  if (iVar17 == 0) {
                    /* try { // try from 00352e88 to 00352e97 has its CatchHandler @ 0035336c */
    auVar6._8_8_ = extraout_var_03;
    auVar6._0_8_ = extraout_d0_03;
    FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_90,"",pvVar23,param_2._0_8_
                 ,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    uVar24 = 0;
    while( true ) {
                    /* try { // try from 00352eb8 to 00352ebf has its CatchHandler @ 003534b4 */
      auVar27 = (**(code **)(*(long *)(this->data).offset_0x40 + 0x408))(&local_b0);
      lVar25 = (long)pvStack_a8 - (long)local_b0;
      if (local_b0 != (void *)0x0) {
        pvStack_a8 = local_b0;
        operator_delete(local_b0);
        auVar27._8_8_ = extraout_var_04;
        auVar27._0_8_ = extraout_d0_04;
      }
      if ((ulong)(lVar25 >> 2) <= uVar24) break;
                    /* try { // try from 00352eec to 00352ef3 has its CatchHandler @ 003534b0 */
      auVar3 = (**(code **)(*(long *)(this->data).offset_0x40 + 0x408))(&local_f0);
                    /* try { // try from 00352efc to 00352f03 has its CatchHandler @ 00353498 */
      auVar3 = std::__ndk1::to_string
                         (&local_d0,auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          *(uint *)((long)local_f0 + uVar24 * 4),extraout_x1_00,pvVar23,
                          param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 00352f04 to 00352f0f has its CatchHandler @ 00353480 */
      pauVar18 = (undefined1 (*) [16])
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_d0,",");
      local_a0 = *(char **)pauVar18[1];
      pvStack_a8 = *(void **)(*pauVar18 + 8);
      local_b0 = *(void **)*pauVar18;
      auVar3 = *pauVar18;
      *(undefined8 *)(*pauVar18 + 8) = 0;
      *(undefined8 *)pauVar18[1] = 0;
      *(undefined8 *)*pauVar18 = 0;
      pvVar23 = (void *)((ulong)local_b0 >> 1 & 0x7f);
      pcVar19 = (char *)((ulong)&local_b0 | 1);
      if (((ulong)local_b0 & 1) != 0) {
        pvVar23 = pvStack_a8;
        pcVar19 = local_a0;
      }
                    /* try { // try from 00352f40 to 00352f47 has its CatchHandler @ 00353468 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
             (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             &local_90,pcVar19,(ulong)pvVar23);
      if (((ulong)local_b0 & 1) != 0) {
        operator_delete(local_a0);
      }
      if ((local_d0 & 1) != 0) {
        operator_delete(local_c0);
      }
      if (local_f0 != (void *)0x0) {
        pvStack_e8 = local_f0;
        operator_delete(local_f0);
      }
      uVar24 = uVar24 + 1;
    }
                    /* try { // try from 00352f80 to 00352f97 has its CatchHandler @ 00353368 */
    auVar3 = std::__ndk1::operator+
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_b0,auVar27,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (__ndk1 *)"&createdSurfaces=",(byte *)&local_90,pvVar23,param_2._0_8_,
                        param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    pvVar23 = (void *)((ulong)local_b0 >> 1 & 0x7f);
    pcVar19 = (char *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pvVar23 = pvStack_a8;
      pcVar19 = local_a0;
    }
                    /* try { // try from 00352fb4 to 00352fbb has its CatchHandler @ 00353354 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pcVar19,(ulong)pvVar23);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
                    /* try { // try from 00352fd8 to 00352fe7 has its CatchHandler @ 00353384 */
    plVar20 = (long *)(**(code **)(*(long *)(this->data).offset_0x40 + 0x440))();
    auVar7._8_8_ = extraout_var_05;
    auVar7._0_8_ = extraout_d0_05;
    auVar3 = FUN_0031be34(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_b0,plVar20,pvVar23
                          ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 00352fe8 to 00352ff7 has its CatchHandler @ 0035334c */
    auVar28 = FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_d0,"",pvVar23,
                           param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    if (pvStack_a8 != local_b0) {
      uVar24 = 0;
      uVar22 = extraout_x1_01;
      do {
                    /* try { // try from 0035301c to 00353023 has its CatchHandler @ 00353444 */
        auVar3 = std::__ndk1::to_string
                           ((ulong *)local_108,auVar28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            *(uint *)((long)local_b0 + uVar24 * 4),uVar22,pvVar23,param_2._0_8_,
                            param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 00353024 to 0035302f has its CatchHandler @ 0035342c */
        pauVar18 = (undefined1 (*) [16])
                   std::__ndk1::
                   basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                   append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_108,",");
        local_e0 = *(void **)pauVar18[1];
        pvStack_e8 = *(void **)(*pauVar18 + 8);
        local_f0 = *(void **)*pauVar18;
        auVar3 = *pauVar18;
        *(undefined8 *)(*pauVar18 + 8) = 0;
        *(undefined8 *)pauVar18[1] = 0;
        *(undefined8 *)*pauVar18 = 0;
        pvVar23 = (void *)((ulong)local_f0 >> 1 & 0x7f);
        pvVar15 = (void *)((ulong)&local_f0 | 1);
        if (((ulong)local_f0 & 1) != 0) {
          pvVar23 = pvStack_e8;
          pvVar15 = local_e0;
        }
                    /* try { // try from 00353060 to 00353067 has its CatchHandler @ 00353414 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &local_d0,pvVar15,(ulong)pvVar23);
        uVar22 = extraout_x1_02;
        uVar26 = extraout_d0_06;
        uVar31 = extraout_var_06;
        if (((ulong)local_f0 & 1) != 0) {
          operator_delete(local_e0);
          uVar22 = extraout_x1_03;
          uVar26 = extraout_d0_07;
          uVar31 = extraout_var_07;
        }
        if (((byte)local_108[0] & 1) != 0) {
          operator_delete(local_f8);
          uVar22 = extraout_x1_04;
          uVar26 = extraout_d0_08;
          uVar31 = extraout_var_08;
        }
        auVar28._8_8_ = uVar31;
        auVar28._0_8_ = uVar26;
        uVar24 = uVar24 + 1;
      } while (uVar24 < (ulong)((long)pvStack_a8 - (long)local_b0 >> 2));
    }
                    /* try { // try from 0035309c to 003530b3 has its CatchHandler @ 00353348 */
    auVar3 = std::__ndk1::operator+
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_f0,auVar28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (__ndk1 *)"&requiredSurfaces=",(byte *)&local_d0,pvVar23,param_2._0_8_,
                        param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    pvVar23 = (void *)((ulong)local_f0 >> 1 & 0x7f);
    pvVar15 = (void *)((ulong)&local_f0 | 1);
    if (((ulong)local_f0 & 1) != 0) {
      pvVar23 = pvStack_e8;
      pvVar15 = local_e0;
    }
                    /* try { // try from 003530d0 to 003530d7 has its CatchHandler @ 00353334 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pvVar15,(ulong)pvVar23);
    if (((ulong)local_f0 & 1) != 0) {
      operator_delete(local_e0);
    }
    plVar20 = (long *)(this->data).offset_0x38;
                    /* try { // try from 003530f4 to 0035310f has its CatchHandler @ 00353370 */
    uVar24 = (**(code **)(*plVar20 + 0x58))(plVar20,0xf);
    auVar29._8_8_ = extraout_var_09;
    auVar29._0_8_ = extraout_d0_09;
    if ((uVar24 & 1) != 0) {
      auVar8._8_8_ = extraout_var_09;
      auVar8._0_8_ = extraout_d0_09;
      auVar29 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                append(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"&tableEnabled=true");
    }
    if ((local_d0 & 1) != 0) {
      operator_delete(local_c0);
      auVar29._8_8_ = extraout_var_10;
      auVar29._0_8_ = extraout_d0_10;
    }
    if (local_b0 != (void *)0x0) {
      pvStack_a8 = local_b0;
      operator_delete(local_b0);
      auVar29._8_8_ = extraout_var_11;
      auVar29._0_8_ = extraout_d0_11;
    }
    if ((local_90 & 1) != 0) {
      operator_delete(local_80);
      auVar29._8_8_ = extraout_var_12;
      auVar29._0_8_ = extraout_d0_12;
    }
  }
  if (*(char *)&(this->data).offset_0x1d0 != '\0') {
                    /* try { // try from 00353148 to 00353157 has its CatchHandler @ 003533c4 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar29,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"&selectedRoomExists=true");
  }
                    /* try { // try from 00353164 to 00353173 has its CatchHandler @ 003533bc */
  lVar25 = (**(code **)(*(long *)(this->data).offset_0x40 + 0x348))();
  auVar9._8_8_ = extraout_var_13;
  auVar9._0_8_ = extraout_d0_13;
  auVar13._8_8_ = in_register_00005028;
  auVar13._0_8_ = in_d1;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  FUN_003534f0(auVar9,auVar13,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,lVar25,pvVar23
               ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  auVar30._8_8_ = extraout_var_14;
  auVar30._0_8_ = extraout_d0_14;
  if (local_80 != (long *)0x0) {
    plVar20 = local_80;
    do {
      if ((char)plVar20[5] != '\0') {
                    /* try { // try from 003531a8 to 003531af has its CatchHandler @ 003534cc */
        auVar30 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  basic_string(auVar30,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                               (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                *)&local_b0,(byte *)(plVar20 + 2),pvVar23,param_2._0_8_,
                               param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
        if (((ulong)local_b0 & 1) == 0) {
          pcVar19 = (char *)((ulong)&local_b0 | 1);
          if (1 < (byte)local_b0._0_1_) {
LAB_003531d4:
            iVar17 = tolower((int)*pcVar19);
            *pcVar19 = (char)iVar17;
                    /* try { // try from 003531e0 to 003531ef has its CatchHandler @ 003533cc */
            auVar10._8_8_ = extraout_var_15;
            auVar10._0_8_ = extraout_d0_15;
            auVar3 = std::__ndk1::operator+
                               ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 *)&local_f0,auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                (__ndk1 *)&DAT_0022fcde,(byte *)&local_b0,pvVar23,param_2._0_8_,
                                param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 003531f0 to 003531fb has its CatchHandler @ 003533ec */
            pauVar18 = (undefined1 (*) [16])
                       std::__ndk1::
                       basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       ::append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                 *)&local_f0,"Added=true");
            local_c0 = *(void **)pauVar18[1];
            pvStack_c8 = *(void **)(*pauVar18 + 8);
            local_d0 = *(ulong *)*pauVar18;
            auVar3 = *pauVar18;
            *(undefined8 *)(*pauVar18 + 8) = 0;
            *(undefined8 *)pauVar18[1] = 0;
            *(undefined8 *)*pauVar18 = 0;
            pvVar23 = (void *)(local_d0 >> 1 & 0x7f);
            pvVar15 = (void *)((ulong)&local_d0 | 1);
            if ((local_d0 & 1) != 0) {
              pvVar23 = pvStack_c8;
              pvVar15 = local_c0;
            }
                    /* try { // try from 0035322c to 00353233 has its CatchHandler @ 003533d4 */
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                      (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pvVar15,(ulong)pvVar23
                      );
            uVar22 = extraout_d0_16;
            uVar26 = extraout_var_16;
            if ((local_d0 & 1) != 0) {
              operator_delete(local_c0);
              uVar22 = extraout_d0_17;
              uVar26 = extraout_var_17;
            }
            if (((ulong)local_f0 & 1) != 0) {
              operator_delete(local_e0);
              uVar22 = extraout_d0_18;
              uVar26 = extraout_var_18;
            }
            auVar30._8_8_ = uVar26;
            auVar30._0_8_ = uVar22;
            if (((ulong)local_b0 & 1) != 0) goto LAB_0035325c;
          }
        }
        else {
          pcVar19 = local_a0;
          if (pvStack_a8 != (void *)0x0) goto LAB_003531d4;
LAB_0035325c:
          operator_delete(local_a0);
          auVar30._8_8_ = extraout_var_19;
          auVar30._0_8_ = extraout_d0_19;
        }
      }
      plVar20 = (long *)*plVar20;
    } while (plVar20 != (long *)0x0);
  }
  if (*(char *)((long)&(this->data).offset_0x1c8 + 3) != '\0') {
                    /* try { // try from 00353280 to 0035329b has its CatchHandler @ 003533b4 */
    pbVar21 = (byte *)(**(code **)(*(long *)(this->data).offset_0x40 + 0x360))();
    auVar11._8_8_ = extraout_var_20;
    auVar11._0_8_ = extraout_d0_20;
    auVar3 = std::__ndk1::operator+
                       ((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_b0,auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (__ndk1 *)"&currentRoom=",pbVar21,pvVar23,param_2._0_8_,param_2._8_8_,
                        param_3._0_8_,param_3._8_8_,param_4);
    pvVar23 = (void *)((ulong)local_b0 >> 1 & 0x7f);
    pcVar19 = (char *)((ulong)&local_b0 | 1);
    if (((ulong)local_b0 & 1) != 0) {
      pvVar23 = pvStack_a8;
      pcVar19 = local_a0;
    }
                    /* try { // try from 003532b8 to 003532bf has its CatchHandler @ 00353374 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pcVar19,(ulong)pvVar23);
    if (((ulong)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  plVar20 = (long *)(this->data).offset_0x38;
                    /* try { // try from 003532dc to 003532f7 has its CatchHandler @ 003533b8 */
  uVar24 = (**(code **)(*plVar20 + 0x58))(plVar20,0x12);
  if ((uVar24 & 1) != 0) {
    auVar12._8_8_ = extraout_var_21;
    auVar12._0_8_ = extraout_d0_21;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar12,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"&wallCaptureFloorFirst=true");
  }
  FUN_002e5310(&local_90);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035d8f0  OVR::Guardian::GuardianSDKServerMgr::vfunction3_for_IGuardianSDKServerMgr  size=80

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::vfunction3_for_IGuardianSDKServerMgr
          (GuardianSDKServerMgr *this,long *param_1)

{
  GuardianSDKServerMgr_vftable_for_IGuardianSDKServerMgr *pGVar1;
  
  (**(code **)(this[1].vftablePtr)->~GuardianSDKServerMgr)();
  pGVar1 = (GuardianSDKServerMgr_vftable_for_IGuardianSDKServerMgr *)
           (**(code **)(*param_1 + 0x118))(param_1);
  this[3].vftablePtr = pGVar1;
                    /* WARNING: Could not recover jumptable at 0x0035d93c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(pGVar1->~GuardianSDKServerMgr + 8))(pGVar1,&this->vftablePtr);
  return;
}


// ==== 0035e43c  OVR::Guardian::GuardianSDKServerMgr::vfunction3_for_LifecycleEventInterface  size=8

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::vfunction3_for_LifecycleEventInterface
          (GuardianSDKServerMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  vfunction8_for_IGuardianSDKServerMgr
            ((GuardianSDKServerMgr *)&this[-1].vftablePtr,param_1,param_2,param_3,param_4,param_5,
             param_6,param_7,param_8,(long *)param_9,param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0035d940  OVR::Guardian::GuardianSDKServerMgr::vfunction4_for_IGuardianSDKServerMgr  size=44

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::vfunction4_for_IGuardianSDKServerMgr
          (GuardianSDKServerMgr *this,long param_1)

{
  undefined8 *in_x8;
  GuardianSDKServerMgr_vftable_for_LifecycleEventInterface *pGVar1;
  
  pGVar1 = this[1].vftablePtr;
  *in_x8 = this[1].vftablePtr;
  in_x8[1] = pGVar1;
  if (pGVar1 != (GuardianSDKServerMgr_vftable_for_LifecycleEventInterface *)0x0) {
    FUN_00506170(1,(long *)&pGVar1->~GuardianSDKServerMgr);
  }
  return;
}


// ==== 0035d96c  OVR::Guardian::GuardianSDKServerMgr::vfunction5_for_IGuardianSDKServerMgr  size=156

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::vfunction5_for_IGuardianSDKServerMgr
          (GuardianSDKServerMgr *this,long *param_1)

{
  long lVar1;
  code *pcVar2;
  GuardianSDKServerMgr_vftable_for_IGuardianSDKServerMgr *pGVar3;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pGVar3 = this[1].vftablePtr;
  FUN_002ecb10((long)alStack_70,param_1);
                    /* try { // try from 0035d9a8 to 0035d9b7 has its CatchHandler @ 0035da08 */
  (**(code **)(pGVar3->~GuardianSDKServerMgr + 0x18))(pGVar3,this + 2,alStack_70);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_0035d9e0;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_0035d9e0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0035da40  OVR::Guardian::GuardianSDKServerMgr::vfunction6_for_IGuardianSDKServerMgr  size=16

uint __thiscall
OVR::Guardian::GuardianSDKServerMgr::vfunction6_for_IGuardianSDKServerMgr
          (GuardianSDKServerMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar1 = FUN_0035da50(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (undefined8 *)(PTR_DAT_00522fe0 + 0x728));
  return uVar1;
}


// ==== 0035da8c  OVR::Guardian::GuardianSDKServerMgr::vfunction7_for_IGuardianSDKServerMgr  size=16

void __thiscall
OVR::Guardian::GuardianSDKServerMgr::vfunction7_for_IGuardianSDKServerMgr
          (GuardianSDKServerMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,undefined8 param_9,uint param_10,undefined4 param_11
          ,byte param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_0035da9c(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)PTR_DAT_00522fe0,param_1._0_4_,
               param_1._8_4_,(byte)param_2 & 1,param_3._0_8_,param_3._8_8_,param_4,param_5);
  return;
}


// ==== 0035e3f4  OVR::Guardian::GuardianSDKServerMgr::vfunction8_for_IGuardianSDKServerMgr  size=72

undefined8 __thiscall
OVR::Guardian::GuardianSDKServerMgr::vfunction8_for_IGuardianSDKServerMgr
          (GuardianSDKServerMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  iVar1 = (int)param_1._0_8_;
  if (iVar1 == 5) {
    FUN_0035db98(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,param_1._0_8_,
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  }
  else if (iVar1 == 4) {
    FUN_0035e26c((long *)this);
  }
  else {
    if (iVar1 != 3) {
      return 0;
    }
    FUN_0035e048((long *)this);
  }
  return 1;
}


// ==== 0036fa28  OVR::Guardian::GuardianSetupStateMachine::vfunction3_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::vfunction3_for_DialogHandlerInterface
          (GuardianSetupStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  vfunction8_for_StateMachine
            ((GuardianSetupStateMachine *)&this[-1].data.offset_0x10,param_1,param_2,param_3,param_4
             ,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0036e274  OVR::Guardian::GuardianSetupStateMachine::vfunction3_for_StateMachine  size=3852

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::vfunction3_for_StateMachine
          (GuardianSetupStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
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
  __shared_weak_count *this_04;
  __shared_weak_count *this_05;
  __shared_weak_count *this_06;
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
  undefined8 extraout_x1_46;
  undefined8 extraout_x1_47;
  undefined8 extraout_x1_48;
  undefined8 extraout_x1_49;
  undefined8 extraout_x1_50;
  __shared_weak_count **pp_Var27;
  __shared_weak_count **pp_Var28;
  __shared_weak_count *p_Var29;
  __shared_weak_count *p_Var30;
  __shared_weak_count *p_Var31;
  __shared_weak_count *p_Var32;
  __shared_weak_count *p_Var33;
  __shared_weak_count *p_Var34;
  __shared_weak_count *p_Var35;
  undefined1 auVar36 [16];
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
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  plVar25 = (long *)(this->data).offset_0x8;
  auVar36 = (**(code **)(*plVar25 + 8))(plVar25,&this->vftablePtr);
  this_00 = (__shared_weak_count *)
            operator_new(auVar36,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_00[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_00->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::NotInSetupState,std::__ndk1::allocator<OVR::Guardian::NotInSetupState>>
        ::vftable;
  p_Var29 = this_00 + 3;
  p_Var29->vftablePtr = (__shared_weak_count_vftable *)&NotInSetupState::vftable;
  this_00[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0036e2f4 to 0036e2ff has its CatchHandler @ 0036f700 */
  this_01 = (__shared_weak_count *)
            operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,extraout_x1_00,
                         param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  this_01[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_01->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::GuardianNotFoundState,std::__ndk1::allocator<OVR::Guardian::GuardianNotFoundState>>
        ::vftable;
  p_Var32 = this_01 + 3;
  p_Var32->vftablePtr = (__shared_weak_count_vftable *)&GuardianNotFoundState::vftable;
  this_01[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0036e330 to 0036e33b has its CatchHandler @ 0036f6f8 */
  this_02 = (__shared_weak_count *)
            operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_01,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_02[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_02->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::SetFloorHeightState,std::__ndk1::allocator<OVR::Guardian::SetFloorHeightState>>
        ::vftable;
  p_Var35 = this_02 + 3;
  p_Var35->vftablePtr = (__shared_weak_count_vftable *)&SetFloorHeightState::vftable;
  this_02[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0036e374 to 0036e37b has its CatchHandler @ 0036f6f0 */
  this_03 = (__shared_weak_count *)
            operator_new(extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_02,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_03[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_03->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::BeginPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::BeginPaintingRoomscaleBoundaryState>>
        ::vftable;
  p_Var33 = this_03 + 3;
  p_Var33->vftablePtr = (__shared_weak_count_vftable *)&BeginPaintingRoomscaleBoundaryState::vftable
  ;
  this_03[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0036e3b0 to 0036e3b7 has its CatchHandler @ 0036f6e8 */
  this_04 = (__shared_weak_count *)
            operator_new(extraout_q0_02,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_03,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_04[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_04->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::PaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::PaintingRoomscaleBoundaryState>>
        ::vftable;
  p_Var34 = this_04 + 3;
  p_Var34->vftablePtr = (__shared_weak_count_vftable *)&PaintingRoomscaleBoundaryState::vftable;
  this_04[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0036e3ec to 0036e3f3 has its CatchHandler @ 0036f6e0 */
  this_05 = (__shared_weak_count *)
            operator_new(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_04,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_05[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_05->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::NotPaintingRoomscaleBoundaryState,std::__ndk1::allocator<OVR::Guardian::NotPaintingRoomscaleBoundaryState>>
        ::vftable;
  p_Var30 = this_05 + 3;
  p_Var30->vftablePtr = (__shared_weak_count_vftable *)&NotPaintingRoomscaleBoundaryState::vftable;
  this_05[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
                    /* try { // try from 0036e42c to 0036e433 has its CatchHandler @ 0036f6d8 */
  this_06 = (__shared_weak_count *)
            operator_new(extraout_q0_04,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x28,
                         extraout_x1_05,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
                         param_5);
  this_06[2].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06[1].vftablePtr = (__shared_weak_count_vftable *)0x0;
  this_06->vftablePtr =
       (__shared_weak_count_vftable *)
       &std::__ndk1::
        __shared_ptr_emplace<OVR::Guardian::StationaryCompleteState,std::__ndk1::allocator<OVR::Guardian::StationaryCompleteState>>
        ::vftable;
  p_Var31 = this_06 + 3;
  p_Var31->vftablePtr = (__shared_weak_count_vftable *)&StationaryCompleteState::vftable;
  this_06[4].vftablePtr = (__shared_weak_count_vftable *)0x0;
  local_80 = p_Var29;
  local_78 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 0036e480 to 0036e48b has its CatchHandler @ 0036f578 */
  auVar36._8_8_ = in_register_00005048;
  auVar36._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_05,in_d1,auVar36,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_80
             ,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_78 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_06,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_90 = p_Var32;
  local_88 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 0036e4d0 to 0036e4db has its CatchHandler @ 0036f570 */
  auVar2._8_8_ = in_register_00005048;
  auVar2._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_06,in_d1,auVar2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_90,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_88 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_07,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_a0 = p_Var35;
  local_98 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0036e51c to 0036e527 has its CatchHandler @ 0036f568 */
  auVar3._8_8_ = in_register_00005048;
  auVar3._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_07,in_d1,auVar3,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_a0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_98 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_08,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_b0 = p_Var33;
  local_a8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 0036e568 to 0036e573 has its CatchHandler @ 0036f560 */
  auVar4._8_8_ = in_register_00005048;
  auVar4._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_08,in_d1,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_b0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_a8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_09,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_c0 = p_Var34;
  local_b8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 0036e5b8 to 0036e5c3 has its CatchHandler @ 0036f558 */
  auVar5._8_8_ = in_register_00005048;
  auVar5._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_09,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_c0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_10,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_d0 = p_Var30;
  local_c8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 0036e60c to 0036e617 has its CatchHandler @ 0036f550 */
  auVar6._8_8_ = in_register_00005048;
  auVar6._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_10,in_d1,auVar6,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_d0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_11,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_e0 = p_Var31;
  local_d8 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0036e65c to 0036e667 has its CatchHandler @ 0036f548 */
  auVar7._8_8_ = in_register_00005048;
  auVar7._0_8_ = in_d2;
  src_StateMachine__003de438
            (extraout_q0_11,in_d1,auVar7,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,(long *)&local_e0,
             param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_d8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_12,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_f0 = p_Var29;
  local_e8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_100 = p_Var35;
  local_f8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0036e6bc to 0036e6d3 has its CatchHandler @ 0036f508 */
  pp_Var27 = &local_f0;
  pp_Var28 = &local_100;
  auVar8._8_8_ = in_register_00005048;
  auVar8._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_12,in_d1,auVar8,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2142a2,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_f8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_13,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_e8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_14,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_110 = p_Var29;
  local_108 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_120 = p_Var31;
  local_118 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0036e75c to 0036e773 has its CatchHandler @ 0036f4c8 */
  pp_Var27 = &local_110;
  pp_Var28 = &local_120;
  auVar9._8_8_ = in_register_00005048;
  auVar9._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_13,in_d1,auVar9,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214204,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_118 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_15,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_108 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_16,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_130 = p_Var29;
  local_128 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_140 = p_Var35;
  local_138 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0036e7f8 to 0036e80f has its CatchHandler @ 0036f488 */
  pp_Var27 = &local_130;
  pp_Var28 = &local_140;
  auVar10._8_8_ = in_register_00005048;
  auVar10._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_14,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x213a6a,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_17,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_18,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_150 = p_Var29;
  local_148 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_160 = p_Var35;
  local_158 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0036e894 to 0036e8ab has its CatchHandler @ 0036f448 */
  pp_Var27 = &local_150;
  pp_Var28 = &local_160;
  auVar11._8_8_ = in_register_00005048;
  auVar11._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_15,in_d1,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214214,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_158 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_19,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_148 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_20,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_170 = p_Var29;
  local_168 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
  local_180 = p_Var32;
  local_178 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
                    /* try { // try from 0036e934 to 0036e94b has its CatchHandler @ 0036f408 */
  pp_Var27 = &local_170;
  pp_Var28 = &local_180;
  auVar12._8_8_ = in_register_00005048;
  auVar12._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_16,in_d1,auVar12,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x214245,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_178;
  if ((local_178 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_178 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_21,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_168;
  if ((local_168 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_168 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_22,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_190 = p_Var32;
  local_188 = this_01;
  FUN_00506170(1,(long *)(this_01 + 1));
  local_1a0 = p_Var35;
  local_198 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0036e9d0 to 0036e9e7 has its CatchHandler @ 0036f3c8 */
  pp_Var27 = &local_190;
  pp_Var28 = &local_1a0;
  auVar13._8_8_ = in_register_00005048;
  auVar13._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_17,in_d1,auVar13,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2188e9,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_198;
  if ((local_198 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_198 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_23,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_188;
  if ((local_188 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_188 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_24,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_1b0 = p_Var35;
  local_1a8 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
  local_1c0 = p_Var33;
  local_1b8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 0036ea6c to 0036ea83 has its CatchHandler @ 0036f388 */
  pp_Var27 = &local_1b0;
  pp_Var28 = &local_1c0;
  auVar14._8_8_ = in_register_00005048;
  auVar14._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_18,in_d1,auVar14,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x212026,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_25,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1a8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_26,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_1d0 = p_Var33;
  local_1c8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_1e0 = p_Var34;
  local_1d8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 0036eb04 to 0036eb1b has its CatchHandler @ 0036f348 */
  pp_Var27 = &local_1d0;
  pp_Var28 = &local_1e0;
  auVar15._8_8_ = in_register_00005048;
  auVar15._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_19,in_d1,auVar15,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e67d,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_1d8;
  if ((local_1d8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1d8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_27,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_28,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_1f0 = p_Var34;
  local_1e8 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
  local_200 = p_Var30;
  local_1f8 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
                    /* try { // try from 0036eba4 to 0036ebbb has its CatchHandler @ 0036f308 */
  pp_Var27 = &local_1f0;
  pp_Var28 = &local_200;
  auVar16._8_8_ = in_register_00005048;
  auVar16._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_20,in_d1,auVar16,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e670,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_1f8;
  if ((local_1f8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1f8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_29,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_1e8;
  if ((local_1e8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_1e8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_30,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_210 = p_Var30;
  local_208 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_220 = p_Var34;
  local_218 = this_04;
  FUN_00506170(1,(long *)(this_04 + 1));
                    /* try { // try from 0036ec44 to 0036ec5b has its CatchHandler @ 0036f2c8 */
  pp_Var27 = &local_210;
  pp_Var28 = &local_220;
  auVar17._8_8_ = in_register_00005048;
  auVar17._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_21,in_d1,auVar17,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e67d,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_218;
  if ((local_218 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_218 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_31,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_208;
  if ((local_208 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_208 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_32,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_230 = p_Var30;
  local_228 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_240 = p_Var33;
  local_238 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 0036ece4 to 0036ecfb has its CatchHandler @ 0036f288 */
  pp_Var27 = &local_230;
  pp_Var28 = &local_240;
  auVar18._8_8_ = in_register_00005048;
  auVar18._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_22,in_d1,auVar18,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21e660,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_238;
  if ((local_238 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_238 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_33,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_228;
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_34,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_250 = p_Var33;
  local_248 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_260 = p_Var31;
  local_258 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0036ed80 to 0036ed97 has its CatchHandler @ 0036f248 */
  pp_Var27 = &local_250;
  pp_Var28 = &local_260;
  auVar19._8_8_ = in_register_00005048;
  auVar19._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_23,in_d1,auVar19,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x211f01,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_258;
  if ((local_258 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_258 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_35,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_248;
  if ((local_248 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_248 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_36,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_270 = p_Var30;
  local_268 = this_05;
  FUN_00506170(1,(long *)(this_05 + 1));
  local_280 = p_Var31;
  local_278 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
                    /* try { // try from 0036ee20 to 0036ee37 has its CatchHandler @ 0036f208 */
  pp_Var27 = &local_270;
  pp_Var28 = &local_280;
  auVar20._8_8_ = in_register_00005048;
  auVar20._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_24,in_d1,auVar20,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x211f01,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_278;
  if ((local_278 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_278 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_37,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_268;
  if ((local_268 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_268 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_38,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_290 = p_Var33;
  local_288 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
  local_2a0 = p_Var35;
  local_298 = this_02;
  FUN_00506170(1,(long *)(this_02 + 1));
                    /* try { // try from 0036eeb8 to 0036eecf has its CatchHandler @ 0036f1c8 */
  pp_Var27 = &local_290;
  pp_Var28 = &local_2a0;
  auVar21._8_8_ = in_register_00005048;
  auVar21._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_25,in_d1,auVar21,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x2188e9,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_298;
  if ((local_298 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_298 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_39,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_288;
  if ((local_288 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_288 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_40,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_2b0 = p_Var31;
  local_2a8 = this_06;
  FUN_00506170(1,(long *)(this_06 + 1));
  local_2c0 = p_Var33;
  local_2b8 = this_03;
  FUN_00506170(1,(long *)(this_03 + 1));
                    /* try { // try from 0036ef54 to 0036ef6b has its CatchHandler @ 0036f188 */
  pp_Var27 = &local_2b0;
  pp_Var28 = &local_2c0;
  auVar22._8_8_ = in_register_00005048;
  auVar22._0_8_ = in_d2;
  src_StateMachine__003defec
            (extraout_q0_26,in_d1,auVar22,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x221a7a,
             (ulong *)pp_Var27,(long *)pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_2b8;
  if ((local_2b8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2b8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_41,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  p_Var24 = local_2a8;
  if ((local_2a8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2a8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_42,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  local_2d0 = p_Var29;
  local_2c8 = this_00;
  FUN_00506170(1,(long *)(this_00 + 1));
                    /* try { // try from 0036efe0 to 0036eff3 has its CatchHandler @ 0036f180 */
  pp_Var27 = &local_2d0;
  auVar23._8_8_ = in_register_00005048;
  auVar23._0_8_ = in_d2;
  FUN_003df18c(extraout_q0_27,in_d1,auVar23,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,0x21fc90,
               (ulong *)pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5);
  p_Var24 = local_2c8;
  if ((local_2c8 != (__shared_weak_count *)0x0) &&
     (lVar26 = FUN_005061a0(-1,(long *)(local_2c8 + 1)), lVar26 == 0)) {
    (*p_Var24->vftablePtr->__cxa_pure_virtual)
              (p_Var24,extraout_x1_43,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(p_Var24);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_06 + 1));
  if (lVar26 == 0) {
    (*this_06->vftablePtr->__cxa_pure_virtual)
              (this_06,extraout_x1_44,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_06);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_05 + 1));
  if (lVar26 == 0) {
    (*this_05->vftablePtr->__cxa_pure_virtual)
              (this_05,extraout_x1_45,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_05);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_04 + 1));
  if (lVar26 == 0) {
    (*this_04->vftablePtr->__cxa_pure_virtual)
              (this_04,extraout_x1_46,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_04);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_03 + 1));
  if (lVar26 == 0) {
    (*this_03->vftablePtr->__cxa_pure_virtual)
              (this_03,extraout_x1_47,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_03);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_02 + 1));
  if (lVar26 == 0) {
    (*this_02->vftablePtr->__cxa_pure_virtual)
              (this_02,extraout_x1_48,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_02);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_01 + 1));
  if (lVar26 == 0) {
    (*this_01->vftablePtr->__cxa_pure_virtual)
              (this_01,extraout_x1_49,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_01);
  }
  lVar26 = FUN_005061a0(-1,(long *)(this_00 + 1));
  if (lVar26 == 0) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1_50,pp_Var27,pp_Var28,param_3._0_8_,param_3._8_8_,param_4,param_5)
    ;
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0036fbec  OVR::Guardian::GuardianSetupStateMachine::vfunction4_for_DialogHandlerInterface  size=8

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::vfunction4_for_DialogHandlerInterface
          (GuardianSetupStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  vfunction9_for_StateMachine
            ((GuardianSetupStateMachine *)&this[-1].data.offset_0x10,param_1,param_2,param_3,param_4
             ,param_5,param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


// ==== 0036f714  OVR::Guardian::GuardianSetupStateMachine::vfunction5_for_StateMachine  size=16

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::vfunction5_for_StateMachine
          (GuardianSetupStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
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
         &(this->data).offset_0x68,"");
  return;
}


// ==== 0036f708  OVR::Guardian::GuardianSetupStateMachine::vfunction6_for_StateMachine  size=12

char * __thiscall
OVR::Guardian::GuardianSetupStateMachine::vfunction6_for_StateMachine
          (GuardianSetupStateMachine *this)

{
  return "GuardianSetup";
}


// ==== 0036f724  OVR::Guardian::GuardianSetupStateMachine::vfunction8_for_StateMachine  size=732

undefined8 __thiscall
OVR::Guardian::GuardianSetupStateMachine::vfunction8_for_StateMachine
          (GuardianSetupStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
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
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  lVar5 = *(long *)(param_1._0_8_ + 0x10);
  if ((*(byte *)param_1._0_8_ & 1) == 0) {
    lVar5 = param_1._0_8_ + 1;
  }
  auVar7 = FUN_002d140c(4,
                        "arvr/apps/VrGuardianService/Src/GuardianSystem/StateMachines/GuardianSetupStateMachine.cpp"
                        ,"GuardianSetupStateMachine::HandleResult: %s",lVar5,param_3,param_4,param_5
                        ,param_6);
  bVar2 = *(byte *)param_1._0_8_;
  uVar4 = *(ulong *)(param_1._0_8_ + 8);
  uVar6 = (ulong)(bVar2 >> 1);
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 10) {
                    /* try { // try from 0036f77c to 0036f797 has its CatchHandler @ 0036fa24 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"startSetup",10,param_4,param_5,param_6
                      );
    auVar7 = extraout_q0;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x10) {
                    /* try { // try from 0036f7bc to 0036f7d7 has its CatchHandler @ 0036fa20 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"resetFloorHeight",0x10,param_4,param_5
                       ,param_6);
    auVar7 = extraout_q0_00;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xe) {
                    /* try { // try from 0036f7fc to 0036f817 has its CatchHandler @ 0036fa1c */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"setFloorHeight",0xe,param_4,param_5,
                       param_6);
    auVar7 = extraout_q0_01;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x15) {
                    /* try { // try from 0036f83c to 0036f857 has its CatchHandler @ 0036fa18 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"stationaryToRoomScale",0x15,param_4,
                       param_5,param_6);
    auVar7 = extraout_q0_02;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x10) {
                    /* try { // try from 0036f87c to 0036f897 has its CatchHandler @ 0036fa14 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"selectStationary",0x10,param_4,param_5
                       ,param_6);
    auVar7 = extraout_q0_03;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x11) {
                    /* try { // try from 0036f8bc to 0036f8d7 has its CatchHandler @ 0036fa10 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"startBoundaryMode",0x11,param_4,
                       param_5,param_6);
    auVar7 = extraout_q0_04;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0x12) {
                    /* try { // try from 0036f8fc to 0036f917 has its CatchHandler @ 0036fa0c */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"stationaryComplete",0x12,param_4,
                       param_5,param_6);
    auVar7 = extraout_q0_05;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xf) {
                    /* try { // try from 0036f93c to 0036f957 has its CatchHandler @ 0036fa08 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"completeDrawing",0xf,param_4,param_5,
                       param_6);
    auVar7 = extraout_q0_06;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  uVar1 = uVar6;
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar4;
  }
  if (uVar1 == 0xd) {
                    /* try { // try from 0036f97c to 0036f997 has its CatchHandler @ 0036fa04 */
    uVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      (auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)param_1._0_8_,0,0xffffffffffffffff,"setupComplete",0xd,param_4,param_5,
                       param_6);
    auVar7 = extraout_q0_07;
    if (uVar3 == 0) goto LAB_0036f9e4;
    bVar2 = *(byte *)param_1._0_8_;
    uVar4 = *(ulong *)(param_1._0_8_ + 8);
    uVar6 = (ulong)(bVar2 >> 1);
  }
  if ((bVar2 & 1) != 0) {
    uVar6 = uVar4;
  }
                    /* try { // try from 0036f9bc to 0036f9d7 has its CatchHandler @ 0036fa00 */
  if ((uVar6 != 6) ||
     (uVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)param_1._0_8_,0,0xffffffffffffffff,"cancel",6,param_4,param_5,param_6),
     auVar7 = extraout_q0_08, uVar3 != 0)) {
    return 0;
  }
LAB_0036f9e4:
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            &(this->data).offset_0x68,
            (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            param_1._0_8_);
  return 1;
}


// ==== 0036fa30  OVR::Guardian::GuardianSetupStateMachine::vfunction9_for_StateMachine  size=112

void __thiscall
OVR::Guardian::GuardianSetupStateMachine::vfunction9_for_StateMachine
          (GuardianSetupStateMachine *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  bool bVar1;
  ulong uVar2;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_002ca5f0(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)in_x8,"",param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 0036fa54 to 0036fa93 has its CatchHandler @ 0036faa0 */
  bVar1 = FUN_0036fabc((long)this);
  if (bVar1) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
           "&canCancelGuardianSetup=true");
  }
  uVar2 = (**(code **)(*(long *)(this->data).offset_0x38 + 0x88))();
  if ((uVar2 & 1) != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
           "&handTrackingGuardianSetup=true");
  }
  return;
}


// ==== 00375970  OVR::Guardian::GuardianStateMachineMgr::vfunction10_for_IGuardianStateMachineMgr  size=160

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction10_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this)

{
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar1;
  bool bVar2;
  ulong uVar3;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  **pp_Var4;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  *p_Var5;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar6;
  
  uVar3 = (**(code **)((this[3].vftablePtr)->~GuardianStateMachineMgr + 0x78))();
  if ((uVar3 & 1) != 0) {
    pGVar6 = this[1].vftablePtr;
    while (pGVar6 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                     &this[1].vftablePtr) {
      if (*(int *)&pGVar6->vfunction8_for_IGuardianStateMachineMgr != 0) {
        FUN_00375a10((long)pGVar6->vfunction6_for_IGuardianStateMachineMgr);
      }
      pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
               pGVar6->~GuardianStateMachineMgr;
      if ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
          pGVar6->~GuardianStateMachineMgr ==
          (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
        pp_Var4 = &pGVar6->
                   __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
        ;
        bVar2 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var4)->
                ~GuardianStateMachineMgr != pGVar6;
        pGVar6 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var4;
        if (bVar2) {
          do {
            p_Var5 = *pp_Var4;
            pp_Var4 = (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                       **)(p_Var5 + 0x10);
            pGVar6 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var4;
          } while ((__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                    *)pGVar6->~GuardianStateMachineMgr != p_Var5);
        }
      }
      else {
        do {
          pGVar6 = pGVar1;
          pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                   pGVar6->~GuardianStateMachineMgr;
        } while ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                 pGVar6->~GuardianStateMachineMgr !=
                 (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0);
      }
    }
  }
  return;
}


// ==== 00376604  OVR::Guardian::GuardianStateMachineMgr::vfunction11_for_IGuardianStateMachineMgr  size=12

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction11_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_003764d8(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(long *)&this[4].vftablePtr,
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 00376610  OVR::Guardian::GuardianStateMachineMgr::vfunction12_for_IGuardianStateMachineMgr  size=12

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction12_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *in_x8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_003764d8(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,(long *)(this + 6),
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 0037661c  OVR::Guardian::GuardianStateMachineMgr::vfunction13_for_IGuardianStateMachineMgr  size=88

undefined8 __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction13_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this,int param_1)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  vfunction8 *pvVar1;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  long *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  
  auVar2._4_4_ = 0;
  auVar2._0_4_ = param_1;
  if (param_1 == 6) {
    pvVar1 = (vfunction8 *)this->vftablePtr->vfunction6_for_IGuardianStateMachineMgr;
  }
  else if (param_1 == 5) {
    pvVar1 = (vfunction8 *)this->vftablePtr->vfunction10_for_IGuardianStateMachineMgr;
  }
  else {
    if (param_1 != 1) {
      return 0;
    }
    pvVar1 = this->vftablePtr->vfunction8_for_IGuardianStateMachineMgr;
  }
  auVar2._8_8_ = in_x2;
  (*pvVar1)(this,auVar2,in_x3,in_x4,in_x5,in_x6,in_x7,unaff_x29,unaff_x30,in_stack_00000000,
            in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
            in_stack_00000028,in_stack_00000030,in_stack_00000038);
  return 1;
}


// ==== 00376674  OVR::Guardian::GuardianStateMachineMgr::vfunction3_for_LifecycleEventInterface  size=8

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction3_for_LifecycleEventInterface
          (GuardianStateMachineMgr *this,int param_1)

{
  vfunction13_for_IGuardianStateMachineMgr((GuardianStateMachineMgr *)&this[-1].vftablePtr,param_1);
  return;
}


// ==== 00375cd8  OVR::Guardian::GuardianStateMachineMgr::vfunction4_for_IGuardianStateMachineMgr  size=232

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction4_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined *param_11
          ,void *param_12,undefined8 param_13,undefined8 param_14,char *param_15,undefined8 param_16
          )

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar7;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  **pp_Var8;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar9;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  *p_Var10;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar11;
  long lVar12;
  ulong uVar13;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  if (this[1].vftablePtr !=
      (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)&this[1].vftablePtr) {
    iVar6 = (int)param_1._0_8_;
    pGVar11 = this[1].vftablePtr;
    do {
      if (*(int *)&pGVar11->vfunction8_for_IGuardianStateMachineMgr == iVar6) {
        pGVar7 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[4].vftablePtr;
        if (this[5].vftablePtr != pGVar7) {
          lVar12 = 0;
          uVar13 = 0;
          do {
            puVar1 = (undefined8 *)((long)&pGVar7->~GuardianStateMachineMgr + lVar12);
            param_1._8_8_ = puVar1[1];
            auVar2._8_8_ = in_register_00005028;
            auVar2._0_8_ = in_d1;
            auVar4._8_8_ = in_register_00005048;
            auVar4._0_8_ = in_d2;
            src_StateMachine__003dfff4
                      (in_q0,auVar2,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (long *)pGVar11->vfunction6_for_IGuardianStateMachineMgr,*puVar1,
                       param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,(char *)param_3._8_8_
                       ,param_4);
            pGVar7 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                     this[4].vftablePtr;
            uVar13 = uVar13 + 1;
            lVar12 = lVar12 + 0x10;
            param_1._0_8_ = extraout_x1;
            in_q0 = extraout_q0;
          } while (uVar13 < (ulong)((long)this[5].vftablePtr - (long)pGVar7 >> 4));
        }
        auVar5._8_8_ = in_register_00005048;
        auVar5._0_8_ = in_d2;
        src_StateMachine__003de6e4
                  (in_q0,in_d1,auVar5,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (long *)pGVar11->vfunction6_for_IGuardianStateMachineMgr,param_1._0_8_,
                   (undefined *)param_1._8_8_,(void *)param_2._0_8_,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4);
        param_1._0_8_ = extraout_x1_00;
        in_q0 = extraout_q0_00;
      }
      pGVar7 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
               pGVar11->~GuardianStateMachineMgr;
      if ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
          pGVar11->~GuardianStateMachineMgr ==
          (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
        pp_Var8 = &pGVar11->
                   __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
        ;
        pGVar9 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var8;
        if ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
            pGVar9->~GuardianStateMachineMgr != pGVar11) {
          do {
            p_Var10 = *pp_Var8;
            pp_Var8 = (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                       **)(p_Var10 + 0x10);
            pGVar9 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var8;
          } while ((__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                    *)pGVar9->~GuardianStateMachineMgr != p_Var10);
        }
      }
      else {
        do {
          pGVar9 = pGVar7;
          pGVar7 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                   pGVar9->~GuardianStateMachineMgr;
        } while ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                 pGVar9->~GuardianStateMachineMgr !=
                 (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0);
      }
      pGVar11 = pGVar9;
    } while (pGVar9 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                       &this[1].vftablePtr);
  }
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_00375ad8(in_q0,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,param_1._0_8_,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
  return;
}


// ==== 00375e40  OVR::Guardian::GuardianStateMachineMgr::vfunction5_for_IGuardianStateMachineMgr  size=120

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction5_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this,long param_1,int param_2)

{
  vfunction3 *pvVar1;
  ~GuardianStateMachineMgr *p_Var2;
  GuardianStateMachineMgr_vftable_for_LifecycleEventInterface **ppGVar3;
  int iVar4;
  undefined8 *in_x8;
  GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *pGVar5;
  GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *pGVar6;
  
  *in_x8 = 0;
  in_x8[1] = 0;
  ppGVar3 = &this[1].vftablePtr;
  pGVar6 = *ppGVar3;
  pGVar5 = (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)ppGVar3;
  if (pGVar6 != (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)0x0) {
    do {
      iVar4 = (int)param_1;
      if (iVar4 <= *(int *)&pGVar6[1].~GuardianStateMachineMgr) {
        pGVar5 = pGVar6;
      }
      pGVar6 = (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)
               (&pGVar6->~GuardianStateMachineMgr)
               [*(int *)&pGVar6[1].~GuardianStateMachineMgr < iVar4];
    } while (pGVar6 != (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)0x0);
    if ((pGVar5 != (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)ppGVar3) &&
       (*(int *)&pGVar5[1].~GuardianStateMachineMgr <= iVar4)) {
      pvVar1 = pGVar5[1].vfunction3_for_LifecycleEventInterface;
      p_Var2 = pGVar5[2].~GuardianStateMachineMgr;
      if (p_Var2 != (~GuardianStateMachineMgr *)0x0) {
        FUN_00506170(1,(long *)(p_Var2 + 8));
      }
      *in_x8 = pvVar1;
      in_x8[1] = p_Var2;
    }
  }
  return;
}


// ==== 00375dc0  OVR::Guardian::GuardianStateMachineMgr::vfunction6_for_IGuardianStateMachineMgr  size=128

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction6_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this)

{
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar1;
  bool bVar2;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  **pp_Var3;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  *p_Var4;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar5;
  
  pGVar5 = this[1].vftablePtr;
  while (pGVar5 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                   &this[1].vftablePtr) {
    FUN_003dfe7c((long)pGVar5->vfunction6_for_IGuardianStateMachineMgr);
    pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
             pGVar5->~GuardianStateMachineMgr;
    if ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
        pGVar5->~GuardianStateMachineMgr ==
        (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
      pp_Var3 = &pGVar5->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
      ;
      bVar2 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
              ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var3)->
              ~GuardianStateMachineMgr != pGVar5;
      pGVar5 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var3;
      if (bVar2) {
        do {
          p_Var4 = *pp_Var3;
          pp_Var3 = (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                     **)(p_Var4 + 0x10);
          pGVar5 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var3;
        } while ((__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                  *)pGVar5->~GuardianStateMachineMgr != p_Var4);
      }
    }
    else {
      do {
        pGVar5 = pGVar1;
        pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                 pGVar5->~GuardianStateMachineMgr;
      } while ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
               pGVar5->~GuardianStateMachineMgr !=
               (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0);
    }
  }
  return;
}


// ==== 00375eb8  OVR::Guardian::GuardianStateMachineMgr::vfunction7_for_IGuardianStateMachineMgr  size=904

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction7_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this,undefined1 param_1 [16],double param_2,double param_3,
          char *param_4,size_t param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          long param_9,long *param_10,ulong param_11,char *param_12,size_t param_13,
          undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianStateMachineMgr_vftable_for_LifecycleEventInterface **ppGVar1;
  size_t sVar2;
  vfunction6 *pvVar3;
  __shared_weak_count *this_00;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  void *pvVar10;
  bool bVar11;
  uint uVar12;
  char *pcVar13;
  size_t sVar14;
  long lVar15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  ulong uVar16;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  **pp_Var17;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  *p_Var18;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar19;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar20;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar21;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_05;
  undefined8 uVar22;
  undefined8 in_register_00005008;
  undefined1 auVar23 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 uVar24;
  double in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_90 [8];
  ulong local_88;
  void *local_80;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_78 [8];
  size_t local_70;
  void *local_68;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
                    /* try { // try from 00375ef0 to 00375eff has its CatchHandler @ 00376254 */
  auVar6._8_8_ = in_register_00005008;
  auVar6._0_8_ = param_2;
  auVar23 = FUN_002ca5f0(auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_60,"",
                         param_1._8_8_,param_4,param_5,param_6,param_7,param_8);
  if ((ulong)((*(long *)(param_1._0_8_ + 8) - *(long *)param_1._0_8_ >> 3) * -0x5555555555555555) <
      2) {
    if (this[1].vftablePtr !=
        (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)&this[1].vftablePtr) {
      pGVar20 = this[1].vftablePtr;
      do {
                    /* try { // try from 0037605c to 0037608f has its CatchHandler @ 003762c8 */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back(auVar23,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,
                    (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
                    0xa);
        pcVar13 = (char *)(**(code **)(*(long *)pGVar20->vfunction6_for_IGuardianStateMachineMgr +
                                      0x28))();
        auVar5._8_8_ = extraout_var_00;
        auVar5._0_8_ = extraout_d0_00;
        auVar6 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar5,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pcVar13);
        auVar6 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,":\n");
                    /* try { // try from 00376094 to 0037609b has its CatchHandler @ 003762c4 */
        auVar6 = FUN_003df73c(local_90,auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                              (long)pGVar20->vfunction6_for_IGuardianStateMachineMgr,extraout_x1_00,
                              param_1._8_8_,param_4,param_5,param_6,param_7,param_8);
        param_1._8_8_ = (ulong)((byte)local_90[0] >> 1);
        pvVar10 = (void *)((ulong)local_90 | 1);
        if (((byte)local_90[0] & 1) != 0) {
          param_1._8_8_ = local_88;
          pvVar10 = local_80;
        }
                    /* try { // try from 003760b4 to 003760bb has its CatchHandler @ 003762ac */
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::append(auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pvVar10,param_1._8_8_);
        uVar22 = extraout_d0_01;
        uVar24 = extraout_var_01;
        if (((byte)local_90[0] & 1) != 0) {
          operator_delete(local_80);
          uVar22 = extraout_d0_02;
          uVar24 = extraout_var_02;
        }
        auVar23._8_8_ = uVar24;
        auVar23._0_8_ = uVar22;
        pGVar21 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                  pGVar20->~GuardianStateMachineMgr;
        if ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
            pGVar20->~GuardianStateMachineMgr ==
            (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
          pp_Var17 = &pGVar20->
                      __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
          ;
          pGVar19 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var17;
          if ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
              pGVar19->~GuardianStateMachineMgr != pGVar20) {
            do {
              p_Var18 = *pp_Var17;
              pp_Var17 = (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                          **)(p_Var18 + 0x10);
              pGVar19 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var17;
            } while ((__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                      *)pGVar19->~GuardianStateMachineMgr != p_Var18);
          }
        }
        else {
          do {
            pGVar19 = pGVar21;
            pGVar21 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                      pGVar19->~GuardianStateMachineMgr;
          } while ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                   pGVar19->~GuardianStateMachineMgr !=
                   (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0);
        }
        pGVar20 = pGVar19;
      } while (pGVar19 !=
               (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)&this[1].vftablePtr);
    }
  }
  else {
                    /* try { // try from 00375f24 to 00375f2b has its CatchHandler @ 00376250 */
    auVar6 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
             operator=(auVar23,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,
                       (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        *)(*(long *)param_1._0_8_ + 0x18));
    pGVar20 = this[1].vftablePtr;
                    /* try { // try from 00375f30 to 00375f3b has its CatchHandler @ 0037625c */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_78,(byte *)local_60,
                 param_1._8_8_,param_4,param_5,param_6,param_7,param_8);
    ppGVar1 = &this[1].vftablePtr;
    while (pGVar21 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)ppGVar1,
          pGVar20 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)ppGVar1) {
      pvVar3 = pGVar20->vfunction6_for_IGuardianStateMachineMgr;
      this_00 = (__shared_weak_count *)pGVar20->vfunction7_for_IGuardianStateMachineMgr;
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_00 + 1));
      }
                    /* try { // try from 00375f64 to 00375f6b has its CatchHandler @ 00376264 */
      pcVar13 = (char *)(**(code **)(*(long *)pvVar3 + 0x28))(pvVar3);
      sVar14 = strlen(pcVar13);
      sVar2 = (ulong)((byte)local_78[0] >> 1);
      if (((byte)local_78[0] & 1) != 0) {
        sVar2 = local_70;
      }
      if (sVar14 == sVar2) {
                    /* try { // try from 00375f94 to 00375fa7 has its CatchHandler @ 00376260 */
        param_1._8_8_ = 0xffffffffffffffff;
        auVar7._8_8_ = extraout_var;
        auVar7._0_8_ = extraout_d0;
        uVar12 = std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 compare(auVar7,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_78,0,
                         0xffffffffffffffff,pcVar13,sVar14,param_6,param_7,param_8);
        bVar11 = uVar12 == 0;
        param_4 = pcVar13;
        param_5 = sVar14;
      }
      else {
        bVar11 = false;
      }
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar15 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar15 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1,param_1._8_8_,param_4,param_5,param_6,param_7,param_8);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      pGVar21 = pGVar20;
      if (bVar11) break;
      pGVar21 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                pGVar20->~GuardianStateMachineMgr;
      if ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
          pGVar20->~GuardianStateMachineMgr ==
          (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
        pp_Var17 = &pGVar20->
                    __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
        ;
        bVar11 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                 ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var17)->
                 ~GuardianStateMachineMgr != pGVar20;
        pGVar20 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var17;
        if (bVar11) {
          do {
            p_Var18 = *pp_Var17;
            pp_Var17 = (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                        **)(p_Var18 + 0x10);
            pGVar20 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var17;
          } while ((__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                    *)pGVar20->~GuardianStateMachineMgr != p_Var18);
        }
      }
      else {
        do {
          pGVar20 = pGVar21;
          pGVar21 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                    pGVar20->~GuardianStateMachineMgr;
        } while ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                 pGVar20->~GuardianStateMachineMgr !=
                 (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0);
      }
    }
    if (((byte)local_78[0] & 1) != 0) {
      operator_delete(local_68);
    }
    if (pGVar21 != (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)ppGVar1) {
                    /* try { // try from 0037614c to 0037616b has its CatchHandler @ 0037625c */
      pcVar13 = (char *)(**(code **)(*(long *)pGVar21->vfunction6_for_IGuardianStateMachineMgr +
                                    0x28))();
      auVar8._8_8_ = extraout_var_03;
      auVar8._0_8_ = extraout_d0_03;
      auVar6 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               assign(auVar8,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pcVar13);
      auVar6 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"\n\n");
                    /* try { // try from 00376170 to 0037617b has its CatchHandler @ 0037624c */
      auVar6 = FUN_003dfc2c(local_90,auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            (long)pGVar21->vfunction6_for_IGuardianStateMachineMgr,extraout_x1_01,
                            param_1._8_8_,param_4,param_5,param_6,param_7,param_8);
      uVar16 = (ulong)((byte)local_90[0] >> 1);
      pvVar10 = (void *)((ulong)local_90 | 1);
      if (((byte)local_90[0] & 1) != 0) {
        uVar16 = local_88;
        pvVar10 = local_80;
      }
                    /* try { // try from 00376198 to 0037619f has its CatchHandler @ 00376248 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pvVar10,uVar16);
      uVar22 = extraout_d0_04;
      uVar24 = extraout_var_04;
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
        uVar22 = extraout_d0_05;
        uVar24 = extraout_var_05;
      }
                    /* try { // try from 003761b0 to 003761bf has its CatchHandler @ 0037625c */
      auVar9._8_8_ = uVar24;
      auVar9._0_8_ = uVar22;
      auVar6 = std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               append(auVar9,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,"\n\nHistory:\n");
                    /* try { // try from 003761c4 to 003761cf has its CatchHandler @ 00376244 */
      auVar6 = FUN_003df73c(local_90,auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                            (long)pGVar21->vfunction6_for_IGuardianStateMachineMgr,extraout_x1_02,
                            uVar16,param_4,param_5,param_6,param_7,param_8);
      uVar16 = (ulong)((byte)local_90[0] >> 1);
      pvVar10 = (void *)((ulong)local_90 | 1);
      if (((byte)local_90[0] & 1) != 0) {
        uVar16 = local_88;
        pvVar10 = local_80;
      }
                    /* try { // try from 003761ec to 003761f3 has its CatchHandler @ 00376240 */
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append(auVar6,param_3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,in_x8,pvVar10,uVar16);
      if (((byte)local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
    }
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar4 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003762f4  OVR::Guardian::GuardianStateMachineMgr::vfunction8_for_IGuardianStateMachineMgr  size=452

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction8_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  undefined1 (*pauVar1) [16];
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  bool bVar5;
  long *plVar6;
  long lVar7;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  **pp_Var8;
  __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
  *p_Var9;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar10;
  GuardianStateMachineMgr_vftable_for_LifecycleEventInterface **ppGVar11;
  undefined8 unaff_x21;
  char *unaff_x22;
  undefined8 unaff_x23;
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar12;
  undefined8 unaff_x24;
  long lVar13;
  undefined *unaff_x25;
  ulong uVar14;
  long unaff_x29;
  undefined8 unaff_x30;
  undefined8 in_d0;
  undefined8 extraout_d0;
  ~GuardianStateMachineMgr *p_Var15;
  undefined8 extraout_d0_00;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined1 auVar16 [16];
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  void *in_stack_ffffffffffffff90;
  void *in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  void *in_stack_ffffffffffffffc8;
  
  auVar16._8_8_ = in_register_00005008;
  auVar16._0_8_ = in_d0;
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  ppGVar11 = &this[4].vftablePtr;
  this[5].vftablePtr = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*ppGVar11;
  pGVar12 = this[1].vftablePtr;
  while (pGVar12 !=
         (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)&this[1].vftablePtr) {
    plVar6 = (long *)FUN_003df728((long)pGVar12->vfunction6_for_IGuardianStateMachineMgr);
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
    auVar16 = FUN_003764d8(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (undefined8 *)&stack0xffffffffffffff90,plVar6,param_1._8_8_,param_2,
                           param_3,param_4,param_5,param_6);
    if (in_stack_ffffffffffffff98 != in_stack_ffffffffffffff90) {
      lVar13 = 0;
      uVar14 = 0;
      do {
        pGVar10 = this[5].vftablePtr;
        if (pGVar10 ==
            (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[5].vftablePtr) {
                    /* try { // try from 00376388 to 0037638f has its CatchHandler @ 003764bc */
          auVar16 = FUN_00377a9c(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)ppGVar11,
                                 (undefined8 *)((long)in_stack_ffffffffffffff90 + lVar13),
                                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
        }
        else {
          pauVar1 = (undefined1 (*) [16])((long)in_stack_ffffffffffffff90 + lVar13);
          p_Var15 = *(~GuardianStateMachineMgr **)*pauVar1;
          auVar16 = *pauVar1;
          pGVar10->~GuardianStateMachineMgr = *(~GuardianStateMachineMgr **)(*pauVar1 + 8);
          pGVar10->~GuardianStateMachineMgr = p_Var15;
          this[5].vftablePtr =
               (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
               &pGVar10->
                __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
          ;
        }
        uVar14 = uVar14 + 1;
        lVar13 = lVar13 + 0x10;
      } while (uVar14 < (ulong)((long)in_stack_ffffffffffffff98 - (long)in_stack_ffffffffffffff90 >>
                               4));
    }
                    /* try { // try from 003763ac to 003763af has its CatchHandler @ 003764b8 */
    auVar16 = FUN_003df730((long)pGVar12->vfunction6_for_IGuardianStateMachineMgr);
    if (in_stack_ffffffffffffff90 != (void *)0x0) {
      in_stack_ffffffffffffff98 = in_stack_ffffffffffffff90;
      operator_delete(in_stack_ffffffffffffff90);
      auVar16._8_8_ = extraout_var_00;
      auVar16._0_8_ = extraout_d0_00;
    }
    pGVar10 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
              pGVar12->~GuardianStateMachineMgr;
    if ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
        pGVar12->~GuardianStateMachineMgr ==
        (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0) {
      pp_Var8 = &pGVar12->
                 __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
      ;
      bVar5 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
              ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var8)->
              ~GuardianStateMachineMgr != pGVar12;
      pGVar12 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var8;
      if (bVar5) {
        do {
          p_Var9 = *pp_Var8;
          pp_Var8 = (__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                     **)(p_Var9 + 0x10);
          pGVar12 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)*pp_Var8;
        } while ((__func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
                  *)pGVar12->~GuardianStateMachineMgr != p_Var9);
      }
    }
    else {
      do {
        pGVar12 = pGVar10;
        pGVar10 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
                  pGVar12->~GuardianStateMachineMgr;
      } while ((GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
               pGVar12->~GuardianStateMachineMgr !=
               (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)0x0);
    }
  }
  pGVar12 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[6].vftablePtr;
  if (pGVar12 != this[6].vftablePtr) {
    lVar13 = 0;
    uVar14 = 0;
    pGVar12 = this[6].vftablePtr;
    do {
      pGVar10 = this[5].vftablePtr;
      if (pGVar10 ==
          (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[5].vftablePtr) {
        auVar16 = FUN_00377a9c(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)ppGVar11,
                               (undefined8 *)((long)&pGVar12->~GuardianStateMachineMgr + lVar13),
                               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
      }
      else {
        pauVar1 = (undefined1 (*) [16])((long)&pGVar12->~GuardianStateMachineMgr + lVar13);
        p_Var15 = *(~GuardianStateMachineMgr **)*pauVar1;
        auVar16 = *pauVar1;
        pGVar10->~GuardianStateMachineMgr = *(~GuardianStateMachineMgr **)(*pauVar1 + 8);
        pGVar10->~GuardianStateMachineMgr = p_Var15;
        this[5].vftablePtr =
             (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)
             &pGVar10->
              __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
        ;
      }
      pGVar12 = this[6].vftablePtr;
      uVar14 = uVar14 + 1;
      lVar13 = lVar13 + 0x10;
    } while (uVar14 < (ulong)((long)this[6].vftablePtr - (long)pGVar12 >> 4));
  }
  pGVar10 = this->vftablePtr;
  this[6].vftablePtr = (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)pGVar12;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = param_1._8_8_;
  auVar17._8_8_ = param_3;
  auVar17._0_8_ = param_2;
  auVar18._8_8_ = param_5;
  auVar18._0_8_ = param_4;
  (*pGVar10->vfunction4_for_IGuardianStateMachineMgr)
            (this,auVar4 << 0x40,auVar17,auVar18,param_6,in_stack_ffffffffffffff90,
             in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,lVar7,unaff_x29,unaff_x30,unaff_x25
             ,in_stack_ffffffffffffffc8,unaff_x24,unaff_x23,unaff_x22,unaff_x21);
  if (*(long *)(lVar2 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00376594  OVR::Guardian::GuardianStateMachineMgr::vfunction9_for_IGuardianStateMachineMgr  size=112

void __thiscall
OVR::Guardian::GuardianStateMachineMgr::vfunction9_for_IGuardianStateMachineMgr
          (GuardianStateMachineMgr *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *pGVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_38 [2];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  pGVar1 = (GuardianStateMachineMgr_vftable_for_IGuardianStateMachineMgr *)this[6].vftablePtr;
  if (pGVar1 == this[7].vftablePtr) {
    auVar3._8_8_ = in_register_00005008;
    auVar3._0_8_ = in_d0;
    FUN_00377a9c(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(this + 6),local_38,
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    pGVar1->~GuardianStateMachineMgr = (~GuardianStateMachineMgr *)param_1._8_8_;
    pGVar1->~GuardianStateMachineMgr = (~GuardianStateMachineMgr *)param_1._0_8_;
    this[6].vftablePtr =
         (GuardianStateMachineMgr_vftable_for_LifecycleEventInterface *)
         &pGVar1->
          __func<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>,std::__ndk1::allocator<std::__ndk1::__bind<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(OVR::Guardian::GuardianStateMachineMgr::*)(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)const,OVR::Guardian::GuardianStateMachineMgr*,std::__ndk1::placeholders::__ph<1>const&>>,std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>(std::__ndk1::vector<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,std::__ndk1::allocator<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>>>const&)>_Constructor_or_Destructor
    ;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037a0e4  OVR::Guardian::GuardianSurface::vfunction10_for_GuardianBaseObject  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction10_for_GuardianBaseObject(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a0f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x5f8 + 8))();
  return;
}


// ==== 0037a240  OVR::Guardian::GuardianSurface::vfunction10_for_IGuardianSurface  size=12

void __thiscall
OVR::Guardian::GuardianSurface::vfunction10_for_IGuardianSurface
          (GuardianSurface *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16]
          ,undefined8 param_7,undefined8 param_8,long param_9,long param_10,long param_11,
          ulong param_12,ulong param_13,float *param_14,uint param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined4 in_stack_00000064;
  
  auVar1._8_4_ = param_3._8_4_ & 1;
  auVar1._0_8_ = param_3._0_8_;
  auVar1._12_4_ = 0;
  vfunction12_for_GuardianBaseObject
            ((GuardianSurface *)&this[-1].data.field_0x4a9,param_1,param_2,auVar1,param_4,param_5,
             param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14,
             CONCAT44(in_stack_00000064,param_15),param_16);
  return;
}


// ==== 0037a104  OVR::Guardian::GuardianSurface::vfunction11_for_GuardianBaseObject  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction11_for_GuardianBaseObject(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a110. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x5f8 + 0x10))();
  return;
}


// ==== 0037a284  OVR::Guardian::GuardianSurface::vfunction11_for_IGuardianSurface  size=56

void __thiscall
OVR::Guardian::GuardianSurface::vfunction11_for_IGuardianSurface(GuardianSurface *this)

{
  FUN_002da95c((int *)&(this->data).field_0xf8);
  FUN_002da95c((int *)&(this->data).field_0x2e0);
                    /* WARNING: Could not recover jumptable at 0x0037a2b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)&(this->data).field_0x498 + 0x50))();
  return;
}


// ==== 0037a124  OVR::Guardian::GuardianSurface::vfunction12_for_GuardianBaseObject  size=284

void __thiscall
OVR::Guardian::GuardianSurface::vfunction12_for_GuardianBaseObject
          (GuardianSurface *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined1 param_5 [16],undefined1 param_6 [16]
          ,undefined8 param_7,undefined8 param_8,long param_9,long param_10,long param_11,
          ulong param_12,ulong param_13,float *param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined8 in_d6;
  undefined8 in_d7;
  
  if ((this->data).offset_0x0 != '\0') {
    uVar2 = param_2._8_8_ & 0xffffffff;
    uVar3 = param_2._0_8_ & 0xffffffff;
    auVar4 = glEnable(0xb44);
    auVar4 = FUN_0037fb8c(auVar4,in_q1,in_q2,in_d3,in_q4,in_q5,in_d6,in_d7,
                          (long)&(this->data).offset_0x228,param_1._0_8_,param_1._8_8_,uVar3,uVar2,
                          (float *)param_3._0_8_,(ulong)((uint)param_3._8_8_ & 1),param_4);
    if (((this->data).offset_0x608 != '\0') ||
       ((*(int *)&(this->data).field_0xfc == *(int *)(param_1._0_8_ + 0xc4c8) &&
        (*(char *)(param_1._0_8_ + 0xc4cc) != '\0')))) {
      plVar1 = (long *)(this->data).offset_0x5f8;
      auVar4 = (**(code **)(*plVar1 + 0x20))
                         (plVar1,param_1._0_8_,param_1._8_8_,uVar3,uVar2,param_3._0_8_);
    }
    FUN_0037fb8c(auVar4,in_q1,in_q2,in_d3,in_q4,in_q5,in_d6,in_d7,(long)&(this->data).offset_0x410,
                 param_1._0_8_,param_1._8_8_,uVar3,uVar2,(float *)param_3._0_8_,
                 (ulong)((uint)param_3._8_8_ & 1),param_4);
    glDisable(0xb44);
    return;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurface.cpp",
               "GuardianSurface::Draw: surface is not initialized.",param_2._0_8_,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4);
  return;
}


// ==== 0037a2f0  OVR::Guardian::GuardianSurface::vfunction12_for_IGuardianSurface  size=52

void __thiscall
OVR::Guardian::GuardianSurface::vfunction12_for_IGuardianSurface(GuardianSurface *this)

{
  FUN_003814d0(DAT_002335f4,(long)&(this->data).field_0xc8);
  FUN_003814d0(0x3f800000,(long)&(this->data).field_0x2b0);
  return;
}


// ==== 0037a24c  OVR::Guardian::GuardianSurface::vfunction13_for_GuardianBaseObject  size=56

void __thiscall
OVR::Guardian::GuardianSurface::vfunction13_for_GuardianBaseObject(GuardianSurface *this)

{
  FUN_002da95c((int *)&(this->data).field_0x258);
  FUN_002da95c((int *)&(this->data).field_0x440);
                    /* WARNING: Could not recover jumptable at 0x0037a280. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x5f8 + 0x50))();
  return;
}


// ==== 0037a360  OVR::Guardian::GuardianSurface::vfunction13_for_IGuardianSurface  size=60

void __thiscall
OVR::Guardian::GuardianSurface::vfunction13_for_IGuardianSurface(GuardianSurface *this)

{
  FUN_00381534(DAT_002335f4,0x3f000000,(long)&(this->data).field_0xc8);
  FUN_00381534(0x3f800000,0x3f800000,(long)&(this->data).field_0x2b0);
  return;
}


// ==== 0037a2bc  OVR::Guardian::GuardianSurface::vfunction14_for_GuardianBaseObject  size=52

void __thiscall
OVR::Guardian::GuardianSurface::vfunction14_for_GuardianBaseObject(GuardianSurface *this)

{
  FUN_003814d0(DAT_002335f4,(long)&(this->data).offset_0x228);
  FUN_003814d0(0x3f800000,(long)&(this->data).offset_0x410);
  return;
}


// ==== 0034219c  OVR::Guardian::GuardianSurface::vfunction14_for_IGuardianSurface  size=8

undefined1 __thiscall
OVR::Guardian::GuardianSurface::vfunction14_for_IGuardianSurface(GuardianSurface *this)

{
  return *(undefined1 *)&(this->data).offset_0x0;
}


// ==== 0037a324  OVR::Guardian::GuardianSurface::vfunction15_for_GuardianBaseObject  size=60

void __thiscall
OVR::Guardian::GuardianSurface::vfunction15_for_GuardianBaseObject(GuardianSurface *this)

{
  FUN_00381534(DAT_002335f4,0x3f000000,(long)&(this->data).offset_0x228);
  FUN_00381534(0x3f800000,0x3f800000,(long)&(this->data).offset_0x410);
  return;
}


// ==== 0037a3ac  OVR::Guardian::GuardianSurface::vfunction15_for_IGuardianSurface  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction15_for_IGuardianSurface(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a3b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)&(this->data).field_0x498 + 0x30))();
  return;
}


// ==== 0037a4f8  OVR::Guardian::GuardianSurface::vfunction16_for_GuardianBaseObject  size=8

undefined1 __thiscall
OVR::Guardian::GuardianSurface::vfunction16_for_GuardianBaseObject(GuardianSurface *this)

{
  return (this->data).offset_0x0;
}


// ==== 0037a3dc  OVR::Guardian::GuardianSurface::vfunction16_for_IGuardianSurface  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction16_for_IGuardianSurface(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)&(this->data).field_0x498 + 0x38))();
  return;
}


// ==== 0037a39c  OVR::Guardian::GuardianSurface::vfunction17_for_GuardianBaseObject  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction17_for_GuardianBaseObject(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a3a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x5f8 + 0x30))();
  return;
}


// ==== 0037a3c4  OVR::Guardian::GuardianSurface::vfunction17_for_IGuardianSurface  size=8

void __thiscall
OVR::Guardian::GuardianSurface::vfunction17_for_IGuardianSurface(GuardianSurface *this)

{
  FUN_003815bc((long)&(this->data).field_0xc8);
  return;
}


// ==== 0037a3bc  OVR::Guardian::GuardianSurface::vfunction18_for_GuardianBaseObject  size=8

void __thiscall
OVR::Guardian::GuardianSurface::vfunction18_for_GuardianBaseObject(GuardianSurface *this)

{
  FUN_003815bc((long)&(this->data).offset_0x228);
  return;
}


// ==== 0037a3f8  OVR::Guardian::GuardianSurface::vfunction18_for_IGuardianSurface  size=12

void __thiscall
OVR::Guardian::GuardianSurface::vfunction18_for_IGuardianSurface(GuardianSurface *this,byte param_1)

{
  (this->data).field_0x4a8 = param_1 & 1;
  return;
}


// ==== 0037a3cc  OVR::Guardian::GuardianSurface::vfunction19_for_GuardianBaseObject  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction19_for_GuardianBaseObject(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a3d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x5f8 + 0x38))();
  return;
}


// ==== 0037a514  OVR::Guardian::GuardianSurface::vfunction19_for_IGuardianSurface  size=8

int __thiscall
OVR::Guardian::GuardianSurface::vfunction19_for_IGuardianSurface(GuardianSurface *this)

{
  int iVar1;
  
  iVar1 = ~GuardianSurface((GuardianSurface *)&this[-1].data.field_0x4a9);
  return iVar1;
}


// ==== 00379e00  OVR::Guardian::GuardianSurface::vfunction1_for_IGuardianSurface  size=8

void __thiscall
OVR::Guardian::GuardianSurface::vfunction1_for_IGuardianSurface
          (GuardianSurface *this,undefined1 param_1 [16],undefined8 *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,void *param_10,undefined8 param_11,undefined8 *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  vfunction4_for_GuardianBaseObject
            ((GuardianSurface *)&this[-1].data.field_0x4a9,param_1,param_2,param_3,param_4,param_5,
             param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  return;
}


// ==== 0037a3ec  OVR::Guardian::GuardianSurface::vfunction20_for_GuardianBaseObject  size=12

void __thiscall
OVR::Guardian::GuardianSurface::vfunction20_for_GuardianBaseObject
          (GuardianSurface *this,byte param_1)

{
  (this->data).offset_0x608 = param_1 & 1;
  return;
}


// ==== 0037a51c  OVR::Guardian::GuardianSurface::vfunction20_for_IGuardianSurface  size=40

void __thiscall
OVR::Guardian::GuardianSurface::vfunction20_for_IGuardianSurface(GuardianSurface *this)

{
  undefined1 *this_00;
  
  this_00 = &this[-1].data.field_0x4a9;
  ~GuardianSurface((GuardianSurface *)this_00);
  operator_delete(this_00);
  return;
}


// ==== 00379e10  OVR::Guardian::GuardianSurface::vfunction2_for_IGuardianSurface  size=8

void __thiscall
OVR::Guardian::GuardianSurface::vfunction2_for_IGuardianSurface(GuardianSurface *this)

{
  FUN_002dc970((int *)((long)&(this->data).offset_0x0 + 4));
  return;
}


// ==== 0037a4e8  OVR::Guardian::GuardianSurface::vfunction3_for_GuardianBaseObject  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction3_for_GuardianBaseObject(GuardianSurface *this)

{
  undefined8 in_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  ulong in_x5;
  vfunction12 *UNRECOVERED_JUMPTABLE;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 in_stack_00000000 [16];
  undefined1 in_stack_00000010 [16];
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  long in_stack_00000030;
  long in_stack_00000038;
  long in_stack_00000040;
  ulong in_stack_00000048;
  ulong in_stack_00000050;
  float *in_stack_00000058;
  undefined8 in_stack_00000060;
  undefined8 in_stack_00000068;
  
  UNRECOVERED_JUMPTABLE = this->vftablePtr->vfunction12_for_GuardianBaseObject;
  auVar1._8_8_ = in_x2;
  auVar1._0_8_ = in_x1;
  auVar2._8_8_ = in_x4;
  auVar2._0_8_ = in_x3;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = in_x5;
                    /* WARNING: Could not recover jumptable at 0x0037a4f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            (this,auVar1,auVar2,auVar3,UNRECOVERED_JUMPTABLE,in_stack_00000000,in_stack_00000010,
             in_stack_00000020,in_stack_00000028,in_stack_00000030,in_stack_00000038,
             in_stack_00000040,in_stack_00000048,in_stack_00000050,in_stack_00000058,
             in_stack_00000060,in_stack_00000068);
  return;
}


// ==== 00379e20  OVR::Guardian::GuardianSurface::vfunction3_for_IGuardianSurface  size=8

undefined4 __thiscall
OVR::Guardian::GuardianSurface::vfunction3_for_IGuardianSurface(GuardianSurface *this)

{
  return *(undefined4 *)&this->field_0x104;
}


// ==== 00379c68  OVR::Guardian::GuardianSurface::vfunction4_for_GuardianBaseObject  size=356

void __thiscall
OVR::Guardian::GuardianSurface::vfunction4_for_GuardianBaseObject
          (GuardianSurface *this,undefined1 param_1 [16],undefined8 *param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,void *param_10,undefined8 param_11,undefined8 *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  GuardianSurface_vftable_for_IGuardianSurface **ppGVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  GuardianSurface_vftable_for_IGuardianSurface **ppGVar8;
  undefined8 *puVar9;
  void **ppvVar10;
  __shared_weak_count *this_00;
  undefined1 extraout_q0 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  void *local_88;
  void *local_80;
  void *local_70;
  void *local_68;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  puVar6 = &(this->data).offset_0x60;
  uVar7 = 0xf8;
  uVar4 = (undefined4)param_3;
  puVar9 = param_2;
  memcpy(puVar6,(void *)param_1._0_8_,0xf8);
  *(undefined4 *)&(this->data).field_0xfc = uVar4;
  ppGVar1 = &this->vftablePtr;
  auVar11 = FUN_002ce2c4(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_70,
                         (long *)PTR_DAT_00522ff0,uVar7,puVar9,param_3,param_4,param_5,param_6);
                    /* try { // try from 00379ccc to 00379ce3 has its CatchHandler @ 00379de0 */
  ppvVar10 = &local_70;
  uVar7 = 1;
  ppGVar8 = ppGVar1;
  auVar11 = FUN_0037ab50(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long)&(this->data).offset_0x228,puVar6,ppGVar1,(long *)ppvVar10,1,param_4,
                         param_5,param_6);
  if (local_70 != (void *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
    auVar11 = extraout_q0_00;
  }
  auVar11 = FUN_002ce2c4(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_88,
                         (long *)PTR_DAT_00522ff8,ppGVar8,ppvVar10,uVar7,param_4,param_5,param_6);
                    /* try { // try from 00379d08 to 00379d1f has its CatchHandler @ 00379dcc */
  ppvVar10 = &local_88;
  uVar7 = 0;
  ppGVar8 = ppGVar1;
  FUN_0037ab50(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&(this->data).offset_0x410,
               puVar6,ppGVar1,(long *)ppvVar10,0,param_4,param_5,param_6);
  if (local_88 != (void *)0x0) {
    local_80 = local_88;
    operator_delete(local_88);
  }
  uVar2 = *param_2;
  lVar5 = param_2[1];
  if (lVar5 != 0) {
    FUN_00506170(1,(long *)(lVar5 + 8));
  }
  this_00 = (__shared_weak_count *)(this->data).offset_0x600;
  (this->data).offset_0x5f8 = uVar2;
  (this->data).offset_0x600 = lVar5;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar5 == 0)) {
    (*this_00->vftablePtr->__cxa_pure_virtual)
              (this_00,extraout_x1,ppGVar8,ppvVar10,uVar7,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  puVar6 = (undefined8 *)(this->data).offset_0x5f8;
  (**(code **)*puVar6)(puVar6,param_1._8_8_,ppGVar1);
  (this->data).offset_0x0 = 1;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00379ee0  OVR::Guardian::GuardianSurface::vfunction4_for_IGuardianSurface  size=8

void __thiscall
OVR::Guardian::GuardianSurface::vfunction4_for_IGuardianSurface
          (GuardianSurface *this,long param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  vfunction7_for_GuardianBaseObject
            ((GuardianSurface *)&this[-1].data.field_0x4a9,(long *)param_1,param_2,param_3,param_4);
  return;
}


// ==== 00379e08  OVR::Guardian::GuardianSurface::vfunction5_for_GuardianBaseObject  size=8

void __thiscall
OVR::Guardian::GuardianSurface::vfunction5_for_GuardianBaseObject(GuardianSurface *this)

{
  FUN_002dc970((int *)&(this->data).offset_0x4);
  return;
}


// ==== 0037a084  OVR::Guardian::GuardianSurface::vfunction5_for_IGuardianSurface  size=8

void __thiscall
OVR::Guardian::GuardianSurface::vfunction5_for_IGuardianSurface
          (GuardianSurface *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],ulong param_5,undefined8 param_6,
          undefined1 param_7 [16],undefined1 param_8 [16],long param_9,ulong *param_10,
          ulong param_11,long *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  param_4._8_8_ = param_4._8_8_;
  param_4 = CONCAT88(param_4._8_8_,param_4._0_8_);
  vfunction8_for_GuardianBaseObject
            ((GuardianSurface *)&this[-1].data.field_0x4a9,param_1,param_2,param_3,param_4,param_5,
             param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  return;
}


// ==== 00379e18  OVR::Guardian::GuardianSurface::vfunction6_for_GuardianBaseObject  size=8

undefined4 __thiscall
OVR::Guardian::GuardianSurface::vfunction6_for_GuardianBaseObject(GuardianSurface *this)

{
  return *(undefined4 *)&(this->data).field_0xfc;
}


// ==== 0037a0dc  OVR::Guardian::GuardianSurface::vfunction6_for_IGuardianSurface  size=8

void __thiscall
OVR::Guardian::GuardianSurface::vfunction6_for_IGuardianSurface
          (GuardianSurface *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined1 param_7 [16],undefined1 param_8 [16],long param_9,
          long *param_10,ulong param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  param_4._8_8_ = param_4._8_8_;
  param_4 = CONCAT88(param_4._8_8_,param_4._0_8_);
  vfunction9_for_GuardianBaseObject
            ((GuardianSurface *)&this[-1].data.field_0x4a9,param_1,param_2,param_3,param_4,param_5,
             param_6,param_7,param_8,param_9,param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  return;
}


// ==== 00379e28  OVR::Guardian::GuardianSurface::vfunction7_for_GuardianBaseObject  size=184

void __thiscall
OVR::Guardian::GuardianSurface::vfunction7_for_GuardianBaseObject
          (GuardianSurface *this,long *param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar7;
  undefined8 uVar8;
  long unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  ulong *in_stack_00000000;
  ulong in_stack_00000008;
  long *in_stack_00000010;
  ulong in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  ulong in_stack_ffffffffffffffc8;
  
  auVar11._0_8_ = CONCAT44(0,param_3);
  FUN_0039d95c((undefined8 *)&(this->data).field_0x100);
  auVar2._8_8_ = unaff_x22;
  auVar2._0_8_ = unaff_x30;
  auVar4._8_8_ = unaff_x20;
  auVar4._0_8_ = unaff_x21;
  auVar9._8_4_ = (int)param_2;
  auVar9._0_8_ = param_1;
  auVar9._12_4_ = 0;
  auVar11._8_8_ = param_4;
  auVar13._8_8_ = in_x6;
  auVar13._0_8_ = in_x5;
  uVar7 = in_x7;
  (*this->vftablePtr->vfunction8_for_GuardianBaseObject)
            (this,auVar9,auVar11,auVar13,CONCAT88(in_stack_00000000,uVar7),in_stack_ffffffffffffffc8
             ,unaff_x29,auVar2,auVar4,unaff_x19,in_stack_00000000,in_stack_00000008,
             in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028,
             in_stack_00000030);
  auVar1._8_8_ = unaff_x29;
  auVar1._0_8_ = in_stack_ffffffffffffffc8;
  auVar3._8_8_ = unaff_x22;
  auVar3._0_8_ = unaff_x30;
  auVar5._8_8_ = unaff_x20;
  auVar5._0_8_ = unaff_x21;
  auVar6._8_8_ = in_stack_00000000;
  auVar6._0_8_ = unaff_x19;
  auVar10._8_4_ = (int)param_2;
  auVar10._0_8_ = param_1;
  auVar10._12_4_ = 0;
  auVar12._8_8_ = param_4;
  auVar12._0_8_ = auVar11._0_8_;
  auVar14._8_8_ = in_x6;
  auVar14._0_8_ = in_x5;
  uVar8 = in_x7;
  (*this->vftablePtr->vfunction9_for_GuardianBaseObject)
            (this,auVar10,auVar12,auVar14,CONCAT88(in_stack_00000000,uVar8),auVar1,auVar3,auVar5,
             auVar6,in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040);
  if (((int)param_2 == 4) && ((this->data).offset_0x608 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x00379ec8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction10_for_GuardianBaseObject)(this);
    return;
  }
  return;
}


// ==== 0037a0f4  OVR::Guardian::GuardianSurface::vfunction7_for_IGuardianSurface  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction7_for_IGuardianSurface(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)&(this->data).field_0x498 + 8))();
  return;
}


// ==== 00379ee8  OVR::Guardian::GuardianSurface::vfunction8_for_GuardianBaseObject  size=384

void __thiscall
OVR::Guardian::GuardianSurface::vfunction8_for_GuardianBaseObject
          (GuardianSurface *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],ulong param_5,undefined8 param_6,
          undefined1 param_7 [16],undefined1 param_8 [16],long param_9,ulong *param_10,
          ulong param_11,long *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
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
  void *pvVar9;
  ulong uVar10;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  ulong in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_register_000050c8;
  undefined8 in_d7;
  undefined8 in_register_000050e8;
  undefined1 auVar11 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  ulong __n;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  switch(param_1._8_8_ & 0xffffffff) {
  case 0:
    auVar2._8_8_ = in_register_00005028;
    auVar2._0_8_ = in_d1;
    auVar4._8_8_ = in_register_00005048;
    auVar4._0_8_ = in_d2;
    src_GuardianSurfaceComponent__0037d974
              (in_q0,auVar2,auVar4,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&(this->data).offset_0x228,
               (long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    break;
  case 1:
    auVar7._8_8_ = in_register_000050c8;
    auVar7._0_8_ = in_d6;
    auVar8._8_8_ = in_register_000050e8;
    auVar8._0_8_ = in_d7;
    src_GuardianSurfaceComponent__003801c8
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,auVar7,auVar8,(long)&(this->data).offset_0x228,
               (long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    break;
  case 2:
    auVar3._8_8_ = in_register_00005048;
    auVar3._0_8_ = in_d2;
    auVar5._8_8_ = in_register_00005068;
    auVar5._0_8_ = in_d3;
    auVar6._8_8_ = in_register_000050c8;
    auVar6._0_8_ = in_d6;
    src_GuardianSurfaceComponent__0037d73c
              (in_q0,in_d1,auVar3,auVar5,in_d4,in_d5,auVar6,in_d7,(long)&(this->data).offset_0x228,
               (ulong *)param_1._0_8_,(long *)param_2._0_8_,param_2._0_8_,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4._0_8_);
    break;
  case 3:
    auVar11._8_8_ = in_register_00005028;
    auVar11._0_8_ = in_d1;
    FUN_0037fa68(in_q0,auVar11,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&(this->data).offset_0x228,
                 (long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
    break;
  case 4:
    src_GuardianSurfaceComponent__0037d2f8
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)&(this->data).offset_0x228,
               (long *)param_1._0_8_,(long *)&(this->data).field_0x100,param_2._0_8_,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4._0_8_);
    break;
  default:
    local_70 = 
    "virtual void OVR::Guardian::GuardianSurface::BuildSurfaceBox(const std::vector<OVR::Vector3f> &, OVR::Guardian::SurfaceMarkerMeshType, const float, const std::unordered_map<GuardianSurfaceHelper::SurfaceMarkerFace, float> &)"
    ;
    uStack_68 = 0xe0;
    auVar11 = FUN_002e2f90(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_70,
                           param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                           param_3._8_8_,param_4._0_8_);
    __n = auVar11._8_8_;
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,__n,param_1._8_8_,
                 param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    }
    if (__n < 0x17) {
      pvVar9 = (void *)((ulong)&local_60 | 1);
      local_60 = CONCAT71(local_60._1_7_,(char)(auVar11._8_4_ << 1));
      if (__n != 0) goto LAB_00379fe0;
    }
    else {
      uVar10 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar9 = operator_new(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar10,__n,
                            param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,
                            param_4._0_8_);
      local_60 = uVar10 | 1;
      local_58 = __n;
      local_50 = pvVar9;
LAB_00379fe0:
      memcpy(pvVar9,auVar11._0_8_,__n);
    }
    *(undefined1 *)((long)pvVar9 + __n) = 0;
    pvVar9 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar9 = local_50;
    }
                    /* try { // try from 0037a00c to 0037a023 has its CatchHandler @ 0037a068 */
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurface.cpp"
                 ,"[%s] Unknown Surface Marker Mesh Type.",pvVar9,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
    if ((local_60 & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037a114  OVR::Guardian::GuardianSurface::vfunction8_for_IGuardianSurface  size=16

void __thiscall
OVR::Guardian::GuardianSurface::vfunction8_for_IGuardianSurface(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a120. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)&(this->data).field_0x498 + 0x10))();
  return;
}


// ==== 0037a08c  OVR::Guardian::GuardianSurface::vfunction9_for_GuardianBaseObject  size=80

void __thiscall
OVR::Guardian::GuardianSurface::vfunction9_for_GuardianBaseObject
          (GuardianSurface *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined1 param_7 [16],undefined1 param_8 [16],long param_9,
          long *param_10,ulong param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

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
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 in_q0 [16];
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
  undefined1 in_q6 [16];
  undefined1 in_q7 [16];
  
  switch(param_1._8_8_ & 0xffffffff) {
  case 0:
    auVar3._8_8_ = in_register_00005028;
    auVar3._0_8_ = in_d1;
    auVar8._8_8_ = in_register_00005068;
    auVar8._0_8_ = in_d3;
    auVar11._8_8_ = in_register_00005088;
    auVar11._0_8_ = in_d4;
    auVar14._8_8_ = in_register_000050a8;
    auVar14._0_8_ = in_d5;
    src_GuardianSurfaceComponent__0037f494
              (in_q0,auVar3,in_d2,auVar8,auVar11,auVar14,in_q6,in_q7,
               (long)&(this->data).offset_0x410,(long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,
               param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    return;
  case 1:
    src_GuardianSurfaceComponent__00380b28
              (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_q6,in_q7,(long)&(this->data).offset_0x410,
               (long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    return;
  case 2:
    auVar2._8_8_ = in_register_00005028;
    auVar2._0_8_ = in_d1;
    auVar5._8_8_ = in_register_00005048;
    auVar5._0_8_ = in_d2;
    auVar7._8_8_ = in_register_00005068;
    auVar7._0_8_ = in_d3;
    auVar10._8_8_ = in_register_00005088;
    auVar10._0_8_ = in_d4;
    auVar13._8_8_ = in_register_000050a8;
    auVar13._0_8_ = in_d5;
    src_GuardianSurfaceComponent__00381298
              (in_q0,auVar2,auVar5,auVar7,auVar10,auVar13,in_q6,in_q7,
               (long)&(this->data).offset_0x410,(long *)param_1._0_8_,param_1._8_8_,param_2._0_8_,
               param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    return;
  case 3:
    return;
  default:
    auVar1._8_8_ = in_register_00005028;
    auVar1._0_8_ = in_d1;
    auVar4._8_8_ = in_register_00005048;
    auVar4._0_8_ = in_d2;
    auVar6._8_8_ = in_register_00005068;
    auVar6._0_8_ = in_d3;
    auVar9._8_8_ = in_register_00005088;
    auVar9._0_8_ = in_d4;
    auVar12._8_8_ = in_register_000050a8;
    auVar12._0_8_ = in_d5;
    src_GuardianSurfaceComponent__0037e410
              (in_q0,auVar1,auVar4,auVar6,auVar9,auVar12,in_q6,in_q7,
               (long)&(this->data).offset_0x410,(long *)param_1._0_8_,
               (long *)&(this->data).field_0x100,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    return;
  }
}


// ==== 0037a500  OVR::Guardian::GuardianSurface::vfunction9_for_IGuardianSurface  size=20

void __thiscall
OVR::Guardian::GuardianSurface::vfunction9_for_IGuardianSurface(GuardianSurface *this)

{
                    /* WARNING: Could not recover jumptable at 0x0037a510. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)&this[-1].data.field_0x4a9 + 0x58))();
  return;
}


// ==== 00383398  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction10_for_GuardianBaseObject  size=8

void __thiscall
OVR::Guardian::GuardianSurfaceCrosshairs::vfunction10_for_GuardianBaseObject
          (GuardianSurfaceCrosshairs *this,undefined4 param_1,long param_2)

{
  undefined4 in_s0;
  
  *(undefined4 *)&this[1].data.offset_0x48 = in_s0;
  return;
}


// ==== 003833a0  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction11_for_GuardianBaseObject  size=8

void __thiscall
OVR::Guardian::GuardianSurfaceCrosshairs::vfunction11_for_GuardianBaseObject
          (GuardianSurfaceCrosshairs *this)

{
  FUN_002da95c((int *)&(this->data).offset_0x28);
  return;
}


// ==== 003833fc  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction11_for_IGuardianSurfaceCrosshairs  size=8

void __thiscall
OVR::Guardian::GuardianSurfaceCrosshairs::vfunction11_for_IGuardianSurfaceCrosshairs
          (GuardianSurfaceCrosshairs *this)

{
  FUN_002da95c((int *)&this[-1].data.field_0x30);
  return;
}


// ==== 003823bc  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction1_for_IGuardianSurfaceCrosshairs  size=120

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianSurfaceCrosshairs::vfunction1_for_IGuardianSurfaceCrosshairs
          (GuardianSurfaceCrosshairs *this,void *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  memcpy(&this[-1].field_0x70,param_1,0xf8);
  (this->data).offset_0x0 = param_2;
  uVar1 = _DAT_0052f040;
  (this->data).offset_0x10 = uRam000000000052f048;
  (this->data).offset_0x8 = uVar1;
  uVar2 = DAT_0052f028;
  uVar1 = DAT_0052f020;
  *(undefined4 *)&(this->data).offset_0x34 = 0x3f800000;
  (this->data).offset_0x28 = uVar1;
  *(undefined4 *)&(this->data).field_0x30 = uVar2;
  uVar2 = DAT_0052f018;
  uVar1 = DAT_0052f010;
  (this->data).offset_0x44 = 0x3f800000;
  *(undefined8 *)((long)&(this->data).offset_0x34 + 4) = uVar1;
  *(undefined4 *)((long)&(this->data).offset_0x3c + 4) = uVar2;
  return;
}


// ==== 00382cb0  OVR::Guardian::GuardianSurfaceCrosshairs::vfunction2_for_IGuardianSurfaceCrosshairs  size=8

void __thiscall
OVR::Guardian::GuardianSurfaceCrosshairs::vfunction2_for_IGuardianSurfaceCrosshairs
          (GuardianSurfaceCrosshairs *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  vfunction5_for_GuardianBaseObject
            ((GuardianSurfaceCrosshairs *)&this[-1].data,param_1,param_2,param_3,param_4,param_5,
             param_6,param_7,param_8,(long *)param_9,param_10,param_11,param_12,param_13,param_14,
             param_15,param_16);
  return;
}


