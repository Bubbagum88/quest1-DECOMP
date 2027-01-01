// unsorted part 12 of 18. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   003f16c8  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003f1af4  VrGuardianService__FUN_003f1af4  [neighbor]
//   003f208c  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003f24b8  VrGuardianService__FUN_003f24b8  [neighbor]
//   003f262c  VrGuardianService__FUN_003f262c  [neighbor]
//   003f27e4  reflect::RPCHandler<int,reflect::NoResponse>::vfunction3  [class]
//   003f2a4c  VrGuardianService__FUN_003f2a4c  [neighbor]
//   003f2bc0  VrGuardianService__FUN_003f2bc0  [neighbor]
//   003f2d78  reflect::RPCHandler<int,int>::vfunction3  [class]
//   003f2ff4  VrGuardianService__FUN_003f2ff4  [neighbor]
//   003f3168  VrGuardianService__FUN_003f3168  [neighbor]
//   003f3320  reflect::RPCHandler<reflect::Void,reflect::NoResponse>::vfunction3  [class]
//   003f3980  VrGuardianService__FUN_003f3980  [neighbor]
//   003f3b38  reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::vfunction3  [class]
//   003f3db4  VrGuardianService__FUN_003f3db4  [neighbor]
//   003f3f28  VrGuardianService__FUN_003f3f28  [neighbor]
//   003f40e0  reflect::RPCHandler<bool,reflect::NoResponse>::vfunction3  [class]
//   003f4348  VrGuardianService__FUN_003f4348  [neighbor]
//   003f44bc  VrGuardianService__FUN_003f44bc  [neighbor]
//   003f4674  reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::vfunction3  [class]
//   003f4944  VrGuardianService__FUN_003f4944  [neighbor]
//   003f4b64  VrGuardianService__FUN_003f4b64  [neighbor]
//   003f4d1c  reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::vfunction3  [class]
//   003f5004  VrGuardianService__FUN_003f5004  [neighbor]
//   003f5178  VrGuardianService__FUN_003f5178  [neighbor]
//   003f5330  reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::vfunction3  [class]
//   003f5598  VrGuardianService__FUN_003f5598  [neighbor]
//   003f58c4  reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::vfunction3  [class]
//   003f5bec  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003f6018  VrGuardianService__FUN_003f6018  [neighbor]
//   003f618c  VrGuardianService__FUN_003f618c  [neighbor]
//   003f6344  reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::vfunction3  [class]
//   003f65c0  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003f69ec  VrGuardianService__FUN_003f69ec  [neighbor]
//   003f7030  reflect::WriterBuffer::~WriterBuffer  [symbol]
//   003f745c  VrGuardianService__FUN_003f745c  [neighbor]
//   003f75d0  VrGuardianService__FUN_003f75d0  [neighbor]
//   003f7788  reflect::RPCHandler<unsigned_int,bool>::vfunction3  [class]
//   003f7a04  VrGuardianService__FUN_003f7a04  [neighbor]
//   003f7b78  VrGuardianService__FUN_003f7b78  [neighbor]
//   003f7d30  reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::vfunction3  [class]
//   003f7fd4  VrGuardianService__FUN_003f7fd4  [neighbor]
//   003f8720  VrGuardianService__FUN_003f8720  [neighbor]
//   003f88d8  reflect::RPCHandler<unsigned_long,int>::vfunction3  [class]
//   003f8b54  VrGuardianService__FUN_003f8b54  [neighbor]
//   003f8cc8  VrGuardianService__FUN_003f8cc8  [neighbor]
//   003f8e80  reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::vfunction3  [class]
//   003f9144  VrGuardianService__FUN_003f9144  [neighbor]
//   003f92b8  VrGuardianService__FUN_003f92b8  [neighbor]
//   003f9470  reflect::RPCHandler<reflect::Void,bool>::vfunction3  [class]
//   003f96ec  VrGuardianService__FUN_003f96ec  [neighbor]
//   003f9860  VrGuardianService__FUN_003f9860  [neighbor]
//   003f9a18  reflect::RPCHandler<bool,bool>::vfunction3  [class]
//   003f9c94  VrGuardianService__FUN_003f9c94  [neighbor]
//   003f9e08  VrGuardianService__FUN_003f9e08  [neighbor]
//   003f9fc0  reflect::RPCHandler<bool,int>::vfunction3  [class]
//   003fa23c  VrGuardianService__FUN_003fa23c  [neighbor]
//   003fa508  VrGuardianService__FUN_003fa508  [neighbor]

// ==== 003f16c8  reflect::WriterBuffer::~WriterBuffer  size=996

undefined4 __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined *param_12,
          undefined8 param_13)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  WriterMemory *pWVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  WriterMemory local_100;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = (uint)param_3;
  uVar16 = param_1 & 0xffffffff;
  local_6c[0] = (undefined2)param_2;
  uVar14 = param_7;
  local_88 = param_6;
  local_80 = param_5;
  uStack_78 = param_4;
  plVar10 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                      ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                       param_6,param_7);
  local_100.data._0_2_ = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  local_100.data.offset_0x10 = (undefined4 *)0x0;
  local_100.data.offset_0x8 = (undefined4 *)0x0;
  local_100.data.offset_0x20 = (undefined4 *)0x0;
  local_100.data._24_8_ = 0;
  local_100.data._48_8_ = 0;
  local_100.data.offset_0x28 = (undefined4 *)0x0;
  local_100.data.offset_0x40 = (undefined4 *)0x0;
  local_100.data.offset_0x38 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_a0 = (void *)0x0;
                    /* try { // try from 003f1740 to 003f177f has its CatchHandler @ 003f1acc */
  uVar7 = FUN_002f5ff8((long *)&local_100,local_6c,2);
  if (((uVar7 & 1) != 0) &&
     (uVar7 = FUN_002f5ff8((long *)&local_100,plVar10 + 3,4), (uVar7 & 1) != 0)) {
    pWVar12 = &local_100;
    auVar18 = (**(code **)(*plVar10 + 0x28))(plVar10,param_11);
    if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      if (uVar8 != 0) {
                    /* try { // try from 003f1788 to 003f178b has its CatchHandler @ 003f1ab8 */
        auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,pWVar12,param_3,param_4,param_5,
                                   param_6,uVar14);
        local_108 = auVar18._0_8_;
                    /* try { // try from 003f1790 to 003f1793 has its CatchHandler @ 003f1ab4 */
        uVar11 = ipc_GetCpuTimestamp(local_108,auVar18._8_8_,pWVar12,param_3,param_4,param_5,param_6
                                     ,uVar14);
                    /* try { // try from 003f179c to 003f17a7 has its CatchHandler @ 003f1ab0 */
        local_110 = ipc_GetCpuDurationNs
                              (param_7,param_8,pWVar12,param_3,param_4,param_5,param_6,uVar14);
                    /* try { // try from 003f17b0 to 003f17bb has its CatchHandler @ 003f1aac */
        local_118 = ipc_GetCpuDurationNs
                              (param_8,param_9,pWVar12,param_3,param_4,param_5,param_6,uVar14);
                    /* try { // try from 003f17c0 to 003f187f has its CatchHandler @ 003f1abc */
        local_120 = ipc_GetCpuDurationNs
                              (param_9,uVar11,pWVar12,param_3,param_4,param_5,param_6,uVar14);
        uVar7 = FUN_002f5ff8((long *)&local_100,&uStack_78,8);
        if (((((((uVar7 & 1) == 0) ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_80,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_88,8), (uVar7 & 1) == 0)) ||
             (uVar7 = FUN_002f5ff8((long *)&local_100,&local_108,8), (uVar7 & 1) == 0)) ||
            (((uVar8 & 0xfffffffe) == 2 &&
             (((uVar7 = FUN_002f5ff8((long *)&local_100,&local_110,8), (uVar7 & 1) == 0 ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_118,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_120,8), (uVar7 & 1) == 0)))))) ||
           ((uVar8 == 3 && (uVar8 = FUN_002f5ff8((long *)&local_100,&param_10,8), (uVar8 & 1) == 0))
           )) goto LAB_003f1a54;
      }
      pvVar6 = local_100.data.offset_0x10;
      uVar15 = (undefined4)param_1;
      iVar17 = (int)this;
      puVar3 = (undefined4 *)local_100.data.offset_0x28;
      for (puVar2 = (undefined4 *)local_100.data.offset_0x8; local_100.data.offset_0x28 = puVar3,
          puVar4 = (undefined4 *)local_100.data.offset_0x40,
          puVar5 = (undefined4 *)local_100.data.offset_0x20, puVar2 != (undefined4 *)pvVar6;
          puVar2 = puVar2 + 4) {
        uVar8 = **(uint **)(puVar2 + 2);
        if (uVar8 == 0xffffffff) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetFdAsClient(uVar15,0,(ulong)uVar8,(ulong)uVar8,param_4,param_5,param_6,
                                      uVar14);
          }
          else {
                    /* try { // try from 003f18a4 to 003f190b has its CatchHandler @ 003f1ac8 */
            uVar9 = ipc_SetFdAsServer(iVar17,uVar16,0,(ulong)uVar8,param_4,param_5,param_6,uVar14);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
        puVar3 = (undefined4 *)local_100.data.offset_0x28;
      }
      for (; local_100.data.offset_0x40 = puVar4, puVar2 = (undefined4 *)local_100.data.offset_0x38,
          puVar5 != puVar3; puVar5 = puVar5 + 4) {
        lVar13 = **(long **)(puVar5 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetSurfaceAsClient(uVar15,0,lVar13,lVar13,param_4,param_5,param_6,uVar14);
          }
          else {
                    /* try { // try from 003f1934 to 003f199b has its CatchHandler @ 003f1ac4 */
            uVar9 = ipc_SetSurfaceAsServer(iVar17,uVar16,0,lVar13,param_4,param_5,param_6,uVar14);
          }
          *puVar5 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],puVar5,4,0,0);
        }
        puVar4 = (undefined4 *)local_100.data.offset_0x40;
      }
      for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
        lVar13 = **(long **)(puVar2 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetBinderAsClient(uVar15,0,lVar13,lVar13,param_4,param_5,param_6,uVar14);
          }
          else {
                    /* try { // try from 003f19c4 to 003f1a2b has its CatchHandler @ 003f1ac0 */
            uVar9 = ipc_SetBinderAsServer(iVar17,uVar16,0,lVar13,param_4,param_5,param_6,uVar14);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
      }
                    /* try { // try from 003f1a48 to 003f1a4b has its CatchHandler @ 003f1acc */
      (*(code *)param_12)(param_13,local_a0,(int)local_98 - (int)local_a0);
      uVar15 = 1;
      goto LAB_003f1a58;
    }
  }
LAB_003f1a54:
  uVar15 = 0;
LAB_003f1a58:
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  WriterMemory::~WriterMemory(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar15;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f1af4  FUN_003f1af4  size=76

void FUN_003f1af4(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f1b1c to 003f1b27 has its CatchHandler @ 003f1b40 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSetConfigParamReq,reflect::NoResponse>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f208c  reflect::WriterBuffer::~WriterBuffer  size=996

undefined4 __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined *param_12,
          undefined8 param_13)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  WriterMemory *pWVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  WriterMemory local_100;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = (uint)param_3;
  uVar16 = param_1 & 0xffffffff;
  local_6c[0] = (undefined2)param_2;
  uVar14 = param_7;
  local_88 = param_6;
  local_80 = param_5;
  uStack_78 = param_4;
  plVar10 = TypeInfo_NoResponse::~TypeInfo_NoResponse
                      ((TypeInfo_NoResponse *)this,param_1,param_2,param_3,param_4,param_5,param_6,
                       param_7);
  local_100.data._0_2_ = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  local_100.data.offset_0x10 = (undefined4 *)0x0;
  local_100.data.offset_0x8 = (undefined4 *)0x0;
  local_100.data.offset_0x20 = (undefined4 *)0x0;
  local_100.data._24_8_ = 0;
  local_100.data._48_8_ = 0;
  local_100.data.offset_0x28 = (undefined4 *)0x0;
  local_100.data.offset_0x40 = (undefined4 *)0x0;
  local_100.data.offset_0x38 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_a0 = (void *)0x0;
                    /* try { // try from 003f2104 to 003f2143 has its CatchHandler @ 003f2490 */
  uVar7 = FUN_002f5ff8((long *)&local_100,local_6c,2);
  if (((uVar7 & 1) != 0) &&
     (uVar7 = FUN_002f5ff8((long *)&local_100,plVar10 + 3,4), (uVar7 & 1) != 0)) {
    pWVar12 = &local_100;
    auVar18 = (**(code **)(*plVar10 + 0x28))(plVar10,param_11);
    if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      if (uVar8 != 0) {
                    /* try { // try from 003f214c to 003f214f has its CatchHandler @ 003f247c */
        auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,pWVar12,param_3,param_4,param_5,
                                   param_6,uVar14);
        local_108 = auVar18._0_8_;
                    /* try { // try from 003f2154 to 003f2157 has its CatchHandler @ 003f2478 */
        uVar11 = ipc_GetCpuTimestamp(local_108,auVar18._8_8_,pWVar12,param_3,param_4,param_5,param_6
                                     ,uVar14);
                    /* try { // try from 003f2160 to 003f216b has its CatchHandler @ 003f2474 */
        local_110 = ipc_GetCpuDurationNs
                              (param_7,param_8,pWVar12,param_3,param_4,param_5,param_6,uVar14);
                    /* try { // try from 003f2174 to 003f217f has its CatchHandler @ 003f2470 */
        local_118 = ipc_GetCpuDurationNs
                              (param_8,param_9,pWVar12,param_3,param_4,param_5,param_6,uVar14);
                    /* try { // try from 003f2184 to 003f2243 has its CatchHandler @ 003f2480 */
        local_120 = ipc_GetCpuDurationNs
                              (param_9,uVar11,pWVar12,param_3,param_4,param_5,param_6,uVar14);
        uVar7 = FUN_002f5ff8((long *)&local_100,&uStack_78,8);
        if (((((((uVar7 & 1) == 0) ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_80,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_88,8), (uVar7 & 1) == 0)) ||
             (uVar7 = FUN_002f5ff8((long *)&local_100,&local_108,8), (uVar7 & 1) == 0)) ||
            (((uVar8 & 0xfffffffe) == 2 &&
             (((uVar7 = FUN_002f5ff8((long *)&local_100,&local_110,8), (uVar7 & 1) == 0 ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_118,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_120,8), (uVar7 & 1) == 0)))))) ||
           ((uVar8 == 3 && (uVar8 = FUN_002f5ff8((long *)&local_100,&param_10,8), (uVar8 & 1) == 0))
           )) goto LAB_003f2418;
      }
      pvVar6 = local_100.data.offset_0x10;
      uVar15 = (undefined4)param_1;
      iVar17 = (int)this;
      puVar3 = (undefined4 *)local_100.data.offset_0x28;
      for (puVar2 = (undefined4 *)local_100.data.offset_0x8; local_100.data.offset_0x28 = puVar3,
          puVar4 = (undefined4 *)local_100.data.offset_0x40,
          puVar5 = (undefined4 *)local_100.data.offset_0x20, puVar2 != (undefined4 *)pvVar6;
          puVar2 = puVar2 + 4) {
        uVar8 = **(uint **)(puVar2 + 2);
        if (uVar8 == 0xffffffff) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetFdAsClient(uVar15,0,(ulong)uVar8,(ulong)uVar8,param_4,param_5,param_6,
                                      uVar14);
          }
          else {
                    /* try { // try from 003f2268 to 003f22cf has its CatchHandler @ 003f248c */
            uVar9 = ipc_SetFdAsServer(iVar17,uVar16,0,(ulong)uVar8,param_4,param_5,param_6,uVar14);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
        puVar3 = (undefined4 *)local_100.data.offset_0x28;
      }
      for (; local_100.data.offset_0x40 = puVar4, puVar2 = (undefined4 *)local_100.data.offset_0x38,
          puVar5 != puVar3; puVar5 = puVar5 + 4) {
        lVar13 = **(long **)(puVar5 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetSurfaceAsClient(uVar15,0,lVar13,lVar13,param_4,param_5,param_6,uVar14);
          }
          else {
                    /* try { // try from 003f22f8 to 003f235f has its CatchHandler @ 003f2488 */
            uVar9 = ipc_SetSurfaceAsServer(iVar17,uVar16,0,lVar13,param_4,param_5,param_6,uVar14);
          }
          *puVar5 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],puVar5,4,0,0);
        }
        puVar4 = (undefined4 *)local_100.data.offset_0x40;
      }
      for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
        lVar13 = **(long **)(puVar2 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetBinderAsClient(uVar15,0,lVar13,lVar13,param_4,param_5,param_6,uVar14);
          }
          else {
                    /* try { // try from 003f2388 to 003f23ef has its CatchHandler @ 003f2484 */
            uVar9 = ipc_SetBinderAsServer(iVar17,uVar16,0,lVar13,param_4,param_5,param_6,uVar14);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
      }
                    /* try { // try from 003f240c to 003f240f has its CatchHandler @ 003f2490 */
      (*(code *)param_12)(param_13,local_a0,(int)local_98 - (int)local_a0);
      uVar15 = 1;
      goto LAB_003f241c;
    }
  }
