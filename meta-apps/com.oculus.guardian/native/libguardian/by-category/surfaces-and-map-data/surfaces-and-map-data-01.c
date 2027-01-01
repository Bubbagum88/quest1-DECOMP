// surfaces-and-map-data part 1 of 8. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003c48a4  BoundaryTransformTree::CreatePolygonNode  [checklist]
//   003c4ca0  BoundaryTransformTree::ReparentPolygonNode  [checklist]
//   0032cfa0  Guardian::MapDataStateDump  [checklist]
//   0032fba0  Guardian::ForceGuardianSetup  [checklist]
//   00330980  Guardian::CancelForcedSetup  [checklist]
//   002e8a30  GuardianBoundary::Draw  [tag]
//   003906e4  GuardianHazard::UpdateVisibility  [checklist]
//   0032c5b4  GuardianMapDataMgr__FUN_0032c5b4  [neighbor]
//   0032ce08  GuardianMapDataMgr__FUN_0032ce08  [neighbor]
//   0032ce9c  GuardianMapDataMgr__FUN_0032ce9c  [neighbor]
//   0032dc80  GuardianMapDataMgr__FUN_0032dc80  [neighbor]
//   0032dcf8  GuardianMapDataMgr__FUN_0032dcf8  [neighbor]
//   0032dd00  GuardianMapDataMgr__FUN_0032dd00  [neighbor]
//   003a9a78  GuardianMapDataMgr::ShouldUpdateAnchorData  [checklist]
//   00335890  GuardianMapMgr::WatchRelocalization  [checklist]
//   00383af0  GuardianSurface::UpdateInUseAndAlpha  [checklist]
//   003841f0  GuardianSurface::ComputeDrawAlpha  [checklist]
//   00384410  GuardianSurface::IsHidden  [checklist]
//   0037dbb4  GuardianSurfaceComponent__FUN_0037dbb4  [neighbor]
//   0037f6dc  GuardianSurfaceComponent__FUN_0037f6dc  [neighbor]
//   0037f894  GuardianSurfaceComponent__FUN_0037f894  [neighbor]
//   0037fa68  GuardianSurfaceComponent__FUN_0037fa68  [neighbor]

// ==== 003c48a4  OVR::Guardian::GuardianTransformHierarchy::vfunction5  size=824

void __thiscall
OVR::Guardian::GuardianTransformHierarchy::vfunction5
          (GuardianTransformHierarchy *this,undefined1 param_1 [16],byte *param_2,undefined8 param_3
          ,undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long *param_10,long *param_11,byte *param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 *puVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  void *this_00;
  __shared_weak_count *this_01;
  int iVar5;
  long *plVar6;
  long lVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar8;
  char *pcVar9;
  undefined *puVar10;
  byte *pbVar11;
  undefined1 (*pauVar12) [16];
  byte **ppbVar13;
  undefined1 *puVar14;
  long *in_x8;
  __shared_weak_count *p_Var15;
  long *plVar16;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar17 [16];
  undefined1 extraout_q0_01 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  byte *local_a8;
  __shared_weak_count *local_a0;
  byte *local_98;
  __shared_weak_count *p_Stack_90;
  byte local_88 [8];
  void *local_80;
  void *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  bVar3 = *param_2;
  uVar8 = param_1._8_8_;
  pbVar11 = param_2;
  if ((bVar3 & 1) == 0) {
    iVar5 = strcmp((char *)(param_2 + 1)," ");
    if ((iVar5 == 0) || (auVar17 = extraout_q0, bVar3 >> 1 == 0)) goto LAB_003c4a54;
LAB_003c4928:
    plVar6 = *(long **)param_1._0_8_;
    if (plVar6 != (long *)0x0) {
      plVar16 = *(long **)param_1._8_8_;
      plVar2 = *(long **)(param_1._8_8_ + 8);
      if (plVar16 != plVar2) {
        do {
          auVar17 = FUN_002ce240(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                                 (undefined8 *)local_88,plVar16,uVar8,pbVar11,param_3,param_4,
                                 param_5,param_6);
          this_00 = (void *)CONCAT71(local_88._1_7_,local_88[0]);
          if ((ulong)(((long)local_80 - (long)this_00 >> 2) * -0x5555555555555555) < 3) {
                    /* try { // try from 003c4ab4 to 003c4acb has its CatchHandler @ 003c4c1c */
            FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                         "Each polygon must have at least 3 verts.",pbVar11,param_3,param_4,param_5,
                         param_6);
            *in_x8 = 0;
            in_x8[1] = 0;
            if ((void *)CONCAT71(local_88._1_7_,local_88[0]) != (void *)0x0) {
              operator_delete((void *)CONCAT71(local_88._1_7_,local_88[0]));
            }
            goto LAB_003c4a70;
          }
          if (this_00 != (void *)0x0) {
            local_80 = this_00;
            operator_delete(this_00);
            auVar17 = extraout_q0_01;
          }
          plVar16 = plVar16 + 3;
        } while (plVar2 != plVar16);
        plVar6 = *(long **)param_1._0_8_;
      }
      auVar17 = (**(code **)(*plVar6 + 0x70))(local_88);
                    /* try { // try from 003c4994 to 003c49ab has its CatchHandler @ 003c4c84 */
      pauVar12 = (undefined1 (*) [16])local_88;
      FUN_003c6154((long *)&local_98,auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,auStack_70,
                   (long *)param_1._8_8_,param_2,pauVar12,param_3,param_4,param_5,param_6);
      this_01 = p_Stack_90;
      pbVar11 = local_98;
      local_98 = (byte *)0x0;
      p_Stack_90 = (__shared_weak_count *)0x0;
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
                    /* try { // try from 003c49cc to 003c49d7 has its CatchHandler @ 003c4c50 */
      (**(code **)(*(long *)pbVar11 + 0x70))(local_88,pbVar11);
      puVar1 = &(this->data).field_0x20;
                    /* try { // try from 003c49dc to 003c49e7 has its CatchHandler @ 003c4c38 */
      plVar6 = FUN_003c5f88((long)puVar1,local_88);
      if ((local_88[0] & 1) != 0) {
        operator_delete(local_78);
      }
      if (&(this->data).offset_0x28 == (undefined8 **)plVar6) {
                    /* try { // try from 003c4aec to 003c4afb has its CatchHandler @ 003c4c18 */
        auVar17 = (**(code **)(*(long *)pbVar11 + 0x70))(local_88,pbVar11);
                    /* try { // try from 003c4b00 to 003c4b1b has its CatchHandler @ 003c4c14 */
        puVar10 = &DAT_0024b333;
        ppbVar13 = &local_98;
        puVar14 = auStack_70;
        local_98 = local_88;
        plVar6 = FUN_003c6094(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)puVar1,
                              local_88,&DAT_0024b333,ppbVar13,puVar14,param_4,param_5,param_6);
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_01 + 1));
        }
        p_Var15 = (__shared_weak_count *)plVar6[8];
        plVar6[7] = (long)pbVar11;
        plVar6[8] = (long)this_01;
        if ((p_Var15 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(p_Var15 + 1)), lVar7 == 0)) {
          (*p_Var15->vftablePtr->__cxa_pure_virtual)
                    (p_Var15,extraout_x1_00,puVar10,ppbVar13,puVar14,param_4,param_5,param_6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
        }
        if ((local_88[0] & 1) != 0) {
          operator_delete(local_78);
        }
        plVar6 = *(long **)param_1._0_8_;
        local_a8 = pbVar11;
        local_a0 = this_01;
        if (this_01 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(this_01 + 1));
        }
                    /* try { // try from 003c4b94 to 003c4b9f has its CatchHandler @ 003c4bdc */
        (**(code **)(*plVar6 + 0x48))(plVar6,&local_a8);
        p_Var15 = local_a0;
        if ((local_a0 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(local_a0 + 1)), lVar7 == 0)) {
          (*p_Var15->vftablePtr->__cxa_pure_virtual)
                    (p_Var15,extraout_x1_01,puVar10,ppbVar13,puVar14,param_4,param_5,param_6);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var15);
        }
        *in_x8 = (long)pbVar11;
        in_x8[1] = (long)this_01;
      }
      else {
                    /* try { // try from 003c4a08 to 003c4a1f has its CatchHandler @ 003c4c34 */
        pcVar9 = "There is already a node with this name.";
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "There is already a node with this name.",pauVar12,param_3,param_4,param_5,
                     param_6);
        *in_x8 = 0;
        in_x8[1] = 0;
        if ((this_01 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(-1,(long *)(this_01 + 1)), lVar7 == 0)) {
          (*this_01->vftablePtr->__cxa_pure_virtual)
                    (this_01,extraout_x1,pcVar9,pauVar12,param_3,param_4,param_5,param_6);
          std::__ndk1::__shared_weak_count::__release_weak(this_01);
        }
      }
      goto LAB_003c4a70;
    }
    pcVar9 = "Polygon parent cannot be null.";
  }
  else {
    iVar5 = strcmp(*(char **)(param_2 + 0x10)," ");
    if ((iVar5 != 0) && (auVar17 = extraout_q0_00, *(long *)(param_2 + 8) != 0)) goto LAB_003c4928;
LAB_003c4a54:
    pcVar9 = "Invalid Node Name for Transform";
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",pcVar9,
               pbVar11,param_3,param_4,param_5,param_6);
  *in_x8 = 0;
  in_x8[1] = 0;
LAB_003c4a70:
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003c4ca0  OVR::Guardian::GuardianTransformHierarchy::vfunction6  size=792

