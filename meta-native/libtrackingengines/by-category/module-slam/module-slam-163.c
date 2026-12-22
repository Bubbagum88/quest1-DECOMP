// module-slam part 163 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f1f8b8  FUN_00f1f8b8  [none]
//   00f2086c  FUN_00f2086c  [none]
//   00f20d3c  FUN_00f20d3c  [none]
//   00f20f98  FUN_00f20f98  [none]
//   00f21204  FUN_00f21204  [none]
//   00f21424  FUN_00f21424  [none]
//   00f215d4  FUN_00f215d4  [none]
//   00f218d8  FUN_00f218d8  [none]
//   00f21f80  FUN_00f21f80  [none]
//   00f22008  FUN_00f22008  [none]
//   00f22344  FUN_00f22344  [none]
//   00f2261c  FUN_00f2261c  [none]
//   00f226f8  FUN_00f226f8  [none]
//   00f228c0  FUN_00f228c0  [none]
//   00f2299c  FUN_00f2299c  [none]
//   00f22a88  FUN_00f22a88  [none]
//   00f22d80  FUN_00f22d80  [none]
//   00f2313c  FUN_00f2313c  [none]
//   00f23344  FUN_00f23344  [none]
//   00f233c0  FUN_00f233c0  [none]
//   00f2376c  FUN_00f2376c  [none]
//   00f237bc  FUN_00f237bc  [none]
//   00f2381c  FUN_00f2381c  [none]
//   00f238d0  FUN_00f238d0  [none]
//   00f23ba4  FUN_00f23ba4  [none]
//   00f23cb0  FUN_00f23cb0  [none]
//   00f23df8  FUN_00f23df8  [none]
//   00f23f10  FUN_00f23f10  [none]
//   00f240f8  FUN_00f240f8  [none]
//   00f24330  FUN_00f24330  [none]
//   00f24434  FUN_00f24434  [none]
//   00f245cc  FUN_00f245cc  [none]
//   00f246d0  FUN_00f246d0  [none]
//   00f247d4  FUN_00f247d4  [none]
//   00f2499c  FUN_00f2499c  [none]
//   00f24dc4  FUN_00f24dc4  [none]
//   00f24ecc  FUN_00f24ecc  [none]
//   00f250a4  FUN_00f250a4  [none]
//   00f25288  FUN_00f25288  [none]
//   00f25410  FUN_00f25410  [none]
//   00f257b0  FUN_00f257b0  [none]
//   00f25894  FUN_00f25894  [none]
//   00f259b8  FUN_00f259b8  [none]
//   00f25b30  FUN_00f25b30  [none]
//   00f25cdc  FUN_00f25cdc  [none]
//   00f263a8  FUN_00f263a8  [none]
//   00f26540  FUN_00f26540  [none]
//   00f266dc  FUN_00f266dc  [none]
//   00f26874  FUN_00f26874  [none]
//   00f26a0c  FUN_00f26a0c  [none]
//   00f26ba4  FUN_00f26ba4  [none]
//   00f26d3c  FUN_00f26d3c  [none]
//   00f26ed4  FUN_00f26ed4  [none]
//   00f2706c  FUN_00f2706c  [none]
//   00f27208  FUN_00f27208  [none]
//   00f273a0  FUN_00f273a0  [none]
//   00f273a4  FUN_00f273a4  [none]
//   00f273a8  FUN_00f273a8  [none]
//   00f273ac  FUN_00f273ac  [none]
//   00f27444  FUN_00f27444  [none]
//   00f27448  FUN_00f27448  [none]
//   00f2744c  FUN_00f2744c  [none]
//   00f27450  FUN_00f27450  [none]
//   00f274c8  FUN_00f274c8  [none]
//   00f274cc  FUN_00f274cc  [none]

// ==== 00f1f8b8  FUN_00f1f8b8  size=2988

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f1f8b8(long *param_1,long param_2,long param_3,ulong *param_4,long *param_5,long *param_6
                 )