LAB_003f2418:
  uVar15 = 0;
LAB_003f241c:
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  WriterMemory::~WriterMemory(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar15;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f24b8  FUN_003f24b8  size=76

void FUN_003f24b8(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f24e0 to 003f24eb has its CatchHandler @ 003f2504 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f262c  FUN_003f262c  size=84

uint FUN_003f262c(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_NoResponse *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f27e4  reflect::RPCHandler<int,reflect::NoResponse>::vfunction3  size=616

uint __thiscall
reflect::RPCHandler<int,reflect::NoResponse>::vfunction3
          (RPCHandler<int,reflect::NoResponse> *this,ulong param_1,ulong param_2,ulong param_3,
          ulong param_4,ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar18;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint local_70 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar7 = param_2;
  uVar5 = param_3;
  uVar10 = param_4;
  uVar11 = param_5;
  plVar12 = param_6;
  puVar13 = param_7;
  plVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  iVar15 = (int)param_5;
  uVar3 = (uint)param_2;
  if (plVar4 == (long *)0x0) {
LAB_003f288c:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff60);
    }
  }
  else {
    plVar14 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar7 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      plVar14 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_70[0]))
      goto LAB_003f288c;
    }
    if (iVar15 == 0) {
      local_90 = 0;
      local_88 = 0;
    }
    else {
      auVar17 = ipc_GetTimestamp(plVar14,uVar6,uVar7,uVar5,uVar10,uVar11,plVar12,puVar13);
      local_88 = auVar17._0_8_;
      local_90 = ipc_GetCpuTimestamp(local_88,auVar17._8_8_,uVar7,uVar5,uVar10,uVar11,plVar12,
                                     puVar13);
    }
    puVar9 = auStack_74;
    uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
    if ((uVar2 & 1) != 0) {
      if (iVar15 == 0) {
        uVar7 = 0;
        uVar5 = 0;
      }
      else {
        auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar9,plVar4,uVar11,plVar12,
                                   puVar13);
        uVar7 = auVar17._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar7,auVar17._8_8_,param_6,puVar9,plVar4,uVar11,plVar12,puVar13
                                   );
      }
      uVar6 = ipc_PushRpcTracingContext
                        ((uint)(iVar15 == 3),uVar5 ^ uVar7,param_6,puVar9,plVar4,uVar11,plVar12,
                         puVar13);
      plVar14 = (long *)(this->data).offset_0x98;
      if (plVar14 == (long *)0x0) {
        plVar14 = (long *)(this->data).offset_0x68;
        if (plVar14 == (long *)0x0) {
          plVar14 = (long *)(this->data).offset_0x38;
          if (plVar14 == (long *)0x0) goto LAB_003f299c;
          puVar8 = auStack_78;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_74);
        }
        else {
          puVar8 = auStack_74;
          puVar9 = auStack_78;
          local_70[0] = uVar3;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
        }
      }
      else {
        puVar8 = auStack_74;
        puVar9 = auStack_78;
        local_70[0] = uVar3;
        auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
      }
      if ((auVar17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        if (iVar15 == 0) {
          uVar18 = 0;
          uVar16 = 0;
        }
        else {
          auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12
                                     ,puVar13);
          uVar18 = auVar17._0_8_;
          auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,
                                        puVar13);
          uVar16 = auVar17._0_8_;
        }
        ipc_PopRpcTracingContext
                  (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,puVar13);
        if ((param_4 & 1) == 0) {
          uVar3 = WriterBuffer::~WriterBuffer
                            ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                             param_3 & 0xffffffff,param_5 & 0xffffffff,local_88,uVar7,uVar18,
                             local_90,uVar5,uVar16,uVar6,auStack_78,param_7,param_8);
          plVar14 = (long *)(ulong)uVar3;
        }
        else {
          plVar14 = (long *)0x1;
        }
        goto LAB_003f299c;
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_003f299c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f2a4c  FUN_003f2a4c  size=76

void FUN_003f2a4c(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<int,int>,std::__ndk1::allocator<reflect::RPCHandler<int,int>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<int,int>,std::__ndk1::allocator<reflect::RPCHandler<int,int>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f2a74 to 003f2a7f has its CatchHandler @ 003f2a98 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<int,int>,std::__ndk1::allocator<reflect::RPCHandler<int,int>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<int,int>,std::__ndk1::allocator<reflect::RPCHandler<int,int>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f2bc0  FUN_003f2bc0  size=84

uint FUN_003f2bc0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f2d78  reflect::RPCHandler<int,int>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<int,int>::vfunction3
          (RPCHandler<int,int> *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,
          ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar18;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint local_70 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar7 = param_2;
  uVar5 = param_3;
  uVar10 = param_4;
  uVar11 = param_5;
  plVar12 = param_6;
  puVar13 = param_7;
  plVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  uVar3 = (uint)param_2;
  if (plVar4 == (long *)0x0) {
LAB_003f2e4c:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff60);
    }
  }
  else {
    plVar14 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar7 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      plVar14 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_70[0]))
      goto LAB_003f2e4c;
    }
    iVar15 = (int)param_5;
    if (iVar15 == 0) {
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        local_90 = 0;
        local_88 = 0;
        uVar7 = 0;
        uVar5 = 0;
        goto LAB_003f2ebc;
      }
    }
    else {
      auVar17 = ipc_GetTimestamp(plVar14,uVar6,uVar7,uVar5,uVar10,uVar11,plVar12,puVar13);
      local_88 = auVar17._0_8_;
      local_90 = ipc_GetCpuTimestamp(local_88,auVar17._8_8_,uVar7,uVar5,uVar10,uVar11,plVar12,
                                     puVar13);
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar9,plVar4,uVar11,plVar12,
                                   puVar13);
        uVar7 = auVar17._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar7,auVar17._8_8_,param_6,puVar9,plVar4,uVar11,plVar12,puVar13
                                   );
LAB_003f2ebc:
        uVar6 = ipc_PushRpcTracingContext
                          ((uint)(iVar15 == 3),uVar5 ^ uVar7,param_6,puVar9,plVar4,uVar11,plVar12,
                           puVar13);
        plVar14 = (long *)(this->data).offset_0x98;
        if (plVar14 == (long *)0x0) {
          plVar14 = (long *)(this->data).offset_0x68;
          if (plVar14 == (long *)0x0) {
            plVar14 = (long *)(this->data).offset_0x38;
            if (plVar14 == (long *)0x0) goto LAB_003f2f44;
            puVar8 = auStack_78;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_74);
          }
          else {
            puVar8 = auStack_74;
            puVar9 = auStack_78;
            local_70[0] = uVar3;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
          }
        }
        else {
          puVar8 = auStack_74;
          puVar9 = auStack_78;
          local_70[0] = uVar3;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
        }
        if ((auVar17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar15 == 0) {
            uVar18 = 0;
            uVar16 = 0;
          }
          else {
            auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,
                                       plVar12,puVar13);
            uVar18 = auVar17._0_8_;
            auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,
                                          puVar13);
            uVar16 = auVar17._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,puVar13);
          if ((param_4 & 1) == 0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                               param_3 & 0xffffffff,param_5 & 0xffffffff,local_88,uVar7,uVar18,
                               local_90,uVar5,uVar16,uVar6,auStack_78,param_7,param_8);
            plVar14 = (long *)(ulong)uVar3;
          }
          else {
            plVar14 = (long *)0x1;
          }
          goto LAB_003f2f44;
        }
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_003f2f44:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f2ff4  FUN_003f2ff4  size=76

void FUN_003f2ff4(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f301c to 003f3027 has its CatchHandler @ 003f3040 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,reflect::NoResponse>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f3168  FUN_003f3168  size=84

uint FUN_003f3168(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_NoResponse *)
         reflect::TypeInfo_Void::TypeInfo_Void
                   ((TypeInfo_Void *)0x0,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8
                   );
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f3320  reflect::RPCHandler<reflect::Void,reflect::NoResponse>::vfunction3  size=616

uint __thiscall
reflect::RPCHandler<reflect::Void,reflect::NoResponse>::vfunction3
          (RPCHandler<reflect::Void,reflect::NoResponse> *this,ulong param_1,ulong param_2,
          ulong param_3,ulong param_4,ulong param_5,long *param_6,undefined *param_7,
          undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  TypeInfo_Void *pTVar4;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  undefined *puVar14;
  long *plVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 in_stack_ffffffffffffff50;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  uint local_70 [2];
  long local_68;
  TypeInfo_Void *pTVar5;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = param_2;
  uVar6 = param_3;
  uVar11 = param_4;
  uVar12 = param_5;
  plVar13 = param_6;
  puVar14 = param_7;
  pTVar4 = TypeInfo_Void::TypeInfo_Void
                     ((TypeInfo_Void *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
  ;
  iVar16 = (int)param_5;
  uVar3 = (uint)param_2;
  if (pTVar4 == (TypeInfo_Void *)0x0) {
LAB_003f33c8:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff50);
    }
  }
  else {
    pTVar5 = pTVar4;
    uVar7 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar8 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      pTVar5 = (TypeInfo_Void *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar7 = extraout_x1_00, (pTVar4->data).offset_0x10 != local_70[0]))
      goto LAB_003f33c8;
    }
    if (iVar16 == 0) {
      local_98 = 0;
      local_90 = 0;
    }
    else {
      auVar18 = ipc_GetTimestamp(pTVar5,uVar7,uVar8,uVar6,uVar11,uVar12,plVar13,puVar14);
      local_90 = auVar18._0_8_;
      local_98 = ipc_GetCpuTimestamp(local_90,auVar18._8_8_,uVar8,uVar6,uVar11,uVar12,plVar13,
                                     puVar14);
    }
    puVar10 = auStack_78;
    uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar10,(long *)pTVar4,uVar12,plVar13,
                         puVar14);
    if ((uVar2 & 1) != 0) {
      if (iVar16 == 0) {
        uVar8 = 0;
        uVar6 = 0;
      }
      else {
        auVar18 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar10,pTVar4,uVar12,plVar13
                                   ,puVar14);
        uVar8 = auVar18._0_8_;
        uVar6 = ipc_GetCpuTimestamp(uVar8,auVar18._8_8_,param_6,puVar10,pTVar4,uVar12,plVar13,
                                    puVar14);
      }
      uVar7 = ipc_PushRpcTracingContext
                        ((uint)(iVar16 == 3),uVar6 ^ uVar8,param_6,puVar10,pTVar4,uVar12,plVar13,
                         puVar14);
      plVar15 = (long *)(this->data).offset_0x98;
      if (plVar15 == (long *)0x0) {
        plVar15 = (long *)(this->data).offset_0x68;
        if (plVar15 == (long *)0x0) {
          plVar15 = (long *)(this->data).offset_0x38;
          if (plVar15 == (long *)0x0) goto LAB_003f34d8;
          puVar9 = auStack_80;
          auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,auStack_78);
        }
        else {
          puVar9 = auStack_78;
          puVar10 = auStack_80;
          local_70[0] = uVar3;
          auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,local_70);
        }
      }
      else {
        puVar9 = auStack_78;
        puVar10 = auStack_80;
        local_70[0] = uVar3;
        auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,local_70);
      }
      if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        if (iVar16 == 0) {
          local_a8 = 0;
          uVar17 = 0;
        }
        else {
          auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,puVar9,puVar10,pTVar4,uVar12,
                                     plVar13,puVar14);
          local_a8 = auVar18._0_8_;
          auVar18 = ipc_GetCpuTimestamp(local_a8,auVar18._8_8_,puVar9,puVar10,pTVar4,uVar12,plVar13,
                                        puVar14);
          uVar17 = auVar18._0_8_;
        }
        ipc_PopRpcTracingContext
                  (auVar18._0_8_,auVar18._8_8_,puVar9,puVar10,pTVar4,uVar12,plVar13,puVar14);
        if ((param_4 & 1) == 0) {
          uVar3 = WriterBuffer::~WriterBuffer
                            ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                             param_3 & 0xffffffff,param_5 & 0xffffffff,local_90,uVar8,local_a8,
                             local_98,uVar6,uVar17,uVar7,auStack_80,param_7,param_8);
          plVar15 = (long *)(ulong)uVar3;
        }
        else {
          plVar15 = (long *)0x1;
        }
        goto LAB_003f34d8;
      }
    }
  }
  plVar15 = (long *)0x0;
LAB_003f34d8:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar15 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f3980  FUN_003f3980  size=84

uint FUN_003f3980(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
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
  this = (TypeInfo_NoResponse *)
         FUN_003e7954(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f3b38  reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<gssdk::PoseWrapper,reflect::NoResponse>::vfunction3
          (RPCHandler<gssdk::PoseWrapper,reflect::NoResponse> *this,undefined1 param_1 [16],
          ulong param_2,undefined1 param_3 [16],long *param_4,undefined *param_5,undefined *param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,ulong param_11,
          ulong param_12,ulong param_13,ulong param_14,long *param_15,undefined *param_16,
          undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined *puVar12;
  long *plVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar18 [16];
  undefined8 in_stack_ffffffffffffff40;
  undefined8 local_b8;
  undefined8 local_a8;
  undefined8 local_a0;
  ulong uStack_90;
  ulong local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  uint local_6c;
  long local_68;
  
  uVar10 = param_3._8_8_;
  uVar17 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar15 = uVar10 & 0xffffffff;
  uVar7 = param_1._8_8_;
  uVar16 = param_2;
  plVar11 = param_4;
  puVar12 = param_5;
  plVar4 = (long *)FUN_003e7954(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,uVar17,uVar10,param_4,param_5);
  iVar14 = param_3._8_4_;
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003f3bec:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_88 = local_88 & 0xffffffff00000000;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,uVar15,0,0,
                 0,0,0,0,0,&local_88,param_5,param_6,in_stack_ffffffffffffff40);
    }
  }
  else {
    plVar13 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_2 & 0xffff) == 1) {
      uVar7 = 4;
      local_88 = local_88 & 0xffffffff00000000;
      uVar2 = FUN_002f5ff8(param_4,&local_88,4);
      plVar13 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, (int)plVar4[3] != (int)local_88))
      goto LAB_003f3bec;
    }
    local_88 = 0;
    uStack_80 = 0;
    local_70 = 0;
    local_78 = 0;
    if (iVar14 == 0) {
      local_a0 = 0;
      local_a8 = 0;
    }
    else {
      auVar18 = ipc_GetTimestamp(plVar13,uVar6,uVar7,uVar16,uVar17,uVar10,plVar11,puVar12);
      local_a0 = auVar18._0_8_;
      local_a8 = ipc_GetCpuTimestamp(local_a0,auVar18._8_8_,uVar7,uVar16,uVar17,uVar10,plVar11,
                                     puVar12);
    }
    puVar9 = &local_88;
    uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,puVar9,plVar4,uVar10,plVar11,puVar12
                        );
    if ((uVar2 & 1) != 0) {
      if (iVar14 == 0) {
        uVar16 = 0;
        uVar5 = 0;
      }
      else {
        auVar18 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,puVar9,plVar4,uVar10,plVar11,
                                   puVar12);
        uVar16 = auVar18._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar16,auVar18._8_8_,param_4,puVar9,plVar4,uVar10,plVar11,
                                    puVar12);
      }
      uVar7 = ipc_PushRpcTracingContext
                        ((uint)(iVar14 == 3),uVar5 ^ uVar16,param_4,puVar9,plVar4,uVar10,plVar11,
                         puVar12);
      plVar13 = (long *)(this->data).offset_0x98;
      if (plVar13 == (long *)0x0) {
        plVar13 = (long *)(this->data).offset_0x68;
        if (plVar13 == (long *)0x0) {
          plVar13 = (long *)(this->data).offset_0x38;
          if (plVar13 == (long *)0x0) goto LAB_003f3d00;
          puVar8 = &uStack_90;
          auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_88);
        }
        else {
          puVar8 = &local_88;
          puVar9 = &uStack_90;
          local_6c = uVar3;
          auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_6c);
        }
      }
      else {
        puVar8 = &local_88;
        puVar9 = &uStack_90;
        local_6c = uVar3;
        auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,&local_6c);
      }
      if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        if (iVar14 == 0) {
          local_b8 = 0;
          uVar17 = 0;
        }
        else {
          auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11
                                     ,puVar12);
          local_b8 = auVar18._0_8_;
          auVar18 = ipc_GetCpuTimestamp(local_b8,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,
                                        puVar12);
          uVar17 = auVar18._0_8_;
        }
        ipc_PopRpcTracingContext
                  (auVar18._0_8_,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,puVar12);
        if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          uVar3 = WriterBuffer::~WriterBuffer
                            ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),param_1._8_8_ & 0xffffffff
                             ,param_2 & 0xffffffff,uVar15,local_a0,uVar16,local_b8,local_a8,uVar5,
                             uVar17,uVar7,&uStack_90,param_5,param_6);
          plVar13 = (long *)(ulong)uVar3;
        }
        else {
          plVar13 = (long *)0x1;
        }
        goto LAB_003f3d00;
      }
    }
  }
  plVar13 = (long *)0x0;