void __thiscall
OVR::Guardian::GuardianTransformHierarchy::vfunction6
          (GuardianTransformHierarchy *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined8 param_4,undefined1 param_5 [16],undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,long *param_10,long *param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __shared_weak_count *p_Var6;
  int iVar7;
  undefined8 *puVar8;
  long *plVar9;
  long *plVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *pcVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  float fVar17;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  float in_s1;
  undefined4 in_register_00005024;
  undefined8 in_register_00005028;
  float in_s2;
  undefined4 in_register_00005044;
  undefined4 uVar18;
  undefined8 in_d3;
  undefined4 in_s4;
  undefined4 in_register_00005084;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_d0;
  __shared_weak_count *local_c8;
  undefined8 local_c0;
  __shared_weak_count *local_b8;
  float afStack_b0 [4];
  undefined8 local_a0;
  float local_98;
  byte local_90 [16];
  void *local_80;
  long *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((*(long *)param_1._0_8_ == 0) || (*(long **)param_1._8_8_ == (long *)0x0)) {
    pcVar11 = "New Parent and Polygon Node cannot be null.";
  }
  else {
    pcVar11 = (char *)param_1._8_8_;
    iVar7 = (**(code **)(**(long **)param_1._8_8_ + 0x80))();
    if (iVar7 == 1) {
      (**(code **)(**(long **)param_1._8_8_ + 0x70))(local_90);
                    /* try { // try from 003c4d10 to 003c4d1f has its CatchHandler @ 003c5008 */
      auVar3._4_4_ = extraout_var;
      auVar3._0_4_ = extraout_s0;
      auVar3._8_8_ = extraout_var_01;
      src_GuardianTransform__003c505c
                (&local_78,auVar3,CONCAT44(in_register_00005024,in_s1),
                 CONCAT44(in_register_00005044,in_s2),in_d3,CONCAT44(in_register_00005084,in_s4),
                 in_d5,in_d6,in_d7,(long)this,local_90);
      if ((local_90[0] & 1) != 0) {
        operator_delete(local_80);
      }
      if (local_78 == (long *)0x0) {
                    /* try { // try from 003c4f68 to 003c4f7f has its CatchHandler @ 003c4fb8 */
        pcVar11 = "Old Parent not found, cannot reparent node with no parent.";
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "Old Parent not found, cannot reparent node with no parent.",param_2._0_8_,
                     param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
      }
      else {
                    /* try { // try from 003c4d44 to 003c4d47 has its CatchHandler @ 003c5004 */
        puVar8 = (undefined8 *)(**(code **)(**(long **)param_1._0_8_ + 0x58))();
                    /* try { // try from 003c4d58 to 003c4d5b has its CatchHandler @ 003c5000 */
        plVar9 = (long *)(**(code **)(**(long **)param_1._8_8_ + 0x90))();
                    /* try { // try from 003c4d70 to 003c4d73 has its CatchHandler @ 003c4ffc */
        plVar10 = (long *)(**(code **)(**(long **)param_1._8_8_ + 0x88))();
        lVar12 = *plVar10;
        lVar14 = plVar10[1];
        if (lVar14 != lVar12) {
          uVar16 = 0;
          do {
            plVar13 = (long *)(lVar12 + uVar16 * 0x18);
            if (plVar13[1] != *plVar13) {
              lVar14 = 0;
              uVar15 = 0;
              do {
                    /* try { // try from 003c4dac to 003c4dcf has its CatchHandler @ 003c5020 */
                uVar18 = (undefined4)in_d3;
                FUN_002e4804((undefined8 *)afStack_b0,puVar8);
                auVar4._4_4_ = extraout_var_00;
                auVar4._0_4_ = extraout_s0_00;
                auVar4._8_8_ = extraout_var_02;
                auVar5._4_4_ = in_register_00005024;
                auVar5._0_4_ = in_s1;
                auVar5._8_8_ = in_register_00005028;
                FUN_002d1ec8(auVar4,auVar5,in_s2,uVar18,afStack_b0,
                             (undefined8 *)(*(long *)(*plVar10 + uVar16 * 0x18) + lVar14));
                fVar17 = in_s1 + (float)((ulong)local_a0 >> 0x20);
                in_s1 = in_s2 + local_98;
                in_register_00005024 = 0;
                in_register_00005028 = 0;
                puVar1 = (undefined8 *)(*(long *)(*plVar9 + uVar16 * 0x18) + lVar14);
                *puVar1 = CONCAT44(fVar17,extraout_s0_01 + (float)local_a0);
                *(float *)(puVar1 + 1) = in_s1;
                lVar12 = *plVar10;
                uVar15 = uVar15 + 1;
                lVar14 = lVar14 + 0xc;
                plVar13 = (long *)(lVar12 + uVar16 * 0x18);
                in_d3 = local_a0;
              } while (uVar15 < (ulong)((plVar13[1] - *plVar13 >> 2) * -0x5555555555555555));
              lVar14 = plVar10[1];
            }
            uVar16 = uVar16 + 1;
          } while (uVar16 < (ulong)((lVar14 - lVar12 >> 3) * -0x5555555555555555));
        }
        local_c0 = *(undefined8 *)param_1._8_8_;
        local_b8 = *(__shared_weak_count **)(param_1._8_8_ + 8);
        if (local_b8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(local_b8 + 1));
        }
                    /* try { // try from 003c4e68 to 003c4e6f has its CatchHandler @ 003c4fc4 */
        (**(code **)(*local_78 + 0x78))(local_78,&local_c0);
        p_Var6 = local_b8;
        if ((local_b8 != (__shared_weak_count *)0x0) &&
           (lVar12 = FUN_005061a0(-1,(long *)(local_b8 + 1)), lVar12 == 0)) {
          (*p_Var6->vftablePtr->__cxa_pure_virtual)
                    (p_Var6,extraout_x1,pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        }
        local_d0 = *(undefined8 *)param_1._8_8_;
        plVar9 = *(long **)param_1._0_8_;
        local_c8 = *(__shared_weak_count **)(param_1._8_8_ + 8);
        if (local_c8 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,(long *)(local_c8 + 1));
        }
                    /* try { // try from 003c4ecc to 003c4ed7 has its CatchHandler @ 003c4fbc */
        (**(code **)(*plVar9 + 0x48))(plVar9,&local_d0);
        p_Var6 = local_c8;
        if ((local_c8 != (__shared_weak_count *)0x0) &&
           (lVar12 = FUN_005061a0(-1,(long *)(local_c8 + 1)), lVar12 == 0)) {
          (*p_Var6->vftablePtr->__cxa_pure_virtual)
                    (p_Var6,extraout_x1_00,pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
        }
      }
      if ((local_70 != (__shared_weak_count *)0x0) &&
         (lVar12 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar12 == 0)) {
        (*local_70->vftablePtr->__cxa_pure_virtual)
                  (local_70,extraout_x1_01,pcVar11,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4);
        std::__ndk1::__shared_weak_count::__release_weak(local_70);
      }
      goto LAB_003c4f38;
    }
    pcVar11 = "Cannot reparent non-polygon node.";
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",pcVar11,
               param_2._0_8_,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
LAB_003c4f38:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032cfa0  OVR::Guardian::GuardianMapDataMgr::vfunction67  size=2508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction67
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9)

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
  char *pcVar47;
  int iVar48;
  long *plVar49;
  ulong uVar50;
  long *plVar51;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *pbVar52;
  undefined1 (*extraout_x0) [16];
  undefined1 (*extraout_x0_00) [16];
  long lVar53;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  long extraout_x1_06;
  undefined8 extraout_x1_07;
  long extraout_x1_08;
  long extraout_x1_09;
  undefined8 extraout_x1_10;
  long extraout_x1_11;
  undefined **ppuVar54;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar55;
  undefined *puVar56;
  undefined8 *puVar57;
  undefined1 *puVar58;
  void *pvVar59;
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
  undefined4 uVar60;
  undefined4 extraout_s0_64;
  undefined4 extraout_s0_65;
  undefined4 extraout_s0_66;
  undefined4 extraout_s0_67;
  undefined4 extraout_s0_68;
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
  undefined4 uVar61;
  undefined4 extraout_var_64;
  undefined4 extraout_var_65;
  undefined4 extraout_var_66;
  undefined4 extraout_var_67;
  undefined4 extraout_var_68;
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
  undefined8 extraout_var_91;
  undefined8 extraout_var_92;
  undefined8 extraout_var_93;
  undefined8 extraout_var_94;
  undefined8 extraout_var_95;
  undefined8 extraout_var_96;
  undefined8 extraout_var_97;
  undefined8 extraout_var_98;
  undefined8 extraout_var_99;
  undefined8 extraout_var_x00100;
  undefined8 extraout_var_x00101;
  undefined8 extraout_var_x00102;
  undefined8 extraout_var_x00103;
  undefined8 extraout_var_x00104;
  undefined8 extraout_var_x00105;
  undefined8 extraout_var_x00106;
  undefined8 extraout_var_x00107;
  undefined8 extraout_var_x00108;
  undefined8 extraout_var_x00109;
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
  undefined8 uVar62;
  undefined8 extraout_var_x00134;
  undefined8 extraout_var_x00135;
  undefined8 extraout_var_x00136;
  undefined8 extraout_var_x00137;
  undefined8 extraout_var_x00138;
  void *in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  undefined1 auVar73 [16];
  undefined1 auVar74 [16];
  undefined1 auVar75 [16];
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined8 in_stack_fffffffffffffd60;
  byte in_stack_fffffffffffffd68;
  undefined7 in_stack_fffffffffffffd69;
  undefined8 in_stack_fffffffffffffd70;
  byte *in_stack_fffffffffffffd78;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar80;
  byte *in_stack_fffffffffffffd80;
  int *piVar81;
  basic_ostream<char,std::__ndk1::char_traits<char>> *in_stack_fffffffffffffd88;
  void *in_stack_fffffffffffffd90;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
  in_stack_fffffffffffffd98;
  undefined7 in_stack_fffffffffffffd99;
  ulong in_stack_fffffffffffffda0;
  void *in_stack_fffffffffffffda8;
  ulong in_stack_fffffffffffffdb0;
  void *local_240;
  long local_230;
  __shared_weak_count *local_228;
  undefined1 local_220 [40];
  void *local_1f8;
  undefined1 local_1ec [4];
  undefined1 local_1e8 [40];
  void *local_1c0;
  undefined1 local_1b8 [88];
  void *local_160;
  undefined1 local_158 [40];
  void *local_130;
  byte local_128 [16];
  void *local_118;
  byte local_110 [16];
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  long local_e0 [3];
  long local_c8 [6];
  undefined1 auStack_98 [8];
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  plVar49 = *(long **)&(this->data).field_0x38;
  uVar50 = (**(code **)(*plVar49 + 0x58))(plVar49,0,param_1._8_8_,param_2._0_8_);
  if ((uVar50 & 1) == 0) goto LAB_0032d86c;
  local_c8[3] = 0;
  local_c8[4] = 0;
  local_c8[5] = 0;
  local_c8[0] = 0;
  local_c8[1]._0_4_ = 0;
  local_c8[1]._4_4_ = 0;
  local_c8[2]._0_1_ = 0;
  local_c8[2]._1_1_ = 0;
  local_c8[2]._2_1_ = 0;
  local_c8[2]._3_5_ =
       (basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_data)0x0;
  local_e0[0] = 0;
  local_e0[1] = 0;
  local_e0[2] = 0;
                    /* try { // try from 0032cffc to 0032d02b has its CatchHandler @ 0032dc78 */
  plVar51 = (*this->vftablePtr->vfunction41)(this);
  ppuVar54 = (undefined **)local_c8;
  plVar49 = local_e0;
  (**(code **)(*plVar51 + 0x198))(plVar51,local_c8 + 3);
  auVar79._4_4_ = extraout_var;
  auVar79._0_4_ = extraout_s0;
  auVar79._8_8_ = extraout_var_69;
  FUN_002ca5f0(auVar79,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_f8,
               "all anchors/guardian",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d02c to 0032d037 has its CatchHandler @ 0032dbc4 */
  auVar2._4_4_ = extraout_var_00;
  auVar2._0_4_ = extraout_s0_00;
  auVar2._8_8_ = extraout_var_70;
  auVar41._8_8_ = in_register_00005028;
  auVar41._0_8_ = in_d1;
  FUN_002fd704(auVar2,auVar41,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_f8,local_c8 + 3,ppuVar54,
               plVar49,param_2._8_8_,param_3,param_4,param_5);
  uVar60 = extraout_s0_01;
  uVar61 = extraout_var_01;
  uVar62 = extraout_var_71;
  if ((local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
    uVar60 = extraout_s0_02;
    uVar61 = extraout_var_02;
    uVar62 = extraout_var_72;
  }
                    /* try { // try from 0032d048 to 0032d057 has its CatchHandler @ 0032dc78 */
  auVar3._4_4_ = uVar61;
  auVar3._0_4_ = uVar60;
  auVar3._8_8_ = uVar62;
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_110,
               "all anchors/surface",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d058 to 0032d063 has its CatchHandler @ 0032dbb0 */
  auVar4._4_4_ = extraout_var_03;
  auVar4._0_4_ = extraout_s0_03;
  auVar4._8_8_ = extraout_var_73;
  auVar42._8_8_ = in_register_00005028;
  auVar42._0_8_ = in_d1;
  FUN_002fd704(auVar4,auVar42,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_110,local_c8,ppuVar54,
               plVar49,param_2._8_8_,param_3,param_4,param_5);
  uVar60 = extraout_s0_04;
  uVar61 = extraout_var_04;
  uVar62 = extraout_var_74;
  if ((local_110[0] & 1) != 0) {
    operator_delete(local_100);
    uVar60 = extraout_s0_05;
    uVar61 = extraout_var_05;
    uVar62 = extraout_var_75;
  }
                    /* try { // try from 0032d074 to 0032d083 has its CatchHandler @ 0032dc78 */
  auVar5._4_4_ = uVar61;
  auVar5._0_4_ = uVar60;
  auVar5._8_8_ = uVar62;
  FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_128,
               "all anchors/room ent",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d084 to 0032d08f has its CatchHandler @ 0032db9c */
  auVar6._4_4_ = extraout_var_06;
  auVar6._0_4_ = extraout_s0_06;
  auVar6._8_8_ = extraout_var_76;
  auVar43._8_8_ = in_register_00005028;
  auVar43._0_8_ = in_d1;
  FUN_002fd704(auVar6,auVar43,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_128,local_e0,ppuVar54,
               plVar49,param_2._8_8_,param_3,param_4,param_5);
  uVar60 = extraout_s0_07;
  uVar61 = extraout_var_07;
  uVar62 = extraout_var_77;
  if ((local_128[0] & 1) != 0) {
    operator_delete(local_118);
    uVar60 = extraout_s0_08;
    uVar61 = extraout_var_08;
    uVar62 = extraout_var_78;
  }
                    /* try { // try from 0032d0a0 to 0032d0af has its CatchHandler @ 0032dc78 */
  auVar7._4_4_ = uVar61;
  auVar7._0_4_ = uVar60;
  auVar7._8_8_ = uVar62;
  FUN_002ca5f0(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(local_158 + 0x18),
               "tracking/inside out/status",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d0bc to 0032d0c7 has its CatchHandler @ 0032db88 */
  (**(code **)(*(this->data).offset_0x40 + 0x98))(&local_90);
  pvVar59 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar59 = local_80;
  }
                    /* try { // try from 0032d0dc to 0032d0e3 has its CatchHandler @ 0032db70 */
  auVar63._8_8_ = ppuVar54;
  auVar63._0_8_ = pvVar59;
  auVar71._8_8_ = param_2._8_8_;
  auVar71._0_8_ = plVar49;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (local_158 + 0x18),auVar63,auVar71,param_3,param_4,param_5,in_stack_fffffffffffffd60,
             CONCAT71(in_stack_fffffffffffffd69,in_stack_fffffffffffffd68),in_stack_fffffffffffffd70
             ,in_stack_fffffffffffffd78,in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
             (ulong)in_stack_fffffffffffffd90,
             CONCAT71(in_stack_fffffffffffffd99,in_stack_fffffffffffffd98),in_stack_fffffffffffffda0
             ,in_stack_fffffffffffffda8,in_stack_fffffffffffffdb0);
  uVar60 = extraout_s0_09;
  uVar61 = extraout_var_09;
  uVar62 = extraout_var_79;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
    uVar60 = extraout_s0_10;
    uVar61 = extraout_var_10;
    uVar62 = extraout_var_80;
  }
  if ((local_158[0x18] & 1) != 0) {
    operator_delete(local_130);
    uVar60 = extraout_s0_11;
    uVar61 = extraout_var_11;
    uVar62 = extraout_var_81;
  }
                    /* try { // try from 0032d104 to 0032d113 has its CatchHandler @ 0032dc78 */
  auVar8._4_4_ = uVar61;
  auVar8._0_4_ = uVar60;
  auVar8._8_8_ = uVar62;
  FUN_002ca5f0(auVar8,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_158,
               "tracking/inside out/overall status",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,
               param_5);
                    /* try { // try from 0032d120 to 0032d12b has its CatchHandler @ 0032db5c */
  (**(code **)(*(this->data).offset_0x40 + 0xa0))(&local_90);
  pvVar59 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar59 = local_80;
  }
                    /* try { // try from 0032d140 to 0032d147 has its CatchHandler @ 0032db44 */
  auVar64._8_8_ = ppuVar54;
  auVar64._0_8_ = pvVar59;
  auVar72._8_8_ = param_2._8_8_;
  auVar72._0_8_ = plVar49;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             local_158,auVar64,auVar72,param_3,param_4,param_5,in_stack_fffffffffffffd60,
             CONCAT71(in_stack_fffffffffffffd69,in_stack_fffffffffffffd68),in_stack_fffffffffffffd70
             ,in_stack_fffffffffffffd78,in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
             (ulong)in_stack_fffffffffffffd90,
             CONCAT71(in_stack_fffffffffffffd99,in_stack_fffffffffffffd98),in_stack_fffffffffffffda0
             ,in_stack_fffffffffffffda8,in_stack_fffffffffffffdb0);
  uVar60 = extraout_s0_12;
  uVar61 = extraout_var_12;
  uVar62 = extraout_var_82;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
    uVar60 = extraout_s0_13;
    uVar61 = extraout_var_13;
    uVar62 = extraout_var_83;
  }
  if ((local_158[0] & 1) != 0) {
    operator_delete((void *)local_158._16_8_);
    uVar60 = extraout_s0_14;
    uVar61 = extraout_var_14;
    uVar62 = extraout_var_84;
  }
                    /* try { // try from 0032d168 to 0032d177 has its CatchHandler @ 0032dc78 */
  auVar9._4_4_ = uVar61;
  auVar9._0_4_ = uVar60;
  auVar9._8_8_ = uVar62;
  FUN_002ca5f0(auVar9,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(local_1b8 + 0x48),
               "tracking/inside out/env status",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,
               param_5);
                    /* try { // try from 0032d184 to 0032d18f has its CatchHandler @ 0032db30 */
  (**(code **)(*(this->data).offset_0x40 + 0xa8))(&local_90);
  pvVar59 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar59 = local_80;
  }
                    /* try { // try from 0032d1a4 to 0032d1ab has its CatchHandler @ 0032db18 */
  auVar65._8_8_ = ppuVar54;
  auVar65._0_8_ = pvVar59;
  auVar73._8_8_ = param_2._8_8_;
  auVar73._0_8_ = plVar49;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (local_1b8 + 0x48),auVar65,auVar73,param_3,param_4,param_5,in_stack_fffffffffffffd60,
             CONCAT71(in_stack_fffffffffffffd69,in_stack_fffffffffffffd68),in_stack_fffffffffffffd70
             ,in_stack_fffffffffffffd78,in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
             (ulong)in_stack_fffffffffffffd90,
             CONCAT71(in_stack_fffffffffffffd99,in_stack_fffffffffffffd98),in_stack_fffffffffffffda0
             ,in_stack_fffffffffffffda8,in_stack_fffffffffffffdb0);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_1b8[0x48] & 1) != 0) {
    operator_delete(local_160);
  }
  local_1b8._48_8_ = 0;
  local_1b8._56_8_ = 0;
  local_1b8._64_8_ = 0;
                    /* try { // try from 0032d1e0 to 0032d1e7 has its CatchHandler @ 0032db14 */
  (**(code **)(*(this->data).offset_0x40 + 0xb0))(&local_90);
                    /* try { // try from 0032d1e8 to 0032d1f3 has its CatchHandler @ 0032db00 */
  auVar10._4_4_ = extraout_var_15;
  auVar10._0_4_ = extraout_s0_15;
  auVar10._8_8_ = extraout_var_85;
  FUN_002cfaa0(auVar10,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)(local_1b8 + 0x30),
               &local_90,ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
  uVar60 = extraout_s0_16;
  uVar61 = extraout_var_16;
  uVar62 = extraout_var_86;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
    uVar60 = extraout_s0_17;
    uVar61 = extraout_var_17;
    uVar62 = extraout_var_87;
  }
                    /* try { // try from 0032d204 to 0032d213 has its CatchHandler @ 0032dc4c */
  auVar11._4_4_ = uVar61;
  auVar11._0_4_ = uVar60;
  auVar11._8_8_ = uVar62;
  FUN_002ca5f0(auVar11,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(local_1b8 + 0x18),
               "tracking/inside out/env status flags",ppuVar54,plVar49,param_2._8_8_,param_3,param_4
               ,param_5);
                    /* try { // try from 0032d214 to 0032d21f has its CatchHandler @ 0032daec */
  auVar12._4_4_ = extraout_var_18;
  auVar12._0_4_ = extraout_s0_18;
  auVar12._8_8_ = extraout_var_88;
  auVar44._8_8_ = in_register_00005028;
  auVar44._0_8_ = in_d1;
  FUN_002fd704(auVar12,auVar44,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_1b8 + 0x18,
               (long *)(local_1b8 + 0x30),ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
  uVar60 = extraout_s0_19;
  uVar61 = extraout_var_19;
  uVar62 = extraout_var_89;
  if ((local_1b8[0x18] & 1) != 0) {
    operator_delete((void *)local_1b8._40_8_);
    uVar60 = extraout_s0_20;
    uVar61 = extraout_var_20;
    uVar62 = extraout_var_90;
  }
                    /* try { // try from 0032d230 to 0032d23f has its CatchHandler @ 0032dc4c */
  auVar13._4_4_ = uVar61;
  auVar13._0_4_ = uVar60;
  auVar13._8_8_ = uVar62;
  FUN_002ca5f0(auVar13,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_1b8,
               "tracking/cst/overall status",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5)
  ;
                    /* try { // try from 0032d24c to 0032d257 has its CatchHandler @ 0032dad8 */
  (**(code **)(*(this->data).offset_0x40 + 0xb8))(&local_90);
  pvVar59 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar59 = local_80;
  }
                    /* try { // try from 0032d26c to 0032d273 has its CatchHandler @ 0032dac0 */
  auVar66._8_8_ = ppuVar54;
  auVar66._0_8_ = pvVar59;
  auVar74._8_8_ = param_2._8_8_;
  auVar74._0_8_ = plVar49;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             local_1b8,auVar66,auVar74,param_3,param_4,param_5,in_stack_fffffffffffffd60,
             CONCAT71(in_stack_fffffffffffffd69,in_stack_fffffffffffffd68),in_stack_fffffffffffffd70
             ,in_stack_fffffffffffffd78,in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
             (ulong)in_stack_fffffffffffffd90,
             CONCAT71(in_stack_fffffffffffffd99,in_stack_fffffffffffffd98),in_stack_fffffffffffffda0
             ,in_stack_fffffffffffffda8,in_stack_fffffffffffffdb0);
  uVar60 = extraout_s0_21;
  uVar61 = extraout_var_21;
  uVar62 = extraout_var_91;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
    uVar60 = extraout_s0_22;
    uVar61 = extraout_var_22;
    uVar62 = extraout_var_92;
  }
  if ((local_1b8[0] & 1) != 0) {
    operator_delete((void *)local_1b8._16_8_);
    uVar60 = extraout_s0_23;
    uVar61 = extraout_var_23;
    uVar62 = extraout_var_93;
  }
                    /* try { // try from 0032d294 to 0032d2a3 has its CatchHandler @ 0032dc4c */
  auVar14._4_4_ = uVar61;
  auVar14._0_4_ = uVar60;
  auVar14._8_8_ = uVar62;
  FUN_002ca5f0(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(local_1e8 + 0x18),
               "tracking/cst/env status",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d2b0 to 0032d2bb has its CatchHandler @ 0032daac */
  (**(code **)(*(this->data).offset_0x40 + 0xc0))(&local_90);
  pvVar59 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar59 = local_80;
  }
                    /* try { // try from 0032d2d0 to 0032d2d7 has its CatchHandler @ 0032da94 */
  auVar67._8_8_ = ppuVar54;
  auVar67._0_8_ = pvVar59;
  auVar75._8_8_ = param_2._8_8_;
  auVar75._0_8_ = plVar49;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (local_1e8 + 0x18),auVar67,auVar75,param_3,param_4,param_5,in_stack_fffffffffffffd60,
             CONCAT71(in_stack_fffffffffffffd69,in_stack_fffffffffffffd68),in_stack_fffffffffffffd70
             ,in_stack_fffffffffffffd78,in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
             (ulong)in_stack_fffffffffffffd90,
             CONCAT71(in_stack_fffffffffffffd99,in_stack_fffffffffffffd98),in_stack_fffffffffffffda0
             ,in_stack_fffffffffffffda8,in_stack_fffffffffffffdb0);
  uVar60 = extraout_s0_24;
  uVar61 = extraout_var_24;
  uVar62 = extraout_var_94;
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
    uVar60 = extraout_s0_25;
    uVar61 = extraout_var_25;
    uVar62 = extraout_var_95;
  }
  if ((local_1e8[0x18] & 1) != 0) {
    operator_delete(local_1c0);
    uVar60 = extraout_s0_26;
    uVar61 = extraout_var_26;
    uVar62 = extraout_var_96;
  }
                    /* try { // try from 0032d2f8 to 0032d307 has its CatchHandler @ 0032dc4c */
  auVar15._4_4_ = uVar61;
  auVar15._0_4_ = uVar60;
  auVar15._8_8_ = uVar62;
  FUN_002ca5f0(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_1e8,
               "tracking/hmd tracking type",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d314 to 0032d31f has its CatchHandler @ 0032da80 */
  (**(code **)(*(this->data).offset_0x40 + 200))(&local_90);
  pvVar59 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar59 = local_80;
  }
                    /* try { // try from 0032d334 to 0032d33b has its CatchHandler @ 0032da68 */
  auVar68._8_8_ = ppuVar54;
  auVar68._0_8_ = pvVar59;
  auVar76._8_8_ = param_2._8_8_;
  auVar76._0_8_ = plVar49;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             local_1e8,auVar68,auVar76,param_3,param_4,param_5,in_stack_fffffffffffffd60,
             CONCAT71(in_stack_fffffffffffffd69,in_stack_fffffffffffffd68),in_stack_fffffffffffffd70
             ,in_stack_fffffffffffffd78,in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
             (ulong)in_stack_fffffffffffffd90,
             CONCAT71(in_stack_fffffffffffffd99,in_stack_fffffffffffffd98),in_stack_fffffffffffffda0
             ,in_stack_fffffffffffffda8,in_stack_fffffffffffffdb0);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_1e8[0] & 1) != 0) {
    operator_delete((void *)local_1e8._16_8_);
  }
  plVar51 = (this->data).offset_0x40;
                    /* try { // try from 0032d368 to 0032d37f has its CatchHandler @ 0032dc48 */
  (**(code **)(*plVar51 + 0x48))(plVar51,local_1ec);
  auVar16._4_4_ = extraout_var_27;
  auVar16._0_4_ = extraout_s0_27;
  auVar16._8_8_ = extraout_var_97;
  FUN_002ca5f0(auVar16,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)(local_220 + 0x18),
               "tracking/ground plane height",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5
              );
                    /* try { // try from 0032d388 to 0032d397 has its CatchHandler @ 0032da54 */
  auVar69._8_8_ = ppuVar54;
  auVar69._0_8_ = "%f";
  auVar77._8_8_ = param_2._8_8_;
  auVar77._0_8_ = plVar49;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             (local_220 + 0x18),auVar69,auVar77,param_3,param_4,param_5,in_stack_fffffffffffffd60,
             CONCAT71(in_stack_fffffffffffffd69,in_stack_fffffffffffffd68),in_stack_fffffffffffffd70
             ,in_stack_fffffffffffffd78,in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
             (ulong)in_stack_fffffffffffffd90,
             CONCAT71(in_stack_fffffffffffffd99,in_stack_fffffffffffffd98),in_stack_fffffffffffffda0
             ,in_stack_fffffffffffffda8,in_stack_fffffffffffffdb0);
  uVar60 = extraout_s0_28;
  uVar61 = extraout_var_28;
  uVar62 = extraout_var_98;
  if ((local_220[0x18] & 1) != 0) {
    operator_delete(local_1f8);
    uVar60 = extraout_s0_29;
    uVar61 = extraout_var_29;
    uVar62 = extraout_var_99;
  }
                    /* try { // try from 0032d3a8 to 0032d3b7 has its CatchHandler @ 0032dc48 */
  auVar17._4_4_ = uVar61;
  auVar17._0_4_ = uVar60;
  auVar17._8_8_ = uVar62;
  FUN_002ca5f0(auVar17,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_220,
               "tracking/is orientation only",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5
              );
                    /* try { // try from 0032d3c4 to 0032d3e7 has its CatchHandler @ 0032dc30 */
  uVar50 = (**(code **)(*(this->data).offset_0x40 + 0x60))();
  pcVar47 = "IsContextPriorityExtensionPresent: true";
  if ((uVar50 & 1) == 0) {
    pcVar47 = "IsContextPriorityExtensionPresent: false";
  }
  auVar70._8_8_ = ppuVar54;
  auVar70._0_8_ = pcVar47 + 0x23;
  auVar78._8_8_ = param_2._8_8_;
  auVar78._0_8_ = plVar49;
  std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
            ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
             local_220,auVar70,auVar78,param_3,param_4,param_5,in_stack_fffffffffffffd60,
             CONCAT71(in_stack_fffffffffffffd69,in_stack_fffffffffffffd68),in_stack_fffffffffffffd70
             ,in_stack_fffffffffffffd78,in_stack_fffffffffffffd80,in_stack_fffffffffffffd88,
             (ulong)in_stack_fffffffffffffd90,
             CONCAT71(in_stack_fffffffffffffd99,in_stack_fffffffffffffd98),in_stack_fffffffffffffda0
             ,in_stack_fffffffffffffda8,in_stack_fffffffffffffdb0);
  lVar53 = extraout_x1;
  if ((local_220[0] & 1) != 0) {
    operator_delete((void *)local_220._16_8_);
    lVar53 = extraout_x1_00;
  }
  if (((DAT_0052bb20 & 1) == 0) &&
     (iVar48 = __cxa_guard_acquire((char *)&DAT_0052bb20,lVar53,ppuVar54,plVar49,param_2._8_8_,
                                   param_3,param_4,param_5), lVar53 = extraout_x1_06, iVar48 != 0))
  {
    auVar46._8_8_ = _UNK_0050d050;
    auVar46._0_8_ = _DAT_0050d048;
    uStack_88 = _UNK_0050d050;
    local_90 = _DAT_0050d048;
    uStack_78 = _UNK_0050d060;
    local_80 = _DAT_0050d058;
    uStack_68 = _UNK_0050d070;
    local_70 = _DAT_0050d068;
    uStack_58 = _UNK_0050d080;
    uStack_60 = _DAT_0050d078;
                    /* try { // try from 0032d8bc to 0032d8d3 has its CatchHandler @ 0032d97c */
    plVar49 = (long *)&stack0xfffffffffffffdb0;
    in_d1 = _DAT_0050d058;
    in_register_00005028 = _UNK_0050d060;
    in_d2 = _DAT_0050d068;
    in_d3 = _DAT_0050d078;
    FUN_0032dc80(auVar46,_DAT_0050d058,_DAT_0050d068,_DAT_0050d078,in_d4,in_d5,in_d6,in_d7,
                 (long *)&DAT_0052bb08,(int *)&local_90,4,plVar49,param_2._8_8_,param_3,param_4,
                 param_5);
    ppuVar54 = &PTR_LOOP_005089e0;
    __cxa_atexit(FUN_0032dcf8,&DAT_0052bb08);
    __cxa_guard_release((undefined4 *)&DAT_0052bb20,extraout_x1_07,ppuVar54,plVar49,param_2._8_8_,
                        param_3,param_4,param_5);
    lVar53 = extraout_x1_08;
  }
  if (((DAT_0052bb40 & 1) == 0) &&
     (iVar48 = __cxa_guard_acquire((char *)&DAT_0052bb40,lVar53,ppuVar54,plVar49,param_2._8_8_,
                                   param_3,param_4,param_5), lVar53 = extraout_x1_09, iVar48 != 0))
  {
    memcpy(&local_90,&DAT_0050d088,0x50);
                    /* try { // try from 0032d924 to 0032d93b has its CatchHandler @ 0032d96c */
    plVar49 = (long *)&stack0xfffffffffffffdb0;
    auVar18._4_4_ = extraout_var_68;
    auVar18._0_4_ = extraout_s0_68;
    auVar18._8_8_ = extraout_var_x00138;
    FUN_0032dd00(auVar18,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&DAT_0052bb28,
                 (int *)&local_90,5,plVar49,param_2._8_8_,param_3,param_4,param_5);
    ppuVar54 = &PTR_LOOP_005089e0;
    __cxa_atexit(FUN_0032dcf8,&DAT_0052bb28);
    __cxa_guard_release((undefined4 *)&DAT_0052bb40,extraout_x1_10,ppuVar54,plVar49,param_2._8_8_,
                        param_3,param_4,param_5);
    lVar53 = extraout_x1_11;
  }
  local_90 = 0;
  uStack_88 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 0032d428 to 0032d433 has its CatchHandler @ 0032da4c */
  (*this->vftablePtr->vfunction43)(this,lVar53);
  if (local_230 == 0) {
                    /* try { // try from 0032d7bc to 0032d7cb has its CatchHandler @ 0032d9a4 */
    auVar19._4_4_ = extraout_var_30;
    auVar19._0_4_ = extraout_s0_30;
    auVar19._8_8_ = extraout_var_x00100;
    FUN_002ca5f0(auVar19,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffdb0
                 ,"No Active Guardian",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d7cc to 0032d7d7 has its CatchHandler @ 0032d990 */
    auVar20._4_4_ = extraout_var_64;
    auVar20._0_4_ = extraout_s0_64;
    auVar20._8_8_ = extraout_var_x00134;
    FUN_002cfaa0(auVar20,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                 (undefined8 *)&stack0xfffffffffffffdb0,ppuVar54,plVar49,param_2._8_8_,param_3,
                 param_4,param_5);
    uVar60 = extraout_s0_65;
    uVar61 = extraout_var_65;
    uVar62 = extraout_var_x00135;
    if ((in_stack_fffffffffffffdb0 & 1) != 0) goto LAB_0032d7e4;
  }
  else {
                    /* try { // try from 0032d43c to 0032d44b has its CatchHandler @ 0032da2c */
    auVar21._4_4_ = extraout_var_30;
    auVar21._0_4_ = extraout_s0_30;
    auVar21._8_8_ = extraout_var_x00100;
    FUN_002ca5f0(auVar21,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd98
                 ,"Anchor UUID: ",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d454 to 0032d45f has its CatchHandler @ 0032da28 */
    auVar22._4_4_ = extraout_var_31;
    auVar22._0_4_ = extraout_s0_31;
    auVar22._8_8_ = extraout_var_x00101;
    FUN_002debcc((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 &stack0xfffffffffffffd80,auVar22,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 local_230 + 0xa0,extraout_x1_01,ppuVar54,plVar49,param_2._8_8_,param_3,param_4,
                 param_5);
    pbVar55 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              ((ulong)in_stack_fffffffffffffd80 >> 1 & 0x7f);
    pvVar59 = (void *)((ulong)&stack0xfffffffffffffd80 | 1);
    if (((ulong)in_stack_fffffffffffffd80 & 1) != 0) {
      pbVar55 = in_stack_fffffffffffffd88;
      pvVar59 = in_stack_fffffffffffffd90;
    }
                    /* try { // try from 0032d47c to 0032d483 has its CatchHandler @ 0032da10 */
    auVar23._4_4_ = extraout_var_32;
    auVar23._0_4_ = extraout_s0_32;
    auVar23._8_8_ = extraout_var_x00102;
    pbVar52 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar23,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xfffffffffffffd98,pvVar59,(ulong)pbVar55);
    pvVar59 = *(void **)(pbVar52 + 0x10);
    uVar50 = *(ulong *)pbVar52;
    auVar79 = *(undefined1 (*) [16])pbVar52;
    *(undefined8 *)(pbVar52 + 8) = 0;
    *(undefined8 *)(pbVar52 + 0x10) = 0;
    *(undefined8 *)pbVar52 = 0;
                    /* try { // try from 0032d49c to 0032d4a7 has its CatchHandler @ 0032d9f8 */
    FUN_002cfaa0(auVar79,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                 (undefined8 *)&stack0xfffffffffffffdb0,pbVar55,plVar49,param_2._8_8_,param_3,
                 param_4,param_5);
    uVar60 = extraout_s0_33;
    uVar61 = extraout_var_33;
    uVar62 = extraout_var_x00103;
    local_240 = in_stack_fffffffffffffda8;
    if ((uVar50 & 1) != 0) {
      operator_delete(pvVar59);
      uVar60 = extraout_s0_34;
      uVar61 = extraout_var_34;
      uVar62 = extraout_var_x00104;
      local_240 = in_stack_fffffffffffffda8;
    }
    if (((ulong)in_stack_fffffffffffffd80 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffd90);
      uVar60 = extraout_s0_35;
      uVar61 = extraout_var_35;
      uVar62 = extraout_var_x00105;
    }
    if (((byte)in_stack_fffffffffffffd98 & 1) != 0) {
      operator_delete(local_240);
      uVar60 = extraout_s0_36;
      uVar61 = extraout_var_36;
      uVar62 = extraout_var_x00106;
    }
                    /* try { // try from 0032d4d8 to 0032d4e7 has its CatchHandler @ 0032d9f4 */
    auVar24._4_4_ = uVar61;
    auVar24._0_4_ = uVar60;
    auVar24._8_8_ = uVar62;
    FUN_002ca5f0(auVar24,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd98
                 ,"IsStageActive: ",pbVar55,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d4f0 to 0032d4fb has its CatchHandler @ 0032d9f0 */
    auVar25._4_4_ = extraout_var_37;
    auVar25._0_4_ = extraout_s0_37;
    auVar25._8_8_ = extraout_var_x00107;
    std::__ndk1::to_string
              ((ulong *)&stack0xfffffffffffffd80,auVar25,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (uint)*(byte *)(local_230 + 0x91),extraout_x1_02,pbVar55,plVar49,param_2._8_8_,
               param_3,param_4,param_5);
    bVar80 = SUB81(in_stack_fffffffffffffd80,0);
    pbVar55 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)
              ((ulong)in_stack_fffffffffffffd80 >> 1 & 0x7f);
    pvVar59 = (void *)((ulong)&stack0xfffffffffffffd80 | 1);
    if (((ulong)in_stack_fffffffffffffd80 & 1) != 0) {
      pbVar55 = in_stack_fffffffffffffd88;
      pvVar59 = in_stack_fffffffffffffd90;
    }
                    /* try { // try from 0032d518 to 0032d51f has its CatchHandler @ 0032d9ec */
    auVar26._4_4_ = extraout_var_38;
    auVar26._0_4_ = extraout_s0_38;
    auVar26._8_8_ = extraout_var_x00108;
    pbVar52 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar26,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xfffffffffffffd98,pvVar59,(ulong)pbVar55);
    pvVar59 = *(void **)(pbVar52 + 0x10);
    uVar50 = *(ulong *)pbVar52;
    auVar79 = *(undefined1 (*) [16])pbVar52;
    *(undefined8 *)(pbVar52 + 8) = 0;
    *(undefined8 *)(pbVar52 + 0x10) = 0;
    *(undefined8 *)pbVar52 = 0;
                    /* try { // try from 0032d538 to 0032d543 has its CatchHandler @ 0032d9e8 */
    FUN_002cfaa0(auVar79,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                 (undefined8 *)&stack0xfffffffffffffdb0,pbVar55,plVar49,param_2._8_8_,param_3,
                 param_4,param_5);
    uVar60 = extraout_s0_39;
    uVar61 = extraout_var_39;
    uVar62 = extraout_var_x00109;
    if ((uVar50 & 1) != 0) {
      operator_delete(pvVar59);
      uVar60 = extraout_s0_40;
      uVar61 = extraout_var_40;
      uVar62 = extraout_var_x00110;
    }
    if (((byte)bVar80 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffd90);
      uVar60 = extraout_s0_41;
      uVar61 = extraout_var_41;
      uVar62 = extraout_var_x00111;
    }
    if (((byte)in_stack_fffffffffffffd98 & 1) != 0) {
      operator_delete(local_240);
      uVar60 = extraout_s0_42;
      uVar61 = extraout_var_42;
      uVar62 = extraout_var_x00112;
    }
                    /* try { // try from 0032d574 to 0032d583 has its CatchHandler @ 0032d9e4 */
    auVar27._4_4_ = uVar61;
    auVar27._0_4_ = uVar60;
    auVar27._8_8_ = uVar62;
    FUN_002ca5f0(auVar27,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd98
                 ,"StageStatus: ",pbVar55,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d590 to 0032d5b7 has its CatchHandler @ 0032dbe0 */
    puVar56 = &DAT_0023b2f8;
    puVar57 = (undefined8 *)&stack0xfffffffffffffd80;
    puVar58 = auStack_98;
    auVar28._4_4_ = extraout_var_43;
    auVar28._0_4_ = extraout_s0_43;
    auVar28._8_8_ = extraout_var_x00113;
    auVar79 = FUN_00334770(auVar28,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&DAT_0052bb08,
                           (int *)(local_230 + 0xe8),&DAT_0023b2f8,puVar57,puVar58,param_3,param_4,
                           param_5);
    auVar29._4_4_ = extraout_var_44;
    auVar29._0_4_ = extraout_s0_44;
    auVar29._8_8_ = extraout_var_x00114;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar29,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &stack0xfffffffffffffd98,*(char **)(auVar79._0_8_ + 0x28));
    pvVar59 = *(void **)extraout_x0[1];
    uVar50 = *(ulong *)*extraout_x0;
    auVar79 = *extraout_x0;
    *(undefined8 *)(*extraout_x0 + 8) = 0;
    *(undefined8 *)extraout_x0[1] = 0;
    *(undefined8 *)*extraout_x0 = 0;
                    /* try { // try from 0032d5d0 to 0032d5db has its CatchHandler @ 0032d9d0 */
    FUN_002cfaa0(auVar79,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                 (undefined8 *)&stack0xfffffffffffffdb0,puVar56,puVar57,puVar58,param_3,param_4,
                 param_5);
    uVar60 = extraout_s0_45;
    uVar61 = extraout_var_45;
    uVar62 = extraout_var_x00115;
    if ((uVar50 & 1) != 0) {
      operator_delete(pvVar59);
      uVar60 = extraout_s0_46;
      uVar61 = extraout_var_46;
      uVar62 = extraout_var_x00116;
    }
    if (((byte)in_stack_fffffffffffffd98 & 1) != 0) {
      operator_delete(local_240);
      uVar60 = extraout_s0_47;
      uVar61 = extraout_var_47;
      uVar62 = extraout_var_x00117;
    }
                    /* try { // try from 0032d5fc to 0032d60b has its CatchHandler @ 0032d9cc */
    auVar30._4_4_ = uVar61;
    auVar30._0_4_ = uVar60;
    auVar30._8_8_ = uVar62;
    FUN_002ca5f0(auVar30,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd98
                 ,"SetupMode: ",puVar56,puVar57,puVar58,param_3,param_4,param_5);
    piVar81 = (int *)(local_230 + 0x94);
                    /* try { // try from 0032d618 to 0032d63f has its CatchHandler @ 0032dbdc */
    puVar56 = &DAT_0023b2f8;
    plVar49 = (long *)&stack0xfffffffffffffd80;
    param_2._8_8_ = auStack_98;
    auVar31._4_4_ = extraout_var_48;
    auVar31._0_4_ = extraout_s0_48;
    auVar31._8_8_ = extraout_var_x00118;
    auVar79 = FUN_00334770(auVar31,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&DAT_0052bb28,
                           piVar81,&DAT_0023b2f8,plVar49,param_2._8_8_,param_3,param_4,param_5);
    auVar32._4_4_ = extraout_var_49;
    auVar32._0_4_ = extraout_s0_49;
    auVar32._8_8_ = extraout_var_x00119;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(auVar32,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &stack0xfffffffffffffd98,*(char **)(auVar79._0_8_ + 0x28));
    pvVar59 = *(void **)extraout_x0_00[1];
    uVar50 = *(ulong *)*extraout_x0_00;
    auVar79 = *extraout_x0_00;
    *(undefined8 *)(*extraout_x0_00 + 8) = 0;
    *(undefined8 *)extraout_x0_00[1] = 0;
    *(undefined8 *)*extraout_x0_00 = 0;
                    /* try { // try from 0032d658 to 0032d663 has its CatchHandler @ 0032d9c8 */
    FUN_002cfaa0(auVar79,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                 (undefined8 *)&stack0xfffffffffffffdb0,puVar56,plVar49,param_2._8_8_,param_3,
                 param_4,param_5);
    uVar60 = extraout_s0_50;
    uVar61 = extraout_var_50;
    uVar62 = extraout_var_x00120;
    if ((uVar50 & 1) != 0) {
      operator_delete(pvVar59);
      uVar60 = extraout_s0_51;
      uVar61 = extraout_var_51;
      uVar62 = extraout_var_x00121;
    }
    if (((byte)in_stack_fffffffffffffd98 & 1) != 0) {
      operator_delete(local_240);
      uVar60 = extraout_s0_52;
      uVar61 = extraout_var_52;
      uVar62 = extraout_var_x00122;
    }
                    /* try { // try from 0032d684 to 0032d693 has its CatchHandler @ 0032d9c4 */
    auVar33._4_4_ = uVar61;
    auVar33._0_4_ = uVar60;
    auVar33._8_8_ = uVar62;
    FUN_002ca5f0(auVar33,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd98
                 ,"IsValid: ",puVar56,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d69c to 0032d6a7 has its CatchHandler @ 0032d9c0 */
    auVar34._4_4_ = extraout_var_53;
    auVar34._0_4_ = extraout_s0_53;
    auVar34._8_8_ = extraout_var_x00123;
    std::__ndk1::to_string
              ((ulong *)&stack0xfffffffffffffd80,auVar34,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (uint)*(byte *)(local_230 + 0x90),extraout_x1_03,puVar56,plVar49,param_2._8_8_,
               param_3,param_4,param_5);
    pbVar55 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)((ulong)piVar81 >> 1 & 0x7f);
    pvVar59 = (void *)((ulong)&stack0xfffffffffffffd80 | 1);
    if (((ulong)piVar81 & 1) != 0) {
      pbVar55 = in_stack_fffffffffffffd88;
      pvVar59 = in_stack_fffffffffffffd90;
    }
                    /* try { // try from 0032d6c4 to 0032d6cb has its CatchHandler @ 0032d9bc */
    auVar35._4_4_ = extraout_var_54;
    auVar35._0_4_ = extraout_s0_54;
    auVar35._8_8_ = extraout_var_x00124;
    pbVar52 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar35,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xfffffffffffffd98,pvVar59,(ulong)pbVar55);
    pvVar59 = *(void **)(pbVar52 + 0x10);
    uVar50 = *(ulong *)pbVar52;
    auVar79 = *(undefined1 (*) [16])pbVar52;
    *(undefined8 *)(pbVar52 + 8) = 0;
    *(undefined8 *)(pbVar52 + 0x10) = 0;
    *(undefined8 *)pbVar52 = 0;
                    /* try { // try from 0032d6e4 to 0032d6ef has its CatchHandler @ 0032d9b8 */
    FUN_002cfaa0(auVar79,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                 (undefined8 *)&stack0xfffffffffffffdb0,pbVar55,plVar49,param_2._8_8_,param_3,
                 param_4,param_5);
    uVar60 = extraout_s0_55;
    uVar61 = extraout_var_55;
    uVar62 = extraout_var_x00125;
    if ((uVar50 & 1) != 0) {
      operator_delete(pvVar59);
      uVar60 = extraout_s0_56;
      uVar61 = extraout_var_56;
      uVar62 = extraout_var_x00126;
    }
    if (((ulong)piVar81 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffd90);
      uVar60 = extraout_s0_57;
      uVar61 = extraout_var_57;
      uVar62 = extraout_var_x00127;
    }
    if (((byte)in_stack_fffffffffffffd98 & 1) != 0) {
      operator_delete(local_240);
      uVar60 = extraout_s0_58;
      uVar61 = extraout_var_58;
      uVar62 = extraout_var_x00128;
    }
                    /* try { // try from 0032d720 to 0032d72f has its CatchHandler @ 0032d9b4 */
    auVar36._4_4_ = uVar61;
    auVar36._0_4_ = uVar60;
    auVar36._8_8_ = uVar62;
    FUN_002ca5f0(auVar36,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd98
                 ,"NeedsVerify: ",pbVar55,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d738 to 0032d743 has its CatchHandler @ 0032d9b0 */
    auVar37._4_4_ = extraout_var_59;
    auVar37._0_4_ = extraout_s0_59;
    auVar37._8_8_ = extraout_var_x00129;
    std::__ndk1::to_string
              ((ulong *)&stack0xfffffffffffffd80,auVar37,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
               (uint)*(byte *)(local_230 + 0x98),extraout_x1_04,pbVar55,plVar49,param_2._8_8_,
               param_3,param_4,param_5);
    ppuVar54 = (undefined **)((ulong)piVar81 >> 1 & 0x7f);
    pvVar59 = (void *)((ulong)&stack0xfffffffffffffd80 | 1);
    if (((ulong)piVar81 & 1) != 0) {
      ppuVar54 = (undefined **)in_stack_fffffffffffffd88;
      pvVar59 = in_stack_fffffffffffffd90;
    }
                    /* try { // try from 0032d760 to 0032d767 has its CatchHandler @ 0032d9ac */
    auVar38._4_4_ = extraout_var_60;
    auVar38._0_4_ = extraout_s0_60;
    auVar38._8_8_ = extraout_var_x00130;
    pbVar52 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::append
                        (auVar38,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                          *)&stack0xfffffffffffffd98,pvVar59,(ulong)ppuVar54);
    pvVar59 = *(void **)(pbVar52 + 0x10);
    uVar50 = *(ulong *)pbVar52;
    auVar79 = *(undefined1 (*) [16])pbVar52;
    *(undefined8 *)(pbVar52 + 8) = 0;
    *(undefined8 *)(pbVar52 + 0x10) = 0;
    *(undefined8 *)pbVar52 = 0;
                    /* try { // try from 0032d780 to 0032d78b has its CatchHandler @ 0032d9a8 */
    FUN_002cfaa0(auVar79,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_90,
                 (undefined8 *)&stack0xfffffffffffffdb0,ppuVar54,plVar49,param_2._8_8_,param_3,
                 param_4,param_5);
    uVar60 = extraout_s0_61;
    uVar61 = extraout_var_61;
    uVar62 = extraout_var_x00131;
    if ((uVar50 & 1) != 0) {
      operator_delete(pvVar59);
      uVar60 = extraout_s0_62;
      uVar61 = extraout_var_62;
      uVar62 = extraout_var_x00132;
    }
    if (((ulong)piVar81 & 1) != 0) {
      operator_delete(in_stack_fffffffffffffd90);
      uVar60 = extraout_s0_63;
      uVar61 = extraout_var_63;
      uVar62 = extraout_var_x00133;
    }
    if (((byte)in_stack_fffffffffffffd98 & 1) != 0) {
LAB_0032d7e4:
      operator_delete(local_240);
      uVar60 = extraout_s0_66;
      uVar61 = extraout_var_66;
      uVar62 = extraout_var_x00136;
    }
  }
                    /* try { // try from 0032d7e8 to 0032d7f7 has its CatchHandler @ 0032da44 */
  auVar39._4_4_ = uVar61;
  auVar39._0_4_ = uVar60;
  auVar39._8_8_ = uVar62;
  FUN_002ca5f0(auVar39,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xfffffffffffffd68,
               "Active Guardian",ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 0032d7f8 to 0032d803 has its CatchHandler @ 0032da30 */
  auVar40._4_4_ = extraout_var_67;
  auVar40._0_4_ = extraout_s0_67;
  auVar40._8_8_ = extraout_var_x00137;
  auVar45._8_8_ = in_register_00005028;
  auVar45._0_8_ = in_d1;
  FUN_002fd704(auVar40,auVar45,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&stack0xfffffffffffffd68,
               (long *)&local_90,ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
  if ((in_stack_fffffffffffffd68 & 1) != 0) {
    operator_delete(in_stack_fffffffffffffd78);
  }
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar53 = FUN_005061a0(-1,(long *)(local_228 + 1)), lVar53 == 0)) {
    (*local_228->vftablePtr->__cxa_pure_virtual)
              (local_228,extraout_x1_05,ppuVar54,plVar49,param_2._8_8_,param_3,param_4,param_5);
    std::__ndk1::__shared_weak_count::__release_weak(local_228);
  }
  FUN_002d23dc((long *)&local_90);
  FUN_002d23dc((long *)(local_1b8 + 0x30));
  FUN_002d23dc(local_e0);
  FUN_002d23dc(local_c8);
  FUN_002d23dc(local_c8 + 3);
