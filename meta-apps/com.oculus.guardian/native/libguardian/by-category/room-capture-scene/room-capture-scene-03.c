// room-capture-scene part 3 of 3. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003599d0  OVR::Guardian::GuardianRoomboxMgr::vfunction17  [class]
//   00359d2c  OVR::Guardian::GuardianRoomboxMgr::vfunction18  [class]
//   00359e10  OVR::Guardian::GuardianRoomboxMgr::vfunction16  [class]
//   0035b594  OVR::Guardian::GuardianRoomboxMgr::vfunction11  [class]
//   0035b5b4  OVR::Guardian::GuardianRoomboxMgr::vfunction12  [class]
//   0035b634  OVR::Guardian::GuardianRoomboxMgr::vfunction8  [class]
//   0035b668  OVR::Guardian::GuardianRoomboxMgr::vfunction15  [class]
//   00365bf0  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction3  [class]
//   00365dec  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction4  [class]
//   00365f1c  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction5  [class]
//   00365f90  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction6  [class]
//   003660f4  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction7  [class]
//   00366104  FUN_00366104  [none]
//   00366420  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction17  [class]
//   00366430  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction18  [class]
//   0036645c  FUN_0036645c  [none]
//   003679f0  FUN_003679f0  [none]
//   00367cf8  FUN_00367cf8  [none]
//   00367e68  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction20  [class]
//   00368038  FUN_00368038  [none]
//   003680c0  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction10  [class]
//   003680fc  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction11  [class]
//   00368254  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction13  [class]
//   0036828c  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction14  [class]
//   00368430  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction15  [class]
//   00368afc  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction16  [class]
//   00368b04  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction19  [class]

// ==== 003599d0  OVR::Guardian::GuardianRoomboxMgr::vfunction17  size=828

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction17
          (GuardianRoomboxMgr *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  undefined8 extraout_x1;
  void *pvVar7;
  undefined4 *puVar8;
  code *pcVar9;
  undefined4 *puVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  ulong uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  ulong uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  ulong uVar23;
  undefined8 in_d7;
  ulong uVar24;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  uVar4 = (*this->vftablePtr->vfunction11)(this);
  if ((this->data).field_0x378 != '\0') {
    pvVar7 = (this->data).offset_0x358;
    (**(code **)(**(long **)&(this->data).field_0x18 + 0x2c8))
              (*(undefined4 *)((long)pvVar7 + -0xc),*(undefined4 *)((long)pvVar7 + -8),
               *(undefined4 *)((long)pvVar7 + -4),0,0x3f800000,0);
  }
  uVar3 = DAT_00233648;
  uVar12 = (ulong)(uVar4 - 2);
  if (uVar4 - 2 == 0) {
    puVar8 = (undefined4 *)(this->data).offset_0x350;
    plVar6 = *(long **)(this->data).offset_0x338;
    uVar16 = *puVar8;
    uVar17 = puVar8[1];
    uVar19 = puVar8[2];
    uVar20 = puVar8[3];
    uVar21 = puVar8[4];
    uVar22 = puVar8[5];
    pcVar9 = *(code **)(*plVar6 + 0x18);
  }
  else {
    if (uVar4 - 1 == 0) {
      plVar6 = *(long **)(this->data).offset_0x338;
      puVar8 = (undefined4 *)(this->data).offset_0x350;
      (**(code **)(*plVar6 + 0x10))(*puVar8,puVar8[1],puVar8[2],DAT_00233648,plVar6,0,0x14);
      goto LAB_00359c58;
    }
    if (uVar4 < 3) goto LAB_00359c58;
    uVar24 = (ulong)DAT_00233648;
    lVar11 = 0;
    uVar14 = 0;
    lVar13 = 0x2c;
    do {
      pvVar7 = (this->data).offset_0x350;
      plVar6 = *(long **)((this->data).offset_0x338 + lVar11);
      (**(code **)(*plVar6 + 0x18))
                (*(undefined4 *)((long)pvVar7 + lVar13 + -0x2c),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x28),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x24),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x20),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x1c),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x18),uVar24,plVar6,0x14);
      pvVar7 = (this->data).offset_0x350;
      plVar6 = *(long **)((this->data).offset_0x338 + lVar11);
      (**(code **)(*plVar6 + 0x18))
                (*(undefined4 *)((long)pvVar7 + lVar13 + -0x2c),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x28),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x24),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x14),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0x10),
                 *(undefined4 *)((long)pvVar7 + lVar13 + -0xc),uVar24,plVar6,0x14);
      plVar6 = *(long **)((this->data).offset_0x338 + lVar11 + 0x10);
      puVar8 = (undefined4 *)((long)(this->data).offset_0x350 + lVar13);
      uVar15 = (ulong)(uint)puVar8[-7];
      uVar16 = puVar8[-6];
      uVar17 = 0;
      uVar18 = (ulong)(uint)puVar8[-2];
      uVar19 = puVar8[-1];
      uVar20 = 0;
      uVar21 = *puVar8;
      uVar22 = 0;
      uVar23 = uVar24;
      (**(code **)(*plVar6 + 0x18))(puVar8[-8],plVar6,0x14);
      puVar8 = (undefined4 *)((long)(this->data).offset_0x350 + lVar13);
      uStack_98 = puVar8[-9];
      local_a0 = *(undefined8 *)(puVar8 + -0xb);
      plVar6 = *(long **)((this->data).offset_0x338 + lVar11);
      local_8c = puVar8[-3];
      uStack_94 = (undefined4)*(undefined8 *)(puVar8 + -5);
      uStack_90 = (undefined4)((ulong)*(undefined8 *)(puVar8 + -5) >> 0x20);
      local_80 = *puVar8;
      local_88 = *(undefined8 *)(puVar8 + -2);
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_00;
      local_b8 = (undefined8 *)
                 operator_new(auVar2,uVar15,CONCAT44(uVar17,uVar16),uVar18,CONCAT44(uVar20,uVar19),
                              CONCAT44(uVar22,uVar21),uVar23,in_d7,0x24,extraout_x1,param_2,param_3,
                              param_4,param_5,param_6,param_7);
      local_b0 = (undefined8 *)((long)local_b8 + 0x24);
      local_b8[1] = CONCAT44(uStack_94,uStack_98);
      *local_b8 = local_a0;
      local_b8[3] = local_88;
      local_b8[2] = CONCAT44(local_8c,uStack_90);
      *(undefined4 *)(local_b8 + 4) = local_80;
                    /* try { // try from 00359be8 to 00359bf3 has its CatchHandler @ 00359d0c */
      puStack_a8 = local_b0;
      (**(code **)(*plVar6 + 0x20))(plVar6,&local_b8);
      if (local_b8 != (undefined8 *)0x0) {
        local_b0 = local_b8;
        operator_delete(local_b8);
      }
      uVar14 = uVar14 + 2;
      lVar13 = lVar13 + 0x18;
      lVar11 = lVar11 + 0x20;
    } while (uVar14 < uVar12);
    pvVar7 = (this->data).offset_0x350;
    plVar6 = *(long **)((this->data).offset_0x338 + uVar12 * 0x10);
    puVar10 = (undefined4 *)((long)pvVar7 + uVar12 * 0xc);
    puVar8 = (undefined4 *)((long)pvVar7 + (ulong)(uVar4 - 1) * 0xc);
    uVar16 = *puVar10;
    uVar17 = puVar10[1];
    uVar19 = puVar10[2];
    uVar20 = *puVar8;
    uVar21 = puVar8[1];
    uVar22 = puVar8[2];
    pcVar9 = *(code **)(*plVar6 + 0x18);
  }
  (*pcVar9)(uVar16,uVar17,uVar19,uVar20,uVar21,uVar22,uVar3,plVar6,0x14);
