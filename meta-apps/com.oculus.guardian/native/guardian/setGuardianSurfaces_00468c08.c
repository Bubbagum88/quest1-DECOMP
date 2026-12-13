// libguardian.so  00468c08  depth=0
// calls MrFreespaceSetGuardianSurfacesTraced
// refs "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED"
// refs "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED: not permitted"

/* mr::InternalServiceClientImpl::setGuardianSurfaces(gsl::span<XrVector3f const,
   18446744073709551615ul>, int*) */

void mr::InternalServiceClientImpl::setGuardianSurfaces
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
                    /* catch() { ... } // from try @ 00468bdc with catch @ 00468c34 */
  uVar3 = MrServiceIPCClient::instance();
  iVar2 = MrServiceIPCClient::MrFreespaceSetGuardianSurfacesTraced(uVar3,&local_38,&local_40,2,0,0);
  if (iVar2 == 0) {
    uVar4 = local_40 & 0xffffffff;
    if (-1 < (int)local_40) {
      *param_4 = local_40._4_4_;
    }
  }
  else if (iVar2 == 9) {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(char **)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED: not permitted"
                         ,0x4f);
    }
    uVar4 = 0xfffffff5;
  }
  else {
    if ((PTR_channel_00523680[0x10] & 0xf) != 0) {
      arvr::logging::log(1,*(char **)PTR_channel_00523680,*(ulong *)(PTR_channel_00523680 + 8),
                         "InternalServiceClientImpl: MrFreespaceSetGuardianSurfaces FAILED",0x40);
    }
    uVar4 = 0xfffffffa;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00468d74 with catch @ 00468cdc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}