LAB_0032d86c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032fba0  OVR::Guardian::GuardianMapDataMgr::vfunction37  size=3080

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction37
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,char *param_12,ulong param_13,__shared_weak_count *param_14,
          char *param_15,undefined8 param_16)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  ulong uVar11;
  bool bVar12;
  long lVar13;
  long lVar14;
  long *plVar15;
  long extraout_x1;
  long extraout_x1_00;
  long extraout_x1_01;
  long extraout_x1_02;
  long extraout_x1_03;
  long extraout_x1_04;
  long extraout_x1_05;
  long extraout_x1_06;
  long extraout_x1_07;
  long extraout_x1_08;
  long extraout_x1_09;
  long extraout_x1_10;
  long extraout_x1_11;
  long extraout_x1_12;
  long extraout_x1_13;
  long extraout_x1_14;
  long extraout_x1_15;
  long extraout_x1_16;
  long extraout_x1_17;
  long extraout_x1_18;
  long extraout_x1_19;
  long extraout_x1_20;
  long extraout_x1_21;
  long extraout_x1_22;
  undefined8 extraout_x1_23;
  long extraout_x1_24;
  long extraout_x1_25;
  long extraout_x1_26;
  long extraout_x1_27;
  long extraout_x1_28;
  long extraout_x1_29;
  long extraout_x1_30;
  long extraout_x1_31;
  long extraout_x1_32;
  long extraout_x1_33;
  long extraout_x1_34;
  long extraout_x1_35;
  long extraout_x1_36;
  long extraout_x1_37;
  undefined8 extraout_x1_38;
  undefined8 extraout_x1_39;
  undefined8 extraout_x1_40;
  undefined8 extraout_x1_41;
  long extraout_x1_42;
  long extraout_x1_43;
  long extraout_x1_44;
  long extraout_x1_45;
  long extraout_x1_46;
  long extraout_x1_47;
  long extraout_x1_48;
  long extraout_x1_49;
  long extraout_x1_50;
  long extraout_x1_51;
  long extraout_x1_52;
  long extraout_x1_53;
  long extraout_x1_54;
  long extraout_x1_55;
  long extraout_x1_56;
  long extraout_x1_57;
  long extraout_x1_58;
  long extraout_x1_59;
  long extraout_x1_60;
  long extraout_x1_61;
  undefined8 extraout_x1_62;
  char *pcVar16;
  float fVar17;
  float extraout_s0;
  undefined1 in_q0 [16];
  undefined1 auVar18 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined4 in_s1;
  undefined4 in_register_00005024;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  float in_s2;
  undefined4 in_register_00005044;
  float in_s3;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  float fVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  long in_stack_fffffffffffffdc0;
  undefined8 in_stack_fffffffffffffdc8;
  undefined8 in_stack_fffffffffffffdd0;
  __shared_weak_count *in_stack_fffffffffffffdd8;
  uint in_stack_fffffffffffffde0;
  undefined4 in_stack_fffffffffffffde4;
  basic_ostream<char,std::__ndk1::char_traits<char>> *in_stack_fffffffffffffde8;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar26;
  undefined1 (*in_stack_fffffffffffffdf0) [16];
  __shared_weak_count *in_stack_fffffffffffffdf8;
  __shared_weak_count *p_Var27;
  ulong in_stack_fffffffffffffe00;
  __shared_weak_count *in_stack_fffffffffffffe08;
  __shared_weak_count *p_Var28;
  undefined8 *in_stack_fffffffffffffe10;
  undefined8 *puVar29;
  __shared_weak_count *in_stack_fffffffffffffe18;
  __shared_weak_count *p_Var30;
  float local_1e0;
  float fStack_1dc;
  undefined8 *local_1d8;
  __shared_weak_count *local_1d0;
  float local_1c8;
  float local_1c0;
  undefined8 uStack_1b8;
  __shared_weak_count *local_1b0;
  ulong local_1a8;
  __shared_weak_count *local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 local_18c;
  undefined8 local_184;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined8 uStack_147;
  undefined8 local_13c;
  undefined8 uStack_134;
  undefined8 local_12c;
  undefined8 uStack_124;
  undefined1 local_11c;
  undefined2 local_118;
  undefined4 local_114;
  undefined2 local_110;
  undefined8 local_108;
  long *plStack_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined1 local_bc;
  long local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar7 = (int)param_1._0_8_;
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470(&local_1a8,in_q0,CONCAT44(in_register_00005024,in_s1),
                 CONCAT44(in_register_00005044,in_s2),CONCAT44(in_register_00005064,in_s3),in_d4,
                 in_d5,in_d6,in_d7,(long *)this,param_1._0_8_,param_1._8_8_,param_2._0_8_,
                 param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
                    /* try { // try from 0032fc00 to 0032fc07 has its CatchHandler @ 00330940 */
    bVar12 = (*this->vftablePtr->vfunction9)(this);
    param_3._0_8_ = local_1a8 >> 1 & 0x7f;
    param_2._8_8_ = (ulong)&local_1a8 | 1;
    if ((local_1a8 & 1) != 0) {
      param_2._8_8_ = CONCAT44(uStack_194,local_198);
      param_3._0_8_ = local_1a0;
    }
    param_4._0_8_ = 5;
    param_3._8_8_ = "valid";
    if (!bVar12) {
      param_4._0_8_ = 7;
      param_3._8_8_ = "invalid";
    }
    in_stack_fffffffffffffdc0 = (long)iVar7;
                    /* try { // try from 0032fc4c to 0032fc6b has its CatchHandler @ 0033093c */
    pcVar16 = "ForceGuardianSetup: {}, {}, {}";
    auVar18._8_8_ = "ForceGuardianSetup: {}, {}, {}";
    auVar18._0_8_ = 3;
    auVar24._8_8_ = param_2._8_8_;
    auVar24._0_8_ = 0x1e;
    param_2._0_8_ = (ulong *)0x1e;
    FUN_00334c6c(&PTR_s_GuardianMapDataMgr_005267b0,auVar18,auVar24,param_3._0_8_,param_3._8_8_,
                 param_4._0_8_,in_stack_fffffffffffffdc0,in_stack_fffffffffffffdc8,
                 in_stack_fffffffffffffdd0,in_stack_fffffffffffffdd8,in_stack_fffffffffffffde0,
                 (long ****)in_stack_fffffffffffffde8,in_stack_fffffffffffffdf0,
                 in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,
                 in_stack_fffffffffffffe10,in_stack_fffffffffffffe18);
    param_1._8_8_ = pcVar16;
    if ((local_1a8 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_194,local_198));
      param_1._8_8_ = pcVar16;
    }
  }
  (**(code **)(**(long **)&(this->data).field_0x70 + 0xf8))();
  lVar14 = extraout_x1;
  if ((iVar7 == 3) &&
     (bVar12 = (*this->vftablePtr->vfunction9)(this), lVar14 = extraout_x1_00, !bVar12))
  goto LAB_00330774;
  (*this->vftablePtr->vfunction43)(this,lVar14);
  p_Var27 = local_1a0;
  uVar11 = local_1a8;
  lVar14 = extraout_x1_01;
  if ((local_1a0 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_1a0 + 1)), lVar14 = extraout_x1_02, lVar13 == 0)) {
    (*p_Var27->vftablePtr->__cxa_pure_virtual)
              (p_Var27,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
    lVar14 = extraout_x1_08;
  }
  if (uVar11 == 0) goto LAB_00330774;
  (*this->vftablePtr->vfunction43)(this,lVar14);
  p_Var27 = local_1a0;
  cVar3 = *(char *)(local_1a8 + 0x90);
  lVar14 = extraout_x1_03;
  pcVar16 = (char *)param_2._0_8_;
  if ((local_1a0 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_1a0 + 1)), lVar14 = extraout_x1_04,
     pcVar16 = (char *)param_2._0_8_, lVar13 == 0)) {
    (*p_Var27->vftablePtr->__cxa_pure_virtual)
              (p_Var27,extraout_x1_04,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
    lVar14 = extraout_x1_09;
    pcVar16 = (char *)param_2._0_8_;
  }
  if (cVar3 != '\0') {
    if (iVar7 != 1) {
      (**(code **)(**(long **)&(this->data).field_0x30 + 0x20))();
      lVar14 = extraout_x1_05;
    }
    (*this->vftablePtr->vfunction43)(this,lVar14);
    if (*(char *)(local_1a8 + 0x91) == '\0') {
      bVar12 = false;
      lVar14 = extraout_x1_06;
    }
    else {
                    /* try { // try from 0032fd4c to 0032fd57 has its CatchHandler @ 00330868 */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_06);
      p_Var27 = local_1d0;
      if (*(int *)(local_1d8 + 0x27) < 0) {
        bVar12 = false;
      }
      else {
        bVar12 = *(int *)(local_1d8 + 0x27) <
                 (int)((ulong)(local_1d8[0x25] - local_1d8[0x24]) >> 3) * -0x55555555;
      }
      bVar12 = (bool)(bVar12 ^ 1);
      lVar14 = extraout_x1_07;
      if ((local_1d0 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(local_1d0 + 1)), lVar14 = extraout_x1_10, lVar13 == 0))
      {
        (*p_Var27->vftablePtr->__cxa_pure_virtual)
                  (p_Var27,extraout_x1_10,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
        lVar14 = extraout_x1_11;
      }
    }
    p_Var27 = local_1a0;
    if ((local_1a0 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(local_1a0 + 1)), lVar14 = extraout_x1_12, lVar13 == 0)) {
      (*p_Var27->vftablePtr->__cxa_pure_virtual)
                (p_Var27,extraout_x1_12,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
      lVar14 = extraout_x1_13;
    }
    if (bVar12) {
      (*this->vftablePtr->vfunction43)(this,lVar14);
      *(undefined1 *)(local_1a8 + 0x91) = 0;
      lVar14 = extraout_x1_14;
      if ((local_1a0 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(local_1a0 + 1)), lVar14 = extraout_x1_15, lVar13 == 0))
      {
        (*local_1a0->vftablePtr->__cxa_pure_virtual)
                  (local_1a0,extraout_x1_15,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(local_1a0);
        lVar14 = extraout_x1_16;
      }
    }
    (*this->vftablePtr->vfunction43)(this,lVar14);
                    /* try { // try from 0032fea0 to 0032feab has its CatchHandler @ 003308f4 */
    (*this->vftablePtr->vfunction47)(this,&uStack_1b8);
    lVar14 = extraout_x1_17;
    if ((local_1b0 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(local_1b0 + 1)), lVar14 = extraout_x1_18, lVar13 == 0)) {
      (*local_1b0->vftablePtr->__cxa_pure_virtual)
                (local_1b0,extraout_x1_18,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(local_1b0);
      lVar14 = extraout_x1_19;
    }
  }
  local_1a0 = DAT_0020f890;
  local_198 = 0x3f99999a;
  local_1a8 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  local_184 = 0;
  local_18c = 0;
  local_17c = 0x3f800000;
  uStack_134 = 0;
  local_13c = 0;
  uStack_124 = 0;
  local_12c = 0;
  local_118 = 0x100;
  local_11c = 0;
  uStack_170 = 0;
  uStack_160 = 0;
  uStack_168 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_147 = 0;
  uStack_14f = 0;
  uStack_148 = 0;
  local_114 = 2;
  local_f0 = 0;
  local_ec = 0x3f800000;
  local_d0 = 0x3f800000;
  local_110 = 0;
  plStack_100 = (long *)0x0;
  uStack_f8 = 0;
  local_108 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_e8 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_bc = 1;
  uStack_b0 = 0;
  local_b8 = 0;
  lStack_a0 = 0;
  uStack_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  lStack_88 = 0;
  local_78 = 0;
  local_70 = 0xffffffff;
  local_178 = 0xbfd6666600000000;
                    /* try { // try from 0032ff94 to 0032ff9f has its CatchHandler @ 00330938 */
  (*this->vftablePtr->vfunction43)(this,lVar14);
  p_Var27 = local_1d0;
  local_1a8 = CONCAT44(local_1a8._4_4_,*(undefined4 *)local_1d8);
  lVar14 = extraout_x1_20;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_1d0 + 1)), lVar14 = extraout_x1_21, lVar13 == 0)) {
    (*p_Var27->vftablePtr->__cxa_pure_virtual)
              (p_Var27,extraout_x1_21,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
    lVar14 = extraout_x1_22;
  }
                    /* try { // try from 0032ffe0 to 0032ffeb has its CatchHandler @ 00330934 */
  (*this->vftablePtr->vfunction43)(this,lVar14);
  p_Var27 = local_1d0;
  local_108 = local_1d8[0x14];
  plStack_100 = (long *)local_1d8[0x15];
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(-1,(long *)(local_1d0 + 1)), lVar14 == 0)) {
    (*p_Var27->vftablePtr->__cxa_pure_virtual)
              (p_Var27,extraout_x1_23,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
  }
                    /* try { // try from 00330038 to 0033003f has its CatchHandler @ 00330958 */
  if ((iVar7 == 3) || (bVar12 = (*this->vftablePtr->vfunction9)(this), !bVar12)) {
LAB_003303c0:
    if (2 < (DAT_005267c0 & 0xf)) {
                    /* try { // try from 003303dc to 003303ef has its CatchHandler @ 00330870 */
      param_2._8_8_ = 0x31;
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "ForceGuardianSetup - overwriteGuardianForcedSetup",0x31);
    }
                    /* try { // try from 003303f8 to 00330447 has its CatchHandler @ 00330958 */
    plVar15 = (*this->vftablePtr->vfunction41)(this);
    pcVar16 = (char *)&local_1a8;
    param_1._8_8_ = plStack_100;
    (**(code **)(*plVar15 + 0x98))(plVar15,local_108);
    if (iVar7 != 3) {
      bVar12 = false;
      goto LAB_00330438;
    }
    (**(code **)(**(long **)&(this->data).field_0x30 + 0x188))();
    bVar12 = false;
  }
  else {
                    /* try { // try from 00330044 to 0033004b has its CatchHandler @ 00330864 */
    FUN_0032a100((long)this);
                    /* try { // try from 00330058 to 0033005f has its CatchHandler @ 00330860 */
    (**(code **)(**(long **)&(this->data).field_0x28 + 0xb8))(&local_1d8);
    uVar19 = 0;
    uVar21 = 0;
    local_1e0 = local_1c8;
    fStack_1dc = local_1c0;
                    /* try { // try from 00330074 to 0033007f has its CatchHandler @ 0033085c */
    (*this->vftablePtr->vfunction43)(this,extraout_x1_24);
    if (*(char *)((long)in_stack_fffffffffffffe10 + 0x91) == '\0') {
      bVar12 = false;
      lVar14 = extraout_x1_25;
      fVar17 = local_1c0;
      p_Var27 = in_stack_fffffffffffffe08;
    }
    else {
                    /* try { // try from 00330094 to 0033009f has its CatchHandler @ 0033083c */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_25);
      if (*(int *)(in_stack_fffffffffffffe00 + 0x138) < 0) {
        bVar12 = false;
        lVar14 = extraout_x1_26;
        fVar17 = local_1c0;
      }
      else {
                    /* try { // try from 003300b4 to 003300bf has its CatchHandler @ 003307e4 */
        (*this->vftablePtr->vfunction43)(this,extraout_x1_26);
        iVar1 = *(int *)(in_stack_fffffffffffffdf0[0x13] + 8);
                    /* try { // try from 003300d0 to 003300db has its CatchHandler @ 003307ac */
        (*this->vftablePtr->vfunction43)(this,extraout_x1_27);
        bVar12 = iVar1 < (int)((ulong)(*(long *)(CONCAT44(in_stack_fffffffffffffde4,
                                                          in_stack_fffffffffffffde0) + 0x128) -
                                      *(long *)(CONCAT44(in_stack_fffffffffffffde4,
                                                         in_stack_fffffffffffffde0) + 0x120)) >> 3)
                         * -0x55555555;
        lVar14 = extraout_x1_28;
        fVar17 = local_1c0;
        pbVar26 = in_stack_fffffffffffffde8;
        p_Var27 = in_stack_fffffffffffffdf8;
        if ((in_stack_fffffffffffffde8 != (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x0)
           && (lVar13 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffde8 + 8)),
              lVar14 = extraout_x1_29, fVar17 = local_1c0, p_Var27 = in_stack_fffffffffffffdf8,
              lVar13 == 0)) {
          (*(*(__shared_weak_count_vftable **)in_stack_fffffffffffffde8)->__cxa_pure_virtual)
                    (in_stack_fffffffffffffde8,extraout_x1_29,param_1._8_8_,pcVar16,param_2._8_8_,
                     param_3._0_8_,param_3._8_8_,param_4._0_8_);
          std::__ndk1::__shared_weak_count::__release_weak
                    ((__shared_weak_count *)in_stack_fffffffffffffde8);
          lVar14 = extraout_x1_30;
          fVar17 = local_1c0;
          p_Var27 = in_stack_fffffffffffffdf8;
        }
        in_stack_fffffffffffffde8 = pbVar26;
        in_stack_fffffffffffffdf8 = p_Var27;
        if ((p_Var27 != (__shared_weak_count *)0x0) &&
           (lVar13 = FUN_005061a0(-1,(long *)(p_Var27 + 1)), lVar14 = extraout_x1_31, lVar13 == 0))
        {
          (*p_Var27->vftablePtr->__cxa_pure_virtual)
                    (p_Var27,extraout_x1_31,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                     param_3._8_8_,param_4._0_8_);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
          lVar14 = extraout_x1_32;
        }
      }
      p_Var27 = in_stack_fffffffffffffe08;
      if ((in_stack_fffffffffffffe08 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffe08 + 1)), lVar14 = extraout_x1_33
         , lVar13 == 0)) {
        (*in_stack_fffffffffffffe08->vftablePtr->__cxa_pure_virtual)
                  (in_stack_fffffffffffffe08,extraout_x1_33,param_1._8_8_,pcVar16,param_2._8_8_,
                   param_3._0_8_,param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffe08);
        lVar14 = extraout_x1_34;
      }
    }
    puVar29 = in_stack_fffffffffffffe10;
    p_Var30 = in_stack_fffffffffffffe18;
    if ((in_stack_fffffffffffffe18 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffe18 + 1)), lVar14 = extraout_x1_35,
       puVar29 = in_stack_fffffffffffffe10, lVar13 == 0)) {
      (*in_stack_fffffffffffffe18->vftablePtr->__cxa_pure_virtual)
                (in_stack_fffffffffffffe18,extraout_x1_35,param_1._8_8_,pcVar16,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffe18);
      lVar14 = extraout_x1_36;
      puVar29 = in_stack_fffffffffffffe10;
    }
    if (bVar12) {
                    /* try { // try from 003301d8 to 003301e3 has its CatchHandler @ 00330838 */
      (*this->vftablePtr->vfunction43)(this,lVar14);
                    /* try { // try from 003301f0 to 003301fb has its CatchHandler @ 00330830 */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_37);
      lVar14 = puVar29[0x24];
      iVar1 = *(int *)(in_stack_fffffffffffffe00 + 0x138);
      p_Var28 = p_Var27;
      if ((p_Var27 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(p_Var27 + 1)), lVar13 == 0)) {
        (*p_Var27->vftablePtr->__cxa_pure_virtual)
                  (p_Var27,extraout_x1_38,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
      }
      in_stack_fffffffffffffe18 = p_Var30;
      if ((p_Var30 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(p_Var30 + 1)), lVar13 == 0)) {
        (*p_Var30->vftablePtr->__cxa_pure_virtual)
                  (p_Var30,extraout_x1_39,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var30);
      }
      in_stack_fffffffffffffe10 = (undefined8 *)0x0;
      in_stack_fffffffffffffe00 = 0;
                    /* try { // try from 0033027c to 0033028f has its CatchHandler @ 0033082c */
      param_1._8_8_ = &stack0xfffffffffffffe10;
      pcVar16 = &stack0xfffffffffffffe00;
      fVar17 = (float)FUN_002eb1b0((long *)(lVar14 + (long)iVar1 * 0x18),&local_1e0,
                                   (undefined8 *)param_1._8_8_,(undefined8 *)pcVar16);
    }
    else {
                    /* try { // try from 0033029c to 003302a7 has its CatchHandler @ 00330828 */
      auVar18 = (*this->vftablePtr->vfunction43)(this,lVar14);
      auVar6._4_4_ = uVar19;
      auVar6._0_4_ = fVar17;
      auVar6._8_8_ = uVar21;
      in_stack_fffffffffffffe10 = puVar29;
                    /* try { // try from 003302b4 to 003302b7 has its CatchHandler @ 00330824 */
      FUN_002d1ec8(auVar18,auVar6,in_s2,in_s3,(float *)((long)puVar29 + 0xcc),
                   (undefined8 *)((long)puVar29 + 0x14));
      fVar17 = *(float *)((long)puVar29 + 0xdc);
      in_s3 = *(float *)((long)puVar29 + 0xe4);
      in_register_00005064 = 0;
      fVar22 = in_s2 + in_s3;
      p_Var28 = p_Var27;
      in_stack_fffffffffffffe18 = p_Var30;
      if ((p_Var30 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(-1,(long *)(p_Var30 + 1)), p_Var28 = p_Var27, lVar14 == 0)) {
        (*p_Var30->vftablePtr->__cxa_pure_virtual)
                  (p_Var30,extraout_x1_40,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var30);
        p_Var28 = p_Var27;
      }
      in_register_00005044 = 0;
      fVar22 = fVar22 - fStack_1dc;
      fVar17 = (extraout_s0 + fVar17) - local_1e0;
      fVar17 = -(SQRT(fVar17 + fVar17 * fVar22 * fVar22) + DAT_00233640);
      in_s2 = DAT_00233640;
    }
    if (-2.0 <= fVar17) goto LAB_003303c0;
    if (2 < (DAT_005267c0 & 0xf)) {
                    /* try { // try from 00330348 to 0033035b has its CatchHandler @ 003307a8 */
      pcVar16 = "ForceGuardianSetup - addNewGuardian";
      param_2._8_8_ = 0x23;
      param_1._8_8_ = DAT_005267b8;
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "ForceGuardianSetup - addNewGuardian",0x23);
    }
                    /* try { // try from 00330364 to 00330373 has its CatchHandler @ 00330958 */
    (*this->vftablePtr->vfunction4)(this,(long *)&local_1a8,param_1._8_8_);
                    /* try { // try from 0033037c to 00330387 has its CatchHandler @ 0033081c */
    auVar23._8_8_ = param_1._8_8_;
    auVar23._0_8_ = &stack0xfffffffffffffdd0;
    auVar25._8_8_ = param_2._8_8_;
    auVar25._0_8_ = pcVar16;
    (*this->vftablePtr->vfunction46)
              (this,auVar23,auVar25,param_3._0_8_,param_3._8_8_,param_4._0_8_,
               in_stack_fffffffffffffdc0,in_stack_fffffffffffffdc8,in_stack_fffffffffffffdd0,
               (long)in_stack_fffffffffffffdd8,
               (long *)CONCAT44(in_stack_fffffffffffffde4,in_stack_fffffffffffffde0),
               in_stack_fffffffffffffde8,(ulong)in_stack_fffffffffffffdf0,
               (ulong)in_stack_fffffffffffffdf8,in_stack_fffffffffffffe00,p_Var28,
               in_stack_fffffffffffffe10);
    if ((in_stack_fffffffffffffdd8 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffdd8 + 1)), lVar14 == 0)) {
      (*in_stack_fffffffffffffdd8->vftablePtr->__cxa_pure_virtual)
                (in_stack_fffffffffffffdd8,extraout_x1_41,param_1._8_8_,pcVar16,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffdd8);
    }
    bVar12 = true;
