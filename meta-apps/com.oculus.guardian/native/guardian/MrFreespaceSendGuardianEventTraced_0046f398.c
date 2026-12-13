// libguardian.so  0046f398  depth=0
// calls calcRPCHash<MrFreespaceGuardianEvent,MrResult>
// refs "MrFreespaceSendGuardianEvent"

/* mr::MrServiceIPCClient::MrFreespaceSendGuardianEventTraced(MrFreespaceGuardianEvent const&,
   MrResult&, reflect::PropagationBehavior, std::__ndk1::optional<unsigned long>) const */

int mr::MrServiceIPCClient::MrFreespaceSendGuardianEventTraced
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
  
                    /* catch() { ... } // from try @ 0046e9d0 with catch @ 0046f3c8 */
  FUN_003b5c24();
  uVar7 = ipc_GetTimestamp();
  uVar8 = ipc_GetCpuTimestamp();
  if (*(int *)((long)param_1 + 0xc) == 0) {
                    /* catch() { ... } // from try @ 0046e75c with catch @ 0046f4c8 */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","!IsClientValid: %s","MrFreespaceSendGuardianEvent"
                       );
    iVar6 = 1;
  }
  else {
                    /* catch() { ... } // from try @ 0046e6bc with catch @ 0046f508 */
    if (((*PTR_nStr_005239d0 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_nStr_005239d0), iVar6 != 0)) {
      FUN_002ca5f0(PTR_nStr_005239f8,"MrFreespaceSendGuardianEvent");
      __cxa_atexit(PTR__basic_string_00522d48,PTR_nStr_005239f8,&PTR_LOOP_005089e0);
                    /* catch() { ... } // from try @ 0046e65c with catch @ 0046f548 */
      __cxa_guard_release(PTR_nStr_005239d0);
    }
                    /* catch() { ... } // from try @ 0046e934 with catch @ 0046f408 */
                    /* catch() { ... } // from try @ 0046e60c with catch @ 0046f550 */
                    /* catch() { ... } // from try @ 0046e5b8 with catch @ 0046f558 */
    if (((*PTR_hashV1_005239d8 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV1_005239d8), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 0046e568 with catch @ 0046f560 */
                    /* catch() { ... } // from try @ 0046e51c with catch @ 0046f568 */
      uVar2 = *(ulong *)(PTR_nStr_005239f8 + 8);
      pcVar3 = *(char **)(PTR_nStr_005239f8 + 0x10);
                    /* catch() { ... } // from try @ 0046e4d0 with catch @ 0046f570 */
                    /* catch() { ... } // from try @ 0046e480 with catch @ 0046f578 */
      if ((*PTR_nStr_005239f8 & 1) == 0) {
        pcVar3 = PTR_nStr_005239f8 + 1;
        uVar2 = (ulong)((byte)*PTR_nStr_005239f8 >> 1);
      }
      iVar6 = 0x1505;
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        iVar6 = iVar6 * 0x21 + (int)*pcVar3;
        pcVar3 = pcVar3 + 1;
      }
      *(int *)PTR_hashV1_005239f0 = iVar6;
      __cxa_guard_release(PTR_hashV1_005239d8);
    }
    puVar1 = (undefined4 *)PTR_hashV2_005239e8;
    if (((*PTR_hashV2_005239e0 & 1) == 0) &&
       (iVar6 = __cxa_guard_acquire(PTR_hashV2_005239e0), iVar6 != 0)) {
      uVar5 = reflect::calcRPCHash<MrFreespaceGuardianEvent,MrResult>
                        ("MrFreespaceSendGuardianEvent");
      *puVar1 = uVar5;
      __cxa_guard_release(PTR_hashV2_005239e0);
    }
    uVar4 = *(uint *)(param_1 + 0x10);
    uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
    if (uVar4 <= uVar5) {
      uVar5 = uVar4;
    }
                    /* catch() { ... } // from try @ 0046e894 with catch @ 0046f448 */
                    /* WARNING: Load size is inaccurate */
    if ((uVar5 & 0xffff) < 2) {
      puVar1 = (undefined4 *)PTR_hashV1_005239f0;
    }
    iVar6 = reflect::CallServerRPC<MrFreespaceGuardianEvent,MrResult>
                      (*(reflect **)((long)param_1 + 0xc),*puVar1,uVar5,
                       "MrFreespaceSendGuardianEvent",uVar7,uVar8,param_2,param_3,param_4,param_5,
                       param_6);
    if (iVar6 == 0) {
      iVar6 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 0046e7f8 with catch @ 0046f488 */
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","CallServerRPC FAILED: %s. Error Code: %d",
                          "MrFreespaceSendGuardianEvent",iVar6);
    }
  }
  return iVar6;
}

