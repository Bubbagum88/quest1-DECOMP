// libguardian.so  0038f234  depth=0
// refs "GuardianSurfaceMgr"

void FUN_0038f234(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6,undefined8 *param_7,undefined8 *param_8,
                 undefined8 *param_9,undefined8 *param_10,undefined8 *param_11,undefined8 *param_12)

{
  long lVar1;
  long lVar2;
  undefined8 *local_460;
  recursive_mutex *local_458;
  undefined8 uStack_450;
  undefined1 auStack_448 [24];
  undefined4 local_430 [2];
  undefined1 auStack_428 [16];
  undefined1 auStack_418 [8];
  undefined4 local_410;
  undefined1 auStack_408 [8];
  undefined1 auStack_400 [16];
  undefined4 local_3f0;
  undefined1 auStack_3e8 [24];
  undefined4 local_3d0 [2];
  byte local_3c8 [16];
  byte local_3b8 [8];
  undefined4 local_3b0;
  undefined8 local_3a8;
  byte local_3a0 [16];
  undefined8 local_390;
  undefined1 auStack_388 [24];
  undefined1 auStack_370 [24];
  undefined1 auStack_358 [24];
  undefined1 auStack_340 [24];
  undefined1 auStack_328 [24];
  undefined1 auStack_310 [24];
  undefined1 auStack_2f8 [24];
  undefined1 auStack_2e0 [24];
  undefined1 auStack_2c8 [24];
  undefined1 auStack_2b0 [24];
  undefined1 auStack_298 [24];
  undefined1 auStack_280 [24];
  undefined1 auStack_268 [24];
  undefined1 auStack_250 [24];
  undefined1 auStack_238 [24];
  undefined1 auStack_220 [24];
  undefined1 auStack_208 [24];
  undefined1 auStack_1f0 [24];
  undefined1 auStack_1d8 [24];
  undefined1 auStack_1c0 [24];
  undefined1 auStack_1a8 [24];
  undefined1 auStack_190 [24];
  undefined1 auStack_178 [24];
  undefined1 auStack_160 [24];
  undefined1 auStack_148 [24];
  undefined1 auStack_130 [24];
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [24];
  undefined1 auStack_e8 [24];
  undefined1 auStack_d0 [24];
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [24];
  undefined1 local_88 [24];
  long local_70;
  
  lVar1 = tpidr_el0;
  local_70 = *(long *)(lVar1 + 0x28);
  *param_1 = &PTR_FUN_00511470;
  param_1[1] = &PTR_FUN_00511938;
  FUN_002dc568(param_1 + 0xe);
  FUN_002dc568(param_1 + 0x2d);
  FUN_002dc568(param_1 + 0x4c);
  *(undefined2 *)(param_1 + 0x6b) = 0;
  *(undefined1 *)((long)param_1 + 0x35a) = 0;
  param_1[0x6c] = "GuardianSurfaceMgr";
  param_1[0x6d] = *param_2;
  lVar2 = param_2[1];
  param_1[0x6e] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x6f] = *param_3;
  lVar2 = param_3[1];
  param_1[0x70] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x71] = *param_4;
  lVar2 = param_4[1];
  param_1[0x72] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x73] = *param_5;
  lVar2 = param_5[1];
  param_1[0x74] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x75] = *param_6;
  lVar2 = param_6[1];
  param_1[0x76] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x77] = *param_7;
  lVar2 = param_7[1];
  param_1[0x78] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x79] = *param_8;
  lVar2 = param_8[1];
  param_1[0x7a] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x7b] = *param_9;
  lVar2 = param_9[1];
  param_1[0x7c] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x7d] = *param_10;
  lVar2 = param_10[1];
  param_1[0x7e] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x7f] = *param_11;
  lVar2 = param_11[1];
  param_1[0x80] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  param_1[0x81] = *param_12;
  lVar2 = param_12[1];
  param_1[0x82] = lVar2;
  if (lVar2 != 0) {
    FUN_00506170(1,lVar2 + 8);
  }
  *(undefined4 *)(param_1 + 0x86) = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x83] = 0;
  *(undefined4 *)(param_1 + 0x87) = 0;
  *(undefined4 *)((long)param_1 + 0x43b) = 0;
  *(undefined4 *)(param_1 + 0x8a) = 1;
  param_1[0x89] = 0;
  param_1[0x88] = 0x3c449ba63c449ba6;
  *(undefined8 *)((long)param_1 + 0x454) = 0;
  *(undefined1 *)((long)param_1 + 0x45c) = 0;
  *(undefined2 *)((long)param_1 + 0x45d) = 0x101;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  param_1[0x8f] = 0;
  param_1[0x8e] = 0;
  *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
  std::__ndk1::recursive_mutex::recursive_mutex((recursive_mutex *)(param_1 + 0x91));
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined1 *)(param_1 + 0x97) = 0;
  *(undefined1 *)(param_1 + 0x99) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  param_1[0x9c] = 0;
  param_1[0x9b] = 0;
  param_1[0x9e] = 0;
  param_1[0x9d] = 0;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa4] = 0;
  param_1[0xa3] = 0;
  param_1[0xa6] = 0;
  param_1[0xa5] = 0;
  local_458 = (recursive_mutex *)(param_1 + 0x91);
  FUN_002ca5f0(param_1 + 0xa7,&DAT_00232a58);
  *(undefined4 *)(param_1 + 0xaa) = 0;
  param_1[0xac] = 0;
  param_1[0xab] = 0;
  param_1[0xae] = 0;
  param_1[0xad] = 0;
  *(undefined4 *)(param_1 + 0xaf) = 0x3f800000;
  local_460 = param_1 + 0xa7;
  FUN_002ca5f0(param_1 + 0xb0,&DAT_00232a58);
  *(undefined1 *)(param_1 + 0xb3) = 1;
  *(undefined8 *)((long)param_1 + 0x599) = 0;
  param_1[0xb5] = 0;
  param_1[0xb7] = 0;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  FUN_002ca5f0(auStack_448,"drawCouch");
  FUN_002ca5f0(local_430,"drawDesk");
  FUN_002ca5f0(auStack_418,"drawDeskWorkrooms");
  FUN_002ca5f0(auStack_400,"drawWall");
  FUN_002ca5f0(auStack_3e8,"redrawCouch");
  FUN_002ca5f0(local_3d0,"redrawDesk");
  FUN_002ca5f0(local_3b8,"deleteSurface");
  FUN_002ca5f0(local_3a0,"exitSurfaceDrawing");
  FUN_002ca5f0(auStack_388,"cancelSurfaceDrawing");
  FUN_002ca5f0(auStack_370,"cancelSurfaceModify");
  FUN_002ca5f0(auStack_358,"confirmSurfaceModify");
  FUN_002ca5f0(auStack_340,"adjustDeskHeight");
  FUN_002ca5f0(auStack_328,"reenableControllers");
  FUN_002ca5f0(auStack_310,"listSelectionChange");
  FUN_002ca5f0(auStack_2f8,"selectRoomCaptureFurnishingMenu");
  FUN_002ca5f0(auStack_2e0,"roomCaptureConfirmNUX");
  FUN_002ca5f0(auStack_2c8,"roomCaptureCreateNewRoom");
  FUN_002ca5f0(auStack_2b0,"roomCaptureDeleteRoom");
  FUN_002ca5f0(auStack_298,"roomCaptureEdit");
  FUN_002ca5f0(auStack_280,"roomCaptureEditCancel");
  FUN_002ca5f0(auStack_268,"roomCaptureEditDone");
  FUN_002ca5f0(auStack_250,"roomCaptureEditFurnishingCancel");
  FUN_002ca5f0(auStack_238,"roomCaptureEditFurnishingDelete");
  FUN_002ca5f0(auStack_220,"roomCaptureEditFurnishingRedraw");
  FUN_002ca5f0(auStack_208,"roomCaptureMenu");
  FUN_002ca5f0(auStack_1f0,"roomCaptureCreateRoomBox");
  FUN_002ca5f0(auStack_1d8,"roomCaptureSetCeiling");
  FUN_002ca5f0(auStack_1c0,"toggleSurfaceVisibility");
  FUN_002ca5f0(auStack_1a8,"finishRoomCapture");
  FUN_002ca5f0(auStack_190,"finishPartialRoomCapture");
  FUN_002ca5f0(auStack_178,"roomCaptureAcknowledgePrivacy");
  FUN_002ca5f0(auStack_160,"roomCaptureExit");
  FUN_002ca5f0(auStack_148,"roomCaptureCancel");
  FUN_002ca5f0(auStack_130,"roomCaptureEditEducationContinue");
  FUN_002ca5f0(auStack_118,"roomCaptureRefinementConfirm");
  FUN_002ca5f0(auStack_100,"roomCaptureRefinementCancel");
  FUN_002ca5f0(auStack_e8,"roomCaptureAssignSelectedLabel");
  FUN_002ca5f0(auStack_d0,"roomCaptureBackoutLabeling");
  FUN_002ca5f0(auStack_b8,"roomCaptureLabelRoom");
  FUN_002ca5f0(auStack_a0,"tryMixedRealityAppContinue");
  FUN_002ca5f0(local_88,"tryMixedRealityAppLater");
  FUN_0038feb8(param_1 + 0xb9,auStack_448,0x29,&uStack_450);
  lVar2 = 0x3d8;
  do {
    if ((*(byte *)((long)&local_460 + lVar2) & 1) != 0) {
      operator_delete(*(void **)((long)&uStack_450 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != 0);
  FUN_002ca5f0(auStack_448,"roomBoxReset");
  FUN_002ca5f0(local_430,"roomBoxUndo");
  FUN_002ca5f0(auStack_418,"roomCaptureCreateRoomBox");
  FUN_002ca5f0(auStack_400,"roomCaptureSetCeiling");
  FUN_002ca5f0(auStack_3e8,"cancelRoomboxCreation");
  FUN_002ca5f0(local_3d0,"refineWalls");
  FUN_002ca5f0(local_3b8,"confirmRefineWalls");
  FUN_002ca5f0(local_3a0,"confirmRefineWallsEducation");
  FUN_0038feb8(param_1 + 0xbc,auStack_448,8,&uStack_450);
  lVar2 = 0;
  do {
    if ((local_3a0[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_390 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0xc0);
  FUN_002ca5f0(auStack_448,"sceneRecoveryStartRealignment");
  FUN_002ca5f0(local_430,"sceneRecoveryCreateWalls");
  FUN_002ca5f0(auStack_418,"sceneRecoveryConfirmRoom");
  FUN_002ca5f0(auStack_400,"sceneRecoveryReset");
  FUN_002ca5f0(auStack_3e8,"sceneRecoveryBackoutRealignment");
  FUN_002ca5f0(local_3d0,"sceneRecoveryStartRoomAdjustment");
  FUN_002ca5f0(local_3b8,"sceneRecoveryCancelRoomAdjustment");
  FUN_0038feb8(param_1 + 0xbf,auStack_448,7,&uStack_450);
  lVar2 = 0;
  do {
    if ((local_3b8[lVar2] & 1) != 0) {
      operator_delete(*(void **)((long)&local_3a8 + lVar2));
    }
    lVar2 = lVar2 + -0x18;
  } while (lVar2 != -0xa8);
  FUN_002ca5f0(auStack_448,"Bedroom");
  local_430[0] = 1;
  FUN_002ca5f0(auStack_428,"Office");
  local_410 = 2;
  FUN_002ca5f0(auStack_408,"LivingRoom");
  local_3f0 = 3;
  FUN_002ca5f0(auStack_3e8,"Other");
  local_3d0[0] = 4;
  FUN_002ca5f0(local_3c8,&DAT_00232a58);
  local_3b0 = 0;
  FUN_0038ff34(param_1 + 0xc2,auStack_448,5);
  lVar2 = 0;
  do {
    if ((local_3c8[lVar2] & 1) != 0) {
      operator_delete(*(void **)(local_3b8 + lVar2));
    }
    lVar2 = lVar2 + -0x20;
  } while (lVar2 != -0xa0);
  if (*(long *)(lVar1 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

