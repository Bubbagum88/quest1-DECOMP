// unsorted part 11 of 17. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003e777c  FUN_003e777c  [none]
//   003e7840  BoundaryTriggerResults::RegisterIpcType  [checklist]
//   003e7954  FUN_003e7954  [none]
//   003fc12c  VrGuardianService__FUN_003fc12c  [neighbor]
//   003fc254  VrGuardianService__FUN_003fc254  [neighbor]
//   003fc2f8  VrGuardianService__FUN_003fc2f8  [neighbor]
//   003fc484  VrGuardianService__FUN_003fc484  [neighbor]
//   003fd66c  VrGuardianService__FUN_003fd66c  [neighbor]
//   003fd698  VrGuardianService__FUN_003fd698  [neighbor]
//   003fd7a4  VrGuardianService__FUN_003fd7a4  [neighbor]
//   003fd7c8  VrGuardianService__FUN_003fd7c8  [neighbor]
//   003fd7d8  Guardian::GuardianSetConfigParam  [checklist]
//   00400b14  FUN_00400b14  [none]
//   00400bd0  create  [symbol]
//   00400cf0  destroy  [symbol]
//   00400df4  handleXrEvent  [symbol]
//   0040107c  retrieveQueryResults  [symbol]
//   00401550  querySpaces  [symbol]
//   004021d4  RoomEntityContainer  [symbol]
//   00402234  clearRoomEntityData  [symbol]
//   004023a4  getRoomEntityDataFromId  [symbol]
//   00402840  clearRoomEntityData  [symbol]
//   00402848  addRoomEntityData  [symbol]
//   00402f7c  FUN_00402f7c  [none]
//   004033b0  createRoomEntityData  [symbol]
//   00403718  push_front  [symbol]
//   00403784  addRoomEntityData  [symbol]
//   0040378c  genNewRoomId  [symbol]
//   004038f0  FUN_004038f0  [none]
//   004041bc  createRoomEntityData  [symbol]
//   004042f4  getAllRoomEntityData  [symbol]
//   00404558  reserve  [symbol]
//   00404664  getAllRoomEntityData  [symbol]
//   0040466c  getAllRoomEntityIds  [symbol]
//   00404870  reserve  [symbol]
//   00404980  getAllRoomEntityIds  [symbol]
//   00404988  getRoomEntityDataFromId  [symbol]
//   00404990  getRoomEntityDataFromUuid  [symbol]
//   00404a6c  getRoomEntityDataFromUuid  [symbol]
//   00404dac  generateJsonObjects  [symbol]
//   004050ac  generateJsonObjects  [symbol]
//   004050b4  storeRoomEntityData  [symbol]
//   004052ec  storeRoomEntityData  [symbol]
//   00405988  handleXrEvent  [symbol]
//   00405990  setAutomationTestOverride  [symbol]
//   0040599c  getDebugDumpString  [symbol]
//   00405a14  getVRLogStrings  [symbol]
//   004060c8  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   004062a4  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   00406370  getVRLogStrings  [symbol]
//   0040682c  FUN_0040682c  [none]
//   004104e8  calculateGravityAlignedPose  [symbol]
//   00410638  Align  [symbol]
//   00410f74  isCurrentlyTrackable  [symbol]
//   00410fb4  getDebugDumpString  [symbol]
//   004112f8  isValid  [symbol]
//   00411330  getHandle  [symbol]
//   00411338  getGuardianData  [symbol]
//   0041157c  setRoomEntityData  [symbol]
//   0041165c  cacheOriginalGuardianDataEditMode  [symbol]
//   004116d4  getOriginalGuardianDataEditMode  [symbol]
//   00411700  clearOriginalGuardianDataEditMode  [symbol]
//   00411754  setIsLocateable  [symbol]
//   00411760  setAutomationTestOverride  [symbol]
//   00411798  updateSpace  [symbol]
//   00412384  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   00412460  format_custom_arg<OVR::Guardian::RoomEntityData,fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>>  [symbol]
//   004124b4  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  [symbol]
//   00415660  getDebugDumpString  [symbol]
//   00416640  FUN_00416640  [none]
//   00419d08  clear  [symbol]
//   0041a57c  formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,true>  [symbol]
//   0041ba20  hasGuardianId  [symbol]
//   0041bb3c  hasGuardianId  [symbol]
//   0041bb44  getGuardianData  [symbol]
//   0041bcbc  getGuardianData  [symbol]
//   0041bd9c  getActiveGuardian  [symbol]
//   0041bdc8  getActiveGuardian  [symbol]
//   0041bdf4  getPreviousGuardian  [symbol]
//   0041be20  getPreviousGuardian  [symbol]
//   0041be4c  getLastActiveGuardian  [symbol]
//   0041be78  getLastActiveGuardian  [symbol]

// ==== 003e777c  FUN_003e777c  size=196

void FUN_003e777c(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 003e7788 to 004e7793 has its CatchHandler @ 003e7900 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003e7794 to 004e77c3 has its CatchHandler @ 003e7634 */
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "ClosestPoint";
  uStack_a0 = 0;
  local_98 = FUN_003e6be4();
  local_90 = 0;
  local_88 = "ClosestPointNormal";
  uStack_80 = 0xc;
                    /* try { // try from 003e77c4 to 004e77cf has its CatchHandler @ 003e78fc */
  local_78 = FUN_003e6be4();
                    /* try { // try from 003e77d0 to 004e791b has its CatchHandler @ 003e7634 */
  local_70 = 0;
  local_68 = "ClosestDistance";
  uStack_60 = 0x18;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = "IsTriggering";
  uStack_40 = 0x1c;
  local_38 = FUN_00361954();
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7840  FUN_003e7840  size=224

undefined * FUN_003e7840(void)

{
  long lVar1;
  int iVar2;
  void *local_70;
  void *local_68;
  undefined1 local_54 [4];
  undefined8 local_50;
  char *pcStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053fa40 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053fa40), iVar2 != 0)) {
    local_54[0] = 0;
    local_50 = 0x60;
    pcStack_48 = "TriggerResultsArray";
    local_40 = 0;
    local_38 = FUN_003fc4fc();
    local_30 = 0;
    FUN_003b8d04(&local_70,&pcStack_48,&local_28);
    FUN_003b461c(&DAT_0053f9e0,"BoundaryTriggerResults",&local_50,local_54,&local_70);
                    /* catch() { ... } // from try @ 003e77c4 with catch @ 003e78fc */
                    /* catch() { ... } // from try @ 003e7788 with catch @ 003e7900 */
    if (local_70 != (void *)0x0) {
      local_68 = local_70;
      operator_delete(local_70);
    }
    __cxa_guard_release(&DAT_0053fa40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053f9e0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003e7954  FUN_003e7954  size=192

undefined * FUN_003e7954(void)

{
  long lVar1;
  int iVar2;
  void *local_50;
  void *local_48;
  undefined1 local_34 [4];
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (((DAT_0053faa8 & 1) == 0) && (iVar2 = __cxa_guard_acquire(&DAT_0053faa8), iVar2 != 0)) {
    local_30 = 0x1c;
    local_34[0] = 1;
    FUN_003e702c(&local_50);
    FUN_003b4dd4(&DAT_0053fa48,"PoseWrapper",&local_30,local_34,&local_50);
    if (local_50 != (void *)0x0) {
      local_48 = local_50;
      operator_delete(local_50);
    }
                    /* try { // try from 003e7a08 to 004e7a43 has its CatchHandler @ 003e7a08
                       catch() { ... } // from try @ 003e7a08 with catch @ 003e7a08
                       catch() { ... } // from try @ 003e7a54 with catch @ 003e7a08 */
    __cxa_guard_release(&DAT_0053faa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0053fa48;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fc12c  FUN_003fc12c  size=296

uint FUN_003fc12c(long param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003fc154 to 004fc15f has its CatchHandler @ 003fc1cc */
                    /* try { // try from 003fc160 to 004fc203 has its CatchHandler @ 003fc0ac */
  local_4c = (uint)((ulong)(param_2[1] - *param_2) >> 7);
  uVar3 = FUN_002f5ff8(param_3,&local_4c,4);
  if ((uVar3 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    if ((ulong)local_4c != param_2[1] - *param_2 >> 7) {
      FUN_003fc254(param_2);
    }
    uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
    if ((uVar3 & 1) == 0) {
      if (local_4c != 0) {
        lVar4 = 0;
        uVar3 = 0;
        do {
          uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x28))
                            (*(long **)(param_1 + 0x20),*param_2 + lVar4,param_3);
          if ((uVar2 & 1) == 0) break;
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 0x80;
        } while (uVar3 < local_4c);
        goto LAB_003fc224;
      }
    }
    else if (local_4c != 0) {
                    /* catch() { ... } // from try @ 003fc154 with catch @ 003fc1cc */
      uVar2 = FUN_002f5ff8(param_3,*param_2,
                           *(long *)(*(long *)(param_1 + 0x20) + 0x10) * (ulong)local_4c);
      goto LAB_003fc224;
    }
    uVar2 = 1;
  }
LAB_003fc224:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2 & 1;
}


// ==== 003fc254  FUN_003fc254  size=164

void FUN_003fc254(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  
  uVar4 = param_1[1] - *param_1 >> 7;
  if (uVar4 < param_2) {
    FUN_003fc2f8(param_1,param_2 - uVar4);
    return;
  }
  if (uVar4 != param_2) {
    lVar1 = *param_1 + param_2 * 0x80;
    lVar3 = param_1[1];
    while (lVar2 = lVar3, lVar2 != lVar1) {
      if ((*(byte *)(lVar2 + -0x20) & 1) != 0) {
        operator_delete(*(void **)(lVar2 + -0x10));
      }
      if ((*(byte *)(lVar2 + -0x68) & 1) != 0) {
        operator_delete(*(void **)(lVar2 + -0x58));
      }
      lVar3 = lVar2 + -0x80;
      if ((*(byte *)(lVar2 + -0x80) & 1) != 0) {
        operator_delete(*(void **)(lVar2 + -0x70));
      }
    }
    param_1[1] = lVar1;
  }
  return;
}


// ==== 003fc2f8  FUN_003fc2f8  size=352

void FUN_003fc2f8(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  void *local_70;
  void *pvStack_68;
  void *local_60;
  void *pvStack_58;
  long *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  lVar7 = param_1[1];
  if ((ulong)(param_1[2] - lVar7 >> 7) < param_2) {
    lVar7 = lVar7 - *param_1 >> 7;
    uVar1 = param_2 + lVar7;
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    lVar4 = param_1[2] - *param_1;
    uVar5 = lVar4 >> 6;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    plVar8 = param_1 + 2;
    if (0xfffffffffffffe < (ulong)(lVar4 >> 7)) {
      uVar1 = 0x1ffffffffffffff;
    }
    local_50 = plVar8;
    if (uVar1 == 0) {
      local_70 = (void *)0x0;
    }
    else {
      if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_70 = operator_new(uVar1 << 7);
    }
    lVar4 = param_2 * 0x80;
    pvVar9 = (void *)((long)local_70 + lVar7 * 0x80);
    pvStack_58 = (void *)((long)local_70 + uVar1 * 0x80);
    pvVar2 = (void *)((long)pvVar9 + param_2 * 0x80);
    pvStack_68 = pvVar9;
    local_60 = pvVar9;
    while( true ) {
      lVar4 = lVar4 + -0x80;
      FUN_003fc484(plVar8,pvVar9);
      if (lVar4 == 0) break;
      pvVar9 = (void *)((long)pvVar9 + 0x80);
      plVar8 = local_50;
    }
    local_60 = pvVar2;
    FUN_0039bd94(param_1,&local_70);
    FUN_0039be54(&local_70);
  }
  else {
    lVar4 = lVar7;
    if (param_2 != 0) {
      lVar4 = lVar7 + param_2 * 0x80;
      lVar6 = param_2 << 7;
      do {
        FUN_003fc484(param_1 + 2,lVar7);
                    /* try { // try from 003fc3a4 to 004fc53b has its CatchHandler @ 003fc3a4
                       catch() { ... } // from try @ 003fc3a4 with catch @ 003fc3a4
                       catch() { ... } // from try @ 003fc548 with catch @ 003fc3a4
                       catch() { ... } // from try @ 003fc584 with catch @ 003fc3a4 */
        lVar6 = lVar6 + -0x80;
        lVar7 = lVar7 + 0x80;
      } while (lVar6 != 0);
    }
    param_1[1] = lVar4;
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 003fc484  FUN_003fc484  size=76

void FUN_003fc484(undefined8 param_1,undefined8 *param_2)

{
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xf] = 0;
  param_2[0xe] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[0xb] = 0;
  param_2[10] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  FUN_002ca5f0(param_2 + 0xc,"-1");
  *(undefined1 *)((long)param_2 + 0x79) = 1;
  return;
}


// ==== 003fd66c  FUN_003fd66c  size=44

ulong FUN_003fd66c(long param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x18))();
  return lVar1 << 0xb | 4;
}


// ==== 003fd698  FUN_003fd698  size=268

uint FUN_003fd698(long param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 auStack_50 [4];
  uint local_4c;
  long local_48;
  
                    /* try { // try from 003fd6b0 to 004fd6bf has its CatchHandler @ 003fd6dc */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 003fd6c0 to 004fd703 has its CatchHandler @ 003fd5e8 */
  local_4c = 0x800;
                    /* catch() { ... } // from try @ 003fd6b0 with catch @ 003fd6dc */
  uVar3 = FUN_002f5ff8(param_3,&local_4c,4);
  if ((uVar3 & 1) == 0) {
LAB_003fd770:
    uVar2 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 003fd65c with catch @ 003fd6f0 */
    uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
    if (((uVar3 & 1) == 0) || (local_4c != 0x800)) {
      if (local_4c != 0) {
        uVar3 = 0;
        do {
          if (uVar3 < 0x800) {
            plVar4 = *(long **)(param_1 + 0x20);
            puVar6 = (undefined1 *)(param_2 + uVar3);
          }
          else {
            plVar4 = *(long **)(param_1 + 0x20);
            puVar6 = auStack_50;
          }
          uVar5 = (**(code **)(*plVar4 + 0x28))(plVar4,puVar6,param_3);
          if ((uVar5 & 1) == 0) goto LAB_003fd770;
          uVar3 = uVar3 + 1;
        } while (uVar3 < local_4c);
      }
      uVar2 = 1;
    }
    else {
                    /* try { // try from 003fd704 to 004fd77b has its CatchHandler @ 003fd704
                       catch() { ... } // from try @ 003fd704 with catch @ 003fd704
                       catch() { ... } // from try @ 003fd78c with catch @ 003fd704 */
      uVar2 = FUN_002f5ff8(param_3,param_2,*(long *)(*(long *)(param_1 + 0x20) + 0x10) << 0xb);
    }
  }
                    /* try { // try from 003fd77c to 004fd78b has its CatchHandler @ 003fd7c4 */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 003fd78c to 004fd7df has its CatchHandler @ 003fd704 */
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fd7a4  FUN_003fd7a4  size=36

void FUN_003fd7a4(void)

{
  undefined8 *puVar1;
  
  puVar1 = operator_new(0x10);
  *puVar1 = &PTR_FUN_005166f0;
                    /* catch() { ... } // from try @ 003fd77c with catch @ 003fd7c4 */
  return;
}


// ==== 003fd7c8  FUN_003fd7c8  size=16

void FUN_003fd7c8(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_005166f0;
  return;
}


// ==== 003fd7d8  FUN_003fd7d8  size=216

undefined8 FUN_003fd7d8(undefined8 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  ulong uVar2;
  long *plVar3;
  mutex *this;
  
                    /* catch() { ... } // from try @ 003fd8ac with catch @ 003fd7e0 */
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianSDKServer::GuardianSetConfigParam");
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/VrGuardianService.cpp",
               "GuardianSDKServer::GuardianSetConfigParam: %i",*param_2);
  std::__ndk1::mutex::lock((mutex *)&DAT_0053f5e8);
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  this = (mutex *)(**(code **)(*plVar3 + 0x1d0))();
  std::__ndk1::mutex::lock(this);
                    /* try { // try from 003fd850 to 004fd85b has its CatchHandler @ 003fd8fc */
  plVar3 = (long *)FUN_002f3910(&DAT_0053f610);
  plVar3 = (long *)(**(code **)(*plVar3 + 0x1e8))();
  uVar1 = (**(code **)(*plVar3 + 0x18))(param_2[1],plVar3,*param_2);
  *param_3 = uVar1;
  std::__ndk1::mutex::unlock(this);
  std::__ndk1::mutex::unlock((mutex *)&DAT_0053f5e8);
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
                    /* try { // try from 003fd8a4 to 004fd8ab has its CatchHandler @ 003fd8e8 */
                    /* try { // try from 003fd8ac to 004fd90f has its CatchHandler @ 003fd7e0 */
  return 1;
}


// ==== 00400b14  FUN_00400b14  size=12

undefined ** FUN_00400b14(void)

{
  return &PTR_PTR_005177c0;
}


// ==== 00400bd0  create  size=288

/* OVR::Guardian::PlaneTracker::create(XrSession_T*) */

int __thiscall OVR::Guardian::PlaneTracker::create(PlaneTracker *this,XrSession_T *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 local_40;
  undefined8 uStack_38;
  ulong uStack_30;
  long local_28;
  
                    /* try { // try from 00400bd0 to 00500c77 has its CatchHandler @ 00400ad0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0;
  local_40 = 0x3b9d71bc;
  iVar2 = xrCreatePlaneTrackerFB
                    (param_1,(XrPlaneTrackerBaseCreateInfoFB *)&local_40,
                     (XrPlaneTrackerFB_T **)(this + 0x20),&uStack_30);
                    /* catch() { ... } // from try @ 00400bc0 with catch @ 00400c30 */
  if ((iVar2 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((-1 < iVar2) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) == 0)) {
      if ((iVar2 == 0) &&
         (4 < (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf))) {
        FUN_00333f78(arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,5,"{} succeeded",0xc,
                     "xrCreatePlaneTrackerFB(session, &createInfo, &planeTracker_, &requestId)",0x48
                    );
      }
      goto LAB_00400c90;
    }
    pcVar4 = "{} returned error code: {}";
    uVar3 = 1;
    uVar5 = 0x1a;
  }
  else {
    pcVar4 = "{} returned warning code: {}";
    uVar3 = 2;
    uVar5 = 0x1c;
  }
  arvr::logging::detail::
  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel,uVar3,pcVar4,uVar5,
             "xrCreatePlaneTrackerFB(session, &createInfo, &planeTracker_, &requestId)",0x48,iVar2);
LAB_00400c90:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00400cf0  destroy  size=260

/* OVR::Guardian::PlaneTracker::destroy() */

int __thiscall OVR::Guardian::PlaneTracker::destroy(PlaneTracker *this)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulong uStack_30;
  long local_28;
  
                    /* try { // try from 00400cf0 to 00500d37 has its CatchHandler @ 00400cf0
                       catch() { ... } // from try @ 00400cf0 with catch @ 00400cf0
                       catch() { ... } // from try @ 00400e28 with catch @ 00400cf0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  iVar2 = xrDestroyPlaneTrackerFB(*(XrPlaneTrackerFB_T **)(this + 0x20),&uStack_30);
  if ((iVar2 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((-1 < iVar2) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) == 0)) {
      if ((iVar2 == 0) &&
         (4 < (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel._16_4_ & 0xf))) {
        FUN_00333f78(arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,5,"{} succeeded",0xc,
                     "xrDestroyPlaneTrackerFB(planeTracker_, &requestId)",0x32);
      }
      goto LAB_00400d94;
    }
    pcVar4 = "{} returned error code: {}";
    uVar3 = 1;
    uVar5 = 0x1a;
  }
  else {
                    /* try { // try from 00400d38 to 00500d4f has its CatchHandler @ 00400e90 */
    pcVar4 = "{} returned warning code: {}";
                    /* try { // try from 00400d50 to 00500d63 has its CatchHandler @ 00400e88 */
    uVar3 = 2;
    uVar5 = 0x1c;
  }
                    /* try { // try from 00400d88 to 00500d93 has its CatchHandler @ 00400eb0 */
  arvr::logging::detail::
  LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
  fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
            (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel,uVar3,pcVar4,uVar5,"xrDestroyPlaneTrackerFB(planeTracker_, &requestId)",0x32,
             iVar2);
LAB_00400d94:
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00400dac to 00500db3 has its CatchHandler @ 00400e98 */
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00400df4  handleXrEvent  size=648

/* OVR::Guardian::PlaneTracker::handleXrEvent(XrSession_T*, XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::PlaneTracker::handleXrEvent
          (PlaneTracker *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  char *pcVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  iVar1 = *(int *)param_2;
                    /* try { // try from 00400e18 to 00500e27 has its CatchHandler @ 00400e84 */
  if (iVar1 < 0x3b9d71b1) {
                    /* try { // try from 00400e28 to 00500eeb has its CatchHandler @ 00400cf0 */
    if (iVar1 == 0x3b9d2bc5) {
      if (2 < (DAT_00526f48 & 0xf)) {
        arvr::logging::log(3,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                             ::channel,DAT_00526f40,
                           "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_COMPLETE_FBX2",0x39);
      }
      if (*(long *)(param_2 + 0x18) == *(long *)(this + 8)) {
        if (4 < (DAT_00526f48 & 0xf)) {
          arvr::logging::log(5,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                               ::channel,DAT_00526f40,"No planes detected from query",0x1d);
        }
        this[0x11] = (PlaneTracker)0x0;
      }
      else if ((DAT_00526f48 & 0xe) != 0) {
        pcVar2 = 
        "Ignoring abandoned query complete event result. request [{}] != current request [{}]";
        uVar3 = 0x54;
        goto LAB_00401008;
      }
    }
    else if (iVar1 == 0x3b9d2bc6) {
      if (2 < (DAT_00526f48 & 0xf)) {
        arvr::logging::log(3,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                             ::channel,DAT_00526f40,
                           "Received XR_TYPE_EVENT_SPATIAL_ENTITY_QUERY_RESULTS_FBX2",0x38);
      }
                    /* catch() { ... } // from try @ 00400e18 with catch @ 00400e84 */
      if (*(long *)(param_2 + 0x10) == *(long *)(this + 8)) {
                    /* catch() { ... } // from try @ 00400d50 with catch @ 00400e88 */
                    /* catch() { ... } // from try @ 00400d38 with catch @ 00400e90 */
        if (4 < (DAT_00526f48 & 0xf)) {
                    /* catch() { ... } // from try @ 00400dac with catch @ 00400e98 */
          arvr::logging::log(5,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                               ::channel,DAT_00526f40,"Planes detected! Getting Semantic label...",
                             0x2a);
        }
        this[0x11] = (PlaneTracker)0x0;
                    /* catch() { ... } // from try @ 00400d88 with catch @ 00400eb0 */
        retrieveQueryResults(this,param_1,(XrEventSpatialEntityQueryResultsFBX2 *)param_2);
        return;
      }
      if ((DAT_00526f48 & 0xe) != 0) {
                    /* try { // try from 00400fd8 to 00501027 has its CatchHandler @ 00400fd8
                       catch() { ... } // from try @ 00400fd8 with catch @ 00400fd8
                       catch() { ... } // from try @ 00401030 with catch @ 00400fd8 */
        pcVar2 = "Ignoring abandoned query result. request [{}] != current request [{}]";
        uVar3 = 0x45;
LAB_00401008:
        FUN_00368cdc(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                      ::channel,2,pcVar2,uVar3);
        return;
      }
    }
  }
  else if (iVar1 == 0x3b9d71b2) {
    if (*(int *)(param_2 + 0x18) == 0) {
      if (2 < (DAT_00526f48 & 0xf)) {
        pcVar2 = "Destroy plane tracker: SUCCEEDED";
        iVar1 = 3;
        uVar4 = 0x20;
        goto LAB_0040105c;
      }
    }
    else if ((DAT_00526f48 & 0xe) != 0) {
      pcVar2 = "Destroy plane tracker: FAILED";
      iVar1 = 2;
      uVar4 = 0x1d;
LAB_0040105c:
                    /* catch() { ... } // from try @ 00401028 with catch @ 00401064 */
      arvr::logging::log(iVar1,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                               ::channel,DAT_00526f40,pcVar2,uVar4);
      return;
    }
  }
  else if (iVar1 == 0x3b9d71b1) {
    if (*(int *)(param_2 + 0x18) == 0) {
      if (2 < (DAT_00526f48 & 0xf)) {
                    /* try { // try from 00401028 to 0050102f has its CatchHandler @ 00401064 */
        pcVar2 = "Create plane tracker: SUCCEEDED";
                    /* try { // try from 00401030 to 00501077 has its CatchHandler @ 00400fd8 */
        iVar1 = 3;
        uVar4 = 0x1f;
        goto LAB_0040105c;
      }
    }
    else if ((DAT_00526f48 & 0xe) != 0) {
      pcVar2 = "Create plane tracker event: FAILED";
      iVar1 = 2;
      uVar4 = 0x22;
      goto LAB_0040105c;
    }
  }
                    /* try { // try from 00401078 to 005010ab has its CatchHandler @ 00401078
                       catch() { ... } // from try @ 00401078 with catch @ 00401078
                       catch() { ... } // from try @ 004010dc with catch @ 00401078 */
  return;
}