LAB_003f3d00:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar13 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f3db4  FUN_003f3db4  size=76

void FUN_003f3db4(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<bool,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<bool,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<bool,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<bool,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f3ddc to 003f3de7 has its CatchHandler @ 003f3e00 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<bool,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<bool,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<bool,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<bool,reflect::NoResponse>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f3f28  FUN_003f3f28  size=84

uint FUN_003f3f28(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_NoResponse *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f40e0  reflect::RPCHandler<bool,reflect::NoResponse>::vfunction3  size=616

uint __thiscall
reflect::RPCHandler<bool,reflect::NoResponse>::vfunction3
          (RPCHandler<bool,reflect::NoResponse> *this,ulong param_1,ulong param_2,ulong param_3,
          ulong param_4,ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar18;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint local_70 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar7 = param_2;
  uVar5 = param_3;
  uVar10 = param_4;
  uVar11 = param_5;
  plVar12 = param_6;
  puVar13 = param_7;
  plVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  iVar15 = (int)param_5;
  uVar3 = (uint)param_2;
  if (plVar4 == (long *)0x0) {
LAB_003f4188:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff60);
    }
  }
  else {
    plVar14 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar7 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      plVar14 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_70[0]))
      goto LAB_003f4188;
    }
    if (iVar15 == 0) {
      local_90 = 0;
      local_88 = 0;
    }
    else {
      auVar17 = ipc_GetTimestamp(plVar14,uVar6,uVar7,uVar5,uVar10,uVar11,plVar12,puVar13);
      local_88 = auVar17._0_8_;
      local_90 = ipc_GetCpuTimestamp(local_88,auVar17._8_8_,uVar7,uVar5,uVar10,uVar11,plVar12,
                                     puVar13);
    }
    puVar9 = auStack_74;
    uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
    if ((uVar2 & 1) != 0) {
      if (iVar15 == 0) {
        uVar7 = 0;
        uVar5 = 0;
      }
      else {
        auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar9,plVar4,uVar11,plVar12,
                                   puVar13);
        uVar7 = auVar17._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar7,auVar17._8_8_,param_6,puVar9,plVar4,uVar11,plVar12,puVar13
                                   );
      }
      uVar6 = ipc_PushRpcTracingContext
                        ((uint)(iVar15 == 3),uVar5 ^ uVar7,param_6,puVar9,plVar4,uVar11,plVar12,
                         puVar13);
      plVar14 = (long *)(this->data).offset_0x98;
      if (plVar14 == (long *)0x0) {
        plVar14 = (long *)(this->data).offset_0x68;
        if (plVar14 == (long *)0x0) {
          plVar14 = (long *)(this->data).offset_0x38;
          if (plVar14 == (long *)0x0) goto LAB_003f4298;
          puVar8 = auStack_78;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_74);
        }
        else {
          puVar8 = auStack_74;
          puVar9 = auStack_78;
          local_70[0] = uVar3;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
        }
      }
      else {
        puVar8 = auStack_74;
        puVar9 = auStack_78;
        local_70[0] = uVar3;
        auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
      }
      if ((auVar17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        if (iVar15 == 0) {
          uVar18 = 0;
          uVar16 = 0;
        }
        else {
          auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12
                                     ,puVar13);
          uVar18 = auVar17._0_8_;
          auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,
                                        puVar13);
          uVar16 = auVar17._0_8_;
        }
        ipc_PopRpcTracingContext
                  (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,puVar13);
        if ((param_4 & 1) == 0) {
          uVar3 = WriterBuffer::~WriterBuffer
                            ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                             param_3 & 0xffffffff,param_5 & 0xffffffff,local_88,uVar7,uVar18,
                             local_90,uVar5,uVar16,uVar6,auStack_78,param_7,param_8);
          plVar14 = (long *)(ulong)uVar3;
        }
        else {
          plVar14 = (long *)0x1;
        }
        goto LAB_003f4298;
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_003f4298:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f4348  FUN_003f4348  size=76

void FUN_003f4348(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f4370 to 003f437b has its CatchHandler @ 003f4394 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f44bc  FUN_003f44bc  size=84

uint FUN_003f44bc(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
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
  this = (TypeInfo_NoResponse *)
         FUN_003e8ab0(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f4674  reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::vfunction3  size=660

uint __thiscall
reflect::RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse>::vfunction3
          (RPCHandler<gssdk::DialogResultWrapper,reflect::NoResponse> *this,undefined1 param_1 [16],
          ulong param_2,undefined1 param_3 [16],long *param_4,undefined *param_5,undefined *param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,ulong param_11,
          ulong param_12,ulong param_13,ulong param_14,long *param_15,undefined *param_16,
          undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined *puVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff10;
  undefined8 uVar18;
  undefined8 local_e0;
  undefined8 local_d8;
  ulong uStack_c8;
  ulong local_c0 [2];
  void *local_b0;
  long alStack_a8 [6];
  uint local_74;
  long local_70;
  
  uVar10 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar14 = uVar10 & 0xffffffff;
  auVar17._8_8_ = in_register_00005008;
  auVar17._0_8_ = in_d0;
  uVar7 = param_1._8_8_;
  uVar16 = param_2;
  plVar11 = param_4;
  puVar12 = param_5;
  plVar4 = (long *)FUN_003e8ab0(auVar17,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_
                                ,param_1._8_8_,param_2,uVar18,uVar10,param_4,param_5);
  iVar13 = param_3._8_4_;
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003f472c:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_c0[0] = local_c0[0] & 0xffffffff00000000;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,uVar14,0,0,
                 0,0,0,0,0,local_c0,param_5,param_6,in_stack_ffffffffffffff10);
    }
    uVar3 = 0;
    goto LAB_003f4878;
  }
  plVar6 = plVar4;
  uVar15 = extraout_x1;
  if (((uint)param_2 & 0xffff) == 1) {
    uVar7 = 4;
    local_c0[0] = local_c0[0] & 0xffffffff00000000;
    uVar2 = FUN_002f5ff8(param_4,local_c0,4);
    plVar6 = (long *)(ulong)uVar2;
    if (((uVar2 & 1) == 0) || (uVar15 = extraout_x1_00, (int)plVar4[3] != (int)local_c0[0]))
    goto LAB_003f472c;
  }
  alStack_a8[5] = 0;
  alStack_a8[2] = 0;
  alStack_a8[1] = 0;
  alStack_a8[4] = 0;
  alStack_a8[3] = 0;
  local_c0[1] = 0;
  local_c0[0] = 0;
  alStack_a8[0] = 0;
  local_b0 = (void *)0x0;
  if (iVar13 == 0) {
    local_e0 = 0;
    local_d8 = 0;
  }
  else {
                    /* try { // try from 003f4718 to 003f4727 has its CatchHandler @ 003f4914 */
    auVar17 = ipc_GetTimestamp(plVar6,uVar15,uVar7,uVar16,uVar18,uVar10,plVar11,puVar12);
    local_d8 = auVar17._0_8_;
    local_e0 = ipc_GetCpuTimestamp(local_d8,auVar17._8_8_,uVar7,uVar16,uVar18,uVar10,plVar11,puVar12
                                  );
  }
                    /* try { // try from 003f4778 to 003f478f has its CatchHandler @ 003f4914 */
  puVar9 = local_c0;
  uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,puVar9,plVar4,uVar10,plVar11,puVar12);
  if ((uVar2 & 1) == 0) {
LAB_003f4850:
    uVar3 = 0;
  }
  else {
    if (iVar13 == 0) {
      uVar16 = 0;
      uVar5 = 0;
    }
    else {
                    /* try { // try from 003f4798 to 003f47a3 has its CatchHandler @ 003f4908 */
      auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,puVar9,plVar4,uVar10,plVar11,
                                 puVar12);
      uVar16 = auVar17._0_8_;
      uVar5 = ipc_GetCpuTimestamp(uVar16,auVar17._8_8_,param_4,puVar9,plVar4,uVar10,plVar11,puVar12)
      ;
    }
                    /* try { // try from 003f47c0 to 003f4833 has its CatchHandler @ 003f4910 */
    uVar7 = ipc_PushRpcTracingContext
                      ((uint)(iVar13 == 3),uVar5 ^ uVar16,param_4,puVar9,plVar4,uVar10,plVar11,
                       puVar12);
    plVar6 = (long *)(this->data).offset_0x98;
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)(this->data).offset_0x68;
      if (plVar6 == (long *)0x0) {
        plVar6 = (long *)(this->data).offset_0x38;
        if (plVar6 == (long *)0x0) goto LAB_003f4850;
        puVar8 = &uStack_c8;
        auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,local_c0);
      }
      else {
        puVar8 = local_c0;
        puVar9 = &uStack_c8;
        local_74 = uVar3;
        auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_74);
      }
    }
    else {
      puVar8 = local_c0;
      puVar9 = &uStack_c8;
      local_74 = uVar3;
      auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_74);
    }
    if ((auVar17 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003f4850;
    if (iVar13 == 0) {
      uVar18 = 0;
      uVar15 = 0;
    }
    else {
                    /* try { // try from 003f483c to 003f48fb has its CatchHandler @ 003f490c */
      auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,
                                 puVar12);
      uVar18 = auVar17._0_8_;
      auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,puVar12
                                   );
      uVar15 = auVar17._0_8_;
    }
    ipc_PopRpcTracingContext
              (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,puVar12);
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      uVar3 = WriterBuffer::~WriterBuffer
                        ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),param_1._8_8_ & 0xffffffff,
                         param_2 & 0xffffffff,uVar14,local_d8,uVar16,uVar18,local_e0,uVar5,uVar15,
                         uVar7,&uStack_c8,param_5,param_6);
    }
    else {
      uVar3 = 1;
    }
  }
  FUN_002d23dc(alStack_a8 + 3);
  FUN_002d23dc(alStack_a8);
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
LAB_003f4878:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f4944  FUN_003f4944  size=76

void FUN_003f4944(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f496c to 003f4977 has its CatchHandler @ 003f4990 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<int,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<int,reflect::NoResponse>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f4b64  FUN_003f4b64  size=84

uint FUN_003f4b64(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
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
  this = (TypeInfo_NoResponse *)
         FUN_003e946c(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f4d1c  reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::vfunction3  size=672

uint __thiscall
reflect::RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse>::vfunction3
          (RPCHandler<gssdk::CrashReportResultWrapper,reflect::NoResponse> *this,
          undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],long *param_4,
          undefined *param_5,undefined *param_6,undefined8 param_7,undefined8 param_8,long param_9,
          ulong param_10,ulong param_11,ulong param_12,ulong param_13,ulong param_14,long *param_15,
          undefined *param_16,undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined *puVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff10;
  undefined8 uVar18;
  undefined8 local_e0;
  undefined8 local_d8;
  ulong uStack_c8;
  ulong local_c0 [2];
  void *local_b0;
  ulong local_a8;
  undefined8 local_a0;
  void *pvStack_98;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  uint local_74;
  long local_70;
  
  uVar10 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar14 = uVar10 & 0xffffffff;
  auVar17._8_8_ = in_register_00005008;
  auVar17._0_8_ = in_d0;
  uVar7 = param_1._8_8_;
  uVar16 = param_2;
  plVar11 = param_4;
  puVar12 = param_5;
  plVar4 = (long *)FUN_003e946c(auVar17,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_
                                ,param_1._8_8_,param_2,uVar18,uVar10,param_4,param_5);
  iVar13 = param_3._8_4_;
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003f4dd4:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_c0[0] = local_c0[0] & 0xffffffff00000000;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,uVar14,0,0,
                 0,0,0,0,0,local_c0,param_5,param_6,in_stack_ffffffffffffff10);
    }
    uVar3 = 0;
    goto LAB_003f4f2c;
  }
  plVar6 = plVar4;
  uVar15 = extraout_x1;
  if (((uint)param_2 & 0xffff) == 1) {
    uVar7 = 4;
    local_c0[0] = local_c0[0] & 0xffffffff00000000;
    uVar2 = FUN_002f5ff8(param_4,local_c0,4);
    plVar6 = (long *)(ulong)uVar2;
    if (((uVar2 & 1) == 0) || (uVar15 = extraout_x1_00, (int)plVar4[3] != (int)local_c0[0]))
    goto LAB_003f4dd4;
  }
  local_80 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_c0[1] = 0;
  local_c0[0] = 0;
  local_a8 = 0;
  local_b0 = (void *)0x0;
  if (iVar13 == 0) {
    local_e0 = 0;
    local_d8 = 0;
  }
  else {
                    /* try { // try from 003f4dc0 to 003f4dcf has its CatchHandler @ 003f4fc8 */
    auVar17 = ipc_GetTimestamp(plVar6,uVar15,uVar7,uVar16,uVar18,uVar10,plVar11,puVar12);
    local_d8 = auVar17._0_8_;
    local_e0 = ipc_GetCpuTimestamp(local_d8,auVar17._8_8_,uVar7,uVar16,uVar18,uVar10,plVar11,puVar12
                                  );
  }
                    /* try { // try from 003f4e20 to 003f4e37 has its CatchHandler @ 003f4fc8 */
  puVar9 = local_c0;
  uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,puVar9,plVar4,uVar10,plVar11,puVar12);
  if ((uVar2 & 1) == 0) {
LAB_003f4ef8:
    uVar3 = 0;
  }
  else {
    if (iVar13 == 0) {
      uVar16 = 0;
      uVar5 = 0;
    }
    else {
                    /* try { // try from 003f4e40 to 003f4e4b has its CatchHandler @ 003f4fbc */
      auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,puVar9,plVar4,uVar10,plVar11,
                                 puVar12);
      uVar16 = auVar17._0_8_;
      uVar5 = ipc_GetCpuTimestamp(uVar16,auVar17._8_8_,param_4,puVar9,plVar4,uVar10,plVar11,puVar12)
      ;
    }
                    /* try { // try from 003f4e68 to 003f4edb has its CatchHandler @ 003f4fc4 */
    uVar7 = ipc_PushRpcTracingContext
                      ((uint)(iVar13 == 3),uVar5 ^ uVar16,param_4,puVar9,plVar4,uVar10,plVar11,
                       puVar12);
    plVar6 = (long *)(this->data).offset_0x98;
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)(this->data).offset_0x68;
      if (plVar6 == (long *)0x0) {
        plVar6 = (long *)(this->data).offset_0x38;
        if (plVar6 == (long *)0x0) goto LAB_003f4ef8;
        puVar8 = &uStack_c8;
        auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,local_c0);
      }
      else {
        puVar8 = local_c0;
        puVar9 = &uStack_c8;
        local_74 = uVar3;
        auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_74);
      }
    }
    else {
      puVar8 = local_c0;
      puVar9 = &uStack_c8;
      local_74 = uVar3;
      auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_74);
    }
    if ((auVar17 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003f4ef8;
    if (iVar13 == 0) {
      uVar18 = 0;
      uVar15 = 0;
    }
    else {
                    /* try { // try from 003f4ee4 to 003f4faf has its CatchHandler @ 003f4fc0 */
      auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,
                                 puVar12);
      uVar18 = auVar17._0_8_;
      auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,puVar12
                                   );
      uVar15 = auVar17._0_8_;
    }
    ipc_PopRpcTracingContext
              (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,puVar12);
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      uVar3 = WriterBuffer::~WriterBuffer
                        ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),param_1._8_8_ & 0xffffffff,
                         param_2 & 0xffffffff,uVar14,local_d8,uVar16,uVar18,local_e0,uVar5,uVar15,
                         uVar7,&uStack_c8,param_5,param_6);
    }
    else {
      uVar3 = 1;
    }
  }
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_a8 & 1) != 0) {
    operator_delete(pvStack_98);
  }
  if ((local_c0[0] & 1) != 0) {
    operator_delete(local_b0);
  }
