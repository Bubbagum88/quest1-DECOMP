// libguardian.so  00430654  depth=1
// calls OXR_CheckErrors

/* OVR::Guardian::GuardianOpenXrMgr::Shutdown() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::Shutdown(GuardianOpenXrMgr *this)

{
  long lVar1;
  undefined8 uVar2;
  GuardianOpenXrMgr *pGVar3;
  
                    /* try { // try from 00430664 to 0053066f has its CatchHandler @ 004308b8 */
  pGVar3 = this + 0x10;
  lVar1 = *(long *)pGVar3;
  if (lVar1 != 0) {
                    /* try { // try from 00430670 to 005306ab has its CatchHandler @ 0042fba0 */
    if (*(long *)(this + 0x18) != 0) {
      uVar2 = xrDestroySession(*(long *)(this + 0x18));
      OXR_CheckErrors(uVar2,"xrDestroySession(session_)");
      lVar1 = *(long *)pGVar3;
    }
    uVar2 = xrDestroyInstance(lVar1);
    OXR_CheckErrors(uVar2,"xrDestroyInstance(instance_)");
    *(undefined8 *)PTR_checkErrorsInstance_00523320 = 0;
                    /* try { // try from 004306ac to 005306b7 has its CatchHandler @ 004308b4 */
    *(undefined8 *)pGVar3 = 0;
    *(undefined8 *)(this + 0x18) = 0;
  }
                    /* try { // try from 004306b8 to 00530713 has its CatchHandler @ 0042fba0 */
  return;
}

