// libguardian.so  003e9144  depth=0
// refs "IsEnteringGuardianDialog"
// refs "IsEnteringGuardianSetup"
// refs "IsExitingGuardianDialog"

void FUN_003e9144(undefined8 param_1)

{
  long lVar1;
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
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
                    /* try { // try from 003e9150 to 004e915b has its CatchHandler @ 003e9290 */
  lVar1 = tpidr_el0;
                    /* try { // try from 003e915c to 004e92af has its CatchHandler @ 003e8fc4 */
  local_38 = *(long *)(lVar1 + 0x28);
  local_198 = "DialogType";
  uStack_190 = 0;
  local_188 = FUN_003627dc();
  local_180 = 0;
  local_178 = "IsDialogValid";
  uStack_170 = 4;
  local_168 = FUN_00361954();
  local_160 = 0;
  local_158 = "IsEnteringGuardianDialog";
  uStack_150 = 5;
  local_148 = FUN_00361954();
  local_140 = 0;
  local_138 = "IsExitingGuardianDialog";
  uStack_130 = 6;
  local_128 = FUN_00361954();
  local_120 = 0;
  local_118 = "IsEnteringGuardianSetup";
  uStack_110 = 7;
  local_108 = FUN_00361954();
  local_100 = 0;
  local_f8 = "IsErrorDialog";
  uStack_f0 = 8;
  local_e8 = FUN_00361954();
  local_e0 = 0;
  local_d8 = "IsSetupDialog";
  uStack_d0 = 9;
  local_c8 = FUN_00361954();
  local_c0 = 0;
  local_b8 = "ShouldHideControllerRayForMRSurfaceFlow";
  uStack_b0 = 10;
  local_a8 = FUN_00361954();
  local_a0 = 0;
  local_98 = "ShouldPlaySetupAudio";
  uStack_90 = 0xb;
  local_88 = FUN_00361954();
  local_80 = 0;
  local_78 = "CanPlaySetupAudio";
  uStack_70 = 0xc;
  local_68 = FUN_00361954();
  local_60 = 0;
  local_58 = "IsGlanceableDialog";
  uStack_50 = 0xd;
  local_48 = FUN_00361954();
                    /* catch() { ... } // from try @ 003e9150 with catch @ 003e9290 */
                    /* catch() { ... } // from try @ 003e9114 with catch @ 003e9294 */
  local_40 = 0;
  FUN_003b8d04(param_1,&local_198,&local_38);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

