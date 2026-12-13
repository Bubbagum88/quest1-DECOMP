// libguardian.so  003ed230  depth=0
// refs "BroadcastInitGuardianServiceEvent"
// refs "ClearGuardianDataNoWait"
// refs "CurrentGuardianSystemAndMapState"
// refs "GuardianAudio"
// refs "GuardianDistance"
// refs "GuardianParams"
// refs "GuardianSetConfigParamNoWait"
// refs "IsGuardianVisible"
// refs "MapHasGuardian"
// refs "PendingGuardianDialogDefinition"
// refs "PendingOnDemandLoopingGuardianAudioDefinition"
// refs "PendingOnDemandOneShotGuardianAudioDefinition"
// refs "PendingPersistentGuardianAudioDefinition"
// refs "SetGuardianHitDialogNoWait"
// refs "SetGuardianLaserPoseOffsetNoWait"
// refs "StartGuardianSetupNoWait"

void FUN_003ed230(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined4 local_90 [2];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar1 = tpidr_el0;
  local_80 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_00515570;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  *(undefined4 *)(param_1 + 9) = 0x3f800000;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0x3f800000;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x13) = 0x3f800000;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
  std::__ndk1::recursive_mutex::recursive_mutex((recursive_mutex *)(param_1 + 0x19));
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x22) = 0x3f800000;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  *(undefined4 *)(param_1 + 0x27) = 0x3f800000;
  *param_1 = &PTR_FUN_005154c8;
  FUN_003f0f3c(param_1 + 0x28,local_90,"GuardianSetConfigParam",&DAT_0024f140);
  FUN_003f1af4(param_1 + 0x2a,local_90,"GuardianSetConfigParamNoWait",&DAT_0024f140);
  FUN_003f24b8(param_1 + 0x2c,local_90,"StartGuardianSetupNoWait",&DAT_0024f140);
  FUN_003f2a4c(param_1 + 0x2e,local_90,"SetGuardianMode",&DAT_0024f140);
  FUN_003f2ff4(param_1 + 0x30,local_90,"ClearGuardianDataNoWait",&DAT_0024f140);
  FUN_003f3608(param_1 + 0x32,local_90,"ClearSurfaceDataNoWait",&DAT_0024f140);
                    /* try { // try from 003ed3e0 to 004ed587 has its CatchHandler @ 003ed3e0
                       catch() { ... } // from try @ 003ed3e0 with catch @ 003ed3e0
                       catch() { ... } // from try @ 003ed590 with catch @ 003ed3e0 */
  FUN_003f36b4(param_1 + 0x34,local_90,"ClearReturnPackageNoWait",&DAT_0024f140);
  FUN_003f3760(param_1 + 0x36,local_90,"SetActiveHandNoWait",&DAT_0024f140);
  FUN_003f380c(local_90,"SetGuardianLaserPoseOffsetNoWait",&DAT_0024f140);
  FUN_003f3db4(local_90,"SetGuardianHitDialogNoWait",&DAT_0024f140);
  FUN_003f4348(local_90,"ForwardDialogResultNoWait",&DAT_0024f140);
  FUN_003f24b8(local_90,"SetPassthroughFlagNoWait",&DAT_0024f140);
  FUN_003f4944(local_90,"ClearPassthroughFlagNoWait",&DAT_0024f140);
  FUN_003f49f0(local_90,"ReportServiceCrashNoWait",&DAT_0024f140);
  FUN_003f5004(local_90,"OnShellVrModeChangeNoWait",&DAT_0024f140);
  local_90[0] = 0;
  FUN_003f5598(auStack_88,"GetGuardianSurfaceData",local_90);
  FUN_003f6018(local_90,"SetGuardianSurfaceCreationStep",&DAT_0024f140);
  FUN_003f69ec(local_90,"AddGuardianSurface",&DAT_0024f140);
  FUN_003f745c(local_90,"RemoveGuardianSurface",&DAT_0024f140);
  local_90[0] = 0;
                    /* try { // try from 003ed588 to 004ed58f has its CatchHandler @ 003ed698 */
  FUN_003f7a04(auStack_88,"RequestSceneCaptureFlow",local_90);
                    /* try { // try from 003ed590 to 004ed6af has its CatchHandler @ 003ed3e0 */
  FUN_003f7fd4(local_90,"RequestAddSceneDataViaJson",&DAT_0024f140);
  local_90[0] = 0;
  FUN_003f85ac(auStack_88,"RequestSceneRealignmentFlow",local_90);
  FUN_003f8b54(local_90,"SetGuardianSurfaceCreationStepNoWait",&DAT_0024f140);
  FUN_003f9144(local_90,"GetIsGuardianDisabled",&DAT_0024f140);
  FUN_003f96ec(local_90,"SetIsGuardianDisabled",&DAT_0024f140);
  FUN_003f9c94(local_90,"CheckSupportedVrFeatures",&DAT_0024f140);
  FUN_003fa23c(local_90,"DisableGuardian",&DAT_0024f140);
  FUN_003fa2e8(param_1 + 0x5e,local_90,"ForceGuardianPassthrough",&DAT_0024f140);
                    /* catch() { ... } // from try @ 003ed588 with catch @ 003ed698 */
  FUN_003fa394(param_1 + 0x60,local_90,"ForceGuardianSetup",&DAT_0024f140);
  local_90[0] = 0;
  FUN_003fa93c(param_1 + 0x62,auStack_88,"ForceGuardianVisible",local_90);
  local_90[0] = 0;
  FUN_003faef8(param_1 + 100,auStack_88,"RequestPassthroughOnDemand",local_90);
  *(undefined4 *)(param_1 + 0x67) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  param_1[0x69] = 0;
  *(undefined4 *)(param_1 + 0x6a) = 0;
  param_1[0x66] = "SystemState";
  *(undefined1 *)((long)param_1 + 0x354) = 0;
  param_1[0x6e] = "IsGuardianVisible";
  param_1[0x6b] = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  param_1[0x6d] = 0;
  *(undefined4 *)(param_1 + 0x6f) = 0;
  *(undefined1 *)((long)param_1 + 0x37c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)((long)param_1 + 900) = 0;
  param_1[0x74] = "ReturnPackageInfo";
  param_1[0x71] = 0;
  *(undefined4 *)(param_1 + 0x72) = 0;
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x75) = 0;
  *(undefined4 *)((long)param_1 + 0x4ac) = 0;
  *(undefined1 *)(param_1 + 0x96) = 0;
  *(undefined8 *)((long)param_1 + 0x4bc) = 0;
  *(undefined8 *)((long)param_1 + 0x4b4) = 0;
  *(undefined4 *)((long)param_1 + 0x4c4) = 0;
  param_1[0x99] = "CurrentPackageInfo";
  *(undefined4 *)(param_1 + 0x9a) = 0;
  *(undefined4 *)((long)param_1 + 0x5d4) = 0;
  *(undefined1 *)(param_1 + 0xbb) = 0;
  *(undefined8 *)((long)param_1 + 0x5e4) = 0;
  *(undefined4 *)((long)param_1 + 0x5ec) = 0;
  *(undefined8 *)((long)param_1 + 0x5dc) = 0;
  param_1[0xbe] = "CurrentGuardianSystemAndMapState";
  *(undefined4 *)(param_1 + 0xbf) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)((long)param_1 + 0x604) = 0;
  param_1[0xc4] = "MapHasGuardian";
  param_1[0xc1] = 0;
  *(undefined4 *)(param_1 + 0xc2) = 0;
  param_1[0xc3] = 0;
  *(undefined4 *)(param_1 + 0xc5) = 0;
  *(undefined1 *)((long)param_1 + 0x62c) = 0;
  *(undefined4 *)(param_1 + 0xc6) = 0;
  *(undefined1 *)((long)param_1 + 0x634) = 0;
  param_1[0xca] = "PointerPose";
  param_1[199] = 0;
  *(undefined4 *)(param_1 + 200) = 0;
  param_1[0xc9] = 0;
  param_1[0xce] = 0;
  *(undefined4 *)(param_1 + 0xcf) = 0;
  param_1[0xd0] = 0;
  param_1[0xcc] = 0;
  *(undefined8 *)((long)param_1 + 0x665) = 0;
  param_1[0xcb] = 0;
  param_1[0xd1] = "IsTrackingLost";
  *(undefined4 *)(param_1 + 0xd2) = 0;
  *(undefined1 *)((long)param_1 + 0x694) = 0;
  *(undefined4 *)(param_1 + 0xd3) = 0;
  *(undefined1 *)((long)param_1 + 0x69c) = 0;
  param_1[0xd4] = 0;
  *(undefined4 *)(param_1 + 0xd5) = 0;
  param_1[0xd6] = 0;
  FUN_003f07f4(param_1 + 0xd7,"GuardianParams",0);
  param_1[0xe5] = "RemoteInfo";
  param_1[0xed] = 0;
  *(undefined4 *)(param_1 + 0xee) = 0;
  param_1[0xef] = 0;
  param_1[0xe8] = 0;
  param_1[0xe7] = 0;
                    /* try { // try from 003ed894 to 004ed9e7 has its CatchHandler @ 003ed894
                       catch() { ... } // from try @ 003ed894 with catch @ 003ed894
                       catch() { ... } // from try @ 003ed9f4 with catch @ 003ed894
                       catch() { ... } // from try @ 003eda30 with catch @ 003ed894 */
  param_1[0xea] = 0;
  param_1[0xe9] = 0;
  *(undefined8 *)((long)param_1 + 0x75d) = 0;
  *(undefined8 *)((long)param_1 + 0x755) = 0;
  *(undefined4 *)(param_1 + 0xe6) = 0;
  *(undefined4 *)((long)param_1 + 0x733) = 0;
  param_1[0xf0] = "GuardianDistance";
  param_1[0xf3] = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  param_1[0xf5] = 0;
  param_1[0xf1] = 0;
  *(undefined8 *)((long)param_1 + 0x78d) = 0;
  param_1[0xf6] = "PaintOrigin";
  param_1[0xfa] = 0;
  *(undefined4 *)(param_1 + 0xfb) = 0;
  param_1[0xfc] = 0;
  param_1[0xf8] = 0;
  *(undefined8 *)((long)param_1 + 0x7c5) = 0;
  param_1[0xfd] = "ErrorStatus";
  param_1[0xf7] = 0;
  param_1[0x100] = 0;
  *(undefined4 *)(param_1 + 0x101) = 0;
  param_1[0x102] = 0;
  param_1[0xfe] = 0;
  *(undefined8 *)((long)param_1 + 0x7f5) = 0;
  lVar4 = 0;
  param_1[0x103] = "TriggerResults";
  *(undefined4 *)(param_1 + 0x104) = 0;
  do {
    puVar3 = (undefined8 *)((long)param_1 + lVar4 + 0x824);
    lVar4 = lVar4 + 0x20;
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined8 *)((long)puVar3 + 0x15) = 0;
    puVar3[2] = 0;
  } while (lVar4 != 0x60);
  *(undefined4 *)((long)param_1 + 0x884) = 0;
  *(undefined1 *)(param_1 + 0x111) = 0;
  *(undefined8 *)((long)param_1 + 0x894) = 0;
  *(undefined8 *)((long)param_1 + 0x88c) = 0;
  param_1[0x114] = "GuardianAudio";
  *(undefined4 *)((long)param_1 + 0x89c) = 0;
  param_1[0x117] = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  param_1[0x119] = 0;
  param_1[0x115] = 0;
  *(undefined8 *)((long)param_1 + 0x8ad) = 0;
  param_1[0x11a] = "PendingPersistentGuardianAudioDefinition";
  param_1[0x11b] = 0;
  param_1[0x13c] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x13d) = 0;
  *(undefined8 *)((long)param_1 + 0x9f4) = 0;
  *(undefined8 *)((long)param_1 + 0x9ec) = 0;
  *(undefined4 *)((long)param_1 + 0x9fc) = 0;
  param_1[0x140] = "PendingOnDemandLoopingGuardianAudioDefinition";
  param_1[0x141] = 0;
  param_1[0x162] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x163) = 0;
  *(undefined4 *)((long)param_1 + 0xb2c) = 0;
  *(undefined8 *)((long)param_1 + 0xb24) = 0;
  *(undefined8 *)((long)param_1 + 0xb1c) = 0;
  param_1[0x166] = "PendingOnDemandOneShotGuardianAudioDefinition";
                    /* try { // try from 003ed9e8 to 004ed9f3 has its CatchHandler @ 003edb60 */
  param_1[0x188] = 0x3f800000;
  param_1[0x167] = 0;
                    /* try { // try from 003ed9f4 to 004eda23 has its CatchHandler @ 003ed894 */
  *(undefined1 *)(param_1 + 0x189) = 0;
  *(undefined4 *)((long)param_1 + 0xc5c) = 0;
  *(undefined8 *)((long)param_1 + 0xc54) = 0;
  *(undefined8 *)((long)param_1 + 0xc4c) = 0;
  param_1[0x18c] = "PassthroughFlags";
  *(undefined4 *)(param_1 + 0x18d) = 0;
  *(undefined4 *)(param_1 + 0x18e) = 0;
  *(undefined1 *)((long)param_1 + 0xc74) = 0;
                    /* try { // try from 003eda24 to 004eda2f has its CatchHandler @ 003edb5c */
  param_1[0x192] = "GuardianDialog";
                    /* try { // try from 003eda30 to 004edb7b has its CatchHandler @ 003ed894 */
  param_1[399] = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  param_1[0x191] = 0;
  param_1[0x193] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined1 *)((long)param_1 + 0xca4) = 0;
  param_1[0x198] = "PendingGuardianDialogDefinition";
  param_1[0x195] = 0;
  *(undefined4 *)(param_1 + 0x196) = 0;
  param_1[0x197] = 0;
  *(undefined4 *)(param_1 + 0x199) = 0;
  *(undefined4 *)((long)param_1 + 0x14cc) = 0;
  *(undefined1 *)(param_1 + 0x29a) = 0;
  *(undefined4 *)((long)param_1 + 0x14e4) = 0;
  *(undefined8 *)((long)param_1 + 0x14dc) = 0;
  *(undefined8 *)((long)param_1 + 0x14d4) = 0;
  param_1[0x29d] = "DialogInfo";
  param_1[0x29e] = 0xffffffff00000000;
  param_1[0x29f] = 0;
  *(undefined2 *)(param_1 + 0x2a0) = 0;
  *(undefined4 *)((long)param_1 + 0x1504) = 0;
  *(undefined1 *)(param_1 + 0x2a1) = 0;
  *(undefined8 *)((long)param_1 + 0x1514) = 0;
  *(undefined8 *)((long)param_1 + 0x150c) = 0;
  *(undefined4 *)((long)param_1 + 0x151c) = 0;
  param_1[0x2a4] = "SurfaceInfo";
  *(undefined4 *)(param_1 + 0x2a5) = 0;
  param_1[0x2a7] = 0;
  param_1[0x2a6] = 0;
  param_1[0x2a9] = 0;
  param_1[0x2a8] = 0;
  param_1[0x2ab] = 0;
  param_1[0x2aa] = 0;
  param_1[0x2ad] = 0;
  param_1[0x2ac] = 0;
  param_1[0x2af] = 0;
  param_1[0x2ae] = 0;
  param_1[0x2b1] = 0;
  param_1[0x2b0] = 0;
  param_1[0x2b3] = 0;
  param_1[0x2b2] = 0;
  FUN_002ca5f0(param_1 + 0x2b5,"-1");
  *(undefined1 *)((long)param_1 + 0x15c1) = 1;
  *(undefined4 *)(param_1 + 0x2ba) = 0;
  *(undefined1 *)((long)param_1 + 0x15d4) = 0;
  param_1[0x2be] = "CurrentPackageModeSet";
  param_1[699] = 0;
  *(undefined4 *)(param_1 + 700) = 0;
  param_1[0x2bd] = 0;
  *(undefined4 *)(param_1 + 0x2bf) = 0;
  *(undefined1 *)((long)param_1 + 0x15fc) = 0;
  *(undefined4 *)(param_1 + 0x2c0) = 0;
  *(undefined1 *)((long)param_1 + 0x1604) = 0;
  param_1[0x2c1] = 0;
  *(undefined4 *)(param_1 + 0x2c2) = 0;
  param_1[0x2c3] = 0;
  param_1[0x2c4] = "CurrentPackageVrAppSupport";
  param_1[0x2c5] = 0xffffffff00000000;
  *(undefined4 *)(param_1 + 0x2c6) = 0;
  *(undefined1 *)((long)param_1 + 0x1634) = 0;
  param_1[0x2c7] = 0;
                    /* catch() { ... } // from try @ 003eda24 with catch @ 003edb5c */
  *(undefined4 *)(param_1 + 0x2c8) = 0;
                    /* catch() { ... } // from try @ 003ed9e8 with catch @ 003edb60 */
  param_1[0x2c9] = 0;
  pvVar2 = operator_new(0x50);
  FUN_003f0854(pvVar2,"BroadcastInitGuardianServiceEvent");
                    /* try { // try from 003edb7c to 004edbcb has its CatchHandler @ 003edb7c
                       catch() { ... } // from try @ 003edb7c with catch @ 003edb7c
                       catch() { ... } // from try @ 003edc48 with catch @ 003edb7c
                       catch() { ... } // from try @ 003edd00 with catch @ 003edb7c
                       catch() { ... } // from try @ 003eddb8 with catch @ 003edb7c
                       catch() { ... } // from try @ 003ede50 with catch @ 003edb7c
                       catch() { ... } // from try @ 003edf24 with catch @ 003edb7c */
  param_1[0x2ca] = pvVar2;
  puVar3 = operator_new(0x20);
  puVar3[2] = 0;
  puVar3[3] = pvVar2;
  *puVar3 = &PTR____shared_weak_count_005163b0;
  puVar3[1] = 0;
  param_1[0x2cb] = puVar3;
  pvVar2 = operator_new(0x50);
  FUN_003f08b8(pvVar2,"SceneCaptureCompleteEvent");
  param_1[0x2cc] = pvVar2;
  puVar3 = operator_new(0x20);
                    /* try { // try from 003edbcc to 004edbd7 has its CatchHandler @ 003edf10 */
  puVar3[2] = 0;
  puVar3[3] = pvVar2;
  *puVar3 = &PTR____shared_weak_count_00516440;
  puVar3[1] = 0;
  param_1[0x2cd] = puVar3;
                    /* try { // try from 003edbe4 to 004edbe7 has its CatchHandler @ 003edeb8 */
  if (*(long *)(lVar1 + 0x28) == local_80) {
                    /* try { // try from 003edc00 to 004edc03 has its CatchHandler @ 003edf38 */
                    /* try { // try from 003edc04 to 004edc0b has its CatchHandler @ 003edf34 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

