// unsorted part 8 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0037abdc  FUN_0037abdc  [none]
//   0037b2b8  FUN_0037b2b8  [none]
//   0037b50c  FUN_0037b50c  [none]
//   0037b6f0  FUN_0037b6f0  [none]
//   0037cc64  FUN_0037cc64  [none]
//   0037d280  FUN_0037d280  [none]
//   003814d0  FUN_003814d0  [none]
//   00381534  FUN_00381534  [none]
//   003815bc  FUN_003815bc  [none]
//   003815c4  FUN_003815c4  [none]
//   003816ec  FUN_003816ec  [none]
//   00381764  FUN_00381764  [none]
//   003817d4  FUN_003817d4  [none]
//   00381a24  FUN_00381a24  [none]
//   00381ac4  FUN_00381ac4  [none]
//   00381b0c  FUN_00381b0c  [none]
//   00381bb8  FUN_00381bb8  [none]
//   00381d0c  FUN_00381d0c  [none]
//   00381e64  FUN_00381e64  [none]
//   00381eb8  FUN_00381eb8  [none]
//   00381f0c  FUN_00381f0c  [none]
//   00381f60  FUN_00381f60  [none]
//   00381fb0  FUN_00381fb0  [none]
//   00383ba0  GuardianSpaceMode::Update  [checklist]
//   00384618  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction7  [class]
//   00384624  GuardianSpaceMode::UpdateCurrentBound  [checklist]
//   003848fc  GuardianSpaceMode::SetActiveBoundToCurrent  [checklist]
//   0038499c  GuardianSpaceMode::OnSpaceCreated  [checklist]
//   00384aa8  GuardianSpaceMode::GetActiveSurfaceDistance  [checklist]
//   00384b14  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction19  [class]
//   00384bb4  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction20  [class]
//   00384d18  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction22  [class]
//   00384d58  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction23  [class]
//   00384d98  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction24  [class]
//   00384dc4  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction25  [class]
//   00384e28  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction11  [class]
//   00384e30  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction12  [class]
//   00384e38  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction13  [class]
//   00384e40  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction15  [class]
//   00384e48  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction16  [class]
//   00384e50  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction17  [class]
//   00384e58  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction18  [class]
//   00384e60  FUN_00384e60  [none]
//   00384eb4  FUN_00384eb4  [none]
//   00384f08  FUN_00384f08  [none]
//   00384f5c  FUN_00384f5c  [none]
//   00384fac  FUN_00384fac  [none]
//   00386a5c  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  [symbol]
//   00386ab8  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  [symbol]
//   00386b1c  FUN_00386b1c  [none]
//   00386b70  FUN_00386b70  [none]
//   00386bd8  FUN_00386bd8  [none]
//   00386df0  FUN_00386df0  [none]
//   0038a878  Math::Remap  [checklist]
//   0038a9d4  FUN_0038a9d4  [none]
//   0038a9f0  FUN_0038a9f0  [none]
//   0038aa00  FUN_0038aa00  [none]
//   0038ac20  FUN_0038ac20  [none]
//   0038ac64  FUN_0038ac64  [none]
//   0038ad88  FUN_0038ad88  [none]
//   0038b118  FUN_0038b118  [none]
//   0038b230  FUN_0038b230  [none]

// ==== 0037abdc  FUN_0037abdc  size=1680

void FUN_0037abdc(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,short param_8,long *param_9,long *param_10,long *param_11,
                 uint *param_12,long *param_13,long *param_14,undefined8 param_15,uint param_16,
                 undefined8 param_17,uint param_18,undefined8 param_19,undefined8 param_20,
                 byte param_21)

{
  ulong *puVar1;
  short sVar2;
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined8 uVar25;
  short sVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  long *plVar29;
  long *plVar30;
  undefined8 *puVar31;
  long *plVar32;
  uint *puVar33;
  long *plVar34;
  long *plVar35;
  undefined8 *puVar36;
  ulong *puVar37;
  long lVar38;
  long lVar39;
  int iVar40;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  uint uVar41;
  uint extraout_s0_07;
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
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 uVar42;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 uVar43;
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
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
  undefined8 extraout_var_25;
  undefined8 extraout_var_26;
  undefined8 extraout_var_27;
  undefined8 uVar44;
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
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  short local_c4 [2];
  short *local_c0;
  short *local_b8;
  short *local_b0;
  undefined8 local_a8;
  uint local_a0;
  undefined8 local_98;
  uint local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  long local_68;
  
  uVar53 = param_6._0_4_;
  uVar54 = param_6._4_4_;
  uVar51 = param_5._0_4_;
  uVar52 = param_5._4_4_;
  uVar49 = param_4._0_4_;
  uVar50 = param_4._4_4_;
  uVar47 = param_3._0_4_;
  uVar48 = param_3._4_4_;
  uVar45 = param_2._0_4_;
  uVar46 = param_2._4_4_;
  uVar43 = param_1._0_4_;
  uVar42 = param_1._4_4_;
  uVar44 = param_1._8_8_;
  lVar3 = tpidr_el0;
  uVar55 = 0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar56 = 0;
  local_98 = param_15;
  local_90 = param_16;
  local_a8 = param_17;
  local_a0 = param_18;
  puVar27 = (undefined8 *)param_9[1];
  plVar29 = param_9;
  plVar30 = param_10;
  plVar32 = param_11;
  puVar33 = param_12;
  plVar34 = param_13;
  plVar35 = param_14;
  local_88 = uVar49;
  uStack_84 = uVar51;
  local_80 = uVar53;
  local_78 = uVar43;
  uStack_74 = uVar45;
  local_70 = uVar47;
  if (puVar27 == (undefined8 *)param_9[2]) {
    FUN_002ce73c(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,param_6._0_8_,
                 (ulong)param_18,(ulong)param_16,param_9,(undefined8 *)&local_88,param_9,param_10,
                 param_11,param_12,param_13,param_14);
    puVar36 = (undefined8 *)param_9[1];
    uVar43 = extraout_s0;
    uVar42 = extraout_var;
    uVar44 = extraout_var_20;
  }
  else {
    puVar36 = (undefined8 *)((long)puVar27 + 0xc);
    *(undefined4 *)(puVar27 + 1) = uVar53;
    *puVar27 = CONCAT44(uVar51,uVar49);
    param_9[1] = (long)puVar36;
  }
  if (puVar36 == (undefined8 *)param_9[2]) {
    auVar4._4_4_ = uVar42;
    auVar4._0_4_ = uVar43;
    auVar4._8_8_ = uVar44;
    FUN_002ce73c(auVar4,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                 CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                 CONCAT44(uVar56,param_16),param_9,&local_98,plVar29,plVar30,plVar32,puVar33,plVar34
                 ,plVar35);
    puVar27 = (undefined8 *)param_9[1];
    uVar43 = extraout_s0_00;
    uVar42 = extraout_var_00;
    uVar44 = extraout_var_21;
  }
  else {
    puVar27 = (undefined8 *)((long)puVar36 + 0xc);
    *(uint *)(puVar36 + 1) = local_90;
    *puVar36 = local_98;
    param_9[1] = (long)puVar27;
  }
  puVar36 = (undefined8 *)*param_14;
  puVar31 = (undefined8 *)param_14[1];
  auVar5._4_4_ = uVar42;
  auVar5._0_4_ = uVar43;
  auVar5._8_8_ = uVar44;
  FUN_0037b2b8(auVar5,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
               CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
               CONCAT44(uVar56,param_16),param_9,puVar27,puVar36,puVar31,plVar32,puVar33,plVar34,
               plVar35);
  puVar27 = (undefined8 *)param_9[1];
  if (puVar27 == (undefined8 *)param_9[2]) {
    auVar6._4_4_ = extraout_var_01;
    auVar6._0_4_ = extraout_s0_01;
    auVar6._8_8_ = extraout_var_22;
    FUN_002ce73c(auVar6,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                 CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                 CONCAT44(uVar56,param_16),param_9,&local_a8,puVar36,puVar31,plVar32,puVar33,plVar34
                 ,plVar35);
    uVar43 = extraout_s0_02;
    uVar42 = extraout_var_02;
    uVar44 = extraout_var_23;
  }
  else {
    *(uint *)(puVar27 + 1) = local_a0;
    *puVar27 = local_a8;
    param_9[1] = (long)puVar27 + 0xc;
    uVar43 = extraout_s0_01;
    uVar42 = extraout_var_01;
    uVar44 = extraout_var_22;
  }
  iVar40 = (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555;
  if (iVar40 + 2 < 0 == SCARRY4(iVar40,2)) {
    iVar40 = -1;
    do {
      puVar27 = (undefined8 *)param_9[4];
      if (puVar27 == (undefined8 *)param_9[5]) {
        auVar7._4_4_ = uVar42;
        auVar7._0_4_ = uVar43;
        auVar7._8_8_ = uVar44;
        FUN_002ce73c(auVar7,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                     CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                     CONCAT44(uVar56,param_16),param_9 + 3,(undefined8 *)&local_78,puVar36,puVar31,
                     plVar32,puVar33,plVar34,plVar35);
        uVar43 = extraout_s0_03;
        uVar42 = extraout_var_03;
        uVar44 = extraout_var_24;
      }
      else {
        *(undefined4 *)(puVar27 + 1) = local_70;
        *puVar27 = CONCAT44(uStack_74,local_78);
        param_9[4] = (long)puVar27 + 0xc;
      }
      iVar40 = iVar40 + 1;
    } while (iVar40 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555 + 2);
  }
  puVar27 = (undefined8 *)param_9[0xd];
  puVar28 = (undefined8 *)*param_11;
  plVar29 = param_9 + 0xc;
  if (puVar27 == (undefined8 *)param_9[0xe]) {
    auVar8._4_4_ = uVar42;
    auVar8._0_4_ = uVar43;
    auVar8._8_8_ = uVar44;
    FUN_002ce9a8(auVar8,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                 CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                 CONCAT44(uVar56,param_16),plVar29,puVar28,puVar36,puVar31,plVar32,puVar33,plVar34,
                 plVar35);
    puVar28 = (undefined8 *)param_9[0xd];
    uVar43 = extraout_s0_04;
    uVar42 = extraout_var_04;
    uVar44 = extraout_var_25;
  }
  else {
    uVar44 = puVar28[1];
    uVar25 = *puVar28;
    uVar43 = (undefined4)uVar25;
    uVar42 = (undefined4)((ulong)uVar25 >> 0x20);
    puVar28 = puVar27 + 2;
    puVar27[1] = uVar44;
    *puVar27 = uVar25;
    param_9[0xd] = (long)puVar28;
  }
  puVar27 = (undefined8 *)(*param_11 + 0x10);
  if (puVar28 == (undefined8 *)param_9[0xe]) {
    auVar9._4_4_ = uVar42;
    auVar9._0_4_ = uVar43;
    auVar9._8_8_ = uVar44;
    FUN_002ce9a8(auVar9,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                 CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                 CONCAT44(uVar56,param_16),plVar29,puVar27,puVar36,puVar31,plVar32,puVar33,plVar34,
                 plVar35);
    uVar43 = extraout_s0_05;
    uVar42 = extraout_var_05;
    uVar44 = extraout_var_26;
  }
  else {
    uVar44 = *(undefined8 *)(*param_11 + 0x18);
    uVar25 = *puVar27;
    uVar43 = (undefined4)uVar25;
    uVar42 = (undefined4)((ulong)uVar25 >> 0x20);
    puVar28[1] = uVar44;
    *puVar28 = uVar25;
    param_9[0xd] = (long)(puVar28 + 2);
  }
  if (0 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555) {
    iVar40 = 0;
    do {
      puVar28 = (undefined8 *)param_9[0xd];
      puVar27 = (undefined8 *)(*param_11 + 0x10);
      if (puVar28 == (undefined8 *)param_9[0xe]) {
        auVar10._4_4_ = uVar42;
        auVar10._0_4_ = uVar43;
        auVar10._8_8_ = uVar44;
        FUN_002ce9a8(auVar10,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49)
                     ,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                     CONCAT44(uVar56,param_16),plVar29,puVar27,puVar36,puVar31,plVar32,puVar33,
                     plVar34,plVar35);
        uVar43 = extraout_s0_06;
        uVar42 = extraout_var_06;
        uVar44 = extraout_var_27;
      }
      else {
        uVar44 = *(undefined8 *)(*param_11 + 0x18);
        uVar25 = *puVar27;
        uVar43 = (undefined4)uVar25;
        uVar42 = (undefined4)((ulong)uVar25 >> 0x20);
        puVar28[1] = uVar44;
        *puVar28 = uVar25;
        param_9[0xd] = (long)(puVar28 + 2);
      }
      iVar40 = iVar40 + 1;
    } while (iVar40 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555);
  }
  puVar28 = (undefined8 *)param_9[0xd];
  puVar27 = (undefined8 *)(*param_11 + 0x20);
  if (puVar28 == (undefined8 *)param_9[0xe]) {
    auVar11._4_4_ = uVar42;
    auVar11._0_4_ = uVar43;
    auVar11._8_8_ = uVar44;
    FUN_002ce9a8(auVar11,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                 CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                 CONCAT44(uVar56,param_16),plVar29,puVar27,puVar36,puVar31,plVar32,puVar33,plVar34,
                 plVar35);
  }
  else {
    uVar44 = *puVar27;
    puVar28[1] = *(undefined8 *)(*param_11 + 0x28);
    *puVar28 = uVar44;
    param_9[0xd] = (long)(puVar28 + 2);
  }
  plVar29 = param_9 + 0xf;
  local_c0 = (short *)(ulong)*param_12;
  puVar1 = (ulong *)param_9[0x10];
  if (puVar1 < (ulong *)param_9[0x11]) {
    puVar37 = puVar1 + 1;
    *puVar1 = (ulong)local_c0;
    param_9[0x10] = (long)puVar37;
  }
  else {
    FUN_002d936c(ZEXT416(*param_12),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                 CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                 CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),plVar29,&local_c0,puVar36,
                 puVar31,plVar32,puVar33,plVar34,plVar35);
    puVar37 = (ulong *)param_9[0x10];
  }
  local_c0 = (short *)(ulong)param_12[1];
  if (puVar37 < (ulong *)param_9[0x11]) {
    *puVar37 = (ulong)local_c0;
    param_9[0x10] = (long)(puVar37 + 1);
  }
  else {
    FUN_002d936c(ZEXT416(param_12[1]),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                 CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                 CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),plVar29,&local_c0,puVar36,
                 puVar31,plVar32,puVar33,plVar34,plVar35);
  }
  lVar38 = *param_13;
  if (0 < (int)((ulong)(param_13[1] - lVar38) >> 2)) {
    lVar39 = 0;
    do {
      uVar41 = *(uint *)(lVar38 + lVar39 * 4);
      local_c0 = (short *)(ulong)uVar41;
      puVar1 = (ulong *)param_9[0x10];
      if (puVar1 < (ulong *)param_9[0x11]) {
        *puVar1 = (ulong)local_c0;
        param_9[0x10] = (long)(puVar1 + 1);
      }
      else {
        FUN_002d936c(ZEXT416(uVar41),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                     CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                     CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),plVar29,&local_c0,puVar36,
                     puVar31,plVar32,puVar33,plVar34,plVar35);
      }
      lVar38 = *param_13;
      lVar39 = lVar39 + 1;
    } while (lVar39 < (int)((ulong)(param_13[1] - lVar38) >> 2));
  }
  uVar41 = param_12[2];
  uVar43 = 0;
  uVar44 = 0;
  local_c0 = (short *)(ulong)uVar41;
  puVar1 = (ulong *)param_9[0x10];
  if (puVar1 < (ulong *)param_9[0x11]) {
    *puVar1 = (ulong)local_c0;
    param_9[0x10] = (long)(puVar1 + 1);
  }
  else {
    FUN_002d936c(ZEXT416(uVar41),CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                 CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                 CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),plVar29,&local_c0,puVar36,
                 puVar31,plVar32,puVar33,plVar34,plVar35);
    uVar41 = extraout_s0_07;
    uVar43 = extraout_var_07;
    uVar44 = extraout_var_28;
  }
  local_c0 = (short *)0x0;
  local_b8 = (short *)0x0;
  local_b0 = (short *)0x0;
  if ((param_21 & 1) == 0) {
                    /* try { // try from 0037afd8 to 0037afe3 has its CatchHandler @ 0037b27c */
    auVar12._4_4_ = uVar43;
    auVar12._0_4_ = uVar41;
    auVar12._8_8_ = uVar44;
    local_c4[0] = param_8;
    FUN_002ceb00(auVar12,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                 CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                 CONCAT44(uVar56,param_16),(long *)&local_c0,local_c4,puVar36,puVar31,plVar32,
                 puVar33,plVar34,plVar35);
    sVar2 = param_8 + 1;
    if (local_b8 < local_b0) {
      *local_b8 = sVar2;
      uVar43 = extraout_s0_09;
      uVar42 = extraout_var_09;
      uVar44 = extraout_var_30;
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037b030 to 0037b03b has its CatchHandler @ 0037b274 */
      auVar13._4_4_ = extraout_var_09;
      auVar13._0_4_ = extraout_s0_09;
      auVar13._8_8_ = extraout_var_30;
      local_c4[0] = sVar2;
      FUN_002ceb00(auVar13,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                   CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                   CONCAT44(uVar56,param_16),(long *)&local_c0,local_c4,puVar36,puVar31,plVar32,
                   puVar33,plVar34,plVar35);
      uVar43 = extraout_s0_11;
      uVar42 = extraout_var_11;
      uVar44 = extraout_var_32;
    }
    local_c4[0] = param_8 + 2;
    if (local_b8 < local_b0) {
      *local_b8 = local_c4[0];
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037b13c to 0037b147 has its CatchHandler @ 0037b26c */
      auVar14._4_4_ = uVar42;
      auVar14._0_4_ = uVar43;
      auVar14._8_8_ = uVar44;
      FUN_002ceb00(auVar14,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                   CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                   CONCAT44(uVar56,param_16),(long *)&local_c0,local_c4,puVar36,puVar31,plVar32,
                   puVar33,plVar34,plVar35);
      uVar43 = extraout_s0_16;
      uVar42 = extraout_var_16;
      uVar44 = extraout_var_37;
    }
    if (0 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555) {
      iVar40 = 0;
      do {
        sVar26 = param_8 + (short)iVar40;
        local_c4[0] = sVar26 + 2;
        if (local_b8 < local_b0) {
          *local_b8 = local_c4[0];
          local_b8 = local_b8 + 1;
        }
        else {
                    /* try { // try from 0037b190 to 0037b19b has its CatchHandler @ 0037b294 */
          auVar15._4_4_ = uVar42;
          auVar15._0_4_ = uVar43;
          auVar15._8_8_ = uVar44;
          FUN_002ceb00(auVar15,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                       CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),(long *)&local_c0,
                       local_c4,puVar36,puVar31,plVar32,puVar33,plVar34,plVar35);
          uVar43 = extraout_s0_17;
          uVar42 = extraout_var_17;
          uVar44 = extraout_var_38;
        }
        if (local_b8 < local_b0) {
          *local_b8 = sVar2;
          local_b8 = local_b8 + 1;
        }
        else {
                    /* try { // try from 0037b1bc to 0037b1c7 has its CatchHandler @ 0037b288 */
          auVar16._4_4_ = uVar42;
          auVar16._0_4_ = uVar43;
          auVar16._8_8_ = uVar44;
          local_c4[0] = sVar2;
          FUN_002ceb00(auVar16,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                       CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),(long *)&local_c0,
                       local_c4,puVar36,puVar31,plVar32,puVar33,plVar34,plVar35);
          uVar43 = extraout_s0_18;
          uVar42 = extraout_var_18;
          uVar44 = extraout_var_39;
        }
        local_c4[0] = sVar26 + 3;
        if (local_b8 < local_b0) {
          *local_b8 = local_c4[0];
          local_b8 = local_b8 + 1;
        }
        else {
                    /* try { // try from 0037b1ec to 0037b1f7 has its CatchHandler @ 0037b290 */
          auVar17._4_4_ = uVar42;
          auVar17._0_4_ = uVar43;
          auVar17._8_8_ = uVar44;
          FUN_002ceb00(auVar17,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                       CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),(long *)&local_c0,
                       local_c4,puVar36,puVar31,plVar32,puVar33,plVar34,plVar35);
          uVar43 = extraout_s0_19;
          uVar42 = extraout_var_19;
          uVar44 = extraout_var_40;
        }
        iVar40 = iVar40 + 1;
      } while (iVar40 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555);
    }
  }
  else {
    local_c4[0] = param_8 + 2;
                    /* try { // try from 0037afa8 to 0037afb3 has its CatchHandler @ 0037b280 */
    auVar18._4_4_ = uVar43;
    auVar18._0_4_ = uVar41;
    auVar18._8_8_ = uVar44;
    FUN_002ceb00(auVar18,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                 CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                 CONCAT44(uVar56,param_16),(long *)&local_c0,local_c4,puVar36,puVar31,plVar32,
                 puVar33,plVar34,plVar35);
    sVar2 = param_8 + 1;
    if (local_b8 < local_b0) {
      *local_b8 = sVar2;
      uVar43 = extraout_s0_08;
      uVar42 = extraout_var_08;
      uVar44 = extraout_var_29;
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037b004 to 0037b00f has its CatchHandler @ 0037b278 */
      auVar19._4_4_ = extraout_var_08;
      auVar19._0_4_ = extraout_s0_08;
      auVar19._8_8_ = extraout_var_29;
      local_c4[0] = sVar2;
      FUN_002ceb00(auVar19,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                   CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                   CONCAT44(uVar56,param_16),(long *)&local_c0,local_c4,puVar36,puVar31,plVar32,
                   puVar33,plVar34,plVar35);
      uVar43 = extraout_s0_10;
      uVar42 = extraout_var_10;
      uVar44 = extraout_var_31;
    }
    if (local_b8 < local_b0) {
      *local_b8 = param_8;
      local_c4[0] = param_8;
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037b060 to 0037b06b has its CatchHandler @ 0037b270 */
      auVar20._4_4_ = uVar42;
      auVar20._0_4_ = uVar43;
      auVar20._8_8_ = uVar44;
      local_c4[0] = param_8;
      FUN_002ceb00(auVar20,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
                   CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
                   CONCAT44(uVar56,param_16),(long *)&local_c0,local_c4,puVar36,puVar31,plVar32,
                   puVar33,plVar34,plVar35);
      uVar43 = extraout_s0_12;
      uVar42 = extraout_var_12;
      uVar44 = extraout_var_33;
    }
    if (0 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555) {
      iVar40 = 0;
      do {
        sVar26 = param_8 + (short)iVar40;
        local_c4[0] = sVar26 + 3;
        if (local_b8 < local_b0) {
          *local_b8 = local_c4[0];
          local_b8 = local_b8 + 1;
        }
        else {
                    /* try { // try from 0037b0b4 to 0037b0bf has its CatchHandler @ 0037b29c */
          auVar21._4_4_ = uVar42;
          auVar21._0_4_ = uVar43;
          auVar21._8_8_ = uVar44;
          FUN_002ceb00(auVar21,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                       CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),(long *)&local_c0,
                       local_c4,puVar36,puVar31,plVar32,puVar33,plVar34,plVar35);
          uVar43 = extraout_s0_13;
          uVar42 = extraout_var_13;
          uVar44 = extraout_var_34;
        }
        if (local_b8 < local_b0) {
          *local_b8 = sVar2;
          local_b8 = local_b8 + 1;
        }
        else {
                    /* try { // try from 0037b0e0 to 0037b0eb has its CatchHandler @ 0037b28c */
          auVar22._4_4_ = uVar42;
          auVar22._0_4_ = uVar43;
          auVar22._8_8_ = uVar44;
          local_c4[0] = sVar2;
          FUN_002ceb00(auVar22,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                       CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),(long *)&local_c0,
                       local_c4,puVar36,puVar31,plVar32,puVar33,plVar34,plVar35);
          uVar43 = extraout_s0_14;
          uVar42 = extraout_var_14;
          uVar44 = extraout_var_35;
        }
        local_c4[0] = sVar26 + 2;
        if (local_b8 < local_b0) {
          *local_b8 = local_c4[0];
          local_b8 = local_b8 + 1;
        }
        else {
                    /* try { // try from 0037b110 to 0037b11b has its CatchHandler @ 0037b298 */
          auVar23._4_4_ = uVar42;
          auVar23._0_4_ = uVar43;
          auVar23._8_8_ = uVar44;
          FUN_002ceb00(auVar23,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),
                       CONCAT44(uVar50,uVar49),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar55,param_18),CONCAT44(uVar56,param_16),(long *)&local_c0,
                       local_c4,puVar36,puVar31,plVar32,puVar33,plVar34,plVar35);
          uVar43 = extraout_s0_15;
          uVar42 = extraout_var_15;
          uVar44 = extraout_var_36;
        }
        iVar40 = iVar40 + 1;
      } while (iVar40 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555);
    }
  }
  auVar24._4_4_ = uVar42;
  auVar24._0_4_ = uVar43;
  auVar24._8_8_ = uVar44;
                    /* try { // try from 0037b220 to 0037b223 has its CatchHandler @ 0037b284 */
  FUN_002d88a0(auVar24,CONCAT44(uVar46,uVar45),CONCAT44(uVar48,uVar47),CONCAT44(uVar50,uVar49),
               CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar55,param_18),
               CONCAT44(uVar56,param_16),param_10,(undefined2 *)param_10[1],local_c0,local_b8,
               plVar32,puVar33,plVar34,plVar35);
  if (local_c0 != (short *)0x0) {
    local_b8 = local_c0;
    operator_delete(local_c0);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0037b2b8  FUN_0037b2b8  size=524

undefined8 *
FUN_0037b2b8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  void *local_70;
  long local_68;
  undefined8 *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (0 < (long)param_12 - (long)param_11) {
    puVar3 = (undefined8 *)param_9[1];
    lVar4 = (long)param_12 - (long)param_11 >> 2;
    lVar10 = lVar4 * -0x5555555555555555;
    lVar5 = param_9[2] - (long)puVar3 >> 2;
    if (lVar10 + lVar5 * 0x5555555555555555 == 0 || lVar10 < lVar5 * -0x5555555555555555) {
      lVar5 = (long)puVar3 - (long)param_10 >> 2;
      puVar11 = param_12;
      if (lVar10 + lVar5 * 0x5555555555555555 != 0 && lVar5 * -0x5555555555555555 <= lVar10) {
        puVar11 = (undefined8 *)((long)param_11 + lVar5 * 4);
        puVar2 = puVar3;
        for (puVar7 = puVar11; puVar7 != param_12; puVar7 = (undefined8 *)((long)puVar7 + 0xc)) {
          uVar9 = *puVar7;
          *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar7 + 1);
          *puVar2 = uVar9;
          puVar2 = (undefined8 *)((long)puVar2 + 0xc);
        }
        param_9[1] = (long)puVar2;
        if ((long)puVar3 - (long)param_10 < 1) goto LAB_0037b48c;
      }
      FUN_00381ac4((long)param_9,param_10,puVar3,(long)param_10 + lVar4 * 4);
      if ((long)puVar11 - (long)param_11 != 0) {
        memmove(param_10,param_11,(long)puVar11 - (long)param_11);
      }
    }
    else {
      lVar5 = *param_9;
      uVar8 = lVar10 + ((long)puVar3 - lVar5 >> 2) * -0x5555555555555555;
      if (0x1555555555555555 < uVar8) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error
                  (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   puVar3,param_12,param_13,param_14,param_15,param_16);
      }
      lVar10 = param_9[2] - lVar5 >> 2;
      uVar6 = lVar10 * 0x5555555555555556;
      if (uVar8 <= uVar6) {
        uVar8 = uVar6;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar10 * -0x5555555555555555)) {
        uVar8 = 0x1555555555555555;
      }
      FUN_002ce8a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,uVar8,
                   ((long)param_10 - lVar5 >> 2) * -0x5555555555555555,param_9 + 2,param_13,param_14
                   ,param_15,param_16);
      lVar5 = lVar4 * 4;
      puVar3 = local_60;
      do {
        uVar9 = *param_11;
        lVar5 = lVar5 + -0xc;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(param_11 + 1);
        *puVar3 = uVar9;
        puVar3 = (undefined8 *)((long)puVar3 + 0xc);
        param_11 = (undefined8 *)((long)param_11 + 0xc);
      } while (lVar5 != 0);
      local_60 = (undefined8 *)((long)local_60 + lVar4 * 4);
                    /* try { // try from 0037b3b0 to 0037b3bf has its CatchHandler @ 0037b4c4 */
      param_10 = (undefined8 *)FUN_00381b0c(param_9,&local_70,param_10);
      if ((long)local_60 - local_68 != 0) {
        local_60 = (undefined8 *)
                   ((long)local_60 +
                   ((((long)local_60 - local_68) - 0xcU) / 0xc ^ 0xffffffffffffffff) * 0xc);
      }
      if (local_70 != (void *)0x0) {
        operator_delete(local_70);
      }
    }
  }