LAB_00330438:
    (*this->vftablePtr->vfunction3)(this);
  }
                    /* try { // try from 00330450 to 0033045b has its CatchHandler @ 00330930 */
  (*this->vftablePtr->vfunction44)(this);
  if (local_1d8 == (undefined8 *)0x0) {
    bVar8 = false;
    lVar14 = extraout_x1_42;
    p_Var27 = in_stack_fffffffffffffe18;
  }
  else {
                    /* try { // try from 0033046c to 00330477 has its CatchHandler @ 003308bc */
    (*this->vftablePtr->vfunction44)(this);
    bVar8 = iVar7 == 1 && *(char *)(in_stack_fffffffffffffe10 + 0x12) != '\0';
    lVar14 = extraout_x1_43;
    p_Var27 = in_stack_fffffffffffffe18;
    if ((in_stack_fffffffffffffe18 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(in_stack_fffffffffffffe18 + 1)), lVar14 = extraout_x1_44,
       lVar13 == 0)) {
      (*in_stack_fffffffffffffe18->vftablePtr->__cxa_pure_virtual)
                (in_stack_fffffffffffffe18,extraout_x1_44,param_1._8_8_,pcVar16,param_2._8_8_,
                 param_3._0_8_,param_3._8_8_,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(in_stack_fffffffffffffe18);
      lVar14 = extraout_x1_45;
    }
  }
  p_Var30 = local_1d0;
  plVar15 = (long *)DAT_005267b8;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(-1,(long *)(local_1d0 + 1)), lVar14 = extraout_x1_46,
     plVar15 = (long *)DAT_005267b8, lVar13 == 0)) {
    (*p_Var30->vftablePtr->__cxa_pure_virtual)
              (p_Var30,extraout_x1_46,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var30);
    lVar14 = extraout_x1_61;
    plVar15 = (long *)DAT_005267b8;
  }
  DAT_005267b8 = (ulong)plVar15;
  if (bVar8) {
    if (2 < (DAT_005267c0 & 0xf)) {
                    /* try { // try from 00330500 to 00330513 has its CatchHandler @ 00330858 */
      pcVar16 = 
      "ForceGuardianSetup: Copying previous guardian info over due to shortened stationary setup";
      param_2._8_8_ = 0x59;
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,(ulong)plVar15,
                         "ForceGuardianSetup: Copying previous guardian info over due to shortened stationary setup"
                         ,0x59);
      lVar14 = extraout_x1_47;
      param_1._8_8_ = plVar15;
    }
    if (!bVar12) {
                    /* try { // try from 00330520 to 0033052b has its CatchHandler @ 00330854 */
      (*this->vftablePtr->vfunction44)(this);
      puVar29 = local_1d8;
                    /* try { // try from 00330538 to 00330543 has its CatchHandler @ 0033084c */
      (*this->vftablePtr->vfunction43)(this,extraout_x1_48);
      uVar21 = *puVar29;
      uVar19 = (undefined4)uVar21;
      uVar20 = (undefined4)((ulong)uVar21 >> 0x20);
      uVar9 = puVar29[2];
      uVar10 = puVar29[3];
      in_stack_fffffffffffffe10[1] = puVar29[1];
      *in_stack_fffffffffffffe10 = uVar21;
      in_stack_fffffffffffffe10[3] = uVar10;
      in_stack_fffffffffffffe10[2] = uVar9;
      lVar14 = extraout_x1_49;
      if (puVar29 != in_stack_fffffffffffffe10) {
        uVar21 = puVar29[4];
        in_stack_fffffffffffffe10[5] = puVar29[5];
        in_stack_fffffffffffffe10[4] = uVar21;
        uVar21 = puVar29[6];
        *(undefined4 *)(in_stack_fffffffffffffe10 + 7) = *(undefined4 *)(puVar29 + 7);
        in_stack_fffffffffffffe10[6] = uVar21;
        uVar21 = *(undefined8 *)((long)puVar29 + 0x3c);
        *(undefined4 *)((long)in_stack_fffffffffffffe10 + 0x44) =
             *(undefined4 *)((long)puVar29 + 0x44);
        *(undefined8 *)((long)in_stack_fffffffffffffe10 + 0x3c) = uVar21;
        memcpy(in_stack_fffffffffffffe10 + 9,puVar29 + 9,0x68);
        uVar21 = puVar29[0x16];
        in_stack_fffffffffffffe10[0x17] = puVar29[0x17];
        in_stack_fffffffffffffe10[0x16] = uVar21;
        uVar2 = *(undefined4 *)(puVar29 + 0x19);
        in_stack_fffffffffffffe10[0x18] = puVar29[0x18];
        *(undefined4 *)(in_stack_fffffffffffffe10 + 0x19) = uVar2;
        auVar18 = *(undefined1 (*) [16])((long)puVar29 + 0xcc);
        *(long *)((long)in_stack_fffffffffffffe10 + 0xd4) = auVar18._8_8_;
        *(long *)((long)in_stack_fffffffffffffe10 + 0xcc) = auVar18._0_8_;
        uVar2 = *(undefined4 *)((long)puVar29 + 0xe4);
        *(undefined8 *)((long)in_stack_fffffffffffffe10 + 0xdc) =
             *(undefined8 *)((long)puVar29 + 0xdc);
        *(undefined4 *)((long)in_stack_fffffffffffffe10 + 0xe4) = uVar2;
        uVar4 = *(undefined1 *)((long)puVar29 + 0xec);
        *(undefined4 *)(in_stack_fffffffffffffe10 + 0x1d) = *(undefined4 *)(puVar29 + 0x1d);
        *(undefined1 *)((long)in_stack_fffffffffffffe10 + 0xec) = uVar4;
                    /* try { // try from 003305d8 to 003305f3 has its CatchHandler @ 00330874 */
        FUN_00307974(auVar18,CONCAT44(uVar20,uVar19),CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                     in_stack_fffffffffffffe10 + 0x1e,(long *)puVar29[0x1e],(long *)puVar29[0x1f],
                     pcVar16,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        FUN_00307974(extraout_q0,CONCAT44(uVar20,uVar19),CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                     in_stack_fffffffffffffe10 + 0x21,(long *)puVar29[0x21],(long *)puVar29[0x22],
                     pcVar16,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        param_1._8_8_ = puVar29[0x25];
        FUN_0033338c(extraout_q0_00,CONCAT44(uVar20,uVar19),CONCAT44(in_register_00005044,in_s2),
                     CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,
                     in_stack_fffffffffffffe10 + 0x24,(long *)puVar29[0x24],(long *)param_1._8_8_,
                     pcVar16,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
        lVar14 = extraout_x1_50;
      }
      *(undefined4 *)(in_stack_fffffffffffffe10 + 0x27) = *(undefined4 *)(puVar29 + 0x27);
      if ((p_Var27 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(p_Var27 + 1)), lVar14 = extraout_x1_51, lVar13 == 0)) {
        (*p_Var27->vftablePtr->__cxa_pure_virtual)
                  (p_Var27,extraout_x1_51,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
        lVar14 = extraout_x1_52;
      }
      p_Var27 = local_1d0;
      if ((local_1d0 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(-1,(long *)(local_1d0 + 1)), lVar14 = extraout_x1_53, lVar13 == 0))
      {
        (*p_Var27->vftablePtr->__cxa_pure_virtual)
                  (p_Var27,extraout_x1_53,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                   param_3._8_8_,param_4._0_8_);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
        lVar14 = extraout_x1_54;
      }
    }
                    /* try { // try from 00330664 to 0033066f has its CatchHandler @ 003308b8 */
    (*this->vftablePtr->vfunction43)(this,lVar14);
    p_Var27 = local_1d0;
    *(undefined1 *)(local_1d8 + 0x12) = 0;
    lVar14 = extraout_x1_55;
    if ((local_1d0 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(local_1d0 + 1)), lVar14 = extraout_x1_56, lVar13 == 0)) {
      (*p_Var27->vftablePtr->__cxa_pure_virtual)
                (p_Var27,extraout_x1_56,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
      lVar14 = extraout_x1_57;
    }
                    /* try { // try from 003306ac to 003306b7 has its CatchHandler @ 003308b4 */
    (*this->vftablePtr->vfunction43)(this,lVar14);
    p_Var27 = local_1d0;
    *(undefined1 *)((long)local_1d8 + 0x91) = 0;
    lVar14 = extraout_x1_58;
    if ((local_1d0 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(-1,(long *)(local_1d0 + 1)), lVar14 = extraout_x1_59, lVar13 == 0)) {
      (*p_Var27->vftablePtr->__cxa_pure_virtual)
                (p_Var27,extraout_x1_59,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4._0_8_);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var27);
      lVar14 = extraout_x1_60;
    }
  }
                    /* try { // try from 00330714 to 0033071f has its CatchHandler @ 0033092c */
  (*this->vftablePtr->vfunction43)(this,lVar14);
  *(int *)((long)local_1d8 + 0x94) = iVar7;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(-1,(long *)(local_1d0 + 1)), lVar14 == 0)) {
    (*local_1d0->vftablePtr->__cxa_pure_virtual)
              (local_1d0,extraout_x1_62,param_1._8_8_,pcVar16,param_2._8_8_,param_3._0_8_,
               param_3._8_8_,param_4._0_8_);
    std::__ndk1::__shared_weak_count::__release_weak(local_1d0);
  }
  FUN_002e5390(&lStack_88);
  FUN_002e5390(&lStack_a0);
  FUN_002e5390(&local_b8);
