// module-engines part 11 of 25. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c49968  FUN_00c49968  [none]
//   00c4a154  FUN_00c4a154  [none]
//   00c4a38c  FUN_00c4a38c  [none]
//   00c4a674  FUN_00c4a674  [none]
//   00c4a7e8  FUN_00c4a7e8  [none]
//   00c4a830  FUN_00c4a830  [none]
//   00c4a880  FUN_00c4a880  [none]
//   00c4af3c  FUN_00c4af3c  [none]
//   00c520fc  FUN_00c520fc  [none]
//   00c52334  FUN_00c52334  [none]
//   00c5d90c  FUN_00c5d90c  [none]
//   00c5f288  FUN_00c5f288  [none]
//   00c5f850  FUN_00c5f850  [none]
//   00c5fdc0  FUN_00c5fdc0  [none]
//   00c60098  FUN_00c60098  [none]
//   00c603dc  FUN_00c603dc  [none]
//   00c608a8  FUN_00c608a8  [none]
//   00c609c8  FUN_00c609c8  [none]
//   00c60ab0  FUN_00c60ab0  [none]
//   00c60c24  FUN_00c60c24  [none]
//   00c60e08  FUN_00c60e08  [none]
//   00c610ac  FUN_00c610ac  [none]
//   00c61248  FUN_00c61248  [none]
//   00c61704  FUN_00c61704  [none]
//   00c618b8  FUN_00c618b8  [none]
//   00c61a14  FUN_00c61a14  [none]
//   00c61dfc  FUN_00c61dfc  [none]
//   00c623ac  FUN_00c623ac  [none]
//   00c62508  FUN_00c62508  [none]
//   00c62650  FUN_00c62650  [none]
//   00c62774  FUN_00c62774  [none]
//   00c6298c  FUN_00c6298c  [none]
//   00c62aa0  FUN_00c62aa0  [none]
//   00c62cb8  FUN_00c62cb8  [none]
//   00c62dcc  FUN_00c62dcc  [none]
//   00c62ee4  FUN_00c62ee4  [none]
//   00c632b0  FUN_00c632b0  [none]
//   00c63464  FUN_00c63464  [none]
//   00c63884  FUN_00c63884  [none]
//   00c63a38  FUN_00c63a38  [none]
//   00c63b94  FUN_00c63b94  [none]
//   00c63f7c  FUN_00c63f7c  [none]
//   00c64068  FUN_00c64068  [none]
//   00c64208  FUN_00c64208  [none]
//   00c64410  FUN_00c64410  [none]
//   00c64530  FUN_00c64530  [none]
//   00c64744  FUN_00c64744  [none]
//   00c649ec  FUN_00c649ec  [none]
//   00c64bc4  FUN_00c64bc4  [none]
//   00c64cfc  FUN_00c64cfc  [none]

// ==== 00c49968  FUN_00c49968  size=1212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c49968(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  byte local_1c8 [16];
  char *local_1b8;
  byte local_1b0 [16];
  void *local_1a0;
  byte local_198 [16];
  void *local_188;
  byte local_180 [16];
  void *local_170;
  byte local_168 [16];
  void *local_158;
  byte local_150 [16];
  void *local_140;
  byte local_138 [16];
  void *local_128;
  byte local_120 [16];
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  char *local_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined1 auStack_b0 [8];
  double local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  char *local_90;
  double local_80 [2];
  ulong local_70;
  undefined8 uStack_68;
  
  dVar13 = *(double *)(param_1 + 0x40);
  if (dVar13 <= 0.0) {
    return;
  }
  if (*(ulong *)(param_1 + 0x418) == 0) {
    local_90 = (char *)FUN_0068b3fc(0x30);
    uVar3 = s_No_Camera_samples_have_been_rece_003c55eb._16_8_;
    uVar2 = s_No_Camera_samples_have_been_rece_003c55eb._0_8_;
    uVar11 = CONCAT35(s_No_Camera_samples_have_been_rece_003c55eb._29_3_,
                      s_No_Camera_samples_have_been_rece_003c55eb._24_5_);
    uVar1 = CONCAT53(s_No_Camera_samples_have_been_rece_003c55eb._32_5_,
                     s_No_Camera_samples_have_been_rece_003c55eb._29_3_);
    uStack_98 = _UNK_00411118;
    local_a0 = _DAT_00411110;
    *(undefined8 *)(local_90 + 8) = s_No_Camera_samples_have_been_rece_003c55eb._8_8_;
    *(undefined8 *)local_90 = uVar2;
    *(undefined8 *)(local_90 + 0x18) = uVar11;
    *(undefined8 *)(local_90 + 0x10) = uVar3;
    *(undefined8 *)(local_90 + 0x1d) = uVar1;
    local_90[0x25] = '\0';
                    /* try { // try from 00c49de4 to 00c49def has its CatchHandler @ 00c49e4c */
    FUN_01400484(param_2,&local_a0);
    local_1b8 = local_90;
    if ((local_a0 & 1) == 0) {
      return;
    }
  }
  else {
    dVar14 = *(double *)(param_1 + 0x90);
    dVar8 = *(double *)(param_1 + 0x98);
    dVar10 = (double)*(ulong *)(param_1 + 0x418);
    local_a8 = (dVar14 * 100.0) / dVar10;
    if (5.0 < local_a8) {
      local_80[0] = (double)CONCAT71(local_80[0]._1_7_,1);
      local_80[1] = 5.0;
      FUN_00c4a38c(param_2,"Camera: Dropped Percentage",&local_a8,"%",auStack_b0,local_80,"{:.2f}");
      dVar10 = (double)NEON_ucvtf(*(undefined8 *)(param_1 + 0x418));
    }
    uVar11 = *(undefined8 *)(param_1 + 0x428);
    dVar9 = (double)FUN_01010bd4(param_1 + 0x20);
    if (*(char *)(param_1 + 0x431) != '\0') {
      local_c0 = (char *)FUN_0068b3fc(0x30);
      uVar5 = s_Camera__Counter_went_backwards_a_00406ae6._37_8_;
      uVar4 = s_Camera__Counter_went_backwards_a_00406ae6._16_8_;
      uVar3 = s_Camera__Counter_went_backwards_a_00406ae6._0_8_;
      uVar1 = CONCAT35(s_Camera__Counter_went_backwards_a_00406ae6._29_3_,
                       s_Camera__Counter_went_backwards_a_00406ae6._24_5_);
      uVar2 = CONCAT53(s_Camera__Counter_went_backwards_a_00406ae6._32_5_,
                       s_Camera__Counter_went_backwards_a_00406ae6._29_3_);
      uStack_c8 = _UNK_00415828;
      local_d0 = _DAT_00415820;
      *(undefined8 *)(local_c0 + 8) = s_Camera__Counter_went_backwards_a_00406ae6._8_8_;
      *(undefined8 *)local_c0 = uVar3;
      *(undefined8 *)(local_c0 + 0x18) = uVar1;
      *(undefined8 *)(local_c0 + 0x10) = uVar4;
      *(undefined8 *)(local_c0 + 0x25) = uVar5;
      *(undefined8 *)(local_c0 + 0x1d) = uVar2;
      local_c0[0x2d] = '\0';
                    /* try { // try from 00c49a68 to 00c49a73 has its CatchHandler @ 00c49e74 */
      FUN_01400484(param_2,&local_d0);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
    }
    if (*(char *)(param_1 + 0x430) != '\0') {
      local_e0 = (char *)FUN_0068b3fc(0x40);
      uVar7 = s_Camera__Capture_Timestamps_went_o_00406b14._32_8_;
      uVar6 = s_Camera__Capture_Timestamps_went_o_00406b14._24_8_;
      uVar5 = s_Camera__Capture_Timestamps_went_o_00406b14._16_8_;
      uVar4 = s_Camera__Capture_Timestamps_went_o_00406b14._8_8_;
      uVar3 = s_Camera__Capture_Timestamps_went_o_00406b14._0_8_;
      uVar1 = CONCAT62(s_Camera__Capture_Timestamps_went_o_00406b14._42_6_,
                       s_Camera__Capture_Timestamps_went_o_00406b14._40_2_);
      uVar2 = CONCAT26(s_Camera__Capture_Timestamps_went_o_00406b14._48_2_,
                       s_Camera__Capture_Timestamps_went_o_00406b14._42_6_);
      uStack_e8 = _UNK_0040e6c8;
      local_f0 = _DAT_0040e6c0;
      *(undefined8 *)(local_e0 + 0x32) = s_Camera__Capture_Timestamps_went_o_00406b14._50_8_;
      *(undefined8 *)(local_e0 + 0x2a) = uVar2;
      *(undefined8 *)(local_e0 + 0x18) = uVar6;
      *(undefined8 *)(local_e0 + 0x10) = uVar5;
      *(undefined8 *)(local_e0 + 0x28) = uVar1;
      *(undefined8 *)(local_e0 + 0x20) = uVar7;
      *(undefined8 *)(local_e0 + 8) = uVar4;
      *(undefined8 *)local_e0 = uVar3;
      local_e0[0x3a] = '\0';
                    /* try { // try from 00c49ac8 to 00c49ad3 has its CatchHandler @ 00c49e60 */
      FUN_01400484(param_2,&local_f0);
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
    }
    local_80[1] = 0.0;
    local_80[0] = dVar14;
    FUN_018808a0(local_108,"Camera: Total Dropped: {:.1f}",0x1d,10,local_80);
                    /* try { // try from 00c49b08 to 00c49b13 has its CatchHandler @ 00c49f00 */
    FUN_013ffc64(param_2,local_108);
    if ((local_108[0] & 1) != 0) {
      free(local_f8);
    }
    local_80[1] = 0.0;
    local_80[0] = dVar8;
    FUN_018808a0(local_120,"Dropped due to processing taking too long: {:.1f}",0x31,10,local_80);
                    /* try { // try from 00c49b44 to 00c49b4f has its CatchHandler @ 00c49eec */
    FUN_013ffc64(param_2,local_120);
    fVar12 = (float)(1.0 / dVar13);
    dVar13 = (double)fVar12;
    if ((local_120[0] & 1) != 0) {
      free(local_110);
    }
    local_80[0] = *(double *)(param_1 + 0x418);
    local_70 = (ulong)(uint)(int)((double)(long)(dVar9 * dVar13) + 1.0);
    local_80[1] = 0.0;
    uStack_68 = 0;
    FUN_018808a0(local_138,"Total Frame Count: {}, Expected ~{}",0x23,0x14,local_80);
                    /* try { // try from 00c49bac to 00c49bb7 has its CatchHandler @ 00c49ed8 */
    FUN_013ffc64(param_2,local_138);
    if ((local_138[0] & 1) != 0) {
      free(local_128);
    }
    local_80[0] = local_a8;
    local_80[1] = 0.0;
    FUN_018808a0(local_150,"Camera dropped percentage: {:.2f} %",0x23,10,local_80);
                    /* try { // try from 00c49bec to 00c49bf7 has its CatchHandler @ 00c49ec4 */
    FUN_013ffc64(param_2,local_150);
    if ((local_150[0] & 1) != 0) {
      free(local_140);
    }
    local_80[0] = *(double *)(param_1 + 0x420);
    local_80[1] = 0.0;
    FUN_018808a0(local_168,"Camera Reset Count: {}",0x16,4,local_80);
                    /* try { // try from 00c49c2c to 00c49c37 has its CatchHandler @ 00c49eb0 */
    FUN_013ffc64(param_2,local_168);
    if ((local_168[0] & 1) != 0) {
      free(local_158);
    }
    local_80[0] = *(double *)(param_1 + 0x428);
    local_80[1] = 0.0;
    FUN_018808a0(local_180,"Camera: Total Single Camera Frame Dropped: {}",0x2d,4,local_80);
                    /* try { // try from 00c49c6c to 00c49c77 has its CatchHandler @ 00c49e9c */
    FUN_013ffc64(param_2,local_180);
    dVar8 = (double)NEON_ucvtf(uVar11);
    if ((local_180[0] & 1) != 0) {
      free(local_170);
    }
    local_80[1] = 0.0;
    local_80[0] = (dVar8 / dVar10) * 100.0;
    FUN_018808a0(local_198,"Dropped single frame percentage: {:.2f}%",0x28,10,local_80);
                    /* try { // try from 00c49cc0 to 00c49ccb has its CatchHandler @ 00c49e88 */
    FUN_013ffc64(param_2,local_198);
    if ((local_198[0] & 1) != 0) {
      free(local_188);
    }
    dVar8 = 1.0 / ((double)*(long *)(param_1 + 0xe8) / 1000000000.0);
    if (dVar8 <= 0.0) {
      return;
    }
    dVar13 = ABS(1.0 - dVar8 / dVar13);
    if (DAT_00418a30 < dVar13) {
      local_80[0] = dVar13 * 100.0;
      local_80[1] = 0.0;
      FUN_018808a0(local_1b0,"Camera rate differs by {:.2f}% from nominal!",0x2c,10,local_80);
                    /* try { // try from 00c49d4c to 00c49d57 has its CatchHandler @ 00c49e24 */
      FUN_01400484(param_2,local_1b0);
      if ((local_1b0[0] & 1) != 0) {
        free(local_1a0);
      }
    }
    local_70 = (ulong)(uint)fVar12;
    uStack_68 = 0;
    local_80[1] = 0.0;
    local_80[0] = dVar8;
    FUN_018808a0(local_1c8,"Camera rate: {:.2f}Hz - Nominal {:.2f}Hz",0x28,0x9a,local_80);
                    /* try { // try from 00c49d94 to 00c49d9f has its CatchHandler @ 00c49e38 */
    FUN_013ffc64(param_2,local_1c8);
    if ((local_1c8[0] & 1) == 0) {
      return;
    }
  }
  free(local_1b8);
  return;
}


// ==== 00c4a154  FUN_00c4a154  size=480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c4a154(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  byte local_b0 [16];
  char *local_a0;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  undefined1 auStack_68 [8];
  ulong local_60;
  undefined8 uStack_58;
  char *local_50;
  double local_40 [2];
  double local_28;
  
  if (0.0 < *(double *)(param_1 + 0x2e0)) {
    uVar6 = FUN_01010bb4(param_1 + 0x2c0);
    if ((uVar6 & 1) == 0) {
      local_50 = (char *)FUN_0068b3fc(0x30);
      uVar5 = s_No_Magnetometer_samples_have_bee_003c55bf._35_8_;
      uVar4 = s_No_Magnetometer_samples_have_bee_003c55bf._16_8_;
      uVar3 = s_No_Magnetometer_samples_have_bee_003c55bf._0_8_;
      uVar1 = CONCAT53(s_No_Magnetometer_samples_have_bee_003c55bf._27_5_,
                       s_No_Magnetometer_samples_have_bee_003c55bf._24_3_);
      uVar2 = CONCAT35(s_No_Magnetometer_samples_have_bee_003c55bf._32_3_,
                       s_No_Magnetometer_samples_have_bee_003c55bf._27_5_);
      uStack_58 = _UNK_00415c88;
      local_60 = _DAT_00415c80;
      *(undefined8 *)(local_50 + 8) = s_No_Magnetometer_samples_have_bee_003c55bf._8_8_;
      *(undefined8 *)local_50 = uVar3;
      *(undefined8 *)(local_50 + 0x18) = uVar1;
      *(undefined8 *)(local_50 + 0x10) = uVar4;
      *(undefined8 *)(local_50 + 0x23) = uVar5;
      *(undefined8 *)(local_50 + 0x1b) = uVar2;
      local_50[0x2b] = '\0';
                    /* try { // try from 00c4a304 to 00c4a30f has its CatchHandler @ 00c4a348 */
      FUN_01400484(param_2,&local_60);
      local_a0 = local_50;
      if ((local_60 & 1) == 0) {
        return;
      }
    }
    else {
      dVar9 = *(double *)(param_1 + 0x330);
      dVar8 = (double)FUN_01010bd4(param_1 + 0x2c0);
      uVar7 = (uint)((double)(long)(dVar8 * (1.0 / *(double *)(param_1 + 0x2e0))) + 1.0);
      local_28 = (dVar9 * 100.0) / (double)(int)uVar7;
      if (5.0 < local_28) {
        local_40[0] = (double)CONCAT71(local_40[0]._1_7_,1);
        local_40[1] = 5.0;
        FUN_00c4a674(param_2,"Magnetometer: Dropped Percentage",&local_28,"%",auStack_68,local_40,
                     "{:.2f}");
      }
      local_40[1] = 0.0;
      local_40[0] = dVar9;
      FUN_018808a0(local_80,"Magnetometer: Total Dropped: {:.1f}",0x23,10,local_40);
                    /* try { // try from 00c4a234 to 00c4a23f has its CatchHandler @ 00c4a370 */
      FUN_013ffc64(param_2,local_80);
      if ((local_80[0] & 1) != 0) {
        free(local_70);
      }
      local_40[0] = (double)(ulong)uVar7;
      local_40[1] = 0.0;
      FUN_018808a0(local_98,"Magnetometer: Total Sample Count: {}",0x24,1,local_40);
                    /* try { // try from 00c4a274 to 00c4a27f has its CatchHandler @ 00c4a35c */
      FUN_013ffc64(param_2,local_98);
      if ((local_98[0] & 1) != 0) {
        free(local_88);
      }
      local_40[0] = local_28;
      local_40[1] = 0.0;
      FUN_018808a0(local_b0,"Magnetometer: dropped percentage: {:.2f}%",0x29,10,local_40);
                    /* try { // try from 00c4a2b4 to 00c4a2bf has its CatchHandler @ 00c4a334 */
      FUN_013ffc64(param_2,local_b0);
      if ((local_b0[0] & 1) == 0) {
        return;
      }
    }
    free(local_a0);
  }
  return;
}


// ==== 00c4a38c  FUN_00c4a38c  size=280

void FUN_00c4a38c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  long *plVar2;
  char local_40 [8];
  long *local_38;
  long local_30;
  void *local_28;
  long *local_18;
  
  FUN_00c4a880(&local_18,param_2,param_3,param_4,param_5,param_6,param_7);
  if ((char)local_18[4] == '\0') {
    local_38 = (long *)((ulong)local_38 & 0xffffffffffff0000);
LAB_00c4a404:
                    /* try { // try from 00c4a410 to 00c4a417 has its CatchHandler @ 00c4a4cc */
    (**(code **)*local_18)(local_40);
    if (((ulong)local_38 & 1) != 0) {
      free(local_28);
    }
    if (local_40[0] == '\0') goto LAB_00c4a47c;
  }
  else {
                    /* try { // try from 00c4a3cc to 00c4a3d3 has its CatchHandler @ 00c4a4c4 */
    FUN_01911874(&local_38,local_18 + 0x10);
    if (((ulong)local_38 & 1) == 0) {
      if ((byte)local_38 < 2) goto LAB_00c4a404;
    }
    else {
      if (local_30 == 0) goto LAB_00c4a404;
      free(local_28);
    }
  }
  plVar2 = local_18;
  local_18 = (long *)0x0;
  local_38 = plVar2;
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  if (puVar1 < *(undefined8 **)(param_1 + 0x30)) {
    local_38 = (long *)0x0;
    *puVar1 = plVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1 + 1;
  }
  else {
                    /* try { // try from 00c4a45c to 00c4a463 has its CatchHandler @ 00c4a4a4 */
    FUN_00c4ab4c(param_1 + 0x20,&local_38);
  }
  plVar2 = local_38;
  local_38 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
LAB_00c4a47c:
  plVar2 = local_18;
  local_18 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return;
}


// ==== 00c4a674  FUN_00c4a674  size=280

void FUN_00c4a674(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  long *plVar2;
  char local_40 [8];
  long *local_38;
  long local_30;
  void *local_28;
  long *local_18;
  
  FUN_00c4af3c(&local_18,param_2,param_3,param_4,param_5,param_6,param_7);
  if ((char)local_18[4] == '\0') {
    local_38 = (long *)((ulong)local_38 & 0xffffffffffff0000);
LAB_00c4a6ec:
                    /* try { // try from 00c4a6f8 to 00c4a6ff has its CatchHandler @ 00c4a7b4 */
    (**(code **)*local_18)(local_40);
    if (((ulong)local_38 & 1) != 0) {
      free(local_28);
    }
    if (local_40[0] == '\0') goto LAB_00c4a764;
  }
  else {
                    /* try { // try from 00c4a6b4 to 00c4a6bb has its CatchHandler @ 00c4a7ac */
    FUN_01911874(&local_38,local_18 + 0x10);
    if (((ulong)local_38 & 1) == 0) {
      if ((byte)local_38 < 2) goto LAB_00c4a6ec;
    }
    else {
      if (local_30 == 0) goto LAB_00c4a6ec;
      free(local_28);
    }
  }
  plVar2 = local_18;
  local_18 = (long *)0x0;
  local_38 = plVar2;
  puVar1 = *(undefined8 **)(param_1 + 0x28);
  if (puVar1 < *(undefined8 **)(param_1 + 0x30)) {
    local_38 = (long *)0x0;
    *puVar1 = plVar2;
    *(undefined8 **)(param_1 + 0x28) = puVar1 + 1;
  }
  else {
                    /* try { // try from 00c4a744 to 00c4a74b has its CatchHandler @ 00c4a78c */
    FUN_00c4ab4c(param_1 + 0x20,&local_38);
  }
  plVar2 = local_38;
  local_38 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
LAB_00c4a764:
  plVar2 = local_18;
  local_18 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 0x10))();
  }
  return;
}


// ==== 00c4a7e8  FUN_00c4a7e8  size=72

void FUN_00c4a7e8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dfc0 + 0x10);
  FUN_0100f784(param_1 + 0x58);
  FUN_0100f784(param_1 + 0x2e);
  FUN_0100f784(param_1 + 4);
  FUN_0100e360(param_1);
  return;
}


// ==== 00c4a830  FUN_00c4a830  size=80

void FUN_00c4a830(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dfc0 + 0x10);
  FUN_0100f784(param_1 + 0x58);
  FUN_0100f784(param_1 + 0x2e);
  FUN_0100f784(param_1 + 4);
  FUN_0100e360(param_1);
  free(param_1);
  return;
}


// ==== 00c4a880  FUN_00c4a880  size=564

void FUN_00c4a880(undefined8 *param_1,char *param_2,undefined8 *param_3,char *param_4,
                 undefined8 param_5,undefined8 *param_6,char *param_7)

{
  undefined8 uVar1;
  size_t sVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong local_c8;
  size_t local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [16];
  ulong local_90;
  size_t local_88;
  void *local_80;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar1 = FUN_0068b3fc(0x1b8);
  sVar2 = strlen(param_2);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4aa9c to 00c4aaa3 has its CatchHandler @ 00c4ab38 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00c4a918;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4a900 to 00c4a907 has its CatchHandler @ 00c4ab38 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_78 = uVar3 | 1;
    local_70 = sVar2;
    local_68 = pvVar4;
LAB_00c4a918:
    memcpy(pvVar4,param_2,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
  uVar5 = *param_3;
  sVar2 = strlen(param_4);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4aaa4 to 00c4aaab has its CatchHandler @ 00c4ab14 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_90);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_90 | 1);
    local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00c4a984;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4a96c to 00c4a973 has its CatchHandler @ 00c4ab14 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_90 = uVar3 | 1;
    local_88 = sVar2;
    local_80 = pvVar4;
LAB_00c4a984:
    memcpy(pvVar4,param_4,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
  local_a0[0] = 0;
  uStack_a8 = param_6[1];
  local_b0 = *param_6;
  *(undefined1 *)param_6 = 0;
  sVar2 = strlen(param_7);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4aaac to 00c4aab3 has its CatchHandler @ 00c4aaf4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 == 0) goto LAB_00c4aa0c;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4a9e4 to 00c4a9eb has its CatchHandler @ 00c4aaf4 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_c8 = uVar3 | 1;
    local_c0 = sVar2;
    local_b8 = pvVar4;
  }
  memcpy(pvVar4,param_7,sVar2);
LAB_00c4aa0c:
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
                    /* try { // try from 00c4aa10 to 00c4aa2f has its CatchHandler @ 00c4aab4 */
  FUN_01400e34(uVar5,uVar1,&local_78,&local_90,local_a0,&local_b0,&local_c8);
  *param_1 = uVar1;
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 00c4af3c  FUN_00c4af3c  size=564

void FUN_00c4af3c(undefined8 *param_1,char *param_2,undefined8 *param_3,char *param_4,
                 undefined8 param_5,undefined8 *param_6,char *param_7)

{
  undefined8 uVar1;
  size_t sVar2;
  ulong uVar3;
  void *pvVar4;
  undefined8 uVar5;
  ulong local_c8;
  size_t local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined1 local_a0 [16];
  ulong local_90;
  size_t local_88;
  void *local_80;
  ulong local_78;
  size_t local_70;
  void *local_68;
  
  uVar1 = FUN_0068b3fc(0x1b8);
  sVar2 = strlen(param_2);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4b158 to 00c4b15f has its CatchHandler @ 00c4b1f4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00c4afd4;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4afbc to 00c4afc3 has its CatchHandler @ 00c4b1f4 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_78 = uVar3 | 1;
    local_70 = sVar2;
    local_68 = pvVar4;
LAB_00c4afd4:
    memcpy(pvVar4,param_2,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
  uVar5 = *param_3;
  sVar2 = strlen(param_4);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4b160 to 00c4b167 has its CatchHandler @ 00c4b1d0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_90);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_90 | 1);
    local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00c4b040;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4b028 to 00c4b02f has its CatchHandler @ 00c4b1d0 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_90 = uVar3 | 1;
    local_88 = sVar2;
    local_80 = pvVar4;
LAB_00c4b040:
    memcpy(pvVar4,param_4,sVar2);
  }
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
  local_a0[0] = 0;
  uStack_a8 = param_6[1];
  local_b0 = *param_6;
  *(undefined1 *)param_6 = 0;
  sVar2 = strlen(param_7);
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00c4b168 to 00c4b16f has its CatchHandler @ 00c4b1b0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_c8);
  }
  if (sVar2 < 0x17) {
    pvVar4 = (void *)((ulong)&local_c8 | 1);
    local_c8 = CONCAT71(local_c8._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 == 0) goto LAB_00c4b0c8;
  }
  else {
    uVar3 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c4b0a0 to 00c4b0a7 has its CatchHandler @ 00c4b1b0 */
    pvVar4 = (void *)FUN_0068b3fc(uVar3);
    local_c8 = uVar3 | 1;
    local_c0 = sVar2;
    local_b8 = pvVar4;
  }
  memcpy(pvVar4,param_7,sVar2);