LAB_003f4f2c:
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f5004  FUN_003f5004  size=76

void FUN_003f5004(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f502c to 003f5037 has its CatchHandler @ 003f5050 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f5178  FUN_003f5178  size=84

uint FUN_003f5178(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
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
  this = (TypeInfo_NoResponse *)
         FUN_003e8c48(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f5330  reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::vfunction3  size=616

uint __thiscall
reflect::RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse>::vfunction3
          (RPCHandler<gssdk::OnShellVrModeChangeReq,reflect::NoResponse> *this,
          undefined1 param_1 [16],ulong param_2,undefined1 param_3 [16],long *param_4,
          undefined *param_5,undefined *param_6,undefined8 param_7,undefined8 param_8,long param_9,
          ulong param_10,ulong param_11,ulong param_12,ulong param_13,ulong param_14,long *param_15,
          undefined *param_16,undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined *puVar12;
  long *plVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar18 [16];
  undefined8 in_stack_ffffffffffffff50;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  uint local_70 [2];
  long local_68;
  
  uVar10 = param_3._8_8_;
  uVar17 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar15 = uVar10 & 0xffffffff;
  uVar7 = param_1._8_8_;
  uVar16 = param_2;
  plVar11 = param_4;
  puVar12 = param_5;
  plVar4 = (long *)FUN_003e8c48(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,uVar17,uVar10,param_4,param_5);
  iVar14 = param_3._8_4_;
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003f53d8:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,uVar15,0,0,
                 0,0,0,0,0,local_70,param_5,param_6,in_stack_ffffffffffffff50);
    }
  }
  else {
    plVar13 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_2 & 0xffff) == 1) {
      uVar7 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_4,local_70,4);
      plVar13 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_70[0]))
      goto LAB_003f53d8;
    }
    if (iVar14 == 0) {
      local_98 = 0;
      local_90 = 0;
    }
    else {
      auVar18 = ipc_GetTimestamp(plVar13,uVar6,uVar7,uVar16,uVar17,uVar10,plVar11,puVar12);
      local_90 = auVar18._0_8_;
      local_98 = ipc_GetCpuTimestamp(local_90,auVar18._8_8_,uVar7,uVar16,uVar17,uVar10,plVar11,
                                     puVar12);
    }
    puVar9 = auStack_78;
    uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,puVar9,plVar4,uVar10,plVar11,puVar12
                        );
    if ((uVar2 & 1) != 0) {
      if (iVar14 == 0) {
        uVar16 = 0;
        uVar5 = 0;
      }
      else {
        auVar18 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,puVar9,plVar4,uVar10,plVar11,
                                   puVar12);
        uVar16 = auVar18._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar16,auVar18._8_8_,param_4,puVar9,plVar4,uVar10,plVar11,
                                    puVar12);
      }
      uVar7 = ipc_PushRpcTracingContext
                        ((uint)(iVar14 == 3),uVar5 ^ uVar16,param_4,puVar9,plVar4,uVar10,plVar11,
                         puVar12);
      plVar13 = (long *)(this->data).offset_0x98;
      if (plVar13 == (long *)0x0) {
        plVar13 = (long *)(this->data).offset_0x68;
        if (plVar13 == (long *)0x0) {
          plVar13 = (long *)(this->data).offset_0x38;
          if (plVar13 == (long *)0x0) goto LAB_003f54e8;
          puVar8 = auStack_80;
          auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,auStack_78);
        }
        else {
          puVar8 = auStack_78;
          puVar9 = auStack_80;
          local_70[0] = uVar3;
          auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,local_70);
        }
      }
      else {
        puVar8 = auStack_78;
        puVar9 = auStack_80;
        local_70[0] = uVar3;
        auVar18 = (**(code **)(*plVar13 + 0x30))(plVar13,local_70);
      }
      if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
        if (iVar14 == 0) {
          local_a8 = 0;
          uVar17 = 0;
        }
        else {
          auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11
                                     ,puVar12);
          local_a8 = auVar18._0_8_;
          auVar18 = ipc_GetCpuTimestamp(local_a8,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,
                                        puVar12);
          uVar17 = auVar18._0_8_;
        }
        ipc_PopRpcTracingContext
                  (auVar18._0_8_,auVar18._8_8_,puVar8,puVar9,plVar4,uVar10,plVar11,puVar12);
        if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          uVar3 = WriterBuffer::~WriterBuffer
                            ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),param_1._8_8_ & 0xffffffff
                             ,param_2 & 0xffffffff,uVar15,local_90,uVar16,local_a8,local_98,uVar5,
                             uVar17,uVar7,auStack_80,param_5,param_6);
          plVar13 = (long *)(ulong)uVar3;
        }
        else {
          plVar13 = (long *)0x1;
        }
        goto LAB_003f54e8;
      }
    }
  }
  plVar13 = (long *)0x0;
LAB_003f54e8:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar13 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f5598  FUN_003f5598  size=76

void FUN_003f5598(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>,std::__ndk1::allocator<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>,std::__ndk1::allocator<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f55c0 to 003f55cb has its CatchHandler @ 003f55e4 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>,std::__ndk1::allocator<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>,std::__ndk1::allocator<reflect::RPCHandler<int,gssdk::GuardianSurfaceData>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f58c4  reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::vfunction3  size=716

/* WARNING: Removing unreachable block (ram,0x003f5b38) */

uint __thiscall
reflect::RPCHandler<int,gssdk::GuardianSurfaceData>::vfunction3
          (RPCHandler<int,gssdk::GuardianSurfaceData> *this,undefined1 param_1 [16],ulong param_2,
          undefined1 param_3 [16],long *param_4,undefined *param_5,undefined *param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,ulong param_11,
          ulong param_12,ulong param_13,ulong param_14,long *param_15,undefined *param_16,
          undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  undefined8 extraout_x0;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  long *plVar13;
  int iVar14;
  ulong uVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 in_d1;
  undefined8 in_d2;
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 in_stack_fffffffffffffec0;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined *puVar22;
  undefined4 in_stack_fffffffffffffee8;
  uint in_stack_fffffffffffffeec;
  int iVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined *puVar26;
  undefined8 uVar27;
  byte local_98 [16];
  void *local_88;
  undefined1 local_7f;
  long local_70;
  
  uVar12 = param_3._8_8_;
  uVar11 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  uVar15 = uVar12 & 0xffffffff;
  uVar8 = param_1._8_8_;
  uVar16 = param_2;
  plVar13 = param_4;
  puVar22 = param_5;
  plVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1._0_8_,param_1._8_8_,param_2,uVar11,
                      uVar12,param_4,param_5);
  iVar14 = param_3._8_4_;
  uVar3 = (uint)param_1._8_8_;
  plVar7 = plVar4;
  if (plVar4 == (long *)0x0) {
LAB_003f596c:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      uVar3 = WriterBuffer::~WriterBuffer
                        ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,
                         uVar15,0,0,0,0,0,0,0,&stack0xfffffffffffffef0,puVar22,param_6,
                         in_stack_fffffffffffffec0);
      plVar7 = (long *)(ulong)uVar3;
    }
  }
  else {
    uVar21 = extraout_x1;
    if (((uint)param_2 & 0xffff) == 1) {
      uVar8 = 4;
      iVar23 = 0;
      uVar2 = FUN_002f5ff8(param_4,&stack0xfffffffffffffef0,4);
      plVar7 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar21 = extraout_x1_00, (int)plVar4[3] != iVar23))
      goto LAB_003f596c;
    }
    if (iVar14 == 0) {
      uVar8 = 0;
      uVar21 = 0;
    }
    else {
      auVar19 = ipc_GetTimestamp(plVar7,uVar21,uVar8,uVar16,uVar11,uVar12,plVar13,param_5);
      uVar21 = auVar19._0_8_;
      uVar8 = ipc_GetCpuTimestamp(uVar21,auVar19._8_8_,uVar8,uVar16,uVar11,uVar12,plVar13,param_5);
    }
    puVar10 = &stack0xfffffffffffffee8;
    uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,puVar10,plVar4,uVar12,plVar13,
                         param_5);
    plVar7 = (long *)(ulong)uVar2;
    if ((uVar2 & 1) != 0) {
      puVar26 = (undefined *)0x0;
      uVar25 = 0;
      uVar27 = 0;
      uVar24 = 0;
      uVar11 = 0;
                    /* try { // try from 003f59ec to 003f59f7 has its CatchHandler @ 003f5b90 */
      FUN_002ca5f0(ZEXT816(0),in_d1,in_d2,in_d3,in_d4,in_d5,in_d6,in_d7,(ulong *)local_98,"-1",
                   param_4,puVar10,plVar4,uVar12,plVar13,param_5);
      local_7f = 1;
      if (iVar14 == 0) {
        uVar16 = 0;
        uVar5 = 0;
      }
      else {
                    /* try { // try from 003f5a04 to 003f5a0f has its CatchHandler @ 003f5ba0 */
        auVar19 = ipc_GetTimestamp(extraout_x0,extraout_x1_01,param_4,puVar10,plVar4,uVar12,plVar13,
                                   param_5);
        uVar16 = auVar19._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar16,auVar19._8_8_,param_4,puVar10,plVar4,uVar12,plVar13,
                                    param_5);
      }
                    /* try { // try from 003f5a34 to 003f5aa7 has its CatchHandler @ 003f5ba8 */
      uVar6 = ipc_PushRpcTracingContext
                        ((uint)(iVar14 == 3),uVar5 ^ uVar16,param_4,puVar10,plVar4,uVar12,plVar13,
                         param_5);
      plVar7 = (long *)(this->data).offset_0x98;
      if (plVar7 == (long *)0x0) {
        plVar7 = (long *)(this->data).offset_0x68;
        if (plVar7 != (long *)0x0) {
          puVar9 = &stack0xfffffffffffffee8;
          puVar10 = &stack0xfffffffffffffef0;
          auVar19 = (**(code **)(*plVar7 + 0x30))(plVar7,&stack0xfffffffffffffeec);
          in_stack_fffffffffffffeec = uVar3;
          goto LAB_003f5aa8;
        }
        plVar7 = (long *)(this->data).offset_0x38;
        if (plVar7 != (long *)0x0) {
          puVar9 = &stack0xfffffffffffffef0;
          auVar19 = (**(code **)(*plVar7 + 0x30))(plVar7,&stack0xfffffffffffffee8);
          goto LAB_003f5aa8;
        }
LAB_003f5ac4:
        uVar3 = 0;
      }
      else {
        puVar9 = &stack0xfffffffffffffee8;
        puVar10 = &stack0xfffffffffffffef0;
        auVar19 = (**(code **)(*plVar7 + 0x30))(plVar7,&stack0xfffffffffffffeec);
        in_stack_fffffffffffffeec = uVar3;
LAB_003f5aa8:
        if ((auVar19 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003f5ac4;
        if (iVar14 == 0) {
          uVar20 = 0;
          uVar17 = 0;
        }
        else {
                    /* try { // try from 003f5ab0 to 003f5b1b has its CatchHandler @ 003f5ba4 */
          auVar19 = ipc_GetTimestamp(auVar19._0_8_,auVar19._8_8_,puVar9,puVar10,plVar4,uVar12,
                                     plVar13,param_5);
          uVar20 = auVar19._0_8_;
          auVar19 = ipc_GetCpuTimestamp(uVar20,auVar19._8_8_,puVar9,puVar10,plVar4,uVar12,plVar13,
                                        param_5);
          uVar17 = auVar19._0_8_;
        }
        ipc_PopRpcTracingContext
                  (auVar19._0_8_,auVar19._8_8_,puVar9,puVar10,plVar4,uVar12,plVar13,param_5);
        if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
          auVar19._8_8_ = param_2 & 0xffffffff;
          auVar19._0_8_ = param_1._8_8_ & 0xffffffff;
          auVar18._8_8_ = uVar16;
          auVar18._0_8_ = uVar21;
          uVar3 = WriterBuffer::~WriterBuffer
                            ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),auVar19,uVar15,auVar18,
                             uVar20,uVar8,uVar5,uVar17,uVar6,&stack0xfffffffffffffef0,(ulong)puVar22
                             ,param_6,uVar20,uVar6,uVar8,uVar21,puVar22,
                             CONCAT44(in_stack_fffffffffffffeec,in_stack_fffffffffffffee8),uVar11,
                             uVar24,uVar25,puVar26,uVar27);
        }
        else {
          uVar3 = 1;
        }
      }
      if ((local_98[0] & 1) != 0) {
        operator_delete(local_88);
      }
      if (((ulong)puVar26 & 1) != 0) {
        operator_delete((void *)0x0);
      }
      plVar7 = (long *)FUN_0035e774((undefined8 *)&stack0xfffffffffffffef0);
      goto LAB_003f5b58;
    }
  }
  uVar3 = 0;
LAB_003f5b58:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar7);
  }
  return uVar3 & 1;
}


// ==== 003f5bec  reflect::WriterBuffer::~WriterBuffer  size=996