{
  long *plVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined8 uVar12;
  float *pfVar13;
  bool bVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  undefined1 auVar28 [16];
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  undefined8 local_a0;
  ulong local_98;
  undefined8 local_90;
  undefined8 local_88;
  int local_80;
  undefined4 uStack_7c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  puVar15 = (ulong *)(param_1 + 1);
  *param_1 = param_2;
  lVar17 = *(long *)(param_3 + 0xbc0);
  if (lVar17 * 0x2f0 != 0) {
    lVar10 = lVar17 * 0x2f0;
    pfVar13 = (float *)(param_3 + 0x2d0);
    do {
      if (*pfVar13 != 0.0) {
        auVar28 = FUN_00f240f8("useGivensReductionForSlamJacobians");
        if ((*(char *)((long)param_4 + 0x1a6) != '\0') && ((PTR_PTR_019a2940[0x10] & 0xe) != 0)) {
          FUN_00f23ba4(PTR_PTR_019a2940,2,"Adjusting {} from {} to {}",0x1a,auVar28._8_8_,
                       auVar28._0_8_,1,0);
        }
        *(undefined1 *)((long)param_4 + 0x1a6) = 0;
        cVar2 = *(char *)((long)param_4 + 0x3f);
        goto joined_r0x00f1fa48;
      }
      lVar10 = lVar10 + -0x2f0;
      pfVar13 = pfVar13 + 0xbc;
    } while (lVar10 != 0);
  }
  auVar28 = FUN_00f23cb0("estimateReadoutTime");
  if ((*(char *)((long)param_4 + 0x42) != '\0') && ((PTR_PTR_019a2940[0x10] & 0xe) != 0)) {
    FUN_00f23ba4(PTR_PTR_019a2940,2,"Adjusting {} from {} to {}",0x1a,auVar28._8_8_,auVar28._0_8_,1,
                 0);
  }
  *(undefined1 *)((long)param_4 + 0x42) = 0;
  auVar28 = FUN_00f23f10("extraTimestampPaddingMicroSec");
  if ((param_4[0x37] != 0) && ((PTR_PTR_019a2940[0x10] & 0xe) != 0)) {
    FUN_00f23df8(PTR_PTR_019a2940,2,"Adjusting {} from {} to {}",0x1a,auVar28._8_8_,auVar28._0_8_,
                 param_4[0x37],0);
  }
  param_4[0x37] = 0;
  cVar2 = *(char *)((long)param_4 + 0x3f);
joined_r0x00f1fa48:
  if ((cVar2 == '\0') && (*(char *)((long)param_4 + 0x3e) == '\0')) {
    auVar28 = FUN_00f23f10("extraTimestampPaddingMicroSec");
    if ((param_4[0x37] != 0) && ((PTR_PTR_019a2940[0x10] & 0xe) != 0)) {
      FUN_00f23df8(PTR_PTR_019a2940,2,"Adjusting {} from {} to {}",0x1a,auVar28._8_8_,auVar28._0_8_,
                   param_4[0x37],0);
    }
    param_4[0x37] = 0;
    if (param_4[3] << 1 <= param_4[2]) {
LAB_00f1fb40:
      uVar16 = param_4[0x2d];
      goto joined_r0x00f1fb48;
    }
  }
  else if (param_4[3] << 1 <= param_4[2]) goto LAB_00f1fb40;
  auVar28 = FUN_00f24434("filterMaxActiveTracksNum");
  uVar16 = param_4[3] * 2;
  if ((param_4[2] != uVar16) && ((PTR_PTR_019a2940[0x10] & 0xe) != 0)) {
    FUN_00f24330(PTR_PTR_019a2940,2,"Adjusting {} from {} to {}",0x1a,auVar28._8_8_,auVar28._0_8_,
                 param_4[2],uVar16);
  }
  param_4[2] = uVar16;
  uVar16 = param_4[0x2d];
joined_r0x00f1fb48:
  if (uVar16 < 0xb) {
    uVar16 = param_4[4];
  }
  else {
    if ((PTR_PTR_019a2940[0x10] & 0xe) != 0) {
      FUN_00f245cc(PTR_PTR_019a2940,2,"Adjusting {} from {} to {}",0x1a,"maxInStateSubmaps",0x11,
                   uVar16,10);
    }
    param_4[0x2d] = 10;
    uVar16 = param_4[4];
  }
  if ((long)uVar16 < 0) {
    uVar16 = *param_4;
    if (*param_4 <= param_4[0x5c]) {
      uVar16 = param_4[0x5c];
    }
    auVar28 = FUN_00f247d4("filterMaxActiveObservations");
    uVar16 = param_4[2] * (long)(int)lVar17 * (long)(int)uVar16;
    if ((param_4[4] != uVar16) && ((PTR_PTR_019a2940[0x10] & 0xe) != 0)) {
      FUN_00f246d0(PTR_PTR_019a2940,2,"Adjusting {} from {} to {}",0x1a,auVar28._8_8_,auVar28._0_8_,
                   param_4[4],uVar16);
    }
    param_4[4] = uVar16;
    bVar3 = (byte)param_4[0x33];
  }
  else {
    bVar3 = (byte)param_4[0x33];
  }
  if (3 < bVar3) {
    if (1 < bVar3 - 4) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    auVar28 = FUN_00f2499c("initBaSettings.enableNonInertialFrameTrackingDuringInitialization");
    if ((*(char *)((long)param_4 + 0x3ac) != '\0') && ((PTR_PTR_019a2940[0x10] & 0xe) != 0)) {
      FUN_00f23ba4(PTR_PTR_019a2940,2,"Adjusting {} from {} to {}",0x1a,auVar28._8_8_,auVar28._0_8_,
                   1,0);
    }
    *(undefined1 *)((long)param_4 + 0x3ac) = 0;
  }
  auVar28 = FUN_00f24ecc("covInflationSettings.epsilon");
  if ((*(float *)((long)param_4 + 0x40c) != 0.0) && ((PTR_PTR_019a2940[0x10] & 0xe) != 0)) {
    FUN_00f24dc4((double)*(float *)((long)param_4 + 0x40c),0,PTR_PTR_019a2940,2,
                 "Adjusting {} from {} to {}",0x1a,auVar28._8_8_,auVar28._0_8_);
  }
  *(undefined4 *)((long)param_4 + 0x40c) = 0;
  if ((*(char *)((long)param_4 + 0x3b) != '\0') && ((char)param_4[10] != '\0')) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "Estimation of accel axes\' offsets cannot be performed when using approximate preintegration"
                 ,0x5b);
  }
  if (((char)param_4[0x90] != '\0') && (local_98 = param_4[9], local_98 != 0)) {
    local_a0 = "settings.numFeaturesUsedInStateOnlyUpdate";
    local_90 = "0";
    local_88 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("settings.numFeaturesUsedInStateOnlyUpdate == 0",&local_a0,&DAT_0040e0d9,0);
  }
  uVar20 = *param_4;
  uVar18 = param_4[3];
  uVar16 = param_4[2];
  param_1[2] = param_4[1];
  *puVar15 = uVar20;
  param_1[4] = uVar18;
  param_1[3] = uVar16;
  uVar12 = *(undefined8 *)((long)param_4 + 0x4e);
  uVar24 = param_4[7];
  uVar20 = param_4[6];
  uVar18 = param_4[9];
  uVar16 = param_4[8];
  uVar26 = param_4[5];
  uVar25 = param_4[4];
  *(undefined8 *)((long)param_1 + 0x5e) = *(undefined8 *)((long)param_4 + 0x56);
  *(undefined8 *)((long)param_1 + 0x56) = uVar12;
  param_1[8] = uVar24;
  param_1[7] = uVar20;
  param_1[10] = uVar18;
  param_1[9] = uVar16;
  param_1[6] = uVar26;
  param_1[5] = uVar25;
  uVar16 = param_4[0xd];
  param_1[0xd] = param_4[0xc];
  *(int *)(param_1 + 0xe) = (int)uVar16;
  uVar12 = *(undefined8 *)((long)param_4 + 0x6c);
  *(undefined4 *)((long)param_1 + 0x7c) = *(undefined4 *)((long)param_4 + 0x74);
  *(undefined8 *)((long)param_1 + 0x74) = uVar12;
  uVar16 = param_4[0xf];
  *(int *)(param_1 + 0x11) = (int)param_4[0x10];
  param_1[0x10] = uVar16;
  uVar12 = *(undefined8 *)((long)param_4 + 0x84);
  *(undefined4 *)((long)param_1 + 0x94) = *(undefined4 *)((long)param_4 + 0x8c);
  *(undefined8 *)((long)param_1 + 0x8c) = uVar12;
  uVar16 = param_4[0x12];
  *(int *)(param_1 + 0x14) = (int)param_4[0x13];
  param_1[0x13] = uVar16;
  uVar19 = *(undefined8 *)((long)param_4 + 0xa4);
  uVar12 = *(undefined8 *)((long)param_4 + 0x9c);
  *(undefined8 *)((long)param_1 + 0xb4) = *(undefined8 *)((long)param_4 + 0xac);
  *(undefined8 *)((long)param_1 + 0xac) = uVar19;
  *(undefined8 *)((long)param_1 + 0xa4) = uVar12;
  uVar19 = *(undefined8 *)((long)param_4 + 0xbc);
  uVar12 = *(undefined8 *)((long)param_4 + 0xb4);
  *(undefined8 *)((long)param_1 + 0xcc) = *(undefined8 *)((long)param_4 + 0xc4);
  *(undefined8 *)((long)param_1 + 0xc4) = uVar19;
  *(undefined8 *)((long)param_1 + 0xbc) = uVar12;
  uVar19 = *(undefined8 *)((long)param_4 + 0xd4);
  uVar12 = *(undefined8 *)((long)param_4 + 0xcc);
  *(undefined8 *)((long)param_1 + 0xe4) = *(undefined8 *)((long)param_4 + 0xdc);
  *(undefined8 *)((long)param_1 + 0xdc) = uVar19;
  *(undefined8 *)((long)param_1 + 0xd4) = uVar12;
  uVar19 = *(undefined8 *)((long)param_4 + 0xfc);
  uVar12 = *(undefined8 *)((long)param_4 + 0xf4);
  uVar22 = *(undefined8 *)((long)param_4 + 0xec);
  uVar21 = *(undefined8 *)((long)param_4 + 0xe4);
  *(undefined4 *)((long)param_1 + 0x10c) = *(undefined4 *)((long)param_4 + 0x104);
  *(undefined8 *)((long)param_1 + 0x104) = uVar19;
  *(undefined8 *)((long)param_1 + 0xfc) = uVar12;
  *(undefined8 *)((long)param_1 + 0xf4) = uVar22;
  *(undefined8 *)((long)param_1 + 0xec) = uVar21;
  uVar18 = param_4[0x22];
  uVar16 = param_4[0x21];
  param_1[0x24] = param_4[0x23];
  param_1[0x23] = uVar18;
  param_1[0x22] = uVar16;
  param_1[0x25] = param_4[0x24];
  uVar16 = param_4[0x2b];
  uVar20 = param_4[0x2a];
  uVar18 = param_4[0x29];
  uVar25 = param_4[0x28];
  uVar24 = param_4[0x27];
  uVar27 = param_4[0x26];
  uVar26 = param_4[0x25];
  param_1[0x2d] = param_4[0x2c];
  param_1[0x2c] = uVar16;
  param_1[0x2b] = uVar20;
  param_1[0x2a] = uVar18;
  param_1[0x29] = uVar25;
  param_1[0x28] = uVar24;
  param_1[0x27] = uVar27;
  param_1[0x26] = uVar26;
  uVar12 = *(undefined8 *)((long)param_4 + 0x194);
  uVar26 = param_4[0x32];
  uVar25 = param_4[0x31];
  uVar18 = param_4[0x2e];
  uVar16 = param_4[0x2d];
  uVar24 = param_4[0x30];
  uVar20 = param_4[0x2f];
  *(undefined8 *)((long)param_1 + 0x1a4) = *(undefined8 *)((long)param_4 + 0x19c);
  *(undefined8 *)((long)param_1 + 0x19c) = uVar12;
  param_1[0x33] = uVar26;
  param_1[0x32] = uVar25;
  param_1[0x31] = uVar24;
  param_1[0x30] = uVar20;
  param_1[0x2f] = uVar18;
  param_1[0x2e] = uVar16;
  memcpy((void *)((long)param_1 + 0x1ac),(void *)((long)param_4 + 0x1a4),0x370);
  lVar17 = param_5[1];
  plVar1 = param_1 + 0xa6;
  param_1[0xa4] = *param_5;
  *(int *)(param_1 + 0xa5) = (int)lVar17;
  FUN_00f2086c(plVar1,param_3);
  *(undefined1 *)(param_1 + 0x4ec) = 1;
                    /* try { // try from 00f1fe84 to 00f1fe87 has its CatchHandler @ 00f20580 */
  FUN_00f20d3c(param_1 + 0x4ed,param_1[3],param_4[3],param_4[4],*(undefined8 *)(param_2 + 8));
                    /* try { // try from 00f1fe9c to 00f1fea3 has its CatchHandler @ 00f20574 */
  FUN_00f20f98(param_1 + 0x4f6,param_1[3],param_4[3],*(undefined8 *)(param_2 + 8));
                    /* try { // try from 00f1febc to 00f1fecb has its CatchHandler @ 00f20568 */
  FUN_00f846ec(param_1 + 0x4fc,puVar15,param_1 + 0xa4,*param_6,param_2);
  iVar8 = *(int *)(param_3 + 0x1890);
  lVar17 = *(long *)(param_2 + 8);
  param_1[0x51e] = 0;
  if (0 < iVar8) {
    uVar16 = param_1[1] + 1U;
    if (param_1[1] + 1U <= (ulong)param_1[0x5d]) {
      uVar16 = param_1[0x5d];
    }
    iVar6 = (int)uVar16;
    do {
      if (*(char *)(lVar17 + 8) != '\0') {
                    /* try { // try from 00f20380 to 00f2039b has its CatchHandler @ 00f20744 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"!(locked_)",
                     "A Handle<> instance is being created after the heap had been locked.",0x44);
      }
      *(long *)(lVar17 + 0x10) = *(long *)(lVar17 + 0x10) + 1;
                    /* try { // try from 00f1ff2c to 00f1ff3b has its CatchHandler @ 00f20668 */
      plVar9 = (long *)FUN_016f102c(lVar17,(long)iVar6 * 0xc30 + 0x10,0x10);
      *(long **)(lVar17 + 0x18) = plVar9;
      *plVar9 = lVar17;
      plVar9[1] = (long)iVar6;
      iVar8 = iVar8 + -1;
      plVar11 = param_1 + param_1[0x51e] * 3 + 0x512;
      param_1[0x51e] = param_1[0x51e] + 1;
      *plVar11 = (long)(plVar9 + 2);
      plVar11[1] = (long)iVar6;
      plVar11[2] = 0;
    } while (iVar8 != 0);
  }
  lVar17 = *(long *)(param_2 + 8);
  if ((char)param_1[0x34] == '\x03') {
    uVar16 = param_1[0x5d];
    if (uVar16 < param_1[1] + 1U) {
      uVar16 = param_1[1] + 1;
    }
  }
  else {
    uVar16 = 0;
  }
  if (*(char *)(lVar17 + 8) != '\0') {
                    /* try { // try from 00f203a0 to 00f203bb has its CatchHandler @ 00f206c4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(lVar17 + 0x10) = *(long *)(lVar17 + 0x10) + 1;
                    /* try { // try from 00f1ffb4 to 00f1ffbf has its CatchHandler @ 00f206c4 */
  plVar9 = (long *)FUN_016f102c(lVar17,uVar16 * 0xc30 + 0x10,0x10);
  *(long **)(lVar17 + 0x18) = plVar9;
  *plVar9 = lVar17;
  plVar9[1] = uVar16;
  param_1[0x520] = uVar16;
  param_1[0x51f] = (long)(plVar9 + 2);
  param_1[0x521] = 0;
  lVar17 = *(long *)(param_2 + 8);
  if (*(char *)(lVar17 + 8) != '\0') {
                    /* try { // try from 00f203bc to 00f203d7 has its CatchHandler @ 00f2066c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  lVar10 = param_1[0x2e] * param_1[0x2e];
  *(long *)(lVar17 + 0x10) = *(long *)(lVar17 + 0x10) + 1;
                    /* try { // try from 00f20008 to 00f20013 has its CatchHandler @ 00f2066c */
  plVar9 = (long *)FUN_016f102c(lVar17,lVar10 * 0xc0 | 0x10,0x10);
  *(long **)(lVar17 + 0x18) = plVar9;
  *plVar9 = lVar17;
  plVar9[1] = lVar10;
  param_1[0x522] = (long)(plVar9 + 2);
  param_1[0x523] = lVar10;
  param_1[0x524] = 0;
  *(undefined1 *)(param_1 + 0x526) = 0;
  *(undefined1 *)(param_1 + 0x52e) = 0;
  lVar17 = *param_6;
  *param_6 = 0;
  param_1[0x54e] = lVar17;
  uVar5 = (undefined4)(param_1[1] + 1U);
  if (param_1[1] + 1U <= (ulong)param_1[0x5d]) {
    uVar5 = (undefined4)param_1[0x5d];
  }
  local_80 = *(int *)(param_3 + 0x1890) + *(int *)(param_3 + 0xbc0);
  local_a0 = (char *)CONCAT44((int)param_1[0x2e] + (uint)*(byte *)(param_1 + 0x2f),
                              (int)param_1[0x29]);
  local_98 = CONCAT44(uVar5,(int)param_1[0x2c]);
  local_90 = (char *)CONCAT44(*(int *)(param_3 + 0x1890),uVar5);
  local_88 = CONCAT44(*(int *)(param_3 + 0xbc0),1);
  uStack_7c = 3;
  plVar9 = param_1 + 0x54f;
                    /* try { // try from 00f200a4 to 00f200af has its CatchHandler @ 00f20560 */
  FUN_00f25cdc(plVar9,&local_a0,*(undefined8 *)(param_2 + 8));
  param_1[0x559] = (long)plVar9;
  param_1[0x55a] = 0;
  *(undefined4 *)((long)param_1 + 0x2adc) = 0;
  param_1[0x55c] = (long)plVar9;
  *(undefined4 *)(param_1 + 0x55d) = 0;
                    /* try { // try from 00f200c4 to 00f200cf has its CatchHandler @ 00f2055c */
  uVar5 = FUN_00f21204(puVar15,plVar1);
  uVar16 = param_4[9];
  iVar8 = 0xc;
  if ((ulong)param_1[0x3b8] < 2) {
    iVar8 = 9;
  }
                    /* try { // try from 00f200f0 to 00f20143 has its CatchHandler @ 00f2058c */
  iVar6 = FUN_00f21424((long)param_1 + 0x3c,plVar1);
  iVar7 = FUN_00f215d4(puVar15,plVar1);
  if (iVar6 <= iVar8) {
    iVar6 = iVar8;
  }
  if (iVar7 <= iVar6) {
    iVar7 = iVar6;
  }
  FUN_00f218d8(param_1 + 0x55e,uVar5,param_2,uVar16 != 0,400,40000,iVar7,0);
                    /* try { // try from 00f2014c to 00f2015b has its CatchHandler @ 00f20554 */
  FUN_010142ac(param_1 + 0x573,plVar9);
  lVar10 = param_1[0x5d];
                    /* try { // try from 00f2016c to 00f20173 has its CatchHandler @ 00f20540 */
  lVar17 = FUN_016f102c(*(undefined8 *)(param_2 + 8),lVar10 * 0x38,4);
  if ((lVar10 == -1) || ((lVar10 != 0 && (lVar17 == 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  param_1[0x5da] = lVar17;
  param_1[0x5d9] = lVar10;
  param_1[0x5db] = 0;
  param_1[0x5dd] = 0;
  param_1[0x5dc] = 0;
                    /* try { // try from 00f201a4 to 00f201a7 has its CatchHandler @ 00f204bc */
  FUN_00f21f80(param_1 + 0x5de,*(undefined4 *)((long)param_1 + 0x34));
  lVar17 = param_1[0x21e];
  if (lVar17 * 0x2f0 == 0) {
    bVar14 = false;
  }
  else {
    lVar10 = lVar17 * 0x2f0;
    pfVar13 = (float *)(param_1 + 0x100);
    do {
      lVar10 = lVar10 + -0x2f0;
      bVar14 = *pfVar13 != 0.0;
      if (bVar14) break;
      pfVar13 = pfVar13 + 0xbc;
    } while (lVar10 != 0);
  }
  *(bool *)(param_1 + 0x610) = bVar14;
  *(undefined4 *)((long)param_1 + 0x3086) = 0;
  *(undefined4 *)((long)param_1 + 0x3083) = 0;
  *(undefined1 *)((long)param_1 + 0x308a) = 1;
  param_1[0x616] = 0;
  *(undefined4 *)(param_1 + 0x618) = 0;
  param_1[0x61a] = -1;
  *(undefined4 *)(param_1 + 0xd9e) = 0;
  lStack_b8 = param_1[0x8c];
  local_c0 = param_1[0x8b];
  lStack_a8 = param_1[0x8e];
  lStack_b0 = param_1[0x8d];
  lStack_d8 = param_1[0x88];
  local_e0 = param_1[0x87];
  lStack_c8 = param_1[0x8a];
  lStack_d0 = param_1[0x89];
  lStack_e8 = param_1[0x86];
  local_f0 = param_1[0x85];
                    /* try { // try from 00f2026c to 00f20277 has its CatchHandler @ 00f20484 */
  FUN_00f22344(param_1 + 0xda0,*(undefined8 *)(param_2 + 8),lVar17,(int)param_1[4],&local_f0);
  lVar10 = _UNK_00415c78;
  lVar17 = _DAT_00415c70;
  lVar23 = NEON_fmov(0xbf800000,4);
  *(undefined4 *)((long)param_1 + 0x7094) = 0xffffffff;
  *(undefined4 *)((long)param_1 + 0x71dc) = 0xffffffff;
  param_1[0xe3e] = 0;
  param_1[0xe3d] = lVar10;
  param_1[0xe3c] = lVar17;
  *(undefined4 *)(param_1 + 0xe3f) = 0;
  param_1[0xe43] = lVar10;
  param_1[0xe42] = lVar17;
  param_1[0xe44] = 0;
  *(undefined4 *)(param_1 + 0xe45) = 0;
  param_1[0xe47] = lVar10;
  param_1[0xe46] = lVar17;
  param_1[0xe48] = 0;
  *(undefined4 *)(param_1 + 0xe49) = 0;
  param_1[0xe4b] = 0;
  param_1[0xe4a] = 0;
  param_1[0xe4c] = 0;
  param_1[0xe4d] = lVar23;
  param_1[0xe4e] = -1;
  param_1[0xe51] = lVar10;
  param_1[0xe50] = lVar17;
  param_1[0xe52] = 0;
  *(undefined4 *)(param_1 + 0xe53) = 0;
  *(undefined1 *)(param_1 + 0xe54) = 0;
  *(undefined1 *)(param_1 + 0xe56) = 0;
  *(undefined2 *)((long)param_1 + 0x3081) = 1;
  *(undefined4 *)(param_1 + 0x618) = 0;
  *(undefined4 *)(param_1 + 0xd9e) = 0;
  param_1[0x5dd] = (long)(param_1 + 0x55e);
                    /* try { // try from 00f20304 to 00f2030f has its CatchHandler @ 00f20468 */
  iVar8 = FUN_00f215d4(puVar15,plVar1);
  if (((0 < iVar8) || ((char)param_1[0x91] != '\0')) || ((param_4[0x3b] & 0xfe) == 2)) {
    param_1[0x55f] = (long)(param_1 + 0x573);
  }
  if (((char)param_1[0x31] != '\0') && (*(long *)(param_3 + 0x1890) != 2)) {
                    /* try { // try from 00f2040c to 00f20427 has its CatchHandler @ 00f20464 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Auxiliary IMU velocity estimation only supports two IMU",0x37);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f2086c  FUN_00f2086c  size=1208

void FUN_00f2086c(long param_1,long param_2)

{
  undefined4 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *(undefined8 *)(param_1 + 0xbc0) = 0;
  FUN_00f25288();
  *(undefined8 *)(param_1 + 0x1890) = 0;
  FUN_00f25410(param_1 + 0xbd0,param_2 + 0xbd0);
  *(undefined1 *)(param_1 + 0x18a0) = 0;
  if (*(char *)(param_2 + 0x18a0) != '\0') {
    uVar3 = *(undefined8 *)(param_2 + 0x18b0);
    *(undefined4 *)(param_1 + 0x18b8) = *(undefined4 *)(param_2 + 0x18b8);
    *(undefined8 *)(param_1 + 0x18b0) = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x18c4);
    *(undefined8 *)(param_1 + 0x18bc) = *(undefined8 *)(param_2 + 0x18bc);
    *(undefined4 *)(param_1 + 0x18c4) = uVar1;
    uVar3 = *(undefined8 *)(param_2 + 0x18c8);
    *(undefined4 *)(param_1 + 0x18d0) = *(undefined4 *)(param_2 + 0x18d0);
    *(undefined8 *)(param_1 + 0x18c8) = uVar3;
    uVar1 = *(undefined4 *)(param_2 + 0x18dc);
    *(undefined8 *)(param_1 + 0x18d4) = *(undefined8 *)(param_2 + 0x18d4);
    *(undefined4 *)(param_1 + 0x18dc) = uVar1;
    uVar6 = *(undefined8 *)(param_2 + 0x18f8);
    uVar3 = *(undefined8 *)(param_2 + 0x18f0);
    uVar8 = *(undefined8 *)(param_2 + 0x18e8);
    uVar7 = *(undefined8 *)(param_2 + 0x18e0);
    *(undefined4 *)(param_1 + 0x1900) = *(undefined4 *)(param_2 + 0x1900);
    *(undefined8 *)(param_1 + 0x18f8) = uVar6;
    *(undefined8 *)(param_1 + 0x18f0) = uVar3;
    *(undefined8 *)(param_1 + 0x18e8) = uVar8;
    *(undefined8 *)(param_1 + 0x18e0) = uVar7;
    uVar3 = *(undefined8 *)(param_2 + 0x1914);
    uVar7 = *(undefined8 *)(param_2 + 0x190c);
    uVar6 = *(undefined8 *)(param_2 + 0x1904);
    uVar1 = *(undefined4 *)(param_2 + 0x1924);
    *(undefined8 *)(param_1 + 0x191c) = *(undefined8 *)(param_2 + 0x191c);
    *(undefined8 *)(param_1 + 0x1914) = uVar3;
    *(undefined8 *)(param_1 + 0x190c) = uVar7;
    *(undefined8 *)(param_1 + 0x1904) = uVar6;
    *(undefined4 *)(param_1 + 0x1924) = uVar1;
    uVar3 = *(undefined8 *)(param_2 + 0x1938);
    uVar7 = *(undefined8 *)(param_2 + 0x1930);
    uVar6 = *(undefined8 *)(param_2 + 0x1928);
    uVar1 = *(undefined4 *)(param_2 + 0x1948);
    *(undefined8 *)(param_1 + 0x1940) = *(undefined8 *)(param_2 + 0x1940);
    *(undefined8 *)(param_1 + 0x1938) = uVar3;
    *(undefined8 *)(param_1 + 0x1930) = uVar7;
    *(undefined8 *)(param_1 + 0x1928) = uVar6;
    *(undefined4 *)(param_1 + 0x1948) = uVar1;
    uVar6 = *(undefined8 *)(param_2 + 0x1954);
    uVar3 = *(undefined8 *)(param_2 + 0x194c);
    *(undefined8 *)(param_1 + 0x195c) = *(undefined8 *)(param_2 + 0x195c);
    *(undefined8 *)(param_1 + 0x1954) = uVar6;
    *(undefined8 *)(param_1 + 0x194c) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x196c);
    uVar3 = *(undefined8 *)(param_2 + 0x1964);
    *(undefined8 *)(param_1 + 0x1974) = *(undefined8 *)(param_2 + 0x1974);
    *(undefined8 *)(param_1 + 0x196c) = uVar6;
    *(undefined8 *)(param_1 + 0x1964) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1984);
    uVar3 = *(undefined8 *)(param_2 + 0x197c);
    *(undefined8 *)(param_1 + 0x198c) = *(undefined8 *)(param_2 + 0x198c);
    *(undefined8 *)(param_1 + 0x1984) = uVar6;
    *(undefined8 *)(param_1 + 0x197c) = uVar3;
    *(undefined8 *)(param_1 + 0x1994) = *(undefined8 *)(param_2 + 0x1994);
    uVar3 = *(undefined8 *)(param_2 + 0x19a0);
    *(undefined8 *)(param_1 + 0x19a8) = *(undefined8 *)(param_2 + 0x19a8);
    *(undefined8 *)(param_1 + 0x19a0) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x19b0);
    *(undefined4 *)(param_1 + 0x19b8) = *(undefined4 *)(param_2 + 0x19b8);
    *(undefined8 *)(param_1 + 0x19b0) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x19c0);
    *(undefined4 *)(param_1 + 0x19c8) = *(undefined4 *)(param_2 + 0x19c8);
    *(undefined8 *)(param_1 + 0x19c0) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x19d0);
    *(undefined4 *)(param_1 + 0x19d8) = *(undefined4 *)(param_2 + 0x19d8);
    *(undefined8 *)(param_1 + 0x19d0) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x19dc);
    *(undefined4 *)(param_1 + 0x19e4) = *(undefined4 *)(param_2 + 0x19e4);
    *(undefined8 *)(param_1 + 0x19dc) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x19e8);
    *(undefined4 *)(param_1 + 0x19f0) = *(undefined4 *)(param_2 + 0x19f0);
    *(undefined8 *)(param_1 + 0x19e8) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x19f4);
    *(undefined4 *)(param_1 + 0x19fc) = *(undefined4 *)(param_2 + 0x19fc);
    *(undefined8 *)(param_1 + 0x19f4) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1a00);
    *(undefined4 *)(param_1 + 0x1a08) = *(undefined4 *)(param_2 + 0x1a08);
    *(undefined8 *)(param_1 + 0x1a00) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1a14);
    uVar3 = *(undefined8 *)(param_2 + 0x1a0c);
    *(undefined8 *)(param_1 + 0x1a1c) = *(undefined8 *)(param_2 + 0x1a1c);
    *(undefined8 *)(param_1 + 0x1a14) = uVar6;
    *(undefined8 *)(param_1 + 0x1a0c) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1a2c);
    uVar3 = *(undefined8 *)(param_2 + 0x1a24);
    *(undefined8 *)(param_1 + 0x1a34) = *(undefined8 *)(param_2 + 0x1a34);
    *(undefined8 *)(param_1 + 0x1a2c) = uVar6;
    *(undefined8 *)(param_1 + 0x1a24) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1a44);
    uVar3 = *(undefined8 *)(param_2 + 0x1a3c);
    *(undefined8 *)(param_1 + 0x1a4c) = *(undefined8 *)(param_2 + 0x1a4c);
    *(undefined8 *)(param_1 + 0x1a44) = uVar6;
    *(undefined8 *)(param_1 + 0x1a3c) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1a5c);
    uVar3 = *(undefined8 *)(param_2 + 0x1a54);
    uVar8 = *(undefined8 *)(param_2 + 0x1a6c);
    uVar7 = *(undefined8 *)(param_2 + 0x1a64);
    *(undefined4 *)(param_1 + 0x1a74) = *(undefined4 *)(param_2 + 0x1a74);
    *(undefined8 *)(param_1 + 0x1a5c) = uVar6;
    *(undefined8 *)(param_1 + 0x1a54) = uVar3;
    *(undefined8 *)(param_1 + 0x1a6c) = uVar8;
    *(undefined8 *)(param_1 + 0x1a64) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x1a80);
    uVar3 = *(undefined8 *)(param_2 + 0x1a78);
    *(undefined8 *)(param_1 + 0x1a88) = *(undefined8 *)(param_2 + 0x1a88);
    *(undefined8 *)(param_1 + 0x1a80) = uVar6;
    *(undefined8 *)(param_1 + 0x1a78) = uVar3;
    *(undefined8 *)(param_1 + 0x1a90) = *(undefined8 *)(param_2 + 0x1a90);
    uVar3 = *(undefined8 *)(param_2 + 0x1a98);
    *(undefined4 *)(param_1 + 0x1aa0) = *(undefined4 *)(param_2 + 0x1aa0);
    *(undefined8 *)(param_1 + 0x1a98) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1aa4);
    *(undefined4 *)(param_1 + 0x1aac) = *(undefined4 *)(param_2 + 0x1aac);
    *(undefined8 *)(param_1 + 0x1aa4) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1ab0);
    *(undefined4 *)(param_1 + 0x1ab8) = *(undefined4 *)(param_2 + 0x1ab8);
    *(undefined8 *)(param_1 + 0x1ab0) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1abc);
    *(undefined4 *)(param_1 + 0x1ac4) = *(undefined4 *)(param_2 + 0x1ac4);
    *(undefined8 *)(param_1 + 0x1abc) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1ac8);
    *(undefined4 *)(param_1 + 0x1ad0) = *(undefined4 *)(param_2 + 0x1ad0);
    *(undefined8 *)(param_1 + 0x1ac8) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1ad4);
    *(undefined4 *)(param_1 + 0x1adc) = *(undefined4 *)(param_2 + 0x1adc);
    *(undefined8 *)(param_1 + 0x1ad4) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1ae0);
    *(undefined4 *)(param_1 + 0x1ae8) = *(undefined4 *)(param_2 + 0x1ae8);
    *(undefined8 *)(param_1 + 0x1ae0) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1aec);
    *(undefined4 *)(param_1 + 0x1af4) = *(undefined4 *)(param_2 + 0x1af4);
    *(undefined8 *)(param_1 + 0x1aec) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1af8);
    *(undefined4 *)(param_1 + 0x1b00) = *(undefined4 *)(param_2 + 0x1b00);
    *(undefined8 *)(param_1 + 0x1af8) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1b04);
    *(undefined4 *)(param_1 + 0x1b0c) = *(undefined4 *)(param_2 + 0x1b0c);
    *(undefined8 *)(param_1 + 0x1b04) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1b10);
    *(undefined4 *)(param_1 + 0x1b18) = *(undefined4 *)(param_2 + 0x1b18);
    *(undefined8 *)(param_1 + 0x1b10) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1b24);
    uVar3 = *(undefined8 *)(param_2 + 0x1b1c);
    *(undefined8 *)(param_1 + 0x1b2c) = *(undefined8 *)(param_2 + 0x1b2c);
    *(undefined8 *)(param_1 + 0x1b24) = uVar6;
    *(undefined8 *)(param_1 + 0x1b1c) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1b3c);
    uVar3 = *(undefined8 *)(param_2 + 0x1b34);
    *(undefined8 *)(param_1 + 0x1b44) = *(undefined8 *)(param_2 + 0x1b44);
    *(undefined8 *)(param_1 + 0x1b3c) = uVar6;
    *(undefined8 *)(param_1 + 0x1b34) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1b54);
    uVar3 = *(undefined8 *)(param_2 + 0x1b4c);
    *(undefined8 *)(param_1 + 0x1b5c) = *(undefined8 *)(param_2 + 0x1b5c);
    *(undefined8 *)(param_1 + 0x1b54) = uVar6;
    *(undefined8 *)(param_1 + 0x1b4c) = uVar3;
    uVar6 = *(undefined8 *)(param_2 + 0x1b6c);
    uVar3 = *(undefined8 *)(param_2 + 0x1b64);
    uVar8 = *(undefined8 *)(param_2 + 0x1b7c);
    uVar7 = *(undefined8 *)(param_2 + 0x1b74);
    *(undefined4 *)(param_1 + 0x1b84) = *(undefined4 *)(param_2 + 0x1b84);
    *(undefined8 *)(param_1 + 0x1b6c) = uVar6;
    *(undefined8 *)(param_1 + 0x1b64) = uVar3;
    *(undefined8 *)(param_1 + 0x1b7c) = uVar8;
    *(undefined8 *)(param_1 + 0x1b74) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x1b90);
    uVar3 = *(undefined8 *)(param_2 + 0x1b88);
    *(undefined8 *)(param_1 + 0x1b98) = *(undefined8 *)(param_2 + 0x1b98);
    *(undefined8 *)(param_1 + 0x1b90) = uVar6;
    *(undefined8 *)(param_1 + 0x1b88) = uVar3;
    *(undefined8 *)(param_1 + 0x1ba0) = *(undefined8 *)(param_2 + 0x1ba0);
    uVar3 = *(undefined8 *)(param_2 + 0x1ba8);
    *(undefined4 *)(param_1 + 0x1bb0) = *(undefined4 *)(param_2 + 0x1bb0);
    *(undefined8 *)(param_1 + 0x1ba8) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1bb4);
    *(undefined4 *)(param_1 + 0x1bbc) = *(undefined4 *)(param_2 + 0x1bbc);
    *(undefined8 *)(param_1 + 0x1bb4) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1bc0);
    *(undefined4 *)(param_1 + 0x1bc8) = *(undefined4 *)(param_2 + 0x1bc8);
    *(undefined8 *)(param_1 + 0x1bc0) = uVar3;
    uVar3 = *(undefined8 *)(param_2 + 0x1bcc);
    *(undefined4 *)(param_1 + 0x1bd4) = *(undefined4 *)(param_2 + 0x1bd4);
    *(undefined8 *)(param_1 + 0x1bcc) = uVar3;
    *(undefined1 *)(param_1 + 0x18a0) = 1;
  }
                    /* try { // try from 00f20cb0 to 00f20cb3 has its CatchHandler @ 00f20d24 */
  FUN_00f250a4(param_1 + 0x1be0,param_2 + 0x1be0);
  *(undefined1 *)(param_1 + 0x21e0) = 0;
  if (*(char *)(param_2 + 0x21e0) != '\0') {
    *(undefined8 *)(param_1 + 0x2218) = 0;
    *(undefined8 *)(param_1 + 0x2218) = *(undefined8 *)(param_2 + 0x2218);
    if (*(long *)(param_2 + 0x2218) != 0) {
      uVar2 = 0;
      puVar4 = (undefined8 *)(param_2 + 0x21e8);
      puVar5 = (undefined8 *)(param_1 + 0x21e8);
      do {
        uVar3 = *puVar4;
        uVar2 = uVar2 + 1;
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar4 + 1);
        *puVar5 = uVar3;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc);
        puVar5 = (undefined8 *)((long)puVar5 + 0xc);
      } while (uVar2 < *(ulong *)(param_2 + 0x2218));
    }
    *(undefined8 *)(param_1 + 0x2220) = *(undefined8 *)(param_2 + 0x2220);
    *(undefined1 *)(param_1 + 0x21e0) = 1;
  }
  return;
}


// ==== 00f20d3c  FUN_00f20d3c  size=500

void FUN_00f20d3c(undefined8 *param_1,long param_2,long param_3,long param_4,long param_5)

{
  ulong uVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined2 *puVar4;
  long lVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined4 local_38;
  undefined4 uStack_34;
  
  plVar2 = (long *)FUN_016f102c(param_5,param_4 * 0x50,0x10);
  if ((param_4 == -1) || ((param_4 != 0 && (plVar2 == (long *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  plVar6 = param_1 + 3;
  *param_1 = 0;
  param_1[1] = param_4;
  param_1[2] = plVar2;
  if (param_4 == 0) goto LAB_00f20e18;
  *plVar6 = 0;
  if (param_4 != 1) {
    uVar1 = param_4 - 2;
    *plVar2 = 1;
    if (uVar1 != 0) {
      if (uVar1 < 2) {
        lVar5 = 2;
      }
      else {
        uVar7 = uVar1 & 0xfffffffffffffffe;
        uVar9 = 0;
        lVar5 = uVar7 + 2;
        plVar6 = plVar2;
        do {
          lVar8 = uVar9 + 3;
          uVar9 = uVar9 + 2;
          plVar6[10] = uVar9;
          plVar6[0x14] = lVar8;
          plVar6 = plVar6 + 0x14;
        } while (uVar7 != uVar9);
        if (uVar1 == uVar7) goto LAB_00f20e0c;
      }
      plVar6 = plVar2 + lVar5 * 10 + -10;
      do {
        *plVar6 = lVar5;
        lVar5 = lVar5 + 1;
        plVar6 = plVar6 + 10;
      } while (param_4 != lVar5);
    }
  }
LAB_00f20e0c:
  plVar6 = plVar2 + param_4 * 10 + -10;
LAB_00f20e18:
  *plVar6 = -1;
  if (*(char *)(param_5 + 8) == '\0') {
    *(long *)(param_5 + 0x10) = *(long *)(param_5 + 0x10) + 1;
    plVar2 = (long *)FUN_016f102c(param_5,param_3 * 4 + 0x10,8);
    *(long **)(param_5 + 0x18) = plVar2;
    *plVar2 = param_5;
    plVar2[1] = param_3;
    if (param_3 != 0) {
      memset(plVar2 + 2,0xff,param_3 * 4);
    }
    param_1[4] = plVar2 + 2;
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
                    /* try { // try from 00f20e74 to 00f20e8b has its CatchHandler @ 00f20f44 */
    uVar3 = FUN_00f257b0(param_5,param_2,&uStack_34,&local_38,param_1);
    param_1[5] = uVar3;
                    /* try { // try from 00f20e98 to 00f20ea3 has its CatchHandler @ 00f20f30 */
    puVar4 = (undefined2 *)FUN_016f102c(param_5,param_2 << 1,2);
    *(undefined2 *)(param_1 + 7) = 0;
    *(int *)(param_1 + 6) = (int)param_2;
    *(undefined4 *)((long)param_1 + 0x34) = 0xffff;
    param_1[8] = puVar4;
    if ((0 < (int)param_2) && (*puVar4 = 0xffff, 1 < *(int *)(param_1 + 6))) {
      lVar5 = 1;
      lVar8 = 0x1000000000000;
      do {
        lVar10 = lVar8 >> 0x2f;
        lVar5 = lVar5 + 1;
        lVar8 = lVar8 + 0x1000000000000;
        *(undefined2 *)(param_1[8] + lVar10) = 0xffff;
      } while (lVar5 < *(int *)(param_1 + 6));
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 00f20f98  FUN_00f20f98  size=396

void FUN_00f20f98(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  long *plVar1;
  undefined2 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (*(char *)(param_4 + 8) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(param_4 + 0x10) = *(long *)(param_4 + 0x10) + 1;
  plVar1 = (long *)FUN_016f102c(param_4,param_3 * 4 + 0x10,8);
  *(long **)(param_4 + 0x18) = plVar1;
  *plVar1 = param_4;
  plVar1[1] = param_3;
  if (param_3 != 0) {
    memset(plVar1 + 2,0xff,param_3 * 4);
  }
  *param_1 = plVar1 + 2;
  if (*(char *)(param_4 + 8) == '\0') {
    *(long *)(param_4 + 0x10) = *(long *)(param_4 + 0x10) + 1;
                    /* try { // try from 00f21024 to 00f2102f has its CatchHandler @ 00f211b0 */
    plVar1 = (long *)FUN_016f102c(param_4,param_2 * 0x30 + 0x10,8);
    *(long **)(param_4 + 0x18) = plVar1;
    *plVar1 = param_4;
    plVar1[1] = param_2;
    if (param_2 != 0) {
      lVar3 = (long)plVar1 + 0x39;
      lVar4 = param_2;
      do {
        *(undefined8 *)(lVar3 + -9) = 0;
        *(undefined8 *)(lVar3 + -0x11) = 0;
        *(undefined8 *)(lVar3 + -0x19) = 0;
        *(undefined8 *)(lVar3 + -0x21) = 0;
        *(undefined8 *)(lVar3 + -0x29) = 0xffffffffffffffff;
        *(undefined2 *)(lVar3 + -1) = 0;
        lVar4 = lVar4 + -1;
        lVar3 = lVar3 + 0x30;
      } while (lVar4 != 0);
    }
    param_1[1] = plVar1 + 2;
                    /* try { // try from 00f21074 to 00f2107f has its CatchHandler @ 00f21124 */
    puVar2 = (undefined2 *)FUN_016f102c(param_4,param_2 << 1,2);
    *(undefined2 *)(param_1 + 3) = 0;
    *(int *)(param_1 + 2) = (int)param_2;
    *(undefined4 *)((long)param_1 + 0x14) = 0xffff;
    param_1[4] = puVar2;
    if ((0 < (int)param_2) && (*puVar2 = 0xffff, 1 < *(int *)(param_1 + 2))) {
      lVar3 = 1;
      lVar4 = 0x1000000000000;
      do {
        lVar5 = lVar4 >> 0x2f;
        lVar3 = lVar3 + 1;
        lVar4 = lVar4 + 0x1000000000000;
        *(undefined2 *)(param_1[4] + lVar5) = 0xffff;
      } while (lVar3 < *(int *)(param_1 + 2));
    }
    return;
  }
                    /* try { // try from 00f21108 to 00f21123 has its CatchHandler @ 00f211b0 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 00f21204  FUN_00f21204  size=544

long FUN_00f21204(long *param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  byte bVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  int *piVar14;
  long lVar15;
  ulong uVar16;
  
  uVar7 = param_1[0x5c];
  uVar6 = *(ulong *)(param_2 + 0xbc0);
  if (uVar7 < *param_1 + 1U) {
    uVar7 = *param_1 + 1;
  }
  iVar10 = 0;
  if (*(char *)((long)param_1 + 0x35) != '\0') {
    iVar10 = 3;
  }
  if (*(char *)((long)param_1 + 0x34) != '\0') {
    iVar10 = iVar10 + 3;
  }
  if (*(char *)((long)param_1 + 0x37) != '\0') {
    iVar10 = iVar10 + 3;
  }
  if (*(char *)((long)param_1 + 0x36) != '\0') {
    iVar10 = iVar10 + 3;
  }
  if ((char)param_1[7] != '\0') {
    iVar10 = iVar10 + 6;
  }
  if (*(char *)((long)param_1 + 0x39) != '\0') {
    iVar10 = iVar10 + 3;
  }
  if (*(char *)((long)param_1 + 0x3a) != '\0') {
    iVar10 = iVar10 + 9;
  }
  if (*(char *)((long)param_1 + 0x3b) != '\0') {
    iVar10 = iVar10 + 6;
  }
  if (*(char *)((long)param_1 + 0x3c) != '\0') {
    iVar10 = iVar10 + 6;
  }
  if (uVar6 == 0) {
    lVar8 = 0;
  }
  else {
    uVar11 = (ulong)*(byte *)((long)param_1 + 0x43);
    bVar5 = *(byte *)((long)param_1 + 0x44);
    uVar12 = (ulong)*(byte *)((long)param_1 + 0x42);
    if (uVar6 == 1) {
      uVar13 = 0;
      lVar8 = 0;
    }
    else {
      uVar13 = uVar6 & 0xfffffffffffffffe;
      lVar9 = 0;
      lVar8 = 0;
      lVar15 = param_2;
      uVar16 = uVar13;
      do {
        piVar14 = (int *)(lVar15 + 0x2e0);
        piVar1 = (int *)(lVar15 + 0x5d0);
        piVar2 = (int *)(lVar15 + 0x2e4);
        piVar3 = (int *)(lVar15 + 0x5d4);
        uVar16 = uVar16 - 2;
        lVar15 = lVar15 + 0x5e0;
        lVar9 = lVar9 + (uVar12 + (long)(int)(*piVar14 - *piVar2 * (uint)bVar5)) * uVar11;
        lVar8 = lVar8 + (uVar12 + (long)(int)(*piVar1 - *piVar3 * (uint)bVar5)) * uVar11;
      } while (uVar16 != 0);
      lVar8 = lVar8 + lVar9;
      if (uVar6 == uVar13) goto LAB_00f2135c;
    }
    lVar15 = uVar6 - uVar13;
    piVar14 = (int *)(param_2 + uVar13 * 0x2f0 + 0x2e4);
    do {
      piVar1 = piVar14 + -1;
      iVar4 = *piVar14;
      lVar15 = lVar15 + -1;
      piVar14 = piVar14 + 0xbc;
      lVar8 = lVar8 + (uVar12 + (long)(int)(*piVar1 - iVar4 * (uint)bVar5)) * uVar11;
    } while (lVar15 != 0);
  }
LAB_00f2135c:
  if ((ulong)(long)(char)param_1[0x33] < 6) {
    uVar11 = *(ulong *)(param_2 + 0x1890);
    if (*(char *)((long)param_1 + 0x3d) != '\0') {
      iVar10 = iVar10 + 6;
    }
    uVar12 = uVar7;
    if (*(char *)((long)param_1 + 0x3ac) == '\0') {
      uVar12 = 1;
    }
    lVar15 = 0xc;
    if (uVar11 < 2) {
      lVar15 = 9;
    }
    return (long)(int)param_1[0x28] * 3 + lVar15 * uVar7 +
           (param_1[0x2d] + (ulong)*(byte *)(param_1 + 0x2e)) * 6 +
           (uVar11 + uVar6 + -1) * (ulong)*(byte *)(param_1 + 8) *
           ((ulong)*(byte *)((long)param_1 + 0x41) * -3 + 6) +
           uVar11 * (iVar10 + (uint)*(byte *)((long)param_1 + 0x3f) +
                              (uint)*(byte *)((long)param_1 + 0x3e)) + lVar8 +
           uVar12 * *(long *)(&DAT_0048f118 + (long)(char)param_1[0x33] * 8);
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
}


// ==== 00f21424  FUN_00f21424  size=432

int FUN_00f21424(char *param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  
  iVar15 = 0;
  if (param_1[1] != '\0') {
    iVar15 = 3;
  }
  if (*param_1 != '\0') {
    iVar15 = iVar15 + 3;
  }
  if (param_1[3] != '\0') {
    iVar15 = iVar15 + 3;
  }
  if (param_1[2] != '\0') {
    iVar15 = iVar15 + 3;
  }
  if (param_1[4] != '\0') {
    iVar15 = iVar15 + 6;
  }
  if (param_1[5] != '\0') {
    iVar15 = iVar15 + 3;
  }
  if (param_1[6] != '\0') {
    iVar15 = iVar15 + 9;
  }
  uVar13 = *(ulong *)(param_2 + 0xbc0);
  if (param_1[7] != '\0') {
    iVar15 = iVar15 + 6;
  }
  if (param_1[8] != '\0') {
    iVar15 = iVar15 + 6;
  }
  if (uVar13 == 0) {
    iVar9 = 0;
  }
  else {
    bVar4 = param_1[0xf];
    bVar5 = param_1[0x10];
    bVar6 = param_1[0xe];
    if (uVar13 == 1) {
      iVar9 = 0;
      uVar10 = 0;
    }
    else {
      uVar10 = uVar13 & 0xfffffffffffffffe;
      iVar14 = 0;
      iVar9 = 0;
      uVar12 = uVar10;
      lVar11 = param_2;
      do {
        piVar8 = (int *)(lVar11 + 0x2e0);
        piVar1 = (int *)(lVar11 + 0x5d0);
        piVar2 = (int *)(lVar11 + 0x2e4);
        piVar3 = (int *)(lVar11 + 0x5d4);
        uVar12 = uVar12 - 2;
        lVar11 = lVar11 + 0x5e0;
        iVar14 = iVar14 + ((*piVar8 - *piVar2 * (uint)bVar5) + (uint)bVar6) * (uint)bVar4;
        iVar9 = iVar9 + ((*piVar1 - *piVar3 * (uint)bVar5) + (uint)bVar6) * (uint)bVar4;
      } while (uVar12 != 0);
      iVar9 = iVar9 + iVar14;
      if (uVar13 == uVar10) goto LAB_00f21584;
    }
    lVar11 = uVar13 - uVar10;
    piVar8 = (int *)(param_2 + uVar10 * 0x2f0 + 0x2e4);
    do {
      piVar1 = piVar8 + -1;
      iVar14 = *piVar8;
      lVar11 = lVar11 + -1;
      piVar8 = piVar8 + 0xbc;
      iVar9 = iVar9 + ((*piVar1 - iVar14 * (uint)bVar5) + (uint)bVar6) * (uint)bVar4;
    } while (lVar11 != 0);
  }
LAB_00f21584:
  iVar14 = (int)*(undefined8 *)(param_2 + 0x1890);
  iVar7 = ((uint)(byte)param_1[0xd] * -3 + 6) * (uint)(byte)param_1[0xc];
  if (param_1[9] != '\0') {
    iVar15 = iVar15 + 6;
  }
  iVar7 = iVar7 * (iVar14 + -1) + iVar7 * (int)uVar13;
  iVar14 = (iVar15 + (uint)(byte)param_1[0xb] + (uint)(byte)param_1[10]) * iVar14;
  if (iVar9 <= iVar7) {
    iVar9 = iVar7;
  }
  if (iVar14 <= iVar9) {
    iVar14 = iVar9;
  }
  return iVar14;
}


// ==== 00f215d4  FUN_00f215d4  size=772

int FUN_00f215d4(long param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  byte *pbVar12;
  long lVar13;
  int *piVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  undefined1 auStack_e0 [146];
  byte local_4e [30];
  
  uVar17 = *(ulong *)(param_2 + 0xbc0);
  iVar6 = *(int *)(param_2 + 0x1890);
  uVar18 = uVar17 & 0xffffffff;
  FUN_0104c3fc(auStack_e0,param_1 + 0x34);
  cVar5 = *(char *)(param_1 + 0x178);
  if (*(char *)(param_1 + 0x481) == '\0') {
    cVar5 = '\x01';
  }
  cVar4 = *(char *)(param_1 + 0x178);
  if (*(char *)(param_1 + 0x480) != '\0') {
    cVar4 = cVar5;
  }
  iVar16 = (int)uVar17;
  if (cVar4 == '\x02') {
    if (iVar16 < 1) goto LAB_00f21680;
    iVar9 = (*(byte *)(param_1 + 0x44) ^ 1) * (uint)*(byte *)(param_1 + 0x43);
    if (uVar18 < 2) {
      uVar11 = 0;
      iVar8 = 0;
    }
    else {
      uVar11 = uVar17 & 0xfffffffe;
      iVar10 = 0;
      iVar8 = 0;
      uVar15 = uVar11;
      lVar13 = param_2;
      do {
        piVar14 = (int *)(lVar13 + 0x2e4);
        piVar1 = (int *)(lVar13 + 0x5d4);
        uVar15 = uVar15 - 2;
        lVar13 = lVar13 + 0x5e0;
        iVar10 = iVar10 + *piVar14 * iVar9;
        iVar8 = iVar8 + *piVar1 * iVar9;
      } while (uVar15 != 0);
      iVar8 = iVar8 + iVar10;
      if ((uVar17 & 1) == 0) goto LAB_00f217a8;
    }
    piVar14 = (int *)(param_2 + uVar11 * 0x2f0 + 0x2e4);
    lVar13 = uVar18 - uVar11;
    do {
      iVar10 = *piVar14;
      lVar13 = lVar13 + -1;
      piVar14 = piVar14 + 0xbc;
      iVar8 = iVar8 + iVar10 * iVar9;
    } while (lVar13 != 0);
  }
  else if ((cVar4 == '\x01') && (0 < iVar16)) {
    if (uVar18 < 2) {
      uVar11 = 0;
      iVar8 = 0;
    }
    else {
      uVar11 = uVar17 & 0xfffffffe;
      iVar9 = 0;
      iVar8 = 0;
      pbVar12 = local_4e + 3;
      lVar13 = param_2;
      uVar15 = uVar11;
      do {
        piVar14 = (int *)(lVar13 + 0x2e0);
        piVar1 = (int *)(lVar13 + 0x2e4);
        piVar2 = (int *)(lVar13 + 0x5d0);
        piVar3 = (int *)(lVar13 + 0x5d4);
        uVar15 = uVar15 - 2;
        lVar13 = lVar13 + 0x5e0;
        iVar9 = iVar9 + (uint)pbVar12[-3] +
                (*piVar14 - *piVar1 * (uint)pbVar12[-4]) * (uint)pbVar12[-5];
        iVar8 = iVar8 + (uint)*pbVar12 + (*piVar2 - *piVar3 * (uint)pbVar12[-1]) * (uint)pbVar12[-2]
        ;
        pbVar12 = pbVar12 + 6;
      } while (uVar15 != 0);
      iVar8 = iVar8 + iVar9;
      if ((uVar17 & 1) == 0) goto LAB_00f217a8;
    }
    lVar13 = uVar18 - uVar11;
    piVar14 = (int *)(param_2 + uVar11 * 0x2f0 + 0x2e4);
    pbVar12 = local_4e + uVar11 * 3;
    do {
      piVar1 = piVar14 + -1;
      iVar9 = *piVar14;
      lVar13 = lVar13 + -1;
      piVar14 = piVar14 + 0xbc;
      iVar8 = iVar8 + (uint)*pbVar12 + (*piVar1 - iVar9 * (uint)pbVar12[-1]) * (uint)pbVar12[-2];
      pbVar12 = pbVar12 + 3;
    } while (lVar13 != 0);
  }
  else {
LAB_00f21680:
    iVar8 = 0;
  }
LAB_00f217a8:
  cVar5 = *(char *)(param_1 + 0x179);
  if (*(char *)(param_1 + 0x481) == '\0') {
    cVar5 = '\x01';
  }
  cVar4 = *(char *)(param_1 + 0x179);
  if (*(char *)(param_1 + 0x480) != '\0') {
    cVar4 = cVar5;
  }
  if (cVar4 == '\x02') {
    bVar7 = *(byte *)(param_1 + 0x40);
    iVar16 = (iVar6 + (*(byte *)(param_1 + 0x41) ^ 1) * iVar16) * 3 + -3;
  }
  else {
    if (cVar4 != '\x01') {
      iVar16 = 0;
      goto LAB_00f2181c;
    }
    bVar7 = *(byte *)(param_1 + 0x40);
    iVar16 = ((uint)*(byte *)(param_1 + 0x41) * -3 + 6) * iVar16 + iVar6 * 6 + -6;
  }
  iVar16 = iVar16 * (uint)bVar7;
LAB_00f2181c:
  iVar9 = 0;
  if (*(char *)(param_1 + 0x34) != '\0' && *(char *)(param_1 + 0x17a) != '\0') {
    iVar9 = iVar6 * 3;
  }
  if ((*(char *)(param_1 + 0x17e) != '\0') && (*(char *)(param_1 + 0x3a) != '\0')) {
    iVar9 = iVar9 + iVar6 * 9;
  }
  if (*(char *)(param_1 + 0x17c) != '\0') {
    iVar9 = iVar9 + iVar6 * 3 * ((uint)*(byte *)(param_1 + 0x36) + (uint)*(byte *)(param_1 + 0x37));
  }
  if (*(char *)(param_1 + 0x17d) != '\0') {
    iVar9 = iVar9 + ((uint)*(byte *)(param_1 + 0x39) * 3 + (uint)*(byte *)(param_1 + 0x38) * 6) *
                    iVar6;
  }
  if (*(char *)(param_1 + 0x17b) != '\0') {
    iVar9 = iVar9 + ((uint)*(byte *)(param_1 + 0x3f) + (uint)*(byte *)(param_1 + 0x3e)) * iVar6;
  }
  if (*(char *)(param_1 + 0x17f) != '\0') {
    iVar9 = iVar9 + iVar6 * ((uint)*(byte *)(param_1 + 0x3c) + (uint)*(byte *)(param_1 + 0x3d)) * 6;
  }
  return iVar16 + iVar8 + iVar9;
}


// ==== 00f218d8  FUN_00f218d8  size=1192

void FUN_00f218d8(long *param_1,int param_2,long param_3,ulong param_4,undefined4 param_5,
                 undefined4 param_6,int param_7,byte param_8)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined *puVar4;
  bool bVar5;
  long *plVar6;
  undefined8 *puVar7;
  uint uVar8;
  ulong uVar9;
  undefined4 *puVar10;
  long *plVar11;
  size_t __n;
  void *__s;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  char *local_80;
  long lStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  uVar1 = param_2 + 6;
  if (-1 < (int)(param_2 + 3U)) {
    uVar1 = param_2 + 3U;
  }
  uVar1 = uVar1 & 0xfffffffc;
  *param_1 = param_3;
  param_1[1] = 0;
  *(uint *)(param_1 + 2) = uVar1;
  uVar8 = uVar1;
  if (-1 < param_7) {
    uVar8 = param_7 + 6;
    if (-1 < (int)(param_7 + 3U)) {
      uVar8 = param_7 + 3U;
    }
    uVar8 = uVar8 & 0xfffffffc;
  }
  *(uint *)((long)param_1 + 0x14) = uVar8;
  FUN_0168fbdc(param_1 + 3,*(undefined8 *)(param_3 + 8),(long)(int)uVar1,(long)(int)(uVar8 + uVar1),
               3);
  lVar13 = *(long *)(param_3 + 8);
  if (*(char *)(lVar13 + 8) != '\0') {
                    /* try { // try from 00f21cd8 to 00f21cf3 has its CatchHandler @ 00f21f2c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  iVar3 = (int)param_1[2];
  __n = (long)iVar3 * 4;
  *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + 1;
                    /* try { // try from 00f21990 to 00f2199b has its CatchHandler @ 00f21f2c */
  plVar6 = (long *)FUN_016f102c(lVar13,__n + 0x80,0x80);
  *(long **)(lVar13 + 0x18) = plVar6;
  *plVar6 = lVar13;
  plVar6[1] = (long)iVar3;
  if (iVar3 != 0) {
    memset(plVar6 + 0x10,0,__n);
  }
  param_1[4] = (long)(plVar6 + 0x10);
  lVar13 = *(long *)(param_3 + 8);
  if (*(char *)(lVar13 + 8) != '\0') {
                    /* try { // try from 00f21cf4 to 00f21d0f has its CatchHandler @ 00f21edc */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar1 = *(uint *)(param_1 + 2);
  uVar14 = (ulong)(int)uVar1;
  *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + 1;
                    /* try { // try from 00f219e4 to 00f219ef has its CatchHandler @ 00f21edc */
  plVar6 = (long *)FUN_016f102c(lVar13,uVar14 * 4 + 0x80,0x80);
  *(long **)(lVar13 + 0x18) = plVar6;
  *plVar6 = lVar13;
  plVar6[1] = uVar14;
  if (uVar1 != 0) {
    if (uVar1 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar14 & 0xfffffffffffffff8;
      plVar11 = plVar6 + 0x12;
      auVar16 = NEON_fmov(0x3f800000,4);
      uVar12 = uVar9;
      do {
        plVar11[-1] = auVar16._8_8_;
        plVar11[-2] = auVar16._0_8_;
        plVar11[1] = auVar16._8_8_;
        *plVar11 = auVar16._0_8_;
        uVar12 = uVar12 - 8;
        plVar11 = plVar11 + 4;
      } while (uVar12 != 0);
      if (uVar9 == uVar14) goto LAB_00f21a54;
    }
    lVar13 = uVar14 - uVar9;
    puVar10 = (undefined4 *)((long)plVar6 + uVar9 * 4 + 0x80);
    do {
      lVar13 = lVar13 + -1;
      *puVar10 = 0x3f800000;
      puVar10 = puVar10 + 1;
    } while (lVar13 != 0);
  }
LAB_00f21a54:
  param_1[5] = (long)(plVar6 + 0x10);
  bVar5 = (param_4 & 1) == 0;
  lVar13 = (long)(int)param_1[2];
  if (bVar5) {
    lVar13 = 0;
  }
  lVar15 = (long)(int)param_1[3] + (long)(int)param_1[2];
  if (bVar5) {
    lVar15 = 0;
  }
                    /* try { // try from 00f21a74 to 00f21a7b has its CatchHandler @ 00f21d90 */
  FUN_00f274d0(param_1 + 6,*(undefined8 *)(param_3 + 8),lVar13,lVar15);
  lVar13 = *(long *)(param_3 + 8);
  uVar14 = (ulong)(int)param_1[2];
  if ((param_4 & 1) == 0) {
    uVar14 = 0;
  }
  if (*(char *)(lVar13 + 8) != '\0') {
                    /* try { // try from 00f21d10 to 00f21d2b has its CatchHandler @ 00f21e44 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(lVar13 + 0x10) = *(long *)(lVar13 + 0x10) + 1;
                    /* try { // try from 00f21aa8 to 00f21ab3 has its CatchHandler @ 00f21e44 */
  plVar6 = (long *)FUN_016f102c(lVar13,uVar14 * 4 + 0x80,0x80);
  *(long **)(lVar13 + 0x18) = plVar6;
  *plVar6 = lVar13;
  plVar6[1] = uVar14;
  if (uVar14 != 0) {
    if (uVar14 < 8) {
      uVar9 = 0;
    }
    else {
      uVar9 = uVar14 & 0xfffffffffffffff8;
      plVar11 = plVar6 + 0x12;
      auVar16 = NEON_fmov(0x3f800000,4);
      uVar12 = uVar9;
      do {
        plVar11[-1] = auVar16._8_8_;
        plVar11[-2] = auVar16._0_8_;
        plVar11[1] = auVar16._8_8_;
        *plVar11 = auVar16._0_8_;
        uVar12 = uVar12 - 8;
        plVar11 = plVar11 + 4;
      } while (uVar12 != 0);
      if (uVar14 == uVar9) goto LAB_00f21b18;
    }
    lVar13 = uVar14 - uVar9;
    puVar10 = (undefined4 *)((long)plVar6 + uVar9 * 4 + 0x80);
    do {
      lVar13 = lVar13 + -1;
      *puVar10 = 0x3f800000;
      puVar10 = puVar10 + 1;
    } while (lVar13 != 0);
  }
LAB_00f21b18:
  param_1[7] = (long)(plVar6 + 0x10);
  lVar15 = *(long *)(param_3 + 8);
  lVar13 = (long)(int)param_1[2];
  if ((param_4 & 1) == 0) {
    lVar13 = 0;
  }
  if (*(char *)(lVar15 + 8) != '\0') {
                    /* try { // try from 00f21d2c to 00f21d47 has its CatchHandler @ 00f21df4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  *(long *)(lVar15 + 0x10) = *(long *)(lVar15 + 0x10) + 1;
                    /* try { // try from 00f21b48 to 00f21b53 has its CatchHandler @ 00f21df4 */
  plVar6 = (long *)FUN_016f102c(lVar15,lVar13 * 4 + 0x80,0x80);
  *(long **)(lVar15 + 0x18) = plVar6;
  *plVar6 = lVar15;
  plVar6[1] = lVar13;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined4 *)((long)param_1 + 0x4c) = 0;
  param_1[8] = (long)(plVar6 + 0x10);
  *(byte *)(param_1 + 10) = param_8 & 1;
  *(undefined1 *)(param_1 + 0xb) = 0;
                    /* try { // try from 00f21b80 to 00f21b8f has its CatchHandler @ 00f21d88 */
  FUN_00f276a4(param_1 + 0xc,*(undefined8 *)(param_3 + 8),param_6,param_5);
  puVar4 = PTR_PTR_019a2950;
  if (2 < (*(uint *)(PTR_PTR_019a2950 + 0x10) & 0xf)) {
                    /* try { // try from 00f21bac to 00f21bc7 has its CatchHandler @ 00f21d84 */
    FUN_006e48d0(PTR_PTR_019a2950,3,"Initialized matrices with maximumSize {}",0x28,
                 (long)(int)param_1[2]);
  }
  if ((param_4 & 1) != 0) {
    if (2 < (*(uint *)(puVar4 + 0x10) & 0xf)) {
                    /* try { // try from 00f21be0 to 00f21bf3 has its CatchHandler @ 00f21d80 */
      thunk_FUN_01849690(3,*(undefined8 *)puVar4,*(undefined8 *)(puVar4 + 8),
                         "Allocated RCopy matrix",0x16);
    }
    puVar7 = (undefined8 *)param_1[6];
    __s = (void *)*puVar7;
    uVar12 = puVar7[2] * puVar7[1];
    uVar14 = uVar12 + 3;
    if (-1 < (long)uVar12) {
      uVar14 = uVar12;
    }
    uVar9 = uVar14 & 0xfffffffffffffffc;
    if (3 < (long)uVar12) {
      uVar2 = uVar9;
      if ((long)uVar9 < 5) {
        uVar2 = 4;
      }
      memset(__s,0,uVar2 << 2);
    }
    if ((long)uVar9 < (long)uVar12) {
      memset((void *)((long)__s + uVar9 * 4),0,uVar12 * 4 + ((long)uVar14 >> 2) * -0x10);
    }
  }
  if ((param_8 & 1) == 0) {
    *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_1 + 0x14);
  }
  else {
    lStack_78 = (long)(int)param_1[2];
    *(undefined4 *)((long)param_1 + 0x54) = 0x10;
    if ((int)param_1[2] != 0x200) {
      local_80 = "maxRrows_";
      local_70 = "512";
      uStack_68 = 0x200;
                    /* try { // try from 00f21d64 to 00f21d7f has its CatchHandler @ 00f21d9c */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("maxRrows_ == 512",&local_80,&DAT_0040e0d9,0);
    }
    lStack_78 = (long)*(int *)((long)param_1 + 0x14);
    if (*(int *)((long)param_1 + 0x14) != 0) {
      local_80 = "extraColSpaceOnRight_";
      local_70 = "0";
      uStack_68 = 0;
                    /* try { // try from 00f21c94 to 00f21caf has its CatchHandler @ 00f21d98 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("extraColSpaceOnRight_ == 0",&local_80,&DAT_0040e0d9,0);
    }
  }
  return;
}


// ==== 00f21f80  FUN_00f21f80  size=168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f21f80(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  undefined8 uVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  
  if (param_2 < 99) {
    uVar1 = _DAT_00416290;
    uVar2 = _UNK_00416298;
    uVar3 = _DAT_00412710;
    uVar4 = _UNK_00412718;
    uVar5 = _DAT_004141a0;
    uVar6 = _UNK_004141a8;
    uVar7 = _DAT_004153d0;
    uVar8 = _UNK_004153d8;
    uVar9 = _DAT_00411e90;
    uVar10 = _UNK_00411e98;
    uVar11 = _DAT_00414ee0;
    uVar12 = _UNK_00414ee8;
    uVar13 = _DAT_004149f0;
    uVar14 = _UNK_004149f8;
    uVar15 = _DAT_004104e0;
    uVar16 = _UNK_004104e8;
    uVar17 = _DAT_004153e0;
    uVar18 = _UNK_004153e8;
    uVar19 = _DAT_0040e770;
    uVar20 = _UNK_0040e778;
    uVar21 = _DAT_00410db0;
    uVar22 = _UNK_00410db8;
    uVar23 = _DAT_00412720;
    uVar24 = _UNK_00412728;
    uVar25 = _DAT_00414ef0;
    uVar26 = _UNK_00414ef8;
    uVar27 = _DAT_0040e780;
    uVar28 = _UNK_0040e788;
    uVar29 = _DAT_004141b0;
    uVar30 = _UNK_004141b8;
    uVar31 = _DAT_004122e0;
    uVar32 = _UNK_004122e8;
    uVar33 = _DAT_00414a00;
    uVar34 = _UNK_00414a08;
    uVar35 = _DAT_00412730;
    uVar36 = _UNK_00412738;
    uVar37 = _DAT_004111f0;
    uVar38 = _UNK_004111f8;
    uVar39 = _DAT_0040eb80;
    uVar40 = _UNK_0040eb88;
    uVar41 = _DAT_004122f0;
    uVar42 = _UNK_004122f8;
    uVar43 = _DAT_00416ff0;
    uVar44 = _UNK_00416ff8;
    uVar45 = _DAT_004141c0;
    uVar46 = _UNK_004141c8;
    uVar47 = _DAT_00412c20;
    uVar48 = _UNK_00412c28;
    uVar49 = _DAT_00410dc0;
    uVar50 = _UNK_00410dc8;
    if (param_2 != 0x5f) {
      if (param_2 == 0x62) {
        FUN_0192a98c(&DAT_00415000,_DAT_0040fd10,_DAT_004134e0,_DAT_0040f9d0,_DAT_00412310,
                     _DAT_00411580,_DAT_00416b10,_DAT_00412c40,_DAT_00413000);
        return;
      }
LAB_00f22324:
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(0,"Fatal error","Unknown option for mahalanobis percentile {}",0x2c,(long)param_2
                  );
    }
  }
  else {
    uVar1 = _DAT_00416b00;
    uVar2 = _UNK_00416b08;
    uVar3 = _DAT_004134c0;
    uVar4 = _UNK_004134c8;
    uVar5 = _DAT_0040f9c0;
    uVar6 = _UNK_0040f9c8;
    uVar7 = _DAT_0040eb90;
    uVar8 = _UNK_0040eb98;
    uVar9 = _DAT_00414a10;
    uVar10 = _UNK_00414a18;
    uVar11 = _DAT_004145f0;
    uVar12 = _UNK_004145f8;
    uVar13 = _DAT_00411200;
    uVar14 = _UNK_00411208;
    uVar15 = _DAT_00415400;
    uVar16 = _UNK_00415408;
    uVar17 = _DAT_00412780;
    uVar18 = _UNK_00412788;
    uVar19 = _DAT_0040fd00;
    uVar20 = _UNK_0040fd08;
    uVar21 = _DAT_004134d0;
    uVar22 = _UNK_004134d8;
    uVar23 = _DAT_00411570;
    uVar24 = _UNK_00411578;
    uVar25 = _DAT_00411210;
    uVar26 = _UNK_00411218;
    uVar27 = _DAT_004141d0;
    uVar28 = _UNK_004141d8;
    uVar29 = _DAT_0040f510;
    uVar30 = _UNK_0040f518;
    uVar31 = _DAT_00410df0;
    uVar32 = _UNK_00410df8;
    uVar33 = _DAT_004104f0;
    uVar34 = _UNK_004104f8;
    uVar35 = _DAT_00412c30;
    uVar36 = _UNK_00412c38;
    uVar37 = _DAT_004158d0;
    uVar38 = _UNK_004158d8;
    uVar39 = _DAT_00414600;
    uVar40 = _UNK_00414608;
    uVar41 = _DAT_004108c0;
    uVar42 = _UNK_004108c8;
    uVar43 = _DAT_004158e0;
    uVar44 = _UNK_004158e8;
    uVar45 = _DAT_00412760;
    uVar46 = _UNK_00412768;
    uVar47 = _DAT_00412770;
    uVar48 = _UNK_00412778;
    uVar49 = _DAT_00412300;
    uVar50 = _UNK_00412308;
    if ((param_2 != 99) &&
       (uVar1 = _DAT_004108a0, uVar2 = _UNK_004108a8, uVar3 = _DAT_004162a0, uVar4 = _UNK_004162a8,
       uVar5 = _DAT_00411560, uVar6 = _UNK_00411568, uVar7 = _DAT_00410dd0, uVar8 = _UNK_00410dd8,
       uVar9 = _DAT_004134b0, uVar10 = _UNK_004134b8, uVar11 = _DAT_00415dc0, uVar12 = _UNK_00415dc8
       , uVar13 = _DAT_00410de0, uVar14 = _UNK_00410de8, uVar15 = _DAT_00414f00,
       uVar16 = _UNK_00414f08, uVar17 = _DAT_004100e0, uVar18 = _UNK_004100e8,
       uVar19 = _DAT_00414f10, uVar20 = _UNK_00414f18, uVar21 = _DAT_004100d0,
       uVar22 = _UNK_004100d8, uVar23 = _DAT_00412ff0, uVar24 = _UNK_00412ff8,
       uVar25 = _DAT_00412740, uVar26 = _UNK_00412748, uVar27 = _DAT_0040fcd0,
       uVar28 = _UNK_0040fcd8, uVar29 = _DAT_00417000, uVar30 = _UNK_00417008,
       uVar31 = _DAT_0040f500, uVar32 = _UNK_0040f508, uVar33 = _DAT_00416680,
       uVar34 = _UNK_00416688, uVar35 = _DAT_004145e0, uVar36 = _UNK_004145e8,
       uVar37 = _DAT_004108b0, uVar38 = _UNK_004108b8, uVar39 = _DAT_0040fce0,
       uVar40 = _UNK_0040fce8, uVar41 = _DAT_00411a00, uVar42 = _UNK_00411a08,
       uVar43 = _DAT_004153f0, uVar44 = _UNK_004153f8, uVar45 = _DAT_00411ea0,
       uVar46 = _UNK_00411ea8, uVar47 = _DAT_00412750, uVar48 = _UNK_00412758,
       uVar49 = _DAT_0040fcf0, uVar50 = _UNK_0040fcf8, param_2 != 99999)) goto LAB_00f22324;
  }
  param_1[1] = uVar18;
  *param_1 = uVar17;
  param_1[2] = uVar49;
  param_1[3] = uVar50;
  param_1[5] = uVar48;
  param_1[4] = uVar47;
  param_1[7] = uVar46;
  param_1[6] = uVar45;
  param_1[9] = uVar44;
  param_1[8] = uVar43;
  param_1[0xb] = uVar42;
  param_1[10] = uVar41;
  param_1[0xd] = uVar40;
  param_1[0xc] = uVar39;
  param_1[0xf] = uVar38;
  param_1[0xe] = uVar37;
  param_1[0x11] = uVar36;
  param_1[0x10] = uVar35;
  param_1[0x13] = uVar34;
  param_1[0x12] = uVar33;
  param_1[0x15] = uVar32;
  param_1[0x14] = uVar31;
  param_1[0x17] = uVar30;
  param_1[0x16] = uVar29;
  param_1[0x19] = uVar28;
  param_1[0x18] = uVar27;
  param_1[0x1b] = uVar26;
  param_1[0x1a] = uVar25;
  param_1[0x1d] = uVar24;
  param_1[0x1c] = uVar23;
  param_1[0x1f] = uVar22;
  param_1[0x1e] = uVar21;
  param_1[0x21] = uVar20;
  param_1[0x20] = uVar19;
  param_1[0x23] = uVar16;
  param_1[0x22] = uVar15;
  param_1[0x25] = uVar14;
  param_1[0x24] = uVar13;
  param_1[0x27] = uVar12;
  param_1[0x26] = uVar11;
  param_1[0x29] = uVar10;
  param_1[0x28] = uVar9;
  param_1[0x2b] = uVar8;
  param_1[0x2a] = uVar7;
  param_1[0x2d] = uVar6;
  param_1[0x2c] = uVar5;
  param_1[0x2f] = uVar4;
  param_1[0x2e] = uVar3;
  param_1[0x31] = uVar2;
  param_1[0x30] = uVar1;
  return;
}


// ==== 00f22008  FUN_00f22008  size=164

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22008(undefined1 param_1 [16],undefined1 param_2 [16],undefined1 param_3 [16],
                 undefined1 param_4 [16],undefined1 param_5 [16],undefined1 param_6 [16],
                 undefined1 param_7 [16],undefined1 param_8 [16],undefined8 *param_9)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 in_d16;
  undefined8 in_register_00005208;
  undefined8 in_d17;
  undefined8 in_register_00005228;
  undefined8 in_d18;
  undefined8 in_register_00005248;
  undefined8 in_d19;
  undefined8 in_register_00005268;
  undefined8 in_d20;
  undefined8 in_register_00005288;
  
  uVar23 = _UNK_00417018;
  uVar22 = _DAT_00417010;
  uVar21 = _UNK_004166a8;
  uVar20 = _DAT_004166a0;
  uVar19 = _UNK_004162b8;
  uVar18 = _DAT_004162b0;
  uVar17 = _UNK_00414a28;
  uVar16 = _DAT_00414a20;
  uVar15 = _DAT_004138c0;
  uVar14 = _UNK_004138b8;
  uVar13 = _DAT_004138b0;
  uVar12 = _UNK_00411eb8;
  uVar11 = _DAT_00411eb0;
  uVar10 = _UNK_0040f528;
  uVar9 = _DAT_0040f520;
  uVar8 = _UNK_0040f0a8;
  uVar7 = _DAT_0040f0a0;
  uVar6 = _UNK_0040f098;
  uVar5 = _DAT_0040f090;
  uVar4 = _UNK_0040eba8;
  uVar3 = _DAT_0040eba0;
  uVar2 = _UNK_0040e798;
  uVar1 = _DAT_0040e790;
  param_9[1] = _UNK_004138c8;
  *param_9 = uVar15;
  param_9[2] = uVar7;
  param_9[3] = uVar8;
  param_9[5] = uVar23;
  param_9[4] = uVar22;
  param_9[7] = uVar10;
  param_9[6] = uVar9;
  param_9[9] = uVar19;
  param_9[8] = uVar18;
  param_9[0xb] = uVar17;
  param_9[10] = uVar16;
  param_9[0xd] = uVar14;
  param_9[0xc] = uVar13;
  param_9[0xf] = uVar21;
  param_9[0xe] = uVar20;
  param_9[0x11] = uVar6;
  param_9[0x10] = uVar5;
  param_9[0x13] = uVar4;
  param_9[0x12] = uVar3;
  param_9[0x15] = uVar2;
  param_9[0x14] = uVar1;
  param_9[0x17] = uVar12;
  param_9[0x16] = uVar11;
  param_9[0x19] = in_register_00005288;
  param_9[0x18] = in_d20;
  param_9[0x1b] = in_register_00005268;
  param_9[0x1a] = in_d19;
  param_9[0x1d] = in_register_00005248;
  param_9[0x1c] = in_d18;
  param_9[0x1f] = in_register_00005228;
  param_9[0x1e] = in_d17;
  param_9[0x21] = in_register_00005208;
  param_9[0x20] = in_d16;
  param_9[0x23] = param_8._8_8_;
  param_9[0x22] = param_8._0_8_;
  param_9[0x25] = param_7._8_8_;
  param_9[0x24] = param_7._0_8_;
  param_9[0x27] = param_6._8_8_;
  param_9[0x26] = param_6._0_8_;
  param_9[0x29] = param_5._8_8_;
  param_9[0x28] = param_5._0_8_;
  param_9[0x2b] = param_4._8_8_;
  param_9[0x2a] = param_4._0_8_;
  param_9[0x2d] = param_3._8_8_;
  param_9[0x2c] = param_3._0_8_;
  param_9[0x2f] = param_2._8_8_;
  param_9[0x2e] = param_2._0_8_;
  param_9[0x31] = param_1._8_8_;
  param_9[0x30] = param_1._0_8_;
  return;
}


// ==== 00f22344  FUN_00f22344  size=472

void FUN_00f22344(int *param_1,long param_2,int param_3,int param_4,undefined8 *param_5)

{
  long *plVar1;
  undefined8 uVar2;
  void *pvVar3;
  ulong uVar4;
  void *__ptr;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  *param_1 = param_3;
  uVar2 = *param_5;
  *(undefined8 *)(param_1 + 4) = param_5[1];
  *(undefined8 *)(param_1 + 2) = uVar2;
  uVar7 = param_5[3];
  uVar2 = param_5[2];
  uVar9 = param_5[5];
  uVar8 = param_5[4];
  uVar11 = param_5[7];
  uVar10 = param_5[6];
  uVar13 = param_5[9];
  uVar12 = param_5[8];
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0xc) = uVar9;
  *(undefined8 *)(param_1 + 10) = uVar8;
  *(undefined8 *)(param_1 + 0x14) = uVar13;
  *(undefined8 *)(param_1 + 0x12) = uVar12;
  *(undefined8 *)(param_1 + 0x10) = uVar11;
  *(undefined8 *)(param_1 + 0xe) = uVar10;
  *(undefined8 *)(param_1 + 8) = uVar7;
  *(undefined8 *)(param_1 + 6) = uVar2;
  param_1[0x1c] = -1;
  param_1[0x1d] = -1;
  if (*(char *)(param_2 + 8) != '\0') {
                    /* try { // try from 00f224e4 to 00f224ff has its CatchHandler @ 00f225dc */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar6 = (ulong)param_4;
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 00f223b4 to 00f223bf has its CatchHandler @ 00f225dc */
  plVar1 = (long *)FUN_016f102c(param_2,uVar6 * 2 + 0x10,8);
  *(long **)(param_2 + 0x18) = plVar1;
  *plVar1 = param_2;
  plVar1[1] = uVar6;
  *(long **)(param_1 + 0x1e) = plVar1 + 2;
  *(ulong *)(param_1 + 0x20) = uVar6;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  if (*(char *)(param_2 + 8) != '\0') {
                    /* try { // try from 00f22500 to 00f2251b has its CatchHandler @ 00f22588 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)",
                 "A Handle<> instance is being created after the heap had been locked.",0x44);
  }
  uVar5 = (ulong)(param_4 * param_3);
  *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + 1;
                    /* try { // try from 00f223f8 to 00f22403 has its CatchHandler @ 00f22588 */
  plVar1 = (long *)FUN_016f102c(param_2,uVar5 * 8 + 0x10,8);
  *(long **)(param_2 + 0x18) = plVar1;
  *plVar1 = param_2;
  plVar1[1] = uVar5;
  *(long **)(param_1 + 0x24) = plVar1 + 2;
  *(ulong *)(param_1 + 0x26) = uVar5;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
                    /* try { // try from 00f22420 to 00f22423 has its CatchHandler @ 00f22534 */
  FUN_00f21f80(param_1 + 0x2c,param_1[3]);
  *(undefined1 *)(param_1 + 0x90) = 0;
  if ((char)param_1[7] != '\0') {
                    /* try { // try from 00f22430 to 00f22437 has its CatchHandler @ 00f2252c */
    uVar2 = FUN_0068b3fc(0x1f0);
                    /* try { // try from 00f22440 to 00f22443 has its CatchHandler @ 00f2251c */
    FUN_016ee510(uVar2,param_1 + 8);
    __ptr = *(void **)(param_1 + 0x16);
    *(undefined8 *)(param_1 + 0x16) = uVar2;
    if (__ptr != (void *)0x0) {
      pvVar3 = *(void **)((long)__ptr + 0x170);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)__ptr + 0x178) = pvVar3;
        free(pvVar3);
      }
      pvVar3 = *(void **)((long)__ptr + 0x98);
      if (pvVar3 != (void *)0x0) {
        *(void **)((long)__ptr + 0xa0) = pvVar3;
        free(pvVar3);
      }
      free(__ptr);
    }
  }
  uVar4 = *(ulong *)(param_1 + 0x22);
  *(ulong *)(param_1 + 0x22) = uVar6;
  if (uVar4 < uVar6) {
    do {
      *(undefined2 *)(*(long *)(param_1 + 0x1e) + uVar4 * 2) = 0xffff;
      uVar4 = uVar4 + 1;
    } while (uVar6 != uVar4);
  }
  uVar6 = *(ulong *)(param_1 + 0x28);
  *(ulong *)(param_1 + 0x28) = uVar5;
  if (uVar6 < uVar5) {
    do {
      *(undefined8 *)(*(long *)(param_1 + 0x24) + uVar6 * 8) = 0xc47a0000c47a0000;
      uVar6 = uVar6 + 1;
    } while (uVar5 != uVar6);
  }
                    /* try { // try from 00f224cc to 00f224d3 has its CatchHandler @ 00f22530 */
  FUN_010536a4(param_1);
  return;
}


// ==== 00f2261c  FUN_00f2261c  size=212

void FUN_00f2261c(long param_1)

{
  void *pvVar1;
  long lVar2;
  void *__ptr;
  
  lVar2 = *(long *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + -0x10);
    if (*(char *)(lVar2 + 9) != '\x01') {
                    /* try { // try from 00f226b8 to 00f226d3 has its CatchHandler @ 00f226f4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
  }
  lVar2 = *(long *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + -0x10);
    if (*(char *)(lVar2 + 9) != '\x01') {
                    /* try { // try from 00f226d4 to 00f226ef has its CatchHandler @ 00f226f0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
  }
  __ptr = *(void **)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = 0;
  if (__ptr != (void *)0x0) {
    pvVar1 = *(void **)((long)__ptr + 0x170);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0x178) = pvVar1;
      free(pvVar1);
    }
    pvVar1 = *(void **)((long)__ptr + 0x98);
    if (pvVar1 != (void *)0x0) {
      *(void **)((long)__ptr + 0xa0) = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 00f226f8  FUN_00f226f8  size=432

void FUN_00f226f8(long param_1)

{
  long lVar1;
  
  FUN_00f259b8(param_1 + 0x60);
  lVar1 = *(long *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x40) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x80);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f22800 to 00f2281b has its CatchHandler @ 00f228bc */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x80);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f2281c to 00f22837 has its CatchHandler @ 00f228b8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f22838 to 00f22853 has its CatchHandler @ 00f228b4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x80);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f22854 to 00f2286f has its CatchHandler @ 00f228b0 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x20) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x80);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f22870 to 00f2288b has its CatchHandler @ 00f228ac */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f2288c to 00f228a7 has its CatchHandler @ 00f228a8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  return;
}


// ==== 00f228c0  FUN_00f228c0  size=212

void FUN_00f228c0(long *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[0xd];
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f2295c to 00f22977 has its CatchHandler @ 00f22998 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = param_1[2];
  if (lVar1 != 0) {
    lVar2 = lVar1 * 0x60 + -0x50;
    do {
      if (*(char *)(*param_1 + lVar2) != '\0') {
        *(undefined1 *)(*param_1 + lVar2) = 0;
      }
      lVar1 = lVar1 + -1;
      lVar2 = lVar2 + -0x60;
    } while (lVar1 != 0);
  }
  lVar1 = *param_1;
  param_1[2] = 0;
  *param_1 = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f22978 to 00f22993 has its CatchHandler @ 00f22994 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  return;
}


// ==== 00f2299c  FUN_00f2299c  size=228

void FUN_00f2299c(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  
  lVar2 = param_1[1];
  param_1[1] = 0;
  if (lVar2 != 0) {
    lVar3 = *(long *)(lVar2 + -8);
    if (lVar3 != 0) {
      plVar4 = (long *)(lVar2 + lVar3 * 0x30 + -0x28);
      do {
        lVar1 = *plVar4;
        if (lVar1 != 0) {
          plVar4[1] = lVar1;
          free(*(void **)(lVar1 + -8));
        }
        lVar3 = lVar3 + -1;
        plVar4 = plVar4 + -6;
      } while (lVar3 != 0);
    }
    lVar2 = *(long *)(lVar2 + -0x10);
    if (*(char *)(lVar2 + 9) != '\x01') {
                    /* try { // try from 00f22a48 to 00f22a63 has its CatchHandler @ 00f22a84 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
  }
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    lVar2 = *(long *)(lVar2 + -0x10);
    if (*(char *)(lVar2 + 9) != '\x01') {
                    /* try { // try from 00f22a64 to 00f22a7f has its CatchHandler @ 00f22a80 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
  }
  return;
}


// ==== 00f22a88  FUN_00f22a88  size=740

void FUN_00f22a88(long param_1)

{
  long *plVar1;
  code *pcVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (*(char *)(param_1 + 0x72b0) != '\0') {
    *(char *)(param_1 + 0x72b0) = '\0';
  }
  FUN_00f2261c(param_1 + 0x6d00);
  plVar1 = *(long **)(param_1 + 0x30b0);
  if ((long *)(param_1 + 0x3090) == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00f22ae8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00f22ae8:
  lVar4 = *(long *)(param_1 + 12000);
  *(undefined8 *)(param_1 + 12000) = 0;
  if (lVar4 != 0) {
    lVar5 = *(long *)(lVar4 + -8);
    if (lVar5 != 0) {
      lVar3 = lVar4 + lVar5 * 0xa8;
      do {
        lVar3 = lVar3 + -0xa8;
        FUN_00f226f8(lVar3);
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
    lVar4 = *(long *)(lVar4 + -0x10);
    if (*(char *)(lVar4 + 9) != '\x01') {
                    /* try { // try from 00f22cfc to 00f22d17 has its CatchHandler @ 00f22d78 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + -1;
  }
  *(undefined8 *)(param_1 + 0x2ed8) = 0;
  *(undefined8 *)(param_1 + 0x2ec0) = 0;
  FUN_00f226f8(param_1 + 0x2af0);
  FUN_016de3b4(param_1 + 0x2a78);
  plVar1 = *(long **)(param_1 + 0x2a70);
  *(undefined8 *)(param_1 + 0x2a70) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if (*(char *)(param_1 + 0x2970) != '\0') {
    if (*(char *)(param_1 + 0x2a40) != '\0') {
      *(undefined1 *)(param_1 + 0x2a40) = 0;
    }
    *(undefined1 *)(param_1 + 0x2970) = 0;
  }
  if (*(char *)(param_1 + 0x2930) != '\0') {
    *(undefined1 *)(param_1 + 0x2930) = 0;
  }
  lVar4 = *(long *)(param_1 + 0x2910);
  *(undefined8 *)(param_1 + 0x2920) = 0;
  *(undefined8 *)(param_1 + 0x2910) = 0;
  if (lVar4 != 0) {
    lVar4 = *(long *)(lVar4 + -0x10);
    if (*(char *)(lVar4 + 9) != '\x01') {
                    /* try { // try from 00f22d18 to 00f22d33 has its CatchHandler @ 00f22d74 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + -1;
  }
  lVar4 = *(long *)(param_1 + 0x28f8);
  *(undefined8 *)(param_1 + 0x2908) = 0;
  *(undefined8 *)(param_1 + 0x28f8) = 0;
  if (lVar4 != 0) {
    lVar4 = *(long *)(lVar4 + -0x10);
    if (*(char *)(lVar4 + 9) != '\x01') {
                    /* try { // try from 00f22d34 to 00f22d4f has its CatchHandler @ 00f22d70 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + -1;
  }
  lVar4 = *(long *)(param_1 + 0x28f0);
  if (lVar4 != 0) {
    plVar1 = (long *)(param_1 + lVar4 * 0x18 + 0x2878);
    do {
      lVar5 = *plVar1;
      plVar1[2] = 0;
      *plVar1 = 0;
      if (lVar5 != 0) {
        lVar5 = *(long *)(lVar5 + -0x10);
        if (*(char *)(lVar5 + 9) != '\x01') {
                    /* try { // try from 00f22c48 to 00f22c63 has its CatchHandler @ 00f22d7c */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(released_)",
                       "A Handle<> instance is being released before the heap had been released.",
                       0x48);
        }
        *(long *)(lVar5 + 0x10) = *(long *)(lVar5 + 0x10) + -1;
      }
      lVar4 = lVar4 + -1;
      plVar1 = plVar1 + -3;
    } while (lVar4 != 0);
  }
  *(undefined8 *)(param_1 + 0x28f0) = 0;
  FUN_00f228c0(param_1 + 0x27e0);
  FUN_00f2299c(param_1 + 0x27b0);
  FUN_00f25894(param_1 + 0x2790,0);
  lVar4 = *(long *)(param_1 + 0x2788);
  *(undefined8 *)(param_1 + 0x2788) = 0;
  if (lVar4 != 0) {
    lVar4 = *(long *)(lVar4 + -0x10);
    if (*(char *)(lVar4 + 9) != '\x01') {
                    /* try { // try from 00f22d50 to 00f22d6b has its CatchHandler @ 00f22d6c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar4 + 0x10) = *(long *)(lVar4 + 0x10) + -1;
  }
  if (*(char *)(param_1 + 10000) != '\0') {
    *(undefined8 *)(param_1 + 0x2748) = 0;
    *(undefined1 *)(param_1 + 10000) = 0;
  }
  *(undefined8 *)(param_1 + 0x26a8) = 0;
  *(undefined8 *)(param_1 + 0x2540) = 0;
  *(undefined8 *)(param_1 + 0x23d8) = 0;
  *(undefined8 *)(param_1 + 0x2270) = 0;
  if (*(char *)(param_1 + 0x1dd0) != '\0') {
    *(char *)(param_1 + 0x1dd0) = '\0';
  }
  *(undefined8 *)(param_1 + 0x1dc0) = 0;
  *(undefined8 *)(param_1 + 0x10f0) = 0;
  return;
}


// ==== 00f22d80  FUN_00f22d80  size=956

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f22d80(long param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  
  uVar1 = *(ushort *)(param_1 + 0x279c);
  uVar3 = (uint)(short)uVar1;
  if (*(short *)(param_1 + 0x27a0) == 0) {
    uVar14 = (ulong)(uVar3 + 1);
    if ((uVar3 + 1 & 0xffff) != (uVar3 + 1 & 0xffff)) goto LAB_00f23064;
  }
  else if ((int)uVar3 < 1) {
    uVar14 = 0;
    if ((uVar3 + 1 & 0xffff) != 0) goto LAB_00f23064;
  }
  else {
    uVar14 = 0;
    do {
      if (-1 < *(short *)(*(long *)(param_1 + 0x27a8) + uVar14 * 2)) {
        if ((uVar3 + 1 & 0xffff) != (uint)(ushort)uVar14) goto LAB_00f23064;
        goto LAB_00f22e28;
      }
      uVar14 = uVar14 + 1;
    } while (uVar1 != uVar14);
    uVar14 = (ulong)uVar3;
    if ((uVar3 + 1 & 0xffff) != (uint)uVar1) {
LAB_00f23064:
      do {
        FUN_00f25b30(param_1 + 0x2768,*(long *)(param_1 + 0x2790) + (long)(short)uVar14 * 0x90);
        do {
          uVar13 = (uint)uVar14;
          uVar3 = (uint)(short)((short)uVar14 + 1);
          uVar14 = (ulong)uVar3;
          if ((int)(short)*(ushort *)(param_1 + 0x279c) < (int)uVar3) break;
        } while (*(short *)(*(long *)(param_1 + 0x27a8) + (long)(int)uVar3 * 2) < 0);
      } while ((uint)uVar1 != (uVar13 & 0xffff));
    }
  }
LAB_00f22e28:
  *(undefined8 *)(param_1 + 0x2858) = 0;
  *(undefined8 *)(param_1 + 0x2880) = 0;
  *(undefined4 *)(param_1 + 0x2888) = 0;
  *(undefined8 *)(param_1 + 0x2920) = 0;
  puVar6 = PTR_DAT_0199e078;
  uVar5 = _UNK_00415c78;
  uVar4 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x2860) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2868) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x2878) = uVar5;
  *(undefined8 *)(param_1 + 0x2870) = uVar4;
  iVar2 = *(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar6 * 4);
  lVar9 = param_1 + 0x2a78;
  FUN_016de374(*(long *)(param_1 + 0x2a78) + (long)iVar2 * 0x40);
  lVar8 = param_1 + 0x2aa8;
  FUN_016de198(lVar8,iVar2);
  lVar7 = (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar6 * 4);
  FUN_01050a24(lVar9,lVar7,*(undefined4 *)(*(long *)(param_1 + 0x2a78) + lVar7 * 0x40 + 0x20));
  puVar6 = PTR_DAT_019a2958;
  iVar2 = *(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_019a2958 * 4);
  FUN_016de374(*(long *)(param_1 + 0x2a78) + (long)iVar2 * 0x40);
  FUN_016de198(lVar8,iVar2);
  lVar7 = (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar6 * 4);
  FUN_01050a24(lVar9,lVar7,*(undefined4 *)(*(long *)(param_1 + 0x2a78) + lVar7 * 0x40 + 0x20));
  puVar6 = PTR_DAT_0199e030;
  iVar2 = *(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4);
  FUN_016de374(*(long *)(param_1 + 0x2a78) + (long)iVar2 * 0x40);
  FUN_016de198(lVar8,iVar2);
  lVar7 = (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar6 * 4);
  FUN_01050a24(lVar9,lVar7,*(undefined4 *)(*(long *)(param_1 + 0x2a78) + lVar7 * 0x40 + 0x20));
  puVar6 = PTR_DAT_019a2960;
  iVar2 = *(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_019a2960 * 4);
  FUN_016de374(*(long *)(param_1 + 0x2a78) + (long)iVar2 * 0x40);
  FUN_016de198(lVar8,iVar2);
  lVar7 = (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar6 * 4);
  FUN_01050a24(lVar9,lVar7,*(undefined4 *)(*(long *)(param_1 + 0x2a78) + lVar7 * 0x40 + 0x20));
  puVar6 = PTR_DAT_019a2968;
  iVar2 = *(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_019a2968 * 4);
  FUN_016de374(*(long *)(param_1 + 0x2a78) + (long)iVar2 * 0x40);
  FUN_016de198(lVar8,iVar2);
  lVar8 = (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar6 * 4);
  FUN_01050a24(lVar9,lVar8,*(undefined4 *)(*(long *)(param_1 + 0x2a78) + lVar8 * 0x40 + 0x20));
  lVar8 = *(long *)(param_1 + 0x2a98);
  lVar7 = *(long *)(param_1 + 0x2a78);
  if (((*(int *)(lVar7 + (long)*(int *)(lVar8 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40 + 0x20)
        != 0) ||
      (*(int *)(lVar7 + (long)*(int *)(lVar8 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40 + 0x20) !=
       0)) || (*(int *)(lVar7 + (long)*(int *)(lVar8 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40 +
                       0x20) != 0)) {
    FUN_0104d6b0(lVar9,param_1 + 0x530);
  }
  FUN_00f60a58(lVar9);
  uVar14 = *(ulong *)(param_1 + 0x1dc0);
  if (uVar14 != 0) {
    if (uVar14 == 1) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar14 & 0xfffffffffffffffe;
      puVar11 = (undefined8 *)(param_1 + 0x28b8);
      uVar12 = uVar10;
      do {
        puVar11[-3] = 0;
        *puVar11 = 0;
        uVar12 = uVar12 - 2;
        puVar11 = puVar11 + 6;
      } while (uVar12 != 0);
      if (uVar14 == uVar10) goto LAB_00f23104;
    }
    lVar9 = uVar14 - uVar10;
    puVar11 = (undefined8 *)(param_1 + uVar10 * 0x18 + 0x28a0);
    do {
      lVar9 = lVar9 + -1;
      *puVar11 = 0;
      puVar11 = puVar11 + 3;
    } while (lVar9 != 0);
  }
LAB_00f23104:
  if (*(char *)(param_1 + 0x1a0) == '\x03') {
    *(undefined8 *)(param_1 + 0x2908) = 0;
  }
  *(undefined8 *)(param_1 + 0x2ed8) = 0;
  *(undefined2 *)(param_1 + 0x3081) = 1;
  *(undefined4 *)(param_1 + 0x30c0) = 0;
  return;
}


// ==== 00f2313c  FUN_00f2313c  size=520

void FUN_00f2313c(long param_1,long *param_2,int param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  
  *(undefined8 *)param_2[2] = 0;
  if (((param_3 == 0) && (*(char *)(param_1 + 0x3082) != '\0')) &&
     ((ulong)(*(long *)(param_1 + 0x140) + (long)*(int *)(param_1 + 0x148)) >> 1 <=
      (ulong)(long)*(int *)(*(long *)(param_1 + 0x2a78) +
                            (long)*(int *)(*(long *)(param_1 + 0x2a98) +
                                          (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40 + 0x20))) {
    puVar1 = (ushort *)(param_1 + 0x279c);
    uVar3 = *puVar1;
    uVar6 = (uint)(short)uVar3;
    if (*(short *)(param_1 + 0x27a0) == 0) {
      uVar7 = (ulong)(uVar6 + 1);
      if ((uVar6 + 1 & 0xffff) == (uVar6 + 1 & 0xffff)) {
        return;
      }
    }
    else if ((int)uVar6 < 1) {
      uVar7 = 0;
      if ((uVar6 + 1 & 0xffff) == 0) {
        return;
      }
    }
    else {
      uVar7 = 0;
      do {
        if (-1 < *(short *)(*(long *)(param_1 + 0x27a8) + uVar7 * 2)) {
          uVar7 = uVar7 & 0xffffffff;
          if ((uVar6 + 1 & 0xffff) == (uint)(ushort)uVar7) {
            return;
          }
          goto LAB_00f23224;
        }
        uVar7 = uVar7 + 1;
      } while (uVar3 != uVar7);
      uVar7 = (ulong)uVar6;
      if ((uVar6 + 1 & 0xffff) == (uint)uVar3) {
        return;
      }
    }
LAB_00f23224:
    uVar7 = uVar7 & 0xffff;
    if (*(char *)(param_1 + 0x1e0) == '\0') {
      do {
        if (*(long *)(*(long *)(param_1 + 0x2790) + (long)(short)uVar7 * 0x90 + 0x70) != 0) {
          uVar2 = *(undefined4 *)(*(long *)(param_1 + 0x2790) + (long)(short)uVar7 * 0x90 + 0x18);
          lVar8 = *(long *)param_2[2];
          *(long *)param_2[2] = lVar8 + 1;
          *(undefined4 *)(*param_2 + lVar8 * 4) = uVar2;
          uVar6 = (uint)*puVar1;
        }
        do {
          uVar5 = (uint)uVar7;
          uVar4 = (uint)(short)((short)uVar7 + 1);
          uVar7 = (ulong)uVar4;
          if ((int)(short)uVar6 < (int)uVar4) break;
        } while (*(short *)(*(long *)(param_1 + 0x27a8) + (long)(int)uVar4 * 2) < 0);
        uVar7 = uVar7 & 0xffff;
      } while ((uint)uVar3 != (uVar5 & 0xffff));
    }
    else {
      do {
        lVar8 = *(long *)(param_1 + 0x2790);
        lVar9 = (long)(short)uVar7;
        if ((*(long *)(lVar8 + lVar9 * 0x90 + 0x70) != 0) ||
           ((-1 < *(short *)(lVar8 + lVar9 * 0x90 + 0x20) &&
            (-1 < *(short *)(lVar8 + lVar9 * 0x90 + 0x22))))) {
          uVar2 = *(undefined4 *)(lVar8 + lVar9 * 0x90 + 0x18);
          lVar8 = *(long *)param_2[2];
          *(long *)param_2[2] = lVar8 + 1;
          *(undefined4 *)(*param_2 + lVar8 * 4) = uVar2;
          uVar6 = (uint)*puVar1;
        }
        do {
          uVar5 = (uint)uVar7;
          uVar4 = (uint)(short)((short)uVar7 + 1);
          uVar7 = (ulong)uVar4;
          if ((int)(short)uVar6 < (int)uVar4) break;
        } while (*(short *)(*(long *)(param_1 + 0x27a8) + (long)(int)uVar4 * 2) < 0);
        uVar7 = uVar7 & 0xffff;
      } while ((uint)uVar3 != (uVar5 & 0xffff));
    }
  }
  return;
}


// ==== 00f23344  FUN_00f23344  size=124

void FUN_00f23344(undefined8 *param_1,long param_2,byte param_3)

{
  long lVar1;
  undefined8 uVar2;
  
  if (*(char *)(param_2 + 0x3082) != '\0') {
    lVar1 = *(long *)(param_2 + 0x2a78) +
            (long)*(int *)(*(long *)(param_2 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar1 = *(long *)(lVar1 + 0x28) +
            (long)*(int *)(lVar1 + 0x30) *
            (long)*(int *)(*(long *)(lVar1 + 0x10) + (long)*(int *)(lVar1 + 0x20) * 4 + -4) +
            (ulong)param_3 * 0x20;
    uVar2 = *(undefined8 *)(lVar1 + 0x180);
    param_1[1] = *(undefined8 *)(lVar1 + 0x188);
    *param_1 = uVar2;
    uVar2 = *(undefined8 *)(lVar1 + 400);
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(lVar1 + 0x198);
    param_1[2] = uVar2;
    return;
  }
  FUN_00c4db7c(param_2 + 0x530,param_3);
  return;
}


// ==== 00f233c0  FUN_00f233c0  size=940

void FUN_00f233c0(undefined8 *param_1,long param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long lVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar36;
  undefined8 uVar35;
  float fVar37;
  float fVar38;
  double dVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auVar43 [16];
  float fVar44;
  float fVar45;
  float fVar46;
  double dVar47;
  float fVar48;
  
  lVar17 = *(long *)(param_2 + 0x2a78) +
           (long)*(int *)(*(long *)(param_2 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  iVar1 = *(int *)(lVar17 + 0x20);
  iVar2 = iVar1 + -1;
  if (iVar2 == 0 || iVar1 < 1) {
    lVar15 = *(long *)(lVar17 + 0x10);
    lVar14 = *(long *)(lVar17 + 0x28);
    iVar16 = *(int *)(lVar17 + 0x30);
  }
  else {
    lVar15 = *(long *)(lVar17 + 0x10);
    iVar16 = *(int *)(lVar17 + 0x30);
    lVar14 = *(long *)(lVar17 + 0x28);
    lVar17 = lVar14 + (long)iVar16 * (long)*(int *)(lVar15 + (long)(iVar1 + -2) * 4);
    if (*(int *)(lVar17 + 0x138) == param_3) {
      fVar27 = -(float)*(undefined8 *)(lVar17 + 0x10);
      fVar28 = -(float)((ulong)*(undefined8 *)(lVar17 + 0x10) >> 0x20);
      fVar23 = -*(float *)(lVar17 + 0x18);
      fVar29 = *(float *)(lVar17 + 0x1c);
      fVar21 = *(float *)(lVar17 + 0x20);
      lVar14 = lVar14 + (long)*(int *)(lVar15 + (long)iVar2 * 4) * (long)iVar16;
      fVar40 = fVar27 * fVar27;
      fVar41 = fVar28 * fVar28;
      auVar6._4_4_ = fVar41;
      auVar6._0_4_ = fVar40;
      auVar6._8_4_ = fVar23 * fVar23;
      auVar6._12_4_ = fVar29 * fVar29;
      auVar7._4_4_ = fVar41;
      auVar7._0_4_ = fVar40;
      auVar7._8_4_ = fVar23 * fVar23;
      auVar7._12_4_ = fVar29 * fVar29;
      auVar43 = NEON_ext(auVar6,auVar7,8,1);
      fVar40 = SQRT(fVar40 + fVar41 + auVar43._0_4_ + auVar43._4_4_);
      fVar38 = *(float *)(lVar14 + 0x18);
      fVar32 = *(float *)(lVar14 + 0x1c);
      fVar27 = fVar27 / fVar40;
      fVar28 = fVar28 / fVar40;
      fVar23 = fVar23 / fVar40;
      fVar29 = fVar29 / fVar40;
      fVar25 = (float)((ulong)*(undefined8 *)(lVar17 + 0x24) >> 0x20);
      auVar43._4_4_ = fVar28;
      auVar43._0_4_ = fVar27;
      auVar43._8_4_ = fVar23;
      auVar43._12_4_ = fVar29;
      auVar3._4_4_ = fVar28;
      auVar3._0_4_ = fVar27;
      auVar3._8_4_ = fVar23;
      auVar3._12_4_ = fVar29;
      auVar43 = NEON_ext(auVar43,auVar3,8,1);
      fVar40 = (float)*(undefined8 *)(lVar17 + 0x24);
      fVar37 = auVar43._0_4_;
      fVar22 = fVar21 * fVar28 - fVar40 * fVar27;
      fVar18 = (float)*(undefined8 *)(lVar14 + 0x10);
      fVar20 = (float)((ulong)*(undefined8 *)(lVar14 + 0x10) >> 0x20);
      dVar19 = (double)CONCAT44(fVar25 * fVar27,fVar40 * fVar37) -
               (double)CONCAT44(fVar21 * fVar23,fVar25 * fVar28);
      fVar24 = *(float *)(lVar14 + 0x28);
      fVar30 = (fVar38 * fVar29 + fVar32 * fVar23 + fVar27 * fVar20) - fVar28 * fVar18;
      fVar22 = fVar22 + fVar22;
      fVar33 = ((fVar32 * fVar29 - fVar27 * fVar18) - fVar28 * fVar20) - fVar38 * fVar23;
      fVar41 = (float)*(undefined8 *)(lVar14 + 0x20);
      fVar31 = (float)((ulong)*(undefined8 *)(lVar14 + 0x20) >> 0x20);
      dVar47 = (double)CONCAT44(fVar20 * fVar29 + fVar28 * fVar32 + fVar23 * fVar18,
                                fVar18 * fVar29 + fVar27 * fVar32 + fVar28 * fVar38) -
               (double)CONCAT44(fVar27 * fVar38,fVar37 * fVar20);
      dVar39 = (double)CONCAT44(fVar23 * fVar41,fVar28 * fVar24) -
               (double)CONCAT44(fVar27 * fVar24,fVar37 * fVar31);
      fVar38 = fVar27 * fVar31;
      fVar18 = SUB84(dVar19,0);
      fVar20 = (float)((ulong)dVar19 >> 0x20);
      fVar18 = fVar18 + fVar18;
      fVar20 = fVar20 + fVar20;
      fVar34 = SUB84(dVar39,0);
      fVar34 = fVar34 + fVar34;
      fVar36 = (float)((ulong)dVar39 >> 0x20);
      fVar36 = fVar36 + fVar36;
      fVar32 = fVar38 - fVar28 * fVar41;
      fVar32 = fVar32 + fVar32;
      dVar19 = (double)CONCAT44(fVar23 * fVar18,fVar28 * fVar22) -
               (double)CONCAT44(fVar27 * fVar22,fVar37 * fVar20);
      fVar42 = SUB84(dVar47,0);
      fVar44 = fVar42 * fVar42;
      fVar46 = (float)((ulong)dVar47 >> 0x20);
      fVar45 = fVar46 * fVar46;
      fVar21 = -fVar21 + fVar18 * fVar29 + SUB84(dVar19,0);
      fVar40 = -fVar40 + fVar20 * fVar29 + (float)((ulong)dVar19 >> 0x20);
      fVar18 = (fVar27 * fVar20 - fVar28 * fVar18) + (fVar22 * fVar29 - fVar25);
      auVar12._4_4_ = fVar45;
      auVar12._0_4_ = fVar44;
      auVar12._8_4_ = fVar30 * fVar30;
      auVar12._12_4_ = fVar33 * fVar33;
      auVar13._4_4_ = fVar45;
      auVar13._0_4_ = fVar44;
      auVar13._8_4_ = fVar30 * fVar30;
      auVar13._12_4_ = fVar33 * fVar33;
      auVar43 = NEON_ext(auVar12,auVar13,8,1);
      uVar35 = NEON_ext(CONCAT44(fVar36,fVar34),
                        CONCAT44((fVar38 - fVar38) + (fVar38 - fVar38),fVar32),4,1);
      fVar22 = SQRT(fVar44 + fVar45 + auVar43._0_4_ + auVar43._4_4_);
      dVar19 = (double)CONCAT44(fVar23 * fVar34,fVar28 * fVar32) -
               (double)CONCAT44(fVar27 * (float)((ulong)uVar35 >> 0x20),fVar37 * (float)uVar35);
      fVar25 = fVar27 * fVar36 - fVar28 * fVar34;
      fVar41 = fVar41 + fVar34 * fVar29 + SUB84(dVar19,0);
      fVar20 = fVar31 + fVar36 * fVar29 + (float)((ulong)dVar19 >> 0x20);
      uVar35 = CONCAT44(fVar46 / fVar22,fVar42 / fVar22);
      uVar26 = CONCAT44(fVar33 / fVar22,fVar30 / fVar22);
      fVar29 = fVar29 * fVar32;
      goto LAB_00f2374c;
    }
  }
  fVar36 = -(float)*(undefined8 *)(param_2 + 0x7280);
  fVar31 = -(float)((ulong)*(undefined8 *)(param_2 + 0x7280) >> 0x20);
  fVar28 = -*(float *)(param_2 + 0x7288);
  fVar29 = *(float *)(param_2 + 0x728c);
  fVar33 = *(float *)(param_2 + 0x7290);
  lVar14 = lVar14 + (long)iVar16 * (long)*(int *)(lVar15 + (long)iVar2 * 4);
  fVar40 = fVar36 * fVar36;
  fVar41 = fVar31 * fVar31;
  auVar8._4_4_ = fVar41;
  auVar8._0_4_ = fVar40;
  auVar8._8_4_ = fVar28 * fVar28;
  auVar8._12_4_ = fVar29 * fVar29;
  auVar9._4_4_ = fVar41;
  auVar9._0_4_ = fVar40;
  auVar9._8_4_ = fVar28 * fVar28;
  auVar9._12_4_ = fVar29 * fVar29;
  auVar43 = NEON_ext(auVar8,auVar9,8,1);
  fVar40 = SQRT(fVar40 + fVar41 + auVar43._0_4_ + auVar43._4_4_);
  fVar22 = *(float *)(lVar14 + 0x18);
  fVar25 = *(float *)(lVar14 + 0x1c);
  fVar36 = fVar36 / fVar40;
  fVar31 = fVar31 / fVar40;
  fVar28 = fVar28 / fVar40;
  fVar29 = fVar29 / fVar40;
  fVar20 = (float)((ulong)*(undefined8 *)(param_2 + 0x7294) >> 0x20);
  auVar4._4_4_ = fVar31;
  auVar4._0_4_ = fVar36;
  auVar4._8_4_ = fVar28;
  auVar4._12_4_ = fVar29;
  auVar5._4_4_ = fVar31;
  auVar5._0_4_ = fVar36;
  auVar5._8_4_ = fVar28;
  auVar5._12_4_ = fVar29;
  auVar43 = NEON_ext(auVar4,auVar5,8,1);
  fVar40 = (float)*(undefined8 *)(param_2 + 0x7294);
  fVar42 = auVar43._0_4_;
  fVar34 = fVar33 * fVar31 - fVar40 * fVar36;
  fVar18 = (float)*(undefined8 *)(lVar14 + 0x10);
  fVar21 = (float)((ulong)*(undefined8 *)(lVar14 + 0x10) >> 0x20);
  dVar19 = (double)CONCAT44(fVar20 * fVar36,fVar40 * fVar42) -
           (double)CONCAT44(fVar33 * fVar28,fVar20 * fVar31);
  fVar24 = *(float *)(lVar14 + 0x28);
  fVar30 = (fVar22 * fVar29 + fVar25 * fVar28 + fVar36 * fVar21) - fVar31 * fVar18;
  fVar34 = fVar34 + fVar34;
  fVar32 = ((fVar25 * fVar29 - fVar36 * fVar18) - fVar31 * fVar21) - fVar22 * fVar28;
  fVar41 = (float)*(undefined8 *)(lVar14 + 0x20);
  fVar37 = (float)((ulong)*(undefined8 *)(lVar14 + 0x20) >> 0x20);
  dVar47 = (double)CONCAT44(fVar21 * fVar29 + fVar31 * fVar25 + fVar28 * fVar18,
                            fVar18 * fVar29 + fVar36 * fVar25 + fVar31 * fVar22) -
           (double)CONCAT44(fVar36 * fVar22,fVar42 * fVar21);
  fVar18 = fVar36 * fVar37;
  dVar39 = (double)CONCAT44(fVar28 * fVar41,fVar31 * fVar24) -
           (double)CONCAT44(fVar36 * fVar24,fVar42 * fVar37);
  fVar25 = SUB84(dVar19,0);
  fVar23 = (float)((ulong)dVar19 >> 0x20);
  fVar25 = fVar25 + fVar25;
  fVar23 = fVar23 + fVar23;
  fVar38 = SUB84(dVar39,0);
  fVar38 = fVar38 + fVar38;
  fVar27 = (float)((ulong)dVar39 >> 0x20);
  fVar27 = fVar27 + fVar27;
  fVar22 = fVar18 - fVar31 * fVar41;
  fVar22 = fVar22 + fVar22;
  dVar19 = (double)CONCAT44(fVar28 * fVar25,fVar31 * fVar34) -
           (double)CONCAT44(fVar36 * fVar34,fVar42 * fVar23);
  fVar46 = SUB84(dVar47,0);
  fVar44 = fVar46 * fVar46;
  fVar48 = (float)((ulong)dVar47 >> 0x20);
  fVar45 = fVar48 * fVar48;
  uVar35 = NEON_ext(CONCAT44(fVar27,fVar38),CONCAT44((fVar18 - fVar18) + (fVar18 - fVar18),fVar22),4
                    ,1);
  fVar21 = -fVar33 + fVar25 * fVar29 + SUB84(dVar19,0);
  fVar40 = -fVar40 + fVar23 * fVar29 + (float)((ulong)dVar19 >> 0x20);
  fVar18 = (fVar36 * fVar23 - fVar31 * fVar25) + (fVar34 * fVar29 - fVar20);
  auVar10._4_4_ = fVar45;
  auVar10._0_4_ = fVar44;
  auVar10._8_4_ = fVar30 * fVar30;
  auVar10._12_4_ = fVar32 * fVar32;
  auVar11._4_4_ = fVar45;
  auVar11._0_4_ = fVar44;
  auVar11._8_4_ = fVar30 * fVar30;
  auVar11._12_4_ = fVar32 * fVar32;
  auVar43 = NEON_ext(auVar10,auVar11,8,1);
  dVar19 = (double)CONCAT44(fVar28 * fVar38,fVar31 * fVar22) -
           (double)CONCAT44(fVar36 * (float)((ulong)uVar35 >> 0x20),fVar42 * (float)uVar35);
  fVar25 = fVar36 * fVar27 - fVar31 * fVar38;
  fVar23 = SQRT(fVar44 + fVar45 + auVar43._0_4_ + auVar43._4_4_);
  fVar41 = fVar41 + fVar38 * fVar29 + SUB84(dVar19,0);
  fVar20 = fVar37 + fVar27 * fVar29 + (float)((ulong)dVar19 >> 0x20);
  uVar35 = CONCAT44(fVar48 / fVar23,fVar46 / fVar23);
  uVar26 = CONCAT44(fVar32 / fVar23,fVar30 / fVar23);
  fVar29 = fVar29 * fVar22;
LAB_00f2374c:
  param_1[2] = CONCAT44(fVar40 + fVar20,fVar21 + fVar41);
  param_1[1] = uVar26;
  *param_1 = uVar35;
  *(float *)(param_1 + 3) = fVar18 + fVar25 + fVar24 + fVar29;
  return;
}


// ==== 00f2376c  FUN_00f2376c  size=80

undefined8 FUN_00f2376c(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x2a78) +
          (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  if (*(int *)(lVar1 + 0x20) != 0) {
    return *(undefined8 *)
            (*(long *)(lVar1 + 0x28) +
             (long)*(int *)(lVar1 + 0x30) *
             (long)*(int *)(*(long *)(lVar1 + 0x10) + (long)(*(int *)(lVar1 + 0x20) + -1) * 4) +
            0x600);
  }
  return 0xfffffffffffffc18;
}


// ==== 00f237bc  FUN_00f237bc  size=96

long FUN_00f237bc(long param_1,ulong param_2)

{
  long lVar1;
  
  if (*(char *)(param_1 + 0x3082) != '\0') {
    lVar1 = *(long *)(param_1 + 0x2a78) +
            (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
    return *(long *)(lVar1 + 0x28) +
           (long)*(int *)(lVar1 + 0x30) *
           (long)*(int *)(*(long *)(lVar1 + 0x10) +
                         (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2)
                         ) + 0x10;
  }
  return param_1 + param_2 * 0x330 + 0x1100;
}


// ==== 00f2381c  FUN_00f2381c  size=180

float FUN_00f2381c(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  float *pfVar4;
  ulong uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = *(int *)(param_1 + 0x2ad0);
  if (*(char *)(param_1 + 0x3082) == '\0') {
    if (iVar2 == 0) {
      return 0.0;
    }
    uVar3 = 0;
    pfVar4 = (float *)(param_1 + 0x800);
    fVar6 = 0.0;
    do {
      fVar8 = *pfVar4;
      uVar3 = uVar3 + 1;
      pfVar4 = pfVar4 + 0xbc;
      fVar7 = ABS(fVar8);
      if (ABS(fVar8) <= fVar6) {
        fVar7 = fVar6;
      }
      fVar6 = fVar7;
    } while (uVar3 < (ulong)(long)iVar2);
  }
  else {
    if (iVar2 == 0) {
      return 0.0;
    }
    uVar3 = 0;
    lVar1 = **(long **)(param_1 + 0x2ae0) +
            (long)*(int *)((*(long **)(param_1 + 0x2ae0))[4] + (long)*(int *)PTR_DAT_019a2980 * 4) *
            0x40;
    fVar6 = 0.0;
    do {
      uVar5 = uVar3 & 0xff;
      uVar3 = uVar3 + 1;
      fVar7 = ABS(*(float *)(*(long *)(lVar1 + 0x28) + 0xd0 +
                            (long)*(int *)(lVar1 + 0x30) *
                            (long)*(int *)(*(long *)(lVar1 + 0x10) + uVar5 * 4)));
      if (fVar7 <= fVar6) {
        fVar7 = fVar6;
      }
      fVar6 = fVar7;
    } while (uVar3 < (ulong)(long)iVar2);
  }
  return fVar7;
}


// ==== 00f238d0  FUN_00f238d0  size=240

long FUN_00f238d0(long param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  uVar1 = *(ushort *)(param_1 + 0x279c);
  uVar2 = (uint)(short)uVar1;
  if (*(short *)(param_1 + 0x27a0) == 0) {
    uVar6 = (ulong)(uVar2 + 1);
    if ((uVar2 + 1 & 0xffff) != (uVar2 + 1 & 0xffff)) goto LAB_00f23950;
  }
  else if ((int)uVar2 < 1) {
    uVar6 = 0;
    if ((uVar2 + 1 & 0xffff) != 0) goto LAB_00f23950;
  }
  else {
    uVar6 = 0;
    do {
      if (-1 < *(short *)(*(long *)(param_1 + 0x27a8) + uVar6 * 2)) {
        uVar6 = uVar6 & 0xffffffff;
        if ((uVar2 + 1 & 0xffff) == (uint)(ushort)uVar6) {
          return 0;
        }
        goto LAB_00f23950;
      }
      uVar6 = uVar6 + 1;
    } while (uVar1 != uVar6);
    uVar6 = (ulong)uVar2;
    if ((uVar2 + 1 & 0xffff) != (uint)uVar1) {
LAB_00f23950:
      lVar4 = 0;
      do {
        lVar4 = lVar4 + *(int *)(*(long *)(param_1 + 0x2790) + (long)(short)uVar6 * 0x90 + 0x10);
        do {
          uVar5 = (uint)uVar6;
          uVar3 = (uint)(short)((short)uVar6 + 1);
          uVar6 = (ulong)uVar3;
          if ((int)uVar2 < (int)uVar3) break;
        } while (*(short *)(*(long *)(param_1 + 0x27a8) + (long)(int)uVar3 * 2) < 0);
        if ((uint)uVar1 == (uVar5 & 0xffff)) {
          return lVar4;
        }
      } while( true );
    }
  }
  return 0;
}


// ==== 00f23ba4  FUN_00f23ba4  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f23ba4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,ulong param_7,ulong param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  ulong local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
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
  local_130 = param_7 & 1;
  local_120 = param_8 & 1;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f23c20 to 00f23c4b has its CatchHandler @ 00f23c90 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x77d,&local_140,0);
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


// ==== 00f23cb0  FUN_00f23cb0  size=328

undefined8 FUN_00f23cb0(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_1[1] == '\0') {
    return 1;
  }
  if (param_1[2] == '\0') {
    return 2;
  }
  if (param_1[3] == '\0') {
    return 3;
  }
  if (param_1[4] == '\0') {
    return 4;
  }
  if (param_1[5] == '\0') {
    return 5;
  }
  if (param_1[6] == '\0') {
    return 6;
  }
  if (param_1[7] == '\0') {
    return 7;
  }
  if (param_1[8] == '\0') {
    return 8;
  }
  if (param_1[9] == '\0') {
    return 9;
  }
  if (param_1[10] == '\0') {
    return 10;
  }
  if (param_1[0xb] == '\0') {
    return 0xb;
  }
  if (param_1[0xc] == '\0') {
    return 0xc;
  }
  if (param_1[0xd] == '\0') {
    return 0xd;
  }
  if (param_1[0xe] == '\0') {
    return 0xe;
  }
  if (param_1[0xf] != '\0') {
    if (param_1[0x10] == '\0') {
      return 0x10;
    }
    if (param_1[0x11] != '\0') {
      if (param_1[0x12] != '\0') {
        uVar1 = 0x13;
        if (param_1[0x13] != '\0') {
          uVar1 = 0x14;
        }
        return uVar1;
      }
      return 0x12;
    }
    return 0x11;
  }
  return 0xf;
}


// ==== 00f23df8  FUN_00f23df8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f23df8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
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
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &uStack_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01999640;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01999640;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f23e80 to 00f23eab has its CatchHandler @ 00f23ef0 */
  local_150 = param_8;
  uStack_148 = param_7;
  local_140 = param_5;
  uStack_138 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xffd,&local_140,0);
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


// ==== 00f23f10  FUN_00f23f10  size=488

undefined8 FUN_00f23f10(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_1[1] == '\0') {
    return 1;
  }
  if (param_1[2] == '\0') {
    return 2;
  }
  if (param_1[3] == '\0') {
    return 3;
  }
  if (param_1[4] == '\0') {
    return 4;
  }
  if (param_1[5] == '\0') {
    return 5;
  }
  if (param_1[6] == '\0') {
    return 6;
  }
  if (param_1[7] == '\0') {
    return 7;
  }
  if (param_1[8] == '\0') {
    return 8;
  }
  if (param_1[9] == '\0') {
    return 9;
  }
  if (param_1[10] == '\0') {
    return 10;
  }
  if (param_1[0xb] == '\0') {
    return 0xb;
  }
  if (param_1[0xc] == '\0') {
    return 0xc;
  }
  if (param_1[0xd] == '\0') {
    return 0xd;
  }
  if (param_1[0xe] == '\0') {
    return 0xe;
  }
  if (param_1[0xf] != '\0') {
    if (param_1[0x10] == '\0') {
      return 0x10;
    }
    if (param_1[0x11] == '\0') {
      return 0x11;
    }
    if (param_1[0x12] == '\0') {
      return 0x12;
    }
    if (param_1[0x13] == '\0') {
      return 0x13;
    }
    if (param_1[0x14] == '\0') {
      return 0x14;
    }
    if (param_1[0x15] == '\0') {
      return 0x15;
    }
    if (param_1[0x16] == '\0') {
      return 0x16;
    }
    if (param_1[0x17] != '\0') {
      if (param_1[0x18] == '\0') {
        return 0x18;
      }
      if (param_1[0x19] == '\0') {
        return 0x19;
      }
      if (param_1[0x1a] == '\0') {
        return 0x1a;
      }
      if (param_1[0x1b] != '\0') {
        if (param_1[0x1c] != '\0') {
          uVar1 = 0x1d;
          if (param_1[0x1d] != '\0') {
            uVar1 = 0x1e;
          }
          return uVar1;
        }
        return 0x1c;
      }
      return 0x1b;
    }
    return 0x17;
  }
  return 0xf;
}


// ==== 00f240f8  FUN_00f240f8  size=568

undefined8 FUN_00f240f8(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_1[1] == '\0') {
    return 1;
  }
  if (param_1[2] == '\0') {
    return 2;
  }
  if (param_1[3] == '\0') {
    return 3;
  }
  if (param_1[4] == '\0') {
    return 4;
  }
  if (param_1[5] == '\0') {
    return 5;
  }
  if (param_1[6] == '\0') {
    return 6;
  }
  if (param_1[7] == '\0') {
    return 7;
  }
  if (param_1[8] == '\0') {
    return 8;
  }
  if (param_1[9] == '\0') {
    return 9;
  }
  if (param_1[10] == '\0') {
    return 10;
  }
  if (param_1[0xb] == '\0') {
    return 0xb;
  }
  if (param_1[0xc] == '\0') {
    return 0xc;
  }
  if (param_1[0xd] == '\0') {
    return 0xd;
  }
  if (param_1[0xe] == '\0') {
    return 0xe;
  }
  if (param_1[0xf] == '\0') {
    return 0xf;
  }
  if (param_1[0x10] == '\0') {
    return 0x10;
  }
  if (param_1[0x11] == '\0') {
    return 0x11;
  }
  if (param_1[0x12] == '\0') {
    return 0x12;
  }
  if (param_1[0x13] == '\0') {
    return 0x13;
  }
  if (param_1[0x14] == '\0') {
    return 0x14;
  }
  if (param_1[0x15] == '\0') {
    return 0x15;
  }
  if (param_1[0x16] == '\0') {
    return 0x16;
  }
  if (param_1[0x17] == '\0') {
    return 0x17;
  }
  if (param_1[0x18] == '\0') {
    return 0x18;
  }
  if (param_1[0x19] == '\0') {
    return 0x19;
  }
  if (param_1[0x1a] == '\0') {
    return 0x1a;
  }
  if (param_1[0x1b] == '\0') {
    return 0x1b;
  }
  if (param_1[0x1c] == '\0') {
    return 0x1c;
  }
  if (param_1[0x1d] == '\0') {
    return 0x1d;
  }
  if (param_1[0x1e] == '\0') {
    return 0x1e;
  }
  if (param_1[0x1f] != '\0') {
    if (param_1[0x20] == '\0') {
      return 0x20;
    }
    if (param_1[0x21] != '\0') {
      uVar1 = 0x22;
      if (param_1[0x22] != '\0') {
        uVar1 = 0x23;
      }
      return uVar1;
    }
    return 0x21;
  }
  return 0x1f;
}


// ==== 00f24330  FUN_00f24330  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f24330(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f243a4 to 00f243cf has its CatchHandler @ 00f24414 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x44d,&local_140,0);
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


// ==== 00f24434  FUN_00f24434  size=408

undefined8 FUN_00f24434(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_1[1] == '\0') {
    return 1;
  }
  if (param_1[2] == '\0') {
    return 2;
  }
  if (param_1[3] == '\0') {
    return 3;
  }
  if (param_1[4] == '\0') {
    return 4;
  }
  if (param_1[5] == '\0') {
    return 5;
  }
  if (param_1[6] == '\0') {
    return 6;
  }
  if (param_1[7] == '\0') {
    return 7;
  }
  if (param_1[8] == '\0') {
    return 8;
  }
  if (param_1[9] == '\0') {
    return 9;
  }
  if (param_1[10] == '\0') {
    return 10;
  }
  if (param_1[0xb] == '\0') {
    return 0xb;
  }
  if (param_1[0xc] == '\0') {
    return 0xc;
  }
  if (param_1[0xd] == '\0') {
    return 0xd;
  }
  if (param_1[0xe] == '\0') {
    return 0xe;
  }
  if (param_1[0xf] != '\0') {
    if (param_1[0x10] == '\0') {
      return 0x10;
    }
    if (param_1[0x11] == '\0') {
      return 0x11;
    }
    if (param_1[0x12] == '\0') {
      return 0x12;
    }
    if (param_1[0x13] == '\0') {
      return 0x13;
    }
    if (param_1[0x14] == '\0') {
      return 0x14;
    }
    if (param_1[0x15] == '\0') {
      return 0x15;
    }
    if (param_1[0x16] == '\0') {
      return 0x16;
    }
    if (param_1[0x17] != '\0') {
      uVar1 = 0x18;
      if (param_1[0x18] != '\0') {
        uVar1 = 0x19;
      }
      return uVar1;
    }
    return 0x17;
  }
  return 0xf;
}


// ==== 00f245cc  FUN_00f245cc  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f245cc(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f24640 to 00f2466b has its CatchHandler @ 00f246b0 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x34d,&local_140,0);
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


// ==== 00f246d0  FUN_00f246d0  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f246d0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f24744 to 00f2476f has its CatchHandler @ 00f247b4 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x43d,&local_140,0);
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


// ==== 00f247d4  FUN_00f247d4  size=456

undefined8 FUN_00f247d4(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_1[1] == '\0') {
    return 1;
  }
  if (param_1[2] == '\0') {
    return 2;
  }
  if (param_1[3] == '\0') {
    return 3;
  }
  if (param_1[4] == '\0') {
    return 4;
  }
  if (param_1[5] == '\0') {
    return 5;
  }
  if (param_1[6] == '\0') {
    return 6;
  }
  if (param_1[7] == '\0') {
    return 7;
  }
  if (param_1[8] == '\0') {
    return 8;
  }
  if (param_1[9] == '\0') {
    return 9;
  }
  if (param_1[10] == '\0') {
    return 10;
  }
  if (param_1[0xb] == '\0') {
    return 0xb;
  }
  if (param_1[0xc] == '\0') {
    return 0xc;
  }
  if (param_1[0xd] == '\0') {
    return 0xd;
  }
  if (param_1[0xe] == '\0') {
    return 0xe;
  }
  if (param_1[0xf] != '\0') {
    if (param_1[0x10] == '\0') {
      return 0x10;
    }
    if (param_1[0x11] == '\0') {
      return 0x11;
    }
    if (param_1[0x12] == '\0') {
      return 0x12;
    }
    if (param_1[0x13] == '\0') {
      return 0x13;
    }
    if (param_1[0x14] == '\0') {
      return 0x14;
    }
    if (param_1[0x15] == '\0') {
      return 0x15;
    }
    if (param_1[0x16] == '\0') {
      return 0x16;
    }
    if (param_1[0x17] != '\0') {
      if (param_1[0x18] == '\0') {
        return 0x18;
      }
      if (param_1[0x19] != '\0') {
        if (param_1[0x1a] != '\0') {
          uVar1 = 0x1b;
          if (param_1[0x1b] != '\0') {
            uVar1 = 0x1c;
          }
          return uVar1;
        }
        return 0x1a;
      }
      return 0x19;
    }
    return 0x17;
  }
  return 0xf;
}


// ==== 00f2499c  FUN_00f2499c  size=1064

undefined8 FUN_00f2499c(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_1[1] == '\0') {
    return 1;
  }
  if (param_1[2] == '\0') {
    return 2;
  }
  if (param_1[3] == '\0') {
    return 3;
  }
  if (param_1[4] == '\0') {
    return 4;
  }
  if (param_1[5] == '\0') {
    return 5;
  }
  if (param_1[6] == '\0') {
    return 6;
  }
  if (param_1[7] == '\0') {
    return 7;
  }
  if (param_1[8] == '\0') {
    return 8;
  }
  if (param_1[9] == '\0') {
    return 9;
  }
  if (param_1[10] == '\0') {
    return 10;
  }
  if (param_1[0xb] == '\0') {
    return 0xb;
  }
  if (param_1[0xc] == '\0') {
    return 0xc;
  }
  if (param_1[0xd] == '\0') {
    return 0xd;
  }
  if (param_1[0xe] == '\0') {
    return 0xe;
  }
  if (param_1[0xf] == '\0') {
    return 0xf;
  }
  if (param_1[0x10] == '\0') {
    return 0x10;
  }
  if (param_1[0x11] == '\0') {
    return 0x11;
  }
  if (param_1[0x12] == '\0') {
    return 0x12;
  }
  if (param_1[0x13] == '\0') {
    return 0x13;
  }
  if (param_1[0x14] == '\0') {
    return 0x14;
  }
  if (param_1[0x15] == '\0') {
    return 0x15;
  }
  if (param_1[0x16] == '\0') {
    return 0x16;
  }
  if (param_1[0x17] == '\0') {
    return 0x17;
  }
  if (param_1[0x18] == '\0') {
    return 0x18;
  }
  if (param_1[0x19] == '\0') {
    return 0x19;
  }
  if (param_1[0x1a] == '\0') {
    return 0x1a;
  }
  if (param_1[0x1b] == '\0') {
    return 0x1b;
  }
  if (param_1[0x1c] == '\0') {
    return 0x1c;
  }
  if (param_1[0x1d] == '\0') {
    return 0x1d;
  }
  if (param_1[0x1e] == '\0') {
    return 0x1e;
  }
  if (param_1[0x1f] == '\0') {
    return 0x1f;
  }
  if (param_1[0x20] == '\0') {
    return 0x20;
  }
  if (param_1[0x21] == '\0') {
    return 0x21;
  }
  if (param_1[0x22] == '\0') {
    return 0x22;
  }
  if (param_1[0x23] == '\0') {
    return 0x23;
  }
  if (param_1[0x24] == '\0') {
    return 0x24;
  }
  if (param_1[0x25] == '\0') {
    return 0x25;
  }
  if (param_1[0x26] == '\0') {
    return 0x26;
  }
  if (param_1[0x27] == '\0') {
    return 0x27;
  }
  if (param_1[0x28] == '\0') {
    return 0x28;
  }
  if (param_1[0x29] == '\0') {
    return 0x29;
  }
  if (param_1[0x2a] == '\0') {
    return 0x2a;
  }
  if (param_1[0x2b] == '\0') {
    return 0x2b;
  }
  if (param_1[0x2c] == '\0') {
    return 0x2c;
  }
  if (param_1[0x2d] == '\0') {
    return 0x2d;
  }
  if (param_1[0x2e] == '\0') {
    return 0x2e;
  }
  if (param_1[0x2f] == '\0') {
    return 0x2f;
  }
  if (param_1[0x30] == '\0') {
    return 0x30;
  }
  if (param_1[0x31] == '\0') {
    return 0x31;
  }
  if (param_1[0x32] == '\0') {
    return 0x32;
  }
  if (param_1[0x33] == '\0') {
    return 0x33;
  }
  if (param_1[0x34] == '\0') {
    return 0x34;
  }
  if (param_1[0x35] == '\0') {
    return 0x35;
  }
  if (param_1[0x36] == '\0') {
    return 0x36;
  }
  if (param_1[0x37] == '\0') {
    return 0x37;
  }
  if (param_1[0x38] == '\0') {
    return 0x38;
  }
  if (param_1[0x39] == '\0') {
    return 0x39;
  }
  if (param_1[0x3a] == '\0') {
    return 0x3a;
  }
  if (param_1[0x3b] == '\0') {
    return 0x3b;
  }
  if (param_1[0x3c] == '\0') {
    return 0x3c;
  }
  if (param_1[0x3d] == '\0') {
    return 0x3d;
  }
  if (param_1[0x3e] == '\0') {
    return 0x3e;
  }
  if (param_1[0x3f] != '\0') {
    if (param_1[0x40] != '\0') {
      uVar1 = 0x41;
      if (param_1[0x41] != '\0') {
        uVar1 = 0x42;
      }
      return uVar1;
    }
    return 0x40;
  }
  return 0x3f;
}


// ==== 00f24dc4  FUN_00f24dc4  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f24dc4(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f24e3c to 00f24e67 has its CatchHandler @ 00f24eac */
  local_140 = param_7;
  uStack_138 = param_8;
  local_130 = param_1;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xaad,&local_140,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00f24ecc  FUN_00f24ecc  size=472

undefined8 FUN_00f24ecc(char *param_1)

{
  undefined8 uVar1;
  
  if (*param_1 == '\0') {
    return 0;
  }
  if (param_1[1] == '\0') {
    return 1;
  }
  if (param_1[2] == '\0') {
    return 2;
  }
  if (param_1[3] == '\0') {
    return 3;
  }
  if (param_1[4] == '\0') {
    return 4;
  }
  if (param_1[5] == '\0') {
    return 5;
  }
  if (param_1[6] == '\0') {
    return 6;
  }
  if (param_1[7] == '\0') {
    return 7;
  }
  if (param_1[8] == '\0') {
    return 8;
  }
  if (param_1[9] == '\0') {
    return 9;
  }
  if (param_1[10] == '\0') {
    return 10;
  }
  if (param_1[0xb] == '\0') {
    return 0xb;
  }
  if (param_1[0xc] == '\0') {
    return 0xc;
  }
  if (param_1[0xd] == '\0') {
    return 0xd;
  }
  if (param_1[0xe] == '\0') {
    return 0xe;
  }
  if (param_1[0xf] != '\0') {
    if (param_1[0x10] == '\0') {
      return 0x10;
    }
    if (param_1[0x11] == '\0') {
      return 0x11;
    }
    if (param_1[0x12] == '\0') {
      return 0x12;
    }
    if (param_1[0x13] == '\0') {
      return 0x13;
    }
    if (param_1[0x14] == '\0') {
      return 0x14;
    }
    if (param_1[0x15] == '\0') {
      return 0x15;
    }
    if (param_1[0x16] == '\0') {
      return 0x16;
    }
    if (param_1[0x17] != '\0') {
      if (param_1[0x18] == '\0') {
        return 0x18;
      }
      if (param_1[0x19] == '\0') {
        return 0x19;
      }
      if (param_1[0x1a] == '\0') {
        return 0x1a;
      }
      if (param_1[0x1b] != '\0') {
        uVar1 = 0x1c;
        if (param_1[0x1c] != '\0') {
          uVar1 = 0x1d;
        }
        return uVar1;
      }
      return 0x1b;
    }
    return 0x17;
  }
  return 0xf;
}


// ==== 00f250a4  FUN_00f250a4  size=484

void FUN_00f250a4(long param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x160) = *(undefined8 *)(param_2 + 0x160);
  if (*(long *)(param_2 + 0x160) != 0) {
    uVar1 = 0;
    puVar2 = (undefined8 *)(param_2 + 0x50);
    puVar3 = (undefined8 *)(param_1 + 0x50);
    do {
      uVar4 = puVar2[-10];
      uVar1 = uVar1 + 1;
      puVar3[-9] = puVar2[-9];
      puVar3[-10] = uVar4;
      uVar7 = puVar2[-5];
      uVar6 = puVar2[-6];
      uVar5 = puVar2[-3];
      uVar4 = puVar2[-4];
      uVar9 = puVar2[-7];
      uVar8 = puVar2[-8];
      puVar3[-2] = puVar2[-2];
      puVar3[-5] = uVar7;
      puVar3[-6] = uVar6;
      puVar3[-3] = uVar5;
      puVar3[-4] = uVar4;
      puVar3[-7] = uVar9;
      puVar3[-8] = uVar8;
      puVar3[-1] = puVar2[-1];
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 0xb;
      puVar3 = puVar3 + 0xb;
    } while (uVar1 < *(ulong *)(param_2 + 0x160));
  }
  *(undefined8 *)(param_1 + 0x2c8) = 0;
  *(undefined8 *)(param_1 + 0x2c8) = *(undefined8 *)(param_2 + 0x2c8);
  if (*(long *)(param_2 + 0x2c8) != 0) {
    uVar1 = 0;
    puVar2 = (undefined8 *)(param_2 + 0x1b8);
    puVar3 = (undefined8 *)(param_1 + 0x1b8);
    do {
      uVar4 = puVar2[-10];
      uVar1 = uVar1 + 1;
      puVar3[-9] = puVar2[-9];
      puVar3[-10] = uVar4;
      uVar7 = puVar2[-5];
      uVar6 = puVar2[-6];
      uVar5 = puVar2[-3];
      uVar4 = puVar2[-4];
      uVar9 = puVar2[-7];
      uVar8 = puVar2[-8];
      puVar3[-2] = puVar2[-2];
      puVar3[-5] = uVar7;
      puVar3[-6] = uVar6;
      puVar3[-3] = uVar5;
      puVar3[-4] = uVar4;
      puVar3[-7] = uVar9;
      puVar3[-8] = uVar8;
      puVar3[-1] = puVar2[-1];
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 0xb;
      puVar3 = puVar3 + 0xb;
    } while (uVar1 < *(ulong *)(param_2 + 0x2c8));
  }
  *(undefined8 *)(param_1 + 0x430) = 0;
  *(undefined8 *)(param_1 + 0x430) = *(undefined8 *)(param_2 + 0x430);
  if (*(long *)(param_2 + 0x430) != 0) {
    uVar1 = 0;
    puVar2 = (undefined8 *)(param_2 + 800);
    puVar3 = (undefined8 *)(param_1 + 800);
    do {
      uVar4 = puVar2[-10];
      uVar1 = uVar1 + 1;
      puVar3[-9] = puVar2[-9];
      puVar3[-10] = uVar4;
      uVar7 = puVar2[-5];
      uVar6 = puVar2[-6];
      uVar5 = puVar2[-3];
      uVar4 = puVar2[-4];
      uVar9 = puVar2[-7];
      uVar8 = puVar2[-8];
      puVar3[-2] = puVar2[-2];
      puVar3[-5] = uVar7;
      puVar3[-6] = uVar6;
      puVar3[-3] = uVar5;
      puVar3[-4] = uVar4;
      puVar3[-7] = uVar9;
      puVar3[-8] = uVar8;
      puVar3[-1] = puVar2[-1];
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 0xb;
      puVar3 = puVar3 + 0xb;
    } while (uVar1 < *(ulong *)(param_2 + 0x430));
  }
  *(undefined8 *)(param_1 + 0x598) = 0;
  *(undefined8 *)(param_1 + 0x598) = *(undefined8 *)(param_2 + 0x598);
  if (*(long *)(param_2 + 0x598) != 0) {
    uVar1 = 0;
    puVar2 = (undefined8 *)(param_2 + 0x488);
    puVar3 = (undefined8 *)(param_1 + 0x488);
    do {
      uVar4 = puVar2[-10];
      uVar1 = uVar1 + 1;
      puVar3[-9] = puVar2[-9];
      puVar3[-10] = uVar4;
      uVar7 = puVar2[-5];
      uVar6 = puVar2[-6];
      uVar5 = puVar2[-3];
      uVar4 = puVar2[-4];
      uVar9 = puVar2[-7];
      uVar8 = puVar2[-8];
      puVar3[-2] = puVar2[-2];
      puVar3[-5] = uVar7;
      puVar3[-6] = uVar6;
      puVar3[-3] = uVar5;
      puVar3[-4] = uVar4;
      puVar3[-7] = uVar9;
      puVar3[-8] = uVar8;
      puVar3[-1] = puVar2[-1];
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 0xb;
      puVar3 = puVar3 + 0xb;
    } while (uVar1 < *(ulong *)(param_2 + 0x598));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x5a8);
  uVar4 = *(undefined8 *)(param_2 + 0x5a0);
  *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_2 + 0x5b0);
  *(undefined8 *)(param_1 + 0x5a8) = uVar5;
  *(undefined8 *)(param_1 + 0x5a0) = uVar4;
  *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_2 + 0x5b8);
  uVar5 = *(undefined8 *)(param_2 + 0x5c8);
  uVar4 = *(undefined8 *)(param_2 + 0x5c0);
  *(undefined8 *)(param_1 + 0x5d0) = *(undefined8 *)(param_2 + 0x5d0);
  *(undefined8 *)(param_1 + 0x5c8) = uVar5;
  *(undefined8 *)(param_1 + 0x5c0) = uVar4;
  *(undefined8 *)(param_1 + 0x5d8) = *(undefined8 *)(param_2 + 0x5d8);
  uVar5 = *(undefined8 *)(param_2 + 0x5e8);
  uVar4 = *(undefined8 *)(param_2 + 0x5e0);
  *(undefined8 *)(param_1 + 0x5f0) = *(undefined8 *)(param_2 + 0x5f0);
  *(undefined8 *)(param_1 + 0x5e8) = uVar5;
  *(undefined8 *)(param_1 + 0x5e0) = uVar4;
  *(undefined8 *)(param_1 + 0x5f8) = *(undefined8 *)(param_2 + 0x5f8);
  return;
}


// ==== 00f25288  FUN_00f25288  size=392

void FUN_00f25288(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *(undefined8 *)(param_1 + 0xbc0) = *(undefined8 *)(param_2 + 0xbc0);
  if (*(long *)(param_2 + 0xbc0) != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      puVar1 = (undefined8 *)(param_2 + lVar3);
      uVar5 = puVar1[4];
      uVar7 = puVar1[7];
      uVar6 = puVar1[6];
      uVar9 = puVar1[1];
      uVar8 = *puVar1;
      uVar11 = puVar1[3];
      uVar10 = puVar1[2];
      puVar2 = (undefined8 *)(param_1 + lVar3);
      puVar2[5] = puVar1[5];
      puVar2[4] = uVar5;
      puVar2[7] = uVar7;
      puVar2[6] = uVar6;
      puVar2[1] = uVar9;
      *puVar2 = uVar8;
      puVar2[3] = uVar11;
      puVar2[2] = uVar10;
      uVar7 = puVar1[0xc];
      uVar6 = puVar1[0xf];
      uVar5 = puVar1[0xe];
      uVar11 = puVar1[9];
      uVar10 = puVar1[8];
      uVar9 = puVar1[0xb];
      uVar8 = puVar1[10];
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x2f0;
      puVar2[0xd] = puVar1[0xd];
      puVar2[0xc] = uVar7;
      puVar2[0xf] = uVar6;
      puVar2[0xe] = uVar5;
      puVar2[9] = uVar11;
      puVar2[8] = uVar10;
      puVar2[0xb] = uVar9;
      puVar2[10] = uVar8;
      puVar2[0x10] = puVar1[0x10];
      uVar7 = puVar1[0x16];
      uVar6 = puVar1[0x19];
      uVar5 = puVar1[0x18];
      uVar11 = puVar1[0x13];
      uVar10 = puVar1[0x12];
      uVar9 = puVar1[0x15];
      uVar8 = puVar1[0x14];
      puVar2[0x17] = puVar1[0x17];
      puVar2[0x16] = uVar7;
      puVar2[0x19] = uVar6;
      puVar2[0x18] = uVar5;
      puVar2[0x13] = uVar11;
      puVar2[0x12] = uVar10;
      puVar2[0x15] = uVar9;
      puVar2[0x14] = uVar8;
      uVar7 = puVar1[0x1e];
      uVar6 = puVar1[0x21];
      uVar5 = puVar1[0x20];
      uVar11 = puVar1[0x1b];
      uVar10 = puVar1[0x1a];
      uVar9 = puVar1[0x1d];
      uVar8 = puVar1[0x1c];
      puVar2[0x1f] = puVar1[0x1f];
      puVar2[0x1e] = uVar7;
      puVar2[0x21] = uVar6;
      puVar2[0x20] = uVar5;
      puVar2[0x1b] = uVar11;
      puVar2[0x1a] = uVar10;
      puVar2[0x1d] = uVar9;
      puVar2[0x1c] = uVar8;
      puVar2[0x22] = puVar1[0x22];
      uVar7 = puVar1[0x28];
      uVar6 = puVar1[0x2b];
      uVar5 = puVar1[0x2a];
      uVar11 = puVar1[0x25];
      uVar10 = puVar1[0x24];
      uVar9 = puVar1[0x27];
      uVar8 = puVar1[0x26];
      puVar2[0x29] = puVar1[0x29];
      puVar2[0x28] = uVar7;
      puVar2[0x2b] = uVar6;
      puVar2[0x2a] = uVar5;
      puVar2[0x25] = uVar11;
      puVar2[0x24] = uVar10;
      puVar2[0x27] = uVar9;
      puVar2[0x26] = uVar8;
      uVar7 = puVar1[0x30];
      uVar6 = puVar1[0x33];
      uVar5 = puVar1[0x32];
      uVar11 = puVar1[0x2d];
      uVar10 = puVar1[0x2c];
      uVar9 = puVar1[0x2f];
      uVar8 = puVar1[0x2e];
      puVar2[0x31] = puVar1[0x31];
      puVar2[0x30] = uVar7;
      puVar2[0x33] = uVar6;
      puVar2[0x32] = uVar5;
      puVar2[0x2d] = uVar11;
      puVar2[0x2c] = uVar10;
      puVar2[0x2f] = uVar9;
      puVar2[0x2e] = uVar8;
      puVar2[0x34] = puVar1[0x34];
      uVar5 = puVar1[0x36];
      puVar2[0x37] = puVar1[0x37];
      puVar2[0x36] = uVar5;
      uVar5 = puVar1[0x38];
      *(undefined4 *)(puVar2 + 0x39) = *(undefined4 *)(puVar1 + 0x39);
      puVar2[0x38] = uVar5;
      uVar5 = puVar1[0x3a];
      puVar2[0x3b] = puVar1[0x3b];
      puVar2[0x3a] = uVar5;
      uVar5 = puVar1[0x3c];
      *(undefined4 *)(puVar2 + 0x3d) = *(undefined4 *)(puVar1 + 0x3d);
      puVar2[0x3c] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x1ec);
      *(undefined4 *)((long)puVar2 + 500) = *(undefined4 *)((long)puVar1 + 500);
      *(undefined8 *)((long)puVar2 + 0x1ec) = uVar5;
      uVar5 = puVar1[0x3f];
      *(undefined4 *)(puVar2 + 0x40) = *(undefined4 *)(puVar1 + 0x40);
      puVar2[0x3f] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x204);
      *(undefined4 *)((long)puVar2 + 0x20c) = *(undefined4 *)((long)puVar1 + 0x20c);
      *(undefined8 *)((long)puVar2 + 0x204) = uVar5;
      uVar5 = puVar1[0x42];
      *(undefined4 *)(puVar2 + 0x43) = *(undefined4 *)(puVar1 + 0x43);
      puVar2[0x42] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x21c);
      *(undefined4 *)((long)puVar2 + 0x224) = *(undefined4 *)((long)puVar1 + 0x224);
      *(undefined8 *)((long)puVar2 + 0x21c) = uVar5;
      *(undefined4 *)(puVar2 + 0x46) = *(undefined4 *)(puVar1 + 0x46);
      uVar7 = puVar1[0x4c];
      uVar6 = puVar1[0x4f];
      uVar5 = puVar1[0x4e];
      uVar11 = puVar1[0x49];
      uVar10 = puVar1[0x48];
      uVar9 = puVar1[0x4b];
      uVar8 = puVar1[0x4a];
      puVar2[0x4d] = puVar1[0x4d];
      puVar2[0x4c] = uVar7;
      puVar2[0x4f] = uVar6;
      puVar2[0x4e] = uVar5;
      puVar2[0x49] = uVar11;
      puVar2[0x48] = uVar10;
      puVar2[0x4b] = uVar9;
      puVar2[0x4a] = uVar8;
      uVar7 = puVar1[0x54];
      uVar6 = puVar1[0x57];
      uVar5 = puVar1[0x56];
      uVar11 = puVar1[0x51];
      uVar10 = puVar1[0x50];
      uVar9 = puVar1[0x53];
      uVar8 = puVar1[0x52];
      puVar2[0x55] = puVar1[0x55];
      puVar2[0x54] = uVar7;
      puVar2[0x57] = uVar6;
      puVar2[0x56] = uVar5;
      puVar2[0x51] = uVar11;
      puVar2[0x50] = uVar10;
      puVar2[0x53] = uVar9;
      puVar2[0x52] = uVar8;
      puVar2[0x58] = puVar1[0x58];
      uVar5 = puVar1[0x5a];
      puVar2[0x5b] = puVar1[0x5b];
      puVar2[0x5a] = uVar5;
      puVar2[0x5c] = puVar1[0x5c];
    } while (uVar4 < *(ulong *)(param_2 + 0xbc0));
  }
  return;
}