// ==== 0040107c  retrieveQueryResults  size=1164

/* OVR::Guardian::PlaneTracker::retrieveQueryResults(XrSession_T*,
   XrEventSpatialEntityQueryResultsFBX2 const*) */

void __thiscall
OVR::Guardian::PlaneTracker::retrieveQueryResults
          (PlaneTracker *this,XrSession_T *param_1,XrEventSpatialEntityQueryResultsFBX2 *param_2)

{
  int *piVar1;
  void *pvVar2;
  long lVar3;
  int iVar4;
  void *pvVar5;
  int *piVar6;
  undefined8 uVar7;
  char *pcVar8;
  undefined8 uVar9;
  void *pvVar10;
  byte bVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  XrSpace_T *pXVar15;
  ulong uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  ulong local_b8;
  void *local_b0;
  void *local_a8;
  void *local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  void *local_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 004010ac to 005010db has its CatchHandler @ 004010f4 */
  if (*(int *)(param_2 + 0x18) != 0) {
                    /* try { // try from 004010dc to 00501107 has its CatchHandler @ 00401078 */
    uVar14 = 0;
    pvVar10 = (void *)((ulong)&local_c0 | 1);
    do {
                    /* catch() { ... } // from try @ 004010ac with catch @ 004010f4 */
      pXVar15 = *(XrSpace_T **)(param_2 + uVar14 * 0x18 + 0x20);
      uStack_88 = 0;
      local_90 = 0x3b9d7598;
                    /* try { // try from 00401108 to 00501167 has its CatchHandler @ 00401108
                       catch() { ... } // from try @ 00401108 with catch @ 00401108
                       catch() { ... } // from try @ 00401254 with catch @ 00401108 */
      local_78 = (void *)0x0;
      local_80 = 0;
      iVar4 = xrGetSpaceSemanticLabelsFB(param_1,pXVar15,(XrSemanticLabelsFB *)&local_90);
      if ((iVar4 < 1) ||
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xe) == 0)) {
        if ((iVar4 < 0) &&
           ((arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf) != 0)) {
          uVar7 = 1;
          uVar9 = 0x1a;
                    /* try { // try from 00401168 to 0050118f has its CatchHandler @ 004012b4 */
          pcVar8 = "{} returned error code: {}";
          goto LAB_00401170;
        }
        if ((iVar4 == 0) &&
           (4 < (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel._16_4_ & 0xf))) {
                    /* try { // try from 00401244 to 00501253 has its CatchHandler @ 004012b4 */
          FUN_00333f78(arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel,5,"{} succeeded",0xc,
                       "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)",0x35);
        }
      }
      else {
        uVar7 = 2;
        uVar9 = 0x1c;
        pcVar8 = "{} returned warning code: {}";
LAB_00401170:
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,uVar7,pcVar8,uVar9,
                   "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)",0x35);
      }
      std::__ndk1::vector<char,std::__ndk1::allocator<char>>::vector
                ((vector<char,std::__ndk1::allocator<char>> *)&local_a8,local_80 >> 0x20);
      local_80 = CONCAT44(local_80._4_4_,(int)local_a0 - (int)local_a8);
      local_78 = local_a8;
                    /* try { // try from 004011a4 to 005011ab has its CatchHandler @ 0040129c */
      iVar4 = xrGetSpaceSemanticLabelsFB(param_1,pXVar15,(XrSemanticLabelsFB *)&local_90);
      if ((iVar4 < 1) ||
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xe) == 0)) {
        if ((iVar4 < 0) &&
           ((arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf) != 0)) {
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
          ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                    (arvr::logging::detail::
                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                     ::channel,1,"{} returned error code: {}",0x1a,
                     "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)",0x35);
        }
        else {
                    /* try { // try from 00401254 to 005012cb has its CatchHandler @ 00401108 */
          if ((iVar4 == 0) &&
             (4 < (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel._16_4_ & 0xf))) {
            FUN_00333f78(arvr::logging::detail::
                         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                         ::channel,5,"{} succeeded",0xc,
                         "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)",0x35);
          }
        }
      }
      else {
                    /* try { // try from 004011e0 to 005011ef has its CatchHandler @ 004012b8 */
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                  (arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,2,"{} returned warning code: {}",0x1c,
                   "xrGetSpaceSemanticLabelsFB(session, space, &xrLabels)",0x35);
      }
      pvVar2 = local_78;
      uVar12 = (ulong)local_80._4_4_;
      if (local_80._4_4_ < 0x17) {
                    /* catch() { ... } // from try @ 004011a4 with catch @ 0040129c */
        local_c0 = CONCAT71(local_c0._1_7_,(char)(local_80._4_4_ << 1));
        pvVar5 = pvVar10;
        if (local_80._4_4_ != 0) goto LAB_004012d0;
      }
      else {
                    /* catch() { ... } // from try @ 00401168 with catch @ 004012b4
                       catch() { ... } // from try @ 00401244 with catch @ 004012b4 */
        uVar13 = uVar12 + 0x10 & 0x1fffffff0;
                    /* catch() { ... } // from try @ 004011e0 with catch @ 004012b8 */
        pvVar5 = operator_new(uVar13);
        local_c0 = uVar13 | 1;
                    /* try { // try from 004012cc to 0050130b has its CatchHandler @ 004012cc
                       catch() { ... } // from try @ 004012cc with catch @ 004012cc
                       catch() { ... } // from try @ 004013fc with catch @ 004012cc */
        local_b8 = uVar12;
        local_b0 = pvVar5;
LAB_004012d0:
        memcpy(pvVar5,pvVar2,uVar12);
      }
      *(undefined1 *)((long)pvVar5 + uVar12) = 0;
      if (4 < (DAT_00526f48 & 0xf)) {
        pvVar2 = pvVar10;
        uVar12 = local_c0 >> 1 & 0x7f;
                    /* try { // try from 0040130c to 0050131b has its CatchHandler @ 0040149c */
        if ((local_c0 & 1) != 0) {
          pvVar2 = local_b0;
          uVar12 = local_b8;
        }
        FUN_00333f78(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                      ::channel,5,"plane semantic label: {}",0x18,pvVar2,uVar12);
      }
      bVar11 = (byte)local_c0 & 1;
      pvVar2 = pvVar10;
      uVar12 = (ulong)((byte)local_c0 >> 1);
      if ((local_c0 & 1) != 0) {
        pvVar2 = local_b0;
        uVar12 = local_b8;
      }
                    /* try { // try from 00401350 to 0050135b has its CatchHandler @ 004014a4 */
      if (4 < (long)uVar12) {
        piVar1 = (int *)((long)pvVar2 + uVar12);
        pvVar5 = pvVar2;
        while (piVar6 = memchr(pvVar5,0x46,uVar12 - 4), piVar6 != (int *)0x0) {
          if (*piVar6 == 0x4f4f4c46 && (char)piVar6[1] == 'R') {
            if ((piVar6 != piVar1) && ((long)piVar6 - (long)pvVar2 != -1)) {
              if (2 < (DAT_00526f48 & 0xf)) {
                arvr::logging::log(3,arvr::logging::detail::
                                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                                     ::channel,DAT_00526f40,"floor plane found!",0x12);
              }
                    /* try { // try from 004013fc to 005014df has its CatchHandler @ 004012cc */
              *(XrSpace_T **)(this + 0x18) = pXVar15;
              uStack_d8 = 0;
              local_e0 = 0x3b9c8368;
              uStack_c8 = 0;
              uStack_d0 = 0x100000000;
              iVar4 = xrSetComponentEnabledFB
                                (pXVar15,(XrComponentEnableRequestFBX2 *)&local_e0,&uStack_e8);
              if (iVar4 == 0) {
                if (4 < (DAT_00526f48 & 0xf)) {
                  arvr::logging::log(5,arvr::logging::detail::
                                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                                       ::channel,DAT_00526f40,
                                     "Enable LOCATABLE component: SUCCEEDED",0x25);
                }
              }
              else if ((DAT_00526f48 & 0xf) != 0) {
                arvr::logging::log(1,arvr::logging::detail::
                                     ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                                     ::channel,DAT_00526f40,"Enable LOCATABLE component: FAILED",
                                   0x22);
              }
              this[0x10] = (PlaneTracker)0x1;
              bVar11 = (byte)local_c0 & 1;
            }
            break;
          }
          pvVar5 = (void *)((long)piVar6 + 1);
          uVar12 = (long)piVar1 - (long)pvVar5;
                    /* try { // try from 0040139c to 005013fb has its CatchHandler @ 004014ac */
          if ((long)uVar12 < 5) break;
        }
      }
      if (bVar11 != 0) {
                    /* catch() { ... } // from try @ 0040130c with catch @ 0040149c */
        operator_delete(local_b0);
      }
                    /* catch() { ... } // from try @ 00401350 with catch @ 004014a4 */
      if (local_a8 != (void *)0x0) {
                    /* catch() { ... } // from try @ 0040139c with catch @ 004014ac */
        local_a0 = local_a8;
        operator_delete(local_a8);
      }
      uVar14 = uVar14 + 1;
    } while (uVar14 < *(uint *)(param_2 + 0x18));
  }
  *(undefined8 *)(this + 8) = 0;
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00401550  querySpaces  size=460

/* OVR::Guardian::PlaneTracker::querySpaces(XrSession_T*) */

void __thiscall OVR::Guardian::PlaneTracker::querySpaces(PlaneTracker *this,XrSession_T *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 local_88 [2];
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 *puStack_68;
  undefined8 local_60;
  undefined4 local_58 [2];
  undefined8 *local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (this[0x11] != (PlaneTracker)0x0) goto LAB_0040168c;
  local_50 = &local_40;
  local_48 = 3;
  uStack_38 = 0;
  local_40 = 0x3b9d2b63;
  puStack_68 = local_58;
  local_70 = 0;
  local_88[0] = 0x3b9d2b61;
  local_58[0] = 0x3b9d2b94;
  local_80 = 0;
  local_60 = 0;
  local_30 = 1;
  local_78 = 0x6400000000;
  this[0x11] = (PlaneTracker)0x1;
  iVar2 = xrQuerySpatialEntityFB
                    (param_1,(XrSpaceQueryInfoBaseHeaderFB *)local_88,(ulong *)(this + 8));
  if ((iVar2 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((iVar2 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      pcVar4 = "{} returned error code: {}";
      uVar3 = 1;
      uVar5 = 0x1a;
      goto LAB_00401658;
    }
    if ((iVar2 != 0) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) < 5)) {
      if (iVar2 == 0) goto LAB_004016e8;
      goto LAB_00401660;
    }
    FUN_00333f78(arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,5,"{} succeeded",0xc,
                 "xrQuerySpatialEntityFB(session, (XrSpaceQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
                 ,0x5a);
LAB_004016e8:
    if ((DAT_00526f48 & 0xf) < 5) goto LAB_0040168c;
    pcVar4 = "xrQuerySpatialEntityFB request sent successfully";
    iVar2 = 5;
    uVar6 = 0x30;
  }
  else {
    pcVar4 = "{} returned warning code: {}";
    uVar3 = 2;
    uVar5 = 0x1c;
LAB_00401658:
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,uVar3,pcVar4,uVar5,
               "xrQuerySpatialEntityFB(session, (XrSpaceQueryInfoBaseHeaderFB*)&queryInfo, &queryRequest_)"
               ,0x5a);
LAB_00401660:
    if ((DAT_00526f48 & 0xf) == 0) goto LAB_0040168c;
    pcVar4 = "Failed to send xrQuerySpatialEntityFB request";
    iVar2 = 1;
    uVar6 = 0x2d;
  }
  arvr::logging::log(iVar2,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)80,(char)108,(char)97,(char)110,(char)101,(char)84,(char)114,(char)97,(char)99,(char)107,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526f40,pcVar4,uVar6);
LAB_0040168c:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004021d4  RoomEntityContainer  size=96

/* OVR::Guardian::RoomEntityContainer::RoomEntityContainer(int, int) */

void __thiscall
OVR::Guardian::RoomEntityContainer::RoomEntityContainer
          (RoomEntityContainer *this,int param_1,int param_2)

{
  int iVar1;
  
  SpatialAnchorContainer::SpatialAnchorContainer((SpatialAnchorContainer *)this,param_1);
  iVar1 = 0x2f;
  if (0 < param_1) {
    iVar1 = param_1;
  }
  *(undefined ***)(this + 200) = &PTR__RoomEntityContainer_005179c0;
  *(int *)(this + 0xd0) = param_2;
  *(undefined ***)this = &PTR__RoomEntityContainer_00517870;
  *(long *)(this + 0x38) = (long)iVar1;
  return;
}


// ==== 00402234  clearRoomEntityData  size=300

/* OVR::Guardian::RoomEntityContainer::clearRoomEntityData(XrSession_T*, unsigned int) */

void __thiscall
OVR::Guardian::RoomEntityContainer::clearRoomEntityData
          (RoomEntityContainer *this,XrSession_T *param_1,uint param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_58;
  __shared_weak_count *local_50;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  getRoomEntityDataFromId((uint)this);
  if ((local_58 == 0) && ((DAT_00526f68 & 0xf) != 0)) {
    FUN_0031c09c(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,1,"{} room entity not found with ID {}",0x23,"clearRoomEntityData",0x13,
                 param_2);
  }
  SpatialAnchorContainer::removeAnchorUuid
            ((SpatialAnchorContainer *)this,param_1,(Uuid *)(local_58 + 8));
  if (4 < (DAT_00526f68 & 0xf)) {
    FUN_0031c09c(&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} clear room entity with ID {}",0x1f,"clearRoomEntityData",0x13,
                 param_2);
  }
                    /* try { // try from 0040230c to 0050233f has its CatchHandler @ 0040230c
                       catch() { ... } // from try @ 0040230c with catch @ 0040230c
                       catch() { ... } // from try @ 0040235c with catch @ 0040230c */
  if ((local_50 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_50 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_50 + 0x10))(local_50);
    std::__ndk1::__shared_weak_count::__release_weak(local_50);
  }
                    /* try { // try from 00402340 to 0050234b has its CatchHandler @ 004023ec */
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* try { // try from 0040234c to 0050235b has its CatchHandler @ 004023b8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0040235c to 005023ff has its CatchHandler @ 0040230c */
  __stack_chk_fail();
}


// ==== 004023a4  getRoomEntityDataFromId  size=1036

/* OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId(unsigned int) const */

void OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId(uint param_1)

