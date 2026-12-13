// libguardian.so  004102dc  depth=2
// calls FUN_002eb95c
// calls FUN_002ebe54

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::SpatialAnchor::persistAnchor(XrSession_T* const&) */

void __thiscall
OVR::Guardian::SpatialAnchor::persistAnchor(SpatialAnchor *this,XrSession_T **param_1)

{
  SpatialAnchor *pSVar1;
  long lVar2;
  SpatialAnchor *pSVar3;
  int iVar4;
  ulong uVar5;
  EnableComponentFailedDumpsysEvent *pEVar6;
  EnableComponentFailedDumpsysEvent *local_88;
  EnableComponentFailedDumpsysEvent *local_80;
  ulong local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((this[0x70] == (SpatialAnchor)0x0) &&
     (uVar5 = SpatialAnchorHelpers::IsComponentSupported(*(undefined8 *)(this + 8),1),
     (uVar5 & 1) != 0)) {
    local_78 = 0;
                    /* try { // try from 0041032c to 00510347 has its CatchHandler @ 00410bc4 */
    uStack_68 = _UNK_0023a1f0;
    local_70 = _DAT_0023a1e8;
    uStack_58 = _UNK_0023a200;
    uStack_60 = _DAT_0023a1f8;
    iVar4 = xrSetComponentEnabledPrivilegedFB
                      (*(XrSpace_T **)(this + 8),(XrComponentEnableRequestFBX2 *)&local_70,&local_78
                      );
                    /* try { // try from 00410348 to 0051039f has its CatchHandler @ 00410054 */
    if ((iVar4 == 0) || (iVar4 == -0x3b9c836b)) {
      saveAnchor(this,param_1);
    }
    else {
      FUN_002ca5f0(local_50,"Failed to enable component for saving.");
      FUN_002eb95c(local_50);
      if ((local_50[0] & 1) != 0) {
        operator_delete(local_40);
      }
      pEVar6 = operator_new(0x40);
                    /* try { // try from 004103a0 to 005103bb has its CatchHandler @ 00410bc4 */
      FUN_002ca5f0(local_50,&DAT_00232a58);
      EnableComponentFailedDumpsysEvent::EnableComponentFailedDumpsysEvent(pEVar6,local_50);
                    /* try { // try from 004103bc to 00510413 has its CatchHandler @ 00410054 */
      local_80 = pEVar6;
      if ((local_50[0] & 1) != 0) {
        local_88 = pEVar6;
        operator_delete(local_40);
        local_80 = local_88;
      }
      local_88 = (EnableComponentFailedDumpsysEvent *)0x0;
      FUN_002ebe54(&local_80);
      pEVar6 = local_80;
      local_80 = (EnableComponentFailedDumpsysEvent *)0x0;
      if (pEVar6 != (EnableComponentFailedDumpsysEvent *)0x0) {
        (**(code **)(*(long *)pEVar6 + 8))();
      }
      FUN_00412080(&local_88,0);
      if ((PTR_channel_00523168[0x10] & 0xf) != 0) {
                    /* try { // try from 00410414 to 0051042f has its CatchHandler @ 00410bc4 */
        pSVar1 = this + 0xb0;
        pSVar3 = this + 0xa8;
        if (this[0x70] != (SpatialAnchor)0x0) {
          pSVar1 = this + 0x80;
          pSVar3 = this + 0x78;
        }
                    /* try { // try from 00410430 to 00510487 has its CatchHandler @ 00410054 */
        arvr::logging::detail::LogFormatter<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>::
        fmtAndLog<OSSDK::Uuid<OSSDK::Tracking::Env::v8::AnchorUuidTag>>
                  (PTR_channel_00523168,1,
                   "Encountered error setting component Storable for Saving {}.",0x3b,
                   *(undefined8 *)pSVar3,*(undefined8 *)pSVar1);
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