LAB_0037b48c:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return param_10;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037b50c  FUN_0037b50c  size=484

void FUN_0037b50c(float param_1,float param_2,undefined1 param_3 [16],undefined1 param_4 [16],
                 undefined1 param_5 [16],undefined1 param_6 [16],undefined8 param_7,float *param_8,
                 long *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,float param_16)

{
  float *pfVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float local_9c;
  long local_98;
  
  uVar20 = param_6._4_4_;
  fVar18 = param_6._0_4_;
  uVar17 = param_5._4_4_;
  fVar16 = param_5._0_4_;
  uVar15 = param_4._4_4_;
  fVar13 = param_4._0_4_;
  uVar12 = param_3._4_4_;
  fVar11 = param_3._0_4_;
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  pfVar5 = (float *)*param_10;
  fVar26 = *param_8;
  fVar9 = param_8[1];
  fVar27 = param_8[2];
  param_10[1] = (long)pfVar5;
  lVar6 = *param_9;
  if (0 < (int)((ulong)(param_9[1] - lVar6) >> 2) * -0x55555555) {
    fVar28 = fVar16 - param_2;
    fVar23 = fVar13 - param_1;
    fVar29 = param_15._4_4_ - fVar16;
    fVar22 = (float)param_15 - fVar13;
    fVar24 = param_16 - fVar18;
    fVar25 = fVar18 - fVar11;
    lVar7 = 0;
    lVar8 = 1;
    plVar3 = param_9;
    plVar4 = param_10;
    fVar14 = fVar13;
    fVar19 = fVar18;
    while( true ) {
      pfVar1 = (float *)(lVar6 + lVar7);
      fVar21 = fVar28 * (pfVar1[1] - fVar16);
      fVar10 = (fVar25 + (pfVar1[2] - fVar18) * (fVar23 + (*pfVar1 - fVar13) * fVar21)) /
               SQRT(fVar25 + fVar25 * (fVar23 + fVar23 * fVar28 * fVar28));
      local_9c = (fVar9 - fVar26) +
                 fVar10 * ((fVar27 - fVar9) +
                          ((fVar24 + (pfVar1[2] - fVar11) *
                                     (fVar22 + (*pfVar1 - param_1) * fVar29 * (pfVar1[1] - param_2))
                           ) / SQRT(fVar24 + fVar24 * (fVar22 + fVar22 * fVar29 * fVar29))) *
                          *param_8);
      if (pfVar5 == (float *)param_10[2]) {
        FUN_00381bb8(ZEXT416((uint)local_9c),(ulong)(uint)fVar10,CONCAT44(uVar12,fVar11),
                     CONCAT44(uVar15,fVar14),CONCAT44(uVar17,fVar16),CONCAT44(uVar20,fVar19),
                     (ulong)(uint)(pfVar1[2] - fVar18),(ulong)(uint)fVar21,param_10,&local_9c,plVar3
                     ,plVar4,param_11,param_12,param_13,param_14);
        uVar12 = 0;
        uVar17 = 0;
      }
      else {
        *pfVar5 = local_9c;
        param_10[1] = (long)(pfVar5 + 1);
      }
      lVar6 = *param_9;
      if ((int)((ulong)(param_9[1] - lVar6) >> 2) * -0x55555555 <= lVar8) break;
      pfVar5 = (float *)param_10[1];
      lVar7 = lVar7 + 0xc;
      lVar8 = lVar8 + 1;
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037b6f0  FUN_0037b6f0  size=4620

void FUN_0037b6f0(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined8 param_7,undefined8 param_8,long *param_9,long *param_10,
                 long *param_11,long *param_12,long *param_13,undefined8 param_14,
                 undefined8 param_15,float param_16,undefined8 param_17,float param_18,
                 float param_19)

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
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  void *pvVar69;
  long *plVar70;
  undefined8 extraout_x0;
  undefined8 extraout_x0_00;
  undefined8 extraout_x0_01;
  undefined8 extraout_x0_02;
  undefined8 extraout_x0_03;
  undefined8 extraout_x0_04;
  undefined8 extraout_x0_05;
  undefined8 extraout_x0_06;
  undefined8 extraout_x0_07;
  undefined8 extraout_x0_08;
  undefined8 extraout_x0_09;
  undefined8 extraout_x0_10;
  undefined8 extraout_x0_11;
  undefined8 extraout_x0_12;
  undefined8 extraout_x0_13;
  undefined8 extraout_x0_14;
  undefined8 extraout_x0_15;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  void **ppvVar71;
  long *plVar72;
  void **ppvVar73;
  long *plVar74;
  void **ppvVar75;
  long **pplVar76;
  uint *puVar77;
  long *plVar78;
  float *pfVar79;
  long *plVar80;
  float *pfVar81;
  float fVar82;
  undefined4 extraout_s0;
  float fVar83;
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
  undefined8 extraout_var_63;
  undefined8 extraout_var_64;
  undefined8 extraout_var_65;
  undefined8 extraout_var_66;
  undefined8 extraout_var_67;
  undefined8 extraout_var_68;
  undefined8 extraout_var_69;
  undefined8 extraout_var_70;
  undefined8 extraout_var_71;
  undefined8 extraout_var_72;
  undefined8 extraout_var_73;
  undefined8 extraout_var_74;
  undefined8 extraout_var_75;
  undefined8 extraout_var_76;
  undefined8 extraout_var_77;
  undefined8 extraout_var_78;
  undefined8 extraout_var_79;
  undefined8 extraout_var_80;
  undefined8 extraout_var_81;
  undefined8 extraout_var_82;
  undefined8 extraout_var_83;
  undefined8 extraout_var_84;
  undefined8 extraout_var_85;
  undefined8 extraout_var_86;
  undefined8 extraout_var_87;
  undefined8 extraout_var_88;
  undefined8 extraout_var_89;
  undefined8 extraout_var_90;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  undefined4 uVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  undefined4 uVar97;
  undefined4 uVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  undefined4 uVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  undefined4 uVar108;
  undefined4 uVar109;
  float fVar110;
  float fVar111;
  float fVar112;
  long lVar114;
  float fVar115;
  float fVar116;
  undefined4 uVar117;
  undefined4 uVar118;
  float fVar119;
  float fVar120;
  undefined8 uVar121;
  float fVar122;
  float fVar123;
  undefined8 uVar124;
  float fVar125;
  float fVar126;
  undefined8 uVar127;
  float fVar128;
  float fVar129;
  float fVar130;
  undefined8 uVar131;
  undefined8 uVar132;
  float fVar133;
  float fVar134;
  float fVar135;
  undefined8 uVar136;
  undefined8 uVar137;
  float fVar138;
  float fVar139;
  undefined8 uVar140;
  float fVar141;
  undefined8 uVar142;
  float fVar143;
  undefined8 uVar144;
  float fVar145;
  float fVar146;
  float fVar147;
  float fVar148;
  float fVar149;
  float fVar150;
  float fVar151;
  float fVar152;
  float fVar153;
  float fVar154;
  float fVar155;
  float fVar156;
  float fVar157;
  undefined8 in_stack_fffffffffffffbe0;
  undefined8 in_stack_fffffffffffffbe8;
  void *local_318;
  void *local_310;
  void *local_300;
  void *local_2f8;
  void *local_2e8;
  void *local_2e0;
  void *local_2d0;
  void *local_2c8;
  void *local_2b8;
  void *local_2b0;
  void *local_2a0;
  void *local_298;
  void *local_288;
  void *local_280;
  void *local_270;
  void *local_268;
  void *local_258;
  void *local_250;
  void *local_240;
  void *local_238;
  void *local_228;
  void *local_220;
  long *local_210;
  long *local_208;
  long *local_200;
  void *local_1f8;
  void *local_1f0;
  long *local_1e0;
  long *local_1d8;
  long *local_1d0;
  void *local_1c8;
  void *local_1c0;
  long *local_1b0;
  long *local_1a8;
  long *local_1a0;
  void *local_198;
  void *local_190;
  long *local_180;
  long *local_178;
  long *local_170;
  void *local_168;
  void *local_160;
  long *local_150;
  long *local_148;
  long *local_140;
  void *local_138;
  void *local_130;
  float local_120;
  float fStack_11c;
  uint local_118;
  float local_114;
  float fStack_110;
  undefined4 local_10c;
  float local_108;
  float fStack_104;
  undefined8 local_100;
  float local_f0;
  float local_ec;
  float local_e8;
  uint uStack_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  uint uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long local_a8;
  ulong uVar113;
  
  lVar1 = tpidr_el0;
  local_a8 = *(long *)(lVar1 + 0x28);
  if (((ulong)(param_11[1] - *param_11 >> 4) < 4) ||
     (pfVar79 = (float *)*param_12, (ulong)(param_12[1] - (long)pfVar79 >> 2) < 4))
  goto LAB_0037c8b8;
  fVar147 = param_5 - param_2;
  fVar149 = param_4 - param_1;
  fVar92 = param_6 - param_3;
  fVar103 = param_15._4_4_ - param_2;
  fVar133 = SQRT(fVar92 + fVar92 * (fVar149 + fVar149 * fVar147 * fVar147));
  fVar154 = param_17._4_4_ - param_2;
  fVar99 = (float)param_15 - param_1;
  fVar110 = param_16 - param_3;
  fVar156 = (float)param_17 - param_1;
  fVar152 = param_18 - param_3;
  fVar84 = SQRT(fVar110 + fVar110 * (fVar99 + fVar99 * fVar103 * fVar103));
  fVar85 = 1.0 / fVar133;
  if (fVar133 == 0.0) {
    fVar85 = fVar133;
  }
  fVar115 = 1.0 / fVar84;
  if (fVar84 == 0.0) {
    fVar115 = fVar84;
  }
  fVar92 = fVar92 * fVar85;
  fVar103 = fVar103 * fVar115;
  uVar102 = 0;
  fVar149 = fVar149 * fVar85;
  fVar147 = fVar147 * fVar85;
  fVar104 = fVar92 * fVar103;
  uVar108 = 0;
  fVar111 = fVar149 * fVar110 * fVar115;
  uVar113 = (ulong)(uint)fVar111;
  fVar84 = fVar147 * fVar110 * fVar115 - fVar104;
  fVar110 = param_19 + param_19;
  uVar117 = 0;
  fVar85 = SQRT(fVar152 + fVar152 * (fVar156 + fVar156 * fVar154 * fVar154));
  uVar88 = 0;
  fVar111 = fVar92 * fVar99 * fVar115 - fVar111;
  uVar97 = 0;
  fVar99 = fVar149 * fVar103 - fVar147 * fVar99 * fVar115;
  if (fVar133 <= fVar110) {
    uStack_c8 = *(undefined8 *)(pfVar79 + 2);
    local_d0 = *(undefined8 *)pfVar79;
    fVar92 = (float)local_d0;
    uVar98 = (undefined4)((ulong)local_d0 >> 0x20);
    fVar149 = 1.0 / fVar85;
    if (fVar85 == 0.0) {
      fVar149 = fVar85;
    }
    plVar72 = param_9;
    plVar74 = param_10;
    plVar70 = param_11;
    plVar78 = param_12;
    plVar80 = param_13;
    fVar147 = fVar92;
    fVar115 = fVar111;
    FUN_002ce2c4(ZEXT416((uint)(1.0 / fVar85)),(ulong)(uint)fVar85,local_d0,(ulong)(uint)fVar111,
                 (ulong)(uint)fVar103,(ulong)(uint)fVar104,uVar113,(ulong)(uint)fVar110,&local_2a0,
                 param_11,param_9,param_10,param_11,param_12,param_13,param_14);
                    /* try { // try from 0037c274 to 0037c27f has its CatchHandler @ 0037cb78 */
    auVar2._4_4_ = extraout_var_24;
    auVar2._0_4_ = extraout_s0_24;
    auVar2._8_8_ = extraout_var_70;
    FUN_0037d280(auVar2,CONCAT44(uVar88,fVar85),CONCAT44(uVar98,fVar147),CONCAT44(uVar97,fVar115),
                 CONCAT44(uVar102,fVar103),CONCAT44(uVar108,fVar104),uVar113,
                 CONCAT44(uVar117,fVar110),&local_2b8,param_12,plVar72,plVar74,plVar70,plVar78,
                 plVar80,param_14);
    fVar133 = fVar133 * 0.5;
    fVar120 = fVar133 * fVar156 * fVar149;
    fVar156 = fVar133 * fVar154 * fVar149;
    fVar89 = param_1 + fVar120;
    fVar133 = fVar133 * fVar152 * fVar149;
    uVar113 = (ulong)(uint)fVar133;
    fVar82 = param_6 + fVar133;
    fVar90 = param_5 + fVar156;
    fVar112 = param_2 + fVar156;
    fVar83 = param_4 + fVar120;
    fVar93 = param_3 + fVar133;
    fVar104 = (float)param_15 - fVar120;
    fVar105 = param_15._4_4_ - fVar156;
    fVar87 = param_16 - fVar133;
    fVar86 = (float)param_17 - fVar120;
    fVar154 = param_17._4_4_ - fVar156;
    fVar115 = param_18 - fVar133;
                    /* try { // try from 0037c308 to 0037c357 has its CatchHandler @ 0037cb5c */
    ppvVar75 = &local_2a0;
    ppvVar71 = &local_2b8;
    uVar88 = 0;
    uVar97 = 0;
    uVar102 = 0;
    uVar108 = 0;
    uVar98 = 0;
    plVar72 = param_9;
    plVar74 = param_10;
    fVar85 = fVar112;
    fVar149 = fVar93;
    fVar147 = fVar83;
    fVar103 = fVar90;
    fVar152 = fVar82;
    FUN_0037cc64(fVar89,fVar112,fVar93,fVar83,fVar90,fVar82,extraout_x0_07,0,param_9,param_10,
                 (long *)ppvVar75,(long *)ppvVar71,plVar80,param_14,CONCAT44(fVar105,fVar104),fVar87
                 ,CONCAT44(fVar154,fVar86),fVar115);
    if (local_2b8 != (void *)0x0) {
      local_2b0 = local_2b8;
      operator_delete(local_2b8);
    }
    fVar92 = fVar92 * 0.5;
    if (local_2a0 != (void *)0x0) {
      local_298 = local_2a0;
      operator_delete(local_2a0);
    }
    local_c0 = (void **)0x0;
    uStack_b8 = (void **)0x0;
    local_b0 = 0;
    local_d8 = *(float *)*param_12;
                    /* try { // try from 0037c3a4 to 0037c3af has its CatchHandler @ 0037cb58 */
    local_e0 = fVar92;
    fStack_dc = fVar92;
    FUN_002ce240(ZEXT416((uint)local_d8),CONCAT44(uVar88,fVar85),CONCAT44(uVar97,fVar149),
                 CONCAT44(uVar102,fVar147),CONCAT44(uVar108,fVar103),CONCAT44(uVar98,fVar152),
                 uVar113,CONCAT44(uVar117,fVar110),&local_228,param_13,plVar72,plVar74,ppvVar75,
                 ppvVar71,plVar80,param_14);
    fVar150 = (fVar89 + fVar83) * 0.5;
    uVar124 = 0;
    fVar100 = (fVar112 + fVar90) * 0.5;
    uVar127 = 0;
    fVar94 = fVar150 - fVar120;
    fVar148 = (fVar93 + fVar82) * 0.5;
    uVar136 = 0;
    fVar101 = fVar100 - fVar156;
    uVar144 = 0;
    fVar126 = fVar148 - fVar133;
    uVar121 = 0;
                    /* try { // try from 0037c3ec to 0037c41f has its CatchHandler @ 0037cb3c */
    ppvVar73 = &local_228;
    plVar72 = &local_c0;
    uVar102 = 0;
    uVar108 = 0;
    uVar98 = 0;
    uVar109 = 0;
    uVar118 = 0;
    fVar85 = fVar101;
    fVar149 = fVar126;
    fVar147 = fVar150;
    fVar103 = fVar100;
    fVar152 = fVar148;
    FUN_0037b50c(fVar94,fVar101,ZEXT416((uint)fVar126),ZEXT416((uint)fVar150),ZEXT416((uint)fVar100)
                 ,ZEXT416((uint)fVar148),extraout_x0_08,&local_e0,(long *)ppvVar73,plVar72,ppvVar75,
                 ppvVar71,plVar80,param_14,CONCAT44(fVar112,fVar89),fVar93);
    uVar88 = extraout_s0_25;
    uVar97 = extraout_var_25;
    uVar131 = extraout_var_71;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
      uVar88 = extraout_s0_26;
      uVar97 = extraout_var_26;
      uVar131 = extraout_var_72;
    }
    plVar74 = param_13 + 0x19;
    if (plVar74 != &local_c0) {
      auVar3._4_4_ = uVar97;
      auVar3._0_4_ = uVar88;
      ppvVar73 = uStack_b8;
      auVar3._8_8_ = uVar131;
                    /* try { // try from 0037c444 to 0037c457 has its CatchHandler @ 0037cc48 */
      FUN_003815c4(auVar3,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),
                   CONCAT44(uVar98,fVar147),CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),
                   uVar113,CONCAT44(uVar117,fVar110),plVar74,local_c0,uStack_b8,plVar72,ppvVar75,
                   ppvVar71,plVar80,param_14);
      uVar88 = extraout_s0_27;
      uVar97 = extraout_var_27;
      uVar131 = extraout_var_73;
    }
    auVar4._4_4_ = uVar97;
    auVar4._0_4_ = uVar88;
    auVar4._8_8_ = uVar131;
    FUN_002ce2c4(auVar4,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147),
                 CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar113,
                 CONCAT44(uVar117,fVar110),&local_2d0,param_11,ppvVar73,plVar72,ppvVar75,ppvVar71,
                 plVar80,param_14);
                    /* try { // try from 0037c458 to 0037c463 has its CatchHandler @ 0037cb28 */
    auVar5._4_4_ = extraout_var_28;
    auVar5._0_4_ = extraout_s0_28;
    auVar5._8_8_ = extraout_var_74;
    FUN_0037d280(auVar5,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147),
                 CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar113,
                 CONCAT44(uVar117,fVar110),&local_228,plVar74,ppvVar73,plVar72,ppvVar75,ppvVar71,
                 plVar80,param_14);
                    /* try { // try from 0037c464 to 0037c46f has its CatchHandler @ 0037cb10 */
    auVar6._4_4_ = extraout_var_29;
    auVar6._0_4_ = extraout_s0_29;
    auVar6._8_8_ = extraout_var_75;
    FUN_002ce240(auVar6,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147),
                 CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar113,
                 CONCAT44(uVar117,fVar110),(undefined8 *)&local_108,param_13,ppvVar73,plVar72,
                 ppvVar75,ppvVar71,plVar80,param_14);
                    /* try { // try from 0037c474 to 0037c4cb has its CatchHandler @ 0037c9ec */
    uVar131 = 0;
    uVar142 = 0;
    uVar97 = 0;
    ppvVar75 = &local_2d0;
    pfVar79 = &local_e0;
    ppvVar71 = &local_228;
    pfVar81 = &local_108;
    uVar88 = 0;
    uVar102 = 0;
    uVar108 = 0;
    uVar98 = 0;
    plVar72 = param_9;
    plVar74 = param_10;
    fVar85 = fVar111;
    fVar149 = fVar99;
    auVar57._4_4_ = 0;
    auVar57._0_4_ = fVar101;
    fVar147 = fVar94;
    auVar57._8_8_ = uVar144;
    auVar63._4_4_ = 0;
    auVar63._0_4_ = fVar126;
    fVar103 = fVar101;
    auVar63._8_8_ = uVar121;
    fVar152 = fVar126;
    FUN_0037abdc(ZEXT416((uint)fVar84),ZEXT416((uint)fVar111),ZEXT416((uint)fVar99),
                 ZEXT416((uint)fVar94),auVar57,auVar63,extraout_x0_09,4,param_9,param_10,
                 (long *)ppvVar75,(uint *)pfVar79,(long *)ppvVar71,(long *)pfVar81,
                 CONCAT44(fVar100,fVar150),(uint)fVar148,CONCAT44(fVar112,fVar89),(uint)fVar93,
                 in_stack_fffffffffffffbe0,in_stack_fffffffffffffbe8,
                 *(byte *)((long)param_13 + 0xc1));
    pvVar69 = (void *)CONCAT44(fStack_104,local_108);
    if (pvVar69 != (void *)0x0) {
      local_100 = pvVar69;
      operator_delete(pvVar69);
    }
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    if (local_2d0 != (void *)0x0) {
      local_2c8 = local_2d0;
      operator_delete(local_2d0);
    }
    local_f0 = 0.0;
                    /* try { // try from 0037c50c to 0037c517 has its CatchHandler @ 0037c9e8 */
    local_ec = fVar92;
    local_e8 = fVar92;
    FUN_002ce240(ZEXT416((uint)fVar92),CONCAT44(uVar88,fVar85),CONCAT44(uVar97,fVar149),
                 CONCAT44(uVar102,fVar147),CONCAT44(uVar108,fVar103),CONCAT44(uVar98,fVar152),
                 uVar113,CONCAT44(uVar117,fVar110),&local_228,param_13 + 3,plVar72,plVar74,ppvVar75,
                 pfVar79,ppvVar71,pfVar81);
                    /* try { // try from 0037c518 to 0037c543 has its CatchHandler @ 0037c9e4 */
    uVar108 = 0;
    uVar102 = 0;
    ppvVar73 = &local_228;
    plVar72 = &local_c0;
    uVar98 = 0;
    uVar109 = 0;
    uVar118 = 0;
    fVar85 = fVar90;
    auVar50._4_4_ = 0;
    auVar50._0_4_ = fVar150;
    fVar149 = fVar82;
    auVar50._8_8_ = uVar124;
    auVar58._4_4_ = 0;
    auVar58._0_4_ = fVar100;
    fVar147 = fVar150;
    auVar58._8_8_ = uVar127;
    auVar64._4_4_ = 0;
    auVar64._0_4_ = fVar148;
    fVar103 = fVar100;
    auVar64._8_8_ = uVar136;
    fVar152 = fVar148;
    FUN_0037b50c(fVar83,fVar90,ZEXT416((uint)fVar82),auVar50,auVar58,auVar64,extraout_x0_10,
                 &local_f0,(long *)ppvVar73,plVar72,ppvVar75,pfVar79,ppvVar71,pfVar81,
                 CONCAT44(fVar101,fVar94),fVar126);
    uVar88 = extraout_s0_30;
    uVar97 = extraout_var_30;
    uVar136 = extraout_var_76;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
      uVar88 = extraout_s0_31;
      uVar97 = extraout_var_31;
      uVar136 = extraout_var_77;
    }
    plVar74 = param_13 + 0x1c;
    if (plVar74 != &local_c0) {
      auVar7._4_4_ = uVar97;
      auVar7._0_4_ = uVar88;
      ppvVar73 = uStack_b8;
      auVar7._8_8_ = uVar136;
                    /* try { // try from 0037c568 to 0037c57b has its CatchHandler @ 0037cc34 */
      FUN_003815c4(auVar7,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),
                   CONCAT44(uVar98,fVar147),CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),
                   uVar113,CONCAT44(uVar117,fVar110),plVar74,local_c0,uStack_b8,plVar72,ppvVar75,
                   pfVar79,ppvVar71,pfVar81);
      uVar88 = extraout_s0_32;
      uVar97 = extraout_var_32;
      uVar136 = extraout_var_78;
    }
    auVar8._4_4_ = uVar97;
    auVar8._0_4_ = uVar88;
    auVar8._8_8_ = uVar136;
    FUN_002ce2c4(auVar8,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147),
                 CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar113,
                 CONCAT44(uVar117,fVar110),&local_2e8,param_11,ppvVar73,plVar72,ppvVar75,pfVar79,
                 ppvVar71,pfVar81);
                    /* try { // try from 0037c57c to 0037c587 has its CatchHandler @ 0037c9d0 */
    auVar9._4_4_ = extraout_var_33;
    auVar9._0_4_ = extraout_s0_33;
    auVar9._8_8_ = extraout_var_79;
    FUN_0037d280(auVar9,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147),
                 CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar113,
                 CONCAT44(uVar117,fVar110),&local_228,plVar74,ppvVar73,plVar72,ppvVar75,pfVar79,
                 ppvVar71,pfVar81);
                    /* try { // try from 0037c588 to 0037c593 has its CatchHandler @ 0037c9b8 */
    auVar10._4_4_ = extraout_var_34;
    auVar10._0_4_ = extraout_s0_34;
    auVar10._8_8_ = extraout_var_80;
    FUN_002ce240(auVar10,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147)
                 ,CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar113,
                 CONCAT44(uVar117,fVar110),(undefined8 *)&local_108,param_13 + 3,ppvVar73,plVar72,
                 ppvVar75,pfVar79,ppvVar71,pfVar81);
                    /* try { // try from 0037c598 to 0037c5e3 has its CatchHandler @ 0037c99c */
    uVar136 = 0;
    uVar98 = 0;
    uVar102 = 0;
    uVar108 = 0;
    ppvVar75 = &local_2e8;
    pfVar79 = &local_f0;
    ppvVar71 = &local_228;
    pfVar81 = &local_108;
    uVar88 = 0;
    uVar97 = 0;
    auVar11._4_4_ = 0;
    auVar11._0_4_ = fVar84;
    plVar72 = param_9;
    plVar74 = param_10;
    auVar11._8_8_ = uVar131;
    auVar40._4_4_ = 0;
    auVar40._0_4_ = fVar111;
    auVar40._8_8_ = uVar142;
    fVar85 = fVar111;
    fVar149 = fVar99;
    FUN_0037abdc(auVar11,auVar40,ZEXT416((uint)fVar99),ZEXT416((uint)fVar83),ZEXT416((uint)fVar90),
                 ZEXT416((uint)fVar82),extraout_x0_11,0x11,param_9,param_10,(long *)ppvVar75,
                 (uint *)pfVar79,(long *)ppvVar71,(long *)pfVar81,CONCAT44(fVar100,fVar150),
                 (uint)fVar148,CONCAT44(fVar101,fVar94),(uint)fVar126,in_stack_fffffffffffffbe0,
                 in_stack_fffffffffffffbe8,*(byte *)((long)param_13 + 0xc2));
    pvVar69 = (void *)CONCAT44(fStack_104,local_108);
    uVar131 = 0;
    if (pvVar69 != (void *)0x0) {
      local_100 = pvVar69;
      operator_delete(pvVar69);
    }
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    if (local_2e8 != (void *)0x0) {
      local_2e0 = local_2e8;
      operator_delete(local_2e8);
    }
    local_10c = 0;
                    /* try { // try from 0037c628 to 0037c633 has its CatchHandler @ 0037c998 */
    local_114 = fVar92;
    fStack_110 = fVar92;
    FUN_002ce240(ZEXT416((uint)fVar92),CONCAT44(uVar88,fVar85),CONCAT44(uVar97,fVar149),
                 CONCAT44(uVar102,fVar83),CONCAT44(uVar108,fVar90),CONCAT44(uVar98,fVar82),uVar113,
                 CONCAT44(uVar117,fVar110),&local_228,param_13 + 6,plVar72,plVar74,ppvVar75,pfVar79,
                 ppvVar71,pfVar81);
    uVar121 = 0x3f000000;
    fVar90 = (fVar104 + fVar86) * 0.5;
    uVar132 = 0;
    fVar82 = (fVar105 + fVar154) * 0.5;
    uVar137 = 0;
    fVar120 = fVar120 + fVar90;
    uVar127 = 0;
    fVar83 = (fVar87 + fVar115) * 0.5;
    uVar124 = 0;
    fVar156 = fVar156 + fVar82;
    uVar142 = 0;
    fVar133 = fVar133 + fVar83;
    uVar140 = 0;
                    /* try { // try from 0037c678 to 0037c6a7 has its CatchHandler @ 0037c994 */
    ppvVar73 = &local_228;
    plVar72 = &local_c0;
    uVar102 = 0;
    uVar108 = 0;
    uVar98 = 0;
    uVar109 = 0;
    uVar118 = 0;
    fVar85 = fVar156;
    fVar149 = fVar133;
    fVar147 = fVar90;
    fVar103 = fVar82;
    fVar152 = fVar83;
    FUN_0037b50c(fVar120,fVar156,ZEXT416((uint)fVar133),ZEXT416((uint)fVar90),ZEXT416((uint)fVar82),
                 ZEXT416((uint)fVar83),extraout_x0_12,&local_114,(long *)ppvVar73,plVar72,ppvVar75,
                 pfVar79,ppvVar71,pfVar81,CONCAT44(fVar105,fVar104),fVar87);
    uVar88 = extraout_s0_35;
    uVar97 = extraout_var_35;
    uVar144 = extraout_var_81;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
      uVar88 = extraout_s0_36;
      uVar97 = extraout_var_36;
      uVar144 = extraout_var_82;
    }
    plVar74 = param_13 + 0x1f;
    if (plVar74 != &local_c0) {
      auVar12._4_4_ = uVar97;
      auVar12._0_4_ = uVar88;
      ppvVar73 = uStack_b8;
      auVar12._8_8_ = uVar144;
                    /* try { // try from 0037c6cc to 0037c6df has its CatchHandler @ 0037cc30 */
      FUN_003815c4(auVar12,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),
                   CONCAT44(uVar98,fVar147),CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),
                   uVar121,CONCAT44(uVar117,fVar110),plVar74,local_c0,uStack_b8,plVar72,ppvVar75,
                   pfVar79,ppvVar71,pfVar81);
      uVar88 = extraout_s0_37;
      uVar97 = extraout_var_37;
      uVar144 = extraout_var_83;
    }
    auVar13._4_4_ = uVar97;
    auVar13._0_4_ = uVar88;
    auVar13._8_8_ = uVar144;
    FUN_002ce2c4(auVar13,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147)
                 ,CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar121,
                 CONCAT44(uVar117,fVar110),&local_300,param_11,ppvVar73,plVar72,ppvVar75,pfVar79,
                 ppvVar71,pfVar81);
                    /* try { // try from 0037c6e0 to 0037c6eb has its CatchHandler @ 0037c980 */
    auVar14._4_4_ = extraout_var_38;
    auVar14._0_4_ = extraout_s0_38;
    auVar14._8_8_ = extraout_var_84;
    FUN_0037d280(auVar14,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147)
                 ,CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar121,
                 CONCAT44(uVar117,fVar110),&local_228,plVar74,ppvVar73,plVar72,ppvVar75,pfVar79,
                 ppvVar71,pfVar81);
                    /* try { // try from 0037c6ec to 0037c6f7 has its CatchHandler @ 0037c968 */
    auVar15._4_4_ = extraout_var_39;
    auVar15._0_4_ = extraout_s0_39;
    auVar15._8_8_ = extraout_var_85;
    FUN_002ce240(auVar15,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar147)
                 ,CONCAT44(uVar109,fVar103),CONCAT44(uVar118,fVar152),uVar121,
                 CONCAT44(uVar117,fVar110),(undefined8 *)&local_108,param_13 + 6,ppvVar73,plVar72,
                 ppvVar75,pfVar79,ppvVar71,pfVar81);
                    /* try { // try from 0037c6fc to 0037c753 has its CatchHandler @ 0037c94c */
    ppvVar75 = &local_300;
    pfVar79 = &local_114;
    ppvVar71 = &local_228;
    uVar88 = 0;
    pfVar81 = &local_108;
    uVar97 = 0;
    uVar102 = 0;
    uVar108 = 0;
    uVar98 = 0;
    plVar72 = param_9;
    plVar74 = param_10;
    auVar44._4_4_ = 0;
    auVar44._0_4_ = fVar99;
    fVar85 = fVar111;
    auVar44._8_8_ = uVar136;
    auVar51._4_4_ = 0;
    auVar51._0_4_ = fVar120;
    fVar149 = fVar99;
    auVar51._8_8_ = uVar127;
    auVar59._4_4_ = 0;
    auVar59._0_4_ = fVar156;
    fVar147 = fVar120;
    auVar59._8_8_ = uVar142;
    auVar65._4_4_ = 0;
    auVar65._0_4_ = fVar133;
    fVar103 = fVar156;
    auVar65._8_8_ = uVar140;
    fVar152 = fVar133;
    FUN_0037abdc(ZEXT416((uint)fVar84),ZEXT416((uint)fVar111),auVar44,auVar51,auVar59,auVar65,
                 extraout_x0_13,0x1e,param_9,param_10,(long *)ppvVar75,(uint *)pfVar79,
                 (long *)ppvVar71,(long *)pfVar81,CONCAT44(fVar82,fVar90),(uint)fVar83,
                 CONCAT44(fVar105,fVar104),(uint)fVar87,in_stack_fffffffffffffbe0,
                 in_stack_fffffffffffffbe8,*(byte *)((long)param_13 + 0xc3));
    pvVar69 = (void *)CONCAT44(fStack_104,local_108);
    if (pvVar69 != (void *)0x0) {
      local_100 = pvVar69;
      operator_delete(pvVar69);
    }
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    if (local_300 != (void *)0x0) {
      local_2f8 = local_300;
      operator_delete(local_300);
    }
    local_118 = *(uint *)*param_12;
                    /* try { // try from 0037c79c to 0037c7a7 has its CatchHandler @ 0037c948 */
    local_120 = fVar92;
    fStack_11c = fVar92;
    FUN_002ce240(ZEXT416(local_118),CONCAT44(uVar88,fVar85),CONCAT44(uVar97,fVar149),
                 CONCAT44(uVar102,fVar147),CONCAT44(uVar108,fVar103),CONCAT44(uVar98,fVar152),
                 uVar121,CONCAT44(uVar117,fVar110),&local_228,param_13 + 9,plVar72,plVar74,ppvVar75,
                 pfVar79,ppvVar71,pfVar81);
                    /* try { // try from 0037c7a8 to 0037c7d7 has its CatchHandler @ 0037c944 */
    uVar102 = 0;
    uVar108 = 0;
    ppvVar73 = &local_228;
    plVar72 = &local_c0;
    uVar98 = 0;
    uVar109 = 0;
    uVar118 = 0;
    fVar85 = fVar154;
    auVar52._4_4_ = 0;
    auVar52._0_4_ = fVar90;
    fVar149 = fVar115;
    auVar52._8_8_ = uVar132;
    auVar60._4_4_ = 0;
    auVar60._0_4_ = fVar82;
    fVar92 = fVar90;
    auVar60._8_8_ = uVar137;
    auVar66._4_4_ = 0;
    auVar66._0_4_ = fVar83;
    fVar147 = fVar82;
    auVar66._8_8_ = uVar124;
    fVar103 = fVar83;
    FUN_0037b50c(fVar86,fVar154,ZEXT416((uint)fVar115),auVar52,auVar60,auVar66,extraout_x0_14,
                 (float *)&local_d0,(long *)ppvVar73,plVar72,ppvVar75,pfVar79,ppvVar71,pfVar81,
                 CONCAT44(fVar156,fVar120),fVar133);
    uVar88 = extraout_s0_40;
    uVar97 = extraout_var_40;
    uVar144 = extraout_var_86;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
      uVar88 = extraout_s0_41;
      uVar97 = extraout_var_41;
      uVar144 = extraout_var_87;
    }
    plVar74 = param_13 + 0x22;
    if (plVar74 != &local_c0) {
      auVar16._4_4_ = uVar97;
      auVar16._0_4_ = uVar88;
      ppvVar73 = uStack_b8;
      auVar16._8_8_ = uVar144;
                    /* try { // try from 0037c7fc to 0037c80f has its CatchHandler @ 0037cc2c */
      FUN_003815c4(auVar16,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),
                   CONCAT44(uVar98,fVar92),CONCAT44(uVar109,fVar147),CONCAT44(uVar118,fVar103),
                   uVar121,CONCAT44(uVar117,fVar110),plVar74,local_c0,uStack_b8,plVar72,ppvVar75,
                   pfVar79,ppvVar71,pfVar81);
      uVar88 = extraout_s0_42;
      uVar97 = extraout_var_42;
      uVar144 = extraout_var_88;
    }
    auVar17._4_4_ = uVar97;
    auVar17._0_4_ = uVar88;
    auVar17._8_8_ = uVar144;
    FUN_002ce2c4(auVar17,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar92),
                 CONCAT44(uVar109,fVar147),CONCAT44(uVar118,fVar103),uVar121,
                 CONCAT44(uVar117,fVar110),&local_318,param_11,ppvVar73,plVar72,ppvVar75,pfVar79,
                 ppvVar71,pfVar81);
                    /* try { // try from 0037c810 to 0037c81b has its CatchHandler @ 0037c930 */
    auVar18._4_4_ = extraout_var_43;
    auVar18._0_4_ = extraout_s0_43;
    auVar18._8_8_ = extraout_var_89;
    FUN_0037d280(auVar18,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar92),
                 CONCAT44(uVar109,fVar147),CONCAT44(uVar118,fVar103),uVar121,
                 CONCAT44(uVar117,fVar110),&local_228,plVar74,ppvVar73,plVar72,ppvVar75,pfVar79,
                 ppvVar71,pfVar81);
                    /* try { // try from 0037c81c to 0037c827 has its CatchHandler @ 0037c918 */
    auVar19._4_4_ = extraout_var_44;
    auVar19._0_4_ = extraout_s0_44;
    auVar19._8_8_ = extraout_var_90;
    FUN_002ce240(auVar19,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),CONCAT44(uVar98,fVar92),
                 CONCAT44(uVar109,fVar147),CONCAT44(uVar118,fVar103),uVar121,
                 CONCAT44(uVar117,fVar110),(undefined8 *)&local_108,param_13 + 9,ppvVar73,plVar72,
                 ppvVar75,pfVar79,ppvVar71,pfVar81);
                    /* try { // try from 0037c82c to 0037c877 has its CatchHandler @ 0037c8fc */
    auVar45._4_4_ = 0;
    auVar45._0_4_ = fVar99;
    auVar45._8_8_ = uVar136;
    auVar53._4_4_ = 0;
    auVar53._0_4_ = fVar86;
    auVar53._8_8_ = uVar131;
    FUN_0037abdc(ZEXT416((uint)fVar84),ZEXT416((uint)fVar111),auVar45,auVar53,ZEXT416((uint)fVar154)
                 ,ZEXT416((uint)fVar115),extraout_x0_15,0x2b,param_9,param_10,(long *)&local_318,
                 (uint *)&local_120,(long *)&local_228,(long *)&local_108,CONCAT44(fVar82,fVar90),
                 (uint)fVar83,CONCAT44(fVar156,fVar120),(uint)fVar133,in_stack_fffffffffffffbe0,
                 in_stack_fffffffffffffbe8,*(byte *)((long)param_13 + 0xc4));
    pvVar69 = (void *)CONCAT44(fStack_104,local_108);
    if (pvVar69 != (void *)0x0) {
      local_100 = pvVar69;
      operator_delete(pvVar69);
    }
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    if (local_318 != (void *)0x0) {
      local_310 = local_318;
      local_288 = local_318;
      goto LAB_0037c8a4;
    }
  }
  else {
    fVar115 = *pfVar79;
    uVar102 = 0;
    fVar104 = pfVar79[1];
    uVar88 = 0;
    fVar105 = pfVar79[2];
    uVar97 = 0;
    fVar110 = pfVar79[3];
    fVar103 = 1.0 / fVar85;
    if (fVar85 == 0.0) {
      fVar103 = fVar85;
    }
    fVar82 = (param_19 / fVar133) * (fVar104 - fVar115);
    fVar112 = (param_19 / fVar85) * (fVar110 - fVar115);
    uVar113 = (ulong)(uint)fVar112;
    fVar93 = fVar115 + fVar82;
    uVar98 = 0;
    fVar89 = fVar104 - fVar82;
    uVar117 = 0;
    fVar86 = fVar105 - fVar82;
    uVar108 = 0;
    fVar82 = fVar110 + fVar82;
    fVar134 = fVar93 + fVar112;
    fVar128 = fVar89 + fVar112;
    fVar125 = fVar86 - fVar112;
    fVar119 = fVar82 - fVar112;
    plVar72 = param_9;
    plVar74 = param_10;
    plVar70 = param_11;
    plVar78 = param_12;
    plVar80 = param_13;
    fVar85 = fVar86;
    fVar133 = fVar89;
    fVar83 = fVar93;
    fVar87 = fVar104;
    fVar90 = fVar105;
    fVar120 = fVar115;
    FUN_002ce2c4(ZEXT416((uint)fVar82),(ulong)(uint)fVar86,(ulong)(uint)fVar89,(ulong)(uint)fVar93,
                 (ulong)(uint)fVar104,(ulong)(uint)fVar105,uVar113,(ulong)(uint)fVar115,&local_138,
                 param_11,param_9,param_10,param_11,param_12,param_13,param_14);
    local_c0 = (void **)CONCAT44(fVar128,fVar134);
    uStack_b8 = (void **)CONCAT44(fVar119,fVar125);
    auVar20._4_4_ = extraout_var;
    auVar20._0_4_ = extraout_s0;
    auVar20._8_8_ = extraout_var_45;
                    /* try { // try from 0037b8f4 to 0037b8fb has its CatchHandler @ 0037cc18 */
    plVar70 = (long *)operator_new(auVar20,CONCAT44(uVar108,fVar85),CONCAT44(uVar117,fVar133),
                                   CONCAT44(uVar98,fVar83),CONCAT44(uVar88,fVar87),
                                   CONCAT44(uVar97,fVar90),uVar113,CONCAT44(uVar102,fVar120),0x10,
                                   extraout_x1,plVar72,plVar74,plVar70,plVar78,plVar80,param_14);
    fVar149 = fVar149 * param_19;
    fVar147 = fVar147 * param_19;
    fVar92 = fVar92 * param_19;
    fVar120 = fVar156 * fVar103 * param_19;
    fVar126 = fVar154 * fVar103 * param_19;
    fVar148 = param_1 + fVar149;
    fVar122 = (float)param_17 + fVar149;
    fVar150 = param_2 + fVar147;
    fVar143 = fVar152 * fVar103 * param_19;
    fVar151 = param_3 + fVar92;
    local_148 = plVar70 + 2;
    fVar106 = param_16 - fVar92;
    fVar116 = param_4 - fVar149;
    uVar118 = 0;
    fVar129 = fVar122 - fVar120;
    fVar157 = fVar106 - fVar143;
    fVar145 = param_5 - fVar147;
    plVar70[1] = (long)uStack_b8;
    *plVar70 = (long)local_c0;
    fVar146 = param_6 - fVar92;
    fVar149 = (float)param_15 - fVar149;
    fVar100 = param_15._4_4_ - fVar147;
    fVar155 = fVar100 - fVar126;
    fVar147 = param_17._4_4_ + fVar147;
    fVar135 = fVar147 - fVar126;
    fVar153 = fVar149 - fVar120;
    fVar101 = fVar145 + fVar126;
    uVar98 = 0;
    fVar92 = param_18 + fVar92;
    fVar138 = fVar92 - fVar143;
    fVar107 = fVar146 + fVar143;
    uVar109 = 0;
    fVar94 = fVar116 + fVar120;
    uVar117 = 0;
    fVar90 = fVar151 + fVar143;
    uVar108 = 0;
    fVar87 = fVar150 + fVar126;
    uVar102 = 0;
    fVar83 = fVar148 + fVar120;
                    /* try { // try from 0037b9e8 to 0037ba23 has its CatchHandler @ 0037cc04 */
    ppvVar75 = &local_138;
    pplVar76 = &local_150;
    plVar72 = param_9;
    plVar74 = param_10;
    fVar85 = fVar87;
    fVar133 = fVar90;
    fVar103 = fVar94;
    fVar152 = fVar101;
    fVar154 = fVar107;
    lVar114 = (long)local_c0;
    fVar156 = fVar116;
    local_150 = plVar70;
    local_140 = local_148;
    FUN_0037cc64(fVar83,fVar87,fVar90,fVar94,fVar101,fVar107,plVar70,0,param_9,param_10,
                 (long *)ppvVar75,(long *)pplVar76,plVar80,param_14,CONCAT44(fVar155,fVar153),
                 fVar157,CONCAT44(fVar135,fVar129),fVar138);
    local_148 = plVar70;
    operator_delete(plVar70);
    uVar88 = extraout_s0_00;
    uVar97 = extraout_var_00;
    uVar131 = extraout_var_46;
    if (local_138 != (void *)0x0) {
      local_130 = local_138;
      operator_delete(local_138);
      uVar88 = extraout_s0_01;
      uVar97 = extraout_var_01;
      uVar131 = extraout_var_47;
    }
    auVar21._4_4_ = uVar97;
    auVar21._0_4_ = uVar88;
    auVar21._8_8_ = uVar131;
    FUN_002ce2c4(auVar21,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar154),
                 lVar114,CONCAT44(uVar118,fVar156),&local_168,param_11,plVar72,plVar74,ppvVar75,
                 pplVar76,plVar80,param_14);
    local_c0 = (void **)CONCAT44(fVar125,fVar119);
    uStack_b8 = (void **)CONCAT44(fVar82,fVar86);
                    /* try { // try from 0037ba64 to 0037ba6b has its CatchHandler @ 0037cbf0 */
    plVar70 = (long *)operator_new(ZEXT416((uint)fVar82),(ulong)(uint)fVar86,
                                   CONCAT44(uVar108,fVar133),CONCAT44(uVar117,fVar103),
                                   CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar154),lVar114,
                                   CONCAT44(uVar118,fVar156),0x10,extraout_x1_00,plVar72,plVar74,
                                   ppvVar75,pplVar76,plVar80,param_14);
    local_178 = plVar70 + 2;
    plVar70[1] = (long)uStack_b8;
    *plVar70 = (long)local_c0;
                    /* try { // try from 0037ba88 to 0037bad3 has its CatchHandler @ 0037cbdc */
    uVar98 = 0;
    uVar117 = 0;
    uVar109 = 0;
    ppvVar75 = &local_168;
    pplVar76 = &local_180;
    uVar102 = 0;
    uVar108 = 0;
    plVar72 = param_9;
    plVar74 = param_10;
    fVar85 = fVar135;
    fVar133 = fVar138;
    fVar103 = fVar153;
    fVar152 = fVar155;
    fVar154 = fVar157;
    local_180 = plVar70;
    local_170 = local_178;
    FUN_0037cc64(fVar129,fVar135,fVar138,fVar153,fVar155,fVar157,plVar70,4,param_9,param_10,
                 (long *)ppvVar75,(long *)pplVar76,plVar80,param_14,CONCAT44(fVar100,fVar149),
                 fVar106,CONCAT44(fVar147,fVar122),fVar92);
    local_178 = plVar70;
    operator_delete(plVar70);
    uVar88 = extraout_s0_02;
    uVar97 = extraout_var_02;
    uVar131 = extraout_var_48;
    if (local_168 != (void *)0x0) {
      local_160 = local_168;
      operator_delete(local_168);
      uVar88 = extraout_s0_03;
      uVar97 = extraout_var_03;
      uVar131 = extraout_var_49;
    }
    auVar22._4_4_ = uVar97;
    auVar22._0_4_ = uVar88;
    auVar22._8_8_ = uVar131;
    FUN_002ce2c4(auVar22,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar154),
                 lVar114,CONCAT44(uVar118,fVar156),&local_198,param_11,plVar72,plVar74,ppvVar75,
                 pplVar76,plVar80,param_14);
    local_c0 = (void **)CONCAT44(fVar89,fVar93);
    uStack_b8 = (void **)CONCAT44(fVar134,fVar128);
                    /* try { // try from 0037bb14 to 0037bb1b has its CatchHandler @ 0037cbc8 */
    plVar70 = (long *)operator_new(ZEXT416((uint)fVar134),(ulong)(uint)fVar128,
                                   CONCAT44(uVar108,fVar133),CONCAT44(uVar117,fVar103),
                                   CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar154),lVar114,
                                   CONCAT44(uVar118,fVar156),0x10,extraout_x1_01,plVar72,plVar74,
                                   ppvVar75,pplVar76,plVar80,param_14);
    local_1a8 = plVar70 + 2;
    plVar70[1] = (long)uStack_b8;
    *plVar70 = (long)local_c0;
                    /* try { // try from 0037bb38 to 0037bb87 has its CatchHandler @ 0037cbb4 */
    uVar108 = 0;
    uVar98 = 0;
    uVar117 = 0;
    uVar109 = 0;
    ppvVar75 = &local_198;
    pplVar76 = &local_1b0;
    plVar72 = param_9;
    plVar74 = param_10;
    fVar133 = fVar151;
    fVar103 = fVar116;
    fVar152 = fVar145;
    fVar154 = fVar146;
    local_1b0 = plVar70;
    local_1a0 = local_1a8;
    FUN_0037cc64(fVar148,fVar150,fVar151,fVar116,fVar145,fVar146,plVar70,8,param_9,param_10,
                 (long *)ppvVar75,(long *)pplVar76,plVar80,param_14,CONCAT44(fVar101,fVar94),fVar107
                 ,CONCAT44(fVar87,fVar83),fVar90);
    uVar102 = 0;
    fVar110 = fVar110 - fVar112;
    fVar115 = fVar115 + fVar112;
    fVar85 = fVar112;
    local_1a8 = plVar70;
    operator_delete(plVar70);
    uVar88 = extraout_s0_04;
    uVar97 = extraout_var_04;
    uVar131 = extraout_var_50;
    if (local_198 != (void *)0x0) {
      local_190 = local_198;
      operator_delete(local_198);
      uVar88 = extraout_s0_05;
      uVar97 = extraout_var_05;
      uVar131 = extraout_var_51;
    }
    auVar23._4_4_ = uVar97;
    auVar23._0_4_ = uVar88;
    auVar23._8_8_ = uVar131;
    FUN_002ce2c4(auVar23,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar154),
                 lVar114,CONCAT44(uVar118,fVar156),&local_1c8,param_11,plVar72,plVar74,ppvVar75,
                 pplVar76,plVar80,param_14);
    local_c0 = (void **)CONCAT44(fVar134,fVar115);
    uStack_b8 = (void **)CONCAT44(fVar110,fVar119);
                    /* try { // try from 0037bbf0 to 0037bbf7 has its CatchHandler @ 0037cba0 */
    plVar70 = (long *)operator_new(ZEXT416((uint)fVar110),(ulong)(uint)fVar119,
                                   CONCAT44(uVar108,fVar133),CONCAT44(uVar117,fVar103),
                                   CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar154),lVar114,
                                   CONCAT44(uVar118,fVar156),0x10,extraout_x1_02,plVar72,plVar74,
                                   ppvVar75,pplVar76,plVar80,param_14);
    local_1d8 = plVar70 + 2;
    fVar154 = (float)param_17 - fVar120;
    fVar139 = param_3 + fVar143;
    fVar91 = param_17._4_4_ - fVar126;
    fVar95 = param_18 - fVar143;
    fVar123 = param_1 + fVar120;
    fVar141 = param_2 + fVar126;
    plVar70[1] = (long)uStack_b8;
    *plVar70 = (long)local_c0;
                    /* try { // try from 0037bc44 to 0037bc8f has its CatchHandler @ 0037cb8c */
    uVar98 = 0;
    uVar117 = 0;
    uVar109 = 0;
    ppvVar75 = &local_1c8;
    pplVar76 = &local_1e0;
    uVar108 = 0;
    plVar72 = param_9;
    plVar74 = param_10;
    fVar85 = fVar139;
    fVar133 = fVar83;
    fVar103 = fVar87;
    fVar152 = fVar90;
    local_1e0 = plVar70;
    local_1d0 = local_1d8;
    FUN_0037cc64(fVar123,fVar141,fVar139,fVar83,fVar87,fVar90,plVar70,0xc,param_9,param_10,
                 (long *)ppvVar75,(long *)pplVar76,plVar80,param_14,CONCAT44(fVar135,fVar129),
                 fVar138,CONCAT44(fVar91,fVar154),fVar95);
    uVar102 = 0;
    fVar104 = fVar104 + fVar112;
    fVar105 = fVar105 - fVar112;
    local_1d8 = plVar70;
    operator_delete(plVar70);
    uVar88 = extraout_s0_06;
    uVar97 = extraout_var_06;
    uVar131 = extraout_var_52;
    if (local_1c8 != (void *)0x0) {
      local_1c0 = local_1c8;
      operator_delete(local_1c8);
      uVar88 = extraout_s0_07;
      uVar97 = extraout_var_07;
      uVar131 = extraout_var_53;
    }
    auVar24._4_4_ = uVar97;
    auVar24._0_4_ = uVar88;
    auVar24._8_8_ = uVar131;
    FUN_002ce2c4(auVar24,CONCAT44(uVar102,fVar112),CONCAT44(uVar108,fVar85),
                 CONCAT44(uVar117,fVar133),CONCAT44(uVar98,fVar103),CONCAT44(uVar109,fVar152),
                 lVar114,CONCAT44(uVar118,fVar156),&local_1f8,param_11,plVar72,plVar74,ppvVar75,
                 pplVar76,plVar80,param_14);
    local_c0 = (void **)CONCAT44(fVar104,fVar128);
    uStack_b8 = (void **)CONCAT44(fVar125,fVar105);
                    /* try { // try from 0037bcf4 to 0037bcfb has its CatchHandler @ 0037cafc */
    plVar70 = (long *)operator_new(ZEXT416((uint)fVar125),(ulong)(uint)fVar105,
                                   CONCAT44(uVar108,fVar85),CONCAT44(uVar117,fVar133),
                                   CONCAT44(uVar98,fVar103),CONCAT44(uVar109,fVar152),lVar114,
                                   CONCAT44(uVar118,fVar156),0x10,extraout_x1_03,plVar72,plVar74,
                                   ppvVar75,pplVar76,plVar80,param_14);
    local_208 = plVar70 + 2;
    fVar96 = param_4 + fVar120;
    uVar97 = 0;
    fVar112 = param_16 - fVar143;
    fVar130 = param_5 + fVar126;
    uVar131 = 0;
    fVar143 = param_6 + fVar143;
    uVar136 = 0;
    fVar120 = (float)param_15 - fVar120;
    fVar126 = param_15._4_4_ - fVar126;
    plVar70[1] = (long)uStack_b8;
    *plVar70 = (long)local_c0;
                    /* try { // try from 0037bd48 to 0037bd9b has its CatchHandler @ 0037cae8 */
    uVar88 = 0;
    ppvVar75 = &local_1f8;
    pplVar76 = &local_210;
    uVar102 = 0;
    uVar108 = 0;
    uVar144 = 0;
    plVar72 = param_9;
    plVar74 = param_10;
    fVar85 = fVar107;
    fVar133 = fVar96;
    fVar103 = fVar130;
    fVar152 = fVar143;
    local_210 = plVar70;
    local_200 = local_208;
    FUN_0037cc64(fVar94,fVar101,fVar107,fVar96,fVar130,fVar143,plVar70,0x10,param_9,param_10,
                 (long *)ppvVar75,(long *)pplVar76,plVar80,param_14,CONCAT44(fVar126,fVar120),
                 fVar112,CONCAT44(fVar155,fVar153),fVar157);
    local_208 = plVar70;
    operator_delete(plVar70);
    if (local_1f8 != (void *)0x0) {
      local_1f0 = local_1f8;
      operator_delete(local_1f8);
    }
    local_c0 = (void **)0x0;
    uStack_b8 = (void **)0x0;
    local_b0 = 0;
    local_100 = (void *)CONCAT44(*(uint *)*param_12,fVar115);
                    /* try { // try from 0037bde0 to 0037bdeb has its CatchHandler @ 0037cae4 */
    local_108 = fVar93;
    fStack_104 = fVar134;
    FUN_002ce240(ZEXT416(*(uint *)*param_12),(ulong)(uint)fVar93,CONCAT44(uVar88,fVar85),
                 CONCAT44(uVar97,fVar133),CONCAT44(uVar102,fVar103),CONCAT44(uVar108,fVar152),
                 lVar114,CONCAT44(uVar118,fVar156),&local_228,param_13,plVar72,plVar74,ppvVar75,
                 pplVar76,plVar80,param_14);
                    /* try { // try from 0037bdec to 0037be13 has its CatchHandler @ 0037cae0 */
    uVar102 = 0;
    uVar108 = 0;
    uVar98 = 0;
    uVar117 = 0;
    uVar109 = 0;
    ppvVar71 = &local_228;
    plVar72 = &local_c0;
    fVar85 = fVar150;
    fVar133 = fVar151;
    fVar103 = fVar83;
    fVar152 = fVar87;
    fVar115 = fVar90;
    FUN_0037b50c(fVar148,fVar150,ZEXT416((uint)fVar151),ZEXT416((uint)fVar83),ZEXT416((uint)fVar87),
                 ZEXT416((uint)fVar90),extraout_x0,&local_108,(long *)ppvVar71,plVar72,ppvVar75,
                 pplVar76,plVar80,param_14,CONCAT44(fVar141,fVar123),fVar139);
    uVar88 = extraout_s0_08;
    uVar97 = extraout_var_08;
    uVar121 = extraout_var_54;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
      uVar88 = extraout_s0_09;
      uVar97 = extraout_var_09;
      uVar121 = extraout_var_55;
    }
    if (param_13 + 0x19 != &local_c0) {
      auVar25._4_4_ = uVar97;
      auVar25._0_4_ = uVar88;
      ppvVar71 = uStack_b8;
      auVar25._8_8_ = uVar121;
                    /* try { // try from 0037be38 to 0037be47 has its CatchHandler @ 0037cc44 */
      FUN_003815c4(auVar25,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                   CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                   lVar114,CONCAT44(uVar118,fVar156),param_13 + 0x19,local_c0,uStack_b8,plVar72,
                   ppvVar75,pplVar76,plVar80,param_14);
      uVar88 = extraout_s0_10;
      uVar97 = extraout_var_10;
      uVar121 = extraout_var_56;
    }
    auVar26._4_4_ = uVar97;
    auVar26._0_4_ = uVar88;
    auVar26._8_8_ = uVar121;
    FUN_002ce2c4(auVar26,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                 lVar114,CONCAT44(uVar118,fVar156),&local_240,param_11,ppvVar71,plVar72,ppvVar75,
                 pplVar76,plVar80,param_14);
                    /* try { // try from 0037be48 to 0037be53 has its CatchHandler @ 0037cacc */
    auVar27._4_4_ = extraout_var_11;
    auVar27._0_4_ = extraout_s0_11;
    auVar27._8_8_ = extraout_var_57;
    FUN_002ce240(auVar27,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                 lVar114,CONCAT44(uVar118,fVar156),&local_228,param_13,ppvVar71,plVar72,ppvVar75,
                 pplVar76,plVar80,param_14);
                    /* try { // try from 0037be58 to 0037beb3 has its CatchHandler @ 0037cab0 */
    uVar124 = 0;
    uVar127 = 0;
    uVar121 = 0;
    uVar102 = 0;
    uVar97 = 0;
    uVar108 = 0;
    ppvVar75 = &local_240;
    pfVar79 = &local_108;
    plVar70 = &local_c0;
    ppvVar71 = &local_228;
    uVar88 = 0;
    plVar72 = param_9;
    plVar74 = param_10;
    fVar85 = fVar99;
    FUN_0037abdc(ZEXT416((uint)fVar84),ZEXT416((uint)fVar111),ZEXT416((uint)fVar99),
                 ZEXT416((uint)fVar148),ZEXT416((uint)fVar150),ZEXT416((uint)fVar151),extraout_x0_00
                 ,0x14,param_9,param_10,(long *)ppvVar75,(uint *)pfVar79,plVar70,(long *)ppvVar71,
                 CONCAT44(fVar87,fVar83),(uint)fVar90,CONCAT44(fVar141,fVar123),(uint)fVar139,
                 in_stack_fffffffffffffbe0,in_stack_fffffffffffffbe8,
                 *(byte *)((long)param_13 + 0xc1));
    uVar142 = 0;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    if (local_240 != (void *)0x0) {
      local_238 = local_240;
      operator_delete(local_240);
    }
    local_d0 = CONCAT44(fVar128,fVar104);
    uStack_c8 = CONCAT44(*(uint *)(*param_12 + 4),fVar89);
                    /* try { // try from 0037befc to 0037bf07 has its CatchHandler @ 0037caac */
    FUN_002ce240(ZEXT416(*(uint *)(*param_12 + 4)),(ulong)(uint)fVar89,CONCAT44(uVar88,fVar85),
                 CONCAT44(uVar97,fVar148),CONCAT44(uVar102,fVar150),CONCAT44(uVar108,fVar151),
                 lVar114,CONCAT44(uVar118,fVar156),&local_228,param_13 + 3,plVar72,plVar74,ppvVar75,
                 pfVar79,plVar70,ppvVar71);
                    /* try { // try from 0037bf08 to 0037bf3f has its CatchHandler @ 0037caa8 */
    uVar98 = 0;
    uVar117 = 0;
    uVar109 = 0;
    ppvVar73 = &local_228;
    plVar72 = &local_c0;
    uVar102 = 0;
    uVar108 = 0;
    auVar46._4_4_ = 0;
    auVar46._0_4_ = fVar143;
    fVar85 = fVar130;
    auVar46._8_8_ = uVar136;
    fVar133 = fVar143;
    fVar103 = fVar94;
    fVar152 = fVar101;
    fVar115 = fVar107;
    FUN_0037b50c(fVar96,fVar130,auVar46,ZEXT416((uint)fVar94),ZEXT416((uint)fVar101),
                 ZEXT416((uint)fVar107),extraout_x0_01,(float *)&local_d0,(long *)ppvVar73,plVar72,
                 ppvVar75,pfVar79,plVar70,ppvVar71,CONCAT44(fVar145,fVar116),fVar146);
    uVar88 = extraout_s0_12;
    uVar97 = extraout_var_12;
    uVar132 = extraout_var_58;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
      uVar88 = extraout_s0_13;
      uVar97 = extraout_var_13;
      uVar132 = extraout_var_59;
    }
    if (param_13 + 0x1c != &local_c0) {
      auVar28._4_4_ = uVar97;
      auVar28._0_4_ = uVar88;
      ppvVar73 = uStack_b8;
      auVar28._8_8_ = uVar132;
                    /* try { // try from 0037bf64 to 0037bf73 has its CatchHandler @ 0037cc40 */
      FUN_003815c4(auVar28,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                   CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                   lVar114,CONCAT44(uVar118,fVar156),param_13 + 0x1c,local_c0,uStack_b8,plVar72,
                   ppvVar75,pfVar79,plVar70,ppvVar71);
      uVar88 = extraout_s0_14;
      uVar97 = extraout_var_14;
      uVar132 = extraout_var_60;
    }
    auVar29._4_4_ = uVar97;
    auVar29._0_4_ = uVar88;
    auVar29._8_8_ = uVar132;
    FUN_002ce2c4(auVar29,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                 lVar114,CONCAT44(uVar118,fVar156),&local_258,param_11,ppvVar73,plVar72,ppvVar75,
                 pfVar79,plVar70,ppvVar71);
                    /* try { // try from 0037bf74 to 0037bf7f has its CatchHandler @ 0037ca94 */
    auVar30._4_4_ = extraout_var_15;
    auVar30._0_4_ = extraout_s0_15;
    auVar30._8_8_ = extraout_var_61;
    FUN_002ce240(auVar30,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                 lVar114,CONCAT44(uVar118,fVar156),&local_228,param_13 + 3,ppvVar73,plVar72,ppvVar75
                 ,pfVar79,plVar70,ppvVar71);
                    /* try { // try from 0037bf84 to 0037bfe7 has its CatchHandler @ 0037ca78 */
    ppvVar75 = &local_258;
    puVar77 = (uint *)&local_d0;
    plVar70 = &local_c0;
    ppvVar71 = &local_228;
    uVar88 = 0;
    uVar97 = 0;
    uVar102 = 0;
    uVar108 = 0;
    auVar31._4_4_ = 0;
    auVar31._0_4_ = fVar84;
    plVar72 = param_9;
    plVar74 = param_10;
    auVar31._8_8_ = uVar124;
    auVar41._4_4_ = 0;
    auVar41._0_4_ = fVar111;
    auVar41._8_8_ = uVar127;
    auVar47._4_4_ = 0;
    auVar47._0_4_ = fVar99;
    auVar47._8_8_ = uVar121;
    auVar54._4_4_ = 0;
    auVar54._0_4_ = fVar96;
    fVar85 = fVar99;
    auVar54._8_8_ = uVar144;
    auVar61._4_4_ = 0;
    auVar61._0_4_ = fVar130;
    auVar61._8_8_ = uVar131;
    auVar67._4_4_ = 0;
    auVar67._0_4_ = fVar143;
    auVar67._8_8_ = uVar136;
    FUN_0037abdc(auVar31,auVar41,auVar47,auVar54,auVar61,auVar67,extraout_x0_02,0x21,param_9,
                 param_10,(long *)ppvVar75,puVar77,plVar70,(long *)ppvVar71,CONCAT44(fVar101,fVar94)
                 ,(uint)fVar107,CONCAT44(fVar145,fVar116),(uint)fVar146,in_stack_fffffffffffffbe0,
                 in_stack_fffffffffffffbe8,*(byte *)((long)param_13 + 0xc2));
    uVar131 = 0;
    uVar136 = 0;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    if (local_258 != (void *)0x0) {
      local_250 = local_258;
      operator_delete(local_258);
    }
    uStack_d4 = *(uint *)(*param_12 + 8);
                    /* try { // try from 0037c034 to 0037c03f has its CatchHandler @ 0037ca74 */
    local_e0 = fVar86;
    fStack_dc = fVar125;
    local_d8 = fVar105;
    FUN_002ce240(ZEXT416(uStack_d4),(ulong)(uint)fVar105,CONCAT44(uVar88,fVar85),
                 CONCAT44(uVar97,fVar96),CONCAT44(uVar102,fVar130),CONCAT44(uVar108,fVar143),lVar114
                 ,CONCAT44(uVar118,fVar156),&local_228,param_13 + 6,plVar72,plVar74,ppvVar75,puVar77
                 ,plVar70,ppvVar71);
                    /* try { // try from 0037c040 to 0037c06f has its CatchHandler @ 0037ca70 */
    uVar108 = 0;
    uVar98 = 0;
    uVar117 = 0;
    uVar109 = 0;
    ppvVar73 = &local_228;
    plVar72 = &local_c0;
    uVar102 = 0;
    fVar85 = fVar100;
    fVar133 = fVar106;
    fVar103 = fVar153;
    fVar152 = fVar155;
    fVar115 = fVar157;
    FUN_0037b50c(fVar149,fVar100,ZEXT416((uint)fVar106),ZEXT416((uint)fVar153),
                 ZEXT416((uint)fVar155),ZEXT416((uint)fVar157),extraout_x0_03,&local_e0,
                 (long *)ppvVar73,plVar72,ppvVar75,puVar77,plVar70,ppvVar71,
                 CONCAT44(fVar126,fVar120),fVar112);
    uVar88 = extraout_s0_16;
    uVar97 = extraout_var_16;
    uVar144 = extraout_var_62;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
      uVar88 = extraout_s0_17;
      uVar97 = extraout_var_17;
      uVar144 = extraout_var_63;
    }
    if (param_13 + 0x1f != &local_c0) {
      auVar32._4_4_ = uVar97;
      auVar32._0_4_ = uVar88;
      ppvVar73 = uStack_b8;
      auVar32._8_8_ = uVar144;
                    /* try { // try from 0037c094 to 0037c0a3 has its CatchHandler @ 0037cc3c */
      FUN_003815c4(auVar32,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                   CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                   lVar114,CONCAT44(uVar118,fVar156),param_13 + 0x1f,local_c0,uStack_b8,plVar72,
                   ppvVar75,puVar77,plVar70,ppvVar71);
      uVar88 = extraout_s0_18;
      uVar97 = extraout_var_18;
      uVar144 = extraout_var_64;
    }
    auVar33._4_4_ = uVar97;
    auVar33._0_4_ = uVar88;
    auVar33._8_8_ = uVar144;
    FUN_002ce2c4(auVar33,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                 lVar114,CONCAT44(uVar118,fVar156),&local_270,param_11,ppvVar73,plVar72,ppvVar75,
                 puVar77,plVar70,ppvVar71);
                    /* try { // try from 0037c0a4 to 0037c0af has its CatchHandler @ 0037ca5c */
    auVar34._4_4_ = extraout_var_19;
    auVar34._0_4_ = extraout_s0_19;
    auVar34._8_8_ = extraout_var_65;
    FUN_002ce240(auVar34,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar133),
                 CONCAT44(uVar117,fVar103),CONCAT44(uVar98,fVar152),CONCAT44(uVar109,fVar115),
                 lVar114,CONCAT44(uVar118,fVar156),&local_228,param_13 + 6,ppvVar73,plVar72,ppvVar75
                 ,puVar77,plVar70,ppvVar71);
                    /* try { // try from 0037c0b4 to 0037c10f has its CatchHandler @ 0037ca40 */
    uVar102 = 0;
    uVar97 = 0;
    uVar108 = 0;
    ppvVar75 = &local_270;
    pfVar79 = &local_e0;
    plVar70 = &local_c0;
    ppvVar71 = &local_228;
    uVar88 = 0;
    auVar35._4_4_ = 0;
    auVar35._0_4_ = fVar84;
    plVar72 = param_9;
    plVar74 = param_10;
    auVar35._8_8_ = uVar124;
    auVar42._4_4_ = 0;
    auVar42._0_4_ = fVar111;
    auVar42._8_8_ = uVar127;
    auVar48._4_4_ = 0;
    auVar48._0_4_ = fVar99;
    auVar48._8_8_ = uVar121;
    fVar85 = fVar99;
    FUN_0037abdc(auVar35,auVar42,auVar48,ZEXT416((uint)fVar149),ZEXT416((uint)fVar100),
                 ZEXT416((uint)fVar106),extraout_x0_04,0x2e,param_9,param_10,(long *)ppvVar75,
                 (uint *)pfVar79,plVar70,(long *)ppvVar71,CONCAT44(fVar155,fVar153),(uint)fVar157,
                 CONCAT44(fVar126,fVar120),(uint)fVar112,in_stack_fffffffffffffbe0,
                 in_stack_fffffffffffffbe8,*(byte *)((long)param_13 + 0xc3));
    uVar144 = 0;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    if (local_270 != (void *)0x0) {
      local_268 = local_270;
      operator_delete(local_270);
    }
    uStack_e4 = *(uint *)(*param_12 + 0xc);
                    /* try { // try from 0037c154 to 0037c15f has its CatchHandler @ 0037ca3c */
    local_f0 = fVar110;
    local_ec = fVar119;
    local_e8 = fVar82;
    FUN_002ce240(ZEXT416(uStack_e4),(ulong)(uint)fVar82,CONCAT44(uVar88,fVar85),
                 CONCAT44(uVar97,fVar149),CONCAT44(uVar102,fVar100),CONCAT44(uVar108,fVar106),
                 lVar114,CONCAT44(uVar118,fVar156),&local_228,param_13 + 9,plVar72,plVar74,ppvVar75,
                 pfVar79,plVar70,ppvVar71);
                    /* try { // try from 0037c160 to 0037c197 has its CatchHandler @ 0037ca38 */
    uVar108 = 0;
    ppvVar73 = &local_228;
    uVar102 = 0;
    plVar72 = &local_c0;
    uVar117 = 0;
    uVar98 = 0;
    uVar109 = 0;
    fVar85 = fVar91;
    auVar55._4_4_ = 0;
    auVar55._0_4_ = fVar129;
    fVar149 = fVar95;
    auVar55._8_8_ = uVar131;
    auVar62._4_4_ = 0;
    auVar62._0_4_ = fVar135;
    fVar133 = fVar129;
    auVar62._8_8_ = uVar136;
    auVar68._4_4_ = 0;
    auVar68._0_4_ = fVar138;
    fVar103 = fVar135;
    auVar68._8_8_ = uVar142;
    fVar110 = fVar138;
    FUN_0037b50c(fVar154,fVar91,ZEXT416((uint)fVar95),auVar55,auVar62,auVar68,extraout_x0_05,
                 &local_f0,(long *)ppvVar73,plVar72,ppvVar75,pfVar79,plVar70,ppvVar71,
                 CONCAT44(fVar147,fVar122),fVar92);
    uVar88 = extraout_s0_20;
    uVar97 = extraout_var_20;
    uVar131 = extraout_var_66;
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
      uVar88 = extraout_s0_21;
      uVar97 = extraout_var_21;
      uVar131 = extraout_var_67;
    }
    if (param_13 + 0x22 != &local_c0) {
      auVar36._4_4_ = uVar97;
      auVar36._0_4_ = uVar88;
      ppvVar73 = uStack_b8;
      auVar36._8_8_ = uVar131;
                    /* try { // try from 0037c1bc to 0037c1cb has its CatchHandler @ 0037cc38 */
      FUN_003815c4(auVar36,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),
                   CONCAT44(uVar117,fVar133),CONCAT44(uVar98,fVar103),CONCAT44(uVar109,fVar110),
                   lVar114,CONCAT44(uVar118,fVar156),param_13 + 0x22,local_c0,uStack_b8,plVar72,
                   ppvVar75,pfVar79,plVar70,ppvVar71);
      uVar88 = extraout_s0_22;
      uVar97 = extraout_var_22;
      uVar131 = extraout_var_68;
    }
    auVar37._4_4_ = uVar97;
    auVar37._0_4_ = uVar88;
    auVar37._8_8_ = uVar131;
    FUN_002ce2c4(auVar37,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),
                 CONCAT44(uVar117,fVar133),CONCAT44(uVar98,fVar103),CONCAT44(uVar109,fVar110),
                 lVar114,CONCAT44(uVar118,fVar156),&local_288,param_11,ppvVar73,plVar72,ppvVar75,
                 pfVar79,plVar70,ppvVar71);
                    /* try { // try from 0037c1cc to 0037c1d7 has its CatchHandler @ 0037ca24 */
    auVar38._4_4_ = extraout_var_23;
    auVar38._0_4_ = extraout_s0_23;
    auVar38._8_8_ = extraout_var_69;
    FUN_002ce240(auVar38,CONCAT44(uVar102,fVar85),CONCAT44(uVar108,fVar149),
                 CONCAT44(uVar117,fVar133),CONCAT44(uVar98,fVar103),CONCAT44(uVar109,fVar110),
                 lVar114,CONCAT44(uVar118,fVar156),&local_228,param_13 + 9,ppvVar73,plVar72,ppvVar75
                 ,pfVar79,plVar70,ppvVar71);
                    /* try { // try from 0037c1dc to 0037c22f has its CatchHandler @ 0037ca08 */
    auVar39._4_4_ = 0;
    auVar39._0_4_ = fVar84;
    auVar39._8_8_ = uVar124;
    auVar43._4_4_ = 0;
    auVar43._0_4_ = fVar111;
    auVar43._8_8_ = uVar127;
    auVar49._4_4_ = 0;
    auVar49._0_4_ = fVar99;
    auVar49._8_8_ = uVar121;
    auVar56._4_4_ = 0;
    auVar56._0_4_ = fVar154;
    auVar56._8_8_ = uVar144;
    FUN_0037abdc(auVar39,auVar43,auVar49,auVar56,ZEXT416((uint)fVar91),ZEXT416((uint)fVar95),
                 extraout_x0_06,0x3b,param_9,param_10,(long *)&local_288,(uint *)&local_f0,&local_c0
                 ,(long *)&local_228,CONCAT44(fVar135,fVar129),(uint)fVar138,
                 CONCAT44(fVar147,fVar122),(uint)fVar92,in_stack_fffffffffffffbe0,
                 in_stack_fffffffffffffbe8,*(byte *)((long)param_13 + 0xc4));
    if (local_228 != (void *)0x0) {
      local_220 = local_228;
      operator_delete(local_228);
    }
    if (local_288 != (void *)0x0) {
      local_280 = local_288;
LAB_0037c8a4:
      operator_delete(local_288);
    }
  }
  if (local_c0 != (void **)0x0) {
    uStack_b8 = local_c0;
    operator_delete(local_c0);
  }
