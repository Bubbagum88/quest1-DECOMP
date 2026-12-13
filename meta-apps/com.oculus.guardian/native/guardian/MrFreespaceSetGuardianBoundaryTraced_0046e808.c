// libguardian.so  0046e808  depth=0
// calls calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
// refs "MrFreespaceSetGuardianBoundary"

/* mr::MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced(mr::MrGuardianBoundaryRequest_Client
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

int mr::MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
              undefined8 param_5,undefined8 param_6)

{
  undefined4 *puVar1;
  ulong uVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
                    /* try { // try from 0046e810 to 0056e893 has its CatchHandler @ 0046e274 */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* try { // try from 0046e934 to 0056e94b has its CatchHandler @ 0046f408 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrFreespaceSetGuardianBoundary");
    iVar6 = 1;
  }
  else {
    if (((*PTR_nStr_00523950 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_nStr_00523950), iVar6 != 0)) {
      FUN_002ca5f0(PTR_nStr_00523978,"MrFreespaceSetGuardianBoundary");
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_00523978,&PTR_LOOP_005089e0);
      __cxa_guard_release(PTR_nStr_00523950);
    }
    if (((*PTR_hashV1_00523958 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV1_00523958), iVar6 != 0)) {
                    /* try { // try from 0046e9d0 to 0056e9e7 has its CatchHandler @ 0046f3c8 */
      uVar2 = *(ulong *)(PTR_nStr_00523978 + 8);
      pcVar3 = *(char **)(PTR_nStr_00523978 + 0x10);
                    /* try { // try from 0046e9e8 to 0056ea6b has its CatchHandler @ 0046e274 */
      if ((*PTR_nStr_00523978 & 1) == 0) {
        pcVar3 = PTR_nStr_00523978 + 1;
        uVar2 = (ulong)((byte)*PTR_nStr_00523978 >> 1);
      }
      iVar6 = 0x1505;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        iVar6 = iVar6 * 0x21 + (int)*pcVar3;
        pcVar3 = pcVar3 + 1;
      }
      *(int *)PTR_hashV1_00523970 = iVar6;
      __cxa_guard_release(PTR_hashV1_00523958);
    }
    puVar1 = (undefined4 *)PTR_hashV2_00523968;
    if (((*PTR_hashV2_00523960 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV2_00523960), iVar6 != 0)) {
      uVar5 = reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                        ("MrFreespaceSetGuardianBoundary");
      *puVar1 = uVar5;
      __cxa_guard_release(PTR_hashV2_00523960);
    }
                    /* try { // try from 0046e894 to 0056e8ab has its CatchHandler @ 0046f448 */
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
                    /* try { // try from 0046e8ac to 0056e933 has its CatchHandler @ 0046e274 */
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
                    /* WARNING: Load size is inaccurate */
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = (undefined4 *)PTR_hashV1_00523970;
    }
    iVar6 = reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrFreespaceSetGuardianBoundary",uVar7,uVar8,param_2,param_3,param_4,param_5,
                       param_6);
    if (iVar6 == 0) {
                    /* try { // try from 0046e94c to 0056e9cf has its CatchHandler @ 0046e274 */
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSetGuardianBoundary",iVar6);
    }
  }
  return iVar6;
}

