// libguardian.so  00430850  depth=1
// calls OXR_CheckErrors

/* OVR::Guardian::GuardianOpenXrMgr::EndSession() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::EndSession(GuardianOpenXrMgr *this)

{
  undefined8 uVar1;
  
                    /* catch() { ... } // from try @ 00430520 with catch @ 00430854 */
                    /* catch() { ... } // from try @ 00430500 with catch @ 00430858 */
                    /* catch() { ... } // from try @ 00430074 with catch @ 0043085c */
                    /* catch() { ... } // from try @ 00430058 with catch @ 00430860 */
  if (*(long *)(this + 8) != 0) {
                    /* catch() { ... } // from try @ 00430044 with catch @ 00430864 */
                    /* catch() { ... } // from try @ 0042fd4c with catch @ 00430868 */
                    /* catch() { ... } // from try @ 004303dc with catch @ 00430870 */
    if (*(long *)(this + 0x48) != 0) {
                    /* catch() { ... } // from try @ 004305d8 with catch @ 00430874 */
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(headSpace_)");
    }
    if (*(long *)(this + 0x50) != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localSpace_)");
    }
    if (*(long *)(this + 0x58) != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localFloorSpace_)");
    }
                    /* catch() { ... } // from try @ 004306ac with catch @ 004308b4 */
                    /* catch() { ... } // from try @ 00430664 with catch @ 004308b8 */
    if (*(long *)(this + 0x60) != 0) {
                    /* catch() { ... } // from try @ 0043046c with catch @ 004308bc */
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(localTiltedSpace_)");
    }
    if (*(long *)(this + 0x68) != 0) {
      uVar1 = xrDestroySpace();
      OXR_CheckErrors(uVar1,"xrDestroySpace(rawSpace_)");
    }
    if (*(long *)(this + 0x70) != 0) {
      uVar1 = xrDestroySpace();
                    /* catch() { ... } // from try @ 0042fea0 with catch @ 004308f4 */
      OXR_CheckErrors(uVar1,"xrDestroySpace(stageSpace_)");
    }
    *(undefined8 *)(this + 0x60) = 0;
    *(undefined8 *)(this + 0x58) = 0;
    *(undefined8 *)(this + 0x70) = 0;
    *(undefined8 *)(this + 0x68) = 0;
    *(undefined8 *)(this + 0x50) = 0;
    *(undefined8 *)(this + 0x48) = 0;
    if (*(void **)(this + 8) != (void *)0x0) {
      operator_delete(*(void **)(this + 8));
    }
    *(undefined8 *)(this + 8) = 0;
  }
  return;
}