LAB_0037c8b8:
  if (*(long *)(lVar1 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037cc64  FUN_0037cc64  size=1512

void FUN_0037cc64(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,undefined8 param_7,short param_8,long *param_9,long *param_10,
                 long *param_11,long *param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,float param_16,undefined8 param_17,undefined4 param_18)

{
  short sVar1;
  long *plVar2;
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
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined8 *puVar23;
  long *plVar24;
  long *plVar25;
  long *plVar26;
  long *plVar27;
  ulong *puVar28;
  ulong *puVar29;
  undefined8 *puVar30;
  float fVar31;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  float extraout_s0_04;
  float extraout_s0_05;
  float extraout_s0_06;
  undefined4 extraout_s0_07;
  undefined4 extraout_s0_08;
  undefined4 extraout_s0_09;
  uint uVar32;
  uint extraout_s0_10;
  undefined4 extraout_s0_11;
  undefined4 extraout_s0_12;
  undefined4 extraout_s0_13;
  undefined4 extraout_s0_14;
  undefined4 extraout_s0_15;
  undefined4 extraout_s0_16;
  undefined4 uVar33;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 extraout_var_06;
  undefined4 uVar34;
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
  undefined8 uVar35;
  undefined8 extraout_var_17;
  undefined8 extraout_var_18;
  undefined8 extraout_var_19;
  undefined8 extraout_var_20;
  undefined8 extraout_var_21;
  undefined8 extraout_var_22;
  undefined8 extraout_var_23;
  undefined8 extraout_var_24;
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
  float fVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  float fVar43;
  undefined4 uVar44;
  float fVar45;
  undefined4 uVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  float fVar50;
  undefined4 uVar51;
  short local_c4 [2];
  short *local_c0;
  short *local_b8;
  short *local_b0;
  float local_a8;
  float fStack_a4;
  float local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_88;
  float local_80;
  float local_78;
  float fStack_74;
  float local_70;
  float local_68;
  float fStack_64;
  float local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_80 = param_16;
  local_98 = param_17;
  local_90 = param_18;
  local_78 = param_4;
  fStack_74 = param_5;
  local_70 = param_6;
  local_68 = param_1;
  fStack_64 = param_2;
  local_60 = param_3;
  if ((3 < (ulong)(param_11[1] - *param_11 >> 4)) && (3 < (ulong)(param_12[1] - *param_12 >> 2))) {
    fVar43 = param_5 - param_2;
    fVar41 = param_4 - param_1;
    fVar45 = param_6 - param_3;
    fVar36 = param_15._4_4_ - param_2;
    fVar39 = param_16 - param_3;
    fVar31 = (float)param_15 - param_1;
    fVar47 = SQRT(fVar45 + fVar45 * (fVar41 + fVar41 * fVar43 * fVar43));
    fVar49 = SQRT(fVar39 + fVar39 * (fVar31 + fVar31 * fVar36 * fVar36));
    fVar37 = 1.0 / fVar47;
    if (fVar47 == 0.0) {
      fVar37 = fVar47;
    }
    fVar41 = fVar41 * fVar37;
    uVar42 = 0;
    fVar43 = fVar43 * fVar37;
    uVar44 = 0;
    fVar45 = fVar45 * fVar37;
    uVar46 = 0;
    fVar37 = 1.0 / fVar49;
    if (fVar49 == 0.0) {
      fVar37 = fVar49;
    }
    fVar49 = fVar45 * fVar36 * fVar37;
    uVar48 = 0;
    fVar50 = fVar41 * fVar39 * fVar37;
    uVar51 = 0;
    fVar47 = fVar43 * fVar39 * fVar37 - fVar49;
    uVar40 = 0;
    fVar39 = fVar45 * fVar31 * fVar37 - fVar50;
    uVar33 = 0;
    uVar35 = 0;
    fVar37 = fVar41 * fVar36 * fVar37 - fVar43 * fVar31 * fVar37;
    uVar38 = 0;
    puVar30 = (undefined8 *)param_9[1];
    plVar24 = param_9;
    plVar25 = param_10;
    plVar26 = param_11;
    plVar27 = param_12;
    local_a8 = fVar47;
    fStack_a4 = fVar39;
    local_a0 = fVar37;
    if (puVar30 == (undefined8 *)param_9[2]) {
      local_88 = param_15;
      FUN_002ce73c(ZEXT416((uint)fVar39),(ulong)(uint)fVar37,(ulong)(uint)fVar47,(ulong)(uint)fVar41
                   ,(ulong)(uint)fVar43,(ulong)(uint)fVar45,(ulong)(uint)fVar49,(ulong)(uint)fVar50,
                   param_9,(undefined8 *)&local_68,param_9,param_10,param_11,param_12,param_13,
                   param_14);
      puVar23 = (undefined8 *)param_9[1];
      fVar39 = extraout_s0;
      uVar33 = extraout_var;
      uVar35 = extraout_var_17;
      param_15 = local_88;
    }
    else {
      puVar23 = (undefined8 *)((long)puVar30 + 0xc);
      *(float *)(puVar30 + 1) = param_3;
      *puVar30 = CONCAT44(param_2,param_1);
      param_9[1] = (long)puVar23;
    }
    if (puVar23 == (undefined8 *)param_9[2]) {
      auVar4._4_4_ = uVar33;
      auVar4._0_4_ = fVar39;
      auVar4._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce73c(auVar4,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),param_9,(undefined8 *)&local_78,plVar24,plVar25,plVar26,
                   plVar27,param_13,param_14);
      puVar30 = (undefined8 *)param_9[1];
      fVar39 = extraout_s0_00;
      uVar33 = extraout_var_00;
      uVar35 = extraout_var_18;
      param_15 = local_88;
    }
    else {
      puVar30 = (undefined8 *)((long)puVar23 + 0xc);
      *(float *)(puVar23 + 1) = local_70;
      *puVar23 = CONCAT44(fStack_74,local_78);
      param_9[1] = (long)puVar30;
    }
    if (puVar30 == (undefined8 *)param_9[2]) {
      auVar5._4_4_ = uVar33;
      auVar5._0_4_ = fVar39;
      auVar5._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce73c(auVar5,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),param_9,&local_88,plVar24,plVar25,plVar26,plVar27,
                   param_13,param_14);
      puVar23 = (undefined8 *)param_9[1];
      fVar39 = extraout_s0_01;
      uVar33 = extraout_var_01;
      uVar35 = extraout_var_19;
      param_15 = local_88;
    }
    else {
      puVar23 = (undefined8 *)((long)puVar30 + 0xc);
      *(float *)(puVar30 + 1) = local_80;
      *puVar30 = param_15;
      param_9[1] = (long)puVar23;
    }
    if (puVar23 == (undefined8 *)param_9[2]) {
      auVar6._4_4_ = uVar33;
      auVar6._0_4_ = fVar39;
      auVar6._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce73c(auVar6,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),param_9,&local_98,plVar24,plVar25,plVar26,plVar27,
                   param_13,param_14);
      fVar39 = extraout_s0_02;
      uVar33 = extraout_var_02;
      uVar35 = extraout_var_20;
      param_15 = local_88;
    }
    else {
      *(undefined4 *)(puVar23 + 1) = local_90;
      *puVar23 = local_98;
      param_9[1] = (long)puVar23 + 0xc;
    }
    puVar30 = (undefined8 *)param_9[4];
    plVar2 = param_9 + 3;
    if (puVar30 == (undefined8 *)param_9[5]) {
      auVar7._4_4_ = uVar33;
      auVar7._0_4_ = fVar39;
      auVar7._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce73c(auVar7,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),plVar2,(undefined8 *)&local_a8,plVar24,plVar25,plVar26,
                   plVar27,param_13,param_14);
      puVar23 = (undefined8 *)param_9[4];
      fVar39 = extraout_s0_03;
      uVar33 = extraout_var_03;
      uVar35 = extraout_var_21;
      param_15 = local_88;
    }
    else {
      puVar23 = (undefined8 *)((long)puVar30 + 0xc);
      *(float *)(puVar30 + 1) = local_a0;
      *puVar30 = CONCAT44(fStack_a4,local_a8);
      param_9[4] = (long)puVar23;
    }
    if (puVar23 == (undefined8 *)param_9[5]) {
      auVar8._4_4_ = uVar33;
      auVar8._0_4_ = fVar39;
      auVar8._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce73c(auVar8,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),plVar2,(undefined8 *)&local_a8,plVar24,plVar25,plVar26,
                   plVar27,param_13,param_14);
      puVar30 = (undefined8 *)param_9[4];
      fVar39 = extraout_s0_04;
      uVar33 = extraout_var_04;
      uVar35 = extraout_var_22;
      param_15 = local_88;
    }
    else {
      puVar30 = (undefined8 *)((long)puVar23 + 0xc);
      *(float *)(puVar23 + 1) = local_a0;
      *puVar23 = CONCAT44(fStack_a4,local_a8);
      param_9[4] = (long)puVar30;
    }
    if (puVar30 == (undefined8 *)param_9[5]) {
      auVar9._4_4_ = uVar33;
      auVar9._0_4_ = fVar39;
      auVar9._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce73c(auVar9,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),plVar2,(undefined8 *)&local_a8,plVar24,plVar25,plVar26,
                   plVar27,param_13,param_14);
      puVar23 = (undefined8 *)param_9[4];
      fVar39 = extraout_s0_05;
      uVar33 = extraout_var_05;
      uVar35 = extraout_var_23;
      param_15 = local_88;
    }
    else {
      puVar23 = (undefined8 *)((long)puVar30 + 0xc);
      *(float *)(puVar30 + 1) = local_a0;
      *puVar30 = CONCAT44(fStack_a4,local_a8);
      param_9[4] = (long)puVar23;
    }
    if (puVar23 == (undefined8 *)param_9[5]) {
      auVar10._4_4_ = uVar33;
      auVar10._0_4_ = fVar39;
      auVar10._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce73c(auVar10,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),plVar2,(undefined8 *)&local_a8,plVar24,plVar25,plVar26,
                   plVar27,param_13,param_14);
      fVar39 = extraout_s0_06;
      uVar33 = extraout_var_06;
      uVar35 = extraout_var_24;
      param_15 = local_88;
    }
    else {
      *(float *)(puVar23 + 1) = local_a0;
      *puVar23 = CONCAT44(fStack_a4,local_a8);
      param_9[4] = (long)puVar23 + 0xc;
    }
    puVar30 = (undefined8 *)param_9[0xd];
    puVar23 = (undefined8 *)*param_11;
    plVar2 = param_9 + 0xc;
    if (puVar30 == (undefined8 *)param_9[0xe]) {
      auVar11._4_4_ = uVar33;
      auVar11._0_4_ = fVar39;
      auVar11._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce9a8(auVar11,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),plVar2,puVar23,plVar24,plVar25,plVar26,plVar27,param_13,
                   param_14);
      puVar23 = (undefined8 *)param_9[0xd];
      uVar33 = extraout_s0_07;
      uVar34 = extraout_var_07;
      uVar35 = extraout_var_25;
      param_15 = local_88;
    }
    else {
      uVar35 = puVar23[1];
      uVar22 = *puVar23;
      uVar33 = (undefined4)uVar22;
      uVar34 = (undefined4)((ulong)uVar22 >> 0x20);
      puVar23 = puVar30 + 2;
      puVar30[1] = uVar35;
      *puVar30 = uVar22;
      param_9[0xd] = (long)puVar23;
    }
    puVar30 = (undefined8 *)(*param_11 + 0x10);
    if (puVar23 == (undefined8 *)param_9[0xe]) {
      auVar12._4_4_ = uVar34;
      auVar12._0_4_ = uVar33;
      auVar12._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce9a8(auVar12,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),plVar2,puVar30,plVar24,plVar25,plVar26,plVar27,param_13,
                   param_14);
      puVar30 = (undefined8 *)param_9[0xd];
      uVar33 = extraout_s0_08;
      uVar34 = extraout_var_08;
      uVar35 = extraout_var_26;
      param_15 = local_88;
    }
    else {
      uVar35 = *(undefined8 *)(*param_11 + 0x18);
      uVar22 = *puVar30;
      uVar33 = (undefined4)uVar22;
      uVar34 = (undefined4)((ulong)uVar22 >> 0x20);
      puVar30 = puVar23 + 2;
      puVar23[1] = uVar35;
      *puVar23 = uVar22;
      param_9[0xd] = (long)puVar30;
    }
    puVar23 = (undefined8 *)(*param_11 + 0x20);
    if (puVar30 == (undefined8 *)param_9[0xe]) {
      auVar13._4_4_ = uVar34;
      auVar13._0_4_ = uVar33;
      auVar13._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce9a8(auVar13,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),plVar2,puVar23,plVar24,plVar25,plVar26,plVar27,param_13,
                   param_14);
      puVar23 = (undefined8 *)param_9[0xd];
      uVar33 = extraout_s0_09;
      uVar34 = extraout_var_09;
      uVar35 = extraout_var_27;
      param_15 = local_88;
    }
    else {
      uVar35 = *(undefined8 *)(*param_11 + 0x28);
      uVar22 = *puVar23;
      uVar33 = (undefined4)uVar22;
      uVar34 = (undefined4)((ulong)uVar22 >> 0x20);
      puVar23 = puVar30 + 2;
      puVar30[1] = uVar35;
      *puVar30 = uVar22;
      param_9[0xd] = (long)puVar23;
    }
    puVar30 = (undefined8 *)(*param_11 + 0x30);
    if (puVar23 == (undefined8 *)param_9[0xe]) {
      auVar14._4_4_ = uVar34;
      auVar14._0_4_ = uVar33;
      auVar14._8_8_ = uVar35;
      local_88 = param_15;
      FUN_002ce9a8(auVar14,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),plVar2,puVar30,plVar24,plVar25,plVar26,plVar27,param_13,
                   param_14);
      param_15 = local_88;
    }
    else {
      uVar35 = *puVar30;
      puVar23[1] = *(undefined8 *)(*param_11 + 0x38);
      *puVar23 = uVar35;
      param_9[0xd] = (long)(puVar23 + 2);
    }
    plVar2 = param_9 + 0xf;
    local_c0 = (short *)(ulong)*(uint *)*param_12;
    puVar28 = (ulong *)param_9[0x10];
    if (puVar28 < (ulong *)param_9[0x11]) {
      puVar29 = puVar28 + 1;
      *puVar28 = (ulong)local_c0;
      param_9[0x10] = (long)puVar29;
    }
    else {
      local_88 = param_15;
      FUN_002d936c(ZEXT416(*(uint *)*param_12),CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),
                   CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),
                   CONCAT44(uVar48,fVar49),CONCAT44(uVar51,fVar50),plVar2,&local_c0,plVar24,plVar25,
                   plVar26,plVar27,param_13,param_14);
      puVar29 = (ulong *)param_9[0x10];
      param_15 = local_88;
    }
    local_c0 = (short *)(ulong)*(uint *)(*param_12 + 4);
    if (puVar29 < (ulong *)param_9[0x11]) {
      puVar28 = puVar29 + 1;
      *puVar29 = (ulong)local_c0;
      param_9[0x10] = (long)puVar28;
    }
    else {
      local_88 = param_15;
      FUN_002d936c(ZEXT416(*(uint *)(*param_12 + 4)),CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47)
                   ,CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),
                   CONCAT44(uVar48,fVar49),CONCAT44(uVar51,fVar50),plVar2,&local_c0,plVar24,plVar25,
                   plVar26,plVar27,param_13,param_14);
      puVar28 = (ulong *)param_9[0x10];
      param_15 = local_88;
    }
    local_c0 = (short *)(ulong)*(uint *)(*param_12 + 8);
    if (puVar28 < (ulong *)param_9[0x11]) {
      puVar29 = puVar28 + 1;
      *puVar28 = (ulong)local_c0;
      param_9[0x10] = (long)puVar29;
    }
    else {
      local_88 = param_15;
      FUN_002d936c(ZEXT416(*(uint *)(*param_12 + 8)),CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47)
                   ,CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),
                   CONCAT44(uVar48,fVar49),CONCAT44(uVar51,fVar50),plVar2,&local_c0,plVar24,plVar25,
                   plVar26,plVar27,param_13,param_14);
      puVar29 = (ulong *)param_9[0x10];
      param_15 = local_88;
    }
    uVar32 = *(uint *)(*param_12 + 0xc);
    uVar33 = 0;
    uVar35 = 0;
    local_c0 = (short *)(ulong)uVar32;
    if (puVar29 < (ulong *)param_9[0x11]) {
      *puVar29 = (ulong)local_c0;
      param_9[0x10] = (long)(puVar29 + 1);
    }
    else {
      local_88 = param_15;
      FUN_002d936c(ZEXT416(uVar32),CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),
                   CONCAT44(uVar42,fVar41),CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),
                   CONCAT44(uVar48,fVar49),CONCAT44(uVar51,fVar50),plVar2,&local_c0,plVar24,plVar25,
                   plVar26,plVar27,param_13,param_14);
      uVar32 = extraout_s0_10;
      uVar33 = extraout_var_10;
      uVar35 = extraout_var_28;
      param_15 = local_88;
    }
    local_c0 = (short *)0x0;
    local_b8 = (short *)0x0;
    local_b0 = (short *)0x0;
                    /* try { // try from 0037d108 to 0037d113 has its CatchHandler @ 0037d264 */
    auVar15._4_4_ = uVar33;
    auVar15._0_4_ = uVar32;
    auVar15._8_8_ = uVar35;
    local_c4[0] = param_8;
    local_88 = param_15;
    FUN_002ceb00(auVar15,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                 CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                 CONCAT44(uVar51,fVar50),(long *)&local_c0,local_c4,plVar24,plVar25,plVar26,plVar27,
                 param_13,param_14);
    local_c4[0] = param_8 + 1;
    if (local_b8 < local_b0) {
      *local_b8 = local_c4[0];
      uVar33 = extraout_s0_11;
      uVar34 = extraout_var_11;
      uVar35 = extraout_var_29;
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037d134 to 0037d13f has its CatchHandler @ 0037d25c */
      auVar16._4_4_ = extraout_var_11;
      auVar16._0_4_ = extraout_s0_11;
      auVar16._8_8_ = extraout_var_29;
      FUN_002ceb00(auVar16,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),(long *)&local_c0,local_c4,plVar24,local_b8,plVar26,
                   plVar27,param_13,param_14);
      uVar33 = extraout_s0_12;
      uVar34 = extraout_var_12;
      uVar35 = extraout_var_30;
    }
    sVar1 = param_8 + 2;
    if (local_b8 < local_b0) {
      *local_b8 = sVar1;
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037d164 to 0037d16f has its CatchHandler @ 0037d258 */
      auVar17._4_4_ = uVar34;
      auVar17._0_4_ = uVar33;
      auVar17._8_8_ = uVar35;
      local_c4[0] = sVar1;
      FUN_002ceb00(auVar17,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),(long *)&local_c0,local_c4,plVar24,local_b8,plVar26,
                   plVar27,param_13,param_14);
      uVar33 = extraout_s0_13;
      uVar34 = extraout_var_13;
      uVar35 = extraout_var_31;
    }
    if (local_b8 < local_b0) {
      *local_b8 = param_8;
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037d190 to 0037d19b has its CatchHandler @ 0037d254 */
      auVar18._4_4_ = uVar34;
      auVar18._0_4_ = uVar33;
      auVar18._8_8_ = uVar35;
      local_c4[0] = param_8;
      FUN_002ceb00(auVar18,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),(long *)&local_c0,local_c4,plVar24,local_b8,plVar26,
                   plVar27,param_13,param_14);
      uVar33 = extraout_s0_14;
      uVar34 = extraout_var_14;
      uVar35 = extraout_var_32;
    }
    if (local_b8 < local_b0) {
      *local_b8 = sVar1;
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037d1bc to 0037d1c7 has its CatchHandler @ 0037d250 */
      auVar19._4_4_ = uVar34;
      auVar19._0_4_ = uVar33;
      auVar19._8_8_ = uVar35;
      local_c4[0] = sVar1;
      FUN_002ceb00(auVar19,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),(long *)&local_c0,local_c4,plVar24,local_b8,plVar26,
                   plVar27,param_13,param_14);
      uVar33 = extraout_s0_15;
      uVar34 = extraout_var_15;
      uVar35 = extraout_var_33;
    }
    local_c4[0] = param_8 + 3;
    if (local_b8 < local_b0) {
      *local_b8 = local_c4[0];
      local_b8 = local_b8 + 1;
    }
    else {
                    /* try { // try from 0037d1ec to 0037d1f7 has its CatchHandler @ 0037d24c */
      auVar20._4_4_ = uVar34;
      auVar20._0_4_ = uVar33;
      auVar20._8_8_ = uVar35;
      FUN_002ceb00(auVar20,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                   CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                   CONCAT44(uVar51,fVar50),(long *)&local_c0,local_c4,plVar24,local_b8,plVar26,
                   plVar27,param_13,param_14);
      uVar33 = extraout_s0_16;
      uVar34 = extraout_var_16;
      uVar35 = extraout_var_34;
    }
    auVar21._4_4_ = uVar34;
    auVar21._0_4_ = uVar33;
    auVar21._8_8_ = uVar35;
                    /* try { // try from 0037d204 to 0037d20b has its CatchHandler @ 0037d260 */
    FUN_002d88a0(auVar21,CONCAT44(uVar38,fVar37),CONCAT44(uVar40,fVar47),CONCAT44(uVar42,fVar41),
                 CONCAT44(uVar44,fVar43),CONCAT44(uVar46,fVar45),CONCAT44(uVar48,fVar49),
                 CONCAT44(uVar51,fVar50),param_10,(undefined2 *)param_10[1],local_c0,local_b8,
                 plVar26,plVar27,param_13,param_14);
    param_15 = local_88;
    if (local_c0 != (short *)0x0) {
      local_b8 = local_c0;
      operator_delete(local_c0);
      param_15 = local_88;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
  local_88 = param_15;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037d280  FUN_0037d280  size=88

void FUN_0037d280(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_10[1] - *param_10 != 0) {
    uVar1 = param_10[1] - *param_10 >> 2;
                    /* try { // try from 0037d2b0 to 0037d2c7 has its CatchHandler @ 0037d2d8 */
    FUN_002e6adc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_003816ec((long)param_9,(void *)*param_10,param_10[1],uVar1);
  }
  return;
}


