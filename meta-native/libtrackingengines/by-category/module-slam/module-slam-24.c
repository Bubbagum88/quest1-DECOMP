// module-slam part 24 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007bd99c  FUN_007bd99c  [none]
//   007be854  FUN_007be854  [none]
//   007bf1b8  FUN_007bf1b8  [none]
//   007bf310  FUN_007bf310  [none]
//   007bfa98  FUN_007bfa98  [none]
//   007bfae0  FUN_007bfae0  [none]
//   007bfaec  FUN_007bfaec  [none]
//   007bfbfc  FUN_007bfbfc  [none]
//   007bfd6c  FUN_007bfd6c  [none]
//   007bfe74  FUN_007bfe74  [none]
//   007bff34  FUN_007bff34  [none]
//   007bffdc  FUN_007bffdc  [none]
//   007c01b8  FUN_007c01b8  [none]
//   007cf51c  FUN_007cf51c  [none]
//   007cfe00  FUN_007cfe00  [none]
//   007cffb4  FUN_007cffb4  [none]
//   007d014c  FUN_007d014c  [none]
//   007d01e4  FUN_007d01e4  [none]
//   007d0a8c  FUN_007d0a8c  [none]
//   007d0c24  FUN_007d0c24  [none]
//   007d0cbc  FUN_007d0cbc  [none]
//   007d1a78  FUN_007d1a78  [none]
//   007d26a8  FUN_007d26a8  [none]
//   007d2b08  FUN_007d2b08  [none]
//   007d39b0  FUN_007d39b0  [none]
//   007d3bc8  FUN_007d3bc8  [none]
//   007d473c  FUN_007d473c  [none]

// ==== 007bd99c  FUN_007bd99c  size=3352

void FUN_007bd99c(long param_1,undefined4 param_2,long param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,ulong param_7)

{
  long lVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long extraout_x1;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  undefined8 *puVar15;
  long *plVar16;
  float fVar17;
  float fVar20;
  double dVar18;
  double dVar19;
  double dVar21;
  float fVar22;
  float fVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  float fVar27;
  float fVar29;
  undefined1 auVar28 [16];
  double dVar30;
  double dVar31;
  double dVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  double dVar37;
  float fVar40;
  double dVar38;
  double dVar39;
  float fVar41;
  double dVar42;
  double local_9f0;
  double dStack_9e8;
  double local_9e0;
  double local_9d8;
  long local_9d0;
  long *local_9c8;
  undefined8 local_9c0 [4];
  undefined4 local_9a0 [2];
  char *local_998;
  undefined8 uStack_990;
  undefined4 local_988 [2];
  char *local_980;
  undefined8 uStack_978;
  char local_970 [80];
  double local_920;
  double dStack_918;
  double local_910;
  double dStack_908;
  double dStack_900;
  double dStack_8f8;
  double local_8f0;
  double local_8e0;
  double dStack_8d8;
  double local_8d0;
  double dStack_8c8;
  double local_8c0;
  double dStack_8b8;
  double dStack_8b0;
  char local_870 [80];
  char local_820 [80];
  char *local_7d0;
  long local_7c8;
  char *local_7c0;
  long local_7b8;
  undefined8 local_7b0;
  float local_7a8;
  float local_7a4;
  undefined8 local_7a0;
  float local_798;
  float local_790;
  undefined8 local_78c;
  float local_784;
  undefined8 local_780;
  float local_778;
  long local_750;
  char local_140;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  if (*(char *)(param_1 + 0xe8) == '\0') {
    FUN_007bf09c(&local_7d0,&DAT_019b92d8,0x30);
                    /* try { // try from 007bda48 to 007bda53 has its CatchHandler @ 007be714 */
    FUN_0161ce0c(0,&local_7d0,*(byte *)(DAT_019b92f8 + 0x10) & 1);
    if (((ulong)local_7d0 & 1) != 0) {
      free(local_7c0);
    }
    *(undefined1 *)(param_1 + 0xe8) = 1;
    if (param_3 != 0) goto LAB_007bd9f4;
LAB_007bda70:
    lVar14 = -1;
  }
  else {
    if (param_3 == 0) goto LAB_007bda70;
LAB_007bd9f4:
    plVar16 = (long *)(param_4 + 0x68);
    lVar13 = param_3 * 0x70;
    lVar14 = -1;
    do {
      if (*plVar16 != 0) {
        lVar14 = plVar16[-8];
      }
      lVar13 = lVar13 + -0x70;
      plVar16 = plVar16 + 0xe;
    } while (lVar13 != 0);
  }
  lVar13 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x48))();
  FUN_01910b30(lVar13 + 0x1140);
                    /* try { // try from 007bda98 to 007bdaa3 has its CatchHandler @ 007be7d8 */
  FUN_00fda81c(lVar13,0);
  FUN_01910b6c(lVar13 + 0x1140);
  lVar13 = extraout_x1 - lVar14;
  if (-1 < extraout_x1) {
    if ((0.0 < *(double *)(DAT_019b92d0 + 0x10)) &&
       (*(double *)(DAT_019b92d0 + 0x10) < (double)lVar13 / 1000000000.0)) {
      if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
        FUN_007bfaec(PTR_PTR_019971a8,2,
                     "IMU is running ahead of cam by {}, max delta is {}. Dropping frame.",0x43,
                     lVar13);
      }
      local_988[0] = 7;
      plVar16 = *(long **)PTR_DAT_01997910;
      local_980 = "IMU running too much ahead of camera. Dropping Frame";
      uStack_978 = 0xffffffffffffffff;
      (**(code **)(*plVar16 + 0x128))(plVar16,local_988);
      lVar9 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x48))();
      FUN_01910b30(lVar9 + 0x1140);
                    /* try { // try from 007bdb84 to 007bdb8b has its CatchHandler @ 007be6d0 */
      FUN_006a70bc(&local_7d0,lVar9 + 0x100);
      FUN_01910b6c(lVar9 + 0x1140);
                    /* try { // try from 007bdba0 to 007bdba3 has its CatchHandler @ 007be6cc */
      iVar7 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x50))();
      uVar12 = 4;
      if (local_140 != '\x02') {
        uVar12 = 5;
      }
      uVar2 = 3;
      if (local_140 == '\x02' || iVar7 == 3) {
        uVar2 = uVar12;
      }
                    /* try { // try from 007bdbcc to 007bdbe7 has its CatchHandler @ 007be748 */
      lVar9 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x48))(*(long **)(param_1 + 0xd8));
      FUN_0167d8a0(&local_8e0,lVar9 + 0x1020,lVar14);
      local_820[0] = '\0';
      dStack_918 = dStack_8c8;
      local_920 = local_8d0;
      dStack_908 = dStack_8b8;
      local_910 = local_8c0;
                    /* try { // try from 007bdc00 to 007bdc3b has its CatchHandler @ 007be730 */
      iVar7 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x50))();
      (**(code **)(*plVar16 + 0x28))
                (plVar16,lVar14,&local_7d0,uVar2,&local_920,local_820,0,lVar13,iVar7 != 3);
      if (local_820[0] != '\0') {
        local_820[0] = '\0';
      }
      goto LAB_007be574;
    }
    if (lVar13 < 0) {
      if ((PTR_PTR_019971a8[0x10] & 0xf) != 0) {
        FUN_007bfd6c(PTR_PTR_019971a8,1,"Camera is running ahead of IMU by {}!",0x25,-lVar13);
      }
      local_9a0[0] = 7;
      local_998 = "Camera running ahead of IMU!";
      uStack_990 = 0xffffffffffffffff;
      (**(code **)(**(long **)PTR_DAT_01997910 + 0x128))(*(long **)PTR_DAT_01997910,local_9a0);
    }
  }
  local_9c0[0] = 0;
  local_7d0 = (char *)0x1934121;
                    /* try { // try from 007bdcd8 to 007bdce3 has its CatchHandler @ 007be7a4 */
  local_7c8 = param_1;
  FUN_007bfe74(&local_7d0,local_9c0);
  if (((local_7d0 != (char *)0x0) && (((ulong)local_7d0 & 1) == 0)) &&
     (*(code **)((ulong)local_7d0 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 007bdcfc to 007bdd0b has its CatchHandler @ 007be6bc */
    (**(code **)((ulong)local_7d0 & 0xfffffffffffffffe))(&local_7c8,&local_7c8,2);
  }
                    /* try { // try from 007bdd0c to 007bdd0f has its CatchHandler @ 007be79c */
  lVar9 = FUN_017653d8();
                    /* try { // try from 007bdd20 to 007bdd27 has its CatchHandler @ 007be794 */
  (**(code **)(**(long **)(param_1 + 0x98) + 0x18))(&local_9d0);
  if (*(int *)(local_9d0 + 0x48) != param_3) {
    local_7d0 = "deviceRegistry->numCameras()";
    local_7c0 = "cameraFrames.size()";
                    /* try { // try from 007be674 to 007be68f has its CatchHandler @ 007be810 */
    local_7c8 = (long)*(int *)(local_9d0 + 0x48);
    local_7b8 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_007053f8("deviceRegistry->numCameras() == cameraFrames.size()",&local_7d0,&DAT_0040e0d9,0);
  }
  lVar1 = param_1 + 0xa8;
                    /* try { // try from 007bdd44 to 007bdd63 has its CatchHandler @ 007be790 */
  uVar10 = FUN_007bd214(param_1,param_2,param_3,param_4,param_5,param_6,local_9d0,lVar1);
  plVar16 = *(long **)(param_1 + 0xd8);
  if (plVar16 == (long *)0x0) {
                    /* try { // try from 007be690 to 007be6ab has its CatchHandler @ 007be80c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"vegaFrontend_",&DAT_0040e0d9,0);
  }
  if ((uVar10 & 1) == 0) {
                    /* try { // try from 007bddd4 to 007bddeb has its CatchHandler @ 007be78c */
    lVar9 = (**(code **)(*plVar16 + 0x48))();
    FUN_01910b30(lVar9 + 0x1140);
                    /* try { // try from 007bddf0 to 007bddf7 has its CatchHandler @ 007be704 */
    FUN_006a70bc(&local_7d0,lVar9 + 0x100);
    FUN_01910b6c(lVar9 + 0x1140);
                    /* try { // try from 007bde0c to 007bde0f has its CatchHandler @ 007be700 */
    iVar7 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x50))();
    uVar12 = 4;
    if (local_140 != '\x02') {
      uVar12 = 5;
    }
    plVar16 = *(long **)PTR_DAT_01997910;
    uVar2 = 3;
    if (local_140 == '\x02' || iVar7 == 3) {
      uVar2 = uVar12;
    }
                    /* try { // try from 007bde44 to 007bde5f has its CatchHandler @ 007be784 */
    lVar9 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x48))(*(long **)(param_1 + 0xd8));
    FUN_0167d8a0(&local_8e0,lVar9 + 0x1020,lVar14);
    local_870[0] = '\0';
    dStack_918 = dStack_8c8;
    local_920 = local_8d0;
    dStack_908 = dStack_8b8;
    local_910 = local_8c0;
                    /* try { // try from 007bde78 to 007bdeb3 has its CatchHandler @ 007be770 */
    iVar7 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x50))();
    (**(code **)(*plVar16 + 0x28))
              (plVar16,lVar14,&local_7d0,uVar2,&local_920,local_870,0,lVar13,iVar7 != 3);
    if (local_870[0] != '\0') {
      local_870[0] = '\0';
    }
  }
  else {
    if ((param_7 & 1) == 0) {
                    /* try { // try from 007bdd78 to 007bdd93 has its CatchHandler @ 007be6c4 */
      FUN_016f07e8(&local_8e0,param_2,param_3,param_4,param_5,param_6);
      local_750 = param_3;
      if (param_3 == 0) {
        lVar11 = 0;
      }
      else {
        plVar16 = &local_7c8;
        lVar11 = param_3;
        do {
          *(undefined1 *)(plVar16 + -1) = 0xff;
          *plVar16 = 0;
          plVar16[1] = 0;
          lVar11 = lVar11 + -1;
          plVar16 = plVar16 + 4;
        } while (lVar11 != 0);
        lVar11 = local_750;
        if (local_750 == -1) goto LAB_007be6ac;
      }
                    /* try { // try from 007bdecc to 007bdf0b has its CatchHandler @ 007be6e4 */
      FUN_016f08d0(param_3,param_4,param_5,param_6,lVar11,&local_7d0);
      if (local_750 == -1) {
LAB_007be6ac:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      (**(code **)(**(long **)(param_1 + 0xd8) + 0x30))
                (*(long **)(param_1 + 0xd8),&local_8e0,local_750,&local_7d0,lVar1);
      plVar16 = *(long **)(param_1 + 0xd8);
    }
                    /* try { // try from 007bdf18 to 007bdf2f has its CatchHandler @ 007be76c */
    lVar11 = (**(code **)(*plVar16 + 0x48))();
    FUN_01910b30(lVar11 + 0x1140);
                    /* try { // try from 007bdf34 to 007bdf3b has its CatchHandler @ 007be6f0 */
    FUN_006a70bc(&local_7d0,lVar11 + 0x100);
    FUN_01910b6c(lVar11 + 0x1140);
                    /* try { // try from 007bdf50 to 007bdf5b has its CatchHandler @ 007be6ec */
    (**(code **)(**(long **)(param_1 + 0x98) + 0x20))(&local_8e0);
    fVar22 = (float)local_7b0;
    fVar34 = (float)((ulong)local_7b0 >> 0x20);
    fVar17 = (float)local_78c;
    fVar20 = (float)((ulong)local_78c >> 0x20);
    dVar24 = (double)CONCAT44(fVar34 * local_784 + fVar17 * local_7a4 + fVar20 * fVar22,
                              fVar22 * local_784 + local_790 * local_7a4 + fVar17 * local_7a8) -
             (double)CONCAT44(local_790 * local_7a8,fVar34 * fVar20);
    fVar29 = (float)((ulong)local_7a0 >> 0x20);
    fVar27 = (float)local_7a0;
    fVar41 = local_790 * fVar29 - fVar17 * fVar27;
    dVar37 = (double)CONCAT44(fVar20 * fVar27,fVar17 * local_798) -
             (double)CONCAT44(local_790 * local_798,fVar20 * fVar29);
    fVar23 = (local_784 * local_7a8 + local_7a4 * fVar20 + local_790 * fVar34) - fVar22 * fVar17;
    fVar41 = fVar41 + fVar41;
    fVar36 = SUB84(dVar37,0);
    fVar40 = (float)((ulong)dVar37 >> 0x20);
    fVar36 = fVar36 + fVar36;
    fVar40 = fVar40 + fVar40;
    fVar33 = ((local_784 * local_7a4 - local_790 * fVar22) - fVar17 * fVar34) - local_7a8 * fVar20;
    dVar18 = (double)CONCAT44(fVar20 * fVar36,fVar17 * fVar41) -
             (double)CONCAT44(local_790 * fVar41,fVar20 * fVar40);
    local_8d0 = -local_8d0;
    fVar20 = SUB84(dVar24,0);
    fVar34 = fVar20 * fVar20;
    fVar22 = (float)((ulong)dVar24 >> 0x20);
    fVar35 = fVar22 * fVar22;
    auVar28._4_4_ = fVar35;
    auVar28._0_4_ = fVar34;
    auVar28._8_4_ = fVar23 * fVar23;
    auVar28._12_4_ = fVar33 * fVar33;
    auVar4._4_4_ = fVar35;
    auVar4._0_4_ = fVar34;
    auVar4._8_4_ = fVar23 * fVar23;
    auVar4._12_4_ = fVar33 * fVar33;
    auVar28 = NEON_ext(auVar28,auVar4,8,1);
    dVar24 = SQRT(local_8d0 * local_8d0 + local_8e0 * local_8e0 +
                  dStack_8c8 * dStack_8c8 + dStack_8d8 * dStack_8d8);
    fVar34 = SQRT(fVar34 + fVar35 + auVar28._0_4_ + auVar28._4_4_);
    dVar19 = -local_8e0 / dVar24;
    dVar21 = -dStack_8d8 / dVar24;
    local_8d0 = local_8d0 / dVar24;
    dStack_8c8 = dStack_8c8 / dVar24;
    dVar24 = dStack_8b8 * local_8d0 - dStack_8b0 * dVar21;
    dVar37 = dStack_8b0 * dVar19 - local_8c0 * local_8d0;
    dVar38 = local_8c0 * dVar21 - dStack_8b8 * dVar19;
    dVar30 = (double)(fVar20 / fVar34);
    dVar38 = dVar38 + dVar38;
    dVar31 = (double)(fVar22 / fVar34);
    dVar39 = (double)(fVar23 / fVar34);
    dVar25 = (double)(fVar33 / fVar34);
    dVar24 = dVar24 + dVar24;
    dVar37 = dVar37 + dVar37;
    dVar26 = (dVar38 * dStack_8c8 - dStack_8b0) + (dVar19 * dVar37 - dVar21 * dVar24);
    dVar32 = SQRT(dVar39 * dVar39 + dVar30 * dVar30 + dVar25 * dVar25 + dVar31 * dVar31);
    dVar30 = dVar30 / dVar32;
    dVar31 = dVar31 / dVar32;
    dVar39 = dVar39 / dVar32;
    dVar25 = dVar25 / dVar32;
    dVar32 = -local_8c0 + dVar24 * dStack_8c8 + (dVar38 * dVar21 - local_8d0 * dVar37);
    dVar24 = -dStack_8b8 + dVar37 * dStack_8c8 + (local_8d0 * dVar24 - dVar38 * dVar19);
    dVar38 = dVar26 * dVar31 - dVar39 * dVar24;
    dVar42 = dVar39 * dVar32 - dVar26 * dVar30;
    dStack_908 = ((dVar25 * dStack_8c8 - dVar30 * dVar19) - dVar31 * dVar21) - dVar39 * local_8d0;
    dStack_918 = (dVar39 * dVar19 + dVar25 * dVar21 + dVar31 * dStack_8c8) - dVar30 * local_8d0;
    dVar37 = dVar30 * dVar24 - dVar31 * dVar32;
    dVar37 = dVar37 + dVar37;
    dVar38 = dVar38 + dVar38;
    dVar42 = dVar42 + dVar42;
    local_920 = (dVar25 * dVar19 + dVar30 * dStack_8c8 + dVar31 * local_8d0) - dVar39 * dVar21;
    local_910 = (dVar25 * local_8d0 + dVar39 * dStack_8c8 + dVar30 * dVar21) - dVar31 * dVar19;
    local_8f0 = dVar26 + dVar37 * dVar25 + (dVar30 * dVar42 - dVar31 * dVar38) +
                (double)(local_778 +
                        (local_790 * fVar40 - fVar17 * fVar36) + local_784 + fVar41 * local_798);
    dStack_900 = dVar32 + dVar38 * dVar25 + (dVar37 * dVar31 - dVar39 * dVar42) +
                 (double)((float)local_780 + fVar27 + fVar36 * local_784 + SUB84(dVar18,0));
    dStack_8f8 = dVar24 + dVar42 * dVar25 + (dVar39 * dVar38 - dVar37 * dVar30) +
                 (double)((float)((ulong)local_780 >> 0x20) +
                         fVar29 + fVar40 * local_784 + (float)((ulong)dVar18 >> 0x20));
    dVar24 = SQRT(local_910 * local_910 + local_920 * local_920 +
                  dStack_908 * dStack_908 + dStack_918 * dStack_918);
    local_920 = local_920 / dVar24;
    dStack_918 = dStack_918 / dVar24;
    local_910 = local_910 / dVar24;
    dStack_908 = dStack_908 / dVar24;
                    /* try { // try from 007be230 to 007be247 has its CatchHandler @ 007be768 */
    lVar11 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x48))();
    FUN_0167d8a0(&local_c0,lVar11 + 0x1020,local_7d0);
    dStack_9e8 = dStack_a8;
    local_9f0 = local_b0;
    local_9d8 = dStack_98;
    local_9e0 = local_a0;
    if (local_140 == '\x02') {
      local_a0 = -local_a0;
      dVar24 = SQRT(local_a0 * local_a0 + local_b0 * local_b0 +
                    dStack_98 * dStack_98 + dStack_a8 * dStack_a8);
      local_c0 = (undefined8 *)(-local_b0 / dVar24);
      puStack_b8 = (undefined8 *)(-dStack_a8 / dVar24);
      local_b0 = local_a0 / dVar24;
      dStack_a8 = dStack_98 / dVar24;
                    /* try { // try from 007be2a4 to 007be2af has its CatchHandler @ 007be6c0 */
      FUN_01630734(param_1 + 0x10,&local_920,&local_c0);
    }
                    /* try { // try from 007be2b0 to 007be40b has its CatchHandler @ 007be764 */
    lVar11 = FUN_017653d8();
    puVar5 = PTR_DAT_01998a50;
    if ((local_140 == '\x02') && (*PTR_DAT_01998a50 != '\0')) {
      dVar19 = ((dStack_908 * local_9d8 - local_920 * local_9f0) - dStack_9e8 * dStack_918) -
               local_9e0 * local_910;
      dVar18 = (dStack_908 * local_9e0 + local_910 * local_9d8 + dStack_9e8 * local_920) -
               dStack_918 * local_9f0;
      dVar21 = (dStack_908 * local_9f0 + local_920 * local_9d8 + local_9e0 * dStack_918) -
               local_910 * dStack_9e8;
      dVar24 = (dStack_908 * dStack_9e8 + dStack_918 * local_9d8 + local_910 * local_9f0) -
               local_9e0 * local_920;
      dVar37 = SQRT(dVar18 * dVar18 + dVar21 * dVar21 + dVar19 * dVar19 + dVar24 * dVar24);
      dVar21 = dVar21 / dVar37;
      dVar24 = dVar24 / dVar37;
      dVar18 = dVar18 / dVar37;
      dVar19 = dVar19 / dVar37;
      dVar26 = (dVar21 + dVar21) * dVar21;
      dVar25 = dVar18 + dVar18;
      dVar32 = dVar24 + dVar24;
      dVar37 = atan2(dVar32 * dVar21 - dVar25 * dVar19,1.0 - (dVar26 + dVar25 * dVar18));
      dVar18 = asin((dVar21 + dVar21) * dVar19 + dVar25 * dVar24);
      dVar19 = atan2(dVar25 * dVar21 - dVar32 * dVar19,1.0 - (dVar26 + dVar32 * dVar24));
      dVar24 = DAT_00417e90;
      *(double *)(puVar5 + 0x5f8) = (dVar18 * 180.0) / 3.141592653589793;
      *(double *)(puVar5 + 0x5f0) = (-dVar37 * 180.0) / 3.141592653589793;
      *(double *)(puVar5 + 0x600) = (dVar19 * -180.0) / dVar24;
    }
    FUN_015c7f58(lVar1);
                    /* try { // try from 007be418 to 007be41b has its CatchHandler @ 007be74c */
    iVar7 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x50))();
    puVar5 = PTR_DAT_01997910;
    local_970[0] = '\0';
    plVar16 = *(long **)PTR_DAT_01997910;
                    /* try { // try from 007be440 to 007be48f has its CatchHandler @ 007be750 */
    iVar8 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x50))();
    uVar12 = 4;
    if (local_140 != '\x02') {
      uVar12 = 5;
    }
    uVar2 = 3;
    if (local_140 == '\x02' || iVar7 == 3) {
      uVar2 = uVar12;
    }
    (**(code **)(*plVar16 + 0x28))
              (plVar16,lVar14,&local_7d0,uVar2,&local_9f0,local_970,0,lVar13,iVar8 != 3);
    if (local_970[0] != '\0') {
      local_970[0] = '\0';
    }
    plVar16 = *(long **)puVar5;
                    /* try { // try from 007be4b4 to 007be4b7 has its CatchHandler @ 007be74c */
    (**(code **)(*plVar16 + 0x30))(plVar16,**(undefined4 **)(*(long *)(param_1 + 0xf8) + 0x80));
                    /* try { // try from 007be4b8 to 007be4c7 has its CatchHandler @ 007be6e8 */
    FUN_015b3600(&local_c0,PTR_DAT_01999608);
    puVar6 = puStack_b8;
    if (local_c0 != puStack_b8) {
      plVar16 = *(long **)puVar5;
      puVar15 = local_c0;
      do {
                    /* try { // try from 007be508 to 007be50f has its CatchHandler @ 007be7ec */
        (**(code **)(*plVar16 + 0xa0))
                  ((double)*(float *)(puVar15 + 4),(double)*(float *)((long)puVar15 + 0x24),*puVar15
                   ,plVar16,*(int *)((long)puVar15 + 0x2c) == 0,*(undefined4 *)(puVar15 + 5),
                   *(undefined1 *)(puVar15 + 6),*(undefined1 *)((long)puVar15 + 0x31));
        puVar15 = puVar15 + 7;
      } while (puVar6 != puVar15);
    }
    if (local_c0 != (undefined8 *)0x0) {
      puStack_b8 = local_c0;
      free(local_c0);
    }
    if (*(char *)(param_1 + 0x108) == '\0') {
                    /* try { // try from 007be5ac to 007be5af has its CatchHandler @ 007be6c8 */
      lVar13 = FUN_017653d8();
      if (*(long *)(param_1 + 0x90) < lVar11 - lVar9) {
        if ((PTR_PTR_019971a8[0x10] & 0xe) != 0) {
                    /* try { // try from 007be5d4 to 007be5ef has its CatchHandler @ 007be6b8 */
          FUN_006bdb34(PTR_PTR_019971a8,2,"Frame Tracking ({}) exceeded camera sampling time ({}).",
                       0x37);
        }
                    /* try { // try from 007be5fc to 007be60f has its CatchHandler @ 007be6c8 */
        iVar7 = (**(code **)(**(long **)(param_1 + 0xd8) + 0x50))();
        if (iVar7 == 3) {
          FUN_010411ec(*(undefined8 *)(param_1 + 0xf0));
        }
      }
      else if ((*(long *)(param_1 + 0x90) < lVar13 - lVar9) && ((PTR_PTR_019971a8[0x10] & 0xe) != 0)
              ) {
                    /* try { // try from 007be634 to 007be64f has its CatchHandler @ 007be6b4 */
        FUN_006bdb34(PTR_PTR_019971a8,2,
                     "On-Frames (frame tracking + viz) ({}) exceeded camera sampling time ({}).",
                     0x49);
      }
    }
  }
  if ((local_9c8 != (long *)0x0) &&
     (lVar13 = FUN_0192a880(0xffffffffffffffff,local_9c8 + 1), lVar13 == 0)) {
    (**(code **)(*local_9c8 + 0x10))(local_9c8);
    FUN_01910a4c(local_9c8);
  }
  FUN_007be854(local_9c0);
LAB_007be574:
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007be854  FUN_007be854  size=164

void FUN_007be854(ulong *param_1)

