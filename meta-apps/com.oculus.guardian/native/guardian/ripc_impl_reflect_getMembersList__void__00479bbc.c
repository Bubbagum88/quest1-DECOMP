// libguardian.so  00479bbc  depth=0
// refs "boundaryToleranceInRatio"

/* std::__ndk1::vector<reflect::TypeInfo_Struct::Member,
   std::__ndk1::allocator<reflect::TypeInfo_Struct::Member> >
   ripc_impl_reflect_getMembersList_<void>(reflect::utils::TagType<MrIntrusionDetectionConfigV2>) */

void ripc_impl_reflect_getMembersList_<void>(undefined8 param_1)

{
  long lVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined4 local_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  char *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_a8 = "minimumVisualAreaInRatio";
  uStack_a0 = 0;
  local_98 = FUN_00362520();
  local_90 = 0;
  local_88 = "minimumAlertSensitivityInNumFrames";
  uStack_80 = 4;
  local_78 = FUN_003627dc();
  local_70 = 0;
  local_68 = "boundaryToleranceInRatio";
  uStack_60 = 8;
  local_58 = FUN_00362520();
  local_50 = 0;
  local_48 = "maximumRenderingRadius";
  uStack_40 = 0xc;
  local_38 = FUN_00362520();
                    /* catch() { ... } // from try @ 00479ac0 with catch @ 00479c48 */
                    /* catch() { ... } // from try @ 00479a84 with catch @ 00479c4c */
  local_30 = 0;
  FUN_003b8d04(param_1,&local_a8,&local_28);
                    /* try { // try from 00479c68 to 00579ccb has its CatchHandler @ 00479c68
                       catch() { ... } // from try @ 00479c68 with catch @ 00479c68
                       catch() { ... } // from try @ 00479ce4 with catch @ 00479c68
                       catch() { ... } // from try @ 00479d20 with catch @ 00479c68 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