// ==== 003814d0  FUN_003814d0  size=100

void FUN_003814d0(undefined4 param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = DAT_0052ede8;
  uVar5 = DAT_0052ede0._4_4_;
  uVar4 = (undefined4)DAT_0052ede0;
  *(undefined4 *)(param_2 + 0x17c) = 0;
  *(undefined4 *)(param_2 + 0x170) = uVar4;
  *(undefined4 *)(param_2 + 0x174) = uVar5;
  *(undefined4 *)(param_2 + 0x178) = uVar6;
  uVar3 = DAT_0052edd8;
  uVar2 = DAT_0052edd0._4_4_;
  uVar1 = (undefined4)DAT_0052edd0;
  *(undefined4 *)(param_2 + 0x18c) = 0;
  *(undefined4 *)(param_2 + 400) = uVar4;
  *(undefined4 *)(param_2 + 0x194) = uVar5;
  *(undefined4 *)(param_2 + 0x198) = uVar6;
  *(undefined4 *)(param_2 + 0x19c) = param_1;
  *(undefined4 *)(param_2 + 0x180) = uVar1;
  *(undefined4 *)(param_2 + 0x184) = uVar2;
  *(undefined4 *)(param_2 + 0x188) = uVar3;
  *(undefined4 *)(param_2 + 0x1a0) = uVar1;
  *(undefined4 *)(param_2 + 0x1a4) = uVar2;
  *(undefined4 *)(param_2 + 0x1a8) = uVar3;
  *(undefined4 *)(param_2 + 0x1ac) = param_1;
  return;
}


