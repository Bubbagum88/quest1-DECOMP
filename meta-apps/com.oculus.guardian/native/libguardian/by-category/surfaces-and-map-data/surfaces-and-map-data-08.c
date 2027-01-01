// surfaces-and-map-data part 8 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0036979c  FUN_0036979c  [none]
//   00369ab0  OVR::Guardian::GuardianSceneVisualizer::vfunction9  [class]
//   00369cb4  OVR::Guardian::GuardianSceneVisualizer::vfunction16  [class]
//   003838d4  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction3  [class]
//   0038453c  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction5  [class]
//   0038c0e4  FUN_0038c0e4  [none]
//   0038c18c  FUN_0038c18c  [none]
//   0038c3c0  FUN_0038c3c0  [none]
//   0038c588  FUN_0038c588  [none]
//   0038c6a8  FUN_0038c6a8  [none]
//   0038c754  FUN_0038c754  [none]
//   0038ca28  FUN_0038ca28  [none]
//   0038ca80  FUN_0038ca80  [none]
//   0038cb04  FUN_0038cb04  [none]
//   0038cb98  FUN_0038cb98  [none]
//   0038cc7c  FUN_0038cc7c  [none]
//   0038ce14  FUN_0038ce14  [none]
//   0038e478  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction1  [class]
//   0038e968  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction7  [class]
//   0038e9f0  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction8  [class]
//   00390db4  FUN_00390db4  [none]
//   00390f24  FUN_00390f24  [none]
//   003c51b4  OVR::Guardian::GuardianTransformHierarchy::vfunction10  [class]
//   003c5210  OVR::Guardian::GuardianTransformHierarchy::vfunction11  [class]

// ==== 0036979c  FUN_0036979c  size=652

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0036979c(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __shared_weak_count *this;
  bool bVar6;
  long lVar7;
  undefined8 extraout_x1;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s0_06;
  float fVar15;
  undefined4 uVar16;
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
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  float *local_f8;
  float *local_f0;
  undefined8 *local_e0;
  undefined8 *local_d8;
  undefined8 *local_d0;
  undefined8 local_c8;
  __shared_weak_count *local_c0;
  undefined4 local_b8;
  void *local_b0;
  void *local_a8;
  undefined8 local_98;
  undefined4 local_90;
  long local_88;
  
  uVar23 = param_4._4_4_;
  uVar21 = param_4._0_4_;
  uVar20 = param_3._4_4_;
  uVar19 = param_3._0_4_;
  uVar18 = param_2._4_4_;
  uVar17 = param_2._0_4_;
  uVar14 = param_1._0_4_;
  uVar16 = param_1._4_4_;
  uVar10 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  local_e0 = (undefined8 *)0x0;
  local_d8 = (undefined8 *)0x0;
  local_d0 = (undefined8 *)0x0;
  lVar7 = *(long *)(param_9 + 0x108);
  iVar8 = (int)((ulong)(*(long *)(param_9 + 0x110) - lVar7) >> 6);
  uVar27 = ram0x00528264;
  fVar26 = (float)DAT_00528260;
  if (iVar8 + -1 < 0) {
    iVar13 = 0;
  }
  else {
    iVar13 = 0;
    iVar8 = iVar8 + -2;
    while( true ) {
      puVar1 = (undefined8 *)(lVar7 + (ulong)(iVar8 + 1) * 0x40);
      local_c8 = *puVar1;
      local_c0 = (__shared_weak_count *)puVar1[1];
      if (local_c0 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_c0 + 1));
        uVar14 = extraout_s0;
        uVar16 = extraout_var;
        uVar10 = extraout_var_07;
      }
      local_b8 = *(undefined4 *)(puVar1 + 2);
      auVar3._4_4_ = uVar16;
      auVar3._0_4_ = uVar14;
      auVar3._8_8_ = uVar10;
                    /* try { // try from 00369848 to 0036984f has its CatchHandler @ 00369a64 */
      FUN_002ce240(auVar3,CONCAT44(uVar18,uVar17),CONCAT44(uVar20,uVar19),CONCAT44(uVar23,uVar21),
                   param_5,param_6,param_7,param_8,&local_b0,puVar1 + 3,param_11,param_12,param_13,
                   param_14,param_15,param_16);
      lVar7 = lVar7 + (ulong)(iVar8 + 1) * 0x40;
      local_90 = *(undefined4 *)(lVar7 + 0x38);
      uVar9 = *(undefined8 *)(lVar7 + 0x30);
      local_98._4_4_ = (int)((ulong)uVar9 >> 0x20);
      bVar6 = local_98._4_4_ == 4;
      uVar14 = extraout_s0_00;
      uVar16 = extraout_var_00;
      uVar10 = extraout_var_08;
      local_98 = uVar9;
      if (bVar6) {
                    /* try { // try from 00369870 to 0036987b has its CatchHandler @ 00369a44 */
        auVar4._4_4_ = extraout_var_00;
        auVar4._0_4_ = extraout_s0_00;
        auVar4._8_8_ = extraout_var_08;
        FUN_002ce240(auVar4,CONCAT44(uVar18,uVar17),CONCAT44(uVar20,uVar19),CONCAT44(uVar23,uVar21),
                     param_5,param_6,param_7,param_8,&local_f8,(long *)&local_b0,param_11,param_12,
                     param_13,param_14,param_15,param_16);
        fVar28 = *local_f8;
        uVar9 = *(undefined8 *)(local_f8 + 1);
        if (local_d8 == local_d0) {
                    /* try { // try from 003698b0 to 003698b7 has its CatchHandler @ 00369a28 */
          auVar5._4_4_ = extraout_var_01;
          auVar5._0_4_ = extraout_s0_01;
          auVar5._8_8_ = extraout_var_09;
          FUN_002ce73c(auVar5,CONCAT44(uVar18,uVar17),CONCAT44(uVar20,uVar19),
                       CONCAT44(uVar23,uVar21),param_5,param_6,param_7,param_8,(long *)&local_e0,
                       (undefined8 *)local_f8,param_11,param_12,param_13,param_14,param_15,param_16)
          ;
          uVar14 = extraout_s0_02;
          uVar16 = extraout_var_02;
          uVar10 = extraout_var_10;
        }
        else {
          uVar10 = *(undefined8 *)local_f8;
          *(float *)(local_d8 + 1) = local_f8[2];
          *local_d8 = uVar10;
          uVar14 = extraout_s0_01;
          uVar16 = extraout_var_01;
          uVar10 = extraout_var_09;
          local_d8 = (undefined8 *)((long)local_d8 + 0xc);
        }
        if (local_f8 != (float *)0x0) {
          local_f0 = local_f8;
          operator_delete(local_f8);
          uVar14 = extraout_s0_03;
          uVar16 = extraout_var_03;
          uVar10 = extraout_var_11;
        }
        iVar13 = iVar13 + 1;
        fVar26 = fVar26 + fVar28;
        uVar27 = CONCAT44((float)((ulong)uVar27 >> 0x20) + (float)((ulong)uVar9 >> 0x20),
                          (float)uVar27 + (float)uVar9);
      }
      if (local_b0 != (void *)0x0) {
        local_a8 = local_b0;
        operator_delete(local_b0);
        uVar14 = extraout_s0_04;
        uVar16 = extraout_var_04;
        uVar10 = extraout_var_12;
      }
      this = local_c0;
      if ((local_c0 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(-1,(long *)(local_c0 + 1)), uVar14 = extraout_s0_05,
         uVar16 = extraout_var_05, uVar10 = extraout_var_13, lVar7 == 0)) {
        (*this->vftablePtr->__cxa_pure_virtual)
                  (this,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
        std::__ndk1::__shared_weak_count::__release_weak(this);
        uVar14 = extraout_s0_06;
        uVar16 = extraout_var_06;
        uVar10 = extraout_var_14;
      }
      if (iVar8 < 0) break;
      lVar7 = *(long *)(param_9 + 0x108);
      iVar8 = iVar8 + -1;
    }
  }
  fVar28 = 0.0;
  if (local_d8 == local_e0) {
    fVar26 = 0.0;
  }
  else {
    fVar15 = 1.0 / (float)iVar13;
    lVar7 = 0;
    uVar11 = 0;
    uVar12 = ((long)local_d8 - (long)local_e0 >> 2) * -0x5555555555555555;
    fVar28 = 0.0;
    do {
      uVar10 = *(undefined8 *)((float *)((long)local_e0 + lVar7) + 1);
      uVar11 = uVar11 + 1;
      fVar24 = (float)uVar10 - (float)uVar27 * fVar15;
      fVar25 = (float)((ulong)uVar10 >> 0x20) - (float)((ulong)uVar27 >> 0x20) * fVar15;
      fVar22 = *(float *)((long)local_e0 + lVar7) - fVar26 * fVar15;
      fVar28 = fVar28 + SQRT(fVar22 + fVar22 * fVar24 * fVar24 + fVar25 * fVar25);
      lVar7 = lVar7 + 0xc;
    } while (uVar11 < uVar12);
    fVar26 = (float)uVar12;
  }
  *(float *)(param_9 + 0x120) = DAT_00233520 / (fVar28 / fVar26);
  if (local_e0 != (undefined8 *)0x0) {
    local_d8 = local_e0;
    operator_delete(local_e0);
  }
  if (*(long *)(lVar2 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00369ab0  OVR::Guardian::GuardianSceneVisualizer::vfunction9  size=420

void __thiscall
OVR::Guardian::GuardianSceneVisualizer::vfunction9
          (GuardianSceneVisualizer *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,int param_10,undefined8 *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  void *pvVar4;
  __shared_weak_count *this_00;
  GuardianSceneVisualizer_vftable *pGVar5;
  long lVar6;
  ulong uVar7;
  undefined1 in_q0 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  void *local_90;
  void *local_88;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pGVar5 = (GuardianSceneVisualizer_vftable *)(this->data).offset_0x100;
  if (this[1].vftablePtr != pGVar5) {
    lVar6 = 0;
    uVar7 = 0;
    pvVar4 = (void *)param_1._8_8_;
    do {
      this_00 = *(__shared_weak_count **)((long)&pGVar5->~GuardianSceneVisualizer + lVar6);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_00 + 1));
        in_q0 = extraout_q0;
      }
      iVar1 = *(int *)((long)&pGVar5->vfunction3 + lVar6);
                    /* try { // try from 00369b38 to 00369b3f has its CatchHandler @ 00369c78 */
      in_q0 = FUN_002ce240(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_90,
                           (long *)((long)&pGVar5->vfunction4 + lVar6),pvVar4,param_2,param_3,
                           param_4,param_5,param_6);
      local_70 = *(undefined4 *)((long)&pGVar5->vfunction8 + lVar6);
      local_78 = *(undefined8 *)((long)&pGVar5->vfunction7 + lVar6);
      if (iVar1 == param_1._0_4_) {
        lVar3 = (this->data).offset_0x100;
        if ((param_1._8_8_ - lVar3) + -0x18 != lVar6) {
          pvVar4 = *(void **)(param_1._8_8_ + 8);
                    /* try { // try from 00369bdc to 00369bdf has its CatchHandler @ 00369c54 */
          FUN_002fb4e8(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                       (long *)(lVar3 + lVar6 + 0x18),*(void **)param_1._8_8_,pvVar4,param_2,param_3
                       ,param_4,param_5,param_6);
        }
        if (local_90 != (void *)0x0) {
          local_88 = local_90;
          operator_delete(local_90);
        }
        if ((this_00 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar6 == 0)) {
          (*this_00->vftablePtr->__cxa_pure_virtual)
                    (this_00,extraout_x1_00,pvVar4,param_2,param_3,param_4,param_5,param_6);
          std::__ndk1::__shared_weak_count::__release_weak(this_00);
        }
        break;
      }
      if (local_90 != (void *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
        in_q0 = extraout_q0_00;
      }
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(this_00 + 1)), in_q0 = extraout_q0_01, lVar3 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1,pvVar4,param_2,param_3,param_4,param_5,param_6);
        in_q0 = std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      pGVar5 = (GuardianSceneVisualizer_vftable *)(this->data).offset_0x100;
      uVar7 = uVar7 + 1;
      lVar6 = lVar6 + 0x40;
    } while (uVar7 < (ulong)((long)this[1].vftablePtr - (long)pGVar5 >> 6));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00369cb4  OVR::Guardian::GuardianSceneVisualizer::vfunction16  size=432