// ==== 00f25410  FUN_00f25410  size=928

void FUN_00f25410(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *(undefined8 *)(param_1 + 0xcc0) = *(undefined8 *)(param_2 + 0xcc0);
  if (*(long *)(param_2 + 0xcc0) != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      puVar1 = (undefined8 *)(param_2 + lVar3);
      uVar5 = *puVar1;
      puVar2 = (undefined8 *)(param_1 + lVar3);
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar1 + 1);
      *puVar2 = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0xc);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x330;
      *(undefined4 *)((long)puVar2 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
      *(undefined8 *)((long)puVar2 + 0xc) = uVar5;
      uVar5 = puVar1[3];
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar1 + 4);
      puVar2[3] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x24);
      *(undefined4 *)((long)puVar2 + 0x2c) = *(undefined4 *)((long)puVar1 + 0x2c);
      *(undefined8 *)((long)puVar2 + 0x24) = uVar5;
      uVar8 = puVar1[7];
      uVar7 = puVar1[6];
      uVar6 = puVar1[9];
      uVar5 = puVar1[8];
      *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(puVar1 + 10);
      puVar2[7] = uVar8;
      puVar2[6] = uVar7;
      puVar2[9] = uVar6;
      puVar2[8] = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x6c);
      uVar5 = *(undefined8 *)((long)puVar1 + 100);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x5c);
      uVar7 = *(undefined8 *)((long)puVar1 + 0x54);
      *(undefined4 *)((long)puVar2 + 0x74) = *(undefined4 *)((long)puVar1 + 0x74);
      *(undefined8 *)((long)puVar2 + 0x6c) = uVar6;
      *(undefined8 *)((long)puVar2 + 100) = uVar5;
      *(undefined8 *)((long)puVar2 + 0x5c) = uVar8;
      *(undefined8 *)((long)puVar2 + 0x54) = uVar7;
      uVar6 = puVar1[0x12];
      uVar5 = puVar1[0x11];
      uVar8 = puVar1[0x10];
      uVar7 = puVar1[0xf];
      *(undefined4 *)(puVar2 + 0x13) = *(undefined4 *)(puVar1 + 0x13);
      puVar2[0x12] = uVar6;
      puVar2[0x11] = uVar5;
      puVar2[0x10] = uVar8;
      puVar2[0xf] = uVar7;
      uVar6 = *(undefined8 *)((long)puVar1 + 0xa4);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x9c);
      *(undefined8 *)((long)puVar2 + 0xac) = *(undefined8 *)((long)puVar1 + 0xac);
      *(undefined8 *)((long)puVar2 + 0xa4) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x9c) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0xbc);
      uVar5 = *(undefined8 *)((long)puVar1 + 0xb4);
      *(undefined8 *)((long)puVar2 + 0xc4) = *(undefined8 *)((long)puVar1 + 0xc4);
      *(undefined8 *)((long)puVar2 + 0xbc) = uVar6;
      *(undefined8 *)((long)puVar2 + 0xb4) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0xd4);
      uVar5 = *(undefined8 *)((long)puVar1 + 0xcc);
      *(undefined8 *)((long)puVar2 + 0xdc) = *(undefined8 *)((long)puVar1 + 0xdc);
      *(undefined8 *)((long)puVar2 + 0xd4) = uVar6;
      *(undefined8 *)((long)puVar2 + 0xcc) = uVar5;
      *(undefined8 *)((long)puVar2 + 0xe4) = *(undefined8 *)((long)puVar1 + 0xe4);
      uVar5 = puVar1[0x1e];
      puVar2[0x1f] = puVar1[0x1f];
      puVar2[0x1e] = uVar5;
      uVar5 = puVar1[0x20];
      *(undefined4 *)(puVar2 + 0x21) = *(undefined4 *)(puVar1 + 0x21);
      puVar2[0x20] = uVar5;
      uVar5 = puVar1[0x22];
      *(undefined4 *)(puVar2 + 0x23) = *(undefined4 *)(puVar1 + 0x23);
      puVar2[0x22] = uVar5;
      uVar5 = puVar1[0x24];
      *(undefined4 *)(puVar2 + 0x25) = *(undefined4 *)(puVar1 + 0x25);
      puVar2[0x24] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 300);
      *(undefined4 *)((long)puVar2 + 0x134) = *(undefined4 *)((long)puVar1 + 0x134);
      *(undefined8 *)((long)puVar2 + 300) = uVar5;
      uVar5 = puVar1[0x27];
      *(undefined4 *)(puVar2 + 0x28) = *(undefined4 *)(puVar1 + 0x28);
      puVar2[0x27] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x144);
      *(undefined4 *)((long)puVar2 + 0x14c) = *(undefined4 *)((long)puVar1 + 0x14c);
      *(undefined8 *)((long)puVar2 + 0x144) = uVar5;
      uVar5 = puVar1[0x2a];
      *(undefined4 *)(puVar2 + 0x2b) = *(undefined4 *)(puVar1 + 0x2b);
      puVar2[0x2a] = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x164);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x15c);
      *(undefined8 *)((long)puVar2 + 0x16c) = *(undefined8 *)((long)puVar1 + 0x16c);
      *(undefined8 *)((long)puVar2 + 0x164) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x15c) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x17c);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x174);
      *(undefined8 *)((long)puVar2 + 0x184) = *(undefined8 *)((long)puVar1 + 0x184);
      *(undefined8 *)((long)puVar2 + 0x17c) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x174) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x194);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x18c);
      *(undefined8 *)((long)puVar2 + 0x19c) = *(undefined8 *)((long)puVar1 + 0x19c);
      *(undefined8 *)((long)puVar2 + 0x194) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x18c) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x1ac);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x1a4);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x1bc);
      uVar7 = *(undefined8 *)((long)puVar1 + 0x1b4);
      *(undefined4 *)((long)puVar2 + 0x1c4) = *(undefined4 *)((long)puVar1 + 0x1c4);
      *(undefined8 *)((long)puVar2 + 0x1ac) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x1a4) = uVar5;
      *(undefined8 *)((long)puVar2 + 0x1bc) = uVar8;
      *(undefined8 *)((long)puVar2 + 0x1b4) = uVar7;
      uVar6 = puVar1[0x3a];
      uVar5 = puVar1[0x39];
      puVar2[0x3b] = puVar1[0x3b];
      puVar2[0x3a] = uVar6;
      puVar2[0x39] = uVar5;
      puVar2[0x3c] = puVar1[0x3c];
      uVar5 = puVar1[0x3d];
      *(undefined4 *)(puVar2 + 0x3e) = *(undefined4 *)(puVar1 + 0x3e);
      puVar2[0x3d] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 500);
      *(undefined4 *)((long)puVar2 + 0x1fc) = *(undefined4 *)((long)puVar1 + 0x1fc);
      *(undefined8 *)((long)puVar2 + 500) = uVar5;
      uVar5 = puVar1[0x40];
      *(undefined4 *)(puVar2 + 0x41) = *(undefined4 *)(puVar1 + 0x41);
      puVar2[0x40] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x20c);
      *(undefined4 *)((long)puVar2 + 0x214) = *(undefined4 *)((long)puVar1 + 0x214);
      *(undefined8 *)((long)puVar2 + 0x20c) = uVar5;
      uVar5 = puVar1[0x43];
      *(undefined4 *)(puVar2 + 0x44) = *(undefined4 *)(puVar1 + 0x44);
      puVar2[0x43] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x224);
      *(undefined4 *)((long)puVar2 + 0x22c) = *(undefined4 *)((long)puVar1 + 0x22c);
      *(undefined8 *)((long)puVar2 + 0x224) = uVar5;
      uVar5 = puVar1[0x46];
      *(undefined4 *)(puVar2 + 0x47) = *(undefined4 *)(puVar1 + 0x47);
      puVar2[0x46] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x23c);
      *(undefined4 *)((long)puVar2 + 0x244) = *(undefined4 *)((long)puVar1 + 0x244);
      *(undefined8 *)((long)puVar2 + 0x23c) = uVar5;
      uVar5 = puVar1[0x49];
      *(undefined4 *)(puVar2 + 0x4a) = *(undefined4 *)(puVar1 + 0x4a);
      puVar2[0x49] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x254);
      *(undefined4 *)((long)puVar2 + 0x25c) = *(undefined4 *)((long)puVar1 + 0x25c);
      *(undefined8 *)((long)puVar2 + 0x254) = uVar5;
      uVar5 = puVar1[0x4c];
      *(undefined4 *)(puVar2 + 0x4d) = *(undefined4 *)(puVar1 + 0x4d);
      puVar2[0x4c] = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x274);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x26c);
      *(undefined8 *)((long)puVar2 + 0x27c) = *(undefined8 *)((long)puVar1 + 0x27c);
      *(undefined8 *)((long)puVar2 + 0x274) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x26c) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x28c);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x284);
      *(undefined8 *)((long)puVar2 + 0x294) = *(undefined8 *)((long)puVar1 + 0x294);
      *(undefined8 *)((long)puVar2 + 0x28c) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x284) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x2a4);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x29c);
      *(undefined8 *)((long)puVar2 + 0x2ac) = *(undefined8 *)((long)puVar1 + 0x2ac);
      *(undefined8 *)((long)puVar2 + 0x2a4) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x29c) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 700);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x2b4);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x2cc);
      uVar7 = *(undefined8 *)((long)puVar1 + 0x2c4);
      *(undefined4 *)((long)puVar2 + 0x2d4) = *(undefined4 *)((long)puVar1 + 0x2d4);
      *(undefined8 *)((long)puVar2 + 700) = uVar6;
      *(undefined8 *)((long)puVar2 + 0x2b4) = uVar5;
      *(undefined8 *)((long)puVar2 + 0x2cc) = uVar8;
      *(undefined8 *)((long)puVar2 + 0x2c4) = uVar7;
      uVar6 = puVar1[0x5c];
      uVar5 = puVar1[0x5b];
      puVar2[0x5d] = puVar1[0x5d];
      puVar2[0x5c] = uVar6;
      puVar2[0x5b] = uVar5;
      puVar2[0x5e] = puVar1[0x5e];
      uVar5 = puVar1[0x5f];
      *(undefined4 *)(puVar2 + 0x60) = *(undefined4 *)(puVar1 + 0x60);
      puVar2[0x5f] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x304);
      *(undefined4 *)((long)puVar2 + 0x30c) = *(undefined4 *)((long)puVar1 + 0x30c);
      *(undefined8 *)((long)puVar2 + 0x304) = uVar5;
      uVar5 = puVar1[0x62];
      *(undefined4 *)(puVar2 + 99) = *(undefined4 *)(puVar1 + 99);
      puVar2[0x62] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x31c);
      *(undefined4 *)((long)puVar2 + 0x324) = *(undefined4 *)((long)puVar1 + 0x324);
      *(undefined8 *)((long)puVar2 + 0x31c) = uVar5;
    } while (uVar4 < *(ulong *)(param_2 + 0xcc0));
  }
  return;
}


