// libguardian.so  00430964  depth=0
// calls OXR_CheckErrors
// refs "pfnSetAndroidApplicationThreadKHR( session_, XR_ANDROID_THREAD_TYPE_RENDERER_MAIN_KHR, guardianThreadId)"

/* OVR::Guardian::GuardianOpenXrMgr::RegisterPerfThreads(int) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::RegisterPerfThreads(GuardianOpenXrMgr *this,int param_1)

{
  long lVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  code *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00430980 to 005309cb has its CatchHandler @ 00430980
                       catch() { ... } // from try @ 00430980 with catch @ 00430980
                       catch() { ... } // from try @ 00430a40 with catch @ 00430980
                       catch() { ... } // from try @ 00430b74 with catch @ 00430980
                       catch() { ... } // from try @ 00430c20 with catch @ 00430980
                       catch() { ... } // from try @ 00430c4c with catch @ 00430980
                       catch() { ... } // from try @ 00430c94 with catch @ 00430980 */
  local_48 = *(long *)(lVar1 + 0x28);
  local_50 = (code *)0x0;
  uVar4 = xrGetInstanceProcAddr
                    (*(undefined8 *)(this + 0x10),"xrSetAndroidApplicationThreadKHR",&local_50);
  OXR_CheckErrors(uVar4,
                  "xrGetInstanceProcAddr( instance_, \"xrSetAndroidApplicationThreadKHR\", (PFN_xrVoidFunction*)(&pfnSetAndroidApplicationThreadKHR))"
                 );
  pcVar2 = local_50;
  if (local_50 != (code *)0x0) {
    uVar4 = *(undefined8 *)(this + 0x18);
    uVar3 = gettid();
                    /* try { // try from 004309cc to 005309d7 has its CatchHandler @ 00430df0 */
    uVar4 = (*pcVar2)(uVar4,1,uVar3);
                    /* try { // try from 004309d8 to 005309e7 has its CatchHandler @ 00430db8 */
    OXR_CheckErrors(uVar4,
                    "pfnSetAndroidApplicationThreadKHR( session_, XR_ANDROID_THREAD_TYPE_APPLICATION_MAIN_KHR, gettid())"
                   );
    uVar4 = (*local_50)(*(undefined8 *)(this + 0x18),3,param_1);
    OXR_CheckErrors(uVar4,
                    "pfnSetAndroidApplicationThreadKHR( session_, XR_ANDROID_THREAD_TYPE_RENDERER_MAIN_KHR, guardianThreadId)"
                   );
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 00430a24 to 00530a3f has its CatchHandler @ 00430da0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