undefined4 __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
          undefined8 param_8,undefined8 param_9,ulong param_10,undefined8 param_11,
          undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
          undefined8 param_16,undefined8 param_17,undefined8 param_18,undefined8 param_19,
          undefined8 param_20,undefined *param_21,undefined8 param_22)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  WriterMemory *pWVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  int iVar17;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar18 [16];
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  WriterMemory local_100;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 local_80 [8];
  undefined1 auStack_78 [12];
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = (uint)param_2;
  uVar16 = param_1._0_8_ & 0xffffffff;
  local_6c[0] = (undefined2)param_1._8_8_;
  auVar18._8_8_ = in_register_00005008;
  auVar18._0_8_ = in_d0;
  uVar14 = param_5;
  local_88 = param_4;
  plVar10 = (long *)FUN_003e74d4(auVar18,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,
                                 param_1._0_8_,param_1._8_8_,param_2,param_3._0_8_,param_3._8_8_,
                                 param_4,param_5);
  local_100.data._0_2_ = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  local_100.data.offset_0x10 = (undefined4 *)0x0;
  local_100.data.offset_0x8 = (undefined4 *)0x0;
  local_100.data.offset_0x20 = (undefined4 *)0x0;
  local_100.data._24_8_ = 0;
  local_100.data._48_8_ = 0;
  local_100.data.offset_0x28 = (undefined4 *)0x0;
  local_100.data.offset_0x40 = (undefined4 *)0x0;
  local_100.data.offset_0x38 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_a0 = (void *)0x0;
                    /* try { // try from 003f5c64 to 003f5ca3 has its CatchHandler @ 003f5ff0 */
  uVar7 = FUN_002f5ff8((long *)&local_100,local_6c,2);
  if (((uVar7 & 1) != 0) &&
     (uVar7 = FUN_002f5ff8((long *)&local_100,plVar10 + 3,4), (uVar7 & 1) != 0)) {
    pWVar12 = &local_100;
    auVar18 = (**(code **)(*plVar10 + 0x28))(plVar10,param_9);
    if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      if (uVar8 != 0) {
                    /* try { // try from 003f5cac to 003f5caf has its CatchHandler @ 003f5fdc */
        auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,pWVar12,param_2,param_3._0_8_,
                                   param_3._8_8_,param_4,uVar14);
        local_108 = auVar18._0_8_;
                    /* try { // try from 003f5cb4 to 003f5cb7 has its CatchHandler @ 003f5fd8 */
        uVar11 = ipc_GetCpuTimestamp(local_108,auVar18._8_8_,pWVar12,param_2,param_3._0_8_,
                                     param_3._8_8_,param_4,uVar14);
                    /* try { // try from 003f5cc0 to 003f5ccb has its CatchHandler @ 003f5fd4 */
        local_110 = ipc_GetCpuDurationNs
                              (param_5,param_6,pWVar12,param_2,param_3._0_8_,param_3._8_8_,param_4,
                               uVar14);
                    /* try { // try from 003f5cd4 to 003f5cdf has its CatchHandler @ 003f5fd0 */
        local_118 = ipc_GetCpuDurationNs
                              (param_6,param_7,pWVar12,param_2,param_3._0_8_,param_3._8_8_,param_4,
                               uVar14);
                    /* try { // try from 003f5ce4 to 003f5da3 has its CatchHandler @ 003f5fe0 */
        local_120 = ipc_GetCpuDurationNs
                              (param_7,uVar11,pWVar12,param_2,param_3._0_8_,param_3._8_8_,param_4,
                               uVar14);
        uVar7 = FUN_002f5ff8((long *)&local_100,auStack_78,8);
        if (((((((uVar7 & 1) == 0) ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,local_80,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_88,8), (uVar7 & 1) == 0)) ||
             (uVar7 = FUN_002f5ff8((long *)&local_100,&local_108,8), (uVar7 & 1) == 0)) ||
            (((uVar8 & 0xfffffffe) == 2 &&
             (((uVar7 = FUN_002f5ff8((long *)&local_100,&local_110,8), (uVar7 & 1) == 0 ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_118,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_120,8), (uVar7 & 1) == 0)))))) ||
           ((uVar8 == 3 && (uVar8 = FUN_002f5ff8((long *)&local_100,&param_8,8), (uVar8 & 1) == 0)))
           ) goto LAB_003f5f78;
      }
      pvVar6 = local_100.data.offset_0x10;
      uVar15 = (undefined4)param_1._0_8_;
      iVar17 = (int)this;
      puVar3 = (undefined4 *)local_100.data.offset_0x28;
      for (puVar2 = (undefined4 *)local_100.data.offset_0x8; local_100.data.offset_0x28 = puVar3,
          puVar4 = (undefined4 *)local_100.data.offset_0x40,
          puVar5 = (undefined4 *)local_100.data.offset_0x20, puVar2 != (undefined4 *)pvVar6;
          puVar2 = puVar2 + 4) {
        uVar8 = **(uint **)(puVar2 + 2);
        if (uVar8 == 0xffffffff) {
          local_108 = local_108 & 0xffffffff00000000;
          param_3._0_8_ = 0;
          param_3._8_8_ = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetFdAsClient(uVar15,0,(ulong)uVar8,(ulong)uVar8,param_3._0_8_,param_3._8_8_
                                      ,param_4,uVar14);
          }
          else {
                    /* try { // try from 003f5dc8 to 003f5e2f has its CatchHandler @ 003f5fec */
            uVar9 = ipc_SetFdAsServer(iVar17,uVar16,0,(ulong)uVar8,param_3._0_8_,param_3._8_8_,
                                      param_4,uVar14);
          }
          *puVar2 = uVar9;
          param_3._0_8_ = 0;
          param_3._8_8_ = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
        puVar3 = (undefined4 *)local_100.data.offset_0x28;
      }
      for (; local_100.data.offset_0x40 = puVar4, puVar2 = (undefined4 *)local_100.data.offset_0x38,
          puVar5 != puVar3; puVar5 = puVar5 + 4) {
        lVar13 = **(long **)(puVar5 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_3._0_8_ = 0;
          param_3._8_8_ = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetSurfaceAsClient
                              (uVar15,0,lVar13,lVar13,param_3._0_8_,param_3._8_8_,param_4,uVar14);
          }
          else {
                    /* try { // try from 003f5e58 to 003f5ebf has its CatchHandler @ 003f5fe8 */
            uVar9 = ipc_SetSurfaceAsServer
                              (iVar17,uVar16,0,lVar13,param_3._0_8_,param_3._8_8_,param_4,uVar14);
          }
          *puVar5 = uVar9;
          param_3._0_8_ = 0;
          param_3._8_8_ = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],puVar5,4,0,0);
        }
        puVar4 = (undefined4 *)local_100.data.offset_0x40;
      }
      for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
        lVar13 = **(long **)(puVar2 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_3._0_8_ = 0;
          param_3._8_8_ = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetBinderAsClient
                              (uVar15,0,lVar13,lVar13,param_3._0_8_,param_3._8_8_,param_4,uVar14);
          }
          else {
                    /* try { // try from 003f5ee8 to 003f5f4f has its CatchHandler @ 003f5fe4 */
            uVar9 = ipc_SetBinderAsServer
                              (iVar17,uVar16,0,lVar13,param_3._0_8_,param_3._8_8_,param_4,uVar14);
          }
          *puVar2 = uVar9;
          param_3._0_8_ = 0;
          param_3._8_8_ = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
      }
                    /* try { // try from 003f5f6c to 003f5f6f has its CatchHandler @ 003f5ff0 */
      (*(code *)param_10)(param_11,local_a0,(int)local_98 - (int)local_a0);
      uVar15 = 1;
      goto LAB_003f5f7c;
    }
  }
LAB_003f5f78:
  uVar15 = 0;
LAB_003f5f7c:
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  WriterMemory::~WriterMemory(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar15;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f6018  FUN_003f6018  size=76

void FUN_003f6018(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f6040 to 003f604b has its CatchHandler @ 003f6064 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f618c  FUN_003f618c  size=84

uint FUN_003f618c(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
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
         FUN_003e8060(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f6344  reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<gssdk::SurfaceCreationParms,bool>::vfunction3
          (RPCHandler<gssdk::SurfaceCreationParms,bool> *this,undefined1 param_1 [16],ulong param_2,
          undefined1 param_3 [16],long *param_4,undefined *param_5,undefined *param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,ulong param_11,
          ulong param_12,ulong param_13,ulong param_14,long *param_15,undefined *param_16,
          undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar6;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  int *piVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined1 in_q0 [16];
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar18 [16];
  undefined8 in_stack_ffffffffffffff50;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  int iStack_7c;
  int local_78 [3];
  uint local_6c;
  long local_68;
  
  uVar10 = param_3._8_8_;
  uVar17 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar7 = param_1._8_8_;
  uVar16 = param_2;
  uVar11 = uVar10;
  plVar12 = param_4;
  puVar13 = param_5;
  plVar4 = (long *)FUN_003e8060(in_q0,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_,
                                param_1._8_8_,param_2,uVar17,uVar10,param_4,param_5);
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003f6418:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_78[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,
                 uVar10 & 0xffffffff,0,0,0,0,0,0,0,local_78,param_5,param_6,
                 in_stack_ffffffffffffff50);
    }
  }
  else {
    plVar14 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_2 & 0xffff) == 1) {
      uVar7 = 4;
      local_78[0] = 0;
      uVar2 = FUN_002f5ff8(param_4,local_78,4);
      plVar14 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, (int)plVar4[3] != local_78[0]))
      goto LAB_003f6418;
    }
    iVar15 = param_3._8_4_;
    if (iVar15 == 0) {
      piVar9 = local_78;
      uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,piVar9,plVar4,uVar11,plVar12,
                           puVar13);
      if ((uVar2 & 1) != 0) {
        local_98 = 0;
        local_90 = 0;
        uVar16 = 0;
        uVar5 = 0;
        goto LAB_003f6488;
      }
    }
    else {
      auVar18 = ipc_GetTimestamp(plVar14,uVar6,uVar7,uVar16,uVar17,uVar11,plVar12,puVar13);
      local_90 = auVar18._0_8_;
      local_98 = ipc_GetCpuTimestamp(local_90,auVar18._8_8_,uVar7,uVar16,uVar17,uVar11,plVar12,
                                     puVar13);
      piVar9 = local_78;
      uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,piVar9,plVar4,uVar11,plVar12,
                           puVar13);
      if ((uVar2 & 1) != 0) {
        auVar18 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,piVar9,plVar4,uVar11,plVar12,
                                   puVar13);
        uVar16 = auVar18._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar16,auVar18._8_8_,param_4,piVar9,plVar4,uVar11,plVar12,
                                    puVar13);
LAB_003f6488:
        uVar7 = ipc_PushRpcTracingContext
                          ((uint)(iVar15 == 3),uVar5 ^ uVar16,param_4,piVar9,plVar4,uVar11,plVar12,
                           puVar13);
        plVar14 = (long *)(this->data).offset_0x98;
        if (plVar14 == (long *)0x0) {
          plVar14 = (long *)(this->data).offset_0x68;
          if (plVar14 == (long *)0x0) {
            plVar14 = (long *)(this->data).offset_0x38;
            if (plVar14 == (long *)0x0) goto LAB_003f6510;
            piVar8 = &iStack_7c;
            auVar18 = (**(code **)(*plVar14 + 0x30))(plVar14,local_78);
          }
          else {
            piVar8 = local_78;
            piVar9 = &iStack_7c;
            local_6c = uVar3;
            auVar18 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_6c);
          }
        }
        else {
          piVar8 = local_78;
          piVar9 = &iStack_7c;
          local_6c = uVar3;
          auVar18 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_6c);
        }
        if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar15 == 0) {
            local_a8 = 0;
            uVar17 = 0;
          }
          else {
            auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,piVar8,piVar9,plVar4,uVar11,
                                       plVar12,puVar13);
            local_a8 = auVar18._0_8_;
            auVar18 = ipc_GetCpuTimestamp(local_a8,auVar18._8_8_,piVar8,piVar9,plVar4,uVar11,plVar12
                                          ,puVar13);
            uVar17 = auVar18._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar18._0_8_,auVar18._8_8_,piVar8,piVar9,plVar4,uVar11,plVar12,puVar13);
          if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),
                               param_1._8_8_ & 0xffffffff,param_2 & 0xffffffff,uVar10 & 0xffffffff,
                               local_90,uVar16,local_a8,local_98,uVar5,uVar17,uVar7,&iStack_7c,
                               param_5,param_6);
            plVar14 = (long *)(ulong)uVar3;
          }
          else {
            plVar14 = (long *)0x1;
          }
          goto LAB_003f6510;
        }
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_003f6510:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f65c0  reflect::WriterBuffer::~WriterBuffer  size=996

undefined4 __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined *param_12,
          undefined8 param_13)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  WriterMemory *pWVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  WriterMemory local_100;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = (uint)param_3;
  uVar16 = param_1 & 0xffffffff;
  local_6c[0] = (undefined2)param_2;
  uVar14 = param_7;
  local_88 = param_6;
  local_80 = param_5;
  uStack_78 = param_4;
  plVar10 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                      ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                       param_6,param_7);
  local_100.data._0_2_ = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  local_100.data.offset_0x10 = (undefined4 *)0x0;
  local_100.data.offset_0x8 = (undefined4 *)0x0;
  local_100.data.offset_0x20 = (undefined4 *)0x0;
  local_100.data._24_8_ = 0;
  local_100.data._48_8_ = 0;
  local_100.data.offset_0x28 = (undefined4 *)0x0;
  local_100.data.offset_0x40 = (undefined4 *)0x0;
  local_100.data.offset_0x38 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_a0 = (void *)0x0;
                    /* try { // try from 003f6638 to 003f6677 has its CatchHandler @ 003f69c4 */
  uVar7 = FUN_002f5ff8((long *)&local_100,local_6c,2);
  if (((uVar7 & 1) != 0) &&
     (uVar7 = FUN_002f5ff8((long *)&local_100,plVar10 + 3,4), (uVar7 & 1) != 0)) {
    pWVar12 = &local_100;
    auVar18 = (**(code **)(*plVar10 + 0x28))(plVar10,param_11);
    if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      if (uVar8 != 0) {
                    /* try { // try from 003f6680 to 003f6683 has its CatchHandler @ 003f69b0 */
        auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,pWVar12,param_3,param_4,param_5,
                                   param_6,uVar14);
        local_108 = auVar18._0_8_;
                    /* try { // try from 003f6688 to 003f668b has its CatchHandler @ 003f69ac */
        uVar11 = ipc_GetCpuTimestamp(local_108,auVar18._8_8_,pWVar12,param_3,param_4,param_5,param_6
                                     ,uVar14);
                    /* try { // try from 003f6694 to 003f669f has its CatchHandler @ 003f69a8 */
        local_110 = ipc_GetCpuDurationNs
                              (param_7,param_8,pWVar12,param_3,param_4,param_5,param_6,uVar14);
                    /* try { // try from 003f66a8 to 003f66b3 has its CatchHandler @ 003f69a4 */
        local_118 = ipc_GetCpuDurationNs
                              (param_8,param_9,pWVar12,param_3,param_4,param_5,param_6,uVar14);
                    /* try { // try from 003f66b8 to 003f6777 has its CatchHandler @ 003f69b4 */
        local_120 = ipc_GetCpuDurationNs
                              (param_9,uVar11,pWVar12,param_3,param_4,param_5,param_6,uVar14);
        uVar7 = FUN_002f5ff8((long *)&local_100,&uStack_78,8);
        if (((((((uVar7 & 1) == 0) ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_80,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_88,8), (uVar7 & 1) == 0)) ||
             (uVar7 = FUN_002f5ff8((long *)&local_100,&local_108,8), (uVar7 & 1) == 0)) ||
            (((uVar8 & 0xfffffffe) == 2 &&
             (((uVar7 = FUN_002f5ff8((long *)&local_100,&local_110,8), (uVar7 & 1) == 0 ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_118,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_120,8), (uVar7 & 1) == 0)))))) ||
           ((uVar8 == 3 && (uVar8 = FUN_002f5ff8((long *)&local_100,&param_10,8), (uVar8 & 1) == 0))
           )) goto LAB_003f694c;
      }
      pvVar6 = local_100.data.offset_0x10;
      uVar15 = (undefined4)param_1;
      iVar17 = (int)this;
      puVar3 = (undefined4 *)local_100.data.offset_0x28;
      for (puVar2 = (undefined4 *)local_100.data.offset_0x8; local_100.data.offset_0x28 = puVar3,
          puVar4 = (undefined4 *)local_100.data.offset_0x40,
          puVar5 = (undefined4 *)local_100.data.offset_0x20, puVar2 != (undefined4 *)pvVar6;
          puVar2 = puVar2 + 4) {
        uVar8 = **(uint **)(puVar2 + 2);
        if (uVar8 == 0xffffffff) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetFdAsClient(uVar15,0,(ulong)uVar8,(ulong)uVar8,param_4,param_5,param_6,
                                      uVar14);
          }
          else {
                    /* try { // try from 003f679c to 003f6803 has its CatchHandler @ 003f69c0 */
            uVar9 = ipc_SetFdAsServer(iVar17,uVar16,0,(ulong)uVar8,param_4,param_5,param_6,uVar14);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
        puVar3 = (undefined4 *)local_100.data.offset_0x28;
      }
      for (; local_100.data.offset_0x40 = puVar4, puVar2 = (undefined4 *)local_100.data.offset_0x38,
          puVar5 != puVar3; puVar5 = puVar5 + 4) {
        lVar13 = **(long **)(puVar5 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetSurfaceAsClient(uVar15,0,lVar13,lVar13,param_4,param_5,param_6,uVar14);
          }
          else {
                    /* try { // try from 003f682c to 003f6893 has its CatchHandler @ 003f69bc */
            uVar9 = ipc_SetSurfaceAsServer(iVar17,uVar16,0,lVar13,param_4,param_5,param_6,uVar14);
          }
          *puVar5 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],puVar5,4,0,0);
        }
        puVar4 = (undefined4 *)local_100.data.offset_0x40;
      }
      for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
        lVar13 = **(long **)(puVar2 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetBinderAsClient(uVar15,0,lVar13,lVar13,param_4,param_5,param_6,uVar14);
          }
          else {
                    /* try { // try from 003f68bc to 003f6923 has its CatchHandler @ 003f69b8 */
            uVar9 = ipc_SetBinderAsServer(iVar17,uVar16,0,lVar13,param_4,param_5,param_6,uVar14);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
      }
                    /* try { // try from 003f6940 to 003f6943 has its CatchHandler @ 003f69c4 */
      (*(code *)param_12)(param_13,local_a0,(int)local_98 - (int)local_a0);
      uVar15 = 1;
      goto LAB_003f6950;
    }
  }
