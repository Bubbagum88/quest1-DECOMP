// libguardian.so  004306bc  depth=1
// calls OXR_CheckErrors

/* OVR::Guardian::GuardianOpenXrMgr::BeginSession() */

void __thiscall OVR::Guardian::GuardianOpenXrMgr::BeginSession(GuardianOpenXrMgr *this)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  puVar2 = operator_new(0x1c0);
  puVar2[0x32] = 0;
  *(undefined4 *)(puVar2 + 4) = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  puVar2[0x30] = 0xffffffffffffffff;
  puVar2[0x31] = 0xffffffffffffffff;
                    /* try { // try from 00430714 to 0053071f has its CatchHandler @ 0043092c */
  uStack_58 = 0;
  uStack_48 = 0;
  local_50 = 0x3f800000;
                    /* try { // try from 00430720 to 0053097f has its CatchHandler @ 0042fba0 */
  uStack_68 = 0;
  local_70 = 0x25;
  local_60 = 1;
  uStack_5c = 0;
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x48);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &headSpace_)");
  local_60 = 2;
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x50);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localSpace_)");
  local_60 = 0x3b9b71f9;
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x58);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localFloorSpace_)");
  local_60 = 0x3b9b71fa;
                    /* catch() { ... } // from try @ 00430348 with catch @ 004307a8 */
                    /* catch() { ... } // from try @ 004300d0 with catch @ 004307ac */
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x60);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &localTiltedSpace_)");
  local_60 = 0x3b9b71f8;
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x68);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &rawSpace_)");
                    /* catch() { ... } // from try @ 004300b4 with catch @ 004307e4 */
  _local_60 = CONCAT44(uStack_5c,3);
  uVar3 = xrCreateReferenceSpace(*(undefined8 *)(this + 0x18),&local_70,this + 0x70);
  OXR_CheckErrors(uVar3,"xrCreateReferenceSpace(session_, &spaceCreateInfo, &stageSpace_)");
  uVar3 = *(undefined8 *)(this + 0x68);
  uVar4 = *(undefined8 *)(this + 0x48);
  puVar2[3] = uVar3;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(this + 0x38);
                    /* catch() { ... } // from try @ 0043037c with catch @ 0043081c */
  *puVar2 = *(undefined8 *)(this + 0x18);
                    /* catch() { ... } // from try @ 004302b4 with catch @ 00430824 */
  *(undefined8 **)(this + 8) = puVar2;
                    /* catch() { ... } // from try @ 0043029c with catch @ 00430828 */
                    /* catch() { ... } // from try @ 0043027c with catch @ 0043082c */
                    /* catch() { ... } // from try @ 004301f0 with catch @ 00430830 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 004301d8 with catch @ 00430838 */
                    /* catch() { ... } // from try @ 00430094 with catch @ 0043083c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00430538 with catch @ 0043084c */
  __stack_chk_fail();
}

