// libguardian.so  002f0bd0  depth=0
// refs "guardianSetConfigParam"
// refs "guardian_paused"

void FUN_002f0bd0(long *param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_00522e68;
  param_1[2] = (long)"automation";
  param_1[3] = (long)"statusOutput";
  param_1[6] = (long)"setFloorHeight";
  param_1[7] = (long)&DAT_00224e65;
  param_1[0xc] = (long)"roomCapture";
  param_1[0xd] = (long)"overrideLMKState";
  param_1[0x10] = (long)"trendingToDarkNotifShowWindow";
  param_1[0x11] = (long)"trendingToDarkBufferTime";
  param_1[0x12] = (long)"debugMenu";
  param_1[0x13] = (long)"guardian_paused";
  param_1[4] = (long)"inputReplay";
  param_1[5] = (long)"guardianSetConfigParam";
  param_1[0x14] = (long)"createSurfaceViaJson";
  *(undefined4 *)(param_1 + 0x19) = 0x3f800000;
  param_1[8] = (long)"vrLog";
  param_1[9] = (long)"debugDraw";
  param_1[10] = (long)"settings";
  param_1[0xb] = (long)"mrSurface";
  param_1[0xe] = (long)"partialRoomCapture";
  param_1[0xf] = (long)"fakeTrendingToDark";
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[1] = (long)(puVar1 + 0x48);
  param_1[0x24] = 0;
  return;
}

