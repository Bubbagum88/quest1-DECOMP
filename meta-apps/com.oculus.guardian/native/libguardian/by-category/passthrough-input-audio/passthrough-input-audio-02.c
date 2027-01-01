// passthrough-input-audio part 2 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0033f880  OVR::Guardian::GuardianPassthroughOnDemand::~GuardianPassthroughOnDemand  [symbol]
//   0033f890  OVR::Guardian::GuardianPassthroughOnDemand::~GuardianPassthroughOnDemand  [symbol]
//   00471c0c  reflect::SerializeRPCRequest<MrIntrusionDetectionConfigV2>  [symbol]
//   002ee180  FUN_002ee180  [none]
//   002ee37c  FUN_002ee37c  [none]
//   003115a0  OVR::Guardian::GuardianInput::vfunction23  [class]
//   00311984  OVR::Guardian::GuardianInput::vfunction6  [class]
//   003119a4  OVR::Guardian::GuardianInput::vfunction25  [class]
//   003119cc  OVR::Guardian::GuardianInput::vfunction8  [class]
//   0031329c  OVR::Guardian::GuardianInput::InputSourceView::vfunction2  [class]
//   003133c4  OVR::Guardian::GuardianInput::vfunction19  [class]
//   0031366c  OVR::Guardian::GuardianInput::InputSourceView::vfunction1  [class]
//   003136d4  FUN_003136d4  [none]
//   00313724  FUN_00313724  [none]
//   00313768  FUN_00313768  [none]
//   003137d4  FUN_003137d4  [none]
//   00313848  OVR::Guardian::GuardianInput::InputSourceView::vfunction3  [class]
//   0031397c  OVR::Guardian::GuardianInput::InputSourceView::vfunction4  [class]
//   003139ec  OVR::Guardian::GuardianInput::InputSourceView::vfunction5  [class]
//   00313ac4  OVR::Guardian::GuardianInput::InputSourceView::vfunction6  [class]
//   00313b48  OVR::Guardian::GuardianInput::InputSourceView::vfunction7  [class]
//   00313d30  FUN_00313d30  [none]
//   00313db0  OVR::Guardian::GuardianInput::InputSourceView::vfunction8  [class]
//   00313e04  OVR::Guardian::GuardianInput::vfunction10  [class]
//   00313e5c  OVR::Guardian::GuardianInput::vfunction11  [class]
//   00313e7c  OVR::Guardian::GuardianInput::vfunction12  [class]
//   00313e9c  OVR::Guardian::GuardianInput::vfunction14  [class]
//   00313ea8  OVR::Guardian::GuardianInput::vfunction13  [class]
//   00313eb4  OVR::Guardian::GuardianInput::vfunction17  [class]
//   00313f10  OVR::Guardian::GuardianInput::vfunction15  [class]
//   0031402c  OVR::Guardian::GuardianInput::vfunction16  [class]
//   00314148  OVR::Guardian::GuardianInput::vfunction27  [class]
//   00314150  OVR::Guardian::GuardianInput::vfunction28  [class]
//   00314168  OVR::Guardian::GuardianInput::vfunction39  [class]
//   00314248  FUN_00314248  [none]
//   00314548  OVR::Guardian::GuardianInput::vfunction41  [class]
//   0031470c  OVR::Guardian::GuardianInput::vfunction5  [class]
//   0031471c  OVR::Guardian::GuardianInput::vfunction7  [class]
//   00314724  OVR::Guardian::GuardianInput::vfunction18  [class]
//   0031486c  OVR::Guardian::GuardianInput::vfunction22  [class]
//   00314914  OVR::Guardian::GuardianRoomboxMgr::vfunction6  [class]
//   00314984  OVR::Guardian::GuardianInput::vfunction30  [class]
//   003149a8  OVR::Guardian::GuardianInput::vfunction31  [class]
//   003149b0  OVR::Guardian::GuardianInput::vfunction32  [class]
//   0033f2cc  OVR::Guardian::GuardianPassthroughOnDemand::vfunction12  [class]
//   0033f44c  OVR::Guardian::GuardianPassthroughOnDemand::vfunction9  [class]
//   0033f45c  OVR::Guardian::GuardianPassthroughOnDemand::vfunction8  [class]
//   0033f4ec  OVR::Guardian::GuardianPassthroughOnDemand::vfunction11  [class]
//   0033f540  OVR::Guardian::GuardianPassthroughOnDemand::vfunction10  [class]
//   0033f818  OVR::Guardian::GuardianPassthroughOnDemand::vfunction15  [class]
//   0033f864  OVR::Guardian::GuardianPassthroughOnDemand::vfunction5  [class]
//   0033f86c  OVR::Guardian::GuardianPassthroughOnDemand::vfunction6  [class]
//   0033f878  OVR::Guardian::GuardianPassthroughOnDemand::vfunction7  [class]

// ==== 0033f880  OVR::Guardian::GuardianPassthroughOnDemand::~GuardianPassthroughOnDemand  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::~GuardianPassthroughOnDemand
          (GuardianPassthroughOnDemand *this)

{
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&(this->data).offset_0x58);
  return;
}


// ==== 0033f890  OVR::Guardian::GuardianPassthroughOnDemand::~GuardianPassthroughOnDemand  size=48

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::~GuardianPassthroughOnDemand
          (GuardianPassthroughOnDemand *this)

{
  this->vftablePtr = &vftable;
  FUN_002cfa48((long)&(this->data).offset_0x58);
  operator_delete(this);
  return;
}


// ==== 00471c0c  reflect::SerializeRPCRequest<MrIntrusionDetectionConfigV2>  size=628

/* bool reflect::SerializeRPCRequest<MrIntrusionDetectionConfigV2>(unsigned int, unsigned int,
   unsigned short, bool, reflect::TelemetryCollection, MrIntrusionDetectionConfigV2 const&,
   reflect::WriterBuffer&) */

undefined8
reflect::SerializeRPCRequest<MrIntrusionDetectionConfigV2>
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
  plVar7 = (long *)TypeInfoMgr<MrIntrusionDetectionConfigV2>::GetTypeInfo
                             (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                             );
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


// ==== 002ee180  FUN_002ee180  size=440