undefined1  [16] __thiscall
OVR::Guardian::GuardianSceneVisualizer::vfunction16
          (GuardianSceneVisualizer *this,undefined1 param_1 [16],undefined1 param_2 [16],
          ulong param_3,ulong param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  __shared_weak_count *this_00;
  bool bVar5;
  GuardianSceneVisualizer *extraout_x0;
  GuardianSceneVisualizer *pGVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 uVar7;
  GuardianSceneVisualizer_vftable *pGVar8;
  long lVar9;
  ulong uVar10;
  undefined4 in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar11;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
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
  undefined8 uVar12;
  ulong in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar13 [16];
  undefined8 local_d0;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 local_a8;
  __shared_weak_count *local_a0;
  undefined4 local_98;
  GuardianSceneVisualizer *local_90;
  GuardianSceneVisualizer *local_88;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  pGVar8 = (GuardianSceneVisualizer_vftable *)(this->data).offset_0x100;
  pGVar6 = this;
  if (this[1].vftablePtr != pGVar8) {
    lVar9 = 0;
    uVar10 = 0;
    local_d0 = DAT_00528260;
    uVar12 = DAT_00528260;
    do {
      puVar1 = (undefined8 *)((long)&pGVar8->~GuardianSceneVisualizer + lVar9);
      local_a8 = *puVar1;
      local_a0 = (__shared_weak_count *)puVar1[1];
      if (local_a0 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_a0 + 1));
        in_s0 = extraout_s0;
        in_register_00005004 = extraout_var;
        in_register_00005008 = extraout_var_05;
      }
      local_98 = *(undefined4 *)(puVar1 + 2);
      auVar3._4_4_ = in_register_00005004;
      auVar3._0_4_ = in_s0;
      auVar3._8_8_ = in_register_00005008;
                    /* try { // try from 00369d50 to 00369d57 has its CatchHandler @ 00369e88 */
      FUN_002ce240(auVar3,uVar12,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_90,puVar1 + 3,
                   param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
      local_70 = *(undefined4 *)((long)&pGVar8->vfunction8 + lVar9);
      uVar7 = *(undefined8 *)((long)&pGVar8->vfunction7 + lVar9);
      local_78._4_4_ = (int)((ulong)uVar7 >> 0x20);
      bVar5 = local_78._4_4_ == 4;
      param_1._0_8_ = extraout_x1;
      in_s0 = extraout_s0_00;
      in_register_00005004 = extraout_var_00;
      in_register_00005008 = extraout_var_06;
      local_78 = uVar7;
      if (bVar5) {
                    /* try { // try from 00369d78 to 00369d83 has its CatchHandler @ 00369e64 */
        auVar4._4_4_ = extraout_var_00;
        auVar4._0_4_ = extraout_s0_00;
        auVar4._8_8_ = extraout_var_06;
        FUN_002ce240(auVar4,uVar12,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_c0,(long *)&local_90,
                     param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5);
        fVar11 = *(float *)&this[1].data.field_0x8;
        uVar12 = *local_c0;
        in_d2 = (ulong)*(uint *)(local_c0 + 1);
        local_b8 = local_c0;
        local_d0 = CONCAT44((float)((ulong)local_d0 >> 0x20) +
                            (float)((ulong)uVar12 >> 0x20) * fVar11,
                            (float)local_d0 + (float)uVar12 * fVar11);
        in_d3 = local_d0;
        operator_delete(local_c0);
        param_1._0_8_ = extraout_x1_00;
        in_s0 = extraout_s0_01;
        in_register_00005004 = extraout_var_01;
        in_register_00005008 = extraout_var_07;
      }
      pGVar6 = local_90;
      if (local_90 != (GuardianSceneVisualizer *)0x0) {
        local_88 = local_90;
        operator_delete(local_90);
        pGVar6 = extraout_x0;
        param_1._0_8_ = extraout_x1_01;
        in_s0 = extraout_s0_02;
        in_register_00005004 = extraout_var_02;
        in_register_00005008 = extraout_var_08;
      }
      this_00 = local_a0;
      if ((local_a0 != (__shared_weak_count *)0x0) &&
         (pGVar6 = (GuardianSceneVisualizer *)FUN_005061a0(-1,(long *)(local_a0 + 1)),
         param_1._0_8_ = extraout_x1_02, in_s0 = extraout_s0_03,
         in_register_00005004 = extraout_var_03, in_register_00005008 = extraout_var_09,
         pGVar6 == (GuardianSceneVisualizer *)0x0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        pGVar6 = (GuardianSceneVisualizer *)
                 std::__ndk1::__shared_weak_count::__release_weak(this_00);
        param_1._0_8_ = extraout_x1_03;
        in_s0 = extraout_s0_04;
        in_register_00005004 = extraout_var_04;
        in_register_00005008 = extraout_var_10;
      }
      pGVar8 = (GuardianSceneVisualizer_vftable *)(this->data).offset_0x100;
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 0x40;
    } while (uVar10 < (ulong)((long)this[1].vftablePtr - (long)pGVar8 >> 6));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar13._8_8_ = param_1._0_8_;
  auVar13._0_8_ = pGVar6;
  return auVar13;
}


// ==== 003838d4  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction3  size=132

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction3
          (GuardianSurfaceDistanceCalculationMgr *this,long *param_1)

{
  undefined8 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x128))(param_1);
  *(undefined8 *)&this->data = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x98))(param_1);
  *(undefined8 *)&(this->data).field_0x8 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x68))(param_1);
  *(undefined8 *)&(this->data).field_0x10 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0xc0))(param_1);
  *(undefined8 *)&(this->data).field_0x18 = uVar1;
  uVar1 = (**(code **)(*param_1 + 0x20))(param_1);
  *(undefined8 *)&(this->data).field_0x20 = uVar1;
  return;
}


// ==== 0038453c  OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction5  size=108

void __thiscall
OVR::Guardian::GuardianSurfaceDistanceCalculationMgr::vfunction5
          (GuardianSurfaceDistanceCalculationMgr *this)

{
  GuardianSystem *this_00;
  long *plVar1;
  double extraout_d0;
  
  this_00 = (GuardianSystem *)(**(code **)(**(long **)&this->data + 0x1f8))();
  for (plVar1 = (long *)(this_00->data).offset_0x8; plVar1 != (long *)0x0; plVar1 = (long *)*plVar1)
  {
    if ((*(char *)(plVar1 + 0x1b) != '\0') && (*(char *)(plVar1 + 0x1c) != '\0')) {
      *(undefined4 *)((long)plVar1 + 0xdc) = *(undefined4 *)(plVar1 + 0x18);
    }
  }
  GuardianSystem::vfunction47(this_00);
  *(double *)((long)&(this->data).offset_0x3c + 4) = (double)(float)extraout_d0;
  *(double *)((long)&(this->data).offset_0x44 + 4) = (double)(float)extraout_d0 + 1.0;
  return;
}


// ==== 0038c0e4  FUN_0038c0e4  size=168

