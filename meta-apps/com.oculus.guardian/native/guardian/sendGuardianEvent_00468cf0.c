// libguardian.so  00468cf0  depth=0
// calls MrFreespaceSendGuardianEventTraced
// refs "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED"
// refs "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED: not permitted"

/* mr::InternalServiceClientImpl::sendGuardianEvent(MrFreespaceGuardianEvent) */

void __thiscall
mr::InternalServiceClientImpl::sendGuardianEvent(undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0xfffffffa;
  uStack_2c = param_2;
  uVar4 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrFreespaceSendGuardianEventTraced(uVar4,&uStack_2c,&local_30,2,0,0);
  uVar3 = local_30;
  if (iVar2 != 0) {
    if (iVar2 == 9) {
                    /* try { // try from 00468d48 to 00568d73 has its CatchHandler @ 00468db4 */
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(char **)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED: not permitted"
                           ,0x4d);
      }
      uVar3 = 0xfffffff5;
    }
    else {
      if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
        arvr::logging::log(1,*(char **)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                           "InternalServiceClientImpl: MrFreespaceSendGuardianEvent FAILED",0x3e);
      }
      uVar3 = 0xfffffffa;
    }
  }
  if (*(long *)(lVar1 + 0x28) != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
                    /* catch() { ... } // from try @ 00468d48 with catch @ 00468db4 */
  return;
}

