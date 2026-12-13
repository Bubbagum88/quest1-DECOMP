// libguardian.so  00430c28  depth=0
// calls FUN_002ebde4
// calls FUN_002ebe10
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* OVR::Guardian::GuardianOpenXrMgr::HandleXrEvent(OVR::Guardian::GuardianRunState&,
   XrEventDataBuffer&) */

void __thiscall
OVR::Guardian::GuardianOpenXrMgr::HandleXrEvent
          (GuardianOpenXrMgr *this,GuardianRunState *param_1,XrEventDataBuffer *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  ulong local_60 [2];
  void *local_50;
  long local_48;
  
                    /* try { // try from 00430c40 to 00530c4b has its CatchHandler @ 00430d60 */
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00430c4c to 00530c87 has its CatchHandler @ 00430980 */
  *(undefined4 *)param_2 = 0x10;
  *(undefined8 *)(param_2 + 8) = 0;
  uVar4 = FUN_002cd194();
  FUN_002fea20(uVar4,"OpenXR xrPollEvent Start");
  uVar4 = xrPollEvent(*(undefined8 *)(this + 0x10),param_2);
                    /* try { // try from 00430c88 to 00530c93 has its CatchHandler @ 00430d58 */
  OXR_CheckErrors(uVar4,"r = xrPollEvent(instance_, &eventDataBuffer)");
  uVar5 = FUN_002cd194();
                    /* try { // try from 00430c94 to 00530e7b has its CatchHandler @ 00430980 */
  FUN_002fea20(uVar5,"OpenXR xrPollEvent Finish");
  if ((int)uVar4 == 0) {
    if ((DAT_00542d11 & 1) == 0) {
      FUN_002ca5f0(local_60,"First successful poll");
      FUN_002ebe10(&DAT_00219b61,local_60);
      if ((local_60[0] & 1) != 0) {
        operator_delete(local_50);
      }
      DAT_00542d11 = 1;
    }
    iVar1 = *(int *)param_2;
    if (iVar1 == 0x28) {
      uVar6 = 3;
                    /* catch() { ... } // from try @ 004309cc with catch @ 00430df0 */
      if (*(int *)(param_2 + 0x18) != 2) {
        uVar6 = 4;
      }
    }
    else {
      if (iVar1 == 0x12) {
                    /* catch() { ... } // from try @ 00430b4c with catch @ 00430d54 */
        iVar1 = *(int *)(param_2 + 0x18);
                    /* catch() { ... } // from try @ 00430c88 with catch @ 00430d58 */
        iVar2 = *(int *)(this + 0x44);
                    /* catch() { ... } // from try @ 00430c40 with catch @ 00430d60 */
        *(int *)(this + 0x44) = iVar1;
                    /* catch() { ... } // from try @ 00430b98 with catch @ 00430d68 */
        if ((iVar1 == 2) && (*(int *)param_1 == 0)) {
          local_60[1] = 0;
          local_60[0] = 10;
          local_50 = (void *)(ulong)*(uint *)(this + 0x38);
          uVar4 = xrBeginSession(*(undefined8 *)(this + 0x18),local_60);
                    /* catch() { ... } // from try @ 00430a24 with catch @ 00430da0 */
          OXR_CheckErrors(uVar4,"result = xrBeginSession(session_, &sessionBeginInfo)");
          uVar5 = FUN_002cd194();
          FUN_002fea20(uVar5,"xrBeginSession start");
          if ((int)uVar4 != 0) {
                    /* catch() { ... } // from try @ 004309d8 with catch @ 00430db8 */
            uVar4 = FUN_002cd194();
            FUN_002fea20(uVar4,"xrBeginSession failed");
            FUN_002d140c(5,
                         "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                         ,"xrBeginSession failed");
          }
        }
        else if (iVar1 == 6) {
          uVar4 = FUN_002cd194();
          FUN_002fea20(uVar4,"xrBeginSession end");
          uVar4 = xrEndSession(*(undefined8 *)(this + 0x18));
                    /* catch() { ... } // from try @ 00430aac with catch @ 00430e40 */
          OXR_CheckErrors(uVar4,"xrEndSession(session_)");
        }
        else {
          if (iVar1 == 3) {
                    /* catch() { ... } // from try @ 00430b28 with catch @ 00430e08
                       catch() { ... } // from try @ 00430be8 with catch @ 00430e08 */
            uVar4 = FUN_002cd194();
            FUN_002fea20(uVar4,"OpenXr run state running");
            uVar6 = 1;
          }
          else {
            uVar6 = 4;
            if ((iVar2 != 6) || (iVar1 != 1)) goto LAB_00430e78;
            uVar4 = FUN_002cd194(4);
            FUN_002fea20(uVar4,"OpenXr run state stopped");
            uVar6 = 3;
          }
          *(undefined4 *)param_1 = uVar6;
        }
      }
      else if (iVar1 == 0x11) {
        FUN_002ca5f0(local_60,"Instance Loss Pending");
        FUN_002ebde4(&DAT_00219b61,local_60);
        if ((local_60[0] & 1) != 0) {
          operator_delete(local_50);
        }
        uVar6 = 2;
        goto LAB_00430e78;
      }
      uVar6 = 4;
    }
  }
  else if ((int)uVar4 == 4) {
    uVar6 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 00430bb8 with catch @ 00430d4c */
    uVar6 = 1;
                    /* catch() { ... } // from try @ 00430af8 with catch @ 00430d50 */
  }
LAB_00430e78:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}