LAB_00c4b0c8:
  *(undefined1 *)((long)pvVar4 + sVar2) = 0;
                    /* try { // try from 00c4b0cc to 00c4b0eb has its CatchHandler @ 00c4b170 */
  FUN_01400e34(uVar5,uVar1,&local_78,&local_90,local_a0,&local_b0,&local_c8);
  *param_1 = uVar1;
  if ((local_c8 & 1) != 0) {
    free(local_b8);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 00c520fc  FUN_00c520fc  size=548

void FUN_00c520fc(long *param_1,uint param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,long param_6)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  double dVar6;
  undefined *puVar7;
  undefined *puVar8;
  long local_58;
  
  puVar3 = PTR_PTR_0199e108;
  if ((PTR_DAT_0199e118[0x10] & 1) == 0) {
    *param_1 = 0;
    return;
  }
  dVar6 = *(double *)(PTR_DAT_0199e120 + 0x10);
  uVar1 = param_2 & 1;
  if (param_6 != 0) {
    lVar5 = FUN_0068b3fc(0x78);
                    /* try { // try from 00c5217c to 00c52197 has its CatchHandler @ 00c52320 */
    FUN_00ce802c(lVar5,param_6,(long)(dVar6 * 1000000000.0),param_3,param_4,param_5,uVar1);
    *param_1 = lVar5;
    return;
  }
  if (2 < (*(uint *)(PTR_PTR_0199e108 + 0x10) & 0xf)) {
    FUN_00c52334(PTR_PTR_0199e108,3,"Constructing {} publisher.",0x1a,uVar1);
  }
  puVar2 = PTR_DAT_0199db68;
  if (((*PTR_DAT_0199db60 & 1) == 0) && (iVar4 = FUN_0192134c(PTR_DAT_0199db60), iVar4 != 0)) {
    *(undefined8 *)(puVar2 + 8) = 0;
    *(undefined8 *)(puVar2 + 0x10) = 0;
    *(undefined **)puVar2 = puVar2 + 8;
    __cxa_atexit(PTR_FUN_0199db70,puVar2,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199db60);
  }
  puVar8 = *(undefined **)(puVar2 + 8);
  if (puVar8 != (undefined *)0x0) {
    puVar7 = puVar2 + 8;
    do {
      if ((int)uVar1 <= *(int *)(puVar8 + 0x20)) {
        puVar7 = puVar8;
      }
      puVar8 = *(undefined **)(puVar8 + (ulong)(*(int *)(puVar8 + 0x20) < (int)uVar1) * 8);
    } while (puVar8 != (undefined *)0x0);
    if ((puVar7 != puVar2 + 8) && (*(int *)(puVar7 + 0x20) <= (int)uVar1)) {
      (**(code **)(**(long **)(puVar7 + 0x28) + 0x10))
                (&local_58,*(long **)(puVar7 + 0x28),(long)(dVar6 * 1000000000.0),param_3,param_4,
                 param_5);
      lVar5 = local_58;
      goto joined_r0x00c52230;
    }
  }
  lVar5 = 0;
joined_r0x00c52230:
  if ((param_2 & 1) == 0) {
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(publisher) != nullptr",
                   "Requested publisher is not linked into your application.",0x38);
    }
  }
  else if ((lVar5 == 0) && ((*(uint *)(puVar3 + 0x10) & 0xe) != 0)) {
    thunk_FUN_01849690(2,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                       "Requested publisher is not linked into your application.",0x38);
  }
  *param_1 = lVar5;
  return;
}


// ==== 00c52334  FUN_00c52334  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c52334(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_124;
  undefined4 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = &local_124;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_0199e128;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c523b0 to 00c523db has its CatchHandler @ 00c52420 */
  local_124 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c5d90c  FUN_00c5d90c  size=20

void FUN_00c5d90c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_01944b08;
  param_1[4] = param_1;
  return;
}


// ==== 00c5f288  FUN_00c5f288  size=676

void FUN_00c5f288(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  plVar5 = (long *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x20) = 0;
  plVar8 = plVar5;
  plVar6 = plVar5;
  if ((long *)*plVar5 != (long *)0x0) {
    plVar7 = (long *)*plVar5;
    plVar6 = (long *)(param_1 + 0x30);
    do {
      while (plVar8 = plVar7, 0 < (int)plVar8[4]) {
        plVar7 = (long *)*plVar8;
        plVar6 = plVar8;
        if ((long *)*plVar8 == (long *)0x0) {
          lVar3 = *plVar8;
          goto joined_r0x00c5f2f0;
        }
      }
      if (-1 < (int)plVar8[4]) break;
      plVar6 = plVar8 + 1;
      plVar7 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
  }
  lVar3 = *plVar6;
joined_r0x00c5f2f0:
  if (lVar3 == 0) {
    puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
    *(undefined4 *)(puVar1 + 4) = 0;
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar8;
    *plVar6 = (long)puVar1;
    puVar4 = puVar1;
    if (**(long **)(param_1 + 0x28) != 0) {
      *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
      puVar4 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar4);
    *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + 1;
    puVar1[5] = 0;
    plVar8 = (long *)*plVar5;
  }
  else {
    *(undefined8 *)(lVar3 + 0x28) = 0;
    plVar8 = (long *)*plVar5;
  }
  if (plVar8 == (long *)0x0) {
    lVar3 = *plVar5;
    plVar6 = plVar5;
    plVar7 = plVar5;
  }
  else {
    plVar6 = (long *)(param_1 + 0x30);
    do {
      while (plVar7 = plVar8, (int)plVar7[4] < 2) {
        if ((int)plVar7[4] == 1) goto LAB_00c5f388;
        plVar6 = plVar7 + 1;
        plVar8 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) goto LAB_00c5f388;
      }
      plVar6 = plVar7;
      plVar8 = (long *)*plVar7;
    } while ((long *)*plVar7 != (long *)0x0);
LAB_00c5f388:
    lVar3 = *plVar6;
  }
  if (lVar3 == 0) {
    puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar1[5] = 0;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = plVar7;
    *(undefined4 *)(puVar1 + 4) = 1;
    *plVar6 = (long)puVar1;
    puVar4 = puVar1;
    if (**(long **)(param_1 + 0x28) != 0) {
      *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
      puVar4 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar4);
    *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + 1;
    puVar1[5] = 0;
    plVar8 = (long *)*plVar5;
  }
  else {
    *(undefined8 *)(lVar3 + 0x28) = 0;
    plVar8 = (long *)*plVar5;
  }
  if (plVar8 == (long *)0x0) {
    puVar4 = (undefined8 *)*plVar5;
    plVar6 = plVar5;
  }
  else {
    plVar6 = (long *)(param_1 + 0x30);
    do {
      while (plVar5 = plVar8, -1 < (int)plVar5[4]) {
        plVar8 = (long *)*plVar5;
        plVar6 = plVar5;
        if ((long *)*plVar5 == (long *)0x0) {
          puVar4 = (undefined8 *)*plVar5;
          goto joined_r0x00c5f3d8;
        }
      }
      if ((int)plVar5[4] == -1) break;
      plVar6 = plVar5 + 1;
      plVar8 = (long *)*plVar6;
    } while ((long *)*plVar6 != (long *)0x0);
    puVar4 = (undefined8 *)*plVar6;
  }
joined_r0x00c5f3d8:
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar4[5] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar5;
    *(undefined4 *)(puVar4 + 4) = 0xffffffff;
    *plVar6 = (long)puVar4;
    puVar1 = puVar4;
    if (**(long **)(param_1 + 0x28) != 0) {
      *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
      puVar1 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar1);
    *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + 1;
  }
  puVar4[5] = 0;
  uVar2 = *(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 8);
  if (0 < (long)uVar2) {
    uVar2 = uVar2 >> 2;
    memset(*(void **)(param_1 + 8),0xff,(uVar2 - (uVar2 != 0)) * 4 + 4);
  }
  return;
}


// ==== 00c5f850  FUN_00c5f850  size=732

