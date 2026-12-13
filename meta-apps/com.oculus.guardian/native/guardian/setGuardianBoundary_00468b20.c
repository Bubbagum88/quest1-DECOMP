// libguardian.so  00468b20  depth=0
// calls MrFreespaceSetGuardianBoundaryTraced
// refs "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED"
// refs "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED: not permitted"

/* mr::InternalServiceClientImpl::setGuardianBoundary(gsl::span<XrVector3f const,
   18446744073709551615ul>, int*) */

void mr::InternalServiceClientImpl::setGuardianBoundary
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = 0xffffffff;
  local_38 = param_3;
  uStack_30 = param_2;
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrFreespaceSetGuardianBoundaryTraced(uVar3,&local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
                    /* catch() { ... } // from try @ 00468be0 with catch @ 00468bac */
    if (-1 < (int)local_40) {
      *param_4 = local_40._4_4_;
    }
  }
  else if (iVar2 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(char **)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED: not permitted"
                         ,0x4f);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
                    /* try { // try from 00468bdc to 00568bdf has its CatchHandler @ 00468c34 */
      arvr::logging::log(1,*(char **)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrFreespaceSetGuardianBoundary FAILED",0x40);
    }
                    /* try { // try from 00468be0 to 00568c47 has its CatchHandler @ 00468bac */
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