LAB_00359c58:
  iVar5 = (*this->vftablePtr->vfunction11)(this);
  uVar16 = DAT_00233510;
  if (iVar5 != 0) {
    lVar11 = 0;
    lVar13 = 0;
    uVar12 = 0;
    do {
      plVar6 = *(long **)((this->data).offset_0x338 + lVar13);
      puVar8 = (undefined4 *)((long)(this->data).offset_0x350 + lVar11);
      (**(code **)(*plVar6 + 8))(*puVar8,puVar8[1],puVar8[2],uVar16,plVar6,0x14,0x14);
      uVar12 = uVar12 + 1;
      uVar4 = (*this->vftablePtr->vfunction11)(this);
      lVar13 = lVar13 + 0x10;
      lVar11 = lVar11 + 0xc;
    } while (uVar12 < uVar4);
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00359d2c  OVR::Guardian::GuardianRoomboxMgr::vfunction18  size=228

void __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction18(GuardianRoomboxMgr *this)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 extraout_x1;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  ulong uVar3;
  __shared_weak_count *this_00;
  long lVar4;
  long lVar5;
  ulong uVar6;
  
  lVar2 = (this->data).offset_0x0;
  lVar5 = (this->data).offset_0x8;
  if (lVar5 != lVar2) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      (**(code **)(**(long **)(lVar2 + lVar5) + 0x50))();
      puVar1 = (undefined8 *)((this->data).offset_0x0 + lVar5);
      this_00 = (__shared_weak_count *)puVar1[1];
      *puVar1 = 0;
      puVar1[1] = 0;
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar2 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar2 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      lVar2 = (this->data).offset_0x0;
      lVar4 = (this->data).offset_0x8;
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x38;
      uVar3 = (lVar4 - lVar2 >> 3) * 0x6db6db6db6db6db7;
    } while (uVar6 <= uVar3 && uVar3 - uVar6 != 0);
    while (lVar5 = lVar2, lVar4 != lVar2) {
      lVar4 = lVar4 + -0x38;
      FUN_003599a0(lVar4);
    }
  }
  (this->data).offset_0x8 = lVar5;
  (this->data).field_0x379 = 0;
  return;
}


// ==== 00359e10  OVR::Guardian::GuardianRoomboxMgr::vfunction16  size=32

void __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction16(GuardianRoomboxMgr *this)

{
  *(undefined2 *)&(this->data).field_0x368 = 0;
  (this->data).field_0x36a = 0;
  (this->data).field_0x379 = 1;
  (this->data).offset_0x358 = (this->data).offset_0x350;
  (this->data).offset_0x330 = 0;
  return;
}


// ==== 0035b594  OVR::Guardian::GuardianRoomboxMgr::vfunction11  size=32

int __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction11(GuardianRoomboxMgr *this)

{
  return (int)((ulong)((long)(this->data).offset_0x358 - (long)(this->data).offset_0x350) >> 2) *
         -0x55555555;
}


// ==== 0035b5b4  OVR::Guardian::GuardianRoomboxMgr::vfunction12  size=128