void FUN_00c5f850(long *param_1,ulong param_2,ulong param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long *plVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *local_58;
  undefined8 *local_50;
  
  *param_1 = (long)(PTR_DAT_01998078 + 0x10);
  plVar15 = param_1 + 1;
  param_1[2] = 0;
  *plVar15 = 0;
  plVar16 = param_1 + 3;
  param_1[4] = 0;
  *plVar16 = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  if (param_2 < param_3) {
    uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00c5fb08 to 00c5fb13 has its CatchHandler @ 00c5fb40 */
    FUN_019114c0(uVar4,"Radius has to be greater than or equal to poly. order");
                    /* try { // try from 00c5fb14 to 00c5fb2b has its CatchHandler @ 00c5fb30 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 00c5f8b4 to 00c5f8c3 has its CatchHandler @ 00c5fb58 */
  FUN_00c5fdc0(&local_58,param_2 & 0xffffffff,param_3 & 0xffffffff);
  puVar1 = local_58;
  uVar5 = param_2 << 1 | 1;
  if (param_1[2] != uVar5) {
                    /* try { // try from 00c5f8dc to 00c5f8eb has its CatchHandler @ 00c5fb2c */
    FUN_00971460(plVar15,uVar5,uVar5,1);
    uVar5 = param_1[2];
  }
  puVar6 = (undefined8 *)*plVar15;
  uVar8 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar8 = uVar5;
  }
  uVar8 = uVar8 & 0xfffffffffffffffc;
  if (3 < (long)uVar5) {
    lVar10 = 0;
    puVar12 = puVar6;
    puVar13 = puVar1;
    do {
      uVar4 = *puVar13;
      lVar10 = lVar10 + 4;
      puVar12[1] = puVar13[1];
      *puVar12 = uVar4;
      puVar12 = puVar12 + 2;
      puVar13 = puVar13 + 2;
    } while (lVar10 < (long)uVar8);
  }
  uVar2 = (long)uVar5 % 4;
  if (uVar2 != 0 && (long)uVar2 < 0 == SBORROW8(uVar5,uVar8)) {
    if (7 < uVar2) {
      lVar10 = uVar8 * 4;
      if (((long)puVar1 + uVar5 * 4 <= (ulong)((long)puVar6 + lVar10)) ||
         ((long)puVar6 + uVar5 * 4 <= (ulong)((long)puVar1 + lVar10))) {
        uVar11 = uVar2 & 0xfffffffffffffff8;
        uVar8 = uVar8 + uVar11;
        puVar13 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
        puVar12 = (undefined8 *)((long)puVar1 + lVar10 + 0x10);
        uVar14 = uVar11;
        do {
          puVar3 = puVar12 + -1;
          uVar4 = puVar12[-2];
          uVar18 = puVar12[1];
          uVar17 = *puVar12;
          uVar14 = uVar14 - 8;
          puVar12 = puVar12 + 4;
          puVar13[-1] = *puVar3;
          puVar13[-2] = uVar4;
          puVar13[1] = uVar18;
          *puVar13 = uVar17;
          puVar13 = puVar13 + 4;
        } while (uVar14 != 0);
        if (uVar2 == uVar11) goto LAB_00c5f9bc;
      }
    }
    lVar10 = uVar5 - uVar8;
    puVar7 = (undefined4 *)((long)puVar6 + uVar8 * 4);
    puVar9 = (undefined4 *)((long)puVar1 + uVar8 * 4);
    do {
      lVar10 = lVar10 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar10 != 0);
  }
LAB_00c5f9bc:
  puVar1 = (undefined8 *)param_1[1];
  uVar5 = param_1[2];
  if (param_1[4] != uVar5) {
                    /* try { // try from 00c5f9cc to 00c5fad3 has its CatchHandler @ 00c5fb68 */
    FUN_00971460(plVar16,uVar5,uVar5,1);
    uVar5 = param_1[4];
  }
  puVar6 = (undefined8 *)*plVar16;
  uVar8 = uVar5 + 3;
  if (-1 < (long)uVar5) {
    uVar8 = uVar5;
  }
  uVar8 = uVar8 & 0xfffffffffffffffc;
  if (3 < (long)uVar5) {
    lVar10 = 0;
    puVar12 = puVar6;
    puVar13 = puVar1;
    do {
      uVar4 = *puVar13;
      lVar10 = lVar10 + 4;
      puVar12[1] = puVar13[1];
      *puVar12 = uVar4;
      puVar12 = puVar12 + 2;
      puVar13 = puVar13 + 2;
    } while (lVar10 < (long)uVar8);
  }
  uVar2 = (long)uVar5 % 4;
  if (uVar2 != 0 && (long)uVar2 < 0 == SBORROW8(uVar5,uVar8)) {
    if (7 < uVar2) {
      lVar10 = uVar8 * 4;
      if (((long)puVar1 + uVar5 * 4 <= (ulong)((long)puVar6 + lVar10)) ||
         ((long)puVar6 + uVar5 * 4 <= (ulong)((long)puVar1 + lVar10))) {
        uVar11 = uVar2 & 0xfffffffffffffff8;
        uVar8 = uVar8 + uVar11;
        puVar13 = (undefined8 *)((long)puVar6 + lVar10 + 0x10);
        puVar12 = (undefined8 *)((long)puVar1 + lVar10 + 0x10);
        uVar14 = uVar11;
        do {
          puVar3 = puVar12 + -1;
          uVar4 = puVar12[-2];
          uVar18 = puVar12[1];
          uVar17 = *puVar12;
          uVar14 = uVar14 - 8;
          puVar12 = puVar12 + 4;
          puVar13[-1] = *puVar3;
          puVar13[-2] = uVar4;
          puVar13[1] = uVar18;
          *puVar13 = uVar17;
          puVar13 = puVar13 + 4;
        } while (uVar14 != 0);
        if (uVar2 == uVar11) goto LAB_00c5faac;
      }
    }
    lVar10 = uVar5 - uVar8;
    puVar7 = (undefined4 *)((long)puVar6 + uVar8 * 4);
    puVar9 = (undefined4 *)((long)puVar1 + uVar8 * 4);
    do {
      lVar10 = lVar10 + -1;
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar10 != 0);
  }
LAB_00c5faac:
  FUN_00865250(param_1 + 5,param_1[2],0);
  FUN_00887968(param_1 + 8,param_4,param_1[2]);
  FUN_00c60098(param_1);
  if (local_58 != (undefined8 *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 00c5fdc0  FUN_00c5fdc0  size=664

void FUN_00c5fdc0(undefined8 *param_1,int param_2,int param_3)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  void *__s;
  undefined4 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  undefined4 *puVar18;
  ulong uVar19;
  ulong uVar20;
  long lVar21;
  size_t __n;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  void *local_60;
  void *local_58;
  void *local_50;
  void *local_48 [3];
  
  if (param_3 < 2) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  FUN_00c603dc(local_48);
  uVar3 = param_2 << 1 | 1;
  local_60 = (void *)0x0;
  local_58 = (void *)0x0;
  local_50 = (void *)0x0;
  if ((int)uVar3 < 0) {
                    /* try { // try from 00c60050 to 00c60057 has its CatchHandler @ 00c60058 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(&local_60);
  }
  __n = (long)(int)uVar3 * 4;
                    /* try { // try from 00c5fe10 to 00c5fe17 has its CatchHandler @ 00c60058 */
  __s = (void *)FUN_0068b3fc(__n);
  pvVar1 = (void *)((long)__s + (long)(int)uVar3 * 4);
  local_60 = __s;
  local_50 = pvVar1;
  memset(__s,0,__n);
  uVar11 = __n - 4 >> 2 | 1;
  uVar12 = uVar11 * 4;
  uVar6 = (long)(uVar11 << 2) >> 2;
  local_58 = (void *)((long)__s + uVar12);
  uVar15 = uVar6;
  if ((((ulong)__s & 3) == 0) &&
     (uVar15 = (ulong)-((uint)__s >> 2) & 3, (long)uVar6 <= (long)uVar15)) {
    uVar15 = uVar6;
  }
  uVar19 = uVar6 - uVar15;
  uVar5 = uVar19 + 3;
  if (-1 < (long)uVar19) {
    uVar5 = uVar19;
  }
  uVar17 = uVar5 & 0xfffffffffffffffc;
  if (0 < (long)uVar15) {
    if ((uVar15 < 8) ||
       ((__s < (void *)((long)local_48[0] + uVar15 * 4) &&
        (local_48[0] < (void *)((long)__s + uVar15 * 4))))) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar15 & 0xfffffffffffffff8;
      puVar16 = (undefined8 *)((long)__s + 0x10);
      puVar9 = (undefined8 *)((long)local_48[0] + 0x10);
      uVar10 = uVar20;
      do {
        puVar7 = puVar9 + -1;
        uVar22 = puVar9[-2];
        uVar24 = puVar9[1];
        uVar23 = *puVar9;
        uVar10 = uVar10 - 8;
        puVar9 = puVar9 + 4;
        puVar16[-1] = *puVar7;
        puVar16[-2] = uVar22;
        puVar16[1] = uVar24;
        *puVar16 = uVar23;
        puVar16 = puVar16 + 4;
      } while (uVar10 != 0);
      if (uVar15 == uVar20) goto LAB_00c5fed4;
    }
    lVar21 = uVar15 - uVar20;
    puVar8 = (undefined4 *)((long)__s + uVar20 * 4);
    puVar18 = (undefined4 *)((long)local_48[0] + uVar20 * 4);
    do {
      lVar21 = lVar21 + -1;
      *puVar8 = *puVar18;
      puVar8 = puVar8 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar21 != 0);
  }
LAB_00c5fed4:
  lVar21 = uVar17 + uVar15;
  if (3 < (long)uVar19) {
    uVar19 = uVar15;
    puVar16 = (undefined8 *)((long)local_48[0] + uVar15 * 4);
    puVar9 = (undefined8 *)((long)__s + uVar15 * 4);
    do {
      uVar22 = *puVar16;
      uVar19 = uVar19 + 4;
      puVar9[1] = puVar16[1];
      *puVar9 = uVar22;
      puVar16 = puVar16 + 2;
      puVar9 = puVar9 + 2;
    } while ((long)uVar19 < lVar21);
  }
  if (lVar21 < (long)uVar6) {
    uVar6 = uVar12;
    if ((long)uVar12 < 0) {
      uVar6 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar6) {
      uVar6 = 1;
    }
    uVar19 = uVar11 * -4;
    if (uVar11 * -8 == 0 || (long)(uVar11 * -8) < 0 != SBORROW8(uVar11 * -4,uVar12)) {
      uVar19 = uVar12;
    }
    uVar20 = (uVar6 * (uVar19 >> 2) - uVar15) - uVar17;
    if (7 < uVar20) {
      uVar10 = uVar12;
      if ((long)uVar12 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar4 = uVar11 * -4;
      if (uVar11 * -8 == 0 || (long)(uVar11 * -8) < 0 != SBORROW8(uVar11 * -4,uVar12)) {
        uVar4 = uVar12;
      }
      lVar14 = ((long)uVar5 >> 2) * 0x10 + uVar15 * 4;
      lVar13 = uVar10 * (uVar4 >> 2) * 4;
      pvVar2 = (void *)((long)local_48[0] + (uVar15 + uVar17) * 4);
      if (((void *)((long)local_48[0] + lVar13) <= (void *)((long)__s + lVar14)) ||
         ((void *)((long)__s + lVar13) <= pvVar2)) {
        uVar11 = uVar20 & 0xfffffffffffffff8;
        lVar21 = lVar21 + uVar11;
        puVar16 = (undefined8 *)((long)__s + lVar14 + 0x10);
        puVar9 = (undefined8 *)((long)pvVar2 + 0x10);
        uVar15 = uVar11;
        do {
          puVar7 = puVar9 + -1;
          uVar22 = puVar9[-2];
          uVar24 = puVar9[1];
          uVar23 = *puVar9;
          uVar15 = uVar15 - 8;
          puVar9 = puVar9 + 4;
          puVar16[-1] = *puVar7;
          puVar16[-2] = uVar22;
          puVar16[1] = uVar24;
          *puVar16 = uVar23;
          puVar16 = puVar16 + 4;
        } while (uVar15 != 0);
        if (uVar20 == uVar11) goto LAB_00c5fff4;
      }
    }
    lVar14 = uVar6 * (uVar19 >> 2) - lVar21;
    puVar8 = (undefined4 *)((long)local_48[0] + lVar21 * 4);
    puVar18 = (undefined4 *)((long)__s + lVar21 * 4);
    do {
      lVar14 = lVar14 + -1;
      *puVar18 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar18 = puVar18 + 1;
    } while (lVar14 != 0);
  }
LAB_00c5fff4:
  *param_1 = __s;
  param_1[1] = local_58;
  param_1[2] = pvVar1;
  if (local_48[0] != (void *)0x0) {
    free(*(void **)((long)local_48[0] + -8));
  }
  return;
}


// ==== 00c60098  FUN_00c60098  size=360

void FUN_00c60098(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  void *__s;
  size_t __n;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar13 = *(ulong *)(param_1 + 0x30);
  if (uVar13 != 0) {
    __s = *(void **)(param_1 + 0x28);
    __n = (uVar13 >> 6) * 8;
    memset(__s,0,__n);
    if ((uVar13 & 0x3f) != 0) {
      *(ulong *)((long)__s + __n) =
           *(ulong *)((long)__s + __n) &
           (0xffffffffffffffffU >> (-(uVar13 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
  }
  puVar1 = *(undefined8 **)(param_1 + 0x18);
  uVar13 = *(ulong *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (*(ulong *)(param_1 + 0x10) != uVar13) {
    FUN_00971460((long *)(param_1 + 8),uVar13,uVar13,1);
    uVar13 = *(ulong *)(param_1 + 0x10);
  }
  puVar4 = *(undefined8 **)(param_1 + 8);
  uVar6 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar6 = uVar13;
  }
  uVar6 = uVar6 & 0xfffffffffffffffc;
  if (3 < (long)uVar13) {
    lVar8 = 0;
    puVar9 = puVar4;
    puVar11 = puVar1;
    do {
      uVar14 = *puVar11;
      lVar8 = lVar8 + 4;
      puVar9[1] = puVar11[1];
      *puVar9 = uVar14;
      puVar9 = puVar9 + 2;
      puVar11 = puVar11 + 2;
    } while (lVar8 < (long)uVar6);
  }
  uVar2 = (long)uVar13 % 4;
  if (uVar2 != 0 && (long)uVar2 < 0 == SBORROW8(uVar13,uVar6)) {
    if (7 < uVar2) {
      lVar8 = uVar6 * 4;
      if (((long)puVar1 + uVar13 * 4 <= (ulong)((long)puVar4 + lVar8)) ||
         ((long)puVar4 + uVar13 * 4 <= (ulong)((long)puVar1 + lVar8))) {
        uVar10 = uVar2 & 0xfffffffffffffff8;
        uVar6 = uVar6 + uVar10;
        puVar11 = (undefined8 *)((long)puVar4 + lVar8 + 0x10);
        puVar9 = (undefined8 *)((long)puVar1 + lVar8 + 0x10);
        uVar12 = uVar10;
        do {
          puVar3 = puVar9 + -1;
          uVar14 = puVar9[-2];
          uVar16 = puVar9[1];
          uVar15 = *puVar9;
          uVar12 = uVar12 - 8;
          puVar9 = puVar9 + 4;
          puVar11[-1] = *puVar3;
          puVar11[-2] = uVar14;
          puVar11[1] = uVar16;
          *puVar11 = uVar15;
          puVar11 = puVar11 + 4;
        } while (uVar12 != 0);
        if (uVar2 == uVar10) goto LAB_00c601e4;
      }
    }
    lVar8 = uVar13 - uVar6;
    puVar5 = (undefined4 *)((long)puVar4 + uVar6 * 4);
    puVar7 = (undefined4 *)((long)puVar1 + uVar6 * 4);
    do {
      lVar8 = lVar8 + -1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar8 != 0);
  }
LAB_00c601e4:
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(ulong *)(param_1 + 0x70) = *(ulong *)(param_1 + 0x10) >> 1;
  return;
}


// ==== 00c603dc  FUN_00c603dc  size=948

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00c603dc(undefined8 *param_1,int param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  long lVar3;
  float *__s;
  undefined8 uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  float *pfVar8;
  float *pfVar9;
  int iVar10;
  long lVar11;
  long *plVar12;
  void *__s_00;
  size_t __n;
  ulong uVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  long *plStack_130;
  undefined8 ***local_128;
  long *plStack_120;
  long *local_118;
  undefined8 ***local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  long local_f0;
  long *local_e8;
  long *local_d8;
  long local_d0;
  long **local_c0;
  undefined8 local_b8;
  long local_a8 [2];
  long local_98;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  float *local_68;
  float *local_60;
  float *local_58;
  undefined1 auStack_48 [8];
  
  local_58 = (float *)0x0;
  uVar1 = param_2 << 1 | 1;
  local_68 = (float *)0x0;
  local_60 = (float *)0x0;
  if ((int)uVar1 < 0) {
                    /* try { // try from 00c60760 to 00c60767 has its CatchHandler @ 00c607d0 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(&local_68);
  }
  lVar11 = (long)(int)uVar1;
  __n = lVar11 * 4;
                    /* try { // try from 00c60418 to 00c6041f has its CatchHandler @ 00c607d0 */
  __s = (float *)FUN_0068b3fc(__n);
  local_58 = __s + lVar11;
  local_68 = __s;
  memset(__s,0,__n);
  uVar5 = __n - 4 >> 2 | 1;
  local_60 = __s + uVar5;
  if (uVar5 != 0) {
    uVar7 = uVar5 * 4 - 4;
    iVar6 = -param_2;
    pfVar8 = __s;
    if (0x1f < uVar7) {
      uVar7 = uVar7 >> 2 & 0x3ffffffffffffff8;
      pfVar9 = __s + 4;
      iVar10 = (int)uVar7;
      pfVar8 = __s + uVar7;
      iVar15 = iVar6 + (int)_DAT_00414930;
      iVar16 = iVar6 + (int)((ulong)_DAT_00414930 >> 0x20);
      iVar17 = iVar6 + (int)_UNK_00414938;
      iVar18 = iVar6 + (int)((ulong)_UNK_00414938 >> 0x20);
      do {
        auVar19._0_4_ = iVar15 + 4;
        auVar19._4_4_ = iVar16 + 4;
        auVar19._8_4_ = iVar17 + 4;
        auVar19._12_4_ = iVar18 + 4;
        auVar20._4_4_ = iVar16;
        auVar20._0_4_ = iVar15;
        auVar20._8_4_ = iVar17;
        auVar20._12_4_ = iVar18;
        auVar21 = NEON_scvtf(auVar20,4);
        auVar20 = NEON_scvtf(auVar19,4);
        iVar15 = iVar15 + 8;
        iVar16 = iVar16 + 8;
        iVar17 = iVar17 + 8;
        iVar18 = iVar18 + 8;
        uVar7 = uVar7 - 8;
        *(long *)(pfVar9 + -2) = auVar21._8_8_;
        *(long *)(pfVar9 + -4) = auVar21._0_8_;
        *(long *)(pfVar9 + 2) = auVar20._8_8_;
        *(long *)pfVar9 = auVar20._0_8_;
        pfVar9 = pfVar9 + 8;
        iVar6 = iVar10 - param_2;
      } while (uVar7 != 0);
    }
    do {
      pfVar9 = pfVar8 + 1;
      *pfVar8 = (float)iVar6;
      iVar6 = iVar6 + 1;
      pfVar8 = pfVar9;
    } while (__s + uVar5 != pfVar9);
  }
  plVar12 = (long *)(long)(int)(param_3 + 1U);
  local_80 = 0;
  lStack_78 = 0;
  local_70 = 0;
                    /* try { // try from 00c604e4 to 00c604f3 has its CatchHandler @ 00c607c0 */
  FUN_00887968(&local_80,lVar11,plVar12);
  if ((0 < (int)uVar1) && (-1 < param_3)) {
    uVar5 = 0;
    do {
      uVar7 = 0;
      do {
        fVar14 = powf(local_68[uVar5],(float)(int)uVar7);
        lVar3 = lStack_78 * uVar7;
        uVar7 = uVar7 + 1;
        *(float *)(local_80 + (uVar5 + lVar3) * 4) = fVar14;
      } while (param_3 + 1U != uVar7);
      uVar5 = uVar5 + 1;
    } while (uVar5 != uVar1);
  }
                    /* try { // try from 00c60548 to 00c60557 has its CatchHandler @ 00c607b0 */
  FUN_00c609c8(&local_c0,&local_80);
  plStack_120 = local_a8;
  local_118 = (long *)((ulong)local_118 & 0xffffffffffffff00);
  local_108 = 0;
                    /* try { // try from 00c60578 to 00c60587 has its CatchHandler @ 00c607a0 */
  local_128 = &local_c0;
  local_f0 = lVar11;
  local_e8 = plVar12;
  FUN_00c608a8(&local_d8,&local_128,&local_f0);
  local_110 = &local_c0;
  local_108 = 0;
  uStack_100 = 0;
  local_128 = (undefined8 ***)local_c0;
  local_f8 = local_b8;
                    /* try { // try from 00c605a0 to 00c605af has its CatchHandler @ 00c60790 */
  plStack_120 = plVar12;
  local_118 = plVar12;
  FUN_00c63f7c(&local_f0,&local_128);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plStack_130 = &local_f0;
  if ((local_d0 != 0) && (local_e8 != (long *)0x0)) {
    lVar11 = 0;
    if (local_e8 != (long *)0x0) {
      lVar11 = 0x7fffffffffffffff / (long)local_e8;
    }
    if (lVar11 < local_d0) {
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c60778 to 00c6078f has its CatchHandler @ 00c607e8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c605e0 to 00c6064b has its CatchHandler @ 00c607e8 */
  FUN_00887968(param_1);
  lVar11 = plStack_130[1];
  if ((param_1[1] != local_d0) || (param_1[2] != lVar11)) {
    FUN_00887968(param_1);
    local_d0 = param_1[1];
    lVar11 = param_1[2];
  }
  if ((plStack_130[2] < 1) || (0x13 < local_d0 + lVar11 + plStack_130[2])) {
    __s_00 = (void *)*param_1;
    uVar7 = local_d0 * lVar11;
    uVar5 = uVar7 + 3;
    if (-1 < (long)uVar7) {
      uVar5 = uVar7;
    }
    uVar13 = uVar5 & 0xfffffffffffffffc;
    if (3 < (long)uVar7) {
      uVar2 = uVar13;
      if ((long)uVar13 < 5) {
        uVar2 = 4;
      }
      memset(__s_00,0,uVar2 << 2);
    }
    if ((long)uVar13 < (long)uVar7) {
      memset((void *)((long)__s_00 + uVar13 * 4),0,uVar7 * 4 + ((long)uVar5 >> 2) * -0x10);
    }
    local_128 = (undefined8 ***)CONCAT44(local_128._4_4_,0x3f800000);
                    /* try { // try from 00c606c0 to 00c606d3 has its CatchHandler @ 00c607e8 */
    FUN_00c64208(param_1,&local_d8,&plStack_130,&local_128);
  }
  else {
    plStack_120 = plStack_130;
    local_128 = (undefined8 ***)&local_d8;
    FUN_00c64410(param_1,&local_128,auStack_48);
  }
  if (local_f0 != 0) {
    free(*(void **)(local_f0 + -8));
  }
  if ((undefined8 **)local_d8 != (undefined8 **)0x0) {
    free((undefined8 *)local_d8[-1]);
  }
  if (local_98 != 0) {
    free(*(void **)(local_98 + -8));
  }
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  if ((undefined8 ***)local_c0 != (undefined8 ***)0x0) {
    free(local_c0[-1]);
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  if (local_68 != (float *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  return;
}


// ==== 00c608a8  FUN_00c608a8  size=228

void FUN_00c608a8(long *param_1,undefined8 param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  long local_30 [2];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3[1] == 0 && *param_3 == 0) {
    lVar2 = 0;
    lVar1 = 0;
  }
  else {
                    /* try { // try from 00c608d8 to 00c608df has its CatchHandler @ 00c6098c */
    FUN_00887968(param_1);
    lVar1 = param_1[1];
    lVar2 = param_1[2];
    if ((0 < lVar1) && (0 < lVar2)) {
      lVar4 = *param_1;
      lVar3 = 0;
      lVar5 = lVar1 * 4;
      do {
        if (0 < lVar1) {
          lVar2 = 0;
          do {
            uVar6 = 0x3f800000;
            if (lVar3 != lVar2) {
              uVar6 = 0;
            }
            *(undefined4 *)(lVar4 + lVar2 * 4) = uVar6;
            lVar1 = param_1[1];
            lVar2 = lVar2 + 1;
          } while (lVar2 < lVar1);
          lVar2 = param_1[2];
        }
        lVar3 = lVar3 + 1;
        lVar4 = lVar4 + lVar5;
      } while (lVar3 < lVar2);
    }
  }
  local_30[0] = 0;
  local_30[1] = 0;
                    /* try { // try from 00c6095c to 00c6096b has its CatchHandler @ 00c6099c */
  FUN_00c62ee4(param_2,param_1,local_30,lVar1 == lVar2);
  if (local_30[0] != 0) {
    free(*(void **)(local_30[0] + -8));
  }
  return;
}


// ==== 00c609c8  FUN_00c609c8  size=136

void FUN_00c609c8(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar3 = *(undefined8 *)(param_2 + 8);
  uVar4 = *(undefined8 *)(param_2 + 0x10);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00c609ec to 00c609ef has its CatchHandler @ 00c60aa0 */
  FUN_00887968(param_1,uVar3,uVar4);
  lVar1 = *(long *)(param_2 + 8);
  lVar2 = *(long *)(param_2 + 0x10);
  param_1[3] = 0;
  param_1[4] = 0;
  if (lVar1 <= lVar2) {
    lVar2 = lVar1;
  }
                    /* try { // try from 00c60a08 to 00c60a17 has its CatchHandler @ 00c60a90 */
  FUN_00971460(param_1 + 3,lVar2,lVar2,1);
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  param_1[5] = 0;
  param_1[6] = 0;
                    /* try { // try from 00c60a28 to 00c60a2f has its CatchHandler @ 00c60a54 */
  FUN_00a52168(param_1 + 5,uVar3);
  *(undefined1 *)(param_1 + 7) = 0;
                    /* try { // try from 00c60a34 to 00c60a3f has its CatchHandler @ 00c60a50 */
  FUN_00c60ab0(param_1,param_2);
  return;
}


// ==== 00c60ab0  FUN_00c60ab0  size=372

long * FUN_00c60ab0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar2 = param_2[1];
  puVar14 = (undefined8 *)*param_2;
  lVar3 = param_2[2];
  if ((param_1[1] != lVar2) || (param_1[2] != lVar3)) {
    FUN_00887968(param_1);
    lVar2 = param_1[1];
    lVar3 = param_1[2];
  }
  puVar4 = (undefined8 *)*param_1;
  uVar6 = lVar2 * lVar3;
  uVar7 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar7 = uVar6;
  }
  uVar7 = uVar7 & 0xfffffffffffffffc;
  if (3 < (long)uVar6) {
    lVar2 = 0;
    puVar10 = puVar4;
    puVar12 = puVar14;
    do {
      uVar15 = *puVar12;
      lVar2 = lVar2 + 4;
      puVar10[1] = puVar12[1];
      *puVar10 = uVar15;
      puVar10 = puVar10 + 2;
      puVar12 = puVar12 + 2;
    } while (lVar2 < (long)uVar7);
  }
  if ((long)uVar7 < (long)uVar6) {
    uVar9 = (long)uVar6 % 4;
    if (7 < uVar9) {
      lVar2 = uVar7 * 4;
      if (((long)puVar14 + uVar6 * 4 <= (ulong)((long)puVar4 + lVar2)) ||
         ((long)puVar4 + uVar6 * 4 <= (ulong)((long)puVar14 + lVar2))) {
        uVar11 = uVar9 & 0xfffffffffffffff8;
        uVar7 = uVar7 + uVar11;
        puVar12 = (undefined8 *)((long)puVar4 + lVar2 + 0x10);
        puVar10 = (undefined8 *)((long)puVar14 + lVar2 + 0x10);
        uVar13 = uVar11;
        do {
          puVar1 = puVar10 + -1;
          uVar15 = puVar10[-2];
          uVar17 = puVar10[1];
          uVar16 = *puVar10;
          uVar13 = uVar13 - 8;
          puVar10 = puVar10 + 4;
          puVar12[-1] = *puVar1;
          puVar12[-2] = uVar15;
          puVar12[1] = uVar17;
          *puVar12 = uVar16;
          puVar12 = puVar12 + 4;
        } while (uVar13 != 0);
        if (uVar9 == uVar11) goto LAB_00c60bc8;
      }
    }
    lVar2 = uVar6 - uVar7;
    puVar5 = (undefined4 *)((long)puVar4 + uVar7 * 4);
    puVar8 = (undefined4 *)((long)puVar14 + uVar7 * 4);
    do {
      lVar2 = lVar2 + -1;
      *puVar5 = *puVar8;
      puVar5 = puVar5 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar2 != 0);
  }
LAB_00c60bc8:
  lVar3 = param_1[2];
  lVar2 = lVar3;
  if (param_1[1] <= lVar3) {
    lVar2 = param_1[1];
  }
  FUN_00971460(param_1 + 3,lVar2,lVar2,1);
  FUN_00a52168(param_1 + 5,lVar3);
  FUN_00c60c24(param_1,param_1 + 3,0x30,param_1[5]);
  *(undefined1 *)(param_1 + 7) = 1;
  return param_1;
}


// ==== 00c60c24  FUN_00c60c24  size=448

void FUN_00c60c24(long *param_1,long *param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long local_118;
  long lStack_110;
  long local_108;
  long *plStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long local_e0;
  long lStack_d8;
  long *local_c8;
  long lStack_c0;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long *plStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  
  lVar3 = param_1[1];
  lVar4 = param_1[2];
  lVar1 = lVar4;
  if (lVar3 <= lVar4) {
    lVar1 = lVar3;
  }
  local_70 = 0;
  uStack_68 = 0;
  lVar5 = lVar1;
  if (param_4 == 0) {
                    /* try { // try from 00c60ca4 to 00c60cb7 has its CatchHandler @ 00c60de4 */
    FUN_00971460(&local_70,lVar4,lVar4,1);
    param_4 = local_70;
    if (param_3 <= lVar1) {
      lVar5 = param_3;
    }
  }
  else if (param_3 <= lVar1) {
    lVar5 = param_3;
  }
  if (0 < lVar1) {
    lVar7 = 0;
    lVar8 = 0;
    lVar9 = 0;
    lVar6 = lVar1;
    do {
      local_78 = param_1[1];
      lVar2 = lVar4;
      if (lVar3 <= lVar4) {
        lVar2 = lVar3;
      }
      if (param_3 <= lVar2) {
        lVar2 = param_3;
      }
      if (lVar6 <= lVar2) {
        lVar2 = lVar6;
      }
      local_a8 = *param_1 + lVar7 + local_78 * lVar9 * 4;
      lStack_d8 = lVar5;
      if (lVar1 + lVar8 <= lVar5) {
        lStack_d8 = lVar1 + lVar8;
      }
      local_b0 = param_2[1];
      local_e0 = *param_2 + lVar7;
                    /* try { // try from 00c60d7c to 00c60d87 has its CatchHandler @ 00c60dec */
      local_c8 = param_2;
      lStack_c0 = lVar9;
      lStack_a0 = lVar3 + lVar8;
      local_98 = lStack_d8;
      plStack_90 = param_1;
      local_88 = lVar9;
      lStack_80 = lVar9;
      FUN_00c60e08(&local_a8,&local_e0,param_4);
      if (lVar4 - lVar2 != lVar9) {
        local_e8 = param_1[1];
        local_108 = lVar8 + (lVar4 - lVar2);
        lStack_f0 = lVar2 + lVar9;
        local_118 = *param_1 + local_e8 * (lVar2 + lVar9) * 4 + lVar7;
                    /* try { // try from 00c60dc0 to 00c60dd3 has its CatchHandler @ 00c60de8 */
        lStack_110 = lVar3 + lVar8;
        plStack_100 = param_1;
        local_f8 = lVar9;
        FUN_00c610ac(&local_118,&local_a8,&local_e0,0);
      }
      lVar9 = lVar9 + lVar5;
      lVar6 = lVar6 - lVar5;
      lVar8 = lVar8 - lVar5;
      lVar7 = lVar7 + lVar5 * 4;
    } while (lVar9 < lVar1);
  }
  if (local_70 != 0) {
    free(*(void **)(local_70 + -8));
  }
  return;
}


// ==== 00c60e08  FUN_00c60e08  size=640

void FUN_00c60e08(long *param_1,long *param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long local_1d8;
  long lStack_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  long lStack_1b0;
  long local_1a8;
  long lStack_1a0;
  long local_198;
  long lStack_190;
  long local_188;
  long lStack_180;
  long local_178;
  undefined8 uStack_170;
  long local_168;
  long lStack_160;
  long local_158;
  long local_148;
  undefined4 local_13c;
  long local_138;
  undefined8 uStack_130;
  long local_128;
  long lStack_120;
  long local_110;
  long lStack_108;
  long local_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long local_98;
  long local_90;
  long local_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar2 = param_1[1];
  lVar8 = param_1[2];
  lVar1 = lVar8;
  if (lVar2 <= lVar8) {
    lVar1 = lVar2;
  }
  local_138 = 0;
  uStack_130 = 0;
  if (param_3 == 0) {
                    /* try { // try from 00c60e78 to 00c60e8b has its CatchHandler @ 00c61088 */
    FUN_00971460(&local_138,lVar8,lVar8,1);
    param_3 = local_138;
  }
  if (0 < lVar1) {
    lVar5 = 0;
    lVar6 = 0;
    lVar3 = 1 - lVar8;
    lVar4 = lVar2;
    do {
      lVar8 = lVar8 + -1;
      local_178 = param_1[6];
      lStack_1b8 = param_1[1];
      lVar7 = lVar4 + -1;
      local_158 = (lVar6 - lVar2) + lStack_1b8;
      local_1c0 = *param_1 + local_178 * lVar6 * 4;
      local_1d8 = local_1c0 + local_158 * 4;
      lStack_190 = param_1[3];
      local_198 = param_1[2];
      lStack_180 = param_1[5];
      local_188 = param_1[4];
      lStack_1a0 = param_1[1];
      local_1a8 = *param_1;
      local_128 = local_1d8 + 4;
      uStack_170 = 0;
      lStack_a8 = 0;
      uStack_78 = 1;
                    /* try { // try from 00c60f80 to 00c60f8f has its CatchHandler @ 00c61090 */
      lStack_1d0 = lVar4;
      local_168 = lVar6;
      lStack_160 = local_178;
      local_148 = local_178;
      lStack_120 = lVar7;
      local_110 = local_1d8;
      lStack_108 = lVar4;
      local_f8 = local_1c0;
      lStack_f0 = lStack_1b8;
      local_e0 = local_1a8;
      lStack_d8 = lStack_1a0;
      local_d0 = local_198;
      lStack_c8 = lStack_190;
      lStack_c0 = local_188;
      local_b8 = lStack_180;
      local_b0 = local_178;
      local_98 = local_178;
      local_90 = local_158;
      local_80 = local_178;
      local_68 = local_178;
      lStack_a0 = lVar6;
      FUN_009a1864(&local_1d8,&local_128,*param_2 + lVar5,&local_13c);
      *(undefined4 *)(*param_1 + (lVar6 + param_1[6] * lVar6) * 4) = local_13c;
      lStack_108 = param_1[1];
      lStack_c8 = param_1[6];
      local_188 = (lVar6 - lVar2) + lStack_108;
      lStack_180 = lVar3 + lVar6 + param_1[2];
      local_1d8 = *param_1 + local_188 * 4 + lStack_c8 * lStack_180 * 4;
      lStack_1b8 = param_1[1];
      local_1c0 = *param_1;
      local_1a8 = param_1[3];
      lStack_1b0 = param_1[2];
      lStack_190 = param_1[6];
      local_198 = param_1[5];
      lStack_1a0 = param_1[4];
      local_110 = *param_1 + lStack_c8 * lVar6 * 4;
      lStack_a8 = local_188 + 1;
      local_128 = local_110 + lStack_a8 * 4;
      local_e0 = param_1[3];
      lStack_e8 = param_1[2];
      local_d0 = param_1[5];
      lStack_d8 = param_1[4];
      lStack_f0 = param_1[1];
      local_f8 = *param_1;
      lStack_c0 = 0;
                    /* try { // try from 00c6104c to 00c61057 has its CatchHandler @ 00c6108c */
      lStack_1d0 = lVar4;
      lStack_1c8 = lVar8;
      local_178 = lStack_190;
      lStack_120 = lVar7;
      local_b8 = lVar6;
      local_b0 = lStack_c8;
      local_98 = lStack_c8;
      FUN_00c61248(&local_1d8,&local_128,*param_2 + lVar5,param_3 + 4 + lVar5);
      lVar6 = lVar6 + 1;
      lVar5 = lVar5 + 4;
      lVar4 = lVar7;
    } while (lVar1 != lVar6);
  }
  if (local_138 != 0) {
    free(*(void **)(local_138 + -8));
  }
  return;
}


// ==== 00c610ac  FUN_00c610ac  size=332

void FUN_00c610ac(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long *local_120;
  long *plStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_a8 [3];
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_50 [3];
  undefined4 local_38 [2];
  
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
                    /* try { // try from 00c610d8 to 00c610e3 has its CatchHandler @ 00c61238 */
  FUN_00887968(local_50,param_2[2],param_2[2]);
                    /* try { // try from 00c610e4 to 00c610f3 has its CatchHandler @ 00c6121c */
  FUN_00c61dfc(local_50,param_2,param_3);
  local_60 = param_2[6];
  uStack_78 = param_2[3];
  local_80 = param_2[2];
  uStack_68 = param_2[5];
  local_70 = param_2[4];
  uStack_88 = param_2[1];
  local_90 = (undefined8 *)*param_2;
  local_f0 = param_2[6];
  uStack_108 = param_2[3];
  local_110 = param_2[2];
  uStack_f8 = param_2[5];
  local_100 = param_2[4];
  plStack_118 = (long *)param_2[1];
  local_120 = (long *)*param_2;
  local_b8 = param_1[6];
  uStack_d0 = param_1[3];
  local_d8 = param_1[2];
  uStack_c0 = param_1[5];
  local_c8 = param_1[4];
  uStack_e0 = param_1[1];
  local_e8 = (long *)*param_1;
                    /* try { // try from 00c61140 to 00c6114b has its CatchHandler @ 00c61218 */
  FUN_00c62508(local_a8,&local_120);
  local_120 = local_50;
  plStack_118 = local_a8;
  if ((param_4 & 1) == 0) {
                    /* try { // try from 00c61178 to 00c6118b has its CatchHandler @ 00c611f8 */
    FUN_00c62aa0(local_a8,&local_120,local_38,0);
  }
  else {
                    /* try { // try from 00c6115c to 00c6116f has its CatchHandler @ 00c611fc */
    FUN_00c62774(local_a8,&local_120,local_38,0);
  }
  local_e8 = local_a8;
  plStack_118 = (long *)uStack_88;
  local_120 = local_90;
  uStack_108 = uStack_78;
  local_110 = local_80;
  uStack_f8 = uStack_68;
  local_100 = local_70;
  local_f0 = local_60;
  local_38[0] = 0xbf800000;
                    /* try { // try from 00c611b0 to 00c611c3 has its CatchHandler @ 00c61200 */
  FUN_00c62dcc(param_1,&local_120,local_a8,local_38);
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  if (local_50[0] != 0) {
    free(*(void **)(local_50[0] + -8));
  }
  return;
}


// ==== 00c61248  FUN_00c61248  size=1212

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c61248(long *param_1,long *param_2,float *param_3,void *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  ulong uVar4;
  void *pvVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  float *pfVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long *local_3c0;
  long lStack_3b8;
  ulong uStack_3b0;
  undefined8 uStack_3a8;
  long local_3a0;
  long lStack_398;
  long lStack_390;
  long lStack_388;
  long local_380;
  long lStack_378;
  long lStack_370;
  long lStack_368;
  long local_360;
  long lStack_358;
  long lStack_350;
  long lStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  long local_330;
  long local_320;
  long lStack_318;
  long local_308;
  long lStack_300;
  long local_2f0;
  long lStack_2e8;
  long local_2e0;
  long lStack_2d8;
  long lStack_2d0;
  long lStack_2c8;
  long local_2c0;
  long lStack_2b8;
  long lStack_2b0;
  long lStack_2a8;
  long *local_2a0;
  long lStack_298;
  ulong uStack_290;
  undefined8 local_288;
  long lStack_280;
  long local_278;
  long lStack_270;
  long local_268;
  long lStack_260;
  long local_258;
  long lStack_250;
  long local_248;
  long lStack_240;
  long local_238;
  long lStack_230;
  long local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  long local_210;
  undefined4 local_204;
  long local_200;
  long lStack_1f8;
  long local_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  long lStack_1b0;
  long lStack_1a8;
  long local_1a0;
  long lStack_198;
  long lStack_190;
  long lStack_188;
  long local_180;
  long local_170;
  void *local_160 [2];
  ulong local_150;
  long *local_140;
  long **pplStack_138;
  undefined8 local_130;
  long local_128;
  long lStack_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long local_a8;
  long local_98;
  void *local_88 [2];
  ulong local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  lVar8 = param_1[1] + -1;
  if (lVar8 == 0) {
    local_2a0 = (long *)CONCAT44(local_2a0._4_4_,1.0 - *param_3);
    local_200 = *param_1;
    pplStack_138 = &local_2a0;
    local_130 = &local_3c0;
    local_1f0 = param_1[0xc];
    local_140 = &local_200;
    local_128 = (long)param_1;
    FUN_00c61704(&local_140);
    goto LAB_00c616d0;
  }
  if (*param_3 == 0.0) goto LAB_00c616d0;
  uVar14 = param_1[2];
  local_3c0 = (long *)(*param_1 + 4);
  lStack_390 = param_1[3];
  lStack_398 = param_1[2];
  local_380 = param_1[5];
  lStack_388 = param_1[4];
  local_3a0 = param_1[1];
  uStack_3a8 = *param_1;
  lStack_348 = param_1[0xc];
  local_360 = param_1[9];
  lStack_368 = param_1[8];
  lStack_350 = param_1[0xb];
  lStack_358 = param_1[10];
  lStack_370 = param_1[7];
  lStack_378 = param_1[6];
  uStack_218 = _UNK_004114e8;
  local_220 = _DAT_004114e0;
  lStack_318 = param_2[1];
  local_320 = *param_2;
  lVar9 = param_2[0x10];
  lVar7 = param_2[0x12];
  lStack_300 = param_2[4];
  local_308 = param_2[3];
  lStack_2e8 = param_2[7];
  local_2f0 = param_2[6];
  lStack_2d8 = param_2[9];
  local_2e0 = param_2[8];
  lStack_2c8 = param_2[0xb];
  lStack_2d0 = param_2[10];
  lStack_2b8 = param_2[0xd];
  local_2c0 = param_2[0xc];
  lStack_2a8 = param_2[0xf];
  lStack_2b0 = param_2[0xe];
  uStack_338 = _UNK_004114e8;
  local_340 = _DAT_004114e0;
  uVar4 = uVar14;
  if ((((ulong)param_4 & 3) == 0) &&
     (uVar4 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar14 <= (long)uVar4)) {
    uVar4 = uVar14;
  }
  uVar15 = uVar14 - uVar4;
  uVar13 = uVar15 + 3;
  if (-1 < (long)uVar15) {
    uVar13 = uVar15;
  }
  lStack_3b8 = lVar8;
  uStack_3b0 = uVar14;
  local_330 = lStack_348;
  local_2a0 = local_3c0;
  lStack_298 = lVar8;
  uStack_290 = uVar14;
  local_288 = uStack_3a8;
  lStack_280 = local_3a0;
  local_278 = lStack_398;
  lStack_270 = lStack_390;
  local_268 = lStack_388;
  lStack_260 = local_380;
  local_258 = lStack_378;
  lStack_250 = lStack_370;
  local_248 = lStack_368;
  lStack_240 = local_360;
  local_238 = lStack_358;
  lStack_230 = lStack_350;
  local_228 = lStack_348;
  local_210 = lStack_348;
  if (0 < (long)uVar4) {
    memset(param_4,0,uVar4 << 2);
  }
  lVar8 = (uVar13 & 0xfffffffffffffffc) + uVar4;
  if (3 < (long)uVar15) {
    lVar1 = lVar8;
    if (lVar8 <= (long)(uVar4 + 4)) {
      lVar1 = uVar4 + 4;
    }
    memset((void *)((long)param_4 + uVar4 * 4),0,(lVar1 + ~uVar4) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar8 < (long)uVar14) {
    memset((void *)((long)param_4 + lVar8 * 4),0,((long)uVar15 % 4) * 4);
  }
  lStack_d8 = lStack_358;
  local_e0 = local_360;
  lStack_c8 = lStack_348;
  lStack_d0 = lStack_350;
  lStack_b8 = uStack_338;
  local_c0 = local_340;
  local_204 = 0x3f800000;
  lStack_118 = lStack_398;
  lStack_120 = local_3a0;
  lStack_108 = lStack_388;
  local_110 = lStack_390;
  pplStack_138 = (long **)lStack_3b8;
  local_140 = local_3c0;
  local_128 = uStack_3a8;
  local_130 = (long **)uStack_3b0;
  lStack_1f8 = lStack_318;
  local_200 = local_320;
  lStack_1e0 = lStack_300;
  local_1e8 = local_308;
  lStack_f8 = lStack_378;
  local_100 = local_380;
  lStack_e8 = lStack_368;
  lStack_f0 = lStack_370;
  lStack_198 = lStack_2b8;
  local_1a0 = local_2c0;
  lStack_188 = lStack_2a8;
  lStack_190 = lStack_2b0;
  local_b0 = local_330;
  lStack_1b8 = lStack_2d8;
  local_1c0 = local_2e0;
  lStack_1a8 = lStack_2c8;
  lStack_1b0 = lStack_2d0;
  lStack_1c8 = lStack_2e8;
  local_1d0 = local_2f0;
  local_180 = lVar9;
  local_170 = lVar7;
  local_160[0] = param_4;
  local_150 = uVar14;
  FUN_00c618b8(&local_140,&local_200,local_160,&local_204);
  pvVar5 = (void *)*param_1;
  lVar8 = param_1[0xc];
  if (0 < (long)uVar14) {
    uVar4 = 0;
    if ((uVar14 < 8) || (lVar8 != 1)) {
LAB_00c6155c:
      lVar7 = uVar14 - uVar4;
      pfVar6 = (float *)((long)pvVar5 + uVar4 * lVar8 * 4);
      pfVar10 = (float *)((long)param_4 + uVar4 * 4);
      do {
        fVar16 = *pfVar6;
        lVar7 = lVar7 + -1;
        pfVar6 = pfVar6 + lVar8;
        *pfVar10 = fVar16 + *pfVar10;
        pfVar10 = pfVar10 + 1;
      } while (lVar7 != 0);
    }
    else {
      if ((param_4 < (void *)((long)pvVar5 + uVar14 * 4)) &&
         (pvVar5 < (void *)((long)param_4 + uVar14 * 4))) {
        uVar4 = 0;
        goto LAB_00c6155c;
      }
      uVar4 = uVar14 & 0xfffffffffffffff8;
      puVar11 = (undefined8 *)((long)param_4 + 0x10);
      puVar12 = (undefined8 *)((long)pvVar5 + 0x10);
      uVar13 = uVar4;
      do {
        puVar3 = puVar12 + -1;
        uVar17 = puVar12[-2];
        uVar19 = puVar12[1];
        uVar18 = *puVar12;
        uVar13 = uVar13 - 8;
        puVar12 = puVar12 + 4;
        puVar11[-1] = CONCAT44((float)((ulong)*puVar3 >> 0x20) + (float)((ulong)puVar11[-1] >> 0x20)
                               ,(float)*puVar3 + (float)puVar11[-1]);
        puVar11[-2] = CONCAT44((float)((ulong)uVar17 >> 0x20) + (float)((ulong)puVar11[-2] >> 0x20),
                               (float)uVar17 + (float)puVar11[-2]);
        puVar11[1] = CONCAT44((float)((ulong)uVar19 >> 0x20) + (float)((ulong)puVar11[1] >> 0x20),
                              (float)uVar19 + (float)puVar11[1]);
        *puVar11 = CONCAT44((float)((ulong)uVar18 >> 0x20) + (float)((ulong)*puVar11 >> 0x20),
                            (float)uVar18 + (float)*puVar11);
        puVar11 = puVar11 + 4;
      } while (uVar13 != 0);
      if (uVar14 != uVar4) goto LAB_00c6155c;
    }
    pvVar5 = (void *)*param_1;
    lVar8 = param_1[0xc];
  }
  uVar4 = param_1[2];
  fVar16 = *param_3;
  if (0 < (long)uVar4) {
    uVar13 = 0;
    if ((uVar4 < 8) || (lVar8 != 1)) {
LAB_00c6162c:
      lVar7 = uVar4 - uVar13;
      pfVar6 = (float *)((long)pvVar5 + uVar13 * lVar8 * 4);
      pfVar10 = (float *)((long)param_4 + uVar13 * 4);
      do {
        lVar7 = lVar7 + -1;
        *pfVar6 = *pfVar6 - *pfVar10 * fVar16;
        pfVar6 = pfVar6 + lVar8;
        pfVar10 = pfVar10 + 1;
      } while (lVar7 != 0);
    }
    else {
      if ((pvVar5 < (void *)((long)param_4 + uVar4 * 4)) &&
         (param_4 < (void *)((long)pvVar5 + uVar4 * 4))) {
        uVar13 = 0;
        goto LAB_00c6162c;
      }
      uVar13 = uVar4 & 0xfffffffffffffff8;
      puVar11 = (undefined8 *)((long)pvVar5 + 0x10);
      puVar12 = (undefined8 *)((long)param_4 + 0x10);
      uVar15 = uVar13;
      do {
        puVar3 = puVar12 + -1;
        uVar17 = puVar12[-2];
        uVar19 = puVar12[1];
        uVar18 = *puVar12;
        uVar15 = uVar15 - 8;
        puVar12 = puVar12 + 4;
        puVar11[-1] = CONCAT44((float)((ulong)puVar11[-1] >> 0x20) -
                               fVar16 * (float)((ulong)*puVar3 >> 0x20),
                               (float)puVar11[-1] - fVar16 * (float)*puVar3);
        puVar11[-2] = CONCAT44((float)((ulong)puVar11[-2] >> 0x20) -
                               fVar16 * (float)((ulong)uVar17 >> 0x20),
                               (float)puVar11[-2] - fVar16 * (float)uVar17);
        puVar11[1] = CONCAT44((float)((ulong)puVar11[1] >> 0x20) -
                              fVar16 * (float)((ulong)uVar19 >> 0x20),
                              (float)puVar11[1] - fVar16 * (float)uVar19);
        *puVar11 = CONCAT44((float)((ulong)*puVar11 >> 0x20) -
                            fVar16 * (float)((ulong)uVar18 >> 0x20),
                            (float)*puVar11 - fVar16 * (float)uVar18);
        puVar11 = puVar11 + 4;
      } while (uVar15 != 0);
      if (uVar4 != uVar13) goto LAB_00c6162c;
    }
    fVar16 = *param_3;
  }
  lStack_120 = param_2[1];
  local_128 = *param_2;
  pplStack_138 = (long **)param_2[1];
  local_a8 = param_2[0x10];
  local_98 = param_2[0x12];
  local_130 = (long **)CONCAT44(fVar16,(undefined4)local_130);
  lStack_108 = param_2[4];
  local_110 = param_2[3];
  local_c0 = param_2[0xd];
  lStack_c8 = param_2[0xc];
  local_b0 = param_2[0xf];
  lStack_b8 = param_2[0xe];
  local_e0 = param_2[9];
  lStack_e8 = param_2[8];
  lStack_d0 = param_2[0xb];
  lStack_d8 = param_2[10];
  lStack_f0 = param_2[7];
  lStack_f8 = param_2[6];
  local_88[0] = param_4;
  local_78 = uVar14;
  FUN_00c61a14(&local_2a0,&local_140,local_88,&local_200,&local_3c0);
LAB_00c616d0:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c61704  FUN_00c61704  size=436

void FUN_00c61704(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 3) == 0) {
    uVar4 = puVar7[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar7[0xc];
      uVar9 = puVar7[1];
      uVar11 = (ulong)-((uint)*puVar7 >> 2) & 3;
      uVar6 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar13 = 0;
          do {
            lVar3 = *(long *)*param_1;
            lVar5 = (uVar13 + uVar6 * ((long *)*param_1)[2]) * 4;
            uVar13 = uVar13 + 1;
            *(float *)(lVar3 + lVar5) = *(float *)param_1[1] * *(float *)(lVar3 + lVar5);
          } while (uVar11 != uVar13);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar3 = uVar12 + uVar11;
        uVar13 = uVar11;
        if (0 < (long)uVar12) {
          do {
            lVar5 = *(long *)*param_1;
            fVar14 = *(float *)param_1[1];
            lVar8 = (uVar13 + uVar6 * ((long *)*param_1)[2]) * 4;
            puVar1 = (undefined8 *)(lVar5 + lVar8);
            uVar16 = puVar1[1];
            uVar15 = *puVar1;
            uVar13 = uVar13 + 4;
            puVar1 = (undefined8 *)(lVar5 + lVar8);
            puVar1[1] = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar14,(float)uVar16 * fVar14);
            *puVar1 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar14,(float)uVar15 * fVar14);
          } while ((long)uVar13 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar5 = *(long *)*param_1;
          lVar8 = (lVar3 + uVar6 * ((long *)*param_1)[2]) * 4;
          *(float *)(lVar5 + lVar8) = *(float *)param_1[1] * *(float *)(lVar5 + lVar8);
        }
        uVar13 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar6 = uVar6 + 1;
        uVar11 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar11 = uVar13;
        }
      } while (uVar6 != uVar4);
    }
  }
  else if (0 < (long)puVar7[2]) {
    lVar3 = 0;
    do {
      if (0 < (long)puVar7[1]) {
        lVar5 = 0;
        do {
          lVar8 = *(long *)*param_1;
          lVar10 = (lVar5 + lVar3 * ((long *)*param_1)[2]) * 4;
          lVar5 = lVar5 + 1;
          *(float *)(lVar8 + lVar10) = *(float *)param_1[1] * *(float *)(lVar8 + lVar10);
          puVar7 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar7[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[2]);
  }
  return;
}


// ==== 00c618b8  FUN_00c618b8  size=316

void FUN_00c618b8(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3e != 0) goto LAB_00c619c8;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0x12];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00c61958;
      }
LAB_00c619c8:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_00c61958:
  uStack_80 = 1;
                    /* try { // try from 00c61968 to 00c61983 has its CatchHandler @ 00c619f4 */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_00a3510c(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c61a14  FUN_00c61a14  size=1000

void FUN_00c61a14(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  float *pfVar11;
  long lVar12;
  float *pfVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long alStack_50 [2];
  
  lVar5 = tpidr_el0;
  alStack_50[1] = *(long *)(lVar5 + 0x28);
  uVar15 = *(ulong *)(param_2 + 0x20);
  lVar27 = *param_3;
  uVar26 = uVar15 * 4;
  if (uVar26 < 0x20001) {
    puVar14 = (undefined8 *)((long)alStack_50 - (uVar26 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    pvVar7 = malloc(uVar26 + 0x10);
    if (pvVar7 == (void *)0x0) {
LAB_00c61dd0:
      uVar9 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar9,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar14 = (undefined8 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
    puVar14[-1] = pvVar7;
    if (puVar14 == (undefined8 *)0x0) goto LAB_00c61dd0;
    uVar15 = *(ulong *)(param_2 + 0x20);
  }
  fVar28 = *(float *)(param_2 + 0x14);
  puVar16 = *(undefined8 **)(param_2 + 0x18);
  uVar24 = uVar15 + 3;
  if (-1 < (long)uVar15) {
    uVar24 = uVar15;
  }
  uVar18 = uVar24 & 0xfffffffffffffffc;
  if (3 < (long)uVar15) {
    lVar20 = 0;
    puVar8 = puVar14;
    puVar23 = puVar16;
    do {
      uVar9 = *puVar23;
      lVar20 = lVar20 + 4;
      puVar8[1] = CONCAT44(fVar28 * (float)((ulong)puVar23[1] >> 0x20),fVar28 * (float)puVar23[1]);
      *puVar8 = CONCAT44(fVar28 * (float)((ulong)uVar9 >> 0x20),fVar28 * (float)uVar9);
      puVar8 = puVar8 + 2;
      puVar23 = puVar23 + 2;
    } while (lVar20 < (long)uVar18);
  }
  uVar4 = (long)uVar15 % 4;
  if (uVar4 != 0 && (long)uVar4 < 0 == SBORROW8(uVar15,uVar18)) {
    if (7 < uVar4) {
      uVar10 = (long)puVar16 + uVar18 * 4;
      if (((undefined8 *)((long)puVar16 + uVar15 * 4) <= puVar14 + ((long)uVar24 >> 2) * 2) ||
         ((long)puVar14 + uVar15 * 4 <= uVar10)) {
        uVar21 = uVar4 & 0xfffffffffffffff8;
        puVar8 = puVar14 + ((long)uVar24 >> 2) * 2 + 2;
        uVar18 = uVar18 + uVar21;
        puVar23 = (undefined8 *)(uVar10 + 0x10);
        uVar24 = uVar21;
        do {
          puVar6 = puVar23 + -1;
          uVar9 = puVar23[-2];
          uVar30 = puVar23[1];
          uVar29 = *puVar23;
          uVar24 = uVar24 - 8;
          puVar23 = puVar23 + 4;
          puVar8[-1] = CONCAT44(fVar28 * (float)((ulong)*puVar6 >> 0x20),fVar28 * (float)*puVar6);
          puVar8[-2] = CONCAT44(fVar28 * (float)((ulong)uVar9 >> 0x20),fVar28 * (float)uVar9);
          puVar8[1] = CONCAT44(fVar28 * (float)((ulong)uVar30 >> 0x20),fVar28 * (float)uVar30);
          *puVar8 = CONCAT44(fVar28 * (float)((ulong)uVar29 >> 0x20),fVar28 * (float)uVar29);
          puVar8 = puVar8 + 4;
        } while (uVar24 != 0);
        if (uVar4 == uVar21) goto LAB_00c61b70;
      }
    }
    lVar20 = uVar15 - uVar18;
    pfVar11 = (float *)((long)puVar16 + uVar18 * 4);
    pfVar13 = (float *)((long)puVar14 + uVar18 * 4);
    do {
      lVar20 = lVar20 + -1;
      *pfVar13 = fVar28 * *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar13 = pfVar13 + 1;
    } while (lVar20 != 0);
  }
LAB_00c61b70:
  lVar20 = param_1[2];
  if (0 < lVar20) {
    lVar17 = 0;
    lVar19 = 0;
    do {
      lVar22 = param_1[0x12];
      lVar3 = *param_1;
      uVar24 = param_1[1];
      uVar15 = lVar3 + lVar22 * lVar19 * 4;
      uVar18 = uVar24;
      if (((uVar15 & 3) == 0) &&
         (uVar18 = (ulong)-((uint)uVar15 >> 2) & 3, (long)uVar24 <= (long)uVar18)) {
        uVar18 = uVar24;
      }
      lVar25 = lVar19 * 4;
      fVar28 = *(float *)(lVar27 + lVar25);
      uVar10 = uVar24 - uVar18;
      uVar4 = uVar10 + 3;
      if (-1 < (long)uVar10) {
        uVar4 = uVar10;
      }
      if (0 < (long)uVar18) {
        if ((uVar18 < 8) ||
           ((uVar15 < (long)puVar14 + uVar18 * 4 &&
            (puVar14 < (undefined8 *)(lVar3 + uVar18 * 4 + lVar22 * lVar25))))) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar18 & 0xfffffffffffffff8;
          puVar16 = (undefined8 *)(lVar3 + lVar22 * lVar17 + 0x10);
          uVar21 = uVar15;
          puVar8 = puVar14 + 2;
          do {
            puVar23 = puVar8 + -1;
            uVar9 = puVar8[-2];
            uVar30 = puVar8[1];
            uVar29 = *puVar8;
            uVar21 = uVar21 - 8;
            puVar8 = puVar8 + 4;
            puVar16[-1] = CONCAT44((float)((ulong)puVar16[-1] >> 0x20) -
                                   fVar28 * (float)((ulong)*puVar23 >> 0x20),
                                   (float)puVar16[-1] - fVar28 * (float)*puVar23);
            puVar16[-2] = CONCAT44((float)((ulong)puVar16[-2] >> 0x20) -
                                   fVar28 * (float)((ulong)uVar9 >> 0x20),
                                   (float)puVar16[-2] - fVar28 * (float)uVar9);
            puVar16[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) -
                                  fVar28 * (float)((ulong)uVar30 >> 0x20),
                                  (float)puVar16[1] - fVar28 * (float)uVar30);
            *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) -
                                fVar28 * (float)((ulong)uVar29 >> 0x20),
                                (float)*puVar16 - fVar28 * (float)uVar29);
            puVar16 = puVar16 + 4;
          } while (uVar21 != 0);
          if (uVar18 == uVar15) goto LAB_00c61c40;
        }
        lVar12 = uVar18 - uVar15;
        pfVar11 = (float *)((long)puVar14 + uVar15 * 4);
        pfVar13 = (float *)(lVar3 + uVar15 * 4 + lVar22 * lVar17);
        do {
          lVar12 = lVar12 + -1;
          *pfVar13 = *pfVar13 - *pfVar11 * fVar28;
          pfVar11 = pfVar11 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar12 != 0);
      }
LAB_00c61c40:
      lVar12 = (uVar4 & 0xfffffffffffffffc) + uVar18;
      if (3 < (long)uVar10) {
        puVar16 = (undefined8 *)((long)puVar14 + uVar18 * 4);
        puVar8 = (undefined8 *)(lVar3 + uVar18 * 4 + lVar22 * lVar17);
        uVar15 = uVar18;
        do {
          uVar9 = *puVar16;
          uVar15 = uVar15 + 4;
          puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                               fVar28 * (float)((ulong)puVar16[1] >> 0x20),
                               (float)puVar8[1] - fVar28 * (float)puVar16[1]);
          *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) -
                             fVar28 * (float)((ulong)uVar9 >> 0x20),
                             (float)*puVar8 - fVar28 * (float)uVar9);
          puVar16 = puVar16 + 2;
          puVar8 = puVar8 + 2;
        } while ((long)uVar15 < lVar12);
      }
      if (lVar12 < (long)uVar24) {
        uVar10 = (long)uVar10 % 4;
        if (7 < uVar10) {
          lVar1 = lVar3 + (uVar18 + (uVar4 & 0xfffffffffffffffc)) * 4;
          lVar2 = ((long)uVar4 >> 2) * 0x10 + uVar18 * 4;
          if (((long)puVar14 + uVar24 * 4 <= (ulong)(lVar1 + lVar22 * lVar25)) ||
             (lVar3 + uVar24 * 4 + lVar22 * lVar25 <= (ulong)((long)puVar14 + lVar2))) {
            uVar18 = uVar10 & 0xfffffffffffffff8;
            lVar12 = lVar12 + uVar18;
            puVar16 = (undefined8 *)(lVar1 + lVar22 * lVar17 + 0x10);
            puVar8 = (undefined8 *)((long)(puVar14 + 2) + lVar2);
            uVar15 = uVar18;
            do {
              puVar23 = puVar8 + -1;
              uVar9 = puVar8[-2];
              uVar30 = puVar8[1];
              uVar29 = *puVar8;
              uVar15 = uVar15 - 8;
              puVar8 = puVar8 + 4;
              puVar16[-1] = CONCAT44((float)((ulong)puVar16[-1] >> 0x20) -
                                     fVar28 * (float)((ulong)*puVar23 >> 0x20),
                                     (float)puVar16[-1] - fVar28 * (float)*puVar23);
              puVar16[-2] = CONCAT44((float)((ulong)puVar16[-2] >> 0x20) -
                                     fVar28 * (float)((ulong)uVar9 >> 0x20),
                                     (float)puVar16[-2] - fVar28 * (float)uVar9);
              puVar16[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) -
                                    fVar28 * (float)((ulong)uVar30 >> 0x20),
                                    (float)puVar16[1] - fVar28 * (float)uVar30);
              *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) -
                                  fVar28 * (float)((ulong)uVar29 >> 0x20),
                                  (float)*puVar16 - fVar28 * (float)uVar29);
              puVar16 = puVar16 + 4;
            } while (uVar15 != 0);
            if (uVar10 == uVar18) goto LAB_00c61b8c;
          }
        }
        lVar25 = uVar24 - lVar12;
        pfVar11 = (float *)(lVar3 + lVar12 * 4 + lVar22 * lVar17);
        pfVar13 = (float *)((long)puVar14 + lVar12 * 4);
        do {
          lVar25 = lVar25 + -1;
          *pfVar11 = *pfVar11 - *pfVar13 * fVar28;
          pfVar11 = pfVar11 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar25 != 0);
      }
LAB_00c61b8c:
      lVar19 = lVar19 + 1;
      lVar17 = lVar17 + 4;
    } while (lVar19 != lVar20);
  }
  if (0x20000 < uVar26) {
    free((void *)puVar14[-1]);
  }
  if (*(long *)(lVar5 + 0x28) != alStack_50[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c61dfc  FUN_00c61dfc  size=1456

void FUN_00c61dfc(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  long lVar33;
  undefined8 uVar34;
  long lVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  float fVar38;
  undefined4 local_27c;
  long local_278;
  long local_270;
  ulong uStack_268;
  long local_260;
  long lStack_258;
  long local_250;
  long lStack_248;
  long lStack_240;
  long lStack_238;
  long local_230;
  long lStack_228;
  long local_220;
  long lStack_218;
  void *local_210 [2];
  ulong local_200;
  long lStack_1f8;
  long local_1e8;
  long *plStack_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  long local_1c8;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  long local_190;
  long lStack_188;
  long lStack_180;
  long lStack_178;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long local_148;
  long lStack_140;
  undefined1 auStack_138 [16];
  long local_128;
  float local_120;
  long local_118;
  long local_110;
  long local_100;
  long local_f8;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long local_b8;
  undefined8 local_b0;
  ulong local_a8;
  long local_a0;
  long local_98;
  long local_88;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar15 = param_2[2];
  uVar5 = lVar15 - 1;
  if (0 < lVar15) {
    lVar25 = lVar15 * 4 + -4;
    lVar24 = 0;
    lVar28 = lVar25;
    uVar31 = uVar5;
    do {
      uVar18 = lVar15 + ~uVar31;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar19 = param_2[1];
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lVar26 = param_2[6];
        fVar38 = *(float *)(*param_3 + uVar31 * 4);
        lVar12 = param_2[3];
        lVar23 = param_2[2];
        lVar32 = param_2[5];
        lVar13 = param_2[4];
        lVar27 = param_2[2];
        lVar35 = param_2[1];
        lVar33 = *param_2;
        lVar29 = param_1[2];
        lVar20 = *param_1 + lVar29 * uVar31 * 4;
        __s = (void *)(lVar20 + (lVar29 - uVar18) * 4);
        uVar16 = uVar18;
        if ((((ulong)__s & 3) == 0) &&
           (uVar16 = (ulong)-((uint)__s >> 2) & 3, (long)uVar18 <= (long)uVar16)) {
          uVar16 = uVar18;
        }
        uVar30 = uVar18 - uVar16;
        uVar22 = uVar30 + 3;
        if (-1 < (long)uVar30) {
          uVar22 = uVar30;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar16) {
          memset(__s,0,uVar16 << 2);
        }
        lVar2 = (uVar22 & 0xfffffffffffffffc) + uVar16;
        if (3 < (long)uVar30) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar16 + 4)) {
            lVar3 = uVar16 + 4;
          }
          memset((void *)((long)__s + uVar16 * 4),0,
                 (lVar3 + ~uVar16) * 4 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 4),0,((long)uVar30 % 4) * 4);
        }
        local_27c = 0x3f800000;
        lStack_228 = uVar31 + 1;
        local_100 = lVar17 + lVar26 * uVar31 * 4;
        local_278 = lVar17 + lStack_228 * 4 + (lVar27 - uVar18) * lVar26 * 4;
        local_270 = lVar19 + ~uVar31;
        local_120 = -fVar38;
        local_118 = local_100 + lStack_228 * 4;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar26;
        local_220 = lVar27 - uVar18;
        lStack_218 = lVar26;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar20;
        local_1e8 = lVar29;
        plStack_1e0 = param_1;
        local_1d8 = uVar31;
        local_1c8 = lVar29;
        local_1b8 = lVar29 - uVar18;
        lStack_1b0 = lVar29;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar19;
        local_b8 = lVar26;
        local_a8 = uVar31;
        local_a0 = lVar26;
        local_98 = lStack_228;
        local_88 = lVar26;
        local_260 = lVar33;
        lStack_258 = lVar35;
        local_250 = lVar23;
        lStack_248 = lVar12;
        lStack_240 = lVar13;
        lStack_238 = lVar32;
        FUN_00c623ac(&local_278,auStack_138,local_210,&local_27c);
        if ((long)uVar31 < (long)uVar5) {
          lVar17 = 0;
          uVar18 = 0;
          lVar19 = lVar25 + lVar24 * -4;
          lVar20 = lVar25;
          uVar16 = uVar5;
          do {
            lVar26 = *param_1;
            lVar27 = (uVar16 + param_1[2] * uVar31) * 4;
            fVar38 = *(float *)(lVar26 + lVar27);
            uVar22 = lVar15 + ~uVar16;
            *(float *)(lVar26 + lVar27) =
                 fVar38 * *(float *)(lVar26 + (uVar16 + param_1[2] * uVar16) * 4);
            if (0 < (long)uVar22) {
              lVar29 = param_1[2];
              lVar26 = *param_1;
              lVar27 = (lVar29 - uVar22) * 4;
              uVar30 = lVar26 + lVar29 * uVar31 * 4 + lVar27;
              lVar23 = lVar25 + uVar18 * -4;
              if ((uVar30 & 3) == 0) {
                uVar4 = -((uint)uVar30 >> 2);
                uVar8 = (ulong)uVar4 & 3;
                uVar10 = uVar22 - uVar8;
                if (uVar10 == 0 || (long)uVar22 < (long)uVar8) goto LAB_00c6219c;
                uVar21 = uVar10 + 3;
                if (-1 < (long)uVar10) {
                  uVar21 = uVar10;
                }
                uVar21 = uVar21 & 0xfffffffffffffffc | uVar8;
                if ((uVar4 & 3) != 0) {
                  if (7 < uVar8) goto LAB_00c621b0;
                  goto LAB_00c621e0;
                }
              }
              else {
LAB_00c6219c:
                uVar10 = 0;
                uVar8 = uVar22;
                uVar21 = uVar22;
                if (uVar22 < 8) {
LAB_00c621e0:
                  uVar30 = 0;
                }
                else {
LAB_00c621b0:
                  lVar12 = lVar26 + ((uVar8 + lVar29) - uVar18) * 4;
                  if ((uVar30 < (ulong)(lVar12 + lVar29 * lVar23)) &&
                     (lVar26 + lVar29 * uVar16 * 4 + lVar27 < (ulong)(lVar12 + lVar19 * lVar29)))
                  goto LAB_00c621e0;
                  uVar30 = uVar8 & 0xfffffffffffffff8;
                  lVar27 = lVar26 + (lVar29 + lVar17) * 4 + 0x10;
                  puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                  puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                  uVar14 = uVar30;
                  do {
                    puVar7 = puVar11 + -1;
                    uVar34 = puVar11[-2];
                    uVar37 = puVar11[1];
                    uVar36 = *puVar11;
                    uVar14 = uVar14 - 8;
                    puVar11 = puVar11 + 4;
                    puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                          fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                          (float)puVar9[-1] + fVar38 * (float)*puVar7);
                    puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                          fVar38 * (float)((ulong)uVar34 >> 0x20),
                                          (float)puVar9[-2] + fVar38 * (float)uVar34);
                    puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                         fVar38 * (float)((ulong)uVar37 >> 0x20),
                                         (float)puVar9[1] + fVar38 * (float)uVar37);
                    *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                       fVar38 * (float)((ulong)uVar36 >> 0x20),
                                       (float)*puVar9 + fVar38 * (float)uVar36);
                    puVar9 = puVar9 + 4;
                  } while (uVar14 != 0);
                  if (uVar8 == uVar30) goto LAB_00c62214;
                }
                lVar27 = lVar26 + (lVar29 + lVar17) * 4;
                lVar12 = lVar27 + lVar28 * lVar29;
                do {
                  lVar13 = uVar30 * 4;
                  uVar30 = uVar30 + 1;
                  *(float *)(lVar12 + lVar13) =
                       fVar38 + *(float *)(lVar27 + lVar29 * lVar20 + lVar13) *
                                *(float *)(lVar12 + lVar13);
                } while (uVar8 != uVar30);
              }
LAB_00c62214:
              if (3 < (long)uVar10) {
                lVar27 = lVar26 + (uVar8 + lVar29 + lVar17) * 4;
                puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                do {
                  uVar34 = *puVar11;
                  uVar8 = uVar8 + 4;
                  puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                       fVar38 * (float)((ulong)puVar11[1] >> 0x20),
                                       (float)puVar9[1] + fVar38 * (float)puVar11[1]);
                  *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                     fVar38 * (float)((ulong)uVar34 >> 0x20),
                                     (float)*puVar9 + fVar38 * (float)uVar34);
                  puVar11 = puVar11 + 2;
                  puVar9 = puVar9 + 2;
                } while ((long)uVar8 < (long)uVar21);
              }
              if ((long)uVar21 < (long)uVar22) {
                uVar22 = uVar18 - uVar21;
                if (7 < uVar22) {
                  lVar13 = lVar19 * lVar29;
                  lVar27 = lVar26 + lVar29 * 4;
                  lVar23 = lVar29 * lVar23;
                  lVar12 = lVar26 + ((uVar21 + lVar29) - uVar18) * 4;
                  if (((ulong)(lVar27 + lVar23) <= (ulong)(lVar12 + lVar13)) ||
                     ((ulong)(lVar27 + lVar13) <= (ulong)(lVar12 + lVar23))) {
                    uVar8 = uVar22 & 0xfffffffffffffff8;
                    lVar27 = lVar26 + (uVar21 + lVar29 + lVar17) * 4 + 0x10;
                    uVar21 = uVar21 + uVar8;
                    puVar9 = (undefined8 *)(lVar27 + lVar28 * lVar29);
                    puVar11 = (undefined8 *)(lVar27 + lVar29 * lVar20);
                    uVar30 = uVar8;
                    do {
                      puVar7 = puVar11 + -1;
                      uVar34 = puVar11[-2];
                      uVar37 = puVar11[1];
                      uVar36 = *puVar11;
                      uVar30 = uVar30 - 8;
                      puVar11 = puVar11 + 4;
                      puVar9[-1] = CONCAT44((float)((ulong)puVar9[-1] >> 0x20) +
                                            fVar38 * (float)((ulong)*puVar7 >> 0x20),
                                            (float)puVar9[-1] + fVar38 * (float)*puVar7);
                      puVar9[-2] = CONCAT44((float)((ulong)puVar9[-2] >> 0x20) +
                                            fVar38 * (float)((ulong)uVar34 >> 0x20),
                                            (float)puVar9[-2] + fVar38 * (float)uVar34);
                      puVar9[1] = CONCAT44((float)((ulong)puVar9[1] >> 0x20) +
                                           fVar38 * (float)((ulong)uVar37 >> 0x20),
                                           (float)puVar9[1] + fVar38 * (float)uVar37);
                      *puVar9 = CONCAT44((float)((ulong)*puVar9 >> 0x20) +
                                         fVar38 * (float)((ulong)uVar36 >> 0x20),
                                         (float)*puVar9 + fVar38 * (float)uVar36);
                      puVar9 = puVar9 + 4;
                    } while (uVar30 != 0);
                    if (uVar22 == uVar8) goto LAB_00c620f0;
                  }
                }
                lVar26 = lVar26 + (lVar29 + lVar17) * 4;
                lVar27 = lVar26 + lVar28 * lVar29;
                do {
                  lVar23 = uVar21 * 4;
                  uVar21 = uVar21 + 1;
                  *(float *)(lVar27 + lVar23) =
                       fVar38 + *(float *)(lVar26 + lVar29 * lVar20 + lVar23) *
                                *(float *)(lVar27 + lVar23);
                } while (uVar18 != uVar21);
              }
            }
LAB_00c620f0:
            uVar16 = uVar16 - 1;
            uVar18 = uVar18 + 1;
            lVar17 = lVar17 + -1;
            lVar20 = lVar20 + -4;
          } while ((long)uVar31 < (long)uVar16);
        }
      }
      lVar24 = lVar24 + 1;
      lVar28 = lVar28 + -4;
      *(undefined4 *)(*param_1 + (uVar31 + param_1[2] * uVar31) * 4) =
           *(undefined4 *)(*param_3 + uVar31 * 4);
      bVar1 = 0 < (long)uVar31;
      uVar31 = uVar31 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar6 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c623ac  FUN_00c623ac  size=316