LAB_003f694c:
  uVar15 = 0;
LAB_003f6950:
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  WriterMemory::~WriterMemory(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar15;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f69ec  FUN_003f69ec  size=76

void FUN_003f69ec(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f6a14 to 003f6a1f has its CatchHandler @ 003f6a38 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::GuardianSurfaceTransform,unsigned_int>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f7030  reflect::WriterBuffer::~WriterBuffer  size=996

undefined4 __thiscall
reflect::WriterBuffer::~WriterBuffer
          (WriterBuffer *this,ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
          ,undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
          undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined *param_12,
          undefined8 param_13)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  long *plVar10;
  undefined8 uVar11;
  WriterMemory *pWVar12;
  long lVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  int iVar17;
  undefined1 auVar18 [16];
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  ulong local_108;
  WriterMemory local_100;
  undefined8 local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined2 local_6c [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = (uint)param_3;
  uVar16 = param_1 & 0xffffffff;
  local_6c[0] = (undefined2)param_2;
  uVar14 = param_7;
  local_88 = param_6;
  local_80 = param_5;
  uStack_78 = param_4;
  plVar10 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                      ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                       param_6,param_7);
  local_100.data._0_2_ = 0;
  local_98 = (void *)0x0;
  uStack_90 = 0;
  local_100.data.offset_0x10 = (undefined4 *)0x0;
  local_100.data.offset_0x8 = (undefined4 *)0x0;
  local_100.data.offset_0x20 = (undefined4 *)0x0;
  local_100.data._24_8_ = 0;
  local_100.data._48_8_ = 0;
  local_100.data.offset_0x28 = (undefined4 *)0x0;
  local_100.data.offset_0x40 = (undefined4 *)0x0;
  local_100.data.offset_0x38 = (undefined4 *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  local_a0 = (void *)0x0;
                    /* try { // try from 003f70a8 to 003f70e7 has its CatchHandler @ 003f7434 */
  uVar7 = FUN_002f5ff8((long *)&local_100,local_6c,2);
  if (((uVar7 & 1) != 0) &&
     (uVar7 = FUN_002f5ff8((long *)&local_100,plVar10 + 3,4), (uVar7 & 1) != 0)) {
    pWVar12 = &local_100;
    auVar18 = (**(code **)(*plVar10 + 0x28))(plVar10,param_11);
    if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
      if (uVar8 != 0) {
                    /* try { // try from 003f70f0 to 003f70f3 has its CatchHandler @ 003f7420 */
        auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,pWVar12,param_3,param_4,param_5,
                                   param_6,uVar14);
        local_108 = auVar18._0_8_;
                    /* try { // try from 003f70f8 to 003f70fb has its CatchHandler @ 003f741c */
        uVar11 = ipc_GetCpuTimestamp(local_108,auVar18._8_8_,pWVar12,param_3,param_4,param_5,param_6
                                     ,uVar14);
                    /* try { // try from 003f7104 to 003f710f has its CatchHandler @ 003f7418 */
        local_110 = ipc_GetCpuDurationNs
                              (param_7,param_8,pWVar12,param_3,param_4,param_5,param_6,uVar14);
                    /* try { // try from 003f7118 to 003f7123 has its CatchHandler @ 003f7414 */
        local_118 = ipc_GetCpuDurationNs
                              (param_8,param_9,pWVar12,param_3,param_4,param_5,param_6,uVar14);
                    /* try { // try from 003f7128 to 003f71e7 has its CatchHandler @ 003f7424 */
        local_120 = ipc_GetCpuDurationNs
                              (param_9,uVar11,pWVar12,param_3,param_4,param_5,param_6,uVar14);
        uVar7 = FUN_002f5ff8((long *)&local_100,&uStack_78,8);
        if (((((((uVar7 & 1) == 0) ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_80,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_88,8), (uVar7 & 1) == 0)) ||
             (uVar7 = FUN_002f5ff8((long *)&local_100,&local_108,8), (uVar7 & 1) == 0)) ||
            (((uVar8 & 0xfffffffe) == 2 &&
             (((uVar7 = FUN_002f5ff8((long *)&local_100,&local_110,8), (uVar7 & 1) == 0 ||
               (uVar7 = FUN_002f5ff8((long *)&local_100,&local_118,8), (uVar7 & 1) == 0)) ||
              (uVar7 = FUN_002f5ff8((long *)&local_100,&local_120,8), (uVar7 & 1) == 0)))))) ||
           ((uVar8 == 3 && (uVar8 = FUN_002f5ff8((long *)&local_100,&param_10,8), (uVar8 & 1) == 0))
           )) goto LAB_003f73bc;
      }
      pvVar6 = local_100.data.offset_0x10;
      uVar15 = (undefined4)param_1;
      iVar17 = (int)this;
      puVar3 = (undefined4 *)local_100.data.offset_0x28;
      for (puVar2 = (undefined4 *)local_100.data.offset_0x8; local_100.data.offset_0x28 = puVar3,
          puVar4 = (undefined4 *)local_100.data.offset_0x40,
          puVar5 = (undefined4 *)local_100.data.offset_0x20, puVar2 != (undefined4 *)pvVar6;
          puVar2 = puVar2 + 4) {
        uVar8 = **(uint **)(puVar2 + 2);
        if (uVar8 == 0xffffffff) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetFdAsClient(uVar15,0,(ulong)uVar8,(ulong)uVar8,param_4,param_5,param_6,
                                      uVar14);
          }
          else {
                    /* try { // try from 003f720c to 003f7273 has its CatchHandler @ 003f7430 */
            uVar9 = ipc_SetFdAsServer(iVar17,uVar16,0,(ulong)uVar8,param_4,param_5,param_6,uVar14);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
        puVar3 = (undefined4 *)local_100.data.offset_0x28;
      }
      for (; local_100.data.offset_0x40 = puVar4, puVar2 = (undefined4 *)local_100.data.offset_0x38,
          puVar5 != puVar3; puVar5 = puVar5 + 4) {
        lVar13 = **(long **)(puVar5 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetSurfaceAsClient(uVar15,0,lVar13,lVar13,param_4,param_5,param_6,uVar14);
          }
          else {
                    /* try { // try from 003f729c to 003f7303 has its CatchHandler @ 003f742c */
            uVar9 = ipc_SetSurfaceAsServer(iVar17,uVar16,0,lVar13,param_4,param_5,param_6,uVar14);
          }
          *puVar5 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar5[1],puVar5,4,0,0);
        }
        puVar4 = (undefined4 *)local_100.data.offset_0x40;
      }
      for (; puVar2 != puVar4; puVar2 = puVar2 + 4) {
        lVar13 = **(long **)(puVar2 + 2);
        if (lVar13 == 0) {
          local_108 = local_108 & 0xffffffff00000000;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],&local_108,4,0,0);
        }
        else {
          if (iVar17 == 0) {
            uVar9 = ipc_SetBinderAsClient(uVar15,0,lVar13,lVar13,param_4,param_5,param_6,uVar14);
          }
          else {
                    /* try { // try from 003f732c to 003f7393 has its CatchHandler @ 003f7428 */
            uVar9 = ipc_SetBinderAsServer(iVar17,uVar16,0,lVar13,param_4,param_5,param_6,uVar14);
          }
          *puVar2 = uVar9;
          param_4 = 0;
          param_5 = 0;
          FUN_002f604c((long *)&local_100,(ulong)(uint)puVar2[1],puVar2,4,0,0);
        }
      }
                    /* try { // try from 003f73b0 to 003f73b3 has its CatchHandler @ 003f7434 */
      (*(code *)param_12)(param_13,local_a0,(int)local_98 - (int)local_a0);
      uVar15 = 1;
      goto LAB_003f73c0;
    }
  }
LAB_003f73bc:
  uVar15 = 0;
LAB_003f73c0:
  local_100.vftablePtr = (WriterMemory_vftable *)&vftable;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    operator_delete(local_a0);
  }
  WriterMemory::~WriterMemory(&local_100);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar15;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f745c  FUN_003f745c  size=76

void FUN_003f745c(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<unsigned_int,bool>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_int,bool>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<unsigned_int,bool>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_int,bool>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f7484 to 003f748f has its CatchHandler @ 003f74a8 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<unsigned_int,bool>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_int,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<unsigned_int,bool>,std::__ndk1::allocator<reflect::RPCHandler<unsigned_int,bool>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f75d0  FUN_003f75d0  size=84

uint FUN_003f75d0(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f7788  reflect::RPCHandler<unsigned_int,bool>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<unsigned_int,bool>::vfunction3
          (RPCHandler<unsigned_int,bool> *this,ulong param_1,ulong param_2,ulong param_3,
          ulong param_4,ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar18;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint local_70 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar7 = param_2;
  uVar5 = param_3;
  uVar10 = param_4;
  uVar11 = param_5;
  plVar12 = param_6;
  puVar13 = param_7;
  plVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  uVar3 = (uint)param_2;
  if (plVar4 == (long *)0x0) {
LAB_003f785c:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff60);
    }
  }
  else {
    plVar14 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar7 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      plVar14 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_70[0]))
      goto LAB_003f785c;
    }
    iVar15 = (int)param_5;
    if (iVar15 == 0) {
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        local_90 = 0;
        local_88 = 0;
        uVar7 = 0;
        uVar5 = 0;
        goto LAB_003f78cc;
      }
    }
    else {
      auVar17 = ipc_GetTimestamp(plVar14,uVar6,uVar7,uVar5,uVar10,uVar11,plVar12,puVar13);
      local_88 = auVar17._0_8_;
      local_90 = ipc_GetCpuTimestamp(local_88,auVar17._8_8_,uVar7,uVar5,uVar10,uVar11,plVar12,
                                     puVar13);
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar9,plVar4,uVar11,plVar12,
                                   puVar13);
        uVar7 = auVar17._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar7,auVar17._8_8_,param_6,puVar9,plVar4,uVar11,plVar12,puVar13
                                   );
LAB_003f78cc:
        uVar6 = ipc_PushRpcTracingContext
                          ((uint)(iVar15 == 3),uVar5 ^ uVar7,param_6,puVar9,plVar4,uVar11,plVar12,
                           puVar13);
        plVar14 = (long *)(this->data).offset_0x98;
        if (plVar14 == (long *)0x0) {
          plVar14 = (long *)(this->data).offset_0x68;
          if (plVar14 == (long *)0x0) {
            plVar14 = (long *)(this->data).offset_0x38;
            if (plVar14 == (long *)0x0) goto LAB_003f7954;
            puVar8 = auStack_78;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_74);
          }
          else {
            puVar8 = auStack_74;
            puVar9 = auStack_78;
            local_70[0] = uVar3;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
          }
        }
        else {
          puVar8 = auStack_74;
          puVar9 = auStack_78;
          local_70[0] = uVar3;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
        }
        if ((auVar17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar15 == 0) {
            uVar18 = 0;
            uVar16 = 0;
          }
          else {
            auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,
                                       plVar12,puVar13);
            uVar18 = auVar17._0_8_;
            auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,
                                          puVar13);
            uVar16 = auVar17._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,puVar13);
          if ((param_4 & 1) == 0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                               param_3 & 0xffffffff,param_5 & 0xffffffff,local_88,uVar7,uVar18,
                               local_90,uVar5,uVar16,uVar6,auStack_78,param_7,param_8);
            plVar14 = (long *)(ulong)uVar3;
          }
          else {
            plVar14 = (long *)0x1;
          }
          goto LAB_003f7954;
        }
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_003f7954:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f7a04  FUN_003f7a04  size=76

void FUN_003f7a04(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f7a2c to 003f7a37 has its CatchHandler @ 003f7a50 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f7b78  FUN_003f7b78  size=84

uint FUN_003f7b78(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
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
         FUN_003e8dc4(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f7d30  reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<gssdk::SceneCaptureRequestPayload,int>::vfunction3
          (RPCHandler<gssdk::SceneCaptureRequestPayload,int> *this,undefined1 param_1 [16],
          ulong param_2,undefined1 param_3 [16],long *param_4,undefined *param_5,undefined *param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,ulong param_11,
          ulong param_12,ulong param_13,ulong param_14,long *param_15,undefined *param_16,
          undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  void **ppvVar8;
  void **ppvVar9;
  ulong uVar10;
  long *plVar11;
  undefined *puVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff40;
  undefined8 uVar18;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined1 auStack_94 [4];
  void *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  uint local_6c;
  long local_68;
  
  uVar10 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar14 = uVar10 & 0xffffffff;
  auVar17._8_8_ = in_register_00005008;
  auVar17._0_8_ = in_d0;
  uVar7 = param_1._8_8_;
  uVar16 = param_2;
  plVar11 = param_4;
  puVar12 = param_5;
  plVar4 = (long *)FUN_003e8dc4(auVar17,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_
                                ,param_1._8_8_,param_2,uVar18,uVar10,param_4,param_5);
  iVar13 = param_3._8_4_;
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003f7de0:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_90 = (void *)((ulong)local_90 & 0xffffffff00000000);
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,uVar14,0,0,
                 0,0,0,0,0,&local_90,param_5,param_6,in_stack_ffffffffffffff40);
    }
    uVar3 = 0;
    goto LAB_003f7f1c;
  }
  plVar6 = plVar4;
  uVar15 = extraout_x1;
  if (((uint)param_2 & 0xffff) == 1) {
    uVar7 = 4;
    local_90 = (void *)((ulong)local_90 & 0xffffffff00000000);
    uVar2 = FUN_002f5ff8(param_4,&local_90,4);
    plVar6 = (long *)(ulong)uVar2;
    if (((uVar2 & 1) == 0) || (uVar15 = extraout_x1_00, (int)plVar4[3] != (int)local_90))
    goto LAB_003f7de0;
  }
  pvStack_88 = (void *)0x0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  if (iVar13 == 0) {
    local_b0 = 0;
    local_a8 = 0;
  }
  else {
                    /* try { // try from 003f7dcc to 003f7ddb has its CatchHandler @ 003f7fb8 */
    auVar17 = ipc_GetTimestamp(plVar6,uVar15,uVar7,uVar16,uVar18,uVar10,plVar11,puVar12);
    local_a8 = auVar17._0_8_;
    local_b0 = ipc_GetCpuTimestamp(local_a8,auVar17._8_8_,uVar7,uVar16,uVar18,uVar10,plVar11,puVar12
                                  );
  }
                    /* try { // try from 003f7e30 to 003f7e47 has its CatchHandler @ 003f7fb8 */
  ppvVar9 = &local_90;
  uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,ppvVar9,plVar4,uVar10,plVar11,puVar12)
  ;
  if ((uVar2 & 1) == 0) {
LAB_003f7f08:
    uVar3 = 0;
  }
  else {
    if (iVar13 == 0) {
      uVar16 = 0;
      uVar5 = 0;
    }
    else {
                    /* try { // try from 003f7e50 to 003f7e5b has its CatchHandler @ 003f7fac */
      auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,ppvVar9,plVar4,uVar10,plVar11,
                                 puVar12);
      uVar16 = auVar17._0_8_;
      uVar5 = ipc_GetCpuTimestamp(uVar16,auVar17._8_8_,param_4,ppvVar9,plVar4,uVar10,plVar11,puVar12
                                 );
    }
                    /* try { // try from 003f7e78 to 003f7eeb has its CatchHandler @ 003f7fb4 */
    uVar7 = ipc_PushRpcTracingContext
                      ((uint)(iVar13 == 3),uVar5 ^ uVar16,param_4,ppvVar9,plVar4,uVar10,plVar11,
                       puVar12);
    plVar6 = (long *)(this->data).offset_0x98;
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)(this->data).offset_0x68;
      if (plVar6 == (long *)0x0) {
        plVar6 = (long *)(this->data).offset_0x38;
        if (plVar6 == (long *)0x0) goto LAB_003f7f08;
        ppvVar8 = (void **)auStack_94;
        auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_90);
      }
      else {
        ppvVar8 = &local_90;
        ppvVar9 = (void **)auStack_94;
        local_6c = uVar3;
        auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_6c);
      }
    }
    else {
      ppvVar8 = &local_90;
      ppvVar9 = (void **)auStack_94;
      local_6c = uVar3;
      auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_6c);
    }
    if ((auVar17 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003f7f08;
    if (iVar13 == 0) {
      uVar18 = 0;
      uVar15 = 0;
    }
    else {
                    /* try { // try from 003f7ef4 to 003f7f9f has its CatchHandler @ 003f7fb0 */
      auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,ppvVar8,ppvVar9,plVar4,uVar10,plVar11,
                                 puVar12);
      uVar18 = auVar17._0_8_;
      auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,ppvVar8,ppvVar9,plVar4,uVar10,plVar11,
                                    puVar12);
      uVar15 = auVar17._0_8_;
    }
    ipc_PopRpcTracingContext
              (auVar17._0_8_,auVar17._8_8_,ppvVar8,ppvVar9,plVar4,uVar10,plVar11,puVar12);
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      uVar3 = WriterBuffer::~WriterBuffer
                        ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),param_1._8_8_ & 0xffffffff,
                         param_2 & 0xffffffff,uVar14,local_a8,uVar16,uVar18,local_b0,uVar5,uVar15,
                         uVar7,auStack_94,param_5,param_6);
    }
    else {
      uVar3 = 1;
    }
  }
  if (local_90 != (void *)0x0) {
    pvStack_88 = local_90;
    operator_delete(local_90);
  }
