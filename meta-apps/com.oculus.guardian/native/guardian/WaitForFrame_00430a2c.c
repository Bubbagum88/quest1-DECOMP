// libguardian.so  00430a2c  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::GuardianOpenXrMgr::WaitForFrame(long long&, double&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::WaitForFrame
          (GuardianOpenXrMgr *this,longlong *param_1,double *param_2)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 00430a40 to 00530aab has its CatchHandler @ 00430980 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = *param_1 + 1;
  dVar9 = (double)FUN_003e1e78();
  uVar4 = FUN_002cd194();
  uVar5 = FUN_002fea20(uVar4,"OpenXR - Wait for WaitedFrame > SubmittedFrame");
  uVar8 = 10;
  lVar6 = *(long *)(*(long *)(this + 8) + 0x180);
  lVar7 = *(long *)(*(long *)(this + 8) + 0x188);
  do {
    if (lVar6 <= lVar7) break;
                    /* try { // try from 00430aac to 00530ab7 has its CatchHandler @ 00430e40 */
    uVar3 = usleep(10000);
    uVar5 = (ulong)uVar3;
    bVar2 = 1 < uVar8;
    uVar8 = uVar8 - 1;
    lVar6 = *(long *)(*(long *)(this + 8) + 0x180);
    lVar7 = *(long *)(*(long *)(this + 8) + 0x188);
  } while (bVar2);
  dVar10 = (double)FUN_003e1e78(uVar5);
  dVar12 = *param_2;
  dVar11 = (double)FUN_003e1e78();
  *param_2 = dVar11;
  if ((int)uVar8 < 1) {
                    /* try { // try from 00430b74 to 00530b97 has its CatchHandler @ 00430980 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "@@@ Timed out waiting for previous frame to be submitted. %lld",
                 *(undefined8 *)(*(long *)(this + 8) + 0x188));
  }
  else {
                    /* try { // try from 00430af8 to 00530b1f has its CatchHandler @ 00430d50 */
    if ((((int)uVar8 < 10) || (DAT_0020f830 < dVar10 - dVar12)) && ((DAT_00542d10 & 1) == 0)) {
                    /* try { // try from 00430b28 to 00530b3b has its CatchHandler @ 00430e08 */
      FUN_002d140c(dVar10 - dVar9,5,
                   "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "@@@ wait frame retry=%d dtWait=%.6lf dtFrame=%.6lf submittedFrameIndex=%lld",
                   uVar8,*(undefined8 *)(*(long *)(this + 8) + 0x188));
                    /* try { // try from 00430b4c to 00530b73 has its CatchHandler @ 00430d54 */
      DAT_00542d10 = 1;
    }
  }
  uStack_68 = _UNK_0020f2e8;
  local_70 = _DAT_0020f2e0;
  lVar6 = *(long *)(this + 8);
  *(undefined4 *)(lVar6 + 0x198) = 0x2c;
                    /* try { // try from 00430b98 to 00530ba3 has its CatchHandler @ 00430d68 */
  *(undefined4 *)(lVar6 + 0x1bc) = 0;
  *(undefined8 *)(lVar6 + 0x1a4) = 0;
  *(undefined8 *)(lVar6 + 0x19c) = 0;
  *(undefined8 *)(lVar6 + 0x1b4) = 0;
  *(undefined8 *)(lVar6 + 0x1ac) = 0;
  uVar4 = FUN_002cd194();
  FUN_002fea20(uVar4,"OpenXR - start xrWaitFrame");
                    /* try { // try from 00430bb8 to 00530bdf has its CatchHandler @ 00430d4c */
  uVar4 = xrWaitFrame(*(undefined8 *)(this + 0x18),&local_70,*(long *)(this + 8) + 0x198);
  OXR_CheckErrors(uVar4,"xrWaitFrame(session_, &waitFrameInfo, &sessionState_->frameState)");
  uVar4 = FUN_002cd194();
  FUN_002fea20(uVar4,"OpenXR - done xrWaitFrame");
                    /* try { // try from 00430be8 to 00530c1f has its CatchHandler @ 00430e08 */
  *(longlong *)(*(long *)(this + 8) + 0x180) = *param_1;
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 00430c20 to 00530c3f has its CatchHandler @ 00430980 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