// ==== 00381534  FUN_00381534  size=136

void FUN_00381534(undefined4 param_1,undefined4 param_2,long param_3)

{
  undefined4 uVar1;
  
  *(undefined4 *)(param_3 + 0x16c) = 0;
  uVar1 = DAT_0052ede8;
  *(undefined8 *)(param_3 + 0x170) = DAT_0052ede0;
  *(undefined4 *)(param_3 + 0x178) = uVar1;
  *(undefined4 *)(param_3 + 0x17c) = param_1;
  uVar1 = DAT_0052edd8;
  *(undefined8 *)(param_3 + 0x180) = DAT_0052edd0;
  *(undefined4 *)(param_3 + 0x188) = uVar1;
  *(undefined4 *)(param_3 + 0x18c) = param_1;
  uVar1 = DAT_0052edc8;
  *(undefined8 *)(param_3 + 400) = DAT_0052edc0;
  *(undefined4 *)(param_3 + 0x198) = uVar1;
  *(undefined4 *)(param_3 + 0x19c) = param_2;
  uVar1 = DAT_0052edb8;
  *(undefined8 *)(param_3 + 0x1a0) = DAT_0052edb0;
  *(undefined4 *)(param_3 + 0x1a8) = uVar1;
  *(undefined4 *)(param_3 + 0x1ac) = param_2;
  return;
}