LAB_003f7f1c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f7fd4  FUN_003f7fd4  size=76

void FUN_003f7fd4(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f7ffc to 003f8007 has its CatchHandler @ 003f8020 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>,reflect::NoResponse>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f8720  FUN_003f8720  size=84

uint FUN_003f8720(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f88d8  reflect::RPCHandler<unsigned_long,int>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<unsigned_long,int>::vfunction3
          (RPCHandler<unsigned_long,int> *this,ulong param_1,ulong param_2,ulong param_3,
          ulong param_4,ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  TypeInfo_TriviallyCopyable *pTVar4;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  undefined *puVar14;
  long *plVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 in_stack_ffffffffffffff50;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  int iStack_7c;
  int local_78 [3];
  uint local_6c;
  long local_68;
  TypeInfo_TriviallyCopyable *pTVar5;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = param_2;
  uVar6 = param_3;
  uVar11 = param_4;
  uVar12 = param_5;
  plVar13 = param_6;
  puVar14 = param_7;
  pTVar4 = reflect::TypeInfo_TriviallyCopyable::TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  uVar3 = (uint)param_2;
  if (pTVar4 == (TypeInfo_TriviallyCopyable *)0x0) {
LAB_003f89ac:
    if ((param_4 & 1) == 0) {
      local_78[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_78,param_7,param_8,
                 in_stack_ffffffffffffff50);
    }
  }
  else {
    pTVar5 = pTVar4;
    uVar7 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar8 = 4;
      local_78[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_78,4);
      pTVar5 = (TypeInfo_TriviallyCopyable *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar7 = extraout_x1_00, (pTVar4->data).offset_0x10 != local_78[0]))
      goto LAB_003f89ac;
    }
    iVar16 = (int)param_5;
    if (iVar16 == 0) {
      piVar10 = local_78;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,piVar10,(long *)pTVar4,uVar12,plVar13,
                           puVar14);
      if ((uVar2 & 1) != 0) {
        local_98 = 0;
        local_90 = 0;
        uVar8 = 0;
        uVar6 = 0;
        goto LAB_003f8a1c;
      }
    }
    else {
      auVar18 = ipc_GetTimestamp(pTVar5,uVar7,uVar8,uVar6,uVar11,uVar12,plVar13,puVar14);
      local_90 = auVar18._0_8_;
      local_98 = ipc_GetCpuTimestamp(local_90,auVar18._8_8_,uVar8,uVar6,uVar11,uVar12,plVar13,
                                     puVar14);
      piVar10 = local_78;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,piVar10,(long *)pTVar4,uVar12,plVar13,
                           puVar14);
      if ((uVar2 & 1) != 0) {
        auVar18 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,piVar10,pTVar4,uVar12,plVar13
                                   ,puVar14);
        uVar8 = auVar18._0_8_;
        uVar6 = ipc_GetCpuTimestamp(uVar8,auVar18._8_8_,param_6,piVar10,pTVar4,uVar12,plVar13,
                                    puVar14);
LAB_003f8a1c:
        uVar7 = ipc_PushRpcTracingContext
                          ((uint)(iVar16 == 3),uVar6 ^ uVar8,param_6,piVar10,pTVar4,uVar12,plVar13,
                           puVar14);
        plVar15 = (long *)(this->data).offset_0x98;
        if (plVar15 == (long *)0x0) {
          plVar15 = (long *)(this->data).offset_0x68;
          if (plVar15 == (long *)0x0) {
            plVar15 = (long *)(this->data).offset_0x38;
            if (plVar15 == (long *)0x0) goto LAB_003f8aa4;
            piVar9 = &iStack_7c;
            auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,local_78);
          }
          else {
            piVar9 = local_78;
            piVar10 = &iStack_7c;
            local_6c = uVar3;
            auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_6c);
          }
        }
        else {
          piVar9 = local_78;
          piVar10 = &iStack_7c;
          local_6c = uVar3;
          auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_6c);
        }
        if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar16 == 0) {
            local_a8 = 0;
            uVar17 = 0;
          }
          else {
            auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,piVar9,piVar10,pTVar4,uVar12,
                                       plVar13,puVar14);
            local_a8 = auVar18._0_8_;
            auVar18 = ipc_GetCpuTimestamp(local_a8,auVar18._8_8_,piVar9,piVar10,pTVar4,uVar12,
                                          plVar13,puVar14);
            uVar17 = auVar18._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar18._0_8_,auVar18._8_8_,piVar9,piVar10,pTVar4,uVar12,plVar13,puVar14);
          if ((param_4 & 1) == 0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                               param_3 & 0xffffffff,param_5 & 0xffffffff,local_90,uVar8,local_a8,
                               local_98,uVar6,uVar17,uVar7,&iStack_7c,param_7,param_8);
            plVar15 = (long *)(ulong)uVar3;
          }
          else {
            plVar15 = (long *)0x1;
          }
          goto LAB_003f8aa4;
        }
      }
    }
  }
  plVar15 = (long *)0x0;
LAB_003f8aa4:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar15 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f8b54  FUN_003f8b54  size=76

void FUN_003f8b54(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined1 param_4 [16],
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>>>
  *this;
  undefined8 extraout_x1;
  char *unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 unaff_x22;
  char *unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *in_stack_00000000;
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  undefined8 in_stack_00000020;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>>>
          *)operator_new(param_2,param_3,param_4._0_8_,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  auVar1._8_8_ = param_11;
  auVar1._0_8_ = extraout_x1;
  auVar2._8_8_ = param_15;
  auVar2._0_8_ = param_14;
                    /* try { // try from 003f8b7c to 003f8b87 has its CatchHandler @ 003f8ba0 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>,std::__ndk1::allocator<reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>>>
            (this,auVar1,param_12,auVar2,param_16,param_17,unaff_x29,unaff_x30,unaff_x22,unaff_x21,
             unaff_x20,unaff_x19,in_stack_00000000,in_stack_00000008,in_stack_00000010,
             in_stack_00000018,in_stack_00000020);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f8cc8  FUN_003f8cc8  size=84

uint FUN_003f8cc8(undefined1 param_1 [16],undefined8 param_2,undefined1 param_3 [16],
                 undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7,
                 undefined8 param_8,char *param_9,undefined8 param_10,undefined8 param_11,
                 undefined8 param_12,undefined8 param_13,undefined8 param_14,undefined8 param_15,
                 undefined8 param_16)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_NoResponse *this;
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
  this = (TypeInfo_NoResponse *)
         FUN_003e81dc(extraout_q0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                      extraout_x1,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_NoResponse::~TypeInfo_NoResponse
                     (this,extraout_x1_00,param_11,param_12,param_13,param_14,param_15,param_16);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f8e80  reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::vfunction3  size=652

uint __thiscall
reflect::RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse>::vfunction3
          (RPCHandler<gssdk::SceneCaptureRequest,reflect::NoResponse> *this,undefined1 param_1 [16],
          ulong param_2,undefined1 param_3 [16],long *param_4,undefined *param_5,undefined *param_6,
          undefined8 param_7,undefined8 param_8,long param_9,ulong param_10,ulong param_11,
          ulong param_12,ulong param_13,ulong param_14,long *param_15,undefined *param_16,
          undefined8 param_17)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  long *plVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar7;
  void **ppvVar8;
  void **ppvVar9;
  ulong uVar10;
  long *plVar11;
  undefined *puVar12;
  int iVar13;
  ulong uVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 in_d0;
  undefined8 in_register_00005008;
  undefined8 in_d1;
  undefined1 in_q2 [16];
  undefined8 in_d3;
  undefined8 in_d4;
  undefined8 in_d5;
  undefined8 in_d6;
  undefined8 in_d7;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff30;
  undefined8 uVar18;
  undefined8 local_c0;
  undefined8 local_b8;
  void *pvStack_a8;
  void *local_a0;
  void *pvStack_98;
  undefined8 local_90;
  void *pvStack_88;
  void *local_80;
  undefined8 uStack_78;
  uint local_6c;
  long local_68;
  
  uVar10 = param_3._8_8_;
  uVar18 = param_3._0_8_;
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar14 = uVar10 & 0xffffffff;
  auVar17._8_8_ = in_register_00005008;
  auVar17._0_8_ = in_d0;
  uVar7 = param_1._8_8_;
  uVar16 = param_2;
  plVar11 = param_4;
  puVar12 = param_5;
  plVar4 = (long *)FUN_003e81dc(auVar17,in_d1,in_q2,in_d3,in_d4,in_d5,in_d6,in_d7,this,param_1._0_8_
                                ,param_1._8_8_,param_2,uVar18,uVar10,param_4,param_5);
  iVar13 = param_3._8_4_;
  uVar3 = (uint)param_1._8_8_;
  if (plVar4 == (long *)0x0) {
LAB_003f8f34:
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      local_a0 = (void *)((ulong)local_a0 & 0xffffffff00000000);
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),uVar3,param_2 & 0xffffffff,uVar14,0,0,
                 0,0,0,0,0,&local_a0,param_5,param_6,in_stack_ffffffffffffff30);
    }
    uVar3 = 0;
    goto LAB_003f907c;
  }
  plVar6 = plVar4;
  uVar15 = extraout_x1;
  if (((uint)param_2 & 0xffff) == 1) {
    uVar7 = 4;
    local_a0 = (void *)((ulong)local_a0 & 0xffffffff00000000);
    uVar2 = FUN_002f5ff8(param_4,&local_a0,4);
    plVar6 = (long *)(ulong)uVar2;
    if (((uVar2 & 1) == 0) || (uVar15 = extraout_x1_00, (int)plVar4[3] != (int)local_a0))
    goto LAB_003f8f34;
  }
  pvStack_88 = (void *)0x0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = (void *)0x0;
  pvStack_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  if (iVar13 == 0) {
    local_c0 = 0;
    local_b8 = 0;
  }
  else {
                    /* try { // try from 003f8f20 to 003f8f2f has its CatchHandler @ 003f9118 */
    auVar17 = ipc_GetTimestamp(plVar6,uVar15,uVar7,uVar16,uVar18,uVar10,plVar11,puVar12);
    local_b8 = auVar17._0_8_;
    local_c0 = ipc_GetCpuTimestamp(local_b8,auVar17._8_8_,uVar7,uVar16,uVar18,uVar10,plVar11,puVar12
                                  );
  }
                    /* try { // try from 003f8f80 to 003f8f97 has its CatchHandler @ 003f9118 */
  ppvVar9 = &local_a0;
  uVar2 = FUN_003f14e8((int)param_1._0_8_,uVar3,(long)param_4,ppvVar9,plVar4,uVar10,plVar11,puVar12)
  ;
  if ((uVar2 & 1) == 0) {
LAB_003f9058:
    uVar3 = 0;
  }
  else {
    if (iVar13 == 0) {
      uVar16 = 0;
      uVar5 = 0;
    }
    else {
                    /* try { // try from 003f8fa0 to 003f8fab has its CatchHandler @ 003f910c */
      auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_4,ppvVar9,plVar4,uVar10,plVar11,
                                 puVar12);
      uVar16 = auVar17._0_8_;
      uVar5 = ipc_GetCpuTimestamp(uVar16,auVar17._8_8_,param_4,ppvVar9,plVar4,uVar10,plVar11,puVar12
                                 );
    }
                    /* try { // try from 003f8fc8 to 003f903b has its CatchHandler @ 003f9114 */
    uVar7 = ipc_PushRpcTracingContext
                      ((uint)(iVar13 == 3),uVar5 ^ uVar16,param_4,ppvVar9,plVar4,uVar10,plVar11,
                       puVar12);
    plVar6 = (long *)(this->data).offset_0x98;
    if (plVar6 == (long *)0x0) {
      plVar6 = (long *)(this->data).offset_0x68;
      if (plVar6 == (long *)0x0) {
        plVar6 = (long *)(this->data).offset_0x38;
        if (plVar6 == (long *)0x0) goto LAB_003f9058;
        ppvVar8 = &pvStack_a8;
        auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_a0);
      }
      else {
        ppvVar8 = &local_a0;
        ppvVar9 = &pvStack_a8;
        local_6c = uVar3;
        auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_6c);
      }
    }
    else {
      ppvVar8 = &local_a0;
      ppvVar9 = &pvStack_a8;
      local_6c = uVar3;
      auVar17 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_6c);
    }
    if ((auVar17 & (undefined1  [16])0x1) == (undefined1  [16])0x0) goto LAB_003f9058;
    if (iVar13 == 0) {
      uVar18 = 0;
      uVar15 = 0;
    }
    else {
                    /* try { // try from 003f9044 to 003f90ff has its CatchHandler @ 003f9110 */
      auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,ppvVar8,ppvVar9,plVar4,uVar10,plVar11,
                                 puVar12);
      uVar18 = auVar17._0_8_;
      auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,ppvVar8,ppvVar9,plVar4,uVar10,plVar11,
                                    puVar12);
      uVar15 = auVar17._0_8_;
    }
    ipc_PopRpcTracingContext
              (auVar17._0_8_,auVar17._8_8_,ppvVar8,ppvVar9,plVar4,uVar10,plVar11,puVar12);
    if ((param_3 & (undefined1  [16])0x1) == (undefined1  [16])0x0) {
      uVar3 = WriterBuffer::~WriterBuffer
                        ((WriterBuffer *)(param_1._0_8_ & 0xffffffff),param_1._8_8_ & 0xffffffff,
                         param_2 & 0xffffffff,uVar14,local_b8,uVar16,uVar18,local_c0,uVar5,uVar15,
                         uVar7,&pvStack_a8,param_5,param_6);
    }
    else {
      uVar3 = 1;
    }
  }
  if (pvStack_88 != (void *)0x0) {
    local_80 = pvStack_88;
    operator_delete(pvStack_88);
  }
  if (local_a0 != (void *)0x0) {
    pvStack_98 = local_a0;
    operator_delete(local_a0);
  }
LAB_003f907c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f9144  FUN_003f9144  size=76