LAB_00330774:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00330980  OVR::Guardian::GuardianMapDataMgr::vfunction38  size=972

void __thiscall
OVR::Guardian::GuardianMapDataMgr::vfunction38
          (GuardianMapDataMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
          void *param_4,__shared_weak_count *param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,ulong param_12,
          ulong param_13,ulong param_14,void *param_15,__shared_weak_count *param_16)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  basic_ostream<char,std::__ndk1::char_traits<char>> *pbVar8;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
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
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  long *in_stack_ffffffffffffff60;
  __shared_weak_count *p_Var22;
  undefined8 *in_stack_ffffffffffffff68;
  uint uVar23;
  long *in_stack_ffffffffffffff70;
  basic_ostream<char,std::__ndk1::char_traits<char>> *in_stack_ffffffffffffff78;
  undefined1 (*in_stack_ffffffffffffff80) [16];
  basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>_vftable
  *in_stack_ffffffffffffff88;
  __shared_weak_count *in_stack_ffffffffffffff90;
  byte in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  __shared_weak_count *in_stack_ffffffffffffffa0;
  void *local_58;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  char *local_40;
  long local_38;
  char *pcVar6;
  char *pcVar7;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470((ulong *)&stack0xffffffffffffffb0,in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (long *)this,param_1._0_8_,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,
                 param_4,param_5);
                    /* try { // try from 003309cc to 003309d7 has its CatchHandler @ 00330df0 */
    (*this->vftablePtr->vfunction44)(this);
                    /* try { // try from 003309d8 to 003309e7 has its CatchHandler @ 00330db8 */
    auVar9._8_8_ = param_1._8_8_;
    auVar9._0_8_ = extraout_x1;
    std::__ndk1::basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    ~basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
              ((basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
               &stack0xffffffffffffff88,auVar9,param_2._0_8_,param_2._8_8_,param_3,param_4,param_5,
               in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
               in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,(ulong)in_stack_ffffffffffffff78,
               (ulong)in_stack_ffffffffffffff80,(ulong)in_stack_ffffffffffffff88,
               in_stack_ffffffffffffff90,
               CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98));
    bVar2 = (local_50 & 1) != 0;
    param_2._8_8_ = (char *)((ulong)&stack0xffffffffffffffb0 | 1);
    if (bVar2) {
      param_2._8_8_ = local_40;
    }
    param_4 = (void *)((ulong)&stack0xffffffffffffff98 | 1);
    param_3 = (ulong)(ulong)(local_50 >> 1);
    if (bVar2) {
      param_3 = (ulong)local_48;
    }
    param_5 = (__shared_weak_count *)(ulong)(in_stack_ffffffffffffff98 >> 1);
    if ((in_stack_ffffffffffffff98 & 1) != 0) {
      param_5 = in_stack_ffffffffffffffa0;
      param_4 = local_58;
    }
                    /* try { // try from 00330a24 to 00330a3f has its CatchHandler @ 00330da0 */
    pcVar6 = 
    "GuardianMapDataMgr::CancelForcedSetup: Setting active guardian to previous guardian. MapId Should be the same cur = {} prev = {}"
    ;
    auVar10._8_8_ =
         "GuardianMapDataMgr::CancelForcedSetup: Setting active guardian to previous guardian. MapId Should be the same cur = {} prev = {}"
    ;
    auVar10._0_8_ = 3;
    auVar16._8_8_ = param_2._8_8_;
    auVar16._0_8_ = 0x80;
    param_2._0_8_ = 0x80;
    FUN_0033406c(&PTR_s_GuardianMapDataMgr_005267b0,auVar10,auVar16,param_3,param_4,param_5,
                 in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                 in_stack_ffffffffffffff68,(uint)in_stack_ffffffffffffff70,
                 (long ****)in_stack_ffffffffffffff78,in_stack_ffffffffffffff80,
                 in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                 CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                 in_stack_ffffffffffffffa0);
    param_1._8_8_ = pcVar6;
    p_Var22 = in_stack_ffffffffffffff90;
    if ((in_stack_ffffffffffffff98 & 1) != 0) {
      operator_delete(local_58);
      param_1._8_8_ = pcVar6;
      p_Var22 = in_stack_ffffffffffffff90;
    }
    in_stack_ffffffffffffff90 = p_Var22;
    if ((p_Var22 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Var22 + 1)), lVar3 == 0)) {
      (*p_Var22->vftablePtr->__cxa_pure_virtual)
                (p_Var22,extraout_x1_00,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var22);
    }
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
  }
  (*this->vftablePtr->vfunction44)(this);
                    /* try { // try from 00330aac to 00330ab7 has its CatchHandler @ 00330e40 */
  (*this->vftablePtr->vfunction43)(this,extraout_x1_01);
  pbVar8 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)CONCAT71(uStack_4f,local_50);
  if (pbVar8 != (basic_ostream<char,std::__ndk1::char_traits<char>> *)0x0) {
    lVar3 = CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98);
    uVar23 = (uint)in_stack_ffffffffffffff70;
    if (lVar3 == 0) {
      if ((DAT_005267c0 & 0xf) != 0) {
                    /* try { // try from 00330b4c to 00330b73 has its CatchHandler @ 00330d54 */
        pcVar6 = "{}: Active guardian is null, restoring previous";
        pcVar7 = "CancelForcedSetup";
        param_3 = 0x11;
        auVar12._8_8_ = "{}: Active guardian is null, restoring previous";
        auVar12._0_8_ = 1;
        auVar18._8_8_ = "CancelForcedSetup";
        auVar18._0_8_ = 0x2f;
        param_2._0_8_ = 0x2f;
        FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,auVar12,auVar18,0x11,param_4,param_5,
                     in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                     in_stack_ffffffffffffff68,uVar23,(long ****)in_stack_ffffffffffffff78,
                     in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                     CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                     in_stack_ffffffffffffffa0);
        pbVar8 = (basic_ostream<char,std::__ndk1::char_traits<char>> *)CONCAT71(uStack_4f,local_50);
        param_1._8_8_ = pcVar6;
        param_2._8_8_ = pcVar7;
      }
      p_Var22 = local_48;
      if (local_48 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_48 + 1));
      }
                    /* try { // try from 00330b98 to 00330ba3 has its CatchHandler @ 00330d68 */
      auVar13._8_8_ = param_1._8_8_;
      auVar13._0_8_ = &stack0xffffffffffffff78;
      auVar19._8_8_ = param_2._8_8_;
      auVar19._0_8_ = param_2._0_8_;
      (*this->vftablePtr->vfunction46)
                (this,auVar13,auVar19,param_3,param_4,param_5,in_stack_ffffffffffffff50,
                 in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,(long)in_stack_ffffffffffffff68
                 ,in_stack_ffffffffffffff70,pbVar8,(ulong)p_Var22,(ulong)in_stack_ffffffffffffff88,
                 (ulong)in_stack_ffffffffffffff90,
                 CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                 in_stack_ffffffffffffffa0);
    }
    else {
      if ((*(long *)(lVar3 + 0xa0) == *(long *)(pbVar8 + 0xa0)) &&
         (*(long *)(lVar3 + 0xa8) == *(long *)(pbVar8 + 0xa8))) {
        if (2 < (DAT_005267c0 & 0xf)) {
                    /* try { // try from 00330af8 to 00330b1f has its CatchHandler @ 00330d50 */
          pcVar6 = "{}: Restoring previous guardian.";
          pcVar7 = "CancelForcedSetup";
          param_3 = 0x11;
          auVar11._8_8_ = "{}: Restoring previous guardian.";
          auVar11._0_8_ = 3;
          auVar17._8_8_ = "CancelForcedSetup";
          auVar17._0_8_ = 0x20;
          param_2._0_8_ = 0x20;
          FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,auVar11,auVar17,0x11,param_4,param_5,
                       in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60
                       ,in_stack_ffffffffffffff68,uVar23,(long ****)in_stack_ffffffffffffff78,
                       in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90
                       ,CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                       in_stack_ffffffffffffffa0);
          param_1._8_8_ = pcVar6;
          param_2._8_8_ = pcVar7;
        }
                    /* try { // try from 00330b28 to 00330b3b has its CatchHandler @ 00330e08 */
        plVar4 = (*this->vftablePtr->vfunction41)(this);
        (**(code **)(*plVar4 + 0xa0))();
        goto LAB_00330cc4;
      }
      if (2 < (DAT_005267c0 & 0xf)) {
                    /* try { // try from 00330bb8 to 00330bdf has its CatchHandler @ 00330d4c */
        pcVar6 = "CancelForcedSetup";
        param_3 = 0x11;
        auVar14._8_8_ = "{}: Removing new anchor and restoring previous guardian.";
        auVar14._0_8_ = 3;
        auVar20._8_8_ = "CancelForcedSetup";
        auVar20._0_8_ = 0x38;
        FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,auVar14,auVar20,0x11,param_4,param_5,
                     in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,
                     in_stack_ffffffffffffff68,uVar23,(long ****)in_stack_ffffffffffffff78,
                     in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                     CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                     in_stack_ffffffffffffffa0);
        param_2._8_8_ = pcVar6;
      }
                    /* try { // try from 00330be8 to 00330c1f has its CatchHandler @ 00330e08 */
      plVar4 = (*this->vftablePtr->vfunction41)(this);
      uVar5 = (**(code **)(**(long **)&(this->data).field_0x60 + 0x20))();
      param_1._8_8_ =
           *(undefined8 *)(CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98) + 0xa0);
      param_2._0_8_ =
           *(undefined8 *)(CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98) + 0xa8);
      (**(code **)(*plVar4 + 0x58))(plVar4,uVar5);
      lVar3 = CONCAT71(uStack_4f,local_50);
      p_Var22 = local_48;
      if (local_48 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,(long *)(local_48 + 1));
      }
                    /* try { // try from 00330c40 to 00330c4b has its CatchHandler @ 00330d60 */
      auVar15._8_8_ = param_1._8_8_;
      auVar15._0_8_ = &stack0xffffffffffffff68;
      auVar21._8_8_ = param_2._8_8_;
      auVar21._0_8_ = param_2._0_8_;
      (*this->vftablePtr->vfunction46)
                (this,auVar15,auVar21,param_3,param_4,param_5,in_stack_ffffffffffffff50,
                 in_stack_ffffffffffffff58,in_stack_ffffffffffffff60,lVar3,(long *)p_Var22,
                 in_stack_ffffffffffffff78,(ulong)in_stack_ffffffffffffff80,
                 (ulong)in_stack_ffffffffffffff88,(ulong)in_stack_ffffffffffffff90,
                 CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                 in_stack_ffffffffffffffa0);
      if ((p_Var22 != (__shared_weak_count *)0x0) &&
         (lVar3 = FUN_005061a0(-1,(long *)(p_Var22 + 1)), lVar3 == 0)) {
        (*p_Var22->vftablePtr->__cxa_pure_virtual)
                  (p_Var22,extraout_x1_02,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                   param_5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var22);
      }
      p_Var22 = (__shared_weak_count *)0x0;
                    /* try { // try from 00330c88 to 00330c93 has its CatchHandler @ 00330d58 */
      (*this->vftablePtr->vfunction47)(this,(undefined8 *)&stack0xffffffffffffff58);
    }
    if ((p_Var22 != (__shared_weak_count *)0x0) &&
       (lVar3 = FUN_005061a0(-1,(long *)(p_Var22 + 1)), lVar3 == 0)) {
      (*p_Var22->vftablePtr->__cxa_pure_virtual)
                (p_Var22,extraout_x1_03,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
                 param_5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var22);
    }
  }