void FUN_0038c0e4(long *param_1,long *param_2,float *param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  undefined8 in_d6;
  undefined8 in_d7;
  float fVar5;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pfVar2 = (float *)*param_1;
  fVar3 = pfVar2[1];
  fStack_44 = pfVar2[3];
  fVar4 = pfVar2[4];
  fStack_3c = pfVar2[5];
  fVar5 = fVar4;
  if (fVar4 <= fVar3) {
    fVar5 = fVar3;
    fVar3 = fVar4;
  }
  local_50 = fStack_44 - (fStack_44 - *pfVar2);
  local_48 = fStack_3c - (fStack_3c - pfVar2[2]);
  fStack_4c = fVar3;
  local_40 = fVar3;
  FUN_002fb4e8(ZEXT416((uint)local_50),(ulong)(uint)local_48,(ulong)(uint)fVar4,
               (ulong)(uint)(fStack_3c - pfVar2[2]),(ulong)(uint)fStack_44,(ulong)(uint)fStack_3c,
               in_d6,in_d7,param_2,&local_50,&local_38,param_4,param_5,param_6,param_7,param_8);
  *param_3 = ABS(fVar5 - fVar3);
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0038c18c  FUN_0038c18c  size=564

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0038c18c(float param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,long *param_7,long *param_8,long param_9)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float local_f0;
  float fStack_ec;
  undefined8 local_e8;
  float local_e0;
  undefined4 local_dc;
  float local_d8 [3];
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  float local_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  undefined4 local_9c;
  long local_98;
  
  lVar2 = tpidr_el0;
  local_98 = *(long *)(lVar2 + 0x28);
  uVar13 = *(undefined8 *)(param_9 + 0x74);
  uVar18 = *(undefined8 *)(param_9 + 0x8c);
  fVar16 = *(float *)(param_9 + 0x7c);
  fVar14 = *(float *)(param_9 + 0x94);
  fVar11 = (float)uVar13;
  fVar17 = (float)uVar18;
  fVar9 = fVar11 - fVar17;
  fVar12 = fVar16 - fVar14;
  fVar15 = SQRT(fVar12 + fVar12 * (fVar9 * fVar9 + 0.0));
  fVar7 = 1.0 / fVar15;
  if (fVar15 == 0.0) {
    fVar7 = fVar15;
  }
  fVar10 = param_6 + fVar12 * fVar7 * (param_4 + fVar7 * fVar9 * param_5 * fVar7 * 0.0);
  fVar15 = 0.0;
  if ((fVar10 <= 1.0) && (fVar15 = DAT_002334b8, -1.0 <= fVar10)) {
    fVar15 = acosf(fVar10);
  }
  fVar10 = -fVar15;
  if (param_4 * fVar12 * fVar7 - param_6 * fVar7 * fVar9 <= 0.0) {
    fVar10 = fVar15;
  }
  sincosf(fVar10,&fStack_ec,&local_f0);
  uVar4 = _UNK_0020ee58;
  uVar3 = _DAT_0020ee50;
  lVar6 = 0;
  do {
    uVar8 = *(undefined8 *)(*param_8 + lVar6);
    local_dc = 0x3f800000;
    local_d8[0] = local_f0;
    local_e8 = CONCAT44((float)((ulong)uVar8 >> 0x20) - param_2,(float)uVar8 - param_1);
    fVar9 = *(float *)((undefined8 *)(*param_8 + lVar6) + 1) - param_3;
    local_d8[1] = 0.0;
    local_d8[2] = fStack_ec;
    uStack_c4 = uVar4;
    local_cc = uVar3;
    local_bc = 0;
    local_b4 = 0;
    local_b0 = local_f0;
    local_ac = 0;
    uStack_a4 = 0;
    local_9c = 0x3f800000;
    uVar8 = uVar3;
    local_e0 = fVar9;
    local_b8 = -fStack_ec;
    fVar7 = FUN_0036acc4(local_d8,(float *)&local_e8);
    lVar5 = *param_7;
    param_4 = 1.0 / param_4;
    *(undefined8 *)(lVar5 + lVar6) =
         CONCAT44(-param_2 + ((float)((ulong)uVar13 >> 0x20) + (float)((ulong)uVar18 >> 0x20)) * 0.5
                  + param_2 + fVar9 * param_4,
                  -param_1 + (fVar11 + fVar17) * 0.5 + param_1 + fVar7 * param_4);
    *(float *)((undefined8 *)(lVar5 + lVar6) + 1) =
         ((fVar16 + fVar14) * 0.5 - param_3) + (float)uVar8 + param_4 * param_3;
    lVar5 = *param_8 + lVar6;
    lVar1 = *param_7 + lVar6;
    lVar6 = lVar6 + 0xc;
    *(undefined4 *)(lVar1 + 4) = *(undefined4 *)(lVar5 + 4);
  } while (lVar6 != 0x30);
  if (*(long *)(lVar2 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038c3c0  FUN_0038c3c0  size=424

void FUN_0038c3c0(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined1 param_7 [16],undefined8 param_8,
                 undefined8 param_9,long *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  float *pfVar8;
  undefined8 uVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar10;
  float fVar11;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 uVar12;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined8 local_58;
  float local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  long local_38;
  
  uVar23 = param_7._0_4_;
  uVar24 = param_7._4_4_;
  uVar15 = param_4._0_4_;
  uVar17 = param_4._4_4_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  local_40 = *(undefined4 *)((undefined8 *)*param_10 + 1);
  _local_48 = CONCAT44((int)param_3,(int)*(undefined8 *)*param_10);
                    /* try { // try from 0038c40c to 0038c487 has its CatchHandler @ 0038c56c */
  FUN_002ce73c(param_2,param_3,param_4._0_8_,param_5,param_6,param_7._0_8_,param_8,param_9,param_1,
               (undefined8 *)&local_48,param_12,param_13,param_14,param_15,param_16,param_17);
  puVar6 = (undefined8 *)param_1[1];
  puVar5 = (undefined8 *)*param_10;
  if (puVar6 == (undefined8 *)param_1[2]) {
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_01;
    FUN_002ce73c(auVar2,param_3,CONCAT44(uVar17,uVar15),param_5,param_6,CONCAT44(uVar24,uVar23),
                 param_8,param_9,param_1,puVar5,param_12,param_13,param_14,param_15,param_16,
                 param_17);
    puVar7 = (undefined8 *)param_1[1];
    uVar10 = extraout_s0_00;
    uVar12 = extraout_var_00;
    uVar9 = extraout_var_02;
  }
  else {
    uVar9 = *puVar5;
    puVar7 = (undefined8 *)((long)puVar6 + 0xc);
    *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar5 + 1);
    *puVar6 = uVar9;
    param_1[1] = (long)puVar7;
    uVar10 = extraout_s0;
    uVar12 = extraout_var;
    uVar9 = extraout_var_01;
  }
  puVar6 = (undefined8 *)(*param_10 + 0xc);
  if (puVar7 == (undefined8 *)param_1[2]) {
    auVar3._4_4_ = uVar12;
    auVar3._0_4_ = uVar10;
    auVar3._8_8_ = uVar9;
    FUN_002ce73c(auVar3,param_3,CONCAT44(uVar17,uVar15),param_5,param_6,CONCAT44(uVar24,uVar23),
                 param_8,param_9,param_1,puVar6,param_12,param_13,param_14,param_15,param_16,
                 param_17);
    puVar6 = (undefined8 *)param_1[1];
  }
  else {
    uVar9 = *puVar6;
    puVar6 = (undefined8 *)((long)puVar7 + 0xc);
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(*param_10 + 0x14);
    *puVar7 = uVar9;
    param_1[1] = (long)puVar6;
  }
  pfVar8 = (float *)*param_10;
  fVar16 = pfVar8[5];
  fVar14 = (float)((ulong)*(undefined8 *)(pfVar8 + 3) >> 0x20);
  fVar19 = (float)((ulong)*(undefined8 *)(pfVar8 + 1) >> 0x20) - fVar16;
  fVar13 = (float)*(undefined8 *)(pfVar8 + 3);
  fVar20 = *pfVar8 - fVar13;
  fVar11 = ((float)*(undefined8 *)(pfVar8 + 1) - fVar14) * 0.0;
  fVar21 = fVar20 - fVar11;
  fVar11 = fVar11 - fVar19;
  fVar20 = fVar19 * 0.0 - fVar20 * 0.0;
  fVar18 = SQRT(fVar21 + fVar21 * (fVar11 * fVar11 + fVar20 * fVar20));
  fVar19 = 1.0 / fVar18;
  if (fVar18 == 0.0) {
    fVar19 = fVar18;
  }
  fVar22 = param_2._0_4_;
  local_58 = CONCAT44(fVar14 + fVar20 * fVar19 * fVar22,fVar13 + fVar11 * fVar19 * fVar22);
  local_50 = fVar21 * fVar19 + fVar22 * fVar16;
  if (puVar6 == (undefined8 *)param_1[2]) {
                    /* try { // try from 0038c534 to 0038c53f has its CatchHandler @ 0038c568 */
    auVar4._4_4_ = fVar20 * fVar19;
    auVar4._0_4_ = local_50;
    auVar4._8_8_ = 0;
    FUN_002ce73c(auVar4,local_58,(ulong)(uint)fVar16,(ulong)(uint)(fVar21 * fVar19),param_2._0_8_,
                 (ulong)(uint)(1.0 / fVar18),param_8,param_9,param_1,&local_58,param_12,param_13,
                 param_14,param_15,param_16,param_17);
  }
  else {
    *(float *)(puVar6 + 1) = local_50;
    *puVar6 = local_58;
    param_1[1] = (long)puVar6 + 0xc;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038c588  FUN_0038c588  size=256

void FUN_0038c588(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,undefined8 param_8,long *param_9,float *param_10,long *param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  long local_38;
  
  uVar20 = param_6._0_4_;
  uVar22 = param_6._4_4_;
  uVar17 = param_5._0_4_;
  uVar19 = param_5._4_4_;
  uVar14 = param_4._0_4_;
  uVar16 = param_4._4_4_;
  uVar11 = param_3._0_4_;
  uVar13 = param_3._4_4_;
  uVar8 = param_2._0_4_;
  uVar10 = param_2._4_4_;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_50 = (undefined8 *)0x0;
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  plVar4 = param_11;
                    /* try { // try from 0038c5c4 to 0038c64f has its CatchHandler @ 0038c688 */
  FUN_002ce73c(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,param_6._0_8_,param_7
               ,param_8,(long *)&local_50,(undefined8 *)(*param_11 + 0xc),param_11,param_12,param_13
               ,param_14,param_15,param_16);
  puVar1 = (undefined8 *)(*param_11 + 0x18);
  if (local_48 == local_40) {
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_00;
    FUN_002ce73c(auVar3,CONCAT44(uVar10,uVar8),CONCAT44(uVar13,uVar11),CONCAT44(uVar16,uVar14),
                 CONCAT44(uVar19,uVar17),CONCAT44(uVar22,uVar20),param_7,param_8,(long *)&local_50,
                 puVar1,plVar4,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    uVar6 = *puVar1;
    *(undefined4 *)(local_48 + 1) = *(undefined4 *)(*param_11 + 0x20);
    *local_48 = uVar6;
    local_48 = (undefined8 *)((long)local_48 + 0xc);
  }
  lVar5 = *param_11;
  fVar15 = *(float *)(lVar5 + 0x28);
  fVar18 = *(float *)(lVar5 + 0x2c);
  fVar21 = *(float *)(lVar5 + 0x20);
  fVar7 = *(float *)(lVar5 + 0x24) - *(float *)(lVar5 + 0x18);
  fVar9 = fVar15 - *(float *)(lVar5 + 0x1c);
  fVar9 = fVar9 * fVar9;
  fVar12 = fVar18 - fVar21;
  fVar7 = SQRT(fVar12 + fVar12 * (fVar7 + fVar7 * fVar9));
  *param_10 = fVar7;
  if (&local_50 != (undefined8 **)param_9) {
    FUN_002fb4e8(ZEXT416((uint)fVar7),(ulong)(uint)fVar9,(ulong)(uint)fVar12,(ulong)(uint)fVar15,
                 (ulong)(uint)fVar18,(ulong)(uint)fVar21,param_7,param_8,param_9,local_50,local_48,
                 param_12,param_13,param_14,param_15,param_16);
  }
  if (local_50 != (undefined8 *)0x0) {
    local_48 = local_50;
    operator_delete(local_50);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038c6a8  FUN_0038c6a8  size=172

undefined4 FUN_0038c6a8(long *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)*param_1;
  if (1 < (ulong)(param_1[1] - (long)puVar2 >> 2)) {
    switch(*puVar2) {
    case 0:
      uVar3 = 4;
      if (puVar2[1] != 3) {
        uVar3 = 7;
      }
      uVar1 = 0;
      if (puVar2[1] != 1) {
        uVar1 = uVar3;
      }
      return uVar1;
    case 1:
      if (puVar2[1] == 2) {
        return 3;
      }
      break;
    case 2:
      if (puVar2[1] == 3) {
        return 1;
      }
      break;
    case 3:
      if (puVar2[1] == 0) {
        return 2;
      }
      break;
    case 4:
      if (puVar2[1] == 5) {
        return 5;
      }
    }
  }
  return 7;
}


// ==== 0038c754  FUN_0038c754  size=692

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0038c754(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,long *param_10,undefined4 param_11,undefined8 *param_12,
                 undefined8 *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  long lVar1;
  undefined8 uVar2;
  float *pfVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  float local_e0;
  float fStack_dc;
  undefined8 local_d8;
  float local_d0;
  undefined4 local_cc;
  float local_c8 [3];
  undefined8 local_bc;
  undefined8 uStack_b4;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  float local_a0;
  undefined8 local_9c;
  undefined8 local_94;
  undefined4 local_8c;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  FUN_002ce240(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,param_10,
               param_12,param_13,param_14,param_15,param_16,param_17);
  switch(param_11) {
  case 0:
    lVar9 = *param_10;
    pfVar3 = (float *)(lVar9 + 0xc);
    pfVar5 = (float *)(lVar9 + 0x10);
    pfVar6 = (float *)(lVar9 + 0x14);
    goto LAB_0038c7f0;
  case 1:
    lVar9 = *param_10;
    pfVar3 = (float *)(lVar9 + 0x18);
    pfVar5 = (float *)(lVar9 + 0x1c);
    pfVar6 = (float *)(lVar9 + 0x20);
    pfVar7 = (float *)(lVar9 + 0xc);
    pfVar8 = (float *)(lVar9 + 0x10);
    pfVar10 = (float *)(lVar9 + 0x14);
    break;
  case 2:
    lVar9 = *param_10;
    pfVar3 = (float *)(lVar9 + 0x24);
    pfVar5 = (float *)(lVar9 + 0x28);
    pfVar6 = (float *)(lVar9 + 0x2c);
LAB_0038c7f0:
    pfVar7 = (float *)(lVar9 + 0x18);
    pfVar8 = (float *)(lVar9 + 0x1c);
    pfVar10 = (float *)(lVar9 + 0x20);
    break;
  case 3:
    lVar9 = *param_10;
    pfVar3 = (float *)(lVar9 + 0x18);
    pfVar5 = (float *)(lVar9 + 0x1c);
    pfVar6 = (float *)(lVar9 + 0x20);
    pfVar7 = (float *)(lVar9 + 0x24);
    pfVar8 = (float *)(lVar9 + 0x28);
    pfVar10 = (float *)(lVar9 + 0x2c);
    break;
  default:
    goto switchD_0038c7c8_default;
  }
  fVar14 = *pfVar7 - *pfVar3;
  uVar21 = *param_12;
  fVar13 = *pfVar8 - *pfVar5;
  fVar11 = *pfVar10 - *pfVar6;
  fVar22 = *(float *)(param_12 + 1);
  fVar19 = SQRT(fVar11 + fVar11 * (fVar13 + fVar13 * fVar14 * fVar14));
  fVar16 = (float)*param_13 - (float)uVar21;
  fVar17 = (float)((ulong)*param_13 >> 0x20) - (float)((ulong)uVar21 >> 0x20);
  fVar12 = 1.0 / fVar19;
  if (fVar19 == 0.0) {
    fVar12 = fVar19;
  }
  fVar18 = *(float *)(param_13 + 1) - fVar22;
  fVar20 = SQRT(fVar18 + fVar18 * (fVar16 * fVar16 + fVar17 * fVar17));
  fVar19 = 1.0 / fVar20;
  if (fVar20 == 0.0) {
    fVar19 = fVar20;
  }
  fVar20 = fVar19 * fVar16;
  fVar17 = acosf(fVar11 * fVar12 +
                 fVar18 * fVar19 * (fVar14 * fVar12 + fVar20 * fVar13 * fVar12 * fVar19 * fVar17));
  fVar13 = -fVar17;
  if (0.0 <= fVar11 * fVar12 * fVar20 - fVar14 * fVar12 * fVar18 * fVar19) {
    fVar13 = fVar17;
  }
  sincosf(fVar13,&fStack_dc,&local_e0);
  lVar9 = 0;
  local_c8[2] = fStack_dc;
  local_a8 = -fStack_dc;
  local_c8[1] = 0.0;
  local_ac = 0;
  local_a4 = 0;
  local_94 = 0;
  local_9c = 0;
  local_c8[0] = local_e0;
  local_a0 = local_e0;
  uStack_b4 = _UNK_0020ee58;
  local_bc = _DAT_0020ee50;
  local_8c = 0x3f800000;
  uVar15 = _DAT_0020ee50;
  while( true ) {
    uVar2 = *(undefined8 *)(*param_1 + lVar9);
    local_cc = 0x3f800000;
    local_d0 = *(float *)((undefined8 *)(*param_1 + lVar9) + 1) - fVar22;
    local_d8 = CONCAT44((float)((ulong)uVar2 >> 0x20) - (float)((ulong)uVar21 >> 0x20),
                        (float)uVar2 - (float)uVar21);
                    /* try { // try from 0038c964 to 0038c96f has its CatchHandler @ 0038ca08 */
    fVar12 = FUN_0036acc4(local_c8,(float *)&local_d8);
    fVar11 = *(float *)(param_12 + 1);
    lVar4 = *param_1;
    fVar16 = 1.0 / fVar16;
    *(undefined8 *)(lVar4 + lVar9) =
         CONCAT44((float)((ulong)*param_12 >> 0x20) + fVar16 * 0.0,
                  (float)*param_12 + fVar12 * fVar16);
    *(float *)((undefined8 *)(lVar4 + lVar9) + 1) = (float)uVar15 + fVar16 * fVar11;
    *(undefined4 *)(*param_1 + lVar9 + 4) = *(undefined4 *)(*param_10 + lVar9 + 4);
    if (lVar9 == 0x24) break;
    uVar21 = *param_12;
    fVar22 = *(float *)(param_12 + 1);
    lVar9 = lVar9 + 0xc;
  }
switchD_0038c7c8_default:
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038ca28  FUN_0038ca28  size=88

float FUN_0038ca28(float param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  
  fVar1 = param_4;
  if (DAT_00233568 <= ABS(param_2 - param_3)) {
    if (DAT_00233568 <= ABS(param_4 - param_5)) {
      fVar1 = (param_1 - param_2) / (param_3 - param_2) + (param_5 - param_4) * param_4;
    }
  }
  else if (param_2 <= param_1) {
    fVar1 = param_5;
  }
  if (param_5 <= fVar1) {
    fVar1 = param_5;
  }
  if (param_4 <= fVar1) {
    param_4 = fVar1;
  }
  return param_4;
}


// ==== 0038ca80  FUN_0038ca80  size=132

void FUN_0038ca80(float param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  long lVar1;
  undefined8 local_60;
  undefined4 local_58;
  float fStack_54;
  float fStack_50;
  float local_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_48 = param_1;
  uStack_44 = param_2;
  local_40 = param_3;
  uStack_3c = param_4;
  FUN_0033426c(&local_48,&local_4c,&fStack_50,&fStack_54);
  local_60 = DAT_0020f938;
  local_58 = 0;
  FUN_0032c5b4(local_4c,(undefined8 *)&local_38,&local_60);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_38,uStack_34,local_30,uStack_2c);
}


// ==== 0038cb04  FUN_0038cb04  size=148

void FUN_0038cb04(float *param_1,undefined8 *param_2,float *param_3)

{
  long lVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined8 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 local_48;
  float local_40;
  float fStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = *(undefined8 *)(param_3 + 4);
  uVar5 = param_2[2];
  fVar7 = *(float *)(param_2 + 3);
  fVar4 = *(float *)((long)param_2 + 0xc);
  fVar8 = param_3[6] - fVar7;
  fVar6 = -(float)*param_2;
  local_40 = -*(float *)(param_2 + 1);
  local_48 = CONCAT44(-(float)((ulong)*param_2 >> 0x20),fVar6);
  fStack_3c = fVar4;
  fVar2 = FUN_002d1f54((float *)&local_48,param_3);
  *param_1 = fVar2;
  param_1[1] = fVar4;
  param_1[2] = fVar6;
  param_1[3] = fVar7;
  *(ulong *)(param_1 + 4) =
       CONCAT44((float)((ulong)uVar3 >> 0x20) - (float)((ulong)uVar5 >> 0x20),
                (float)uVar3 - (float)uVar5);
  param_1[6] = fVar8;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038cb98  FUN_0038cb98  size=228

void FUN_0038cb98(undefined8 *param_1,float param_2,float param_3,float param_4,float param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,float *param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  float fVar4;
  float extraout_s0;
  float fVar5;
  float fVar6;
  undefined8 local_58;
  float local_50;
  float local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  fVar4 = (float)*(undefined8 *)(param_9 + 4) - param_2;
  fVar5 = (float)((ulong)*(undefined8 *)(param_9 + 4) >> 0x20) - param_3;
  fVar6 = param_9[6] - param_4;
  local_58 = CONCAT44(fVar5,fVar4);
  auVar2._4_4_ = fVar5;
  auVar2._0_4_ = fVar4;
  auVar2._8_8_ = 0;
  local_50 = fVar6;
  local_48 = param_5;
  uStack_44 = param_6;
  local_40 = param_7;
  uStack_3c = param_8;
  fVar4 = param_2;
  FUN_002d1ec8(auVar2,ZEXT416((uint)fVar6),param_2,param_9[6],&local_48,&local_58);
  local_50 = fVar4;
  local_58 = CONCAT44(fVar6,extraout_s0);
  fVar5 = param_4 + local_50;
  param_9[6] = fVar5;
  fVar6 = param_3 + fVar6;
  param_9[4] = param_2 + extraout_s0;
  param_9[5] = fVar6;
  fVar4 = FUN_002d1f54(param_9,&local_48);
  *param_9 = fVar4;
  param_9[1] = fVar6;
  param_9[2] = fVar5;
  param_9[3] = param_3;
  uVar3 = *(undefined8 *)param_9;
  param_1[1] = *(undefined8 *)(param_9 + 2);
  *param_1 = uVar3;
  uVar3 = *(undefined8 *)(param_9 + 4);
  *(float *)(param_1 + 3) = param_9[6];
  param_1[2] = uVar3;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038cc7c  FUN_0038cc7c  size=408

void FUN_0038cc7c(undefined8 *param_1,float *param_2,float *param_3,undefined8 *param_4,
                 float *param_5)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_68;
  float fStack_64;
  float local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pfVar4 = (float *)*param_1;
  fVar6 = pfVar4[3];
  pfVar5 = pfVar4 + 6;
  fVar12 = fVar6 - *pfVar4;
  fVar6 = *pfVar5 - fVar6;
  fVar9 = pfVar4[4] - pfVar4[1];
  fVar10 = pfVar4[7] - pfVar4[4];
  fVar7 = pfVar4[5] - pfVar4[2];
  fVar8 = pfVar4[8] - pfVar4[5];
  fVar11 = fVar9 * fVar8 - fVar7 * fVar10;
  fVar8 = fVar7 * fVar6 - fVar12 * fVar8;
  fVar7 = fVar12 * fVar10 - fVar9 * fVar6;
  fVar9 = SQRT(fVar7 + fVar7 * (fVar11 + fVar11 * fVar8 * fVar8));
  fVar6 = 1.0 / fVar9;
  if (fVar9 == 0.0) {
    fVar6 = fVar9;
  }
  fVar8 = fVar8 * fVar6;
  fVar11 = fVar11 * fVar6;
  fVar7 = fVar7 * fVar6;
  fVar6 = param_3[2] + fVar7 * (*param_3 + fVar11 * param_3[1] * fVar8);
  if (fVar6 <= -1.1920929e-07) {
    fVar6 = (fVar7 + (pfVar4[2] - param_2[2]) *
                     (fVar11 + (*pfVar4 - *param_2) * fVar8 * (pfVar4[1] - param_2[1]))) / fVar6;
    local_68 = *param_3 + fVar6 * *param_2;
    fStack_64 = param_3[1] + fVar6 * param_2[1];
    local_60 = param_3[2] + fVar6 * param_2[2];
    uVar3 = FUN_00389ad0(&local_68,pfVar4,pfVar4 + 3,pfVar5);
    if (((uVar3 & 1) != 0) ||
       (uVar3 = FUN_00389ad0(&local_68,pfVar4,pfVar5,pfVar4 + 9), (uVar3 & 1) != 0)) {
      uVar2 = 1;
      *(float *)(param_4 + 1) = local_60;
      *param_4 = CONCAT44(fStack_64,local_68);
      *param_5 = fVar11;
      param_5[1] = fVar8;
      param_5[2] = fVar7;
      goto LAB_0038cde0;
    }
  }
  uVar2 = 0;
LAB_0038cde0:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar2);
}


// ==== 0038ce14  FUN_0038ce14  size=936

uint FUN_0038ce14(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,float *param_10,float *param_11,undefined8 *param_12,float *param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  uint uVar6;
  undefined8 *this;
  ulong uVar7;
  undefined8 *this_00;
  undefined8 *this_01;
  undefined8 *this_02;
  undefined8 *puVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar9;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  float *pfVar10;
  float *pfVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined1 auVar12 [16];
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 uVar13;
  undefined8 *local_208;
  undefined8 *local_200;
  undefined8 *puStack_1f8;
  undefined8 *local_1f0;
  undefined8 *local_1e8;
  undefined8 *puStack_1e0;
  undefined8 *local_1d8;
  undefined8 *local_1d0;
  undefined8 *puStack_1c8;
  undefined8 *local_1c0;
  undefined8 *local_1b8;
  undefined8 *puStack_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  undefined8 *puStack_198;
  void *local_190;
  void *local_188;
  undefined8 *local_178;
  undefined8 *local_170;
  undefined8 local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 local_13c;
  undefined4 uStack_138;
  undefined4 local_134;
  undefined8 local_130;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined8 uStack_118;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined8 local_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 local_d4;
  undefined8 local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  pfVar10 = param_11;
  puVar8 = param_12;
  pfVar11 = param_13;
  auVar12 = FUN_002ce240(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_190,
                         param_9,param_11,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 0038ce5c to 0038ce67 has its CatchHandler @ 0038d210 */
  auVar12 = FUN_0038b118((long *)&local_178,auVar12,param_2,param_3,param_4,param_5,param_6,param_7,
                         param_8,(long *)&local_190,extraout_x1,pfVar10,puVar8,pfVar11,param_14,
                         param_15,param_16);
  uVar9 = extraout_x1_00;
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    operator_delete(local_190);
    auVar12._8_8_ = extraout_var;
    auVar12._0_8_ = extraout_d0;
    uVar9 = extraout_x1_01;
  }
  local_a0 = local_178[6];
  uStack_98 = *(undefined4 *)(local_178 + 7);
  uStack_8c = *(undefined4 *)((long)local_178 + 0x44);
  uStack_94 = (undefined4)*(undefined8 *)((long)local_178 + 0x3c);
  uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0x3c) >> 0x20);
  uStack_88 = *(undefined8 *)((long)local_178 + 0xc);
  local_80 = *(undefined4 *)((long)local_178 + 0x14);
  local_74 = *(undefined4 *)(local_178 + 1);
  local_7c = (undefined4)*local_178;
  uStack_78 = (undefined4)((ulong)*local_178 >> 0x20);
                    /* try { // try from 0038cec0 to 0038cec7 has its CatchHandler @ 0038d1fc */
  this = (undefined8 *)
         operator_new(auVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x30,uVar9,
                      pfVar10,puVar8,pfVar11,param_14,param_15,param_16);
  uVar9 = CONCAT44(uStack_8c,uStack_90);
  local_1a0 = this + 6;
  this[3] = uStack_88;
  this[2] = uVar9;
  this[5] = CONCAT44(local_74,uStack_78);
  this[4] = CONCAT44(local_7c,local_80);
  this[1] = CONCAT44(uStack_94,uStack_98);
  *this = local_a0;
  pfVar10 = param_11;
  puVar8 = param_12;
  pfVar11 = param_13;
  uVar13 = local_a0;
  local_1a8 = this;
  puStack_198 = local_1a0;
  uVar7 = FUN_0038cc7c(&local_1a8,param_10,param_11,param_12,param_13);
  if ((uVar7 & 1) == 0) {
    local_d0 = *(undefined8 *)((long)local_178 + 0x3c);
    uStack_c8 = *(undefined4 *)((long)local_178 + 0x44);
    uStack_bc = *(undefined4 *)(local_178 + 10);
    uStack_c4 = (undefined4)local_178[9];
    uStack_c0 = (undefined4)((ulong)local_178[9] >> 0x20);
    uStack_b8 = local_178[3];
    local_b0 = *(undefined4 *)(local_178 + 4);
    local_a4 = *(undefined4 *)((long)local_178 + 0x14);
    local_ac = (undefined4)*(undefined8 *)((long)local_178 + 0xc);
    uStack_a8 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0xc) >> 0x20);
    auVar2._8_8_ = extraout_var_00;
    auVar2._0_8_ = extraout_d0_00;
                    /* try { // try from 0038cf50 to 0038cf57 has its CatchHandler @ 0038d1ec */
    this_00 = (undefined8 *)
              operator_new(auVar2,uVar13,uVar9,param_4,param_5,param_6,param_7,param_8,0x30,
                           extraout_x1_02,pfVar10,puVar8,pfVar11,param_14,param_15,param_16);
    uVar9 = CONCAT44(uStack_bc,uStack_c0);
    local_1b8 = this_00 + 6;
    this_00[3] = uStack_b8;
    this_00[2] = uVar9;
    this_00[5] = CONCAT44(local_a4,uStack_a8);
    this_00[4] = CONCAT44(local_ac,local_b0);
    this_00[1] = CONCAT44(uStack_c4,uStack_c8);
    *this_00 = local_d0;
    pfVar10 = param_11;
    puVar8 = param_12;
    pfVar11 = param_13;
    uVar13 = local_d0;
    local_1c0 = this_00;
    puStack_1b0 = local_1b8;
    uVar7 = FUN_0038cc7c(&local_1c0,param_10,param_11,param_12,param_13);
    if ((uVar7 & 1) == 0) {
      local_100 = local_178[9];
      uStack_f8 = *(undefined4 *)(local_178 + 10);
      uStack_ec = *(undefined4 *)((long)local_178 + 0x5c);
      uStack_f4 = (undefined4)*(undefined8 *)((long)local_178 + 0x54);
      uStack_f0 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0x54) >> 0x20);
      uStack_e8 = *(undefined8 *)((long)local_178 + 0x24);
      local_e0 = *(undefined4 *)((long)local_178 + 0x2c);
      local_d4 = *(undefined4 *)(local_178 + 4);
      local_dc = (undefined4)local_178[3];
      uStack_d8 = (undefined4)((ulong)local_178[3] >> 0x20);
      auVar3._8_8_ = extraout_var_01;
      auVar3._0_8_ = extraout_d0_01;
                    /* try { // try from 0038cfe0 to 0038cfe7 has its CatchHandler @ 0038d1dc */
      this_01 = (undefined8 *)
                operator_new(auVar3,uVar13,uVar9,param_4,param_5,param_6,param_7,param_8,0x30,
                             extraout_x1_03,pfVar10,puVar8,pfVar11,param_14,param_15,param_16);
      uVar9 = CONCAT44(uStack_ec,uStack_f0);
      local_1d0 = this_01 + 6;
      this_01[3] = uStack_e8;
      this_01[2] = uVar9;
      this_01[5] = CONCAT44(local_d4,uStack_d8);
      this_01[4] = CONCAT44(local_dc,local_e0);
      this_01[1] = CONCAT44(uStack_f4,uStack_f8);
      *this_01 = local_100;
      pfVar10 = param_11;
      puVar8 = param_12;
      pfVar11 = param_13;
      uVar13 = local_100;
      local_1d8 = this_01;
      puStack_1c8 = local_1d0;
      uVar7 = FUN_0038cc7c(&local_1d8,param_10,param_11,param_12,param_13);
      if ((uVar7 & 1) == 0) {
        local_130 = *(undefined8 *)((long)local_178 + 0x54);
        uStack_128 = *(undefined4 *)((long)local_178 + 0x5c);
        uStack_11c = *(undefined4 *)(local_178 + 7);
        uStack_124 = (undefined4)local_178[6];
        uStack_120 = (undefined4)((ulong)local_178[6] >> 0x20);
        uStack_118 = *local_178;
        local_110 = *(undefined4 *)(local_178 + 1);
        local_104 = *(undefined4 *)((long)local_178 + 0x2c);
        local_10c = (undefined4)*(undefined8 *)((long)local_178 + 0x24);
        uStack_108 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0x24) >> 0x20);
        auVar4._8_8_ = extraout_var_02;
        auVar4._0_8_ = extraout_d0_02;
                    /* try { // try from 0038d070 to 0038d077 has its CatchHandler @ 0038d1cc */
        this_02 = (undefined8 *)
                  operator_new(auVar4,uVar13,uVar9,param_4,param_5,param_6,param_7,param_8,0x30,
                               extraout_x1_04,pfVar10,puVar8,pfVar11,param_14,param_15,param_16);
        uVar9 = CONCAT44(uStack_11c,uStack_120);
        local_1e8 = this_02 + 6;
        this_02[3] = uStack_118;
        this_02[2] = uVar9;
        this_02[5] = CONCAT44(local_104,uStack_108);
        this_02[4] = CONCAT44(local_10c,local_110);
        this_02[1] = CONCAT44(uStack_124,uStack_128);
        *this_02 = local_130;
        pfVar10 = param_11;
        puVar8 = param_12;
        pfVar11 = param_13;
        uVar13 = local_130;
        local_1f0 = this_02;
        puStack_1e0 = local_1e8;
        uVar7 = FUN_0038cc7c(&local_1f0,param_10,param_11,param_12,param_13);
        if ((uVar7 & 1) == 0) {
          local_160 = *local_178;
          uStack_158 = *(undefined4 *)(local_178 + 1);
          uStack_14c = *(undefined4 *)((long)local_178 + 0x14);
          uStack_154 = (undefined4)*(undefined8 *)((long)local_178 + 0xc);
          uStack_150 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0xc) >> 0x20);
          uStack_148 = local_178[3];
          local_140 = *(undefined4 *)(local_178 + 4);
          local_134 = *(undefined4 *)((long)local_178 + 0x2c);
          local_13c = (undefined4)*(undefined8 *)((long)local_178 + 0x24);
          uStack_138 = (undefined4)((ulong)*(undefined8 *)((long)local_178 + 0x24) >> 0x20);
          auVar5._8_8_ = extraout_var_03;
          auVar5._0_8_ = extraout_d0_03;
                    /* try { // try from 0038d104 to 0038d10b has its CatchHandler @ 0038d1bc */
          puVar8 = (undefined8 *)
                   operator_new(auVar5,uVar13,uVar9,param_4,param_5,param_6,param_7,param_8,0x30,
                                extraout_x1_05,pfVar10,puVar8,pfVar11,param_14,param_15,param_16);
          local_200 = puVar8 + 6;
          puVar8[3] = uStack_148;
          puVar8[2] = CONCAT44(uStack_14c,uStack_150);
          puVar8[5] = CONCAT44(local_134,uStack_138);
          puVar8[4] = CONCAT44(local_13c,local_140);
          puVar8[1] = CONCAT44(uStack_154,uStack_158);
          *puVar8 = local_160;
          local_208 = puVar8;
          puStack_1f8 = local_200;
          uVar6 = FUN_0038cc7c(&local_208,param_10,param_11,param_12,param_13);
          operator_delete(puVar8);
        }
        else {
          uVar6 = 1;
        }
        operator_delete(this_02);
      }
      else {
        uVar6 = 1;
      }
      operator_delete(this_01);
    }
    else {
      uVar6 = 1;
    }
    operator_delete(this_00);
  }
  else {
    uVar6 = 1;
  }
  operator_delete(this);
  if (local_178 != (undefined8 *)0x0) {
    local_170 = local_178;
    operator_delete(local_178);
  }
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar6 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038e478  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction1  size=1232

