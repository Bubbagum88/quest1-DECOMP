// libguardian.so  0046ead4  depth=2
// calls SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>

/* reflect::CallServerRPCResult reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,
   mr::MrGenericIpcResponse>(unsigned int, unsigned int, unsigned short, char const*, unsigned long,
   unsigned long, mr::MrGuardianBoundaryRequest_Client const&, mr::MrGenericIpcResponse&,
   reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) */

undefined4 __thiscall
reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
          (undefined4 param_1_00,undefined4 param_1,uint param_2,undefined8 param_4_00,ulong param_4
          ,ulong param_5,undefined8 param_6,undefined8 param_8_00,int param_8,undefined8 param_10,
          char param_11)

{
  long lVar1;
  undefined *puVar2;
  bool bVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined *local_2100;
  undefined2 local_20f8;
  undefined8 local_20f0;
  undefined8 uStack_20e8;
  undefined8 uStack_20e0;
  undefined8 uStack_20d8;
  undefined8 local_20d0;
  undefined8 uStack_20c8;
  undefined8 uStack_20c0;
  undefined8 uStack_20b8;
  undefined8 local_20b0;
  undefined8 uStack_20a8;
  void *local_20a0;
  void *local_2098;
  undefined8 uStack_2090;
  undefined *local_2088;
  undefined1 auStack_2080 [8192];
  undefined1 *local_80;
  undefined8 local_78;
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0046eb04 to 0056eb1b has its CatchHandler @ 0046f348 */
                    /* try { // try from 0046eb1c to 0056eba3 has its CatchHandler @ 0046e274 */
  lVar6 = mr::MrGenericIpcResponse::GetTypeInfo();
  if (lVar6 == 0) {
    __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                        "FATAL@ arvr/first-party/sdks/internal/RuntimeIPCApi/Include/RuntimeReflectIPC.h(644): \"CallServerRPC: Unknown response type info\""
                       );
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (((*PTR_noResponseTypeInfo_00523980 & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(PTR_noResponseTypeInfo_00523980), iVar5 != 0)) {
    uVar8 = FUN_003b6068();
    *(undefined8 *)PTR_noResponseTypeInfo_00523998 = uVar8;
    __cxa_guard_release(PTR_noResponseTypeInfo_00523980);
  }
  puVar2 = PTR_oneWay_00523990;
  if (((*PTR_oneWay_00523988 & 1) == 0) &&
     (iVar5 = __cxa_guard_acquire(PTR_oneWay_00523988), iVar5 != 0)) {
                    /* try { // try from 0046ee20 to 0056ee37 has its CatchHandler @ 0046f208 */
    *puVar2 = *(int *)(lVar6 + 0x18) == *(int *)(*(long *)PTR_noResponseTypeInfo_00523998 + 0x18);
    __cxa_guard_release(PTR_oneWay_00523988);
                    /* try { // try from 0046ee38 to 0056eeb7 has its CatchHandler @ 0046e274 */
  }
  if (((param_2 & 0xffff) < 2) && (*puVar2 != '\0')) {
    uVar4 = 8;
    goto LAB_0046ed60;
  }
  if ((param_2 & 0xffff) < 4) {
    uVar7 = ipc_IsThisRpcSampled(param_4);
    if ((uVar7 & 1) == 0) goto LAB_0046ebec;
    iVar5 = 1;
    if (2 < (param_2 & 0xffff)) {
      iVar5 = 2;
    }
  }
  else {
                    /* try { // try from 0046eba4 to 0056ebbb has its CatchHandler @ 0046f308 */
    if ((param_8 == 0) ||
       (((param_8 != 1 && (uVar7 = ipc_IsRpcTracingForbidden(), (uVar7 & 1) == 0)) &&
        ((uVar7 = ipc_IsRpcTracingActive(), (uVar7 & 1) != 0 ||
         (uVar7 = ipc_IsThisRpcSampled(param_4), (uVar7 & 1) != 0)))))) {
                    /* try { // try from 0046ebbc to 0056ec43 has its CatchHandler @ 0046e274 */
      if (param_11 == '\0') {
                    /* try { // try from 0046ed98 to 0056ee1f has its CatchHandler @ 0046e274 */
        ipc_GetCurrentCallId(param_5 ^ param_4);
        iVar5 = 3;
      }
      else {
        iVar5 = 3;
      }
    }
    else {
LAB_0046ebec:
      iVar5 = 0;
    }
  }
  local_20f8 = 0;
  local_2098 = (void *)0x0;
  uStack_2090 = 0;
  local_2100 = PTR_DAT_00523778 + 0x10;
  uStack_20e8 = 0;
  local_20f0 = 0;
  uStack_20d8 = 0;
  uStack_20e0 = 0;
  uStack_20c8 = 0;
  local_20d0 = 0;
  uStack_20b8 = 0;
  uStack_20c0 = 0;
  uStack_20a8 = 0;
  local_20b0 = 0;
  local_20a0 = (void *)0x0;
  bVar3 = SerializeRPCRequest<mr::MrGuardianBoundaryRequest_Client>
                    (param_1_00,param_1,param_2,*puVar2,iVar5,param_6,&local_2100);
  if (bVar3) {
                    /* try { // try from 0046ec44 to 0056ec5b has its CatchHandler @ 0046f2c8 */
    if (iVar5 == 0) {
                    /* try { // try from 0046ec5c to 0056ece3 has its CatchHandler @ 0046e274 */
      uVar8 = 0;
    }
    else {
      uVar8 = ipc_GetCpuTimestamp();
    }
    if (*puVar2 == '\0') {
      local_2088 = PTR_DAT_00523780 + 0x10;
      local_78 = 0;
      local_80 = auStack_2080;
      uVar7 = ipc_CallServerRPC2(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0,&local_2088
                                );
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
      else {
                    /* try { // try from 0046ece4 to 0056ecfb has its CatchHandler @ 0046f288 */
                    /* try { // try from 0046ecfc to 0056ed7f has its CatchHandler @ 0046e274 */
        uVar4 = ReadResponse<mr::MrGenericIpcResponse>
                          (param_1_00,param_2,iVar5,param_4_00,param_4,param_5,uVar8);
      }
      local_2088 = PTR_DAT_00523780 + 0x10;
      if ((local_80 != auStack_2080) && (local_80 != (undefined1 *)0x0)) {
        operator_delete__(local_80);
      }
    }
    else {
      uVar7 = ipc_CallServerOneWayRPC(param_1_00,local_20a0,(int)local_2098 - (int)local_20a0);
      uVar4 = 0;
      if ((uVar7 & 1) == 0) {
        uVar4 = 3;
      }
    }
  }
  else {
    uVar4 = 2;
  }
  local_2100 = PTR_DAT_00523778 + 0x10;
  if (local_20a0 != (void *)0x0) {
    local_2098 = local_20a0;
    operator_delete(local_20a0);
  }
  FUN_002f7440(&local_2100);
LAB_0046ed60:
  if (*(long *)(lVar1 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0046ed80 to 0056ed97 has its CatchHandler @ 0046f248 */
  return uVar4;
}

