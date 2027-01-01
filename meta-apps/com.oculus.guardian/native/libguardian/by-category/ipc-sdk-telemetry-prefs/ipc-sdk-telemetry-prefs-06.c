// ipc-sdk-telemetry-prefs part 6 of 13. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003b1024  GuardianSystem__src_GuardianSystem__003b1024  [source]
//   003b12c8  GuardianSystem::CheckBoundsTriggerStatus  [checklist]
//   003b1bc8  GuardianSystem__OVR::Guardian::GuardianSystem::vfunction43  [source]
//   003b2990  GuardianSystem__FUN_003b2990  [neighbor]
//   003b2e20  GuardianSystem__FUN_003b2e20  [neighbor]
//   003b2eb8  GuardianSystem::UpdatePreferencesManagerState  [checklist]
//   003b3a50  GuardianSystem__FUN_003b3a50  [neighbor]
//   003b3c0c  GuardianSystem__src_RuntimeReflect__003b3c0c  [neighbor]
//   003b4240  GuardianSystem__FUN_003b4240  [neighbor]
//   003b4454  GuardianSystem__FUN_003b4454  [neighbor]
//   003b44ec  GuardianSystem__FUN_003b44ec  [neighbor]
//   003b4584  GuardianSystem__FUN_003b4584  [neighbor]
//   003b461c  GuardianSystem__FUN_003b461c  [neighbor]
//   003b46b4  GuardianSystem__FUN_003b46b4  [neighbor]
//   003b474c  GuardianSystem__FUN_003b474c  [neighbor]
//   003b47e4  GuardianSystem__FUN_003b47e4  [neighbor]
//   003b487c  GuardianSystem__FUN_003b487c  [neighbor]
//   003b4914  GuardianSystem__FUN_003b4914  [neighbor]
//   003b49ac  GuardianSystem__FUN_003b49ac  [neighbor]
//   003b4a44  GuardianSystem__FUN_003b4a44  [neighbor]
//   003b4adc  GuardianSystem__FUN_003b4adc  [neighbor]
//   003b4b74  GuardianSystem__FUN_003b4b74  [neighbor]
//   003b4c0c  GuardianSystem__FUN_003b4c0c  [neighbor]
//   003b4ca4  GuardianSystem__FUN_003b4ca4  [neighbor]
//   003b4d3c  GuardianSystem__FUN_003b4d3c  [neighbor]
//   003b4dd4  GuardianSystem__FUN_003b4dd4  [neighbor]
//   003b4e6c  GuardianSystem__FUN_003b4e6c  [neighbor]
//   003b4f04  GuardianSystem__FUN_003b4f04  [neighbor]
//   003b4f9c  GuardianSystem__FUN_003b4f9c  [neighbor]
//   003b50b4  GuardianSystem__FUN_003b50b4  [neighbor]
//   003b5164  GuardianSystem__FUN_003b5164  [neighbor]
//   003b5214  GuardianSystem__FUN_003b5214  [neighbor]
//   003b52c4  GuardianSystem__FUN_003b52c4  [neighbor]
//   003b5374  GuardianSystem__FUN_003b5374  [neighbor]
//   003b5424  GuardianSystem__src_RuntimeReflectIPC__003b5424  [neighbor]
//   003b54f8  GuardianSystem__FUN_003b54f8  [neighbor]
//   003b5644  GuardianSystem__FUN_003b5644  [neighbor]
//   003b56cc  GuardianSystem__FUN_003b56cc  [neighbor]
//   003b56e8  GuardianSystem__FUN_003b56e8  [neighbor]
//   003b56fc  GuardianSystem__FUN_003b56fc  [neighbor]
//   003b588c  GuardianSystem__FUN_003b588c  [neighbor]
//   003b594c  GuardianSystem__FUN_003b594c  [neighbor]
//   003b59b4  GuardianSystem__FUN_003b59b4  [neighbor]
//   003b5c24  GuardianSystem__src_RuntimeReflectIPC__003b5c24  [neighbor]
//   003b5c64  GuardianSystem__FUN_003b5c64  [neighbor]
//   003b60e8  GuardianSystem__src_RuntimeReflectIPC__003b60e8  [neighbor]
//   003b6800  GuardianSystem__FUN_003b6800  [neighbor]
//   003b68b0  GuardianSystem__FUN_003b68b0  [neighbor]
//   003b6964  GuardianSystem__FUN_003b6964  [neighbor]
//   003b8d04  GuardianSystem__FUN_003b8d04  [neighbor]
//   003b8dcc  GuardianSystem__FUN_003b8dcc  [neighbor]
//   003b9584  GuardianSystem__FUN_003b9584  [neighbor]
//   003b95b0  GuardianSystem__FUN_003b95b0  [neighbor]
//   003b9740  GuardianSystem__FUN_003b9740  [neighbor]
//   003b9f5c  GuardianSystem__FUN_003b9f5c  [neighbor]
//   003b9f98  GuardianSystem__FUN_003b9f98  [neighbor]
//   003ba204  GuardianSystem__FUN_003ba204  [neighbor]
//   003ba294  GuardianSystem__FUN_003ba294  [neighbor]
//   003ba3fc  GuardianSystem__FUN_003ba3fc  [neighbor]
//   003ba890  GuardianSystem__FUN_003ba890  [neighbor]
//   003ba89c  GuardianSystem__FUN_003ba89c  [neighbor]
//   003ba92c  GuardianSystem__FUN_003ba92c  [neighbor]
//   003bacd0  GuardianSystem__FUN_003bacd0  [neighbor]
//   003bacdc  GuardianSystem__FUN_003bacdc  [neighbor]
//   003bad6c  GuardianSystem__FUN_003bad6c  [neighbor]
//   003bb0cc  GuardianSystem__FUN_003bb0cc  [neighbor]
//   003bb0d8  GuardianSystem__FUN_003bb0d8  [neighbor]
//   003bb168  GuardianSystem__FUN_003bb168  [neighbor]
//   003bcd60  GuardianSystem::InitJniServiceClass  [checklist]
//   003e86d8  GuardianSystemAndMapState::FieldList  [checklist]
//   003bc384  GuardianTelemetry::Init  [checklist]
//   003bc424  GuardianTelemetry::Start  [checklist]
//   003bc734  GuardianTelemetry__FUN_003bc734  [neighbor]
//   003bc7c8  GuardianTelemetry::Stop  [checklist]
//   003bd234  GuardianTelemetry::SendPeriodicEvent  [checklist]
//   003bd4a0  GuardianTelemetry::AddSessionExtras  [checklist]

// ==== 003b1024  src_GuardianSystem__003b1024  size=648

void src_GuardianSystem__003b1024
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               long param_9,uint *param_10,undefined8 param_11,undefined8 param_12,
               undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  long lVar2;
  bool bVar3;
  uint uVar4;
  long *plVar5;
  undefined8 extraout_x1;
  ulong __n;
  void *pvVar6;
  ulong uVar7;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar8 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar1 = (uint *)(param_9 + 0xc5f0);
  plVar5 = (long *)(**(code **)(**(long **)(param_9 + 0x58) + 0x58))();
  uVar4 = (**(code **)(*plVar5 + 0x1d8))();
  if (*(uint *)(param_9 + 0xc5f4) != uVar4) {
    local_90 = "void OVR::Guardian::GuardianSystem::CheckEnvironmentStatus(int &)";
    uStack_88 = 0x41;
    auVar8 = FUN_002e2f90(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          (long *)&local_90,extraout_x1,param_11,param_12,param_13,param_14,param_15
                          ,param_16);
    __n = auVar8._8_8_;
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error
                (extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_80,
                 __n,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    if (__n < 0x17) {
      pvVar6 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
      if (__n != 0) goto LAB_003b10f8;
    }
    else {
      uVar7 = __n + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(extraout_q0_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            uVar7,__n,param_11,param_12,param_13,param_14,param_15,param_16);
      local_80 = uVar7 | 1;
      local_78 = __n;
      local_70 = pvVar6;
LAB_003b10f8:
      memcpy(pvVar6,auVar8._0_8_,__n);
    }
    *(undefined1 *)((long)pvVar6 + __n) = 0;
    pvVar6 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar6 = local_70;
    }
                    /* try { // try from 003b1128 to 003b1143 has its CatchHandler @ 003b12ac */
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Environment Status changed: %i to %i",pvVar6,
                 (ulong)*(uint *)(param_9 + 0xc5f4),(ulong)uVar4,param_15,param_16);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    *(uint *)(param_9 + 0xc5f4) = uVar4;
  }
  plVar5 = (long *)(**(code **)(**(long **)(param_9 + 0x58) + 0x40))();
  (**(code **)(*plVar5 + 0xb0))(plVar5,uVar4 >> 1 & 1);
  plVar5 = (long *)(**(code **)(**(long **)(param_9 + 0x58) + 0x40))();
  (**(code **)(*plVar5 + 0xb8))(plVar5,uVar4 >> 2 & 1);
  if ((uVar4 >> 6 & 1) != 0) {
    *param_10 = *param_10 | 0x200;
  }
  if ((uVar4 & 1) == 0) {
    if (uVar4 == 0) {
      bVar3 = FUN_003c8bec(*puVar1,4);
      uVar4 = 4;
      if (!bVar3) {
        uVar4 = 0;
      }
      *param_10 = *param_10 | uVar4;
      bVar3 = FUN_003c8bec(*puVar1,8);
      uVar4 = 8;
      if (!bVar3) {
        uVar4 = 0;
      }
      *param_10 = *param_10 | uVar4;
      bVar3 = FUN_003c8bec(*puVar1,0x10);
      uVar4 = 0x10;
      if (!bVar3) {
        uVar4 = 0;
      }
      *param_10 = *param_10 | uVar4;
      bVar3 = FUN_003c8bec(*puVar1,0x200);
      uVar4 = 0x200;
      if (!bVar3) {
        uVar4 = 0;
      }
      uVar4 = *param_10 | uVar4;
    }
    else if ((uVar4 >> 1 & 1) == 0) {
      if ((uVar4 >> 2 & 1) == 0) {
        if ((uVar4 >> 3 & 1) == 0) goto LAB_003b1270;
        uVar4 = *param_10 | 0x10;
      }
      else {
        uVar4 = *param_10 | 8;
      }
    }
    else {
      uVar4 = *param_10 | 4;
    }
    *param_10 = uVar4;
  }
LAB_003b1270:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b12c8  FUN_003b12c8  size=1328