bool __thiscall
OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction1
          (GuardianSurfaceIdentificationMgr *this,undefined1 param_1 [16],ulong param_2,
          ulong param_3,undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
          undefined1 param_7 [16],undefined8 param_8,long *param_9,long *param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16,ulong param_17,uint param_18)

{
  long lVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 *puVar14;
  GuardianSurfaceIdentificationMgr_vftable *pGVar15;
  float in_s0;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 uVar23;
  float in_s1;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  ulong uVar27;
  float in_s2;
  undefined4 uVar28;
  float fVar29;
  ulong uVar30;
  float in_s3;
  float fVar31;
  float fVar32;
  ulong uVar33;
  float in_s4;
  undefined4 uVar34;
  float fVar35;
  undefined4 uVar36;
  float in_s5;
  undefined4 uVar37;
  float fVar38;
  undefined4 uVar39;
  float fVar40;
  ulong uVar41;
  float fVar42;
  undefined8 in_d7;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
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
  undefined4 in_stack_fffffffffffffe88;
  undefined4 in_stack_fffffffffffffe8c;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  ulong in_stack_fffffffffffffed0;
  undefined8 *in_stack_fffffffffffffed8;
  undefined8 in_stack_fffffffffffffee0;
  undefined8 in_stack_fffffffffffffee8;
  undefined8 in_stack_fffffffffffffef0;
  undefined8 uVar69;
  undefined8 in_stack_fffffffffffffef8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  void *local_d8;
  void *local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  long local_98;
  char *pcVar13;
  
  param_5._8_8_ = param_5._8_8_;
  uVar12 = param_5._8_8_;
  param_5._8_4_ = param_5._8_4_;
  uVar21 = param_5._8_4_;
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  param_5._12_4_ = param_5._12_4_;
  fVar66 = in_s2;
  fVar68 = in_s3;
  auVar64 = GuardianSystem::vfunction47((GuardianSystem *)this);
  fVar43 = (float)((double)CONCAT44(extraout_var,extraout_s0) - (double)*(float *)&this->data);
  uVar41 = (ulong)(uint)fVar43;
  fVar19 = (float)param_5._12_4_;
  auVar64 = GuardianSystem::vfunction47(auVar64._0_8_);
  auVar64._0_8_ = auVar64._8_8_;
  *(float *)&this->data = (float)(double)CONCAT44(extraout_var_00,extraout_s0_00);
  auVar64._8_8_ = param_1._8_8_;
  auVar52._8_8_ = param_3;
  auVar52._0_8_ = param_2;
  auVar58._8_8_ = param_4._8_8_;
  auVar58._0_8_ = param_4._0_8_;
  param_5._8_8_ = uVar12;
  param_5 = CONCAT88(param_5._8_8_,param_5._0_8_);
  fVar20 = in_s1;
  fVar16 = (*this->vftablePtr->vfunction8)(this,in_s0,auVar64,auVar52,in_s1,auVar58,param_5,in_s2);
  auVar47._8_8_ = param_1._8_8_;
  auVar47._0_8_ = extraout_x1;
  auVar53._8_8_ = param_3;
  auVar53._0_8_ = param_2;
  auVar59._8_8_ = param_4._8_8_;
  auVar59._0_8_ = param_4._0_8_;
  param_5 = CONCAT88(param_5._8_8_,param_5._0_8_);
  fVar22 = in_s4;
  fVar26 = in_s5;
  fVar17 = (*this->vftablePtr->vfunction8)(this,in_s3,auVar47,auVar53,in_s4,auVar59,param_5,in_s5);
  uVar27 = (ulong)(uint)fVar19;
  uVar30 = (ulong)(uint)param_6._0_4_;
  uVar33 = (ulong)*(uint *)((long)&(this->data).offset_0x18 + 4);
  uVar34 = *(undefined4 *)&(this->data).offset_0x20;
  uVar36 = 0;
  uVar37 = *(undefined4 *)((long)&(this->data).offset_0x20 + 4);
  uVar39 = 0;
  auVar48._8_8_ = param_1._8_8_;
  auVar48._0_8_ = extraout_x1_00;
  auVar54._8_8_ = param_3;
  auVar54._0_8_ = param_2;
  auVar60._8_8_ = param_4._8_8_;
  auVar60._0_8_ = param_4._0_8_;
  param_5 = CONCAT88(param_5._8_8_,param_5._0_8_);
  fVar65 = fVar19;
  fVar67 = (float)param_6._0_4_;
  fVar18 = (*this->vftablePtr->vfunction8)
                     (this,(float)uVar21,auVar48,auVar54,fVar19,auVar60,param_5,(float)param_6._0_4_
                     );
  uVar28 = (undefined4)uVar30;
  uVar24 = (undefined4)uVar27;
  *(float *)&(this->data).offset_0x28 = fVar68;
  *(float *)((long)&(this->data).offset_0x28 + 4) = in_s4;
  *(float *)&(this->data).offset_0x10 = in_s0;
  *(float *)((long)&(this->data).offset_0x10 + 4) = in_s1;
  *(float *)&(this->data).field_0x30 = in_s5;
  *(float *)&(this->data).offset_0x18 = fVar66;
  *(undefined4 *)((long)&(this->data).offset_0x18 + 4) = uVar21;
  *(float *)&(this->data).offset_0x20 = fVar19;
  *(undefined4 *)((long)&(this->data).offset_0x20 + 4) = param_6._0_4_;
  FUN_002ce240(ZEXT416((uint)fVar66),uVar27,uVar30,uVar33,CONCAT44(uVar36,uVar34),
               CONCAT44(uVar39,uVar37),uVar41,in_d7,&local_d8,(long *)param_1._0_8_,param_1._8_8_,
               param_2,param_3,param_4._0_8_,param_4._8_8_,param_5._0_8_);
                    /* try { // try from 0038e5e0 to 0038e5eb has its CatchHandler @ 0038e948 */
  FUN_0038ac64((float *)&local_c0,(long *)&local_d8);
  *(undefined4 *)&(this->data).offset_0xe4 = local_a0;
  (this->data).offset_0xdc = uStack_a8;
  (this->data).offset_0xd4 = uStack_b0;
  (this->data).offset_0xcc = uStack_b8;
  (this->data).offset_0xc4 = local_c0;
  if (local_d8 != (void *)0x0) {
    local_d0 = local_d8;
    operator_delete(local_d8);
  }
  fVar38 = *(float *)((long)&(this->data).offset_0xdc + 4);
  fVar19 = *(float *)&(this->data).offset_0xe4;
  fVar25 = *(float *)&(this->data).offset_0xd4;
  fVar29 = *(float *)((long)&(this->data).offset_0xd4 + 4);
  fVar40 = *(float *)&(this->data).offset_0xdc;
  fVar44 = *(float *)&(this->data).offset_0xcc;
  fVar42 = *(float *)((long)&(this->data).offset_0xcc + 4);
  fVar31 = *(float *)&(this->data).offset_0xc4;
  fVar35 = *(float *)((long)&(this->data).offset_0xc4 + 4);
  fVar45 = fVar25 * fVar19 - fVar29 * fVar38;
  fVar46 = fVar38 * fVar42 - fVar25 * fVar40;
  uStack_e8 = *(undefined8 *)((long)&(this->data).offset_0x38 + 4);
  local_f0 = *(undefined8 *)&(this->data).field_0x34;
  local_e0 = *(undefined8 *)((long)&(this->data).offset_0x40 + 4);
  fVar32 = 1.0 / (fVar44 + fVar46 * (fVar31 * fVar45 - fVar35 * (fVar19 * fVar42 - fVar29 * fVar40))
                 );
  *(float *)((long)&(this->data).offset_0xe4 + 4) = fVar45 * fVar32;
  *(float *)&(this->data).offset_0xec = (fVar38 * fVar44 - fVar19 * fVar35) * fVar32;
  *(float *)((long)&(this->data).offset_0xec + 4) = (fVar29 * fVar35 - fVar25 * fVar44) * fVar32;
  *(float *)&(this->data).offset_0xf4 = (fVar29 * fVar40 - fVar19 * fVar42) * fVar32;
  *(float *)((long)&(this->data).offset_0xf4 + 4) = (fVar31 * fVar19 - fVar40 * fVar44) * fVar32;
  *(float *)&(this->data).offset_0xfc = (fVar42 * fVar44 - fVar31 * fVar29) * fVar32;
  *(float *)((long)&(this->data).offset_0xfc + 4) = fVar46 * fVar32;
  *(float *)&(this->data).offset_0x104 = (fVar35 * fVar40 - fVar31 * fVar38) * fVar32;
  *(float *)((long)&(this->data).offset_0x104 + 4) = (fVar31 * fVar25 - fVar35 * fVar42) * fVar32;
  iVar2 = (int)this;
  auVar3._4_4_ = in_stack_fffffffffffffe8c;
  auVar3._0_4_ = in_stack_fffffffffffffe88;
  auVar3._8_4_ = fVar18;
  auVar3._12_4_ = in_s2;
  auVar6._4_4_ = fVar22;
  auVar6._0_4_ = fVar16;
  auVar6._8_4_ = fVar17;
  auVar6._12_4_ = uVar28;
  auVar9._4_4_ = fVar43;
  auVar9._0_4_ = uVar24;
  auVar9._8_4_ = in_s0;
  auVar9._12_4_ = in_s1;
  auVar49._8_8_ = 0;
  auVar49._0_8_ = param_1._0_8_;
  auVar55._8_8_ = param_3;
  auVar55._0_8_ = &local_f0;
  auVar61._8_8_ = param_4._8_8_;
  auVar61._0_8_ = param_4._0_8_;
  param_5 = CONCAT88(param_5._8_8_,param_5._0_8_);
  fVar19 = (*this->vftablePtr->vfunction9)
                     (this,auVar49,auVar55,auVar61,param_5,auVar3,CONCAT44(fVar20,fVar26),auVar6,
                      auVar9,(long *)CONCAT44(fVar66,fVar65),(long *)CONCAT44(fVar68,fVar67),
                      in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                      in_stack_fffffffffffffee8,in_stack_fffffffffffffef0,in_stack_fffffffffffffef8)
  ;
  uVar23 = *(undefined8 *)((long)&(this->data).offset_0x50 + 4);
  uVar69 = *(undefined8 *)&(this->data).field_0x4c;
  auVar4._4_4_ = in_s5;
  auVar4._0_4_ = in_s4;
  auVar4._8_4_ = fVar18;
  auVar4._12_4_ = in_s2;
  auVar7._4_4_ = fVar22;
  auVar7._0_4_ = fVar16;
  auVar7._8_4_ = fVar17;
  auVar7._12_4_ = uVar28;
  auVar10._4_4_ = fVar43;
  auVar10._0_4_ = uVar24;
  auVar10._8_4_ = in_s0;
  auVar10._12_4_ = in_s1;
  auVar50._8_8_ = 1;
  auVar50._0_8_ = param_1._0_8_;
  auVar56._8_8_ = param_3;
  auVar56._0_8_ = &stack0xfffffffffffffef0;
  auVar62._8_8_ = param_4._8_8_;
  auVar62._0_8_ = param_4._0_8_;
  param_5 = CONCAT88(param_5._8_8_,param_5._0_8_);
  fVar25 = (*this->vftablePtr->vfunction9)
                     (this,auVar50,auVar56,auVar62,param_5,auVar4,CONCAT44(fVar20,fVar26),auVar7,
                      auVar10,(long *)CONCAT44(fVar66,fVar65),(long *)CONCAT44(fVar68,fVar67),
                      in_stack_fffffffffffffed0,in_stack_fffffffffffffed8,in_stack_fffffffffffffee0,
                      in_stack_fffffffffffffee8,uVar69,uVar23);
  puVar14 = &stack0xfffffffffffffed0;
  auVar5._4_4_ = in_s5;
  auVar5._0_4_ = in_s4;
  auVar5._8_4_ = fVar18;
  auVar5._12_4_ = in_s2;
  auVar8._4_4_ = fVar22;
  auVar8._0_4_ = fVar16;
  auVar8._8_4_ = fVar17;
  auVar8._12_4_ = uVar28;
  auVar11._4_4_ = fVar43;
  auVar11._0_4_ = uVar24;
  auVar11._8_4_ = in_s0;
  auVar11._12_4_ = in_s1;
  auVar51._8_8_ = 1;
  auVar51._0_8_ = param_1._0_8_;
  pcVar13 = (char *)0x1;
  auVar57._8_8_ = param_3;
  auVar57._0_8_ = puVar14;
  auVar63._8_8_ = param_4._8_8_;
  auVar63._0_8_ = param_4._0_8_;
  param_5 = CONCAT88(param_5._8_8_,param_5._0_8_);
  fVar20 = (*this->vftablePtr->vfunction9)
                     (this,auVar51,auVar57,auVar63,param_5,auVar5,CONCAT44(fVar20,fVar26),auVar8,
                      auVar11,(long *)CONCAT44(fVar66,fVar65),(long *)CONCAT44(fVar68,fVar67),
                      *(ulong *)&(this->data).field_0x64,
                      *(undefined8 **)((long)&(this->data).offset_0x68 + 4),(this->data).offset_0x74
                      ,in_stack_fffffffffffffee8,uVar69,uVar23);
  uVar24 = SUB84(puVar14,0);
  uVar21 = (*this->vftablePtr->vfunction7)
                     (this,*(float *)&(this->data).field_0x4,fVar19,fVar43,&(this->data).offset_0x7c
                      ,pcVar13);
  pGVar15 = this->vftablePtr;
  *(undefined4 *)&(this->data).field_0x4 = uVar21;
  uVar21 = (*pGVar15->vfunction7)
                     (this,*(float *)&(this->data).field_0x8,fVar25,fVar43,&(this->data).offset_0x94
                      ,pcVar13);
  pGVar15 = this->vftablePtr;
  *(undefined4 *)&(this->data).field_0x8 = uVar21;
  uVar21 = (*pGVar15->vfunction7)
                     (this,*(float *)&(this->data).field_0xc,fVar20,fVar43,&(this->data).offset_0xac
                      ,pcVar13);
  pGVar15 = this->vftablePtr;
  *(undefined4 *)&(this->data).field_0xc = uVar21;
  uVar21 = SUB84(pcVar13,0);
  (*pGVar15->vfunction12)(this,fVar19,iVar2 + 0x3c,uVar21,uVar24,param_3,(char *)param_4._0_8_);
  (*this->vftablePtr->vfunction12)
            (this,fVar25,iVar2 + 0x54,uVar21,uVar24,param_3,(char *)param_4._0_8_);
  (*this->vftablePtr->vfunction12)
            (this,*(float *)&(this->data).field_0xc,iVar2 + 0x6c,uVar21,uVar24,param_3,
             (char *)param_4._0_8_);
  fVar22 = (float)NEON_fminnm(*(undefined4 *)&(this->data).field_0x4,0x3f800000);
  fVar26 = (float)NEON_fminnm(*(undefined4 *)&(this->data).field_0x8,0x3f800000);
  fVar20 = (float)NEON_fminnm(*(undefined4 *)&(this->data).field_0xc,0x3f800000);
  if (fVar22 <= 0.0) {
    fVar22 = 0.0;
  }
  if (fVar26 <= 0.0) {
    fVar26 = 0.0;
  }
  if (fVar20 <= 0.0) {
    fVar20 = 0.0;
  }
  *(float *)&(this->data).field_0x4 = fVar22;
  *(float *)&(this->data).field_0x8 = fVar26;
  *(float *)&(this->data).field_0xc = fVar20;
  if (*(long *)(lVar1 + 0x28) == local_98) {
    return (fVar22 != 0.0 || fVar26 != 0.0) || fVar20 != 0.0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0038e968  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction7  size=136

void __thiscall
OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction7
          (GuardianSurfaceIdentificationMgr *this,float param_1,float param_2,float param_3,
          char *param_4,char *param_5)

{
  float fVar1;
  
  if (*param_4 == '\0') {
    if (param_2 <= param_1) {
      param_4[0x14] = '\0';
      param_4[0x15] = '\0';
      param_4[0x16] = '\0';
      param_4[0x17] = '\0';
      FUN_0038a9f0(param_1,param_2,*(float *)(param_4 + 8),param_3);
      return;
    }
    fVar1 = *(float *)(param_4 + 0x14);
    *(float *)(param_4 + 0x14) = fVar1 + param_3;
    if (*(float *)(param_4 + 0xc) <= fVar1 + param_3) {
      param_4[0x14] = '\0';
      param_4[0x15] = '\0';
      param_4[0x16] = '\0';
      param_4[0x17] = '\0';
      *param_4 = '\x01';
      FUN_0038a9d4(param_1,param_2,*(float *)(param_4 + 4),param_3);
      return;
    }
  }
  else {
    if (param_1 <= param_2) {
      param_4[0x14] = '\0';
      param_4[0x15] = '\0';
      param_4[0x16] = '\0';
      param_4[0x17] = '\0';
      FUN_0038a9d4(param_1,param_2,*(float *)(param_4 + 4),param_3);
      return;
    }
    fVar1 = *(float *)(param_4 + 0x14);
    *(float *)(param_4 + 0x14) = fVar1 + param_3;
    if (*(float *)(param_4 + 0x10) <= fVar1 + param_3) {
      param_4[0x14] = '\0';
      param_4[0x15] = '\0';
      param_4[0x16] = '\0';
      param_4[0x17] = '\0';
      *param_4 = '\0';
      FUN_0038a9f0(param_1,param_2,*(float *)(param_4 + 8),param_3);
      return;
    }
  }
  return;
}


// ==== 0038e9f0  OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction8  size=68

float __thiscall
OVR::Guardian::GuardianSurfaceIdentificationMgr::vfunction8
          (GuardianSurfaceIdentificationMgr *this,float param_1,undefined1 param_2 [16],
          undefined1 param_3 [16],float param_4,undefined1 param_5 [16],undefined1 param_6 [16],
          float param_7)

{
  float fVar1;
  float in_s3;
  float in_s6;
  
  fVar1 = 0.0;
  if (in_s6 != 0.0) {
    fVar1 = (param_1 - in_s3) * (1.0 / in_s6);
  }
  return fVar1;
}


// ==== 00390db4  FUN_00390db4  size=244

void FUN_00390db4(long *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *local_e8;
  __shared_weak_count *local_e0;
  undefined8 auStack_d8 [3];
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_60;
  void *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  (**(code **)(*(long *)param_1[0xb] + 0x18))(&local_e8);
                    /* try { // try from 00390df8 to 00390e03 has its CatchHandler @ 00390ee8 */
  (**(code **)(*param_1 + 0x180))(auStack_d8,param_1);
                    /* try { // try from 00390e0c to 00390e17 has its CatchHandler @ 00390ea8 */
  (**(code **)(*local_e8 + 0x1a0))(local_e8,auStack_d8);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
  if ((local_a8 & 1) != 0) {
    operator_delete(local_98);
  }
  if ((local_c0 & 1) != 0) {
    operator_delete(local_b0);
  }
  FUN_0035e774(auStack_d8);
  if ((local_e0 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(-1,(long *)(local_e0 + 1)), lVar2 == 0)) {
    (*local_e0->vftablePtr->__cxa_pure_virtual)
              (local_e0,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00390f24  FUN_00390f24  size=348

void FUN_00390f24(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,undefined8 param_10,undefined **param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  void *pvVar7;
  undefined8 *puVar8;
  void *extraout_x0;
  mutex *pmVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar10;
  long *plVar11;
  undefined8 extraout_d0;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 extraout_d0_03;
  undefined8 extraout_d0_04;
  undefined8 extraout_d0_00;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined1 auVar12 [16];
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong local_a0 [2];
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  void *pvStack_58;
  void *local_50;
  undefined8 uStack_48;
  long local_38;
  
  uVar16 = param_3._8_8_;
  uVar15 = param_3._0_8_;
  uVar14 = param_2._8_8_;
  uVar13 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (*(char *)((long)param_9 + 0x599) == '\0') {
    pmVar9 = (mutex *)FUN_002cd194(param_1,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,
                                   param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                   param_16);
    auVar3._8_8_ = extraout_var_04;
    auVar3._0_8_ = extraout_d0_04;
    auVar3 = FUN_002ca5f0(auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,
                          (ulong *)&local_70,"Surface Boundaries",param_11,param_12,param_13,
                          param_14,param_15,param_16);
                    /* try { // try from 0039103c to 00391047 has its CatchHandler @ 00391080 */
    FUN_00315850(auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,pmVar9,
                 (byte *)&local_70,param_11,param_12,param_13,param_14,param_15,param_16);
    pvVar7 = local_60;
    if (((ulong)local_70 & 1) == 0) goto LAB_00391058;
  }
  else {
    pvStack_58 = (void *)0x0;
    local_60 = (void *)0x0;
    uStack_48 = 0;
    local_50 = (void *)0x0;
    pvStack_68 = (void *)0x0;
    local_70 = (void *)0x0;
                    /* try { // try from 00390f60 to 00390f63 has its CatchHandler @ 003910b0 */
    pvVar7 = (void *)(**(code **)(*param_9 + 0x1f8))();
    auVar12._8_8_ = extraout_var;
    auVar12._0_8_ = extraout_d0;
    plVar11 = *(long **)((long)pvVar7 + 0x10);
    uVar10 = extraout_x1;
    if (plVar11 != (long *)0x0) {
      do {
        if (((char)plVar11[0x1b] != '\0') && ((char)plVar11[0x1c] != '\0')) {
                    /* try { // try from 00390f84 to 00390f97 has its CatchHandler @ 003910e0 */
          puVar8 = FUN_002cd194(auVar12,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,pvVar7
                                ,uVar10,param_11,param_12,param_13,param_14,param_15,param_16);
          auVar2._8_8_ = extraout_var_00;
          auVar2._0_8_ = extraout_d0_00;
          param_11 = (undefined **)&DAT_00528218;
          auVar3 = FUN_002fe430((long *)local_a0,auVar2,uVar13,uVar15,param_4,param_5,param_6,
                                param_7,param_8,puVar8,plVar11 + 0xd,
                                (undefined1 (*) [16])&DAT_00528218,param_12,param_13,param_14,
                                param_15,param_16);
                    /* try { // try from 00390f98 to 00390fa3 has its CatchHandler @ 003910b4 */
          auVar12 = FUN_002fe500(auVar3,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,
                                 (long *)&local_70,(long *)local_a0,param_11,param_12,param_13,
                                 param_14,param_15,param_16);
          uVar10 = extraout_x1_00;
          if (local_88 != (void *)0x0) {
            local_80 = local_88;
            operator_delete(local_88);
            auVar12._8_8_ = extraout_var_01;
            auVar12._0_8_ = extraout_d0_01;
            uVar10 = extraout_x1_01;
          }
          pvVar7 = (void *)CONCAT71(local_a0[0]._1_7_,(byte)local_a0[0]);
          if (pvVar7 != (void *)0x0) {
            operator_delete(pvVar7);
            auVar12._8_8_ = extraout_var_02;
            auVar12._0_8_ = extraout_d0_02;
            pvVar7 = extraout_x0;
            uVar10 = extraout_x1_02;
          }
        }
        plVar11 = (long *)*plVar11;
      } while (plVar11 != (long *)0x0);
    }
                    /* try { // try from 00390fcc to 00390fcf has its CatchHandler @ 003910ac */
    pmVar9 = (mutex *)FUN_002cd194(auVar12,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,
                                   pvVar7,uVar10,param_11,param_12,param_13,param_14,param_15,
                                   param_16);
    auVar4._8_8_ = extraout_var_03;
    auVar4._0_8_ = extraout_d0_03;
                    /* try { // try from 00390fd4 to 00390fe3 has its CatchHandler @ 003910a8 */
    auVar3 = FUN_002ca5f0(auVar4,uVar13,uVar15,param_4,param_5,param_6,param_7,param_8,local_a0,
                          "Surface Boundaries",param_11,param_12,param_13,param_14,param_15,param_16
                         );
                    /* try { // try from 00390fe4 to 00390ff3 has its CatchHandler @ 00391094 */
    auVar5._8_8_ = uVar14;
    auVar5._0_8_ = uVar13;
    auVar6._8_8_ = uVar16;
    auVar6._0_8_ = uVar15;
    FUN_003156c8(auVar3,auVar5,auVar6,param_4,param_5,param_6,param_7,param_8,pmVar9,
                 (byte *)local_a0,(long *)&local_70,param_12,param_13,param_14,param_15,param_16);
    if (((byte)local_a0[0] & 1) != 0) {
      operator_delete(local_90);
    }
    if (pvStack_58 != (void *)0x0) {
      local_50 = pvStack_58;
      operator_delete(pvStack_58);
    }
    if (local_70 == (void *)0x0) goto LAB_00391058;
    pvStack_68 = local_70;
    pvVar7 = local_70;
  }
  operator_delete(pvVar7);
LAB_00391058:
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c51b4  OVR::Guardian::GuardianTransformHierarchy::vfunction10  size=92

void __thiscall
OVR::Guardian::GuardianTransformHierarchy::vfunction10
          (GuardianTransformHierarchy *this,long param_1,byte *param_2)

{
  long *plVar1;
  long *in_x8;
  long lVar2;
  
  plVar1 = FUN_003c5f88((long)&(this->data).field_0x20,(byte *)param_1);
  if (&(this->data).offset_0x28 == (undefined8 **)plVar1) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    *in_x8 = plVar1[7];
    lVar2 = plVar1[8];
    in_x8[1] = lVar2;
    if (lVar2 != 0) {
      FUN_00506170(1,(long *)(lVar2 + 8));
    }
  }
  return;
}


// ==== 003c5210  OVR::Guardian::GuardianTransformHierarchy::vfunction11  size=196

undefined8 __thiscall
OVR::Guardian::GuardianTransformHierarchy::vfunction11
          (GuardianTransformHierarchy *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,byte *param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 extraout_x1;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_60 [16];
  void *local_50;
  long *local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_60,(byte *)param_1._0_8_,
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003c5244 to 003c5253 has its CatchHandler @ 003c530c */
  (*this->vftablePtr->vfunction10)(this,(long)local_60,(byte *)param_1._8_8_);
                    /* try { // try from 003c5260 to 003c5263 has its CatchHandler @ 003c52d4 */
  uVar2 = (**(code **)(*local_48 + 0x58))();
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar3 == 0)) {
    (*local_40->vftablePtr->__cxa_pure_virtual)
              (local_40,extraout_x1,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (((byte)local_60[0] & 1) != 0) {
    operator_delete(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