{
  long lVar1;
  int *piVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *p_Var4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  int in_w1;
  undefined8 *in_x8;
  long lVar8;
  __shared_weak_count *p_Var9;
  SpatialAnchor *this;
  long lVar10;
  undefined1 auVar11 [16];
  
  uVar6 = (ulong)param_1;
                    /* catch() { ... } // from try @ 0040234c with catch @ 004023b8 */
  lVar10 = *(long *)(uVar6 + 0x10);
  lVar8 = uVar6 + 8;
  if (lVar10 == lVar8) {
LAB_004024e4:
    if (lVar10 == lVar8) goto LAB_0040255c;
    this = *(SpatialAnchor **)(lVar10 + 0x10);
    p_Var9 = *(__shared_weak_count **)(lVar10 + 0x18);
    if (p_Var9 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,p_Var9 + 8);
    }
    if (4 < (DAT_00526f68 & 0xf)) {
      auVar11 = SpatialAnchor::getUuid(this);
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
      ::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                (&arvr::logging::detail::
                  ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                  ::channel,5,"{} found persistent anchor {} for room entity id {}",0x33,
                 "getRoomEntityDataFromId",0x17,auVar11._0_8_,auVar11._8_8_,in_w1);
    }
LAB_004026e4:
    lVar8 = *(long *)(this + 0x58);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00402654 with catch @ 004026ec
                       catch(type#1 @ 00000000) { ... } // from try @ 0040267c with catch @ 004026ec
                       catch(type#1 @ 00000000) { ... } // from try @ 004026a4 with catch @ 004026ec
                        */
    *in_x8 = *(undefined8 *)(this + 0x50);
    in_x8[1] = lVar8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004025f4 with catch @ 004026f0
                       catch(type#1 @ 00000000) { ... } // from try @ 00402620 with catch @ 004026f0
                        */
    if (lVar8 != 0) {
      FUN_00506170(1,lVar8 + 8);
    }
    if ((p_Var9 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      return;
    }
  }
  else {
    do {
      lVar7 = *(long *)(lVar10 + 0x10);
      p_Var9 = *(__shared_weak_count **)(lVar10 + 0x18);
      if (p_Var9 != (__shared_weak_count *)0x0) {
                    /* catch() { ... } // from try @ 00402340 with catch @ 004023ec */
        FUN_00506170(1,p_Var9 + 8);
      }
      lVar1 = *(long *)(lVar7 + 0x50);
      p_Var3 = *(__shared_weak_count **)(lVar7 + 0x58);
      if (p_Var3 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,p_Var3 + 8);
      }
      if (lVar1 == 0) {
        bVar5 = false;
      }
      else {
        piVar2 = *(int **)(lVar7 + 0x50);
        p_Var4 = *(__shared_weak_count **)(lVar7 + 0x58);
        if (p_Var4 == (__shared_weak_count *)0x0) {
          bVar5 = *piVar2 == in_w1;
        }
        else {
          FUN_00506170(1,p_Var4 + 8);
          bVar5 = *piVar2 == in_w1;
          lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
          if (lVar7 == 0) {
            (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
          }
        }
      }
      if ((p_Var3 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      if ((p_Var9 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      if (bVar5) goto LAB_004024e4;
      lVar10 = *(long *)(lVar10 + 8);
    } while (lVar10 != lVar8);
LAB_0040255c:
    lVar10 = *(long *)(uVar6 + 0x28);
    lVar8 = uVar6 + 0x20;
    if (lVar10 == lVar8) {
LAB_00402670:
      if (lVar10 != lVar8) {
        this = *(SpatialAnchor **)(lVar10 + 0x10);
        p_Var9 = *(__shared_weak_count **)(lVar10 + 0x18);
                    /* try { // try from 0040267c to 00502683 has its CatchHandler @ 004026ec */
        if (p_Var9 != (__shared_weak_count *)0x0) {
                    /* try { // try from 00402684 to 005026a3 has its CatchHandler @ 0040258c */
          FUN_00506170(1,p_Var9 + 8);
        }
        if (4 < (DAT_00526f68 & 0xf)) {
                    /* try { // try from 004026a4 to 005026af has its CatchHandler @ 004026ec */
          auVar11 = SpatialAnchor::getUuid(this);
                    /* try { // try from 004026b0 to 005026f3 has its CatchHandler @ 0040258c */
          arvr::logging::detail::
          LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
          ::
          fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,long>
                    (&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{} found transient anchor {} for room entity id {}",0x32,
                     "getRoomEntityDataFromId",0x17,auVar11._0_8_,auVar11._8_8_,in_w1);
        }
        goto LAB_004026e4;
      }
    }
    else {
      do {
        lVar7 = *(long *)(lVar10 + 0x10);
        p_Var9 = *(__shared_weak_count **)(lVar10 + 0x18);
        if (p_Var9 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var9 + 8);
        }
        lVar1 = *(long *)(lVar7 + 0x50);
        p_Var3 = *(__shared_weak_count **)(lVar7 + 0x58);
        if (p_Var3 != (__shared_weak_count *)0x0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004025fc with catch @ 0040258c
                       catch(type#1 @ 00000000) { ... } // from try @ 0040262c with catch @ 0040258c
                       catch(type#1 @ 00000000) { ... } // from try @ 0040265c with catch @ 0040258c
                       catch(type#1 @ 00000000) { ... } // from try @ 00402684 with catch @ 0040258c
                       catch(type#1 @ 00000000) { ... } // from try @ 004026b0 with catch @ 0040258c
                        */
          FUN_00506170(1,p_Var3 + 8);
        }
        if (lVar1 == 0) {
          bVar5 = false;
        }
        else {
          piVar2 = *(int **)(lVar7 + 0x50);
          p_Var4 = *(__shared_weak_count **)(lVar7 + 0x58);
          if (p_Var4 == (__shared_weak_count *)0x0) {
                    /* try { // try from 00402620 to 0050262b has its CatchHandler @ 004026f0 */
            bVar5 = *piVar2 == in_w1;
          }
          else {
            FUN_00506170(1,p_Var4 + 8);
            bVar5 = *piVar2 == in_w1;
            lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8);
            if (lVar7 == 0) {
              (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
            }
          }
        }
                    /* try { // try from 0040262c to 00502653 has its CatchHandler @ 0040258c */
                    /* try { // try from 004025f4 to 005025fb has its CatchHandler @ 004026f0 */
                    /* try { // try from 004025fc to 0050261f has its CatchHandler @ 0040258c */
        if ((p_Var3 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar7 == 0)) {
          (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
        }
        if ((p_Var9 != (__shared_weak_count *)0x0) &&
           (lVar7 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar7 == 0)) {
          (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
                    /* try { // try from 00402654 to 0050265b has its CatchHandler @ 004026ec */
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
                    /* try { // try from 0040265c to 0050267b has its CatchHandler @ 0040258c */
        if (bVar5) goto LAB_00402670;
        lVar10 = *(long *)(lVar10 + 8);
      } while (lVar10 != lVar8);
    }
    if (4 < (DAT_00526f68 & 0xf)) {
      FUN_0031c09c(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{} Failed to get room entity data for id {}",0x2b,
                   "getRoomEntityDataFromId",0x17,in_w1);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  return;
}


// ==== 00402840  clearRoomEntityData  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::clearRoomEntityData(XrSession_T*,
   unsigned int) */

void __thiscall
OVR::Guardian::RoomEntityContainer::clearRoomEntityData
          (RoomEntityContainer *this,XrSession_T *param_1,uint param_2)

{
  clearRoomEntityData(this + -200,param_1,param_2);
  return;
}


// ==== 00402848  addRoomEntityData  size=1568

/* OVR::Guardian::RoomEntityContainer::addRoomEntityData(XrSession_T*, unsigned int,
   std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void OVR::Guardian::RoomEntityContainer::addRoomEntityData
               (XrSession_T *param_1,uint param_2,vector *param_3,vector *param_4,vector *param_5,
               basic_string *param_6)

{
  Uuid *pUVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 in_x6;
  undefined8 *in_x8;
  long lVar6;
  long lVar7;
  int *piVar8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *p_Var10;
  long *plVar11;
  __shared_weak_count *p_Var12;
  undefined8 uVar13;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  __shared_weak_count *local_130;
  __shared_weak_count *local_128;
  __shared_weak_count *local_120;
  __shared_weak_count *local_118;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  void *local_f0;
  void *local_e8;
  void *local_d8;
  void *local_d0;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  long *local_88;
  long *local_80;
  long *local_78;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  plVar11 = *(long **)param_4;
  plVar2 = *(long **)(param_4 + 8);
  if (plVar11 == plVar2) {
    if (4 < (DAT_00526f68 & 0xf)) {
      arvr::logging::log(5,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526f60,"No surface available to create a room entity",
                         0x2c);
    }
    *in_x8 = 0;
    in_x8[1] = 0;
    lVar7 = *(long *)(lVar7 + 0x28);
  }
  else {
                    /* try { // try from 00402894 to 005029e7 has its CatchHandler @ 00402894
                       catch() { ... } // from try @ 00402894 with catch @ 00402894
                       catch() { ... } // from try @ 004029f4 with catch @ 00402894
                       catch() { ... } // from try @ 00402a30 with catch @ 00402894 */
    local_88 = (long *)0x0;
    local_80 = (long *)0x0;
    local_78 = (long *)0x0;
    local_128 = (__shared_weak_count *)0x0;
    local_120 = (__shared_weak_count *)0x0;
    local_118 = (__shared_weak_count *)0x0;
    local_a0 = 0;
    lStack_98 = 0;
    local_b0 = 0;
    lStack_a8 = 0;
    do {
      if (4 < (DAT_00526f68 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{} found a surface anchor {}",0x1c,"findRoomEntitySurfaces",0x16,
                     *(undefined8 *)(*plVar11 + 0x40),*(undefined8 *)(*plVar11 + 0x48));
      }
      lStack_b8 = *(long *)(*plVar11 + 0x48);
      local_c0 = *(long *)(*plVar11 + 0x40);
      if (local_80 == local_78) {
        std::__ndk1::
        vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
        ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                  ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                    *)&local_88,(Uuid *)&local_c0);
      }
      else {
        local_80[1] = lStack_b8;
        *local_80 = local_c0;
        local_80 = local_80 + 2;
      }
      iVar5 = SpatialAnchorSceneApiHelpers::toXrSemanticLabel(*(undefined4 *)*plVar11);
      p_Var9 = local_120;
      if (iVar5 == 6) {
        if (lStack_a8 == 0 && local_b0 == 0) {
          lStack_a8 = lStack_b8;
          local_b0 = local_c0;
        }
        else if ((DAT_00526f68 & 0xe) != 0) {
          FUN_002debcc(&local_140,&local_c0);
                    /* try { // try from 00402a24 to 00502a2f has its CatchHandler @ 00402b5c */
                    /* try { // try from 00402a30 to 00502b7b has its CatchHandler @ 00402894 */
          p_Var9 = (__shared_weak_count *)((ulong)local_140 >> 1 & 0x7f);
          p_Var10 = (__shared_weak_count *)((ulong)&local_140 | 1);
          if (((ulong)local_140 & 1) != 0) {
            p_Var9 = local_138;
            p_Var10 = local_130;
          }
          FUN_00333f78(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,2,"More than one floor found. Ignoring {}",0x26,p_Var10,p_Var9);
LAB_00402a50:
          if (((ulong)local_140 & 1) != 0) {
            operator_delete(local_130);
          }
        }
      }
      else if (iVar5 == 7) {
        if (lStack_98 == 0 && local_a0 == 0) {
          lStack_98 = lStack_b8;
          local_a0 = local_c0;
        }
        else if ((DAT_00526f68 & 0xe) != 0) {
          FUN_002debcc(&local_140,&local_c0);
          p_Var9 = (__shared_weak_count *)((ulong)local_140 >> 1 & 0x7f);
          p_Var10 = (__shared_weak_count *)((ulong)&local_140 | 1);
          if (((ulong)local_140 & 1) != 0) {
            p_Var9 = local_138;
            p_Var10 = local_130;
          }
                    /* try { // try from 004029e8 to 005029f3 has its CatchHandler @ 00402b60 */
                    /* try { // try from 004029f4 to 00502a23 has its CatchHandler @ 00402894 */
          FUN_00333f78(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,2,"More than one ceiling found. Ignoring {}",0x28,p_Var10,p_Var9);
          goto LAB_00402a50;
        }
      }
      else if (iVar5 == 8) {
        if (local_120 == local_118) {
          FUN_002d2570(&local_128,plVar11);
        }
        else {
          *(long *)local_120 = *plVar11;
          lVar6 = plVar11[1];
          *(long *)(local_120 + 8) = lVar6;
          if (lVar6 != 0) {
            FUN_00506170(1,lVar6 + 8);
          }
          local_120 = p_Var9 + 0x10;
        }
      }
      plVar11 = plVar11 + 2;
    } while (plVar2 != plVar11);
    local_140 = (__shared_weak_count *)0x0;
    local_138 = (__shared_weak_count *)0x0;
    local_130 = (__shared_weak_count *)0x0;
    piVar8 = *(int **)param_6;
    piVar3 = *(int **)(param_6 + 8);
    if (piVar8 == piVar3) {
      if (local_128 != local_120) {
        p_Var10 = local_120 + -0x10;
        p_Var9 = local_128;
        while( true ) {
                    /* try { // try from 00402d4c to 00502d57 has its CatchHandler @ 0040416c */
          pUVar1 = (Uuid *)(*(long *)p_Var9 + 0x40);
          if (local_138 == local_130) {
            std::__ndk1::
            vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
            ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                      ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                        *)&local_140,pUVar1);
          }
          else {
            uVar13 = *(undefined8 *)pUVar1;
            *(undefined8 *)(local_138 + 8) = *(undefined8 *)(*(long *)p_Var9 + 0x48);
            *(undefined8 *)local_138 = uVar13;
            local_138 = local_138 + 0x10;
          }
          if (p_Var10 == p_Var9) break;
          p_Var9 = p_Var9 + 0x10;
        }
      }
    }
    else {
      do {
        p_Var10 = local_120;
        iVar5 = *piVar8;
        p_Var9 = local_128;
        if (local_128 == local_120) {
LAB_00402b64:
          if ((DAT_00526f68 & 0xe) != 0) {
                    /* catch() { ... } // from try @ 00402c88 with catch @ 00402b7c */
            FUN_00333dc8(&arvr::logging::detail::
                          ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                          ::channel,2,"Wall Surface {} not found",0x19,iVar5);
          }
        }
        else {
          do {
            lVar6 = *(long *)p_Var9;
            p_Var12 = *(__shared_weak_count **)(p_Var9 + 8);
            if (p_Var12 == (__shared_weak_count *)0x0) {
              iVar4 = *(int *)(lVar6 + 4);
            }
            else {
              FUN_00506170(1,p_Var12 + 8);
              iVar4 = *(int *)(lVar6 + 4);
              lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var12 + 8);
              if (lVar6 == 0) {
                (**(code **)(*(long *)p_Var12 + 0x10))(p_Var12);
                std::__ndk1::__shared_weak_count::__release_weak(p_Var12);
              }
            }
            p_Var12 = p_Var9;
          } while ((iVar4 != iVar5) &&
                  (p_Var9 = p_Var9 + 0x10, p_Var12 = p_Var10, p_Var9 != p_Var10));
          if (p_Var12 == local_120) goto LAB_00402b64;
          pUVar1 = (Uuid *)(*(long *)p_Var12 + 0x40);
          if (local_138 == local_130) {
            std::__ndk1::
            vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
            ::__push_back_slow_path<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>const&>
                      ((vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>
                        *)&local_140,pUVar1);
          }
          else {
            uVar13 = *(undefined8 *)pUVar1;
            *(undefined8 *)(local_138 + 8) = *(undefined8 *)(*(long *)p_Var12 + 0x48);
            *(undefined8 *)local_138 = uVar13;
            local_138 = local_138 + 0x10;
                    /* catch() { ... } // from try @ 00402a24 with catch @ 00402b5c */
                    /* catch() { ... } // from try @ 004029e8 with catch @ 00402b60 */
          }
        }
        piVar8 = piVar8 + 1;
      } while (piVar8 != piVar3);
    }
    std::__ndk1::
    __tuple_impl<std::__ndk1::__tuple_indices<0ul,1ul,2ul,3ul>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>>
    ::
    __tuple_impl<0ul,1ul,2ul,3ul,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>,,,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>&,std::__ndk1::vector<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>,std::__ndk1::allocator<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>>&>
              (auStack_110);
    if (local_140 != (__shared_weak_count *)0x0) {
      local_138 = local_140;
      operator_delete(local_140);
    }
    FUN_002d2030(&local_128);
    if (local_88 != (long *)0x0) {
      local_80 = local_88;
      operator_delete(local_88);
    }
                    /* try { // try from 00402bf4 to 00502c87 has its CatchHandler @ 00402c9c */
    FUN_00402f7c(&local_88,param_2,auStack_110,auStack_100,&local_f0,&local_d8);
    if (local_88 == (long *)0x0 && local_80 == (long *)0x0) {
                    /* try { // try from 00402d8c to 00502d97 has its CatchHandler @ 00404164 */
      if ((DAT_00526f68 & 0xf) != 0) {
        arvr::logging::log(1,arvr::logging::detail::
                             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                             ::channel,DAT_00526f60,"Failed to create a room entity",0x1e);
      }
      *in_x8 = 0;
      in_x8[1] = 0;
    }
    else {
      createRoomEntityData
                (&local_128,param_1,param_4,local_88,local_80,(int)param_3,param_5,param_6,in_x6);
      if (local_128 == (__shared_weak_count *)0x0) {
        if ((DAT_00526f68 & 0xf) != 0) {
                    /* try { // try from 00402dd0 to 00502ddb has its CatchHandler @ 0040415c */
          arvr::logging::log(1,arvr::logging::detail::
                               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                               ::channel,DAT_00526f60,"Failed to create room entity data",0x21);
        }
        *in_x8 = 0;
        in_x8[1] = 0;
      }
      else {
        FUN_0040682c(&local_140,&local_a0,local_128 + 8,&local_78,&local_128);
        local_140[0x10] = (__shared_weak_count)0x1;
        std::__ndk1::
        list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
        ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                      *)(param_1 + 0x20),(shared_ptr *)&local_140);
        if (4 < (DAT_00526f68 & 0xf)) {
                    /* try { // try from 00402c88 to 00502caf has its CatchHandler @ 00402b7c */
                    /* catch() { ... } // from try @ 00402bf4 with catch @ 00402c9c */
          FUN_00334164(&arvr::logging::detail::
                        ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                        ::channel,5,"{} created a room entity with UUID {}",0x25,"addRoomEntityData"
                       ,0x11,*(long *)(local_128 + 8),*(long *)(local_128 + 0x10));
        }
        p_Var12 = local_120;
        p_Var10 = local_128;
        p_Var9 = local_138;
        local_128 = (__shared_weak_count *)0x0;
        local_120 = (__shared_weak_count *)0x0;
        *in_x8 = p_Var10;
        in_x8[1] = p_Var12;
        if ((local_138 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar6 == 0)) {
                    /* try { // try from 00402ce0 to 00502d4b has its CatchHandler @ 00402ce0
                       catch() { ... } // from try @ 00402ce0 with catch @ 00402ce0
                       catch() { ... } // from try @ 00402ea0 with catch @ 00402ce0
                       catch() { ... } // from try @ 00402f00 with catch @ 00402ce0
                       catch() { ... } // from try @ 00402f4c with catch @ 00402ce0
                       catch() { ... } // from try @ 00402f9c with catch @ 00402ce0
                       catch() { ... } // from try @ 00402fe8 with catch @ 00402ce0
                       catch() { ... } // from try @ 0040303c with catch @ 00402ce0
                       catch() { ... } // from try @ 00403088 with catch @ 00402ce0
                       catch() { ... } // from try @ 004030d8 with catch @ 00402ce0
                       catch() { ... } // from try @ 00403148 with catch @ 00402ce0
                       catch() { ... } // from try @ 004031e4 with catch @ 00402ce0
                       catch() { ... } // from try @ 0040327c with catch @ 00402ce0
                       catch() { ... } // from try @ 00403314 with catch @ 00402ce0
                       catch() { ... } // from try @ 004033b0 with catch @ 00402ce0
                       catch() { ... } // from try @ 00403450 with catch @ 00402ce0
                       catch() { ... } // from try @ 004034e8 with catch @ 00402ce0
                       catch() { ... } // from try @ 00403584 with catch @ 00402ce0
                       catch() { ... } // from try @ 00403620 with catch @ 00402ce0
                       catch() { ... } // from try @ 004036c4 with catch @ 00402ce0
                       catch() { ... } // from try @ 00403760 with catch @ 00402ce0
                       catch() { ... } // from try @ 004037f8 with catch @ 00402ce0
                       catch() { ... } // from try @ 00403894 with catch @ 00402ce0
                       catch() { ... } // from try @ 00403930 with catch @ 00402ce0
                       catch() { ... } // from try @ 004039d4 with catch @ 00402ce0
                       catch() { ... } // from try @ 00403a60 with catch @ 00402ce0 */
          (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
      }
      p_Var9 = local_120;
      if ((local_120 != (__shared_weak_count *)0x0) &&
         (lVar6 = FUN_005061a0(0xffffffffffffffff,local_120 + 8), lVar6 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
    }
                    /* try { // try from 00402e14 to 00502e1b has its CatchHandler @ 00404154 */
    if (local_d8 != (void *)0x0) {
      local_d0 = local_d8;
      operator_delete(local_d8);
    }
    if (local_f0 != (void *)0x0) {
      local_e8 = local_f0;
      operator_delete(local_f0);
    }
    lVar7 = *(long *)(lVar7 + 0x28);
  }
  if (lVar7 == local_70) {
                    /* try { // try from 00402e58 to 00502e5f has its CatchHandler @ 0040414c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00402f7c  FUN_00402f7c  size=1008

void FUN_00402f7c(undefined8 *param_1,XrSession_T *param_2,long *param_3,long *param_4,long *param_5
                 ,long *param_6)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  XrSpace_T *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 *local_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 *local_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined8 *local_78;
  long local_68;
  
                    /* try { // try from 00402f90 to 00502f9b has its CatchHandler @ 00403fd8 */
                    /* try { // try from 00402f9c to 00502fdb has its CatchHandler @ 00402ce0 */
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_f8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  puVar4 = (undefined8 *)*param_5;
  puVar1 = (undefined8 *)param_5[1];
  if (puVar4 != puVar1) {
    while( true ) {
                    /* try { // try from 00402fdc to 00502fe7 has its CatchHandler @ 00403fd0 */
      uStack_d8 = puVar4[1];
      local_e0 = *puVar4;
                    /* try { // try from 00402fe8 to 0050302f has its CatchHandler @ 00402ce0 */
      if (local_f0 < local_e8) {
        local_f0[1] = uStack_d8;
        *local_f0 = local_e0;
        local_f0 = local_f0 + 2;
      }
      else {
        std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
        ::__push_back_slow_path<XrSpatialEntityUuidFBX2>
                  ((vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
                    *)&local_f8,(XrSpatialEntityUuidFBX2 *)&local_e0);
      }
      if (puVar1 + -2 == puVar4) break;
      puVar4 = puVar4 + 2;
    }
  }
  local_110 = (undefined8 *)0x0;
  local_108 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  puVar4 = (undefined8 *)*param_6;
  puVar1 = (undefined8 *)param_6[1];
                    /* try { // try from 00403030 to 0050303b has its CatchHandler @ 00403fc8 */
  if (puVar4 != puVar1) {
                    /* try { // try from 0040303c to 0050307b has its CatchHandler @ 00402ce0 */
    while( true ) {
      uStack_d8 = puVar4[1];
      local_e0 = *puVar4;
      if (local_108 < local_100) {
        local_108[1] = uStack_d8;
        *local_108 = local_e0;
        local_108 = local_108 + 2;
      }
      else {
        std::__ndk1::vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
        ::__push_back_slow_path<XrSpatialEntityUuidFBX2>
                  ((vector<XrSpatialEntityUuidFBX2,std::__ndk1::allocator<XrSpatialEntityUuidFBX2>>
                    *)&local_110,(XrSpatialEntityUuidFBX2 *)&local_e0);
      }
      if (puVar1 + -2 == puVar4) break;
                    /* try { // try from 0040307c to 00503087 has its CatchHandler @ 00403fc0 */
      puVar4 = puVar4 + 2;
    }
  }
                    /* try { // try from 00403088 to 005030cb has its CatchHandler @ 00402ce0 */
  lStack_c0 = *param_3;
  lStack_b0 = *param_4;
  local_e0 = CONCAT44(local_e0._4_4_,0x3b9d5272);
  local_d0 = 0x3b9d7599;
  local_90 = 0x3b9dd358;
  local_c8 = 0;
                    /* try { // try from 004030cc to 005030d7 has its CatchHandler @ 00403fb8 */
  local_b8 = 0;
  if (lStack_c0 != 0 || param_3[1] != 0) {
    local_b8 = param_3[1];
  }
                    /* try { // try from 004030d8 to 0050312f has its CatchHandler @ 00402ce0 */
  local_98 = local_f8;
  local_a8 = 0;
  if (lStack_b0 != 0 || param_4[1] != 0) {
    local_a8 = param_4[1];
  }
  uStack_d8 = 0;
  local_88 = 0;
  local_120 = 0;
  uStack_118 = 0;
  local_78 = local_110;
  uStack_9c = (undefined4)((ulong)((long)local_f0 - (long)local_f8) >> 4);
  local_a0 = 0;
  uStack_7c = (undefined4)((ulong)((long)local_108 - (long)local_110) >> 4);
  local_80 = 0;
  local_128 = (XrSpace_T *)0x0;
  iVar3 = xrCreateRoomEntityFB(param_2,(XrRoomEntityCreateInfoFB *)&local_e0,&local_128);
                    /* try { // try from 00403130 to 00503147 has its CatchHandler @ 00403f78 */
  if ((iVar3 < 1) ||
     ((arvr::logging::detail::
       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
       ::channel._16_4_ & 0xe) == 0)) {
    if ((iVar3 < 0) &&
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xf) != 0)) {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,1,"{} returned error code: {}",0x1a,
                 "xrCreateRoomEntityFB(session, &createInfo, &handle)",0x33);
      goto LAB_004031dc;
    }
    if ((iVar3 == 0) &&
       (4 < (arvr::logging::detail::
             ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
             ::channel._16_4_ & 0xf))) {
                    /* try { // try from 004031cc to 005031e3 has its CatchHandler @ 00403f38 */
      FUN_00333f78(arvr::logging::detail::
                   ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                   ::channel,5,"{} succeeded",0xc,
                   "xrCreateRoomEntityFB(session, &createInfo, &handle)",0x33);
    }
    else if (iVar3 != 0) goto LAB_004031dc;
                    /* try { // try from 00403264 to 0050327b has its CatchHandler @ 00403ef8 */
    iVar3 = xrGetSpatialEntityUuidFB(local_128,(XrSpatialEntityUuidFBX2 *)&local_120);
                    /* try { // try from 0040327c to 005032fb has its CatchHandler @ 00402ce0 */
    if ((iVar3 < 1) ||
       ((arvr::logging::detail::
         ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
         ::channel._16_4_ & 0xe) == 0)) {
      if ((-1 < iVar3) ||
         ((arvr::logging::detail::
           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
           ::channel._16_4_ & 0xf) == 0)) {
        if ((iVar3 == 0) &&
           (4 < (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel._16_4_ & 0xf))) {
                    /* try { // try from 004032fc to 00503313 has its CatchHandler @ 00403eb8 */
                    /* try { // try from 00403314 to 00503397 has its CatchHandler @ 00402ce0 */
          FUN_00333f78(arvr::logging::detail::
                       ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                       ::channel,5,"{} succeeded",0xc,"xrGetSpatialEntityUuidFB(handle, &xrUuid)",
                       0x29);
        }
        else if (iVar3 != 0) goto LAB_00403328;
        param_1[1] = uStack_118;
        *param_1 = local_120;
        goto LAB_00403210;
      }
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,1,"{} returned error code: {}",0x1a,
                 "xrGetSpatialEntityUuidFB(handle, &xrUuid)",0x29);
    }
    else {
      arvr::logging::detail::
      LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
      fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
                (arvr::logging::detail::
                 ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
                 ::channel,2,"{} returned warning code: {}",0x1c,
                 "xrGetSpatialEntityUuidFB(handle, &xrUuid)",0x29);
    }
LAB_00403328:
    if (((byte)DAT_00526f68 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526f60,"Failed to get UUID for the created room entity.",
                         0x2f);
    }
  }
  else {
                    /* try { // try from 00403148 to 005031cb has its CatchHandler @ 00402ce0 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,XrResult>
              (arvr::logging::detail::
               ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)71,(char)117,(char)97,(char)114,(char)100,(char)105,(char)97,(char)110,(char)0>>
               ::channel,2,"{} returned warning code: {}",0x1c,
               "xrCreateRoomEntityFB(session, &createInfo, &handle)",0x33);
LAB_004031dc:
                    /* try { // try from 004031e4 to 00503263 has its CatchHandler @ 00402ce0 */
    if (((byte)DAT_00526f68 & 0xf) != 0) {
      arvr::logging::log(1,arvr::logging::detail::
                           ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                           ::channel,DAT_00526f60,"Failed to create a room entity",0x1e);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
LAB_00403210:
  param_1[2] = local_128;
  if (local_110 != (undefined8 *)0x0) {
    local_108 = local_110;
    operator_delete(local_110);
  }
  if (local_f8 != (undefined8 *)0x0) {
    local_f0 = local_f8;
    operator_delete(local_f8);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004033b0  createRoomEntityData  size=824

/* OVR::Guardian::RoomEntityContainer::createRoomEntityData(std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned int, std::__ndk1::vector<unsigned
   int, std::__ndk1::allocator<unsigned int> > const&, std::__ndk1::vector<unsigned int,
   std::__ndk1::allocator<unsigned int> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void OVR::Guardian::RoomEntityContainer::createRoomEntityData
               (long *param_1_00,RoomEntityContainer *param_1,long *param_3,undefined8 param_4,
               undefined8 param_5,int param_6,long *param_7,undefined8 *param_8,
               basic_string *param_9)

{
  undefined4 *puVar1;
  long *plVar2;
  int *piVar3;
  __shared_weak_count *this;
  int iVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined4 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  int *piVar14;
  undefined8 local_80;
  long *local_78;
  long *local_70;
  long local_68;
  
                    /* try { // try from 004033b0 to 00503437 has its CatchHandler @ 00402ce0 */
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  puVar9 = operator_new(0xe0);
  puVar9[2] = 0;
  *puVar9 = &PTR____shared_ptr_emplace_00517bc0;
  puVar9[1] = 0;
  piVar14 = (int *)(puVar9 + 3);
  puVar9[4] = 0;
  piVar14[0] = 0;
  piVar14[1] = 0;
  puVar9[0x10] = 0;
  puVar9[0xf] = 0;
                    /* try { // try from 00403438 to 0050344f has its CatchHandler @ 00403e38 */
  puVar9[0x12] = 0;
  puVar9[0x11] = 0;
  puVar9[6] = 0;
  puVar9[5] = 0;
  puVar9[8] = 0;
  puVar9[7] = 0;
  puVar9[10] = 0;
  puVar9[9] = 0;
  puVar9[0xc] = 0;
  puVar9[0xb] = 0;
  puVar9[0xe] = 0;
  puVar9[0xd] = 0;
                    /* try { // try from 00403450 to 005034cf has its CatchHandler @ 00402ce0 */
  puVar9[0x14] = 0;
  puVar9[0x13] = 0;
  puVar9[0x16] = 0;
  puVar9[0x15] = 0;
  puVar9[0x18] = 0;
  puVar9[0x17] = 0;
  puVar9[0x1a] = 0;
  puVar9[0x19] = 0;
  puVar9[0x1b] = 0;
  *(undefined8 *)((long)puVar9 + 0x8c) = 0;
  *(undefined8 *)((long)puVar9 + 0x84) = 0x3f800000;
  *param_1_00 = (long)piVar14;
  param_1_00[1] = (long)puVar9;
  if (param_6 == 0) {
    uVar8 = genNewRoomId(param_1);
    *(undefined4 *)*param_1_00 = uVar8;
  }
  else {
    *piVar14 = param_6;
  }
  plVar2 = (long *)param_3[1];
  for (plVar12 = (long *)*param_3; plVar12 != plVar2; plVar12 = plVar12 + 2) {
    lVar11 = *param_1_00;
    puVar1 = *(undefined4 **)(lVar11 + 0x50);
    if (puVar1 == *(undefined4 **)(lVar11 + 0x58)) {
      FUN_002e6988(lVar11 + 0x48);
    }
    else {
      *puVar1 = *(undefined4 *)(*plVar12 + 4);
      *(undefined4 **)(lVar11 + 0x50) = puVar1 + 1;
    }
  }
                    /* try { // try from 004034d0 to 005034e7 has its CatchHandler @ 00403df8 */
  lVar11 = *param_1_00;
  *(undefined8 *)(lVar11 + 8) = param_4;
  *(undefined8 *)(lVar11 + 0x10) = param_5;
  lVar11 = *param_1_00;
  if ((undefined8 *)(lVar11 + 0x30) != param_8) {
                    /* try { // try from 004034e8 to 0050356b has its CatchHandler @ 00402ce0 */
    FUN_002e6cf8((undefined8 *)(lVar11 + 0x30),*param_8,param_8[1]);
    lVar11 = *param_1_00;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (lVar11 + 0xb0),param_9);
  lVar11 = param_7[1] - *param_7 >> 2;
  if (lVar11 == *(int *)(param_1 + 0xd0)) {
    FUN_00397bb8(*param_1_00 + 0x18,lVar11);
    uVar10 = (ulong)*(uint *)(param_1 + 0xd0);
    if (0 < (int)*(uint *)(param_1 + 0xd0)) {
      lVar11 = 0;
      do {
        *(undefined4 *)(*(long *)(*param_1_00 + 0x18) + lVar11 * 4) =
             *(undefined4 *)(*param_7 + lVar11 * 4);
        uVar10 = (ulong)*(int *)(param_1 + 0xd0);
        lVar11 = lVar11 + 1;
      } while (lVar11 < (long)uVar10);
    }
    local_80 = 0;
    local_78 = (long *)0x0;
    local_70 = (long *)0x0;
    piVar14 = *(int **)(*param_1_00 + 0x18);
    piVar3 = *(int **)(*param_1_00 + 0x20);
                    /* try { // try from 0040356c to 00503583 has its CatchHandler @ 00403db8 */
    if (piVar14 != piVar3) {
      do {
        plVar12 = (long *)*param_3;
        plVar2 = (long *)param_3[1];
        if (plVar12 != plVar2) {
                    /* try { // try from 00403584 to 00503607 has its CatchHandler @ 00402ce0 */
          iVar4 = *piVar14;
          do {
            lVar11 = *plVar12;
            this = (__shared_weak_count *)plVar12[1];
            if (this == (__shared_weak_count *)0x0) {
              iVar5 = *(int *)(lVar11 + 4);
              plVar7 = local_78;
            }
            else {
              FUN_00506170(1,this + 8);
              iVar5 = *(int *)(lVar11 + 4);
              lVar11 = FUN_005061a0(0xffffffffffffffff,this + 8);
              plVar7 = local_78;
              if (lVar11 == 0) {
                (**(code **)(*(long *)this + 0x10))(this);
                std::__ndk1::__shared_weak_count::__release_weak(this);
                plVar7 = local_78;
              }
            }
            plVar13 = plVar12;
            local_78 = plVar7;
          } while ((iVar5 != iVar4) && (plVar12 = plVar12 + 2, plVar13 = plVar2, plVar12 != plVar2))
          ;
          if (plVar13 != (long *)param_3[1]) {
                    /* try { // try from 00403608 to 0050361f has its CatchHandler @ 00403d78 */
            if (plVar7 == local_70) {
              FUN_002d2570(&local_80,plVar13);
            }
            else {
              *plVar7 = *plVar13;
              lVar11 = plVar13[1];
              plVar7[1] = lVar11;
              if (lVar11 != 0) {
                    /* try { // try from 00403620 to 005036ab has its CatchHandler @ 00402ce0 */
                FUN_00506170(1,lVar11 + 8);
              }
              local_78 = plVar7 + 2;
            }
          }
        }
        piVar14 = piVar14 + 1;
      } while (piVar14 != piVar3);
      uVar10 = (ulong)*(uint *)(param_1 + 0xd0);
    }
    FUN_004038f0(param_1_00,&local_80,uVar10,param_3);
    FUN_002d2030(&local_80);
  }
  else if (((byte)DAT_00526f68 & 0xe) != 0) {
                    /* try { // try from 004036ac to 005036c3 has its CatchHandler @ 00403d38 */
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,long>
    ::
    fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long,long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,2,"{} : unmatched number of key surface IDs, {} vs {}",0x32,
               "createRoomEntityData",0x14);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* try { // try from 004036c4 to 00503747 has its CatchHandler @ 00402ce0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00403718  push_front  size=108

/* std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> >
   >::push_front(std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> const&) */

void __thiscall
std::__ndk1::
list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
::push_front(list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
             *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  
  puVar1 = operator_new(0x20);
  *puVar1 = 0;
  lVar2 = *(long *)(param_1 + 8);
                    /* try { // try from 00403748 to 0050375f has its CatchHandler @ 00403cf8 */
  puVar1[2] = *(undefined8 *)param_1;
  puVar1[3] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  puVar3 = *(undefined8 **)(this + 8);
                    /* try { // try from 00403760 to 005037df has its CatchHandler @ 00402ce0 */
  *puVar1 = this;
  puVar1[1] = puVar3;
  *puVar3 = puVar1;
  *(undefined8 **)(this + 8) = puVar1;
  *(long *)(this + 0x10) = *(long *)(this + 0x10) + 1;
  return;
}


// ==== 00403784  addRoomEntityData  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::addRoomEntityData(XrSession_T*, unsigned
   int, std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> > const&,
   std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::addRoomEntityData
          (RoomEntityContainer *this,XrSession_T *param_1,uint param_2,vector *param_3,
          vector *param_4,vector *param_5,basic_string *param_6)

{
  addRoomEntityData((XrSession_T *)(this + -200),(uint)param_1,(vector *)(ulong)param_2,param_3,
                    param_4,(basic_string *)param_5);
  return;
}


// ==== 0040378c  genNewRoomId  size=324

/* OVR::Guardian::RoomEntityContainer::genNewRoomId() */

int __thiscall OVR::Guardian::RoomEntityContainer::genNewRoomId(RoomEntityContainer *this)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long local_1400;
  __shared_weak_count *p_Stack_13f8;
  undefined8 local_13f0;
  random_device arStack_13e8 [8];
  ulong local_13e0 [624];
  undefined8 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::__ndk1::random_device::random_device(arStack_13e8);
  local_13e0[0] = std::__ndk1::random_device::operator()(arStack_13e8);
  local_13e0[0] = local_13e0[0] & 0xffffffff;
  lVar4 = 1;
                    /* try { // try from 004037e0 to 005037f7 has its CatchHandler @ 00403cb8 */
  uVar3 = local_13e0[0];
  do {
    uVar3 = (ulong)((int)lVar4 + ((uint)(uVar3 >> 0x1e) ^ (uint)uVar3) * 0x6c078965);
    local_13e0[lVar4] = uVar3;
    lVar4 = lVar4 + 1;
                    /* try { // try from 004037f8 to 0050387b has its CatchHandler @ 00402ce0 */
  } while (lVar4 != 0x270);
  local_60 = 0;
  local_13f0 = 0xffffffff00000000;
  iVar2 = FUN_00358978(&local_13f0,local_13e0,&local_13f0);
  while( true ) {
    getRoomEntityDataFromId((uint)this);
    if ((p_Stack_13f8 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,p_Stack_13f8 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Stack_13f8 + 0x10))(p_Stack_13f8);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_13f8);
    }
    if (iVar2 != 0 && local_1400 == 0) break;
                    /* try { // try from 0040387c to 00503893 has its CatchHandler @ 00403c78 */
    iVar2 = FUN_00358978(&local_13f0,local_13e0,&local_13f0);
  }
                    /* try { // try from 00403894 to 00503917 has its CatchHandler @ 00402ce0 */
  std::__ndk1::random_device::~random_device(arStack_13e8);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004038f0  FUN_004038f0  size=2252

void FUN_004038f0(undefined1 param_1 [16],float param_2,float param_3,undefined4 param_4,
                 long *param_5,long *param_6,int param_7,long *param_8)

{
  long *plVar1;
  undefined8 *puVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 uVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  char *pcVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined1 local_e8;
  undefined7 uStack_e7;
  undefined1 uStack_e0;
  undefined7 uStack_df;
  undefined8 local_d8;
  undefined4 local_d0;
  char local_cc;
  int local_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 local_b0;
  char local_ac;
  undefined7 local_a8;
  undefined1 uStack_a1;
  float local_a0;
  undefined3 uStack_9c;
  undefined8 local_99;
  undefined4 local_91;
  undefined7 local_88;
  undefined1 uStack_81;
  undefined7 uStack_80;
  undefined1 uStack_79;
  undefined7 uStack_78;
  undefined4 uStack_71;
  undefined1 uStack_6d;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
                    /* try { // try from 00403918 to 0050392f has its CatchHandler @ 00403c38 */
  plVar1 = (long *)*param_6;
  if ((ulong)(param_6[1] - (long)plVar1 >> 4) < (ulong)(long)param_7) goto LAB_00403c5c;
                    /* try { // try from 00403930 to 005039bb has its CatchHandler @ 00402ce0 */
  local_e8 = 0;
  local_cc = '\0';
  if (param_7 == 1) {
    lVar12 = *param_5;
    local_c8 = (uint)local_c8._1_3_ << 8;
    local_ac = '\0';
    puVar11 = (undefined8 *)(lVar12 + 0x98);
    *(undefined8 *)(lVar12 + 0xa0) = *puVar11;
    lVar8 = *plVar1;
    if ((lVar8 == 0) || (*(long *)(lVar8 + 0x10) - *(long *)(lVar8 + 8) != 0x18)) {
      if ((DAT_00526f68 & 0xe) != 0) {
        FUN_00333f78(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,2,"{}: Invalid surface input",0x19,
                     "findLocalOriginAndKeypointsFromOneWall",0x26);
      }
LAB_00403ba8:
      bVar7 = false;
    }
    else {
      uStack_bc = param_4;
      local_c8 = FUN_00405ea4();
      local_b8 = **(undefined8 **)(*plVar1 + 8);
      local_b0 = *(undefined4 *)(*(undefined8 **)(*plVar1 + 8) + 1);
      local_ac = '\x01';
      fStack_c4 = param_2;
      fStack_c0 = param_3;
      FUN_002e4804(&local_88,&local_c8);
                    /* try { // try from 004039bc to 005039d3 has its CatchHandler @ 00403bf8 */
      fVar13 = (float)FUN_002d1ec8(&local_88,*(undefined8 *)(*plVar1 + 8));
                    /* try { // try from 004039d4 to 00503a4b has its CatchHandler @ 00402ce0 */
      param_2 = param_2 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
      fVar15 = param_3 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
      local_a8 = (undefined7)CONCAT44(param_2,fVar13 + (float)uStack_78);
      uStack_a1 = (undefined1)((uint)param_2 >> 0x18);
      puVar2 = *(undefined8 **)(lVar12 + 0xa0);
      if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
        *(float *)(puVar2 + 1) = fVar15;
        *puVar2 = CONCAT17(uStack_a1,local_a8);
        *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
        local_a0 = fVar15;
      }
      else {
        local_a0 = fVar15;
        FUN_002d9200(puVar11,&local_a8);
      }
      fVar13 = (float)FUN_002d1ec8(&local_88,*(long *)(*plVar1 + 8) + 0xc);
                    /* catch() { ... } // from try @ 004037e0 with catch @ 00403cb8 */
      fVar15 = fVar15 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
      local_a0 = param_3 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
      local_a8 = (undefined7)CONCAT44(fVar15,fVar13 + (float)uStack_78);
      uStack_a1 = (undefined1)((uint)fVar15 >> 0x18);
      puVar2 = *(undefined8 **)(lVar12 + 0xa0);
      if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
        *(float *)(puVar2 + 1) = local_a0;
        *puVar2 = CONCAT17(uStack_a1,local_a8);
        *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
      }
      else {
                    /* catch() { ... } // from try @ 00403748 with catch @ 00403cf8 */
        FUN_002d9200(puVar11,&local_a8);
      }
      if (4 < (DAT_00526f68 & 0xf)) {
                    /* catch() { ... } // from try @ 004036ac with catch @ 00403d38 */
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{}: Found worldFromLocal? {} with {} keypoints",0x2e,
                   "findLocalOriginAndKeypointsFromOneWall",0x26,local_ac,
                   (*(long *)(lVar12 + 0xa0) - *(long *)(lVar12 + 0x98) >> 2) * -0x5555555555555555)
        ;
      }
      if (local_ac == '\0') {
        uVar5 = 0;
      }
      else {
        local_a8 = CONCAT43(fStack_c4,local_c8._1_3_);
                    /* catch() { ... } // from try @ 00403608 with catch @ 00403d78 */
        uStack_a1 = SUB41(fStack_c0,0);
        local_a0 = (float)(CONCAT44(uStack_bc,fStack_c0) >> 8);
        uStack_9c = (undefined3)((uint)uStack_bc >> 8);
        local_91 = local_b0;
        local_99 = local_b8;
        uVar5 = (undefined1)local_c8;
      }
      if ((bool)local_cc == (local_ac != '\0')) {
        if (local_cc == '\0') goto LAB_00403ba8;
        local_d8 = local_99;
        local_d0 = local_91;
                    /* catch() { ... } // from try @ 0040356c with catch @ 00403db8 */
        uStack_e7 = local_a8;
        bVar7 = true;
        uStack_e0 = uStack_a1;
        uStack_df = (undefined7)(CONCAT35(uStack_9c,CONCAT41(local_a0,uStack_a1)) >> 8);
        local_e8 = uVar5;
      }
      else {
        if (local_cc != '\0') goto LAB_00403b60;
        uStack_e7 = local_a8;
        uStack_e0 = uStack_a1;
        uStack_df = (undefined7)(CONCAT35(uStack_9c,CONCAT41(local_a0,uStack_a1)) >> 8);
        local_d8 = local_99;
        local_d0 = local_91;
        local_e8 = uVar5;
LAB_004041b0:
        bVar7 = true;
        local_cc = '\x01';
      }
    }
  }
  else {
    lVar12 = *param_5;
    local_c8 = (uint)local_c8._1_3_ << 8;
    local_ac = '\0';
    puVar11 = (undefined8 *)(lVar12 + 0x98);
    *(undefined8 *)(lVar12 + 0xa0) = *puVar11;
    lVar8 = *plVar1;
                    /* try { // try from 00403a4c to 00503a5f has its CatchHandler @ 00403bf0 */
    if ((((lVar8 == 0) || (lVar10 = plVar1[2], lVar10 == 0)) ||
        (pfVar3 = *(float **)(lVar8 + 8), *(long *)(lVar8 + 0x10) - (long)pfVar3 != 0x18)) ||
       (pfVar4 = *(float **)(lVar10 + 8), *(long *)(lVar10 + 0x10) - (long)pfVar4 != 0x18)) {
      if ((DAT_00526f68 & 0xe) != 0) {
        pcVar9 = "{}: Invalid surface input";
        uVar17 = 0x19;
LAB_00403b50:
        FUN_00333f78(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,2,pcVar9,uVar17,"findLocalOriginAndKeypointsFromTwoWalls",0x27);
      }
    }
    else {
      uVar17 = *(undefined8 *)(pfVar3 + 1);
                    /* try { // try from 00403a60 to 00504173 has its CatchHandler @ 00402ce0 */
      fVar13 = (float)uVar17 - (float)*(undefined8 *)(pfVar4 + 4);
      fVar15 = (float)((ulong)uVar17 >> 0x20) - (float)((ulong)*(undefined8 *)(pfVar4 + 4) >> 0x20);
      fVar15 = fVar15 * fVar15;
      fVar13 = SQRT(fVar13 * fVar13 + (*pfVar3 - pfVar4[3]) * (*pfVar3 - pfVar4[3]) + fVar15);
      if (0.03 <= fVar13) {
                    /* catch() { ... } // from try @ 004034d0 with catch @ 00403df8 */
        uVar17 = *(undefined8 *)(pfVar3 + 4);
        fVar13 = (float)uVar17 - (float)*(undefined8 *)(pfVar4 + 1);
        fVar15 = (float)((ulong)uVar17 >> 0x20) -
                 (float)((ulong)*(undefined8 *)(pfVar4 + 1) >> 0x20);
        fVar15 = fVar15 * fVar15;
        fVar13 = SQRT(fVar13 * fVar13 + (pfVar3[3] - *pfVar4) * (pfVar3[3] - *pfVar4) + fVar15);
        if (0.03 <= fVar13) {
          if ((DAT_00526f68 & 0xe) != 0) {
                    /* catch() { ... } // from try @ 004031cc with catch @ 00403f38 */
            pcVar9 = "{}: intersecting point not found";
            uVar17 = 0x20;
            goto LAB_00403b50;
          }
          goto LAB_00403b58;
        }
        local_c8 = FUN_00405ea4();
                    /* catch() { ... } // from try @ 00403438 with catch @ 00403e38 */
        local_b8 = *(undefined8 *)(*(long *)(*plVar1 + 8) + 0xc);
        local_b0 = *(undefined4 *)(*(long *)(*plVar1 + 8) + 0x14);
        uStack_bc = (undefined4)uVar17;
        local_ac = '\x01';
        fStack_c4 = fVar13;
        fStack_c0 = fVar15;
        FUN_002e4804(&local_88,&local_c8);
        fVar14 = (float)FUN_002d1ec8(&local_88,*(long *)(*plVar1 + 8) + 0xc);
                    /* catch() { ... } // from try @ 00403398 with catch @ 00403e78 */
        fVar13 = fVar13 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
        fVar16 = fVar15 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        local_a8 = (undefined7)CONCAT44(fVar13,fVar14 + (float)uStack_78);
        uStack_a1 = (undefined1)((uint)fVar13 >> 0x18);
        puVar2 = *(undefined8 **)(lVar12 + 0xa0);
        local_a0 = fVar16;
        if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
          *(float *)(puVar2 + 1) = fVar16;
          *puVar2 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
                    /* catch() { ... } // from try @ 004032fc with catch @ 00403eb8 */
        }
        else {
                    /* catch() { ... } // from try @ 00402f90 with catch @ 00403fd8 */
          FUN_002d9200(puVar11,&local_a8);
        }
                    /* catch() { ... } // from try @ 00402f40 with catch @ 00403fe0 */
                    /* catch() { ... } // from try @ 00402ef4 with catch @ 00403fe8 */
        fVar13 = (float)FUN_002d1ec8(&local_88,*(undefined8 *)(*plVar1 + 8));
        fVar16 = fVar16 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
        fVar14 = fVar15 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        local_a8 = (undefined7)CONCAT44(fVar16,fVar13 + (float)uStack_78);
        uStack_a1 = (undefined1)((uint)fVar16 >> 0x18);
        puVar2 = *(undefined8 **)(lVar12 + 0xa0);
        local_a0 = fVar14;
        if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
          *(float *)(puVar2 + 1) = fVar14;
          *puVar2 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
        }
        else {
          FUN_002d9200(puVar11,&local_a8);
        }
        fVar13 = (float)FUN_002d1ec8(&local_88,*(undefined8 *)(plVar1[2] + 8));
        fVar14 = fVar14 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
        fVar16 = fVar15 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        local_a8 = (undefined7)CONCAT44(fVar14,fVar13 + (float)uStack_78);
        uStack_a1 = (undefined1)((uint)fVar14 >> 0x18);
        puVar2 = *(undefined8 **)(lVar12 + 0xa0);
        local_a0 = fVar16;
        if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
          *(float *)(puVar2 + 1) = fVar16;
          *puVar2 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
        }
        else {
          FUN_002d9200(puVar11,&local_a8);
        }
        lVar8 = *(long *)(plVar1[2] + 8) + 0xc;
      }
      else {
        local_c8 = FUN_00405ea4();
        local_b8 = **(undefined8 **)(*plVar1 + 8);
        local_b0 = *(undefined4 *)(*(undefined8 **)(*plVar1 + 8) + 1);
        uStack_bc = (undefined4)uVar17;
        local_ac = '\x01';
        fStack_c4 = fVar13;
        fStack_c0 = fVar15;
        FUN_002e4804(&local_88,&local_c8);
        fVar14 = (float)FUN_002d1ec8(&local_88,*(undefined8 *)(*plVar1 + 8));
        fVar13 = fVar13 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
        fVar16 = fVar15 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        local_a8 = (undefined7)CONCAT44(fVar13,fVar14 + (float)uStack_78);
        uStack_a1 = (undefined1)((uint)fVar13 >> 0x18);
        puVar2 = *(undefined8 **)(lVar12 + 0xa0);
        local_a0 = fVar16;
        if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
          *(float *)(puVar2 + 1) = fVar16;
          *puVar2 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
        }
        else {
          FUN_002d9200(puVar11,&local_a8);
        }
        fVar13 = (float)FUN_002d1ec8(&local_88,*(long *)(*plVar1 + 8) + 0xc);
        fVar16 = fVar16 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
        fVar14 = fVar15 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        local_a8 = (undefined7)CONCAT44(fVar16,fVar13 + (float)uStack_78);
        uStack_a1 = (undefined1)((uint)fVar16 >> 0x18);
                    /* catch() { ... } // from try @ 00403264 with catch @ 00403ef8 */
        puVar2 = *(undefined8 **)(lVar12 + 0xa0);
        local_a0 = fVar14;
        if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
          *(float *)(puVar2 + 1) = fVar14;
          *puVar2 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
        }
        else {
          FUN_002d9200(puVar11,&local_a8);
        }
        fVar13 = (float)FUN_002d1ec8(&local_88,*(long *)(plVar1[2] + 8) + 0xc);
                    /* catch() { ... } // from try @ 00403130 with catch @ 00403f78 */
        fVar14 = fVar14 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
        fVar16 = fVar15 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
        local_a8 = (undefined7)CONCAT44(fVar14,fVar13 + (float)uStack_78);
        uStack_a1 = (undefined1)((uint)fVar14 >> 0x18);
        puVar2 = *(undefined8 **)(lVar12 + 0xa0);
        local_a0 = fVar16;
        if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
          *(float *)(puVar2 + 1) = fVar16;
          *puVar2 = CONCAT17(uStack_a1,local_a8);
          *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
                    /* catch() { ... } // from try @ 004030cc with catch @ 00403fb8 */
        }
        else {
                    /* catch() { ... } // from try @ 0040307c with catch @ 00403fc0 */
          FUN_002d9200(puVar11,&local_a8);
        }
                    /* catch() { ... } // from try @ 00403030 with catch @ 00403fc8 */
        lVar8 = *(long *)(plVar1[2] + 8);
                    /* catch() { ... } // from try @ 00402fdc with catch @ 00403fd0 */
      }
      fVar13 = (float)FUN_002d1ec8(&local_88,lVar8);
      fVar16 = fVar16 + (float)(CONCAT17((undefined1)uStack_71,uStack_78) >> 0x20);
      local_a0 = fVar15 + (float)CONCAT13(uStack_6d,uStack_71._1_3_);
      local_a8 = (undefined7)CONCAT44(fVar16,fVar13 + (float)uStack_78);
      uStack_a1 = (undefined1)((uint)fVar16 >> 0x18);
      puVar2 = *(undefined8 **)(lVar12 + 0xa0);
      if (puVar2 < *(undefined8 **)(lVar12 + 0xa8)) {
        *(float *)(puVar2 + 1) = local_a0;
        *puVar2 = CONCAT17(uStack_a1,local_a8);
        *(ulong *)(lVar12 + 0xa0) = (long)puVar2 + 0xc;
      }
      else {
        FUN_002d9200(puVar11,&local_a8);
      }
      if (4 < (DAT_00526f68 & 0xf)) {
                    /* catch() { ... } // from try @ 00402e98 with catch @ 00404144 */
                    /* catch() { ... } // from try @ 00402e58 with catch @ 0040414c */
                    /* catch() { ... } // from try @ 00402e14 with catch @ 00404154 */
                    /* catch() { ... } // from try @ 00402dd0 with catch @ 0040415c */
        arvr::logging::detail::
        LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
        ::
        fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,bool,unsigned_long>
                  (&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{}: Found worldFromLocal? {} with {} keypoints",0x2e,
                   "findLocalOriginAndKeypointsFromTwoWalls",0x27,local_ac,
                   (*(long *)(lVar12 + 0xa0) - *(long *)(lVar12 + 0x98) >> 2) * -0x5555555555555555)
        ;
      }
                    /* catch() { ... } // from try @ 00402d8c with catch @ 00404164 */
      if (local_ac != '\0') {
                    /* catch() { ... } // from try @ 00402d4c with catch @ 0040416c */
        uStack_e7 = CONCAT43(fStack_c4,local_c8._1_3_);
        uStack_80 = (undefined7)(CONCAT44(uStack_bc,fStack_c0) >> 8);
        uStack_71 = local_b0;
        uStack_81 = fStack_c0._0_1_;
        uStack_79 = (undefined1)local_b8;
        uStack_78 = (undefined7)((ulong)local_b8 >> 8);
        local_e8 = (undefined1)local_c8;
        local_d0 = local_b0;
        bVar7 = true;
        uStack_df = uStack_80;
        local_d8 = local_b8;
        uStack_e0 = fStack_c0._0_1_;
        local_88 = uStack_e7;
        if (local_cc != '\x01') goto LAB_004041b0;
        goto LAB_00403bac;
      }
    }
LAB_00403b58:
    bVar7 = false;
    if (local_cc != '\0') {
LAB_00403b60:
      bVar7 = false;
      local_cc = '\0';
    }
  }
LAB_00403bac:
  if (bVar7) {
    lVar8 = *param_5;
    if ((undefined8 *)&local_e8 != (undefined8 *)(lVar8 + 0x60)) {
      *(ulong *)(lVar8 + 0x68) = CONCAT71(uStack_df,uStack_e0);
      *(undefined8 *)(lVar8 + 0x60) = CONCAT71(uStack_e7,local_e8);
      *(undefined4 *)(lVar8 + 0x78) = local_d0;
      *(undefined8 *)(lVar8 + 0x70) = local_d8;
    }
    FUN_002e4804(&local_c8,&local_e8);
    plVar1 = (long *)param_8[1];
                    /* catch() { ... } // from try @ 00403a4c with catch @ 00403bf0 */
    for (param_8 = (long *)*param_8; param_8 != plVar1; param_8 = param_8 + 2) {
      lVar8 = *param_5;
      FUN_00313d30(&local_88,&local_c8,*param_8 + 0x50);
      puVar11 = *(undefined8 **)(lVar8 + 0x88);
      if (puVar11 < *(undefined8 **)(lVar8 + 0x90)) {
        puVar11[1] = CONCAT17(uStack_79,uStack_80);
        *puVar11 = CONCAT17(uStack_81,local_88);
        *(uint *)(puVar11 + 3) = CONCAT13(uStack_6d,uStack_71._1_3_);
                    /* catch() { ... } // from try @ 00403918 with catch @ 00403c38 */
        puVar11[2] = CONCAT17((undefined1)uStack_71,uStack_78);
        *(ulong *)(lVar8 + 0x88) = (long)puVar11 + 0x1c;
      }
      else {
        FUN_002d8fdc(lVar8 + 0x80,&local_88);
      }
    }
  }
LAB_00403c5c:
  if (*(long *)(lVar6 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0040387c with catch @ 00403c78 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004041bc  createRoomEntityData  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::createRoomEntityData(std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SurfaceData> > > const&,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>, unsigned int, std::__ndk1::vector<unsigned
   int, std::__ndk1::allocator<unsigned int> > const&, std::__ndk1::vector<unsigned int,
   std::__ndk1::allocator<unsigned int> > const&, std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> > const&) */

void __thiscall OVR::Guardian::RoomEntityContainer::createRoomEntityData(RoomEntityContainer *this)

{
  createRoomEntityData(this + -200);
  return;
}


// ==== 004042f4  getAllRoomEntityData  size=528

/* OVR::Guardian::RoomEntityContainer::getAllRoomEntityData() const */

void OVR::Guardian::RoomEntityContainer::getAllRoomEntityData(void)

{
  long *plVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  long in_x0;
  long lVar4;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
  *in_x8;
  long lVar5;
  long local_68;
  __shared_weak_count *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 00404298 with catch @ 004042f4 */
                    /* try { // try from 00404310 to 00504357 has its CatchHandler @ 00404310
                       catch() { ... } // from try @ 00404310 with catch @ 00404310
                       catch() { ... } // from try @ 0040435c with catch @ 00404310 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  std::__ndk1::
  vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
  ::reserve(in_x8,*(ulong *)(in_x0 + 0x18));
  for (lVar5 = *(long *)(in_x0 + 0x10); lVar5 != in_x0 + 8; lVar5 = *(long *)(lVar5 + 8)) {
    lVar4 = *(long *)(*(long *)(lVar5 + 0x10) + 0x50);
    local_60 = *(__shared_weak_count **)(*(long *)(lVar5 + 0x10) + 0x58);
    local_68 = lVar4;
    if (local_60 != (__shared_weak_count *)0x0) {
                    /* try { // try from 00404358 to 0050435b has its CatchHandler @ 004043f0 */
                    /* try { // try from 0040435c to 0050442b has its CatchHandler @ 00404310 */
      FUN_00506170(1,local_60 + 8);
    }
    if (lVar4 != 0) {
      plVar1 = *(long **)(in_x8 + 8);
      if (plVar1 == *(long **)(in_x8 + 0x10)) {
        std::__ndk1::
        vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
        ::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>const&>
                  (in_x8,(shared_ptr *)&local_68);
      }
      else {
        *plVar1 = lVar4;
        plVar1[1] = (long)local_60;
        if (local_60 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_60 + 8);
        }
        *(long **)(in_x8 + 8) = plVar1 + 2;
      }
    }
    p_Var3 = local_60;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
  }
  for (lVar5 = *(long *)(in_x0 + 0x28); lVar5 != in_x0 + 0x20; lVar5 = *(long *)(lVar5 + 8)) {
                    /* catch() { ... } // from try @ 00404358 with catch @ 004043f0 */
    lVar4 = *(long *)(*(long *)(lVar5 + 0x10) + 0x50);
    local_60 = *(__shared_weak_count **)(*(long *)(lVar5 + 0x10) + 0x58);
    local_68 = lVar4;
    if (local_60 != (__shared_weak_count *)0x0) {
      FUN_00506170(1,local_60 + 8);
    }
    if (lVar4 != 0) {
      plVar1 = *(long **)(in_x8 + 8);
      if (plVar1 == *(long **)(in_x8 + 0x10)) {
        std::__ndk1::
        vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
        ::__push_back_slow_path<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>const&>
                  (in_x8,(shared_ptr *)&local_68);
      }
      else {
        *plVar1 = lVar4;
        plVar1[1] = (long)local_60;
        if (local_60 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_60 + 8);
        }
        *(long **)(in_x8 + 8) = plVar1 + 2;
      }
    }
    p_Var3 = local_60;
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar4 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
  }
  if (4 < (DAT_00526f68 & 0xf)) {
    arvr::logging::detail::
    LogFormatter<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
    ::fmtAndLog<std::__ndk1::basic_string_view<char,std::__ndk1::char_traits<char>>,unsigned_long>
              (&arvr::logging::detail::
                ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                ::channel,5,"{} found {} room entities",0x19,"getAllRoomEntityData",0x14,
               *(long *)(in_x8 + 8) - *(long *)in_x8 >> 4);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00404558  reserve  size=268

/* std::__ndk1::vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData> >
   >::reserve(unsigned long) */

void __thiscall
std::__ndk1::
vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
::reserve(vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
          *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *puStack_60;
  long local_58;
  vector<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>>
  *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = *(long *)(this + 0x10);
  puVar6 = *(undefined8 **)this;
  if ((ulong)(lVar5 - (long)puVar6 >> 4) < param_1) {
    puVar7 = *(undefined8 **)(this + 8);
    local_50 = this + 0x10;
    if (param_1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    pvVar3 = operator_new(param_1 << 4);
    lVar1 = (long)pvVar3 + ((long)puVar7 - (long)puVar6);
    lVar4 = lVar1;
    puStack_60 = puVar6;
    if ((long)puVar7 - (long)puVar6 != 0) {
      do {
        puVar8 = puVar7 + -2;
                    /* try { // try from 004045d0 to 0050460b has its CatchHandler @ 004045d0
                       catch() { ... } // from try @ 004045d0 with catch @ 004045d0
                       catch() { ... } // from try @ 00404614 with catch @ 004045d0 */
        *(undefined8 *)(lVar4 + -0x10) = *puVar8;
        *(undefined8 *)(lVar4 + -8) = puVar7[-1];
        *puVar8 = 0;
        puVar7[-1] = 0;
        lVar4 = lVar4 + -0x10;
        puVar7 = puVar8;
      } while (puVar6 != puVar8);
      puVar6 = *(undefined8 **)this;
      lVar5 = *(long *)(this + 0x10);
      puStack_60 = *(undefined8 **)(this + 8);
    }
                    /* try { // try from 00404614 to 0050467b has its CatchHandler @ 004045d0 */
    *(long *)this = lVar4;
    *(long *)(this + 8) = lVar1;
    *(void **)(this + 0x10) = (void *)((long)pvVar3 + param_1 * 0x10);
    local_70 = puVar6;
    local_68 = puVar6;
    local_58 = lVar5;
    __split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>
    ::~__split_buffer((__split_buffer<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>>&>
                       *)&local_70);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0040460c with catch @ 00404660 */
    __stack_chk_fail();
  }
  return;
}


// ==== 00404664  getAllRoomEntityData  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getAllRoomEntityData() const */

void __thiscall OVR::Guardian::RoomEntityContainer::getAllRoomEntityData(RoomEntityContainer *this)

{
  getAllRoomEntityData();
  return;
}


// ==== 0040466c  getAllRoomEntityIds  size=388

/* OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds() const */

void OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  __shared_weak_count *p_Var3;
  long in_x0;
  long lVar4;
  vector<unsigned_int,std::__ndk1::allocator<unsigned_int>> *in_x8;
  long lVar5;
  
  *(undefined8 *)in_x8 = 0;
  *(undefined8 *)(in_x8 + 8) = 0;
  *(undefined8 *)(in_x8 + 0x10) = 0;
  std::__ndk1::vector<unsigned_int,std::__ndk1::allocator<unsigned_int>>::reserve
            (in_x8,*(ulong *)(in_x0 + 0x18));
  for (lVar5 = *(long *)(in_x0 + 0x10); lVar5 != in_x0 + 8; lVar5 = *(long *)(lVar5 + 8)) {
    puVar1 = *(undefined4 **)(*(long *)(lVar5 + 0x10) + 0x50);
    p_Var3 = *(__shared_weak_count **)(*(long *)(lVar5 + 0x10) + 0x58);
    if (p_Var3 == (__shared_weak_count *)0x0) {
      if (puVar1 != (undefined4 *)0x0) goto LAB_004046e0;
    }
    else {
      FUN_00506170(1,p_Var3 + 8);
      if (puVar1 != (undefined4 *)0x0) {
LAB_004046e0:
        puVar2 = *(undefined4 **)(in_x8 + 8);
        if (puVar2 == *(undefined4 **)(in_x8 + 0x10)) {
          FUN_002e6988();
        }
        else {
          *puVar2 = *puVar1;
          *(undefined4 **)(in_x8 + 8) = puVar2 + 1;
        }
        if (p_Var3 == (__shared_weak_count *)0x0) goto LAB_00404734;
      }
      lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8);
      if (lVar4 == 0) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
LAB_00404734:
  }
  lVar5 = *(long *)(in_x0 + 0x28);
  do {
    if (lVar5 == in_x0 + 0x20) {
      return;
    }
    puVar1 = *(undefined4 **)(*(long *)(lVar5 + 0x10) + 0x50);
    p_Var3 = *(__shared_weak_count **)(*(long *)(lVar5 + 0x10) + 0x58);
    if (p_Var3 == (__shared_weak_count *)0x0) {
      if (puVar1 != (undefined4 *)0x0) goto LAB_0040477c;
    }
    else {
      FUN_00506170(1,p_Var3 + 8);
      if (puVar1 != (undefined4 *)0x0) {
LAB_0040477c:
        puVar2 = *(undefined4 **)(in_x8 + 8);
                    /* try { // try from 00404780 to 005047bb has its CatchHandler @ 00404780
                       catch() { ... } // from try @ 00404780 with catch @ 00404780
                       catch() { ... } // from try @ 004047c4 with catch @ 00404780 */
        if (puVar2 == *(undefined4 **)(in_x8 + 0x10)) {
          FUN_002e6988();
        }
        else {
          *puVar2 = *puVar1;
          *(undefined4 **)(in_x8 + 8) = puVar2 + 1;
        }
        if (p_Var3 == (__shared_weak_count *)0x0) goto LAB_004047d0;
      }
      lVar4 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8);
      if (lVar4 == 0) {
                    /* try { // try from 004047bc to 005047c3 has its CatchHandler @ 0040480c */
                    /* try { // try from 004047c4 to 00504827 has its CatchHandler @ 00404780 */
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
    }
LAB_004047d0:
    lVar5 = *(long *)(lVar5 + 8);
  } while( true );
}


// ==== 00404870  reserve  size=216

/* std::__ndk1::vector<unsigned int, std::__ndk1::allocator<unsigned int> >::reserve(unsigned long)
    */

void __thiscall
std::__ndk1::vector<unsigned_int,std::__ndk1::allocator<unsigned_int>>::reserve
          (vector<unsigned_int,std::__ndk1::allocator<unsigned_int>> *this,ulong param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *local_60;
  long local_58;
  long local_50;
  void *pvStack_48;
  vector<unsigned_int,std::__ndk1::allocator<unsigned_int>> *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = *(long *)this;
  if ((ulong)(*(long *)(this + 0x10) - lVar2 >> 2) < param_1) {
    lVar3 = *(long *)(this + 8);
    local_40 = this + 0x10;
    if (param_1 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_002cb8ec("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_60 = operator_new(param_1 << 2);
    local_58 = (long)local_60 + (lVar3 - lVar2);
    pvStack_48 = (void *)((long)local_60 + param_1 * 4);
    local_50 = local_58;
    FUN_002ce924(this,&local_60);
    if (local_50 - local_58 != 0) {
      local_50 = local_50 + ((local_50 - local_58) - 4U >> 2 ^ 0xffffffffffffffff) * 4;
    }
    if (local_60 != (void *)0x0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00404980  getAllRoomEntityIds  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds() const */

void __thiscall OVR::Guardian::RoomEntityContainer::getAllRoomEntityIds(RoomEntityContainer *this)

{
  getAllRoomEntityIds();
  return;
}


// ==== 00404988  getRoomEntityDataFromId  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId(unsigned int)
   const */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromId(RoomEntityContainer *this,uint param_1)

{
  getRoomEntityDataFromId((int)this - 200);
  return;
}


// ==== 00404990  getRoomEntityDataFromUuid  size=156

/* OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid
          (RoomEntityContainer *this,Uuid *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 *in_x8;
  long lVar3;
  long *local_38;
  __shared_weak_count *local_30;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)this);
  if (local_38 == (long *)0x0) {
    *in_x8 = 0;
    in_x8[1] = 0;
  }
  else {
    (**(code **)(*local_38 + 0x38))();
  }
                    /* try { // try from 004049ec to 00504a23 has its CatchHandler @ 004049ec
                       catch() { ... } // from try @ 004049ec with catch @ 004049ec
                       catch() { ... } // from try @ 00404a2c with catch @ 004049ec */
  if ((local_30 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_30 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_30 + 0x10))(local_30);
    std::__ndk1::__shared_weak_count::__release_weak(local_30);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* try { // try from 00404a24 to 00504a2b has its CatchHandler @ 00404a60 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00404a6c  getRoomEntityDataFromUuid  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid(OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>
   const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getRoomEntityDataFromUuid
          (RoomEntityContainer *this,Uuid *param_1)

{
  getRoomEntityDataFromUuid(this + -200,param_1);
  return;
}


// ==== 00404dac  generateJsonObjects  size=708

/* OVR::Guardian::RoomEntityContainer::generateJsonObjects(gsl::not_null<ksJson*>) const */

void __thiscall
OVR::Guardian::RoomEntityContainer::generateJsonObjects(RoomEntityContainer *this,long param_2)

{
  uint *puVar1;
  __shared_weak_count *this_00;
  uint uVar2;
  long lVar3;
  ksJson *pkVar4;
  long lVar5;
  size_t sVar6;
  char *pcVar7;
  char *pcVar8;
  RoomEntityContainer *pRVar9;
  byte local_80 [16];
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pRVar9 = *(RoomEntityContainer **)(this + 0x10);
  if (pRVar9 != this + 8) {
                    /* try { // try from 00404dec to 00504e57 has its CatchHandler @ 00404dec
                       catch() { ... } // from try @ 00404dec with catch @ 00404dec
                       catch() { ... } // from try @ 00404e60 with catch @ 00404dec */
    do {
      puVar1 = *(uint **)(*(long *)(pRVar9 + 0x10) + 0x50);
      this_00 = *(__shared_weak_count **)(*(long *)(pRVar9 + 0x10) + 0x58);
      if (this_00 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,this_00 + 8);
      }
      if (puVar1 != (uint *)0x0) {
        if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_00333afc();
        }
        pkVar4 = (ksJson *)FUN_002feb18(param_2,&DAT_00232a58);
        if (pkVar4 != (ksJson *)0x0) {
          FUN_002ff0c4(pkVar4,0);
          *(undefined4 *)(pkVar4 + 0x10) = 7;
        }
        lVar5 = FUN_002feb18(pkVar4,"version");
                    /* try { // try from 00404e58 to 00504e5f has its CatchHandler @ 00404e94 */
        if (lVar5 != 0) {
                    /* try { // try from 00404e60 to 00504eaf has its CatchHandler @ 00404dec */
          FUN_002ff0c4(lVar5,0);
          *(undefined4 *)(lVar5 + 0x10) = 3;
          *(undefined8 *)(lVar5 + 8) = 6;
        }
        lVar5 = FUN_002feb18(pkVar4,"ovrUuid");
                    /* catch() { ... } // from try @ 00404e58 with catch @ 00404e94 */
        FUN_002debcc(local_80,puVar1 + 2);
        pcVar8 = (char *)((ulong)local_80 | 1);
        if ((local_80[0] & 1) != 0) {
          pcVar8 = local_70;
        }
        if (lVar5 != 0) {
          FUN_002ff0c4(lVar5,0);
          *(undefined4 *)(lVar5 + 0x10) = 6;
          sVar6 = strlen(pcVar8);
          pcVar7 = malloc((long)((int)sVar6 + 1));
          *(char **)(lVar5 + 8) = pcVar7;
          strcpy(pcVar7,pcVar8);
        }
        if ((local_80[0] & 1) != 0) {
          operator_delete(local_70);
        }
        lVar5 = FUN_002feb18(pkVar4,"roomEntityId");
        if (lVar5 != 0) {
          uVar2 = *puVar1;
          FUN_002ff0c4(lVar5,0);
          *(undefined4 *)(lVar5 + 0x10) = 4;
          *(ulong *)(lVar5 + 8) = (ulong)uVar2;
        }
        JSONUtils::WriteUint32ArrayToJson(pkVar4,"keySurfaceIds",(vector *)(puVar1 + 6));
        JSONUtils::WriteUint32ArrayToJson(pkVar4,"orderedWallSurfaceIds",(vector *)(puVar1 + 0xc));
        JSONUtils::WriteUint32ArrayToJson(pkVar4,"surfaceIds",(vector *)(puVar1 + 0x12));
        JSONUtils::WritePosefToJson(pkVar4,"worldFromLocal",(Pose *)(puVar1 + 0x18));
        JSONUtils::WritePosefArrayToJson(pkVar4,"localFromAnchors",(vector *)(puVar1 + 0x20));
        JSONUtils::WriteVector3fArrayToJson(pkVar4,"keypoints",(vector *)(puVar1 + 0x26));
        lVar5 = FUN_002feb18(pkVar4,"roomType");
        if ((puVar1[0x2c] & 1) == 0) {
          pcVar8 = (char *)((long)puVar1 + 0xb1);
        }
        else {
                    /* try { // try from 00404fc4 to 00504ffb has its CatchHandler @ 00404fc4
                       catch() { ... } // from try @ 00404fc4 with catch @ 00404fc4
                       catch() { ... } // from try @ 00405004 with catch @ 00404fc4 */
          pcVar8 = *(char **)(puVar1 + 0x30);
        }
        if (lVar5 != 0) {
          FUN_002ff0c4(lVar5,0);
          *(undefined4 *)(lVar5 + 0x10) = 6;
          sVar6 = strlen(pcVar8);
          pcVar7 = malloc((long)((int)sVar6 + 1));
          *(char **)(lVar5 + 8) = pcVar7;
          strcpy(pcVar7,pcVar8);
        }
      }
                    /* try { // try from 00404ffc to 00505003 has its CatchHandler @ 00405038 */
                    /* try { // try from 00405004 to 00505053 has its CatchHandler @ 00404fc4 */
      if ((this_00 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)this_00 + 0x10))(this_00);
        std::__ndk1::__shared_weak_count::__release_weak(this_00);
      }
      pRVar9 = *(RoomEntityContainer **)(pRVar9 + 8);
    } while (pRVar9 != this + 8);
  }
                    /* catch() { ... } // from try @ 00404ffc with catch @ 00405038 */
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004050ac  generateJsonObjects  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::generateJsonObjects(gsl::not_null<ksJson*>) const */

void __thiscall OVR::Guardian::RoomEntityContainer::generateJsonObjects(RoomEntityContainer *this)

{
  generateJsonObjects(this + -200);
  return;
}


// ==== 004050b4  storeRoomEntityData  size=496

/* OVR::Guardian::RoomEntityContainer::storeRoomEntityData(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>) */

void __thiscall
OVR::Guardian::RoomEntityContainer::storeRoomEntityData
          (RoomEntityContainer *this,XrSession_T *param_1,undefined8 param_2,undefined8 param_3,
          long *param_5)

{
  long lVar1;
  SpatialAnchor *pSVar2;
  __shared_weak_count *this_00;
  long lVar3;
  undefined1 auVar4 [16];
  SpatialAnchor *local_80;
  __shared_weak_count *local_78;
  undefined8 local_70;
  undefined1 local_68 [16];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_70 = param_3;
  SpatialAnchorContainer::getAnchorByUuid((Uuid *)this);
  this_00 = local_78;
  pSVar2 = local_80;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar3 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
  }
  if (pSVar2 == (SpatialAnchor *)0x0) {
    if (*param_5 == 0) {
                    /* WARNING: Subroutine does not return */
      arvr::logging::detail::CheckFormatter<>::fmtAndLogFatal<char_const*>
                ((CheckFormatter<> *)0x1,"(roomEntityData) != nullptr",&DAT_00232a58,0);
    }
    FUN_00407268(&local_80,local_68,param_2,&local_70,param_5);
    std::__ndk1::
    list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
    ::push_front((list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>
                  *)(this + 8),(shared_ptr *)&local_80);
    if (4 < (DAT_00526f68 & 0xf)) {
      auVar4 = SpatialAnchor::getUuid(local_80);
      FUN_00334164(&arvr::logging::detail::
                    ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                    ::channel,5,"{} adding new room entity: {}",0x1d,"storeRoomEntityData",0x13,
                   auVar4._0_8_,auVar4._8_8_);
    }
    if (*(ulong *)(this + 0x38) < *(ulong *)(this + 0x18)) {
      local_68 = SpatialAnchor::getUuid(*(SpatialAnchor **)(*(long *)(this + 8) + 0x10));
                    /* try { // try from 00405200 to 00505353 has its CatchHandler @ 00405200
                       catch() { ... } // from try @ 00405200 with catch @ 00405200
                       catch() { ... } // from try @ 00405360 with catch @ 00405200
                       catch() { ... } // from try @ 0040539c with catch @ 00405200 */
      if (4 < (DAT_00526f68 & 0xf)) {
        FUN_00334164(&arvr::logging::detail::
                      ChannelStorage<arvr::logging::detail::ConstexprCLiteral<(char)82,(char)111,(char)111,(char)109,(char)69,(char)110,(char)116,(char)105,(char)116,(char)121,(char)67,(char)111,(char)110,(char)116,(char)97,(char)105,(char)110,(char)101,(char)114,(char)0>>
                      ::channel,5,"{} Removing LRU anchor: {}",0x1a,"storeRoomEntityData",0x13,
                     local_68._0_8_,local_68._8_8_);
      }
      SpatialAnchorContainer::removeAnchorUuid
                ((SpatialAnchorContainer *)this,param_1,(Uuid *)local_68);
    }
    if (local_78 != (__shared_weak_count *)0x0) {
      lVar3 = FUN_005061a0(0xffffffffffffffff,local_78 + 8);
      if (lVar3 == 0) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004052ec  storeRoomEntityData  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::storeRoomEntityData(XrSession_T*,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, XrSpace_T*,
   std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>) */

void __thiscall OVR::Guardian::RoomEntityContainer::storeRoomEntityData(RoomEntityContainer *this)

{
  storeRoomEntityData(this + -200);
  return;
}


// ==== 00405988  handleXrEvent  size=8

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::handleXrEvent(XrSession_T*,
   XrEventDataBuffer const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::handleXrEvent
          (RoomEntityContainer *this,XrSession_T *param_1,XrEventDataBuffer *param_2)

{
  SpatialAnchorContainer::handleXrEvent((SpatialAnchorContainer *)(this + -200),param_1,param_2);
  return;
}


// ==== 00405990  setAutomationTestOverride  size=12

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::setAutomationTestOverride
          (RoomEntityContainer *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  SpatialAnchorContainer::setAutomationTestOverride
            ((SpatialAnchorContainer *)(this + -200),param_1,param_2,param_3);
  return;
}


// ==== 0040599c  getDebugDumpString  size=120

/* non-virtual thunk to OVR::Guardian::RoomEntityContainer::getDebugDumpString() const */

void __thiscall OVR::Guardian::RoomEntityContainer::getDebugDumpString(RoomEntityContainer *this)

{
  long lVar1;
  RoomEntityContainer *local_70;
  undefined8 uStack_68;
  RoomEntityContainer *local_60;
  code *pcStack_58;
  RoomEntityContainer *local_50;
  undefined8 uStack_48;
  RoomEntityContainer *local_40;
  code *pcStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004059b0 to 005059b7 has its CatchHandler @ 00405ab8 */
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = this + -0xa8;
  local_50 = this + -0xc0;
  uStack_68 = 0;
  pcStack_58 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  uStack_48 = 0;
  pcStack_38 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  local_60 = local_70;
  local_40 = local_50;
  fmt::v8::vformat("transientAnchors_: {}\n{}\npersistentAnchors_: {}\n{}",0x32,0xfefe,&local_70);
                    /* try { // try from 004059fc to 00505a23 has its CatchHandler @ 00405abc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00405a14  getVRLogStrings  size=8

/* non-virtual thunk to
   OVR::Guardian::RoomEntityContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::RoomEntityContainer::getVRLogStrings(RoomEntityContainer *this,vector *param_1)

{
  SpatialAnchorContainer::getVRLogStrings((SpatialAnchorContainer *)(this + -200),param_1);
  return;
}


// ==== 004060c8  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=364

/* auto fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > >, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >(std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,
   std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor> > > const&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined8 __thiscall
fmt::v8::
formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>
::format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>
           *this,list *param_1,basic_format_context *param_2)

{
  long lVar1;
  undefined8 uVar2;
  list *plVar3;
  byte local_a0 [8];
  ulong local_98;
  void *local_90;
  void *local_80;
  code *pcStack_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_0031c194(*(undefined8 *)param_2,"  ====\n",7,0,local_a0,0);
  plVar3 = *(list **)(param_1 + 8);
  if (plVar3 != param_1) {
    do {
      if (*(void **)(plVar3 + 0x10) == (void *)0x0) {
        FUN_002ca5f0(local_a0,"nullptr");
      }
      else {
        pcStack_78 = detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
                     format_custom_arg<OVR::Guardian::SpatialAnchor,fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>>
        ;
        local_80 = *(void **)(plVar3 + 0x10);
        vformat(local_a0,"{}",2,0xf,&local_80);
      }
      pcStack_78 = (code *)(ulong)(local_a0[0] >> 1);
      local_80 = (void *)((ulong)local_a0 | 1);
      if ((local_a0[0] & 1) != 0) {
        pcStack_78 = (code *)local_98;
        local_80 = local_90;
      }
      FUN_0031c194(*(undefined8 *)param_2,"{}\n",3,0xd,&local_80,0);
      if ((local_a0[0] & 1) != 0) {
        operator_delete(local_90);
      }
      plVar3 = *(list **)(plVar3 + 8);
    } while (plVar3 != param_1);
  }
  uVar2 = *(undefined8 *)param_2;
  FUN_0031c194(uVar2,&DAT_00228451,6,0,local_a0,0);
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 004062a4  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=176

/* auto fmt::v8::formatter<OVR::Guardian::SpatialAnchor, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >(OVR::Guardian::SpatialAnchor const&, fmt::v8::basic_format_context<fmt::v8::appender, char>&)
    */

undefined8 __thiscall
fmt::v8::formatter<OVR::Guardian::SpatialAnchor,char,void>::
format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (formatter<OVR::Guardian::SpatialAnchor,char,void> *this,SpatialAnchor *param_1,
          basic_format_context *param_2)

{
  long lVar1;
  undefined8 uVar2;
  byte local_68 [8];
  ulong local_60;
  void *local_58;
  void *local_50;
  ulong uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar2 = *(undefined8 *)param_2;
  OVR::Guardian::SpatialAnchor::getDebugDumpString();
                    /* try { // try from 004062dc to 0050632b has its CatchHandler @ 004062dc
                       catch() { ... } // from try @ 004062dc with catch @ 004062dc
                       catch() { ... } // from try @ 00406624 with catch @ 004062dc */
  uStack_48 = (ulong)(local_68[0] >> 1);
  local_50 = (void *)((ulong)local_68 | 1);
  if ((local_68[0] & 1) != 0) {
    uStack_48 = local_60;
    local_50 = local_58;
  }
  FUN_0031c194(uVar2,"{}",2,0xd,&local_50,0);
  if ((local_68[0] & 1) != 0) {
    operator_delete(local_58);
  }
                    /* try { // try from 0040632c to 00506333 has its CatchHandler @ 00406700 */
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 00406370  getVRLogStrings  size=948

/* OVR::Guardian::SpatialAnchorContainer::getVRLogStrings(std::__ndk1::vector<std::__ndk1::basic_string<char,
   std::__ndk1::char_traits<char>, std::__ndk1::allocator<char> >,
   std::__ndk1::allocator<std::__ndk1::basic_string<char, std::__ndk1::char_traits<char>,
   std::__ndk1::allocator<char> > > >&) */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getVRLogStrings(SpatialAnchorContainer *this,vector *param_1)

{
  char *pcVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  basic_ostream *pbVar5;
  SpatialAnchorContainer *pSVar6;
  undefined1 auVar7 [16];
  byte local_1b0 [8];
  ulong local_1a8;
  char *local_1a0;
  undefined **local_198 [2];
  undefined **local_188;
  undefined **appuStack_180 [8];
  byte local_140;
  void *local_130;
  undefined **appuStack_118 [19];
  undefined1 local_80 [16];
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 004063a4 to 005063af has its CatchHandler @ 004066a8 */
  if (0 < *(int *)(this + 0x30)) {
    FUN_002ca5f0(local_198,"transient:");
    FUN_002cfaa0(param_1,local_198);
    if (((ulong)local_198[0] & 1) != 0) {
      operator_delete(local_188);
    }
    pSVar6 = *(SpatialAnchorContainer **)(this + 0x28);
                    /* try { // try from 004063f0 to 005063fb has its CatchHandler @ 004066a4 */
    if (pSVar6 != this + 0x20) {
      do {
                    /* try { // try from 00406434 to 0050643f has its CatchHandler @ 004066a0 */
        FUN_002fd7e0(local_198,0x18);
        uVar4 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pSVar6 + 0x10));
        bVar3 = (uVar4 & 1) == 0;
        pcVar1 = "trackable";
        if (bVar3) {
          pcVar1 = "NOT trackable";
        }
        uVar4 = 9;
        if (bVar3) {
          uVar4 = 0xd;
        }
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&local_188,pcVar1,uVar4);
                    /* try { // try from 00406470 to 0050647b has its CatchHandler @ 0040669c */
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,": ",2);
        auVar7 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar6 + 0x10));
        local_80 = auVar7;
        FUN_002debcc(local_1b0,local_80);
        uVar4 = (ulong)(local_1b0[0] >> 1);
        pcVar1 = (char *)((ulong)local_1b0 | 1);
                    /* try { // try from 004064a8 to 005064b3 has its CatchHandler @ 00406698 */
        if ((local_1b0[0] & 1) != 0) {
          uVar4 = local_1a8;
          pcVar1 = local_1a0;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar1,uVar4);
        if ((local_1b0[0] & 1) != 0) {
          operator_delete(local_1a0);
        }
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
        FUN_002cfaa0(param_1,local_1b0);
                    /* try { // try from 004064e0 to 005064eb has its CatchHandler @ 00406694 */
        if ((local_1b0[0] & 1) != 0) {
          operator_delete(local_1a0);
        }
        appuStack_118[0] = &PTR_FUN_0051c588;
        local_198[0] = &PTR_FUN_0051c538;
        local_188 = &PTR_FUN_0051c560;
        appuStack_180[0] = &PTR_FUN_0051c210;
        if ((local_140 & 1) != 0) {
          operator_delete(local_130);
        }
                    /* try { // try from 00406518 to 00506523 has its CatchHandler @ 00406690 */
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_180);
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_198);
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_118);
        pSVar6 = *(SpatialAnchorContainer **)(pSVar6 + 8);
      } while (pSVar6 != this + 0x20);
    }
  }
                    /* try { // try from 00406554 to 0050655f has its CatchHandler @ 0040668c */
  if (0 < *(int *)(this + 0x18)) {
    FUN_002ca5f0(local_198,"persistent:");
    FUN_002cfaa0(param_1,local_198);
    if (((ulong)local_198[0] & 1) != 0) {
      operator_delete(local_188);
    }
                    /* try { // try from 00406584 to 0050658f has its CatchHandler @ 00406688 */
    pSVar6 = *(SpatialAnchorContainer **)(this + 0x10);
    if (pSVar6 != this + 8) {
                    /* try { // try from 004065bc to 005065c7 has its CatchHandler @ 00406684 */
      do {
        FUN_002fd7e0(local_198,0x18);
        uVar4 = SpatialAnchor::isCurrentlyTrackable(*(SpatialAnchor **)(pSVar6 + 0x10));
                    /* try { // try from 004065ec to 005065f7 has its CatchHandler @ 00406680 */
        bVar3 = (uVar4 & 1) == 0;
        pcVar1 = "trackable";
                    /* try { // try from 004065f8 to 00506603 has its CatchHandler @ 004066d8 */
        if (bVar3) {
          pcVar1 = "NOT trackable";
        }
                    /* try { // try from 00406604 to 0050660f has its CatchHandler @ 004066c8 */
        uVar4 = 9;
        if (bVar3) {
          uVar4 = 0xd;
        }
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           ((basic_ostream *)&local_188,pcVar1,uVar4);
                    /* try { // try from 00406610 to 00506623 has its CatchHandler @ 004066ac */
        pbVar5 = std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                           (pbVar5,": ",2);
                    /* try { // try from 00406624 to 00506707 has its CatchHandler @ 004062dc */
        auVar7 = SpatialAnchor::getUuid(*(SpatialAnchor **)(pSVar6 + 0x10));
        local_80 = auVar7;
        FUN_002debcc(local_1b0,local_80);
        uVar4 = (ulong)(local_1b0[0] >> 1);
        pcVar1 = (char *)((ulong)local_1b0 | 1);
        if ((local_1b0[0] & 1) != 0) {
          uVar4 = local_1a8;
          pcVar1 = local_1a0;
        }
        std::__ndk1::__put_character_sequence<char,std::__ndk1::char_traits<char>>
                  (pbVar5,pcVar1,uVar4);
        if ((local_1b0[0] & 1) != 0) {
          operator_delete(local_1a0);
        }
        std::__ndk1::
        basic_stringbuf<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::str();
                    /* catch() { ... } // from try @ 004065ec with catch @ 00406680 */
        FUN_002cfaa0(param_1,local_1b0);
                    /* catch() { ... } // from try @ 004065bc with catch @ 00406684 */
                    /* catch() { ... } // from try @ 00406584 with catch @ 00406688 */
        if ((local_1b0[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 00406554 with catch @ 0040668c */
                    /* catch() { ... } // from try @ 00406518 with catch @ 00406690 */
          operator_delete(local_1a0);
        }
                    /* catch() { ... } // from try @ 004064e0 with catch @ 00406694 */
                    /* catch() { ... } // from try @ 004064a8 with catch @ 00406698 */
                    /* catch() { ... } // from try @ 00406470 with catch @ 0040669c */
                    /* catch() { ... } // from try @ 00406434 with catch @ 004066a0 */
        appuStack_118[0] = &PTR_FUN_0051c588;
                    /* catch() { ... } // from try @ 004063f0 with catch @ 004066a4 */
                    /* catch() { ... } // from try @ 004063a4 with catch @ 004066a8 */
                    /* catch() { ... } // from try @ 00406610 with catch @ 004066ac */
        local_198[0] = &PTR_FUN_0051c538;
        local_188 = &PTR_FUN_0051c560;
        appuStack_180[0] = &PTR_FUN_0051c210;
        if ((local_140 & 1) != 0) {
          operator_delete(local_130);
        }
        std::__ndk1::basic_streambuf<char,std::__ndk1::char_traits<char>>::~basic_streambuf
                  ((basic_streambuf<char,std::__ndk1::char_traits<char>> *)appuStack_180);
                    /* catch() { ... } // from try @ 00406604 with catch @ 004066c8 */
        std::__ndk1::basic_iostream<char,std::__ndk1::char_traits<char>>::~basic_iostream
                  ((basic_iostream<char,std::__ndk1::char_traits<char>> *)local_198);
                    /* catch() { ... } // from try @ 004065f8 with catch @ 004066d8 */
                    /* catch() { ... } // from try @ 00406364 with catch @ 004066dc */
        std::__ndk1::basic_ios<char,std::__ndk1::char_traits<char>>::~basic_ios
                  ((basic_ios<char,std::__ndk1::char_traits<char>> *)appuStack_118);
        pSVar6 = *(SpatialAnchorContainer **)(pSVar6 + 8);
      } while (pSVar6 != this + 8);
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 0040632c with catch @ 00406700 */
  return;
}


// ==== 0040682c  FUN_0040682c  size=92

void FUN_0040682c(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0xd0);
  std::__ndk1::
  __shared_ptr_emplace<OVR::Guardian::SpatialAnchor,std::__ndk1::allocator<OVR::Guardian::SpatialAnchor>>
  ::
  __shared_ptr_emplace<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>&,XrSpace_T*const&,std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>&>
            ();
  *param_1 = (long)pvVar1 + 0x18;
  param_1[1] = (long)pvVar1;
  return;
}


// ==== 004104e8  calculateGravityAlignedPose  size=336

/* OVR::Guardian::SpatialAnchor::calculateGravityAlignedPose(OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchor::calculateGravityAlignedPose(SpatialAnchor *this,Pose *param_1)

{
  long lVar1;
  Vector3 *pVVar2;
  long in_x8;
  float fVar3;
  undefined8 local_140;
  undefined4 local_138;
  float local_130;
  float fStack_12c;
  float local_128;
  undefined4 local_120 [4];
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined8 uStack_100;
  undefined8 local_f0;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined4 local_b4;
  undefined8 local_b0;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  Vector3 aVStack_88 [4];
  undefined4 local_84;
  undefined4 local_74;
  undefined4 local_64;
  long local_48;
  
                    /* try { // try from 004104f8 to 00510513 has its CatchHandler @ 00410bc4 */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00410514 to 0051056b has its CatchHandler @ 00410054 */
  FUN_002cec8c(aVStack_88,this);
  uStack_c8 = (ulong)uStack_c8._4_4_ << 0x20;
  local_110 = local_84;
  uStack_10c = local_74;
  local_d0 = 0x3f80000000000000;
  uStack_108 = local_64;
  local_120[0] = Quat<float>::Align((Vector3 *)&local_d0,(Vector3 *)&local_110);
  FUN_002cec8c(&local_110,local_120);
                    /* try { // try from 0041056c to 00510587 has its CatchHandler @ 00410bc4 */
  pVVar2 = aVStack_88;
  FUN_002d8d30(&local_d0,&local_110);
  fVar3 = SQRT((float)uStack_c8 * (float)uStack_c8 + 0.0 + fStack_a8 * fStack_a8);
  local_128 = 1.0 / fVar3;
  if (fVar3 == 0.0) {
    local_128 = fVar3;
  }
                    /* try { // try from 0041059c to 005105bb has its CatchHandler @ 00410ba8 */
  local_130 = (float)uStack_c8 * local_128;
  fStack_12c = local_128 * 0.0;
  local_128 = fStack_a8 * local_128;
  local_140 = 0x3f80000000000000;
  local_138 = 0;
  Matrix4<float>::CreateFromBasisVectors((Matrix4<float> *)&local_130,(Vector3 *)&local_140,pVVar2);
  local_d0 = CONCAT44(uStack_10c,local_110);
  uStack_c0 = uStack_100;
  local_b0 = local_f0;
  uStack_98 = uStack_d8;
  uStack_a0 = uStack_e0;
  uStack_c8._4_4_ = *(uint *)(this + 0x10);
  local_b4 = *(undefined4 *)(this + 0x14);
  uStack_a4 = *(undefined4 *)(this + 0x18);
  uStack_c8._0_4_ = (float)uStack_108;
                    /* try { // try from 004105f4 to 005105fb has its CatchHandler @ 00410b38 */
  FUN_0035d15c();
  *(uint *)(in_x8 + 0x10) = uStack_c8._4_4_;
  *(undefined4 *)(in_x8 + 0x14) = local_b4;
  *(undefined4 *)(in_x8 + 0x18) = uStack_a4;
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0041062c to 00510637 has its CatchHandler @ 00410ba8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00410638  Align  size=240

/* OVR::Quat<float>::Align(OVR::Vector3<float> const&, OVR::Vector3<float> const&) */

float OVR::Quat<float>::Align(Vector3 *param_1,Vector3 *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = *(float *)param_2;
  fVar1 = *(float *)(param_2 + 4);
                    /* try { // try from 0041063c to 0051068f has its CatchHandler @ 00410ba4 */
  fVar2 = *(float *)(param_2 + 8);
  fVar7 = fVar1 + *(float *)(param_1 + 4);
  fVar4 = fVar3 + *(float *)param_1;
  fVar8 = fVar2 + *(float *)(param_1 + 8);
  fVar5 = SQRT(fVar7 * fVar7 + fVar4 * fVar4 + fVar8 * fVar8);
  fVar6 = 1.0 / fVar5;
  if (fVar5 == 0.0) {
    fVar6 = fVar5;
  }
  if (0.0 < fVar1 * fVar7 * fVar6 + fVar4 * fVar6 * fVar3 + fVar8 * fVar6 * fVar2) {
                    /* try { // try from 00410694 to 005106e7 has its CatchHandler @ 00410ba0 */
    return fVar1 * fVar8 * fVar6 - fVar2 * fVar7 * fVar6;
  }
  if (ABS(fVar1) < ABS(fVar3)) {
    fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3);
    fVar6 = 1.0 / fVar1;
    if (fVar1 <= 0.0) {
      fVar6 = fVar1;
    }
                    /* try { // try from 004106ec to 0051073f has its CatchHandler @ 00410b9c */
    return fVar6 * -fVar2;
  }
  return 0.0;
}


// ==== 00410f74  isCurrentlyTrackable  size=64

/* OVR::Guardian::SpatialAnchor::isCurrentlyTrackable() const */

bool __thiscall OVR::Guardian::SpatialAnchor::isCurrentlyTrackable(SpatialAnchor *this)

{
  if (this[0x70] != (SpatialAnchor)0x0) {
    return true;
  }
                    /* try { // try from 00410f8c to 0051100f has its CatchHandler @ 00410e88 */
  if (*(long *)(this + 0x50) != 0) {
    return this[0x10] != (SpatialAnchor)0x0;
  }
  return this[0x10] != (SpatialAnchor)0x0 && this[0x11] != (SpatialAnchor)0x0;
}


// ==== 00410fb4  getDebugDumpString  size=588

/* OVR::Guardian::SpatialAnchor::getDebugDumpString() const */

void OVR::Guardian::SpatialAnchor::getDebugDumpString(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  bool bVar6;
  ulong in_x0;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *in_x8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  code *local_c8;
  char *local_c0;
  ulong local_b0;
  ulong local_a8;
  char *local_a0;
  code *pcStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  code *pcStack_78;
  ulong local_70;
  undefined8 uStack_68;
  ulong local_60;
  undefined8 uStack_58;
  long local_50;
  code *pcStack_48;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  getDebugTypeStr();
                    /* catch() { ... } // from try @ 00410eac with catch @ 00410ff8 */
  bVar6 = *(char *)(in_x0 + 0x70) != '\0';
  puVar1 = (undefined8 *)(in_x0 + 0xa8);
  if (bVar6) {
    puVar1 = (undefined8 *)(in_x0 + 0x78);
  }
  puVar2 = (undefined8 *)(in_x0 + 0xb0);
                    /* try { // try from 00411010 to 00511067 has its CatchHandler @ 00411010
                       catch() { ... } // from try @ 00411010 with catch @ 00411010
                       catch() { ... } // from try @ 00411134 with catch @ 00411010
                       catch() { ... } // from try @ 00411350 with catch @ 00411010
                       catch() { ... } // from try @ 004113b8 with catch @ 00411010
                       catch() { ... } // from try @ 0041146c with catch @ 00411010 */
  if (bVar6) {
    puVar2 = (undefined8 *)(in_x0 + 0x80);
  }
  bVar6 = (local_d0 & 1) != 0;
  local_a0 = (char *)((ulong)&local_d0 | 1);
  if (bVar6) {
    local_a0 = local_c0;
  }
  local_90 = *(undefined8 *)(in_x0 + 8);
  local_e0 = *puVar1;
  uStack_d8 = *puVar2;
  local_50 = in_x0 + 0x14;
  pcStack_98 = (code *)(local_d0 >> 1 & 0x7f);
  if (bVar6) {
    pcStack_98 = local_c8;
  }
  local_70 = (ulong)*(byte *)(in_x0 + 0x10);
  local_60 = (ulong)*(byte *)(in_x0 + 0x11);
  local_a8 = 0;
  uStack_88 = 0;
  pcStack_78 = FUN_003264c0;
  uStack_68 = 0;
                    /* try { // try from 00411068 to 0051106f has its CatchHandler @ 004114a0 */
  uStack_58 = 0;
  pcStack_48 = FUN_003337e4;
  local_b0 = in_x0;
  local_80 = (undefined1 *)&local_e0;
  fmt::v8::vformat("  Anchor data: addr = {}, type = {}, handle_ = {}, uuid = {}, isLocateable_ = {}, got6DofPose_ = {},\n              lastKnownRenderSpaceFromAnchor_: {}\n"
                   ,0x97,0xf77fede,&local_b0);
  if ((local_d0 & 1) != 0) {
    operator_delete(local_c0);
  }
  if (*(ulong *)(in_x0 + 0x30) != 0) {
                    /* try { // try from 004110b0 to 005110b7 has its CatchHandler @ 00411498 */
    local_c8 = FUN_003336b4;
    local_d0 = *(ulong *)(in_x0 + 0x30);
    fmt::v8::vformat(&local_b0,"{}\n",3,0xf,&local_d0);
    uVar3 = local_b0 >> 1 & 0x7f;
    pcVar5 = (char *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar3 = local_a8;
      pcVar5 = local_a0;
    }
                    /* try { // try from 004110ec to 005110f3 has its CatchHandler @ 00411494 */
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(in_x8,pcVar5,uVar3);
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  if (*(ulong *)(in_x0 + 0x40) != 0) {
    local_c8 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OVR::Guardian::SurfaceData,fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>>
    ;
                    /* try { // try from 0041112c to 00511133 has its CatchHandler @ 004114a0 */
                    /* try { // try from 00411134 to 0051116f has its CatchHandler @ 00411010 */
    local_d0 = *(ulong *)(in_x0 + 0x40);
    fmt::v8::vformat(&local_b0,"{}\n",3,0xf,&local_d0);
    uVar3 = local_b0 >> 1 & 0x7f;
    pcVar5 = (char *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar3 = local_a8;
      pcVar5 = local_a0;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(in_x8,pcVar5,uVar3);
    if ((local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
                    /* try { // try from 00411170 to 00511187 has its CatchHandler @ 00411478 */
  if (*(ulong *)(in_x0 + 0x50) != 0) {
    local_c8 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<OVR::Guardian::RoomEntityData,fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>>
    ;
    local_d0 = *(ulong *)(in_x0 + 0x50);
    fmt::v8::vformat(&local_b0,"{}\n",3,0xf,&local_d0);
    uVar3 = (ulong)((byte)local_b0 >> 1);
    pcVar5 = (char *)((ulong)&local_b0 | 1);
    if ((local_b0 & 1) != 0) {
      uVar3 = local_a8;
      pcVar5 = local_a0;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append(in_x8,pcVar5,uVar3);
                    /* try { // try from 004111c8 to 005111df has its CatchHandler @ 00411490 */
    if (((byte)local_b0 & 1) != 0) {
      operator_delete(local_a0);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 004112f8  isValid  size=56

/* OVR::Guardian::SpatialAnchor::isValid() const */

bool __thiscall OVR::Guardian::SpatialAnchor::isValid(SpatialAnchor *this)

{
  SpatialAnchor *pSVar1;
  SpatialAnchor *pSVar2;
  
  pSVar1 = this + 0xb0;
  pSVar2 = this + 0xa8;
  if (this[0x70] != (SpatialAnchor)0x0) {
    pSVar1 = this + 0x80;
    pSVar2 = this + 0x78;
  }
  return *(long *)pSVar2 != 0 || *(long *)pSVar1 != 0;
}


// ==== 00411330  getHandle  size=8

/* OVR::Guardian::SpatialAnchor::getHandle() const */

undefined8 __thiscall OVR::Guardian::SpatialAnchor::getHandle(SpatialAnchor *this)

{
  return *(undefined8 *)(this + 8);
}


// ==== 00411338  getGuardianData  size=44

/* OVR::Guardian::SpatialAnchor::getGuardianData() const */

void OVR::Guardian::SpatialAnchor::getGuardianData(void)

{
  long in_x0;
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *(long *)(in_x0 + 0x38);
                    /* try { // try from 00411348 to 0051134f has its CatchHandler @ 00411498 */
  *in_x8 = *(undefined8 *)(in_x0 + 0x30);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
                    /* try { // try from 00411350 to 0051138b has its CatchHandler @ 00411010 */
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 0041157c  setRoomEntityData  size=224

/* OVR::Guardian::SpatialAnchor::setRoomEntityData(std::__ndk1::shared_ptr<OVR::Guardian::RoomEntityData>)
    */

void __thiscall
OVR::Guardian::SpatialAnchor::setRoomEntityData(SpatialAnchor *this,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  
                    /* catch() { ... } // from try @ 004114f4 with catch @ 00411588 */
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
                    /* try { // try from 004115a0 to 005115eb has its CatchHandler @ 004115a0
                       catch() { ... } // from try @ 004115a0 with catch @ 004115a0
                       catch() { ... } // from try @ 004115f8 with catch @ 004115a0 */
    FUN_00506170(1,lVar2 + 8);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x58);
  *(undefined8 *)(this + 0x50) = uVar1;
  *(long *)(this + 0x58) = lVar2;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x48);
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
                    /* try { // try from 004115ec to 005115f7 has its CatchHandler @ 00411674 */
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
                    /* try { // try from 004115f8 to 0051168f has its CatchHandler @ 004115a0 */
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
  }
  p_Var3 = *(__shared_weak_count **)(this + 0x38);
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  if ((p_Var3 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Var3 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    return;
  }
  return;
}


// ==== 0041165c  cacheOriginalGuardianDataEditMode  size=120

/* OVR::Guardian::SpatialAnchor::cacheOriginalGuardianDataEditMode() */

void __thiscall OVR::Guardian::SpatialAnchor::cacheOriginalGuardianDataEditMode(SpatialAnchor *this)

{
  undefined8 uVar1;
  long lVar2;
  __shared_weak_count *this_00;
  
  uVar1 = *(undefined8 *)(this + 0x30);
  lVar2 = *(long *)(this + 0x38);
                    /* catch() { ... } // from try @ 004115ec with catch @ 00411674 */
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  this_00 = *(__shared_weak_count **)(this + 0x68);
  *(undefined8 *)(this + 0x60) = uVar1;
  *(long *)(this + 0x68) = lVar2;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 004116d4  getOriginalGuardianDataEditMode  size=44

/* OVR::Guardian::SpatialAnchor::getOriginalGuardianDataEditMode() */

void OVR::Guardian::SpatialAnchor::getOriginalGuardianDataEditMode(void)

{
  long in_x0;
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *(long *)(in_x0 + 0x68);
  *in_x8 = *(undefined8 *)(in_x0 + 0x60);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 00411700  clearOriginalGuardianDataEditMode  size=84

/* OVR::Guardian::SpatialAnchor::clearOriginalGuardianDataEditMode() */

void __thiscall OVR::Guardian::SpatialAnchor::clearOriginalGuardianDataEditMode(SpatialAnchor *this)

{
  long lVar1;
  __shared_weak_count *this_00;
  
  this_00 = *(__shared_weak_count **)(this + 0x68);
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  if ((this_00 != (__shared_weak_count *)0x0) &&
     (lVar1 = FUN_005061a0(0xffffffffffffffff,this_00 + 8), lVar1 == 0)) {
    (**(code **)(*(long *)this_00 + 0x10))(this_00);
    std::__ndk1::__shared_weak_count::__release_weak(this_00);
    return;
  }
  return;
}


// ==== 00411754  setIsLocateable  size=12

/* OVR::Guardian::SpatialAnchor::setIsLocateable(bool) */

void __thiscall OVR::Guardian::SpatialAnchor::setIsLocateable(SpatialAnchor *this,bool param_1)

{
  this[0x10] = (SpatialAnchor)param_1;
  return;
}


// ==== 00411760  setAutomationTestOverride  size=56

/* OVR::Guardian::SpatialAnchor::setAutomationTestOverride(bool,
   OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag> const&, OVR::Pose<float> const&) */

void __thiscall
OVR::Guardian::SpatialAnchor::setAutomationTestOverride
          (SpatialAnchor *this,bool param_1,Uuid *param_2,Pose *param_3)

{
  undefined8 uVar1;
  
  this[0x70] = (SpatialAnchor)param_1;
  uVar1 = *(undefined8 *)param_2;
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(this + 0x78) = uVar1;
  if (this + 0x88 != (SpatialAnchor *)param_3) {
    uVar1 = *(undefined8 *)param_3;
    *(undefined8 *)(this + 0x90) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(this + 0x88) = uVar1;
    uVar1 = *(undefined8 *)(param_3 + 0x10);
    *(undefined4 *)(this + 0xa0) = *(undefined4 *)(param_3 + 0x18);
    *(undefined8 *)(this + 0x98) = uVar1;
  }
  return;
}


// ==== 00411798  updateSpace  size=8

/* OVR::Guardian::SpatialAnchor::updateSpace(XrSpace_T*) */

void __thiscall OVR::Guardian::SpatialAnchor::updateSpace(SpatialAnchor *this,XrSpace_T *param_1)

{
  *(XrSpace_T **)(this + 8) = param_1;
  return;
}


// ==== 00412384  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=220

/* auto fmt::v8::formatter<OVR::Guardian::SurfaceData, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char> >(OVR::Guardian::SurfaceData
   const&, fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined8 __thiscall
fmt::v8::formatter<OVR::Guardian::SurfaceData,char,void>::
format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (formatter<OVR::Guardian::SurfaceData,char,void> *this,SurfaceData *param_1,
          basic_format_context *param_2)

{
  long lVar1;
  undefined8 uVar2;
  SurfaceData *local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  SurfaceData *local_90;
  code *pcStack_88;
  SurfaceData *local_80;
  code *pcStack_78;
  ulong local_70;
  undefined8 uStack_68;
  SurfaceData *local_60;
  code *pcStack_58;
  long local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 00412388 to 005123c3 has its CatchHandler @ 00412078 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_90 = param_1 + 0x40;
  uVar2 = *(undefined8 *)param_2;
  local_a0 = (ulong)*(uint *)(param_1 + 4);
                    /* try { // try from 004123c4 to 005123cb has its CatchHandler @ 00412a48 */
  local_70 = (ulong)*(uint *)(param_1 + 0x38);
  pcStack_88 = FUN_003264c0;
                    /* try { // try from 004123cc to 005124bf has its CatchHandler @ 00412078 */
  local_60 = param_1 + 0x50;
  pcStack_58 = FUN_003337e4;
  uStack_a8 = 0;
  pcStack_78 = FUN_0039a6e8;
  uStack_68 = 0;
  local_50 = (*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 2) * -0x5555555555555555;
  local_40 = (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 2) * -0x5555555555555555;
  uStack_98 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  local_b0 = param_1;
  local_80 = param_1;
  FUN_0031c194(uVar2,
               "  SurfaceData: addr = {}, id = {}, uuid = {}, surfaceType = {}, \n               surfaceDepth = {}, worldFromAnchor = {} numLocalSurfacePoints = {}, \n               numSurfacePoints = {}"
               ,0xb9,0x44f9ff2e,&local_b0,0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00412460  format_custom_arg<OVR::Guardian::RoomEntityData,fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>>  size=84

/* void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >::format_custom_arg<OVR::Guardian::RoomEntityData,
   fmt::v8::formatter<OVR::Guardian::RoomEntityData, char, void> >(void*,
   fmt::v8::basic_format_parse_context<char, fmt::v8::detail::error_handler>&,
   fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

void fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
     format_custom_arg<OVR::Guardian::RoomEntityData,fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>>
               (void *param_1,basic_format_parse_context *param_2,basic_format_context *param_3)

{
  long lVar1;
  undefined8 uVar2;
  formatter<OVR::Guardian::RoomEntityData,char,void> afStack_30 [8];
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar2 = formatter<OVR::Guardian::RoomEntityData,char,void>::
          format<fmt::v8::basic_format_context<fmt::v8::appender,char>>(afStack_30,param_1,param_3);
  *(undefined8 *)param_3 = uVar2;
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004124b4  format<fmt::v8::basic_format_context<fmt::v8::appender,char>>  size=284

/* auto fmt::v8::formatter<OVR::Guardian::RoomEntityData, char,
   void>::format<fmt::v8::basic_format_context<fmt::v8::appender, char>
   >(OVR::Guardian::RoomEntityData const&, fmt::v8::basic_format_context<fmt::v8::appender, char>&)
    */

undefined8 __thiscall
fmt::v8::formatter<OVR::Guardian::RoomEntityData,char,void>::
format<fmt::v8::basic_format_context<fmt::v8::appender,char>>
          (formatter<OVR::Guardian::RoomEntityData,char,void> *this,RoomEntityData *param_1,
          basic_format_context *param_2)

{
  long lVar1;
  undefined8 uVar2;
  RoomEntityData *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  RoomEntityData *local_a0;
  code *pcStack_98;
  long local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 uStack_78;
  RoomEntityData *local_70;
  code *pcStack_68;
  long local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 uStack_48;
  RoomEntityData *local_40;
  ulong uStack_38;
  long local_28;
  
                    /* try { // try from 004124c0 to 005124cf has its CatchHandler @ 004129ec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a0 = param_1 + 8;
  uVar2 = *(undefined8 *)param_2;
                    /* try { // try from 004124e4 to 005124f3 has its CatchHandler @ 004129e8 */
  local_b0 = (ulong)*(uint *)param_1;
  pcStack_98 = FUN_003264c0;
                    /* try { // try from 00412508 to 00512517 has its CatchHandler @ 004129e4 */
  local_70 = param_1 + 0x60;
  pcStack_68 = FUN_003337e4;
                    /* try { // try from 00412530 to 0051253f has its CatchHandler @ 004129e0 */
  uStack_b8 = 0;
                    /* try { // try from 00412558 to 00512563 has its CatchHandler @ 004129dc */
  uStack_a8 = 0;
  local_90 = *(long *)(param_1 + 0x20) - *(long *)(param_1 + 0x18) >> 2;
  local_80 = *(long *)(param_1 + 0x50) - *(long *)(param_1 + 0x48) >> 2;
  uStack_38 = (ulong)((byte)param_1[0xb0] >> 1);
  local_40 = param_1 + 0xb1;
  if (((byte)param_1[0xb0] & 1) != 0) {
    uStack_38 = *(ulong *)(param_1 + 0xb8);
    local_40 = *(RoomEntityData **)(param_1 + 0xc0);
  }
  local_60 = (*(long *)(param_1 + 0x88) - *(long *)(param_1 + 0x80) >> 2) * 0x6db6db6db6db6db7;
                    /* try { // try from 00412574 to 0051257f has its CatchHandler @ 004129d8 */
  local_50 = (*(long *)(param_1 + 0xa0) - *(long *)(param_1 + 0x98) >> 2) * -0x5555555555555555;
  uStack_88 = 0;
  uStack_78 = 0;
                    /* try { // try from 00412598 to 005125a3 has its CatchHandler @ 004129d4 */
  uStack_58 = 0;
  uStack_48 = 0;
  local_c0 = param_1;
  FUN_0031c194(uVar2,
               "  RoomEntityData: addr = {}, id = {}, uuid = {}, numSurfaceIds = {}, numKeySurfaceIds = {}\n                  worldFromLocal = {}, numLocalFromAnchors = {}, numKeypoints = {}, roomType={}"
               ,0xba,0xd44f44f2e,&local_c0,0);
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004125cc to 005125d7 has its CatchHandler @ 004129d0 */
    __stack_chk_fail();
  }
  return uVar2;
}


// ==== 00415660  getDebugDumpString  size=120

/* OVR::Guardian::SpatialAnchorContainer::getDebugDumpString() const */

void __thiscall
OVR::Guardian::SpatialAnchorContainer::getDebugDumpString(SpatialAnchorContainer *this)

{
  long lVar1;
  SpatialAnchorContainer *local_70;
  undefined8 uStack_68;
  SpatialAnchorContainer *local_60;
  code *pcStack_58;
  SpatialAnchorContainer *local_50;
  undefined8 uStack_48;
  SpatialAnchorContainer *local_40;
  code *pcStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 004155c8 with catch @ 0041566c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_70 = this + 0x20;
  local_50 = this + 8;
                    /* catch() { ... } // from try @ 00415490 with catch @ 00415698
                       catch() { ... } // from try @ 00415634 with catch @ 00415698 */
  uStack_68 = 0;
  pcStack_58 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  uStack_48 = 0;
                    /* catch() { ... } // from try @ 004155b8 with catch @ 004156ac */
  pcStack_38 = fmt::v8::detail::value<fmt::v8::basic_format_context<fmt::v8::appender,char>>::
               format_custom_arg<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,fmt::v8::formatter<std::__ndk1::list<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>,std::__ndk1::allocator<std::__ndk1::shared_ptr<OVR::Guardian::SpatialAnchor>>>,char,void>>
  ;
  local_60 = local_70;
  local_40 = local_50;
  fmt::v8::vformat("transientAnchors_: {}\n{}\npersistentAnchors_: {}\n{}",0x32,0xfefe,&local_70);
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004156c8 to 005156ff has its CatchHandler @ 004156c8
                       catch() { ... } // from try @ 004156c8 with catch @ 004156c8
                       catch() { ... } // from try @ 0041573c with catch @ 004156c8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00416640  FUN_00416640  size=92

void FUN_00416640(undefined8 *param_1,undefined8 param_2)

{
  DumpsysEvent *this;
  
  this = (DumpsysEvent *)*param_1;
  *param_1 = param_2;
  if (this != (DumpsysEvent *)0x0) {
    *(undefined ***)this = &PTR__ReceivedSpaceSaveDumpsysEvent_00518a98;
    if (((byte)this[0x28] & 1) != 0) {
      operator_delete(*(void **)(this + 0x38));
    }
    dumpsys_log::DumpsysEvent::~DumpsysEvent(this);
    operator_delete(this);
    return;
  }
  return;
}


// ==== 00419d08  clear  size=100

/* std::__ndk1::__hash_table<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::__unordered_map_hasher<unsigned long,
   std::__ndk1::__hash_value_type<unsigned long, OVR::Guardian::ovrEnableComponentEvent>,
   std::__ndk1::hash<unsigned long>, std::__ndk1::equal_to<unsigned long>, true>,
   std::__ndk1::__unordered_map_equal<unsigned long, std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent>, std::__ndk1::equal_to<unsigned long>,
   std::__ndk1::hash<unsigned long>, true>,
   std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned long,
   OVR::Guardian::ovrEnableComponentEvent> > >::clear() */

void __thiscall
std::__ndk1::
__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
::clear(__hash_table<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::__unordered_map_hasher<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::hash<unsigned_long>,std::__ndk1::equal_to<unsigned_long>,true>,std::__ndk1::__unordered_map_equal<unsigned_long,std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>,std::__ndk1::equal_to<unsigned_long>,std::__ndk1::hash<unsigned_long>,true>,std::__ndk1::allocator<std::__ndk1::__hash_value_type<unsigned_long,OVR::Guardian::ovrEnableComponentEvent>>>
        *this)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  
  if (*(long *)(this + 0x18) != 0) {
    puVar1 = *(void **)(this + 0x10);
    while (puVar1 != (void *)0x0) {
      pvVar4 = (void *)*puVar1;
      operator_delete(puVar1);
      puVar1 = pvVar4;
    }
    lVar2 = *(long *)(this + 8);
    *(undefined8 *)(this + 0x10) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)this + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  return;
}


// ==== 0041a57c  formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,true>  size=248

/* auto 
   OSSDK::Sensors::v3::detail::formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,
   char>, true>(long, signed char, fmt::v8::basic_format_context<fmt::v8::appender, char>&) */

undefined8
OSSDK::Sensors::v3::detail::
formatTimeOrDuration<fmt::v8::basic_format_context<fmt::v8::appender,char>,true>
          (long param_1,char param_2,undefined8 *param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  char *local_70;
  undefined8 uStack_68;
  long local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 uStack_48;
  ulong local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  lVar3 = param_1 / 1000000000;
  uVar1 = (uint)param_2;
  lVar5 = param_1 % 1000000000;
  if ((int)uVar1 < 9) {
    iVar6 = uVar1 - 9;
    do {
      lVar5 = lVar5 / 10;
      bVar4 = iVar6 != -1;
      iVar6 = iVar6 + 1;
    } while (bVar4);
  }
  uVar7 = *param_3;
  local_60 = -lVar3;
  if (-1 < lVar3) {
    local_60 = lVar3;
  }
  local_50 = -lVar5;
  if (-1 < lVar5) {
    local_50 = lVar5;
  }
  local_40 = (ulong)uVar1;
  uStack_58 = 0;
  local_70 = "";
  if (param_1 < 0) {
    local_70 = "-";
  }
  uStack_48 = 0;
  uStack_68 = 0;
  uStack_38 = 0;
  FUN_0031c194(uVar7,&DAT_00225bfb,0x11,0x133c,&local_70,0);
  if (*(long *)(lVar2 + 0x28) == local_28) {
                    /* try { // try from 0041a668 to 0051a673 has its CatchHandler @ 0041ad4c */
    return uVar7;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0041ba20  hasGuardianId  size=224

/* OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId(unsigned int) const */

void OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId(uint param_1)

{
  long lVar1;
  long lVar2;
  uint in_w1;
  list *in_x2;
  long lVar3;
  long local_58;
  __shared_weak_count *p_Stack_50;
  long local_48;
  __shared_weak_count *local_40;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0041ba18 with catch @ 0041ba50 */
  getAnchorWithGuardianId((Guardian *)(ulong)in_w1,param_1 + 8,in_x2);
                    /* catch() { ... } // from try @ 0041ba08 with catch @ 0041ba60 */
  getAnchorWithGuardianId((Guardian *)(ulong)in_w1,param_1 + 0x20,in_x2);
                    /* catch() { ... } // from try @ 0041bad0 with catch @ 0041ba74 */
  if ((p_Stack_50 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,p_Stack_50 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)p_Stack_50 + 0x10))(p_Stack_50);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_50);
  }
                    /* try { // try from 0041bab0 to 0051bab3 has its CatchHandler @ 0041baf4 */
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
                    /* try { // try from 0041bac4 to 0051bacf has its CatchHandler @ 0041bafc */
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
                    /* try { // try from 0041bad0 to 0051bb13 has its CatchHandler @ 0041ba74 */
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* catch() { ... } // from try @ 0041bab0 with catch @ 0041baf4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0041bac4 with catch @ 0041bafc */
  __stack_chk_fail(local_48 != 0 || local_58 != 0);
}


// ==== 0041bb3c  hasGuardianId  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId(unsigned int)
   const */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::hasGuardianId
          (SpatialAnchorGuardianContainer *this,uint param_1)

{
  hasGuardianId((int)this - 200);
  return;
}


// ==== 0041bb44  getGuardianData  size=312

/* WARNING: Removing unreachable block (ram,0x0041bbdc) */
/* WARNING: Removing unreachable block (ram,0x0041bbec) */
/* OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData(unsigned int) */

void OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData(uint param_1)

{
  long lVar1;
  __shared_weak_count *this;
  long lVar2;
  uint in_w1;
  list *in_x2;
  undefined8 *in_x8;
  long lVar3;
  long *local_58;
  __shared_weak_count *local_50;
  long *local_48;
  __shared_weak_count *local_40;
  
  this = local_40;
                    /* try { // try from 0041bb50 to 0051bb53 has its CatchHandler @ 0041bb94 */
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0041bb64 to 0051bb6f has its CatchHandler @ 0041bb9c */
                    /* try { // try from 0041bb70 to 0051bbb3 has its CatchHandler @ 0041bb14 */
  getAnchorWithGuardianId((Guardian *)(ulong)in_w1,param_1 + 8,in_x2);
  if (local_48 == (long *)0x0) {
                    /* catch() { ... } // from try @ 0041bb50 with catch @ 0041bb94 */
    getAnchorWithGuardianId((Guardian *)(ulong)in_w1,param_1 + 0x20,in_x2);
                    /* catch() { ... } // from try @ 0041bb64 with catch @ 0041bb9c */
    local_48 = local_58;
    local_40 = local_50;
    if ((this != (__shared_weak_count *)0x0) &&
       (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    if (local_58 == (long *)0x0) {
      *in_x8 = 0;
      in_x8[1] = 0;
      goto LAB_0041bc1c;
    }
  }
  (**(code **)(*local_48 + 0x28))();
LAB_0041bc1c:
  if ((local_40 != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,local_40 + 8), lVar2 == 0)) {
    (**(code **)(*(long *)local_40 + 0x10))(local_40);
    std::__ndk1::__shared_weak_count::__release_weak(local_40);
  }
  if (*(long *)(lVar1 + 0x28) != lVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0041bcbc  getGuardianData  size=8

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData(unsigned int)
    */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getGuardianData
          (SpatialAnchorGuardianContainer *this,uint param_1)

{
  getGuardianData((int)this - 200);
  return;
}


// ==== 0041bd9c  getActiveGuardian  size=44

/* OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian() */

void OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian(void)

{
  long in_x0;
  undefined8 *in_x8;
  long lVar1;
  
                    /* try { // try from 0041bd9c to 0051be33 has its CatchHandler @ 0041bcfc */
  lVar1 = *(long *)(in_x0 + 0xd8);
  *in_x8 = *(undefined8 *)(in_x0 + 0xd0);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
                    /* catch() { ... } // from try @ 0041bd98 with catch @ 0041bdb4 */
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 0041bdc8  getActiveGuardian  size=44

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getActiveGuardian
          (SpatialAnchorGuardianContainer *this)

{
  undefined8 *in_x8;
  long lVar1;
  
                    /* catch() { ... } // from try @ 0041bd88 with catch @ 0041bdd0 */
  lVar1 = *(long *)(this + 0x10);
  *in_x8 = *(undefined8 *)(this + 8);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
                    /* catch() { ... } // from try @ 0041bd78 with catch @ 0041bde8 */
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 0041bdf4  getPreviousGuardian  size=44

/* OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian() */

void OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian(void)

{
  long in_x0;
  undefined8 *in_x8;
  long lVar1;
  
                    /* catch() { ... } // from try @ 0041bd50 with catch @ 0041be00 */
  lVar1 = *(long *)(in_x0 + 0xe8);
  *in_x8 = *(undefined8 *)(in_x0 + 0xe0);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
                    /* catch() { ... } // from try @ 0041bd40 with catch @ 0041be18 */
  return;
}


// ==== 0041be20  getPreviousGuardian  size=44

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getPreviousGuardian
          (SpatialAnchorGuardianContainer *this)

{
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *(long *)(this + 0x20);
  *in_x8 = *(undefined8 *)(this + 0x18);
  in_x8[1] = lVar1;
                    /* catch() { ... } // from try @ 0041be7c with catch @ 0041be34 */
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


// ==== 0041be4c  getLastActiveGuardian  size=44

/* OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian() */

void OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian(void)

{
  long in_x0;
  undefined8 *in_x8;
  long lVar1;
  
  lVar1 = *(long *)(in_x0 + 0xf8);
  *in_x8 = *(undefined8 *)(in_x0 + 0xf0);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
                    /* try { // try from 0041be74 to 0051be7b has its CatchHandler @ 0041bed0 */
  return;
}


// ==== 0041be78  getLastActiveGuardian  size=44

/* non-virtual thunk to OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian() */

void __thiscall
OVR::Guardian::SpatialAnchorGuardianContainer::getLastActiveGuardian
          (SpatialAnchorGuardianContainer *this)

{
  undefined8 *in_x8;
  long lVar1;
  
                    /* try { // try from 0041be7c to 0051beef has its CatchHandler @ 0041be34 */
  lVar1 = *(long *)(this + 0x30);
  *in_x8 = *(undefined8 *)(this + 0x28);
  in_x8[1] = lVar1;
  if (lVar1 != 0) {
    FUN_00506170(1,lVar1 + 8);
  }
  return;
}