void FUN_003b12c8(long *param_1,uint *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  bool bVar3;
  byte bVar4;
  bool bVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  ulong uVar11;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  byte bVar12;
  float fVar13;
  long local_88;
  __shared_weak_count *p_Stack_80;
  long *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar6 + 0x150))(&local_78);
  if (local_78 == (long *)0x0) {
    bVar3 = true;
  }
  else {
                    /* try { // try from 003b1330 to 003b1343 has its CatchHandler @ 003b1868 */
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar6 + 0x150))(&local_88);
    bVar3 = *(char *)(local_88 + 0x90) == '\0';
    if ((p_Stack_80 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(-1,(long *)(p_Stack_80 + 1)), lVar7 == 0)) {
      (*p_Stack_80->vftablePtr->__cxa_pure_virtual)
                (p_Stack_80,extraout_x1,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_80);
    }
  }
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
    (*p_Var2->vftablePtr->__cxa_pure_virtual)
              (p_Var2,extraout_x1_00,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (bVar3) goto LAB_003b17c4;
  uVar8 = ATrace_isEnabled();
  if ((uVar8 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::CheckBoundsTriggerStatus");
  }
                    /* try { // try from 003b13c4 to 003b13df has its CatchHandler @ 003b185c */
  uVar9 = (**(code **)(*param_1 + 0x1d8))(param_1);
  if (((uVar9 & 1) == 0) || (bVar3 = FUN_003c8bec(*(uint *)(param_1 + 0x18be),0x20), !bVar3)) {
                    /* try { // try from 003b13fc to 003b140f has its CatchHandler @ 003b1858 */
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar6 + 0x18))(&local_78);
                    /* try { // try from 003b141c to 003b141f has its CatchHandler @ 003b1818 */
    pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
    p_Var2 = local_70;
    bVar3 = *pfVar10 < -0.25;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1_01,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    bVar12 = 0;
  }
  else {
    bVar3 = false;
    bVar12 = 1;
  }
                    /* try { // try from 003b146c to 003b1473 has its CatchHandler @ 003b1854 */
  bVar4 = (**(code **)(*param_1 + 0xa8))(param_1);
  if (bVar12 == 0 && ((bVar4 ^ 1) & 1) == 0) {
                    /* try { // try from 003b1498 to 003b14ab has its CatchHandler @ 003b1850 */
    plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar6 + 0x18))(&local_78);
                    /* try { // try from 003b14b8 to 003b14bb has its CatchHandler @ 003b1814 */
    pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
    p_Var2 = local_70;
    bVar3 = *pfVar10 < DAT_0023359c;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
      (*p_Var2->vftablePtr->__cxa_pure_virtual)
                (p_Var2,extraout_x1_02,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    bVar12 = 0;
  }
  else {
    bVar12 = bVar12 | bVar4;
    bVar3 = (bool)(bVar3 & (bVar4 ^ 1));
  }
                    /* try { // try from 003b1510 to 003b151f has its CatchHandler @ 003b1864 */
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  uVar9 = (**(code **)(*plVar6 + 0x120))();
                    /* try { // try from 003b1530 to 003b153f has its CatchHandler @ 003b1860 */
  plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  bVar4 = (**(code **)(*plVar6 + 0x138))();
  if ((uVar9 & 1) != 0) {
    bVar12 = bVar12 & bVar4;
    bVar3 = (bool)(bVar3 & bVar4);
  }
                    /* try { // try from 003b1554 to 003b15a3 has its CatchHandler @ 003b18a0 */
  bVar5 = FUN_003c8bec(*param_2,0x40);
  if (bVar5) {
    if ((char)param_1[0x1d] != '\0') {
      plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      uVar9 = (**(code **)(*plVar6 + 0x2a0))();
      if ((uVar9 & 1) == 0) {
        *param_2 = *param_2 | 0x20;
        uVar9 = (**(code **)(*param_1 + 0x1d8))(param_1);
        if ((uVar9 & 1) != 0) {
                    /* try { // try from 003b15b4 to 003b15c7 has its CatchHandler @ 003b180c */
          plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
          (**(code **)(*plVar6 + 0x18))(&local_78);
                    /* try { // try from 003b15d4 to 003b15d7 has its CatchHandler @ 003b1808 */
          pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
          fVar13 = *pfVar10;
          if ((local_70 != (__shared_weak_count *)0x0) &&
             (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
            (*local_70->vftablePtr->__cxa_pure_virtual)
                      (local_70,extraout_x1_03,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
            std::__ndk1::__shared_weak_count::__release_weak(local_70);
          }
          if (fVar13 < -6.0) {
            *param_2 = *param_2 | 0x80;
          }
        }
      }
    }
  }
  else {
    bVar12 = bVar12 & 1 | bVar3;
    if (bVar12 != 0) {
                    /* try { // try from 003b1640 to 003b1677 has its CatchHandler @ 003b18a0 */
      plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      uVar11 = (**(code **)(*plVar6 + 0x2a0))();
      if (((uVar11 & 1) == 0) &&
         (uVar11 = (**(code **)(*param_1 + 0x330))(param_1), (uVar11 & 1) == 0)) {
        uVar11 = (**(code **)(*param_1 + 0xa8))(param_1);
        if ((uVar11 & 1) == 0) {
          if (((uVar9 & 1) == 0) || ((bVar4 & 1) != 0)) goto LAB_003b171c;
        }
        else {
                    /* try { // try from 003b1688 to 003b169b has its CatchHandler @ 003b1804 */
          plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
          (**(code **)(*plVar6 + 0x18))(&local_78);
                    /* try { // try from 003b16a8 to 003b16ab has its CatchHandler @ 003b17fc */
          pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
          p_Var2 = local_70;
          fVar13 = *pfVar10;
          if ((local_70 != (__shared_weak_count *)0x0) &&
             (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
            (*p_Var2->vftablePtr->__cxa_pure_virtual)
                      (p_Var2,extraout_x1_04,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
          if (fVar13 < DAT_0023359c) {
LAB_003b171c:
            *param_2 = *param_2 | 0x20;
          }
        }
                    /* try { // try from 003b1730 to 003b1737 has its CatchHandler @ 003b18a0 */
        uVar9 = (**(code **)(*param_1 + 0x1d8))(param_1);
        if ((uVar9 & 1) != 0) {
                    /* try { // try from 003b1748 to 003b175b has its CatchHandler @ 003b1800 */
          plVar6 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
          (**(code **)(*plVar6 + 0x18))(&local_78);
                    /* try { // try from 003b1768 to 003b176b has its CatchHandler @ 003b17f8 */
          pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
          fVar13 = *pfVar10;
          if ((local_70 != (__shared_weak_count *)0x0) &&
             (lVar7 = FUN_005061a0(-1,(long *)(local_70 + 1)), lVar7 == 0)) {
            (*local_70->vftablePtr->__cxa_pure_virtual)
                      (local_70,extraout_x1_05,in_x2,in_x3,in_x4,in_x5,in_x6,in_x7);
            std::__ndk1::__shared_weak_count::__release_weak(local_70);
          }
          if (fVar13 < -6.0) {
            *param_2 = *param_2 | 0x80;
          }
        }
      }
    }
    *(byte *)(param_1 + 0x1d) = bVar12;
  }
  if ((uVar8 & 1) != 0) {
                    /* try { // try from 003b17c0 to 003b17c3 has its CatchHandler @ 003b1810 */
    ATrace_endSection();
  }
LAB_003b17c4:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b1bc8  OVR::Guardian::GuardianSystem::vfunction43  size=684

void __thiscall
OVR::Guardian::GuardianSystem::vfunction43
          (GuardianSystem *this,undefined1 param_1 [16],void *param_2,long param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,byte *param_10,size_t param_11,void *param_12,
          byte *param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  size_t sVar1;
  byte bVar2;
  byte bVar3;
  long lVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined8 extraout_x1;
  ulong __n;
  char *extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar8;
  char *pcVar9;
  long lVar10;
  size_t sVar11;
  char *pcVar12;
  void *pvVar13;
  ulong uVar14;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined1 auVar15 [16];
  undefined1 extraout_q0_01 [16];
  undefined1 extraout_q0_02 [16];
  undefined1 extraout_q0_03 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar16 [16];
  char *pcVar17;
  undefined8 uVar18;
  ulong in_stack_ffffffffffffff80;
  void *local_70;
  
  lVar4 = tpidr_el0;
  lVar10 = *(long *)(lVar4 + 0x28);
  uVar6 = (*this->vftablePtr->vfunction11)(this);
  if ((uVar6 & 1) == 0) goto LAB_003b1e38;
  auVar16 = FUN_002e2f90(extraout_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long *)&stack0xffffffffffffff70,extraout_x1,param_1._8_8_,param_2,param_3,
                         param_4,param_5,param_6);
  __n = auVar16._8_8_;
  auVar15 = extraout_q0_00;
  if (0xffffffffffffffef < __n) goto LAB_003b1e68;
  if (__n < 0x17) {
    pvVar13 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
    in_stack_ffffffffffffff80 = in_stack_ffffffffffffff80 & 0xffffffffffffff00;
    if (__n != 0) goto LAB_003b1c74;
  }
  else {
    in_stack_ffffffffffffff80 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar13 = operator_new(extraout_q0_00,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           in_stack_ffffffffffffff80,__n,param_1._8_8_,param_2,param_3,param_4,
                           param_5,param_6);
    in_stack_ffffffffffffff80 = in_stack_ffffffffffffff80 | 1;
    local_70 = pvVar13;
LAB_003b1c74:
    memcpy(pvVar13,auVar16._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar13 + __n) = 0;
  param_3 = *(long *)(param_1._0_8_ + 0x10);
  param_2 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
  if ((in_stack_ffffffffffffff80 & 1) != 0) {
    param_2 = local_70;
  }
  if ((*(byte *)param_1._0_8_ & 1) == 0) {
    param_3 = param_1._0_8_ + 1;
  }
                    /* try { // try from 003b1cb0 to 003b1cc7 has its CatchHandler @ 003b1e78 */
  auVar15 = FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                         "[%s] %s",param_2,param_3,param_4,param_5,param_6);
  if ((in_stack_ffffffffffffff80 & 1) != 0) {
    operator_delete(local_70);
    auVar15 = extraout_q0_01;
  }
  bVar2 = (this->data).offset_0xc0;
  bVar3 = *(byte *)param_1._0_8_;
  sVar11 = (size_t)(bVar3 >> 1);
  param_1._8_8_ = sVar11;
  if ((bVar3 & 1) != 0) {
    param_1._8_8_ = *(size_t *)(param_1._0_8_ + 8);
  }
  sVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    sVar1 = (this->data).offset_0xc8;
  }
  if (param_1._8_8_ != sVar1) goto LAB_003b1e38;
  pcVar12 = (char *)(this->data).offset_0xd0;
  pcVar9 = (char *)(param_1._0_8_ + 1);
  pcVar17 = pcVar9;
  if ((bVar3 & 1) != 0) {
    pcVar17 = *(char **)(param_1._0_8_ + 0x10);
  }
  if ((bVar2 & 1) == 0) {
    pcVar12 = &(this->data).field_0xc1;
  }
  pcVar5 = pcVar9;
  sVar1 = param_1._8_8_;
  if ((bVar3 & 1) == 0) {
    while (sVar1 != 0) {
      if (*pcVar5 != *pcVar12) goto LAB_003b1e38;
      pcVar12 = pcVar12 + 1;
      sVar11 = sVar11 - 1;
      pcVar5 = pcVar5 + 1;
      sVar1 = sVar11;
    }
  }
  else if ((param_1._8_8_ != 0) &&
          (iVar7 = memcmp(pcVar17,pcVar12,param_1._8_8_), pcVar12 = extraout_x1_00,
          auVar15 = extraout_q0_02, iVar7 != 0)) goto LAB_003b1e38;
  pcVar17 = "virtual void OVR::Guardian::GuardianSystem::OnDestroyActiveClient(const std::string &)"
  ;
  uVar18 = 0x56;
  auVar16 = FUN_002e2f90(auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                         (long *)&stack0xffffffffffffff70,pcVar12,param_1._8_8_,param_2,param_3,
                         param_4,param_5,param_6);
  __n = auVar16._8_8_;
  auVar15 = extraout_q0_03;
  if (0xffffffffffffffef < __n) {
LAB_003b1e68:
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar15,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&stack0xffffffffffffff80,__n,
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  }
  if (__n < 0x17) {
    pvVar13 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
    uVar14 = CONCAT71((int7)(in_stack_ffffffffffffff80 >> 8),(char)(auVar16._8_4_ << 1));
    if (__n != 0) goto LAB_003b1dc4;
  }
  else {
    uVar14 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar13 = operator_new(extraout_q0_03,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,uVar14,__n,
                           param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    uVar14 = uVar14 | 1;
    local_70 = pvVar13;
LAB_003b1dc4:
    memcpy(pvVar13,auVar16._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar13 + __n) = 0;
  pvVar13 = (void *)((ulong)&stack0xffffffffffffff80 | 1);
  if ((uVar14 & 1) != 0) {
    pvVar13 = local_70;
  }
  if ((*(byte *)param_1._0_8_ & 1) != 0) {
    pcVar9 = *(char **)(param_1._0_8_ + 0x10);
  }
                    /* try { // try from 003b1e00 to 003b1e17 has its CatchHandler @ 003b1e74 */
  pcVar12 = "[%s] Clearing return package because owning client was destroyed: %s";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] Clearing return package because owning client was destroyed: %s",pvVar13,pcVar9
               ,param_4,param_5,param_6);
  uVar8 = extraout_x1_01;
  if ((uVar14 & 1) != 0) {
    operator_delete(local_70);
    uVar8 = extraout_x1_02;
  }
  auVar15._8_8_ = pcVar12;
  auVar15._0_8_ = uVar8;
  (*this->vftablePtr->vfunction30)
            (this,auVar15,pvVar13,pcVar9,param_4,param_5,param_6,pcVar17,uVar18,uVar14);
LAB_003b1e38:
  if (*(long *)(lVar4 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b2990  FUN_003b2990  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003b2990(float *param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
                 undefined4 param_5,long param_6)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_50 [2];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  fVar3 = (float)FUN_002d1ec8(param_2,param_3,param_4,param_5,(float *)(param_6 + 0xcc),
                              (undefined8 *)(param_6 + 0x14));
  uVar2 = _DAT_0020f630;
  fVar4 = *(float *)(param_6 + 0xdc);
  fVar5 = *(float *)(param_6 + 0xe4);
  *(undefined8 *)(param_1 + 2) = _UNK_0020f638;
  *(undefined8 *)param_1 = uVar2;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  *(undefined1 *)(param_1 + 8) = 0;
  local_50[0] = 1.2;
  local_50[1] = 1.2;
  FUN_003b6800(param_1,(undefined8 *)local_50);
  local_50[1] = param_4 + fVar5;
  local_50[0] = fVar3 + fVar4;
  FUN_003b68b0(param_1,local_50);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b2e20  FUN_003b2e20  size=120

void FUN_003b2e20(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if ((long)param_11 - (long)param_10 != 0) {
                    /* try { // try from 003b2e5c to 003b2e5f has its CatchHandler @ 003b2e98 */
    FUN_002ce4f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 ((long)param_11 - (long)param_10 >> 2) * -0x5555555555555555,param_11,param_12,
                 param_13,param_14,param_15,param_16);
    puVar1 = (undefined8 *)param_9[1];
    puVar2 = puVar1;
    if (param_10 != param_11) {
      do {
        puVar4 = (undefined8 *)((long)param_10 + 0xc);
        uVar3 = *param_10;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(param_10 + 1);
        puVar1 = (undefined8 *)((long)puVar2 + 0xc);
        *puVar2 = uVar3;
        puVar2 = puVar1;
        param_10 = puVar4;
      } while (param_11 != puVar4);
    }
    param_9[1] = puVar1;
  }
  return;
}


// ==== 003b2eb8  OVR::Guardian::GuardianSystem::vfunction14  size=892

void __thiscall
OVR::Guardian::GuardianSystem::vfunction14
          (GuardianSystem *this,undefined1 param_1 [16],ulong param_2,ulong param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,char *param_11,ulong param_12,
          ulong param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  float *pfVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  char *pcVar10;
  ulong uVar11;
  void *pvVar12;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  float fVar13;
  undefined1 auVar14 [16];
  char *local_80;
  undefined8 uStack_78;
  long *local_70;
  __shared_weak_count *local_68;
  void *local_60;
  long local_58;
  __shared_weak_count *p_Var9;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar6 = (long *)(this->data).offset_0x50;
  lVar7 = (**(code **)(*plVar6 + 0x78))(plVar6,param_1._0_8_);
  if (lVar7 == 0) {
    uVar4 = 0;
    pcVar10 = (char *)param_1._8_8_;
  }
  else {
    plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x78))();
    uVar4 = (**(code **)(*plVar6 + 0x30))();
    pcVar10 = (char *)param_1._8_8_;
  }
  plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x68))();
  uVar5 = (**(code **)(*plVar6 + 0x20))();
  uVar4 = uVar4 & 1;
  if (uVar4 != (uVar5 & 1)) {
    plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x68))();
    uVar5 = (**(code **)(*plVar6 + 0x20))();
    param_3 = (ulong)uVar4;
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "UpdateSettingManagerState:ptodStatus was: %i, ptodStatus is: %i",
                 (ulong)(uVar5 & 1),param_3,param_4,param_5,param_6);
    plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x68))();
    (**(code **)(*plVar6 + 0xd8))(plVar6,uVar4);
    plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x68))();
    uVar4 = (**(code **)(*plVar6 + 0x20))();
    param_2 = (ulong)(uVar4 & 1);
    pcVar10 = "passthroughOnDemandSettingToggleOn: %i ";
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "passthroughOnDemandSettingToggleOn: %i ",param_2,param_3,param_4,param_5,param_6);
  }
  lVar7 = (**(code **)(*(long *)(this->data).offset_0x50 + 0x78))();
  if (lVar7 == 0) {
    fVar13 = 0.0;
  }
  else {
    plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x78))();
    uVar4 = (**(code **)(*plVar6 + 0x38))();
    fVar13 = (float)(uVar4 & 1);
  }
  plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar6 + 0x18))(&local_70);
                    /* try { // try from 003b3050 to 003b3053 has its CatchHandler @ 003b3250 */
  pfVar8 = (float *)(**(code **)(*local_70 + 0x68))();
  p_Var9 = local_68;
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_68 + 1)), lVar7 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1,pcVar10,param_2,param_3,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if (fVar13 == *pfVar8) goto LAB_003b31f8;
  plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0x40))();
  (**(code **)(*plVar6 + 0xf8))(plVar6,*pfVar8 != 0.0);
  local_80 = "virtual void OVR::Guardian::GuardianSystem::UpdatePreferencesManagerState()";
  uStack_78 = 0x4b;
  auVar14._4_4_ = extraout_var;
  auVar14._0_4_ = extraout_s0;
  auVar14._8_8_ = extraout_var_01;
  auVar14 = FUN_002e2f90(auVar14,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_80,
                         extraout_x1_00,pcVar10,param_2,param_3,param_4,param_5,param_6);
  p_Var9 = auVar14._8_8_;
  if ((__shared_weak_count *)0xffffffffffffffef < p_Var9) {
    auVar2._4_4_ = extraout_var_00;
    auVar2._0_4_ = extraout_s0_00;
    auVar2._8_8_ = extraout_var_02;
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error
              (auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_70,p_Var9,pcVar10,param_2,
               param_3,param_4,param_5,param_6);
  }
  if (p_Var9 < (__shared_weak_count *)0x17) {
    pvVar12 = (void *)((ulong)&local_70 | 1);
    local_70 = (long *)CONCAT71(local_70._1_7_,(char)(auVar14._8_4_ << 1));
    if (p_Var9 != (__shared_weak_count *)0x0) goto LAB_003b3124;
  }
  else {
    auVar3._4_4_ = extraout_var_00;
    auVar3._0_4_ = extraout_s0_00;
    auVar3._8_8_ = extraout_var_02;
    pvVar12 = operator_new(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                           (ulong)(p_Var9 + 2) & 0xfffffffffffffff0,p_Var9,pcVar10,param_2,param_3,
                           param_4,param_5,param_6);
    local_70 = (long *)((ulong)(p_Var9 + 2) & 0xfffffffffffffff0 | 1);
    local_68 = p_Var9;
    local_60 = pvVar12;
LAB_003b3124:
    memcpy(pvVar12,auVar14._0_8_,(size_t)p_Var9);
  }
  *(undefined1 *)((long)pvVar12 + (long)p_Var9) = 0;
  pvVar12 = (void *)((ulong)&local_70 | 1);
  if (((ulong)local_70 & 1) != 0) {
    pvVar12 = local_60;
  }
  uVar11 = (ulong)(*pfVar8 != 0.0);
                    /* try { // try from 003b315c to 003b3173 has its CatchHandler @ 003b3238 */
  pcVar10 = "[%s] guardian paused via pref store : %i ";
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "[%s] guardian paused via pref store : %i ",pvVar12,uVar11,param_4,param_5,param_6);
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  plVar6 = (long *)(**(code **)(*(long *)(this->data).offset_0x50 + 0xc0))();
  (**(code **)(*plVar6 + 0x18))(&local_70);
  plVar6 = local_70;
                    /* try { // try from 003b31a8 to 003b31af has its CatchHandler @ 003b3234 */
  lVar7 = FUN_0035fa28((long)local_70);
  p_Var9 = local_68;
  *(float *)(lVar7 + 0x224) = fVar13;
  *(undefined1 *)(plVar6 + 0x3be) = 1;
  *(undefined1 *)((long)plVar6 + 0x1e01) = 1;
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_68 + 1)), lVar7 == 0)) {
    (*p_Var9->vftablePtr->__cxa_pure_virtual)
              (p_Var9,extraout_x1_01,pcVar10,pvVar12,uVar11,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
LAB_003b31f8:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b3a50  FUN_003b3a50  size=120

void FUN_003b3a50(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b3a8c to 003b3a93 has its CatchHandler @ 003b3ac8 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b3c0c  src_RuntimeReflect__003b3c0c  size=688

void src_RuntimeReflect__003b3c0c
               (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
               undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
               undefined8 param_8,long *param_9)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  int iVar4;
  ulong *puVar5;
  long *plVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 *puVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar12;
  undefined8 *puVar13;
  undefined8 extraout_d0;
  undefined8 extraout_var;
  undefined8 uVar14;
  undefined8 uVar15;
  uint *local_98 [2];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  char *local_70;
  undefined1 auStack_60 [8];
  long local_58;
  
  uVar15 = param_3._8_8_;
  uVar14 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  puVar13 = (undefined8 *)param_9[4];
  puVar8 = (undefined8 *)param_9[5];
  if (puVar13 != puVar8) {
    do {
      auVar2 = (**(code **)(*(long *)puVar13[2] + 0x10))(local_98);
                    /* try { // try from 003b3c70 to 003b3c77 has its CatchHandler @ 003b3eec */
      puVar5 = (ulong *)std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::append(auVar2,param_2,uVar14,param_4,param_5,param_6,param_7,param_8,
                                 (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                                  *)local_98,(char *)*puVar13);
      local_70 = (char *)puVar5[2];
      uStack_78 = puVar5[1];
      local_80 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      if (((ulong)local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
      pcVar11 = (char *)((ulong)&local_80 | 1);
      uVar7 = local_80 >> 1 & 0x7f;
      if ((local_80 & 1) != 0) {
        pcVar11 = local_70;
        uVar7 = uStack_78;
      }
      uVar10 = 0x1505;
      for (; uVar7 != 0; uVar7 = uVar7 - 1) {
        uVar10 = uVar10 * 0x21 + (int)*pcVar11;
        pcVar11 = pcVar11 + 1;
      }
      puVar12 = (uint *)(puVar13 + 3);
      *puVar12 = uVar10;
      local_98[0] = (uint *)CONCAT44(local_98[0]._4_4_,uVar10);
                    /* try { // try from 003b3ce0 to 003b3d2f has its CatchHandler @ 003b3f00 */
      plVar6 = FUN_002f75b0(param_9 + 7,(uint *)local_98);
      if ((plVar6 != (long *)0x0) && (puVar9 = (undefined8 *)plVar6[3], puVar9 != (undefined8 *)0x0)
         ) {
        pcVar11 = (char *)*puVar13;
        iVar4 = strcmp(pcVar11,(char *)*puVar9);
        if (iVar4 == 0) {
                    /* try { // try from 003b3df8 to 003b3e2f has its CatchHandler @ 003b3ee8 */
          __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                              "Duplicate member names: struct = %s, member = %s",param_9[1],pcVar11)
          ;
          __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                              "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflect.h(678): \"Member already exists! Verify structure reflection isn\'t using duplicate names!\""
                             );
                    /* WARNING: Subroutine does not return */
          abort();
        }
                    /* try { // try from 003b3e3c to 003b3e43 has its CatchHandler @ 003b3ee4 */
        auVar2 = (**(code **)(*(long *)puVar9[2] + 0x10))(local_98);
                    /* try { // try from 003b3e48 to 003b3e4f has its CatchHandler @ 003b3ecc */
        puVar8 = (undefined8 *)
                 std::__ndk1::
                 basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                 append(auVar2,param_2,uVar14,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)local_98,(char *)*puVar9);
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        if (((ulong)local_98[0] & 1) != 0) {
          operator_delete(local_88);
        }
                    /* try { // try from 003b3e84 to 003b3eb7 has its CatchHandler @ 003b3ebc */
        __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                            "Hash collision in struct %s, members %s (hash = %x) and %s (hash = %x)"
                            ,param_9[1],*puVar13,*(undefined4 *)(puVar13 + 3),*puVar9,
                            *(undefined4 *)(puVar9 + 3));
        __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                            "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflect.h(689): \"Member already exists! Rename to avoid hash collision.\""
                           );
                    /* WARNING: Subroutine does not return */
        abort();
      }
      auVar2._8_8_ = extraout_var;
      auVar2._0_8_ = extraout_d0;
      auVar3._8_8_ = uVar15;
      auVar3._0_8_ = uVar14;
      local_98[0] = puVar12;
      plVar6 = FUN_003b4240(auVar2,param_2,auVar3,param_4,param_5,param_6,param_7,param_8,
                            param_9 + 7,puVar12,&DAT_0024aa9b,local_98,auStack_60,in_x5,in_x6,in_x7)
      ;
      plVar6[3] = (long)puVar13;
      if ((*(char *)((long)param_9 + 0x1c) != '\0') &&
         (uVar7 = (**(code **)(*(long *)puVar13[2] + 0x20))(), (uVar7 & 1) == 0)) {
        *(undefined1 *)((long)param_9 + 0x1c) = 0;
      }
      if ((local_80 & 1) != 0) {
        operator_delete(local_70);
      }
      puVar13 = puVar13 + 4;
    } while (puVar13 != puVar8);
  }
  (**(code **)(*param_9 + 0x10))(&local_80,param_9);
  pcVar11 = (char *)((ulong)&local_80 | 1);
  uVar7 = local_80 >> 1 & 0x7f;
  if ((local_80 & 1) != 0) {
    pcVar11 = local_70;
    uVar7 = uStack_78;
  }
  iVar4 = 0x1505;
  for (; uVar7 != 0; uVar7 = uVar7 - 1) {
    iVar4 = iVar4 * 0x21 + (int)*pcVar11;
    pcVar11 = pcVar11 + 1;
  }
  *(int *)(param_9 + 3) = iVar4;
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4240  FUN_003b4240  size=512