// ==== 003815bc  FUN_003815bc  size=8

undefined4 FUN_003815bc(long param_1)

{
  return *(undefined4 *)(param_1 + 0x168);
}


// ==== 003815c4  FUN_003815c4  size=296

void FUN_003815c4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,void *param_10,void *param_11,undefined8 param_12,undefined8 param_13
                 ,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  size_t __n;
  void *extraout_x1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  void *__dest;
  undefined1 extraout_q0 [16];
  
  lVar4 = param_9[2];
  __dest = (void *)*param_9;
  uVar5 = (long)param_11 - (long)param_10 >> 2;
  if ((ulong)(lVar4 - (long)__dest >> 2) < uVar5) {
    pvVar2 = param_10;
    pvVar3 = param_11;
    if (__dest != (void *)0x0) {
      param_9[1] = (long)__dest;
      operator_delete(__dest);
      lVar4 = 0;
      *param_9 = 0;
      param_9[1] = 0;
      param_9[2] = 0;
      pvVar2 = extraout_x1;
      param_1 = extraout_q0;
    }
    if ((long)param_11 - (long)param_10 < 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,pvVar2,
                 pvVar3,param_12,param_13,param_14,param_15,param_16);
    }
    uVar1 = uVar5;
    if (uVar5 <= (ulong)(lVar4 >> 1)) {
      uVar1 = lVar4 >> 1;
    }
    if (0x1ffffffffffffffe < (ulong)(lVar4 >> 2)) {
      uVar1 = 0x3fffffffffffffff;
    }
    FUN_002e6adc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar1,
                 pvVar3,param_12,param_13,param_14,param_15,param_16);
    pvVar2 = param_10;
  }
  else {
    uVar1 = param_9[1] - (long)__dest >> 2;
    pvVar2 = (void *)((long)param_10 + (param_9[1] - (long)__dest));
    if (uVar5 <= uVar1) {
      pvVar2 = param_11;
    }
    __n = (long)pvVar2 - (long)param_10;
    if (__n != 0) {
      memmove(__dest,param_10,__n);
    }
    if (uVar5 <= uVar1) {
      param_9[1] = (long)__dest + __n;
      return;
    }
    uVar5 = uVar5 - (param_9[1] - *param_9 >> 2);
  }
  FUN_003816ec((long)param_9,pvVar2,(long)param_11,uVar5);
  return;
}


// ==== 003816ec  FUN_003816ec  size=108

void FUN_003816ec(long param_1,void *param_2,long param_3,long param_4)

{
  long lVar1;
  long lStack_38;
  long local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  lStack_38 = *(long *)(param_1 + 8);
  local_30 = lStack_38 + param_4 * 4;
                    /* try { // try from 00381724 to 0038172b has its CatchHandler @ 00381758 */
  FUN_002ce658(param_1 + 0x10,param_2,param_3,&lStack_38);
  *(long *)(param_1 + 8) = lStack_38;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00381764  FUN_00381764  size=88

void FUN_00381764(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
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
  undefined8 uVar6;
  
  uVar6 = param_3._8_8_;
  uVar5 = param_3._0_8_;
  uVar4 = param_2._0_8_;
  param_9[1] = 0;
  *param_9 = 0;
  param_9[3] = 0;
  param_9[2] = 0;
  *(undefined4 *)(param_9 + 4) = *(undefined4 *)(param_10 + 0x20);
                    /* try { // try from 0038178c to 0038178f has its CatchHandler @ 003817bc */
  auVar3 = FUN_002cbbc4(ZEXT816(0),param_2,uVar5,param_4,param_5,param_6,param_7,param_8,param_9,
                        *(ulong *)(param_10 + 8),param_11,param_12,param_13,param_14,param_15,
                        param_16);
  for (plVar2 = *(long **)(param_10 + 0x10); plVar2 != (long *)0x0; plVar2 = (long *)*plVar2) {
    auVar1._8_8_ = uVar6;
    auVar1._0_8_ = uVar5;
                    /* try { // try from 0038179c to 003817a7 has its CatchHandler @ 003817c0 */
    FUN_003817d4(auVar3,uVar4,auVar1,param_4,param_5,param_6,param_7,param_8,param_9,
                 (uint *)(plVar2 + 2),(undefined4 *)(plVar2 + 2),param_12,param_13,param_14,param_15
                 ,param_16);
    auVar3._8_8_ = extraout_var;
    auVar3._0_8_ = extraout_d0;
  }
  return;
}


// ==== 003817d4  FUN_003817d4  size=556

void FUN_003817d4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,uint *param_10,undefined4 *param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined2 uVar6;
  float fVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong unaff_x23;
  undefined1 uVar12;
  undefined1 uVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  long *local_60 [3];
  long local_48;
  
  fVar22 = param_3._0_4_;
  uVar23 = param_3._4_4_;
  uVar12 = param_1[0];
  uVar13 = param_1[1];
  cVar14 = param_1[2];
  cVar15 = param_1[3];
  cVar16 = param_1[4];
  cVar17 = param_1[5];
  cVar18 = param_1[6];
  cVar19 = param_1[7];
  uVar20 = param_1._8_8_;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  uVar11 = param_9[1];
  uVar1 = *param_10;
  uVar10 = (ulong)uVar1;
  if (uVar11 != 0) {
    cVar14 = POPCOUNT((char)(uVar11 >> 0x10));
    cVar15 = POPCOUNT((char)(uVar11 >> 0x18));
    cVar16 = POPCOUNT((char)(uVar11 >> 0x20));
    cVar17 = POPCOUNT((char)(uVar11 >> 0x28));
    cVar18 = POPCOUNT((char)(uVar11 >> 0x30));
    cVar19 = POPCOUNT((char)(uVar11 >> 0x38));
    uVar20 = 0;
    uVar6 = NEON_uaddlv(CONCAT17(cVar19,CONCAT16(cVar18,CONCAT15(cVar17,CONCAT14(cVar16,CONCAT13(
                                                  cVar15,CONCAT12(cVar14,CONCAT11(POPCOUNT((char)(
                                                  uVar11 >> 8)),POPCOUNT((char)uVar11)))))))),1);
    uVar12 = (undefined1)uVar6;
    uVar13 = (undefined1)((ushort)uVar6 >> 8);
    uVar4 = CONCAT13(cVar15,CONCAT12(cVar14,uVar6));
    if (uVar4 < 2) {
      unaff_x23 = (ulong)((int)uVar11 - 1U & uVar1);
    }
    else {
      unaff_x23 = uVar10;
      if (uVar11 <= uVar10) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar10 / uVar11;
        }
        unaff_x23 = uVar10 - uVar9 * uVar11;
      }
    }
    plVar8 = *(long **)(*param_9 + unaff_x23 * 8);
    if (plVar8 != (long *)0x0) {
      do {
        plVar8 = (long *)*plVar8;
        if (plVar8 == (long *)0x0) goto LAB_003818a4;
        uVar9 = plVar8[1];
        if (uVar9 != uVar10) {
          if (uVar4 < 2) {
            uVar9 = uVar9 & uVar11 - 1;
          }
          else if (uVar11 <= uVar9) {
            uVar2 = 0;
            if (uVar11 != 0) {
              uVar2 = uVar9 / uVar11;
            }
            uVar9 = uVar9 - uVar2 * uVar11;
          }
          if (uVar9 != unaff_x23) goto LAB_003818a4;
        }
      } while (*(uint *)(plVar8 + 2) != uVar1);
      uVar20 = 0;
      local_60[0] = plVar8;
      goto LAB_003819d4;
    }
  }
LAB_003818a4:
  auVar5[1] = uVar13;
  auVar5[0] = uVar12;
  auVar5[2] = cVar14;
  auVar5[3] = cVar15;
  auVar5[4] = cVar16;
  auVar5[5] = cVar17;
  auVar5[6] = cVar18;
  auVar5[7] = cVar19;
  auVar5._8_8_ = uVar20;
  FUN_00381a24((long *)local_60,auVar5,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,param_8
               ,(long)param_9,uVar10,param_11,param_12,param_13,param_14,param_15,param_16);
  fVar21 = (float)(param_9[3] + 1);
  if (uVar11 == 0) {
LAB_003818d8:
    fVar7 = fVar21 / *(float *)(param_9 + 4);
    uVar11 = (ulong)(uVar11 < 3 || (uVar11 & uVar11 - 1) != 0) | uVar11 << 1;
    uVar9 = (ulong)fVar7;
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
                    /* try { // try from 00381904 to 0038190b has its CatchHandler @ 00381a00 */
    FUN_002cbbc4(ZEXT416((uint)fVar7),ZEXT416((uint)fVar21),CONCAT44(uVar23,fVar22),param_4,param_5,
                 param_6,param_7,param_8,param_9,uVar9,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    uVar11 = param_9[1];
    if ((uVar11 & uVar11 - 1) == 0) {
      unaff_x23 = (ulong)((int)uVar11 - 1U & uVar1);
    }
    else {
      unaff_x23 = uVar10;
      if (uVar11 <= uVar10) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar10 / uVar11;
        }
        unaff_x23 = uVar10 - uVar9 * uVar11;
      }
    }
  }
  else {
    fVar22 = *(float *)(param_9 + 4) * (float)uVar11;
    uVar23 = 0;
    if (fVar22 < fVar21) goto LAB_003818d8;
  }
  plVar8 = *(long **)(*param_9 + unaff_x23 * 8);
  if (plVar8 == (long *)0x0) {
    plVar8 = param_9 + 2;
    *local_60[0] = *plVar8;
    *plVar8 = (long)local_60[0];
    *(long **)(*param_9 + unaff_x23 * 8) = plVar8;
    if (*local_60[0] != 0) {
      uVar10 = *(ulong *)(*local_60[0] + 8);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar10 = uVar10 & uVar11 - 1;
      }
      else if (uVar11 <= uVar10) {
        uVar9 = 0;
        if (uVar11 != 0) {
          uVar9 = uVar10 / uVar11;
        }
        uVar10 = uVar10 - uVar9 * uVar11;
      }
      *(long **)(*param_9 + uVar10 * 8) = local_60[0];
    }
  }
  else {
    *local_60[0] = *plVar8;
    *plVar8 = (long)local_60[0];
  }
  uVar20 = 1;
  param_9[3] = param_9[3] + 1;
LAB_003819d4:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_60[0],uVar20);
}


// ==== 00381a24  FUN_00381a24  size=128

void FUN_00381a24(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long param_10,undefined8 param_11,undefined4 *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  void *pvVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 extraout_q0 [16];
  
  puVar2 = param_12;
  pvVar1 = operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x38,
                        param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  *param_1 = (long)pvVar1;
  param_1[1] = param_10 + 0x10;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined4 *)((long)pvVar1 + 0x10) = *param_12;
                    /* try { // try from 00381a6c to 00381a6f has its CatchHandler @ 00381aa4 */
  FUN_002ce240(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               (undefined8 *)((long)pvVar1 + 0x18),(long *)(param_12 + 2),puVar2,param_13,param_14,
               param_15,param_16,param_17);
  uVar3 = *(undefined8 *)(param_12 + 8);
  lVar4 = *param_1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined8 *)((long)pvVar1 + 0x30) = uVar3;
  *(undefined8 *)(lVar4 + 8) = param_11;
  *(undefined8 *)*param_1 = 0;
  return;
}


// ==== 00381ac4  FUN_00381ac4  size=72

void FUN_00381ac4(long param_1,void *param_2,undefined8 *param_3,long param_4)

{
  undefined8 *puVar1;
  size_t __n;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  puVar2 = *(undefined8 **)(param_1 + 8);
  __n = (long)puVar2 - param_4;
  puVar1 = puVar2;
  for (puVar3 = (undefined8 *)((long)param_2 + __n); puVar3 < param_3;
      puVar3 = (undefined8 *)((long)puVar3 + 0xc)) {
    uVar4 = *puVar3;
    *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar3 + 1);
    *puVar1 = uVar4;
    puVar1 = (undefined8 *)((long)puVar1 + 0xc);
  }
  *(undefined8 **)(param_1 + 8) = puVar1;
  if (__n == 0) {
    return;
  }
  memmove((void *)((long)puVar2 - __n),param_2,__n);
  return;
}


// ==== 00381b0c  FUN_00381b0c  size=172

long FUN_00381b0c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  
  lVar4 = param_2[1];
  FUN_002ce988(param_1 + 2,(void *)*param_1,(long)param_3,param_2 + 1);
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 != param_3) {
    puVar2 = (undefined8 *)param_2[2];
    do {
      puVar5 = (undefined8 *)((long)param_3 + 0xc);
      uVar3 = *param_3;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_3 + 1);
      *puVar2 = uVar3;
      puVar2 = (undefined8 *)(param_2[2] + 0xc);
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


// ==== 00381bb8  FUN_00381bb8  size=284

void FUN_00381bb8(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
                    /* try { // try from 00381c5c to 00381c67 has its CatchHandler @ 00381cd4 */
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


// ==== 00381d0c  FUN_00381d0c  size=288

void FUN_00381d0c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  void *local_70;
  undefined8 *local_68;
  undefined8 *local_60;
  void *pvStack_58;
  long *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = param_9[1] - *param_9 >> 4;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  }
  local_50 = param_9 + 2;
  lVar3 = *local_50 - *param_9;
  uVar4 = lVar3 >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(lVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    local_70 = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar1 << 4,param_10,param_11,param_12,param_13,param_14,param_15,
                            param_16);
  }
  local_68 = (undefined8 *)((long)local_70 + lVar5 * 0x10);
  uVar6 = *param_10;
  pvStack_58 = (void *)((long)local_70 + uVar1 * 0x10);
  local_60 = local_68 + 2;
  local_68[1] = param_10[1];
  *local_68 = uVar6;
                    /* try { // try from 00381db4 to 00381dbf has its CatchHandler @ 00381e2c */
  FUN_002ce924(param_9,&local_70);
  if ((long)local_60 - (long)local_68 != 0) {
    local_60 = local_60 + (((long)local_60 - (long)local_68) - 0x10U >> 4 ^ 0xffffffffffffffff) * 2;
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


// ==== 00381e64  FUN_00381e64  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00381e64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00381eb8  FUN_00381eb8  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00381eb8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00381f0c  FUN_00381f0c  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00381f0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00381f60  FUN_00381f60  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00381f60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00381fb0  FUN_00381fb0  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00381fb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00383ba0  src_GuardianSurfaceDistanceCalculationMgr__00383ba0  size=284

void src_GuardianSurfaceDistanceCalculationMgr__00383ba0(long param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  pbVar5 = (byte *)(**(code **)(**(long **)(param_1 + 0x28) + 0x288))();
  pbVar6 = (byte *)(**(code **)(**(long **)(param_1 + 0x28) + 0x290))(*(long **)(param_1 + 0x28));
  puVar3 = PTR_kWorkroomPackageNames_00523000;
  lVar7 = FUN_002d70e4((long)PTR_kWorkroomPackageNames_00523000,pbVar5);
  puVar4 = PTR_kSystemPackageNames_00523008;
  lVar8 = FUN_002d70e4((long)PTR_kSystemPackageNames_00523008,pbVar5);
  lVar9 = FUN_002d70e4((long)puVar3,pbVar6);
  lVar10 = FUN_002d70e4((long)puVar4,pbVar6);
  uVar2 = (uint)(lVar8 == 0 && lVar7 == 0 || lVar10 == 0 && lVar9 == 0);
  *(uint *)(param_1 + 0x44) = uVar2;
  if (*PTR_DAT_00522f70 != '\0') {
    pcVar1 = "SINGLE_SPACE";
    if (uVar2 == 0) {
      pcVar1 = "MULTI_SPACE";
    }
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,"[%s] GuardianSurfaceDistanceCalculationMgr::SetSpaceMode - [%s]","mr_surface_key"
                 ,pcVar1,in_x5,in_x6,in_x7);
    return;
  }
  return;
}


// ==== 00384618  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction7  size=12

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction7
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  *(undefined8 *)((long)&(this->data).offset_0x28 + 4) = 0xff7fffff;
  return;
}


