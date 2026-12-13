// libguardian.so  0042f6f0  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* OVR::Guardian::GuardianOpenXrMgr::LogApiLayers() */

void OVR::Guardian::GuardianOpenXrMgr::LogApiLayers(void)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  uint local_64;
  code *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = xrGetInstanceProcAddr(0,"xrEnumerateApiLayerProperties",&local_60);
  OXR_CheckErrors(uVar3,
                  "result = xrGetInstanceProcAddr( XR_NULL_HANDLE, \"xrEnumerateApiLayerProperties\", (PFN_xrVoidFunction*)&xrEnumerateApiLayerProperties)"
                 );
  if ((int)uVar3 == 0) {
    local_64 = 0;
    uVar4 = (*local_60)(0,&local_64,0);
    OXR_CheckErrors(uVar4,"xrEnumerateApiLayerProperties(numInputLayers, &numOutputLayers, nullptr)"
                   );
    uVar2 = local_64;
    uVar7 = (ulong)local_64;
    pvVar5 = operator_new__(uVar7 * 0x220);
    if (uVar2 != 0) {
      puVar6 = (undefined8 *)((long)pvVar5 + 8);
      do {
        *(undefined4 *)(puVar6 + -1) = 1;
        *puVar6 = 0;
        uVar7 = uVar7 - 1;
        puVar6 = puVar6 + 0x44;
      } while (uVar7 != 0);
    }
    uVar4 = (*local_60)(uVar2,&local_64,pvVar5);
    OXR_CheckErrors(uVar4,
                    "xrEnumerateApiLayerProperties(numInputLayers, &numOutputLayers, layerProperties)"
                   );
    if (local_64 != 0) {
      uVar7 = 0;
      lVar8 = (long)pvVar5 + 0x10;
      do {
                    /* try { // try from 0042f7f8 to 0052f807 has its CatchHandler @ 0042f9cc */
                    /* try { // try from 0042f808 to 0052fa07 has its CatchHandler @ 0042f750 */
        FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Found layer %s",lVar8);
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 0x220;
      } while (uVar7 < local_64);
    }
    operator_delete__(pvVar5);
  }
  else {
                    /* try { // try from 0042f750 to 0052f7f7 has its CatchHandler @ 0042f750
                       catch() { ... } // from try @ 0042f750 with catch @ 0042f750
                       catch() { ... } // from try @ 0042f808 with catch @ 0042f750 */
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                 "Failed to get xrEnumerateApiLayerProperties function pointer.");
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail((int)uVar3 == 0);
}