LAB_00330cc4:
  if ((in_stack_ffffffffffffffa0 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(in_stack_ffffffffffffffa0 + 8)), lVar3 == 0)) {
    (**(code **)(*(long *)in_stack_ffffffffffffffa0 + 0x10))(in_stack_ffffffffffffffa0);
    std::__ndk1::__shared_weak_count::__release_weak
              ((__shared_weak_count *)in_stack_ffffffffffffffa0);
  }
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(-1,(long *)(local_48 + 1)), lVar3 == 0)) {
    (*local_48->vftablePtr->__cxa_pure_virtual)
              (local_48,extraout_x1_04,param_1._8_8_,param_2._0_8_,param_2._8_8_,param_3,param_4,
               param_5);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 002e8a30  OVR::Guardian::GuardianBoundary::vfunction3  size=700

void __thiscall
OVR::Guardian::GuardianBoundary::vfunction3
          (GuardianBoundary *this,undefined1 param_1 [16],ulong param_2,ulong param_3,float *param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long param_9,
          long param_10,undefined8 param_11,ulong param_12,undefined8 param_13,float *param_14,
          undefined8 param_15,undefined8 param_16)

{
  GuardianBaseObject_data *this_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  ulong uVar11;
  undefined8 *__src;
  undefined4 in_s0;
  undefined4 uVar12;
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
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 auStack_318 [62];
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 local_198;
  undefined8 local_194;
  undefined8 local_18c;
  undefined4 local_184;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 auStack_158 [64];
  undefined1 auStack_118 [12];
  float local_10c;
  float local_fc;
  float local_ec;
  undefined8 local_d8;
  undefined4 uStack_d0;
  float fStack_cc;
  undefined8 local_c8;
  undefined4 uStack_c0;
  float fStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  
  lVar5 = tpidr_el0;
  local_98 = *(long *)(lVar5 + 0x28);
  this_00 = &this->data;
  auVar6._4_4_ = in_register_00005004;
  auVar6._0_4_ = in_s0;
  auVar6._8_8_ = in_register_00005008;
  std::__ndk1::mutex::lock
            (auVar6,in_d1,in_d2,in_d3,CONCAT44(in_register_00005084,in_s4),in_d5,in_d6,in_d7,
             (mutex *)this_00,param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  iVar3 = (this->data).offset_0x44;
  iVar10 = std::__ndk1::mutex::unlock((mutex *)this_00);
  if ((iVar3 != 0) && (*(float *)(param_1._0_8_ + 0xc5b0) != 0.0)) {
    uVar11 = ATrace_isEnabled(iVar10);
    if ((uVar11 & 1) != 0) {
      ATrace_beginSection("GuardianBoundary::Draw");
    }
    uStack_178 = 0;
    local_184 = 0x3f800000;
    local_198 = 0x3f800000;
    local_168 = 0;
    uStack_160 = 0x3f80000000000000;
    local_170 = 0x3f800000;
    local_18c = 0;
    local_194 = 0;
    local_180 = 0x3b03126f00000000;
    FUN_002cec8c((float *)&local_d8,(float *)&(this->data).offset_0xf4);
    fStack_cc = *(float *)&(this->data).offset_0x104;
    fStack_bc = *(float *)((long)&(this->data).offset_0x104 + 4);
    uStack_1d8 = CONCAT44(fStack_cc,uStack_d0);
    fStack_ac = (float)(this->data).offset_0x10c;
    uStack_1c8 = CONCAT44(fStack_bc,uStack_c0);
    uStack_1b8 = CONCAT44(fStack_ac,uStack_b0);
    local_1e0 = local_d8;
    uStack_1d0 = local_c8;
    local_1c0 = local_b8;
    uStack_1a8 = uStack_a0;
    uStack_1b0 = local_a8;
    FUN_002d8d30((long)auStack_158,(long)&local_198,(float *)&local_1e0);
    FUN_002cec8c((float *)&local_d8,param_4);
    fStack_cc = param_4[4];
    fStack_bc = param_4[5];
    uStack_218 = CONCAT44(fStack_cc,uStack_d0);
    fStack_ac = param_4[6];
    uStack_208 = CONCAT44(fStack_bc,uStack_c0);
    uStack_1f8 = CONCAT44(fStack_ac,uStack_b0);
    local_220 = local_d8;
    uStack_210 = local_c8;
    local_200 = local_b8;
    uStack_1e8 = uStack_a0;
    uStack_1f0 = local_a8;
    FUN_002d8d30((long)auStack_118,(long)auStack_158,(float *)&local_220);
    local_10c = local_10c + 0.0;
    local_fc = local_fc + *(float *)(param_1._0_8_ + 0xc624);
    local_ec = local_ec + 0.0;
    __src = &(this->data).offset_0x60;
                    /* try { // try from 002e8bc4 to 002e8bfb has its CatchHandler @ 002e8cf0 */
    glUseProgram(*(undefined4 *)__src);
    glBindBufferBase(0x8a11,*(undefined4 *)&(this->data).field_0x20,param_2 & 0xffffffff);
    iVar3 = *(int *)&(this->data).field_0x4;
    if (-1 < iVar3) {
      glUniform1i(iVar3,param_3 & 0xffffffff);
    }
    glUniformMatrix4fv(*(undefined4 *)&(this->data).field_0x10,1,1,auStack_118);
    uVar8 = DAT_00529528;
    uVar9 = DAT_00529524;
    uVar12 = DAT_00529520;
    cVar4 = (this->data).offset_0xf1;
    puVar1 = (undefined4 *)&DAT_00529510;
    if (cVar4 != '\0') {
      puVar1 = (undefined4 *)(param_1._0_8_ + 0xc58c);
    }
    uVar13 = *(undefined4 *)(param_1._0_8_ + 0xc59c);
    uVar14 = *(undefined4 *)(param_1._0_8_ + 0xc5a0);
    uVar15 = *(undefined4 *)(param_1._0_8_ + 0xc5a4);
    puVar2 = (undefined4 *)0x529518;
    puVar7 = (undefined4 *)0x529514;
    if (cVar4 != '\0') {
      puVar2 = (undefined4 *)(param_1._0_8_ + 0xc594);
      puVar7 = (undefined4 *)(param_1._0_8_ + 0xc590);
    }
                    /* try { // try from 002e8c54 to 002e8c87 has its CatchHandler @ 002e8cf4 */
    glUniform4f(*puVar1,*puVar7,*puVar2,*(undefined4 *)(param_1._0_8_ + 0xc5b0),
                *(undefined4 *)&(this->data).field_0x28);
    if (cVar4 != '\0') {
      uVar12 = uVar13;
      uVar8 = uVar15;
      uVar9 = uVar14;
    }
    glUniform4f(uVar12,uVar9,uVar8,(this->data).offset_0x114,*(undefined4 *)&(this->data).field_0x34
               );
    glUniform1f((float)(this->data).offset_0x110 * 0.5,*(undefined4 *)&(this->data).field_0x40);
    memcpy(auStack_318,__src,0xf8);
                    /* try { // try from 002e8c98 to 002e8ca3 has its CatchHandler @ 002e8cf4 */
    FUN_002ce1a0((long)this_00,auStack_318);
    if ((uVar11 & 1) != 0) {
                    /* try { // try from 002e8ca8 to 002e8cab has its CatchHandler @ 002e8cec */
      ATrace_endSection();
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_98) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003906e4  FUN_003906e4  size=584

void FUN_003906e4(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  byte bVar4;
  undefined4 uVar5;
  ulong uVar6;
  long lVar7;
  ulong extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 *puVar8;
  undefined4 extraout_s0;
  float fVar9;
  undefined4 uVar10;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  uint uVar11;
  undefined8 uVar12;
  float fVar13;
  ulong uVar14;
  undefined4 local_f0 [8];
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  void *local_b0;
  void *local_a8;
  void *local_98;
  void *local_90;
  void *local_80;
  void *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar5 = (**(code **)(*(long *)param_9[0x81] + 0x68))(param_1._0_4_);
  uVar6 = (**(code **)(*param_9 + 0x220))(param_9,uVar5);
  if ((uVar6 & 1) == 0) {
    *(undefined1 *)(param_9 + 0x96) = 0;
  }
  else {
    (**(code **)(*(long *)param_9[3] + 0xd0))(&local_80,(long *)param_9[3],uVar5);
                    /* try { // try from 00390760 to 0039076b has its CatchHandler @ 00390984 */
    lVar7 = (**(code **)(*param_9 + 0x478))(param_9,uVar5);
    if (((extraout_x1 & 0xff) != 0) &&
       (1 < (ulong)(((long)local_78 - (long)local_80 >> 2) * -0x5555555555555555))) {
                    /* try { // try from 00390798 to 003907a3 has its CatchHandler @ 00390950 */
      auVar2._4_4_ = extraout_var;
      auVar2._0_4_ = extraout_s0;
      auVar2._8_8_ = extraout_var_00;
      FUN_002ce240(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_b0,
                   (long *)&local_80,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar11 = *(uint *)(lVar7 + 0xac);
      uVar12 = 0;
      fVar13 = *(float *)((long)local_80 + 4);
                    /* try { // try from 003907b8 to 003907d3 has its CatchHandler @ 00390968 */
      fVar9 = (float)(**(code **)(*param_9 + 0x170))(param_9);
      fVar9 = ABS(fVar13 - fVar9);
      uVar6 = (ulong)(uint)fVar9;
      auVar3._4_4_ = 0;
      auVar3._0_4_ = uVar11;
      auVar3._8_8_ = uVar12;
      FUN_0038ad88((long *)&local_98,auVar3,fVar9,(long *)&local_b0,extraout_x1_00,param_11,param_12
                   ,param_13,param_14,param_15,param_16);
      if (local_b0 != (void *)0x0) {
        local_a8 = local_b0;
        operator_delete(local_b0);
      }
      lVar7 = param_9[0x96];
      puVar8 = (undefined8 *)param_9[0x75];
                    /* try { // try from 003907f8 to 003907fb has its CatchHandler @ 0039094c */
      uVar10 = (**(code **)(*(long *)param_9[2] + 0x300))();
                    /* try { // try from 00390814 to 0039081b has its CatchHandler @ 00390948 */
      (**(code **)(*(long *)param_9[9] + 0x70))(&local_d0);
      uVar14 = local_c0 & 0xffffffff;
      uVar5 = local_c0._4_4_;
                    /* try { // try from 00390830 to 00390873 has its CatchHandler @ 00390954 */
      (**(code **)(*(long *)param_9[9] + 0x78))(local_f0);
      bVar4 = (**(code **)*puVar8)(uVar10,uVar6,param_3,uVar14,uVar5,local_b8,puVar8,&local_98);
      *(byte *)(param_9 + 0x96) = bVar4 & 1;
      if ((char)lVar7 == '\0' && ((bVar4 ^ 0xff) & 1) == 0) {
        local_f0[0] = 0;
        local_d0 = (void *)0x0;
        local_c8 = (void *)0x0;
        local_c0 = 0;
                    /* try { // try from 003908a0 to 003908bf has its CatchHandler @ 0039092c */
        (**(code **)(*param_9 + 0x2b8))
                  (param_9,"oculus_guardian_room_capture_hazard_visible",local_f0,0xffffffff,
                   &local_d0,0);
        if (local_d0 != (void *)0x0) {
          local_c8 = local_d0;
          operator_delete(local_d0);
        }
      }
      if (local_98 != (void *)0x0) {
        local_90 = local_98;
        operator_delete(local_98);
      }
    }
    if (local_80 != (void *)0x0) {
      local_78 = local_80;
      operator_delete(local_80);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0032c5b4  FUN_0032c5b4  size=148

void FUN_0032c5b4(float param_1,undefined8 *param_2,undefined8 *param_3)

{
  float fVar1;
  float fVar3;
  undefined8 uVar2;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_8;
  float fStack_4;
  
  fVar4 = *(float *)(param_3 + 1);
  fVar1 = (float)*param_3;
  fVar3 = (float)((ulong)*param_3 >> 0x20);
  fVar5 = fVar4 + fVar4 * (fVar1 * fVar1 + fVar3 * fVar3);
  if (fVar5 == 0.0) {
    uVar2 = 0;
    local_8 = 1.0;
    fStack_4 = 0.0;
  }
  else {
    fVar5 = SQRT(fVar5);
    fVar6 = 1.0 / fVar5;
    if (fVar5 == 0.0) {
      fVar6 = fVar5;
    }
    sincosf(param_1 * 0.5,&fStack_4,&local_8);
    uVar2 = CONCAT44(fVar3 * fVar6 * fStack_4,fVar1 * fVar6 * fStack_4);
    fStack_4 = fStack_4 * fVar4 * fVar6;
  }
  *param_2 = uVar2;
  *(float *)(param_2 + 1) = fStack_4;
  *(float *)((long)param_2 + 0xc) = local_8;
  return;
}


// ==== 0032ce08  FUN_0032ce08  size=148

void FUN_0032ce08(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  void *this;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = param_9[1] - *param_9 >> 3;
  uVar3 = lVar2 * -0x5555555555555555;
  if (param_10 <= uVar3) {
    if (param_10 <= uVar3 && uVar3 - param_10 != 0) {
      puVar4 = (undefined8 *)(*param_9 + param_10 * 0x18);
      puVar5 = (undefined8 *)param_9[1];
      while (puVar1 = puVar5, puVar1 != puVar4) {
        puVar5 = puVar1 + -3;
        this = (void *)*puVar5;
        if (this != (void *)0x0) {
          puVar1[-2] = this;
          operator_delete(this);
        }
      }
      param_9[1] = (long)puVar4;
    }
    return;
  }
  FUN_003343bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10 + lVar2 * 0x5555555555555555,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}


// ==== 0032ce9c  FUN_0032ce9c  size=148

void FUN_0032ce9c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  void *this;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  lVar2 = param_9[1] - *param_9 >> 3;
  uVar3 = lVar2 * -0x5555555555555555;
  if (param_10 <= uVar3) {
    if (param_10 <= uVar3 && uVar3 - param_10 != 0) {
      puVar4 = (undefined8 *)(*param_9 + param_10 * 0x18);
      puVar5 = (undefined8 *)param_9[1];
      while (puVar1 = puVar5, puVar1 != puVar4) {
        puVar5 = puVar1 + -3;
        this = (void *)*puVar5;
        if (this != (void *)0x0) {
          puVar1[-2] = this;
          operator_delete(this);
        }
      }
      param_9[1] = (long)puVar4;
    }
    return;
  }
  FUN_00334540(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
               param_10 + lVar2 * 0x5555555555555555,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}


// ==== 0032dc80  FUN_0032dc80  size=96

void FUN_0032dc80(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,int *param_10,long param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  undefined1 extraout_q0 [16];
  
  plVar1 = param_9 + 1;
  *plVar1 = 0;
  param_9[2] = 0;
  *param_9 = (long)plVar1;
  if (param_11 != 0) {
    lVar2 = param_11 << 4;
    do {
                    /* try { // try from 0032dcb0 to 0032dcc3 has its CatchHandler @ 0032dce0 */
      FUN_003346c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,plVar1,
                   param_10,(long *)param_10,param_13,param_14,param_15,param_16);
      lVar2 = lVar2 + -0x10;
      param_10 = param_10 + 4;
      param_1 = extraout_q0;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 0032dcf8  FUN_0032dcf8  size=8

void FUN_0032dcf8(long param_1)

{
  FUN_002f3f70(param_1,*(undefined8 **)(param_1 + 8));
  return;
}


// ==== 0032dd00  FUN_0032dd00  size=96

void FUN_0032dd00(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,int *param_10,long param_11,undefined8 param_12,undefined8 param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  undefined1 extraout_q0 [16];
  
  plVar1 = param_9 + 1;
  *plVar1 = 0;
  param_9[2] = 0;
  *param_9 = (long)plVar1;
  if (param_11 != 0) {
    lVar2 = param_11 << 4;
    do {
                    /* try { // try from 0032dd30 to 0032dd43 has its CatchHandler @ 0032dd60 */
      FUN_003346c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,plVar1,
                   param_10,(long *)param_10,param_13,param_14,param_15,param_16);
      lVar2 = lVar2 + -0x10;
      param_10 = param_10 + 4;
      param_1 = extraout_q0;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 003a9a78  src_GuardianSystem__003a9a78  size=916

void src_GuardianSystem__003a9a78
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long *param_9,undefined8 param_10,undefined **param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  bool bVar4;
  mutex *pmVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar9;
  __shared_weak_count *p_Var10;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  char *pcVar11;
  long lVar12;
  long lVar13;
  void *pvVar14;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 auVar15 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pmVar5 = (mutex *)FUN_002cd194(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
  FUN_002fea20(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pmVar5,0x22546f,
               param_11,param_12,param_13,param_14,param_15,param_16);
  uVar6 = (**(code **)(*param_9 + 0x130))(param_9);
  if ((uVar6 & 1) == 0) {
    plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x28))();
    uVar6 = (**(code **)(*plVar7 + 0x58))(plVar7,0x14);
    uVar9 = extraout_x1;
    auVar15 = extraout_q0_00;
    if (((uVar6 & 1) == 0) &&
       (uVar6 = (**(code **)(*param_9 + 0x138))(param_9), uVar9 = extraout_x1_00,
       auVar15 = extraout_q0_01, (uVar6 & 1) != 0)) {
      if (*PTR_DAT_00522f70 != '\0') {
        pcVar11 = 
        "[%s][%s] GuardianSystem::UpdateSpatialAnchorData - Do not update spatial anchor data because of IsRelocalizing=true"
        ;
        goto LAB_003a9ae4;
      }
    }
    else if (*(char *)((long)param_9 + 0xe9) == '\0') {
      lVar12 = param_9[0x1997];
      lVar13 = (long)(int)param_9[0x1998];
      lVar8 = 0;
      if (lVar13 != 0) {
        lVar8 = lVar12 / lVar13;
      }
      param_9[0x1997] = lVar12 + 1;
      if (lVar12 == lVar8 * lVar13) {
        plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x58))();
        uVar6 = (**(code **)(*plVar7 + 0x100))();
        if ((uVar6 & 0xff) != 0) {
          if ((uVar6 & 0xff00) == 0) {
            plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x38))();
            (**(code **)(*plVar7 + 0x20))(&local_60,plVar7,1);
                    /* try { // try from 003a9dc8 to 003a9dcb has its CatchHandler @ 003a9e0c */
            FUN_00375a10(local_60);
            p_Var10 = local_58;
            if ((local_58 != (__shared_weak_count *)0x0) &&
               (lVar8 = FUN_005061a0(-1,(long *)(local_58 + 1)), lVar8 == 0)) {
              (*p_Var10->vftablePtr->__cxa_pure_virtual)
                        (p_Var10,extraout_x1_03,param_11,param_12,param_13,param_14,param_15,
                         param_16);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
            }
          }
          plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x58))();
          (**(code **)(*plVar7 + 0x150))(&local_60);
          p_Var10 = local_58;
          uVar3 = local_60;
          if ((local_58 != (__shared_weak_count *)0x0) &&
             (lVar8 = FUN_005061a0(-1,(long *)(local_58 + 1)), lVar8 == 0)) {
            (*p_Var10->vftablePtr->__cxa_pure_virtual)
                      (p_Var10,extraout_x1_01,param_11,param_12,param_13,param_14,param_15,param_16)
            ;
            std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
          }
          if (uVar3 != 0) {
            (**(code **)(*param_9 + 0x238))(param_9);
            plVar7 = (long *)(**(code **)(*(long *)param_9[0xb] + 0x58))();
            (**(code **)(*plVar7 + 0x150))(&local_60);
            p_Var10 = local_58;
            cVar1 = *(char *)(local_60 + 0x98);
            if ((local_58 != (__shared_weak_count *)0x0) &&
               (lVar8 = FUN_005061a0(-1,(long *)(local_58 + 1)), lVar8 == 0)) {
              (*p_Var10->vftablePtr->__cxa_pure_virtual)
                        (p_Var10,extraout_x1_02,param_11,param_12,param_13,param_14,param_15,
                         param_16);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
            }
            if (cVar1 != '\0') {
              (**(code **)(*param_9 + 0x148))(param_9);
            }
          }
          (**(code **)(*param_9 + 0x230))(param_9,1,0);
        }
        bVar4 = (uVar6 & 0xff) != 0;
        goto LAB_003a9b00;
      }
    }
    else if (*PTR_DAT_00522f70 != '\0') {
      local_70 = "bool OVR::Guardian::GuardianSystem::UpdateSpatialAnchorData()";
      uStack_68 = 0x3d;
      auVar15 = FUN_002e2f90(auVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (long *)&local_70,uVar9,param_11,param_12,param_13,param_14,param_15,
                             param_16);
      p_Var10 = auVar15._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var10) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error
                  (extraout_q0_02,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_60,
                   p_Var10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      if (p_Var10 < (__shared_weak_count *)0x17) {
        pvVar14 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)(auVar15._8_4_ << 1));
        if (p_Var10 != (__shared_weak_count *)0x0) goto LAB_003a9d48;
      }
      else {
        pvVar14 = operator_new(extraout_q0_02,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,(ulong)(p_Var10 + 2) & 0xfffffffffffffff0,p_Var10,param_11,
                               param_12,param_13,param_14,param_15,param_16);
        local_60 = (ulong)(p_Var10 + 2) & 0xfffffffffffffff0 | 1;
        local_58 = p_Var10;
        local_50 = pvVar14;
LAB_003a9d48:
        memcpy(pvVar14,auVar15._0_8_,(size_t)p_Var10);
      }
      *(undefined1 *)((long)pvVar14 + (long)p_Var10) = 0;
      pvVar14 = (void *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pvVar14 = local_50;
      }
                    /* try { // try from 003a9d74 to 003a9d8b has its CatchHandler @ 003a9e44 */
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "%s - Do not update spatial anchor data because of boundaryCheckDisabled_=true",
                   pvVar14,param_13,param_14,param_15,param_16);
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
  else if (*PTR_DAT_00522f70 != '\0') {
    pcVar11 = 
    "[%s][%s] GuardianSystem::UpdateSpatialAnchorData - Do not update spatial anchor data because of IsTrackingLoss=true"
    ;
LAB_003a9ae4:
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",pcVar11,
                 "spatial_anchor_key","roomscale_key",param_14,param_15,param_16);
  }
  bVar4 = false;
LAB_003a9b00:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}


// ==== 00335890  OVR::Guardian::GuardianMapMgr::vfunction29  size=396

void __thiscall
OVR::Guardian::GuardianMapMgr::vfunction29
          (GuardianMapMgr *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],ulong param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9)

{
  long lVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  long *plVar12;
  ulong uVar13;
  IsRelocalizingChangedDumpsysEvent *pIVar14;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar15;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar16;
  undefined1 (*pauVar17) [16];
  long lVar18;
  uint uVar19;
  undefined8 in_d0;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 extraout_d0_01;
  undefined8 extraout_d0_02;
  undefined8 uVar20;
  undefined8 extraout_d0_03;
  undefined8 in_register_00005008;
  undefined8 extraout_var;
  undefined8 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 uVar21;
  undefined8 extraout_var_03;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_register_00005048;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  IsRelocalizingChangedDumpsysEvent *local_840;
  ulong local_838 [2];
  void *local_828;
  ulong local_820 [3];
  undefined1 auStack_808 [8];
  undefined1 auStack_804 [8];
  undefined8 auStack_7fc [2];
  undefined1 auStack_7ec [4];
  undefined1 auStack_7e8 [1944];
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  plVar12 = *(long **)&this->data;
  if (plVar12 != (long *)0x0) {
    local_838[0] = 0;
    auStack_804[4] = 0;
    local_820[1] = 0;
    local_820[0] = 0;
    auStack_808 = (undefined1  [8])0x0;
    local_820[2] = 0;
    lVar18 = 0x30;
    do {
      lVar1 = lVar18 + 0x38;
      *(undefined8 *)((long)auStack_7fc + lVar18) = 0;
      *(undefined8 *)((undefined1 *)((long)register0x00000008 + -0x804) + lVar18) = 0;
      *(undefined8 *)((long)local_820 + lVar18 + 8) = 0;
      *(undefined8 *)((long)local_820 + lVar18) = 0;
      *(undefined8 *)(auStack_7e8 + lVar18 + -0x20) = 0;
      *(undefined8 *)((long)local_820 + lVar18 + 0x10) = 0;
      lVar18 = lVar1;
    } while (lVar1 != 0x260);
    lVar18 = 600;
    do {
      *(undefined8 *)((long)local_820 + lVar18) = 0xffffffffffffffff;
      *(undefined8 *)((long)local_820 + lVar18 + 0x10) = 0;
      *(undefined8 *)((long)local_820 + lVar18 + 8) = 0;
      *(undefined8 *)((undefined1 *)((long)register0x00000008 + -0x804) + lVar18 + 4) = 0;
      *(undefined8 *)(auStack_7e8 + lVar18 + -0x20) = 0;
      *(undefined8 *)((long)auStack_7fc + lVar18 + 8) = 0;
      *(undefined8 *)((long)auStack_7fc + lVar18) = 0;
      auStack_7ec[lVar18] = 0xff;
      puVar2 = auStack_7e8 + lVar18;
      lVar18 = lVar18 + 0x38;
    } while (puVar2 != auStack_50);
    uVar13 = (**(code **)(*plVar12 + 0x88))(plVar12,local_820,local_838,param_2._0_8_);
    param_1._0_8_ = extraout_x1;
    in_d0 = extraout_d0;
    in_register_00005008 = extraout_var;
    if ((uVar13 & 1) != 0) {
      uVar19 = (uint)auStack_804[4];
      goto LAB_00335954;
    }
  }
  uVar19 = 0;
LAB_00335954:
  if (uVar19 != *(byte *)&this[4].vftablePtr) {
    local_820[0] = (ulong)(uint)*(byte *)&this[4].vftablePtr;
    local_820[2] = (ulong)uVar19;
    local_820[1] = 0;
    pauVar17 = (undefined1 (*) [16])local_820;
    ppuVar16 = (undefined **)0x77;
    auStack_808 = (undefined1  [8])0x0;
    auVar4._8_8_ = in_register_00005008;
    auVar4._0_8_ = in_d0;
    auVar8._8_8_ = in_register_00005028;
    auVar8._0_8_ = in_d1;
    fmt::v8::vformat(local_838,auVar4,auVar8,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long ****)"isRelocalizing changed [{}->{}]",(undefined1 (*) [16])0x1f,
                     (long ****)0x77,pauVar17,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
                    /* try { // try from 0033598c to 00335993 has its CatchHandler @ 00335a48 */
    auVar5._8_8_ = extraout_var_00;
    auVar5._0_8_ = extraout_d0_00;
    auVar10._8_8_ = in_register_00005048;
    auVar10._0_8_ = in_d2;
    FUN_002eb95c(auVar5,in_d1,auVar10,in_d3,in_d4,in_d5,in_d6,in_d7,
                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
                 local_838,extraout_x1_00,ppuVar16,pauVar17,param_2._8_8_,param_3._0_8_,
                 param_3._8_8_,param_4);
    uVar15 = extraout_x1_01;
    uVar20 = extraout_d0_01;
    uVar21 = extraout_var_01;
    if ((local_838[0] & 1) != 0) {
      operator_delete(local_828);
      uVar15 = extraout_x1_02;
      uVar20 = extraout_d0_02;
      uVar21 = extraout_var_02;
    }
    auVar6._8_8_ = uVar21;
    auVar6._0_8_ = uVar20;
    pIVar14 = (IsRelocalizingChangedDumpsysEvent *)
              operator_new(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,0x30,uVar15,ppuVar16,
                           pauVar17,param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4);
    ppuVar16 = (undefined **)(ulong)(uVar19 != 0);
                    /* try { // try from 003359bc to 003359bf has its CatchHandler @ 00335a3c */
    IsRelocalizingChangedDumpsysEvent::IsRelocalizingChangedDumpsysEvent
              (pIVar14,*(byte *)&this[4].vftablePtr,uVar19 != 0);
    auVar7._8_8_ = extraout_var_03;
    auVar7._0_8_ = extraout_d0_03;
    auVar9._8_8_ = in_register_00005028;
    auVar9._0_8_ = in_d1;
    auVar11._8_8_ = in_register_00005048;
    auVar11._0_8_ = in_d2;
    local_840 = pIVar14;
                    /* try { // try from 003359c4 to 003359cb has its CatchHandler @ 00335a1c */
    FUN_002ebe54(auVar7,auVar9,auVar11,in_d3,in_d4,in_d5,in_d6,in_d7,&local_840,extraout_x1_03,
                 ppuVar16,pauVar17,(char *)param_2._8_8_,param_3._0_8_,(void *)param_3._8_8_,param_4
                );
    pIVar14 = local_840;
    local_840 = (IsRelocalizingChangedDumpsysEvent *)0x0;
    param_1._0_8_ = extraout_x1_04;
    if (pIVar14 != (IsRelocalizingChangedDumpsysEvent *)0x0) {
      (*pIVar14->vftablePtr->deleting_destructor)(pIVar14);
      param_1._0_8_ = extraout_x1_05;
    }
    *(char *)&this[4].vftablePtr = (char)uVar19;
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar19 != 0,param_1._0_8_);
}


// ==== 00383af0  FUN_00383af0  size=176

void FUN_00383af0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  undefined4 extraout_s0;
  float fVar7;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  
  lVar5 = (**(code **)(**(long **)(param_9 + 8) + 0x1f8))(param_1._0_4_);
  fVar3 = DAT_0023359c;
  fVar2 = DAT_00233550;
  for (plVar6 = *(long **)(lVar5 + 0x10); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    bVar4 = (**(code **)(**(long **)(param_9 + 8) + 0x4a0))
                      (*(long **)(param_9 + 8),*(undefined4 *)(plVar6 + 9));
    *(byte *)((long)plVar6 + 0xda) = bVar4 & 1;
    auVar1._4_4_ = extraout_var;
    auVar1._0_4_ = extraout_s0;
    auVar1._8_8_ = extraout_var_00;
    FUN_003841f0(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (long)(plVar6 + 3),param_11,param_12,param_13,param_14,param_15,param_16);
    fVar7 = (float)NEON_fminnm((*(float *)(plVar6 + 0x19) + fVar2) / fVar3,0x3f800000);
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    *(float *)((long)plVar6 + 0xd4) = fVar7;
  }
  return;
}


// ==== 003841f0  FUN_003841f0  size=544

