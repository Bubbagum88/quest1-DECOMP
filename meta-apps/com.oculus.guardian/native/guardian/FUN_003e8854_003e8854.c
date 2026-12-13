// libguardian.so  003e8854  depth=0
// refs "CustomizationBoundaryColor"
// refs "GuardianSettingsConfig"

void FUN_003e8854(undefined8 param_1)

{
  long lVar1;
  char *local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined4 local_260;
  char *local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined4 local_240;
  char *local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined4 local_220;
  char *local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined4 local_200;
  char *local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined4 local_1e0;
  char *local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  char *local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined4 local_1a0;
  char *local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined4 local_180;
  char *local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined4 local_160;
  char *local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined4 local_140;
  char *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  char *local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  char *local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined4 local_e0;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  char *local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 local_80;
  char *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
                    /* try { // try from 003e8860 to 004e8863 has its CatchHandler @ 003e887c */
                    /* try { // try from 003e8864 to 004e887f has its CatchHandler @ 003e8034 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 003e8200 with catch @ 003e886c */
  local_38 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 003e8110 with catch @ 003e8874 */
                    /* catch() { ... } // from try @ 003e8860 with catch @ 003e887c */
                    /* catch() { ... } // from try @ 003e8924 with catch @ 003e8880 */
  local_278 = "IsPaused";
  uStack_270 = 0;
  local_268 = FUN_00362520();
  local_260 = 0;
  local_258 = "GuardianSettingsConfig";
  uStack_250 = 4;
  local_248 = FUN_00362520();
  local_240 = 0;
  local_238 = "StationaryHmdTriggerDist";
  uStack_230 = 8;
  local_228 = FUN_00362520();
  local_220 = 0;
  local_218 = "StationaryHandTriggerDist";
  uStack_210 = 0xc;
  local_208 = FUN_00362520();
                    /* try { // try from 003e88e8 to 004e8923 has its CatchHandler @ 003e8a10 */
  local_200 = 0;
  local_1f8 = "HmdTriggerDist";
  uStack_1f0 = 0x10;
  local_1e8 = FUN_00362520();
  local_1e0 = 0;
  local_1d8 = "HandTriggerDist";
  uStack_1d0 = 0x14;
  local_1c8 = FUN_00362520();
                    /* try { // try from 003e8924 to 004e8a2f has its CatchHandler @ 003e8880 */
  local_1c0 = 0;
  local_1b8 = "HmdTriggerVelocity";
  uStack_1b0 = 0x18;
  local_1a8 = FUN_00362520();
  local_1a0 = 0;
  local_198 = "HandTriggerVelocity";
  uStack_190 = 0x1c;
  local_188 = FUN_00362520();
  local_180 = 0;
  local_178 = "Is3dofActive";
  uStack_170 = 0x20;
  local_168 = FUN_00361954();
  local_160 = 0;
  local_158 = "Was3dofForcedOn";
  uStack_150 = 0x21;
  local_148 = FUN_00361954();
  local_140 = 0;
  local_138 = "SimpleSetting";
  uStack_130 = 0x24;
  local_128 = FUN_00362520();
  local_120 = 0;
  local_118 = "IsGlanceableBoundariesOn";
  uStack_110 = 0x28;
  local_108 = FUN_00361954();
  local_100 = 0;
  local_f8 = "CustomizationBoundaryColor";
  uStack_f0 = 0x2c;
  local_e8 = FUN_00362520();
  local_e0 = 0;
  local_d8 = "RealityTunerValue";
  uStack_d0 = 0x34;
  local_c8 = FUN_003627dc();
  local_c0 = 0;
  local_b8 = "IsIntrusionDetectionEnabled";
  uStack_b0 = 0x30;
  local_a8 = FUN_00361954();
                    /* catch() { ... } // from try @ 003e88e8 with catch @ 003e8a10 */
  local_a0 = 0;
  local_98 = "BlockDeskCreation";
  uStack_90 = 0x38;
  local_88 = FUN_00361954();
                    /* try { // try from 003e8a30 to 004e8bc3 has its CatchHandler @ 003e8a30
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8a30 with catch @ 003e8a30
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8c88 with catch @ 003e8a30
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8cac with catch @ 003e8a30
                       catch(type#1 @ 00000000) { ... } // from try @ 003e8d00 with catch @ 003e8a30
                        */
  local_80 = 0;
  local_78 = "ActiveBoundType";
  local_70 = 0x3c;
  local_68 = FUN_003627dc();
  local_60 = 0;
  local_58 = "IsDebugUIEnabled";
  local_50 = 0x40;
  local_48 = FUN_00361954();
  local_40 = 0;
  FUN_003b8d04(param_1,&local_278,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