void __thiscall
OVR::Guardian::GuardianRoomboxMgr::vfunction12
          (GuardianRoomboxMgr *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined8 *puVar2;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar3 [16];
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  auVar3._8_8_ = param_1._0_8_;
  auVar3._0_8_ = this;
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_38 = 0;
  local_30 = 0;
  puVar2 = (undefined8 *)(this->data).offset_0x358;
  if (puVar2 < (undefined8 *)(this->data).offset_0x360) {
    *(undefined4 *)(puVar2 + 1) = 0;
    *puVar2 = 0;
    (this->data).offset_0x358 = (void *)((long)puVar2 + 0xc);
  }
  else {
    auVar3 = FUN_002d9200(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                          (long *)&(this->data).offset_0x350,&local_38,param_1._8_8_,param_2,param_3
                          ,param_4,param_5,param_6);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(auVar3._0_8_,auVar3._8_8_);
}


// ==== 0035b634  OVR::Guardian::GuardianRoomboxMgr::vfunction8  size=52

void __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction8(GuardianRoomboxMgr *this)

{
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 UNRECOVERED_JUMPTABLE [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  long in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  
  (*this->vftablePtr->vfunction16)(this);
  UNRECOVERED_JUMPTABLE._0_8_ = this->vftablePtr->vfunction12;
  UNRECOVERED_JUMPTABLE._8_8_ = in_x2;
                    /* WARNING: Could not recover jumptable at 0x0035b664. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE._0_8_)
            (this,UNRECOVERED_JUMPTABLE,in_x3,in_x4,in_x5,in_x6,in_x7,in_stack_00000000,
             in_stack_00000008,in_stack_00000010,in_stack_00000018,in_stack_00000020,
             in_stack_00000028,in_stack_00000030,in_stack_00000038,in_stack_00000040,
             in_stack_00000048);
  return;
}


// ==== 0035b668  OVR::Guardian::GuardianRoomboxMgr::vfunction15  size=76

bool __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction15(GuardianRoomboxMgr *this)

{
  int *piVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  
  if ((this->data).field_0x368 == '\0') {
    return false;
  }
  lVar3 = (this->data).offset_0x0;
  lVar2 = (this->data).offset_0x8;
  if (lVar3 != lVar2) {
    uVar4 = 0;
    do {
      piVar1 = (int *)(lVar3 + 0x2c);
      lVar3 = lVar3 + 0x38;
      if (*piVar1 == 4) {
        uVar4 = uVar4 + 1;
      }
    } while (lVar2 != lVar3);
    return uVar4 < 0x15;
  }
  return true;
}


// ==== 00365bf0  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction3  size=508

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction3(GuardianSceneRecoveryMgr *this,long *param_1)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar5;
  __shared_weak_count *p_Var6;
  undefined8 local_48;
  __shared_weak_count *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(*param_1 + 0x128))(param_1);
  *(undefined8 *)&this->data = uVar3;
  uVar3 = (**(code **)(*param_1 + 0x58))(param_1);
  *(undefined8 *)&(this->data).field_0x8 = uVar3;
  uVar3 = (**(code **)(*param_1 + 0x98))(param_1);
  *(undefined8 *)&(this->data).field_0x10 = uVar3;
  uVar3 = (**(code **)(*param_1 + 0xe0))(param_1);
  *(undefined8 *)&(this->data).field_0x18 = uVar3;
  uVar3 = (**(code **)(*param_1 + 0x138))(param_1);
  *(undefined8 *)&(this->data).field_0x20 = uVar3;
  uVar3 = (**(code **)(*param_1 + 0x88))(param_1);
  plVar5 = (long *)(this->data).offset_0x318;
  *(undefined8 *)&(this->data).field_0x28 = uVar3;
  (**(code **)(*plVar5 + 0x18))(&local_48,plVar5);
  p_Var2 = local_40;
  uVar3 = local_48;
  local_48 = 0;
  local_40 = (__shared_weak_count *)0x0;
  p_Var6 = (__shared_weak_count *)(this->data).offset_0x370;
  (this->data).offset_0x368 = uVar3;
  (this->data).offset_0x370 = p_Var2;
  if ((p_Var6 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Var6 + 1)), lVar4 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  p_Var2 = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar4 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  plVar5 = (long *)(this->data).offset_0x368;
  (**(code **)(*plVar5 + 0x10))(plVar5,(this->data).offset_0x318);
  (**(code **)(*(long *)(this->data).offset_0x318 + 0x18))(&local_48);
  p_Var2 = local_40;
  uVar3 = local_48;
  local_48 = 0;
  local_40 = (__shared_weak_count *)0x0;
  p_Var6 = (__shared_weak_count *)(this->data).offset_0x380;
  (this->data).offset_0x378 = uVar3;
  (this->data).offset_0x380 = p_Var2;
  if ((p_Var6 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(p_Var6 + 1)), lVar4 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  p_Var2 = local_40;
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(local_40 + 1)), lVar4 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1_02,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  plVar5 = (long *)(this->data).offset_0x378;
  (**(code **)(*plVar5 + 0x10))(plVar5,(this->data).offset_0x318);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365dec  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction4  size=304

void __thiscall OVR::Guardian::GuardianSceneRecoveryMgr::vfunction4(GuardianSceneRecoveryMgr *this)

{
  long lVar1;
  long *plVar2;
  undefined1 auStack_130 [248];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)(this->data).offset_0x318;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x40))
              (auStack_130,plVar2,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oTexCoord1 = vec2(TexCoord1.x, TexCoord1.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n    oColor = VertexColor;\n}\n"
               ,
               "\nvarying highp vec2 oTexCoord;\nvarying highp vec2 oTexCoord1;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\n\nuniform lowp vec4 UniformColor;\nuniform lowp vec3 UniformValues; // Time, FadeFraction, ShowAsSelected\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\nuniform vec4 UndulateColor3;\nuniform vec4 UndulateColor4;\nuniform vec4 SelectiveVisibilityHeadData; // Head Position, Strength\nuniform vec4 SelectiveVisibilityLeftData; // Left Position, Strength\nuniform vec4 SelectiveVisibilityRightData; // Right Position, Strength\nuniform int  SurfaceIdentification;\nuniform int  IsSurfaceBox;\n\n#define MAX_GLOW_ALPHA 0.2\n#define HAND_CIRCLE_RADIUS 0.15\n#define HEAD_CIRCLE_RADIUS 0.3\n\n#define HAND_GLOW_RADIUS_LOWER 0.15\n#define HAND_GLOW_RADIUS_UPPER 0.9\n#define HEAD_GLOW_RADIUS_LOWER 0.15\n#define HEAD_GLOW_RADIUS_UPPER 1.25\n\n#define OUTLINE_IDENT_MULTIPLIER 1.5\n\n#define TRIGGER_STRENGTH_ALPHA_LENGTH 0.15\n\nfloat glow(\n    vec3 worldPos,\n    vec3 anchorPos,\n    float radius,\n    float glowRadius\n) {\n    float circleDist = distance(worldPos, anchorPos) - radius;\n    return clamp((glowRadius - circleDist) / glowRadius, 0.0, 1.0);\n}\n\nvoid main()\n{\n    float Time = UniformValues.x;\n    float FadeFraction = UniformValues.y;\n    float fraction = sin(Time + oTexCoord[0]) / 2.0 + 0.5;\n    vec4 color1 = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n    vec4 color2 = (UndulateColor4 - UndulateColor3) * fraction + UndulateColor3;\n    lowp vec4 UndulateColorSelected = vec4(1.0, 0.0, 0.0, 1.0);\n\n    vec4 outColor = UniformColor * ((color2 - color1) * FadeFraction + color1);\n    if (UniformValues.z != 0.0) {\n        // Show white when selected. Hardcoded for now, will need to pass in as a\n        // new uniform when more color states are introduced later\n        outColor.xyz = vec3(1.0, 1.0, 1.0);\n    }\n\n    // Highlight the fill of the face that is being dragged\n    // We currently could not set the alpha with mesh alpha directly since the mesh alpha is not taking effects.\n    // Should be refactored i..." /* TRUNCATED STRING LITERAL */
               ,&PTR_s_UndulateColor1_00526b18,6);
    memcpy(&(this->data).offset_0x30,auStack_130,0xf8);
    plVar2 = (long *)(this->data).offset_0x318;
    (**(code **)(*plVar2 + 0x40))
              (auStack_130,plVar2,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nvarying highp vec2 oTexCoord;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\nuniform float Time;\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    oTexCoord = vec2(TexCoord.x, TexCoord.y);\n    oWorldPos = ModelMatrix * vec4(Position, 1.0);\n\n    float fraction = sin(Time + TexCoord1[0]) / 2.0 + 0.5;\n    oColor = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n}\n"
               ,
               "\n#extension GL_OES_standard_derivatives : enable\n\nvarying highp vec2     oTexCoord;\nvarying highp vec4     oWorldPos;\nvarying lowp vec4      oColor;\nuniform lowp vec4      GridParameters; // thickness, hole size, BG alpha, FG alpha\nuniform highp vec4     RemotePos;\nuniform float          InnerRadius;\nuniform float          InnerRadiusFade;\nuniform float          OuterRadius;\nuniform float          OuterRadiusFade;\nuniform float          CrosshairAlpha;\nuniform int            HighlightCrosshairs;\nuniform int            SurfaceIdentification;\nuniform vec4           SelectiveVisibilityHeadData; // Head Position, Strength\nuniform vec4           SelectiveVisibilityLeftData; // Left Position, Strength\nuniform vec4           SelectiveVisibilityRightData; // Right Position, Strength\n\n#define MAX_GLOW_ALPHA 0.2\n#define HAND_CIRCLE_RADIUS 0.15\n#define HEAD_CIRCLE_RADIUS 0.3\n\n#define HAND_GLOW_RADIUS_LOWER 0.15\n#define HAND_GLOW_RADIUS_UPPER 0.9\n#define HEAD_GLOW_RADIUS_LOWER 0.15\n#define HEAD_GLOW_RADIUS_UPPER 1.25\n\n#define TRIGGER_STRENGTH_ALPHA_LENGTH 0.15\n\nfloat glow(\n    vec3 worldPos,\n    vec3 anchorPos,\n    float radius,\n    float glowRadius\n) {\n    float circleDist = distance(worldPos, anchorPos) - radius;\n    return clamp((glowRadius - circleDist) / glowRadius, 0.0, 1.0);\n}\n\nvoid main()\n{\n    // calculate the binary alpha value of crosshairs\n    highp float len = distance(oWorldPos.xyz, RemotePos.xyz);\n    highp vec2 edgeDistance = abs(fract(oTexCoord.xy + vec2(0.5)) - vec2(0.5));\n    highp float delta = length(fwidth(edgeDistance.xy)) * 0.5;\n\n    float updatedInnerRadius = max(0.f, InnerRadius);\n    float updatedInnerRadiusFade = max(0.f, InnerRadiusFade);\n    highp float floorLineAlpha = GridParameters.w + (GridParameters.z - GridParameters.w) * max(\n        smoothstep(GridParameters.x - delta, GridParameters.x + delta, min(edgeDistance.x, edgeDistance.y)),\n        smoothstep(GridParameters.y * 0.5 - delta, GridParameters.y * 0.5 + delta, max(edgeDistance.x, edgeDistance.y)));\n\n    // Desk identification\n    if (..." /* TRUNCATED STRING LITERAL */
               ,&DAT_00526b78,0xb);
    memcpy(&(this->data).offset_0x128,auStack_130,0xf8);
    plVar2 = (long *)(this->data).offset_0x318;
    (**(code **)(*plVar2 + 0x40))
              (auStack_130,plVar2,
               "\nattribute vec3 Position;\nattribute vec2 TexCoord;\nattribute vec2 TexCoord1;\nattribute vec4 VertexColor;\nvarying highp vec2 oTexCoord;\nvarying highp vec4 oWorldPos;\nvarying lowp vec4 oColor;\nuniform float Time;\nuniform int ShouldUndulate;\nuniform vec4 UndulateColor1;\nuniform vec4 UndulateColor2;\n\nvoid main()\n{\n    gl_Position = TransformVertex(vec4(Position, 1.0));\n    if (ShouldUndulate == 1) {\n        oTexCoord = vec2(TexCoord.x, TexCoord.y);\n        oWorldPos = ModelMatrix * vec4(Position, 1.0);\n\n        float fraction = sin(Time + TexCoord1[0]) / 2.0 + 0.5;\n        oColor = (UndulateColor2 - UndulateColor1) * fraction + UndulateColor1;\n        oColor.a = VertexColor.a;\n    } else {\n        oColor = VertexColor;\n    }\n}\n"
               ,
               "\nuniform lowp vec4 UniformColor;\nvarying lowp vec4 oColor;\n\nvoid main()\n{\n    gl_FragColor = oColor * UniformColor;\n}\n"
               ,&PTR_s_UniformColor_00526c28,5);
    memcpy(&(this->data).offset_0x220,auStack_130,0xf8);
  }
  (**(code **)(*(long *)(this->data).offset_0x368 + 0x18))();
  (**(code **)(*(long *)(this->data).offset_0x378 + 0x18))();
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00365f1c  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction5  size=116