{
  undefined *puVar1;
  ulong uVar2;
  undefined *local_30 [2];
  
  uVar2 = *param_1;
  puVar1 = (undefined *)0x0;
  if (uVar2 != 0) {
    puVar1 = PTR_FUN_01999610;
  }
  if (puVar1 != (undefined *)0x0) {
    if (uVar2 == 0) {
                    /* try { // try from 007be8cc to 007be8db has its CatchHandler @ 007be908 */
      FUN_019114c0(local_30,"call to empty boost::function");
      local_30[0] = PTR_DAT_01999618 + 0x10;
                    /* try { // try from 007be8ec to 007be8f3 has its CatchHandler @ 007be8f8 */
      FUN_007bf1b8(local_30);
                    /* WARNING: Subroutine does not return */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007be8ac with catch @ 007be8f4
                        */
      FUN_0068b1e8();
    }
                    /* try { // try from 007be88c to 007be88f has its CatchHandler @ 007be908 */
    (**(code **)((uVar2 & 0xfffffffffffffffe) + 8))(param_1 + 1);
    uVar2 = *param_1;
  }
  if (uVar2 != 0) {
    if (((uVar2 & 1) == 0) && (*(code **)(uVar2 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 007be8ac to 007be8b7 has its CatchHandler @ 007be8f4 */
      (**(code **)(uVar2 & 0xfffffffffffffffe))(param_1 + 1,param_1 + 1,2);
    }
    *param_1 = 0;
  }
  return;
}


// ==== 007bf1b8  FUN_007bf1b8  size=124

void FUN_007bf1b8(undefined8 param_1)

{
  undefined8 uVar1;
  undefined *local_58 [2];
  undefined *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined4 local_28;
  
  uVar1 = FUN_01920e78(0x40);
  FUN_0191153c(local_58,param_1);
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0xffffffff;
  local_58[0] = PTR_DAT_01999620 + 0x10;
  local_48 = PTR_DAT_01999620 + 0x38;
                    /* try { // try from 007bf20c to 007bf233 has its CatchHandler @ 007bf234 */
  FUN_007bf310(uVar1,local_58);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01999628,PTR_FUN_01999630);
}


// ==== 007bf310  FUN_007bf310  size=164

void FUN_007bf310(long *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  param_1[7] = (long)(PTR_DAT_01997c88 + 0x10);
  FUN_0191153c();
  puVar1 = PTR_DAT_01997c80 + 0x10;
  *param_1 = (long)(PTR_DAT_01999618 + 0x10);
  param_1[2] = (long)puVar1;
  plVar2 = *(long **)(param_2 + 0x18);
  param_1[3] = (long)plVar2;
  if (plVar2 != (long *)0x0) {
                    /* try { // try from 007bf368 to 007bf36b has its CatchHandler @ 007bf3b4 */
    (**(code **)(*plVar2 + 0x18))();
  }
  puVar1 = PTR_DAT_01999638;
  lVar4 = *(long *)(param_2 + 0x28);
  lVar3 = *(long *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 0x30);
  *param_1 = (long)(puVar1 + 0x18);
  param_1[5] = lVar4;
  param_1[4] = lVar3;
  param_1[2] = (long)(puVar1 + 0x50);
  param_1[7] = (long)(puVar1 + 0x88);
                    /* try { // try from 007bf3a4 to 007bf3a7 has its CatchHandler @ 007bf3bc */
  FUN_006be574(param_1 + 2,param_2 + 0x10);
  return;
}


// ==== 007bfa98  FUN_007bfa98  size=72

long FUN_007bfa98(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper18VideoFrameAnalyzer14initializeSlamEPNS_21VegaFrontendInterfaceEPNS_20VegaBackendInterfaceENSt6__ndk110shared_ptrINS_18CalibrationHandlerEEEE3$_1"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper18VideoFrameAnalyzer14initializeSlamEPNS_21VegaFrontendInterfaceEPNS_20VegaBackendInterfaceENSt6__ndk110shared_ptrINS_18CalibrationHandlerEEEE3$_1"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 007bfae0  FUN_007bfae0  size=12

undefined ** FUN_007bfae0(void)

{
  return &PTR_PTR_01934110;
}


// ==== 007bfaec  FUN_007bfaec  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007bfaec(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 *puStack_130;
  undefined *local_128;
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
  puStack_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_128 = PTR_FUN_01999640;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 007bfb6c to 007bfb97 has its CatchHandler @ 007bfbdc */
  local_138 = param_6;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xaf,&puStack_130,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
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


// ==== 007bfbfc  FUN_007bfbfc  size=368

void FUN_007bfbfc(long *param_1,long *param_2,undefined8 *param_3)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  int iVar6;
  undefined8 uVar7;
  char *local_60;
  undefined8 uStack_58;
  long local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 uStack_38;
  ulong local_30;
  undefined8 uStack_28;
  
  pcVar4 = (char *)*param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    lVar5 = 0;
    do {
      if (pcVar4[lVar5] == '}') {
        if (pcVar4 + lVar5 == pcVar4) goto LAB_007bfc80;
        goto LAB_007bfc3c;
      }
      lVar5 = lVar5 + 1;
    } while (lVar2 != lVar5);
    if (pcVar4 + lVar2 != pcVar4) {
LAB_007bfc3c:
      if (*pcVar4 != '.') {
LAB_007bfd58:
                    /* WARNING: Subroutine does not return */
        FUN_018809c0(param_2,"invalid time format");
      }
      *param_2 = (long)(pcVar4 + 1);
      param_2[1] = lVar2 + -1;
      if (8 < (byte)pcVar4[1] - 0x31) goto LAB_007bfd58;
      local_30 = (ulong)((byte)pcVar4[1] - 0x30);
      pcVar4 = pcVar4 + 2;
      lVar2 = lVar2 + -2;
      goto LAB_007bfc84;
    }
  }
LAB_007bfc80:
  local_30 = 9;
LAB_007bfc84:
  *param_2 = (long)pcVar4;
  param_2[1] = lVar2;
  lVar3 = *param_1;
  lVar5 = lVar3 / 1000000000;
  lVar2 = lVar3 % 1000000000;
  if ((char)local_30 < '\t') {
    iVar6 = ((uint)local_30 & 0xff) - 9;
    do {
      lVar2 = lVar2 / 10;
      bVar1 = iVar6 != -1;
      iVar6 = iVar6 + 1;
    } while (bVar1);
  }
  uVar7 = *param_3;
  local_50 = -lVar5;
  if (-1 < lVar5) {
    local_50 = lVar5;
  }
  local_40 = -lVar2;
  if (-1 < lVar2) {
    local_40 = lVar2;
  }
  local_30 = local_30 & 0xff;
  local_60 = "";
  if (lVar3 < 0) {
    local_60 = "-";
  }
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_58 = 0;
  uStack_28 = 0;
  FUN_0068fde8(uVar7,&DAT_003af5d2,0x11,0x133c,&local_60,0);
  *param_3 = uVar7;
  return;
}


// ==== 007bfd6c  FUN_007bfd6c  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007bfd6c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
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
  puStack_120 = &local_128;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
  local_118 = PTR_FUN_01999640;
                    /* try { // try from 007bfde4 to 007bfe0f has its CatchHandler @ 007bfe54 */
  local_128 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xf,&puStack_120,0);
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


// ==== 007bfe74  FUN_007bfe74  size=128

void FUN_007bfe74(long param_1,long param_2)

