// libguardian.so  004300f4  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* OVR::Guardian::GuardianOpenXrMgr::ConfigureView(XrInstance_T* const&, unsigned long,
   XrViewConfigurationProperties*) */

undefined4 __thiscall
OVR::Guardian::GuardianOpenXrMgr::ConfigureView
          (GuardianOpenXrMgr *this,XrInstance_T **param_1,ulong param_2,
          XrViewConfigurationProperties *param_3)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  ulong uVar6;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  void *local_d0;
  void *local_c8;
  uint local_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  void *local_90;
  void *local_88;
  uint local_74;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  local_74 = 0;
  uVar4 = xrEnumerateViewConfigurations(*param_1,param_2,0,&local_74,0);
  OXR_CheckErrors(uVar4,
                  "xrEnumerateViewConfigurations(instance, systemId, 0, &viewportConfigTypeCount, nullptr)"
                 );
  std::__ndk1::vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>>::
  vector((vector<XrViewConfigurationType,std::__ndk1::allocator<XrViewConfigurationType>> *)
         &local_90,(ulong)local_74);
  uVar4 = xrEnumerateViewConfigurations(*param_1,param_2,local_74,&local_74,local_90);
  OXR_CheckErrors(uVar4,
                  "xrEnumerateViewConfigurations( instance, systemId, viewportConfigTypeCount, &viewportConfigTypeCount, &viewportConfigurationTypes[0])"
                 );
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
               "Available Viewport Configuration Types: %d",local_74);
  if (local_74 != 0) {
    uVar6 = 0;
                    /* try { // try from 004301d8 to 005301e3 has its CatchHandler @ 00430838 */
    do {
                    /* try { // try from 004301f0 to 005301fb has its CatchHandler @ 00430830 */
      iVar2 = *(int *)((long)local_90 + uVar6 * 4);
                    /* try { // try from 004301fc to 0053027b has its CatchHandler @ 0042fba0 */
      pcVar1 = "Selected";
      if (iVar2 != 2) {
        pcVar1 = "";
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "Viewport configuration type %d : %s",iVar2,pcVar1);
      uStack_a8 = _UNK_00252e70;
      local_b0 = _DAT_00252e68;
      local_a0 = DAT_00252e78;
      uVar4 = xrGetViewConfigurationProperties(*param_1,param_2,iVar2,&local_b0);
      OXR_CheckErrors(uVar4,
                      "xrGetViewConfigurationProperties(instance, systemId, viewportConfigType, &viewportConfig)"
                     );
      pcVar1 = "IsContextPriorityExtensionPresent: false";
      if (local_a0._4_4_ != 0) {
        pcVar1 = "IsContextPriorityExtensionPresent: true";
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp",
                   "FovMutable=%s ConfigurationType %d",pcVar1 + 0x23,local_a0 & 0xffffffff);
                    /* try { // try from 0043027c to 0053028f has its CatchHandler @ 0043082c */
      uVar4 = xrEnumerateViewConfigurationViews(*param_1,param_2,iVar2,0,&local_b4,0);
      OXR_CheckErrors(uVar4,
                      "xrEnumerateViewConfigurationViews( instance, systemId, viewportConfigType, 0, &viewCount, nullptr)"
                     );
                    /* try { // try from 0043029c to 005302a7 has its CatchHandler @ 00430828 */
      if (local_b4 == 0) {
                    /* try { // try from 0043037c to 00530387 has its CatchHandler @ 0043081c */
                    /* try { // try from 00430388 to 005303db has its CatchHandler @ 0042fba0 */
        FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                     ,"Empty viewport configuration type: %d",0);
LAB_00430394:
        uVar5 = 0;
        goto LAB_00430398;
      }
      local_e0 = 0;
      uStack_f8 = 0;
      uStack_e8 = 0;
      uStack_f0 = 0;
      local_100 = 0x29;
                    /* try { // try from 004302b4 to 005302b7 has its CatchHandler @ 00430824 */
                    /* try { // try from 004302b8 to 00530347 has its CatchHandler @ 0042fba0 */
      std::__ndk1::vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>>::
      vector((vector<XrViewConfigurationView,std::__ndk1::allocator<XrViewConfigurationView>> *)
             &local_d0,(ulong)local_b4,(XrViewConfigurationView *)&local_100);
      uVar4 = xrEnumerateViewConfigurationViews(*param_1,param_2,iVar2,local_b4,&local_b4,local_d0);
      OXR_CheckErrors(uVar4,
                      "xrEnumerateViewConfigurationViews( instance, systemId, viewportConfigType, viewCount, &viewCount, &elements[0])"
                     );
      if (iVar2 == 2) {
        if (local_b4 != 2) {
          FUN_002d140c(5,
                       "arvr/apps/VrGuardianService/Src/GuardianSystem/OpenXR/GuardianOpenXrMgr.cpp"
                       ,"viewCount != 2");
          goto LAB_00430328;
        }
        *(undefined4 *)(this + 0x40) = *(undefined4 *)((long)local_d0 + 0x10);
        local_c8 = local_d0;
        operator_delete(local_d0);
      }
      else {
LAB_00430328:
        if (local_d0 != (void *)0x0) {
          local_c8 = local_d0;
          operator_delete(local_d0);
        }
        if (iVar2 == 2) goto LAB_00430394;
      }
      uVar6 = uVar6 + 1;
                    /* try { // try from 00430348 to 0053035b has its CatchHandler @ 004307a8 */
    } while (uVar6 < local_74);
  }
  uVar4 = xrGetViewConfigurationProperties(*param_1,param_2,2,param_3);
                    /* try { // try from 00430364 to 00530373 has its CatchHandler @ 00430958 */
  OXR_CheckErrors(uVar4,
                  "xrGetViewConfigurationProperties( instance, systemId, supportedViewConfigType, viewportConfigOut)"
                 );
  uVar5 = 1;
LAB_00430398:
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    operator_delete(local_90);
  }
  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 004303dc to 005303ef has its CatchHandler @ 00430870 */
    return uVar5;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