void __thiscall OVR::Guardian::GuardianSceneRecoveryMgr::vfunction5(GuardianSceneRecoveryMgr *this)

{
  long *plVar1;
  
  (**(code **)(*(long *)(this->data).offset_0x368 + 0x20))();
  (**(code **)(*(long *)(this->data).offset_0x378 + 0x20))();
  plVar1 = (long *)(this->data).offset_0x318;
  (**(code **)(*plVar1 + 0x38))(plVar1,&(this->data).offset_0x30);
  plVar1 = (long *)(this->data).offset_0x318;
  (**(code **)(*plVar1 + 0x38))(plVar1,&(this->data).offset_0x128);
  plVar1 = (long *)(this->data).offset_0x318;
                    /* WARNING: Could not recover jumptable at 0x00365f8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x38))(plVar1,&(this->data).offset_0x220);
  return;
}


// ==== 00365f90  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction6  size=300

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction6
          (GuardianSceneRecoveryMgr *this,undefined8 param_1,undefined8 param_2,uint param_3,
          uint param_4,undefined8 param_5)

{
  __shared_weak_count *this_00;
  long lVar1;
  long *plVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  puVar7 = (undefined8 *)(this->data).offset_0x338;
  puVar9 = (undefined8 *)(this->data).offset_0x340;
  puVar8 = puVar7;
  if (puVar7 != puVar9) {
    do {
      plVar2 = (long *)*puVar7;
      this_00 = (__shared_weak_count *)puVar7[1];
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(this_00 + 1));
      }
      uVar3 = param_2;
      uVar4 = (ulong)param_3;
      uVar5 = (ulong)param_4;
      uVar6 = param_5;
                    /* try { // try from 00365ff0 to 0036600b has its CatchHandler @ 003660bc */
      (**(code **)(*plVar2 + 0x28))(plVar2,param_1);
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar1 = FUN_005061a0(-1,(long *)(this_00 + 1)), lVar1 == 0)) {
        (*this_00->vftablePtr->__cxa_pure_virtual)
                  (this_00,extraout_x1,uVar3,uVar4,uVar5,uVar6,in_x6,in_x7);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      puVar7 = puVar7 + 2;
    } while (puVar7 != puVar9);
    puVar7 = (undefined8 *)(this->data).offset_0x340;
    puVar8 = (undefined8 *)(this->data).offset_0x338;
  }
  if ((uint)((ulong)((long)puVar7 - (long)puVar8) >> 4) < 3) {
    return;
  }
  plVar2 = (long *)(this->data).offset_0x378;
                    /* WARNING: Could not recover jumptable at 0x0036609c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar2 + 0x48))(plVar2,param_1,param_2,(ulong)param_3,(ulong)param_4,param_5);
  return;
}


// ==== 003660f4  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction7  size=16

void __thiscall OVR::Guardian::GuardianSceneRecoveryMgr::vfunction7(GuardianSceneRecoveryMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00366100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x368 + 0x48))();
  return;
}


// ==== 00366104  FUN_00366104  size=764

void FUN_00366104(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  long *plVar4;
  undefined8 extraout_x1;
  undefined8 *puVar5;
  undefined4 *puVar6;
  code *pcVar7;
  long lVar8;
  undefined4 *puVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  ulong uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  ulong uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  ulong uVar23;
  undefined8 in_d7;
  ulong uVar24;
  undefined8 *local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  
  uVar3 = DAT_00233648;
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  puVar5 = *(undefined8 **)(param_1 + 0x340);
  uVar11 = (uint)(*(long *)(param_1 + 0x348) - (long)puVar5 >> 4);
  if (uVar11 == 2) {
    plVar4 = (long *)*puVar5;
    puVar6 = *(undefined4 **)(param_1 + 0x358);
    uVar16 = *puVar6;
    uVar17 = puVar6[1];
    uVar19 = puVar6[2];
    uVar20 = puVar6[3];
    uVar21 = puVar6[4];
    uVar22 = puVar6[5];
    pcVar7 = *(code **)(*plVar4 + 0x18);
  }
  else {
    if (uVar11 == 1) {
      puVar6 = *(undefined4 **)(param_1 + 0x358);
      (**(code **)(*(long *)*puVar5 + 0x10))
                (*puVar6,puVar6[1],puVar6[2],DAT_00233648,(long *)*puVar5,0,0x14);
      goto LAB_00366358;
    }
    if (uVar11 < 3) goto LAB_00366358;
    uVar24 = (ulong)DAT_00233648;
    lVar12 = 0;
    uVar14 = 0;
    uVar13 = (ulong)(uVar11 - 2);
    lVar8 = 0x2c;
    do {
      lVar10 = *(long *)(param_1 + 0x358) + lVar8;
      (**(code **)(**(long **)((long)puVar5 + lVar12) + 0x18))
                (*(undefined4 *)(lVar10 + -0x2c),*(undefined4 *)(lVar10 + -0x28),
                 *(undefined4 *)(lVar10 + -0x24),*(undefined4 *)(lVar10 + -0x20),
                 *(undefined4 *)(lVar10 + -0x1c),*(undefined4 *)(lVar10 + -0x18),uVar24,
                 *(long **)((long)puVar5 + lVar12),0x14);
      plVar4 = *(long **)(*(long *)(param_1 + 0x340) + lVar12);
      lVar10 = *(long *)(param_1 + 0x358) + lVar8;
      (**(code **)(*plVar4 + 0x18))
                (*(undefined4 *)(lVar10 + -0x2c),*(undefined4 *)(lVar10 + -0x28),
                 *(undefined4 *)(lVar10 + -0x24),*(undefined4 *)(lVar10 + -0x14),
                 *(undefined4 *)(lVar10 + -0x10),*(undefined4 *)(lVar10 + -0xc),uVar24,plVar4,0x14);
      plVar4 = *(long **)(*(long *)(param_1 + 0x340) + lVar12 + 0x10);
      puVar6 = (undefined4 *)(*(long *)(param_1 + 0x358) + lVar8);
      uVar15 = (ulong)(uint)puVar6[-7];
      uVar16 = puVar6[-6];
      uVar17 = 0;
      uVar18 = (ulong)(uint)puVar6[-2];
      uVar19 = puVar6[-1];
      uVar20 = 0;
      uVar21 = *puVar6;
      uVar22 = 0;
      uVar23 = uVar24;
      (**(code **)(*plVar4 + 0x18))(puVar6[-8],plVar4,0x14);
      puVar6 = (undefined4 *)(*(long *)(param_1 + 0x358) + lVar8);
      uStack_98 = puVar6[-9];
      local_a0 = *(undefined8 *)(puVar6 + -0xb);
      plVar4 = *(long **)(*(long *)(param_1 + 0x340) + lVar12);
      local_8c = puVar6[-3];
      uStack_94 = (undefined4)*(undefined8 *)(puVar6 + -5);
      uStack_90 = (undefined4)((ulong)*(undefined8 *)(puVar6 + -5) >> 0x20);
      local_80 = *puVar6;
      local_88 = *(undefined8 *)(puVar6 + -2);
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_00;
      local_b8 = (undefined8 *)
                 operator_new(auVar2,uVar15,CONCAT44(uVar17,uVar16),uVar18,CONCAT44(uVar20,uVar19),
                              CONCAT44(uVar22,uVar21),uVar23,in_d7,0x24,extraout_x1,param_3,param_4,
                              param_5,param_6,param_7,param_8);
      local_b0 = (undefined8 *)((long)local_b8 + 0x24);
      local_b8[1] = CONCAT44(uStack_94,uStack_98);
      *local_b8 = local_a0;
      local_b8[3] = local_88;
      local_b8[2] = CONCAT44(local_8c,uStack_90);
      *(undefined4 *)(local_b8 + 4) = local_80;
                    /* try { // try from 003662e4 to 003662ef has its CatchHandler @ 00366400 */
      puStack_a8 = local_b0;
      (**(code **)(*plVar4 + 0x20))(plVar4,&local_b8);
      if (local_b8 != (undefined8 *)0x0) {
        local_b0 = local_b8;
        operator_delete(local_b8);
      }
      puVar5 = *(undefined8 **)(param_1 + 0x340);
      uVar14 = uVar14 + 2;
      lVar8 = lVar8 + 0x18;
      lVar12 = lVar12 + 0x20;
    } while (uVar14 < uVar13);
    plVar4 = (long *)puVar5[uVar13 * 2];
    puVar9 = (undefined4 *)(*(long *)(param_1 + 0x358) + uVar13 * 0xc);
    puVar6 = (undefined4 *)(*(long *)(param_1 + 0x358) + (ulong)(uVar11 - 1) * 0xc);
    uVar16 = *puVar9;
    uVar17 = puVar9[1];
    uVar19 = puVar9[2];
    uVar20 = *puVar6;
    uVar21 = puVar6[1];
    uVar22 = puVar6[2];
    pcVar7 = *(code **)(*plVar4 + 0x18);
  }
  (*pcVar7)(uVar16,uVar17,uVar19,uVar20,uVar21,uVar22,uVar3,plVar4,0x14);
