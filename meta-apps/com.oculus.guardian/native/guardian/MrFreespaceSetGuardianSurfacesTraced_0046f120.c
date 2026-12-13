// libguardian.so  0046f120  depth=0
// calls calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
// refs "MrFreespaceSetGuardianSurfaces"

/* mr::MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced(mr::MrGuardianBoundaryRequest_Client
   const&, mr::MrGenericIpcResponse&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned
   long>) const */

int mr::MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced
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
  
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* catch() { ... } // from try @ 0046ed80 with catch @ 0046f248 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s",
                        "MrFreespaceSetGuardianSurfaces");
    iVar6 = 1;
  }
  else {
                    /* catch() { ... } // from try @ 0046efe0 with catch @ 0046f180 */
                    /* catch() { ... } // from try @ 0046ece4 with catch @ 0046f288 */
    if (((*PTR_nStr_005239a0 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_nStr_005239a0), iVar6 != 0)) {
      FUN_002ca5f0(PTR_nStr_005239c8,"MrFreespaceSetGuardianSurfaces");
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_005239c8,&PTR_LOOP_005089e0);
                    /* catch() { ... } // from try @ 0046ec44 with catch @ 0046f2c8 */
      __cxa_guard_release(PTR_nStr_005239a0);
    }
                    /* catch() { ... } // from try @ 0046ef54 with catch @ 0046f188 */
    if (((*PTR_hashV1_005239a8 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV1_005239a8), iVar6 != 0)) {
      uVar2 = *(ulong *)(PTR_nStr_005239c8 + 8);
      pcVar3 = *(char **)(PTR_nStr_005239c8 + 0x10);
      if ((*PTR_nStr_005239c8 & 1) == 0) {
        pcVar3 = PTR_nStr_005239c8 + 1;
        uVar2 = (ulong)((byte)*PTR_nStr_005239c8 >> 1);
      }
                    /* catch() { ... } // from try @ 0046eba4 with catch @ 0046f308 */
      iVar6 = 0x1505;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        iVar6 = iVar6 * 0x21 + (int)*pcVar3;
        pcVar3 = pcVar3 + 1;
      }
      *(int *)PTR_hashV1_005239c0 = iVar6;
      __cxa_guard_release(PTR_hashV1_005239a8);
    }
    puVar1 = (undefined4 *)PTR_hashV2_005239b8;
                    /* catch() { ... } // from try @ 0046eb04 with catch @ 0046f348 */
    if (((*PTR_hashV2_005239b0 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV2_005239b0), iVar6 != 0)) {
      uVar5 = reflect::calcRPCHash<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                        ("MrFreespaceSetGuardianSurfaces");
      *puVar1 = uVar5;
      __cxa_guard_release(PTR_hashV2_005239b0);
    }
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
                    /* catch() { ... } // from try @ 0046eeb8 with catch @ 0046f1c8 */
                    /* WARNING: Load size is inaccurate */
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = (undefined4 *)PTR_hashV1_005239c0;
    }
    iVar6 = reflect::CallServerRPC<mr::MrGuardianBoundaryRequest_Client,mr::MrGenericIpcResponse>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrFreespaceSetGuardianSurfaces",uVar7,uVar8,param_2,param_3,param_4,param_5,
                       param_6);
                    /* catch() { ... } // from try @ 0046ee20 with catch @ 0046f208 */
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSetGuardianSurfaces",iVar6);
    }
  }
  return iVar6;
}