void FUN_002ee180(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined1 *puVar5;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_68 [8];
  __shared_weak_count *local_60;
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(char *)(param_1 + 0x48) != '\0') && (DAT_0020f910 < *(double *)(param_1 + 0x30))) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x90) + 0x270))();
    uVar7 = *(undefined8 *)(param_1 + 0x30);
    uVar6 = *(undefined8 *)(param_1 + 0x38);
    (**(code **)(**(long **)(param_1 + 0x98) + 0x150))(auStack_58,*(long **)(param_1 + 0x98));
                    /* try { // try from 002ee200 to 002ee22b has its CatchHandler @ 002ee340 */
    uVar3 = (**(code **)(**(long **)(param_1 + 0x98) + 0x30))();
    puVar5 = auStack_58;
    (**(code **)(*plVar2 + 0x30))(uVar7,uVar6,plVar2,"left");
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1,puVar5,uVar3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if ((*(char *)(param_1 + 0x68) != '\0') && (DAT_0020f910 < *(double *)(param_1 + 0x50))) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x90) + 0x270))();
    uVar7 = *(undefined8 *)(param_1 + 0x50);
    uVar6 = *(undefined8 *)(param_1 + 0x58);
    (**(code **)(**(long **)(param_1 + 0x98) + 0x150))(auStack_68,*(long **)(param_1 + 0x98));
                    /* try { // try from 002ee2b0 to 002ee2db has its CatchHandler @ 002ee338 */
    uVar3 = (**(code **)(**(long **)(param_1 + 0x98) + 0x30))();
    puVar5 = auStack_68;
    (**(code **)(*plVar2 + 0x30))(uVar7,uVar6,plVar2,"right");
    if ((local_60 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_60 + 1)), lVar4 == 0)) {
      (*local_60->vftablePtr->__cxa_pure_virtual)
                (local_60,extraout_x1_00,puVar5,uVar3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 002ee37c  FUN_002ee37c  size=256

void FUN_002ee37c(long param_1)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 extraout_x1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_58 [8];
  __shared_weak_count *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*(char *)(param_1 + 0x88) != '\0') && (DAT_0020f910 < *(double *)(param_1 + 0x70))) {
    plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x90) + 0x270))();
    uVar6 = *(undefined8 *)(param_1 + 0x70);
    uVar5 = *(undefined8 *)(param_1 + 0x78);
    (**(code **)(**(long **)(param_1 + 0x98) + 0x150))(auStack_58,*(long **)(param_1 + 0x98));
                    /* try { // try from 002ee3fc to 002ee41f has its CatchHandler @ 002ee47c */
    uVar3 = (**(code **)(**(long **)(param_1 + 0x98) + 0x30))();
    (**(code **)(*plVar2 + 0x38))(uVar6,uVar5,plVar2,auStack_58);
    if ((local_50 != (__shared_weak_count *)0x0) &&
       (lVar4 = FUN_005061a0(-1,(long *)(local_50 + 1)), lVar4 == 0)) {
      (*local_50->vftablePtr->__cxa_pure_virtual)
                (local_50,extraout_x1,uVar3,in_x3,in_x4,in_x5,in_x6,in_x7);
      std::__ndk1::__shared_weak_count::__release_weak(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003115a0  OVR::Guardian::GuardianInput::vfunction23  size=212

void __thiscall
OVR::Guardian::GuardianInput::vfunction23
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  undefined8 *in_x8;
  undefined8 uVar4;
  long *plVar5;
  undefined4 in_s0;
  undefined4 in_register_00005004;
  undefined8 in_register_00005008;
  undefined4 in_s1;
  float fVar6;
  undefined4 in_register_00005024;
  undefined8 in_d2;
  undefined8 uVar7;
  undefined4 in_s3;
  float fVar8;
  undefined4 in_register_00005064;
  undefined8 in_d4;
  undefined8 uVar9;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_50 [2];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0x42].data.field_0x20 == '\0') {
    uVar4 = *(undefined8 *)&this[0x3b].data.field_0x10;
    fVar6 = *(float *)&this[0x3b].data.field_0x18;
    uVar7 = *(undefined8 *)&(this->data).field_0x1c;
    fVar8 = *(float *)&(this->data).field_0x24;
    uVar9 = *(undefined8 *)&this[0x3b].data;
    in_x8[1] = *(undefined8 *)&this[0x3b].data.field_0x8;
    *in_x8 = uVar9;
    in_x8[2] = CONCAT44((float)((ulong)uVar4 >> 0x20) + (float)((ulong)uVar7 >> 0x20),
                        (float)uVar4 + (float)uVar7);
    *(float *)(in_x8 + 3) = fVar6 + fVar8;
  }
  else {
    plVar5 = *(long **)&this[0x42].data.field_0x18;
    auVar2._4_4_ = in_register_00005004;
    auVar2._0_4_ = in_s0;
    auVar2._8_8_ = in_register_00005008;
    FUN_002ca5f0(auVar2,CONCAT44(in_register_00005024,in_s1),in_d2,
                 CONCAT44(in_register_00005064,in_s3),in_d4,in_d5,in_d6,in_d7,local_50,
                 "root/headset",param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003115ec to 003115f7 has its CatchHandler @ 00311674 */
    puVar3 = (undefined8 *)(**(code **)(*plVar5 + 0x50))(plVar5,local_50);
    uVar4 = *puVar3;
    in_x8[1] = puVar3[1];
    *in_x8 = uVar4;
    uVar4 = puVar3[2];
    *(undefined4 *)(in_x8 + 3) = *(undefined4 *)(puVar3 + 3);
    in_x8[2] = uVar4;
    if (((byte)local_50[0] & 1) != 0) {
      operator_delete(local_40);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00311984  OVR::Guardian::GuardianInput::vfunction6  size=32

void __thiscall OVR::Guardian::GuardianInput::vfunction6(GuardianInput *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 4;
  }
  else {
    if (param_1 != 1) {
      return;
    }
    uVar1 = 2;
  }
  *(undefined4 *)&this[0x3a].vftablePtr = uVar1;
  return;
}


// ==== 003119a4  OVR::Guardian::GuardianInput::vfunction25  size=40

void __thiscall OVR::Guardian::GuardianInput::vfunction25(GuardianInput *this,undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (&this->data != (GuardianInput_data *)param_1) {
    uVar1 = *param_1;
    *(undefined8 *)&(this->data).field_0x8 = param_1[1];
    *(undefined8 *)&this->data = uVar1;
    uVar1 = param_1[2];
    *(undefined4 *)&(this->data).field_0x18 = *(undefined4 *)(param_1 + 3);
    *(undefined8 *)&(this->data).field_0x10 = uVar1;
  }
  return;
}


// ==== 003119cc  OVR::Guardian::GuardianInput::vfunction8  size=1172

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianInput::vfunction8
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,long *param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  __shared_weak_count *p_Var6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 extraout_x1_03;
  undefined8 extraout_x1_04;
  undefined8 extraout_x1_05;
  undefined8 extraout_x1_06;
  undefined8 *puVar9;
  ulong *puVar10;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0>,OVR::Pose<float>()>_vftable
  **pp_Var11;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1>,OVR::Pose<float>()>_vftable
  **pp_Var12;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2>,OVR::Pose<float>()>_vftable
  **pp_Var13;
  long *plVar14;
  operator_delete *poVar15;
  operator_delete *poVar16;
  operator_delete *poVar17;
  code *pcVar18;
  long *plVar19;
  float extraout_s0;
  undefined4 uVar20;
  undefined4 extraout_var;
  undefined8 uVar21;
  undefined8 extraout_var_00;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 uVar22;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 uVar23;
  float fVar24;
  ulong local_220 [2];
  void *local_210;
  long *local_208;
  __shared_weak_count *local_200;
  undefined1 auStack_1f8 [8];
  __shared_weak_count *local_1f0;
  ulong local_1e8 [2];
  void *local_1d8;
  undefined8 local_1d0;
  __shared_weak_count *local_1c8;
  undefined1 auStack_1c0 [8];
  __shared_weak_count *local_1b8;
  ulong local_1b0 [2];
  void *local_1a0;
  undefined8 local_198;
  __shared_weak_count *local_190;
  undefined1 auStack_188 [8];
  __shared_weak_count *local_180;
  ulong local_178 [2];
  void *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  float local_148;
  undefined8 local_140;
  __shared_weak_count *local_138;
  long *local_130;
  __shared_weak_count *local_128;
  long alStack_120 [4];
  long *local_100;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2>,OVR::Pose<float>()>_vftable
  *local_f0;
  GuardianInput *pGStack_e8;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2>,OVR::Pose<float>()>_vftable
  **local_d0;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1>,OVR::Pose<float>()>_vftable
  *local_c0;
  GuardianInput *pGStack_b8;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1>,OVR::Pose<float>()>_vftable
  **local_a0;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0>,OVR::Pose<float>()>_vftable
  *local_90;
  GuardianInput *pGStack_88;
  __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0>,OVR::Pose<float>()>_vftable
  **local_70;
  long local_58;
  
  uVar23 = _UNK_0020f568;
  uVar21 = _DAT_0020f560;
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar3._8_8_ = _UNK_0020f568;
  auVar3._0_8_ = _DAT_0020f560;
  *(undefined8 *)&this[0x42].data.field_0x18 = param_1._0_8_;
  this[0x42].data.field_0x20 = (byte)param_1._8_8_ & 1;
  local_140 = 0;
  local_138 = (__shared_weak_count *)0x0;
  uStack_158 = uVar23;
  local_160 = uVar21;
  local_150 = 0;
  local_148 = 0.0;
                    /* try { // try from 00311a28 to 00311a37 has its CatchHandler @ 0031203c */
  FUN_002ca5f0(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_178,"headset",param_1._8_8_,
               param_2,param_3,param_4,param_5,param_6);
  local_90 = &std::__ndk1::__function::
              __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_0>,OVR::Pose<float>()>
              ::vftable;
                    /* try { // try from 00311a54 to 00311a6f has its CatchHandler @ 00311ff8 */
  puVar9 = &local_160;
  puVar10 = local_178;
  pp_Var11 = &local_90;
  pGStack_88 = this;
  local_70 = &local_90;
  (**(code **)(*(long *)param_1._0_8_ + 0x18))(&local_130,param_1._0_8_,&local_140);
  if (&local_90 == local_70) {
    poVar15 = (operator_delete *)(*local_70)[1].~WarningDuringSetup;
LAB_00311a94:
    (*poVar15)(local_70);
  }
  else if (local_70 !=
           (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__0>,OVR::Pose<float>()>_vftable
            **)0x0) {
    poVar15 = (*local_70)[1].operator_delete;
    goto LAB_00311a94;
  }
  if (((byte)local_178[0] & 1) != 0) {
    operator_delete(local_168);
  }
  p_Var6 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_138 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1,puVar9,puVar10,pp_Var11,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  auVar4._8_8_ = uVar23;
  auVar4._0_8_ = uVar21;
  local_198 = 0;
  local_190 = (__shared_weak_count *)0x0;
  local_150 = 0;
  local_148 = 0.0;
  uStack_158 = uVar23;
  local_160 = uVar21;
                    /* try { // try from 00311aec to 00311afb has its CatchHandler @ 00311fb8 */
  FUN_002ca5f0(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_1b0,"rightcontroller",puVar9,
               puVar10,pp_Var11,param_4,param_5,param_6);
  local_c0 = &std::__ndk1::__function::
              __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_1>,OVR::Pose<float>()>
              ::vftable;
                    /* try { // try from 00311b18 to 00311b33 has its CatchHandler @ 00311f74 */
  puVar9 = &local_160;
  puVar10 = local_1b0;
  pp_Var12 = &local_c0;
  pGStack_b8 = this;
  local_a0 = &local_c0;
  (**(code **)(*(long *)param_1._0_8_ + 0x18))(auStack_188,param_1._0_8_,&local_198);
  if (&local_c0 == local_a0) {
    poVar16 = (operator_delete *)(*local_a0)[1].~Warning;
LAB_00311b58:
    (*poVar16)(local_a0);
  }
  else if (local_a0 !=
           (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__1>,OVR::Pose<float>()>_vftable
            **)0x0) {
    poVar16 = (*local_a0)[1].operator_delete;
    goto LAB_00311b58;
  }
  if (((byte)local_1b0[0] & 1) != 0) {
    operator_delete(local_1a0);
  }
  p_Var6 = local_190;
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_190 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_00,puVar9,puVar10,pp_Var12,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  auVar5._8_8_ = uVar23;
  auVar5._0_8_ = uVar21;
  local_1d0 = 0;
  local_1c8 = (__shared_weak_count *)0x0;
  local_150 = 0;
  local_148 = 0.0;
  uStack_158 = uVar23;
  local_160 = uVar21;
                    /* try { // try from 00311bb0 to 00311bbf has its CatchHandler @ 00311f34 */
  FUN_002ca5f0(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_1e8,"leftcontroller",puVar9,
               puVar10,pp_Var12,param_4,param_5,param_6);
  local_f0 = &std::__ndk1::__function::
              __func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::$_2>,OVR::Pose<float>()>
              ::vftable;
                    /* try { // try from 00311bdc to 00311bf7 has its CatchHandler @ 00311ef0 */
  puVar9 = &local_160;
  puVar10 = local_1e8;
  pp_Var13 = &local_f0;
  pGStack_e8 = this;
  local_d0 = &local_f0;
  (**(code **)(*(long *)param_1._0_8_ + 0x18))(auStack_1c0,param_1._0_8_,&local_1d0);
  if (&local_f0 == local_d0) {
    poVar17 = (operator_delete *)(*local_d0)[1].~SurfaceAdjustHeightState;
LAB_00311c1c:
    (*poVar17)(local_d0);
  }
  else if (local_d0 !=
           (__func<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2,std::__ndk1::allocator<OVR::Guardian::GuardianInput::InitSystemTransforms(OVR::Guardian::IGuardianTransformHierarchy*,bool)::__2>,OVR::Pose<float>()>_vftable
            **)0x0) {
    poVar17 = (*local_d0)[1].operator_delete;
    goto LAB_00311c1c;
  }
  if (((byte)local_1e8[0] & 1) != 0) {
    operator_delete(local_1d8);
  }
  p_Var6 = local_1c8;
  if ((local_1c8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_1c8 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_01,puVar9,puVar10,pp_Var13,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
                    /* try { // try from 00311c6c to 00311c6f has its CatchHandler @ 00311ee0 */
  lVar7 = (**(code **)(*local_130 + 0x58))();
  uVar23 = *(undefined8 *)(lVar7 + 0x10);
  fVar24 = *(float *)(lVar7 + 0x18);
                    /* try { // try from 00311c84 to 00311c8b has its CatchHandler @ 00311edc */
  puVar8 = (undefined8 *)(**(code **)(*local_130 + 0x58))(local_130);
  uStack_158 = puVar8[1];
  uVar22 = *puVar8;
  fVar24 = fVar24 + -1.0;
  uVar20 = 0;
  uVar21 = 0;
  uVar23 = CONCAT44((float)((ulong)uVar23 >> 0x20) + 0.0,(float)uVar23 + 0.0);
  plVar19 = *(long **)&this[0x42].data.field_0x18;
  local_208 = local_130;
  local_200 = local_128;
  local_160 = uVar22;
  local_150 = uVar23;
  local_148 = fVar24;
  if (local_128 != (__shared_weak_count *)0x0) {
    FUN_00506170(1,(long *)(local_128 + 1));
    fVar24 = extraout_s0;
    uVar20 = extraout_var;
    uVar21 = extraout_var_00;
  }
                    /* try { // try from 00311cc8 to 00311cd7 has its CatchHandler @ 00311ea4 */
  auVar2._4_4_ = uVar20;
  auVar2._0_4_ = fVar24;
  auVar2._8_8_ = uVar21;
  FUN_002ca5f0(auVar2,uVar23,uVar22,in_d3,in_d4,in_d5,in_d6,in_d7,local_220,"headsetDebug",puVar9,
               puVar10,pp_Var13,param_4,param_5,param_6);
  local_100 = (long *)0x0;
                    /* try { // try from 00311ce4 to 00311d03 has its CatchHandler @ 00311e60 */
  puVar9 = &local_160;
  puVar10 = local_220;
  plVar14 = alStack_120;
  (**(code **)(*plVar19 + 0x18))(auStack_1f8,plVar19,&local_208);
  if ((local_1f0 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_1f0 + 1)), lVar7 == 0)) {
    (*local_1f0->vftablePtr->__cxa_pure_virtual)
              (local_1f0,extraout_x1_02,puVar9,puVar10,plVar14,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_1f0);
  }
  if (alStack_120 == local_100) {
    pcVar18 = *(code **)(*local_100 + 0x20);
  }
  else {
    if (local_100 == (long *)0x0) goto LAB_00311d60;
    pcVar18 = *(code **)(*local_100 + 0x28);
  }
  (*pcVar18)();
LAB_00311d60:
  if (((byte)local_220[0] & 1) != 0) {
    operator_delete(local_210);
  }
  p_Var6 = local_200;
  if ((local_200 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_200 + 1)), lVar7 == 0)) {
    (*p_Var6->vftablePtr->__cxa_pure_virtual)
              (p_Var6,extraout_x1_03,puVar9,puVar10,plVar14,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var6);
  }
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_1b8 + 1)), lVar7 == 0)) {
    (*local_1b8->vftablePtr->__cxa_pure_virtual)
              (local_1b8,extraout_x1_04,puVar9,puVar10,plVar14,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_1b8);
  }
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_180 + 1)), lVar7 == 0)) {
    (*local_180->vftablePtr->__cxa_pure_virtual)
              (local_180,extraout_x1_05,puVar9,puVar10,plVar14,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_180);
  }
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar7 = FUN_005061a0(-1,(long *)(local_128 + 1)), lVar7 == 0)) {
    (*local_128->vftablePtr->__cxa_pure_virtual)
              (local_128,extraout_x1_06,puVar9,puVar10,plVar14,param_4,param_5,param_6);
    std::__ndk1::__shared_weak_count::__release_weak(local_128);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031329c  OVR::Guardian::GuardianInput::InputSourceView::vfunction2  size=272

void __thiscall
OVR::Guardian::GuardianInput::InputSourceView::vfunction2
          (InputSourceView *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11
          ,undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  uint uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  int iVar7;
  ulong uVar8;
  undefined8 extraout_x1;
  undefined8 *in_x8;
  InputSourceView_vftable *pIVar9;
  undefined8 in_d0;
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
  undefined8 in_d7;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  auVar3._8_8_ = in_register_00005008;
  auVar3._0_8_ = in_d0;
  auVar3 = std::__ndk1::recursive_mutex::lock
                     (auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                      (recursive_mutex *)&DAT_0052b528,param_1._0_8_,param_1._8_8_,param_2._0_8_,
                      param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
  pIVar9 = this[2].vftablePtr;
  if (pIVar9->~AcknowledgePrivacyState[0x30] != (~AcknowledgePrivacyState)0x0) {
                    /* try { // try from 003132e0 to 003132e7 has its CatchHandler @ 003133ac */
    auVar4._8_8_ = in_register_00005028;
    auVar4._0_8_ = in_d1;
    auVar5._8_8_ = in_register_00005048;
    auVar5._0_8_ = in_d2;
    auVar6._8_8_ = in_register_00005068;
    auVar6._0_8_ = in_d3;
    FUN_00313724(&local_58,auVar3,auVar4,auVar5,auVar6,in_d4,in_d5,in_d6,in_d7,
                 (long)pIVar9->~AcknowledgePrivacyState,extraout_x1,param_1._8_8_,param_2._0_8_,
                 param_2._8_8_,param_3._0_8_,param_3._8_8_,param_4._0_8_);
    in_x8[1] = uStack_50;
    *in_x8 = local_58;
    *(undefined4 *)(in_x8 + 3) = local_40;
    in_x8[2] = local_48;
    *(undefined1 *)((long)in_x8 + 0x1c) = 1;
    goto LAB_00313378;
  }
  uVar8 = FUN_003136d4((long)pIVar9,(uint *)(this + 1));
  iVar7 = (int)uVar8;
  if ((-1 < iVar7) && (iVar7 < *(int *)&pIVar9[0x34].vfunction2)) {
    uVar1 = *(uint *)((long)&pIVar9[0x33].vfunction6 + (uVar8 & 0xffffffff) * 0xc);
    if (uVar1 == 1) {
      FUN_00313768(in_x8,(long)pIVar9,iVar7);
      goto LAB_00313378;
    }
    if (((uVar1 & 0xe) != 0) && ((uVar1 & 0xe) == uVar1)) {
      FUN_003137d4(in_x8,(long)pIVar9,iVar7);
      goto LAB_00313378;
    }
  }
  *(undefined1 *)in_x8 = 0;
  *(undefined1 *)((long)in_x8 + 0x1c) = 0;
LAB_00313378:
  iVar7 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar7);
}


// ==== 003133c4  OVR::Guardian::GuardianInput::vfunction19  size=176

ulong __thiscall
OVR::Guardian::GuardianInput::vfunction19(GuardianInput *this,long param_1,undefined8 *param_2)

{
  long lVar1;
  double in_d0;
  undefined8 local_a0;
  undefined8 *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  ulong local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0;
  local_50 = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_40 = 0;
  local_3c = 0;
  uStack_58 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_60 = 0x2b;
  puStack_98 = &local_60;
  local_70 = 0;
  local_a0 = 0x2a;
  xrLocateSpace(*(undefined8 *)&this[1].data.field_0x8,*(undefined8 *)&this[1].data.field_0x10,
                (long)(in_d0 * DAT_0020f778),&local_a0);
  if (((uint)local_50 >> 1 & 1) != 0) {
    *(ulong *)param_1 = CONCAT44(uStack_38,local_3c);
    *(undefined4 *)(param_1 + 8) = local_34;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return local_50 >> 1 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031366c  OVR::Guardian::GuardianInput::InputSourceView::vfunction1  size=104

ulong __thiscall OVR::Guardian::GuardianInput::InputSourceView::vfunction1(InputSourceView *this)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  InputSourceView_vftable *pIVar4;
  
  pIVar4 = this[2].vftablePtr;
  uVar1 = FUN_003136d4((long)pIVar4,(uint *)(this + 1));
  if (((int)uVar1 < 0) || (*(int *)&pIVar4[0x34].vfunction2 <= (int)uVar1)) {
    uVar2 = 0;
    uVar3 = 0;
    uVar1 = 0;
  }
  else {
    uVar2 = *(uint *)((long)&pIVar4[0x33].vfunction6 + (uVar1 & 0xffffffff) * 0xc + 4);
    uVar1 = 0x100000000;
    uVar3 = uVar2 & 0xffffff00;
    uVar2 = uVar2 & 0xff;
  }
  return uVar1 | (uVar3 | uVar2);
}


// ==== 003136d4  FUN_003136d4  size=80

long FUN_003136d4(long param_1,uint *param_2)

{
  long lVar1;
  uint *puVar2;
  
  if (0 < *(int *)(param_1 + 0x1048)) {
    lVar1 = 0;
    puVar2 = (uint *)(param_1 + 0x101c);
    do {
      if (((puVar2[-1] & *param_2) != 0) && ((*puVar2 & param_2[1]) != 0)) {
        return lVar1;
      }
      lVar1 = lVar1 + 1;
      puVar2 = puVar2 + 3;
    } while (lVar1 < *(int *)(param_1 + 0x1048));
  }
  return 0xffffffff;
}


// ==== 00313724  FUN_00313724  size=68

void FUN_00313724(undefined8 *param_1,undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined8 param_6,
                 undefined8 param_7,undefined8 param_8,undefined8 param_9,long param_10,
                 undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16,undefined8 param_17)

{
  long *plVar1;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  double dVar2;
  undefined1 auVar3 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  undefined8 in_stack_00000028;
  
  plVar1 = *(long **)(param_10 + 0xe0);
  if (plVar1 != (long *)0x0) {
    dVar2 = (double)(**(code **)(*plVar1 + 0x30))(param_2._0_8_,plVar1);
    FUN_003d1144(param_1,dVar2,param_3,param_4,param_5._0_4_,(undefined1 *)(param_10 + 0x30));
    return;
  }
  auVar3._8_8_ = param_12;
  auVar3._0_8_ = param_11;
                    /* WARNING: Subroutine does not return */
  std::__ndk1::bad_function_call::~bad_function_call
            ((bad_function_call *)param_10,auVar3,param_13,param_14,param_15,param_16,param_17,
             unaff_x29,unaff_x30,unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,
             in_stack_00000010,in_stack_00000018,in_stack_00000020,in_stack_00000028);
}


// ==== 00313768  FUN_00313768  size=108

void FUN_00313768(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  
  uVar1 = *(uint *)(param_2 + (long)param_3 * 0xc + 0x1020);
  if ((uVar1 < 2) && ((*(byte *)(param_2 + (ulong)uVar1 * 0x48 + 0x9e8) >> 1 & 1) != 0)) {
    lVar3 = param_2 + (ulong)uVar1 * 0x48;
    uVar4 = *(undefined8 *)(param_2 + 0x24);
    fVar5 = *(float *)(param_2 + 0x2c);
    uVar6 = *(undefined8 *)(lVar3 + 0xa00);
    fVar7 = *(float *)(lVar3 + 0xa08);
    uVar8 = *(undefined8 *)(lVar3 + 0x9f0);
    uVar2 = 1;
    param_1[1] = *(undefined8 *)(lVar3 + 0x9f8);
    *param_1 = uVar8;
    param_1[2] = CONCAT44((float)((ulong)uVar6 >> 0x20) + (float)((ulong)uVar4 >> 0x20),
                          (float)uVar6 + (float)uVar4);
    *(float *)(param_1 + 3) = fVar7 + fVar5;
  }
  else {
    uVar2 = 0;
    *(undefined1 *)param_1 = 0;
  }
  *(undefined1 *)((long)param_1 + 0x1c) = uVar2;
  return;
}


// ==== 003137d4  FUN_003137d4  size=116

void FUN_003137d4(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined8 uVar8;
  
  uVar1 = *(uint *)(param_2 + (long)param_3 * 0xc + 0x1020);
  if ((uVar1 < 2) && ((*(byte *)(param_2 + (ulong)uVar1 * 0x38 + 0xb0) & 10) != 0)) {
    lVar3 = param_2 + (ulong)uVar1 * 0x38;
    uVar4 = *(undefined8 *)(param_2 + 0x24);
    fVar5 = *(float *)(param_2 + 0x2c);
    uVar6 = *(undefined8 *)(lVar3 + 200);
    fVar7 = *(float *)(lVar3 + 0xd0);
    uVar8 = *(undefined8 *)(lVar3 + 0xb8);
    uVar2 = 1;
    param_1[1] = *(undefined8 *)(lVar3 + 0xc0);
    *param_1 = uVar8;
    param_1[2] = CONCAT44((float)((ulong)uVar6 >> 0x20) + (float)((ulong)uVar4 >> 0x20),
                          (float)uVar6 + (float)uVar4);
    *(float *)(param_1 + 3) = fVar7 + fVar5;
  }
  else {
    uVar2 = 0;
    *(undefined1 *)param_1 = 0;
  }
  *(undefined1 *)((long)param_1 + 0x1c) = uVar2;
  return;
}


// ==== 00313848  OVR::Guardian::GuardianInput::InputSourceView::vfunction3  size=308

void __thiscall
OVR::Guardian::GuardianInput::InputSourceView::vfunction3
          (InputSourceView *this,long *param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined8 uVar5;
  undefined8 *in_x8;
  long lVar6;
  undefined8 uVar7;
  undefined8 unaff_x20;
  undefined8 unaff_x21;
  undefined8 unaff_x22;
  InputSourceView_vftable *pIVar8;
  undefined8 unaff_x23;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 in_stack_00000000;
  undefined8 in_stack_ffffffffffffff98;
  undefined8 in_stack_ffffffffffffffa0;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 in_stack_ffffffffffffffb0;
  char cVar12;
  undefined4 in_stack_ffffffffffffffb4;
  undefined8 in_stack_ffffffffffffffd8;
  
  uVar4 = (ulong)param_2;
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  pIVar8 = this[2].vftablePtr;
  lVar3 = FUN_003136d4((long)pIVar8,(uint *)(this + 1));
  if (((int)lVar3 < 0) || (*(int *)&pIVar8[0x34].vfunction2 <= (int)lVar3)) {
LAB_00313944:
    cVar12 = '\0';
  }
  else {
    auVar9._8_8_ = uVar4;
    auVar9._0_8_ = extraout_x1;
    auVar10._8_8_ = in_x4;
    auVar10._0_8_ = in_x3;
    auVar11._8_8_ = in_x6;
    auVar11._0_8_ = in_x5;
    uVar5 = in_x7;
    (*this->vftablePtr->vfunction2)
              (this,auVar9,auVar10,auVar11,CONCAT88(in_stack_00000000,uVar5),
               in_stack_ffffffffffffff98,in_stack_ffffffffffffffa0,in_stack_ffffffffffffffa8,
               CONCAT44(in_stack_ffffffffffffffb4,in_stack_ffffffffffffffb0),lVar6,unaff_x29,
               unaff_x30,unaff_x23,in_stack_ffffffffffffffd8,unaff_x22,unaff_x21,unaff_x20);
    cVar12 = (char)in_stack_ffffffffffffffb4;
    if (cVar12 != '\0') {
      uVar4 = (*this->vftablePtr->vfunction6)(this);
      if (((uVar4 & 0xff00000000) != 0) && ((int)uVar4 == 1)) {
        uVar4 = (*this->vftablePtr->vfunction1)(this);
        iVar2 = (int)uVar4;
        if (((uVar4 & 0xff00000000) != 0) && (iVar2 == 4 || iVar2 == 2)) {
          pIVar8 = this[2].vftablePtr;
          lVar3 = ((ulong)param_1 & 0xffffffff) * 0x1c + (ulong)(iVar2 == 2) * 0x2d8;
          uVar7 = *(undefined8 *)((long)pIVar8 + lVar3 + 0xa68);
          in_x8[1] = *(undefined8 *)((long)pIVar8 + lVar3 + 0xa70);
          *in_x8 = uVar7;
          uVar7 = *(undefined8 *)((long)pIVar8 + lVar3 + 0xa78);
          *(undefined4 *)(in_x8 + 3) = *(undefined4 *)((long)pIVar8 + lVar3 + 0xa80);
          cVar12 = '\x01';
          in_x8[2] = uVar7;
          goto LAB_0031394c;
        }
      }
      goto LAB_00313944;
    }
  }
  *(undefined1 *)in_x8 = 0;
LAB_0031394c:
  *(char *)((long)in_x8 + 0x1c) = cVar12;
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031397c  OVR::Guardian::GuardianInput::InputSourceView::vfunction4  size=88

int __thiscall
OVR::Guardian::GuardianInput::InputSourceView::vfunction4
          (InputSourceView *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,ulong param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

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
  
  std::__ndk1::recursive_mutex::lock
            (in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(recursive_mutex *)&DAT_0052b528,
             param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 003139ac to 003139bb has its CatchHandler @ 003139d4 */
  (*this->vftablePtr->vfunction3)(this,(long *)(param_1._0_8_ & 0xffffffff),(uint)param_1._8_8_);
  iVar1 = std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  return iVar1;
}


// ==== 003139ec  OVR::Guardian::GuardianInput::InputSourceView::vfunction5  size=216

void __thiscall
OVR::Guardian::GuardianInput::InputSourceView::vfunction5(InputSourceView *this,long *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 in_x2;
  undefined8 in_x3;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined8 in_x6;
  undefined8 in_x7;
  undefined1 uVar3;
  undefined8 *in_x8;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined8 in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  long *in_stack_ffffffffffffff90;
  ulong in_stack_ffffffffffffff98;
  float in_stack_ffffffffffffffa0;
  undefined4 in_stack_ffffffffffffffa4;
  undefined8 in_stack_ffffffffffffffa8;
  undefined8 in_stack_ffffffffffffffb0;
  undefined8 in_stack_ffffffffffffffb8;
  float in_stack_ffffffffffffffc0;
  undefined4 in_stack_ffffffffffffffc4;
  
  lVar1 = tpidr_el0;
  lVar4 = *(long *)(lVar1 + 0x28);
  auVar5._8_8_ = in_x2;
  auVar5._0_8_ = 10;
  (*this->vftablePtr->vfunction4)
            (this,auVar5,in_x3,in_x4,in_x5,in_x6,in_x7,in_stack_ffffffffffffff80,
             in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
             CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),in_stack_ffffffffffffffa8
             ,in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
             CONCAT44(in_stack_ffffffffffffffc4,in_stack_ffffffffffffffc0),lVar4);
  auVar6._8_8_ = in_x2;
  auVar6._0_8_ = 5;
  iVar2 = (*this->vftablePtr->vfunction4)
                    (this,auVar6,in_x3,in_x4,in_x5,in_x6,in_x7,in_stack_ffffffffffffff80,
                     in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,in_stack_ffffffffffffff98,
                     CONCAT44(in_stack_ffffffffffffffa4,in_stack_ffffffffffffffa0),
                     in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8,
                     CONCAT44(in_stack_ffffffffffffffc4,in_stack_ffffffffffffffc0),lVar4);
  if (((char)in_stack_ffffffffffffffc4 == '\0') || ((char)in_stack_ffffffffffffffa4 == '\0')) {
    uVar3 = 0;
    *(undefined1 *)in_x8 = 0;
  }
  else {
    uVar3 = 1;
    in_x8[1] = in_stack_ffffffffffffffb0;
    *in_x8 = in_stack_ffffffffffffffa8;
    in_x8[2] = CONCAT44(((float)((ulong)in_stack_ffffffffffffffb8 >> 0x20) +
                        (float)(in_stack_ffffffffffffff98 >> 0x20)) * 0.5,
                        ((float)in_stack_ffffffffffffffb8 + (float)in_stack_ffffffffffffff98) * 0.5)
    ;
    *(float *)(in_x8 + 3) = (in_stack_ffffffffffffffc0 + in_stack_ffffffffffffffa0) * 0.5;
  }
  *(undefined1 *)((long)in_x8 + 0x1c) = uVar3;
  if (*(long *)(lVar1 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


// ==== 00313ac4  OVR::Guardian::GuardianInput::InputSourceView::vfunction6  size=132

ulong __thiscall OVR::Guardian::GuardianInput::InputSourceView::vfunction6(InputSourceView *this)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  InputSourceView_vftable *pIVar4;
  
  pIVar4 = this[2].vftablePtr;
  if (pIVar4->~AcknowledgePrivacyState[0x30] == (~AcknowledgePrivacyState)0x0) {
    uVar1 = FUN_003136d4((long)pIVar4,(uint *)(this + 1));
    if (((int)uVar1 < 0) || (*(int *)&pIVar4[0x34].vfunction2 <= (int)uVar1)) {
      uVar2 = 0;
      uVar3 = 0;
      uVar1 = 0;
    }
    else {
      uVar3 = (ulong)*(uint *)((long)&pIVar4[0x33].vfunction6 + (uVar1 & 0xffffffff) * 0xc);
      uVar1 = uVar3 & 0xffffff00;
      uVar3 = uVar3 & 0xff;
      uVar2 = 0x100000000;
    }
  }
  else {
    uVar1 = 0;
    uVar2 = 0x100000000;
    uVar3 = 0xe;
  }
  return uVar3 | uVar2 | uVar1;
}


// ==== 00313b48  OVR::Guardian::GuardianInput::InputSourceView::vfunction7  size=488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong __thiscall
OVR::Guardian::GuardianInput::InputSourceView::vfunction7
          (InputSourceView *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined8 param_5,undefined8 param_6,
          undefined8 param_7,undefined8 param_8,long *param_9,undefined8 param_10,
          undefined8 param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14,
          undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  float fVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ~AcknowledgePrivacyState *p_Var10;
  ~AcknowledgePrivacyState *p_Var11;
  undefined1 in_q1 [16];
  float in_s2;
  float in_s3;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined8 uVar17;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 uVar18;
  undefined8 in_stack_ffffffffffffff40;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 in_stack_ffffffffffffff50;
  undefined4 in_stack_ffffffffffffff58;
  undefined4 in_stack_ffffffffffffff5c;
  undefined8 in_stack_ffffffffffffff60;
  undefined8 in_stack_ffffffffffffff68;
  undefined8 in_stack_ffffffffffffff70;
  undefined4 in_stack_ffffffffffffff78;
  float in_stack_ffffffffffffff7c;
  undefined8 in_stack_ffffffffffffff80;
  undefined8 in_stack_ffffffffffffff88;
  undefined8 in_stack_ffffffffffffff90;
  float local_64;
  char local_5c;
  
  param_4._8_8_ = param_4._8_8_;
  lVar1 = tpidr_el0;
  lVar6 = *(long *)(lVar1 + 0x28);
  uVar4 = (*this->vftablePtr->vfunction6)(this);
  if ((uVar4 & 0xff00000000) != 0) {
    uVar3 = (uint)uVar4;
    if (((uVar4 & 0xe) == 0) || ((uVar3 & 0xe) != uVar3)) {
      if (uVar3 == 1) {
        lVar9 = 0;
        fVar5 = 3.4028235e+38;
        do {
          (*this->vftablePtr->vfunction3)
                    (this,(long *)(ulong)*(uint *)((long)&DAT_0023a370 + lVar9),(uint)param_1._8_8_)
          ;
          lVar9 = lVar9 + 4;
          if (local_64 <= fVar5 && local_5c != '\0') {
            fVar5 = local_64;
          }
        } while (lVar9 != 0x30);
        if (fVar5 != 3.4028235e+38) goto LAB_00313cdc;
      }
    }
    else {
      auVar12._8_8_ = param_1._8_8_;
      auVar12._0_8_ = extraout_x1;
      auVar14._8_8_ = param_2._8_8_;
      auVar14._0_8_ = param_2._0_8_;
      auVar15._8_8_ = param_3._8_8_;
      auVar15._0_8_ = param_3._0_8_;
      param_4 = CONCAT88(param_4._8_8_,param_4._0_8_);
      (*this->vftablePtr->vfunction2)
                (this,auVar12,auVar14,auVar15,param_4,in_stack_ffffffffffffff38,
                 in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                 CONCAT44(in_stack_ffffffffffffff5c,in_stack_ffffffffffffff58),
                 in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,in_stack_ffffffffffffff70,
                 CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78),
                 in_stack_ffffffffffffff80,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90);
      if (local_5c != '\0') {
        uVar4 = (*this->vftablePtr->vfunction1)(this);
        auVar16._8_8_ = extraout_x1_00;
        auVar16._0_8_ = uVar4;
        uVar4 = (ulong)((uVar4 & 0xff00000000) == 0 || (int)uVar4 != 4);
        p_Var10 = (&this[2].vftablePtr[0x35].~AcknowledgePrivacyState)[uVar4 * 3];
        fVar5 = local_64;
        uVar17 = _DAT_0020f560;
        uVar18 = _UNK_0020f568;
        if (p_Var10 !=
            (~AcknowledgePrivacyState *)(&this[2].vftablePtr[0x35].operator_delete)[uVar4 * 3]) {
          do {
            auVar13._0_8_ = auVar16._8_8_;
            if (local_5c == '\0') {
              auVar13._8_8_ = param_1._8_8_;
              std::bad_optional_access::~bad_optional_access
                        (auVar16._0_8_,auVar13,param_2._0_8_,param_2._8_8_,param_3._0_8_,
                         param_3._8_8_,param_4._0_8_,uVar17,uVar18,in_stack_ffffffffffffff40,
                         in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
                         CONCAT44(in_stack_ffffffffffffff5c,in_stack_ffffffffffffff58),
                         in_stack_ffffffffffffff60,in_stack_ffffffffffffff68,
                         in_stack_ffffffffffffff70,
                         CONCAT44(in_stack_ffffffffffffff7c,in_stack_ffffffffffffff78));
              goto LAB_00313d2c;
            }
            auVar2._8_8_ = uVar18;
            auVar2._0_8_ = uVar17;
            in_stack_ffffffffffffff58 = *(undefined4 *)(p_Var10 + 8);
            p_Var11 = p_Var10 + 0xc;
            in_stack_ffffffffffffff50 = *(undefined8 *)p_Var10;
            in_stack_ffffffffffffff40 = uVar17;
            in_stack_ffffffffffffff48 = uVar18;
            auVar16 = FUN_00313d30((float *)&stack0xffffffffffffff68,auVar2,in_q1,in_s2,in_s3,
                                   (float *)&stack0xffffffffffffff88,
                                   (float *)&stack0xffffffffffffff40);
            fVar5 = local_64;
            if (in_stack_ffffffffffffff7c <= local_64) {
              fVar5 = in_stack_ffffffffffffff7c;
            }
            p_Var10 = p_Var11;
            local_64 = fVar5;
          } while (p_Var11 !=
                   (~AcknowledgePrivacyState *)
                   (&this[2].vftablePtr[0x35].operator_delete)[uVar4 * 3]);
        }
LAB_00313cdc:
        uVar7 = (ulong)(uint)fVar5;
        uVar4 = uVar7 & 0x1ffffff00;
        uVar8 = 0x100000000;
        goto LAB_00313cec;
      }
    }
  }
  uVar7 = 0;
  uVar8 = 0;
  uVar4 = 0;
LAB_00313cec:
  if (*(long *)(lVar1 + 0x28) == lVar6) {
    return uVar8 | uVar7 & 0xff | uVar4;
  }
LAB_00313d2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00313d30  FUN_00313d30  size=128

void FUN_00313d30(float *param_1,undefined1 param_2 [16],undefined1 param_3 [16],float param_4,
                 float param_5,float *param_6,float *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  float fVar3;
  float extraout_s0;
  undefined4 extraout_var;
  undefined8 extraout_var_00;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  
  fVar4 = param_3._0_4_;
  uVar6 = param_3._4_4_;
  uVar8 = param_3._8_8_;
  fVar3 = FUN_002d1f54(param_6,param_7);
  auVar1._4_4_ = extraout_var;
  auVar1._0_4_ = fVar3;
  auVar1._8_8_ = extraout_var_00;
  auVar2._4_4_ = uVar6;
  auVar2._0_4_ = fVar4;
  auVar2._8_8_ = uVar8;
  fVar5 = fVar4;
  fVar7 = param_4;
  FUN_002d1ec8(auVar1,auVar2,param_4,param_5,param_6,(undefined8 *)(param_7 + 4));
  uVar8 = *(undefined8 *)(param_6 + 4);
  fVar9 = param_6[6];
  *param_1 = fVar3;
  param_1[1] = fVar4;
  param_1[2] = param_4;
  param_1[3] = param_5;
  *(ulong *)(param_1 + 4) =
       CONCAT44(fVar5 + (float)((ulong)uVar8 >> 0x20),extraout_s0 + (float)uVar8);
  param_1[6] = fVar7 + fVar9;
  return;
}


// ==== 00313db0  OVR::Guardian::GuardianInput::InputSourceView::vfunction8  size=84

bool __thiscall OVR::Guardian::GuardianInput::InputSourceView::vfunction8(InputSourceView *this)

{
  bool bVar1;
  long lVar2;
  InputSourceView_vftable *pIVar3;
  
  pIVar3 = this[2].vftablePtr;
  lVar2 = FUN_003136d4((long)pIVar3,(uint *)(this + 1));
  if (pIVar3->~AcknowledgePrivacyState[0x30] == (~AcknowledgePrivacyState)0x0) {
    if ((int)lVar2 < 0) {
      bVar1 = false;
    }
    else {
      bVar1 = (int)lVar2 < *(int *)&pIVar3[0x34].vfunction2;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


// ==== 00313e04  OVR::Guardian::GuardianInput::vfunction10  size=88

long * __thiscall OVR::Guardian::GuardianInput::vfunction10(GuardianInput *this)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = (long *)(*this->vftablePtr->vfunction11)(this);
  uVar2 = (**(code **)(*plVar1 + 0x38))();
  if ((uVar2 & 1) != 0) {
    return plVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x00313e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar1 = (long *)(*this->vftablePtr->vfunction12)(this);
  return plVar1;
}


// ==== 00313e5c  OVR::Guardian::GuardianInput::vfunction11  size=32

long __thiscall OVR::Guardian::GuardianInput::vfunction11(GuardianInput *this)

{
  GuardianInput_data *pGVar1;
  
  pGVar1 = (GuardianInput_data *)&this[0x3a].data.field_0x18;
  if (*(int *)&this[0x3a].vftablePtr != 2) {
    pGVar1 = &this[0x3a].data;
  }
  return (long)pGVar1;
}


// ==== 00313e7c  OVR::Guardian::GuardianInput::vfunction12  size=32

long __thiscall OVR::Guardian::GuardianInput::vfunction12(GuardianInput *this)

{
  GuardianInput_data *pGVar1;
  
  pGVar1 = &this[0x3a].data;
  if (*(int *)&this[0x3a].vftablePtr != 2) {
    pGVar1 = (GuardianInput_data *)&this[0x3a].data.field_0x18;
  }
  return (long)pGVar1;
}


// ==== 00313e9c  OVR::Guardian::GuardianInput::vfunction14  size=12

long __thiscall OVR::Guardian::GuardianInput::vfunction14(GuardianInput *this)

{
  return (long)&this[0x3a].data.field_0x18;
}


// ==== 00313ea8  OVR::Guardian::GuardianInput::vfunction13  size=12

long __thiscall OVR::Guardian::GuardianInput::vfunction13(GuardianInput *this)

{
  return (long)&this[0x3a].data;
}


// ==== 00313eb4  OVR::Guardian::GuardianInput::vfunction17  size=92

void __thiscall
OVR::Guardian::GuardianInput::vfunction17
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,long param_10,undefined8 param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  undefined8 extraout_x1;
  long *plVar1;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar2 [16];
  
  plVar1 = *(long **)(param_1._0_8_ + 0x20);
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0x30))(plVar1,&this[0x3a].data);
    this = *(GuardianInput **)(param_1._0_8_ + 0x20);
    param_1._0_8_ = extraout_x1;
    if (this != (GuardianInput *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00313f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*this->vftablePtr->vfunction7)(this);
      return;
    }
  }
  auVar2._8_8_ = param_1._8_8_;
  auVar2._0_8_ = param_1._0_8_;
                    /* WARNING: Subroutine does not return */
  std::__ndk1::bad_function_call::~bad_function_call
            ((bad_function_call *)this,auVar2,param_2,param_3,param_4,param_5,param_6,unaff_x29,
             unaff_x30,unaff_x20,unaff_x19,param_7,param_8,param_9,param_10,param_11,param_12);
}


// ==== 00313f10  OVR::Guardian::GuardianInput::vfunction15  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianInput::vfunction15
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *in_x8;
  undefined8 uVar5;
  long *plVar6;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_70 [2];
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  char local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0x42].data.field_0x20 == '\0') {
    plVar6 = (long *)(*this->vftablePtr->vfunction13)(this);
    (**(code **)(*plVar6 + 8))(&local_58);
    uVar3 = _UNK_0020f568;
    uVar5 = _DAT_0020f560;
    if (local_3c == '\0') {
      in_x8[2] = 0;
      *(undefined4 *)(in_x8 + 3) = 0;
      in_x8[1] = uVar3;
      *in_x8 = uVar5;
    }
    else {
      in_x8[1] = uStack_50;
      *in_x8 = local_58;
      *(undefined4 *)(in_x8 + 3) = local_40;
      in_x8[2] = local_48;
    }
  }
  else {
    plVar6 = *(long **)&this[0x42].data.field_0x18;
    auVar2._8_8_ = in_register_00005008;
    auVar2._0_8_ = in_d0;
    FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_70,"root/leftcontroller",
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00313f5c to 00313f67 has its CatchHandler @ 00314010 */
    puVar4 = (undefined8 *)(**(code **)(*plVar6 + 0x50))(plVar6,local_70);
    uVar5 = *puVar4;
    in_x8[1] = puVar4[1];
    *in_x8 = uVar5;
    uVar5 = puVar4[2];
    *(undefined4 *)(in_x8 + 3) = *(undefined4 *)(puVar4 + 3);
    in_x8[2] = uVar5;
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0031402c  OVR::Guardian::GuardianInput::vfunction16  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
OVR::Guardian::GuardianInput::vfunction16
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long *param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *in_x8;
  undefined8 uVar5;
  long *plVar6;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  ulong local_70 [2];
  void *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  char local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (this[0x42].data.field_0x20 == '\0') {
    plVar6 = (long *)(*this->vftablePtr->vfunction14)(this);
    (**(code **)(*plVar6 + 8))(&local_58);
    uVar3 = _UNK_0020f568;
    uVar5 = _DAT_0020f560;
    if (local_3c == '\0') {
      in_x8[2] = 0;
      *(undefined4 *)(in_x8 + 3) = 0;
      in_x8[1] = uVar3;
      *in_x8 = uVar5;
    }
    else {
      in_x8[1] = uStack_50;
      *in_x8 = local_58;
      *(undefined4 *)(in_x8 + 3) = local_40;
      in_x8[2] = local_48;
    }
  }
  else {
    plVar6 = *(long **)&this[0x42].data.field_0x18;
    auVar2._8_8_ = in_register_00005008;
    auVar2._0_8_ = in_d0;
    FUN_002ca5f0(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,local_70,"root/rightcontroller",
                 param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
                    /* try { // try from 00314078 to 00314083 has its CatchHandler @ 0031412c */
    puVar4 = (undefined8 *)(**(code **)(*plVar6 + 0x50))(plVar6,local_70);
    uVar5 = *puVar4;
    in_x8[1] = puVar4[1];
    *in_x8 = uVar5;
    uVar5 = puVar4[2];
    *(undefined4 *)(in_x8 + 3) = *(undefined4 *)(puVar4 + 3);
    in_x8[2] = uVar5;
    if (((byte)local_70[0] & 1) != 0) {
      operator_delete(local_60);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00314148  OVR::Guardian::GuardianInput::vfunction27  size=8

long __thiscall OVR::Guardian::GuardianInput::vfunction27(GuardianInput *this)

{
  return (long)&this[4].data.field_0x20;
}


// ==== 00314150  OVR::Guardian::GuardianInput::vfunction28  size=24

void __thiscall OVR::Guardian::GuardianInput::vfunction28(GuardianInput *this,long param_1)

{
  undefined8 *in_x8;
  GuardianInput_vftable *pGVar1;
  undefined8 uVar2;
  
  uVar2 = *(undefined8 *)&this[5].data;
  pGVar1 = this[5].vftablePtr;
  *(undefined4 *)(in_x8 + 2) = *(undefined4 *)&this[5].data.field_0x8;
  in_x8[1] = uVar2;
  *in_x8 = pGVar1;
  return;
}


// ==== 00314168  OVR::Guardian::GuardianInput::vfunction39  size=224

void __thiscall
OVR::Guardian::GuardianInput::vfunction39
          (GuardianInput *this,undefined1 param_1 [16],undefined1 param_2 [16],
          undefined1 param_3 [16],undefined1 param_4 [16],undefined1 param_5 [16],
          undefined1 param_6 [16],undefined8 param_7,undefined8 param_8,long *param_9,
          float *param_10,ulong param_11,undefined8 param_12,undefined8 param_13,undefined8 param_14
          ,undefined8 param_15,undefined8 param_16)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  long *plVar6;
  float *pfVar7;
  undefined8 uVar8;
  undefined4 in_s0;
  float fVar9;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined8 in_register_00005008;
  undefined8 extraout_var_01;
  undefined8 extraout_var_02;
  undefined1 in_q1 [16];
  float in_s2;
  undefined4 in_register_00005044;
  undefined4 in_s3;
  undefined1 in_register_00005064 [12];
  undefined1 in_q4 [16];
  undefined1 in_q5 [16];
  undefined8 in_d6;
  undefined8 in_d7;
  
  uVar8 = param_1._8_8_;
  pfVar7 = param_1._0_8_;
  if ((param_1 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
    fVar9 = pfVar7[4];
    in_s2 = pfVar7[6];
    in_register_00005044 = 0;
  }
  else {
    auVar1._4_4_ = in_register_00005004;
    auVar1._0_4_ = in_s0;
    auVar1._8_8_ = in_register_00005008;
    fVar9 = FUN_003c8cb0(auVar1,in_q1,in_s2,in_s3,pfVar7);
  }
  *(ulong *)&this[0x3c].data.field_0x18 = CONCAT44(in_s2,fVar9);
  *(undefined8 *)&this[0x3c].data.field_0x28 = 0;
  *(undefined8 *)&this[0x3c].data.field_0x20 = 0;
  this[0x3c].data.offset_0x38 = (void *)0x0;
  *(undefined8 *)&this[0x3c].data.field_0x30 = 0;
  *(undefined8 *)&this[0x3d].data = 0;
  this[0x3d].vftablePtr = (GuardianInput_vftable *)0x0;
  *(undefined8 *)&this[0x3d].data.field_0x10 = 0;
  *(undefined8 *)&this[0x3d].data.field_0x8 = 0;
  *(undefined8 *)&this[0x3d].data.field_0x20 = 0;
  *(undefined8 *)&this[0x3d].data.field_0x18 = 0;
  *(undefined8 *)&this[0x3d].data.field_0x30 = 0;
  *(undefined8 *)&this[0x3d].data.field_0x28 = 0;
  this[0x3e].vftablePtr = (GuardianInput_vftable *)0x0;
  this[0x3d].data.offset_0x38 = (void *)0x0;
  *(undefined8 *)&this[0x3e].data = 0;
  *(undefined4 *)&this[0x3e].data.field_0x8 = 1;
  *(ulong *)&this[0x3e].data.field_0xc = CONCAT44(in_s2,fVar9);
  *(undefined4 *)&this[0x3e].data.field_0x14 = 0;
  plVar6 = (long *)(*this->vftablePtr->vfunction14)(this);
  auVar2._4_4_ = extraout_var;
  auVar2._0_4_ = extraout_s0;
  auVar2._8_8_ = extraout_var_01;
  auVar4._4_12_ = in_register_00005064;
  auVar4._0_4_ = in_s3;
  FUN_00314248(auVar2,in_q1,CONCAT44(in_register_00005044,in_s2),auVar4,in_q4,in_q5,in_d6,in_d7,
               (long)this,plVar6,uVar8,(float *)&this[0x40].data.field_0x18,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4._0_8_);
  plVar6 = (long *)(*this->vftablePtr->vfunction13)(this);
  auVar3._4_4_ = extraout_var_00;
  auVar3._0_4_ = extraout_s0_00;
  auVar3._8_8_ = extraout_var_02;
  auVar5._4_12_ = in_register_00005064;
  auVar5._0_4_ = in_s3;
  FUN_00314248(auVar3,in_q1,CONCAT44(in_register_00005044,in_s2),auVar5,in_q4,in_q5,in_d6,in_d7,
               (long)this,plVar6,uVar8,(float *)&this[0x3e].data.field_0x18,param_2._8_8_,
               param_3._0_8_,param_3._8_8_,param_4._0_8_);
  return;
}


// ==== 00314248  FUN_00314248  size=768

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00314248(undefined1 param_1 [16],undefined1 param_2 [16],ulong param_3,
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined8 param_7,undefined8 param_8,long param_9,long *param_10,
                 undefined8 param_11,float *param_12,undefined8 param_13,undefined8 param_14,
                 undefined8 param_15,undefined8 param_16)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  ulong uVar6;
  undefined8 extraout_x0;
  undefined8 extraout_x1;
  float *pfVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 in_stack_ffffffffffffff30;
  undefined8 in_stack_ffffffffffffff38;
  undefined8 in_stack_ffffffffffffff40;
  undefined4 in_stack_ffffffffffffff48;
  undefined4 in_stack_ffffffffffffff4c;
  undefined8 in_stack_ffffffffffffff50;
  undefined8 in_stack_ffffffffffffff58;
  undefined8 in_stack_ffffffffffffff60;
  float in_stack_ffffffffffffff68;
  undefined4 in_stack_ffffffffffffff6c;
  float local_90;
  char local_8c;
  float afStack_88 [4];
  float local_78;
  float local_70;
  char local_6c;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  param_12[0x20] = 0.0;
  uVar12 = DAT_00528278;
  param_12[0x23] = 0.0;
  *(undefined8 *)param_12 = uVar12;
  *(undefined8 *)(param_12 + 0x21) = uVar12;
  pfVar7 = param_12;
  (**(code **)(*param_10 + 8))
            (afStack_88,param_1._0_4_,param_2._0_4_,param_3,param_4._0_4_,param_5._0_4_,
             param_6._0_4_,param_10);
  if (local_6c != '\0') {
    param_12[0x20] = 1.4013e-45;
    *param_12 = local_78;
    param_12[1] = local_70;
    fVar10 = local_70 + param_12[0x22];
    uVar11 = 0;
    uVar12 = 0;
    param_12[0x21] = local_78 + param_12[0x21];
    param_12[0x22] = fVar10;
    uVar6 = (**(code **)(*param_10 + 0x28))(param_10);
    uVar5 = (uint)uVar6;
    fVar13 = local_78;
    fVar14 = local_70;
    if (((uVar6 & 0xff00000000) == 0) || (uVar5 != 1)) {
      if (((uVar6 & 0xff00000000) != 0) && (((uVar6 & 0xe) != 0 && ((uVar5 & 0xe) == uVar5)))) {
        auVar18 = (**(code **)*param_10)(param_10);
        lVar9 = param_9 + (ulong)((auVar18 & (undefined1  [16])0xff00000000) ==
                                  (undefined1  [16])0x0 || auVar18._0_4_ != 4) * 0x18;
        uVar6 = (*(long *)(lVar9 + 0x10d8) - *(long *)(lVar9 + 0x10d0) >> 2) * -0x5555555555555555;
        if (0 < (int)uVar6) {
          lVar8 = 0;
          fVar15 = local_78;
          fVar16 = local_70;
          uVar19 = _DAT_0020f560;
          uVar20 = _UNK_0020f568;
          do {
            auVar17._0_8_ = auVar18._8_8_;
            local_78 = fVar15;
            local_70 = fVar16;
            if ((int)param_12[0x20] < 0x10) {
              if (local_6c == '\0') {
                auVar17._8_8_ = param_11;
                std::bad_optional_access::~bad_optional_access
                          (auVar18._0_8_,auVar17,pfVar7,param_13,param_14,param_15,param_16,uVar19,
                           uVar20,in_stack_ffffffffffffff30,in_stack_ffffffffffffff38,
                           in_stack_ffffffffffffff40,
                           CONCAT44(in_stack_ffffffffffffff4c,in_stack_ffffffffffffff48),
                           in_stack_ffffffffffffff50,in_stack_ffffffffffffff58,
                           in_stack_ffffffffffffff60,
                           CONCAT44(in_stack_ffffffffffffff6c,in_stack_ffffffffffffff68));
                goto LAB_00314544;
              }
              auVar4._8_8_ = uVar20;
              auVar4._0_8_ = uVar19;
              puVar1 = (undefined8 *)(*(long *)(lVar9 + 0x10d0) + lVar8);
              in_stack_ffffffffffffff48 = *(undefined4 *)(puVar1 + 1);
              in_stack_ffffffffffffff40 = *puVar1;
              auVar3._4_4_ = uVar11;
              auVar3._0_4_ = fVar10;
              auVar3._8_8_ = uVar12;
              in_stack_ffffffffffffff30 = uVar19;
              in_stack_ffffffffffffff38 = uVar20;
              FUN_00313d30((float *)&stack0xffffffffffffff58,auVar4,auVar3,(float)param_3,
                           (float)param_4._0_4_,afStack_88,(float *)&stack0xffffffffffffff30);
              auVar18._8_8_ = extraout_x1;
              auVar18._0_8_ = extraout_x0;
              fVar10 = param_12[0x20];
              uVar11 = 0;
              uVar12 = 0;
              param_12[0x20] = (float)((int)fVar10 + 1);
              param_12[(long)(int)fVar10 * 2] = in_stack_ffffffffffffff68;
              (param_12 + (long)(int)fVar10 * 2)[1] = local_90;
              param_4._0_4_ = param_12[0x22];
              fVar10 = in_stack_ffffffffffffff68;
              if (fVar13 <= in_stack_ffffffffffffff68) {
                fVar10 = fVar13;
              }
              fVar13 = fVar10;
              fVar10 = local_90;
              if (fVar14 <= local_90) {
                fVar10 = fVar14;
              }
              fVar14 = fVar10;
              local_78 = in_stack_ffffffffffffff68;
              if (in_stack_ffffffffffffff68 <= fVar15) {
                local_78 = fVar15;
              }
              param_3 = (ulong)(uint)(local_90 + (float)param_4._0_4_);
              local_70 = local_90;
              if (local_90 <= fVar16) {
                local_70 = fVar16;
              }
              param_12[0x21] = in_stack_ffffffffffffff68 + param_12[0x21];
              param_12[0x22] = local_90 + (float)param_4._0_4_;
              fVar10 = local_90;
            }
            lVar8 = lVar8 + 0xc;
            fVar15 = local_78;
            fVar16 = local_70;
          } while (((uVar6 & 0xffffffff) * 2 + (uVar6 & 0xffffffff)) * 4 - lVar8 != 0);
        }
      }
    }
    else {
      lVar9 = 0;
      fVar10 = local_78;
      fVar15 = local_70;
      do {
        (**(code **)(*param_10 + 0x10))
                  (&stack0xffffffffffffff58,param_10,*(undefined4 *)((long)&DAT_0023a3a0 + lVar9));
        fVar16 = param_12[0x20];
        local_78 = fVar10;
        local_70 = fVar15;
        if (((int)fVar16 < 0x10) && (local_8c != '\0')) {
          param_12[0x20] = (float)((int)fVar16 + 1);
          param_12[(long)(int)fVar16 * 2] = in_stack_ffffffffffffff68;
          (param_12 + (long)(int)fVar16 * 2)[1] = local_90;
          fVar16 = in_stack_ffffffffffffff68;
          if (fVar13 <= in_stack_ffffffffffffff68) {
            fVar16 = fVar13;
          }
          fVar13 = fVar16;
          fVar16 = local_90;
          if (fVar14 <= local_90) {
            fVar16 = fVar14;
          }
          fVar14 = fVar16;
          local_78 = in_stack_ffffffffffffff68;
          if (in_stack_ffffffffffffff68 <= fVar10) {
            local_78 = fVar10;
          }
          local_70 = local_90;
          if (local_90 <= fVar15) {
            local_70 = fVar15;
          }
          param_12[0x21] = in_stack_ffffffffffffff68 + param_12[0x21];
          param_12[0x22] = local_90 + param_12[0x22];
        }
        lVar9 = lVar9 + 4;
        fVar10 = local_78;
        fVar15 = local_70;
      } while (lVar9 != 0x2c);
    }
    fVar10 = local_70 - fVar14;
    if (local_70 - fVar14 <= local_78 - fVar13) {
      fVar10 = local_78 - fVar13;
    }
    *(ulong *)(param_12 + 0x21) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_12 + 0x21) >> 0x20) *
                  (1.0 / (float)(int)param_12[0x20]),
                  (float)*(undefined8 *)(param_12 + 0x21) * (1.0 / (float)(int)param_12[0x20]));
    param_12[0x23] = fVar10 * 0.5;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_00314544:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00314548  OVR::Guardian::GuardianInput::vfunction41  size=416

void __thiscall
OVR::Guardian::GuardianInput::vfunction41
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,int param_10,void *param_11,undefined8 param_12,
          undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  GuardianInput_vftable *pGVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  vfunction1 *pvVar11;
  undefined8 *puVar12;
  undefined4 in_s0;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float extraout_s0_02;
  float fVar13;
  float extraout_s0_03;
  undefined4 in_register_00005004;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 uVar14;
  undefined4 extraout_var_03;
  undefined8 in_register_00005008;
  undefined8 extraout_var_04;
  undefined8 extraout_var_05;
  undefined8 extraout_var_06;
  undefined8 extraout_var_07;
  undefined8 uVar15;
  undefined8 extraout_var_08;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined8 local_70;
  undefined4 local_68;
  undefined8 *local_60;
  undefined8 *local_58;
  long local_48;
  
  puVar7 = PTR_kQuestControllerTestPoints_00522f38;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  auVar2._4_4_ = in_register_00005004;
  auVar2._0_4_ = in_s0;
  auVar2._8_8_ = in_register_00005008;
  FUN_002ce240(auVar2,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,&local_60,
               (long *)PTR_kQuestControllerTestPoints_00522f38,param_1._8_8_,param_2,param_3,param_4
               ,param_5,param_6);
  if (param_1._0_4_ == 1) {
    param_1._8_8_ = *(undefined8 *)(puVar7 + 8);
    auVar3._4_4_ = extraout_var;
    auVar3._0_4_ = extraout_s0;
    auVar3._8_8_ = extraout_var_04;
    FUN_002fb4e8(auVar3,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_60,*(void **)puVar7
                 ,(void *)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
    fVar13 = extraout_s0_02;
    uVar14 = extraout_var_02;
    uVar15 = extraout_var_07;
  }
  else if (param_1._0_4_ == 4) {
    param_1._8_8_ = *(undefined8 *)(PTR_kStarletControllerTestPoints_00522f48 + 8);
    auVar4._4_4_ = extraout_var;
    auVar4._0_4_ = extraout_s0;
    auVar4._8_8_ = extraout_var_04;
    FUN_002fb4e8(auVar4,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_60,
                 *(void **)PTR_kStarletControllerTestPoints_00522f48,(void *)param_1._8_8_,param_2,
                 param_3,param_4,param_5,param_6);
    fVar13 = extraout_s0_01;
    uVar14 = extraout_var_01;
    uVar15 = extraout_var_06;
  }
  else {
    fVar13 = extraout_s0;
    uVar14 = extraout_var;
    uVar15 = extraout_var_04;
    if (param_1._0_4_ == 2) {
      param_1._8_8_ = *(undefined8 *)(PTR_kQuest2ControllerTestPoints_00522f40 + 8);
                    /* try { // try from 003145ac to 003145db has its CatchHandler @ 003146e8 */
      auVar5._4_4_ = extraout_var;
      auVar5._0_4_ = extraout_s0;
      auVar5._8_8_ = extraout_var_04;
      FUN_002fb4e8(auVar5,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long *)&local_60,
                   *(void **)PTR_kQuest2ControllerTestPoints_00522f40,(void *)param_1._8_8_,param_2,
                   param_3,param_4,param_5,param_6);
      fVar13 = extraout_s0_00;
      uVar14 = extraout_var_00;
      uVar15 = extraout_var_05;
    }
  }
  pGVar8 = *(GuardianInput_vftable **)&this[0x3b].data.field_0x30;
  uVar10 = *(undefined8 *)&this[0x3c].data;
  this[0x3b].data.offset_0x38 = pGVar8;
  *(undefined8 *)&this[0x3c].data.field_0x8 = uVar10;
  if (local_60 != local_58) {
    puVar12 = local_60;
    while( true ) {
      if (pGVar8 == this[0x3c].vftablePtr) {
        auVar6._4_4_ = uVar14;
        auVar6._0_4_ = fVar13;
        auVar6._8_8_ = uVar15;
                    /* try { // try from 00314634 to 0031463f has its CatchHandler @ 003146ec */
        FUN_002ce73c(auVar6,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long *)&this[0x3b].data.field_0x30,puVar12,param_1._8_8_,param_2,param_3,
                     param_4,param_5,param_6);
      }
      else {
        pvVar11 = (vfunction1 *)*puVar12;
        *(undefined4 *)&pGVar8->vfunction2 = *(undefined4 *)(puVar12 + 1);
        pGVar8->vfunction1 = pvVar11;
        this[0x3b].data.offset_0x38 = (void *)((long)&pGVar8->vfunction2 + 4);
      }
      local_68 = *(undefined4 *)(puVar12 + 1);
      local_70._0_4_ = (float)*puVar12;
      fVar13 = -(float)local_70;
      uVar14 = 0;
      uVar15 = 0;
      local_70 = CONCAT44((int)((ulong)*puVar12 >> 0x20),fVar13);
      puVar9 = *(undefined8 **)&this[0x3c].data.field_0x8;
      if (puVar9 == *(undefined8 **)&this[0x3c].data.field_0x10) {
                    /* try { // try from 00314688 to 00314693 has its CatchHandler @ 003146f0 */
        FUN_002ce73c(ZEXT416((uint)fVar13),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,
                     (long *)&this[0x3c].data,&local_70,param_1._8_8_,param_2,param_3,param_4,
                     param_5,param_6);
        fVar13 = extraout_s0_03;
        uVar14 = extraout_var_03;
        uVar15 = extraout_var_08;
      }
      else {
        *(undefined4 *)(puVar9 + 1) = local_68;
        *puVar9 = local_70;
        *(long *)&this[0x3c].data.field_0x8 = (long)puVar9 + 0xc;
      }
      if ((undefined8 *)((long)local_58 + -0xc) == puVar12) break;
      pGVar8 = (GuardianInput_vftable *)this[0x3b].data.offset_0x38;
      puVar12 = (undefined8 *)((long)puVar12 + 0xc);
    }
  }
  if (local_60 != (undefined8 *)0x0) {
    operator_delete(local_60);
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0031470c  OVR::Guardian::GuardianInput::vfunction5  size=16

bool __thiscall OVR::Guardian::GuardianInput::vfunction5(GuardianInput *this)

{
  return this[1].vftablePtr != (GuardianInput_vftable *)0x0;
}


// ==== 0031471c  OVR::Guardian::GuardianInput::vfunction7  size=8

undefined4 __thiscall OVR::Guardian::GuardianInput::vfunction7(GuardianInput *this)

{
  return *(undefined4 *)&this[0x3a].vftablePtr;
}


// ==== 00314724  OVR::Guardian::GuardianInput::vfunction18  size=60

bool __thiscall OVR::Guardian::GuardianInput::vfunction18(GuardianInput *this)

{
  long *plVar1;
  ulong uVar2;
  
  plVar1 = (long *)(*this->vftablePtr->vfunction11)(this);
  uVar2 = (**(code **)(*plVar1 + 0x28))();
  return (uVar2 & 0xff00000000) != 0 && (int)uVar2 == 1;
}


// ==== 0031486c  OVR::Guardian::GuardianInput::vfunction22  size=36

void __thiscall OVR::Guardian::GuardianInput::vfunction22(GuardianInput *this,long param_1)

{
  undefined8 *in_x8;
  undefined8 uVar1;
  undefined8 uVar2;
  GuardianInput_vftable *pGVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  void *pvVar6;
  
  uVar4 = *(undefined8 *)&this[0x3b].data;
  pGVar3 = this[0x3b].vftablePtr;
  uVar2 = *(undefined8 *)&this[0x3b].data.field_0x10;
  uVar1 = *(undefined8 *)&this[0x3b].data.field_0x8;
  pvVar6 = this[0x3a].data.offset_0x38;
  uVar5 = *(undefined8 *)&this[0x3a].data.field_0x30;
  in_x8[6] = *(undefined8 *)&this[0x3b].data.field_0x18;
  in_x8[3] = uVar4;
  in_x8[2] = pGVar3;
  in_x8[5] = uVar2;
  in_x8[4] = uVar1;
  in_x8[1] = pvVar6;
  *in_x8 = uVar5;
  return;
}


// ==== 00314914  OVR::Guardian::GuardianRoomboxMgr::vfunction6  size=8

long __thiscall OVR::Guardian::GuardianRoomboxMgr::vfunction6(GuardianRoomboxMgr *this)

{
  return (long)&this->data;
}


// ==== 00314984  OVR::Guardian::GuardianInput::vfunction30  size=36

void __thiscall OVR::Guardian::GuardianInput::vfunction30(GuardianInput *this)

{
  ~GuardianInput(this);
  operator_delete(this);
  return;
}


// ==== 003149a8  OVR::Guardian::GuardianInput::vfunction31  size=8

void __thiscall
OVR::Guardian::GuardianInput::vfunction31
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_00315780(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)(this->data).offset_0x38,
               param_1._0_8_,param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 003149b0  OVR::Guardian::GuardianInput::vfunction32  size=8

void __thiscall
OVR::Guardian::GuardianInput::vfunction32
          (GuardianInput *this,undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,long param_9,undefined8 param_10,undefined **param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16)

{
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  
  FUN_003157bc(in_q0,in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(long)(this->data).offset_0x38,
               param_1._0_8_,(undefined **)param_1._8_8_,param_2,param_3,param_4,param_5,param_6);
  return;
}


// ==== 0033f2cc  OVR::Guardian::GuardianPassthroughOnDemand::vfunction12  size=260

undefined1  [16] __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction12(GuardianPassthroughOnDemand *this)

{
  int iVar1;
  long *plVar2;
  undefined8 in_x1;
  float fVar3;
  undefined1 auVar4 [16];
  
  auVar4._8_8_ = in_x1;
  auVar4._0_8_ = this;
  iVar1 = *(int *)&(this->data).field_0x4c;
  if (iVar1 != 0) {
    *(undefined4 *)&(this->data).field_0x4c = 0;
    if (iVar1 == 3) {
      fVar3 = 1.0;
      if (*(char *)&(this->data).offset_0x48 != '\0') {
        fVar3 = 0.0;
      }
    }
    else if (iVar1 == 2) {
      fVar3 = 1.0;
    }
    else {
      fVar3 = -1.0;
      if (iVar1 == 1) {
        fVar3 = 0.0;
      }
    }
    auVar4 = (*this->vftablePtr->vfunction6)(this,0.0 < fVar3);
    if (fVar3 <= 0.0) {
      if (fVar3 == 0.0) {
        plVar2 = *(long **)&(this->data).field_0x18;
        (**(code **)(*plVar2 + 0x68))(plVar2,2);
        plVar2 = *(long **)&(this->data).field_0x28;
        auVar4 = (**(code **)(*plVar2 + 8))(plVar2,8,0);
      }
    }
    else {
      plVar2 = *(long **)&(this->data).field_0x18;
      (**(code **)(*plVar2 + 0x60))(plVar2,2);
      plVar2 = *(long **)&(this->data).field_0x28;
      auVar4 = (**(code **)(*plVar2 + 0x10))(0,plVar2,8,0,1);
    }
  }
  return auVar4;
}


// ==== 0033f44c  OVR::Guardian::GuardianPassthroughOnDemand::vfunction9  size=16

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction9(GuardianPassthroughOnDemand *this)

{
                    /* WARNING: Could not recover jumptable at 0x0033f458. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(this->data).offset_0x58 + 0x20))();
  return;
}


// ==== 0033f45c  OVR::Guardian::GuardianPassthroughOnDemand::vfunction8  size=144

uint __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction8(GuardianPassthroughOnDemand *this)

{
  uint uVar1;
  ulong uVar2;
  
  uVar2 = (**(code **)(**(long **)&(this->data).field_0x18 + 0x58))();
  if (((((uVar2 & 0xfffffffd) == 0) &&
       (uVar2 = (**(code **)(**(long **)&(this->data).field_0x8 + 0x130))(), (uVar2 & 1) == 0)) &&
      (uVar2 = (**(code **)(**(long **)&(this->data).field_0x8 + 0x138))(), (uVar2 & 1) == 0)) &&
     (uVar2 = (**(code **)(**(long **)&(this->data).field_0x8 + 0x248))(), (uVar2 & 1) != 0)) {
    uVar1 = (**(code **)(**(long **)&(this->data).field_0x40 + 0x70))();
    uVar1 = uVar1 ^ 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1 & 1;
}


// ==== 0033f4ec  OVR::Guardian::GuardianPassthroughOnDemand::vfunction11  size=84

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction11
          (GuardianPassthroughOnDemand *this,byte param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)&(this->data).field_0x10;
  (**(code **)(*plVar1 + 0x128))(plVar1,(this->data).offset_0x4a,0);
  plVar1 = *(long **)&(this->data).field_0x10;
  (this->data).offset_0x4a = param_1 & 1;
                    /* WARNING: Could not recover jumptable at 0x0033f53c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x128))(plVar1,param_1 & 1,1);
  return;
}


// ==== 0033f540  OVR::Guardian::GuardianPassthroughOnDemand::vfunction10  size=64

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction10
          (GuardianPassthroughOnDemand *this,int param_1)

{
  uint uVar1;
  
  if ((param_1 == 1) || (uVar1 = (*this->vftablePtr->vfunction8)(this), (uVar1 & 1) != 0)) {
    *(int *)&(this->data).field_0x4c = param_1;
  }
  return;
}


// ==== 0033f818  OVR::Guardian::GuardianPassthroughOnDemand::vfunction15  size=76

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction15(GuardianPassthroughOnDemand *this)

{
  long *plVar1;
  
  if ((this->data).field_0x50 != '\0') {
    (**(code **)(**(long **)&(this->data).field_0x10 + 0x120))();
    (this->data).field_0x50 = 0;
  }
  plVar1 = *(long **)&(this->data).field_0x10;
                    /* WARNING: Could not recover jumptable at 0x0033f860. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x128))(plVar1,(this->data).offset_0x4a,1);
  return;
}


// ==== 0033f864  OVR::Guardian::GuardianPassthroughOnDemand::vfunction5  size=8

undefined1 __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction5(GuardianPassthroughOnDemand *this)

{
  return *(undefined1 *)&(this->data).offset_0x48;
}


// ==== 0033f86c  OVR::Guardian::GuardianPassthroughOnDemand::vfunction6  size=12

void __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction6
          (GuardianPassthroughOnDemand *this,byte param_1)

{
  *(byte *)&(this->data).offset_0x48 = param_1 & 1;
  return;
}


// ==== 0033f878  OVR::Guardian::GuardianPassthroughOnDemand::vfunction7  size=8

undefined1 __thiscall
OVR::Guardian::GuardianPassthroughOnDemand::vfunction7(GuardianPassthroughOnDemand *this)

{
  return (this->data).offset_0x4a;
}