{
  ulong local_40;
  undefined1 auStack_38 [24];
  
  if (param_2 != param_1) {
    local_40 = 0;
                    /* try { // try from 007bfe94 to 007bfeb7 has its CatchHandler @ 007bfef8 */
    FUN_007c01b8(&local_40,param_1);
    FUN_007c01b8(param_1,param_2);
    FUN_007c01b8(param_2,&local_40);
    if (((local_40 != 0) && ((local_40 & 1) == 0)) &&
       (*(code **)(local_40 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 007bfed8 to 007bfee3 has its CatchHandler @ 007bfef4 */
      (**(code **)(local_40 & 0xfffffffffffffffe))(auStack_38,auStack_38,2);
    }
  }
  return;
}


// ==== 007bff34  FUN_007bff34  size=168

void FUN_007bff34(long *param_1,long *param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 != 4) {
    if (param_3 < 2) {
      *param_2 = *param_1;
      return;
    }
    if (param_3 == 2) {
      return;
    }
    if (param_3 == 3) {
      if ((*(char **)(*param_2 + 8) !=
           "ZN5viper18VideoFrameAnalyzer8onFramesEN10perception6IdTmplIjNS1_4slam13FrameSetIdTagELb0EEEN3gsl4spanIKN5OSSDK7Sensors2v39ImageDataELm18446744073709551615EEENS7_IKdLm18446744073709551615EEEbE3$_8"
          ) && (iVar1 = strcmp(*(char **)(*param_2 + 8),
                               "ZN5viper18VideoFrameAnalyzer8onFramesEN10perception6IdTmplIjNS1_4slam13FrameSetIdTagELb0EEEN3gsl4spanIKN5OSSDK7Sensors2v39ImageDataELm18446744073709551615EEENS7_IKdLm18446744073709551615EEEbE3$_8"
                              ), iVar1 != 0)) {
        *param_2 = 0;
        return;
      }
      *param_2 = (long)param_1;
      return;
    }
  }
  *param_2 = (long)&PTR_PTR_01934130;
  *(undefined2 *)(param_2 + 1) = 0;
  return;
}


// ==== 007bffdc  FUN_007bffdc  size=388

void FUN_007bffdc(long *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined1 auStack_80 [8];
  long local_78;
  long *local_70;
  int local_68;
  
  lVar7 = *param_1;
  uVar4 = FUN_015c8060(lVar7 + 0xa8);
  puVar2 = PTR_DAT_01997970;
  puVar1 = PTR_PTR_019971a8;
  if ((uVar4 & 1) == 0) {
    lVar5 = *(long *)(lVar7 + 0xb0);
    if (0 < (int)((ulong)(*(long *)(lVar7 + 0xb8) - lVar5) >> 3) * -0x11111111) {
      lVar8 = 0;
      lVar6 = 0;
      do {
        FUN_015c7b6c(auStack_80,lVar5 + lVar8,2);
        if (local_78 != 0) {
          if (*(int *)(local_78 + 0x90) == 2) {
            if ((*(uint *)(puVar1 + 0x10) & 0xe) != 0) {
                    /* try { // try from 007c00a8 to 007c00bf has its CatchHandler @ 007c0160 */
              FUN_006e48d0(puVar1,2,
                           "Not all frames initialized, but frame {} did. This is dangerous!",0x40,
                           lVar6);
            }
          }
          else if ((*(uint *)(puVar1 + 0x10) & 0xe) != 0) {
                    /* try { // try from 007c00c8 to 007c00df has its CatchHandler @ 007c0164 */
            FUN_006e48d0(puVar1,2,"Frame {} never initialized",0x1a,lVar6);
          }
          if (local_78 != 0) {
            FUN_0192a790(0xffffffff,puVar2 + (long)local_68 * 4);
          }
        }
        plVar3 = local_70;
        if ((local_70 != (long *)0x0) &&
           (lVar5 = FUN_0192a880(0xffffffffffffffff,local_70 + 1), lVar5 == 0)) {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          FUN_01910a4c(plVar3);
        }
        lVar5 = *(long *)(lVar7 + 0xb0);
        lVar6 = lVar6 + 1;
        lVar8 = lVar8 + 0x78;
      } while (lVar6 < (int)((ulong)(*(long *)(lVar7 + 0xb8) - lVar5) >> 3) * -0x11111111);
    }
    FUN_015c7f58(lVar7 + 0xa8);
  }
  FUN_007bf94c(lVar7 + 0xb0);
  *(undefined1 *)(lVar7 + 0xa8) = 0;
  return;
}


// ==== 007c01b8  FUN_007c01b8  size=168

void FUN_007c01b8(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  
  if (param_2 != param_1) {
    uVar1 = *param_2;
    if (uVar1 == 0) {
      uVar1 = *param_1;
      if (uVar1 != 0) {
        if (((uVar1 & 1) == 0) && (*(code **)(uVar1 & 0xfffffffffffffffe) != (code *)0x0)) {
          (**(code **)(uVar1 & 0xfffffffffffffffe))(param_1 + 1,param_1 + 1,2);
        }
        *param_1 = 0;
        return;
      }
    }
    else {
      *param_1 = uVar1;
      if ((uVar1 & 1) != 0) {
        uVar2 = param_2[2];
        uVar1 = param_2[1];
        param_1[3] = param_2[3];
        param_1[2] = uVar2;
        param_1[1] = uVar1;
        *param_2 = 0;
        return;
      }
                    /* try { // try from 007c01f0 to 007c022f has its CatchHandler @ 007c0260 */
      (**(code **)(uVar1 & 0xfffffffffffffffe))(param_2 + 1,param_1 + 1,1);
      *param_2 = 0;
    }
  }
  return;
}


// ==== 007cf51c  FUN_007cf51c  size=1496

void FUN_007cf51c(undefined8 param_1,undefined8 *param_2,undefined *param_3,undefined *param_4,
                 undefined *param_5,undefined *param_6)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long *plVar4;
  long *plVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined **ppuVar8;
  long lVar9;
  long lVar10;
  code *pcVar11;
  long *plVar12;
  undefined1 uVar13;
  undefined *puVar14;
  undefined1 local_1e0 [8];
  undefined8 local_1d8;
  undefined1 local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined *local_1a8;
  ulong local_1a0;
  long local_198;
  undefined1 local_190 [8];
  undefined8 local_188;
  undefined1 local_180;
  undefined8 local_178;
  long *local_170;
  long local_168;
  long *local_160;
  undefined *local_158;
  undefined *puStack_150;
  undefined *local_148;
  undefined *puStack_140;
  undefined *local_138;
  undefined1 local_130;
  long *local_128;
  ulong local_120;
  undefined1 auStack_118 [16];
  long *local_108;
  undefined8 local_100;
  long *local_f8;
  undefined *local_f0;
  undefined *puStack_e8;
  undefined *puStack_e0;
  undefined *puStack_d8;
  undefined *local_d0;
  undefined1 local_c8;
  long *local_c0;
  undefined **local_b0 [4];
  undefined ***local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999760,*(undefined8 *)(PTR_PTR_01999760 + 8),
                       "Executing import",0x10);
  }
  local_178 = *param_2;
  local_170 = (long *)param_2[1];
  local_168 = param_2[2];
  local_160 = (long *)param_2[3];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  local_190[0] = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)(param_2 + 4) = 0;
  local_188 = param_2[5];
  param_2[5] = 0;
  local_180 = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(param_2 + 6) = 0;
  local_b0[0] = &PTR_FUN_01934738;
                    /* try { // try from 007cf5d8 to 007cf5e7 has its CatchHandler @ 007cfbcc */
  local_90 = local_b0;
  FUN_007cfe00(&local_1a0,&local_178,local_b0);
  if (local_b0 == local_90) {
    pcVar11 = (code *)(*local_90)[4];
LAB_007cf60c:
    (*pcVar11)();
  }
  else if (local_90 != (undefined ***)0x0) {
    pcVar11 = (code *)(*local_90)[5];
    goto LAB_007cf60c;
  }
  local_1d8 = local_188;
  local_1e0[0] = local_190[0];
  local_1a8 = PTR_DAT_01997918 + 0x10;
  local_190[0] = 0;
  local_188 = 0;
  local_1d0 = local_180;
  local_180 = 0;
                    /* try { // try from 007cf644 to 007cf653 has its CatchHandler @ 007cfbc4 */
  FUN_007cffb4(&local_1c8,&local_1a8,local_1e0);
                    /* try { // try from 007cf654 to 007cf663 has its CatchHandler @ 007cfbbc */
  FUN_007d014c(&local_1b8,&local_1c8,&local_1a0);
  lVar10 = local_1b0;
  local_1b0 = 0;
  plVar12 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar12 == (long *)0x0) {
    uVar2 = 0;
    puVar14 = (undefined *)0x0;
  }
  else {
    uVar2 = (**(code **)(*plVar12 + 0x28))(plVar12);
    uVar2 = ~uVar2 & 1;
    uVar3 = (**(code **)(*plVar12 + 0x28))(plVar12);
    puVar14 = (undefined *)((ulong)plVar12 | (ulong)~uVar3 & 1);
  }
                    /* try { // try from 007cf6b4 to 007cf6bb has its CatchHandler @ 007cfbb4 */
  plVar4 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 007cf6c0 to 007cf6cb has its CatchHandler @ 007cfba4 */
  FUN_00fd852c(plVar4,1,2);
  *plVar4 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar10 == 0) {
                    /* try { // try from 007cfae4 to 007cfae7 has its CatchHandler @ 007cfc44 */
    FUN_006b48cc();
LAB_007cfae8:
                    /* try { // try from 007cfae8 to 007cfaeb has its CatchHandler @ 007cfb60 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 007cf6e0 to 007cf6eb has its CatchHandler @ 007cfc44 */
    FUN_00fd84d0(plVar4,lVar10);
    local_108 = plVar4;
                    /* try { // try from 007cf6f0 to 007cf6f7 has its CatchHandler @ 007cfb98 */
    plVar5 = (long *)FUN_00fd8478(lVar10);
    local_120 = 0;
    if (plVar5 == (long *)0x0) {
      local_120 = 0;
    }
    else {
      uVar3 = (**(code **)(*plVar5 + 0x28))(plVar5);
      local_120 = (ulong)plVar5 | (ulong)~uVar3 & 1;
    }
    FUN_00fd7768(auStack_118,&local_120);
    if (local_108 == (long *)0x0) goto LAB_007cfae8;
    FUN_00fd781c(local_108 + 0xb,auStack_118);
    FUN_00fd77b8(auStack_118);
    plVar5 = (long *)(local_120 & 0xfffffffffffffffc);
    if ((plVar5 != (long *)0x0) && (uVar7 = local_120 & 3, local_120 = 0, uVar7 == 0)) {
      (**(code **)(*plVar5 + 0x30))();
    }
    plVar5 = local_108;
    local_108 = (long *)0x0;
    local_130 = 1;
    local_158 = param_3;
    puStack_150 = param_5;
    local_148 = param_4;
    puStack_140 = param_6;
    local_138 = puVar14;
    local_128 = plVar4;
    if ((*(byte *)(lVar10 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 007cf7ac to 007cf7af has its CatchHandler @ 007cfc00 */
      puVar6 = (undefined8 *)FUN_01002a1c();
      local_100 = *puVar6;
      local_f8 = (long *)puVar6[1];
      if (local_f8 != (long *)0x0) {
        FUN_0192a820(1,local_f8 + 1);
      }
      plVar4 = local_128;
      local_c8 = 0;
      local_c0 = (long *)0x0;
      if (local_128 == (long *)0x0) {
        uVar13 = 0;
      }
      else {
        uVar7 = FUN_00fd844c(local_128);
        uVar13 = local_130;
        puVar14 = local_138;
        if ((uVar7 & 1) == 0) {
          local_138 = (undefined *)0x0;
          local_130 = 0;
          local_128 = (long *)0x0;
          local_d0 = puVar14;
          local_c8 = uVar13;
          puStack_e8 = puStack_150;
          local_f0 = local_158;
          puStack_d8 = puStack_140;
          puStack_e0 = local_148;
          local_c0 = plVar4;
          param_3 = puVar14;
        }
        else {
          uVar13 = 0;
          plVar4 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 007cf830 to 007cf837 has its CatchHandler @ 007cfb20 */
      ppuVar8 = (undefined **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar8 + 5) = 0;
      ppuVar8[6] = (undefined *)0x0;
      if ((plVar4 != (long *)0x0) && (uVar7 = FUN_00fd844c(plVar4), (uVar7 & 1) == 0)) {
        puVar14 = ppuVar8[6];
        local_d0 = (undefined *)0x0;
        ppuVar8[4] = param_3;
        local_c8 = 0;
        ppuVar8[1] = puStack_e8;
        *ppuVar8 = local_f0;
        ppuVar8[3] = puStack_d8;
        ppuVar8[2] = puStack_e0;
        local_c0 = (long *)0x0;
        if (puVar14 != (undefined *)0x0) {
          if (*(char *)(ppuVar8 + 5) == '\0') {
            FUN_00fd90b4();
            puVar14 = ppuVar8[6];
          }
                    /* try { // try from 007cf884 to 007cf887 has its CatchHandler @ 007cfaf4 */
          FUN_006bf548(puVar14);
        }
        *(undefined1 *)(ppuVar8 + 5) = uVar13;
        ppuVar8[6] = (undefined *)plVar4;
      }
      local_80 = FUN_007de180;
      local_78 = FUN_007e0464;
      local_b0[0] = ppuVar8;
      FUN_007de0e4(&local_f0);
                    /* try { // try from 007cf8b0 to 007cf8c3 has its CatchHandler @ 007cfb00 */
      FUN_00fd8658(lVar10,local_b0,&local_100,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,local_b0,0);
      }
      plVar4 = local_f8;
      if ((local_f8 != (long *)0x0) &&
         (lVar9 = FUN_0192a880(0xffffffffffffffff,local_f8 + 1), lVar9 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      FUN_007de0e4(&local_158);
                    /* try { // try from 007cf918 to 007cf91b has its CatchHandler @ 007cfafc */
      FUN_006b4a24(local_108);
      if (local_108 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar12 != (long *)0x0) && (uVar2 == 0)) {
        (**(code **)(*plVar12 + 0x30))(plVar12);
      }
      FUN_00fd90b4(lVar10);
      plVar12 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar12 != (long *)0x0) {
        uVar2 = (**(code **)(*plVar12 + 0x28))(plVar12);
        plVar12 = (long *)((ulong)plVar12 | (ulong)~uVar2 & 1);
      }
      if (plVar5 != (long *)0x0) {
        FUN_00fd90b4(plVar5);
      }
      if (((long *)((ulong)plVar12 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar12 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar12 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar12 != (long *)0x0) && (uVar7 = local_1b8 & 3, local_1b8 = 0, uVar7 == 0)) {
        (**(code **)(*plVar12 + 0x30))();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar12 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar12 != (long *)0x0) && (uVar7 = local_1c8 & 3, local_1c8 = 0, uVar7 == 0)) {
        (**(code **)(*plVar12 + 0x30))();
      }
      FUN_0072ac38(local_1e0);
      FUN_0068f824(&local_1a8);
      if (local_198 != 0) {
        FUN_00fd90b4();
        local_198 = 0;
      }
      plVar12 = (long *)(local_1a0 & 0xfffffffffffffffc);
      if ((plVar12 != (long *)0x0) && (uVar7 = local_1a0 & 3, local_1a0 = 0, uVar7 == 0)) {
        (**(code **)(*plVar12 + 0x30))();
      }
      FUN_0072ac38(local_190);
      plVar12 = local_160;
      local_160 = (long *)0x0;
      if (plVar12 != (long *)0x0) {
        (**(code **)(*plVar12 + 8))();
      }
                    /* try { // try from 007cfa70 to 007cfa73 has its CatchHandler @ 007cfaf8 */
      FUN_006b91d4(&local_178,local_168);
      if (local_168 != 0) {
        FUN_00fd90b4();
        local_168 = 0;
      }
      plVar12 = local_170;
      if ((local_170 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_170 + 1), lVar10 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_01910a4c(plVar12);
      }
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_007cfaf0;
    }
  }
                    /* try { // try from 007cfaec to 007cfaef has its CatchHandler @ 007cfc00 */
  FUN_006b6680();
LAB_007cfaf0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007cfe00  FUN_007cfe00  size=284

void FUN_007cfe00(undefined8 param_1,long param_2,long *param_3)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  code *pcVar4;
  ulong local_90;
  long local_88;
  long local_80 [2];
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_006a8494(&local_90,*(undefined8 *)(param_2 + 0x18),param_2 + 0x10);
  plVar3 = (long *)param_3[4];
  local_80[0] = param_2;
  if (plVar3 == (long *)0x0) {
    local_50 = (long *)0x0;
  }
  else if (param_3 == plVar3) {
    local_50 = alStack_70;
    (**(code **)(*plVar3 + 0x18))();
  }
  else {
                    /* try { // try from 007cfe54 to 007cfe7f has its CatchHandler @ 007cff1c */
    local_50 = (long *)(**(code **)(*plVar3 + 0x10))();
  }
                    /* try { // try from 007cfe80 to 007cfe93 has its CatchHandler @ 007cff2c */
  FUN_007d7c6c(param_1,&local_90,local_80);
  if (alStack_70 == local_50) {
    pcVar4 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_007cfec0;
    pcVar4 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar4)();
LAB_007cfec0:
  if (local_88 != 0) {
    FUN_00fd90b4();
    local_88 = 0;
  }
  plVar3 = (long *)(local_90 & 0xfffffffffffffffc);
  if ((plVar3 != (long *)0x0) && (uVar1 = local_90 & 3, local_90 = 0, uVar1 == 0)) {
    (**(code **)(*plVar3 + 0x30))();
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007cffb4  FUN_007cffb4  size=288

void FUN_007cffb4(ulong *param_1,long *param_2,undefined1 *param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 local_90 [8];
  undefined8 local_88;
  undefined1 local_80;
  ulong local_78;
  ulong local_70;
  undefined1 local_68;
  ulong local_60;
  int local_58 [2];
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_50[0] = *param_3;
  local_48 = *(undefined8 *)(param_3 + 8);
  local_40 = param_3[0x10];
  *param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  param_3[0x10] = 0;
  local_90[0] = 0;
  local_88 = 0;
  local_80 = 0;
  local_58[0] = 0;
  local_78 = local_78 & 0xffffffffffffff00;
  local_70 = 0;
  local_68 = 0;
  FUN_0072ac38(&local_78);
                    /* try { // try from 007d0030 to 007d003b has its CatchHandler @ 007d0104 */
  (**(code **)(*param_2 + 0x10))(&local_60,param_2);
                    /* try { // try from 007d003c to 007d004b has its CatchHandler @ 007d00d4 */
  FUN_007d9210(&local_78,&local_60,local_58);
  uVar4 = local_70;
  uVar2 = local_78;
  local_78 = 0;
  local_70 = 0;
  plVar1 = (long *)(local_60 & 0xfffffffffffffffc);
  *param_1 = uVar2;
  param_1[1] = uVar4;
  if ((plVar1 != (long *)0x0) && (uVar2 = local_60 & 3, local_60 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  if (local_58[0] == 0) {
    FUN_0072ac38(local_50);
  }
  else if (local_58[0] == 1) {
    FUN_018f5594(local_50);
  }
  FUN_0072ac38(local_90);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d014c  FUN_007d014c  size=92

void FUN_007d014c(undefined8 param_1,undefined8 param_2,long param_3)

{
  long local_28;
  long local_18;
  
  FUN_007ddd18(&local_18,param_3 + 8);
  local_28 = local_18;
                    /* try { // try from 007d0174 to 007d0183 has its CatchHandler @ 007d01ac */
  FUN_007da9e0(param_1,param_2,&local_28);
                    /* try { // try from 007d0188 to 007d018b has its CatchHandler @ 007d01a8 */
  FUN_007d9180(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 007d01e4  FUN_007d01e4  size=1456

void FUN_007d01e4(undefined8 param_1,undefined8 *param_2,undefined **param_3,undefined8 param_4)

{
  long lVar1;
  undefined1 uVar2;
  undefined ***pppuVar3;
  uint uVar4;
  uint uVar5;
  undefined ***pppuVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  code *pcVar12;
  long *plVar13;
  ulong uVar14;
  undefined1 local_1c8 [8];
  undefined8 local_1c0;
  undefined1 local_1b8;
  ulong local_1b0;
  long local_1a8;
  ulong local_1a0;
  long local_198;
  undefined *local_190;
  ulong local_188;
  long local_180;
  undefined1 local_178 [8];
  undefined8 local_170;
  undefined1 local_168;
  undefined8 local_160;
  long *local_158;
  long local_150;
  long *local_148;
  undefined8 local_140;
  undefined **local_138;
  undefined8 *puStack_130;
  ulong local_128;
  undefined1 local_120;
  undefined ***local_118;
  ulong local_110;
  undefined1 auStack_108 [16];
  undefined ***local_f8;
  undefined8 local_f0;
  long *local_e8;
  undefined **local_e0;
  undefined8 *puStack_d8;
  ulong local_d0;
  undefined1 local_c8;
  undefined ***local_c0;
  undefined **local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  undefined ***local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_140 = param_4;
  if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999760,*(undefined8 *)(PTR_PTR_01999760 + 8),
                       "Executing a full map import",0x1b);
  }
  local_160 = *param_2;
  local_158 = (long *)param_2[1];
  local_150 = param_2[2];
  local_148 = (long *)param_2[3];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  local_178[0] = *(undefined1 *)(param_2 + 4);
  *(undefined1 *)(param_2 + 4) = 0;
  local_170 = param_2[5];
  param_2[5] = 0;
  local_168 = *(undefined1 *)(param_2 + 6);
  *(undefined1 *)(param_2 + 6) = 0;
  local_b0 = &PTR_FUN_01934958;
                    /* try { // try from 007d0298 to 007d02a7 has its CatchHandler @ 007d0858 */
  local_90 = &local_b0;
  FUN_007cfe00(&local_188,&local_160,&local_b0);
  if (&local_b0 == local_90) {
    pcVar12 = (code *)(*local_90)[4];
LAB_007d02cc:
    (*pcVar12)();
  }
  else if (local_90 != (undefined ***)0x0) {
    pcVar12 = (code *)(*local_90)[5];
    goto LAB_007d02cc;
  }
  local_1c0 = local_170;
  local_1c8[0] = local_178[0];
  local_190 = PTR_DAT_01997918 + 0x10;
  local_178[0] = 0;
  local_170 = 0;
  local_1b8 = local_168;
  local_168 = 0;
                    /* try { // try from 007d0304 to 007d0313 has its CatchHandler @ 007d0850 */
  FUN_007d0a8c(&local_1b0,&local_190,local_1c8);
                    /* try { // try from 007d0314 to 007d0323 has its CatchHandler @ 007d0848 */
  FUN_007d0c24(&local_1a0,&local_1b0,&local_188);
  lVar11 = local_198;
  local_198 = 0;
  plVar13 = (long *)(local_1a0 & 0xfffffffffffffffc);
  if (plVar13 == (long *)0x0) {
    uVar4 = 0;
    uVar14 = 0;
  }
  else {
    uVar4 = (**(code **)(*plVar13 + 0x28))(plVar13);
    uVar4 = ~uVar4 & 1;
    uVar5 = (**(code **)(*plVar13 + 0x28))(plVar13);
    uVar14 = (ulong)plVar13 | (ulong)~uVar5 & 1;
  }
                    /* try { // try from 007d0374 to 007d037b has its CatchHandler @ 007d0840 */
  pppuVar6 = (undefined ***)FUN_0068b3fc(0xa0);
                    /* try { // try from 007d0380 to 007d038b has its CatchHandler @ 007d0830 */
  FUN_00fd852c(pppuVar6,1,2);
  *pppuVar6 = (undefined **)(PTR_DAT_01997920 + 0x10);
  if (lVar11 == 0) {
                    /* try { // try from 007d0784 to 007d0787 has its CatchHandler @ 007d08d0 */
    FUN_006b48cc();
LAB_007d0788:
                    /* try { // try from 007d0788 to 007d078b has its CatchHandler @ 007d07ec */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 007d03a0 to 007d03ab has its CatchHandler @ 007d08d0 */
    FUN_00fd84d0(pppuVar6,lVar11);
    local_f8 = pppuVar6;
                    /* try { // try from 007d03b0 to 007d03b7 has its CatchHandler @ 007d0824 */
    plVar7 = (long *)FUN_00fd8478(lVar11);
    local_110 = 0;
    if (plVar7 == (long *)0x0) {
      local_110 = 0;
    }
    else {
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_110 = (ulong)plVar7 | (ulong)~uVar5 & 1;
    }
    FUN_00fd7768(auStack_108,&local_110);
    if (local_f8 == (undefined ***)0x0) goto LAB_007d0788;
    FUN_00fd781c(local_f8 + 0xb,auStack_108);
    FUN_00fd77b8(auStack_108);
    plVar7 = (long *)(local_110 & 0xfffffffffffffffc);
    if ((plVar7 != (long *)0x0) && (uVar9 = local_110 & 3, local_110 = 0, uVar9 == 0)) {
      (**(code **)(*plVar7 + 0x30))();
    }
    pppuVar3 = local_f8;
    puStack_130 = &local_140;
    local_f8 = (undefined ***)0x0;
    local_120 = 1;
    local_138 = param_3;
    local_128 = uVar14;
    local_118 = pppuVar6;
    if ((*(byte *)(lVar11 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 007d046c to 007d046f has its CatchHandler @ 007d088c */
      puVar8 = (undefined8 *)FUN_01002a1c();
      local_f0 = *puVar8;
      local_e8 = (long *)puVar8[1];
      if (local_e8 != (long *)0x0) {
        FUN_0192a820(1,local_e8 + 1);
      }
      pppuVar6 = local_118;
      local_c8 = 0;
      local_c0 = (undefined ***)0x0;
      if (local_118 == (undefined ***)0x0) {
        local_98 = 0;
        local_90 = (undefined ***)0x0;
      }
      else {
        uVar9 = FUN_00fd844c(local_118);
        uVar2 = local_120;
        uVar14 = local_128;
        if ((uVar9 & 1) == 0) {
          local_128 = 0;
          local_120 = 0;
          local_118 = (undefined ***)0x0;
          puStack_d8 = puStack_130;
          local_e0 = local_138;
          local_d0 = uVar14;
          local_c8 = uVar2;
          local_c0 = pppuVar6;
          local_98 = 0;
          local_90 = (undefined ***)0x0;
          if (pppuVar6 != (undefined ***)0x0) {
            uVar2 = local_c8;
            local_118 = (undefined ***)0x0;
            local_120 = 0;
            local_128 = 0;
            local_90 = (undefined ***)0x0;
            local_98 = 0;
            uVar9 = FUN_00fd844c(pppuVar6);
            if ((uVar9 & 1) == 0) {
              local_d0 = 0;
              local_c8 = 0;
              local_c0 = (undefined ***)0x0;
              puStack_a8 = puStack_d8;
              local_b0 = local_e0;
              local_90 = pppuVar6;
              local_a0 = uVar14;
              local_98 = uVar2;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (undefined ***)0x0;
        }
      }
      local_80 = FUN_007e4514;
      local_78 = FUN_007e4dbc;
      FUN_007e4478(&local_e0);
                    /* try { // try from 007d0550 to 007d0563 has its CatchHandler @ 007d079c */
      FUN_00fd8658(lVar11,&local_b0,&local_f0,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar7 = local_e8;
      if ((local_e8 != (long *)0x0) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar10 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_01910a4c(plVar7);
      }
      FUN_007e4478(&local_138);
                    /* try { // try from 007d05b8 to 007d05bb has its CatchHandler @ 007d0798 */
      FUN_006b4a24(local_f8);
      if (local_f8 != (undefined ***)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar13 != (long *)0x0) && (uVar4 == 0)) {
        (**(code **)(*plVar13 + 0x30))(plVar13);
      }
      FUN_00fd90b4(lVar11);
      plVar13 = (long *)(local_1a0 & 0xfffffffffffffffc);
      if (plVar13 != (long *)0x0) {
        uVar4 = (**(code **)(*plVar13 + 0x28))(plVar13);
        plVar13 = (long *)((ulong)plVar13 | (ulong)~uVar4 & 1);
      }
      if (pppuVar3 != (undefined ***)0x0) {
        FUN_00fd90b4(pppuVar3);
      }
      if (((long *)((ulong)plVar13 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar13 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar13 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_198 != 0) {
        FUN_00fd90b4();
        local_198 = 0;
      }
      plVar13 = (long *)(local_1a0 & 0xfffffffffffffffc);
      if ((plVar13 != (long *)0x0) && (uVar14 = local_1a0 & 3, local_1a0 = 0, uVar14 == 0)) {
        (**(code **)(*plVar13 + 0x30))();
      }
      if (local_1a8 != 0) {
        FUN_00fd90b4();
        local_1a8 = 0;
      }
      plVar13 = (long *)(local_1b0 & 0xfffffffffffffffc);
      if ((plVar13 != (long *)0x0) && (uVar14 = local_1b0 & 3, local_1b0 = 0, uVar14 == 0)) {
        (**(code **)(*plVar13 + 0x30))();
      }
      FUN_0072b39c(local_1c8);
      FUN_0068f824(&local_190);
      if (local_180 != 0) {
        FUN_00fd90b4();
        local_180 = 0;
      }
      plVar13 = (long *)(local_188 & 0xfffffffffffffffc);
      if ((plVar13 != (long *)0x0) && (uVar14 = local_188 & 3, local_188 = 0, uVar14 == 0)) {
        (**(code **)(*plVar13 + 0x30))();
      }
      FUN_0072b39c(local_178);
      plVar13 = local_148;
      local_148 = (long *)0x0;
      if (plVar13 != (long *)0x0) {
        (**(code **)(*plVar13 + 8))();
      }
                    /* try { // try from 007d0710 to 007d0713 has its CatchHandler @ 007d0794 */
      FUN_006b91d4(&local_160,local_150);
      if (local_150 != 0) {
        FUN_00fd90b4();
        local_150 = 0;
      }
      plVar13 = local_158;
      if ((local_158 != (long *)0x0) &&
         (lVar11 = FUN_0192a880(0xffffffffffffffff,local_158 + 1), lVar11 == 0)) {
        (**(code **)(*plVar13 + 0x10))(plVar13);
        FUN_01910a4c(plVar13);
      }
      if (*(long *)(lVar1 + 0x28) == local_68) {
        return;
      }
      goto LAB_007d0790;
    }
  }
                    /* try { // try from 007d078c to 007d078f has its CatchHandler @ 007d088c */
  FUN_006b6680();
LAB_007d0790:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d0a8c  FUN_007d0a8c  size=288

void FUN_007d0a8c(ulong *param_1,long *param_2,undefined1 *param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined1 local_90 [8];
  undefined8 local_88;
  undefined1 local_80;
  ulong local_78;
  ulong local_70;
  undefined1 local_68;
  ulong local_60;
  int local_58 [2];
  undefined1 local_50 [8];
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_50[0] = *param_3;
  local_48 = *(undefined8 *)(param_3 + 8);
  local_40 = param_3[0x10];
  *param_3 = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  param_3[0x10] = 0;
  local_90[0] = 0;
  local_88 = 0;
  local_80 = 0;
  local_58[0] = 0;
  local_78 = local_78 & 0xffffffffffffff00;
  local_70 = 0;
  local_68 = 0;
  FUN_0072b39c(&local_78);
                    /* try { // try from 007d0b08 to 007d0b13 has its CatchHandler @ 007d0bdc */
  (**(code **)(*param_2 + 0x10))(&local_60,param_2);
                    /* try { // try from 007d0b14 to 007d0b23 has its CatchHandler @ 007d0bac */
  FUN_007d9964(&local_78,&local_60,local_58);
  uVar4 = local_70;
  uVar2 = local_78;
  local_78 = 0;
  local_70 = 0;
  plVar1 = (long *)(local_60 & 0xfffffffffffffffc);
  *param_1 = uVar2;
  param_1[1] = uVar4;
  if ((plVar1 != (long *)0x0) && (uVar2 = local_60 & 3, local_60 = 0, uVar2 == 0)) {
    (**(code **)(*plVar1 + 0x30))();
  }
  if (local_58[0] == 0) {
    FUN_0072b39c(local_50);
  }
  else if (local_58[0] == 1) {
    FUN_018f5594(local_50);
  }
  FUN_0072b39c(local_90);
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d0c24  FUN_007d0c24  size=92

void FUN_007d0c24(undefined8 param_1,undefined8 param_2,long param_3)

{
  long local_28;
  long local_18;
  
  FUN_007ddd18(&local_18,param_3 + 8);
  local_28 = local_18;
                    /* try { // try from 007d0c4c to 007d0c5b has its CatchHandler @ 007d0c84 */
  FUN_007e1140(param_1,param_2,&local_28);
                    /* try { // try from 007d0c60 to 007d0c63 has its CatchHandler @ 007d0c80 */
  FUN_007d9180(local_28);
  if (local_28 != 0) {
    FUN_00fd90b4();
  }
  return;
}


// ==== 007d0cbc  FUN_007d0cbc  size=2680

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d0cbc(undefined8 param_1,undefined8 *param_2,long *param_3,undefined8 *param_4,
                 long param_5,undefined8 param_6)

{
  long *plVar1;
  char *pcVar2;
  bool bVar3;
  ulong uVar4;
  size_t __n;
  long lVar5;
  undefined *puVar6;
  char *pcVar7;
  void *__src;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  char *pcVar11;
  ulong uVar12;
  undefined4 *puVar13;
  int *piVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  char *local_290;
  char *local_288;
  undefined8 uStack_280;
  int local_278;
  char *local_270;
  char *pcStack_268;
  char *pcStack_260;
  long local_258;
  char *pcStack_250;
  undefined8 local_240;
  int local_238;
  int iStack_234;
  undefined *local_230;
  long lStack_228;
  void **local_190;
  void *local_180;
  void *local_178;
  undefined8 local_170;
  long *local_168;
  long *local_160;
  long *local_158;
  undefined8 local_150;
  long *local_148;
  undefined1 local_140 [8];
  undefined8 local_138;
  undefined1 local_130;
  char local_128;
  undefined8 local_120;
  long *local_118;
  long *plStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined1 local_f0 [8];
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_d8;
  char *local_d0;
  undefined8 local_c8;
  long local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  long local_68;
  
  puVar6 = PTR_PTR_01999760;
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar9 = *(uint *)(PTR_PTR_01999760 + 0x10) & 0xf;
  if (2 < uVar9) {
    uVar22 = 7;
    pcVar11 = "without";
    if (param_5 != 0) {
      uVar22 = 4;
      pcVar11 = "with";
    }
    FUN_0069cf20(PTR_PTR_01999760,3,"Executing export, {} extra keypoints from Keypoint Cache",0x38,
                 pcVar11,uVar22);
    uVar9 = *(uint *)(puVar6 + 0x10) & 0xf;
  }
  local_150 = *param_2;
  local_148 = (long *)param_2[1];
  local_140[0] = *(undefined1 *)(param_2 + 2);
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  local_138 = param_2[3];
  param_2[3] = 0;
  local_130 = *(undefined1 *)(param_2 + 4);
  local_128 = *(char *)(param_2 + 5);
  *(undefined1 *)(param_2 + 4) = 0;
  local_120 = param_2[6];
  plStack_110 = (long *)param_2[8];
  local_118 = (long *)param_2[7];
  local_108 = param_2[9];
  uStack_f8 = param_2[0xb];
  local_100 = param_2[10];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  local_f0[0] = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)(param_2 + 0xc) = 0;
  local_e8 = param_2[0xd];
  param_2[0xd] = 0;
  local_e0 = *(undefined1 *)(param_2 + 0xe);
  *(undefined1 *)(param_2 + 0xe) = 0;
  if ((2 < uVar9) &&
     (uStack_f8._5_1_ = (char)((ulong)uStack_f8 >> 0x28), bVar3 = uStack_f8._5_1_ != '\0', bVar3)) {
                    /* try { // try from 007d0df0 to 007d0e03 has its CatchHandler @ 007d1754 */
    thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                       "Executing export in minimal mode",0x20);
  }
                    /* try { // try from 007d0e10 to 007d0e2b has its CatchHandler @ 007d192c */
  (**(code **)(*(long *)*param_4 + 0xf8))((long *)*param_4,param_3);
  (**(code **)(*(long *)*param_4 + 0x100))((long *)*param_4,param_3);
  local_168 = (long *)0x0;
  local_160 = (long *)0x0;
  local_158 = (long *)0x0;
  if (local_118 != plStack_110) {
    plVar17 = plStack_110 + -2;
    lStack_228 = local_118[1];
    local_230 = (undefined *)*local_118;
    plVar18 = local_118;
                    /* try { // try from 007d0e88 to 007d0e93 has its CatchHandler @ 007d1934 */
    while (FUN_00732258(&local_168,&local_230), plVar16 = plVar18, plVar17 != plVar18) {
      while( true ) {
        plVar18 = plVar16 + 2;
        lStack_228 = plVar16[3];
        local_230 = (undefined *)*plVar18;
        if (local_158 <= local_160) break;
        plVar1 = local_160 + 2;
        local_160[1] = lStack_228;
        *local_160 = (long)local_230;
        plVar16 = plVar18;
        local_160 = plVar1;
        if (plVar17 == plVar18) goto LAB_007d0eac;
      }
    }
  }
LAB_007d0eac:
  plVar17 = local_160;
  plVar18 = local_168;
                    /* try { // try from 007d0eac to 007d0ed3 has its CatchHandler @ 007d1924 */
  uVar10 = FUN_016ec6a0();
  if ((uVar10 & 1) == 0) {
    FUN_007e6544(plVar18,plVar17,&local_230);
  }
  else {
    FUN_007e4fb0(plVar18,plVar17);
  }
  plVar18 = local_168;
  if (local_168 != local_160) {
    plVar17 = local_168;
    do {
      plVar18 = plVar17;
      if (local_160 + -2 == plVar18) goto LAB_007d0f78;
      plVar17 = plVar18 + 2;
    } while ((*plVar18 != plVar18[2]) || (plVar18[1] != plVar18[3]));
  }
  if (plVar18 != local_160) {
    plVar17 = plVar18 + 4;
    for (; plVar17 != local_160; plVar17 = plVar17 + 2) {
      if ((*plVar18 != *plVar17) || (plVar16 = plVar18, plVar18[1] != plVar17[1])) {
        lVar15 = *plVar17;
        plVar16 = plVar18 + 2;
        plVar18[3] = plVar17[1];
        plVar18[2] = lVar15;
      }
      plVar18 = plVar16;
    }
    if (plVar18 + 2 != local_160) {
      local_160 = plVar18 + 2;
    }
  }
LAB_007d0f78:
  local_180 = (void *)0x0;
  local_178 = (void *)0x0;
  local_170 = 0;
                    /* try { // try from 007d0f80 to 007d0f87 has its CatchHandler @ 007d1904 */
  FUN_00a71a9c(&local_230);
  local_190 = &local_180;
  local_230 = PTR_DAT_01999770 + 0x10;
  if (uStack_f8._5_1_ == '\0') {
    local_270 = (char *)0x0;
    pcStack_268 = (char *)0x0;
    if (local_118 == plStack_110) {
      if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 007d1004 to 007d1017 has its CatchHandler @ 007d173c */
        thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                           "No anchors were requested for export!",0x25);
      }
    }
    else {
      pcStack_268 = (char *)local_118[1];
      local_270 = (char *)*local_118;
    }
                    /* try { // try from 007d1018 to 007d103b has its CatchHandler @ 007d1790 */
    FUN_00cb7eb8(&local_238,param_3,&local_270);
    uVar10 = (**(code **)(*param_3 + 0x30))(param_3,&local_238);
    uVar9 = (uint)uVar10;
    if (((((int)uVar9 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar9)) ||
        ((*(ulong *)(param_3[4] + (ulong)(uVar9 >> 6) * 8) >> (uVar10 & 0x3f) & 1) == 0)) ||
       (*(int *)(param_3[8] + (long)local_238 * 4) != iStack_234)) {
      if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 007d1184 to 007d119f has its CatchHandler @ 007d174c */
        FUN_007367c0(PTR_PTR_01999760,1,"Base anchor {} did not exist",0x1c,local_270,pcStack_268);
      }
      uVar10 = 0;
    }
    else {
                    /* try { // try from 007d1080 to 007d10d7 has its CatchHandler @ 007d1744 */
      iVar8 = (**(code **)(*param_3 + 0x30))(param_3,&local_238);
      iVar8 = (**(code **)(param_3[0x3c] + 0x30))
                        (param_3 + 0x3c,param_3[0x14] + (long)iVar8 * 0xd0 + 0x80);
      iVar8 = (**(code **)(param_3[0x56] + 0x30))
                        (param_3 + 0x56,param_3[0x52] + (long)iVar8 * 0x150 + 0x70);
      local_240 = *(undefined8 *)(param_3[0x6c] + (long)iVar8 * 0xc0 + 0x80);
      lVar15 = (long)local_160 - (long)local_168;
      local_d8 = (long *)((ulong)local_d8._4_4_ << 0x20);
      local_d0 = (char *)0x0;
      local_c8 = (char *)((ulong)local_c8._4_4_ << 0x20);
      local_c0 = 0;
      uStack_b8 = (char *)((ulong)uStack_b8._4_4_ << 0x20);
      local_b0 = 0;
      local_a8 = 0;
      local_a0 = 0;
      local_98 = 0;
      local_90 = 0;
      local_88 = 0;
      local_80 = 0;
      local_78 = 0;
      local_70 = 0;
      if ((lVar15 == -0x10) || ((local_168 == (long *)0x0 && (lVar15 != 0)))) goto LAB_007d1708;
                    /* try { // try from 007d1140 to 007d116f has its CatchHandler @ 007d1734 */
      uVar10 = FUN_00b3afec(&local_230,param_3,&local_240,0,&local_d8,lVar15 >> 4,local_168,1,0,
                            param_5,param_6);
      uVar10 = uVar10 & 0xffffffff;
      FUN_00ec16c4(&local_d8);
    }
  }
  else {
    lVar15 = (long)local_160 - (long)local_168;
    if ((lVar15 == -0x10) || ((local_168 == (long *)0x0 && (lVar15 != 0)))) goto LAB_007d1708;
                    /* try { // try from 007d0fc4 to 007d0fcf has its CatchHandler @ 007d1784 */
    uVar10 = FUN_0099ed84(&local_230,param_3,lVar15 >> 4);
    uVar10 = uVar10 & 0xffffffff;
  }
  __src = local_180;
  local_270 = (char *)0x0;
  pcStack_268 = (char *)0x0;
  pcStack_260 = (char *)0x0;
  __n = (long)local_178 - (long)local_180;
  if (__n == 0) {
    pcVar11 = (char *)0x0;
    local_258 = 0;
  }
  else {
    if ((long)__n < 0) {
                    /* try { // try from 007d1728 to 007d172f has its CatchHandler @ 007d190c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_270);
    }
                    /* try { // try from 007d11bc to 007d11c3 has its CatchHandler @ 007d190c */
    pcVar11 = (char *)FUN_0068b3fc(__n);
    pcVar2 = pcVar11 + __n;
    local_270 = pcVar11;
    pcStack_268 = pcVar11;
    pcStack_260 = pcVar2;
    memcpy(pcVar11,__src,__n);
    local_258 = (long)pcVar2 - (long)pcVar11;
    pcStack_268 = pcVar2;
    if (local_258 == -1) goto LAB_007d1708;
  }
  pcVar7 = pcStack_260;
  pcVar2 = pcStack_268;
  if ((pcVar11 == (char *)0x0) && (pcStack_250 = (char *)0x0, local_258 != 0)) {
LAB_007d1708:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  pcStack_250 = pcVar11;
  if (local_128 != '\0') {
                    /* try { // try from 007d170c to 007d1727 has its CatchHandler @ 007d19e0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!closed_","Tried to send data after the producer has been closed.",0x36);
  }
  pcStack_268 = (char *)0x0;
  pcStack_260 = (char *)0x0;
  local_270 = (char *)0x0;
  local_c8 = pcVar7;
  local_c0 = local_258;
                    /* try { // try from 007d1244 to 007d124b has its CatchHandler @ 007d18e8 */
  local_d8 = (long *)pcVar11;
  local_d0 = pcVar2;
  uStack_b8 = pcVar11;
  FUN_007b9768(local_150,&local_d8);
  if (local_d8 != (long *)0x0) {
    local_d0 = (char *)local_d8;
    free(local_d8);
  }
  if (local_270 != (char *)0x0) {
    pcStack_268 = local_270;
    free(local_270);
  }
  local_270 = (char *)0x0;
  pcStack_268 = (char *)0x0;
  pcStack_260 = (char *)0x0;
  local_d0 = (char *)0x0;
  local_c8 = (char *)0x0;
  local_d8 = (long *)CONCAT71(local_d8._1_7_,1);
  local_c0 = CONCAT44(local_c0._4_4_,0xfffffffa);
  if ((long)plStack_110 - (long)local_118 != 0) {
                    /* try { // try from 007d1298 to 007d12a3 has its CatchHandler @ 007d1780 */
    FUN_007e7588(&local_270,(long)plStack_110 - (long)local_118 >> 4,&local_d8);
  }
  if (plStack_110 != local_118) {
    lVar19 = 0;
    lVar15 = 0;
    uVar20 = 0;
    puVar21 = (undefined8 *)((ulong)&local_d8 | 7);
    do {
      if ((uVar10 & 1) == 0) {
        uVar23 = ((undefined8 *)((long)local_118 + lVar19))[1];
        uVar22 = *(undefined8 *)((long)local_118 + lVar19);
        puVar21[1] = uVar23;
        *puVar21 = uVar22;
        pcVar11 = local_270 + lVar15;
        *(undefined8 *)(pcVar11 + 0x10) = uVar23;
        *(undefined8 *)(pcVar11 + 8) = uVar22;
        if (*pcVar11 == '\0') {
          *pcVar11 = '\x01';
        }
        pcVar11[0x18] = -1;
        pcVar11[0x19] = -1;
        pcVar11[0x1a] = -1;
        pcVar11[0x1b] = -1;
      }
      else {
        uVar12 = *(ulong *)((long)local_118 + lVar19);
        uVar4 = ((ulong *)((long)local_118 + lVar19))[1];
        if (uVar12 == 0 && uVar4 == 0) {
          uVar23 = ((undefined8 *)((long)local_118 + lVar19))[1];
          uVar22 = *(undefined8 *)((long)local_118 + lVar19);
          puVar21[1] = uVar23;
          *puVar21 = uVar22;
          pcVar11 = local_270 + lVar15;
          *(undefined8 *)(pcVar11 + 0x10) = uVar23;
          *(undefined8 *)(pcVar11 + 8) = uVar22;
          if (*pcVar11 == '\0') {
            *pcVar11 = '\x01';
          }
          pcVar11[0x18] = -6;
          pcVar11[0x19] = -1;
          pcVar11[0x1a] = -1;
          pcVar11[0x1b] = -1;
        }
        else {
                    /* try { // try from 007d132c to 007d134f has its CatchHandler @ 007d193c */
          local_d8 = (long *)uVar12;
          local_d0 = (char *)uVar4;
          FUN_00cb7eb8(&local_238,param_3,&local_d8);
          uVar12 = (**(code **)(*param_3 + 0x30))(param_3,&local_238);
          uVar9 = (uint)uVar12;
          if (((((int)uVar9 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar9)) ||
              ((*(ulong *)(param_3[4] + (ulong)(uVar9 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)) ||
             (*(int *)(param_3[8] + (long)local_238 * 4) != iStack_234)) {
            uVar23 = ((undefined8 *)((long)local_118 + lVar19))[1];
            uVar22 = *(undefined8 *)((long)local_118 + lVar19);
            pcVar11 = local_270 + lVar15;
            puVar21[1] = uVar23;
            *puVar21 = uVar22;
            *(undefined8 *)(pcVar11 + 0x10) = uVar23;
            *(undefined8 *)(pcVar11 + 8) = uVar22;
            if (*pcVar11 == '\0') {
              local_270[lVar15] = '\x01';
            }
            pcVar11[0x18] = -5;
            pcVar11[0x19] = -1;
            pcVar11[0x1a] = -1;
            pcVar11[0x1b] = -1;
          }
          else {
            uVar23 = ((undefined8 *)((long)local_118 + lVar19))[1];
            uVar22 = *(undefined8 *)((long)local_118 + lVar19);
            pcVar11 = local_270 + lVar15;
            puVar21[1] = uVar23;
            *puVar21 = uVar22;
            *(undefined8 *)(pcVar11 + 0x10) = uVar23;
            *(undefined8 *)(pcVar11 + 8) = uVar22;
            if (*pcVar11 == '\0') {
              local_270[lVar15] = '\x01';
            }
            pcVar11[0x18] = '\0';
            pcVar11[0x19] = '\0';
            pcVar11[0x1a] = '\0';
            pcVar11[0x1b] = '\0';
          }
        }
      }
      uVar20 = uVar20 + 1;
      lVar15 = lVar15 + 0x20;
      lVar19 = lVar19 + 0x10;
    } while (uVar20 < (ulong)((long)plStack_110 - (long)local_118 >> 4));
  }
  pcVar2 = pcStack_268;
  pcVar11 = local_270;
  plVar18 = *(long **)PTR_DAT_01997910;
  if (plVar18 != (long *)0x0) {
                    /* try { // try from 007d1428 to 007d142f has its CatchHandler @ 007d177c */
    local_d8 = (long *)FUN_0068b3fc(0x30);
    *(undefined4 *)(local_d8 + 1) = 1;
    local_d8[2] = (long)"AnchorExport";
    puVar6 = PTR_DAT_01999778;
    lVar19 = _UNK_00411d58;
    lVar15 = _DAT_00411d50;
    *(int *)(local_d8 + 5) = (int)((ulong)((long)pcVar2 - (long)pcVar11) >> 5);
    *local_d8 = (long)(puVar6 + 0x10);
    local_d8[4] = lVar19;
    local_d8[3] = lVar15;
                    /* try { // try from 007d1478 to 007d1483 has its CatchHandler @ 007d175c */
    (**(code **)(*plVar18 + 0x120))(plVar18,&local_d8);
    plVar18 = local_d8;
    local_d8 = (long *)0x0;
    if (plVar18 != (long *)0x0) {
      (**(code **)(*plVar18 + 8))();
    }
  }
  if (local_128 == '\0') {
    local_d8 = (long *)((ulong)local_d8 & 0xffffffffffffff00);
                    /* try { // try from 007d14a8 to 007d14cb has its CatchHandler @ 007d178c */
    puVar13 = (undefined4 *)FUN_01765d64();
    local_d8 = (long *)CONCAT44(*puVar13,(undefined4)local_d8);
    local_d8 = (long *)CONCAT71(local_d8._1_7_,1);
    FUN_0072864c(local_140,&local_d8);
    local_128 = '\x01';
  }
  pcVar7 = pcStack_260;
  pcVar2 = pcStack_268;
  pcVar11 = local_270;
  local_270 = (char *)0x0;
  pcStack_268 = (char *)0x0;
  pcStack_260 = (char *)0x0;
  local_290 = (char *)((ulong)local_290 & 0xffffffffffffff00);
                    /* try { // try from 007d14e8 to 007d14eb has its CatchHandler @ 007d1844 */
  piVar14 = (int *)FUN_01765d64();
  local_278 = *piVar14;
  local_290 = pcVar11;
  uStack_280 = pcVar7;
  local_288 = pcVar2;
                    /* try { // try from 007d1508 to 007d1513 has its CatchHandler @ 007d1798 */
  FUN_007b6d20(local_f0,&local_290);
  if ((local_278 == 0) && (local_290 != (char *)0x0)) {
    if ((long)local_288 - (long)local_290 != 0) {
      uVar10 = ((long)local_288 - (long)local_290) - 0x20U >> 5;
      if (uVar10 != 0) {
        uVar10 = uVar10 + 1;
        uVar12 = uVar10 & 0xffffffffffffffe;
        pcVar11 = local_288 + -0x20;
        uVar20 = uVar12;
        do {
          if (*pcVar11 != '\0') {
            *pcVar11 = '\0';
          }
          if (pcVar11[-0x20] != '\0') {
            pcVar11[-0x20] = '\0';
          }
          uVar20 = uVar20 - 2;
          pcVar11 = pcVar11 + -0x40;
        } while (uVar20 != 0);
        local_288 = local_288 + uVar12 * -0x20;
        if (uVar10 == uVar12) goto LAB_007d158c;
      }
      do {
        pcVar11 = local_288 + -0x20;
        if (*pcVar11 != '\0') {
          local_288[-0x20] = '\0';
        }
        local_288 = pcVar11;
      } while (local_290 != pcVar11);
    }
LAB_007d158c:
    local_288 = local_290;
    free(local_290);
  }
  if (local_270 == (char *)0x0) goto LAB_007d160c;
  if ((long)pcStack_268 - (long)local_270 != 0) {
    uVar10 = ((long)pcStack_268 - (long)local_270) - 0x20U >> 5;
    if (uVar10 != 0) {
      uVar10 = uVar10 + 1;
      uVar12 = uVar10 & 0xffffffffffffffe;
      pcVar11 = pcStack_268 + -0x20;
      uVar20 = uVar12;
      do {
        if (*pcVar11 != '\0') {
          *pcVar11 = '\0';
        }
        if (pcVar11[-0x20] != '\0') {
          pcVar11[-0x20] = '\0';
        }
        uVar20 = uVar20 - 2;
        pcVar11 = pcVar11 + -0x40;
      } while (uVar20 != 0);
      pcStack_268 = pcStack_268 + uVar12 * -0x20;
      if (uVar10 == uVar12) goto LAB_007d1604;
    }
    do {
      pcVar11 = pcStack_268 + -0x20;
      if (*pcVar11 != '\0') {
        pcStack_268[-0x20] = '\0';
      }
      pcStack_268 = pcVar11;
    } while (local_270 != pcVar11);
  }
LAB_007d1604:
  pcStack_268 = local_270;
  free(local_270);
LAB_007d160c:
  FUN_00a71c34(&local_230);
  if (local_180 != (void *)0x0) {
    local_178 = local_180;
    free(local_180);
  }
  if (local_168 != (long *)0x0) {
    local_160 = local_168;
    free(local_168);
  }
  FUN_0072fe0c(local_f0);
  if (local_118 != (long *)0x0) {
    plStack_110 = local_118;
    free(local_118);
  }
  FUN_0072b6f4(local_140);
  plVar18 = local_148;
  if ((local_148 != (long *)0x0) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_148 + 1), lVar15 == 0)) {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    FUN_01910a4c(plVar18);
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d1a78  FUN_007d1a78  size=2660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d1a78(undefined8 param_1,long *param_2,long *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  undefined1 auVar15 [16];
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  double dVar23;
  undefined8 local_730;
  ulong uStack_728;
  int local_718;
  int iStack_714;
  undefined8 local_710;
  int local_708;
  int iStack_704;
  undefined8 local_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  float local_6e8;
  int local_6d8;
  int iStack_6d4;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 local_6c0;
  float fStack_6b8;
  float fStack_6b4;
  undefined8 local_6b0;
  float local_6a8;
  int local_698;
  int iStack_694;
  undefined *local_690;
  ulong uStack_688;
  char local_680 [16];
  undefined8 local_670;
  undefined *local_668;
  ulong uStack_660;
  char local_650;
  undefined4 local_610;
  int local_600;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined *puStack_5e0;
  ulong uStack_5d8;
  char local_5d0 [16];
  undefined8 local_5c0;
  undefined *local_5b8;
  ulong uStack_5b0;
  char local_5a0;
  undefined8 local_590;
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined4 local_568;
  undefined4 local_560;
  int local_550;
  undefined *local_540;
  undefined7 uStack_538;
  undefined1 uStack_531;
  undefined7 uStack_530;
  undefined8 uStack_529;
  undefined *local_520;
  ulong uStack_518;
  undefined *local_510;
  ulong uStack_508;
  undefined *local_500;
  undefined4 uStack_4f8;
  undefined4 uStack_4f4;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined4 local_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  char local_4c0 [16];
  undefined8 local_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  char local_490;
  undefined4 local_450;
  int local_440;
  undefined8 local_430;
  undefined8 uStack_428;
  char local_420 [16];
  undefined8 local_410;
  undefined8 local_408;
  undefined8 uStack_400;
  char local_3f0;
  undefined4 local_3b0;
  int local_3a0;
  undefined8 local_390;
  undefined8 uStack_388;
  char local_380 [16];
  undefined8 local_370;
  undefined8 local_368;
  undefined8 uStack_360;
  char local_350;
  undefined4 local_310;
  int local_300;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  char local_2e0 [16];
  undefined8 local_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  char local_2b0;
  undefined4 local_270;
  int local_260;
  undefined8 local_250;
  undefined8 uStack_248;
  char local_240 [16];
  undefined8 local_230;
  undefined8 local_228;
  undefined8 uStack_220;
  char local_210;
  undefined4 local_1d0;
  int local_1c0;
  undefined *local_1b0;
  ulong uStack_1a8;
  long local_1a0;
  long lStack_198;
  char local_190;
  long local_180;
  long lStack_178;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long local_150;
  undefined8 uStack_148;
  long local_140;
  float local_138;
  long local_130;
  long lStack_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long lStack_a8;
  undefined8 local_a0;
  undefined1 local_90 [8];
  long local_88;
  undefined1 local_80;
  undefined *local_70;
  ulong uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uStack_1a8 = param_2[1];
  local_1b0 = (undefined *)*param_2;
  lStack_198 = param_2[3];
  local_1a0 = param_2[2];
  lVar9 = param_2[4];
  local_190 = (char)lVar9 != '\0';
  if ((bool)local_190) {
    lStack_168 = param_2[9];
    local_170 = param_2[8];
    lStack_158 = param_2[0xb];
    local_160 = param_2[10];
    lStack_178 = param_2[7];
    local_180 = param_2[6];
    uStack_148 = param_2[0xd];
    local_150 = param_2[0xc];
    local_138 = *(float *)(param_2 + 0xf);
    local_140 = param_2[0xe];
    lStack_f8 = param_2[0x17];
    local_100 = param_2[0x16];
    lStack_e8 = param_2[0x19];
    local_f0 = param_2[0x18];
    lStack_118 = param_2[0x13];
    local_120 = param_2[0x12];
    lStack_108 = param_2[0x15];
    local_110 = param_2[0x14];
    lStack_b8 = param_2[0x1f];
    local_c0 = param_2[0x1e];
    lStack_a8 = param_2[0x21];
    local_b0 = param_2[0x20];
    lStack_d8 = param_2[0x1b];
    local_e0 = param_2[0x1a];
    lStack_c8 = param_2[0x1d];
    local_d0 = param_2[0x1c];
    lStack_128 = param_2[0x11];
    local_130 = param_2[0x10];
    *(undefined1 *)(param_2 + 4) = 0;
  }
  local_a0 = param_2[0x22];
  local_90[0] = (undefined1)param_2[0x24];
  *(undefined1 *)(param_2 + 0x24) = 0;
  local_88 = param_2[0x25];
  param_2[0x25] = 0;
  local_80 = (undefined1)param_2[0x26];
  *(undefined1 *)(param_2 + 0x26) = 0;
  if ((int)local_1a0 == 3) {
    if ((char)lVar9 == '\0') {
      if ((PTR_PTR_01999760[0x10] & 0xf) != 0) {
                    /* try { // try from 007d2050 to 007d2063 has its CatchHandler @ 007d25d0 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01999760,*(undefined8 *)(PTR_PTR_01999760 + 8),
                           "Cannot do prior based localization without a prior.",0x33);
      }
      uStack_2e8 = 0;
      local_2f0 = 0;
      local_2e0[0] = '\0';
                    /* try { // try from 007d2070 to 007d2073 has its CatchHandler @ 007d2624 */
      piVar8 = (int *)FUN_01765d64();
      local_260 = *piVar8;
      local_2d0 = 0xffffffffffffffff;
      uStack_2c0 = uStack_2e8;
      local_2c8 = local_2f0;
      local_2b0 = '\0';
      local_2e0[0] = '\x01';
      local_270 = 0xffffffff;
                    /* try { // try from 007d20a8 to 007d20af has its CatchHandler @ 007d25fc */
      FUN_007b7d84(local_90,local_2e0);
      if ((local_260 == 0) && (local_2e0[0] != '\0')) {
        if (local_2b0 != '\0') {
          local_2b0 = '\0';
        }
        local_2e0[0] = '\0';
      }
    }
    else {
                    /* try { // try from 007d1b7c to 007d1b97 has its CatchHandler @ 007d2690 */
      (**(code **)(*(long *)*param_5 + 0xf8))((long *)*param_5,param_3);
      (**(code **)(*(long *)*param_5 + 0x100))((long *)*param_5,param_3);
      if (local_190 == '\0') {
                    /* try { // try from 007d2460 to 007d246f has its CatchHandler @ 007d2660 */
        FUN_0191138c(&local_510,"Attempted to access the value of an uninitialized optional object."
                    );
        local_510 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 007d2480 to 007d2487 has its CatchHandler @ 007d25d4 */
        FUN_006be334(&local_510);
LAB_007d2488:
                    /* try { // try from 007d2488 to 007d2497 has its CatchHandler @ 007d2628 */
        FUN_0191138c(&local_6c0,"Attempted to access the value of an uninitialized optional object."
                    );
        local_6c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 007d24a8 to 007d24af has its CatchHandler @ 007d25c0 */
        FUN_006be334(&local_6c0);
LAB_007d24b0:
                    /* try { // try from 007d24b0 to 007d24bf has its CatchHandler @ 007d2544 */
        FUN_0191138c(&local_510,"Attempted to access the value of an uninitialized optional object."
                    );
        local_510 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 007d24d0 to 007d24d7 has its CatchHandler @ 007d2540 */
        FUN_006be334(&local_510);
        goto LAB_007d24d8;
      }
      fStack_6b8 = (float)local_170;
      fStack_6b4 = (float)((ulong)local_170 >> 0x20);
      local_6c0._0_4_ = (float)lStack_178;
      local_6c0._4_4_ = (float)((ulong)lStack_178 >> 0x20);
                    /* try { // try from 007d1bac to 007d1bbb has its CatchHandler @ 007d2660 */
      FUN_00cb7eb8(&local_698,param_3,&local_6c0);
                    /* try { // try from 007d1bc4 to 007d1bcf has its CatchHandler @ 007d2658 */
      uVar6 = (**(code **)(*param_3 + 0x30))(param_3,&local_698);
      uVar7 = _UNK_00415c78;
      puVar3 = _DAT_00415c70;
      uVar4 = (uint)uVar6;
      if (((((int)uVar4 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar4)) ||
          ((*(ulong *)(param_3[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) == 0)) ||
         (iVar5 = *(int *)(param_3[8] + (long)local_698 * 4), iVar5 != iStack_694)) {
        if ((PTR_PTR_01999760[0x10] & 0xf) != 0) {
          if (local_190 == '\0') goto LAB_007d2488;
                    /* try { // try from 007d1f70 to 007d1f7b has its CatchHandler @ 007d2628 */
          FUN_0077ad00(&local_510,&lStack_178);
          uVar7 = (ulong)local_510 >> 1 & 0x7f;
          puVar3 = (undefined *)((ulong)&local_510 | 1);
          if (((ulong)local_510 & 1) != 0) {
            uVar7 = uStack_508;
            puVar3 = local_500;
          }
                    /* try { // try from 007d1f9c to 007d1fb7 has its CatchHandler @ 007d25e4 */
          FUN_0069cf20(PTR_PTR_01999760,1,"Prior is not valid due to known anchor not existing: {}",
                       0x37,puVar3,uVar7);
          if (((ulong)local_510 & 1) != 0) {
            free(local_500);
          }
        }
        uStack_388 = 0;
        local_390 = 0;
        local_380[0] = '\0';
                    /* try { // try from 007d1fd4 to 007d1fd7 has its CatchHandler @ 007d2654 */
        piVar8 = (int *)FUN_01765d64();
        local_300 = *piVar8;
        local_370 = 0xffffffffffffffff;
        uStack_360 = uStack_388;
        local_368 = local_390;
        local_350 = '\0';
        local_380[0] = '\x01';
        local_310 = 0xffffffff;
                    /* try { // try from 007d200c to 007d2013 has its CatchHandler @ 007d262c */
        FUN_007b7d84(local_90,local_380);
        if ((local_300 == 0) && (local_380[0] != '\0')) {
          if (local_350 != '\0') {
            local_350 = '\0';
          }
          local_380[0] = '\0';
        }
      }
      else {
        local_6b0 = 0;
        local_6a8 = 0.0;
        fStack_6b8 = (float)_UNK_00415c78;
        fStack_6b4 = (float)(_UNK_00415c78 >> 0x20);
        local_6c0._0_4_ = SUB84(_DAT_00415c70,0);
        local_6c0._4_4_ = (float)((ulong)_DAT_00415c70 >> 0x20);
        local_6d0 = *param_4;
        local_6d8 = local_698;
        uStack_6c8 = 0xffffffffffffffff;
                    /* try { // try from 007d1c38 to 007d1c4f has its CatchHandler @ 007d25bc */
        iStack_6d4 = iVar5;
        uVar6 = FUN_007d26a8(&local_6d0,&local_6d8,param_3,&uStack_6c8,&local_6c0);
        if ((uVar6 & 1) == 0) {
          if ((PTR_PTR_01999760[0x10] & 0xf) != 0) {
                    /* try { // try from 007d2120 to 007d2133 has its CatchHandler @ 007d2574 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01999760,
                               *(undefined8 *)(PTR_PTR_01999760 + 8),
                               "Prior invalid: Known anchor is not tracked!",0x2b);
          }
          uStack_428 = 0;
          local_430 = 0;
          local_420[0] = '\0';
                    /* try { // try from 007d2140 to 007d2143 has its CatchHandler @ 007d25b4 */
          piVar8 = (int *)FUN_01765d64();
          local_3a0 = *piVar8;
          local_410 = 0xffffffffffffffff;
          uStack_400 = uStack_428;
          local_408 = local_430;
          local_3f0 = '\0';
          local_420[0] = '\x01';
          local_3b0 = 0xfffffff6;
                    /* try { // try from 007d2178 to 007d217f has its CatchHandler @ 007d2588 */
          FUN_007b7d84(local_90,local_420);
          if ((local_3a0 == 0) && (local_420[0] != '\0')) {
            if (local_3f0 != '\0') {
              local_3f0 = '\0';
            }
            local_420[0] = '\0';
          }
        }
        else {
          if (local_190 == '\0') goto LAB_007d24b0;
          fVar10 = (float)local_150;
          fVar11 = (float)((ulong)local_150 >> 0x20);
          dVar21 = (double)CONCAT44(fVar11 * fStack_6b4 + local_6c0._4_4_ * uStack_148._4_4_ +
                                    fStack_6b8 * fVar10,
                                    fVar10 * fStack_6b4 + (float)local_6c0 * uStack_148._4_4_ +
                                    local_6c0._4_4_ * (float)uStack_148) -
                   (double)CONCAT44((float)local_6c0 * (float)uStack_148,fVar11 * fStack_6b8);
          fVar18 = (float)((ulong)local_140 >> 0x20);
          fVar17 = (float)local_140;
          fVar13 = (float)local_6c0 * fVar18 - local_6c0._4_4_ * fVar17;
          dVar23 = (double)CONCAT44(fStack_6b8 * fVar17,local_6c0._4_4_ * local_138) -
                   (double)CONCAT44((float)local_6c0 * local_138,fStack_6b8 * fVar18);
          fVar12 = (fStack_6b4 * (float)uStack_148 + uStack_148._4_4_ * fStack_6b8 +
                   (float)local_6c0 * fVar11) - fVar10 * local_6c0._4_4_;
          fVar19 = ((fStack_6b4 * uStack_148._4_4_ - (float)local_6c0 * fVar10) -
                   local_6c0._4_4_ * fVar11) - (float)uStack_148 * fStack_6b8;
          fVar13 = fVar13 + fVar13;
          fVar14 = SUB84(dVar23,0);
          fVar14 = fVar14 + fVar14;
          fVar16 = (float)((ulong)dVar23 >> 0x20);
          fVar16 = fVar16 + fVar16;
          fVar20 = SUB84(dVar21,0);
          fVar10 = fVar20 * fVar20;
          fVar22 = (float)((ulong)dVar21 >> 0x20);
          fVar11 = fVar22 * fVar22;
          dVar21 = (double)CONCAT44(fStack_6b8 * fVar14,local_6c0._4_4_ * fVar13) -
                   (double)CONCAT44((float)local_6c0 * fVar13,fStack_6b8 * fVar16);
          auVar15._4_4_ = fVar11;
          auVar15._0_4_ = fVar10;
          auVar15._8_4_ = fVar12 * fVar12;
          auVar15._12_4_ = fVar19 * fVar19;
          auVar2._4_4_ = fVar11;
          auVar2._0_4_ = fVar10;
          auVar2._8_4_ = fVar12 * fVar12;
          auVar2._12_4_ = fVar19 * fVar19;
          auVar15 = NEON_ext(auVar15,auVar2,8,1);
          local_6e8 = local_6a8 +
                      ((float)local_6c0 * fVar16 - local_6c0._4_4_ * fVar14) +
                      fStack_6b4 + fVar13 * local_138;
          fVar10 = SQRT(fVar10 + fVar11 + auVar15._0_4_ + auVar15._4_4_);
          local_700 = CONCAT44(fVar22 / fVar10,fVar20 / fVar10);
          uStack_6f8 = CONCAT44(fVar19 / fVar10,fVar12 / fVar10);
          local_6f0 = CONCAT44((float)((ulong)local_6b0 >> 0x20) +
                               fVar18 + fVar16 * fStack_6b4 + (float)((ulong)dVar21 >> 0x20),
                               (float)local_6b0 + fVar17 + fVar14 * fStack_6b4 + SUB84(dVar21,0));
          uStack_508 = uStack_1a8;
          local_510 = local_1b0;
                    /* try { // try from 007d1d70 to 007d1d7f has its CatchHandler @ 007d25b0 */
          FUN_00cb7eb8(&local_708,param_3,&local_510);
                    /* try { // try from 007d1d88 to 007d1d93 has its CatchHandler @ 007d2584 */
          uVar6 = (**(code **)(*param_3 + 0x30))(param_3,&local_708);
          uVar4 = (uint)uVar6;
          if ((((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_3 + 0x3c))) &&
              ((*(ulong *)(param_3[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0)) &&
             (iVar5 = *(int *)(param_3[8] + (long)local_708 * 4), iVar5 == iStack_704)) {
            local_500 = (undefined *)0x0;
            uStack_4f8 = 0;
            uStack_508 = uVar7;
            local_510 = puVar3;
            local_540 = (undefined *)0xffffffffffffffff;
            local_710 = *param_4;
            local_718 = local_708;
                    /* try { // try from 007d1df8 to 007d1e0f has its CatchHandler @ 007d250c */
            iStack_714 = iVar5;
            uVar7 = FUN_007d26a8(&local_710,&local_718,param_3,&local_540,&local_510);
            if ((uVar7 & 1) != 0) {
              uStack_4c8 = 0;
              local_4d0 = 0;
              local_4c0[0] = '\0';
                    /* try { // try from 007d1e20 to 007d1e23 has its CatchHandler @ 007d2508 */
              piVar8 = (int *)FUN_01765d64();
              local_440 = *piVar8;
              local_4b0 = 0xffffffffffffffff;
              uStack_4a0 = uStack_4c8;
              local_4a8 = local_4d0;
              local_490 = '\0';
              local_4c0[0] = '\x01';
              local_450 = 10;
                    /* try { // try from 007d1e58 to 007d1e5f has its CatchHandler @ 007d24e0 */
              FUN_007b7d84(local_90,local_4c0);
              if ((local_440 == 0) && (local_4c0[0] != '\0')) {
                if (local_490 != '\0') {
                  local_490 = '\0';
                }
                local_4c0[0] = '\0';
              }
              if ((PTR_PTR_01999760[0x10] & 0xe) != 0) {
                    /* try { // try from 007d1e98 to 007d1eab has its CatchHandler @ 007d24dc */
                thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999760,
                                   *(undefined8 *)(PTR_PTR_01999760 + 8),
                                   "Anchor alredy exists and is tracked",0x23);
              }
              goto LAB_007d20d0;
            }
          }
          uStack_538 = (undefined7)uStack_1a8;
          uStack_531 = (undefined1)(uStack_1a8 >> 0x38);
          local_540 = local_1b0;
                    /* try { // try from 007d21ac to 007d21c3 has its CatchHandler @ 007d2580 */
          FUN_00b1cfb0(&local_510,&local_540,param_3,param_4,&local_700);
          uStack_518 = uStack_1a8;
          local_520 = local_1b0;
          if ((char)local_510 == '\0') {
            local_70 = local_1b0;
            uStack_68 = uStack_1a8;
                    /* try { // try from 007d2328 to 007d239b has its CatchHandler @ 007d2578 */
            FUN_00cb7eb8(&local_730,param_3,&local_70);
            uVar7 = (**(code **)(*param_3 + 0x30))(param_3,&local_730);
            uVar4 = (uint)uVar7;
            if (((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_3 + 0x3c))) &&
               ((*(ulong *)(param_3[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0)) {
              if (*(int *)(param_3[8] + (long)(int)local_730 * 4) == local_730._4_4_) {
                iVar5 = (**(code **)(*param_3 + 0x30))(param_3,&local_730);
                lVar9 = param_3[0x14] + (long)iVar5 * 0xd0;
                *(undefined1 *)(lVar9 + 0xc1) = 1;
                *(undefined4 *)(lVar9 + 0xc4) = local_a0._4_4_;
              }
            }
            uStack_68 = uStack_518;
            local_70 = local_520;
            uStack_728 = uStack_1a8;
            local_730 = local_1b0;
                    /* try { // try from 007d23d4 to 007d23df has its CatchHandler @ 007d253c */
            (**(code **)(*(long *)*param_5 + 0xc0))((long *)*param_5,&local_730,0);
            local_680[0] = '\0';
            uStack_688 = uStack_68;
            local_690 = local_70;
                    /* try { // try from 007d23ec to 007d23ef has its CatchHandler @ 007d2538 */
            piVar8 = (int *)FUN_01765d64();
            local_600 = *piVar8;
            local_670 = 0xffffffffffffffff;
            uStack_660 = uStack_688;
            local_668 = local_690;
            local_650 = '\0';
            local_680[0] = '\x01';
            local_610 = 0;
                    /* try { // try from 007d2420 to 007d2427 has its CatchHandler @ 007d2510 */
            FUN_007b7d84(local_90,local_680);
            if ((local_600 == 0) && (local_680[0] != '\0')) {
              if (local_650 != '\0') {
                local_650 = '\0';
              }
              local_680[0] = '\0';
            }
          }
          else {
            uStack_68 = CONCAT44(uStack_4f4,uStack_4f8);
            uStack_529 = CONCAT44(uStack_4f4,uStack_4f8);
            local_70 = local_500;
            uStack_531 = SUB81(local_500,0);
            uStack_530 = (undefined7)((ulong)local_500 >> 8);
                    /* try { // try from 007d2200 to 007d2273 has its CatchHandler @ 007d25b8 */
            FUN_00cb7eb8(&local_730,param_3,&local_70);
            uVar7 = (**(code **)(*param_3 + 0x30))(param_3,&local_730);
            uVar4 = (uint)uVar7;
            if (((-1 < (int)uVar4) && (uVar4 < *(uint *)((long)param_3 + 0x3c))) &&
               ((*(ulong *)(param_3[4] + (ulong)(uVar4 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0)) {
              if (*(int *)(param_3[8] + (long)(int)local_730 * 4) == local_730._4_4_) {
                iVar5 = (**(code **)(*param_3 + 0x30))(param_3,&local_730);
                lVar9 = param_3[0x14] + (long)iVar5 * 0xd0;
                *(undefined1 *)(lVar9 + 0xc1) = 1;
                *(undefined4 *)(lVar9 + 0xc4) = local_a0._4_4_;
              }
            }
            local_5f0 = CONCAT71(uStack_530,uStack_531);
            local_5d0[0] = '\0';
            uStack_5e8 = uStack_529;
            uStack_5d8 = uStack_518;
            puStack_5e0 = local_520;
                    /* try { // try from 007d22a4 to 007d22a7 has its CatchHandler @ 007d2570 */
            piVar8 = (int *)FUN_01765d64();
            local_550 = *piVar8;
            local_5c0 = 0xffffffffffffffff;
            uStack_5b0 = uStack_5d8;
            local_5b8 = puStack_5e0;
            uStack_588 = uStack_5e8;
            local_590 = local_5f0;
            uStack_578 = uStack_4e8;
            uStack_580 = local_4f0;
            local_570 = local_4e0;
            local_568 = local_4d8;
            local_5a0 = '\x01';
            local_5d0[0] = '\x01';
            local_560 = 8;
                    /* try { // try from 007d22ec to 007d22f3 has its CatchHandler @ 007d2548 */
            FUN_007b7d84(local_90,local_5d0);
            if ((local_550 == 0) && (local_5d0[0] != '\0')) {
              if (local_5a0 != '\0') {
                local_5a0 = '\0';
              }
              local_5d0[0] = '\0';
            }
          }
                    /* try { // try from 007d2454 to 007d245b has its CatchHandler @ 007d257c */
          (**(code **)(*(long *)*param_5 + 0xf8))((long *)*param_5,param_3);
        }
      }
    }
  }
  else {
    if ((PTR_PTR_01999760[0x10] & 0xf) != 0) {
                    /* try { // try from 007d1ec8 to 007d1edb has its CatchHandler @ 007d265c */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01999760,*(undefined8 *)(PTR_PTR_01999760 + 8),
                         "Localization type is not supported",0x22);
    }
    uStack_248 = 0;
    local_250 = 0;
    local_240[0] = '\0';
                    /* try { // try from 007d1ee8 to 007d1eeb has its CatchHandler @ 007d268c */
    piVar8 = (int *)FUN_01765d64();
    local_1c0 = *piVar8;
    local_230 = 0xffffffffffffffff;
    uStack_220 = uStack_248;
    local_228 = local_250;
    local_210 = '\0';
    local_240[0] = '\x01';
    local_1d0 = 0xffffffff;
                    /* try { // try from 007d1f20 to 007d1f27 has its CatchHandler @ 007d2664 */
    FUN_007b7d84(local_90,local_240);
    if ((local_1c0 == 0) && (local_240[0] != '\0')) {
      if (local_210 != '\0') {
        local_210 = '\0';
      }
      local_240[0] = '\0';
    }
  }
LAB_007d20d0:
  FUN_0072b8d0(local_90);
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_007d24d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 007d26a8  FUN_007d26a8  size=1120

void FUN_007d26a8(undefined8 *param_1,undefined8 param_2,long *param_3,undefined8 *param_4,
                 float *param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  int iVar12;
  char *pcVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  double dVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  float fVar36;
  undefined1 auVar35 [16];
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fStack_f8;
  float fStack_f4;
  float fStack_e0;
  float fStack_dc;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0 [2];
  float local_a0;
  float fStack_9c;
  float local_98;
  char local_90;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  iVar12 = (**(code **)(*param_3 + 0x30))(param_3);
  puVar1 = (undefined8 *)(param_3[0x14] + (long)iVar12 * 0xd0 + 0x80);
  uVar11 = *puVar1;
  local_c0 = *puVar1;
  iVar12 = (**(code **)(param_3[0x3c] + 0x38))(param_3 + 0x3c,&local_c0);
  local_b0[0] = *(undefined8 *)(param_3[0x52] + (long)iVar12 * 0x150 + 0x70);
  local_d0 = *param_1;
  iVar12 = (**(code **)(param_3[0x3c] + 0x38))(param_3 + 0x3c,&local_d0);
  local_c8 = *(undefined8 *)(param_3[0x52] + (long)iVar12 * 0x150 + 0x70);
  FUN_00cba9e4(&local_b8,param_3,local_b0,&local_c8);
  *param_4 = local_b8;
  if ((int)local_b8 == -1) {
LAB_007d2a98:
    if (*(long *)(lVar2 + 0x28) == local_78) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail((int)local_b8 != -1);
  }
  local_c0 = uVar11;
  FUN_00cba4b0(local_b0,param_3,&local_c0,&local_b8);
  fVar29 = local_98;
  fVar25 = fStack_9c;
  fVar24 = local_a0;
  uVar11 = local_b0[0];
  if (local_90 == '\x01') {
    fStack_f8 = (float)local_b0[1];
    fStack_f4 = (float)((ulong)local_b0[1] >> 0x20);
    iVar12 = (**(code **)(*param_3 + 0x30))(param_3,param_2);
    local_c0 = *param_1;
    lVar14 = param_3[0x14] + (long)iVar12 * 0xd0;
    fVar21 = *(float *)(lVar14 + 0x6c);
    fVar16 = *(float *)(lVar14 + 0x60);
    uVar17 = *(undefined8 *)(lVar14 + 100);
    fVar22 = *(float *)(lVar14 + 0x78);
    uVar18 = *(undefined8 *)(lVar14 + 0x70);
    FUN_00cba4b0(local_b0,param_3,&local_c0,&local_b8);
    if (local_90 == '\x01') {
      auVar8._8_4_ = fStack_f8;
      auVar8._0_8_ = uVar11;
      auVar7._8_4_ = fStack_f8;
      auVar7._0_8_ = uVar11;
      auVar6._8_4_ = fStack_f8;
      auVar6._0_8_ = uVar11;
      auVar5._8_4_ = fStack_f8;
      auVar5._0_8_ = uVar11;
      fVar42 = (float)uVar11;
      fVar40 = (float)((ulong)uVar11 >> 0x20);
      fStack_e0 = (float)uVar18;
      fStack_dc = (float)((ulong)uVar18 >> 0x20);
      auVar5._12_4_ = fStack_f4;
      auVar6._12_4_ = fStack_f4;
      auVar30 = NEON_ext(auVar5,auVar6,8,1);
      fVar33 = (float)uVar17;
      fVar38 = (float)((ulong)uVar17 >> 0x20);
      auVar7._12_4_ = fStack_f4;
      auVar8._12_4_ = fStack_f4;
      auVar19 = NEON_ext(auVar7,auVar8,4,1);
      fVar15 = auVar19._0_4_;
      fVar26 = auVar19._4_4_;
      fVar28 = auVar30._0_4_;
      dVar31 = (double)CONCAT44(fVar38 * fStack_f4 + fVar26 * fVar21 + fVar33 * fVar42,
                                fVar33 * fStack_f4 + fVar15 * fVar21 + fVar16 * fVar28) -
               (double)CONCAT44(fVar16 * fVar40,fVar42 * fVar38);
      dVar34 = (double)CONCAT44(fVar26 * fStack_e0,fVar15 * fVar22) -
               (double)CONCAT44(fVar42 * fVar22,fVar28 * fStack_dc);
      fVar37 = fVar42 * fStack_dc - fVar40 * fStack_e0;
      fVar23 = ((fVar21 * fStack_f4 - fVar16 * fVar42) - fVar40 * fVar33) - fStack_f8 * fVar38;
      fVar37 = fVar37 + fVar37;
      fVar32 = SUB84(dVar34,0);
      fVar36 = (float)((ulong)dVar34 >> 0x20);
      fVar32 = fVar32 + fVar32;
      fVar36 = fVar36 + fVar36;
      fVar16 = (fVar16 * fStack_f4 + fVar21 * fVar42 + fVar40 * fVar38) - fVar33 * fStack_f8;
      fVar21 = SUB84(dVar31,0);
      dVar34 = (double)CONCAT44(fVar26 * fVar32,fVar15 * fVar37) -
               (double)CONCAT44(fVar42 * fVar37,fVar28 * fVar36);
      fVar26 = -(float)local_b0[0];
      fVar15 = (float)((ulong)dVar31 >> 0x20);
      fVar28 = -(float)((ulong)local_b0[0] >> 0x20);
      fVar33 = -(float)local_b0[1];
      fVar39 = fVar16 * fVar16;
      fVar41 = fVar21 * fVar21;
      auVar9._4_4_ = fVar41;
      auVar9._0_4_ = fVar39;
      auVar9._8_4_ = fVar15 * fVar15;
      auVar9._12_4_ = fVar23 * fVar23;
      auVar10._4_4_ = fVar41;
      auVar10._0_4_ = fVar39;
      auVar10._8_4_ = fVar15 * fVar15;
      auVar10._12_4_ = fVar23 * fVar23;
      auVar19 = NEON_ext(auVar9,auVar10,8,1);
      fVar38 = (float)((ulong)local_b0[1] >> 0x20);
      fVar29 = fVar29 + (fVar42 * fVar36 - fVar40 * fVar32) + fVar22 + fVar37 * fStack_f4;
      fVar24 = fVar24 + fStack_e0 + fVar32 * fStack_f4 + SUB84(dVar34,0);
      fVar25 = fVar25 + fStack_dc + fVar36 * fStack_f4 + (float)((ulong)dVar34 >> 0x20);
      auVar35._0_4_ = fVar26 * fVar26;
      auVar35._4_4_ = fVar28 * fVar28;
      auVar35._8_4_ = fVar33 * fVar33;
      auVar35._12_4_ = fVar38 * fVar38;
      auVar30 = NEON_ext(auVar35,auVar35,8,1);
      fVar36 = SQRT(fVar39 + fVar41 + auVar19._0_4_ + auVar19._4_4_);
      fVar22 = SQRT(auVar35._0_4_ + auVar35._4_4_ + auVar30._0_4_ + auVar30._4_4_);
      fVar16 = fVar16 / fVar36;
      fVar21 = fVar21 / fVar36;
      fVar15 = fVar15 / fVar36;
      fVar23 = fVar23 / fVar36;
      auVar27._0_4_ = fVar26 / fVar22;
      auVar27._4_4_ = fVar28 / fVar22;
      auVar27._8_4_ = fVar33 / fVar22;
      auVar27._12_4_ = fVar38 / fVar22;
      auVar19._4_4_ = fVar21;
      auVar19._0_4_ = fVar16;
      auVar19._8_4_ = fVar15;
      auVar19._12_4_ = fVar23;
      auVar30._4_4_ = fVar21;
      auVar30._0_4_ = fVar16;
      auVar30._8_4_ = fVar15;
      auVar30._12_4_ = fVar23;
      auVar30 = NEON_ext(auVar19,auVar30,8,1);
      auVar19 = NEON_ext(auVar27,auVar27,4,1);
      fVar36 = auVar19._0_4_;
      fVar26 = auVar19._4_4_;
      auVar19 = NEON_ext(auVar27,auVar27,8,1);
      fVar38 = auVar19._0_4_;
      dVar34 = (double)CONCAT44(fVar24 * fVar26,fVar29 * fVar36) -
               (double)CONCAT44(fVar29 * auVar27._0_4_,fVar25 * fVar38);
      fVar42 = ((fVar23 * auVar27._12_4_ - fVar16 * auVar27._0_4_) - fVar21 * auVar27._4_4_) -
               fVar15 * auVar27._8_4_;
      auVar3._4_4_ = fVar21;
      auVar3._0_4_ = fVar16;
      auVar3._8_4_ = fVar15;
      auVar3._12_4_ = fVar23;
      auVar4._4_4_ = fVar21;
      auVar4._0_4_ = fVar16;
      auVar4._8_4_ = fVar15;
      auVar4._12_4_ = fVar23;
      auVar19 = NEON_ext(auVar3,auVar4,4,1);
      dVar31 = (double)CONCAT44(local_98 * auVar27._0_4_,fStack_9c * fVar38) -
               (double)CONCAT44(local_a0 * fVar26,local_98 * fVar36);
      fVar28 = SUB84(dVar31,0);
      fVar32 = (float)((ulong)dVar31 >> 0x20);
      dVar31 = (double)CONCAT44(fVar21 * auVar27._12_4_ + auVar27._4_4_ * fVar23 + fVar16 * fVar26,
                                fVar16 * auVar27._12_4_ + auVar27._0_4_ * fVar23 +
                                auVar30._0_4_ * fVar36) -
               (double)CONCAT44(auVar19._4_4_ * auVar27._0_4_,auVar19._0_4_ * fVar38);
      fVar22 = local_a0 * auVar27._4_4_ - fStack_9c * auVar27._0_4_;
      fVar39 = (fVar15 * auVar27._12_4_ + fVar23 * auVar27._8_4_ + fVar21 * auVar27._0_4_) -
               fVar16 * auVar27._4_4_;
      fVar22 = fVar22 + fVar22;
      fVar33 = fVar25 * auVar27._0_4_ - fVar24 * auVar27._4_4_;
      fVar23 = SUB84(dVar34,0);
      fVar37 = (float)((ulong)dVar34 >> 0x20);
      fVar23 = fVar23 + fVar23;
      fVar37 = fVar37 + fVar37;
      fVar33 = fVar33 + fVar33;
      fVar28 = fVar28 + fVar28;
      fVar32 = fVar32 + fVar32;
      fVar21 = SUB84(dVar31,0);
      auVar20._0_4_ = fVar21 * fVar21;
      fVar15 = (float)((ulong)dVar31 >> 0x20);
      auVar20._4_4_ = fVar15 * fVar15;
      auVar20._8_4_ = fVar39 * fVar39;
      auVar20._12_4_ = fVar42 * fVar42;
      auVar19 = NEON_ext(auVar20,auVar20,8,1);
      dVar34 = (double)CONCAT44(fVar26 * fVar23,fVar36 * fVar33) -
               (double)CONCAT44(auVar27._0_4_ * fVar33,fVar38 * fVar37);
      dVar31 = (double)CONCAT44(fVar26 * fVar28,fVar36 * fVar22) -
               (double)CONCAT44(auVar27._0_4_ * fVar22,fVar38 * fVar32);
      fVar16 = SQRT(auVar20._0_4_ + auVar20._4_4_ + auVar19._0_4_ + auVar19._4_4_);
      *(ulong *)(param_5 + 4) =
           CONCAT44(-fStack_9c + fVar32 * auVar27._12_4_ + (float)((ulong)dVar31 >> 0x20) +
                    fVar25 + fVar37 * auVar27._12_4_ + (float)((ulong)dVar34 >> 0x20),
                    -local_a0 + fVar28 * auVar27._12_4_ + SUB84(dVar31,0) +
                    fVar24 + fVar23 * auVar27._12_4_ + SUB84(dVar34,0));
      param_5[4] = fVar39 / fVar16;
      param_5[5] = fVar42 / fVar16;
      *param_5 = fVar21 / fVar16;
      param_5[1] = fVar15 / fVar16;
      param_5[6] = (auVar27._0_4_ * fVar32 - auVar27._4_4_ * fVar28) +
                   (fVar22 * auVar27._12_4_ - local_98) +
                   (auVar27._0_4_ * fVar37 - auVar27._4_4_ * fVar23) +
                   fVar29 + fVar33 * auVar27._12_4_;
      goto LAB_007d2a98;
    }
    pcVar13 = "Could not compute transform between keyrig node and common ancestor.";
  }
  else {
    pcVar13 = "Could not compute transform between anchor node and common ancestor.";
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"success",pcVar13,0x44);
}


// ==== 007d2b08  FUN_007d2b08  size=2820

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d2b08(long param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong *puVar10;
  ulong *__ptr;
  undefined *puVar11;
  ulong *puVar12;
  bool bVar13;
  uint uVar14;
  long lVar15;
  int *piVar16;
  char *pcVar17;
  size_t __n;
  ulong *puVar18;
  ulong *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong extraout_x16;
  ulong uVar24;
  ulong extraout_x16_00;
  ulong extraout_x16_01;
  int iVar25;
  undefined8 *puVar26;
  char *pcVar27;
  ulong *puVar28;
  void *__dest;
  double dVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  double dVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined1 auVar50 [16];
  float fVar51;
  float fVar53;
  undefined1 auVar52 [16];
  char *local_220;
  char *pcStack_218;
  undefined8 local_210;
  char *local_200;
  char *pcStack_1f8;
  undefined8 local_1f0;
  int local_1e8;
  undefined4 local_1dc;
  ulong *local_1d8;
  ulong *local_1d0;
  ulong *local_1c8;
  undefined4 local_1c0;
  undefined1 local_1bc;
  undefined8 local_1b8;
  int local_1b0;
  int iStack_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 uStack_1a0;
  int local_19c;
  undefined4 uStack_198;
  undefined8 local_194;
  undefined8 local_18c;
  undefined4 local_184;
  undefined8 local_180;
  char local_178 [4];
  undefined8 local_174;
  undefined8 local_16c;
  undefined4 local_164;
  undefined8 local_160;
  undefined8 uStack_158;
  float local_150;
  float fStack_14c;
  float local_148;
  ulong *local_140;
  ulong *puStack_138;
  ulong *local_130;
  long local_128;
  long lStack_120;
  long local_118;
  undefined1 local_110 [8];
  long local_108;
  undefined1 local_100;
  ulong *local_f0;
  ulong *puStack_e8;
  ulong *local_e0;
  long lStack_d8;
  long lStack_d0;
  long local_c8;
  ulong local_c0;
  long lStack_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  undefined7 uStack_98;
  undefined1 uStack_91;
  undefined7 local_90;
  undefined1 uStack_89;
  undefined7 uStack_88;
  long local_78;
  
  puVar11 = PTR_PTR_01999760;
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_01999760,*(undefined8 *)(PTR_PTR_01999760 + 8),
                       "Aligning maps.",0xe);
  }
  if (*param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(anchorManager) != nullptr",&DAT_0040e0d9,0);
  }
  local_150 = 0.0;
  fStack_14c = 0.0;
  local_148 = 0.0;
  uStack_158 = _UNK_00415c78;
  local_160 = _DAT_00415c70;
  FUN_00a85d7c(local_178,param_1 + 8,param_2,&local_160);
  local_180 = NEON_fmov(0xbf800000,4);
  local_1bc = 0;
  local_1c0 = 0;
  local_19c = (int)((ulong)(param_2[0x31] - param_2[0x30]) >> 4) * -0x55555555;
  uStack_198 = *(undefined4 *)((long)param_2 + 0x1a4);
  local_1b0 = (int)((ulong)(param_2[1] - *param_2) >> 2) * -0x55555555;
  iStack_1ac = (int)((ulong)(param_2[4] - param_2[3]) >> 2) * -0x55555555;
  local_1a4 = (undefined4)((ulong)(param_2[0x15] - param_2[0x14]) >> 5);
  uStack_1a0 = (undefined4)((ulong)(param_2[0x18] - param_2[0x17]) >> 5);
  local_1b8 = NEON_rev64(param_2[0x33],4);
  local_1a8 = (undefined4)param_2[0x34];
  local_184 = local_164;
  local_194 = local_174;
  local_18c = NEON_rev64(local_16c,4);
  if (local_178[0] == '\0') {
    if ((puVar11[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)puVar11,*(undefined8 *)(puVar11 + 8),"Failed alignment.",
                         0x11);
    }
    local_1bc = 0;
    (**(code **)(*(long *)*param_4 + 0x130))((long *)*param_4,&local_1c0);
    local_1d8 = (ulong *)0x0;
    local_1d0 = (ulong *)0x0;
    local_1c8 = (ulong *)0x0;
    puVar26 = (undefined8 *)param_2[0x30];
    puVar1 = (undefined8 *)param_2[0x31];
    if (puVar26 != puVar1) {
      while( true ) {
        puStack_e8 = (ulong *)puVar26[1];
        local_f0 = (ulong *)*puVar26;
        local_1dc = 0xfffffff3;
        lStack_b8 = 0;
        local_c0 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        lStack_d8 = 0;
        local_e0 = (ulong *)0x0;
        local_c8 = 0;
        lStack_d0 = 0;
        if (local_1d0 < local_1c8) {
          uStack_89 = SUB81(puStack_e8,0);
          uStack_88 = (undefined7)((ulong)puStack_e8 >> 8);
          uStack_91 = SUB81(local_f0,0);
          local_90 = (undefined7)((ulong)local_f0 >> 8);
          local_1d0[3] = (ulong)puStack_e8;
          local_1d0[2] = (ulong)local_f0;
          *(char *)(local_1d0 + 4) = '\0';
          *(char *)local_1d0 = '\x01';
          *(undefined4 *)(local_1d0 + 0xc) = 0xfffffff3;
          local_1d0 = local_1d0 + 0xe;
        }
        else {
                    /* try { // try from 007d3104 to 007d3113 has its CatchHandler @ 007d387c */
          FUN_007ddd90(&local_1d8,&local_f0,&local_1dc);
        }
        if (puVar1 + -6 == puVar26) break;
        puVar26 = puVar26 + 6;
      }
    }
                    /* try { // try from 007d3128 to 007d3133 has its CatchHandler @ 007d3850 */
    FUN_007d39b0(&local_220,&local_1d8);
    local_200 = (char *)((ulong)local_200 & 0xffffffffffffff00);
                    /* try { // try from 007d3138 to 007d313b has its CatchHandler @ 007d3740 */
    piVar16 = (int *)FUN_01765d64();
    pcStack_1f8 = pcStack_218;
    local_200 = local_220;
    local_1e8 = *piVar16;
    local_220 = (char *)0x0;
    pcStack_218 = (char *)0x0;
    local_1f0 = local_210;
    local_210 = 0;
                    /* try { // try from 007d3160 to 007d316b has its CatchHandler @ 007d3628 */
    FUN_007b61f0(param_2 + 0x38,&local_200);
    uVar22 = extraout_x16;
    if ((local_1e8 == 0) && (local_200 != (char *)0x0)) {
      if ((long)pcStack_1f8 - (long)local_200 != 0) {
        uVar22 = ((long)pcStack_1f8 - (long)local_200) - 0x70;
        pcVar27 = pcStack_1f8;
        if (0x6f < uVar22) {
          uVar22 = uVar22 / 0x70 + 1;
          uVar23 = uVar22 & 0x7fffffffffffffe;
          pcVar27 = pcStack_1f8 + uVar23 * -0x70;
          pcStack_1f8 = pcStack_1f8 + -0x70;
          pcVar17 = local_200;
          uVar21 = uVar23;
          uVar24 = extraout_x16;
          do {
            cVar2 = *pcStack_1f8;
            if (cVar2 != '\0') {
              uVar24 = (ulong)(byte)pcStack_1f8[0x20];
            }
            cVar3 = pcStack_1f8[-0x70];
            if (cVar3 != '\0') {
              pcVar17 = (char *)(ulong)(byte)pcStack_1f8[-0x50];
            }
            bVar13 = ((ulong)pcVar17 & 0xff) != 0;
            pcVar17 = (char *)(ulong)bVar13;
            if ((cVar2 != '\0') && ((uVar24 & 0xff) != 0)) {
              pcStack_1f8[0x20] = '\0';
            }
            uVar14 = (uint)(cVar3 != '\0' && bVar13);
            uVar24 = (ulong)uVar14;
            if (uVar14 != 0) {
              pcStack_1f8[-0x50] = '\0';
            }
            if (cVar2 != '\0') {
              *pcStack_1f8 = '\0';
            }
            if (cVar3 != '\0') {
              pcStack_1f8[-0x70] = '\0';
            }
            uVar21 = uVar21 - 2;
            pcStack_1f8 = pcStack_1f8 + -0xe0;
          } while (uVar21 != 0);
          if (uVar22 == uVar23) goto LAB_007d3354;
        }
        do {
          pcVar17 = pcVar27 + -0x70;
          if (*pcVar17 != '\0') {
            if (pcVar27[-0x50] != '\0') {
              pcVar27[-0x50] = '\0';
            }
            pcVar27[-0x70] = '\0';
          }
          pcVar27 = pcVar17;
        } while (local_200 != pcVar17);
      }
LAB_007d3354:
      pcStack_1f8 = local_200;
      free(local_200);
      uVar22 = extraout_x16_00;
    }
    if (local_220 != (char *)0x0) {
      if ((long)pcStack_218 - (long)local_220 != 0) {
        uVar21 = ((long)pcStack_218 - (long)local_220) - 0x70;
        pcVar27 = pcStack_218;
        if (0x6f < uVar21) {
          uVar21 = uVar21 / 0x70 + 1;
          uVar23 = uVar21 & 0x7fffffffffffffe;
          pcVar27 = pcStack_218 + uVar23 * -0x70;
          pcStack_218 = pcStack_218 + -0x70;
          pcVar17 = local_220;
          uVar24 = uVar23;
          do {
            cVar2 = *pcStack_218;
            if (cVar2 != '\0') {
              uVar22 = (ulong)(byte)pcStack_218[0x20];
            }
            cVar3 = pcStack_218[-0x70];
            if (cVar3 != '\0') {
              pcVar17 = (char *)(ulong)(byte)pcStack_218[-0x50];
            }
            bVar13 = ((ulong)pcVar17 & 0xff) != 0;
            pcVar17 = (char *)(ulong)bVar13;
            if ((cVar2 != '\0') && ((uVar22 & 0xff) != 0)) {
              pcStack_218[0x20] = '\0';
            }
            uVar14 = (uint)(cVar3 != '\0' && bVar13);
            uVar22 = (ulong)uVar14;
            if (uVar14 != 0) {
              pcStack_218[-0x50] = '\0';
            }
            if (cVar2 != '\0') {
              *pcStack_218 = '\0';
            }
            if (cVar3 != '\0') {
              pcStack_218[-0x70] = '\0';
            }
            uVar24 = uVar24 - 2;
            pcStack_218 = pcStack_218 + -0xe0;
          } while (uVar24 != 0);
          if (uVar21 == uVar23) goto LAB_007d345c;
        }
        do {
          pcVar17 = pcVar27 + -0x70;
          if (*pcVar17 != '\0') {
            if (pcVar27[-0x50] != '\0') {
              pcVar27[-0x50] = '\0';
            }
            pcVar27[-0x70] = '\0';
          }
          pcVar27 = pcVar17;
        } while (local_220 != pcVar17);
      }
LAB_007d345c:
      pcStack_218 = local_220;
      free(local_220);
      uVar22 = extraout_x16_01;
    }
    if (local_1d8 == (ulong *)0x0) goto LAB_007d356c;
    if ((long)local_1d0 - (long)local_1d8 != 0) {
      uVar21 = ((long)local_1d0 - (long)local_1d8) - 0x70;
      puVar19 = local_1d0;
      if (0x6f < uVar21) {
        uVar21 = uVar21 / 0x70 + 1;
        uVar23 = uVar21 & 0x7fffffffffffffe;
        puVar19 = local_1d0 + uVar23 * -0xe;
        local_1d0 = local_1d0 + -0xe;
        puVar18 = local_1d8;
        uVar24 = uVar23;
        do {
          cVar2 = (char)*local_1d0;
          if (cVar2 != '\0') {
            uVar22 = (ulong)(byte)local_1d0[4];
          }
          cVar3 = (char)local_1d0[-0xe];
          if (cVar3 != '\0') {
            puVar18 = (ulong *)(ulong)(byte)local_1d0[-10];
          }
          bVar13 = ((ulong)puVar18 & 0xff) != 0;
          puVar18 = (ulong *)(ulong)bVar13;
          if ((cVar2 != '\0') && ((uVar22 & 0xff) != 0)) {
            *(char *)(local_1d0 + 4) = '\0';
          }
          uVar14 = (uint)(cVar3 != '\0' && bVar13);
          uVar22 = (ulong)uVar14;
          if (uVar14 != 0) {
            *(char *)(local_1d0 + -10) = '\0';
          }
          if (cVar2 != '\0') {
            *(char *)local_1d0 = '\0';
          }
          if (cVar3 != '\0') {
            *(char *)(local_1d0 + -0xe) = '\0';
          }
          uVar24 = uVar24 - 2;
          local_1d0 = local_1d0 + -0x1c;
        } while (uVar24 != 0);
        if (uVar21 == uVar23) goto LAB_007d3564;
      }
      do {
        puVar18 = puVar19 + -0xe;
        if ((char)*puVar18 != '\0') {
          if ((char)puVar19[-10] != '\0') {
            *(char *)(puVar19 + -10) = '\0';
          }
          *(char *)(puVar19 + -0xe) = '\0';
        }
        puVar19 = puVar18;
      } while (local_1d8 != puVar18);
    }
LAB_007d3564:
    local_1d0 = local_1d8;
    puVar19 = local_1d8;
  }
  else {
    local_1bc = 1;
    (**(code **)(*(long *)*param_4 + 0x130))((long *)*param_4,&local_1c0);
    local_f0 = (ulong *)0x0;
    puStack_e8 = (ulong *)0x0;
    local_e0 = (ulong *)0x0;
    lVar20 = param_2[0x38];
    *(undefined1 *)(param_2 + 0x38) = 0;
    local_c0 = CONCAT71(local_c0._1_7_,(char)lVar20);
    lStack_b8 = param_2[0x39];
    param_2[0x39] = 0;
    local_b0 = CONCAT71(local_b0._1_7_,(char)param_2[0x3a]);
    *(undefined1 *)(param_2 + 0x3a) = 0;
    lStack_d0 = param_2[0x36];
    lStack_d8 = param_2[0x35];
    local_c8 = param_2[0x37];
    puVar19 = (ulong *)param_2[0x30];
    puVar18 = (ulong *)param_2[0x31];
    if (puVar19 != puVar18) {
      do {
        puVar28 = puStack_e8;
        puVar12 = local_f0;
        uVar21 = puVar19[1];
        local_a0 = *puVar19;
        fVar32 = -(float)local_160;
        fVar33 = -(float)((ulong)local_160 >> 0x20);
        fVar37 = -(float)uStack_158;
        fVar34 = *(float *)((ulong)&local_160 | 0xc);
        uStack_98 = (undefined7)uVar21;
        uStack_91 = (undefined1)(uVar21 >> 0x38);
        auVar50._0_4_ = fVar32 * fVar32;
        auVar50._4_4_ = fVar33 * fVar33;
        auVar50._8_4_ = fVar37 * fVar37;
        auVar50._12_4_ = fVar34 * fVar34;
        auVar52 = NEON_ext(auVar50,auVar50,8,1);
        fVar48 = SQRT(auVar50._0_4_ + auVar50._4_4_ + auVar52._0_4_ + auVar52._4_4_);
        fVar38 = *(float *)(puVar19 + 3);
        fVar40 = *(float *)((long)puVar19 + 0x1c);
        fVar32 = fVar32 / fVar48;
        fVar33 = fVar33 / fVar48;
        fVar37 = fVar37 / fVar48;
        fVar34 = fVar34 / fVar48;
        fVar42 = *(float *)(puVar19 + 5);
        auVar52._4_4_ = fVar33;
        auVar52._0_4_ = fVar32;
        auVar52._8_4_ = fVar37;
        auVar52._12_4_ = fVar34;
        auVar5._4_4_ = fVar33;
        auVar5._0_4_ = fVar32;
        auVar5._8_4_ = fVar37;
        auVar5._12_4_ = fVar34;
        auVar52 = NEON_ext(auVar52,auVar5,8,1);
        fVar49 = auVar52._0_4_;
        fVar39 = (float)(puVar19[2] >> 0x20);
        auVar6._4_4_ = fVar33;
        auVar6._0_4_ = fVar32;
        auVar6._8_4_ = fVar37;
        auVar6._12_4_ = fVar34;
        auVar7._4_4_ = fVar33;
        auVar7._0_4_ = fVar32;
        auVar7._8_4_ = fVar37;
        auVar7._12_4_ = fVar34;
        auVar52 = NEON_ext(auVar6,auVar7,4,1);
        fVar31 = local_150 * fVar33 - fStack_14c * fVar32;
        fVar51 = auVar52._0_4_;
        fVar53 = auVar52._4_4_;
        dVar29 = (double)CONCAT44(local_148 * fVar32,fStack_14c * fVar49) -
                 (double)CONCAT44(local_150 * fVar53,local_148 * fVar51);
        fVar36 = (float)puVar19[2];
        fVar48 = (float)puVar19[4];
        fVar43 = (float)(puVar19[4] >> 0x20);
        fVar31 = fVar31 + fVar31;
        dVar46 = (double)CONCAT44(fVar53 * fVar48,fVar51 * fVar42) -
                 (double)CONCAT44(fVar32 * fVar42,fVar49 * fVar43);
        fVar35 = (fVar36 * fVar34 + fVar40 * fVar32 + fVar38 * fVar33) - fVar39 * fVar37;
        fVar44 = fVar32 * fVar43 - fVar33 * fVar48;
        fVar41 = ((fVar40 * fVar34 - fVar36 * fVar32) - fVar33 * fVar39) - fVar38 * fVar37;
        fVar45 = SUB84(dVar46,0);
        fVar47 = (float)((ulong)dVar46 >> 0x20);
        fVar45 = fVar45 + fVar45;
        fVar47 = fVar47 + fVar47;
        fVar44 = fVar44 + fVar44;
        fVar37 = SUB84(dVar29,0);
        fVar30 = (float)((ulong)dVar29 >> 0x20);
        fVar37 = fVar37 + fVar37;
        fVar30 = fVar30 + fVar30;
        dVar29 = (double)CONCAT44(fVar38 * fVar34 + fVar53 * fVar40 + fVar39 * fVar32,
                                  fVar39 * fVar34 + fVar51 * fVar40 + fVar36 * fVar49) -
                 (double)CONCAT44(fVar36 * fVar33,fVar32 * fVar38);
        fVar39 = SUB84(dVar29,0);
        fVar40 = (float)((ulong)dVar29 >> 0x20);
        dVar46 = (double)CONCAT44(fVar53 * fVar37,fVar51 * fVar31) -
                 (double)CONCAT44(fVar32 * fVar31,fVar49 * fVar30);
        dVar29 = (double)CONCAT44(fVar53 * fVar45,fVar51 * fVar44) -
                 (double)CONCAT44(fVar32 * fVar44,fVar49 * fVar47);
        fVar38 = fVar35 * fVar35;
        fVar36 = fVar39 * fVar39;
        auVar8._4_4_ = fVar36;
        auVar8._0_4_ = fVar38;
        auVar8._8_4_ = fVar40 * fVar40;
        auVar8._12_4_ = fVar41 * fVar41;
        auVar9._4_4_ = fVar36;
        auVar9._0_4_ = fVar38;
        auVar9._8_4_ = fVar40 * fVar40;
        auVar9._12_4_ = fVar41 * fVar41;
        auVar52 = NEON_ext(auVar8,auVar9,8,1);
        uVar23 = CONCAT44(-fStack_14c + fVar30 * fVar34 + (float)((ulong)dVar46 >> 0x20) +
                          fVar43 + fVar47 * fVar34 + (float)((ulong)dVar29 >> 0x20),
                          -local_150 + fVar37 * fVar34 + SUB84(dVar46,0) +
                          fVar48 + fVar45 * fVar34 + SUB84(dVar29,0));
        fVar48 = SQRT(fVar38 + fVar36 + auVar52._0_4_ + auVar52._4_4_);
        uVar22 = CONCAT44(fVar39 / fVar48,fVar35 / fVar48);
        uVar24 = CONCAT44(fVar41 / fVar48,fVar40 / fVar48);
        fVar48 = (fVar32 * fVar30 - fVar33 * fVar37) + (fVar31 * fVar34 - local_148) +
                 (fVar32 * fVar47 - fVar33 * fVar45) + fVar42 + fVar44 * fVar34;
        if (puStack_e8 == local_e0) {
          lVar20 = (long)puStack_e8 - (long)local_f0 >> 4;
          uVar21 = lVar20 * -0x5555555555555555 + 1;
          if (0x555555555555555 < uVar21) {
                    /* try { // try from 007d35ec to 007d35ff has its CatchHandler @ 007d3988 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_f0);
          }
          if (uVar21 <= (ulong)(lVar20 * 0x5555555555555556)) {
            uVar21 = lVar20 * 0x5555555555555556;
          }
          if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar20 * -0x5555555555555555)) {
            uVar21 = 0x555555555555555;
          }
          if (uVar21 == 0) {
            lVar15 = 0;
          }
          else {
            if (0x555555555555555 < uVar21) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 007d2ee0 to 007d2ee3 has its CatchHandler @ 007d3878 */
            lVar15 = FUN_0068b3fc(uVar21 * 0x30);
          }
          puStack_e8 = (ulong *)(lVar15 + lVar20 * 0x10);
          puStack_e8[4] = uVar23;
          puStack_e8[1] = CONCAT17(uStack_91,uStack_98);
          *puStack_e8 = local_a0;
          puStack_e8[3] = uVar24;
          puStack_e8[2] = uVar22;
          *(float *)(puStack_e8 + 5) = fVar48;
          puVar10 = puStack_e8;
          __ptr = puVar28;
          for (; puVar28 != puVar12; puVar28 = puVar28 + -6) {
            uVar22 = puVar28[-6];
            puVar10[-5] = puVar28[-5];
            puVar10[-6] = uVar22;
            uVar22 = puVar28[-4];
            puVar10[-3] = puVar28[-3];
            puVar10[-4] = uVar22;
            uVar22 = puVar28[-2];
            *(int *)(puVar10 + -1) = (int)puVar28[-1];
            puVar10[-2] = uVar22;
            puVar10 = puVar10 + -6;
            __ptr = local_f0;
          }
          local_e0 = (ulong *)(lVar15 + uVar21 * 0x30);
          puStack_e8 = puStack_e8 + 6;
          local_f0 = puVar10;
          if (__ptr != (ulong *)0x0) {
            free(__ptr);
          }
        }
        else {
          puStack_e8[4] = uVar23;
          *(float *)(puStack_e8 + 5) = fVar48;
          puStack_e8[1] = uVar21;
          *puStack_e8 = local_a0;
          puStack_e8[3] = uVar24;
          puStack_e8[2] = uVar22;
          puStack_e8 = puStack_e8 + 6;
        }
        puVar19 = puVar19 + 6;
      } while (puVar19 != puVar18);
    }
    puVar11 = PTR_PTR_01999760;
    if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
                    /* try { // try from 007d2fa0 to 007d2fbb has its CatchHandler @ 007d3624 */
      FUN_0069c7cc(PTR_PTR_01999760,3,"Inserting {} anchors",0x14,
                   (param_2[0x31] - param_2[0x30] >> 4) * -0x5555555555555555);
    }
    local_108 = lStack_b8;
    local_118 = local_c8;
    local_130 = local_e0;
    puStack_138 = puStack_e8;
    local_140 = local_f0;
    puStack_e8 = (ulong *)0x0;
    local_e0 = (ulong *)0x0;
    local_f0 = (ulong *)0x0;
    lStack_120 = lStack_d0;
    local_128 = lStack_d8;
    local_110[0] = (undefined1)local_c0;
    local_c8 = 0xffffffffffffffff;
    local_c0 = local_c0 & 0xffffffffffffff00;
    lStack_b8 = 0;
    local_100 = (undefined1)local_b0;
    local_b0 = local_b0 & 0xffffffffffffff00;
    lVar20 = *param_3;
                    /* try { // try from 007d301c to 007d3043 has its CatchHandler @ 007d3858 */
    uVar14 = FUN_007e77e4(lVar20,&local_140);
    if ((uVar14 >> 1 & 1) != 0) {
      (**(code **)(lVar20 + 0x68))(*(undefined8 *)(lVar20 + 0x60));
    }
    if ((uVar14 & 1) == 0) {
      piVar16 = (int *)FUN_01765d64();
      iVar25 = *piVar16;
    }
    else {
      iVar25 = 3;
    }
    FUN_0072ac38(local_110);
    if (local_140 != (ulong *)0x0) {
      puStack_138 = local_140;
      free(local_140);
    }
    if ((iVar25 != 0) && ((*(uint *)(puVar11 + 0x10) & 0xf) != 0)) {
      pcVar27 = *(char **)PTR_PTR_01998758;
      __n = strlen(pcVar27);
      if (0xffffffffffffffef < __n) {
                    /* try { // try from 007d3600 to 007d3607 has its CatchHandler @ 007d3854 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_a0);
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_a0 | 1);
        local_a0 = CONCAT71(local_a0._1_7_,(char)((int)__n << 1));
        if (__n != 0) goto LAB_007d32cc;
      }
      else {
        uVar22 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 007d32b4 to 007d32bb has its CatchHandler @ 007d3854 */
        __dest = (void *)FUN_0068b3fc(uVar22);
        local_a0 = uVar22 | 1;
        uStack_98 = (undefined7)__n;
        uStack_91 = (undefined1)(__n >> 0x38);
        local_90 = SUB87(__dest,0);
        uStack_89 = (undefined1)((ulong)__dest >> 0x38);
LAB_007d32cc:
        memcpy(__dest,pcVar27,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      uVar22 = local_a0 >> 1 & 0x7f;
      uVar21 = (ulong)&local_a0 | 1;
      if ((local_a0 & 1) != 0) {
        uVar22 = CONCAT17(uStack_91,uStack_98);
        uVar21 = CONCAT17(uStack_89,local_90);
      }
                    /* try { // try from 007d3300 to 007d331b has its CatchHandler @ 007d360c */
      FUN_0069cf20(PTR_PTR_01999760,1,"Failed to insert anchors: {}",0x1c,uVar21,uVar22);
      if ((local_a0 & 1) != 0) {
        free((void *)CONCAT17(uStack_89,local_90));
      }
    }
    FUN_0072ac38(&local_c0);
    if (local_f0 == (ulong *)0x0) goto LAB_007d356c;
    puStack_e8 = local_f0;
    puVar19 = local_f0;
  }
  free(puVar19);
LAB_007d356c:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007d39b0  FUN_007d39b0  size=260

void FUN_007d39b0(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar6 = param_2[1] - *param_2 >> 4;
    if (0x249249249249249 < (ulong)(lVar6 * 0x6db6db6db6db6db7)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 007d3a04 to 007d3ab3 has its CatchHandler @ 007d3ab4 */
    puVar5 = (undefined1 *)FUN_0068b3fc();
    *param_1 = puVar5;
    param_1[1] = puVar5;
    param_1[2] = puVar5 + lVar6 * 0x10;
    puVar3 = (undefined8 *)param_2[1];
    if ((undefined8 *)*param_2 != puVar3) {
      puVar7 = (undefined8 *)*param_2 + 6;
      do {
        *puVar5 = 0;
        if (*(char *)(puVar7 + -6) != '\0') {
          uVar9 = puVar7[-3];
          uVar8 = puVar7[-4];
          puVar5[0x20] = 0;
          *(undefined8 *)(puVar5 + 0x18) = uVar9;
          *(undefined8 *)(puVar5 + 0x10) = uVar8;
          if (*(char *)(puVar7 + -2) != '\0') {
            uVar8 = *puVar7;
            *(undefined8 *)(puVar5 + 0x38) = puVar7[1];
            *(undefined8 *)(puVar5 + 0x30) = uVar8;
            uVar8 = puVar7[2];
            *(undefined8 *)(puVar5 + 0x48) = puVar7[3];
            *(undefined8 *)(puVar5 + 0x40) = uVar8;
            uVar4 = *(undefined4 *)(puVar7 + 5);
            uVar8 = puVar7[4];
            puVar5[0x20] = 1;
            *(undefined4 *)(puVar5 + 0x58) = uVar4;
            *(undefined8 *)(puVar5 + 0x50) = uVar8;
          }
          *puVar5 = 1;
        }
        puVar1 = puVar7 + 6;
        puVar2 = puVar7 + 8;
        puVar7 = puVar7 + 0xe;
        *(undefined4 *)(puVar5 + 0x60) = *(undefined4 *)puVar1;
        puVar5 = puVar5 + 0x70;
      } while (puVar2 != puVar3);
    }
    param_1[1] = puVar5;
  }
  return;
}


// ==== 007d3bc8  FUN_007d3bc8  size=2016

void FUN_007d3bc8(undefined8 param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  uint uVar1;
  long *plVar2;
  char cVar3;
  char cVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  bool bVar12;
  int *piVar13;
  char *pcVar14;
  ulong uVar15;
  ulong uVar16;
  char *pcVar17;
  ulong uVar18;
  ulong extraout_x16;
  ulong uVar19;
  ulong extraout_x16_00;
  ulong extraout_x16_01;
  long *plVar20;
  float fVar22;
  double dVar21;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  double dVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  undefined1 auVar44 [16];
  float fVar45;
  float fVar47;
  undefined1 auVar46 [16];
  char *local_200;
  char *pcStack_1f8;
  undefined8 local_1f0;
  char *local_1e0;
  char *pcStack_1d8;
  undefined8 local_1d0;
  int local_1c8;
  undefined4 local_1b4;
  char *local_1b0;
  char *local_1a8;
  char *local_1a0;
  undefined8 local_198;
  long local_190;
  long lStack_188;
  long local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140 [2];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 local_120 [16];
  undefined8 local_110;
  undefined4 local_108;
  undefined1 local_100 [8];
  float local_f8;
  float local_f0;
  undefined8 local_ec;
  char local_e0;
  undefined8 local_d0;
  undefined4 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_99;
  undefined8 uStack_91;
  long local_79;
  long lStack_71;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  FUN_00cb7e38(&local_198,param_3,param_2 + 3);
  local_190 = param_2[5];
  local_140[0] = local_198;
  FUN_00cba4b0(local_100,param_3,&local_190,local_140);
  if ((local_e0 == '\0') && ((PTR_PTR_01999760[0x10] & 0xf) != 0)) {
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_01999760,*(undefined8 *)(PTR_PTR_01999760 + 8),
                       "Failed to compute keyrig pose.",0x1e);
  }
  local_1b0 = (char *)0x0;
  local_1a8 = (char *)0x0;
  local_1a0 = (char *)0x0;
  plVar20 = (long *)*param_2;
  plVar2 = (long *)param_2[1];
  if (plVar20 != plVar2) {
    do {
      if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
                    /* try { // try from 007d3d0c to 007d3d27 has its CatchHandler @ 007d4618 */
        FUN_007367c0(PTR_PTR_01999760,3,"Inserting {} into map.",0x16,*plVar20,plVar20[1]);
      }
      fVar36 = *(float *)(plVar20 + 5);
      fVar24 = -local_100._0_4_;
      fVar25 = -local_100._4_4_;
      fVar28 = -local_f8;
      fVar26 = *(float *)((ulong)local_100 | 0xc);
      fVar29 = fVar24 * fVar24;
      fVar30 = fVar25 * fVar25;
      auVar8._4_4_ = fVar30;
      auVar8._0_4_ = fVar29;
      auVar8._8_4_ = fVar28 * fVar28;
      auVar8._12_4_ = fVar26 * fVar26;
      auVar9._4_4_ = fVar30;
      auVar9._0_4_ = fVar29;
      auVar9._8_4_ = fVar28 * fVar28;
      auVar9._12_4_ = fVar26 * fVar26;
      auVar44 = NEON_ext(auVar8,auVar9,8,1);
      fVar29 = SQRT(fVar29 + fVar30 + auVar44._0_4_ + auVar44._4_4_);
      fVar31 = *(float *)(plVar20 + 3);
      fVar34 = *(float *)((long)plVar20 + 0x1c);
      fVar24 = fVar24 / fVar29;
      fVar25 = fVar25 / fVar29;
      fVar28 = fVar28 / fVar29;
      fVar26 = fVar26 / fVar29;
      fVar29 = (float)plVar20[4];
      fVar37 = (float)((ulong)plVar20[4] >> 0x20);
      auVar44._4_4_ = fVar25;
      auVar44._0_4_ = fVar24;
      auVar44._8_4_ = fVar28;
      auVar44._12_4_ = fVar26;
      auVar46._4_4_ = fVar25;
      auVar46._0_4_ = fVar24;
      auVar46._8_4_ = fVar28;
      auVar46._12_4_ = fVar26;
      auVar44 = NEON_ext(auVar44,auVar46,8,1);
      auVar6._4_4_ = fVar25;
      auVar6._0_4_ = fVar24;
      auVar6._8_4_ = fVar28;
      auVar6._12_4_ = fVar26;
      auVar7._4_4_ = fVar25;
      auVar7._0_4_ = fVar24;
      auVar7._8_4_ = fVar28;
      auVar7._12_4_ = fVar26;
      auVar46 = NEON_ext(auVar6,auVar7,4,1);
      fVar43 = auVar44._0_4_;
      fVar45 = auVar46._0_4_;
      fVar47 = auVar46._4_4_;
      fVar22 = (float)((ulong)local_ec >> 0x20);
      fVar33 = (float)((ulong)plVar20[2] >> 0x20);
      dVar40 = (double)CONCAT44(fVar47 * fVar29,fVar45 * fVar36) -
               (double)CONCAT44(fVar24 * fVar36,fVar43 * fVar37);
      fVar30 = (float)local_ec;
      fVar32 = (float)plVar20[2];
      fVar27 = local_f0 * fVar25 - fVar30 * fVar24;
      fVar27 = fVar27 + fVar27;
      fVar42 = (fVar26 * fVar32 + fVar34 * fVar24 + fVar31 * fVar25) - fVar28 * fVar33;
      dVar21 = (double)CONCAT44(fVar22 * fVar24,fVar30 * fVar43) -
               (double)CONCAT44(local_f0 * fVar47,fVar22 * fVar45);
      fVar38 = fVar24 * fVar37 - fVar25 * fVar29;
      fVar35 = ((fVar34 * fVar26 - fVar24 * fVar32) - fVar25 * fVar33) - fVar31 * fVar28;
      fVar39 = SUB84(dVar40,0);
      fVar41 = (float)((ulong)dVar40 >> 0x20);
      fVar39 = fVar39 + fVar39;
      fVar41 = fVar41 + fVar41;
      fVar38 = fVar38 + fVar38;
      fVar28 = SUB84(dVar21,0);
      fVar23 = (float)((ulong)dVar21 >> 0x20);
      fVar28 = fVar28 + fVar28;
      fVar23 = fVar23 + fVar23;
      dVar21 = (double)CONCAT44(fVar31 * fVar26 + fVar47 * fVar34 + fVar33 * fVar24,
                                fVar33 * fVar26 + fVar45 * fVar34 + fVar32 * fVar43) -
               (double)CONCAT44(fVar32 * fVar25,fVar24 * fVar31);
      fVar33 = SUB84(dVar21,0);
      fVar34 = (float)((ulong)dVar21 >> 0x20);
      dVar21 = (double)CONCAT44(fVar47 * fVar39,fVar45 * fVar38) -
               (double)CONCAT44(fVar24 * fVar38,fVar43 * fVar41);
      dVar40 = (double)CONCAT44(fVar47 * fVar28,fVar45 * fVar27) -
               (double)CONCAT44(fVar24 * fVar27,fVar43 * fVar23);
      fVar31 = fVar42 * fVar42;
      fVar32 = fVar33 * fVar33;
      auVar10._4_4_ = fVar32;
      auVar10._0_4_ = fVar31;
      auVar10._8_4_ = fVar34 * fVar34;
      auVar10._12_4_ = fVar35 * fVar35;
      auVar11._4_4_ = fVar32;
      auVar11._0_4_ = fVar31;
      auVar11._8_4_ = fVar34 * fVar34;
      auVar11._12_4_ = fVar35 * fVar35;
      auVar44 = NEON_ext(auVar10,auVar11,8,1);
      local_180 = CONCAT44(-fVar30 + fVar23 * fVar26 + (float)((ulong)dVar40 >> 0x20) +
                           fVar37 + fVar41 * fVar26 + (float)((ulong)dVar21 >> 0x20),
                           -local_f0 + fVar28 * fVar26 + SUB84(dVar40,0) +
                           fVar29 + fVar39 * fVar26 + SUB84(dVar21,0));
      fVar29 = SQRT(fVar31 + fVar32 + auVar44._0_4_ + auVar44._4_4_);
      lStack_188 = CONCAT44(fVar35 / fVar29,fVar34 / fVar29);
      local_190 = CONCAT44(fVar33 / fVar29,fVar42 / fVar29);
      uStack_178 = CONCAT44(uStack_178._4_4_,
                            (fVar24 * fVar23 - fVar25 * fVar28) + (fVar27 * fVar26 - fVar22) +
                            (fVar24 * fVar41 - fVar25 * fVar39) + fVar36 + fVar38 * fVar26);
                    /* try { // try from 007d3eb8 to 007d3ecf has its CatchHandler @ 007d4628 */
      FUN_00b1cfb0(local_140,plVar20,param_3,param_2 + 5,&local_190);
      if ((char)local_140[0] == '\0') {
        lStack_188 = plVar20[1];
        local_190 = *plVar20;
        local_1b4 = 0;
        uStack_158 = 0;
        local_160 = 0;
        local_148 = 0;
        local_150 = 0;
        uStack_178 = 0;
        local_180 = 0;
        uStack_168 = 0;
        local_170 = 0;
        if (local_1a8 < local_1a0) {
          *(long *)(local_1a8 + 0x18) = lStack_188;
          *(long *)(local_1a8 + 0x10) = local_190;
          local_1a8[0x20] = '\0';
          *local_1a8 = '\x01';
          local_1a8[0x60] = '\0';
          local_1a8[0x61] = '\0';
          local_1a8[0x62] = '\0';
          local_1a8[99] = '\0';
          goto LAB_007d3fd4;
        }
                    /* try { // try from 007d3fdc to 007d3feb has its CatchHandler @ 007d45f8 */
        FUN_007ddd90(&local_1b0,&local_190,&local_1b4);
      }
      else {
        lStack_188 = plVar20[1];
        local_190 = *plVar20;
        local_150 = local_110;
        uStack_168 = uStack_128;
        local_170 = local_130;
        local_1b4 = 8;
        uStack_158 = local_120._8_8_;
        local_160 = local_120._0_8_;
        local_148 = CONCAT44(local_148._4_4_,local_108);
        local_180 = CONCAT71(local_180._1_7_,1);
        if (local_1a8 < local_1a0) {
          uStack_91 = uStack_128;
          local_99 = local_130;
          local_180 = (ulong)local_180._1_7_ << 8;
          local_c8 = local_108;
          local_d0 = local_110;
          *(long *)(local_1a8 + 0x18) = lStack_188;
          *(long *)(local_1a8 + 0x10) = local_190;
          *(undefined8 *)(local_1a8 + 0x38) = uStack_128;
          *(undefined8 *)(local_1a8 + 0x30) = local_130;
          *(undefined8 *)(local_1a8 + 0x48) = uStack_158;
          *(undefined8 *)(local_1a8 + 0x40) = local_160;
          *(undefined4 *)(local_1a8 + 0x58) = local_108;
          local_1a8[0x20] = '\x01';
          *local_1a8 = '\x01';
          local_1a8[0x60] = '\b';
          local_1a8[0x61] = '\0';
          local_1a8[0x62] = '\0';
          local_1a8[99] = '\0';
          *(undefined8 *)(local_1a8 + 0x50) = local_110;
          local_c0 = local_160;
          uStack_b8 = uStack_158;
LAB_007d3fd4:
          local_1a8 = local_1a8 + 0x70;
          local_79 = local_190;
          lStack_71 = lStack_188;
        }
        else {
                    /* try { // try from 007d3cd0 to 007d3ce3 has its CatchHandler @ 007d4608 */
          FUN_007ddd90(&local_1b0,&local_190,&local_1b4);
        }
      }
      plVar20 = plVar20 + 6;
    } while (plVar2 != plVar20);
  }
                    /* try { // try from 007d4000 to 007d4013 has its CatchHandler @ 007d45e8 */
  (**(code **)(*(long *)*param_4 + 0xf8))((long *)*param_4,param_3);
  FUN_007d39b0(&local_200,&local_1b0);
  local_1e0 = (char *)((ulong)local_1e0 & 0xffffffffffffff00);
                    /* try { // try from 007d4018 to 007d401b has its CatchHandler @ 007d44c0 */
  piVar13 = (int *)FUN_01765d64();
  pcStack_1d8 = pcStack_1f8;
  local_1e0 = local_200;
  local_1c8 = *piVar13;
  local_200 = (char *)0x0;
  pcStack_1f8 = (char *)0x0;
  local_1d0 = local_1f0;
  local_1f0 = 0;
                    /* try { // try from 007d4044 to 007d404f has its CatchHandler @ 007d43a8 */
  FUN_007b61f0(param_2 + 6,&local_1e0);
  uVar15 = extraout_x16;
  if ((local_1c8 == 0) && (local_1e0 != (char *)0x0)) {
    if ((long)pcStack_1d8 - (long)local_1e0 != 0) {
      uVar15 = ((long)pcStack_1d8 - (long)local_1e0) - 0x70;
      pcVar17 = pcStack_1d8;
      if (0x6f < uVar15) {
        uVar15 = uVar15 / 0x70 + 1;
        uVar18 = uVar15 & 0x7fffffffffffffe;
        pcVar17 = pcStack_1d8 + uVar18 * -0x70;
        pcStack_1d8 = pcStack_1d8 + -0x70;
        pcVar14 = local_1e0;
        uVar16 = uVar18;
        uVar19 = extraout_x16;
        do {
          cVar3 = *pcStack_1d8;
          if (cVar3 != '\0') {
            uVar19 = (ulong)(byte)pcStack_1d8[0x20];
          }
          cVar4 = pcStack_1d8[-0x70];
          if (cVar4 != '\0') {
            pcVar14 = (char *)(ulong)(byte)pcStack_1d8[-0x50];
          }
          bVar12 = ((ulong)pcVar14 & 0xff) != 0;
          pcVar14 = (char *)(ulong)bVar12;
          if ((cVar3 != '\0') && ((uVar19 & 0xff) != 0)) {
            pcStack_1d8[0x20] = '\0';
          }
          uVar1 = (uint)(cVar4 != '\0' && bVar12);
          uVar19 = (ulong)uVar1;
          if (uVar1 != 0) {
            pcStack_1d8[-0x50] = '\0';
          }
          if (cVar3 != '\0') {
            *pcStack_1d8 = '\0';
          }
          if (cVar4 != '\0') {
            pcStack_1d8[-0x70] = '\0';
          }
          uVar16 = uVar16 - 2;
          pcStack_1d8 = pcStack_1d8 + -0xe0;
        } while (uVar16 != 0);
        if (uVar15 == uVar18) goto LAB_007d4128;
      }
      do {
        pcVar14 = pcVar17 + -0x70;
        if (*pcVar14 != '\0') {
          if (pcVar17[-0x50] != '\0') {
            pcVar17[-0x50] = '\0';
          }
          pcVar17[-0x70] = '\0';
        }
        pcVar17 = pcVar14;
      } while (local_1e0 != pcVar14);
    }
LAB_007d4128:
    pcStack_1d8 = local_1e0;
    free(local_1e0);
    uVar15 = extraout_x16_00;
  }
  if (local_200 != (char *)0x0) {
    if ((long)pcStack_1f8 - (long)local_200 != 0) {
      uVar16 = ((long)pcStack_1f8 - (long)local_200) - 0x70;
      pcVar17 = pcStack_1f8;
      if (0x6f < uVar16) {
        uVar16 = uVar16 / 0x70 + 1;
        uVar18 = uVar16 & 0x7fffffffffffffe;
        pcVar17 = pcStack_1f8 + uVar18 * -0x70;
        pcStack_1f8 = pcStack_1f8 + -0x70;
        pcVar14 = local_200;
        uVar19 = uVar18;
        do {
          cVar3 = *pcStack_1f8;
          if (cVar3 != '\0') {
            uVar15 = (ulong)(byte)pcStack_1f8[0x20];
          }
          cVar4 = pcStack_1f8[-0x70];
          if (cVar4 != '\0') {
            pcVar14 = (char *)(ulong)(byte)pcStack_1f8[-0x50];
          }
          bVar12 = ((ulong)pcVar14 & 0xff) != 0;
          pcVar14 = (char *)(ulong)bVar12;
          if ((cVar3 != '\0') && ((uVar15 & 0xff) != 0)) {
            pcStack_1f8[0x20] = '\0';
          }
          uVar1 = (uint)(cVar4 != '\0' && bVar12);
          uVar15 = (ulong)uVar1;
          if (uVar1 != 0) {
            pcStack_1f8[-0x50] = '\0';
          }
          if (cVar3 != '\0') {
            *pcStack_1f8 = '\0';
          }
          if (cVar4 != '\0') {
            pcStack_1f8[-0x70] = '\0';
          }
          uVar19 = uVar19 - 2;
          pcStack_1f8 = pcStack_1f8 + -0xe0;
        } while (uVar19 != 0);
        if (uVar16 == uVar18) goto LAB_007d4230;
      }
      do {
        pcVar14 = pcVar17 + -0x70;
        if (*pcVar14 != '\0') {
          if (pcVar17[-0x50] != '\0') {
            pcVar17[-0x50] = '\0';
          }
          pcVar17[-0x70] = '\0';
        }
        pcVar17 = pcVar14;
      } while (local_200 != pcVar14);
    }
LAB_007d4230:
    pcStack_1f8 = local_200;
    free(local_200);
    uVar15 = extraout_x16_01;
  }
  if (local_1b0 == (char *)0x0) goto LAB_007d4340;
  if ((long)local_1a8 - (long)local_1b0 != 0) {
    uVar16 = ((long)local_1a8 - (long)local_1b0) - 0x70;
    pcVar17 = local_1a8;
    if (0x6f < uVar16) {
      uVar16 = uVar16 / 0x70 + 1;
      uVar18 = uVar16 & 0x7fffffffffffffe;
      pcVar17 = local_1a8 + uVar18 * -0x70;
      local_1a8 = local_1a8 + -0x70;
      pcVar14 = local_1b0;
      uVar19 = uVar18;
      do {
        cVar3 = *local_1a8;
        if (cVar3 != '\0') {
          uVar15 = (ulong)(byte)local_1a8[0x20];
        }
        cVar4 = local_1a8[-0x70];
        if (cVar4 != '\0') {
          pcVar14 = (char *)(ulong)(byte)local_1a8[-0x50];
        }
        bVar12 = ((ulong)pcVar14 & 0xff) != 0;
        pcVar14 = (char *)(ulong)bVar12;
        if ((cVar3 != '\0') && ((uVar15 & 0xff) != 0)) {
          local_1a8[0x20] = '\0';
        }
        uVar1 = (uint)(cVar4 != '\0' && bVar12);
        uVar15 = (ulong)uVar1;
        if (uVar1 != 0) {
          local_1a8[-0x50] = '\0';
        }
        if (cVar3 != '\0') {
          *local_1a8 = '\0';
        }
        if (cVar4 != '\0') {
          local_1a8[-0x70] = '\0';
        }
        uVar19 = uVar19 - 2;
        local_1a8 = local_1a8 + -0xe0;
      } while (uVar19 != 0);
      if (uVar16 == uVar18) goto LAB_007d4338;
    }
    do {
      pcVar14 = pcVar17 + -0x70;
      if (*pcVar14 != '\0') {
        if (pcVar17[-0x50] != '\0') {
          pcVar17[-0x50] = '\0';
        }
        pcVar17[-0x70] = '\0';
      }
      pcVar17 = pcVar14;
    } while (local_1b0 != pcVar14);
  }
LAB_007d4338:
  local_1a8 = local_1b0;
  free(local_1b0);
LAB_007d4340:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 007d473c  FUN_007d473c  size=6712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007d473c(undefined8 param_1,undefined8 *param_2,long *param_3,long param_4,ulong param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  uint *puVar1;
  uint uVar2;
  size_t __n;
  long lVar3;
  undefined *puVar4;
  bool bVar5;
  undefined *puVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  ulong uVar12;
  undefined4 *puVar13;
  int *piVar14;
  long *plVar15;
  uint uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long *plVar23;
  long *plVar24;
  undefined8 *puVar25;
  void *pvVar26;
  long *plVar27;
  long *plVar28;
  undefined8 *__ptr;
  long lVar29;
  undefined8 *puVar30;
  long lVar31;
  undefined2 uVar32;
  undefined8 uVar33;
  long lVar34;
  long lVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  long *local_510;
  long *plStack_508;
  long *local_500;
  undefined1 local_4f8 [8];
  long *local_4f0;
  long *plStack_4e8;
  long *local_4e0;
  int local_4d8;
  long *local_4d0;
  long *local_4c8;
  long *local_4c0;
  long local_4b8;
  long *plStack_4b0;
  undefined8 local_4a8;
  int local_4a0 [2];
  undefined8 *local_498;
  undefined8 *local_490;
  undefined8 *local_488;
  undefined *local_480;
  undefined8 uStack_478;
  long **local_3e0;
  long *local_3d8;
  long *local_3d0;
  undefined8 local_3c8;
  undefined1 local_3c0;
  long *local_3b8;
  long *plStack_3b0;
  long *local_3a8;
  undefined1 local_3a0 [8];
  long *local_398;
  long *plStack_390;
  long *local_388;
  int local_380;
  undefined *local_378;
  undefined8 local_370;
  undefined8 local_368;
  long *local_360;
  long *local_358;
  undefined1 local_350;
  long *local_348;
  long *local_340;
  long *local_338;
  undefined8 local_330;
  long *local_328;
  undefined1 local_320 [8];
  undefined8 local_318;
  undefined1 local_310;
  char local_308;
  undefined2 local_300;
  void *local_2f8;
  void *pvStack_2f0;
  undefined8 local_2e8;
  undefined1 local_2e0 [8];
  undefined8 local_2d8;
  undefined1 local_2d0;
  undefined8 local_2c8;
  long *local_2c0;
  long *local_2b8;
  long local_2b0;
  long *plStack_2a8;
  undefined8 local_2a0;
  undefined8 *puStack_298;
  undefined8 *local_290;
  ulong uStack_288;
  undefined8 auStack_280 [64];
  undefined8 local_80;
  undefined8 uStack_78;
  long local_68;
  
  puVar6 = PTR_PTR_01999760;
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (2 < (*(uint *)(PTR_PTR_01999760 + 0x10) & 0xf)) {
    FUN_0069c7cc(PTR_PTR_01999760,3,"Executing selected submaps export w/ {} L1s",0x2b,param_5);
  }
  local_330 = *param_2;
  local_328 = (long *)param_2[1];
  local_320[0] = *(undefined1 *)(param_2 + 2);
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined1 *)(param_2 + 2) = 0;
  local_318 = param_2[3];
  param_2[3] = 0;
  local_310 = *(undefined1 *)(param_2 + 4);
  local_308 = *(char *)(param_2 + 5);
  *(undefined1 *)(param_2 + 4) = 0;
  local_300 = *(undefined2 *)(param_2 + 6);
  pvStack_2f0 = (void *)param_2[8];
  local_2f8 = (void *)param_2[7];
  local_2e8 = param_2[9];
  local_2e0[0] = *(undefined1 *)(param_2 + 10);
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  local_2d8 = param_2[0xb];
  param_2[0xb] = 0;
  local_2d0 = *(undefined1 *)(param_2 + 0xc);
  *(undefined1 *)(param_2 + 0xc) = 0;
  local_350 = 0;
  local_338 = (long *)0x0;
  local_348 = (long *)0x0;
  local_340 = (long *)0x0;
                    /* try { // try from 007d484c to 007d4857 has its CatchHandler @ 007d635c */
  FUN_00b949c0(&local_360,param_4);
  local_368 = (undefined *)0xffffffffffffffff;
  local_370 = *param_7;
  if (*(int *)(param_4 + 0xcc) == 0) {
    if ((puVar6[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                         "Context storage is empty, cannot export map!",0x2c);
    }
  }
  else {
    if (local_360 != (long *)0x0) {
      if ((*local_360 != 0) || (local_360[1] != 0)) {
        if (param_5 == 0) {
          if ((puVar6[0x10] & 0xe) != 0) {
            thunk_FUN_01849690(2,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                               "No L1s are selected to export. Skip!",0x24);
          }
        }
        else {
                    /* try { // try from 007d4898 to 007d4a17 has its CatchHandler @ 007d6380 */
          if ((local_300._1_1_ == '\0') &&
             (uVar12 = FUN_00b94d70(param_4,*local_360,local_360[1]), (uVar12 & 1) == 0)) {
            if (*(long *)(param_4 + 0x18) == 0) {
              if (*(long *)(param_4 + 0x48) == 0) {
                if (*(long *)(param_4 + 0x78) == 0) {
                  if (*(long *)(param_4 + 0xa8) == 0) goto LAB_007d48a4;
                  uVar12 = 3;
                }
                else {
                  uVar12 = 2;
                }
              }
              else {
                uVar12 = 1;
              }
            }
            else {
              uVar12 = 0;
            }
            do {
              iVar9 = (int)uVar12;
              if ((*(long *)(param_4 + (long)iVar9 * 0x30 + 0x18) != 0) &&
                 (*(char *)(param_4 + (long)iVar9 * 0x30 + 0x28) != '\0')) {
                if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                  if (((DAT_019b9430 & 1) == 0) && (iVar9 = FUN_0192134c(&DAT_019b9430), iVar9 != 0)
                     ) {
                    DAT_019b9470 = 0;
                    DAT_019b9468 = _UNK_00416538;
                    DAT_019b9460 = _DAT_00416530;
                    FUN_01921464(&DAT_019b9430);
                  }
                  lVar31 = FUN_018f5418();
                  lVar29 = DAT_019b9460;
                  if ((lVar31 < DAT_019b9460) ||
                     (lVar31 = FUN_0192a4f0(DAT_019b9460,DAT_019b9468 + lVar31), lVar31 != lVar29))
                  {
                    FUN_0192a790(1,&DAT_019b9470);
                  }
                  else {
                    uVar10 = FUN_0192a640(0,&DAT_019b9470);
                    /* try { // try from 007d4ec4 to 007d4edf has its CatchHandler @ 007d6380 */
                    FUN_006bebd8(PTR_PTR_01999760,3,
                                 "{}Rejecting map sending, current map is transient, a persistent map exists and we haven\'t been tracking for long. Waiting to allow localizer to find the persistent map."
                                 ,0xa8,uVar10);
                  }
                }
                goto LAB_007d4a18;
              }
              uVar8 = 4;
              if (4 < iVar9 + 1U) {
                uVar8 = iVar9 + 1;
              }
              do {
                uVar2 = (int)uVar12 + 1;
                uVar12 = (ulong)uVar2;
                uVar16 = uVar8;
                if (3 < uVar2) break;
                uVar16 = uVar2;
              } while (*(long *)(param_4 + uVar12 * 0x30 + 0x18) == 0);
              uVar12 = (ulong)uVar16;
            } while (uVar16 != 4);
          }
LAB_007d48a4:
          FUN_00b1a400(&local_2a0,param_3,local_360);
          local_368 = (undefined *)local_2a0;
          uVar12 = (**(code **)(*param_3 + 0x30))(param_3,&local_368);
          uVar8 = (uint)uVar12;
          if (((-1 < (int)uVar8) && (uVar8 < *(uint *)((long)param_3 + 0x3c))) &&
             ((*(ulong *)(param_3[4] + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1) != 0)) {
            if (*(int *)(param_3[8] + (long)(int)local_368 * 4) == local_368._4_4_) {
              plVar27 = param_3 + 0x56;
              uVar12 = (**(code **)(param_3[0x56] + 0x30))(plVar27,&local_370);
              uVar8 = (uint)uVar12;
              if (((-1 < (int)uVar8) && (uVar8 < *(uint *)((long)param_3 + 0x2ec))) &&
                 ((*(ulong *)(param_3[0x5a] + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1) != 0)
                 ) {
                iVar9 = *(int *)(param_3[0x5e] + (long)(int)local_370 * 4);
                if (iVar9 == local_370._4_4_) {
                  lVar31 = param_5 * 8;
                  piVar14 = (int *)((long)param_6 + 4);
                  lVar29 = lVar31;
                  do {
                    if ((piVar14[-1] == (int)local_370) && (*piVar14 == iVar9)) {
                      if (lVar29 != 0) {
                        plVar15 = param_3 + 0x56;
                        plVar24 = param_3 + 0x3c;
                        puVar17 = param_6;
                        goto LAB_007d4fa4;
                      }
                      break;
                    }
                    lVar29 = lVar29 + -8;
                    piVar14 = piVar14 + 2;
                  } while (lVar29 != 0);
                  if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                    if (((DAT_019b9440 & 1) == 0) &&
                       (iVar9 = FUN_0192134c(&DAT_019b9440), iVar9 != 0)) {
                      DAT_019b94b0 = 0;
                      DAT_019b94a8 = _UNK_0040ef08;
                      DAT_019b94a0 = _DAT_0040ef00;
                      FUN_01921464(&DAT_019b9440);
                    }
                    lVar31 = FUN_018f5418();
                    lVar29 = DAT_019b94a0;
                    if ((lVar31 < DAT_019b94a0) ||
                       (lVar31 = FUN_0192a4f0(DAT_019b94a0,DAT_019b94a8 + lVar31), lVar31 != lVar29)
                       ) {
                      FUN_0192a790(1,&DAT_019b94b0);
                    }
                    else {
                      uVar10 = FUN_0192a640(0,&DAT_019b94b0);
                    /* try { // try from 007d4f64 to 007d4f8b has its CatchHandler @ 007d6380 */
                      FUN_0073cb3c(PTR_PTR_01997190,1,
                                   "{}: {}referenceL1 is not in exporting selectedL1s. Selected submaps cannot be exported."
                                   ,0x57,"vega_mapper.anchor_tasks",0x18,uVar10);
                    }
                  }
                    /* try { // try from 007d50d8 to 007d50fb has its CatchHandler @ 007d6380 */
                  uVar12 = FUN_018047fc();
                  if ((uVar12 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                    FUN_0069f0f8(0,"Fatal error",
                                 "referenceL1 is not in exporting selectedL1s. Selected submaps cannot be exported."
                                 ,0x51);
                  }
                  goto LAB_007d4a18;
                }
              }
              if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                if (((DAT_019b9438 & 1) == 0) && (iVar9 = FUN_0192134c(&DAT_019b9438), iVar9 != 0))
                {
                  DAT_019b9490 = 0;
                  DAT_019b9488 = _UNK_0040ef08;
                  DAT_019b9480 = _DAT_0040ef00;
                  FUN_01921464(&DAT_019b9438);
                }
                lVar31 = FUN_018f5418();
                lVar29 = DAT_019b9480;
                if ((lVar31 < DAT_019b9480) ||
                   (lVar31 = FUN_0192a4f0(DAT_019b9480,DAT_019b9488 + lVar31), lVar31 != lVar29)) {
                  FUN_0192a790(1,&DAT_019b9490);
                }
                else {
                  uVar10 = FUN_0192a640(0,&DAT_019b9490);
                    /* try { // try from 007d4d70 to 007d4d97 has its CatchHandler @ 007d6380 */
                  FUN_0073cb3c(PTR_PTR_01997190,1,
                               "{}: {}referenceL1 is invalid. Selected submaps cannot be exported.",
                               0x42,"vega_mapper.anchor_tasks",0x18,uVar10);
                }
              }
                    /* try { // try from 007d4dbc to 007d4ddf has its CatchHandler @ 007d6380 */
              uVar12 = FUN_018047fc();
              if ((uVar12 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0069f0f8(0,"Fatal error",
                             "referenceL1 is invalid. Selected submaps cannot be exported.",0x3c);
              }
              goto LAB_007d4a18;
            }
          }
          if ((puVar6[0x10] & 0xe) != 0) {
            thunk_FUN_01849690(2,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                               "The active context doesn\'t have a worldOriginAnchor yet, skip exporting map!"
                               ,0x4c);
          }
        }
        goto LAB_007d4a18;
      }
    }
    if ((puVar6[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                         "The map has no active metadata and will not be exported.",0x38);
    }
  }
LAB_007d4a18:
  local_350 = 0;
  local_480 = (undefined *)0x0;
  uStack_478 = 0;
  if (local_308 != '\0') {
                    /* try { // try from 007d50fc to 007d5117 has its CatchHandler @ 007d6384 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!closed_","Tried to send data after the producer has been closed.",0x36);
  }
  puStack_298 = (undefined8 *)0x0;
  local_2a0 = (undefined8 *)0x0;
  local_290 = (undefined8 *)0x0;
  auStack_280[0] = 0;
  uStack_288 = 0;
                    /* try { // try from 007d4a44 to 007d4a4b has its CatchHandler @ 007d6348 */
  FUN_007b9768(local_330,&local_2a0);
  if (local_2a0 != (undefined8 *)0x0) {
    puStack_298 = local_2a0;
    free(local_2a0);
  }
  if (local_308 == '\0') {
    local_2a0 = (undefined8 *)((ulong)local_2a0 & 0xffffffffffffff00);
                    /* try { // try from 007d4a68 to 007d4a8b has its CatchHandler @ 007d6380 */
    puVar13 = (undefined4 *)FUN_01765d64();
    local_2a0 = (undefined8 *)CONCAT44(*puVar13,(int)local_2a0);
    local_2a0 = (undefined8 *)CONCAT71(local_2a0._1_7_,1);
    FUN_0072864c(local_320,&local_2a0);
    local_308 = '\x01';
  }
  plVar15 = local_340;
  plVar27 = local_348;
  uVar12 = (long)local_340 - (long)local_348;
  plStack_3b0 = (long *)0x0;
  local_3a8 = (long *)0x0;
  local_3c0 = local_350;
  local_3b8 = (long *)0x0;
  if (uVar12 != 0) {
    if ((long)uVar12 < 0) {
                    /* try { // try from 007d6014 to 007d601b has its CatchHandler @ 007d6364 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_3b8);
    }
                    /* try { // try from 007d4abc to 007d4ac3 has its CatchHandler @ 007d6364 */
    local_3b8 = (long *)FUN_0068b3fc(uVar12);
    local_3a8 = local_3b8 + ((long)uVar12 >> 3);
    plStack_3b0 = local_3b8;
    if (plVar27 != plVar15) {
      uVar18 = uVar12 - 8;
      plVar24 = local_3b8;
      if ((0x37 < uVar18) &&
         (((long *)((long)plVar27 + (uVar18 & 0xfffffffffffffff8) + 8) <= local_3b8 ||
          ((long *)((long)local_3b8 + (uVar12 & 0xfffffffffffffff8)) <= plVar27)))) {
        uVar12 = (uVar18 >> 3) + 1;
        uVar22 = uVar12 & 0x3ffffffffffffff8;
        plStack_3b0 = local_3b8 + uVar22;
        plVar24 = local_3b8 + 4;
        plVar23 = plVar27 + 4;
        uVar18 = uVar22;
        do {
          lVar34 = plVar23[-4];
          lVar31 = plVar23[-1];
          lVar29 = plVar23[-2];
          lVar38 = plVar23[1];
          lVar37 = *plVar23;
          lVar36 = plVar23[3];
          lVar35 = plVar23[2];
          uVar18 = uVar18 - 8;
          plVar24[-3] = plVar23[-3];
          plVar24[-4] = lVar34;
          plVar24[-1] = lVar31;
          plVar24[-2] = lVar29;
          plVar24[1] = lVar38;
          *plVar24 = lVar37;
          plVar24[3] = lVar36;
          plVar24[2] = lVar35;
          plVar24 = plVar24 + 8;
          plVar23 = plVar23 + 8;
        } while (uVar18 != 0);
        plVar24 = plStack_3b0;
        plVar27 = plVar27 + uVar22;
        if (uVar12 == uVar22) goto LAB_007d4b7c;
      }
      do {
        plVar23 = plVar27 + 1;
        plStack_3b0 = plVar24 + 1;
        *plVar24 = *plVar27;
        plVar24 = plStack_3b0;
        plVar27 = plVar23;
      } while (plVar15 != plVar23);
    }
  }
LAB_007d4b7c:
  local_3a0[0] = 0;
                    /* try { // try from 007d4b80 to 007d4b83 has its CatchHandler @ 007d6334 */
  piVar14 = (int *)FUN_01765d64();
  plStack_390 = plStack_3b0;
  local_398 = local_3b8;
  local_380 = *piVar14;
  local_3b8 = (long *)0x0;
  plStack_3b0 = (long *)0x0;
  local_3a0[0] = local_3c0;
  local_388 = local_3a8;
  local_3a8 = (long *)0x0;
                    /* try { // try from 007d4bb4 to 007d4bbb has its CatchHandler @ 007d6314 */
  FUN_007b7954(local_2e0,local_3a0);
  if ((local_380 == 0) && (local_398 != (long *)0x0)) {
    plStack_390 = local_398;
    free(local_398);
  }
  if (local_3b8 != (long *)0x0) {
    plStack_3b0 = local_3b8;
    plVar27 = local_3b8;
    plVar15 = local_3d0;
LAB_007d4be0:
    local_3d0 = plVar15;
    free(plVar27);
  }
LAB_007d4be4:
  if ((local_358 != (long *)0x0) &&
     (lVar29 = FUN_0192a880(0xffffffffffffffff,local_358 + 1), lVar29 == 0)) {
    (**(code **)(*local_358 + 0x10))(local_358);
    FUN_01910a4c(local_358);
  }
  if (local_348 != (long *)0x0) {
    local_340 = local_348;
    free(local_348);
  }
  FUN_007303d0(local_2e0);
  if (local_2f8 != (void *)0x0) {
    pvStack_2f0 = local_2f8;
    free(local_2f8);
  }
  FUN_0072b6f4(local_320);
  plVar27 = local_328;
  if ((local_328 != (long *)0x0) &&
     (lVar29 = FUN_0192a880(0xffffffffffffffff,local_328 + 1), lVar29 == 0)) {
    (**(code **)(*plVar27 + 0x10))(plVar27);
    FUN_01910a4c(plVar27);
  }
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_007d4fa4:
                    /* try { // try from 007d4fb0 to 007d4fe7 has its CatchHandler @ 007d626c */
  iVar9 = (**(code **)(*plVar15 + 0x30))(plVar15);
  local_2a0 = *(undefined8 **)(param_3[0x6c] + (long)iVar9 * 0xc0 + 0xa8);
  iVar9 = (**(code **)(*plVar24 + 0x38))(plVar24,&local_2a0);
  lVar29 = param_3[0x52];
  if (((*PTR_DAT_01999780 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01999780), iVar11 != 0)) {
    *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
    FUN_01921464(PTR_DAT_01999780);
  }
  puVar1 = (uint *)(lVar29 + (long)iVar9 * 0x150 + 0xa4);
  uVar2 = *puVar1;
  uVar8 = *(uint *)PTR_DAT_01999788 ^ uVar2;
joined_r0x007d5028:
  if ((uVar8 & 0x7fffffff) == 0) goto LAB_007d4f90;
  local_2a0._4_4_ = (int)((ulong)local_2a0 >> 0x20);
  local_2a0 = (undefined8 *)(CONCAT44(local_2a0._4_4_,uVar2) & 0xffffffff7fffffff);
                    /* try { // try from 007d503c to 007d5047 has its CatchHandler @ 007d6270 */
  iVar9 = (**(code **)(param_3[0xbe] + 0x38))(param_3 + 0xbe,&local_2a0);
  plVar23 = local_348;
  if (*(int *)(param_3[0xcd] + (long)iVar9 * 0xb0 + 0x98) < 1) goto code_r0x007d5060;
  local_340 = local_348;
  local_378 = local_368;
  puVar17 = param_6;
  lVar29 = lVar31;
  if ((ulong)((long)local_338 - (long)local_348 >> 3) < param_5) {
    if (param_5 >> 0x3d != 0) {
                    /* try { // try from 007d60fc to 007d610f has its CatchHandler @ 007d6380 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 007d5140 to 007d5147 has its CatchHandler @ 007d6380 */
    local_348 = (long *)FUN_0068b3fc(lVar31);
    local_338 = local_348 + param_5;
    local_340 = local_348;
    if (plVar23 != (long *)0x0) {
      free(plVar23);
    }
  }
  do {
    local_2a0 = (undefined8 *)*puVar17;
                    /* try { // try from 007d5190 to 007d51e3 has its CatchHandler @ 007d6274 */
    uVar12 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_2a0);
    uVar8 = (uint)uVar12;
    if (((-1 < (int)uVar8) && (uVar8 < *(uint *)((long)param_3 + 0x2ec))) &&
       ((*(ulong *)(param_3[0x5a] + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1) != 0)) {
      if (*(int *)(param_3[0x5e] + (long)(int)local_2a0 * 4) == local_2a0._4_4_) {
        FUN_007d6424(&local_348,puVar17);
      }
    }
    lVar29 = lVar29 + -8;
    puVar17 = puVar17 + 1;
  } while (lVar29 != 0);
                    /* try { // try from 007d51f0 to 007d536f has its CatchHandler @ 007d6380 */
  iVar9 = (**(code **)(*param_3 + 0x30))(param_3,&local_378);
  local_2a0 = *(undefined8 **)(param_3[0x14] + (long)iVar9 * 0xd0 + 0x80);
  iVar9 = (**(code **)(param_3[0x3c] + 0x38))(plVar24,&local_2a0);
  plVar24 = local_340;
  plVar23 = local_348;
  lVar29 = param_3[0x52] + (long)iVar9 * 0x150;
  iVar9 = *(int *)(lVar29 + 0x70);
  iVar11 = *(int *)(lVar29 + 0x74);
  piVar14 = (int *)((long)param_6 + 4);
  do {
    if ((piVar14[-1] == iVar9) && (*piVar14 == iVar11)) {
      if (lVar31 == 0) break;
      goto LAB_007d5330;
    }
    lVar31 = lVar31 + -8;
    piVar14 = piVar14 + 2;
  } while (lVar31 != 0);
  if (local_340 < local_338) {
    *(int *)local_340 = iVar9;
    *(int *)((long)local_340 + 4) = iVar11;
    local_340 = local_340 + 1;
  }
  else {
    lVar29 = (long)local_340 - (long)local_348 >> 3;
    uVar12 = lVar29 + 1;
    if (uVar12 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_348);
    }
    uVar18 = (long)local_338 - (long)local_348 >> 2;
    if (uVar12 <= uVar18) {
      uVar12 = uVar18;
    }
    if (0xffffffffffffffe < (ulong)((long)local_338 - (long)local_348 >> 3)) {
      uVar12 = 0x1fffffffffffffff;
    }
    if (uVar12 == 0) {
      lVar31 = 0;
    }
    else {
      if (uVar12 >> 0x3d != 0) {
                    /* try { // try from 007d6120 to 007d612b has its CatchHandler @ 007d6380 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar31 = FUN_0068b3fc(uVar12 << 3);
    }
    plVar19 = (long *)(lVar31 + lVar29 * 8);
    local_338 = (long *)(lVar31 + uVar12 * 8);
    local_340 = plVar19 + 1;
    *(int *)plVar19 = iVar9;
    *(int *)((long)plVar19 + 4) = iVar11;
    plVar28 = plVar24;
    while (plVar24 != plVar23) {
      plVar24 = plVar24 + -1;
      plVar19 = plVar19 + -1;
      *plVar19 = *plVar24;
      *plVar24 = -1;
      plVar28 = local_348;
    }
    local_348 = plVar19;
    if (plVar28 != (long *)0x0) {
      free(plVar28);
    }
  }
LAB_007d5330:
  if (local_348 == local_340) {
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019b9448 & 1) == 0) && (iVar9 = FUN_0192134c(&DAT_019b9448), iVar9 != 0)) {
        DAT_019b94d0 = 0;
        DAT_019b94c8 = _UNK_0040ef08;
        DAT_019b94c0 = _DAT_0040ef00;
        FUN_01921464(&DAT_019b9448);
      }
      lVar31 = FUN_018f5418();
      lVar29 = DAT_019b94c0;
      if ((lVar31 < DAT_019b94c0) ||
         (lVar31 = FUN_0192a4f0(DAT_019b94c0,DAT_019b94c8 + lVar31), lVar31 != lVar29)) {
        FUN_0192a790(1,&DAT_019b94d0);
      }
      else {
        uVar10 = FUN_0192a640(0,&DAT_019b94d0);
                    /* try { // try from 007d53e0 to 007d54b7 has its CatchHandler @ 007d6380 */
        FUN_0073cb3c(PTR_PTR_01997190,1,"{}: {}Should not export with no L1s selected!",0x2d,
                     "vega_mapper.should_export_map",0x1d,uVar10);
      }
    }
                    /* try { // try from 007d5618 to 007d565f has its CatchHandler @ 007d6380 */
    uVar12 = FUN_018047fc();
    if ((uVar12 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Should not export with no L1s selected!",0x27);
    }
    goto LAB_007d4a18;
  }
  if ((char)local_300 == '\0') {
    if ((long)local_340 - (long)local_348 == (long)pvStack_2f0 - (long)local_2f8) {
      lVar29 = 0;
      while( true ) {
        piVar14 = (int *)((long)local_348 + lVar29);
        if ((*piVar14 != *(int *)((long)local_2f8 + lVar29)) ||
           (piVar14[1] != ((int *)((long)local_2f8 + lVar29))[1])) break;
        lVar29 = lVar29 + 8;
        if ((long *)(piVar14 + 2) == local_340) {
          local_340 = local_348;
          if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
            thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                               "Map has not changed significantly and will not be exported.",0x3b);
          }
          goto LAB_007d4a18;
        }
      }
    }
    if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
      thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                         "Submaps in Vio have changed, map will be exported.",0x32);
    }
  }
  else if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
    thunk_FUN_01849690(3,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),"Forcing map export.",
                       0x13);
  }
  local_3d8 = (long *)0x0;
  local_3d0 = (long *)0x0;
  local_3c8 = 0;
                    /* try { // try from 007d54c0 to 007d54c7 has its CatchHandler @ 007d621c */
  FUN_00a71a9c(&local_480);
  local_3e0 = &local_3d8;
  local_480 = PTR_DAT_01999770 + 0x10;
                    /* try { // try from 007d54e8 to 007d54f3 has its CatchHandler @ 007d6218 */
  uVar12 = (**(code **)(*param_3 + 0x30))(param_3,&local_368);
  uVar8 = (uint)uVar12;
  if ((((int)uVar8 < 0) || (*(uint *)((long)param_3 + 0x3c) <= uVar8)) ||
     ((*(ulong *)(param_3[4] + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1) == 0)) {
LAB_007d601c:
                    /* try { // try from 007d601c to 007d6037 has its CatchHandler @ 007d62f8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"map.isValid(worldAnchorHandle)",&DAT_0040e0d9,0);
  }
  if (*(int *)(param_3[8] + (long)(int)local_368 * 4) != local_368._4_4_) goto LAB_007d601c;
                    /* try { // try from 007d5538 to 007d5543 has its CatchHandler @ 007d6214 */
  iVar9 = (**(code **)(*param_3 + 0x30))(param_3,&local_368);
  puVar17 = (undefined8 *)(param_3[0x14] + (long)iVar9 * 0xd0);
  uStack_78 = puVar17[1];
  local_80 = *puVar17;
  local_498 = (undefined8 *)0x0;
  local_490 = (undefined8 *)0x0;
  local_488 = (undefined8 *)0x0;
  if (1 < (ulong)((long)local_340 - (long)local_348 >> 3)) {
    local_2c0 = (long *)0x0;
    local_2c8 = (long *)0x0;
    puStack_298 = (undefined8 *)0x0;
    local_2a0 = (undefined8 *)0x0;
    uStack_288 = 0;
    local_290 = (undefined8 *)0x0;
    auStack_280[0] = CONCAT44(auStack_280[0]._4_4_,0x3f800000);
    local_2b8 = (long *)0x0;
                    /* try { // try from 007d5594 to 007d55d3 has its CatchHandler @ 007d625c */
    FUN_007e7ab4(&local_2a0,param_7,param_7);
    plVar23 = local_2c0;
    plVar24 = local_2c8;
    uVar12 = (long)local_340 - (long)local_348 >> 3;
    if ((ulong)((long)local_2b8 - (long)local_2c8 >> 3) < uVar12) {
      if ((long)local_340 - (long)local_348 < 0) {
                    /* try { // try from 007d615c to 007d6173 has its CatchHandler @ 007d625c */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar29 = FUN_0068b3fc();
      local_2c0 = (long *)(lVar29 + ((long)plVar23 - (long)plVar24));
      local_2b8 = (long *)(lVar29 + uVar12 * 8);
      plVar19 = local_2c0;
      plVar28 = plVar24;
      if ((long)plVar23 - (long)plVar24 != 0) {
        do {
          plVar23 = plVar23 + -1;
          plVar19 = plVar19 + -1;
          *plVar19 = *plVar23;
          *plVar23 = -1;
          plVar28 = local_2c8;
        } while (plVar24 != plVar23);
      }
      local_2c8 = plVar19;
      if (plVar28 != (long *)0x0) {
        free(plVar28);
      }
    }
                    /* try { // try from 007d5684 to 007d568f has its CatchHandler @ 007d625c */
    FUN_007d6424(&local_2c8,param_7);
    if (local_2c8 != local_2c0) {
      do {
        local_2c0 = local_2c0 + -1;
        local_4d0 = (long *)*local_2c0;
                    /* try { // try from 007d56d0 to 007d56db has its CatchHandler @ 007d6268 */
        iVar9 = (**(code **)(*plVar15 + 0x30))(plVar15,&local_4d0);
        lVar29 = param_3[0x6c];
        if (((*PTR_DAT_01999790 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_01999790), iVar11 != 0)
           ) {
          *(undefined4 *)PTR_DAT_01999798 = 0xffffffff;
          FUN_01921464(PTR_DAT_01999790);
        }
        for (piVar14 = (int *)(lVar29 + (long)iVar9 * 0xc0 + 0x40);
            *piVar14 != *(int *)PTR_DAT_01999798;
            piVar14 = (int *)(param_3[0x78] + (long)*piVar14 * 4)) {
                    /* try { // try from 007d5740 to 007d574b has its CatchHandler @ 007d6278 */
          local_4a0[0] = *piVar14;
          iVar9 = (**(code **)(param_3[0x70] + 0x38))(param_3 + 0x70,local_4a0);
          local_4a8 = *(long *)(param_3[0x7b] + (long)iVar9 * 0x40 + 0x30);
                    /* try { // try from 007d5768 to 007d5957 has its CatchHandler @ 007d627c */
          uVar12 = (**(code **)(*plVar27 + 0x30))(plVar27,&local_4a8);
          uVar8 = (uint)uVar12;
          if (((-1 < (int)uVar8) && (uVar8 < *(uint *)((long)param_3 + 0x2ec))) &&
             ((*(ulong *)(param_3[0x5a] + (ulong)(uVar8 >> 6) * 8) >> (uVar12 & 0x3f) & 1) != 0)) {
            puVar17 = (undefined8 *)(long)(int)local_4a8;
            iVar9 = *(int *)(param_3[0x5e] + (long)puVar17 * 4);
            if (iVar9 == local_4a8._4_4_) {
              if (puStack_298 != (undefined8 *)0x0) {
                uVar33 = CONCAT17(POPCOUNT((char)((ulong)puStack_298 >> 0x38)),
                                  CONCAT16(POPCOUNT((char)((ulong)puStack_298 >> 0x30)),
                                           CONCAT15(POPCOUNT((char)((ulong)puStack_298 >> 0x28)),
                                                    CONCAT14(POPCOUNT((char)((ulong)puStack_298 >>
                                                                            0x20)),
                                                             CONCAT13(POPCOUNT((char)((ulong)
                                                  puStack_298 >> 0x18)),
                                                  CONCAT12(POPCOUNT((char)((ulong)puStack_298 >>
                                                                          0x10)),
                                                           CONCAT11(POPCOUNT((char)((ulong)
                                                  puStack_298 >> 8)),POPCOUNT((char)puStack_298)))))
                                                  )));
                uVar32 = NEON_uaddlv(uVar33,1);
                uVar12 = CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar32) & 0xffffffff;
                if (uVar12 < 2) {
                  puVar20 = (undefined8 *)((ulong)((long)puStack_298 + -1) & (ulong)puVar17);
                }
                else {
                  puVar20 = puVar17;
                  if (puStack_298 <= puVar17) {
                    uVar18 = 0;
                    if (puStack_298 != (undefined8 *)0x0) {
                      uVar18 = (ulong)puVar17 / (ulong)puStack_298;
                    }
                    puVar20 = (undefined8 *)((long)puVar17 - uVar18 * (long)puStack_298);
                  }
                }
                if ((*(long **)((long)local_2a0 + (long)puVar20 * 8) != (long *)0x0) &&
                   (plVar24 = (long *)**(long **)((long)local_2a0 + (long)puVar20 * 8),
                   plVar24 != (long *)0x0)) {
                  if (uVar12 < 2) {
                    do {
                      if ((undefined8 *)plVar24[1] == puVar17) {
                        if (((int)plVar24[2] == (int)local_4a8) &&
                           (*(int *)((long)plVar24 + 0x14) == iVar9)) goto LAB_007d5710;
                      }
                      else if ((undefined8 *)((ulong)plVar24[1] & (ulong)((long)puStack_298 + -1))
                               != puVar20) break;
                      plVar24 = (long *)*plVar24;
                    } while (plVar24 != (long *)0x0);
                  }
                  else {
                    do {
                      puVar25 = (undefined8 *)plVar24[1];
                      if (puVar25 == puVar17) {
                        if (((int)plVar24[2] == (int)local_4a8) &&
                           (*(int *)((long)plVar24 + 0x14) == iVar9)) goto LAB_007d5710;
                      }
                      else {
                        if (puStack_298 <= puVar25) {
                          uVar12 = 0;
                          if (puStack_298 != (undefined8 *)0x0) {
                            uVar12 = (ulong)puVar25 / (ulong)puStack_298;
                          }
                          puVar25 = (undefined8 *)((long)puVar25 - uVar12 * (long)puStack_298);
                        }
                        if (puVar25 != puVar20) break;
                      }
                      plVar24 = (long *)*plVar24;
                    } while (plVar24 != (long *)0x0);
                  }
                }
              }
              if (((long)local_340 - (long)local_348 == -8) ||
                 ((local_348 == (long *)0x0 && (local_340 != (long *)0x0)))) goto LAB_007d6010;
              plVar24 = local_348;
              if (local_340 == local_348) {
LAB_007d58e4:
                if (plVar24 != local_340) {
                  FUN_007e7ab4(&local_2a0,&local_4a8,&local_4a8);
                  plVar24 = local_2c0;
                  plVar23 = local_2c8;
                  if (local_2c0 == local_2b8) {
                    uVar18 = (long)local_2c0 - (long)local_2c8 >> 3;
                    uVar12 = uVar18 + 1;
                    if (uVar12 >> 0x3d != 0) {
                    /* try { // try from 007d60e4 to 007d60eb has its CatchHandler @ 007d6264 */
                    /* WARNING: Subroutine does not return */
                      FUN_01914ba8(&local_2c8);
                    }
                    uVar22 = (long)local_2c0 - (long)local_2c8 >> 2;
                    if (uVar12 <= uVar22) {
                      uVar12 = uVar22;
                    }
                    if (0xffffffffffffffe < uVar18) {
                      uVar12 = 0x1fffffffffffffff;
                    }
                    if (uVar12 == 0) {
                      lVar29 = 0;
                    }
                    else {
                      if (uVar12 >> 0x3d != 0) {
                    /* try { // try from 007d60f0 to 007d60fb has its CatchHandler @ 007d6264 */
                    /* WARNING: Subroutine does not return */
                        FUN_0068f970(
                                    "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                    );
                      }
                      lVar29 = FUN_0068b3fc(uVar12 << 3);
                    }
                    plVar19 = (long *)(lVar29 + uVar18 * 8);
                    local_2c0 = plVar19 + 1;
                    *plVar19 = local_4a8;
                    plVar28 = plVar24;
                    while (plVar24 != plVar23) {
                      plVar24 = plVar24 + -1;
                      plVar19 = plVar19 + -1;
                      *plVar19 = *plVar24;
                      *plVar24 = -1;
                      plVar28 = local_2c8;
                    }
                    local_2b8 = (long *)(lVar29 + uVar12 * 8);
                    local_2c8 = plVar19;
                    if (plVar28 != (long *)0x0) {
                      free(plVar28);
                    }
                  }
                  else {
                    *local_2c0 = local_4a8;
                    local_2c0 = local_2c0 + 1;
                  }
                }
              }
              else {
                do {
                  if (((int)*plVar24 == (int)local_4a8) && (*(int *)((long)plVar24 + 4) == iVar9))
                  goto LAB_007d58e4;
                  plVar24 = plVar24 + 1;
                } while (local_340 != plVar24);
              }
            }
          }
LAB_007d5710:
        }
      } while (local_2c8 != local_2c0);
    }
    puVar20 = local_490;
    puVar17 = local_498;
    uVar18 = (long)local_340 - (long)local_348 >> 3;
    uVar12 = uVar18 - uStack_288;
    if (uStack_288 <= uVar18 && uVar12 != 0) {
      plVar15 = local_348;
      plVar24 = local_340;
      plVar27 = local_340;
      if ((ulong)((long)local_488 - (long)local_498 >> 4) < uVar12) {
        if (uVar12 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 007d5a28 to 007d5a2b has its CatchHandler @ 007d625c */
        lVar29 = FUN_0068b3fc(uVar12 * 0x10);
        local_490 = (undefined8 *)(lVar29 + ((long)puVar20 - (long)puVar17));
        local_488 = (undefined8 *)(lVar29 + uVar12 * 0x10);
        puVar25 = local_490;
        puVar21 = local_490;
        __ptr = puVar17;
        if ((long)puVar20 - (long)puVar17 != 0) {
          do {
            puVar30 = puVar20 + -2;
            puVar21 = puVar25 + -2;
            *puVar21 = *puVar30;
            *puVar30 = 0xffffffffffffffff;
            puVar25[-1] = puVar20[-1];
            puVar20[-1] = 0xffffffffffffffff;
            puVar25 = puVar21;
            __ptr = local_498;
            puVar20 = puVar30;
          } while (puVar17 != puVar30);
        }
        plVar15 = local_348;
        plVar24 = local_340;
        local_498 = puVar21;
        plVar27 = local_340;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
          plVar15 = local_348;
          plVar24 = local_340;
          plVar27 = local_340;
        }
      }
joined_r0x007d5a90:
      do {
        local_340 = plVar24;
        plVar24 = local_340;
        bVar5 = plVar15 == local_340;
        local_340 = plVar27;
        if (bVar5) break;
        if (puStack_298 == (undefined8 *)0x0) {
LAB_007d5bac:
          if (local_490 < local_488) {
            *local_490 = *param_7;
            local_490[1] = *plVar15;
            local_490 = local_490 + 2;
            plVar15 = plVar15 + 1;
            goto joined_r0x007d5a90;
          }
                    /* try { // try from 007d5bb8 to 007d5bc7 has its CatchHandler @ 007d6260 */
          FUN_007e7d20(&local_498,param_7,plVar15);
        }
        else {
          iVar9 = (int)*plVar15;
          puVar17 = (undefined8 *)(long)iVar9;
          uVar33 = CONCAT17(POPCOUNT((char)((ulong)puStack_298 >> 0x38)),
                            CONCAT16(POPCOUNT((char)((ulong)puStack_298 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)((ulong)puStack_298 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)((ulong)puStack_298 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)((ulong)puStack_298
                                                                               >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)((ulong)
                                                  puStack_298 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)puStack_298 >> 8))
                                                           ,POPCOUNT((char)puStack_298))))))));
          uVar32 = NEON_uaddlv(uVar33,1);
          uVar12 = CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar32) & 0xffffffff;
          if (uVar12 < 2) {
            puVar20 = (undefined8 *)((ulong)((long)puStack_298 - 1U) & (ulong)puVar17);
          }
          else {
            puVar20 = puVar17;
            if (puStack_298 <= puVar17) {
              uVar18 = 0;
              if (puStack_298 != (undefined8 *)0x0) {
                uVar18 = (ulong)puVar17 / (ulong)puStack_298;
              }
              puVar20 = (undefined8 *)((long)puVar17 - uVar18 * (long)puStack_298);
            }
          }
          if ((*(long **)((long)local_2a0 + (long)puVar20 * 8) == (long *)0x0) ||
             (plVar23 = (long *)**(long **)((long)local_2a0 + (long)puVar20 * 8),
             plVar23 == (long *)0x0)) goto LAB_007d5bac;
          if (1 < uVar12) {
            do {
              puVar25 = (undefined8 *)plVar23[1];
              if (puVar25 == puVar17) {
                if (((int)plVar23[2] == iVar9) &&
                   (*(int *)((long)plVar23 + 0x14) == *(int *)((long)plVar15 + 4)))
                goto LAB_007d5bc8;
              }
              else {
                if (puStack_298 <= puVar25) {
                  uVar12 = 0;
                  if (puStack_298 != (undefined8 *)0x0) {
                    uVar12 = (ulong)puVar25 / (ulong)puStack_298;
                  }
                  puVar25 = (undefined8 *)((long)puVar25 - uVar12 * (long)puStack_298);
                }
                if (puVar25 != puVar20) break;
              }
              plVar23 = (long *)*plVar23;
            } while (plVar23 != (long *)0x0);
            goto LAB_007d5bac;
          }
          while( true ) {
            if ((undefined8 *)plVar23[1] != puVar17) {
              if ((undefined8 *)((ulong)plVar23[1] & (ulong)((long)puStack_298 - 1U)) == puVar20)
              goto LAB_007d5b7c;
              goto LAB_007d5bac;
            }
            if (((int)plVar23[2] == iVar9) &&
               (*(int *)((long)plVar23 + 0x14) == *(int *)((long)plVar15 + 4))) break;
LAB_007d5b7c:
            plVar23 = (long *)*plVar23;
            if (plVar23 == (long *)0x0) goto LAB_007d5bac;
          }
        }
LAB_007d5bc8:
        plVar15 = plVar15 + 1;
        plVar27 = local_340;
      } while( true );
    }
    puVar4 = (undefined *)local_2a0;
    puVar17 = local_290;
    if (local_2c8 != (long *)0x0) {
      local_2c0 = local_2c8;
      free(local_2c8);
      puVar4 = (undefined *)local_2a0;
      puVar17 = local_290;
    }
    while (puVar17 != (undefined8 *)0x0) {
      pvVar26 = (void *)*puVar17;
      local_2a0 = (undefined8 *)puVar4;
      free(puVar17);
      puVar4 = (undefined *)local_2a0;
      puVar17 = (undefined8 *)pvVar26;
    }
    local_2a0 = (undefined8 *)0x0;
    if (puVar4 != (undefined *)0x0) {
      free(puVar4);
    }
  }
  lVar29 = (long)local_340 - (long)local_348;
  if ((lVar29 == -8) ||
     ((((local_348 == (long *)0x0 && (lVar29 != 0)) ||
       (lVar31 = (long)local_490 - (long)local_498, lVar31 == -0x10)) ||
      ((local_498 == (undefined8 *)0x0 && (lVar31 != 0)))))) {
LAB_007d6010:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 007d5c4c to 007d5c7b has its CatchHandler @ 007d620c */
  FUN_00b3bac8(&local_480,param_3,lVar29 >> 3,local_348,lVar31 >> 4,local_498,1,&local_80,0,1,0,0,1,
               0,0);
  puVar4 = PTR_DAT_01997380;
  lVar29 = (long)local_340 - (long)local_348;
  local_2a0 = (undefined8 *)(PTR_DAT_01997380 + 0x10);
  local_2c8 = (long *)(lVar29 >> 3);
  uStack_288 = _UNK_00416128;
  local_290 = _DAT_00416120;
  puStack_298 = auStack_280;
  if ((lVar29 == -8) || ((local_2c0 = local_348, local_348 == (long *)0x0 && (lVar29 != 0))))
  goto LAB_007d6010;
                    /* try { // try from 007d5ccc to 007d5cdf has its CatchHandler @ 007d6204 */
  FUN_0098801c(param_3,&local_2c8,&local_2a0,1);
  if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
                    /* try { // try from 007d5cf8 to 007d5d13 has its CatchHandler @ 007d6174 */
    FUN_0069cf20(PTR_PTR_01999760,3,"Exported selected submaps with stats:\n{}",0x28,puStack_298,
                 local_290);
  }
  plVar27 = *(long **)PTR_DAT_01997910;
  if (plVar27 != (long *)0x0) {
                    /* try { // try from 007d5d24 to 007d5d33 has its CatchHandler @ 007d6254 */
    FUN_007e7e28(&local_4d0,param_3,&local_348);
    local_2c8 = local_4d0;
    local_4d0 = (long *)0x0;
                    /* try { // try from 007d5d48 to 007d5d53 has its CatchHandler @ 007d617c */
    (**(code **)(*plVar27 + 0x120))(plVar27,&local_2c8);
    plVar27 = local_2c8;
    local_2c8 = (long *)0x0;
    if (plVar27 != (long *)0x0) {
      (**(code **)(*plVar27 + 8))();
    }
    plVar27 = local_4d0;
    local_4d0 = (long *)0x0;
    if (plVar27 != (long *)0x0) {
      (**(code **)(*plVar27 + 8))();
    }
  }
  plVar27 = local_3d8;
  local_350 = 1;
  local_4d0 = (long *)0x0;
  local_4c8 = (long *)0x0;
  __n = (long)local_3d0 - (long)local_3d8;
  local_4c0 = (long *)0x0;
  if (__n == 0) {
    plVar15 = (long *)0x0;
  }
  else {
    if ((long)__n < 0) {
                    /* try { // try from 007d6110 to 007d6117 has its CatchHandler @ 007d623c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_4d0);
    }
                    /* try { // try from 007d5da4 to 007d5dab has its CatchHandler @ 007d623c */
    plVar15 = (long *)FUN_0068b3fc(__n);
    local_4d0 = plVar15;
    local_4c8 = plVar15;
    local_4c0 = (long *)((long)plVar15 + __n);
    memcpy(plVar15,plVar27,__n);
    local_4c8 = (long *)((long)plVar15 + __n);
  }
  plVar24 = local_4c0;
  plVar27 = local_4c8;
  local_4b8 = (long)local_4c8 - (long)plVar15;
  if ((local_4b8 == -1) || ((plVar15 == (long *)0x0 && (plStack_4b0 = (long *)0x0, local_4b8 != 0)))
     ) goto LAB_007d6010;
  plStack_4b0 = plVar15;
  if (local_308 != '\0') {
                    /* try { // try from 007d6038 to 007d6053 has its CatchHandler @ 007d62b8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!closed_","Tried to send data after the producer has been closed.",0x36);
  }
  local_4c8 = (long *)0x0;
  local_4c0 = (long *)0x0;
  local_4d0 = (long *)0x0;
  local_2b8 = plVar24;
                    /* try { // try from 007d5e20 to 007d5e27 has its CatchHandler @ 007d61e8 */
  local_2c8 = plVar15;
  local_2c0 = plVar27;
  local_2b0 = local_4b8;
  plStack_2a8 = plVar15;
  FUN_007b9768(local_330,&local_2c8);
  if (local_2c8 != (long *)0x0) {
    local_2c0 = local_2c8;
    free(local_2c8);
  }
  if (local_4d0 != (long *)0x0) {
    local_4c8 = local_4d0;
    free(local_4d0);
  }
  if (local_308 == '\0') {
    local_2c8 = (long *)((ulong)local_2c8 & 0xffffffffffffff00);
                    /* try { // try from 007d5e54 to 007d5e77 has its CatchHandler @ 007d6254 */
    puVar13 = (undefined4 *)FUN_01765d64();
    local_2c8 = (long *)CONCAT44(*puVar13,(undefined4)local_2c8);
    local_2c8 = (long *)CONCAT71(local_2c8._1_7_,1);
    FUN_0072864c(local_320,&local_2c8);
    local_308 = '\x01';
  }
  plVar15 = local_340;
  plVar27 = local_348;
  uVar7 = local_350;
  uVar12 = (long)local_340 - (long)local_348;
  plStack_508 = (long *)0x0;
  local_500 = (long *)0x0;
  local_510 = (long *)0x0;
  if (uVar12 != 0) {
    if ((long)uVar12 < 0) {
                    /* try { // try from 007d6118 to 007d611f has its CatchHandler @ 007d6224 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_510);
    }
                    /* try { // try from 007d5ea8 to 007d5eaf has its CatchHandler @ 007d6224 */
    local_510 = (long *)FUN_0068b3fc(uVar12);
    local_500 = local_510 + ((long)uVar12 >> 3);
    plStack_508 = local_510;
    if (plVar27 != plVar15) {
      uVar18 = uVar12 - 8;
      plVar24 = local_510;
      if ((0x37 < uVar18) &&
         (((long *)((long)plVar27 + (uVar18 & 0xfffffffffffffff8) + 8) <= local_510 ||
          ((long *)((long)local_510 + (uVar12 & 0xfffffffffffffff8)) <= plVar27)))) {
        uVar12 = (uVar18 >> 3) + 1;
        uVar22 = uVar12 & 0x3ffffffffffffff8;
        plStack_508 = local_510 + uVar22;
        plVar24 = local_510 + 4;
        plVar23 = plVar27 + 4;
        uVar18 = uVar22;
        do {
          lVar34 = plVar23[-4];
          lVar31 = plVar23[-1];
          lVar29 = plVar23[-2];
          lVar38 = plVar23[1];
          lVar37 = *plVar23;
          lVar36 = plVar23[3];
          lVar35 = plVar23[2];
          uVar18 = uVar18 - 8;
          plVar24[-3] = plVar23[-3];
          plVar24[-4] = lVar34;
          plVar24[-1] = lVar31;
          plVar24[-2] = lVar29;
          plVar24[1] = lVar38;
          *plVar24 = lVar37;
          plVar24[3] = lVar36;
          plVar24[2] = lVar35;
          plVar24 = plVar24 + 8;
          plVar23 = plVar23 + 8;
        } while (uVar18 != 0);
        plVar24 = plStack_508;
        plVar27 = plVar27 + uVar22;
        if (uVar12 == uVar22) goto LAB_007d5f68;
      }
      do {
        plVar23 = plVar27 + 1;
        plStack_508 = plVar24 + 1;
        *plVar24 = *plVar27;
        plVar24 = plStack_508;
        plVar27 = plVar23;
      } while (plVar15 != plVar23);
    }
  }
LAB_007d5f68:
  local_4f8[0] = 0;
                    /* try { // try from 007d5f6c to 007d5f6f has its CatchHandler @ 007d61d4 */
  piVar14 = (int *)FUN_01765d64();
  plStack_4e8 = plStack_508;
  local_4f0 = local_510;
  local_4d8 = *piVar14;
  local_510 = (long *)0x0;
  plStack_508 = (long *)0x0;
  local_4f8[0] = uVar7;
  local_4e0 = local_500;
  local_500 = (long *)0x0;
                    /* try { // try from 007d5fa0 to 007d5fa7 has its CatchHandler @ 007d61b4 */
  FUN_007b7954(local_2e0,local_4f8);
  if ((local_4d8 == 0) && (local_4f0 != (long *)0x0)) {
    plStack_4e8 = local_4f0;
    free(local_4f0);
  }
  if (local_510 != (long *)0x0) {
    plStack_508 = local_510;
    free(local_510);
  }
  local_2a0 = (undefined8 *)(puVar4 + 0x10);
  if (puStack_298 != auStack_280) {
    free(puStack_298);
  }
  if (local_498 != (undefined8 *)0x0) {
    local_490 = local_498;
    free(local_498);
  }
  FUN_00a71c34(&local_480);
  plVar27 = local_3d8;
  plVar15 = local_3d8;
  if (local_3d8 == (long *)0x0) goto LAB_007d4be4;
  goto LAB_007d4be0;
LAB_007d4f90:
  puVar17 = puVar17 + 1;
  if (puVar17 == param_6 + param_5) goto LAB_007d563c;
  goto LAB_007d4fa4;
LAB_007d563c:
  if ((puVar6[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                       "The selected section of the map is empty and will not be exported!",0x42);
  }
  goto LAB_007d4a18;
code_r0x007d5060:
  puVar1 = (uint *)(param_3[0xc9] + ((ulong)*puVar1 & 0x1fffff) * 4);
  uVar2 = *puVar1;
  uVar8 = *(uint *)PTR_DAT_01999788 ^ uVar2;
  goto joined_r0x007d5028;
}