LAB_00366358:
  uVar16 = DAT_00233510;
  lVar8 = *(long *)(param_1 + 0x340);
  if (*(long *)(param_1 + 0x348) != lVar8) {
    lVar10 = 0;
    lVar12 = 0;
    uVar14 = 0;
    do {
      puVar6 = (undefined4 *)(*(long *)(param_1 + 0x358) + lVar12);
      (**(code **)(**(long **)(lVar8 + lVar10) + 8))
                (*puVar6,puVar6[1],puVar6[2],uVar16,*(long **)(lVar8 + lVar10),0x14,0x14);
      lVar8 = *(long *)(param_1 + 0x340);
      uVar14 = uVar14 + 1;
      lVar12 = lVar12 + 0xc;
      lVar10 = lVar10 + 0x10;
    } while (uVar14 < (ulong)(*(long *)(param_1 + 0x348) - lVar8 >> 4));
  }
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00366420  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction17  size=16

void __thiscall OVR::Guardian::GuardianSceneRecoveryMgr::vfunction17(GuardianSceneRecoveryMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x0036642c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x368 + 0x38))();
  return;
}


// ==== 00366430  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction18  size=44

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction18
          (GuardianSceneRecoveryMgr *this,undefined8 param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  FUN_00366104((long)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7);
                    /* WARNING: Could not recover jumptable at 0x00366458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x378 + 0x38))();
  return;
}


// ==== 0036645c  FUN_0036645c  size=96

void FUN_0036645c(long param_1)

{
  long lVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x340);
  lVar1 = *(long *)(param_1 + 0x348);
  *(undefined1 *)(param_1 + 0x330) = 0;
  while (lVar1 != lVar2) {
    lVar1 = lVar1 + -0x10;
    FUN_002cfa48(lVar1);
  }
  *(long *)(param_1 + 0x348) = lVar2;
  *(undefined2 *)(param_1 + 0x3ea) = 1;
  *(undefined8 *)(param_1 + 0x360) = *(undefined8 *)(param_1 + 0x358);
  return;
}


// ==== 003679f0  FUN_003679f0  size=776

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003679f0(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4,
                 float *param_5,ulong param_6)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  float fVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  float local_178;
  float local_174;
  float local_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float local_160;
  undefined4 local_15c;
  float local_158;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  float local_120;
  float fStack_11c;
  float local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  float local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long local_88;
  
  lVar2 = tpidr_el0;
  local_88 = *(long *)(lVar2 + 0x28);
  cVar1 = *(char *)(param_4 + 0x394);
  if ((cVar1 == '\0') && ((param_6 & 1) != 0)) {
    *(undefined1 *)(param_4 + 0x394) = 1;
    if ((float *)(param_4 + 0x398) != param_5) {
      uVar3 = *(undefined8 *)param_5;
      param_1._0_4_ = (undefined4)uVar3;
      *(undefined8 *)(param_4 + 0x3a0) = *(undefined8 *)(param_5 + 2);
      *(undefined8 *)(param_4 + 0x398) = uVar3;
      uVar3 = *(undefined8 *)(param_5 + 4);
      *(float *)(param_4 + 0x3b0) = param_5[6];
      *(undefined8 *)(param_4 + 0x3a8) = uVar3;
    }
    (**(code **)(**(long **)(param_4 + 0x370) + 0x80))(&local_c8,param_1._0_4_);
    FUN_0035d15c((float *)&local_130,(float *)&local_c8);
    uVar4 = (**(code **)(**(long **)(param_4 + 0x370) + 0x88))();
    *(undefined4 *)(param_4 + 0x3dc) = uVar4;
    *(undefined8 *)(param_4 + 0x3d4) = uStack_128;
    *(undefined8 *)(param_4 + 0x3cc) = local_130;
    *(undefined4 *)(param_4 + 0x3e0) = param_2;
    *(undefined4 *)(param_4 + 0x3e4) = param_3;
  }
  else if ((cVar1 == '\0') || ((param_6 & 1) == 0)) {
    if ((cVar1 != '\0') && ((param_6 & 1) == 0)) {
      *(undefined1 *)(param_4 + 0x394) = 0;
    }
  }
  else {
    uVar5 = *(undefined4 *)(param_4 + 0x39c);
    uVar7 = *(undefined4 *)(param_4 + 0x3a0);
    uVar9 = *(undefined4 *)(param_4 + 0x3a4);
    fVar11 = *(float *)(param_4 + 0x3a8);
    fVar12 = *(float *)(param_4 + 0x3b0);
    uVar4 = FUN_0038ca80(*(float *)(param_4 + 0x398),uVar5,uVar7,uVar9);
    fVar8 = param_5[2];
    fVar10 = param_5[3];
    fVar6 = param_5[1];
    fVar13 = param_5[4];
    fVar14 = param_5[6];
    local_170 = (float)FUN_0038ca80(*param_5,fVar6,fVar8,fVar10);
    local_13c = 0;
    local_15c = 0;
    fStack_16c = fVar6;
    local_168 = fVar8;
    fStack_164 = fVar10;
    local_160 = fVar13;
    local_158 = fVar14;
    local_150 = uVar4;
    uStack_14c = uVar5;
    local_148 = uVar7;
    uStack_144 = uVar9;
    local_140 = fVar11;
    local_138 = fVar12;
    FUN_0038cb04((float *)&local_130,(undefined8 *)&local_150,&local_170);
    fVar8 = FUN_0038ca28(SQRT(local_118 +
                              local_118 * (local_120 + local_120 * fStack_11c * fStack_11c)),0.0,
                         DAT_00233614,DAT_0023365c,1.0);
    FUN_0033426c((float *)&local_130,&local_174,(float *)0x0,(float *)0x0);
    uVar4 = 0;
    fVar6 = DAT_0023355c;
    fVar10 = FUN_0038ca28(ABS(local_174),DAT_002335f8,DAT_0023355c,0.0,1.0);
    uStack_188 = *(undefined8 *)(param_4 + 0x3d4);
    local_190 = *(undefined8 *)(param_4 + 0x3cc);
    local_178 = *(float *)(param_4 + 0x3e4);
    local_180 = *(undefined8 *)(param_4 + 0x3dc);
    uStack_1a8 = *(undefined8 *)(param_4 + 0x3d4);
    uStack_1b0 = *(undefined8 *)(param_4 + 0x3cc);
    local_198 = *(undefined4 *)(param_4 + 0x3e4);
    local_1a0 = *(undefined8 *)(param_4 + 0x3dc);
    uStack_1b8 = _UNK_0020f568;
    local_1c0 = _DAT_0020f560;
    uVar3 = _DAT_0020f560;
    fVar10 = FUN_00368038(fVar10,(float *)&local_1c0,(float *)&local_130);
    FUN_0038cb98(&local_c8,fVar11,0.0,fVar12,fVar10,(int)uVar3,fVar6,uVar4,(float *)&uStack_1b0);
    uStack_188 = uStack_c0;
    local_190 = local_c8;
    local_180 = CONCAT44((float)((ulong)local_b8 >> 0x20) + fStack_11c * fVar8,
                         (float)local_b8 + local_120 * fVar8);
    local_178 = fVar8 + local_118 * local_b0;
    FUN_002cec8c((float *)&local_c8,(float *)&local_190);
    uStack_108 = uStack_c0;
    local_110 = local_c8;
    uStack_100 = local_b8;
    uStack_e8 = uStack_a0;
    local_f0 = local_a8;
    uStack_d8 = uStack_90;
    uStack_e0 = uStack_98;
    (**(code **)(**(long **)(param_4 + 0x370) + 0x68))(*(long **)(param_4 + 0x370),&local_110);
    (**(code **)(**(long **)(param_4 + 0x370) + 0x60))
              ((undefined4)local_180,local_180._4_4_,local_178);
  }
  if (*(long *)(lVar2 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00367cf8  FUN_00367cf8  size=308

void FUN_00367cf8(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  __shared_weak_count *this;
  long lVar3;
  undefined8 extraout_x1;
  undefined8 *puVar4;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  long local_38;
  
  uVar9 = param_4._0_4_;
  uVar10 = param_4._4_4_;
  uVar7 = param_3._0_4_;
  uVar8 = param_3._4_4_;
  uVar5 = param_2._0_4_;
  uVar6 = param_2._4_4_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = 0;
  local_40 = 0;
  puVar4 = *(undefined8 **)(param_9 + 0x360);
  if (puVar4 < *(undefined8 **)(param_9 + 0x368)) {
    *(undefined4 *)(puVar4 + 1) = 0;
    *puVar4 = 0;
    *(long *)(param_9 + 0x360) = (long)puVar4 + 0xc;
  }
  else {
    FUN_002d9200(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5,param_6,param_7,param_8,
                 (long *)(param_9 + 0x358),&local_48,param_11,param_12,param_13,param_14,param_15,
                 param_16);
  }
  (**(code **)(**(long **)(param_9 + 800) + 0x10))(&local_48);
  puVar4 = *(undefined8 **)(param_9 + 0x348);
  if (puVar4 < *(undefined8 **)(param_9 + 0x350)) {
    *puVar4 = local_48;
    puVar4[1] = CONCAT44(uStack_3c,local_40);
    *(undefined8 **)(param_9 + 0x348) = puVar4 + 2;
  }
  else {
                    /* try { // try from 00367da0 to 00367da7 has its CatchHandler @ 00367e2c */
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_00;
    FUN_002d2bec(auVar2,CONCAT44(uVar6,uVar5),CONCAT44(uVar8,uVar7),CONCAT44(uVar10,uVar9),param_5,
                 param_6,param_7,param_8,(long *)(param_9 + 0x340),&local_48,param_11,param_12,
                 param_13,param_14,param_15,param_16);
    this = (__shared_weak_count *)CONCAT44(uStack_3c,local_40);
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(this + 1)), lVar3 == 0)) {
      (*this->vftablePtr->__cxa_pure_virtual)
                (this,extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
  }
  puVar4 = *(undefined8 **)(*(long *)(param_9 + 0x348) + -0x10);
  (**(code **)*puVar4)(DAT_0052dcd0,DAT_0052dcd4,DAT_0052dcd8,DAT_0052dcdc,puVar4,param_9 + 0x228,2)
  ;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00367e68  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction20  size=464

void __thiscall OVR::Guardian::GuardianSceneRecoveryMgr::vfunction20(GuardianSceneRecoveryMgr *this)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  long *plVar6;
  float fVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  float afStack_b8 [4];
  undefined8 local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  float local_88;
  float fStack_84;
  float local_80;
  char local_7c;
  float afStack_78 [16];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar6 = (long *)(this->data).offset_0x368;
  (**(code **)(*plVar6 + 0x78))(plVar6);
  (**(code **)(*plVar6 + 0x90))(plVar6);
  lVar3 = (**(code **)(**(long **)&(this->data).field_0x10 + 0xd0))();
  fVar10 = *(float *)(lVar3 + 4);
  fVar9 = *(float *)(lVar3 + 0xc);
  if ((fVar10 < 0.0) || (fVar9 < 0.0)) {
    *(float *)&(this->data).field_0x388 = *(float *)&(this->data).field_0x388 + DAT_0023354c;
  }
  fVar7 = *(float *)&(this->data).field_0x388;
  if ((0.0 < fVar10) || (0.0 < fVar9)) {
    fVar7 = fVar7 + DAT_00233600;
    *(float *)&(this->data).field_0x388 = fVar7;
  }
  local_a0 = 0;
  local_a8 = DAT_0020f938;
  FUN_0032c5b4(fVar7,(undefined8 *)afStack_b8,&local_a8);
  plVar6 = (long *)(this->data).offset_0x368;
  FUN_002cec8c(afStack_78,afStack_b8);
  (**(code **)(*plVar6 + 0x68))(plVar6,afStack_78);
  plVar6 = (long *)(this->data).offset_0x368;
  if (*(char *)((long)&(this->data).offset_0x3e2 + 1) == '\0') {
    (**(code **)(**(long **)&(this->data).field_0x10 + 0x70))(auStack_98);
    pcVar5 = *(code **)(*plVar6 + 0x60);
    fVar9 = fStack_84 + DAT_0052dd10._4_4_;
    uVar8 = CONCAT44(fVar9,local_88 + (float)DAT_0052dd10);
    fVar10 = local_80 + DAT_0052dd18;
  }
  else {
    plVar4 = (long *)(**(code **)(**(long **)&(this->data).field_0x10 + 0x68))();
    (**(code **)(*plVar4 + 8))(auStack_98);
    bVar2 = local_7c != '\0';
    fVar7 = 0.0;
    if (bVar2) {
      fVar7 = local_88;
    }
    fVar9 = 0.0;
    if (bVar2) {
      fVar9 = fStack_84;
    }
    fVar10 = 0.0;
    if (bVar2) {
      fVar10 = local_80;
    }
    pcVar5 = *(code **)(*plVar6 + 0x60);
    uVar8 = (ulong)(uint)(fVar7 + (float)DAT_0052dd10);
    fVar9 = fVar9 + DAT_0052dd10._4_4_;
    fVar10 = fVar10 + DAT_0052dd18;
  }
  (*pcVar5)(uVar8,fVar9,fVar10,plVar6);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00368038  FUN_00368038  size=136

float FUN_00368038(float param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = 1.0 - param_1;
  fVar1 = -param_1;
  if (0.0 <= param_2[3] +
             param_3[3] *
             (param_2[2] + param_3[2] * (*param_2 + *param_3 * param_2[1] * param_3[1]))) {
    fVar1 = param_1;
  }
  fVar3 = fVar5 + param_2[1] * param_3[1] * fVar1;
  fVar2 = fVar5 + *param_2 * *param_3 * fVar1;
  fVar4 = fVar5 + param_2[3] * param_3[3] * fVar1;
  fVar5 = fVar5 + param_2[2] * param_3[2] * fVar1;
  fVar5 = SQRT(fVar4 + fVar4 * (fVar5 + fVar5 * (fVar2 + fVar2 * fVar3 * fVar3)));
  fVar1 = 1.0 / fVar5;
  if (fVar5 == 0.0) {
    fVar1 = fVar5;
  }
  return fVar2 * fVar1;
}


// ==== 003680c0  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction10  size=60

void __thiscall OVR::Guardian::GuardianSceneRecoveryMgr::vfunction10(GuardianSceneRecoveryMgr *this)

{
  (*this->vftablePtr->vfunction11)(this);
  (**(code **)(*(long *)(this->data).offset_0x378 + 0x28))();
  FUN_0036645c((long)this);
  return;
}


// ==== 003680fc  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction11  size=16

void __thiscall OVR::Guardian::GuardianSceneRecoveryMgr::vfunction11(GuardianSceneRecoveryMgr *this)

{
                    /* WARNING: Could not recover jumptable at 0x00368108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x368 + 0x28))();
  return;
}


// ==== 00368254  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction13  size=56

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction13
          (GuardianSceneRecoveryMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long *plVar1;
  undefined8 extraout_x1;
  undefined1 auVar2 [16];
  undefined1 in_q1 [16];
  undefined1 in_q2 [16];
  undefined1 in_q3 [16];
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  plVar1 = (long *)(this->data).offset_0x378;
  (**(code **)(*plVar1 + 0x28))(plVar1,param_1._0_8_);
  auVar2 = FUN_0036645c((long)this);
  FUN_00367cf8(auVar2,in_q1,in_q2,in_q3,in_d4,in_d5,in_d6,in_d7,(long)this,extraout_x1,param_1._8_8_
               ,param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  return;
}


// ==== 0036828c  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction14  size=356

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction14
          (GuardianSceneRecoveryMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined8 **param_5,undefined8 param_6,
          undefined8 param_7,ulong param_8,long *param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 *puVar6;
  char *unaff_x19;
  undefined1 (*unaff_x20) [16];
  undefined8 unaff_x29;
  long ****unaff_x30;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 in_stack_ffffffffffffffc0;
  long in_stack_ffffffffffffffc8;
  __shared_weak_count *in_stack_ffffffffffffffd0;
  uint uVar12;
  char *pcVar5;
  
  lVar1 = tpidr_el0;
  puVar6 = *(undefined8 **)(lVar1 + 0x28);
  (*this->vftablePtr->vfunction11)(this);
  auVar7._4_4_ = 0;
  auVar7._0_4_ = *(uint *)&(this->data).field_0x3e4;
  auVar2._8_8_ = in_stack_ffffffffffffffc8;
  auVar2._0_8_ = in_stack_ffffffffffffffc0;
  auVar7._8_8_ = param_1._8_8_;
  auVar9._8_8_ = param_2._8_8_;
  auVar9._0_8_ = param_2._0_8_;
  auVar11._8_8_ = param_3._8_8_;
  auVar11._0_8_ = param_3._0_8_;
  (*this->vftablePtr->vfunction21)
            (this,auVar7,auVar9,auVar11,param_4,auVar2,in_stack_ffffffffffffffd0,puVar6,unaff_x29,
             (long)unaff_x30,(ulong)unaff_x20,unaff_x19,param_5,param_6,param_7,param_8,param_9);
  uVar12 = (uint)unaff_x29;
  plVar3 = *(long **)&(this->data).field_0x8;
  (**(code **)(*plVar3 + 0x1b0))
            (&stack0xffffffffffffffc8,plVar3,*(undefined4 *)&(this->data).field_0x3e4);
  if (in_stack_ffffffffffffffc8 == 0) {
    if ((DAT_00526b08 & 0xf) != 0) {
      param_3._8_8_ = ZEXT48(*(uint *)&(this->data).field_0x3e4);
                    /* try { // try from 00368374 to 0036839b has its CatchHandler @ 003683f0 */
      pcVar5 = "{} Room entity {} not available";
      param_2._8_8_ = "ConfirmKeyWall";
      param_3._0_8_ = 0xe;
      auVar8._8_8_ = "{} Room entity {} not available";
      auVar8._0_8_ = 1;
      auVar10._8_8_ = "ConfirmKeyWall";
      auVar10._0_8_ = 0x1f;
      param_2._0_8_ = 0x1f;
      FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,auVar8,auVar10,0xe,param_3._8_8_,param_4
                   ,in_stack_ffffffffffffffc0,0,in_stack_ffffffffffffffd0,puVar6,uVar12,unaff_x30,
                   unaff_x20,unaff_x19,param_5,param_6,param_7);
      param_1._8_8_ = pcVar5;
    }
  }
  else {
                    /* try { // try from 00368300 to 0036835b has its CatchHandler @ 003683f4 */
    (**(code **)(*(long *)(this->data).offset_0x368 + 0x90))
              (*(undefined4 *)(in_stack_ffffffffffffffc8 + 0x70),
               *(undefined4 *)(in_stack_ffffffffffffffc8 + 0x74),
               *(undefined4 *)(in_stack_ffffffffffffffc8 + 0x78));
    (**(code **)(*(long *)(this->data).offset_0x368 + 0x60))
              (*(undefined4 *)(in_stack_ffffffffffffffc8 + 0x70),
               *(undefined4 *)(in_stack_ffffffffffffffc8 + 0x74),
               *(undefined4 *)(in_stack_ffffffffffffffc8 + 0x78));
    plVar3 = (long *)(this->data).offset_0x368;
    (**(code **)(*plVar3 + 0x70))(plVar3,0);
    (**(code **)(*(long *)(this->data).offset_0x368 + 0x58))(DAT_00233620);
    (**(code **)(*(long *)(this->data).offset_0x378 + 0x28))();
  }
  if ((in_stack_ffffffffffffffd0 != (__shared_weak_count *)0x0) &&
     (lVar4 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffd0 + 1)), lVar4 == 0)) {
    (*in_stack_ffffffffffffffd0->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffffd0,extraout_x1,param_1._8_8_,param_2._0_8_,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffffd0);
  }
  if (*(undefined8 **)(lVar1 + 0x28) == puVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00368430  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction15  size=524

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction15
          (GuardianSceneRecoveryMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,char *param_11,
          undefined8 param_12,char *param_13,undefined8 param_14,ulong param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 extraout_x1;
  undefined8 *in_x8;
  long lVar7;
  float fVar8;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float in_s1;
  float fVar10;
  undefined4 in_register_00005024;
  float in_s2;
  float fVar11;
  undefined4 in_register_00005044;
  undefined4 in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 in_stack_ffffffffffffff40;
  undefined8 *in_stack_ffffffffffffff48;
  undefined8 uVar16;
  undefined8 *puVar17;
  float fVar18;
  float fVar19;
  undefined4 in_stack_ffffffffffffff6c;
  undefined1 (*in_stack_ffffffffffffff70) [16];
  long in_stack_ffffffffffffff78;
  __shared_weak_count *in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  undefined8 in_stack_ffffffffffffff90;
  char *pcVar6;
  
  lVar1 = tpidr_el0;
  lVar7 = *(long *)(lVar1 + 0x28);
  plVar3 = (long *)(this->data).offset_0x368;
  (**(code **)(*plVar3 + 0x80))(&stack0xffffffffffffff78,plVar3,param_1._0_8_);
  FUN_0035d15c((float *)&stack0xffffffffffffff40,(float *)&stack0xffffffffffffff78);
  fVar8 = (float)(**(code **)(*(long *)(this->data).offset_0x368 + 0x88))();
  fVar10 = in_s1;
  fVar11 = in_s2;
  fVar9 = (float)(**(code **)(*(long *)(this->data).offset_0x368 + 0x98))();
  in_s1 = in_s1 - fVar10;
  in_s2 = in_s2 - fVar11;
  plVar3 = *(long **)&(this->data).field_0x8;
  uVar16 = in_stack_ffffffffffffff40;
  puVar17 = in_stack_ffffffffffffff48;
  fVar18 = fVar8 - fVar9;
  fVar19 = in_s2;
  (**(code **)(*plVar3 + 0x1b0))
            (&stack0xffffffffffffff78,plVar3,*(undefined4 *)&(this->data).field_0x3e4);
  if (in_stack_ffffffffffffff78 == 0) {
    pcVar6 = (char *)param_1._8_8_;
    if ((DAT_00526b08 & 0xf) != 0) {
      param_3._8_8_ = ZEXT48(*(uint *)&(this->data).field_0x3e4);
                    /* try { // try from 00368534 to 0036855b has its CatchHandler @ 0036863c */
      pcVar6 = "{} room entity {} not available";
      param_2._8_8_ = "ConfirmRoom";
      param_3._0_8_ = 0xb;
      auVar12._8_8_ = "{} room entity {} not available";
      auVar12._0_8_ = 1;
      auVar14._8_8_ = "ConfirmRoom";
      auVar14._0_8_ = 0x1f;
      param_2._0_8_ = 0x1f;
      FUN_0031c09c(&PTR_s_GuardianSceneRecoveryMgr_00526af8,auVar12,auVar14,0xb,param_3._8_8_,
                   param_4._0_8_,in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,uVar16,puVar17,
                   (uint)fVar18,(long ****)CONCAT44(in_stack_ffffffffffffff6c,fVar19),
                   in_stack_ffffffffffffff70,0,in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,
                   in_stack_ffffffffffffff90);
    }
  }
  else {
    fVar10 = in_s1 + *(float *)(in_stack_ffffffffffffff78 + 0x74);
    in_register_00005024 = 0;
    fVar11 = in_s2 + *(float *)(in_stack_ffffffffffffff78 + 0x78);
    in_register_00005044 = 0;
    *(float *)(in_stack_ffffffffffffff78 + 0x70) =
         (fVar8 - fVar9) + *(float *)(in_stack_ffffffffffffff78 + 0x70);
    *(float *)(in_stack_ffffffffffffff78 + 0x74) = fVar10;
    *(float *)(in_stack_ffffffffffffff78 + 0x78) = fVar11;
                    /* try { // try from 00368508 to 0036850f has its CatchHandler @ 00368644 */
    fVar8 = FUN_002d1f54((float *)&stack0xffffffffffffff50,
                         (float *)(in_stack_ffffffffffffff78 + 0x60));
    *(float *)(in_stack_ffffffffffffff78 + 0x60) = fVar8;
    *(float *)(in_stack_ffffffffffffff78 + 100) = fVar10;
    *(float *)(in_stack_ffffffffffffff78 + 0x68) = fVar11;
    *(undefined4 *)(in_stack_ffffffffffffff78 + 0x6c) = in_s3;
    pcVar6 = (char *)param_1._8_8_;
  }
  plVar3 = *(long **)&(this->data).field_0x8;
                    /* try { // try from 0036856c to 0036856f has its CatchHandler @ 00368648 */
  uVar4 = (**(code **)(*plVar3 + 0x1a8))(plVar3,*(undefined4 *)&(this->data).field_0x3e4);
  if (((uVar4 & 1) == 0) && ((DAT_00526b08 & 0xf) != 0)) {
                    /* try { // try from 00368584 to 003685ab has its CatchHandler @ 00368640 */
    pcVar6 = "{}: Failed to rebase the aligned room entity data";
    param_2._8_8_ = "ConfirmRoom";
    param_3._0_8_ = 0xb;
    auVar13._8_8_ = "{}: Failed to rebase the aligned room entity data";
    auVar13._0_8_ = 1;
    auVar15._8_8_ = "ConfirmRoom";
    auVar15._0_8_ = 0x31;
    param_2._0_8_ = 0x31;
    FUN_00333f78(&PTR_s_GuardianSceneRecoveryMgr_00526af8,auVar13,auVar15,0xb,param_3._8_8_,
                 param_4._0_8_,in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,uVar16,puVar17,
                 (uint)fVar18,(long ****)CONCAT44(in_stack_ffffffffffffff6c,fVar19),
                 in_stack_ffffffffffffff70,in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,
                 in_stack_ffffffffffffff88,in_stack_ffffffffffffff90);
  }
                    /* try { // try from 003685b4 to 003685cf has its CatchHandler @ 00368648 */
  (*this->vftablePtr->vfunction10)(this);
  if (in_stack_ffffffffffffff78 == 0) {
    *in_x8 = 0;
    in_x8[1] = 0;
    in_x8[2] = 0;
  }
  else {
    auVar2._4_4_ = extraout_var;
    auVar2._0_4_ = extraout_s0;
    auVar2._8_8_ = extraout_var_00;
    FUN_0031be34(auVar2,CONCAT44(in_register_00005024,fVar10),CONCAT44(in_register_00005044,fVar11),
                 CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,in_x8,
                 (long *)(in_stack_ffffffffffffff78 + 0x48),pcVar6,param_2._0_8_,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,param_4._0_8_);
  }
  if ((in_stack_ffffffffffffff80 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffff80 + 1)), lVar5 == 0)) {
    (*in_stack_ffffffffffffff80->vftablePtr->__cxa_pure_virtual)
              (in_stack_ffffffffffffff80,extraout_x1,pcVar6,param_2._0_8_,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(in_stack_ffffffffffffff80);
  }
  if (*(long *)(lVar1 + 0x28) == lVar7) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00368afc  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction16  size=8

undefined1 __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction16(GuardianSceneRecoveryMgr *this)

{
  return (this->data).offset_0x328;
}


// ==== 00368b04  OVR::Guardian::GuardianSceneRecoveryMgr::vfunction19  size=8

void __thiscall
OVR::Guardian::GuardianSceneRecoveryMgr::vfunction19
          (GuardianSceneRecoveryMgr *this,undefined4 param_1)

{
  *(undefined4 *)&(this->data).field_0x3e4 = param_1;
  return;
}