// ==== 00384624  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction8  size=644

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction8
          (GuardianSurfaceDistanceCalculationMgr *this,undefined1 param_1 [16],char *param_2,
          char *param_3,ulong param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,char *param_11,char *param_12,
          char *param_13,ulong param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  int iVar6;
  long *plVar7;
  float *pfVar8;
  long lVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar10;
  char *pcVar12;
  uint uVar13;
  void *pvVar14;
  float extraout_s0;
  float fVar15;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_var;
  undefined4 uVar16;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar17;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  float fVar18;
  undefined1 auVar19 [16];
  char *local_a8;
  undefined8 uStack_a0;
  long *local_98;
  __shared_weak_count *local_90;
  void *local_88;
  long local_58;
  __shared_weak_count *p_Var11;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar7 = *(long **)&(this->data).field_0x18;
  uVar1 = *(uint *)&(this->data).offset_0x28;
  (**(code **)(*plVar7 + 0x18))(&local_98,plVar7,param_1._0_8_);
                    /* try { // try from 00384678 to 0038467b has its CatchHandler @ 003848c0 */
  pfVar8 = (float *)(**(code **)(*local_98 + 0x78))();
  p_Var11 = local_90;
  fVar18 = *pfVar8;
  pcVar12 = (char *)param_1._8_8_;
  if ((local_90 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(-1,(long *)(local_90 + 1)), pcVar12 = (char *)param_1._8_8_, lVar9 == 0))
  {
    (*p_Var11->vftablePtr->__cxa_pure_virtual)
              (p_Var11,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var11);
    pcVar12 = (char *)param_1._8_8_;
  }
  uVar13 = (uint)(0.0 < fVar18);
  iVar6 = (**(code **)(**(long **)&this->data + 0x488))();
  uVar10 = extraout_x1_00;
  fVar15 = extraout_s0;
  uVar16 = extraout_var;
  uVar17 = extraout_var_04;
  if (0 < iVar6) {
    fVar15 = *(float *)((long)&(this->data).offset_0x28 + 4);
    uVar16 = 0;
    uVar17 = 0;
    if (0.0 < fVar15) {
      iVar6 = (**(code **)(**(long **)&this->data + 0x140))
                        (*(long **)&this->data,*(undefined4 *)&(this->data).offset_0x30);
      auVar19._4_4_ = extraout_var_00;
      auVar19._0_4_ = extraout_s0_00;
      auVar19._8_8_ = extraout_var_05;
      GetSurfaceTypeAttributes
                (&local_98,auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,iVar6,extraout_x1_01,
                 pcVar12,param_2,param_3,param_4,param_5,param_6);
      uVar10 = extraout_x1_02;
      fVar15 = extraout_s0_01;
      uVar16 = extraout_var_01;
      uVar17 = extraout_var_06;
      uVar13 = (uint)local_88;
    }
  }
  iVar6 = *(int *)&(this->data).offset_0x3c;
  *(uint *)&(this->data).offset_0x28 = uVar13;
  if (((0.0 < fVar18) && (iVar6 == 1)) && (*(int *)((long)&(this->data).offset_0x30 + 4) == 1)) {
    uVar13 = 1;
    *(undefined4 *)&(this->data).offset_0x28 = 1;
  }
  if (*PTR_DAT_00522f70 != '\0') {
    param_3 = "SINGLE_SPACE";
    if (iVar6 != 1) {
      param_3 = "MULTI_SPACE";
    }
    pcVar12 = "[%s] [%s]: currentBound_ = [%i]";
    param_2 = "mr_surface_key";
    param_4 = (ulong)uVar13;
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,"[%s] [%s]: currentBound_ = [%i]","mr_surface_key",param_3,param_4,param_5,param_6
                );
    uVar13 = *(uint *)&(this->data).offset_0x28;
    uVar10 = extraout_x1_03;
    fVar15 = extraout_s0_02;
    uVar16 = extraout_var_02;
    uVar17 = extraout_var_07;
  }
  if (uVar1 == uVar13) goto LAB_0038486c;
  local_a8 = 
  "virtual void OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::UpdateCurrentBound()";
  uStack_a0 = 0x57;
  auVar3._4_4_ = uVar16;
  auVar3._0_4_ = fVar15;
  auVar3._8_8_ = uVar17;
  auVar19 = FUN_002e2f90(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_a8,uVar10,
                         pcVar12,param_2,param_3,param_4,param_5,param_6);
  p_Var11 = auVar19._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var11) {
    auVar4._4_4_ = extraout_var_03;
    auVar4._0_4_ = extraout_s0_03;
    auVar4._8_8_ = extraout_var_08;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_98,p_Var11,pcVar12,param_2,
               param_3,param_4,param_5,param_6);
  }
  if (p_Var11 < (__shared_weak_count *)0x17) {
    pvVar14 = (void *)((ulong)&local_98 | 1);
    local_98 = (long *)CONCAT71(local_98._1_7_,(char)(auVar19._8_4_ << 1));
    if (p_Var11 != (__shared_weak_count *)0x0) goto LAB_003847e8;
  }
  else {
    auVar5._4_4_ = extraout_var_03;
    auVar5._0_4_ = extraout_s0_03;
    auVar5._8_8_ = extraout_var_08;
    pvVar14 = operator_new(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong)(p_Var11 + 2) & 0xfffffffffffffff0,p_Var11,pcVar12,param_2,param_3
                           ,param_4,param_5,param_6);
    local_98 = (long *)((ulong)(p_Var11 + 2) & 0xfffffffffffffff0 | 1);
    local_90 = p_Var11;
    local_88 = pvVar14;
LAB_003847e8:
    memcpy(pvVar14,auVar19._0_8_,(size_t)p_Var11);
  }
  *(undefined1 *)((long)pvVar14 + (long)p_Var11) = 0;
  pvVar14 = (void *)((ulong)&local_98 | 1);
  if (((ulong)local_98 & 1) != 0) {
    pvVar14 = local_88;
  }
                    /* try { // try from 00384828 to 0038484b has its CatchHandler @ 003848a8 */
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
               ,
               "[%s] %s: bound changed from [%i] to [%i]. activeBound_=[%i]. Surface distance is %f, guardian distance is %f"
               ,"mr_surface_key",pvVar14,(ulong)uVar1,(ulong)*(uint *)&(this->data).offset_0x28,
               (ulong)*(uint *)((long)&(this->data).offset_0x30 + 4));
  if (((ulong)local_98 & 1) != 0) {
    operator_delete(local_88);
  }
  (**(code **)(**(long **)&(this->data).field_0x20 + 0x238))();
LAB_0038486c:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003848fc  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction9  size=160

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction9
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  ulong uVar1;
  uint in_w2;
  ulong in_x3;
  ulong in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 uVar2;
  GuardianSurfaceDistanceCalculationMgr_vftable *pGVar3;
  undefined8 unaff_x29;
  
  pGVar3 = this->vftablePtr;
  *(undefined4 *)((long)&(this->data).offset_0x30 + 4) = *(undefined4 *)&(this->data).offset_0x28;
  uVar1 = (*pGVar3->vfunction22)(this);
  if ((uVar1 & 1) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    in_x3 = (ulong)*(uint *)&(this->data).offset_0x30;
    in_x4 = (ulong)*(uint *)((long)&(this->data).offset_0x30 + 4);
    in_w2 = 0x225aac;
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "GuardianSurfaceDistanceCalculationMgr::SetActiveBoundToCurrentBound - setting active bound to current bound, surfaceid = [%u], activeBound_ = [%i]"
                 ,in_x3,in_x4,in_x5,in_x6,in_x7);
    uVar2 = *(undefined4 *)&(this->data).offset_0x30;
  }
  pGVar3 = this->vftablePtr;
  (this->data).offset_0x38 = uVar2;
  (*pGVar3->vfunction6)(this,1,in_w2,in_x3,in_x4,in_x5,in_x6,in_x7,unaff_x29);
  (**(code **)(**(long **)&(this->data).field_0x20 + 0x148))();
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
               ,
               "GuardianSurfaceDistanceCalculationMgr::SetActiveBoundToCurrentBound: active bound set to %i. Active surface ID set to %u."
               ,(ulong)*(uint *)((long)&(this->data).offset_0x30 + 4),
               (ulong)(uint)(this->data).offset_0x38,in_x5,in_x6,in_x7);
  return;
}


// ==== 0038499c  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction21  size=268

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction21
          (GuardianSurfaceDistanceCalculationMgr *this,undefined1 param_1 [16],
          undefined1 param_2 [16],ulong param_3,undefined1 param_4 [16],undefined8 param_5,
          undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9,ulong param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  int iVar5;
  long *plVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  long lVar8;
  int iVar9;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_register_00005068;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar10 [16];
  undefined8 in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  long in_stack_ffffffffffffff90;
  undefined4 in_stack_ffffffffffffff98;
  undefined4 in_stack_ffffffffffffff9c;
  char *in_stack_ffffffffffffffa0;
  char *in_stack_ffffffffffffffa8;
  char *in_stack_ffffffffffffffb0;
  ulong in_stack_ffffffffffffffb8;
  undefined8 in_stack_ffffffffffffffc0;
  
  lVar1 = tpidr_el0;
  lVar8 = *(long *)(lVar1 + 0x28);
  iVar9 = (int)param_1._0_8_;
  uVar7 = param_1._0_8_;
  if (iVar9 != 0) {
    in_q0 = (**(code **)(**(long **)&this->data + 0x490))
                      (*(long **)&this->data,param_1._0_8_ & 0xffffffff);
    uVar7 = extraout_x1;
  }
  auVar2._8_8_ = in_register_00005028;
  auVar2._0_8_ = in_d1;
  FUN_0038399c(in_q0,auVar2,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)this,uVar7,param_1._8_8_,
               param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  auVar3._8_8_ = in_register_00005028;
  auVar3._0_8_ = in_d1;
  FUN_00383a20(extraout_q0,auVar3,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)this,extraout_x1_00,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  auVar4._8_8_ = in_register_00005068;
  auVar4._0_8_ = in_d3;
  FUN_00383af0(extraout_q0_00,in_d1,in_d2,auVar4,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1_01,
               param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4._0_8_,param_4._8_8_);
  auVar10._8_8_ = param_1._8_8_;
  auVar10._0_8_ = extraout_x1_02;
  (*this->vftablePtr->vfunction8)
            (this,auVar10,(char *)param_2._0_8_,(char *)param_2._8_8_,param_3,param_4._0_8_,
             param_4._8_8_,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
             in_stack_ffffffffffffff90,CONCAT44(in_stack_ffffffffffffff9c,in_stack_ffffffffffffff98)
             ,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,
             in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar8);
  if (*(int *)&(this->data).offset_0x28 == 0) {
    if (iVar9 == 0) {
      iVar9 = -1;
      in_stack_ffffffffffffff98 = 1;
    }
    else {
      iVar5 = (**(code **)(**(long **)&this->data + 0x140))
                        (*(long **)&this->data,param_1._0_8_ & 0xffffffff);
      GetSurfaceTypeAttributes
                ((undefined8 *)&stack0xffffffffffffff88,extraout_q0_01,in_d1,in_d2,in_d3,in_d4,in_d5
                 ,in_d6,in_d7,iVar5,extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3
                 ,param_4._0_8_,param_4._8_8_);
    }
    plVar6 = *(long **)&(this->data).field_0x20;
    *(undefined4 *)((long)&(this->data).offset_0x30 + 4) = in_stack_ffffffffffffff98;
    (this->data).offset_0x38 = iVar9;
    (**(code **)(*plVar6 + 0x148))();
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                 ,
                 "GuardianSurfaceMgr::SetActiveBoundOnSpaceCreation: active bound set to %i. Active surface ID set to %u."
                 ,(ulong)*(uint *)((long)&(this->data).offset_0x30 + 4),
                 (ulong)(uint)(this->data).offset_0x38,param_3,param_4._0_8_,param_4._8_8_);
  }
  else {
    (*this->vftablePtr->vfunction9)(this);
  }
  if (*(long *)(lVar1 + 0x28) == lVar8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00384aa8  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction10  size=108

undefined4 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction10
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  undefined4 uVar1;
  ulong extraout_x1;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  
  if ((this->data).offset_0x38 != -1) {
    uVar1 = (**(code **)(**(long **)&this->data + 0x478))();
    if ((extraout_x1 & 0xff) != 0) {
      return uVar1;
    }
    this = (GuardianSurfaceDistanceCalculationMgr *)
           FUN_002d140c(4,
                        "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianSurfaceDistanceCalculationMgr.cpp"
                        ,
                        "GuardianSurfaceDistanceCalculationMgr::GetActiveSurfaceDistance: surface %i does not exist in map."
                        ,(ulong)(uint)(this->data).offset_0x38,in_x4,in_x5,in_x6,in_x7);
  }
  return (int)this;
}


// ==== 00384b14  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction19  size=160

undefined8 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction19
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  bool bVar1;
  ulong uVar2;
  undefined8 uVar3;
  
  if ((((*(int *)&(this->data).offset_0x28 == 0) ||
       (uVar2 = (**(code **)(**(long **)&(this->data).field_0x20 + 0x330))(), (uVar2 & 1) != 0)) ||
      ((uVar2 = (*this->vftablePtr->vfunction22)(this), (uVar2 & 1) != 0 &&
       (bVar1 = (*this->vftablePtr->vfunction24)(this), !bVar1)))) ||
     ((*(int *)((long)&(this->data).offset_0x30 + 4) == *(int *)&(this->data).offset_0x28 &&
      ((uVar2 = (*this->vftablePtr->vfunction22)(this), (uVar2 & 1) == 0 ||
       ((this->data).offset_0x38 == *(int *)&(this->data).offset_0x30)))))) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


// ==== 00384bb4  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction20  size=296

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction20
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined4 uVar6;
  long lVar7;
  long *plVar8;
  long *local_58;
  __shared_weak_count *local_50;
  long local_48;
  
  lVar7 = tpidr_el0;
  local_48 = *(long *)(lVar7 + 0x28);
  uVar3 = (**(code **)(**(long **)&(this->data).field_0x20 + 0x180))();
  plVar8 = *(long **)&(this->data).field_0x18;
  (**(code **)(*plVar8 + 0x18))(&local_58,plVar8);
                    /* try { // try from 00384c14 to 00384c17 has its CatchHandler @ 00384cdc */
  lVar4 = (**(code **)(*local_58 + 0x68))();
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar5 == 0)) {
    (*local_50->vftablePtr->__cxa_pure_virtual)
              (local_50,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
  cVar1 = *(char *)(lVar4 + 0x38);
  iVar2 = (*this->vftablePtr->vfunction16)(this);
  if (iVar2 == 1) {
    lVar7 = *(long *)(lVar7 + 0x28);
    uVar6 = 0x3c;
    if ((uVar3 & 1) == 0) {
      uVar6 = 0x3d;
    }
  }
  else {
    if (iVar2 == 4) {
      uVar6 = 0x3f;
      if (cVar1 != '\0') {
        uVar6 = 0x43;
      }
    }
    else if (iVar2 == 5) {
      uVar6 = 0x3e;
    }
    else {
      uVar6 = 0xffffffff;
    }
    lVar7 = *(long *)(lVar7 + 0x28);
  }
  if (lVar7 != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}


// ==== 00384d18  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction22  size=64

undefined8 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction22
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(PTR_kSurfaceTypeAttributesMap_00522f00 + 0x10);
  while( true ) {
    if (plVar1 == (long *)0x0) {
      return 0;
    }
    if ((*(char *)((long)plVar1 + 0x1c) != '\0') &&
       (*(int *)((long)&(this->data).offset_0x30 + 4) == *(int *)((long)plVar1 + 0x24))) break;
    plVar1 = (long *)*plVar1;
  }
  return 1;
}


// ==== 00384d58  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction23  size=64

undefined8 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction23
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  long *plVar1;
  
  plVar1 = *(long **)(PTR_kSurfaceTypeAttributesMap_00522f00 + 0x10);
  while( true ) {
    if (plVar1 == (long *)0x0) {
      return 0;
    }
    if ((*(char *)((long)plVar1 + 0x1c) != '\0') &&
       (*(int *)&(this->data).offset_0x28 == *(int *)((long)plVar1 + 0x24))) break;
    plVar1 = (long *)*plVar1;
  }
  return 1;
}


// ==== 00384d98  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction24  size=44

bool __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction24
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  float extraout_s0;
  
  (*this->vftablePtr->vfunction10)(this);
  return extraout_s0 < DAT_00233578;
}


// ==== 00384dc4  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction25  size=100

undefined1  [16] __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction25
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  uint uVar1;
  ulong uVar2;
  ulong extraout_x1;
  undefined1 auVar3 [16];
  
  uVar1 = (this->data).offset_0x38;
  uVar2 = (ulong)uVar1;
  if (uVar1 != 0xffffffff) {
    auVar3 = (**(code **)(**(long **)&this->data + 0x478))();
    uVar2 = auVar3._8_8_;
    this = *(GuardianSurfaceDistanceCalculationMgr **)(auVar3._0_8_ + 0x98);
    if (this != (GuardianSurfaceDistanceCalculationMgr *)0x0) {
      uVar1 = (*this->vftablePtr->vfunction14)(this);
      this = (GuardianSurfaceDistanceCalculationMgr *)(ulong)uVar1;
      uVar2 = extraout_x1;
    }
  }
  auVar3._8_8_ = uVar2;
  auVar3._0_8_ = this;
  return auVar3;
}


// ==== 00384e28  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction11  size=8

undefined4 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction11
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  return *(undefined4 *)&(this->data).offset_0x3c;
}


// ==== 00384e30  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction12  size=8

undefined4 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction12
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  return *(undefined4 *)((long)&(this->data).offset_0x30 + 4);
}


// ==== 00384e38  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction13  size=8

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction13
          (GuardianSurfaceDistanceCalculationMgr *this,undefined4 param_1)

{
  *(undefined4 *)((long)&(this->data).offset_0x30 + 4) = param_1;
  return;
}


// ==== 00384e40  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction15  size=8

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction15
          (GuardianSurfaceDistanceCalculationMgr *this,undefined4 param_1)

{
  (this->data).offset_0x38 = param_1;
  return;
}


// ==== 00384e48  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction16  size=8

undefined4 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction16
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  return *(undefined4 *)&(this->data).offset_0x28;
}


// ==== 00384e50  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction17  size=8

undefined4 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction17
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  return (int)this;
}


// ==== 00384e58  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction18  size=8

undefined4 __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction18
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  return *(undefined4 *)&(this->data).offset_0x30;
}


// ==== 00384e60  FUN_00384e60  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00384e60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00384eb4  FUN_00384eb4  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00384eb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00384f08  FUN_00384f08  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00384f08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00384f5c  FUN_00384f5c  size=80

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00384f5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00384fac  FUN_00384fac  size=84

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00384fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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


// ==== 00386a5c  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  size=92

/* OVR::Guardian::GuardianBaseObject member function inherited by
   OVR::Guardian::GuardianSurfaceDrawCursorComponent */

int __thiscall OVR::Guardian::GuardianBaseObject::GuardianBaseObject(GuardianBaseObject *this)

{
  int iVar1;
  void *this_00;
  undefined8 *puVar2;
  
  puVar2 = &this[-4].data.offset_0x58;
  *puVar2 = &GuardianSurfaceDrawCursorComponent::vftable_for_GuardianBaseObject;
  this_00 = (void *)this[2].data.offset_0x58;
  this->vftablePtr =
       (GuardianBaseObject_vftable *)
       &GuardianSurfaceDrawCursorComponent::vftable_for_IGuardianSurfaceDrawCursorComponent;
  if (this_00 != (void *)0x0) {
    this[2].data.offset_0x60 = this_00;
    operator_delete(this_00);
  }
  FUN_002cdfb4(&(this->data).offset_0x60);
  *puVar2 = &vftable;
  iVar1 = FUN_002ce6dc((mutex *)&this[-4].data.offset_0x60);
  return iVar1;
}


// ==== 00386ab8  OVR::Guardian::GuardianBaseObject::GuardianBaseObject  size=100

/* OVR::Guardian::GuardianBaseObject member function inherited by
   OVR::Guardian::GuardianSurfaceDrawCursorComponent */

void __thiscall OVR::Guardian::GuardianBaseObject::GuardianBaseObject(GuardianBaseObject *this)

{
  void *this_00;
  undefined8 *this_01;
  
  this_01 = &this[-4].data.offset_0x58;
  *this_01 = &GuardianSurfaceDrawCursorComponent::vftable_for_GuardianBaseObject;
  this_00 = (void *)this[2].data.offset_0x58;
  this->vftablePtr =
       (GuardianBaseObject_vftable *)
       &GuardianSurfaceDrawCursorComponent::vftable_for_IGuardianSurfaceDrawCursorComponent;
  if (this_00 != (void *)0x0) {
    this[2].data.offset_0x60 = this_00;
    operator_delete(this_00);
  }
  FUN_002cdfb4(&(this->data).offset_0x60);
  *this_01 = &vftable;
  FUN_002ce6dc((mutex *)&this[-4].data.offset_0x60);
  operator_delete(this_01);
  return;
}


// ==== 00386b1c  FUN_00386b1c  size=84

bool FUN_00386b1c(float param_1,undefined1 param_2 [16],float param_3,float param_4,
                 undefined1 param_5 [16],float param_6)

{
  float fVar1;
  float in_stack_00000000;
  float in_stack_00000008;
  
  fVar1 = param_4;
  if (param_4 <= param_1) {
    fVar1 = param_1;
  }
  if (in_stack_00000000 <= fVar1) {
    if (param_1 <= param_4) {
      param_4 = param_1;
    }
    if (param_4 <= in_stack_00000000) {
      fVar1 = param_6;
      if (param_6 <= param_3) {
        fVar1 = param_3;
      }
      if (in_stack_00000008 <= fVar1) {
        if (param_3 <= param_6) {
          param_6 = param_3;
        }
        return param_6 <= in_stack_00000008;
      }
    }
  }
  return false;
}


// ==== 00386b70  FUN_00386b70  size=104

undefined8
FUN_00386b70(float param_1,undefined1 param_2 [16],float param_3,float param_4,
            undefined1 param_5 [16],float param_6)

{
  double dVar1;
  float in_stack_00000000;
  float in_stack_00000008;
  
  dVar1 = (double)((in_stack_00000008 - param_3) * (param_4 - in_stack_00000000) -
                  (in_stack_00000000 - param_1) * (param_6 - in_stack_00000008));
  if ((DAT_0020f818 < dVar1) && (dVar1 < DAT_0020f6f0)) {
    return 0;
  }
  if (DAT_0020f6f0 < dVar1) {
    return 1;
  }
  return 2;
}


// ==== 00386bd8  FUN_00386bd8  size=536

undefined8
FUN_00386bd8(float param_1,undefined1 param_2 [16],float param_3,float param_4,uint param_5,
            float param_6)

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
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  float in_stack_00000000;
  uint in_stack_00000004;
  float in_stack_00000008;
  float in_stack_00000010;
  uint in_stack_00000014;
  float in_stack_00000018;
  
  uVar13 = param_2._8_8_;
  uVar15 = 0;
  uVar12 = FUN_00386b70(param_1,param_2,param_3,in_stack_00000000,ZEXT416(in_stack_00000004),
                        in_stack_00000008);
  auVar1._8_8_ = uVar13;
  auVar1._0_8_ = param_2._0_8_;
  auVar5._4_4_ = 0;
  auVar5._0_4_ = in_stack_00000014;
  auVar5._8_8_ = uVar15;
  uVar15 = FUN_00386b70(param_1,auVar1,param_3,in_stack_00000010,auVar5,in_stack_00000018);
  uVar16 = 0;
  auVar6._8_8_ = uVar13;
  auVar6._0_8_ = param_2._0_8_;
  uVar13 = FUN_00386b70(in_stack_00000000,ZEXT416(in_stack_00000004),in_stack_00000008,param_1,
                        auVar6,param_3);
  uVar18 = 0;
  uVar17 = 0;
  auVar2._4_4_ = 0;
  auVar2._0_4_ = in_stack_00000004;
  auVar2._8_8_ = uVar16;
  uVar14 = FUN_00386b70(in_stack_00000000,auVar2,in_stack_00000008,param_4,ZEXT416(param_5),param_6)
  ;
  if (((int)uVar12 == (int)uVar15) || ((int)uVar13 == (int)uVar14)) {
    if ((int)uVar12 == 0) {
      auVar7._4_4_ = 0;
      auVar7._0_4_ = param_5;
      auVar7._8_8_ = uVar18;
      bVar11 = FUN_00386b1c(param_1,ZEXT416(param_2._0_4_),param_3,param_4,auVar7,param_6);
      if (bVar11) goto LAB_00386d0c;
    }
    if ((int)uVar15 == 0) {
      auVar8._4_4_ = 0;
      auVar8._0_4_ = param_5;
      auVar8._8_8_ = uVar18;
      bVar11 = FUN_00386b1c(param_1,ZEXT416(param_2._0_4_),param_3,param_4,auVar8,param_6);
      if (bVar11) goto LAB_00386d0c;
    }
    if ((int)uVar13 == 0) {
      auVar3._4_4_ = 0;
      auVar3._0_4_ = in_stack_00000004;
      auVar3._8_8_ = uVar16;
      auVar9._4_4_ = 0;
      auVar9._0_4_ = in_stack_00000014;
      auVar9._8_8_ = uVar17;
      bVar11 = FUN_00386b1c(in_stack_00000000,auVar3,in_stack_00000008,in_stack_00000010,auVar9,
                            in_stack_00000018);
      if (bVar11) goto LAB_00386d0c;
    }
    if ((int)uVar14 == 0) {
      auVar4._4_4_ = 0;
      auVar4._0_4_ = in_stack_00000004;
      auVar4._8_8_ = uVar16;
      auVar10._4_4_ = 0;
      auVar10._0_4_ = in_stack_00000014;
      auVar10._8_8_ = uVar17;
      bVar11 = FUN_00386b1c(in_stack_00000000,auVar4,in_stack_00000008,in_stack_00000010,auVar10,
                            in_stack_00000018);
      if (bVar11) goto LAB_00386d0c;
    }
    uVar12 = 0;
  }
  else {
LAB_00386d0c:
    uVar12 = 1;
  }
  return uVar12;
}


// ==== 00386df0  FUN_00386df0  size=556

int FUN_00386df0(long *param_1,long *param_2,uint param_3,uint param_4,float *param_5)