void FUN_003841f0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
                 undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,long param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  ulong extraout_x0;
  ulong uVar6;
  undefined8 extraout_x1;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float fVar7;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  undefined8 uStack_88;
  char local_80;
  long local_48;
  
  uVar9 = param_4._4_4_;
  uVar8 = param_4._0_4_;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  OVR::Guardian::GuardianSystem::vfunction47((GuardianSystem *)param_9);
  dVar2 = (double)CONCAT44(extraout_var,extraout_s0);
  auVar3._4_4_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  auVar3._8_8_ = extraout_var_01;
  FUN_00384410(auVar3,param_2,param_3,CONCAT44(uVar9,uVar8),param_5,param_6,param_7,param_8,param_9,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  fVar7 = 0.0;
  if ((extraout_x0 & 1) != 0) goto LAB_003843dc;
  uVar6 = (**(code **)(**(long **)(param_9 + 8) + 0x3f8))();
  fVar10 = 1.0;
  if ((uVar6 & 1) == 0) {
    uVar6 = (**(code **)(**(long **)(param_9 + 8) + 0x3f0))();
    if ((uVar6 & 1) == 0) {
      uVar6 = (**(code **)(**(long **)(param_9 + 0x18) + 0x78))();
      fVar10 = 1.0;
      if (((uVar6 & 1) == 0) &&
         (uVar6 = (**(code **)(**(long **)(param_9 + 0x18) + 0x18))(), (uVar6 & 1) == 0)) {
        if (*(int *)(param_10 + 0x30) == *(int *)(param_9 + 0x40)) {
          fVar7 = (float)NEON_fminnm(*(float *)(param_10 + 0xb4) / DAT_002335d8,0x3f800000);
        }
        else {
          uVar6 = (**(code **)(**(long **)(param_9 + 8) + 0x458))();
          fVar10 = 0.0;
          if ((uVar6 & 1) != 0) goto LAB_0038432c;
          fVar7 = (float)NEON_fminnm((DAT_002335a8 - *(float *)(param_10 + 0xb8)) / DAT_0023359c,
                                     0x3f800000);
        }
        if (fVar7 <= 0.0) {
          fVar7 = 0.0;
        }
        fVar10 = FUN_003c8bf8(fVar7);
      }
    }
    else {
      auVar4._4_4_ = extraout_var_00;
      auVar4._0_4_ = extraout_s0_00;
      auVar4._8_8_ = extraout_var_02;
      OVR::Guardian::GetSurfaceTypeAttributes
                (&uStack_88,auVar4,param_2,param_3,CONCAT44(uVar9,uVar8),param_5,param_6,param_7,
                 param_8,*(int *)(param_10 + 0x34),extraout_x1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
      fVar10 = 0.0;
      if (local_80 != '\0') {
        fVar10 = 1.0;
      }
    }
  }
LAB_0038432c:
  dVar5 = *(double *)(param_9 + 0x50);
  if (dVar2 < dVar5) {
    fVar7 = (float)((dVar5 - dVar2) / (dVar5 - *(double *)(param_9 + 0x48)));
    fVar10 = *(float *)(param_10 + 0xc4) + fVar7 * fVar10 * (1.0 - fVar7);
  }
  dVar5 = *(double *)(param_9 + 0x60);
  fVar7 = 0.0;
  if ((dVar2 < dVar5) &&
     (((*(int *)(param_9 + 0x3c) == 1 &&
       ((*(char *)(param_9 + 0x68) != '\0' || (*(char *)(param_10 + 0xc2) == '\0')))) ||
      (fVar7 = 0.0, *(int *)(param_9 + 0x40) == *(int *)(param_10 + 0x30))))) {
    fVar7 = (float)NEON_fminnm((float)((dVar5 - dVar2) / (dVar5 - *(double *)(param_9 + 0x58))),
                               0x3f800000);
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    (**(code **)(**(long **)(param_10 + 0x98) + 0x78))(fVar7);
  }
  if (fVar7 <= fVar10) {
    fVar7 = fVar10;
  }
LAB_003843dc:
  *(float *)(param_10 + 0xa8) = fVar7;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00384410  FUN_00384410  size=300

void FUN_00384410(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,long param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar6 [16];
  int local_b8 [16];
  int local_78 [5];
  int local_64;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  OVR::Guardian::GetSurfaceTypeAttributes
            ((undefined8 *)local_78,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
             *(int *)(param_10 + 0x34),param_10,param_11,param_12,param_13,param_14,param_15,
             param_16);
  if ((((((*(char *)(param_10 + 0xc0) == '\0') || (local_64 == 2)) ||
        ((local_64 == 1 &&
         (uVar4 = (**(code **)(**(long **)(param_9 + 8) + 0x2a0))(), (uVar4 & 1) == 0)))) ||
       ((*(char *)(param_10 + 200) == '\0' &&
        (uVar4 = (**(code **)(**(long **)(param_9 + 8) + 0x2a0))(), (uVar4 & 1) == 0)))) ||
      ((iVar1 = *(int *)(param_10 + 0x30), iVar3 = (**(code **)(**(long **)(param_9 + 8) + 0x498))()
       , uVar5 = extraout_x1, auVar6 = extraout_q0, iVar1 == iVar3 &&
       (uVar4 = (**(code **)(**(long **)(param_9 + 8) + 0x3b0))(), uVar5 = extraout_x1_00,
       auVar6 = extraout_q0_00, (uVar4 & 1) != 0)))) ||
     (((auVar6 = OVR::Guardian::GetSurfaceTypeAttributes
                           ((undefined8 *)local_78,auVar6,param_2,param_3,param_4,param_5,param_6,
                            param_7,param_8,*(int *)(param_10 + 0x34),uVar5,param_11,param_12,
                            param_13,param_14,param_15,param_16), local_78[0] == 2 ||
       (OVR::Guardian::GetSurfaceTypeAttributes
                  ((undefined8 *)local_b8,auVar6,param_2,param_3,param_4,param_5,param_6,param_7,
                   param_8,*(int *)(param_10 + 0x34),extraout_x1_01,param_11,param_12,param_13,
                   param_14,param_15,param_16), local_b8[0] == 1)) &&
      (uVar4 = (**(code **)(**(long **)(param_9 + 8) + 0x3b8))(), (uVar4 & 1) != 0)))) {
    uVar5 = 1;
  }
  else {
    uVar5 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


// ==== 0037dbb4  FUN_0037dbb4  size=2064

void FUN_0037dbb4(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,short param_8,long *param_9,long *param_10,long *param_11,
                 uint *param_12,long *param_13,long *param_14,undefined8 param_15,
                 undefined4 param_16,undefined8 param_17,uint param_18,undefined8 param_19,
                 uint param_20,byte param_21,long *param_22)

{
  long *plVar1;
  ulong *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  long lVar6;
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
  undefined8 uVar32;
  short sVar33;
  short sVar34;
  undefined8 *puVar35;
  undefined8 *puVar36;
  undefined8 *puVar37;
  long *plVar38;
  uint *puVar39;
  long *plVar40;
  long *plVar41;
  undefined8 *puVar42;
  long lVar43;
  int iVar44;
  long lVar45;
  int iVar46;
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
  uint uVar47;
  uint extraout_s0_11;
  uint extraout_s0_12;
  uint extraout_s0_13;
  uint extraout_s0_14;
  uint extraout_s0_15;
  uint extraout_s0_16;
  uint extraout_s0_17;
  uint extraout_s0_18;
  uint extraout_s0_19;
  uint extraout_s0_20;
  uint extraout_s0_21;
  uint extraout_s0_22;
  uint extraout_s0_23;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar48;
  undefined4 extraout_var_06;
  undefined4 extraout_var_07;
  undefined4 extraout_var_08;
  undefined4 extraout_var_09;
  undefined4 extraout_var_10;
  undefined4 uVar49;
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
  undefined8 extraout_var_35;
  undefined8 uVar50;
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
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  undefined4 uVar57;
  undefined4 uVar58;
  undefined4 uVar59;
  undefined4 uVar60;
  undefined4 uVar61;
  undefined4 uVar62;
  short local_d4 [2];
  short *local_d0;
  short *local_c8;
  short *local_c0;
  undefined8 local_b8;
  uint local_b0;
  undefined8 local_a8;
  uint local_a0;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  long local_68;
  
  uVar59 = param_6._0_4_;
  uVar60 = param_6._4_4_;
  uVar57 = param_5._0_4_;
  uVar58 = param_5._4_4_;
  uVar55 = param_4._0_4_;
  uVar56 = param_4._4_4_;
  uVar53 = param_3._0_4_;
  uVar54 = param_3._4_4_;
  uVar51 = param_2._0_4_;
  uVar52 = param_2._4_4_;
  uVar49 = param_1._0_4_;
  uVar48 = param_1._4_4_;
  uVar50 = param_1._8_8_;
  lVar6 = tpidr_el0;
  uVar61 = 0;
  uVar62 = 0;
  local_68 = *(long *)(lVar6 + 0x28);
  local_98 = param_15;
  local_90 = param_16;
  local_a8 = param_17;
  local_a0 = param_18;
  local_b8 = param_19;
  local_b0 = param_20;
  puVar42 = (undefined8 *)param_9[1];
  plVar38 = param_11;
  puVar39 = param_12;
  plVar40 = param_13;
  plVar41 = param_14;
  local_88 = uVar55;
  uStack_84 = uVar57;
  local_80 = uVar59;
  local_78 = uVar49;
  uStack_74 = uVar51;
  local_70 = uVar53;
  if (puVar42 == (undefined8 *)param_9[2]) {
    FUN_002ce73c(param_1,param_2._0_8_,param_3._0_8_,param_4._0_8_,param_5._0_8_,param_6._0_8_,
                 (ulong)param_20,(ulong)param_18,param_9,(undefined8 *)&local_88,param_9,param_10,
                 param_11,param_12,param_13,param_14);
    puVar35 = (undefined8 *)param_9[1];
    uVar49 = extraout_s0;
    uVar48 = extraout_var;
    uVar50 = extraout_var_24;
  }
  else {
    puVar35 = (undefined8 *)((long)puVar42 + 0xc);
    *(undefined4 *)(puVar42 + 1) = uVar59;
    *puVar42 = CONCAT44(uVar57,uVar55);
    param_9[1] = (long)puVar35;
  }
  puVar42 = (undefined8 *)*param_13;
  puVar37 = (undefined8 *)param_13[1];
  auVar7._4_4_ = uVar48;
  auVar7._0_4_ = uVar49;
  auVar7._8_8_ = uVar50;
  FUN_0037b2b8(auVar7,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
               CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
               CONCAT44(uVar62,param_18),param_9,puVar35,puVar42,puVar37,plVar38,puVar39,plVar40,
               plVar41);
  puVar35 = (undefined8 *)param_9[1];
  if (puVar35 == (undefined8 *)param_9[2]) {
    auVar8._4_4_ = extraout_var_00;
    auVar8._0_4_ = extraout_s0_00;
    auVar8._8_8_ = extraout_var_25;
    FUN_002ce73c(auVar8,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
                 CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                 CONCAT44(uVar62,param_18),param_9,&local_b8,puVar42,puVar37,plVar38,puVar39,plVar40
                 ,plVar41);
    puVar36 = (undefined8 *)param_9[1];
    uVar49 = extraout_s0_01;
    uVar48 = extraout_var_01;
    uVar50 = extraout_var_26;
  }
  else {
    puVar36 = (undefined8 *)((long)puVar35 + 0xc);
    *(uint *)(puVar35 + 1) = local_b0;
    *puVar35 = local_b8;
    param_9[1] = (long)puVar36;
    uVar49 = extraout_s0_00;
    uVar48 = extraout_var_00;
    uVar50 = extraout_var_25;
  }
  if (puVar36 == (undefined8 *)param_9[2]) {
    auVar9._4_4_ = uVar48;
    auVar9._0_4_ = uVar49;
    auVar9._8_8_ = uVar50;
    FUN_002ce73c(auVar9,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
                 CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                 CONCAT44(uVar62,param_18),param_9,&local_98,puVar42,puVar37,plVar38,puVar39,plVar40
                 ,plVar41);
    puVar42 = (undefined8 *)param_9[1];
    uVar49 = extraout_s0_02;
    uVar48 = extraout_var_02;
    uVar50 = extraout_var_27;
  }
  else {
    puVar42 = (undefined8 *)((long)puVar36 + 0xc);
    *(undefined4 *)(puVar36 + 1) = local_90;
    *puVar36 = local_98;
    param_9[1] = (long)puVar42;
  }
  puVar35 = (undefined8 *)*param_14;
  puVar37 = (undefined8 *)param_14[1];
  auVar10._4_4_ = uVar48;
  auVar10._0_4_ = uVar49;
  auVar10._8_8_ = uVar50;
  FUN_0037b2b8(auVar10,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
               CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
               CONCAT44(uVar62,param_18),param_9,puVar42,puVar35,puVar37,plVar38,puVar39,plVar40,
               plVar41);
  puVar42 = (undefined8 *)param_9[1];
  if (puVar42 == (undefined8 *)param_9[2]) {
    auVar11._4_4_ = extraout_var_03;
    auVar11._0_4_ = extraout_s0_03;
    auVar11._8_8_ = extraout_var_28;
    FUN_002ce73c(auVar11,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
                 CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                 CONCAT44(uVar62,param_18),param_9,&local_a8,puVar35,puVar37,plVar38,puVar39,plVar40
                 ,plVar41);
    uVar49 = extraout_s0_04;
    uVar48 = extraout_var_04;
    uVar50 = extraout_var_29;
  }
  else {
    *(uint *)(puVar42 + 1) = local_a0;
    *puVar42 = local_a8;
    param_9[1] = (long)puVar42 + 0xc;
    uVar49 = extraout_s0_03;
    uVar48 = extraout_var_03;
    uVar50 = extraout_var_28;
  }
  for (iVar44 = 0;
      iVar44 < (int)((ulong)(param_13[1] - *param_13) >> 2) * -0x55555555 +
               (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555 + 4; iVar44 = iVar44 + 1)
  {
    puVar42 = (undefined8 *)param_9[4];
    if (puVar42 == (undefined8 *)param_9[5]) {
      auVar31._4_4_ = uVar48;
      auVar31._0_4_ = uVar49;
      auVar31._8_8_ = uVar50;
      FUN_002ce73c(auVar31,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
                   CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                   CONCAT44(uVar62,param_18),param_9 + 3,(undefined8 *)&local_78,puVar35,puVar37,
                   plVar38,puVar39,plVar40,plVar41);
      uVar49 = extraout_s0_05;
      uVar48 = extraout_var_05;
      uVar50 = extraout_var_30;
    }
    else {
      *(undefined4 *)(puVar42 + 1) = local_70;
      *puVar42 = CONCAT44(uStack_74,local_78);
      param_9[4] = (long)puVar42 + 0xc;
    }
  }
  puVar42 = (undefined8 *)param_9[0xd];
  puVar36 = (undefined8 *)*param_11;
  plVar1 = param_9 + 0xc;
  if (puVar42 == (undefined8 *)param_9[0xe]) {
    auVar12._4_4_ = uVar48;
    auVar12._0_4_ = uVar49;
    auVar12._8_8_ = uVar50;
    FUN_002ce9a8(auVar12,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
                 CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                 CONCAT44(uVar62,param_18),plVar1,puVar36,puVar35,puVar37,plVar38,puVar39,plVar40,
                 plVar41);
    uVar49 = extraout_s0_06;
    uVar48 = extraout_var_06;
    uVar50 = extraout_var_31;
  }
  else {
    uVar50 = puVar36[1];
    uVar32 = *puVar36;
    uVar49 = (undefined4)uVar32;
    uVar48 = (undefined4)((ulong)uVar32 >> 0x20);
    puVar42[1] = uVar50;
    *puVar42 = uVar32;
    param_9[0xd] = (long)(puVar42 + 2);
  }
  if (0 < (int)((ulong)(param_13[1] - *param_13) >> 2) * -0x55555555) {
    iVar44 = 0;
    do {
      puVar36 = (undefined8 *)param_9[0xd];
      puVar42 = (undefined8 *)(*param_11 + 0x10);
      if (puVar36 == (undefined8 *)param_9[0xe]) {
        auVar13._4_4_ = uVar48;
        auVar13._0_4_ = uVar49;
        auVar13._8_8_ = uVar50;
        FUN_002ce9a8(auVar13,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55)
                     ,CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                     CONCAT44(uVar62,param_18),plVar1,puVar42,puVar35,puVar37,plVar38,puVar39,
                     plVar40,plVar41);
        uVar49 = extraout_s0_07;
        uVar48 = extraout_var_07;
        uVar50 = extraout_var_32;
      }
      else {
        uVar50 = *(undefined8 *)(*param_11 + 0x18);
        uVar32 = *puVar42;
        uVar49 = (undefined4)uVar32;
        uVar48 = (undefined4)((ulong)uVar32 >> 0x20);
        puVar36[1] = uVar50;
        *puVar36 = uVar32;
        param_9[0xd] = (long)(puVar36 + 2);
      }
      iVar44 = iVar44 + 1;
    } while (iVar44 < (int)((ulong)(param_13[1] - *param_13) >> 2) * -0x55555555);
  }
  puVar36 = (undefined8 *)param_9[0xd];
  puVar42 = (undefined8 *)(*param_11 + 0x10);
  if (puVar36 == (undefined8 *)param_9[0xe]) {
    auVar14._4_4_ = uVar48;
    auVar14._0_4_ = uVar49;
    auVar14._8_8_ = uVar50;
    FUN_002ce9a8(auVar14,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
                 CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                 CONCAT44(uVar62,param_18),plVar1,puVar42,puVar35,puVar37,plVar38,puVar39,plVar40,
                 plVar41);
    puVar42 = (undefined8 *)param_9[0xd];
    uVar49 = extraout_s0_08;
    uVar48 = extraout_var_08;
    uVar50 = extraout_var_33;
  }
  else {
    uVar50 = *(undefined8 *)(*param_11 + 0x18);
    uVar32 = *puVar42;
    uVar49 = (undefined4)uVar32;
    uVar48 = (undefined4)((ulong)uVar32 >> 0x20);
    puVar42 = puVar36 + 2;
    puVar36[1] = uVar50;
    *puVar36 = uVar32;
    param_9[0xd] = (long)puVar42;
  }
  puVar36 = (undefined8 *)(*param_11 + 0x20);
  if (puVar42 == (undefined8 *)param_9[0xe]) {
    auVar15._4_4_ = uVar48;
    auVar15._0_4_ = uVar49;
    auVar15._8_8_ = uVar50;
    FUN_002ce9a8(auVar15,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
                 CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                 CONCAT44(uVar62,param_18),plVar1,puVar36,puVar35,puVar37,plVar38,puVar39,plVar40,
                 plVar41);
    uVar49 = extraout_s0_09;
    uVar48 = extraout_var_09;
    uVar50 = extraout_var_34;
  }
  else {
    uVar50 = *(undefined8 *)(*param_11 + 0x28);
    uVar32 = *puVar36;
    uVar49 = (undefined4)uVar32;
    uVar48 = (undefined4)((ulong)uVar32 >> 0x20);
    puVar42[1] = uVar50;
    *puVar42 = uVar32;
    param_9[0xd] = (long)(puVar42 + 2);
  }
  if (0 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555) {
    iVar44 = 0;
    do {
      puVar36 = (undefined8 *)param_9[0xd];
      puVar42 = (undefined8 *)(*param_11 + 0x10);
      if (puVar36 == (undefined8 *)param_9[0xe]) {
        auVar16._4_4_ = uVar48;
        auVar16._0_4_ = uVar49;
        auVar16._8_8_ = uVar50;
        FUN_002ce9a8(auVar16,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55)
                     ,CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                     CONCAT44(uVar62,param_18),plVar1,puVar42,puVar35,puVar37,plVar38,puVar39,
                     plVar40,plVar41);
        uVar49 = extraout_s0_10;
        uVar48 = extraout_var_10;
        uVar50 = extraout_var_35;
      }
      else {
        uVar50 = *(undefined8 *)(*param_11 + 0x18);
        uVar32 = *puVar42;
        uVar49 = (undefined4)uVar32;
        uVar48 = (undefined4)((ulong)uVar32 >> 0x20);
        puVar36[1] = uVar50;
        *puVar36 = uVar32;
        param_9[0xd] = (long)(puVar36 + 2);
      }
      iVar44 = iVar44 + 1;
    } while (iVar44 < (int)((ulong)(param_14[1] - *param_14) >> 2) * -0x55555555);
  }
  puVar36 = (undefined8 *)param_9[0xd];
  puVar42 = (undefined8 *)(*param_11 + 0x30);
  if (puVar36 == (undefined8 *)param_9[0xe]) {
    auVar17._4_4_ = uVar48;
    auVar17._0_4_ = uVar49;
    auVar17._8_8_ = uVar50;
    FUN_002ce9a8(auVar17,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
                 CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                 CONCAT44(uVar62,param_18),plVar1,puVar42,puVar35,puVar37,plVar38,puVar39,plVar40,
                 plVar41);
  }
  else {
    uVar50 = *puVar42;
    puVar36[1] = *(undefined8 *)(*param_11 + 0x38);
    *puVar36 = uVar50;
    param_9[0xd] = (long)(puVar36 + 2);
  }
  plVar1 = param_9 + 0xf;
  local_d0 = (short *)(ulong)*param_12;
  puVar2 = (ulong *)param_9[0x10];
  if (puVar2 < (ulong *)param_9[0x11]) {
    *puVar2 = (ulong)local_d0;
    param_9[0x10] = (long)(puVar2 + 1);
  }
  else {
    FUN_002d936c(ZEXT416(*param_12),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                 CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                 CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),plVar1,&local_d0,puVar35,
                 puVar37,plVar38,puVar39,plVar40,plVar41);
  }
  lVar43 = *param_22;
  if (0 < (int)((ulong)(param_22[1] - lVar43) >> 2)) {
    lVar45 = 0;
    do {
      uVar47 = *(uint *)(lVar43 + lVar45 * 4);
      local_d0 = (short *)(ulong)uVar47;
      puVar2 = (ulong *)param_9[0x10];
      if (puVar2 < (ulong *)param_9[0x11]) {
        *puVar2 = (ulong)local_d0;
        param_9[0x10] = (long)(puVar2 + 1);
      }
      else {
        FUN_002d936c(ZEXT416(uVar47),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                     CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                     CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),plVar1,&local_d0,puVar35,
                     puVar37,plVar38,puVar39,plVar40,plVar41);
      }
      lVar43 = *param_22;
      lVar45 = lVar45 + 1;
    } while (lVar45 < (int)((ulong)(param_22[1] - lVar43) >> 2));
  }
  local_d0 = (short *)(ulong)param_12[1];
  puVar2 = (ulong *)param_9[0x10];
  if (puVar2 < (ulong *)param_9[0x11]) {
    *puVar2 = (ulong)local_d0;
    param_9[0x10] = (long)(puVar2 + 1);
  }
  else {
    FUN_002d936c(ZEXT416(param_12[1]),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                 CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                 CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),plVar1,&local_d0,puVar35,
                 puVar37,plVar38,puVar39,plVar40,plVar41);
  }
  lVar43 = *param_22;
  if (0 < (int)((ulong)(param_22[1] - lVar43) >> 2)) {
    lVar45 = 0;
    do {
      uVar47 = *(uint *)(lVar43 + lVar45 * 4);
      local_d0 = (short *)(ulong)uVar47;
      puVar2 = (ulong *)param_9[0x10];
      if (puVar2 < (ulong *)param_9[0x11]) {
        *puVar2 = (ulong)local_d0;
        param_9[0x10] = (long)(puVar2 + 1);
      }
      else {
        FUN_002d936c(ZEXT416(uVar47),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                     CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                     CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),plVar1,&local_d0,puVar35,
                     puVar37,plVar38,puVar39,plVar40,plVar41);
      }
      lVar43 = *param_22;
      lVar45 = lVar45 + 1;
    } while (lVar45 < (int)((ulong)(param_22[1] - lVar43) >> 2));
  }
  uVar47 = param_12[2];
  uVar49 = 0;
  uVar50 = 0;
  local_d0 = (short *)(ulong)uVar47;
  puVar2 = (ulong *)param_9[0x10];
  if (puVar2 < (ulong *)param_9[0x11]) {
    *puVar2 = (ulong)local_d0;
    param_9[0x10] = (long)(puVar2 + 1);
  }
  else {
    FUN_002d936c(ZEXT416(uVar47),CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                 CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                 CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),plVar1,&local_d0,puVar35,
                 puVar37,plVar38,puVar39,plVar40,plVar41);
    uVar47 = extraout_s0_11;
    uVar49 = extraout_var_11;
    uVar50 = extraout_var_36;
  }
  local_d0 = (short *)0x0;
  local_c8 = (short *)0x0;
  local_c0 = (short *)0x0;
  iVar44 = (int)((ulong)(param_13[1] - *param_13) >> 2) * -0x55555555;
  if ((param_21 & 1) == 0) {
    if (-1 < iVar44) {
      iVar46 = 0;
      sVar34 = (short)iVar44 + param_8;
      while( true ) {
        sVar33 = (short)iVar46;
        sVar3 = param_8 + sVar33;
        if (local_c8 < local_c0) {
          *local_c8 = sVar3;
          local_c8 = local_c8 + 1;
        }
        else {
                    /* try { // try from 0037e25c to 0037e267 has its CatchHandler @ 0037e3d0 */
          auVar18._4_4_ = uVar49;
          auVar18._0_4_ = uVar47;
          auVar18._8_8_ = uVar50;
          local_d4[0] = sVar3;
          FUN_002ceb00(auVar18,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                       CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),(long *)&local_d0,
                       local_d4,puVar35,puVar37,plVar38,puVar39,plVar40,plVar41);
          uVar47 = extraout_s0_18;
          uVar49 = extraout_var_18;
          uVar50 = extraout_var_43;
        }
        sVar5 = sVar34 + sVar33 + 2;
        if (local_c8 < local_c0) {
          *local_c8 = sVar5;
          local_c8 = local_c8 + 1;
        }
        else {
                    /* try { // try from 0037e290 to 0037e29b has its CatchHandler @ 0037e3e8 */
          auVar19._4_4_ = uVar49;
          auVar19._0_4_ = uVar47;
          auVar19._8_8_ = uVar50;
          local_d4[0] = sVar5;
          FUN_002ceb00(auVar19,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                       CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),(long *)&local_d0,
                       local_d4,puVar35,puVar37,plVar38,puVar39,plVar40,plVar41);
          uVar47 = extraout_s0_19;
          uVar49 = extraout_var_19;
          uVar50 = extraout_var_44;
        }
        sVar3 = sVar3 + 1;
        if (local_c8 < local_c0) {
          *local_c8 = sVar3;
          local_c8 = local_c8 + 1;
        }
        else {
                    /* try { // try from 0037e2c0 to 0037e2cb has its CatchHandler @ 0037e3cc */
          auVar20._4_4_ = uVar49;
          auVar20._0_4_ = uVar47;
          auVar20._8_8_ = uVar50;
          local_d4[0] = sVar3;
          FUN_002ceb00(auVar20,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                       CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),(long *)&local_d0,
                       local_d4,puVar35,puVar37,plVar38,puVar39,plVar40,plVar41);
          uVar47 = extraout_s0_20;
          uVar49 = extraout_var_20;
          uVar50 = extraout_var_45;
        }
        if (local_c8 < local_c0) {
          *local_c8 = sVar3;
          local_c8 = local_c8 + 1;
        }
        else {
                    /* try { // try from 0037e2ec to 0037e2f7 has its CatchHandler @ 0037e3e4 */
          auVar21._4_4_ = uVar49;
          auVar21._0_4_ = uVar47;
          auVar21._8_8_ = uVar50;
          local_d4[0] = sVar3;
          FUN_002ceb00(auVar21,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                       CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),(long *)&local_d0,
                       local_d4,puVar35,puVar37,plVar38,puVar39,plVar40,plVar41);
          uVar47 = extraout_s0_21;
          uVar49 = extraout_var_21;
          uVar50 = extraout_var_46;
        }
        if (local_c8 < local_c0) {
          *local_c8 = sVar5;
          local_c8 = local_c8 + 1;
        }
        else {
                    /* try { // try from 0037e318 to 0037e323 has its CatchHandler @ 0037e3c8 */
          auVar22._4_4_ = uVar49;
          auVar22._0_4_ = uVar47;
          auVar22._8_8_ = uVar50;
          local_d4[0] = sVar5;
          FUN_002ceb00(auVar22,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                       CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),(long *)&local_d0,
                       local_d4,puVar35,puVar37,plVar38,puVar39,plVar40,plVar41);
          uVar47 = extraout_s0_22;
          uVar49 = extraout_var_22;
          uVar50 = extraout_var_47;
        }
        local_d4[0] = sVar34 + sVar33 + 3;
        if (local_c8 < local_c0) {
          *local_c8 = local_d4[0];
          local_c8 = local_c8 + 1;
        }
        else {
                    /* try { // try from 0037e34c to 0037e357 has its CatchHandler @ 0037e3e0 */
          auVar23._4_4_ = uVar49;
          auVar23._0_4_ = uVar47;
          auVar23._8_8_ = uVar50;
          FUN_002ceb00(auVar23,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),
                       CONCAT44(uVar56,uVar55),CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),
                       CONCAT44(uVar61,param_20),CONCAT44(uVar62,param_18),(long *)&local_d0,
                       local_d4,puVar35,puVar37,plVar38,puVar39,plVar40,plVar41);
          uVar47 = extraout_s0_23;
          uVar49 = extraout_var_23;
          uVar50 = extraout_var_48;
        }
        if (iVar44 == iVar46) break;
        iVar46 = iVar46 + 1;
      }
    }
  }
  else if (-1 < iVar44) {
    iVar46 = 0;
    sVar34 = (short)iVar44 + param_8;
    while( true ) {
      sVar5 = (short)iVar46;
      sVar33 = param_8 + sVar5;
      sVar3 = sVar33 + 1;
      if (local_c8 < local_c0) {
        *local_c8 = sVar3;
        local_c8 = local_c8 + 1;
      }
      else {
                    /* try { // try from 0037e120 to 0037e12b has its CatchHandler @ 0037e3dc */
        auVar24._4_4_ = uVar49;
        auVar24._0_4_ = uVar47;
        auVar24._8_8_ = uVar50;
        local_d4[0] = sVar3;
        FUN_002ceb00(auVar24,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55)
                     ,CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                     CONCAT44(uVar62,param_18),(long *)&local_d0,local_d4,puVar35,puVar37,plVar38,
                     puVar39,plVar40,plVar41);
        uVar47 = extraout_s0_12;
        uVar49 = extraout_var_12;
        uVar50 = extraout_var_37;
      }
      sVar4 = sVar34 + sVar5 + 2;
      if (local_c8 < local_c0) {
        *local_c8 = sVar4;
        local_c8 = local_c8 + 1;
      }
      else {
                    /* try { // try from 0037e154 to 0037e15f has its CatchHandler @ 0037e3f4 */
        auVar25._4_4_ = uVar49;
        auVar25._0_4_ = uVar47;
        auVar25._8_8_ = uVar50;
        local_d4[0] = sVar4;
        FUN_002ceb00(auVar25,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55)
                     ,CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                     CONCAT44(uVar62,param_18),(long *)&local_d0,local_d4,puVar35,puVar37,plVar38,
                     puVar39,plVar40,plVar41);
        uVar47 = extraout_s0_13;
        uVar49 = extraout_var_13;
        uVar50 = extraout_var_38;
      }
      if (local_c8 < local_c0) {
        *local_c8 = sVar33;
        local_c8 = local_c8 + 1;
      }
      else {
                    /* try { // try from 0037e180 to 0037e18b has its CatchHandler @ 0037e3d8 */
        auVar26._4_4_ = uVar49;
        auVar26._0_4_ = uVar47;
        auVar26._8_8_ = uVar50;
        local_d4[0] = sVar33;
        FUN_002ceb00(auVar26,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55)
                     ,CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                     CONCAT44(uVar62,param_18),(long *)&local_d0,local_d4,puVar35,puVar37,plVar38,
                     puVar39,plVar40,plVar41);
        uVar47 = extraout_s0_14;
        uVar49 = extraout_var_14;
        uVar50 = extraout_var_39;
      }
      local_d4[0] = sVar34 + sVar5 + 3;
      if (local_c8 < local_c0) {
        *local_c8 = local_d4[0];
        local_c8 = local_c8 + 1;
      }
      else {
                    /* try { // try from 0037e1b4 to 0037e1bf has its CatchHandler @ 0037e3f0 */
        auVar27._4_4_ = uVar49;
        auVar27._0_4_ = uVar47;
        auVar27._8_8_ = uVar50;
        FUN_002ceb00(auVar27,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55)
                     ,CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                     CONCAT44(uVar62,param_18),(long *)&local_d0,local_d4,puVar35,puVar37,plVar38,
                     puVar39,plVar40,plVar41);
        uVar47 = extraout_s0_15;
        uVar49 = extraout_var_15;
        uVar50 = extraout_var_40;
      }
      if (local_c8 < local_c0) {
        *local_c8 = sVar4;
        local_c8 = local_c8 + 1;
      }
      else {
                    /* try { // try from 0037e1e0 to 0037e1eb has its CatchHandler @ 0037e3d4 */
        auVar28._4_4_ = uVar49;
        auVar28._0_4_ = uVar47;
        auVar28._8_8_ = uVar50;
        local_d4[0] = sVar4;
        FUN_002ceb00(auVar28,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55)
                     ,CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                     CONCAT44(uVar62,param_18),(long *)&local_d0,local_d4,puVar35,puVar37,plVar38,
                     puVar39,plVar40,plVar41);
        uVar47 = extraout_s0_16;
        uVar49 = extraout_var_16;
        uVar50 = extraout_var_41;
      }
      if (local_c8 < local_c0) {
        *local_c8 = sVar3;
        local_d4[0] = sVar3;
        local_c8 = local_c8 + 1;
      }
      else {
                    /* try { // try from 0037e20c to 0037e217 has its CatchHandler @ 0037e3ec */
        auVar29._4_4_ = uVar49;
        auVar29._0_4_ = uVar47;
        auVar29._8_8_ = uVar50;
        local_d4[0] = sVar3;
        FUN_002ceb00(auVar29,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55)
                     ,CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
                     CONCAT44(uVar62,param_18),(long *)&local_d0,local_d4,puVar35,puVar37,plVar38,
                     puVar39,plVar40,plVar41);
        uVar47 = extraout_s0_17;
        uVar49 = extraout_var_17;
        uVar50 = extraout_var_42;
      }
      if (iVar44 == iVar46) break;
      iVar46 = iVar46 + 1;
    }
  }
  auVar30._4_4_ = uVar49;
  auVar30._0_4_ = uVar47;
  auVar30._8_8_ = uVar50;
                    /* try { // try from 0037e378 to 0037e37b has its CatchHandler @ 0037e3c4 */
  FUN_002d88a0(auVar30,CONCAT44(uVar52,uVar51),CONCAT44(uVar54,uVar53),CONCAT44(uVar56,uVar55),
               CONCAT44(uVar58,uVar57),CONCAT44(uVar60,uVar59),CONCAT44(uVar61,param_20),
               CONCAT44(uVar62,param_18),param_10,(undefined2 *)param_10[1],local_d0,local_c8,
               plVar38,puVar39,plVar40,plVar41);
  if (local_d0 != (short *)0x0) {
    local_c8 = local_d0;
    operator_delete(local_d0);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037f6dc  FUN_0037f6dc  size=380

void FUN_0037f6dc(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,long *param_10,float *param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  undefined2 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  void *this;
  long *extraout_x1;
  long *plVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 uVar11;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 extraout_var_02;
  undefined8 extraout_var_03;
  undefined8 extraout_var_04;
  uint uVar14;
  undefined4 uVar15;
  undefined2 local_7c [2];
  uint local_78;
  uint uStack_74;
  void *local_70;
  undefined8 *local_60;
  undefined8 *local_58;
  undefined8 *local_50;
  long local_48;
  
  uVar15 = param_2._4_4_;
  uVar14 = param_2._0_4_;
  uVar10 = param_1._0_4_;
  uVar11 = param_1._4_4_;
  uVar13 = param_1._8_8_;
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)(param_11 + 2) = *(undefined8 *)param_11;
  lVar7 = *param_10;
  if (param_10[1] - lVar7 != 0) {
    local_60 = (undefined8 *)0x0;
    local_58 = (undefined8 *)0x0;
    local_50 = (undefined8 *)0x0;
    plVar5 = param_10;
    pfVar6 = param_11;
    if (0 < (int)((ulong)(param_10[1] - lVar7) >> 2) * -0x55555555) {
      lVar8 = 0;
      lVar9 = 1;
      while( true ) {
        uVar10 = *(uint *)(lVar7 + lVar8);
        uVar11 = 0;
        uVar13 = 0;
        uVar14 = ((uint *)(lVar7 + lVar8))[2];
        uVar15 = 0;
        local_78 = uVar10;
        uStack_74 = uVar14;
        if (local_58 < local_50) {
          *local_58 = CONCAT44(uVar14,uVar10);
          local_58 = local_58 + 1;
        }
        else {
                    /* try { // try from 0037f774 to 0037f77f has its CatchHandler @ 0037f878 */
          FUN_002d936c(ZEXT416(uVar10),(ulong)uVar14,param_3,param_4,param_5,param_6,param_7,param_8
                       ,(long *)&local_60,(undefined8 *)&local_78,pfVar6,param_12,param_13,param_14,
                       param_15,param_16);
          plVar5 = extraout_x1;
          uVar10 = extraout_s0;
          uVar11 = extraout_var;
          uVar13 = extraout_var_02;
        }
        lVar7 = *param_10;
        if ((int)((ulong)(param_10[1] - lVar7) >> 2) * -0x55555555 <= lVar9) break;
        lVar8 = lVar8 + 0xc;
        lVar9 = lVar9 + 1;
      }
    }
                    /* try { // try from 0037f7a8 to 0037f7b3 has its CatchHandler @ 0037f858 */
    auVar3._4_4_ = uVar11;
    auVar3._0_4_ = uVar10;
    auVar3._8_8_ = uVar13;
    FUN_00306e24((long *)&local_78,auVar3,CONCAT44(uVar15,uVar14),param_3,param_4,param_5,param_6,
                 param_7,param_8,(long *)&local_60,plVar5,pfVar6,param_12,param_13,param_14,param_15
                 ,param_16);
    this = (void *)CONCAT44(uStack_74,local_78);
    if (0 < (int)((ulong)((long)local_70 - (long)this) >> 2)) {
      lVar7 = 0;
      uVar11 = extraout_s0_00;
      uVar12 = extraout_var_00;
      uVar13 = extraout_var_03;
      do {
        local_7c[0] = (undefined2)*(undefined4 *)((long)this + lVar7 * 4);
        puVar1 = *(undefined2 **)(param_11 + 2);
        if (puVar1 < *(undefined2 **)(param_11 + 4)) {
          *puVar1 = local_7c[0];
          *(undefined2 **)(param_11 + 2) = puVar1 + 1;
        }
        else {
                    /* try { // try from 0037f7ec to 0037f7f7 has its CatchHandler @ 0037f85c */
          auVar4._4_4_ = uVar12;
          auVar4._0_4_ = uVar11;
          auVar4._8_8_ = uVar13;
          FUN_002ceb00(auVar4,CONCAT44(uVar15,uVar14),param_3,param_4,param_5,param_6,param_7,
                       param_8,(long *)param_11,local_7c,pfVar6,param_12,param_13,param_14,param_15,
                       param_16);
          uVar11 = extraout_s0_01;
          uVar12 = extraout_var_01;
          uVar13 = extraout_var_04;
        }
        this = (void *)CONCAT44(uStack_74,local_78);
        lVar7 = lVar7 + 1;
      } while (lVar7 < (int)((ulong)((long)local_70 - (long)this) >> 2));
    }
    if (this != (void *)0x0) {
      local_70 = this;
      operator_delete(this);
    }
    if (local_60 != (undefined8 *)0x0) {
      local_58 = local_60;
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037f894  FUN_0037f894  size=468

void FUN_0037f894(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,undefined8 param_9,long *param_10,long *param_11,float *param_12
                 ,undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  uint uVar12;
  undefined4 uVar13;
  ulong local_90;
  uint uStack_88;
  undefined4 uStack_84;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (param_10[1] != *param_10) {
    pfVar5 = param_12;
    FUN_0037f6dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_12,param_12,param_13,param_14,param_15,param_16);
    uVar4 = DAT_0020f9a0;
    uVar3 = DAT_0020f710;
    lVar6 = *param_10;
    if (0 < (int)((ulong)(param_10[1] - lVar6) >> 2) * -0x55555555) {
      lVar7 = 0;
      lVar8 = 0;
      auVar10 = NEON_fmov(0x3f800000,4);
      uVar9 = auVar10._0_8_;
      do {
        auVar11._0_8_ = *(ulong *)(lVar6 + lVar7);
        auVar11._8_8_ = 0;
        uVar12 = (uint)((ulong *)(lVar6 + lVar7))[1];
        uVar13 = 0;
        puVar1 = (ulong *)param_11[1];
        uStack_88 = uVar12;
        if (puVar1 < (ulong *)param_11[2]) {
          *(uint *)(puVar1 + 1) = uVar12;
          *puVar1 = auVar11._0_8_;
          param_11[1] = (long)puVar1 + 0xc;
        }
        else {
          local_90 = auVar11._0_8_;
          FUN_002d9200(auVar11,(ulong)uVar12,param_3,param_4,param_5,param_6,param_7,param_8,
                       param_11,&local_90,param_12,pfVar5,param_13,param_14,param_15,param_16);
          auVar11 = extraout_q0;
        }
        local_90 = uVar3;
        puVar1 = (ulong *)param_11[0x10];
        if (puVar1 < (ulong *)param_11[0x11]) {
          *puVar1 = uVar3;
          param_11[0x10] = (long)(puVar1 + 1);
        }
        else {
          FUN_002d936c(auVar11,CONCAT44(uVar13,uVar12),param_3,param_4,param_5,param_6,param_7,
                       param_8,param_11 + 0xf,&local_90,param_12,pfVar5,param_13,param_14,param_15,
                       param_16);
          auVar11 = extraout_q0_00;
        }
        local_90 = uVar4;
        uStack_88 = 0;
        puVar1 = (ulong *)param_11[4];
        if (puVar1 < (ulong *)param_11[5]) {
          *(undefined4 *)(puVar1 + 1) = 0;
          *puVar1 = uVar4;
          param_11[4] = (long)puVar1 + 0xc;
        }
        else {
          FUN_002d9200(auVar11,CONCAT44(uVar13,uVar12),param_3,param_4,param_5,param_6,param_7,
                       param_8,param_11 + 3,&local_90,param_12,pfVar5,param_13,param_14,param_15,
                       param_16);
        }
        uStack_88 = auVar10._8_4_;
        uStack_84 = auVar10._12_4_;
        puVar1 = (ulong *)param_11[0xd];
        local_90 = uVar9;
        if (puVar1 < (ulong *)param_11[0xe]) {
          puVar1[1] = auVar10._8_8_;
          *puVar1 = uVar9;
          param_11[0xd] = (long)(puVar1 + 2);
        }
        else {
          FUN_00381d0c(auVar10,CONCAT44(uVar13,uVar12),param_3,param_4,param_5,param_6,param_7,
                       param_8,param_11 + 0xc,&local_90,param_12,pfVar5,param_13,param_14,param_15,
                       param_16);
        }
        lVar6 = *param_10;
        lVar8 = lVar8 + 1;
        lVar7 = lVar7 + 0xc;
      } while (lVar8 < (int)((ulong)(param_10[1] - lVar6) >> 2) * -0x55555555);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0037fa68  FUN_0037fa68  size=212

void FUN_0037fa68(undefined1 param_1 [16],undefined1 param_2 [16],undefined8 param_3,
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long param_9,long *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  long lVar1;
  void *pvVar2;
  long *plVar3;
  void **ppvVar4;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  undefined8 uVar7;
  void *local_218;
  void *local_210;
  long alStack_200 [27];
  void *local_128;
  void *local_120;
  undefined8 local_118;
  long alStack_110 [27];
  long local_38;
  
  uVar7 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  pvVar2 = memset(alStack_110,0,0xd8);
  local_128 = (void *)0x0;
  local_120 = (void *)0x0;
  local_118 = 0;
                    /* try { // try from 0037faa8 to 0037fac3 has its CatchHandler @ 0037fb68 */
  plVar3 = alStack_110;
  ppvVar4 = &local_128;
  auVar5._8_8_ = uVar7;
  auVar5._0_8_ = uVar6;
  FUN_0037f894(extraout_q0,auVar5,param_3,param_4,param_5,param_6,param_7,param_8,pvVar2,param_10,
               plVar3,(float *)ppvVar4,param_13,param_14,param_15,param_16);
  auVar5 = FUN_002cdd70(extraout_q0_00,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,
                        alStack_200,alStack_110,plVar3,ppvVar4,param_13,param_14,param_15,param_16);
                    /* try { // try from 0037fac4 to 0037facf has its CatchHandler @ 0037fb58 */
  FUN_002cdef8(auVar5,uVar6,param_3,param_4,param_5,param_6,param_7,param_8,&local_218,
               (long *)&local_128,plVar3,ppvVar4,param_13,param_14,param_15,param_16);
                    /* try { // try from 0037fad4 to 0037fae3 has its CatchHandler @ 0037fb3c */
  FUN_002cdc94(param_9 + 8,alStack_200,(long *)&local_218,4,param_13,param_14,param_15,param_16);
  if (local_218 != (void *)0x0) {
    local_210 = local_218;
    operator_delete(local_218);
  }
  FUN_002cdfb4(alStack_200);
  if (local_128 != (void *)0x0) {
    local_120 = local_128;
    operator_delete(local_128);
  }
  FUN_002cdfb4(alStack_110);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