// ==== 00f257b0  FUN_00f257b0  size=228

long * FUN_00f257b0(long param_1,long param_2,undefined4 *param_3,undefined4 *param_4,
                   undefined8 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  
  if (*(char *)(param_1 + 8) == '\0') {
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + 1;
    plVar3 = (long *)FUN_016f102c(param_1,param_2 * 0x90 + 0x10,8);
    *(long **)(param_1 + 0x18) = plVar3;
    *plVar3 = param_1;
    plVar3[1] = param_2;
    if (param_2 != 0) {
      puVar4 = (undefined8 *)((long)plVar3 + 0x6c);
      do {
        uVar1 = *param_3;
        uVar2 = *param_4;
        *(undefined8 *)((long)puVar4 + -0x5c) = param_5;
        *(undefined8 *)((long)puVar4 + -0x54) = 0xffffffffffffffff;
        *(undefined4 *)((long)puVar4 + -0x4c) = 0;
        *puVar4 = 0xbf800000ffffffff;
        puVar4[-7] = 0xffffffffffffffff;
        *(undefined8 *)((long)puVar4 + 0x14) = 0;
        *(undefined4 *)(puVar4 + -8) = uVar2;
        *(undefined4 *)((long)puVar4 + -0x3c) = 0xffffffff;
        *(undefined4 *)((long)puVar4 + 0x1c) = 0xff000000;
        *(undefined4 *)((long)puVar4 + 0x2c) = 0;
        *(undefined1 *)(puVar4 + 6) = 0;
        *(undefined8 *)((long)puVar4 + 0x24) = 0;
        param_2 = param_2 + -1;
        *(undefined4 *)((long)puVar4 + -0x44) = uVar1;
        puVar4 = puVar4 + 0x12;
      } while (param_2 != 0);
    }
    return plVar3 + 2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 00f25894  FUN_00f25894  size=288

void FUN_00f25894(long *param_1)

{
  long *plVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  
  lVar5 = *param_1;
  *param_1 = 0;
  if (lVar5 != 0) {
    lVar6 = *(long *)(lVar5 + -8);
    if (lVar6 != 0) {
      lVar7 = 0;
LAB_00f258dc:
      plVar1 = (long *)(lVar5 + lVar6 * 0x90 + -0x90 + lVar7 * -0x90);
      iVar8 = (int)plVar1[2];
      do {
        if (iVar8 == 1) {
          plVar4 = (long *)*plVar1;
          uVar2 = *(uint *)(plVar1 + 1);
          *(long *)(plVar4[2] + (ulong)uVar2 * 0x50) = plVar4[3];
          plVar4[3] = (ulong)uVar2;
          *plVar4 = *plVar4 + -1;
          plVar1[1] = -1;
        }
        else {
          if (iVar8 == 0) goto LAB_00f258d0;
          plVar9 = (long *)*plVar1;
          uVar2 = *(uint *)(plVar1 + 1);
          plVar4 = (long *)(plVar9[2] + (ulong)uVar2 * 0x50);
          *plVar4 = plVar9[3];
          uVar3 = *(uint *)((long)plVar4 + 0x44);
          plVar9[3] = (ulong)uVar2;
          *plVar9 = *plVar9 + -1;
          *(uint *)(plVar1 + 1) = uVar3;
          *(undefined4 *)(*(long *)(*plVar1 + 0x10) + (ulong)uVar3 * 0x50 + 0x40) = 0xffffffff;
        }
        iVar8 = (int)plVar1[2] + -1;
        *(int *)(plVar1 + 2) = iVar8;
      } while( true );
    }
LAB_00f25974:
    lVar5 = *(long *)(lVar5 + -0x10);
    if (*(char *)(lVar5 + 9) != '\x01') {
                    /* try { // try from 00f25998 to 00f259b3 has its CatchHandler @ 00f259b4 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar5 + 0x10) = *(long *)(lVar5 + 0x10) + -1;
  }
  return;
LAB_00f258d0:
  lVar7 = lVar7 + 1;
  if (lVar7 == lVar6) goto LAB_00f25974;
  goto LAB_00f258dc;
}


// ==== 00f259b8  FUN_00f259b8  size=356

void FUN_00f259b8(long *param_1)

{
  long lVar1;
  
  lVar1 = param_1[6];
  param_1[8] = 0;
  param_1[6] = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f25a90 to 00f25aab has its CatchHandler @ 00f25b2c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = param_1[5];
  param_1[5] = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f25aac to 00f25ac7 has its CatchHandler @ 00f25b28 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = param_1[4];
  param_1[4] = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f25ac8 to 00f25ae3 has its CatchHandler @ 00f25b24 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = param_1[3];
  param_1[3] = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f25ae4 to 00f25aff has its CatchHandler @ 00f25b20 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  lVar1 = *param_1;
  *param_1 = 0;
  if (lVar1 != 0) {
    lVar1 = *(long *)(lVar1 + -0x10);
    if (*(char *)(lVar1 + 9) != '\x01') {
                    /* try { // try from 00f25b00 to 00f25b1b has its CatchHandler @ 00f25b1c */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(released_)",
                   "A Handle<> instance is being released before the heap had been released.",0x48);
    }
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
  }
  return;
}


// ==== 00f25b30  FUN_00f25b30  size=428

void FUN_00f25b30(long param_1,long *param_2)

{
  short sVar1;
  short sVar2;
  long lVar3;
  ulong uVar4;
  ushort *puVar5;
  uint uVar6;
  int iVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  
  lVar3 = *param_2;
  iVar7 = (int)param_2[2];
  uVar6 = *(uint *)(param_2 + 1);
  if (iVar7 == 0) {
    uVar9 = 0xffffffff;
    if (uVar6 == 0xffffffff) goto LAB_00f25be8;
  }
  else {
    uVar9 = *(uint *)(*(long *)(lVar3 + 0x10) + (ulong)*(uint *)((long)param_2 + 0xc) * 0x50 + 0x44)
    ;
    if (uVar9 == uVar6) goto LAB_00f25be8;
  }
  lVar10 = *(long *)(lVar3 + 0x10);
  do {
    lVar10 = *(long *)(lVar10 + (ulong)uVar6 * 0x50 + 0x28);
    *(int *)(lVar10 + 0x134) = *(int *)(lVar10 + 0x134) + -1;
    lVar10 = *(long *)(lVar3 + 0x10);
    uVar6 = *(uint *)(lVar10 + (ulong)uVar6 * 0x50 + 0x44);
  } while (uVar9 != uVar6);
  iVar7 = (int)param_2[2];
LAB_00f25be8:
  do {
    if (iVar7 == 1) {
      plVar8 = (long *)*param_2;
      uVar6 = *(uint *)(param_2 + 1);
      *(long *)(plVar8[2] + (ulong)uVar6 * 0x50) = plVar8[3];
      plVar8[3] = (ulong)uVar6;
      *plVar8 = *plVar8 + -1;
      param_2[1] = -1;
    }
    else {
      if (iVar7 == 0) break;
      plVar8 = (long *)*param_2;
      uVar6 = *(uint *)(param_2 + 1);
      plVar11 = (long *)(plVar8[2] + (ulong)uVar6 * 0x50);
      *plVar11 = plVar8[3];
      uVar9 = *(uint *)((long)plVar11 + 0x44);
      plVar8[3] = (ulong)uVar6;
      *plVar8 = *plVar8 + -1;
      *(uint *)(param_2 + 1) = uVar9;
      *(undefined4 *)(*(long *)(*param_2 + 0x10) + (ulong)uVar9 * 0x50 + 0x40) = 0xffffffff;
    }
    iVar7 = (int)param_2[2] + -1;
    *(int *)(param_2 + 2) = iVar7;
  } while( true );
  *(undefined1 *)((long)param_2 + 0x8b) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0xbf800000;
  uVar6 = *(uint *)((long)param_2 + 0x1c);
  uVar4 = (ulong)uVar6;
  sVar1 = *(short *)(*(long *)(param_1 + 0x40) +
                    (-((ulong)(uVar6 >> 0xf) & 1) & 0xfffffffffffe0000 | (uVar4 & 0xffff) << 1));
  if (-1 < sVar1) {
    sVar2 = (short)uVar6;
    *(short *)(*(long *)(param_1 + 0x40) + (long)sVar2 * 2) = -sVar1;
    if ((uint)*(ushort *)(param_1 + 0x34) == (uVar6 & 0xffff)) {
      do {
        uVar6 = (int)uVar4 - 1;
        sVar1 = (short)uVar6;
        *(short *)(param_1 + 0x34) = sVar1;
        if ((uVar6 >> 0xf & 1) != 0) break;
        uVar4 = (ulong)(uint)(int)sVar1;
      } while (*(short *)(*(long *)(param_1 + 0x40) + (uVar4 & 0xffff) * 2) < 0);
    }
    if (sVar2 < *(short *)(param_1 + 0x36)) {
      *(short *)(param_1 + 0x36) = sVar2;
    }
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + -1;
  }
  puVar5 = (ushort *)
           (*(long *)(param_1 + 0x20) + ((long)((ulong)*(uint *)(param_2 + 3) << 0x30) >> 0x2e) + 2)
  ;
  if ((uint)*puVar5 == *(uint *)(param_2 + 3) >> 0x10) {
    *puVar5 = 0xffff;
  }
  return;
}


// ==== 00f25cdc  FUN_00f25cdc  size=1412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f25cdc(long *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long *plVar14;
  undefined1 auStack_2e0 [40];
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined1 auStack_2a0 [40];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined1 auStack_260 [40];
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined1 auStack_220 [40];
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined1 auStack_1e0 [40];
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined1 auStack_1a0 [40];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined1 auStack_160 [40];
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined1 auStack_120 [40];
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined1 auStack_e0 [40];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  if (*(char *)(param_3 + 8) == '\0') {
    *(long *)(param_3 + 0x10) = *(long *)(param_3 + 0x10) + 1;
    plVar14 = (long *)FUN_016f102c(param_3,0x290,8);
    *(long **)(param_3 + 0x18) = plVar14;
    puVar13 = PTR_DAT_019a29a8;
    puVar10 = PTR_DAT_019a2980;
    puVar12 = PTR_DAT_019a2970;
    puVar11 = PTR_DAT_019a2968;
    puVar9 = PTR_DAT_019a2958;
    puVar8 = PTR_DAT_0199e078;
    puVar7 = PTR_DAT_0199e068;
    puVar6 = PTR_DAT_0199e030;
    lVar5 = _UNK_0040fcb8;
    lVar1 = _DAT_0040fcb0;
    *plVar14 = param_3;
    plVar14[1] = 10;
    *param_1 = (long)(plVar14 + 2);
    param_1[2] = lVar5;
    param_1[1] = lVar1;
    iVar2 = *(int *)puVar8;
    iVar3 = *(int *)puVar9;
    iVar4 = *(int *)puVar7;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    iVar2 = *(int *)puVar6;
    if (iVar4 <= iVar3) {
      iVar4 = iVar3;
    }
    iVar3 = *(int *)puVar11;
    if (iVar2 <= iVar4) {
      iVar2 = iVar4;
    }
    iVar4 = *(int *)puVar12;
    if (iVar3 <= iVar2) {
      iVar3 = iVar2;
    }
    if (iVar4 <= iVar3) {
      iVar4 = iVar3;
    }
    iVar3 = *(int *)puVar13;
    if (*(int *)puVar13 <= iVar4) {
      iVar3 = iVar4;
    }
    iVar4 = *(int *)puVar10;
    if (*(int *)puVar10 <= iVar3) {
      iVar4 = iVar3;
    }
    iVar3 = *(int *)PTR_DAT_019a2978;
    if (*(int *)PTR_DAT_019a2978 <= iVar4) {
      iVar3 = iVar4;
    }
    iVar4 = *(int *)PTR_DAT_019a2960;
    if (*(int *)PTR_DAT_019a2960 <= iVar3) {
      iVar4 = iVar3;
    }
                    /* try { // try from 00f25e10 to 00f25e17 has its CatchHandler @ 00f263a0 */
    FUN_016de268(param_1 + 3,iVar4 + 1,param_3);
    uStack_98 = param_2[1];
    local_a0 = *param_2;
    uStack_88 = param_2[3];
    uStack_90 = param_2[2];
    local_80 = param_2[4];
                    /* try { // try from 00f25e2c to 00f25e3b has its CatchHandler @ 00f26398 */
    FUN_016dde98(param_1 + 6,10,&local_a0,param_3);
                    /* try { // try from 00f25e40 to 00f25e4b has its CatchHandler @ 00f26390 */
    FUN_00f263a8(&local_a0,*(undefined4 *)param_2,param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f25e60 to 00f25e6b has its CatchHandler @ 00f2638c */
    FUN_016ddcf8(lVar1,&local_a0);
    *(undefined8 *)(lVar1 + 0x38) = local_68;
    *(undefined8 *)(lVar1 + 0x30) = uStack_70;
    *(undefined8 *)(lVar1 + 0x28) = local_78;
                    /* try { // try from 00f25e84 to 00f25e8f has its CatchHandler @ 00f26384 */
    FUN_00f26540(auStack_e0,*(undefined4 *)((long)param_2 + 4),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f25ea4 to 00f25eaf has its CatchHandler @ 00f26380 */
    FUN_016ddcf8(lVar1,auStack_e0);
    *(undefined8 *)(lVar1 + 0x38) = local_a8;
    *(undefined8 *)(lVar1 + 0x30) = uStack_b0;
    *(undefined8 *)(lVar1 + 0x28) = local_b8;
                    /* try { // try from 00f25ec4 to 00f25ecf has its CatchHandler @ 00f26378 */
    FUN_00f266dc(auStack_120,*(undefined4 *)(param_2 + 1),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f25ee4 to 00f25eef has its CatchHandler @ 00f26374 */
    FUN_016ddcf8(lVar1,auStack_120);
    *(undefined8 *)(lVar1 + 0x38) = local_e8;
    *(undefined8 *)(lVar1 + 0x30) = uStack_f0;
    *(undefined8 *)(lVar1 + 0x28) = local_f8;
                    /* try { // try from 00f25f04 to 00f25f0f has its CatchHandler @ 00f2636c */
    FUN_00f26874(auStack_160,*(undefined4 *)((long)param_2 + 0xc),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f25f24 to 00f25f2f has its CatchHandler @ 00f26368 */
    FUN_016ddcf8(lVar1,auStack_160);
    *(undefined8 *)(lVar1 + 0x38) = local_128;
    *(undefined8 *)(lVar1 + 0x30) = uStack_130;
    *(undefined8 *)(lVar1 + 0x28) = local_138;
                    /* try { // try from 00f25f44 to 00f25f4f has its CatchHandler @ 00f26360 */
    FUN_00f26a0c(auStack_1a0,*(undefined4 *)(param_2 + 2),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f25f64 to 00f25f6f has its CatchHandler @ 00f2635c */
    FUN_016ddcf8(lVar1,auStack_1a0);
    *(undefined8 *)(lVar1 + 0x38) = local_168;
    *(undefined8 *)(lVar1 + 0x30) = uStack_170;
    *(undefined8 *)(lVar1 + 0x28) = local_178;
                    /* try { // try from 00f25f88 to 00f25f93 has its CatchHandler @ 00f262b4 */
    FUN_00f26ba4(auStack_1e0,*(undefined4 *)((long)param_2 + 0x14),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f25fa8 to 00f25fb3 has its CatchHandler @ 00f262b0 */
    FUN_016ddcf8(lVar1,auStack_1e0);
    *(undefined8 *)(lVar1 + 0x38) = local_1a8;
    *(undefined8 *)(lVar1 + 0x30) = uStack_1b0;
    *(undefined8 *)(lVar1 + 0x28) = local_1b8;
                    /* try { // try from 00f25fc8 to 00f25fd3 has its CatchHandler @ 00f262a0 */
    FUN_00f26d3c(auStack_220,*(undefined4 *)(param_2 + 3),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f25fe8 to 00f25ff3 has its CatchHandler @ 00f2629c */
    FUN_016ddcf8(lVar1,auStack_220);
    *(undefined8 *)(lVar1 + 0x38) = local_1e8;
    *(undefined8 *)(lVar1 + 0x30) = uStack_1f0;
    *(undefined8 *)(lVar1 + 0x28) = local_1f8;
                    /* try { // try from 00f26008 to 00f26013 has its CatchHandler @ 00f2628c */
    FUN_00f26ed4(auStack_260,*(undefined4 *)((long)param_2 + 0x1c),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f26028 to 00f26033 has its CatchHandler @ 00f26288 */
    FUN_016ddcf8(lVar1,auStack_260);
    *(undefined8 *)(lVar1 + 0x38) = local_228;
    *(undefined8 *)(lVar1 + 0x30) = uStack_230;
    *(undefined8 *)(lVar1 + 0x28) = local_238;
                    /* try { // try from 00f26048 to 00f26053 has its CatchHandler @ 00f26278 */
    FUN_00f2706c(auStack_2a0,*(undefined4 *)(param_2 + 4),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f26068 to 00f26073 has its CatchHandler @ 00f26274 */
    FUN_016ddcf8(lVar1,auStack_2a0);
    *(undefined8 *)(lVar1 + 0x38) = local_268;
    *(undefined8 *)(lVar1 + 0x30) = uStack_270;
    *(undefined8 *)(lVar1 + 0x28) = local_278;
                    /* try { // try from 00f26088 to 00f26093 has its CatchHandler @ 00f26264 */
    FUN_00f27208(auStack_2e0,*(undefined4 *)((long)param_2 + 0x24),param_3);
    lVar1 = *param_1 + param_1[2] * 0x40;
    param_1[2] = param_1[2] + 1;
                    /* try { // try from 00f260a8 to 00f260b3 has its CatchHandler @ 00f26260 */
    FUN_016ddcf8(lVar1,auStack_2e0);
    puVar13 = PTR_DAT_019a2978;
    puVar10 = PTR_DAT_019a2960;
    *(undefined8 *)(lVar1 + 0x38) = local_2a8;
    *(undefined8 *)(lVar1 + 0x30) = uStack_2b0;
    *(undefined8 *)(lVar1 + 0x28) = local_2b8;
    FUN_016de32c(auStack_2e0);
    FUN_016de32c(auStack_2a0);
    FUN_016de32c(auStack_260);
    FUN_016de32c(auStack_220);
    FUN_016de32c(auStack_1e0);
    FUN_016de32c(auStack_1a0);
    FUN_016de32c(auStack_160);
    FUN_016de32c(auStack_120);
    FUN_016de32c(auStack_e0);
    FUN_016de32c(&local_a0);
    lVar1 = param_1[5];
    iVar3 = *(int *)puVar8;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)puVar9;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)puVar7;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)puVar6;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)puVar11;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)puVar12;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)PTR_DAT_019a29a8;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)PTR_DAT_019a2980;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)puVar13;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    lVar1 = param_1[5];
    iVar3 = *(int *)puVar10;
    *(int *)(param_1 + 5) = (int)lVar1 + 1;
    *(int *)(param_1[4] + (long)iVar3 * 4) = (int)lVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 00f263a8  FUN_00f263a8  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f263a8(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar16;
  undefined8 uVar15;
  
  uVar2 = FUN_016f102c(param_3,(long)(int)param_2 * 0xf0,0x10);
  uVar1 = *(undefined4 *)PTR_DAT_0199e078;
  FUN_016de504(param_1,(ulong)param_2);
  uVar13 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f26518;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar6 = (long)(int)param_2 * 4 - 4;
  if (uVar6 < 0x1c) {
    uVar7 = 0;
    piVar8 = piVar5;
LAB_00f26494:
    do {
      piVar11 = piVar8 + 1;
      *piVar8 = (int)uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
      piVar8 = piVar11;
    } while ((int *)((long)piVar5 + uVar13) != piVar11);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar8 = piVar5 + uVar7;
    uVar12 = uVar7;
    uVar3 = _DAT_00414930;
    uVar15 = _UNK_00414938;
    do {
      iVar14 = (int)((ulong)uVar3 >> 0x20);
      iVar16 = (int)((ulong)uVar15 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar15;
      *(undefined8 *)(piVar11 + -4) = uVar3;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar14 + 4,(int)uVar3 + 4);
      uVar3 = CONCAT44(iVar14 + 8,(int)uVar3 + 8);
      uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
      uVar12 = uVar12 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar12 != 0);
    if (uVar6 != uVar7) goto LAB_00f26494;
  }
  if (0 < (int)param_2) {
    uVar6 = (long)(int)param_2 & 0x3fffffffffffffff;
    puVar9 = *(uint **)(param_1 + 0x18);
    uVar13 = (uVar6 - (uVar6 != 0)) + 1;
    if (7 < uVar13) {
      uVar7 = uVar13 & 0xfffffffffffffff8;
      uVar6 = uVar6 - uVar7;
      puVar10 = puVar9 + 4;
      uVar12 = uVar7;
      do {
        *(ulong *)(puVar10 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar10 = CONCAT44(param_2,param_2);
        uVar12 = uVar12 - 8;
        puVar10 = puVar10 + 8;
      } while (uVar12 != 0);
      puVar9 = puVar9 + uVar7;
      if (uVar13 == uVar7) goto LAB_00f26518;
    }
    lVar4 = uVar6 + 1;
    do {
      lVar4 = lVar4 + -1;
      *puVar9 = param_2;
      puVar9 = puVar9 + 1;
    } while (1 < lVar4);
  }
LAB_00f26518:
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = 0xf0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = PTR_FUN_019a29d8;
  return;
}


// ==== 00f26540  FUN_00f26540  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26540(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  int iVar18;
  undefined8 uVar17;
  
  uVar15 = (ulong)(int)param_2;
  uVar3 = FUN_016f102c(param_3,(uVar15 + (long)(int)param_2 * 0x10) * 0x10,0x10);
  uVar1 = *(undefined4 *)PTR_DAT_019a2958;
  FUN_016de504(param_1,param_2);
  uVar14 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar4 = FUN_016f102c(param_3,uVar14,4);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  uVar4 = FUN_016f102c(param_3,uVar14,4);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f266b0;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar7 = uVar15 * 4 - 4;
  if (uVar7 < 0x1c) {
    uVar8 = 0;
    piVar9 = piVar5;
LAB_00f2662c:
    do {
      piVar11 = piVar9 + 1;
      *piVar9 = (int)uVar8;
      uVar8 = (ulong)((int)uVar8 + 1);
      piVar9 = piVar11;
    } while ((int *)((long)piVar5 + uVar14) != piVar11);
  }
  else {
    uVar7 = (uVar7 >> 2) + 1;
    uVar8 = uVar7 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar9 = piVar5 + uVar8;
    uVar10 = uVar8;
    uVar4 = _DAT_00414930;
    uVar17 = _UNK_00414938;
    do {
      iVar16 = (int)((ulong)uVar4 >> 0x20);
      iVar18 = (int)((ulong)uVar17 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar17;
      *(undefined8 *)(piVar11 + -4) = uVar4;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar18 + 4,(int)uVar17 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar16 + 4,(int)uVar4 + 4);
      uVar4 = CONCAT44(iVar16 + 8,(int)uVar4 + 8);
      uVar17 = CONCAT44(iVar18 + 8,(int)uVar17 + 8);
      uVar10 = uVar10 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar10 != 0);
    if (uVar7 != uVar8) goto LAB_00f2662c;
  }
  if (0 < (int)param_2) {
    uVar15 = uVar15 & 0x3fffffffffffffff;
    puVar12 = *(uint **)(param_1 + 0x18);
    uVar14 = (uVar15 - (uVar15 != 0)) + 1;
    if (7 < uVar14) {
      uVar10 = uVar14 & 0xfffffffffffffff8;
      uVar15 = uVar15 - uVar10;
      puVar13 = puVar12 + 4;
      uVar7 = uVar10;
      do {
        *(ulong *)(puVar13 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar13 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar13 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar13 = CONCAT44(param_2,param_2);
        uVar7 = uVar7 - 8;
        puVar13 = puVar13 + 8;
      } while (uVar7 != 0);
      puVar12 = puVar12 + uVar10;
      if (uVar14 == uVar10) goto LAB_00f266b0;
    }
    lVar6 = uVar15 + 1;
    do {
      lVar6 = lVar6 + -1;
      *puVar12 = param_2;
      puVar12 = puVar12 + 1;
    } while (1 < lVar6);
  }
LAB_00f266b0:
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  puVar2 = PTR_FUN_019a29e0;
  *(undefined4 *)(param_1 + 0x30) = 0x110;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = puVar2;
  return;
}


// ==== 00f266dc  FUN_00f266dc  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f266dc(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  int *piVar12;
  ulong uVar13;
  ulong uVar14;
  int iVar15;
  int iVar17;
  undefined8 uVar16;
  
  uVar14 = (ulong)param_2;
  uVar3 = FUN_016f102c(param_3,-(ulong)(param_2 >> 0x1f) & 0xffffffe000000000 | uVar14 << 5,4);
  uVar1 = *(undefined4 *)PTR_DAT_0199e068;
  FUN_016de504(param_1,uVar14);
  uVar14 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | uVar14 << 2;
  uVar4 = FUN_016f102c(param_3,uVar14,4);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  uVar4 = FUN_016f102c(param_3,uVar14,4);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f26848;
  piVar6 = *(int **)(param_1 + 0x10);
  uVar7 = (long)(int)param_2 * 4 - 4;
  if (uVar7 < 0x1c) {
    uVar8 = 0;
    piVar9 = piVar6;
LAB_00f267c4:
    do {
      piVar12 = piVar9 + 1;
      *piVar9 = (int)uVar8;
      uVar8 = (ulong)((int)uVar8 + 1);
      piVar9 = piVar12;
    } while ((int *)((long)piVar6 + uVar14) != piVar12);
  }
  else {
    uVar7 = (uVar7 >> 2) + 1;
    uVar8 = uVar7 & 0x7ffffffffffffff8;
    piVar12 = piVar6 + 4;
    piVar9 = piVar6 + uVar8;
    uVar13 = uVar8;
    uVar4 = _DAT_00414930;
    uVar16 = _UNK_00414938;
    do {
      iVar15 = (int)((ulong)uVar4 >> 0x20);
      iVar17 = (int)((ulong)uVar16 >> 0x20);
      *(undefined8 *)(piVar12 + -2) = uVar16;
      *(undefined8 *)(piVar12 + -4) = uVar4;
      *(ulong *)(piVar12 + 2) = CONCAT44(iVar17 + 4,(int)uVar16 + 4);
      *(ulong *)piVar12 = CONCAT44(iVar15 + 4,(int)uVar4 + 4);
      uVar4 = CONCAT44(iVar15 + 8,(int)uVar4 + 8);
      uVar16 = CONCAT44(iVar17 + 8,(int)uVar16 + 8);
      uVar13 = uVar13 - 8;
      piVar12 = piVar12 + 8;
    } while (uVar13 != 0);
    if (uVar7 != uVar8) goto LAB_00f267c4;
  }
  if (0 < (int)param_2) {
    uVar7 = (long)(int)param_2 & 0x3fffffffffffffff;
    puVar10 = *(uint **)(param_1 + 0x18);
    uVar14 = (uVar7 - (uVar7 != 0)) + 1;
    if (7 < uVar14) {
      uVar8 = uVar14 & 0xfffffffffffffff8;
      uVar7 = uVar7 - uVar8;
      puVar11 = puVar10 + 4;
      uVar13 = uVar8;
      do {
        *(ulong *)(puVar11 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar11 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar11 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar11 = CONCAT44(param_2,param_2);
        uVar13 = uVar13 - 8;
        puVar11 = puVar11 + 8;
      } while (uVar13 != 0);
      puVar10 = puVar10 + uVar8;
      if (uVar14 == uVar8) goto LAB_00f26848;
    }
    lVar5 = uVar7 + 1;
    do {
      lVar5 = lVar5 + -1;
      *puVar10 = param_2;
      puVar10 = puVar10 + 1;
    } while (1 < lVar5);
  }
LAB_00f26848:
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  puVar2 = PTR_FUN_019a29e8;
  *(undefined4 *)(param_1 + 0x30) = 0x20;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = puVar2;
  return;
}


// ==== 00f26874  FUN_00f26874  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26874(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar16;
  undefined8 uVar15;
  
  uVar2 = FUN_016f102c(param_3,(long)(int)param_2 * 0x610,0x10);
  uVar1 = *(undefined4 *)PTR_DAT_0199e030;
  FUN_016de504(param_1,(ulong)param_2);
  uVar13 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f269e4;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar6 = (long)(int)param_2 * 4 - 4;
  if (uVar6 < 0x1c) {
    uVar7 = 0;
    piVar8 = piVar5;
LAB_00f26960:
    do {
      piVar11 = piVar8 + 1;
      *piVar8 = (int)uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
      piVar8 = piVar11;
    } while ((int *)((long)piVar5 + uVar13) != piVar11);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar8 = piVar5 + uVar7;
    uVar12 = uVar7;
    uVar3 = _DAT_00414930;
    uVar15 = _UNK_00414938;
    do {
      iVar14 = (int)((ulong)uVar3 >> 0x20);
      iVar16 = (int)((ulong)uVar15 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar15;
      *(undefined8 *)(piVar11 + -4) = uVar3;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar14 + 4,(int)uVar3 + 4);
      uVar3 = CONCAT44(iVar14 + 8,(int)uVar3 + 8);
      uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
      uVar12 = uVar12 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar12 != 0);
    if (uVar6 != uVar7) goto LAB_00f26960;
  }
  if (0 < (int)param_2) {
    uVar6 = (long)(int)param_2 & 0x3fffffffffffffff;
    puVar9 = *(uint **)(param_1 + 0x18);
    uVar13 = (uVar6 - (uVar6 != 0)) + 1;
    if (7 < uVar13) {
      uVar7 = uVar13 & 0xfffffffffffffff8;
      uVar6 = uVar6 - uVar7;
      puVar10 = puVar9 + 4;
      uVar12 = uVar7;
      do {
        *(ulong *)(puVar10 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar10 = CONCAT44(param_2,param_2);
        uVar12 = uVar12 - 8;
        puVar10 = puVar10 + 8;
      } while (uVar12 != 0);
      puVar9 = puVar9 + uVar7;
      if (uVar13 == uVar7) goto LAB_00f269e4;
    }
    lVar4 = uVar6 + 1;
    do {
      lVar4 = lVar4 + -1;
      *puVar9 = param_2;
      puVar9 = puVar9 + 1;
    } while (1 < lVar4);
  }
LAB_00f269e4:
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = 0x610;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = PTR_FUN_019a29f0;
  return;
}


// ==== 00f26a0c  FUN_00f26a0c  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26a0c(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar16;
  undefined8 uVar15;
  
  uVar2 = FUN_016f102c(param_3,(long)(int)param_2 * 0xe0,0x10);
  uVar1 = *(undefined4 *)PTR_DAT_019a2968;
  FUN_016de504(param_1,(ulong)param_2);
  uVar13 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f26b7c;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar6 = (long)(int)param_2 * 4 - 4;
  if (uVar6 < 0x1c) {
    uVar7 = 0;
    piVar8 = piVar5;
LAB_00f26af8:
    do {
      piVar11 = piVar8 + 1;
      *piVar8 = (int)uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
      piVar8 = piVar11;
    } while ((int *)((long)piVar5 + uVar13) != piVar11);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar8 = piVar5 + uVar7;
    uVar12 = uVar7;
    uVar3 = _DAT_00414930;
    uVar15 = _UNK_00414938;
    do {
      iVar14 = (int)((ulong)uVar3 >> 0x20);
      iVar16 = (int)((ulong)uVar15 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar15;
      *(undefined8 *)(piVar11 + -4) = uVar3;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar14 + 4,(int)uVar3 + 4);
      uVar3 = CONCAT44(iVar14 + 8,(int)uVar3 + 8);
      uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
      uVar12 = uVar12 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar12 != 0);
    if (uVar6 != uVar7) goto LAB_00f26af8;
  }
  if (0 < (int)param_2) {
    uVar6 = (long)(int)param_2 & 0x3fffffffffffffff;
    puVar9 = *(uint **)(param_1 + 0x18);
    uVar13 = (uVar6 - (uVar6 != 0)) + 1;
    if (7 < uVar13) {
      uVar7 = uVar13 & 0xfffffffffffffff8;
      uVar6 = uVar6 - uVar7;
      puVar10 = puVar9 + 4;
      uVar12 = uVar7;
      do {
        *(ulong *)(puVar10 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar10 = CONCAT44(param_2,param_2);
        uVar12 = uVar12 - 8;
        puVar10 = puVar10 + 8;
      } while (uVar12 != 0);
      puVar9 = puVar9 + uVar7;
      if (uVar13 == uVar7) goto LAB_00f26b7c;
    }
    lVar4 = uVar6 + 1;
    do {
      lVar4 = lVar4 + -1;
      *puVar9 = param_2;
      puVar9 = puVar9 + 1;
    } while (1 < lVar4);
  }
LAB_00f26b7c:
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = 0xe0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = PTR_FUN_019a29f8;
  return;
}


// ==== 00f26ba4  FUN_00f26ba4  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26ba4(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar16;
  undefined8 uVar15;
  
  uVar2 = FUN_016f102c(param_3,(long)(int)param_2 * 0x700,0x10);
  uVar1 = *(undefined4 *)PTR_DAT_019a2970;
  FUN_016de504(param_1,(ulong)param_2);
  uVar13 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f26d14;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar6 = (long)(int)param_2 * 4 - 4;
  if (uVar6 < 0x1c) {
    uVar7 = 0;
    piVar8 = piVar5;
LAB_00f26c90:
    do {
      piVar11 = piVar8 + 1;
      *piVar8 = (int)uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
      piVar8 = piVar11;
    } while ((int *)((long)piVar5 + uVar13) != piVar11);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar8 = piVar5 + uVar7;
    uVar12 = uVar7;
    uVar3 = _DAT_00414930;
    uVar15 = _UNK_00414938;
    do {
      iVar14 = (int)((ulong)uVar3 >> 0x20);
      iVar16 = (int)((ulong)uVar15 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar15;
      *(undefined8 *)(piVar11 + -4) = uVar3;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar14 + 4,(int)uVar3 + 4);
      uVar3 = CONCAT44(iVar14 + 8,(int)uVar3 + 8);
      uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
      uVar12 = uVar12 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar12 != 0);
    if (uVar6 != uVar7) goto LAB_00f26c90;
  }
  if (0 < (int)param_2) {
    uVar6 = (long)(int)param_2 & 0x3fffffffffffffff;
    puVar9 = *(uint **)(param_1 + 0x18);
    uVar13 = (uVar6 - (uVar6 != 0)) + 1;
    if (7 < uVar13) {
      uVar7 = uVar13 & 0xfffffffffffffff8;
      uVar6 = uVar6 - uVar7;
      puVar10 = puVar9 + 4;
      uVar12 = uVar7;
      do {
        *(ulong *)(puVar10 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar10 = CONCAT44(param_2,param_2);
        uVar12 = uVar12 - 8;
        puVar10 = puVar10 + 8;
      } while (uVar12 != 0);
      puVar9 = puVar9 + uVar7;
      if (uVar13 == uVar7) goto LAB_00f26d14;
    }
    lVar4 = uVar6 + 1;
    do {
      lVar4 = lVar4 + -1;
      *puVar9 = param_2;
      puVar9 = puVar9 + 1;
    } while (1 < lVar4);
  }
LAB_00f26d14:
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = 0x700;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = PTR_FUN_019a2a00;
  return;
}


// ==== 00f26d3c  FUN_00f26d3c  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26d3c(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar16;
  undefined8 uVar15;
  
  uVar2 = FUN_016f102c(param_3,(long)(int)param_2 * 0x700,0x10);
  uVar1 = *(undefined4 *)PTR_DAT_019a29a8;
  FUN_016de504(param_1,(ulong)param_2);
  uVar13 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f26eac;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar6 = (long)(int)param_2 * 4 - 4;
  if (uVar6 < 0x1c) {
    uVar7 = 0;
    piVar8 = piVar5;
LAB_00f26e28:
    do {
      piVar11 = piVar8 + 1;
      *piVar8 = (int)uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
      piVar8 = piVar11;
    } while ((int *)((long)piVar5 + uVar13) != piVar11);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar8 = piVar5 + uVar7;
    uVar12 = uVar7;
    uVar3 = _DAT_00414930;
    uVar15 = _UNK_00414938;
    do {
      iVar14 = (int)((ulong)uVar3 >> 0x20);
      iVar16 = (int)((ulong)uVar15 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar15;
      *(undefined8 *)(piVar11 + -4) = uVar3;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar14 + 4,(int)uVar3 + 4);
      uVar3 = CONCAT44(iVar14 + 8,(int)uVar3 + 8);
      uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
      uVar12 = uVar12 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar12 != 0);
    if (uVar6 != uVar7) goto LAB_00f26e28;
  }
  if (0 < (int)param_2) {
    uVar6 = (long)(int)param_2 & 0x3fffffffffffffff;
    puVar9 = *(uint **)(param_1 + 0x18);
    uVar13 = (uVar6 - (uVar6 != 0)) + 1;
    if (7 < uVar13) {
      uVar7 = uVar13 & 0xfffffffffffffff8;
      uVar6 = uVar6 - uVar7;
      puVar10 = puVar9 + 4;
      uVar12 = uVar7;
      do {
        *(ulong *)(puVar10 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar10 = CONCAT44(param_2,param_2);
        uVar12 = uVar12 - 8;
        puVar10 = puVar10 + 8;
      } while (uVar12 != 0);
      puVar9 = puVar9 + uVar7;
      if (uVar13 == uVar7) goto LAB_00f26eac;
    }
    lVar4 = uVar6 + 1;
    do {
      lVar4 = lVar4 + -1;
      *puVar9 = param_2;
      puVar9 = puVar9 + 1;
    } while (1 < lVar4);
  }
LAB_00f26eac:
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = 0x700;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = PTR_FUN_019a2a08;
  return;
}


// ==== 00f26ed4  FUN_00f26ed4  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f26ed4(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar16;
  undefined8 uVar15;
  
  uVar2 = FUN_016f102c(param_3,(long)(int)param_2 * 0x340,0x10);
  uVar1 = *(undefined4 *)PTR_DAT_019a2980;
  FUN_016de504(param_1,(ulong)param_2);
  uVar13 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f27044;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar6 = (long)(int)param_2 * 4 - 4;
  if (uVar6 < 0x1c) {
    uVar7 = 0;
    piVar8 = piVar5;
LAB_00f26fc0:
    do {
      piVar11 = piVar8 + 1;
      *piVar8 = (int)uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
      piVar8 = piVar11;
    } while ((int *)((long)piVar5 + uVar13) != piVar11);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar8 = piVar5 + uVar7;
    uVar12 = uVar7;
    uVar3 = _DAT_00414930;
    uVar15 = _UNK_00414938;
    do {
      iVar14 = (int)((ulong)uVar3 >> 0x20);
      iVar16 = (int)((ulong)uVar15 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar15;
      *(undefined8 *)(piVar11 + -4) = uVar3;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar14 + 4,(int)uVar3 + 4);
      uVar3 = CONCAT44(iVar14 + 8,(int)uVar3 + 8);
      uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
      uVar12 = uVar12 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar12 != 0);
    if (uVar6 != uVar7) goto LAB_00f26fc0;
  }
  if (0 < (int)param_2) {
    uVar6 = (long)(int)param_2 & 0x3fffffffffffffff;
    puVar9 = *(uint **)(param_1 + 0x18);
    uVar13 = (uVar6 - (uVar6 != 0)) + 1;
    if (7 < uVar13) {
      uVar7 = uVar13 & 0xfffffffffffffff8;
      uVar6 = uVar6 - uVar7;
      puVar10 = puVar9 + 4;
      uVar12 = uVar7;
      do {
        *(ulong *)(puVar10 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar10 = CONCAT44(param_2,param_2);
        uVar12 = uVar12 - 8;
        puVar10 = puVar10 + 8;
      } while (uVar12 != 0);
      puVar9 = puVar9 + uVar7;
      if (uVar13 == uVar7) goto LAB_00f27044;
    }
    lVar4 = uVar6 + 1;
    do {
      lVar4 = lVar4 + -1;
      *puVar9 = param_2;
      puVar9 = puVar9 + 1;
    } while (1 < lVar4);
  }
LAB_00f27044:
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = 0x340;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = PTR_FUN_019a2a10;
  return;
}


// ==== 00f2706c  FUN_00f2706c  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f2706c(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int *piVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  uint *puVar12;
  uint *puVar13;
  ulong uVar14;
  ulong uVar15;
  int iVar16;
  int iVar18;
  undefined8 uVar17;
  
  uVar15 = (ulong)(int)param_2;
  uVar14 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar3 = FUN_016f102c(param_3,(uVar14 + uVar15) * 0x20,0x10);
  uVar1 = *(undefined4 *)PTR_DAT_019a2978;
  FUN_016de504(param_1,param_2);
  uVar4 = FUN_016f102c(param_3,uVar14,4);
  *(undefined8 *)(param_1 + 0x10) = uVar4;
  uVar4 = FUN_016f102c(param_3,uVar14,4);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f271dc;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar7 = uVar15 * 4 - 4;
  if (uVar7 < 0x1c) {
    uVar8 = 0;
    piVar9 = piVar5;
LAB_00f27158:
    do {
      piVar11 = piVar9 + 1;
      *piVar9 = (int)uVar8;
      uVar8 = (ulong)((int)uVar8 + 1);
      piVar9 = piVar11;
    } while ((int *)((long)piVar5 + uVar14) != piVar11);
  }
  else {
    uVar7 = (uVar7 >> 2) + 1;
    uVar8 = uVar7 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar9 = piVar5 + uVar8;
    uVar10 = uVar8;
    uVar4 = _DAT_00414930;
    uVar17 = _UNK_00414938;
    do {
      iVar16 = (int)((ulong)uVar4 >> 0x20);
      iVar18 = (int)((ulong)uVar17 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar17;
      *(undefined8 *)(piVar11 + -4) = uVar4;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar18 + 4,(int)uVar17 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar16 + 4,(int)uVar4 + 4);
      uVar4 = CONCAT44(iVar16 + 8,(int)uVar4 + 8);
      uVar17 = CONCAT44(iVar18 + 8,(int)uVar17 + 8);
      uVar10 = uVar10 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar10 != 0);
    if (uVar7 != uVar8) goto LAB_00f27158;
  }
  if (0 < (int)param_2) {
    uVar15 = uVar15 & 0x3fffffffffffffff;
    puVar12 = *(uint **)(param_1 + 0x18);
    uVar14 = (uVar15 - (uVar15 != 0)) + 1;
    if (7 < uVar14) {
      uVar10 = uVar14 & 0xfffffffffffffff8;
      uVar15 = uVar15 - uVar10;
      puVar13 = puVar12 + 4;
      uVar7 = uVar10;
      do {
        *(ulong *)(puVar13 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar13 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar13 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar13 = CONCAT44(param_2,param_2);
        uVar7 = uVar7 - 8;
        puVar13 = puVar13 + 8;
      } while (uVar7 != 0);
      puVar12 = puVar12 + uVar10;
      if (uVar14 == uVar10) goto LAB_00f271dc;
    }
    lVar6 = uVar15 + 1;
    do {
      lVar6 = lVar6 + -1;
      *puVar12 = param_2;
      puVar12 = puVar12 + 1;
    } while (1 < lVar6);
  }
LAB_00f271dc:
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  puVar2 = PTR_FUN_019a2a18;
  *(undefined4 *)(param_1 + 0x30) = 0xa0;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = puVar2;
  return;
}


// ==== 00f27208  FUN_00f27208  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f27208(long param_1,uint param_2,undefined8 param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar16;
  undefined8 uVar15;
  
  uVar2 = FUN_016f102c(param_3,(long)(int)param_2 * 0x78,8);
  uVar1 = *(undefined4 *)PTR_DAT_019a2960;
  FUN_016de504(param_1,(ulong)param_2);
  uVar13 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  uVar3 = FUN_016f102c(param_3,uVar13,4);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (param_2 == 0) goto LAB_00f27378;
  piVar5 = *(int **)(param_1 + 0x10);
  uVar6 = (long)(int)param_2 * 4 - 4;
  if (uVar6 < 0x1c) {
    uVar7 = 0;
    piVar8 = piVar5;
LAB_00f272f4:
    do {
      piVar11 = piVar8 + 1;
      *piVar8 = (int)uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
      piVar8 = piVar11;
    } while ((int *)((long)piVar5 + uVar13) != piVar11);
  }
  else {
    uVar6 = (uVar6 >> 2) + 1;
    uVar7 = uVar6 & 0x7ffffffffffffff8;
    piVar11 = piVar5 + 4;
    piVar8 = piVar5 + uVar7;
    uVar12 = uVar7;
    uVar3 = _DAT_00414930;
    uVar15 = _UNK_00414938;
    do {
      iVar14 = (int)((ulong)uVar3 >> 0x20);
      iVar16 = (int)((ulong)uVar15 >> 0x20);
      *(undefined8 *)(piVar11 + -2) = uVar15;
      *(undefined8 *)(piVar11 + -4) = uVar3;
      *(ulong *)(piVar11 + 2) = CONCAT44(iVar16 + 4,(int)uVar15 + 4);
      *(ulong *)piVar11 = CONCAT44(iVar14 + 4,(int)uVar3 + 4);
      uVar3 = CONCAT44(iVar14 + 8,(int)uVar3 + 8);
      uVar15 = CONCAT44(iVar16 + 8,(int)uVar15 + 8);
      uVar12 = uVar12 - 8;
      piVar11 = piVar11 + 8;
    } while (uVar12 != 0);
    if (uVar6 != uVar7) goto LAB_00f272f4;
  }
  if (0 < (int)param_2) {
    uVar6 = (long)(int)param_2 & 0x3fffffffffffffff;
    puVar9 = *(uint **)(param_1 + 0x18);
    uVar13 = (uVar6 - (uVar6 != 0)) + 1;
    if (7 < uVar13) {
      uVar7 = uVar13 & 0xfffffffffffffff8;
      uVar6 = uVar6 - uVar7;
      puVar10 = puVar9 + 4;
      uVar12 = uVar7;
      do {
        *(ulong *)(puVar10 + -2) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + -4) = CONCAT44(param_2,param_2);
        *(ulong *)(puVar10 + 2) = CONCAT44(param_2,param_2);
        *(ulong *)puVar10 = CONCAT44(param_2,param_2);
        uVar12 = uVar12 - 8;
        puVar10 = puVar10 + 8;
      } while (uVar12 != 0);
      puVar9 = puVar9 + uVar7;
      if (uVar13 == uVar7) goto LAB_00f27378;
    }
    lVar4 = uVar6 + 1;
    do {
      lVar4 = lVar4 + -1;
      *puVar9 = param_2;
      puVar9 = puVar9 + 1;
    } while (1 < lVar4);
  }
LAB_00f27378:
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x30) = 0x78;
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  *(undefined **)(param_1 + 0x38) = PTR_FUN_019a2a20;
  return;
}


// ==== 00f273a0  FUN_00f273a0  size=4

void FUN_00f273a0(void)

{
  return;
}


// ==== 00f273a4  FUN_00f273a4  size=4

void FUN_00f273a4(void)

{
  return;
}


// ==== 00f273a8  FUN_00f273a8  size=4

void FUN_00f273a8(void)

{
  return;
}


// ==== 00f273ac  FUN_00f273ac  size=152

void FUN_00f273ac(long param_1,int *param_2,int param_3,long param_4)

{
  long lVar1;
  long lVar2;
  
  if (param_1 != 0) {
    param_1 = param_1 << 2;
    do {
      lVar2 = param_4 + (long)*param_2 * (long)param_3;
      lVar1 = *(long *)(lVar2 + 0x158);
      *(undefined8 *)(lVar2 + 0x5f0) = 0;
      *(undefined8 *)(lVar2 + 0x560) = 0;
      *(undefined8 *)(lVar2 + 0x4d0) = 0;
      *(undefined8 *)(lVar2 + 0x440) = 0;
      *(undefined8 *)(lVar2 + 0x3b0) = 0;
      *(undefined8 *)(lVar2 + 800) = 0;
      *(undefined8 *)(lVar2 + 0x290) = 0;
      *(undefined8 *)(lVar2 + 0x200) = 0;
      if (lVar1 != 0) {
        *(long *)(lVar2 + 0x160) = lVar1;
        free(*(void **)(lVar1 + -8));
      }
      lVar1 = *(long *)(lVar2 + 0x140);
      if (lVar1 != 0) {
        *(long *)(lVar2 + 0x148) = lVar1;
        free(*(void **)(lVar1 + -8));
      }
      param_1 = param_1 + -4;
      param_2 = param_2 + 1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00f27444  FUN_00f27444  size=4

void FUN_00f27444(void)

{
  return;
}


// ==== 00f27448  FUN_00f27448  size=4

void FUN_00f27448(void)

{
  return;
}


// ==== 00f2744c  FUN_00f2744c  size=4

void FUN_00f2744c(void)

{
  return;
}


// ==== 00f27450  FUN_00f27450  size=112

void FUN_00f27450(long param_1,int *param_2,int param_3,long param_4)

{
  long lVar1;
  
  if (param_1 != 0) {
    param_1 = param_1 << 2;
    do {
      lVar1 = param_4 + (long)*param_2 * (long)param_3;
      if (*(long *)(lVar1 + 0x1b0) != 0) {
                    /* try { // try from 00f27498 to 00f2749b has its CatchHandler @ 00f274c0 */
        (**(code **)(lVar1 + 0x1b8))();
      }
      if (*(long *)(lVar1 + 0x20) != 0) {
                    /* try { // try from 00f274a8 to 00f274ab has its CatchHandler @ 00f274c4 */
        (**(code **)(lVar1 + 0x28))();
      }
      param_1 = param_1 + -4;
      param_2 = param_2 + 1;
    } while (param_1 != 0);
  }
  return;
}


// ==== 00f274c8  FUN_00f274c8  size=4

void FUN_00f274c8(void)

{
  return;
}


// ==== 00f274cc  FUN_00f274cc  size=4

void FUN_00f274cc(void)

{
  return;
}