void FUN_00c623ac(undefined8 *param_1,long param_2,undefined8 *param_3,float *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  undefined1 auStack_60 [4];
  float local_5c;
  long local_58;
  
  puVar4 = auStack_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar9 = param_1[0xc];
  local_5c = *(float *)(param_2 + 0x18) * *param_4;
  if (uVar1 >> 0x3e != 0) goto LAB_00c624bc;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x8000 < uVar1) {
      pvVar5 = malloc(uVar1 * 4 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_00c62450;
      }
LAB_00c624bc:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar4 = auStack_60 + -(uVar1 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = puVar4;
    puVar11 = puVar4;
  }
  else {
    puVar4 = auStack_60;
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    puVar11 = (undefined1 *)0x0;
  }
LAB_00c62450:
  uVar8 = *param_3;
                    /* try { // try from 00c62454 to 00c6247b has its CatchHandler @ 00c624e8 */
  *(float **)(puVar4 + -0x10) = &local_5c;
  FUN_009a2fc4(uVar10,uVar2,uVar6,uVar9,puVar7,1,uVar8,1);
  if ((0x8000 < uVar1) && (puVar11 != (undefined1 *)0x0)) {
    free(*(void **)(puVar11 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c62508  FUN_00c62508  size=300

void FUN_00c62508(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  void *__s;
  ulong uVar6;
  ulong uVar7;
  undefined4 local_34;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = *(long *)(param_2 + 0x48);
  if ((*(long *)(param_2 + 0x10) != 0) && (lVar4 != 0)) {
    lVar5 = 0;
    if (lVar4 != 0) {
      lVar5 = 0x7fffffffffffffff / lVar4;
    }
    if (lVar5 < *(long *)(param_2 + 0x10)) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c6261c to 00c62633 has its CatchHandler @ 00c62634 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c62548 to 00c62577 has its CatchHandler @ 00c62634 */
  FUN_00887968(param_1);
  lVar4 = *(long *)(param_2 + 0x10);
  lVar5 = *(long *)(param_2 + 0x48);
  if ((param_1[1] != lVar4) || (param_1[2] != lVar5)) {
    FUN_00887968(param_1);
    lVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  __s = (void *)*param_1;
  uVar6 = lVar4 * lVar5;
  uVar1 = uVar6 + 3;
  if (-1 < (long)uVar6) {
    uVar1 = uVar6;
  }
  uVar7 = uVar1 & 0xfffffffffffffffc;
  if (3 < (long)uVar6) {
    uVar2 = uVar7;
    if ((long)uVar7 < 5) {
      uVar2 = 4;
    }
    memset(__s,0,uVar2 << 2);
  }
  if ((long)uVar7 < (long)uVar6) {
    memset((void *)((long)__s + uVar7 * 4),0,uVar6 * 4 + ((long)uVar1 >> 2) * -0x10);
  }
  local_34 = 0x3f800000;
                    /* try { // try from 00c625e8 to 00c625f7 has its CatchHandler @ 00c62634 */
  FUN_00c62650(param_1,param_2,param_2 + 0x38,&local_34);
  return;
}


// ==== 00c62650  FUN_00c62650  size=232

void FUN_00c62650(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long local_90;
  long local_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  long lStack_60;
  undefined4 local_54;
  long local_48;
  
  local_54 = *param_4;
  uVar2 = *param_2;
  lVar3 = param_2[1];
  uVar4 = param_2[6];
  lVar5 = param_3[2];
  lVar1 = lVar3;
  if ((long)param_2[2] <= lVar3) {
    lVar1 = param_2[2];
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = lVar1;
  local_78 = lVar5;
  lStack_70 = lVar3;
  local_48 = lVar5;
  FUN_009a6880(&lStack_70,&local_80,&local_48,1);
  local_68 = lStack_70 * local_80;
  lStack_60 = local_78 * lStack_70;
                    /* try { // try from 00c626d8 to 00c626fb has its CatchHandler @ 00c62738 */
  FUN_009a3b1c(lVar1,lVar5,lVar3,uVar2,uVar4,*param_3,param_3[6],*param_1,param_1[1],&local_54,
               &local_90);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  return;
}


// ==== 00c62774  FUN_00c62774  size=504

void FUN_00c62774(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *local_60;
  long local_58;
  long local_50;
  undefined4 local_44;
  
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_50 = 0;
  lVar12 = param_2[1];
  if (*(long *)(lVar12 + 0x10) != 0 || *(long *)(*param_2 + 8) != 0) {
                    /* try { // try from 00c627ac to 00c627b3 has its CatchHandler @ 00c62970 */
    FUN_00887968(&local_60);
    lVar12 = param_2[1];
  }
  puVar2 = local_60;
  uVar13 = local_58 * local_50;
  uVar6 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar6 = uVar13;
  }
  uVar14 = uVar6 & 0xfffffffffffffffc;
  if (3 < (long)uVar13) {
    uVar11 = uVar14;
    if ((long)uVar14 < 5) {
      uVar11 = 4;
    }
    memset(local_60,0,uVar11 << 2);
  }
  if ((long)uVar14 < (long)uVar13) {
    memset((void *)((long)puVar2 + uVar14 * 4),0,uVar13 * 4 + ((long)uVar6 >> 2) * -0x10);
  }
  local_44 = 0x3f800000;
                    /* try { // try from 00c62834 to 00c62843 has its CatchHandler @ 00c62970 */
  FUN_00c6298c(&local_60,*param_2,lVar12,&local_44);
  puVar2 = local_60;
  if ((param_1[1] != local_58) || (lVar12 = local_58, lVar3 = local_50, param_1[2] != local_50)) {
                    /* try { // try from 00c62864 to 00c6286b has its CatchHandler @ 00c6296c */
    FUN_00887968(param_1);
    lVar12 = param_1[1];
    lVar3 = param_1[2];
  }
  puVar4 = (undefined8 *)*param_1;
  uVar13 = lVar12 * lVar3;
  uVar6 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar6 = uVar13;
  }
  uVar6 = uVar6 & 0xfffffffffffffffc;
  if (3 < (long)uVar13) {
    lVar12 = 0;
    puVar8 = puVar4;
    puVar10 = puVar2;
    do {
      uVar15 = *puVar10;
      lVar12 = lVar12 + 4;
      puVar8[1] = puVar10[1];
      *puVar8 = uVar15;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + 2;
    } while (lVar12 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar13) {
    uVar14 = (long)uVar13 % 4;
    if (7 < uVar14) {
      lVar12 = uVar6 * 4;
      if (((long)puVar2 + uVar13 * 4 <= (ulong)((long)puVar4 + lVar12)) ||
         ((long)puVar4 + uVar13 * 4 <= (ulong)((long)puVar2 + lVar12))) {
        uVar9 = uVar14 & 0xfffffffffffffff8;
        uVar6 = uVar6 + uVar9;
        puVar10 = (undefined8 *)((long)puVar4 + lVar12 + 0x10);
        puVar8 = (undefined8 *)((long)puVar2 + lVar12 + 0x10);
        uVar11 = uVar9;
        do {
          puVar1 = puVar8 + -1;
          uVar15 = puVar8[-2];
          uVar17 = puVar8[1];
          uVar16 = *puVar8;
          uVar11 = uVar11 - 8;
          puVar8 = puVar8 + 4;
          puVar10[-1] = *puVar1;
          puVar10[-2] = uVar15;
          puVar10[1] = uVar17;
          *puVar10 = uVar16;
          puVar10 = puVar10 + 4;
        } while (uVar11 != 0);
        if (uVar14 == uVar9) goto LAB_00c62944;
      }
    }
    lVar12 = uVar13 - uVar6;
    puVar5 = (undefined4 *)((long)puVar4 + uVar6 * 4);
    puVar7 = (undefined4 *)((long)puVar2 + uVar6 * 4);
    do {
      lVar12 = lVar12 + -1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar12 != 0);
  }
LAB_00c62944:
  if (local_60 != (undefined8 *)0x0) {
    free((void *)local_60[-1]);
  }
  return;
}


// ==== 00c6298c  FUN_00c6298c  size=216

void FUN_00c6298c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  lVar2 = param_2[2];
  lVar3 = param_3[2];
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar1;
  local_70 = lVar3;
  lStack_68 = lVar2;
  local_48 = lVar3;
  FUN_009a6880(&lStack_68,&local_78,&local_48,1);
  local_60 = lStack_68 * local_78;
  lStack_58 = local_70 * lStack_68;
                    /* try { // try from 00c62a10 to 00c62a2b has its CatchHandler @ 00c62a64 */
  FUN_009a6094(lVar1,lVar3,lVar2,*param_2,param_2[2],*param_3,param_3[1],*param_1,param_1[1],
               &local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00c62aa0  FUN_00c62aa0  size=504

void FUN_00c62aa0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *local_60;
  long local_58;
  long local_50;
  undefined4 local_44;
  
  local_60 = (undefined8 *)0x0;
  local_58 = 0;
  local_50 = 0;
  lVar12 = param_2[1];
  if (*(long *)(lVar12 + 0x10) != 0 || *(long *)(*param_2 + 0x10) != 0) {
                    /* try { // try from 00c62ad8 to 00c62adf has its CatchHandler @ 00c62c9c */
    FUN_00887968(&local_60);
    lVar12 = param_2[1];
  }
  puVar2 = local_60;
  uVar13 = local_58 * local_50;
  uVar6 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar6 = uVar13;
  }
  uVar14 = uVar6 & 0xfffffffffffffffc;
  if (3 < (long)uVar13) {
    uVar11 = uVar14;
    if ((long)uVar14 < 5) {
      uVar11 = 4;
    }
    memset(local_60,0,uVar11 << 2);
  }
  if ((long)uVar14 < (long)uVar13) {
    memset((void *)((long)puVar2 + uVar14 * 4),0,uVar13 * 4 + ((long)uVar6 >> 2) * -0x10);
  }
  local_44 = 0x3f800000;
                    /* try { // try from 00c62b5c to 00c62b6f has its CatchHandler @ 00c62c9c */
  FUN_00c62cb8(&local_60,param_2,lVar12,&local_44);
  puVar2 = local_60;
  if ((param_1[1] != local_58) || (lVar12 = local_58, lVar3 = local_50, param_1[2] != local_50)) {
                    /* try { // try from 00c62b90 to 00c62b97 has its CatchHandler @ 00c62c98 */
    FUN_00887968(param_1);
    lVar12 = param_1[1];
    lVar3 = param_1[2];
  }
  puVar4 = (undefined8 *)*param_1;
  uVar13 = lVar12 * lVar3;
  uVar6 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar6 = uVar13;
  }
  uVar6 = uVar6 & 0xfffffffffffffffc;
  if (3 < (long)uVar13) {
    lVar12 = 0;
    puVar8 = puVar4;
    puVar10 = puVar2;
    do {
      uVar15 = *puVar10;
      lVar12 = lVar12 + 4;
      puVar8[1] = puVar10[1];
      *puVar8 = uVar15;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + 2;
    } while (lVar12 < (long)uVar6);
  }
  if ((long)uVar6 < (long)uVar13) {
    uVar14 = (long)uVar13 % 4;
    if (7 < uVar14) {
      lVar12 = uVar6 * 4;
      if (((long)puVar2 + uVar13 * 4 <= (ulong)((long)puVar4 + lVar12)) ||
         ((long)puVar4 + uVar13 * 4 <= (ulong)((long)puVar2 + lVar12))) {
        uVar9 = uVar14 & 0xfffffffffffffff8;
        uVar6 = uVar6 + uVar9;
        puVar10 = (undefined8 *)((long)puVar4 + lVar12 + 0x10);
        puVar8 = (undefined8 *)((long)puVar2 + lVar12 + 0x10);
        uVar11 = uVar9;
        do {
          puVar1 = puVar8 + -1;
          uVar15 = puVar8[-2];
          uVar17 = puVar8[1];
          uVar16 = *puVar8;
          uVar11 = uVar11 - 8;
          puVar8 = puVar8 + 4;
          puVar10[-1] = *puVar1;
          puVar10[-2] = uVar15;
          puVar10[1] = uVar17;
          *puVar10 = uVar16;
          puVar10 = puVar10 + 4;
        } while (uVar11 != 0);
        if (uVar14 == uVar9) goto LAB_00c62c70;
      }
    }
    lVar12 = uVar13 - uVar6;
    puVar5 = (undefined4 *)((long)puVar4 + uVar6 * 4);
    puVar7 = (undefined4 *)((long)puVar2 + uVar6 * 4);
    do {
      lVar12 = lVar12 + -1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar12 != 0);
  }
LAB_00c62c70:
  if (local_60 != (undefined8 *)0x0) {
    free((void *)local_60[-1]);
  }
  return;
}


// ==== 00c62cb8  FUN_00c62cb8  size=216

void FUN_00c62cb8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  param_2 = (undefined8 *)*param_2;
  lVar2 = param_2[2];
  lVar3 = param_3[2];
  lVar1 = lVar2;
  if ((long)param_2[1] <= lVar2) {
    lVar1 = param_2[1];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar2;
  local_70 = lVar3;
  local_68 = lVar1;
  local_48 = lVar3;
  FUN_009a6880(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 00c62d3c to 00c62d57 has its CatchHandler @ 00c62d90 */
  FUN_009a6fe0(lVar2,lVar3,lVar1,*param_2,param_2[2],*param_3,param_3[1],*param_1,param_1[1],
               &local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00c62dcc  FUN_00c62dcc  size=220

void FUN_00c62dcc(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long local_60;
  long lStack_58;
  undefined4 local_4c;
  long local_48;
  
  local_4c = *param_4;
  lVar2 = param_2[1];
  lVar3 = param_3[2];
  lVar1 = lVar2;
  if ((long)param_2[2] <= lVar2) {
    lVar1 = param_2[2];
  }
  local_88 = 0;
  local_80 = 0;
  local_78 = lVar2;
  local_70 = lVar3;
  local_68 = lVar1;
  local_48 = lVar3;
  FUN_009a6880(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 00c62e54 to 00c62e6f has its CatchHandler @ 00c62ea8 */
  FUN_009a796c(lVar2,lVar3,lVar1,*param_2,param_2[6],*param_3,param_3[1],*param_1,param_1[6],
               &local_4c,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00c62ee4  FUN_00c62ee4  size=972

void FUN_00c62ee4(undefined8 *param_1,long *param_2,undefined8 *param_3,ulong param_4)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long local_d8;
  long lStack_d0;
  long *local_c0;
  ulong uStack_b8;
  long local_a8;
  long local_a0;
  long lStack_98;
  long local_90;
  long *local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long *plStack_50;
  long local_48;
  ulong local_40;
  long local_38;
  
  if ((param_4 & 1) == 0) {
    bVar2 = false;
    lVar4 = param_1[3];
    lVar3 = param_2[2];
  }
  else {
    bVar2 = *(char *)(param_1 + 2) == '\0';
    lVar4 = param_1[3];
    lVar3 = param_2[2];
  }
  if ((lVar4 < 0x30) || (lVar3 < 2)) {
    FUN_00a52168(param_3);
    lVar4 = param_1[3];
    if (0 < lVar4) {
      if (bVar2) {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_88 = (long *)*param_1;
          local_38 = param_2[1];
          local_78 = lVar4 + lVar7;
          if (*(char *)(param_1 + 2) != '\0') {
            local_78 = lVar3;
          }
          lStack_60 = (local_88[1] - param_1[4]) - local_78;
          local_48 = local_38 - lStack_60;
          local_40 = param_2[2] - lStack_60;
          local_68 = *param_2 + local_48 * 4 + local_40 * local_38 * 4;
          local_70 = local_88[1];
          local_80 = local_78 + param_1[4] + 1;
          lStack_98 = local_70 - local_80;
          local_a0 = *local_88 + local_80 * 4 + local_70 * local_78 * 4;
          local_58 = lStack_60;
          plStack_50 = param_2;
          FUN_00c63464(&local_68,&local_a0,*(long *)param_1[1] + local_78 * 4,*param_3);
          lVar4 = param_1[3];
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar3 < lVar4);
      }
      else {
        lVar3 = 0;
        lVar7 = -1;
        do {
          local_88 = (long *)*param_1;
          local_38 = param_2[1];
          local_58 = param_2[2];
          local_78 = lVar4 + lVar7;
          if (*(char *)(param_1 + 2) != '\0') {
            local_78 = lVar3;
          }
          lStack_60 = (local_88[1] - param_1[4]) - local_78;
          local_48 = local_38 - lStack_60;
          local_40 = 0;
          local_68 = *param_2 + local_48 * 4;
          local_70 = local_88[1];
          local_80 = local_78 + param_1[4] + 1;
          lStack_98 = local_70 - local_80;
          local_a0 = *local_88 + local_80 * 4 + local_70 * local_78 * 4;
          plStack_50 = param_2;
          FUN_00c63464(&local_68,&local_a0,*(long *)param_1[1] + local_78 * 4,*param_3);
          lVar4 = param_1[3];
          lVar3 = lVar3 + 1;
          lVar7 = lVar7 + -1;
        } while (lVar3 < lVar4);
      }
    }
  }
  else {
    if (lVar4 < 0x60) {
      uVar1 = (int)lVar4 + 1;
      lVar3 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar3 = 0x30;
    }
    uVar5 = 0;
    if (bVar2) {
      do {
        if (*(char *)(param_1 + 2) == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_d0 = lVar4 - uVar5;
          uStack_b8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_d0 = uVar5 + lVar3;
          uStack_b8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_d0 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        plStack_50 = (long *)*param_1;
        lStack_d0 = lStack_d0 - uStack_b8;
        local_48 = param_1[4] + uStack_b8;
        lStack_60 = plStack_50[1] - local_48;
        local_68 = *plStack_50 + local_48 * 4 + plStack_50[1] * uStack_b8 * 4;
        local_38 = plStack_50[1];
        local_70 = param_2[1];
        local_80 = (local_48 + local_70) - plStack_50[1];
        lStack_98 = (plStack_50[1] - param_1[4]) - uStack_b8;
        local_a0 = *param_2 + local_80 * 4 + local_70 * local_80 * 4;
        local_c0 = (long *)param_1[1];
        local_d8 = *local_c0 + uStack_b8 * 4;
        local_a8 = local_c0[1];
        local_90 = lStack_98;
        local_88 = param_2;
        local_78 = local_80;
        local_58 = lStack_d0;
        local_40 = uStack_b8;
        FUN_00c632b0(&local_a0,&local_68,&local_d8,*(char *)(param_1 + 2) == '\0');
        lVar4 = param_1[3];
      } while ((long)uVar5 < lVar4);
    }
    else {
      do {
        if (*(char *)(param_1 + 2) == '\0') {
          uVar6 = (lVar4 - uVar5) - lVar3;
          lStack_d0 = lVar4 - uVar5;
          uStack_b8 = uVar6 & ((long)uVar6 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_d0 = uVar5 + lVar3;
          uStack_b8 = uVar5;
          if (lVar4 <= (long)(uVar5 + lVar3)) {
            lStack_d0 = lVar4;
          }
        }
        uVar5 = uVar5 + lVar3;
        plStack_50 = (long *)*param_1;
        lStack_d0 = lStack_d0 - uStack_b8;
        local_48 = param_1[4] + uStack_b8;
        lStack_60 = plStack_50[1] - local_48;
        local_68 = *plStack_50 + local_48 * 4 + plStack_50[1] * uStack_b8 * 4;
        local_38 = plStack_50[1];
        local_70 = param_2[1];
        local_90 = param_2[2];
        local_80 = (local_48 + local_70) - plStack_50[1];
        lStack_98 = (plStack_50[1] - param_1[4]) - uStack_b8;
        local_a0 = *param_2 + local_80 * 4;
        local_78 = 0;
        local_c0 = (long *)param_1[1];
        local_d8 = *local_c0 + uStack_b8 * 4;
        local_a8 = local_c0[1];
        local_88 = param_2;
        local_58 = lStack_d0;
        local_40 = uStack_b8;
        FUN_00c632b0(&local_a0,&local_68,&local_d8,*(char *)(param_1 + 2) == '\0');
        lVar4 = param_1[3];
      } while ((long)uVar5 < lVar4);
    }
  }
  return;
}


// ==== 00c632b0  FUN_00c632b0  size=356

void FUN_00c632b0(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long *local_120;
  long *plStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  long local_a8 [3];
  undefined8 *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_50 [3];
  undefined4 local_38 [2];
  
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
                    /* try { // try from 00c632dc to 00c632e7 has its CatchHandler @ 00c63454 */
  FUN_00887968(local_50,param_2[2],param_2[2]);
  if ((param_4 & 1) == 0) {
    FUN_00c61dfc(local_50,param_2,param_3);
  }
  else {
                    /* try { // try from 00c632ec to 00c6330f has its CatchHandler @ 00c63438 */
    FUN_00c61dfc(local_50,param_2,param_3);
  }
  local_60 = param_2[6];
  uStack_78 = param_2[3];
  local_80 = param_2[2];
  uStack_68 = param_2[5];
  local_70 = param_2[4];
  uStack_88 = param_2[1];
  local_90 = (undefined8 *)*param_2;
  local_f0 = param_2[6];
  uStack_108 = param_2[3];
  local_110 = param_2[2];
  uStack_f8 = param_2[5];
  local_100 = param_2[4];
  plStack_118 = (long *)param_2[1];
  local_120 = (long *)*param_2;
  local_b8 = param_1[6];
  uStack_d0 = param_1[3];
  local_d8 = param_1[2];
  uStack_c0 = param_1[5];
  local_c8 = param_1[4];
  uStack_e0 = param_1[1];
  local_e8 = (long *)*param_1;
                    /* try { // try from 00c6335c to 00c63367 has its CatchHandler @ 00c63434 */
  FUN_00c62508(local_a8,&local_120);
  local_120 = local_50;
  plStack_118 = local_a8;
  if ((param_4 & 1) == 0) {
                    /* try { // try from 00c63394 to 00c633a7 has its CatchHandler @ 00c63414 */
    FUN_00c62aa0(local_a8,&local_120,local_38,0);
  }
  else {
                    /* try { // try from 00c63378 to 00c6338b has its CatchHandler @ 00c63418 */
    FUN_00c62774(local_a8,&local_120,local_38,0);
  }
  local_e8 = local_a8;
  plStack_118 = (long *)uStack_88;
  local_120 = local_90;
  uStack_108 = uStack_78;
  local_110 = local_80;
  uStack_f8 = uStack_68;
  local_100 = local_70;
  local_f0 = local_60;
  local_38[0] = 0xbf800000;
                    /* try { // try from 00c633cc to 00c633df has its CatchHandler @ 00c6341c */
  FUN_00c62dcc(param_1,&local_120,local_a8,local_38);
  if (local_a8[0] != 0) {
    free(*(void **)(local_a8[0] + -8));
  }
  if (local_50[0] != 0) {
    free(*(void **)(local_50[0] + -8));
  }
  return;
}


// ==== 00c63464  FUN_00c63464  size=1056

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c63464(long *param_1,long *param_2,float *param_3,void *param_4)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  void *pvVar4;
  float *pfVar5;
  long lVar6;
  float *pfVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long local_250;
  long lStack_248;
  ulong uStack_240;
  long local_238;
  void *pvStack_230;
  long local_228;
  long lStack_220;
  long local_218;
  long lStack_210;
  long local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined4 local_1e4;
  long *local_1e0;
  long lStack_1d8;
  long local_1c8;
  long lStack_1c0;
  long local_1b8;
  long lStack_1b0;
  long local_1a0;
  long lStack_198;
  ulong local_190;
  long lStack_188;
  void *local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  long local_140;
  void *local_130 [2];
  ulong local_120;
  long *local_110;
  long *plStack_108;
  undefined8 local_100;
  long *local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  ulong local_c8;
  long lStack_c0;
  void *local_b8;
  long lStack_b0;
  ulong local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  lVar6 = param_1[1] + -1;
  if (lVar6 == 0) {
    local_250 = CONCAT44(local_250._4_4_,1.0 - *param_3);
    local_1a0 = *param_1;
    local_110 = &local_1a0;
    plStack_108 = &local_250;
    local_190 = param_1[6];
    local_100 = &local_1e0;
    local_f8 = param_1;
    FUN_00c63884(&local_110);
    goto LAB_00c63850;
  }
  if (*param_3 == 0.0) goto LAB_00c63850;
  uVar12 = param_1[2];
  local_250 = *param_1 + 4;
  lStack_220 = param_1[3];
  local_228 = param_1[2];
  lStack_210 = param_1[5];
  local_218 = param_1[4];
  local_208 = param_1[6];
  pvStack_230 = (void *)param_1[1];
  local_238 = *param_1;
  uStack_1f8 = _UNK_004114e8;
  local_200 = _DAT_004114e0;
  plStack_108 = (long *)param_2[1];
  local_110 = (long *)*param_2;
  lStack_e0 = param_2[6];
  local_e8 = param_2[5];
  lStack_f0 = param_2[4];
  local_f8 = (long *)param_2[3];
  uStack_80 = _UNK_004114e8;
  local_88 = _DAT_004114e0;
  uVar3 = uVar12;
  if ((((ulong)param_4 & 3) == 0) &&
     (uVar3 = (ulong)-((uint)param_4 >> 2) & 3, (long)uVar12 <= (long)uVar3)) {
    uVar3 = uVar12;
  }
  uVar13 = uVar12 - uVar3;
  uVar11 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar11 = uVar13;
  }
  lStack_248 = lVar6;
  uStack_240 = uVar12;
  local_1f0 = local_208;
  local_d8 = local_250;
  lStack_d0 = lVar6;
  local_c8 = uVar12;
  lStack_c0 = local_238;
  local_b8 = pvStack_230;
  lStack_b0 = local_228;
  local_a8 = lStack_220;
  lStack_a0 = local_218;
  local_98 = lStack_210;
  lStack_90 = local_208;
  local_78 = local_208;
  if (0 < (long)uVar3) {
    memset(param_4,0,uVar3 << 2);
  }
  lVar6 = (uVar11 & 0xfffffffffffffffc) + uVar3;
  if (3 < (long)uVar13) {
    lVar9 = lVar6;
    if (lVar6 <= (long)(uVar3 + 4)) {
      lVar9 = uVar3 + 4;
    }
    memset((void *)((long)param_4 + uVar3 * 4),0,(lVar9 + ~uVar3) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar6 < (long)uVar12) {
    memset((void *)((long)param_4 + lVar6 * 4),0,((long)uVar13 % 4) * 4);
  }
  lStack_198 = lStack_d0;
  local_1a0 = local_d8;
  lStack_188 = lStack_c0;
  local_190 = local_c8;
  lStack_158 = lStack_90;
  local_160 = local_98;
  uStack_148 = uStack_80;
  uStack_150 = local_88;
  lStack_178 = lStack_b0;
  local_180 = local_b8;
  lStack_168 = lStack_a0;
  lStack_170 = local_a8;
  local_1e4 = 0x3f800000;
  local_140 = local_78;
  lStack_1d8 = (long)plStack_108;
  local_1e0 = local_110;
  lStack_1b0 = lStack_e0;
  local_1b8 = local_e8;
  lStack_1c0 = lStack_f0;
  local_1c8 = (long)local_f8;
  local_130[0] = param_4;
  local_120 = uVar12;
  FUN_00c63a38(&local_1a0,&local_1e0,local_130,&local_1e4);
  pvVar4 = (void *)*param_1;
  lVar6 = param_1[6];
  if (0 < (long)uVar12) {
    uVar3 = 0;
    if ((uVar12 < 8) || (lVar6 != 1)) {
LAB_00c63710:
      lVar9 = uVar12 - uVar3;
      pfVar5 = (float *)((long)pvVar4 + uVar3 * lVar6 * 4);
      pfVar7 = (float *)((long)param_4 + uVar3 * 4);
      do {
        fVar14 = *pfVar5;
        lVar9 = lVar9 + -1;
        pfVar5 = pfVar5 + lVar6;
        *pfVar7 = fVar14 + *pfVar7;
        pfVar7 = pfVar7 + 1;
      } while (lVar9 != 0);
    }
    else {
      if ((param_4 < (void *)((long)pvVar4 + uVar12 * 4)) &&
         (pvVar4 < (void *)((long)param_4 + uVar12 * 4))) {
        uVar3 = 0;
        goto LAB_00c63710;
      }
      uVar3 = uVar12 & 0xfffffffffffffff8;
      puVar8 = (undefined8 *)((long)param_4 + 0x10);
      puVar10 = (undefined8 *)((long)pvVar4 + 0x10);
      uVar11 = uVar3;
      do {
        puVar2 = puVar10 + -1;
        uVar15 = puVar10[-2];
        uVar17 = puVar10[1];
        uVar16 = *puVar10;
        uVar11 = uVar11 - 8;
        puVar10 = puVar10 + 4;
        puVar8[-1] = CONCAT44((float)((ulong)*puVar2 >> 0x20) + (float)((ulong)puVar8[-1] >> 0x20),
                              (float)*puVar2 + (float)puVar8[-1]);
        puVar8[-2] = CONCAT44((float)((ulong)uVar15 >> 0x20) + (float)((ulong)puVar8[-2] >> 0x20),
                              (float)uVar15 + (float)puVar8[-2]);
        puVar8[1] = CONCAT44((float)((ulong)uVar17 >> 0x20) + (float)((ulong)puVar8[1] >> 0x20),
                             (float)uVar17 + (float)puVar8[1]);
        *puVar8 = CONCAT44((float)((ulong)uVar16 >> 0x20) + (float)((ulong)*puVar8 >> 0x20),
                           (float)uVar16 + (float)*puVar8);
        puVar8 = puVar8 + 4;
      } while (uVar11 != 0);
      if (uVar12 != uVar3) goto LAB_00c63710;
    }
    pvVar4 = (void *)*param_1;
    lVar6 = param_1[6];
  }
  uVar3 = param_1[2];
  fVar14 = *param_3;
  if (0 < (long)uVar3) {
    uVar11 = 0;
    if ((uVar3 < 8) || (lVar6 != 1)) {
LAB_00c637d8:
      lVar9 = uVar3 - uVar11;
      pfVar5 = (float *)((long)pvVar4 + uVar11 * lVar6 * 4);
      pfVar7 = (float *)((long)param_4 + uVar11 * 4);
      do {
        lVar9 = lVar9 + -1;
        *pfVar5 = *pfVar5 - *pfVar7 * fVar14;
        pfVar5 = pfVar5 + lVar6;
        pfVar7 = pfVar7 + 1;
      } while (lVar9 != 0);
    }
    else {
      if ((pvVar4 < (void *)((long)param_4 + uVar3 * 4)) &&
         (param_4 < (void *)((long)pvVar4 + uVar3 * 4))) {
        uVar11 = 0;
        goto LAB_00c637d8;
      }
      uVar11 = uVar3 & 0xfffffffffffffff8;
      puVar8 = (undefined8 *)((long)pvVar4 + 0x10);
      puVar10 = (undefined8 *)((long)param_4 + 0x10);
      uVar13 = uVar11;
      do {
        puVar2 = puVar10 + -1;
        uVar15 = puVar10[-2];
        uVar17 = puVar10[1];
        uVar16 = *puVar10;
        uVar13 = uVar13 - 8;
        puVar10 = puVar10 + 4;
        puVar8[-1] = CONCAT44((float)((ulong)puVar8[-1] >> 0x20) -
                              fVar14 * (float)((ulong)*puVar2 >> 0x20),
                              (float)puVar8[-1] - fVar14 * (float)*puVar2);
        puVar8[-2] = CONCAT44((float)((ulong)puVar8[-2] >> 0x20) -
                              fVar14 * (float)((ulong)uVar15 >> 0x20),
                              (float)puVar8[-2] - fVar14 * (float)uVar15);
        puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                             fVar14 * (float)((ulong)uVar17 >> 0x20),
                             (float)puVar8[1] - fVar14 * (float)uVar17);
        *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) - fVar14 * (float)((ulong)uVar16 >> 0x20)
                           ,(float)*puVar8 - fVar14 * (float)uVar16);
        puVar8 = puVar8 + 4;
      } while (uVar13 != 0);
      if (uVar3 != uVar11) goto LAB_00c637d8;
    }
    fVar14 = *param_3;
  }
  lStack_f0 = param_2[1];
  local_f8 = (long *)*param_2;
  plStack_108 = (long *)param_2[1];
  local_100 = (long **)CONCAT44(fVar14,(undefined4)local_100);
  local_d8 = param_2[4];
  lStack_e0 = param_2[3];
  local_c8 = param_2[6];
  lStack_d0 = param_2[5];
  local_b8 = param_4;
  local_a8 = uVar12;
  FUN_00c63b94(&local_250,&local_110,&local_b8,&local_1a0,&local_1e0);
LAB_00c63850:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c63884  FUN_00c63884  size=436

void FUN_00c63884(long *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar7 = (ulong *)param_1[3];
  if ((*puVar7 & 3) == 0) {
    uVar4 = puVar7[2];
    if (0 < (long)uVar4) {
      uVar2 = puVar7[6];
      uVar9 = puVar7[1];
      uVar11 = (ulong)-((uint)*puVar7 >> 2) & 3;
      uVar6 = 0;
      if ((long)uVar9 <= (long)uVar11) {
        uVar11 = uVar9;
      }
      do {
        if (0 < (long)uVar11) {
          uVar13 = 0;
          do {
            lVar3 = *(long *)*param_1;
            lVar5 = (uVar13 + uVar6 * ((long *)*param_1)[2]) * 4;
            uVar13 = uVar13 + 1;
            *(float *)(lVar3 + lVar5) = *(float *)param_1[1] * *(float *)(lVar3 + lVar5);
          } while (uVar11 != uVar13);
        }
        uVar12 = uVar9 - uVar11 & 0xfffffffffffffffc;
        lVar3 = uVar12 + uVar11;
        uVar13 = uVar11;
        if (0 < (long)uVar12) {
          do {
            lVar5 = *(long *)*param_1;
            fVar14 = *(float *)param_1[1];
            lVar8 = (uVar13 + uVar6 * ((long *)*param_1)[2]) * 4;
            puVar1 = (undefined8 *)(lVar5 + lVar8);
            uVar16 = puVar1[1];
            uVar15 = *puVar1;
            uVar13 = uVar13 + 4;
            puVar1 = (undefined8 *)(lVar5 + lVar8);
            puVar1[1] = CONCAT44((float)((ulong)uVar16 >> 0x20) * fVar14,(float)uVar16 * fVar14);
            *puVar1 = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar14,(float)uVar15 * fVar14);
          } while ((long)uVar13 < lVar3);
        }
        for (; lVar3 < (long)uVar9; lVar3 = lVar3 + 1) {
          lVar5 = *(long *)*param_1;
          lVar8 = (lVar3 + uVar6 * ((long *)*param_1)[2]) * 4;
          *(float *)(lVar5 + lVar8) = *(float *)param_1[1] * *(float *)(lVar5 + lVar8);
        }
        uVar13 = (long)(uVar11 + ((ulong)(uint)-(int)uVar2 & 3)) % 4;
        uVar6 = uVar6 + 1;
        uVar11 = uVar9;
        if ((long)uVar13 <= (long)uVar9) {
          uVar11 = uVar13;
        }
      } while (uVar6 != uVar4);
    }
  }
  else if (0 < (long)puVar7[2]) {
    lVar3 = 0;
    do {
      if (0 < (long)puVar7[1]) {
        lVar5 = 0;
        do {
          lVar8 = *(long *)*param_1;
          lVar10 = (lVar5 + lVar3 * ((long *)*param_1)[2]) * 4;
          lVar5 = lVar5 + 1;
          *(float *)(lVar8 + lVar10) = *(float *)param_1[1] * *(float *)(lVar8 + lVar10);
          puVar7 = (ulong *)param_1[3];
        } while (lVar5 < (long)puVar7[1]);
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 < (long)puVar7[2]);
  }
  return;
}


// ==== 00c63a38  FUN_00c63a38  size=316

void FUN_00c63a38(undefined8 *param_1,ulong *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined1 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined1 auStack_90 [8];
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  undefined8 uStack_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar6 = param_2[1];
  if (uVar6 >> 0x3e != 0) goto LAB_00c63b48;
  puVar1 = (undefined1 *)*param_1;
  uVar4 = param_1[1];
  uVar5 = param_1[2];
  uVar8 = param_1[0xc];
  local_88 = (undefined1 *)*param_2;
  uVar9 = *param_4;
  if (local_88 == (undefined1 *)0x0) {
    if (0x8000 < uVar6) {
      pvVar3 = malloc(uVar6 * 4 + 0x10);
      if (pvVar3 != (void *)0x0) {
        local_88 = (undefined1 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_88 + -8) = pvVar3;
        puVar7 = local_88;
        if (local_88 != (undefined1 *)0x0) goto LAB_00c63ad8;
      }
LAB_00c63b48:
      uVar4 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    local_88 = auStack_90 + -(uVar6 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar7 = local_88;
  }
  else {
    puVar7 = (undefined1 *)0x0;
  }
LAB_00c63ad8:
  uStack_80 = 1;
                    /* try { // try from 00c63ae8 to 00c63b03 has its CatchHandler @ 00c63b74 */
  local_78 = puVar1;
  uStack_70 = uVar8;
  FUN_00a3510c(uVar9,uVar5,uVar4,&local_78,&local_88,*param_3,1);
  if ((0x8000 < uVar6) && (puVar7 != (undefined1 *)0x0)) {
    free(*(void **)(puVar7 + -8));
  }
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c63b94  FUN_00c63b94  size=1000

void FUN_00c63b94(long *param_1,long param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  float *pfVar11;
  long lVar12;
  float *pfVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 *puVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  float fVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  long alStack_50 [2];
  
  lVar5 = tpidr_el0;
  alStack_50[1] = *(long *)(lVar5 + 0x28);
  uVar15 = *(ulong *)(param_2 + 0x20);
  lVar27 = *param_3;
  uVar26 = uVar15 * 4;
  if (uVar26 < 0x20001) {
    puVar14 = (undefined8 *)((long)alStack_50 - (uVar26 + 0x1e & 0xfffffffffffffff0));
  }
  else {
    pvVar7 = malloc(uVar26 + 0x10);
    if (pvVar7 == (void *)0x0) {
LAB_00c63f50:
      uVar9 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar9,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar14 = (undefined8 *)((long)pvVar7 + 0x10U & 0xfffffffffffffff0);
    puVar14[-1] = pvVar7;
    if (puVar14 == (undefined8 *)0x0) goto LAB_00c63f50;
    uVar15 = *(ulong *)(param_2 + 0x20);
  }
  fVar28 = *(float *)(param_2 + 0x14);
  puVar16 = *(undefined8 **)(param_2 + 0x18);
  uVar24 = uVar15 + 3;
  if (-1 < (long)uVar15) {
    uVar24 = uVar15;
  }
  uVar18 = uVar24 & 0xfffffffffffffffc;
  if (3 < (long)uVar15) {
    lVar20 = 0;
    puVar8 = puVar14;
    puVar23 = puVar16;
    do {
      uVar9 = *puVar23;
      lVar20 = lVar20 + 4;
      puVar8[1] = CONCAT44(fVar28 * (float)((ulong)puVar23[1] >> 0x20),fVar28 * (float)puVar23[1]);
      *puVar8 = CONCAT44(fVar28 * (float)((ulong)uVar9 >> 0x20),fVar28 * (float)uVar9);
      puVar8 = puVar8 + 2;
      puVar23 = puVar23 + 2;
    } while (lVar20 < (long)uVar18);
  }
  uVar4 = (long)uVar15 % 4;
  if (uVar4 != 0 && (long)uVar4 < 0 == SBORROW8(uVar15,uVar18)) {
    if (7 < uVar4) {
      uVar10 = (long)puVar16 + uVar18 * 4;
      if (((undefined8 *)((long)puVar16 + uVar15 * 4) <= puVar14 + ((long)uVar24 >> 2) * 2) ||
         ((long)puVar14 + uVar15 * 4 <= uVar10)) {
        uVar21 = uVar4 & 0xfffffffffffffff8;
        puVar8 = puVar14 + ((long)uVar24 >> 2) * 2 + 2;
        uVar18 = uVar18 + uVar21;
        puVar23 = (undefined8 *)(uVar10 + 0x10);
        uVar24 = uVar21;
        do {
          puVar6 = puVar23 + -1;
          uVar9 = puVar23[-2];
          uVar30 = puVar23[1];
          uVar29 = *puVar23;
          uVar24 = uVar24 - 8;
          puVar23 = puVar23 + 4;
          puVar8[-1] = CONCAT44(fVar28 * (float)((ulong)*puVar6 >> 0x20),fVar28 * (float)*puVar6);
          puVar8[-2] = CONCAT44(fVar28 * (float)((ulong)uVar9 >> 0x20),fVar28 * (float)uVar9);
          puVar8[1] = CONCAT44(fVar28 * (float)((ulong)uVar30 >> 0x20),fVar28 * (float)uVar30);
          *puVar8 = CONCAT44(fVar28 * (float)((ulong)uVar29 >> 0x20),fVar28 * (float)uVar29);
          puVar8 = puVar8 + 4;
        } while (uVar24 != 0);
        if (uVar4 == uVar21) goto LAB_00c63cf0;
      }
    }
    lVar20 = uVar15 - uVar18;
    pfVar11 = (float *)((long)puVar16 + uVar18 * 4);
    pfVar13 = (float *)((long)puVar14 + uVar18 * 4);
    do {
      lVar20 = lVar20 + -1;
      *pfVar13 = fVar28 * *pfVar11;
      pfVar11 = pfVar11 + 1;
      pfVar13 = pfVar13 + 1;
    } while (lVar20 != 0);
  }
LAB_00c63cf0:
  lVar20 = param_1[2];
  if (0 < lVar20) {
    lVar17 = 0;
    lVar19 = 0;
    do {
      lVar22 = param_1[0xc];
      lVar3 = *param_1;
      uVar24 = param_1[1];
      uVar15 = lVar3 + lVar22 * lVar19 * 4;
      uVar18 = uVar24;
      if (((uVar15 & 3) == 0) &&
         (uVar18 = (ulong)-((uint)uVar15 >> 2) & 3, (long)uVar24 <= (long)uVar18)) {
        uVar18 = uVar24;
      }
      lVar25 = lVar19 * 4;
      fVar28 = *(float *)(lVar27 + lVar25);
      uVar10 = uVar24 - uVar18;
      uVar4 = uVar10 + 3;
      if (-1 < (long)uVar10) {
        uVar4 = uVar10;
      }
      if (0 < (long)uVar18) {
        if ((uVar18 < 8) ||
           ((uVar15 < (long)puVar14 + uVar18 * 4 &&
            (puVar14 < (undefined8 *)(lVar3 + uVar18 * 4 + lVar22 * lVar25))))) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar18 & 0xfffffffffffffff8;
          puVar16 = (undefined8 *)(lVar3 + lVar22 * lVar17 + 0x10);
          uVar21 = uVar15;
          puVar8 = puVar14 + 2;
          do {
            puVar23 = puVar8 + -1;
            uVar9 = puVar8[-2];
            uVar30 = puVar8[1];
            uVar29 = *puVar8;
            uVar21 = uVar21 - 8;
            puVar8 = puVar8 + 4;
            puVar16[-1] = CONCAT44((float)((ulong)puVar16[-1] >> 0x20) -
                                   fVar28 * (float)((ulong)*puVar23 >> 0x20),
                                   (float)puVar16[-1] - fVar28 * (float)*puVar23);
            puVar16[-2] = CONCAT44((float)((ulong)puVar16[-2] >> 0x20) -
                                   fVar28 * (float)((ulong)uVar9 >> 0x20),
                                   (float)puVar16[-2] - fVar28 * (float)uVar9);
            puVar16[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) -
                                  fVar28 * (float)((ulong)uVar30 >> 0x20),
                                  (float)puVar16[1] - fVar28 * (float)uVar30);
            *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) -
                                fVar28 * (float)((ulong)uVar29 >> 0x20),
                                (float)*puVar16 - fVar28 * (float)uVar29);
            puVar16 = puVar16 + 4;
          } while (uVar21 != 0);
          if (uVar18 == uVar15) goto LAB_00c63dc0;
        }
        lVar12 = uVar18 - uVar15;
        pfVar11 = (float *)((long)puVar14 + uVar15 * 4);
        pfVar13 = (float *)(lVar3 + uVar15 * 4 + lVar22 * lVar17);
        do {
          lVar12 = lVar12 + -1;
          *pfVar13 = *pfVar13 - *pfVar11 * fVar28;
          pfVar11 = pfVar11 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar12 != 0);
      }
LAB_00c63dc0:
      lVar12 = (uVar4 & 0xfffffffffffffffc) + uVar18;
      if (3 < (long)uVar10) {
        puVar16 = (undefined8 *)((long)puVar14 + uVar18 * 4);
        puVar8 = (undefined8 *)(lVar3 + uVar18 * 4 + lVar22 * lVar17);
        uVar15 = uVar18;
        do {
          uVar9 = *puVar16;
          uVar15 = uVar15 + 4;
          puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                               fVar28 * (float)((ulong)puVar16[1] >> 0x20),
                               (float)puVar8[1] - fVar28 * (float)puVar16[1]);
          *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) -
                             fVar28 * (float)((ulong)uVar9 >> 0x20),
                             (float)*puVar8 - fVar28 * (float)uVar9);
          puVar16 = puVar16 + 2;
          puVar8 = puVar8 + 2;
        } while ((long)uVar15 < lVar12);
      }
      if (lVar12 < (long)uVar24) {
        uVar10 = (long)uVar10 % 4;
        if (7 < uVar10) {
          lVar1 = lVar3 + (uVar18 + (uVar4 & 0xfffffffffffffffc)) * 4;
          lVar2 = ((long)uVar4 >> 2) * 0x10 + uVar18 * 4;
          if (((long)puVar14 + uVar24 * 4 <= (ulong)(lVar1 + lVar22 * lVar25)) ||
             (lVar3 + uVar24 * 4 + lVar22 * lVar25 <= (ulong)((long)puVar14 + lVar2))) {
            uVar18 = uVar10 & 0xfffffffffffffff8;
            lVar12 = lVar12 + uVar18;
            puVar16 = (undefined8 *)(lVar1 + lVar22 * lVar17 + 0x10);
            puVar8 = (undefined8 *)((long)(puVar14 + 2) + lVar2);
            uVar15 = uVar18;
            do {
              puVar23 = puVar8 + -1;
              uVar9 = puVar8[-2];
              uVar30 = puVar8[1];
              uVar29 = *puVar8;
              uVar15 = uVar15 - 8;
              puVar8 = puVar8 + 4;
              puVar16[-1] = CONCAT44((float)((ulong)puVar16[-1] >> 0x20) -
                                     fVar28 * (float)((ulong)*puVar23 >> 0x20),
                                     (float)puVar16[-1] - fVar28 * (float)*puVar23);
              puVar16[-2] = CONCAT44((float)((ulong)puVar16[-2] >> 0x20) -
                                     fVar28 * (float)((ulong)uVar9 >> 0x20),
                                     (float)puVar16[-2] - fVar28 * (float)uVar9);
              puVar16[1] = CONCAT44((float)((ulong)puVar16[1] >> 0x20) -
                                    fVar28 * (float)((ulong)uVar30 >> 0x20),
                                    (float)puVar16[1] - fVar28 * (float)uVar30);
              *puVar16 = CONCAT44((float)((ulong)*puVar16 >> 0x20) -
                                  fVar28 * (float)((ulong)uVar29 >> 0x20),
                                  (float)*puVar16 - fVar28 * (float)uVar29);
              puVar16 = puVar16 + 4;
            } while (uVar15 != 0);
            if (uVar10 == uVar18) goto LAB_00c63d0c;
          }
        }
        lVar25 = uVar24 - lVar12;
        pfVar11 = (float *)(lVar3 + lVar12 * 4 + lVar22 * lVar17);
        pfVar13 = (float *)((long)puVar14 + lVar12 * 4);
        do {
          lVar25 = lVar25 + -1;
          *pfVar11 = *pfVar11 - *pfVar13 * fVar28;
          pfVar11 = pfVar11 + 1;
          pfVar13 = pfVar13 + 1;
        } while (lVar25 != 0);
      }
LAB_00c63d0c:
      lVar19 = lVar19 + 1;
      lVar17 = lVar17 + 4;
    } while (lVar19 != lVar20);
  }
  if (0x20000 < uVar26) {
    free((void *)puVar14[-1]);
  }
  if (*(long *)(lVar5 + 0x28) != alStack_50[1]) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c63f7c  FUN_00c63f7c  size=208

void FUN_00c63f7c(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_18 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = *(long *)(param_2 + 0x10);
  if ((*(long *)(param_2 + 8) != 0) && (lVar3 != 0)) {
    lVar1 = 0;
    if (lVar3 != 0) {
      lVar1 = 0x7fffffffffffffff / lVar3;
    }
    if (lVar1 < *(long *)(param_2 + 8)) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c6400c to 00c64023 has its CatchHandler @ 00c6404c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c63fb4 to 00c63fef has its CatchHandler @ 00c6404c */
  FUN_00887968(param_1);
  lVar3 = *(long *)(param_2 + 0x10);
  if ((*(long *)(param_2 + 8) != 0) && (lVar3 != 0)) {
    lVar1 = 0;
    if (lVar3 != 0) {
      lVar1 = 0x7fffffffffffffff / lVar3;
    }
    if (lVar1 < *(long *)(param_2 + 8)) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c64034 to 00c6404b has its CatchHandler @ 00c6404c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  FUN_00887968(param_1);
  FUN_00c64068(param_1,param_2,auStack_18);
  return;
}


// ==== 00c64068  FUN_00c64068  size=416

void FUN_00c64068(long *param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined4 *puVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  lVar1 = *param_2;
  uVar4 = param_2[1];
  lVar20 = param_2[6];
  lVar5 = param_2[2];
  if ((param_1[1] != uVar4) || (param_1[2] != lVar5)) {
    FUN_00887968(param_1);
    uVar4 = param_1[1];
    lVar5 = param_1[2];
  }
  if (0 < lVar5) {
    lVar14 = *param_1;
    lVar12 = 0;
    lVar5 = 0;
    uVar13 = 0;
    puVar15 = (undefined8 *)(lVar1 + 0x10);
    puVar16 = (undefined8 *)(lVar14 + 0x10);
    lVar17 = lVar14;
    uVar19 = uVar4;
    do {
      uVar3 = uVar19;
      if ((long)uVar13 <= (long)uVar19) {
        uVar3 = uVar13;
      }
      if ((long)uVar3 < 1) {
        uVar3 = 0;
        if (-1 < (long)-uVar19) goto LAB_00c641f0;
      }
      else {
        if (uVar3 < 8) {
LAB_00c64144:
          uVar6 = 0;
LAB_00c64148:
          if ((long)uVar13 <= (long)uVar19) {
            uVar19 = uVar13;
          }
          lVar7 = uVar19 - uVar6;
          puVar8 = (undefined4 *)(lVar14 + (uVar6 + lVar12) * 4);
          puVar18 = (undefined4 *)(lVar1 + (uVar6 + lVar5) * 4);
          do {
            lVar7 = lVar7 + -1;
            *puVar8 = *puVar18;
            puVar8 = puVar8 + 1;
            puVar18 = puVar18 + 1;
          } while (lVar7 != 0);
        }
        else {
          uVar6 = lVar14 + uVar4 * uVar13 * 4;
          uVar9 = lVar1 + lVar20 * uVar13 * 4;
          if ((uVar6 < uVar9 + uVar3 * 4) && (uVar9 < uVar6 + uVar3 * 4)) goto LAB_00c64144;
          uVar9 = uVar19;
          if ((long)uVar13 <= (long)uVar19) {
            uVar9 = uVar13;
          }
          uVar6 = uVar3 & 0xfffffffffffffff8;
          uVar9 = uVar9 & 0xfffffffffffffff8;
          puVar10 = puVar15;
          puVar11 = puVar16;
          do {
            puVar2 = puVar10 + -1;
            uVar21 = puVar10[-2];
            uVar23 = puVar10[1];
            uVar22 = *puVar10;
            uVar9 = uVar9 - 8;
            puVar10 = puVar10 + 4;
            puVar11[-1] = *puVar2;
            puVar11[-2] = uVar21;
            puVar11[1] = uVar23;
            *puVar11 = uVar22;
            puVar11 = puVar11 + 4;
          } while (uVar9 != 0);
          if (uVar3 != uVar6) goto LAB_00c64148;
        }
        uVar19 = param_1[1];
        if ((long)uVar19 <= (long)uVar3) goto LAB_00c641f0;
      }
      *(undefined4 *)(lVar14 + (uVar3 + uVar3 * uVar4) * 4) =
           *(undefined4 *)(lVar1 + (uVar3 + uVar3 * lVar20) * 4);
      while( true ) {
        uVar19 = param_1[1];
        uVar3 = uVar3 + 1;
LAB_00c641f0:
        if ((long)uVar19 <= (long)uVar3) break;
        *(undefined4 *)(lVar17 + uVar3 * 4) = 0;
      }
      uVar13 = uVar13 + 1;
      puVar16 = (undefined8 *)((long)puVar16 + uVar4 * 4);
      puVar15 = (undefined8 *)((long)puVar15 + lVar20 * 4);
      lVar5 = lVar5 + lVar20;
      lVar12 = lVar12 + uVar4;
      lVar17 = lVar17 + uVar4 * 4;
    } while ((long)uVar13 < param_1[2]);
  }
  return;
}


// ==== 00c64208  FUN_00c64208  size=420

void FUN_00c64208(long *param_1,long *param_2,long *param_3,undefined4 *param_4)

{
  long lVar1;
  undefined4 uVar2;
  long local_a0 [3];
  long *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  long local_60;
  long local_58;
  long *local_50;
  long local_48;
  long local_40;
  long lStack_38;
  
  if (((param_2[2] != 0) && (param_2[1] != 0)) && (lVar1 = *param_3, *(long *)(lVar1 + 8) != 0)) {
    local_58 = param_1[2];
    local_50 = param_1;
    if (local_58 == 1) {
      local_68 = *param_1;
      local_60 = param_1[1];
      local_48 = 0;
      local_a0[1] = 0;
      local_a0[2] = 0;
      local_40 = 0;
      local_88 = *(long **)(lVar1 + 0x10);
      local_a0[0] = lVar1;
      lStack_38 = local_60;
      FUN_00c68990(&local_68,param_2,local_a0,param_4);
    }
    else if (param_1[1] == 1) {
      local_68 = *param_1;
      local_48 = 0;
      local_40 = 0;
      lStack_38 = 1;
      local_70 = 1;
      local_a0[0] = *param_2;
      uStack_80 = 0;
      local_78 = 0;
      local_a0[2] = param_2[2];
      local_88 = param_2;
      FUN_00c68ab8(&local_68,local_a0,param_3,param_4);
    }
    else {
      FUN_00c68efc(local_a0,param_3);
      uVar2 = *param_4;
      local_58 = param_1[1];
      local_50 = (long *)param_1[2];
      local_48 = param_2[2];
      local_68 = 0;
      local_60 = 0;
                    /* try { // try from 00c64310 to 00c64317 has its CatchHandler @ 00c643f4 */
      FUN_00c67744(&local_48,&local_58,&local_50,1);
      local_40 = local_48 * local_58;
      lStack_38 = (long)local_50 * local_48;
      lVar1 = local_a0[2];
      if (*(long *)(*param_3 + 8) != -1) {
        lVar1 = *(long *)(*param_3 + 8);
      }
                    /* try { // try from 00c64350 to 00c64363 has its CatchHandler @ 00c643ac */
      FUN_00c68fc8(uVar2,param_2[1],lVar1,param_2[2],*param_2,param_2[1],local_a0[0],local_a0[2],
                   *param_1,param_1[1],&local_68,0);
      if (local_68 != 0) {
        free(*(void **)(local_68 + -8));
      }
      if (local_60 != 0) {
        free(*(void **)(local_60 + -8));
      }
      if (local_a0[0] != 0) {
        free(*(void **)(local_a0[0] + -8));
      }
    }
  }
  return;
}


// ==== 00c64410  FUN_00c64410  size=240

void FUN_00c64410(undefined8 *param_1,long *param_2,undefined8 param_3)

{
  undefined8 *local_a8;
  undefined8 **ppuStack_a0;
  undefined8 local_98;
  undefined8 *puStack_90;
  undefined8 local_88;
  long lStack_80;
  undefined8 *local_78;
  long local_70 [4];
  undefined8 uStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_78 = (undefined8 *)*param_2;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[0] = 0;
  local_a8 = (undefined8 *)param_2[1];
  if (local_a8[1] != 0 || local_a8[2] != 0) {
                    /* try { // try from 00c64450 to 00c6446b has its CatchHandler @ 00c64520 */
    FUN_00887968(local_70);
    local_a8 = (undefined8 *)param_2[1];
  }
  FUN_00c64744(&local_a8,local_70);
  local_70[3] = *local_78;
  uStack_50 = local_78[1];
  local_48 = local_70[0];
  uStack_40 = local_70[2];
  local_38 = *(undefined8 *)(*param_2 + 0x10);
  lStack_80 = *(long *)(*param_2 + 8);
  if ((param_1[1] != lStack_80) || (param_1[2] != *(long *)(param_2[1] + 8))) {
                    /* try { // try from 00c644b0 to 00c644b7 has its CatchHandler @ 00c64500 */
    FUN_00887968(param_1);
    lStack_80 = param_1[1];
  }
  local_88 = *param_1;
  local_a8 = &local_88;
  ppuStack_a0 = &local_78;
                    /* try { // try from 00c644d4 to 00c644db has its CatchHandler @ 00c64504 */
  local_98 = param_3;
  puStack_90 = param_1;
  FUN_00c64530(&local_a8);
  if (local_70[0] != 0) {
    free(*(void **)(local_70[0] + -8));
  }
  return;
}


// ==== 00c64530  FUN_00c64530  size=532

void FUN_00c64530(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  float *pfVar3;
  float *pfVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  
  lVar7 = *(long *)(param_1[3] + 0x10);
  if (0 < lVar7) {
    lVar9 = *(long *)(param_1[3] + 8);
    lVar10 = 0;
    lVar8 = 0;
    do {
      if (0 < lVar10) {
        lVar12 = 0;
        do {
          plVar13 = (long *)param_1[1];
          lVar14 = plVar13[2];
          if (lVar14 == 0) {
            fVar15 = 0.0;
          }
          else {
            lVar2 = *(long *)*plVar13;
            fVar15 = *(float *)(lVar2 + lVar12 * 4) * *(float *)(plVar13[1] + lVar8 * 4);
            if (1 < lVar14) {
              lVar6 = ((long *)*plVar13)[1];
              lVar14 = lVar14 + -1;
              pfVar4 = (float *)(plVar13[1] + lVar8 * 4);
              pfVar3 = (float *)(lVar2 + (lVar6 + lVar12) * 4);
              do {
                pfVar4 = pfVar4 + plVar13[3];
                fVar18 = *pfVar3;
                lVar14 = lVar14 + -1;
                pfVar3 = pfVar3 + lVar6;
                fVar15 = fVar18 + *pfVar4 * fVar15;
              } while (lVar14 != 0);
            }
          }
          lVar14 = lVar12 + ((long *)*param_1)[1] * lVar8;
          lVar12 = lVar12 + 1;
          *(float *)(*(long *)*param_1 + lVar14 * 4) = fVar15;
        } while (lVar12 != lVar10);
      }
      uVar11 = lVar9 - lVar10 & 0xfffffffffffffffc;
      lVar14 = uVar11 + lVar10;
      lVar12 = lVar10;
      if (0 < (long)uVar11) {
        do {
          lVar2 = param_1[1];
          lVar6 = *(long *)(lVar2 + 0x40);
          if (lVar6 < 1) {
            uVar16 = 0;
            uVar17 = 0;
          }
          else {
            uVar16 = 0;
            uVar17 = 0;
            pfVar4 = (float *)(*(long *)(lVar2 + 0x30) + lVar8 * 4);
            puVar5 = (undefined8 *)(*(long *)(lVar2 + 0x20) + lVar12 * 4);
            do {
              puVar1 = puVar5 + 1;
              uVar19 = *puVar5;
              fVar15 = *pfVar4;
              pfVar4 = pfVar4 + *(long *)(lVar2 + 0x38);
              lVar6 = lVar6 + -1;
              puVar5 = (undefined8 *)((long)puVar5 + *(long *)(lVar2 + 0x28) * 4);
              uVar16 = CONCAT44((float)((ulong)uVar16 >> 0x20) +
                                fVar15 * (float)((ulong)uVar19 >> 0x20),
                                (float)uVar16 + fVar15 * (float)uVar19);
              uVar17 = CONCAT44((float)((ulong)uVar17 >> 0x20) +
                                fVar15 * (float)((ulong)*puVar1 >> 0x20),
                                (float)uVar17 + fVar15 * (float)*puVar1);
            } while (lVar6 != 0);
          }
          lVar2 = lVar12 + ((long *)*param_1)[1] * lVar8;
          lVar12 = lVar12 + 4;
          puVar5 = (undefined8 *)(*(long *)*param_1 + lVar2 * 4);
          puVar5[1] = uVar17;
          *puVar5 = uVar16;
        } while (lVar12 < lVar14);
      }
      for (; lVar14 < lVar9; lVar14 = lVar14 + 1) {
        plVar13 = (long *)param_1[1];
        lVar12 = plVar13[2];
        if (lVar12 == 0) {
          fVar15 = 0.0;
        }
        else {
          lVar2 = *(long *)*plVar13;
          fVar15 = *(float *)(lVar2 + lVar14 * 4) * *(float *)(plVar13[1] + lVar8 * 4);
          if (1 < lVar12) {
            lVar6 = ((long *)*plVar13)[1];
            lVar12 = lVar12 + -1;
            pfVar4 = (float *)(plVar13[1] + lVar8 * 4);
            pfVar3 = (float *)(lVar2 + (lVar6 + lVar14) * 4);
            do {
              pfVar4 = pfVar4 + plVar13[3];
              fVar18 = *pfVar3;
              lVar12 = lVar12 + -1;
              pfVar3 = pfVar3 + lVar6;
              fVar15 = fVar18 + *pfVar4 * fVar15;
            } while (lVar12 != 0);
          }
        }
        *(float *)(*(long *)*param_1 + (lVar14 + ((long *)*param_1)[1] * lVar8) * 4) = fVar15;
      }
      lVar12 = (long)(lVar10 + ((ulong)(uint)-(int)lVar9 & 3)) % 4;
      lVar8 = lVar8 + 1;
      lVar10 = lVar9;
      if (lVar12 <= lVar9) {
        lVar10 = lVar12;
      }
    } while (lVar8 != lVar7);
  }
  return;
}


// ==== 00c64744  FUN_00c64744  size=492

void FUN_00c64744(long *param_1,long param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  ulong uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  long local_b8 [3];
  long local_a0;
  long local_90;
  long local_78;
  undefined8 *local_70;
  long lStack_68;
  long local_60;
  long local_50;
  undefined8 *local_38;
  long local_30;
  long local_28;
  
  local_28 = 0;
  local_38 = (undefined8 *)0x0;
  local_30 = 0;
  param_1 = (long *)*param_1;
  puVar12 = (undefined8 *)*param_1;
  if (param_1[1] != 0 || param_1[2] != 0) {
                    /* try { // try from 00c6476c to 00c64777 has its CatchHandler @ 00c64930 */
    FUN_00887968(&local_38,param_1[2]);
  }
  uVar3 = local_30 * local_28;
  uVar4 = uVar3 + 3;
  if (-1 < (long)uVar3) {
    uVar4 = uVar3;
  }
  uVar4 = uVar4 & 0xfffffffffffffffc;
  if (3 < (long)uVar3) {
    lVar6 = 0;
    puVar8 = local_38;
    puVar10 = puVar12;
    do {
      uVar13 = *puVar10;
      lVar6 = lVar6 + 4;
      puVar8[1] = puVar10[1];
      *puVar8 = uVar13;
      puVar8 = puVar8 + 2;
      puVar10 = puVar10 + 2;
    } while (lVar6 < (long)uVar4);
  }
  if ((long)uVar4 < (long)uVar3) {
    uVar7 = (long)uVar3 % 4;
    if (7 < uVar7) {
      lVar6 = uVar4 * 4;
      if (((long)puVar12 + uVar3 * 4 <= (ulong)((long)local_38 + lVar6)) ||
         ((long)local_38 + uVar3 * 4 <= (ulong)((long)puVar12 + lVar6))) {
        uVar9 = uVar7 & 0xfffffffffffffff8;
        uVar4 = uVar4 + uVar9;
        puVar10 = (undefined8 *)((long)local_38 + lVar6 + 0x10);
        puVar8 = (undefined8 *)((long)puVar12 + lVar6 + 0x10);
        uVar11 = uVar9;
        do {
          puVar1 = puVar8 + -1;
          uVar13 = puVar8[-2];
          uVar15 = puVar8[1];
          uVar14 = *puVar8;
          uVar11 = uVar11 - 8;
          puVar8 = puVar8 + 4;
          puVar10[-1] = *puVar1;
          puVar10[-2] = uVar13;
          puVar10[1] = uVar15;
          *puVar10 = uVar14;
          puVar10 = puVar10 + 4;
        } while (uVar11 != 0);
        if (uVar7 == uVar9) goto LAB_00c6485c;
      }
    }
    lVar6 = uVar3 - uVar4;
    puVar2 = (undefined4 *)((long)local_38 + uVar4 * 4);
    puVar5 = (undefined4 *)((long)puVar12 + uVar4 * 4);
    do {
      lVar6 = lVar6 + -1;
      *puVar2 = *puVar5;
      puVar2 = puVar2 + 1;
      puVar5 = puVar5 + 1;
    } while (lVar6 != 0);
  }
LAB_00c6485c:
                    /* try { // try from 00c6485c to 00c64867 has its CatchHandler @ 00c64944 */
  FUN_00c649ec(local_b8,&local_38);
  if (local_38 != (undefined8 *)0x0) {
    free((void *)local_38[-1]);
  }
                    /* try { // try from 00c64878 to 00c64883 has its CatchHandler @ 00c64934 */
  FUN_00c67ae0(&local_78,local_b8);
  local_38 = local_70;
  local_30 = lStack_68;
  if ((*(long *)(param_2 + 8) != lStack_68) || (*(long *)(param_2 + 0x10) != lStack_68)) {
                    /* try { // try from 00c648a4 to 00c648bf has its CatchHandler @ 00c64954 */
    FUN_00887968(param_2,lStack_68,lStack_68);
  }
  FUN_00c67c04(&local_78,&local_38,param_2);
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  if (local_60 != 0) {
    free(*(void **)(local_60 + -8));
  }
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if (local_a0 != 0) {
    free(*(void **)(local_a0 + -8));
  }
  if (local_b8[0] != 0) {
    free(*(void **)(local_b8[0] + -8));
  }
  return;
}


// ==== 00c649ec  FUN_00c649ec  size=376

void FUN_00c649ec(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined4 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar3 = param_2[1];
  lVar4 = param_2[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00c64a10 to 00c64a13 has its CatchHandler @ 00c64b78 */
  FUN_00887968(param_1,lVar3,lVar4);
  lVar3 = param_2[1];
  param_1[3] = 0;
  param_1[4] = 0;
                    /* try { // try from 00c64a24 to 00c64a2b has its CatchHandler @ 00c64b68 */
  FUN_00a52168(param_1 + 3,lVar3);
  lVar3 = param_2[1];
  param_1[5] = 0;
  param_1[6] = 0;
                    /* try { // try from 00c64a3c to 00c64a43 has its CatchHandler @ 00c64b64 */
  FUN_00a52168(param_1 + 5,lVar3);
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined2 *)((long)param_1 + 0x3c) = 0;
  puVar1 = (undefined8 *)*param_2;
  lVar3 = param_2[1];
  lVar4 = param_2[2];
  if ((param_1[1] != lVar3) || (param_1[2] != lVar4)) {
                    /* try { // try from 00c64a6c to 00c64b53 has its CatchHandler @ 00c64b88 */
    FUN_00887968(param_1);
    lVar3 = param_1[1];
    lVar4 = param_1[2];
  }
  puVar5 = (undefined8 *)*param_1;
  uVar7 = lVar3 * lVar4;
  uVar8 = uVar7 + 3;
  if (-1 < (long)uVar7) {
    uVar8 = uVar7;
  }
  uVar8 = uVar8 & 0xfffffffffffffffc;
  if (3 < (long)uVar7) {
    lVar3 = 0;
    puVar11 = puVar5;
    puVar13 = puVar1;
    do {
      uVar15 = *puVar13;
      lVar3 = lVar3 + 4;
      puVar11[1] = puVar13[1];
      *puVar11 = uVar15;
      puVar11 = puVar11 + 2;
      puVar13 = puVar13 + 2;
    } while (lVar3 < (long)uVar8);
  }
  if ((long)uVar8 < (long)uVar7) {
    uVar10 = (long)uVar7 % 4;
    if (7 < uVar10) {
      lVar3 = uVar8 * 4;
      if (((long)puVar1 + uVar7 * 4 <= (ulong)((long)puVar5 + lVar3)) ||
         ((long)puVar5 + uVar7 * 4 <= (ulong)((long)puVar1 + lVar3))) {
        uVar12 = uVar10 & 0xfffffffffffffff8;
        uVar8 = uVar8 + uVar12;
        puVar13 = (undefined8 *)((long)puVar5 + lVar3 + 0x10);
        puVar11 = (undefined8 *)((long)puVar1 + lVar3 + 0x10);
        uVar14 = uVar12;
        do {
          puVar2 = puVar11 + -1;
          uVar15 = puVar11[-2];
          uVar17 = puVar11[1];
          uVar16 = *puVar11;
          uVar14 = uVar14 - 8;
          puVar11 = puVar11 + 4;
          puVar13[-1] = *puVar2;
          puVar13[-2] = uVar15;
          puVar13[1] = uVar17;
          *puVar13 = uVar16;
          puVar13 = puVar13 + 4;
        } while (uVar14 != 0);
        if (uVar10 == uVar12) goto LAB_00c64b4c;
      }
    }
    lVar3 = uVar7 - uVar8;
    puVar6 = (undefined4 *)((long)puVar5 + uVar8 * 4);
    puVar9 = (undefined4 *)((long)puVar1 + uVar8 * 4);
    do {
      lVar3 = lVar3 + -1;
      *puVar6 = *puVar9;
      puVar6 = puVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar3 != 0);
  }
LAB_00c64b4c:
  FUN_00c64bc4(param_1);
  return;
}


// ==== 00c64bc4  FUN_00c64bc4  size=312

void FUN_00c64bc4(undefined8 *param_1)

{
  bool bVar1;
  long *plVar2;
  undefined1 uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined4 uVar10;
  undefined1 auStack_78 [8];
  undefined8 *local_70 [3];
  uint local_58 [2];
  undefined8 *local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if ((long)param_1[2] < 1) {
    uVar10 = 0;
  }
  else {
    local_70[0] = param_1;
    local_50 = param_1;
    uVar10 = FUN_00c64cfc(local_70,auStack_78,local_58);
  }
  *(undefined4 *)(param_1 + 7) = uVar10;
  FUN_00a52168(param_1 + 5,param_1[1]);
  FUN_00c65360(param_1[1],param_1[2],*param_1,param_1[2],param_1[5],local_58,0x100);
  plVar2 = param_1 + 3;
  uVar3 = 0xff;
  if ((local_58[0] & 1) == 0) {
    uVar3 = 1;
  }
  *(undefined1 *)((long)param_1 + 0x3c) = uVar3;
  FUN_00a52168(plVar2,param_1[6]);
  uVar6 = param_1[4];
  if (0 < (int)uVar6) {
    uVar5 = 0;
    do {
      *(int *)(*plVar2 + uVar5 * 4) = (int)uVar5;
      uVar5 = uVar5 + 1;
    } while ((uVar6 & 0xffffffff) != uVar5);
    uVar6 = param_1[4];
  }
  if (0 < (long)uVar6) {
    do {
      lVar8 = (uVar6 - 1) * 4;
      lVar9 = *plVar2;
      uVar10 = *(undefined4 *)(lVar9 + lVar8);
      lVar7 = (long)*(int *)(param_1[5] + lVar8) * 4;
      *(undefined4 *)(lVar9 + lVar8) = *(undefined4 *)(lVar9 + lVar7);
      *(undefined4 *)(lVar9 + lVar7) = uVar10;
      bVar1 = 1 < (long)uVar6;
      uVar6 = uVar6 - 1;
    } while (bVar1);
  }
  *(undefined1 *)((long)param_1 + 0x3d) = 1;
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c64cfc  FUN_00c64cfc  size=1636

void FUN_00c64cfc(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  float *pfVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  float *pfVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  float fVar34;
  undefined8 uVar35;
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  float fVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  undefined8 uVar53;
  undefined8 uVar54;
  
  plVar17 = (long *)*param_1;
  uVar16 = *(ulong *)(*(long *)(param_3 + 8) + 0x10);
  uVar21 = uVar16 + 3;
  uVar22 = uVar16 + 7;
  if (-1 < (long)uVar16) {
    uVar21 = uVar16;
    uVar22 = uVar16;
  }
  if (uVar16 + 3 < 7) {
    lVar18 = plVar17[1];
    if (lVar18 != 0) {
      pfVar19 = (float *)*plVar17;
      fVar34 = ABS(*pfVar19);
      if (lVar18 < 2) {
        if ((long)uVar16 < 2) {
          return;
        }
      }
      else {
        lVar20 = 1;
        do {
          pfVar19 = pfVar19 + plVar17[2];
          lVar20 = lVar20 + 1;
          fVar34 = fVar34 + ABS(*pfVar19);
        } while (lVar18 != lVar20);
        if ((long)uVar16 < 2) {
          return;
        }
        if (lVar18 == 0) goto LAB_00c64e8c;
        if (lVar18 + -1 != 0 && 0 < lVar18) {
          uVar21 = 1;
          pfVar19 = (float *)(plVar17[2] * 4 + *plVar17);
          do {
            pfVar19 = pfVar19 + 1;
            fVar38 = ABS(*(float *)(*plVar17 + uVar21 * 4));
            pfVar11 = pfVar19;
            lVar20 = lVar18 + -1;
            do {
              fVar42 = *pfVar11;
              lVar20 = lVar20 + -1;
              pfVar11 = pfVar11 + plVar17[2];
              fVar38 = fVar38 + ABS(fVar42);
            } while (lVar20 != 0);
            uVar21 = uVar21 + 1;
            if (fVar38 <= fVar34) {
              fVar38 = fVar34;
            }
            fVar34 = fVar38;
          } while (uVar21 != uVar16);
          return;
        }
      }
      pfVar19 = (float *)*plVar17;
      lVar18 = uVar16 - 1;
      do {
        pfVar19 = pfVar19 + 1;
        fVar38 = ABS(*pfVar19);
        if (ABS(*pfVar19) <= fVar34) {
          fVar38 = fVar34;
        }
        lVar18 = lVar18 + -1;
        fVar34 = fVar38;
      } while (lVar18 != 0);
      return;
    }
    fVar34 = 0.0;
    if ((long)uVar16 < 2) {
      return;
    }
LAB_00c64e8c:
    lVar18 = uVar16 - 1;
    do {
      lVar18 = lVar18 + -1;
      if (fVar34 <= 0.0) {
        fVar34 = 0.0;
      }
    } while (lVar18 != 0);
    return;
  }
  lVar18 = plVar17[1];
  lVar20 = plVar17[2];
  uVar21 = uVar21 & 0xfffffffffffffffc;
  if (lVar18 == 0) {
    auVar36 = ZEXT816(0);
    auVar40 = ZEXT816(0);
    if ((long)uVar16 < 8) goto LAB_00c652a4;
    goto LAB_00c64fdc;
  }
  pfVar19 = (float *)*plVar17;
  uVar24 = lVar18 - 1U & 0xfffffffffffffffc;
  auVar36._0_4_ = ABS(*pfVar19);
  auVar36._4_4_ = ABS(pfVar19[1]);
  auVar36._8_4_ = ABS(pfVar19[2]);
  auVar36._12_4_ = ABS(pfVar19[3]);
  if ((long)uVar24 < 2) {
    lVar10 = 1;
    if (1 < lVar18) goto LAB_00c64ef4;
  }
  else {
    lVar10 = 1;
    pfVar11 = pfVar19;
    auVar40 = auVar36;
    do {
      pfVar2 = pfVar11 + lVar20;
      uVar52 = *(undefined8 *)(pfVar11 + lVar20 * 2 + 2);
      uVar35 = *(undefined8 *)(pfVar11 + lVar20 * 2);
      uVar51 = *(undefined8 *)(pfVar11 + lVar20 * 3 + 2);
      uVar49 = *(undefined8 *)(pfVar11 + lVar20 * 3);
      pfVar11 = pfVar11 + lVar20 * 4;
      lVar10 = lVar10 + 4;
      auVar36._0_4_ =
           auVar40._0_4_ +
           ABS(*pfVar2) + ABS((float)uVar35) +
           ABS((float)uVar49) + ABS((float)*(undefined8 *)pfVar11);
      auVar36._4_4_ =
           auVar40._4_4_ +
           ABS(pfVar2[1]) + ABS((float)((ulong)uVar35 >> 0x20)) +
           ABS((float)((ulong)uVar49 >> 0x20)) + ABS((float)((ulong)*(undefined8 *)pfVar11 >> 0x20))
      ;
      auVar36._8_4_ =
           auVar40._8_4_ +
           ABS(pfVar2[2]) + ABS((float)uVar52) +
           ABS((float)uVar51) + ABS((float)*(undefined8 *)(pfVar11 + 2));
      auVar36._12_4_ =
           auVar40._12_4_ +
           ABS(pfVar2[3]) + ABS((float)((ulong)uVar52 >> 0x20)) +
           ABS((float)((ulong)uVar51 >> 0x20)) +
           ABS((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20));
      auVar40 = auVar36;
    } while (lVar10 < (long)uVar24);
    lVar10 = uVar24 + 1;
    if (lVar10 < lVar18) {
LAB_00c64ef4:
      lVar26 = lVar18 - lVar10;
      pfVar11 = pfVar19 + lVar10 * lVar20;
      auVar40 = auVar36;
      do {
        fVar34 = *pfVar11;
        pfVar2 = pfVar11 + 1;
        pfVar6 = pfVar11 + 2;
        pfVar7 = pfVar11 + 3;
        lVar26 = lVar26 + -1;
        pfVar11 = pfVar11 + lVar20;
        auVar36._0_4_ = auVar40._0_4_ + ABS(fVar34);
        auVar36._4_4_ = auVar40._4_4_ + ABS(*pfVar2);
        auVar36._8_4_ = auVar40._8_4_ + ABS(*pfVar6);
        auVar36._12_4_ = auVar40._12_4_ + ABS(*pfVar7);
        auVar40 = auVar36;
      } while (lVar26 != 0);
    }
  }
  if ((long)uVar16 < 8) goto LAB_00c652a4;
  pfVar11 = pfVar19 + 4;
  auVar40._0_4_ = ABS(*pfVar11);
  auVar40._4_4_ = ABS(pfVar19[5]);
  auVar40._8_4_ = ABS(pfVar19[6]);
  auVar40._12_4_ = ABS(pfVar19[7]);
  if ((long)uVar24 < 2) {
    lVar10 = 1;
    if (1 < lVar18) goto LAB_00c64fb0;
  }
  else {
    lVar10 = 1;
    auVar39 = auVar40;
    do {
      uVar52 = *(undefined8 *)(pfVar11 + lVar20 + 2);
      uVar35 = *(undefined8 *)(pfVar11 + lVar20);
      uVar51 = *(undefined8 *)(pfVar11 + lVar20 * 2 + 2);
      uVar49 = *(undefined8 *)(pfVar11 + lVar20 * 2);
      uVar50 = *(undefined8 *)(pfVar11 + lVar20 * 3 + 2);
      uVar48 = *(undefined8 *)(pfVar11 + lVar20 * 3);
      pfVar11 = pfVar11 + lVar20 * 4;
      lVar10 = lVar10 + 4;
      auVar40._0_4_ =
           auVar39._0_4_ +
           ABS((float)uVar35) + ABS((float)uVar49) +
           ABS((float)uVar48) + ABS((float)*(undefined8 *)pfVar11);
      auVar40._4_4_ =
           auVar39._4_4_ +
           ABS((float)((ulong)uVar35 >> 0x20)) + ABS((float)((ulong)uVar49 >> 0x20)) +
           ABS((float)((ulong)uVar48 >> 0x20)) + ABS((float)((ulong)*(undefined8 *)pfVar11 >> 0x20))
      ;
      auVar40._8_4_ =
           auVar39._8_4_ +
           ABS((float)uVar52) + ABS((float)uVar51) +
           ABS((float)uVar50) + ABS((float)*(undefined8 *)(pfVar11 + 2));
      auVar40._12_4_ =
           auVar39._12_4_ +
           ABS((float)((ulong)uVar52 >> 0x20)) + ABS((float)((ulong)uVar51 >> 0x20)) +
           ABS((float)((ulong)uVar50 >> 0x20)) +
           ABS((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20));
      auVar39 = auVar40;
    } while (lVar10 < (long)uVar24);
    lVar10 = uVar24 + 1;
    if (lVar10 < lVar18) {
LAB_00c64fb0:
      lVar26 = lVar18 - lVar10;
      pfVar19 = pfVar19 + lVar10 * lVar20 + 4;
      auVar39 = auVar40;
      do {
        pfVar11 = pfVar19 + 2;
        uVar35 = *(undefined8 *)pfVar19;
        lVar26 = lVar26 + -1;
        pfVar19 = pfVar19 + lVar20;
        auVar40._0_4_ = auVar39._0_4_ + ABS((float)uVar35);
        auVar40._4_4_ = auVar39._4_4_ + ABS((float)((ulong)uVar35 >> 0x20));
        auVar40._8_4_ = auVar39._8_4_ + ABS((float)*(undefined8 *)pfVar11);
        auVar40._12_4_ = auVar39._12_4_ + ABS((float)((ulong)*(undefined8 *)pfVar11 >> 0x20));
        auVar39 = auVar40;
      } while (lVar26 != 0);
    }
  }
LAB_00c64fdc:
  uVar22 = uVar22 & 0xfffffffffffffff8;
  if (0xf < (long)uVar16) {
    uVar24 = lVar18 - 1U & 0xfffffffffffffffc;
    lVar25 = lVar20 * 0x10;
    lVar12 = lVar20 * 8;
    lVar27 = lVar20 * 4;
    lVar14 = lVar20 * 0xc;
    lVar10 = lVar25 + 0x30;
    lVar26 = lVar12 + 0x30;
    lVar13 = lVar27 + 0x30;
    lVar15 = lVar14 + 0x30;
    lVar1 = uVar24 + 1;
    lVar28 = 0xc;
    lVar32 = 0;
    lVar29 = 8;
    lVar8 = lVar25;
    lVar9 = lVar27;
    do {
      lVar14 = lVar14 + 0x20;
      lVar9 = lVar9 + 0x20;
      lVar12 = lVar12 + 0x20;
      lVar8 = lVar8 + 0x20;
      if (lVar18 == 0) {
        fVar34 = 0.0;
        fVar38 = 0.0;
        fVar42 = 0.0;
        fVar47 = 0.0;
        auVar36 = NEON_fmax(auVar36,ZEXT816(0),4);
      }
      else {
        lVar30 = *plVar17;
        puVar23 = (undefined8 *)(lVar30 + lVar29 * 4);
        uVar52 = puVar23[1];
        uVar35 = *puVar23;
        fVar43 = ABS((float)uVar35);
        fVar44 = ABS((float)((ulong)uVar35 >> 0x20));
        fVar45 = ABS((float)uVar52);
        fVar46 = ABS((float)((ulong)uVar52 >> 0x20));
        if ((long)uVar24 < 2) {
          lVar33 = 1;
          if (1 < lVar18) goto LAB_00c65104;
        }
        else {
          lVar33 = 1;
          lVar31 = lVar30;
          do {
            uVar52 = ((undefined8 *)(lVar31 + lVar9))[1];
            uVar35 = *(undefined8 *)(lVar31 + lVar9);
            uVar51 = ((undefined8 *)(lVar31 + lVar12))[1];
            uVar49 = *(undefined8 *)(lVar31 + lVar12);
            uVar50 = ((undefined8 *)(lVar31 + lVar14))[1];
            uVar48 = *(undefined8 *)(lVar31 + lVar14);
            uVar54 = ((undefined8 *)(lVar31 + lVar8))[1];
            uVar53 = *(undefined8 *)(lVar31 + lVar8);
            lVar33 = lVar33 + 4;
            fVar43 = fVar43 + ABS((float)uVar35) + ABS((float)uVar49) +
                              ABS((float)uVar48) + ABS((float)uVar53);
            fVar44 = fVar44 + ABS((float)((ulong)uVar35 >> 0x20)) +
                              ABS((float)((ulong)uVar49 >> 0x20)) +
                              ABS((float)((ulong)uVar48 >> 0x20)) +
                              ABS((float)((ulong)uVar53 >> 0x20));
            fVar45 = fVar45 + ABS((float)uVar52) + ABS((float)uVar51) +
                              ABS((float)uVar50) + ABS((float)uVar54);
            fVar46 = fVar46 + ABS((float)((ulong)uVar52 >> 0x20)) +
                              ABS((float)((ulong)uVar51 >> 0x20)) +
                              ABS((float)((ulong)uVar50 >> 0x20)) +
                              ABS((float)((ulong)uVar54 >> 0x20));
            lVar31 = lVar31 + lVar25;
          } while (lVar33 < (long)uVar24);
          lVar33 = lVar1;
          if (lVar1 < lVar18) {
LAB_00c65104:
            lVar31 = lVar18 - lVar33;
            puVar23 = (undefined8 *)(lVar30 + (lVar29 + lVar20 * lVar33) * 4);
            do {
              puVar3 = puVar23 + 1;
              uVar35 = *puVar23;
              lVar31 = lVar31 + -1;
              puVar23 = (undefined8 *)((long)puVar23 + lVar27);
              fVar43 = fVar43 + ABS((float)uVar35);
              fVar44 = fVar44 + ABS((float)((ulong)uVar35 >> 0x20));
              fVar45 = fVar45 + ABS((float)*puVar3);
              fVar46 = fVar46 + ABS((float)((ulong)*puVar3 >> 0x20));
            } while (lVar31 != 0);
          }
        }
        lVar32 = lVar30 + lVar32 * 4;
        uVar52 = *(undefined8 *)(lVar32 + 0x38);
        uVar35 = *(undefined8 *)(lVar32 + 0x30);
        fVar34 = ABS((float)uVar35);
        fVar38 = ABS((float)((ulong)uVar35 >> 0x20));
        fVar42 = ABS((float)uVar52);
        fVar47 = ABS((float)((ulong)uVar52 >> 0x20));
        if ((long)uVar24 < 2) {
          auVar39._4_4_ = fVar44;
          auVar39._0_4_ = fVar43;
          auVar39._8_4_ = fVar45;
          auVar39._12_4_ = fVar46;
          auVar36 = NEON_fmax(auVar36,auVar39,4);
          lVar32 = 1;
          if (1 < lVar18) goto LAB_00c651a8;
        }
        else {
          lVar32 = 1;
          lVar33 = lVar30;
          do {
            uVar52 = ((undefined8 *)(lVar33 + lVar13))[1];
            uVar35 = *(undefined8 *)(lVar33 + lVar13);
            uVar51 = ((undefined8 *)(lVar33 + lVar26))[1];
            uVar49 = *(undefined8 *)(lVar33 + lVar26);
            uVar50 = ((undefined8 *)(lVar33 + lVar15))[1];
            uVar48 = *(undefined8 *)(lVar33 + lVar15);
            uVar54 = ((undefined8 *)(lVar33 + lVar10))[1];
            uVar53 = *(undefined8 *)(lVar33 + lVar10);
            lVar32 = lVar32 + 4;
            fVar34 = fVar34 + ABS((float)uVar35) + ABS((float)uVar49) +
                              ABS((float)uVar48) + ABS((float)uVar53);
            fVar38 = fVar38 + ABS((float)((ulong)uVar35 >> 0x20)) +
                              ABS((float)((ulong)uVar49 >> 0x20)) +
                              ABS((float)((ulong)uVar48 >> 0x20)) +
                              ABS((float)((ulong)uVar53 >> 0x20));
            fVar42 = fVar42 + ABS((float)uVar52) + ABS((float)uVar51) +
                              ABS((float)uVar50) + ABS((float)uVar54);
            fVar47 = fVar47 + ABS((float)((ulong)uVar52 >> 0x20)) +
                              ABS((float)((ulong)uVar51 >> 0x20)) +
                              ABS((float)((ulong)uVar50 >> 0x20)) +
                              ABS((float)((ulong)uVar54 >> 0x20));
            lVar33 = lVar33 + lVar25;
          } while (lVar32 < (long)uVar24);
          auVar4._4_4_ = fVar44;
          auVar4._0_4_ = fVar43;
          auVar4._8_4_ = fVar45;
          auVar4._12_4_ = fVar46;
          auVar36 = NEON_fmax(auVar36,auVar4,4);
          lVar32 = lVar1;
          if (lVar1 < lVar18) {
LAB_00c651a8:
            lVar33 = lVar18 - lVar32;
            puVar23 = (undefined8 *)(lVar30 + (lVar28 + lVar20 * lVar32) * 4);
            do {
              puVar3 = puVar23 + 1;
              uVar35 = *puVar23;
              lVar33 = lVar33 + -1;
              puVar23 = (undefined8 *)((long)puVar23 + lVar27);
              fVar34 = fVar34 + ABS((float)uVar35);
              fVar38 = fVar38 + ABS((float)((ulong)uVar35 >> 0x20));
              fVar42 = fVar42 + ABS((float)*puVar3);
              fVar47 = fVar47 + ABS((float)((ulong)*puVar3 >> 0x20));
            } while (lVar33 != 0);
          }
        }
      }
      lVar30 = lVar29 + 8;
      auVar5._4_4_ = fVar38;
      auVar5._0_4_ = fVar34;
      auVar5._8_4_ = fVar42;
      auVar5._12_4_ = fVar47;
      auVar40 = NEON_fmax(auVar40,auVar5,4);
      lVar10 = lVar10 + 0x20;
      lVar15 = lVar15 + 0x20;
      lVar26 = lVar26 + 0x20;
      lVar13 = lVar13 + 0x20;
      lVar28 = lVar28 + 8;
      lVar32 = lVar29;
      lVar29 = lVar30;
    } while (lVar30 < (long)uVar22);
  }
  auVar36 = NEON_fmax(auVar36,auVar40,4);
  if ((long)uVar22 < (long)uVar21) {
    if (lVar18 == 0) {
      auVar41 = ZEXT816(0);
    }
    else {
      uVar24 = lVar18 - 1U & 0xfffffffffffffffc;
      pfVar19 = (float *)(*plVar17 + uVar22 * 4);
      auVar41._0_4_ = ABS(*pfVar19);
      auVar41._4_4_ = ABS(pfVar19[1]);
      auVar41._8_4_ = ABS(pfVar19[2]);
      auVar41._12_4_ = ABS(pfVar19[3]);
      if ((long)uVar24 < 2) {
        lVar10 = 1;
      }
      else {
        lVar10 = 1;
        auVar40 = auVar41;
        do {
          uVar52 = *(undefined8 *)(pfVar19 + lVar20 + 2);
          uVar35 = *(undefined8 *)(pfVar19 + lVar20);
          uVar51 = *(undefined8 *)(pfVar19 + lVar20 * 2 + 2);
          uVar49 = *(undefined8 *)(pfVar19 + lVar20 * 2);
          uVar50 = *(undefined8 *)(pfVar19 + lVar20 * 3 + 2);
          uVar48 = *(undefined8 *)(pfVar19 + lVar20 * 3);
          pfVar19 = pfVar19 + lVar20 * 4;
          lVar10 = lVar10 + 4;
          auVar41._0_4_ =
               auVar40._0_4_ +
               ABS((float)uVar35) + ABS((float)uVar49) +
               ABS((float)uVar48) + ABS((float)*(undefined8 *)pfVar19);
          auVar41._4_4_ =
               auVar40._4_4_ +
               ABS((float)((ulong)uVar35 >> 0x20)) + ABS((float)((ulong)uVar49 >> 0x20)) +
               ABS((float)((ulong)uVar48 >> 0x20)) +
               ABS((float)((ulong)*(undefined8 *)pfVar19 >> 0x20));
          auVar41._8_4_ =
               auVar40._8_4_ +
               ABS((float)uVar52) + ABS((float)uVar51) +
               ABS((float)uVar50) + ABS((float)*(undefined8 *)(pfVar19 + 2));
          auVar41._12_4_ =
               auVar40._12_4_ +
               ABS((float)((ulong)uVar52 >> 0x20)) + ABS((float)((ulong)uVar51 >> 0x20)) +
               ABS((float)((ulong)uVar50 >> 0x20)) +
               ABS((float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20));
          auVar40 = auVar41;
        } while (lVar10 < (long)uVar24);
        lVar10 = uVar24 + 1;
      }
      if (lVar10 < lVar18) {
        lVar26 = lVar18 - lVar10;
        puVar23 = (undefined8 *)(*plVar17 + (uVar22 + lVar10 * lVar20) * 4);
        auVar40 = auVar41;
        do {
          puVar3 = puVar23 + 1;
          uVar35 = *puVar23;
          lVar26 = lVar26 + -1;
          puVar23 = (undefined8 *)((long)puVar23 + lVar20 * 4);
          auVar41._0_4_ = auVar40._0_4_ + ABS((float)uVar35);
          auVar41._4_4_ = auVar40._4_4_ + ABS((float)((ulong)uVar35 >> 0x20));
          auVar41._8_4_ = auVar40._8_4_ + ABS((float)*puVar3);
          auVar41._12_4_ = auVar40._12_4_ + ABS((float)((ulong)*puVar3 >> 0x20));
          auVar40 = auVar41;
        } while (lVar26 != 0);
      }
    }
    auVar36 = NEON_fmax(auVar36,auVar41,4);
  }
LAB_00c652a4:
  auVar40 = NEON_ext(auVar36,auVar36,8,1);
  auVar37._8_8_ = auVar36._8_8_;
  uVar35 = NEON_fmaxp(auVar36._0_8_,auVar40._0_8_,4);
  auVar37._0_8_ = NEON_fmaxp(uVar35,uVar35,4);
  if ((long)uVar21 < (long)uVar16) {
    if (lVar18 == 0) {
      lVar18 = (long)uVar16 % 4;
      do {
        lVar18 = lVar18 + -1;
        uVar21 = (ulong)(uint)auVar37._0_4_;
        if (auVar37._0_4_ <= 0.0) {
          uVar21 = 0;
        }
        auVar37._8_8_ = 0;
        auVar37._0_8_ = uVar21;
      } while (lVar18 != 0);
    }
    else {
      lVar10 = *plVar17;
      if (lVar18 + -1 == 0 || lVar18 < 1) {
        lVar18 = (long)uVar16 % 4;
        pfVar19 = (float *)(lVar10 + uVar21 * 4);
        do {
          fVar34 = ABS(*pfVar19);
          if (ABS(*pfVar19) <= auVar37._0_4_) {
            fVar34 = auVar37._0_4_;
          }
          auVar37 = ZEXT416((uint)fVar34);
          lVar18 = lVar18 + -1;
          pfVar19 = pfVar19 + 1;
        } while (lVar18 != 0);
      }
      else {
        pfVar19 = (float *)(lVar10 + (lVar20 + uVar21) * 4);
        do {
          fVar34 = ABS(*(float *)(lVar10 + uVar21 * 4));
          pfVar11 = pfVar19;
          lVar26 = lVar18 + -1;
          do {
            fVar38 = *pfVar11;
            lVar26 = lVar26 + -1;
            pfVar11 = pfVar11 + lVar20;
            fVar34 = fVar34 + ABS(fVar38);
          } while (lVar26 != 0);
          uVar21 = uVar21 + 1;
          if (fVar34 <= auVar37._0_4_) {
            fVar34 = auVar37._0_4_;
          }
          auVar37 = ZEXT416((uint)fVar34);
          pfVar19 = pfVar19 + 1;
        } while (uVar21 != uVar16);
      }
    }
  }
  return;
}