long * FUN_003b4240(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,uint *param_10,undefined8 param_11,
                   undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  ulong uVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  undefined2 uVar6;
  float fVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong unaff_x24;
  undefined1 uVar15;
  undefined1 uVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  
  fVar25 = param_3._0_4_;
  uVar26 = param_3._4_4_;
  uVar15 = param_1[0];
  uVar16 = param_1[1];
  cVar17 = param_1[2];
  cVar18 = param_1[3];
  cVar19 = param_1[4];
  cVar20 = param_1[5];
  cVar21 = param_1[6];
  cVar22 = param_1[7];
  uVar23 = param_1._8_8_;
  uVar13 = param_9[1];
  uVar1 = *param_10;
  uVar14 = (ulong)uVar1;
  if (uVar13 != 0) {
    cVar17 = POPCOUNT((char)(uVar13 >> 0x10));
    cVar18 = POPCOUNT((char)(uVar13 >> 0x18));
    cVar19 = POPCOUNT((char)(uVar13 >> 0x20));
    cVar20 = POPCOUNT((char)(uVar13 >> 0x28));
    cVar21 = POPCOUNT((char)(uVar13 >> 0x30));
    cVar22 = POPCOUNT((char)(uVar13 >> 0x38));
    uVar23 = 0;
    uVar6 = NEON_uaddlv(CONCAT17(cVar22,CONCAT16(cVar21,CONCAT15(cVar20,CONCAT14(cVar19,CONCAT13(
                                                  cVar18,CONCAT12(cVar17,CONCAT11(POPCOUNT((char)(
                                                  uVar13 >> 8)),POPCOUNT((char)uVar13)))))))),1);
    uVar15 = (undefined1)uVar6;
    uVar16 = (undefined1)((ushort)uVar6 >> 8);
    uVar4 = CONCAT13(cVar18,CONCAT12(cVar17,uVar6));
    if (uVar4 < 2) {
      unaff_x24 = (ulong)((int)uVar13 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar14;
      if (uVar13 <= uVar14) {
        uVar11 = 0;
        if (uVar13 != 0) {
          uVar11 = uVar14 / uVar13;
        }
        unaff_x24 = uVar14 - uVar11 * uVar13;
      }
    }
    plVar12 = *(long **)(*param_9 + unaff_x24 * 8);
    if (plVar12 != (long *)0x0) {
      while (plVar12 = (long *)*plVar12, plVar12 != (long *)0x0) {
        uVar11 = plVar12[1];
        if (uVar11 != uVar14) {
          if (uVar4 < 2) {
            uVar11 = uVar11 & uVar13 - 1;
          }
          else if (uVar13 <= uVar11) {
            uVar3 = 0;
            if (uVar13 != 0) {
              uVar3 = uVar11 / uVar13;
            }
            uVar11 = uVar11 - uVar3 * uVar13;
          }
          if (uVar11 != unaff_x24) break;
        }
        if (*(uint *)(plVar12 + 2) == uVar1) {
          return plVar12;
        }
      }
    }
  }
  auVar5[1] = uVar16;
  auVar5[0] = uVar15;
  puVar8 = param_12;
  auVar5[2] = cVar17;
  auVar5[3] = cVar18;
  auVar5[4] = cVar19;
  auVar5[5] = cVar20;
  auVar5[6] = cVar21;
  auVar5[7] = cVar22;
  auVar5._8_8_ = uVar23;
  plVar12 = (long *)operator_new(auVar5,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,
                                 param_8,0x20,param_10,param_11,param_12,param_13,param_14,param_15,
                                 param_16);
  uVar2 = *(undefined4 *)*param_12;
  plVar12[3] = 0;
  *plVar12 = 0;
  plVar12[1] = uVar14;
  *(undefined4 *)(plVar12 + 2) = uVar2;
  fVar24 = (float)(param_9[3] + 1);
  if (uVar13 == 0) {
LAB_003b4348:
    fVar7 = fVar24 / *(float *)(param_9 + 4);
    uVar13 = (ulong)(uVar13 < 3 || (uVar13 & uVar13 - 1) != 0) | uVar13 << 1;
    uVar11 = (ulong)fVar7;
    if (uVar11 <= uVar13) {
      uVar11 = uVar13;
    }
                    /* try { // try from 003b4374 to 003b437b has its CatchHandler @ 003b4440 */
    FUN_002cbbc4(ZEXT416((uint)fVar7),ZEXT416((uint)fVar24),CONCAT44(uVar26,fVar25),param_4,param_5,
                 param_6,param_7,param_8,param_9,uVar11,param_11,puVar8,param_13,param_14,param_15,
                 param_16);
    uVar13 = param_9[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_x24 = (ulong)((int)uVar13 - 1U & uVar1);
    }
    else {
      unaff_x24 = uVar14;
      if (uVar13 <= uVar14) {
        uVar11 = 0;
        if (uVar13 != 0) {
          uVar11 = uVar14 / uVar13;
        }
        unaff_x24 = uVar14 - uVar11 * uVar13;
      }
    }
  }
  else {
    fVar25 = *(float *)(param_9 + 4) * (float)uVar13;
    uVar26 = 0;
    if (fVar25 < fVar24) goto LAB_003b4348;
  }
  lVar10 = *param_9;
  plVar9 = *(long **)(lVar10 + unaff_x24 * 8);
  if (plVar9 == (long *)0x0) {
    plVar9 = param_9 + 2;
    *plVar12 = *plVar9;
    *plVar9 = (long)plVar12;
    *(long **)(lVar10 + unaff_x24 * 8) = plVar9;
    if (*plVar12 == 0) goto LAB_003b4418;
    uVar14 = *(ulong *)(*plVar12 + 8);
    if ((uVar13 & uVar13 - 1) == 0) {
      uVar14 = uVar14 & uVar13 - 1;
    }
    else if (uVar13 <= uVar14) {
      uVar11 = 0;
      if (uVar13 != 0) {
        uVar11 = uVar14 / uVar13;
      }
      uVar14 = uVar14 - uVar11 * uVar13;
    }
    plVar9 = (long *)(*param_9 + uVar14 * 8);
  }
  else {
    *plVar12 = *plVar9;
  }
  *plVar9 = (long)plVar12;
LAB_003b4418:
  param_9[3] = param_9[3] + 1;
  return plVar12;
}


// ==== 003b4454  FUN_003b4454  size=120

void FUN_003b4454(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4490 to 003b4497 has its CatchHandler @ 003b44cc */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b44ec  FUN_003b44ec  size=120

void FUN_003b44ec(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4528 to 003b452f has its CatchHandler @ 003b4564 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4584  FUN_003b4584  size=120

void FUN_003b4584(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b45c0 to 003b45c7 has its CatchHandler @ 003b45fc */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b461c  FUN_003b461c  size=120

void FUN_003b461c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4658 to 003b465f has its CatchHandler @ 003b4694 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b46b4  FUN_003b46b4  size=120

void FUN_003b46b4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b46f0 to 003b46f7 has its CatchHandler @ 003b472c */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b474c  FUN_003b474c  size=120

void FUN_003b474c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4788 to 003b478f has its CatchHandler @ 003b47c4 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b47e4  FUN_003b47e4  size=120

void FUN_003b47e4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4820 to 003b4827 has its CatchHandler @ 003b485c */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b487c  FUN_003b487c  size=120

void FUN_003b487c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b48b8 to 003b48bf has its CatchHandler @ 003b48f4 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4914  FUN_003b4914  size=120

void FUN_003b4914(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4950 to 003b4957 has its CatchHandler @ 003b498c */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b49ac  FUN_003b49ac  size=120

void FUN_003b49ac(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b49e8 to 003b49ef has its CatchHandler @ 003b4a24 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4a44  FUN_003b4a44  size=120

void FUN_003b4a44(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4a80 to 003b4a87 has its CatchHandler @ 003b4abc */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4adc  FUN_003b4adc  size=120

void FUN_003b4adc(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4b18 to 003b4b1f has its CatchHandler @ 003b4b54 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4b74  FUN_003b4b74  size=120

void FUN_003b4b74(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4bb0 to 003b4bb7 has its CatchHandler @ 003b4bec */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4c0c  FUN_003b4c0c  size=120

void FUN_003b4c0c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4c48 to 003b4c4f has its CatchHandler @ 003b4c84 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4ca4  FUN_003b4ca4  size=120

void FUN_003b4ca4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4ce0 to 003b4ce7 has its CatchHandler @ 003b4d1c */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4d3c  FUN_003b4d3c  size=120

void FUN_003b4d3c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4d78 to 003b4d7f has its CatchHandler @ 003b4db4 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4dd4  FUN_003b4dd4  size=120

void FUN_003b4dd4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4e10 to 003b4e17 has its CatchHandler @ 003b4e4c */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4e6c  FUN_003b4e6c  size=120

void FUN_003b4e6c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4ea8 to 003b4eaf has its CatchHandler @ 003b4ee4 */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4f04  FUN_003b4f04  size=120

void FUN_003b4f04(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,long *param_9,char *param_10,undefined8 *param_11,byte *param_12
                 ,undefined1 (*param_13) [16])

{
  byte bVar1;
  long lVar2;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  long *plVar3;
  undefined8 uVar4;
  byte unaff_w19;
  char *unaff_x29;
  undefined8 unaff_x30;
  void *this;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long *in_stack_fffffffffffffff8;
  
  lVar2 = tpidr_el0;
  plVar3 = *(long **)(lVar2 + 0x28);
  uVar5 = *(undefined8 *)(*param_13 + 8);
  this = *(void **)*param_13;
  auVar6._8_8_ = *param_11;
  bVar1 = *param_12;
  uVar4 = *(undefined8 *)param_13[1];
  *(undefined8 *)*param_13 = 0;
  *(undefined8 *)(*param_13 + 8) = 0;
  *(undefined8 *)param_13[1] = 0;
  auVar6._0_8_ = param_10;
  auVar7._8_8_ = in_x5;
  auVar7._0_8_ = &stack0xffffffffffffffc0;
                    /* try { // try from 003b4f40 to 003b4f47 has its CatchHandler @ 003b4f7c */
  reflect::TypeInfo_Struct::TypeInfo_Struct
            ((TypeInfo_Struct *)param_9,auVar6,(ulong)bVar1,auVar7,in_x6,in_x7,this,uVar5,uVar4,
             plVar3,unaff_x29,unaff_x30,unaff_w19,in_stack_fffffffffffffff8);
  if (this != (void *)0x0) {
    operator_delete(this);
  }
  if (*(long **)(lVar2 + 0x28) == plVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b4f9c  FUN_003b4f9c  size=280

uint FUN_003b4f9c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 char *param_13,char *param_14,ulong param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 extraout_d0;
  undefined8 uVar10;
  undefined8 extraout_var;
  uint local_78 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  uVar10 = param_1._8_8_;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = (uint)param_16;
  uVar9 = param_15;
  uVar6 = param_1._0_8_;
  if ((char)param_9[2] == '\0') {
    local_78[0] = 0x26;
    local_70 = param_10;
    uStack_68 = param_11;
    local_60 = param_12;
    uVar4 = ipc_Initialize(local_78);
    *(bool *)(param_9 + 2) = (int)uVar4 == 0;
    uVar6 = extraout_d0;
    uVar10 = extraout_var;
    if ((int)uVar4 != 0) {
      uVar3 = 0;
      goto LAB_003b5080;
    }
  }
  if (*(int *)((long)param_9 + 0xc) == 0) {
    auVar2._8_8_ = uVar10;
    auVar2._0_8_ = uVar6;
    auVar2 = std::__ndk1::
             basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::assign
                       (auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)(param_9 + 0x12),param_13);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(auVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
           (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_9 + 0x15),param_14);
    uVar8 = (ulong)(uVar3 & 1);
    uVar7 = 1;
    uVar5 = FUN_003b54f8(param_1._0_8_,param_9,param_13,param_14,param_15,1,uVar8,uVar9,param_16);
    uVar6 = FUN_003b5644(param_9,uVar5 & 0xffffffff,param_14,param_15,uVar7,uVar8,uVar9,param_16);
    uVar3 = (uint)uVar6;
  }
  else {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","InitClientInternal: Already initialized");
    uVar3 = 1;
  }
LAB_003b5080:
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b50b4  FUN_003b50b4  size=176

bool FUN_003b50b4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  void *pvVar7;
  
  uVar4 = (ulong)*(uint *)(param_1 + 1);
  iVar1 = ipc_GetServerStateWithGroup
                    (param_2,*param_1,uVar4,param_4,param_5,param_6,param_7,param_8);
  *(int *)(param_1 + 0xe) = iVar1;
  if (iVar1 == 0) {
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerState FAILED: %s";
  }
  else {
    uVar2 = ipc_GetServerStateMaxSize
                      (iVar1,extraout_x1,uVar4,param_4,param_5,param_6,param_7,param_8);
    *(uint *)((long)param_1 + 0x7c) = uVar2;
    if (0 < (int)uVar2) {
      pvVar3 = operator_new__((ulong)uVar2);
      pvVar7 = (void *)param_1[0x11];
      param_1[0x11] = pvVar3;
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      goto LAB_003b5144;
    }
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar5,uVar6);
LAB_003b5144:
  *(undefined1 *)((long)param_1 + 0x74) = 1;
  return *(int *)(param_1 + 0xe) != 0;
}


// ==== 003b5164  FUN_003b5164  size=176

bool FUN_003b5164(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  void *pvVar7;
  
  uVar4 = (ulong)*(uint *)(param_1 + 1);
  iVar1 = ipc_GetServerStateWithGroup
                    (param_2,*param_1,uVar4,param_4,param_5,param_6,param_7,param_8);
  *(int *)(param_1 + 9) = iVar1;
  if (iVar1 == 0) {
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerState FAILED: %s";
  }
  else {
    uVar2 = ipc_GetServerStateMaxSize
                      (iVar1,extraout_x1,uVar4,param_4,param_5,param_6,param_7,param_8);
    *(uint *)((long)param_1 + 0x54) = uVar2;
    if (0 < (int)uVar2) {
      pvVar3 = operator_new__((ulong)uVar2);
      pvVar7 = (void *)param_1[0xc];
      param_1[0xc] = pvVar3;
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      goto LAB_003b51f4;
    }
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar5,uVar6);
LAB_003b51f4:
  *(undefined1 *)((long)param_1 + 0x4c) = 1;
  return *(int *)(param_1 + 9) != 0;
}


// ==== 003b5214  FUN_003b5214  size=176

bool FUN_003b5214(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  void *pvVar7;
  
  uVar4 = (ulong)*(uint *)(param_1 + 1);
  iVar1 = ipc_GetServerStateWithGroup
                    (param_2,*param_1,uVar4,param_4,param_5,param_6,param_7,param_8);
  *(int *)(param_1 + 7) = iVar1;
  if (iVar1 == 0) {
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerState FAILED: %s";
  }
  else {
    uVar2 = ipc_GetServerStateMaxSize
                      (iVar1,extraout_x1,uVar4,param_4,param_5,param_6,param_7,param_8);
    *(uint *)((long)param_1 + 0x44) = uVar2;
    if (0 < (int)uVar2) {
      pvVar3 = operator_new__((ulong)uVar2);
      pvVar7 = (void *)param_1[10];
      param_1[10] = pvVar3;
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      goto LAB_003b52a4;
    }
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar5,uVar6);
LAB_003b52a4:
  *(undefined1 *)((long)param_1 + 0x3c) = 1;
  return *(int *)(param_1 + 7) != 0;
}


// ==== 003b52c4  FUN_003b52c4  size=176

bool FUN_003b52c4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  void *pvVar7;
  
  uVar4 = (ulong)*(uint *)(param_1 + 1);
  iVar1 = ipc_GetServerStateWithGroup
                    (param_2,*param_1,uVar4,param_4,param_5,param_6,param_7,param_8);
  *(int *)((long)param_1 + 0x2e4) = iVar1;
  if (iVar1 == 0) {
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerState FAILED: %s";
  }
  else {
    uVar2 = ipc_GetServerStateMaxSize
                      (iVar1,extraout_x1,uVar4,param_4,param_5,param_6,param_7,param_8);
    *(uint *)(param_1 + 0x5e) = uVar2;
    if (0 < (int)uVar2) {
      pvVar3 = operator_new__((ulong)uVar2);
      pvVar7 = (void *)param_1[0x5f];
      param_1[0x5f] = pvVar3;
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      goto LAB_003b5354;
    }
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar5,uVar6);
LAB_003b5354:
  *(undefined1 *)(param_1 + 0x5d) = 1;
  return *(int *)((long)param_1 + 0x2e4) != 0;
}


// ==== 003b5374  FUN_003b5374  size=176

bool FUN_003b5374(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  ulong uVar4;
  char *pcVar5;
  undefined8 uVar6;
  void *pvVar7;
  
  uVar4 = (ulong)*(uint *)(param_1 + 1);
  iVar1 = ipc_GetServerStateWithGroup
                    (param_2,*param_1,uVar4,param_4,param_5,param_6,param_7,param_8);
  *(int *)(param_1 + 5) = iVar1;
  if (iVar1 == 0) {
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerState FAILED: %s";
  }
  else {
    uVar2 = ipc_GetServerStateMaxSize
                      (iVar1,extraout_x1,uVar4,param_4,param_5,param_6,param_7,param_8);
    *(uint *)((long)param_1 + 0x34) = uVar2;
    if (0 < (int)uVar2) {
      pvVar3 = operator_new__((ulong)uVar2);
      pvVar7 = (void *)param_1[8];
      param_1[8] = pvVar3;
      if (pvVar7 != (void *)0x0) {
        operator_delete__(pvVar7);
      }
      goto LAB_003b5404;
    }
    uVar6 = *param_1;
    pcVar5 = "ipc_GetServerStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar5,uVar6);
LAB_003b5404:
  *(undefined1 *)((long)param_1 + 0x2c) = 1;
  return *(int *)(param_1 + 5) != 0;
}


// ==== 003b5424  src_RuntimeReflectIPC__003b5424  size=212

bool src_RuntimeReflectIPC__003b5424
               (undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined8 extraout_x1;
  char *pcVar4;
  undefined8 uVar5;
  void *pvVar6;
  
  if (*(int *)(param_1 + 3) != 0x19fe378a) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(1780): \"ValidateSelf: tag_ != expectedTag_\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar1 = ipc_GetClientStateHandle(param_2,*param_1,param_3,param_4,param_5,param_6,param_7,param_8)
  ;
  *(int *)(param_1 + 1) = iVar1;
  if (iVar1 == 0) {
    uVar5 = *param_1;
    pcVar4 = "ipc_GetClientStateHandle FAILED: %s";
  }
  else {
    uVar2 = ipc_GetClientStateMaxSize
                      (iVar1,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8);
    *(uint *)((long)param_1 + 0xc) = uVar2;
    if (0 < (int)uVar2) {
      pvVar3 = operator_new__((ulong)uVar2);
      pvVar6 = (void *)param_1[2];
      param_1[2] = pvVar3;
      if (pvVar6 != (void *)0x0) {
        operator_delete__(pvVar6);
      }
      goto LAB_003b54c4;
    }
    uVar5 = *param_1;
    pcVar4 = "ipc_GetClientStateMaxSize FAILED: %s";
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",pcVar4,uVar5);
LAB_003b54c4:
  return *(int *)(param_1 + 1) != 0;
}


// ==== 003b54f8  FUN_003b54f8  size=332

void FUN_003b54f8(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,ulong param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  uint uVar2;
  undefined8 extraout_x1;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  undefined4 local_c8 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 *puStack_a8;
  undefined4 local_a0;
  code *local_98;
  long *plStack_90;
  undefined8 local_88;
  undefined8 local_80;
  code *local_78;
  long *plStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar4 = param_4;
  uVar5 = param_5;
  uVar6 = param_7;
  local_68 = (**(code **)(*param_2 + 0x18))();
  local_64 = (**(code **)(*param_2 + 0x20))(param_2);
  local_60 = (**(code **)(*param_2 + 0x28))(param_2);
  auVar7 = (**(code **)(*param_2 + 0x30))(param_2);
  uVar3 = auVar7._8_8_;
  local_5c = auVar7._0_4_;
  local_98 = (code *)0x0;
  plStack_90 = (long *)0x0;
  local_88 = 0;
  local_80 = 0x4024000000000000;
  if ((param_7 & 1) == 0) {
    uVar2 = ipc_GetRuntimeVersion(auVar7._0_8_,uVar3,uVar4,uVar5,param_6,uVar6,param_8,param_9);
    if (uVar2 < 0x23) {
      local_c8[0] = 3;
      uVar3 = extraout_x1;
    }
    else {
      local_c8[0] = 5;
      auVar7 = (**(code **)(*param_2 + 0x38))(param_2);
      uVar3 = auVar7._8_8_;
      if ((auVar7 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
        local_78 = (code *)0x0;
        plStack_70 = (long *)0x0;
      }
      else {
        local_78 = FUN_003b56e8;
        plStack_70 = param_2;
      }
    }
  }
  else {
    local_c8[0] = 2;
  }
  puStack_a8 = &local_68;
  local_a0 = 0x10;
  local_98 = FUN_003b56cc;
  local_c0 = param_3;
  uStack_b8 = param_4;
  local_b0 = param_5;
  plStack_90 = param_2;
  local_80 = param_1;
  ipc_ConnectToServerExt(local_c8,uVar3,uVar4,uVar5,param_6,uVar6,param_8,param_9);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003b5644  FUN_003b5644  size=136

undefined8
FUN_003b5644(long *param_1,ulong param_2,char *param_3,ulong param_4,ulong param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong extraout_x1;
  ulong uVar4;
  
  uVar1 = *(uint *)((long)param_1 + 0xc);
  uVar4 = param_2 & 0xffffffff;
  uVar3 = (uint)param_2;
  if (uVar1 != uVar3) {
    param_3 = "FinalizeConnection: localClientId != ClientId: %u, %u";
    param_5 = (ulong)uVar1;
    __android_log_print(5,"REFLECT [RUNTIMEIPC]");
    *(uint *)((long)param_1 + 0xc) = uVar3;
    param_2 = extraout_x1;
    param_4 = uVar4;
  }
  if (((uVar1 == 0) || (uVar3 == 0)) ||
     (uVar4 = ipc_IsClientConnected(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8),
     (uVar4 & 1) == 0)) {
    (**(code **)(*param_1 + 0x10))(param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 003b56cc  FUN_003b56cc  size=28

void FUN_003b56cc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,ulong param_10,undefined4 *param_11,ulong param_12,long param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  FUN_003b56fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_13,param_9,
               (char *)(param_10 & 0xffffffff),param_11,param_12,param_14,param_15,param_16);
  return;
}


// ==== 003b56e8  FUN_003b56e8  size=20

void FUN_003b56e8(undefined8 param_1,long *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x003b56f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x40))(param_2,0);
  return;
}


// ==== 003b56fc  FUN_003b56fc  size=352

void FUN_003b56fc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,uint param_10,char *param_11,undefined4 *param_12,ulong param_13,
                 undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined8 in_stack_ffffffffffffff90;
  byte in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  undefined8 in_stack_ffffffffffffffa0;
  void *in_stack_ffffffffffffffa8;
  byte in_stack_ffffffffffffffb0;
  undefined7 in_stack_ffffffffffffffb1;
  undefined8 in_stack_ffffffffffffffb8;
  void *in_stack_ffffffffffffffc0;
  
  lVar2 = tpidr_el0;
  lVar5 = *(long *)(lVar2 + 0x28);
  if ((int)param_11 == 1) {
    if ((*(int *)(param_9 + 0xc) == 0) || (*(long *)(param_9 + 0x70) == 0)) goto LAB_003b582c;
    FUN_003b594c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)&stack0xffffffffffffff90,param_12,param_11,param_12,param_13,param_14
                 ,param_15,param_16);
    plVar3 = *(long **)(param_9 + 0x70);
    if (plVar3 == (long *)0x0) {
      auVar7._8_8_ = param_11;
      auVar7._0_8_ = extraout_x1_01;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003b5850 to 003b5853 has its CatchHandler @ 003b5860 */
      std::__ndk1::bad_function_call::~bad_function_call
                ((bad_function_call *)0x0,auVar7,param_12,param_13,param_14,param_15,param_16,
                 in_stack_ffffffffffffff90,
                 CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                 in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                 CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                 in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar5,unaff_x29,unaff_x30);
    }
                    /* try { // try from 003b57e0 to 003b57e7 has its CatchHandler @ 003b5860 */
    (**(code **)(*plVar3 + 0x30))(plVar3,&stack0xffffffffffffff90);
  }
  else {
    if ((int)param_11 != 0) goto LAB_003b582c;
    uVar1 = *(uint *)(param_9 + 0xc);
    uVar4 = (ulong)uVar1;
    uVar6 = (ulong)param_10;
    if (uVar1 != param_10) {
      if (uVar1 != 0) {
        param_11 = "HandleSystemEvent: ClientId already valid: %u, %u";
        __android_log_print(5,"REFLECT [RUNTIMEIPC]");
        param_13 = uVar6;
      }
      *(uint *)(param_9 + 0xc) = param_10;
      ipc_SetClientBuildType(param_10,1,param_11,uVar4,param_13,param_14,param_15,param_16);
      uVar6 = FUN_003b588c(param_9,extraout_x1,param_11,uVar4,param_13,param_14,param_15,param_16);
      if ((uVar6 & 1) == 0) {
        __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                            "HandleSystemEvent: DetermineServerVersion FAILED: %u",param_10);
        *(undefined4 *)(param_9 + 0xc) = 0;
        goto LAB_003b582c;
      }
      param_10 = *(uint *)(param_9 + 0xc);
      param_1 = extraout_q0;
    }
    if ((param_10 == 0) || (*(long *)(param_9 + 0x40) == 0)) goto LAB_003b582c;
    FUN_003b594c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (undefined4 *)&stack0xffffffffffffff90,param_12,param_11,uVar4,param_13,param_14,
                 param_15,param_16);
    plVar3 = *(long **)(param_9 + 0x40);
    if (plVar3 == (long *)0x0) {
      auVar8._8_8_ = param_11;
      auVar8._0_8_ = extraout_x1_00;
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 003b5854 to 003b5857 has its CatchHandler @ 003b585c */
      std::__ndk1::bad_function_call::~bad_function_call
                ((bad_function_call *)0x0,auVar8,uVar4,param_13,param_14,param_15,param_16,
                 in_stack_ffffffffffffff90,
                 CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),
                 in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
                 CONCAT71(in_stack_ffffffffffffffb1,in_stack_ffffffffffffffb0),
                 in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,lVar5,unaff_x29,unaff_x30);
    }
                    /* try { // try from 003b57a8 to 003b57af has its CatchHandler @ 003b585c */
    (**(code **)(*plVar3 + 0x30))(plVar3,&stack0xffffffffffffff90);
  }
  if ((in_stack_ffffffffffffffb0 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffc0);
  }
  if ((in_stack_ffffffffffffff98 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffa8);
  }
LAB_003b582c:
  if (*(long *)(lVar2 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b588c  FUN_003b588c  size=192

void FUN_003b588c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  int local_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_2c = 0x10;
  uVar2 = ipc_GetCustomServerData
                    (*(undefined4 *)(param_1 + 0xc),(undefined8 *)(param_1 + 0x80),&local_2c,param_4
                     ,param_5,param_6,param_7,param_8);
  if ((uVar2 & 1) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomServerData failed");
  }
  else {
    if (local_2c == 0x10) {
      uVar3 = 1;
      goto LAB_003b5928;
    }
    if (0 < local_2c) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomServerData size mismatch: %i, %i",
                          local_2c,0x10);
    }
  }
  uVar3 = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
LAB_003b5928:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


// ==== 003b594c  FUN_003b594c  size=76

void FUN_003b594c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 *param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  
  *param_9 = *param_10;
  auVar1 = FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (ulong *)(param_9 + 2),(char *)(param_10 + 1),param_11,param_12,param_13,
                        param_14,param_15,param_16);
                    /* try { // try from 003b5980 to 003b5987 has its CatchHandler @ 003b5998 */
  FUN_002ca5f0(auVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)(param_9 + 8)
               ,(char *)(param_10 + 0x41),param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}


// ==== 003b59b4  FUN_003b59b4  size=584

undefined8
FUN_003b59b4(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined8 param_10,undefined **param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char unaff_w21;
  undefined8 unaff_x22;
  int unaff_w23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  ulong unaff_x26;
  undefined8 unaff_x27;
  ulong unaff_x29;
  ulong unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 in_stack_ffffffffffffff84;
  ulong in_stack_ffffffffffffff98;
  ulong in_stack_ffffffffffffffb8;
  
  uVar14 = param_3._8_8_;
  uVar13 = param_3._0_8_;
  uVar5 = (undefined4)param_12;
  ppuVar10 = param_11;
  uVar11 = param_13;
  uVar12 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar10,param_12,uVar11,uVar12,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar10,param_12,uVar11,uVar12,param_15
                                ,param_16);
  uVar9 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","UpdateLocalSpace");
  }
  else {
    if (((DAT_00530610 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530610,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1, iVar7 != 0)) {
                    /* try { // try from 003b5b24 to 003b5b37 has its CatchHandler @ 003b5c0c */
      FUN_002ca5f0(extraout_q0,param_2,uVar13,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)&DAT_005305f8,"UpdateLocalSpace",ppuVar10,param_12,uVar11,uVar12,
                   param_15,param_16);
      ppuVar10 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,&DAT_005305f8);
      __cxa_guard_release((undefined4 *)&DAT_00530610,extraout_x1_00,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_01;
    }
    if (((DAT_00530620 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530620,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1_02, iVar7 != 0)) {
      pcVar2 = DAT_00530608;
      uVar8 = DAT_00530600;
      if ((DAT_005305f8 & 1) == 0) {
        pcVar2 = &DAT_005305f9;
        uVar8 = (ulong)(DAT_005305f8 >> 1);
      }
      DAT_00530618 = 0x1505;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        DAT_00530618 = DAT_00530618 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release((undefined4 *)&DAT_00530620,extraout_x1_02,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_03;
    }
    if (((DAT_00530630 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_00530630,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), iVar7 != 0)) {
      auVar4._8_8_ = uVar14;
      auVar4._0_8_ = uVar13;
                    /* try { // try from 003b5bd8 to 003b5be3 has its CatchHandler @ 003b5bfc */
      DAT_00530628 = FUN_003b5c64(extraout_q0_00,param_2,auVar4,param_4,param_5,param_6,param_7,
                                  param_8,"UpdateLocalSpace",extraout_x1_04,ppuVar10,param_12,uVar11
                                  ,uVar12,param_15,param_16);
      __cxa_guard_release((undefined4 *)&DAT_00530630,extraout_x1_05,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar6 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar6) {
      uVar6 = uVar3;
    }
    puVar1 = &DAT_00530628;
    if ((uVar6 & 0xffff) < 2) {
      puVar1 = (uint *)&DAT_00530618;
    }
    auVar15._4_4_ = 0;
    auVar15._0_4_ = *puVar1;
    auVar15._8_4_ = uVar6;
    auVar15._12_4_ = 0;
    auVar17._8_8_ = auVar17._0_8_;
    auVar17._0_8_ = auVar16._0_8_;
    uVar8 = reflect::WriterBuffer::~WriterBuffer
                      ((WriterBuffer *)(ulong)*(uint *)((long)param_9 + 0xc),auVar15,
                       "UpdateLocalSpace",auVar17,param_10,param_11,
                       CONCAT44(in_stack_ffffffffffffff84,uVar5),param_13,param_14,
                       in_stack_ffffffffffffff98,unaff_x29,unaff_x30,unaff_x27,
                       in_stack_ffffffffffffffb8,unaff_x26,unaff_x25,unaff_x24,unaff_w23,unaff_x22,
                       unaff_w21);
    if ((int)uVar8 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "UpdateLocalSpace");
  }
  return 0;
}


// ==== 003b5c24  src_RuntimeReflectIPC__003b5c24  size=64

void src_RuntimeReflectIPC__003b5c24(long param_1)

{
  if (*(int *)(param_1 + 8) == 0x40026) {
    return;
  }
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(2621): \"Header checksum failed. This means you are incorrectly including Runtime IPC dependencies.\""
                     );
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003b5c64  FUN_003b5c64  size=84

uint FUN_003b5c64(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  undefined1 extraout_q0 [16];
  
  sVar2 = strlen(param_9);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_9;
    param_9 = param_9 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         FUN_003a2210(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003b60e8  src_RuntimeReflectIPC__003b60e8  size=628

undefined8
src_RuntimeReflectIPC__003b60e8
          (undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
          undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,long *param_15,undefined8 param_16)

{
  uint *puVar1;
  uint uVar2;
  long lVar3;
  undefined3 uVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  uint *puVar8;
  size_t sVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  byte bVar14;
  ushort local_64 [2];
  undefined4 local_60;
  uint local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar2 = (uint)param_13;
  local_60 = (undefined4)param_10;
  local_64[0] = (ushort)param_11;
  uVar11 = param_12;
  uVar12 = param_14;
  plVar13 = param_15;
  plVar7 = (long *)FUN_003a2210(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  if (plVar7 == (long *)0x0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(427): \"CallServerRPC: Unknown request type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_002f5ff8(param_15,local_64,2);
  FUN_002f5ff8(param_15,&local_60,4);
  if (local_64[0] < 2) {
    puVar8 = (uint *)(plVar7 + 3);
    sVar9 = 4;
  }
  else {
    uVar4 = local_5c._1_3_;
    local_5c = CONCAT31(local_5c._1_3_,(byte)param_12) & 0xffffff01;
    if (uVar2 != 0) {
      bVar14 = 0xc;
      if ((uVar2 & 0xfffffffe) != 2) {
        bVar14 = 4;
      }
      bVar14 = bVar14 | (byte)param_12 & 1;
      local_5c = CONCAT31(uVar4,bVar14);
      if (uVar2 == 3) {
        local_5c = CONCAT31(uVar4,bVar14) | 0x10;
      }
    }
    puVar8 = &local_5c;
    sVar9 = 1;
  }
  FUN_002f5ff8(param_15,puVar8,sVar9);
  (**(code **)(*plVar7 + 0x28))(plVar7,param_14,param_15);
  puVar1 = (uint *)param_15[3];
  uVar5 = (undefined4)param_9;
  for (puVar8 = (uint *)param_15[2]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(uint **)(puVar8 + 2) == 0xffffffff) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetFdAsClient(uVar5,0,(ulong)**(uint **)(puVar8 + 2),uVar11,param_13,uVar12,
                                plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[6];
  for (puVar8 = (uint *)param_15[5]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetSurfaceAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  puVar1 = (uint *)param_15[9];
  for (puVar8 = (uint *)param_15[8]; puVar8 != puVar1; puVar8 = puVar8 + 4) {
    if (**(long **)(puVar8 + 2) == 0) {
      local_5c = 0;
      uVar2 = puVar8[1];
      puVar10 = &local_5c;
    }
    else {
      uVar6 = ipc_SetBinderAsClient
                        (uVar5,0,**(long **)(puVar8 + 2),uVar11,param_13,uVar12,plVar13,param_16);
      uVar2 = puVar8[1];
      *puVar8 = uVar6;
      puVar10 = puVar8;
    }
    uVar11 = 4;
    param_13 = 0;
    uVar12 = 0;
    FUN_002f604c(param_15,(ulong)uVar2,puVar10,4,0,0);
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 1;
}


// ==== 003b6800  FUN_003b6800  size=176

void FUN_003b6800(float *param_1,undefined8 *param_2)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  float fVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar11 = *param_1;
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar14 = param_1[3];
  fVar7 = (float)*param_2 * 0.5;
  fVar8 = (float)((ulong)*param_2 >> 0x20) * 0.5;
  fVar4 = (param_1[5] + param_1[7]) * 0.5;
  fVar1 = (param_1[4] + param_1[6]) * 0.5;
  fVar9 = fVar1 + fVar11 * fVar4 * fVar13;
  fVar1 = fVar1 + fVar12 * fVar4 * fVar14;
  fVar4 = fVar7 * fVar11;
  fVar10 = fVar8 * fVar13;
  fVar7 = fVar7 * fVar12;
  fVar8 = fVar8 * fVar14;
  auVar5._0_4_ = fVar9 + fVar4;
  auVar5._4_4_ = fVar9 + fVar10;
  auVar5._8_4_ = fVar9 + fVar4;
  auVar5._12_4_ = fVar9 + fVar10;
  auVar2._0_4_ = fVar1 + fVar7;
  auVar2._4_4_ = fVar1 + fVar8;
  auVar2._8_4_ = fVar1 + fVar7;
  auVar2._12_4_ = fVar1 + fVar8;
  auVar3._4_4_ = fVar1 - fVar8;
  auVar3._0_4_ = fVar1 - fVar7;
  auVar3._8_4_ = fVar1 - fVar7;
  auVar3._12_4_ = fVar1 - fVar8;
  auVar3 = NEON_ext(auVar2,auVar3,8,1);
  auVar6._4_4_ = fVar9 - fVar10;
  auVar6._0_4_ = fVar9 - fVar4;
  auVar6._8_4_ = fVar9 - fVar4;
  auVar6._12_4_ = fVar9 - fVar10;
  auVar6 = NEON_ext(auVar5,auVar6,8,1);
  auVar3 = NEON_ext(auVar3,auVar3,8,1);
  auVar6 = NEON_ext(auVar6,auVar6,8,1);
  param_1[8] = fVar12 * auVar3._8_4_ + auVar6._8_4_ * fVar11;
  param_1[9] = fVar14 * auVar3._12_4_ + auVar6._12_4_ * fVar13;
  param_1[4] = fVar12 * auVar3._0_4_ + auVar6._0_4_ * fVar11;
  param_1[5] = fVar14 * auVar3._4_4_ + auVar6._4_4_ * fVar13;
  return;
}


// ==== 003b68b0  FUN_003b68b0  size=180

void FUN_003b68b0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar5;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar11 = *param_1;
  fVar12 = param_1[1];
  fVar13 = param_1[2];
  fVar14 = param_1[3];
  fVar1 = (float)*(undefined8 *)(param_1 + 4);
  fVar7 = (float)*(undefined8 *)(param_1 + 6);
  fVar5 = (float)((ulong)*(undefined8 *)(param_1 + 4) >> 0x20);
  fVar10 = (float)((ulong)*(undefined8 *)(param_1 + 6) >> 0x20);
  fVar6 = (fVar1 + fVar7) * 0.5;
  fVar9 = (fVar5 + fVar10) * 0.5;
  fVar1 = (fVar7 - fVar1) * 0.5;
  fVar5 = (fVar10 - fVar5) * 0.5;
  fVar10 = fVar6 + fVar11 * fVar9 * fVar13 + *param_2;
  fVar7 = fVar6 + fVar12 * fVar9 * fVar14 + param_2[1];
  fVar6 = fVar1 * fVar11;
  fVar9 = fVar5 * fVar13;
  fVar1 = fVar1 * fVar12;
  fVar5 = fVar5 * fVar14;
  auVar2._0_4_ = fVar7 + fVar1;
  auVar2._4_4_ = fVar7 + fVar5;
  auVar2._8_4_ = fVar7 + fVar1;
  auVar2._12_4_ = fVar7 + fVar5;
  auVar3._4_4_ = fVar7 - fVar5;
  auVar3._0_4_ = fVar7 - fVar1;
  auVar3._8_4_ = fVar7 - fVar1;
  auVar3._12_4_ = fVar7 - fVar5;
  auVar3 = NEON_ext(auVar2,auVar3,8,1);
  auVar4._4_4_ = fVar10 + fVar9;
  auVar4._0_4_ = fVar10 + fVar6;
  auVar4._8_4_ = fVar10 + fVar6;
  auVar4._12_4_ = fVar10 + fVar9;
  auVar8._4_4_ = fVar10 - fVar9;
  auVar8._0_4_ = fVar10 - fVar6;
  auVar8._8_4_ = fVar10 - fVar6;
  auVar8._12_4_ = fVar10 - fVar9;
  auVar8 = NEON_ext(auVar4,auVar8,8,1);
  auVar4 = NEON_ext(auVar3,auVar3,8,1);
  auVar3 = NEON_ext(auVar8,auVar8,8,1);
  param_1[8] = fVar12 * auVar4._8_4_ + auVar3._8_4_ * fVar11;
  param_1[9] = fVar14 * auVar4._12_4_ + auVar3._12_4_ * fVar13;
  param_1[4] = fVar12 * auVar4._0_4_ + auVar3._0_4_ * fVar11;
  param_1[5] = fVar14 * auVar4._4_4_ + auVar3._4_4_ * fVar13;
  return;
}


// ==== 003b6964  FUN_003b6964  size=584

undefined8
FUN_003b6964(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            long *param_9,undefined8 param_10,undefined **param_11,undefined8 param_12,
            undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  uint *puVar1;
  char *pcVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined **ppuVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char unaff_w21;
  undefined8 unaff_x22;
  int unaff_w23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  ulong unaff_x26;
  undefined8 unaff_x27;
  ulong unaff_x29;
  ulong unaff_x30;
  undefined1 extraout_q0 [16];
  undefined1 extraout_q0_00 [16];
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 in_stack_ffffffffffffff84;
  ulong in_stack_ffffffffffffff98;
  ulong in_stack_ffffffffffffffb8;
  
  uVar14 = param_3._8_8_;
  uVar13 = param_3._0_8_;
  uVar5 = (undefined4)param_12;
  ppuVar10 = param_11;
  uVar11 = param_13;
  uVar12 = param_14;
  auVar16 = src_RuntimeReflectIPC__003b5c24((long)param_9);
  auVar16 = ipc_GetTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar10,param_12,uVar11,uVar12,param_15,
                             param_16);
  auVar17 = ipc_GetCpuTimestamp(auVar16._0_8_,auVar16._8_8_,ppuVar10,param_12,uVar11,uVar12,param_15
                                ,param_16);
  uVar9 = auVar17._8_8_;
  if (*(int *)((long)param_9 + 0xc) == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","UpdateStageSpace");
  }
  else {
    if (((DAT_005306c0 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_005306c0,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1, iVar7 != 0)) {
                    /* try { // try from 003b6ad4 to 003b6ae7 has its CatchHandler @ 003b6bbc */
      FUN_002ca5f0(extraout_q0,param_2,uVar13,param_4,param_5,param_6,param_7,param_8,
                   (ulong *)&DAT_005306a8,"UpdateStageSpace",ppuVar10,param_12,uVar11,uVar12,
                   param_15,param_16);
      ppuVar10 = &PTR_LOOP_005089e0;
      __cxa_atexit(PTR__basic_string_00522d48,&DAT_005306a8);
      __cxa_guard_release((undefined4 *)&DAT_005306c0,extraout_x1_00,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_01;
    }
    if (((DAT_005306d0 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_005306d0,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), uVar9 = extraout_x1_02, iVar7 != 0)) {
      pcVar2 = DAT_005306b8;
      uVar8 = DAT_005306b0;
      if ((DAT_005306a8 & 1) == 0) {
        pcVar2 = &DAT_005306a9;
        uVar8 = (ulong)(DAT_005306a8 >> 1);
      }
      DAT_005306c8 = 0x1505;
      for (; uVar8 != 0; uVar8 = uVar8 - 1) {
        DAT_005306c8 = DAT_005306c8 * 0x21 + (int)*pcVar2;
        pcVar2 = pcVar2 + 1;
      }
      __cxa_guard_release((undefined4 *)&DAT_005306d0,extraout_x1_02,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
      uVar9 = extraout_x1_03;
    }
    if (((DAT_005306e0 & 1) == 0) &&
       (iVar7 = __cxa_guard_acquire((char *)&DAT_005306e0,uVar9,ppuVar10,param_12,uVar11,uVar12,
                                    param_15,param_16), iVar7 != 0)) {
      auVar4._8_8_ = uVar14;
      auVar4._0_8_ = uVar13;
                    /* try { // try from 003b6b88 to 003b6b93 has its CatchHandler @ 003b6bac */
      DAT_005306d8 = FUN_003b6bd4(extraout_q0_00,param_2,auVar4,param_4,param_5,param_6,param_7,
                                  param_8,"UpdateStageSpace",extraout_x1_04,ppuVar10,param_12,uVar11
                                  ,uVar12,param_15,param_16);
      __cxa_guard_release((undefined4 *)&DAT_005306e0,extraout_x1_05,ppuVar10,param_12,uVar11,uVar12
                          ,param_15,param_16);
    }
    uVar3 = *(uint *)(param_9 + 0x10);
    uVar6 = (**(code **)(*param_9 + 0x18))(param_9);
    if (uVar3 <= uVar6) {
      uVar6 = uVar3;
    }
    puVar1 = &DAT_005306d8;
    if ((uVar6 & 0xffff) < 2) {
      puVar1 = (uint *)&DAT_005306c8;
    }
    auVar15._4_4_ = 0;
    auVar15._0_4_ = *puVar1;
    auVar15._8_4_ = uVar6;
    auVar15._12_4_ = 0;
    auVar17._8_8_ = auVar17._0_8_;
    auVar17._0_8_ = auVar16._0_8_;
    uVar8 = reflect::WriterBuffer::~WriterBuffer
                      ((WriterBuffer *)(ulong)*(uint *)((long)param_9 + 0xc),auVar15,
                       "UpdateStageSpace",auVar17,param_10,param_11,
                       CONCAT44(in_stack_ffffffffffffff84,uVar5),param_13,param_14,
                       in_stack_ffffffffffffff98,unaff_x29,unaff_x30,unaff_x27,
                       in_stack_ffffffffffffffb8,unaff_x26,unaff_x25,unaff_x24,unaff_w23,unaff_x22,
                       unaff_w21);
    if ((int)uVar8 == 0) {
      return 1;
    }
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                        "UpdateStageSpace");
  }
  return 0;
}


// ==== 003b8d04  FUN_003b8d04  size=168

void FUN_003b8d04(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,void *param_10,long param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  long lStack_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  *param_9 = 0;
  param_9[1] = 0;
  param_9[2] = 0;
  if (param_11 - (long)param_10 != 0) {
    uVar2 = param_11 - (long)param_10 >> 5;
                    /* try { // try from 003b8d48 to 003b8d4f has its CatchHandler @ 003b8dac */
    FUN_003b8dcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    lStack_58 = param_9[1];
    local_50 = lStack_58 + uVar2 * 0x20;
    FUN_002ce658(param_9 + 2,param_10,param_11,&lStack_58);
    param_9[1] = lStack_58;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b8dcc  FUN_003b8dcc  size=68

void FUN_003b8dcc(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  void *pvVar1;
  
  if (param_10 >> 0x3b == 0) {
    pvVar1 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          param_10 << 5,param_10,param_11,param_12,param_13,param_14,param_15,
                          param_16);
    *param_9 = pvVar1;
    param_9[1] = pvVar1;
    param_9[2] = (void *)((long)pvVar1 + param_10 * 0x20);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error
            (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
             param_11,param_12,param_13,param_14,param_15,param_16);
}


// ==== 003b9584  FUN_003b9584  size=44

void FUN_003b9584(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  ulong uVar1;
  
  uVar1 = param_9[1] - *param_9 >> 2;
  if (uVar1 < param_10) {
    FUN_003b95b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 - uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    return;
  }
  if (param_10 < uVar1) {
    param_9[1] = *param_9 + param_10 * 4;
  }
  return;
}


// ==== 003b95b0  FUN_003b95b0  size=344

void FUN_003b95b0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  void *local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  long *local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  pvVar3 = (void *)param_9[1];
  if ((ulong)(param_9[2] - (long)pvVar3 >> 2) < param_10) {
    lVar1 = (long)pvVar3 - *param_9 >> 2;
    uVar2 = param_10 + lVar1;
    if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    }
    lVar6 = param_9[2] - *param_9;
    uVar7 = lVar6 >> 1;
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    local_50 = param_9 + 2;
    if (0x1ffffffffffffffe < (ulong)(lVar6 >> 2)) {
      uVar2 = 0x3fffffffffffffff;
    }
    if (uVar2 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if (uVar2 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002cb8ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size",
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      local_70 = operator_new(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              uVar2 << 2,param_10,param_11,param_12,param_13,param_14,param_15,
                              param_16);
    }
    local_68 = (void *)((long)local_70 + lVar1 * 4);
    local_58 = (void *)((long)local_70 + uVar2 * 4);
    pvVar3 = (void *)((long)local_68 + param_10 * 4);
    memset(local_68,0,param_10 << 2);
    local_60 = pvVar3;
                    /* try { // try from 003b9690 to 003b969b has its CatchHandler @ 003b9708 */
    FUN_002ce924(param_9,&local_70);
    if ((long)local_60 - (long)local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         (((long)local_60 - (long)local_68) - 4U >> 2 ^ 0xffffffffffffffff) * 4);
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    pvVar5 = pvVar3;
    if (param_10 != 0) {
      pvVar5 = (void *)((long)pvVar3 + param_10 * 4);
      memset(pvVar3,0,param_10 << 2);
    }
    param_9[1] = (long)pvVar5;
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003b9740  FUN_003b9740  size=92

undefined *
FUN_003b9740(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  
  if (((DAT_00530970 & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire((char *)&DAT_00530970,param_2,param_3,param_4,param_5,param_6,
                                  param_7,param_8), iVar1 != 0)) {
                    /* try { // try from 003b9780 to 003b978b has its CatchHandler @ 003b979c */
    reflect::TypeInfo_StdVector<unsigned_char>::TypeInfo_StdVector<unsigned_char>
              ((TypeInfo_StdVector<unsigned_char> *)&DAT_00530948,extraout_x1,param_3,param_4,
               param_5,param_6,param_7,param_8);
    __cxa_guard_release((undefined4 *)&DAT_00530970,extraout_x1_00,param_3,param_4,param_5,param_6,
                        param_7,param_8);
  }
  return &DAT_00530948;
}


// ==== 003b9f5c  FUN_003b9f5c  size=60

void FUN_003b9f5c(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  ulong uVar2;
  
  lVar1 = param_9[1] - *param_9 >> 2;
  uVar2 = lVar1 * -0x5555555555555555;
  if (uVar2 < param_10) {
    FUN_003b9f98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 param_10 + lVar1 * 0x5555555555555555,param_11,param_12,param_13,param_14,param_15,
                 param_16);
    return;
  }
  if (uVar2 >= param_10 && uVar2 - param_10 != 0) {
    param_9[1] = *param_9 + param_10 * 0xc;
  }
  return;
}


// ==== 003b9f98  FUN_003b9f98  size=420

void FUN_003b9f98(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  if ((ulong)((param_9[2] - (long)__s >> 2) * -0x5555555555555555) < param_10) {
    lVar3 = ((long)__s - *param_9 >> 2) * -0x5555555555555555;
    uVar1 = lVar3 + param_10;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error
                (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 lVar3,param_12,param_13,param_14,param_15,param_16);
    }
    lVar4 = param_9[2] - *param_9 >> 2;
    uVar5 = lVar4 * 0x5555555555555556;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    FUN_002ce8a8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_70,uVar1,
                 lVar3,param_9 + 2,param_13,param_14,param_15,param_16);
    sVar6 = ((param_10 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
    memset(local_60,0,sVar6);
    local_60 = (void *)((long)local_60 + sVar6);
                    /* try { // try from 003ba07c to 003ba087 has its CatchHandler @ 003ba13c */
    FUN_002ce924(param_9,&local_70);
    if ((long)local_60 - local_68 != 0) {
      local_60 = (void *)((long)local_60 +
                         ((((long)local_60 - local_68) - 0xcU) / 0xc ^ 0xffffffffffffffff) * 0xc);
    }
    if (local_70 != (void *)0x0) {
      operator_delete(local_70);
    }
  }
  else {
    if (param_10 != 0) {
      sVar6 = ((param_10 * 0xc - 0xc) / 0xc) * 0xc + 0xc;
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


// ==== 003ba204  FUN_003ba204  size=144

long * FUN_003ba204(long *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10((long)alStack_70,param_2);
  FUN_003ba294(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_003ba268;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_003ba268:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ba294  FUN_003ba294  size=352

void FUN_003ba294(long *param_1,long *param_2)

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
                    /* try { // try from 003ba35c to 003ba363 has its CatchHandler @ 003ba3f4 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 003ba384 to 003ba38b has its CatchHandler @ 003ba3f4 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 003ba3ac to 003ba3b7 has its CatchHandler @ 003ba3f4 */
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
                    /* try { // try from 003ba2fc to 003ba303 has its CatchHandler @ 003ba3f8 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
                    /* try { // try from 003ba328 to 003ba333 has its CatchHandler @ 003ba3f8 */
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


// ==== 003ba3fc  FUN_003ba3fc  size=612

long * FUN_003ba3fc(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                   undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                   undefined8 param_8,long *param_9,uint *param_10,undefined8 param_11,
                   undefined8 *param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                   undefined8 param_16)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined2 uVar8;
  float fVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  ulong unaff_x25;
  undefined1 uVar16;
  undefined1 uVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined4 uVar27;
  long *local_70;
  long *plStack_68;
  undefined1 local_60;
  long local_58;
  
  fVar26 = param_3._0_4_;
  uVar27 = param_3._4_4_;
  uVar16 = param_1[0];
  uVar17 = param_1[1];
  cVar18 = param_1[2];
  cVar19 = param_1[3];
  cVar20 = param_1[4];
  cVar21 = param_1[5];
  cVar22 = param_1[6];
  cVar23 = param_1[7];
  uVar24 = param_1._8_8_;
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  uVar14 = param_9[1];
  uVar2 = *param_10;
  uVar15 = (ulong)uVar2;
  if (uVar14 != 0) {
    cVar18 = POPCOUNT((char)(uVar14 >> 0x10));
    cVar19 = POPCOUNT((char)(uVar14 >> 0x18));
    cVar20 = POPCOUNT((char)(uVar14 >> 0x20));
    cVar21 = POPCOUNT((char)(uVar14 >> 0x28));
    cVar22 = POPCOUNT((char)(uVar14 >> 0x30));
    cVar23 = POPCOUNT((char)(uVar14 >> 0x38));
    uVar24 = 0;
    uVar8 = NEON_uaddlv(CONCAT17(cVar23,CONCAT16(cVar22,CONCAT15(cVar21,CONCAT14(cVar20,CONCAT13(
                                                  cVar19,CONCAT12(cVar18,CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14)))))))),1);
    uVar16 = (undefined1)uVar8;
    uVar17 = (undefined1)((ushort)uVar8 >> 8);
    uVar6 = CONCAT13(cVar19,CONCAT12(cVar18,uVar8));
    if (uVar6 < 2) {
      unaff_x25 = (ulong)((int)uVar14 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar15;
      if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        unaff_x25 = uVar15 - uVar12 * uVar14;
      }
    }
    plVar13 = *(long **)(*param_9 + unaff_x25 * 8);
    if (plVar13 != (long *)0x0) {
      do {
        plVar13 = (long *)*plVar13;
        if (plVar13 == (long *)0x0) goto LAB_003ba4d4;
        uVar12 = plVar13[1];
        if (uVar12 != uVar15) {
          if (uVar6 < 2) {
            uVar12 = uVar12 & uVar14 - 1;
          }
          else if (uVar14 <= uVar12) {
            uVar4 = 0;
            if (uVar14 != 0) {
              uVar4 = uVar12 / uVar14;
            }
            uVar12 = uVar12 - uVar4 * uVar14;
          }
          if (uVar12 != unaff_x25) goto LAB_003ba4d4;
        }
      } while (*(uint *)(plVar13 + 2) != uVar2);
      uVar24 = 0;
      goto LAB_003ba62c;
    }
  }
LAB_003ba4d4:
  plVar1 = param_9 + 2;
  auVar7[1] = uVar17;
  auVar7[0] = uVar16;
  puVar10 = param_12;
  auVar7[2] = cVar18;
  auVar7[3] = cVar19;
  auVar7[4] = cVar20;
  auVar7[5] = cVar21;
  auVar7[6] = cVar22;
  auVar7[7] = cVar23;
  auVar7._8_8_ = uVar24;
  local_70 = (long *)operator_new(auVar7,param_2,param_3._0_8_,param_4,param_5,param_6,param_7,
                                  param_8,0x28,param_10,param_11,param_12,param_13,param_14,param_15
                                  ,param_16);
  uVar3 = *(undefined4 *)*param_12;
  local_60 = 1;
  local_70[3] = 0;
  local_70[4] = 0;
  *local_70 = 0;
  local_70[1] = uVar15;
  *(undefined4 *)(local_70 + 2) = uVar3;
  fVar25 = (float)(param_9[3] + 1);
  plStack_68 = plVar1;
  if (uVar14 == 0) {
LAB_003ba524:
    fVar9 = fVar25 / *(float *)(param_9 + 4);
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar12 = (ulong)fVar9;
    if (uVar12 <= uVar14) {
      uVar12 = uVar14;
    }
                    /* try { // try from 003ba550 to 003ba557 has its CatchHandler @ 003ba660 */
    FUN_002cbbc4(ZEXT416((uint)fVar9),ZEXT416((uint)fVar25),CONCAT44(uVar27,fVar26),param_4,param_5,
                 param_6,param_7,param_8,param_9,uVar12,param_11,puVar10,param_13,param_14,param_15,
                 param_16);
    uVar14 = param_9[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x25 = (ulong)((int)uVar14 - 1U & uVar2);
    }
    else {
      unaff_x25 = uVar15;
      if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        unaff_x25 = uVar15 - uVar12 * uVar14;
      }
    }
  }
  else {
    fVar26 = *(float *)(param_9 + 4) * (float)uVar14;
    uVar27 = 0;
    if (fVar26 < fVar25) goto LAB_003ba524;
  }
  plVar13 = local_70;
  plVar11 = *(long **)(*param_9 + unaff_x25 * 8);
  if (plVar11 == (long *)0x0) {
    *local_70 = param_9[2];
    param_9[2] = (long)local_70;
    *(long **)(*param_9 + unaff_x25 * 8) = plVar1;
    if (*local_70 != 0) {
      uVar15 = *(ulong *)(*local_70 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar15 = uVar15 & uVar14 - 1;
      }
      else if (uVar14 <= uVar15) {
        uVar12 = 0;
        if (uVar14 != 0) {
          uVar12 = uVar15 / uVar14;
        }
        uVar15 = uVar15 - uVar12 * uVar14;
      }
      *(long **)(*param_9 + uVar15 * 8) = local_70;
    }
  }
  else {
    *local_70 = *plVar11;
    *plVar11 = (long)local_70;
  }
  local_70 = (long *)0x0;
  param_9[3] = param_9[3] + 1;
  param_9 = (long *)FUN_002ed6b0(&local_70,0);
  uVar24 = 1;
LAB_003ba62c:
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return plVar13;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(param_9,uVar24);
}


// ==== 003ba890  FUN_003ba890  size=12

undefined ** FUN_003ba890(void)

{
  return &OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::$_2::typeinfo.
          classTypeinfoPtr;
}


// ==== 003ba89c  FUN_003ba89c  size=144

long * FUN_003ba89c(long *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10((long)alStack_70,param_2);
  FUN_003ba92c(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_003ba900;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_003ba900:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003ba92c  FUN_003ba92c  size=352

void FUN_003ba92c(long *param_1,long *param_2)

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
                    /* try { // try from 003ba9f4 to 003ba9fb has its CatchHandler @ 003baa8c */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 003baa1c to 003baa23 has its CatchHandler @ 003baa8c */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 003baa44 to 003baa4f has its CatchHandler @ 003baa8c */
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
                    /* try { // try from 003ba994 to 003ba99b has its CatchHandler @ 003baa90 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
                    /* try { // try from 003ba9c0 to 003ba9cb has its CatchHandler @ 003baa90 */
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


// ==== 003bacd0  FUN_003bacd0  size=12

undefined ** FUN_003bacd0(void)

{
  return &OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::$_3::typeinfo.
          classTypeinfoPtr;
}


// ==== 003bacdc  FUN_003bacdc  size=144

long * FUN_003bacdc(long *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10((long)alStack_70,param_2);
  FUN_003bad6c(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_003bad40;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_003bad40:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bad6c  FUN_003bad6c  size=352

void FUN_003bad6c(long *param_1,long *param_2)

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
                    /* try { // try from 003bae34 to 003bae3b has its CatchHandler @ 003baecc */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 003bae5c to 003bae63 has its CatchHandler @ 003baecc */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 003bae84 to 003bae8f has its CatchHandler @ 003baecc */
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
                    /* try { // try from 003badd4 to 003baddb has its CatchHandler @ 003baed0 */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
                    /* try { // try from 003bae00 to 003bae0b has its CatchHandler @ 003baed0 */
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


// ==== 003bb0cc  FUN_003bb0cc  size=12

undefined ** FUN_003bb0cc(void)

{
  return &OVR::Guardian::GuardianSystem::InitializeRuntimeEventHandlers()::$_4::typeinfo.
          classTypeinfoPtr;
}


// ==== 003bb0d8  FUN_003bb0d8  size=144

long * FUN_003bb0d8(long *param_1,long *param_2)

{
  long lVar1;
  code *pcVar2;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_002ecb10((long)alStack_70,param_2);
  FUN_003bb168(alStack_70,param_1);
  if (alStack_70 == local_50) {
    pcVar2 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_003bb13c;
    pcVar2 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar2)();
LAB_003bb13c:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bb168  FUN_003bb168  size=352

void FUN_003bb168(long *param_1,long *param_2)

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
                    /* try { // try from 003bb230 to 003bb237 has its CatchHandler @ 003bb2c8 */
        (**(code **)(*plVar2 + 0x18))(plVar2,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
                    /* try { // try from 003bb258 to 003bb25f has its CatchHandler @ 003bb2c8 */
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
                    /* try { // try from 003bb280 to 003bb28b has its CatchHandler @ 003bb2c8 */
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
        (**(code **)(local_60[0] + 0x20))(local_60);
      }
      else {
                    /* try { // try from 003bb1d0 to 003bb1d7 has its CatchHandler @ 003bb2cc */
        (**(code **)(*plVar2 + 0x18))(plVar2,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
      }
      param_2[4] = (long)param_2;
    }
    else {
      plVar3 = (long *)param_2[4];
      if (param_2 == plVar3) {
                    /* try { // try from 003bb1fc to 003bb207 has its CatchHandler @ 003bb2cc */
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


// ==== 003bcd60  src_PanelUtil_JNI__003bcd60  size=624

void src_PanelUtil_JNI__003bcd60
               (long param_1,long *param_2,undefined8 param_3,undefined8 param_4,char *param_5,
               undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  long extraout_x8;
  long *plVar6;
  long *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar6 = (long *)param_2[0x10];
  uStack_60 = src_PanelUtil_JNI__003c2310
                        (plVar6,param_2[0x11],param_3,param_4,param_5,param_6,param_7,param_8);
  local_68 = plVar6;
  local_58 = (**(code **)(*plVar6 + 0xf8))(plVar6,uStack_60);
  pcVar4 = "loadClass";
  pcVar5 = "(Ljava/lang/String;)Ljava/lang/Class;";
  lVar2 = (**(code **)(*plVar6 + 0x108))(plVar6,local_58);
  lVar3 = (**(code **)(*plVar6 + 0x78))(plVar6);
  if (lVar3 == 0) {
    if (lVar2 == 0) {
      pcVar4 = "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h";
      param_5 = "methodId";
      pcVar5 = (char *)0x1e3;
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId",param_6,param_7,param_8);
    }
                    /* try { // try from 003bce1c to 003bcf0b has its CatchHandler @ 003bcfd0 */
    local_50 = lVar2;
    lVar3 = src_PanelUtil_JNI__003bcfe4
                      (&local_68,"com/oculus/vrguardianservice/VrGuardianService",pcVar4,pcVar5,
                       param_5,param_6,param_7,param_8);
    *(long *)(param_1 + 0x98) = lVar3;
    plVar6 = (long *)param_2[0x10];
    pcVar4 = "getApplicationName";
    pcVar5 = "(Landroid/content/Context;)Ljava/lang/String;";
    lVar2 = (**(code **)(*plVar6 + 0x388))(plVar6);
    lVar3 = (**(code **)(*plVar6 + 0x78))(plVar6);
    if (lVar3 != 0) goto LAB_003bcf70;
    if (lVar2 == 0) {
      param_5 = "methodId";
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1cf,
                   "methodId",param_6,param_7,param_8);
    }
    *(long *)(param_1 + 0xa0) = lVar2;
    param_2 = (long *)param_2[0x10];
    pcVar4 = "getForegroundAppPSS";
    pcVar5 = "(Landroid/content/Context;)J";
    lVar3 = (**(code **)(*param_2 + 0x388))(param_2,*(undefined8 *)(param_1 + 0x98));
    lVar2 = (**(code **)(*param_2 + 0x78))(param_2);
    if (lVar2 == 0) {
      if (lVar3 == 0) {
        FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "Check failed at %s:%d: %s",
                     "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1cf,
                     "methodId",param_6,param_7,param_8);
      }
      *(long *)(param_1 + 0xa8) = lVar3;
      FUN_003bd10c(&local_68);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
      goto LAB_003bcfcc;
    }
  }
  else {
    (**(code **)(*plVar6 + 0x80))(plVar6);
    (**(code **)(*plVar6 + 0x88))(plVar6);
    src_PanelUtil_JNI__003c247c(plVar6,lVar3,pcVar4,pcVar5,param_5,param_6,param_7,param_8);
    lVar3 = extraout_x8;
LAB_003bcf70:
                    /* try { // try from 003bcf78 to 003bcfcb has its CatchHandler @ 003bcfd0 */
    (**(code **)(*plVar6 + 0x80))(plVar6);
    (**(code **)(*plVar6 + 0x88))(plVar6);
    src_PanelUtil_JNI__003c247c(plVar6,lVar3,pcVar4,pcVar5,param_5,param_6,param_7,param_8);
  }
  (**(code **)(*param_2 + 0x80))(param_2);
  (**(code **)(*param_2 + 0x88))(param_2);
  src_PanelUtil_JNI__003c247c(param_2,lVar2,pcVar4,pcVar5,param_5,param_6,param_7,param_8);
LAB_003bcfcc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e86d8  FUN_003e86d8  size=140

void FUN_003e86d8(undefined8 *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,TypeInfo_TriviallyCopyable *param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16,undefined8 param_17)

{
  long lVar1;
  undefined8 extraout_x1;
  undefined1 extraout_q0 [16];
  char *local_68;
  undefined8 uStack_60;
  TypeInfo_TriviallyCopyable *local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 *local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_68 = "IsGuardianPausedOrSuspended";
  uStack_60 = 0;
  local_58 = (TypeInfo_TriviallyCopyable *)
             reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (param_10,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  local_50 = 0;
  local_48 = "MapHasGuardian";
  uStack_40 = 1;
  local_38 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                       (local_58,extraout_x1,param_12,param_13,param_14,param_15,param_16,param_17);
  local_30 = 0;
  FUN_003b8d04(extraout_q0,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1,&local_68
               ,(long)&local_28,param_13,param_14,param_15,param_16,param_17);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bc384  OVR::Guardian::ovrStatsThreadGuardian::vfunction1  size=124

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction1
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined8 param_2,
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 *this_00;
  long lVar1;
  undefined1 in_q0 [16];
  undefined1 auVar2 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_40 [2];
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  this_00 = &(this->data).field_0xa8;
  this[1].vftablePtr = (ovrStatsThreadGuardian_vftable *)param_1._0_8_;
  auVar2 = ovrUnifiedTelemetry::CreateHandler
                     (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ovrUnifiedTelemetry *)this_00
                     );
  FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_40,"com.oculus.vrguardian",
               param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003bc3c0 to 003bc3cb has its CatchHandler @ 003bc400 */
  ovrUnifiedTelemetry::SetPackageName((ovrUnifiedTelemetry *)this_00,(byte *)local_40);
  if (((byte)local_40[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bc424  OVR::Guardian::ovrStatsThreadGuardian::vfunction3  size=756

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction3
          (ovrStatsThreadGuardian *this,long *param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  pthread_condattr_t apStack_220 [2];
  pthread_mutexattr_t apStack_218 [2];
  undefined8 local_210;
  undefined4 local_204;
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  undefined3 local_1f0;
  undefined5 uStack_1ed;
  undefined3 uStack_1e8;
  undefined5 uStack_1e5;
  undefined3 uStack_1e0;
  undefined5 uStack_1dd;
  undefined3 uStack_1d8;
  undefined5 uStack_1d5;
  undefined3 local_1d0;
  undefined5 uStack_1cd;
  undefined3 uStack_1c8;
  undefined4 uStack_1c5;
  undefined4 uStack_1c1;
  undefined4 uStack_1bd;
  undefined8 uStack_1b9;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined1 local_110 [55];
  undefined8 uStack_d9;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp",
               "GuardianTelemetry: Start Guardian Telemetry",param_3,param_4,param_5,param_6,param_7
              );
  (*this->vftablePtr->vfunction4)(this,param_1);
  (**(code **)(*param_1 + 0x6d8))(param_1,&local_210);
  (this->data).offset_0x70 = local_210;
  (this->data).offset_0x78 = 0;
  uVar3 = (**(code **)(*param_1 + 0xa8))(param_1,param_2);
  *(undefined8 *)&(this->data).field_0x80 = uVar3;
  pthread_mutexattr_init(apStack_218);
  pthread_mutexattr_settype(apStack_218,2);
  pthread_mutex_init((pthread_mutex_t *)&(this->data).field_0x10,apStack_218);
  pthread_mutexattr_destroy(apStack_218);
  pthread_condattr_init(apStack_220);
  pthread_condattr_setclock(apStack_220,1);
  pthread_cond_init((pthread_cond_t *)&(this->data).field_0x38,apStack_220);
  pthread_condattr_destroy(apStack_220);
  *(undefined4 *)&(this->data).offset_0x68 = 0;
  uStack_1e8 = 0;
  uStack_1e5 = 0;
  local_1f0 = 0;
  uStack_1ed = 0;
  uStack_1d8 = 0;
  uStack_1d5 = 0;
  uStack_1e0 = 0;
  uStack_1dd = 0;
  uStack_1c8 = 0;
  uStack_1c5 = 0;
  local_1d0 = 0;
  uStack_1cd = 0;
  uStack_1b9 = 0;
  uStack_1c1 = 0;
  uStack_1bd = 0;
  local_204 = 0;
  memset(local_110,0,0xac);
  memset(&local_1b0,0,0x9c);
  puVar4 = &(this->data).offset_0xc0;
  uStack_1e5 = 0;
  uStack_1e0 = 0;
  uStack_1ed = 0;
  uStack_1e8 = 0;
  uStack_1d5 = 0;
  local_1d0 = 0;
  uStack_1dd = 0;
  uStack_1d8 = 0;
  uStack_1c5 = 0;
  uStack_1cd = 0;
  uStack_1c8 = 0;
  uStack_1b9 = 0;
  uStack_1c1 = 0;
  uStack_1bd = 0;
  uStack_200 = 0;
  uStack_1fc = 0;
  uStack_1f8 = 0;
  local_1f4 = 0;
  uVar2 = FUN_00506140(1,(int *)puVar4);
  uVar2 = ~uVar2 & 1;
  memcpy(puVar4 + (ulong)uVar2 * 0x36 + 1,local_110,0xac);
  auVar5 = NEON_fmov(0xbf800000,4);
  *(long *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x2f) * 4) = auVar5._8_8_;
  *(long *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x2d) * 4) = auVar5._0_8_;
  *(undefined4 *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x31) * 4) = 0xbf800000;
  memcpy(puVar4 + (ulong)uVar2 * 0x36 + 0x19,&local_1b0,0x9c);
  *(undefined1 *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x59) * 4) = 1;
  *(undefined8 *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x67) * 4) = uStack_1b9;
  *(ulong *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x65) * 4) = CONCAT44(uStack_1bd,uStack_1c1);
  *(ulong *)((long)puVar4 + (ulong)uVar2 * 0x1b0 + 0x16d) = CONCAT53(uStack_1e5,uStack_1e8);
  *(ulong *)((long)puVar4 + (ulong)uVar2 * 0x1b0 + 0x165) = CONCAT53(uStack_1ed,local_1f0);
  *(ulong *)((long)puVar4 + (ulong)uVar2 * 0x1b0 + 0x17d) = CONCAT53(uStack_1d5,uStack_1d8);
  *(ulong *)((long)puVar4 + (ulong)uVar2 * 0x1b0 + 0x175) = CONCAT53(uStack_1dd,uStack_1e0);
  *(ulong *)((long)puVar4 + (ulong)uVar2 * 0x1b0 + 0x18d) =
       CONCAT17((undefined1)uStack_1c1,CONCAT43(uStack_1c5,uStack_1c8));
  *(ulong *)((long)puVar4 + (ulong)uVar2 * 0x1b0 + 0x185) = CONCAT53(uStack_1cd,local_1d0);
  *(ulong *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x6b) * 4) = CONCAT44(uStack_1f8,uStack_1fc);
  *(ulong *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x69) * 4) = CONCAT44(uStack_200,local_204);
  *(undefined4 *)((long)puVar4 + ((ulong)uVar2 * 0x6c + 0x6d) * 4) = local_1f4;
  FUN_00506140(1,(int *)((long)&(this->data).offset_0xc0 + 4));
  local_110._0_3_ = 0;
  local_1b0 = 0;
  local_110._27_5_ = 0;
  local_110._32_3_ = 0;
  local_110._19_5_ = 0;
  local_110._24_3_ = 0;
  local_110._43_4_ = 0;
  local_110._35_5_ = 0;
  local_110._40_3_ = 0;
  uStack_d9 = 0;
  local_110._47_4_ = 0;
  local_110._51_4_ = 0;
  local_110._11_5_ = 0;
  local_110._16_3_ = 0;
  local_110._3_5_ = 0;
  local_110._8_3_ = 0;
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  memset(&(this->data).field_0x428,0,0xac);
  (this->data).offset_0x4dc = auVar5._8_8_;
  (this->data).offset_0x4d4 = auVar5._0_8_;
  (this->data).offset_0x4e4 = 0xbf800000;
  memset(&(this->data).field_0x4e8,0,0x9c);
  (this->data).offset_0x584 = 1;
  (this->data).offset_0x5bc = uStack_d9;
  *(ulong *)((long)&(this->data).offset_0x5b0 + 4) = CONCAT44(local_110._51_4_,local_110._47_4_);
  *(ulong *)((long)&(this->data).offset_0x588 + 5) = CONCAT53(local_110._11_5_,local_110._8_3_);
  *(ulong *)&(this->data).field_0x585 = CONCAT53(local_110._3_5_,local_110._0_3_);
  *(ulong *)((long)&(this->data).offset_0x598 + 5) = CONCAT53(local_110._27_5_,local_110._24_3_);
  *(ulong *)((long)&(this->data).offset_0x590 + 5) = CONCAT53(local_110._19_5_,local_110._16_3_);
  *(ulong *)((long)&(this->data).offset_0x5a8 + 5) =
       CONCAT17(local_110[0x2f],CONCAT43(local_110._43_4_,local_110._40_3_));
  *(ulong *)((long)&(this->data).offset_0x5a0 + 5) = CONCAT53(local_110._35_5_,local_110._32_3_);
  *(ulong *)((long)&(this->data).offset_0x5c8 + 4) = CONCAT44(uStack_1a4,uStack_1a8);
  *(ulong *)&(this->data).field_0x5c4 = CONCAT44(uStack_1ac,local_1b0);
  *(undefined4 *)((long)&(this->data).offset_0x5d0 + 4) = uStack_1a0;
  pthread_attr_init((pthread_attr_t *)local_110);
  puVar4 = &(this->data).offset_0x8;
  *puVar4 = 0;
  uVar2 = pthread_create(puVar4,(pthread_attr_t *)local_110,FUN_003bc718,this);
  if (uVar2 != 0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp",
                 "pthread_create returned %i",(ulong)uVar2,param_4,param_5,param_6,param_7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003bc734();
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bc734  FUN_003bc734  size=148

void FUN_003bc734(void)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_a0 [48];
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined1 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = auStack_a0;
  uStack_58 = 0xffffff80ffffffd8;
  local_70 = (undefined1 *)register0x00000008;
  __android_log_vprint();
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bc7c8  OVR::Guardian::ovrStatsThreadGuardian::vfunction4  size=368

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction4(ovrStatsThreadGuardian *this,long *param_1)

{
  undefined1 *__mutex;
  undefined1 *__cond;
  long lVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  void *pvStack_b0;
  undefined4 local_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined3 local_90;
  undefined5 uStack_8d;
  undefined3 uStack_88;
  undefined5 uStack_85;
  undefined3 local_80;
  undefined5 uStack_7d;
  undefined3 uStack_78;
  undefined5 uStack_75;
  undefined3 uStack_70;
  undefined5 uStack_6d;
  undefined3 uStack_68;
  undefined4 uStack_65;
  undefined4 local_61;
  undefined4 uStack_5d;
  undefined8 uStack_59;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((this->data).offset_0x8 != 0) {
    __mutex = &(this->data).field_0x10;
    pthread_mutex_lock((pthread_mutex_t *)__mutex);
    __cond = &(this->data).field_0x38;
    *(undefined4 *)&(this->data).offset_0x68 = 1;
    pthread_cond_broadcast((pthread_cond_t *)__cond);
    pthread_mutex_unlock((pthread_mutex_t *)__mutex);
    pthread_join((this->data).offset_0x8,&pvStack_b0);
    pthread_mutex_destroy((pthread_mutex_t *)__mutex);
    pthread_cond_destroy((pthread_cond_t *)__cond);
    local_a4 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    local_94 = 0;
    local_90 = 0;
    uStack_75 = 0;
    uStack_70 = 0;
    uStack_7d = 0;
    uStack_78 = 0;
    uStack_65 = 0;
    uStack_6d = 0;
    uStack_68 = 0;
    uStack_59 = 0;
    local_61 = 0;
    uStack_5d = 0;
    uStack_85 = 0;
    local_80 = 0;
    uStack_8d = 0;
    uStack_88 = 0;
    memset(&(this->data).field_0x428,0,0xac);
    auVar3 = NEON_fmov(0xbf800000,4);
    (this->data).offset_0x4dc = auVar3._8_8_;
    (this->data).offset_0x4d4 = auVar3._0_8_;
    (this->data).offset_0x4e4 = 0xbf800000;
    memset(&(this->data).field_0x4e8,0,0x9c);
    (this->data).offset_0x584 = 1;
    (this->data).offset_0x5bc = uStack_59;
    *(ulong *)((long)&(this->data).offset_0x5b0 + 4) = CONCAT44(uStack_5d,local_61);
    *(ulong *)((long)&(this->data).offset_0x588 + 5) = CONCAT53(uStack_85,uStack_88);
    *(ulong *)&(this->data).field_0x585 = CONCAT53(uStack_8d,local_90);
    *(ulong *)((long)&(this->data).offset_0x598 + 5) = CONCAT53(uStack_75,uStack_78);
    *(ulong *)((long)&(this->data).offset_0x590 + 5) = CONCAT53(uStack_7d,local_80);
    *(ulong *)((long)&(this->data).offset_0x5a8 + 5) =
         CONCAT17((undefined1)local_61,CONCAT43(uStack_65,uStack_68));
    *(ulong *)((long)&(this->data).offset_0x5a0 + 5) = CONCAT53(uStack_6d,uStack_70);
    auVar2._4_8_ = uStack_a0;
    auVar2._0_4_ = local_a4;
    auVar3._12_4_ = uStack_98;
    auVar3._0_12_ = auVar2;
    *(long *)((long)&(this->data).offset_0x5c8 + 4) = auVar3._8_8_;
    *(long *)&(this->data).field_0x5c4 = auVar2._0_8_;
    *(undefined4 *)((long)&(this->data).offset_0x5d0 + 4) = local_94;
    if (*(long *)&(this->data).field_0x80 != 0) {
      (**(code **)(*param_1 + 0xb0))(param_1);
      *(undefined8 *)&(this->data).field_0x80 = 0;
    }
    FUN_003bc734();
    (this->data).offset_0x8 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bd234  OVR::Guardian::ovrStatsThreadGuardian::vfunction5  size=364

void __thiscall
OVR::Guardian::ovrStatsThreadGuardian::vfunction5
          (ovrStatsThreadGuardian *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined8 param_3,undefined8 param_4,undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,long param_10,long param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  byte *pbVar11;
  undefined8 uVar13;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 uVar14;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  undefined4 extraout_var_04;
  undefined4 extraout_var_05;
  undefined4 uVar15;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 extraout_var_08;
  undefined8 extraout_var_09;
  undefined8 extraout_var_10;
  undefined8 extraout_var_11;
  undefined8 extraout_var_12;
  undefined8 in_d1;
  undefined8 in_register_00005028;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar16 [16];
  byte bVar17;
  ulong in_stack_ffffffffffffff60;
  ulong uVar18;
  void *in_stack_ffffffffffffff70;
  void *this_00;
  JsonBuilder JVar19;
  undefined7 in_stack_ffffffffffffff79;
  byte *pbVar20;
  undefined8 uVar21;
  void *this_01;
  byte in_stack_ffffffffffffff98;
  undefined7 in_stack_ffffffffffffff99;
  undefined8 in_stack_ffffffffffffffa0;
  void *in_stack_ffffffffffffffa8;
  undefined8 auStack_50 [2];
  char *local_40;
  long local_38;
  undefined1 *puVar12;
  
  puVar12 = &stack0xffffffffffffff60;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar1 = *(long **)(param_1._0_8_ + 8);
  uVar13 = *(undefined8 *)(param_1._0_8_ + 0x10);
  uVar10 = FUN_003bd404(plVar1,(this->data).offset_0x90,(this->data).offset_0x98,uVar13,
                        param_2._8_8_,param_3,param_4,param_5);
  src_JniUtils__00318c20(auStack_50,plVar1,uVar10,uVar13,param_2._8_8_,param_3,param_4,param_5);
                    /* try { // try from 003bd288 to 003bd28f has its CatchHandler @ 003bd3b0 */
  auVar3._4_4_ = extraout_var;
  auVar3._0_4_ = extraout_s0;
  auVar3._8_8_ = extraout_var_06;
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xffffffffffffff98,
               local_40,uVar10,uVar13,param_2._8_8_,param_3,param_4,param_5);
  JVar19 = (JsonBuilder)0x0;
  uVar21 = 0;
  this_01 = (void *)0x0;
  pbVar20 = (byte *)0x0;
                    /* try { // try from 003bd29c to 003bd2a3 has its CatchHandler @ 003bd3d0 */
  auVar4._4_4_ = extraout_var_00;
  auVar4._0_4_ = extraout_s0_00;
  auVar4._8_8_ = extraout_var_07;
  JsonBuilder::Begin(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (JsonBuilder *)&stack0xffffffffffffff78);
  auVar5._4_4_ = extraout_var_01;
  auVar5._0_4_ = extraout_s0_01;
  auVar5._8_8_ = extraout_var_08;
                    /* try { // try from 003bd2a4 to 003bd2b3 has its CatchHandler @ 003bd3ac */
  uVar10 = FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                        (ulong *)&stack0xffffffffffffff60,"app_name",uVar10,uVar13,param_2._8_8_,
                        param_3,param_4,param_5);
                    /* try { // try from 003bd2b4 to 003bd2c3 has its CatchHandler @ 003bd3a8 */
  pbVar11 = &stack0xffffffffffffff98;
  auVar8._8_8_ = in_register_00005028;
  auVar8._0_8_ = in_d1;
  JsonBuilder::Append(uVar10,auVar8,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (JsonBuilder *)&stack0xffffffffffffff78,&stack0xffffffffffffff60,pbVar11,
                      uVar13,param_2._8_8_,param_3,param_4,param_5);
  bVar17 = (byte)in_stack_ffffffffffffff60;
  uVar14 = extraout_s0_02;
  uVar15 = extraout_var_02;
  uVar10 = extraout_var_09;
  if ((in_stack_ffffffffffffff60 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffff70);
    uVar14 = extraout_s0_03;
    uVar15 = extraout_var_03;
    uVar10 = extraout_var_10;
  }
                    /* try { // try from 003bd2d4 to 003bd2e3 has its CatchHandler @ 003bd3a4 */
  auVar6._4_4_ = uVar15;
  auVar6._0_4_ = uVar14;
  auVar6._8_8_ = uVar10;
  FUN_002ca5f0(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)&stack0xffffffffffffff60,
               "guardian_floor_height_from_eye",pbVar11,uVar13,param_2._8_8_,param_3,param_4,param_5
              );
                    /* try { // try from 003bd2e8 to 003bd2f7 has its CatchHandler @ 003bd3a0 */
  auVar9._8_8_ = in_register_00005028;
  auVar9._0_8_ = in_d1;
  JsonBuilder::Append(*(float *)(param_1._8_8_ + 0xd4),auVar9,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (JsonBuilder *)&stack0xffffffffffffff78,0,&stack0xffffffffffffff60,uVar13,
                      param_2._8_8_,param_3,param_4,param_5);
  uVar14 = extraout_s0_04;
  uVar15 = extraout_var_04;
  uVar10 = extraout_var_11;
  if ((bVar17 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffff70);
    uVar14 = extraout_s0_05;
    uVar15 = extraout_var_05;
    uVar10 = extraout_var_12;
  }
                    /* try { // try from 003bd308 to 003bd30f has its CatchHandler @ 003bd3d0 */
  auVar7._4_4_ = uVar15;
  auVar7._0_4_ = uVar14;
  auVar7._8_8_ = uVar10;
  JsonBuilder::End(auVar7,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                   (JsonBuilder *)&stack0xffffffffffffff78);
  uVar18 = 0;
  uVar10 = 0;
  this_00 = (void *)0x0;
                    /* try { // try from 003bd318 to 003bd33f has its CatchHandler @ 003bd3b8 */
  JsonBuilder::GetJsonStr((JsonBuilder *)&stack0xffffffffffffff78,&stack0xffffffffffffff60);
  auVar16._8_8_ = &stack0xffffffffffffff60;
  auVar16._0_8_ = "oculus_guardian_periodic";
  (*this->vftablePtr->vfunction12)
            (this,auVar16,uVar13,param_2._8_8_,param_3,param_4,param_5,uVar18,uVar10,(long)this_00,
             (char *)CONCAT71(in_stack_ffffffffffffff79,JVar19),pbVar20,uVar21,this_01,
             CONCAT71(in_stack_ffffffffffffff99,in_stack_ffffffffffffff98),in_stack_ffffffffffffffa0
             ,in_stack_ffffffffffffffa8);
  uVar10 = extraout_x1;
  if ((uVar18 & 1) != 0) {
    operator_delete(this_00);
    uVar10 = extraout_x1_00;
  }
  if (((ulong)pbVar20 & 1) != 0) {
    operator_delete(this_01);
    uVar10 = extraout_x1_01;
  }
  if ((in_stack_ffffffffffffff98 & 1) != 0) {
    operator_delete(in_stack_ffffffffffffffa8);
    uVar10 = extraout_x1_02;
  }
  src_JniUtils__00318ca4(auStack_50,uVar10,puVar12,uVar13,param_2._8_8_,param_3,param_4,param_5);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003bd4a0  FUN_003bd4a0  size=220

void FUN_003bd4a0(undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 long param_9,long *param_10,undefined1 *param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  undefined1 extraout_q0 [16];
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  pbVar2 = local_60;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  puVar3 = param_11;
  if (*(long *)(param_11 + 0x1a0) != 0) {
    FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_60,
                 "hmd_don_session_id",param_11,param_12,param_13,param_14,param_15,param_16);
    param_12 = *(undefined8 *)(param_11 + 0x1a0);
                    /* try { // try from 003bd4f0 to 003bd4ff has its CatchHandler @ 003bd580 */
    param_1 = ovrUnifiedTelemetry::SetExtra
                        ((ovrUnifiedTelemetry *)(param_9 + 0xb0),param_10,local_60,param_12);
    puVar3 = pbVar2;
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
      puVar3 = pbVar2;
      param_1 = extraout_q0;
    }
  }
  if (*(long *)(param_11 + 0x1a8) != 0) {
    FUN_002ca5f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(ulong *)local_60,
                 "guardian_creation_flow_id",puVar3,param_12,param_13,param_14,param_15,param_16);
                    /* try { // try from 003bd530 to 003bd53f has its CatchHandler @ 003bd57c */
    ovrUnifiedTelemetry::SetExtra
              ((ovrUnifiedTelemetry *)(param_9 + 0xb0),param_10,local_60,
               *(undefined8 *)(param_11 + 0x1a8));
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