void FUN_003f9144(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,bool>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,bool>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<reflect::Void,bool>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,bool>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f916c to 003f9177 has its CatchHandler @ 003f9190 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,bool>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<reflect::Void,bool>,std::__ndk1::allocator<reflect::RPCHandler<reflect::Void,bool>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f92b8  FUN_003f92b8  size=84

uint FUN_003f92b8(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_Void *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = reflect::TypeInfo_Void::TypeInfo_Void
                   ((TypeInfo_Void *)0x0,extraout_x1,param_3,param_4,param_5,param_6,param_7,param_8
                   );
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,extraout_x1_00,param_3,param_4,param_5,
                      param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f9470  reflect::RPCHandler<reflect::Void,bool>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<reflect::Void,bool>::vfunction3
          (RPCHandler<reflect::Void,bool> *this,ulong param_1,ulong param_2,ulong param_3,
          ulong param_4,ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  TypeInfo_Void *pTVar4;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  undefined *puVar14;
  long *plVar15;
  int iVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined8 in_stack_ffffffffffffff50;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 local_90;
  undefined1 auStack_7c [4];
  undefined1 auStack_78 [8];
  uint local_70 [2];
  long local_68;
  TypeInfo_Void *pTVar5;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar8 = param_2;
  uVar6 = param_3;
  uVar11 = param_4;
  uVar12 = param_5;
  plVar13 = param_6;
  puVar14 = param_7;
  pTVar4 = TypeInfo_Void::TypeInfo_Void
                     ((TypeInfo_Void *)this,param_1,param_2,param_3,param_4,param_5,param_6,param_7)
  ;
  uVar3 = (uint)param_2;
  if (pTVar4 == (TypeInfo_Void *)0x0) {
LAB_003f9544:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff50);
    }
  }
  else {
    pTVar5 = pTVar4;
    uVar7 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar8 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      pTVar5 = (TypeInfo_Void *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar7 = extraout_x1_00, (pTVar4->data).offset_0x10 != local_70[0]))
      goto LAB_003f9544;
    }
    iVar16 = (int)param_5;
    if (iVar16 == 0) {
      puVar10 = auStack_78;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar10,(long *)pTVar4,uVar12,plVar13,
                           puVar14);
      if ((uVar2 & 1) != 0) {
        local_98 = 0;
        local_90 = 0;
        uVar8 = 0;
        uVar6 = 0;
        goto LAB_003f95b4;
      }
    }
    else {
      auVar18 = ipc_GetTimestamp(pTVar5,uVar7,uVar8,uVar6,uVar11,uVar12,plVar13,puVar14);
      local_90 = auVar18._0_8_;
      local_98 = ipc_GetCpuTimestamp(local_90,auVar18._8_8_,uVar8,uVar6,uVar11,uVar12,plVar13,
                                     puVar14);
      puVar10 = auStack_78;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar10,(long *)pTVar4,uVar12,plVar13,
                           puVar14);
      if ((uVar2 & 1) != 0) {
        auVar18 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar10,pTVar4,uVar12,plVar13
                                   ,puVar14);
        uVar8 = auVar18._0_8_;
        uVar6 = ipc_GetCpuTimestamp(uVar8,auVar18._8_8_,param_6,puVar10,pTVar4,uVar12,plVar13,
                                    puVar14);
LAB_003f95b4:
        uVar7 = ipc_PushRpcTracingContext
                          ((uint)(iVar16 == 3),uVar6 ^ uVar8,param_6,puVar10,pTVar4,uVar12,plVar13,
                           puVar14);
        plVar15 = (long *)(this->data).offset_0x98;
        if (plVar15 == (long *)0x0) {
          plVar15 = (long *)(this->data).offset_0x68;
          if (plVar15 == (long *)0x0) {
            plVar15 = (long *)(this->data).offset_0x38;
            if (plVar15 == (long *)0x0) goto LAB_003f963c;
            puVar9 = auStack_7c;
            auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,auStack_78);
          }
          else {
            puVar9 = auStack_78;
            puVar10 = auStack_7c;
            local_70[0] = uVar3;
            auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,local_70);
          }
        }
        else {
          puVar9 = auStack_78;
          puVar10 = auStack_7c;
          local_70[0] = uVar3;
          auVar18 = (**(code **)(*plVar15 + 0x30))(plVar15,local_70);
        }
        if ((auVar18 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar16 == 0) {
            local_a8 = 0;
            uVar17 = 0;
          }
          else {
            auVar18 = ipc_GetTimestamp(auVar18._0_8_,auVar18._8_8_,puVar9,puVar10,pTVar4,uVar12,
                                       plVar13,puVar14);
            local_a8 = auVar18._0_8_;
            auVar18 = ipc_GetCpuTimestamp(local_a8,auVar18._8_8_,puVar9,puVar10,pTVar4,uVar12,
                                          plVar13,puVar14);
            uVar17 = auVar18._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar18._0_8_,auVar18._8_8_,puVar9,puVar10,pTVar4,uVar12,plVar13,puVar14);
          if ((param_4 & 1) == 0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                               param_3 & 0xffffffff,param_5 & 0xffffffff,local_90,uVar8,local_a8,
                               local_98,uVar6,uVar17,uVar7,auStack_7c,param_7,param_8);
            plVar15 = (long *)(ulong)uVar3;
          }
          else {
            plVar15 = (long *)0x1;
          }
          goto LAB_003f963c;
        }
      }
    }
  }
  plVar15 = (long *)0x0;
LAB_003f963c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar15 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f96ec  FUN_003f96ec  size=76

void FUN_003f96ec(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f9714 to 003f971f has its CatchHandler @ 003f9738 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f9860  FUN_003f9860  size=84

uint FUN_003f9860(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f9a18  reflect::RPCHandler<bool,bool>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<bool,bool>::vfunction3
          (RPCHandler<bool,bool> *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,
          ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar18;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint local_70 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar7 = param_2;
  uVar5 = param_3;
  uVar10 = param_4;
  uVar11 = param_5;
  plVar12 = param_6;
  puVar13 = param_7;
  plVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  uVar3 = (uint)param_2;
  if (plVar4 == (long *)0x0) {
LAB_003f9aec:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff60);
    }
  }
  else {
    plVar14 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar7 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      plVar14 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_70[0]))
      goto LAB_003f9aec;
    }
    iVar15 = (int)param_5;
    if (iVar15 == 0) {
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        local_90 = 0;
        local_88 = 0;
        uVar7 = 0;
        uVar5 = 0;
        goto LAB_003f9b5c;
      }
    }
    else {
      auVar17 = ipc_GetTimestamp(plVar14,uVar6,uVar7,uVar5,uVar10,uVar11,plVar12,puVar13);
      local_88 = auVar17._0_8_;
      local_90 = ipc_GetCpuTimestamp(local_88,auVar17._8_8_,uVar7,uVar5,uVar10,uVar11,plVar12,
                                     puVar13);
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar9,plVar4,uVar11,plVar12,
                                   puVar13);
        uVar7 = auVar17._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar7,auVar17._8_8_,param_6,puVar9,plVar4,uVar11,plVar12,puVar13
                                   );
LAB_003f9b5c:
        uVar6 = ipc_PushRpcTracingContext
                          ((uint)(iVar15 == 3),uVar5 ^ uVar7,param_6,puVar9,plVar4,uVar11,plVar12,
                           puVar13);
        plVar14 = (long *)(this->data).offset_0x98;
        if (plVar14 == (long *)0x0) {
          plVar14 = (long *)(this->data).offset_0x68;
          if (plVar14 == (long *)0x0) {
            plVar14 = (long *)(this->data).offset_0x38;
            if (plVar14 == (long *)0x0) goto LAB_003f9be4;
            puVar8 = auStack_78;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_74);
          }
          else {
            puVar8 = auStack_74;
            puVar9 = auStack_78;
            local_70[0] = uVar3;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
          }
        }
        else {
          puVar8 = auStack_74;
          puVar9 = auStack_78;
          local_70[0] = uVar3;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
        }
        if ((auVar17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar15 == 0) {
            uVar18 = 0;
            uVar16 = 0;
          }
          else {
            auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,
                                       plVar12,puVar13);
            uVar18 = auVar17._0_8_;
            auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,
                                          puVar13);
            uVar16 = auVar17._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,puVar13);
          if ((param_4 & 1) == 0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                               param_3 & 0xffffffff,param_5 & 0xffffffff,local_88,uVar7,uVar18,
                               local_90,uVar5,uVar16,uVar6,auStack_78,param_7,param_8);
            plVar14 = (long *)(ulong)uVar3;
          }
          else {
            plVar14 = (long *)0x1;
          }
          goto LAB_003f9be4;
        }
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_003f9be4:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003f9c94  FUN_003f9c94  size=76

void FUN_003f9c94(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<bool,int>,std::__ndk1::allocator<reflect::RPCHandler<bool,int>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<bool,int>,std::__ndk1::allocator<reflect::RPCHandler<bool,int>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003f9cbc to 003f9cc7 has its CatchHandler @ 003f9ce0 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<bool,int>,std::__ndk1::allocator<reflect::RPCHandler<bool,int>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<bool,int>,std::__ndk1::allocator<reflect::RPCHandler<bool,int>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003f9e08  FUN_003f9e08  size=84

uint FUN_003f9e08(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


// ==== 003f9fc0  reflect::RPCHandler<bool,int>::vfunction3  size=636

uint __thiscall
reflect::RPCHandler<bool,int>::vfunction3
          (RPCHandler<bool,int> *this,ulong param_1,ulong param_2,ulong param_3,ulong param_4,
          ulong param_5,long *param_6,undefined *param_7,undefined *param_8)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined *puVar13;
  long *plVar14;
  int iVar15;
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined8 in_stack_ffffffffffffff60;
  undefined8 uVar18;
  undefined8 local_90;
  undefined8 local_88;
  undefined1 auStack_78 [4];
  undefined1 auStack_74 [4];
  uint local_70 [2];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar7 = param_2;
  uVar5 = param_3;
  uVar10 = param_4;
  uVar11 = param_5;
  plVar12 = param_6;
  puVar13 = param_7;
  plVar4 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     ((TypeInfo_TriviallyCopyable *)this,param_1,param_2,param_3,param_4,param_5,
                      param_6,param_7);
  uVar3 = (uint)param_2;
  if (plVar4 == (long *)0x0) {
LAB_003fa094:
    if ((param_4 & 1) == 0) {
      local_70[0] = 0;
      WriterBuffer::~WriterBuffer
                ((WriterBuffer *)(param_1 & 0xffffffff),uVar3,param_3 & 0xffffffff,
                 param_5 & 0xffffffff,0,0,0,0,0,0,0,local_70,param_7,param_8,
                 in_stack_ffffffffffffff60);
    }
  }
  else {
    plVar14 = plVar4;
    uVar6 = extraout_x1;
    if (((uint)param_3 & 0xffff) == 1) {
      uVar7 = 4;
      local_70[0] = 0;
      uVar2 = FUN_002f5ff8(param_6,local_70,4);
      plVar14 = (long *)(ulong)uVar2;
      if (((uVar2 & 1) == 0) || (uVar6 = extraout_x1_00, *(uint *)(plVar4 + 3) != local_70[0]))
      goto LAB_003fa094;
    }
    iVar15 = (int)param_5;
    if (iVar15 == 0) {
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        local_90 = 0;
        local_88 = 0;
        uVar7 = 0;
        uVar5 = 0;
        goto LAB_003fa104;
      }
    }
    else {
      auVar17 = ipc_GetTimestamp(plVar14,uVar6,uVar7,uVar5,uVar10,uVar11,plVar12,puVar13);
      local_88 = auVar17._0_8_;
      local_90 = ipc_GetCpuTimestamp(local_88,auVar17._8_8_,uVar7,uVar5,uVar10,uVar11,plVar12,
                                     puVar13);
      puVar9 = auStack_74;
      uVar2 = FUN_003f14e8((int)param_1,uVar3,(long)param_6,puVar9,plVar4,uVar11,plVar12,puVar13);
      if ((uVar2 & 1) != 0) {
        auVar17 = ipc_GetTimestamp((ulong)uVar2,extraout_x1_01,param_6,puVar9,plVar4,uVar11,plVar12,
                                   puVar13);
        uVar7 = auVar17._0_8_;
        uVar5 = ipc_GetCpuTimestamp(uVar7,auVar17._8_8_,param_6,puVar9,plVar4,uVar11,plVar12,puVar13
                                   );
LAB_003fa104:
        uVar6 = ipc_PushRpcTracingContext
                          ((uint)(iVar15 == 3),uVar5 ^ uVar7,param_6,puVar9,plVar4,uVar11,plVar12,
                           puVar13);
        plVar14 = (long *)(this->data).offset_0x98;
        if (plVar14 == (long *)0x0) {
          plVar14 = (long *)(this->data).offset_0x68;
          if (plVar14 == (long *)0x0) {
            plVar14 = (long *)(this->data).offset_0x38;
            if (plVar14 == (long *)0x0) goto LAB_003fa18c;
            puVar8 = auStack_78;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_74);
          }
          else {
            puVar8 = auStack_74;
            puVar9 = auStack_78;
            local_70[0] = uVar3;
            auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
          }
        }
        else {
          puVar8 = auStack_74;
          puVar9 = auStack_78;
          local_70[0] = uVar3;
          auVar17 = (**(code **)(*plVar14 + 0x30))(plVar14,local_70);
        }
        if ((auVar17 & (undefined1  [16])0x1) != (undefined1  [16])0x0) {
          if (iVar15 == 0) {
            uVar18 = 0;
            uVar16 = 0;
          }
          else {
            auVar17 = ipc_GetTimestamp(auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,
                                       plVar12,puVar13);
            uVar18 = auVar17._0_8_;
            auVar17 = ipc_GetCpuTimestamp(uVar18,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,
                                          puVar13);
            uVar16 = auVar17._0_8_;
          }
          ipc_PopRpcTracingContext
                    (auVar17._0_8_,auVar17._8_8_,puVar8,puVar9,plVar4,uVar11,plVar12,puVar13);
          if ((param_4 & 1) == 0) {
            uVar3 = WriterBuffer::~WriterBuffer
                              ((WriterBuffer *)(param_1 & 0xffffffff),param_2 & 0xffffffff,
                               param_3 & 0xffffffff,param_5 & 0xffffffff,local_88,uVar7,uVar18,
                               local_90,uVar5,uVar16,uVar6,auStack_78,param_7,param_8);
            plVar14 = (long *)(ulong)uVar3;
          }
          else {
            plVar14 = (long *)0x1;
          }
          goto LAB_003fa18c;
        }
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_003fa18c:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 003fa23c  FUN_003fa23c  size=76

void FUN_003fa23c(long *param_1,undefined1 param_2 [16],undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,char *param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14,undefined8 param_15,undefined8 param_16,
                 undefined8 param_17)

{
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
  *this;
  undefined8 extraout_x1;
  
  this = (__shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
          *)operator_new(param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xd0,
                         param_11,param_12,param_13,param_14,param_15,param_16,param_17);
                    /* try { // try from 003fa264 to 003fa26f has its CatchHandler @ 003fa288 */
  std::__ndk1::
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
  ::
  __shared_ptr_emplace<reflect::RPCHandler<bool,bool>,std::__ndk1::allocator<reflect::RPCHandler<bool,bool>>>
            (this,extraout_x1,param_11,param_12,param_14,param_15,param_16,param_17);
  *param_1 = (long)&(this->data).field_0x18;
  param_1[1] = (long)this;
  return;
}


// ==== 003fa508  FUN_003fa508  size=84

uint FUN_003fa508(char *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  size_t sVar2;
  TypeInfo_TriviallyCopyable *this;
  undefined8 *puVar3;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  uint uVar4;
  
  sVar2 = strlen(param_1);
  uVar4 = 0x1505;
  for (; sVar2 != 0; sVar2 = sVar2 - 1) {
    uVar4 = uVar4 * 0x21 + (int)*param_1;
    param_1 = param_1 + 1;
  }
  this = (TypeInfo_TriviallyCopyable *)
         reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                   ((TypeInfo_TriviallyCopyable *)0x0,extraout_x1,param_3,param_4,param_5,param_6,
                    param_7,param_8);
  uVar1 = (this->data).offset_0x10;
  puVar3 = reflect::TypeInfo_TriviallyCopyable::~TypeInfo_TriviallyCopyable
                     (this,extraout_x1_00,param_3,param_4,param_5,param_6,param_7,param_8);
  return uVar1 ^ uVar4 ^ *(uint *)(puVar3 + 3);
}