{
  float *pfVar1;
  long lVar2;
  float fVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float local_ac;
  float local_a8;
  
  lVar7 = *param_2;
  lVar6 = param_2[1];
  uVar4 = (lVar6 - lVar7 >> 2) * -0x5555555555555555;
  if (2 < uVar4) {
    lVar2 = -3;
    if ((param_4 & 1) != 0) {
      lVar2 = -1;
    }
    uVar8 = (ulong)~param_3 & 1;
    if (uVar8 < uVar4 + lVar2) {
      iVar10 = 0;
      local_a8 = 0.0;
      lVar9 = (uVar8 | uVar8 << 1) << 2;
      local_ac = 0.0;
      do {
        pfVar5 = (float *)*param_1;
        pfVar1 = (float *)(lVar7 + lVar9);
        fVar13 = *pfVar1;
        fVar20 = pfVar1[2];
        fVar21 = pfVar1[3];
        fVar18 = *pfVar5;
        fVar17 = pfVar5[2];
        fVar16 = pfVar5[3];
        fVar14 = pfVar5[4];
        fVar19 = pfVar5[5];
        fVar15 = pfVar1[5];
        uVar4 = FUN_00386bd8(fVar18,ZEXT416((uint)pfVar5[1]),fVar17,fVar16,(uint)fVar14,fVar19);
        if ((uVar4 & 1) != 0) {
          fVar12 = fVar18 - fVar16;
          fVar15 = fVar15 - fVar20;
          fVar11 = fVar19 - fVar17;
          fVar21 = fVar13 - fVar21;
          fVar3 = fVar11 * fVar21 - fVar12 * fVar15;
          if (fVar3 != 0.0) {
            fVar17 = fVar18 * fVar11 + fVar12 * fVar17;
            fVar13 = fVar13 * fVar15 + fVar21 * fVar20;
            local_ac = (fVar17 * fVar21 - fVar13 * fVar12) / fVar3;
            local_a8 = (fVar13 * fVar11 - fVar17 * fVar15) / fVar3;
          }
          if ((iVar10 == 0) ||
             ((local_a8 - fVar19) +
              (local_a8 - fVar19) *
              ((0.0 - fVar14) + (0.0 - fVar14) * (local_ac - fVar16) * (local_ac - fVar16)) <
              (param_5[2] - fVar19) +
              (param_5[2] - fVar19) *
              ((*param_5 - fVar16) +
              (*param_5 - fVar16) * (param_5[1] - fVar14) * (param_5[1] - fVar14)))) {
            param_5[1] = 0.0;
            *param_5 = local_ac;
            param_5[2] = local_a8;
            lVar7 = *param_2;
            lVar6 = param_2[1];
          }
          iVar10 = 1;
        }
        uVar8 = uVar8 + 1;
        lVar9 = lVar9 + 0xc;
      } while (uVar8 < (ulong)(lVar2 + (lVar6 - lVar7 >> 2) * -0x5555555555555555));
      return iVar10;
    }
  }
  return 0;
}


// ==== 0038a878  src_GuardianSurfaceHelper__0038a878  size=320

void src_GuardianSurfaceHelper__0038a878
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
               undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,undefined8 param_7
               ,undefined8 param_8,undefined8 param_9,undefined8 param_10,undefined8 param_11,
               undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
               undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  void *pvVar3;
  ulong uVar4;
  float fVar5;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined1 auVar13 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  ulong __n;
  
  fVar11 = param_5._0_4_;
  uVar12 = param_5._4_4_;
  fVar9 = param_4._0_4_;
  uVar10 = param_4._4_4_;
  fVar7 = param_3._0_4_;
  uVar8 = param_3._4_4_;
  fVar5 = param_2._0_4_;
  uVar6 = param_2._4_4_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((fVar5 < fVar7) && (fVar9 < fVar11)) {
    fVar5 = (param_1._0_4_ - fVar5) / (fVar7 - fVar5) + (fVar11 - fVar9) * fVar9;
    goto LAB_0038a984;
  }
  local_70 = 
  "static float OVR::Guardian::GuardianSurfaceHelper::Remap(float, float, float, float, float)";
  uStack_68 = 0x5b;
  auVar13 = FUN_002e2f90(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,param_6,
                         param_7,param_8,(long *)&local_70,param_10,param_11,param_12,param_13,
                         param_14,param_15,param_16);
  __n = auVar13._8_8_;
  if (0xffffffffffffffef < __n) {
    auVar13._4_4_ = extraout_var;
    auVar13._0_4_ = extraout_s0;
    auVar13._8_8_ = extraout_var_00;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar13,CONCAT44(uVar6,fVar5),CONCAT44(uVar8,fVar7),CONCAT44(uVar10,fVar9),
               CONCAT44(uVar12,fVar11),param_6,param_7,param_8,&local_60,__n,param_11,param_12,
               param_13,param_14,param_15,param_16);
  }
  if (__n < 0x17) {
    pvVar3 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar13._8_4_ << 1));
    if (__n != 0) goto LAB_0038a92c;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_00;
    pvVar3 = operator_new(auVar2,CONCAT44(uVar6,fVar5),CONCAT44(uVar8,fVar7),CONCAT44(uVar10,fVar9),
                          CONCAT44(uVar12,fVar11),param_6,param_7,param_8,uVar4,__n,param_11,
                          param_12,param_13,param_14,param_15,param_16);
    local_60 = uVar4 | 1;
    local_58 = __n;
    local_50 = pvVar3;
LAB_0038a92c:
    memcpy(pvVar3,auVar13._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar3 + __n) = 0;
  pvVar3 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar3 = local_50;
  }
                    /* try { // try from 0038a958 to 0038a96f has its CatchHandler @ 0038a9b8 */
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianSurfaceHelper.cpp",
               "[%s] Invalid bounds.",pvVar3,param_13,param_14,param_15,param_16);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  fVar5 = 0.0;
LAB_0038a984:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(fVar5);
}


// ==== 0038a9d4  FUN_0038a9d4  size=28

float FUN_0038a9d4(float param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  
  fVar1 = 1.0 - param_4 / param_3;
  return (param_2 - param_1) + (1.0 - fVar1 * fVar1) * param_1;
}


// ==== 0038a9f0  FUN_0038a9f0  size=16

float FUN_0038a9f0(float param_1,float param_2,float param_3,float param_4)

{
  return (param_2 - param_1) + (param_4 / param_3) * param_1;
}


// ==== 0038aa00  FUN_0038aa00  size=544

float FUN_0038aa00(float param_1,float param_2,float param_3,long *param_4,float *param_5,
                  float *param_6)

{
  char cVar1;
  long lVar2;
  char cVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_68;
  float local_64;
  float local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pfVar4 = (float *)*param_4;
  fVar7 = *pfVar4;
  fVar8 = pfVar4[1];
  fVar15 = pfVar4[2];
  fVar11 = (fVar7 + pfVar4[0x12]) * 0.5;
  local_68 = param_1 - fVar11;
  local_64 = param_2 - (fVar8 + pfVar4[0x13]) * 0.5;
  fVar6 = param_3 - (fVar15 + pfVar4[0x14]) * 0.5;
  fVar5 = SQRT((pfVar4[0xb] - fVar15) +
               (pfVar4[0xb] - fVar15) *
               ((pfVar4[9] - fVar7) +
               (pfVar4[9] - fVar7) * (pfVar4[10] - fVar8) * (pfVar4[10] - fVar8)));
  fVar14 = SQRT((pfVar4[5] - fVar15) +
                (pfVar4[5] - fVar15) *
                ((pfVar4[3] - fVar7) +
                (pfVar4[3] - fVar7) * (pfVar4[4] - fVar8) * (pfVar4[4] - fVar8))) * 0.5;
  fVar13 = fVar5 * 0.5;
  fVar12 = SQRT((pfVar4[0xe] - fVar15) +
                (pfVar4[0xe] - fVar15) *
                ((pfVar4[0xc] - fVar7) +
                (pfVar4[0xc] - fVar7) * (pfVar4[0xd] - fVar8) * (pfVar4[0xd] - fVar8))) * 0.5;
  local_60 = fVar6;
  local_68 = FUN_0038ac20(param_6,&local_68);
  fVar8 = ABS(local_68);
  fVar7 = ABS(fVar5);
  fVar15 = ABS(fVar6);
  cVar3 = '\x02';
  if (fVar14 < fVar8) {
    cVar3 = '\x01';
  }
  cVar1 = fVar8 <= fVar14;
  if (fVar7 <= fVar12) {
    cVar1 = cVar3;
  }
  cVar1 = cVar1 + (fVar15 <= fVar13);
  local_64 = fVar5;
  if (cVar1 == '\x01') {
    fVar9 = fVar14 * (fVar8 / local_68);
    fVar10 = fVar12 * (fVar7 / fVar5);
    local_60 = fVar13 * (fVar15 / fVar6);
    local_64 = fVar10;
    if ((fVar8 <= fVar14) || (local_68 = fVar9, local_64 = fVar5, fVar7 <= fVar12))
    goto LAB_0038abb0;
  }
  else {
    if (cVar1 == '\x02') {
      local_60 = fVar6;
      if (fVar8 <= fVar14) {
        if (fVar7 <= fVar12) {
          local_60 = fVar13 * (fVar15 / fVar6);
        }
        else {
          local_64 = fVar12 * (fVar7 / fVar5);
        }
      }
      else {
        local_68 = fVar14 * (fVar8 / local_68);
      }
      goto LAB_0038abb0;
    }
    fVar10 = fVar5;
    if (cVar1 != '\x03') {
      local_68 = fVar14 * (fVar8 / local_68);
      fVar6 = fVar13 * (fVar15 / fVar6);
      fVar10 = fVar12 * (fVar7 / fVar5);
    }
  }
  local_64 = fVar10;
  local_60 = fVar6;
LAB_0038abb0:
  fVar5 = FUN_0038ac20(param_5,&local_68);
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return fVar11 + fVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ac20  FUN_0038ac20  size=68

float FUN_0038ac20(float *param_1,float *param_2)

{
  return param_1[2] + param_2[2] * (*param_1 + *param_2 * param_1[1] * param_2[1]);
}


// ==== 0038ac64  FUN_0038ac64  size=292

void FUN_0038ac64(float *param_1,long *param_2)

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
  float fVar12;
  float fVar13;
  float fVar14;
  
  pfVar1 = (float *)*param_2;
  fVar3 = *pfVar1;
  fVar2 = (float)*(undefined8 *)(pfVar1 + 1);
  fVar4 = (float)*(undefined8 *)(pfVar1 + 0x13);
  fVar6 = (float)((ulong)*(undefined8 *)(pfVar1 + 1) >> 0x20);
  fVar8 = (float)((ulong)*(undefined8 *)(pfVar1 + 0x13) >> 0x20);
  fVar7 = (fVar2 + fVar4) * 0.5;
  fVar9 = (fVar6 + fVar8) * 0.5;
  fVar12 = (fVar3 + pfVar1[0x12]) * 0.5;
  fVar10 = (fVar2 + pfVar1[7]) * 0.5 - fVar7;
  fVar5 = (fVar2 + pfVar1[0x10]) * 0.5 - fVar7;
  fVar13 = -fVar7 + (fVar4 + (float)*(undefined8 *)(pfVar1 + 4)) * 0.5;
  fVar14 = -fVar9 + (fVar8 + (float)((ulong)*(undefined8 *)(pfVar1 + 4) >> 0x20)) * 0.5;
  fVar4 = (pfVar1[0x12] + pfVar1[3]) * 0.5 - fVar12;
  fVar7 = (fVar3 + pfVar1[6]) * 0.5 - fVar12;
  fVar12 = (fVar3 + pfVar1[0xf]) * 0.5 - fVar12;
  fVar2 = (fVar6 + pfVar1[8]) * 0.5 - fVar9;
  fVar9 = (fVar6 + pfVar1[0x11]) * 0.5 - fVar9;
  fVar6 = SQRT(fVar2 + fVar2 * (fVar7 + fVar7 * fVar10 * fVar10));
  fVar8 = SQRT(fVar9 + fVar9 * (fVar12 + fVar12 * fVar5 * fVar5));
  fVar11 = SQRT(fVar4 + fVar4 * fVar13 * fVar13 + fVar14 * fVar14);
  fVar3 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar3 = fVar11;
  }
  fVar11 = 1.0 / fVar6;
  if (fVar6 == 0.0) {
    fVar11 = fVar6;
  }
  fVar6 = 1.0 / fVar8;
  if (fVar8 == 0.0) {
    fVar6 = fVar8;
  }
  *param_1 = fVar4 * fVar3;
  param_1[1] = fVar7 * fVar11;
  param_1[6] = fVar3 * fVar14;
  param_1[7] = fVar2 * fVar11;
  param_1[2] = fVar12 * fVar6;
  param_1[3] = fVar3 * fVar13;
  param_1[4] = fVar10 * fVar11;
  param_1[5] = fVar5 * fVar6;
  param_1[8] = fVar9 * fVar6;
  return;
}


// ==== 0038ad88  FUN_0038ad88  size=860

void FUN_0038ad88(long *param_1,undefined1 param_2 [16],float param_3,long *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  float *pfVar12;
  float fVar13;
  undefined4 extraout_s0;
  float fVar14;
  float fVar15;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  float fVar16;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined8 in_d7;
  float fVar29;
  undefined8 local_68;
  float local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pfVar12 = (float *)*param_4;
  fVar27 = pfVar12[2];
  uVar28 = 0;
  fVar13 = pfVar12[3] - *pfVar12;
  fVar17 = pfVar12[4] - pfVar12[1];
  fVar23 = pfVar12[5] - fVar27;
  uVar24 = 0;
  fVar25 = SQRT(fVar23 + fVar23 * (fVar13 + fVar13 * fVar17 * fVar17));
  uVar26 = 0;
  fVar14 = 1.0 / fVar25;
  if (fVar25 == 0.0) {
    fVar14 = fVar25;
  }
  fVar17 = fVar17 * fVar14;
  uVar19 = 0;
  uVar20 = (ulong)(uint)(fVar23 * fVar14);
  fVar13 = OVR::Guardian::GuardianSurfaceCrosshairs::vfunction8_for_GuardianBaseObject
                     ((GuardianSurfaceCrosshairs *)param_4,fVar13 * fVar14,fVar17,fVar23 * fVar14,
                      (float)param_2._0_8_);
  uVar7 = CONCAT44(uVar19,fVar17);
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = fVar13;
  auVar2._8_8_ = extraout_var_01;
  fVar14 = fVar17;
  uVar21 = uVar20;
                    /* try { // try from 0038ae24 to 0038ae67 has its CatchHandler @ 0038b0fc */
  FUN_002ce73c(auVar2,CONCAT44(uVar19,fVar17),uVar20,param_2._0_8_,CONCAT44(uVar24,fVar23),
               CONCAT44(uVar26,fVar25),CONCAT44(uVar28,fVar27),in_d7,param_1,(undefined8 *)pfVar12,
               param_6,param_7,param_8,param_9,param_10,param_11);
  puVar10 = (undefined8 *)param_1[1];
  puVar9 = (undefined8 *)(*param_4 + 0xc);
  if (puVar10 == (undefined8 *)param_1[2]) {
    auVar3._4_4_ = extraout_var_00;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_02;
    FUN_002ce73c(auVar3,CONCAT44(uVar19,fVar14),uVar21,param_2._0_8_,CONCAT44(uVar24,fVar23),
                 CONCAT44(uVar26,fVar25),CONCAT44(uVar28,fVar27),in_d7,param_1,puVar9,param_6,
                 param_7,param_8,param_9,param_10,param_11);
    puVar9 = (undefined8 *)param_1[1];
  }
  else {
    uVar11 = *puVar9;
    puVar9 = (undefined8 *)((long)puVar10 + 0xc);
    *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(*param_4 + 0x14);
    *puVar10 = uVar11;
    param_1[1] = (long)puVar9;
  }
  uVar11 = *(undefined8 *)(*param_4 + 0xc);
  uVar22 = CONCAT44(fVar17,fVar13);
  fVar14 = fVar13 + (float)uVar11;
  fVar16 = fVar17 + (float)((ulong)uVar11 >> 0x20);
  fVar29 = (float)uVar20;
  local_60 = fVar29 + *(float *)(*param_4 + 0x14);
  local_68 = CONCAT44(fVar16,fVar14);
  uVar11 = uVar22;
  if (puVar9 < (undefined8 *)param_1[2]) {
    puVar10 = (undefined8 *)((long)puVar9 + 0xc);
    *(float *)(puVar9 + 1) = local_60;
    *puVar9 = local_68;
    param_1[1] = (long)puVar10;
  }
  else {
                    /* try { // try from 0038aebc to 0038aec7 has its CatchHandler @ 0038b0f8 */
    auVar4._4_4_ = fVar16;
    auVar4._0_4_ = fVar14;
    auVar4._8_8_ = 0;
    FUN_002d9200(auVar4,(ulong)(uint)local_60,uVar7,uVar22,CONCAT44(uVar24,fVar23),
                 CONCAT44(uVar26,fVar25),CONCAT44(uVar28,fVar27),in_d7,param_1,&local_68,param_6,
                 param_7,param_8,param_9,param_10,param_11);
    puVar10 = (undefined8 *)param_1[1];
  }
  uVar6 = *(undefined8 *)*param_4;
  fVar14 = fVar13 + (float)uVar6;
  fVar16 = fVar17 + (float)((ulong)uVar6 >> 0x20);
  local_60 = fVar29 + *(float *)((undefined8 *)*param_4 + 1);
  local_68 = CONCAT44(fVar16,fVar14);
  if (puVar10 < (undefined8 *)param_1[2]) {
    puVar9 = (undefined8 *)((long)puVar10 + 0xc);
    *(float *)(puVar10 + 1) = local_60;
    *puVar10 = local_68;
    param_1[1] = (long)puVar9;
  }
  else {
                    /* try { // try from 0038af14 to 0038af1f has its CatchHandler @ 0038b0f4 */
    auVar5._4_4_ = fVar16;
    auVar5._0_4_ = fVar14;
    auVar5._8_8_ = 0;
    FUN_002d9200(auVar5,(ulong)(uint)local_60,uVar22,uVar11,CONCAT44(uVar24,fVar23),
                 CONCAT44(uVar26,fVar25),CONCAT44(uVar28,fVar27),in_d7,param_1,&local_68,param_6,
                 param_7,param_8,param_9,param_10,param_11);
    puVar9 = (undefined8 *)param_1[1];
  }
  pfVar12 = (float *)*param_4;
  fVar14 = ABS(param_3);
  uVar11 = 0;
  fVar16 = fVar14 * 0.0;
  local_60 = fVar16 + pfVar12[2];
  local_68 = CONCAT44(pfVar12[1] - fVar14,fVar16 + *pfVar12);
  if (puVar9 < (undefined8 *)param_1[2]) {
    puVar10 = (undefined8 *)((long)puVar9 + 0xc);
    *(float *)(puVar9 + 1) = local_60;
    *puVar9 = local_68;
    param_1[1] = (long)puVar10;
  }
  else {
                    /* try { // try from 0038af78 to 0038af83 has its CatchHandler @ 0038b0f0 */
    FUN_002d9200(ZEXT416((uint)(fVar16 + *pfVar12)),(ulong)(uint)(pfVar12[1] - fVar14),
                 (ulong)(uint)local_60,0,CONCAT44(uVar24,fVar23),CONCAT44(uVar26,fVar25),
                 CONCAT44(uVar28,fVar27),in_d7,param_1,&local_68,param_6,param_7,param_8,param_9,
                 param_10,param_11);
    puVar10 = (undefined8 *)param_1[1];
  }
  lVar8 = *param_4;
  fVar15 = fVar16 + *(float *)(lVar8 + 0xc);
  fVar18 = *(float *)(lVar8 + 0x10) - fVar14;
  local_60 = fVar16 + *(float *)(lVar8 + 0x14);
  local_68 = CONCAT44(fVar18,fVar15);
  if (puVar10 < (undefined8 *)param_1[2]) {
    puVar9 = (undefined8 *)((long)puVar10 + 0xc);
    *(float *)(puVar10 + 1) = local_60;
    *puVar10 = local_68;
    param_1[1] = (long)puVar9;
  }
  else {
                    /* try { // try from 0038afd0 to 0038afdb has its CatchHandler @ 0038b0ec */
    FUN_002d9200(ZEXT416((uint)fVar15),(ulong)(uint)fVar18,(ulong)(uint)local_60,uVar11,
                 CONCAT44(uVar24,fVar23),CONCAT44(uVar26,fVar25),CONCAT44(uVar28,fVar27),in_d7,
                 param_1,&local_68,param_6,param_7,param_8,param_9,param_10,param_11);
    puVar9 = (undefined8 *)param_1[1];
  }
  lVar8 = *param_4;
  fVar15 = fVar16 + fVar13 + *(float *)(lVar8 + 0xc);
  local_60 = fVar16 + fVar29 + *(float *)(lVar8 + 0x14);
  fVar18 = (fVar17 + *(float *)(lVar8 + 0x10)) - fVar14;
  local_68 = CONCAT44(fVar18,fVar15);
  if (puVar9 < (undefined8 *)param_1[2]) {
    puVar10 = (undefined8 *)((long)puVar9 + 0xc);
    *(float *)(puVar9 + 1) = local_60;
    *puVar9 = local_68;
    param_1[1] = (long)puVar10;
  }
  else {
                    /* try { // try from 0038b03c to 0038b047 has its CatchHandler @ 0038b0e8 */
    FUN_002d9200(ZEXT416((uint)fVar15),(ulong)(uint)fVar18,(ulong)(uint)local_60,uVar7,
                 CONCAT44(uVar24,fVar23),CONCAT44(uVar26,fVar25),CONCAT44(uVar28,fVar27),in_d7,
                 param_1,&local_68,param_6,param_7,param_8,param_9,param_10,param_11);
    puVar10 = (undefined8 *)param_1[1];
  }
  pfVar12 = (float *)*param_4;
  fVar13 = fVar16 + fVar13 + *pfVar12;
  local_60 = fVar16 + fVar29 + pfVar12[2];
  fVar14 = (fVar17 + pfVar12[1]) - fVar14;
  local_68 = CONCAT44(fVar14,fVar13);
  if (puVar10 < (undefined8 *)param_1[2]) {
    *(float *)(puVar10 + 1) = local_60;
    *puVar10 = local_68;
    param_1[1] = (long)puVar10 + 0xc;
  }
  else {
                    /* try { // try from 0038b0a8 to 0038b0b3 has its CatchHandler @ 0038b0e4 */
    FUN_002d9200(ZEXT416((uint)fVar13),(ulong)(uint)fVar14,(ulong)(uint)local_60,uVar7,
                 CONCAT44(uVar24,fVar23),CONCAT44(uVar26,fVar25),CONCAT44(uVar28,fVar27),in_d7,
                 param_1,&local_68,param_6,param_7,param_8,param_9,param_10,param_11);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038b118  FUN_0038b118  size=260

void FUN_0038b118(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined8 *this;
  undefined8 extraout_x1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  float fStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pfVar2 = (float *)*param_10;
  fStack_48 = pfVar2[5];
  local_50 = *(undefined8 *)(pfVar2 + 3);
  fStack_3c = pfVar2[8];
  uStack_44 = (undefined4)*(undefined8 *)(pfVar2 + 6);
  uStack_40 = (undefined4)((ulong)*(undefined8 *)(pfVar2 + 6) >> 0x20);
  this = (undefined8 *)
         operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x18,param_11,
                      param_12,param_13,param_14,param_15,param_16,param_17);
  local_60 = this + 3;
  this[2] = CONCAT44(fStack_3c,uStack_40);
  this[1] = CONCAT44(uStack_44,fStack_48);
  *this = local_50;
  fVar3 = (float)*(undefined8 *)(pfVar2 + 10) - (float)*(undefined8 *)(pfVar2 + 7);
  fVar4 = (float)((ulong)*(undefined8 *)(pfVar2 + 10) >> 0x20) -
          (float)((ulong)*(undefined8 *)(pfVar2 + 7) >> 0x20);
  fVar5 = (float)*(undefined8 *)(pfVar2 + 4) - (float)*(undefined8 *)(pfVar2 + 1);
  fVar6 = (float)((ulong)*(undefined8 *)(pfVar2 + 4) >> 0x20) -
          (float)((ulong)*(undefined8 *)(pfVar2 + 1) >> 0x20);
                    /* try { // try from 0038b1e0 to 0038b1eb has its CatchHandler @ 0038b21c */
  local_68 = this;
  puStack_58 = local_60;
  FUN_0038ad88(param_1,ZEXT416((uint)SQRT((pfVar2[9] - pfVar2[6]) +
                                          (pfVar2[9] - pfVar2[6]) * fVar3 * fVar3 + fVar4 * fVar4)),
               SQRT((pfVar2[3] - *pfVar2) + (pfVar2[3] - *pfVar2) * fVar5 * fVar5 + fVar6 * fVar6),
               (long *)&local_68,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  operator_delete(this);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038b230  FUN_0038b230  size=104

void FUN_0038b230(void)

{
  return;
}


