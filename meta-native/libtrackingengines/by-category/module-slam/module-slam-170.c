// module-slam part 170 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f4efb0  FUN_00f4efb0  [none]
//   00f4f754  FUN_00f4f754  [none]
//   00f4fe7c  FUN_00f4fe7c  [none]
//   00f50880  FUN_00f50880  [none]
//   00f50888  FUN_00f50888  [none]
//   00f50890  FUN_00f50890  [none]
//   00f50a84  FUN_00f50a84  [none]
//   00f50acc  FUN_00f50acc  [none]
//   00f50c50  FUN_00f50c50  [none]
//   00f50c90  FUN_00f50c90  [none]
//   00f50ce0  FUN_00f50ce0  [none]
//   00f50d18  FUN_00f50d18  [none]
//   00f50e5c  FUN_00f50e5c  [none]
//   00f51408  FUN_00f51408  [none]
//   00f51690  FUN_00f51690  [none]
//   00f51838  FUN_00f51838  [none]
//   00f51878  FUN_00f51878  [none]
//   00f51920  FUN_00f51920  [none]
//   00f51970  FUN_00f51970  [none]
//   00f51a20  FUN_00f51a20  [none]
//   00f51cac  FUN_00f51cac  [none]
//   00f51d4c  FUN_00f51d4c  [none]
//   00f51e3c  FUN_00f51e3c  [none]
//   00f51eb4  FUN_00f51eb4  [none]
//   00f51fa4  FUN_00f51fa4  [none]
//   00f5202c  FUN_00f5202c  [none]
//   00f5216c  FUN_00f5216c  [none]
//   00f522e4  FUN_00f522e4  [none]
//   00f52464  FUN_00f52464  [none]
//   00f525a4  FUN_00f525a4  [none]
//   00f526fc  FUN_00f526fc  [none]
//   00f5284c  FUN_00f5284c  [none]
//   00f5293c  FUN_00f5293c  [none]
//   00f529bc  FUN_00f529bc  [none]
//   00f52ae8  FUN_00f52ae8  [none]
//   00f52b34  FUN_00f52b34  [none]
//   00f52c60  FUN_00f52c60  [none]
//   00f52c9c  FUN_00f52c9c  [none]
//   00f52e00  FUN_00f52e00  [none]
//   00f52f48  FUN_00f52f48  [none]
//   00f53014  FUN_00f53014  [none]
//   00f53118  FUN_00f53118  [none]
//   00f53250  FUN_00f53250  [none]
//   00f533b4  FUN_00f533b4  [none]
//   00f53640  FUN_00f53640  [none]
//   00f53650  FUN_00f53650  [none]
//   00f53660  FUN_00f53660  [none]
//   00f5368c  FUN_00f5368c  [none]
//   00f536c4  FUN_00f536c4  [none]
//   00f53770  FUN_00f53770  [none]
//   00f5381c  FUN_00f5381c  [none]
//   00f5382c  FUN_00f5382c  [none]
//   00f5383c  FUN_00f5383c  [none]
//   00f5384c  FUN_00f5384c  [none]
//   00f5385c  FUN_00f5385c  [none]
//   00f5386c  FUN_00f5386c  [none]
//   00f5387c  FUN_00f5387c  [none]
//   00f538dc  FUN_00f538dc  [none]
//   00f5393c  FUN_00f5393c  [none]
//   00f53978  FUN_00f53978  [none]
//   00f53988  FUN_00f53988  [none]
//   00f53998  FUN_00f53998  [none]
//   00f539b8  FUN_00f539b8  [none]
//   00f539c8  FUN_00f539c8  [none]
//   00f539d8  FUN_00f539d8  [none]
//   00f539e8  FUN_00f539e8  [none]
//   00f539f8  FUN_00f539f8  [none]
//   00f53a08  FUN_00f53a08  [none]
//   00f53a18  FUN_00f53a18  [none]
//   00f53a28  FUN_00f53a28  [none]
//   00f53bb8  FUN_00f53bb8  [none]
//   00f53cd8  FUN_00f53cd8  [none]
//   00f53df8  FUN_00f53df8  [none]
//   00f53fa8  FUN_00f53fa8  [none]
//   00f54270  FUN_00f54270  [none]
//   00f5429c  FUN_00f5429c  [none]
//   00f542d4  FUN_00f542d4  [none]
//   00f54380  FUN_00f54380  [none]
//   00f5442c  FUN_00f5442c  [none]
//   00f5448c  FUN_00f5448c  [none]
//   00f544ec  FUN_00f544ec  [none]
//   00f54528  FUN_00f54528  [none]
//   00f546c0  FUN_00f546c0  [none]
//   00f547f0  FUN_00f547f0  [none]
//   00f548cc  FUN_00f548cc  [none]
//   00f54a4c  FUN_00f54a4c  [none]
//   00f54bac  FUN_00f54bac  [none]
//   00f54ccc  FUN_00f54ccc  [none]

// ==== 00f4efb0  FUN_00f4efb0  size=1688

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4efb0(undefined8 *param_1,ushort *param_2,undefined4 param_3,char *param_4,
                 undefined4 param_5,byte *param_6)

{
  undefined *puVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  double dVar5;
  long lVar6;
  long lVar7;
  byte bVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  int iVar18;
  undefined8 uVar19;
  int iVar21;
  double dVar20;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  long local_468 [3];
  double *local_450;
  double *local_448;
  undefined8 local_438;
  undefined1 auStack_430 [8];
  long *local_428;
  long local_420;
  char *pcStack_418;
  undefined8 uStack_410;
  ulong local_400;
  undefined8 uStack_3f8;
  void *local_3f0;
  ulong local_3e8;
  undefined8 local_3e0;
  void *pvStack_3d8;
  undefined4 local_3d0 [4];
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 local_280;
  undefined1 local_278;
  undefined1 local_274;
  undefined1 local_270;
  undefined4 local_260 [2];
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined4 local_220;
  undefined8 local_210;
  undefined4 local_200;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined1 local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uStack_388 = 0;
  local_390 = 0;
  uStack_378 = 0;
  uStack_380 = 0;
  uStack_3a8 = 0;
  local_3b0 = 0;
  uStack_398 = 0;
  uStack_3a0 = 0;
  uStack_3b8 = 0;
  local_3c0 = 0;
  local_370 = 0;
  local_2c0 = 0;
  uStack_2b8 = 0;
  local_2b0 = 0;
  uStack_2a8 = 0x3ff0000000000000;
  uStack_3f8 = 0;
  local_400 = 0;
  local_3e8 = 0;
  local_3f0 = (void *)0x0;
  pvStack_3d8 = (void *)0x0;
  local_3e0 = 0;
  local_3d0[0] = 0;
  local_2a0 = 0;
  uStack_298 = 0;
  local_290 = 0;
  local_280 = 0;
  local_278 = 1;
  local_274 = 0;
  local_270 = 0;
  local_260[0] = 0xffffffff;
  local_258 = 1;
  uStack_238 = 0;
  local_240 = 0;
  uStack_228 = 0;
  uStack_230 = 0;
  uStack_248 = 0;
  local_250 = 0;
  local_220 = 1;
  local_210 = 0;
  local_200 = 0;
  uStack_1c8 = 0x3ff921fb54442d18;
  local_1d0 = 0x3ff921fb54442d18;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
  local_80 = 0;
  uStack_1a8 = 0;
  local_1b0 = 0;
  local_1a0 = 0;
                    /* try { // try from 00f4f088 to 00f4f0d7 has its CatchHandler @ 00f4f6c0 */
  bVar8 = FUN_00fc7ce0(param_2,&local_400,local_260);
  *param_6 = bVar8 & 1;
  *param_1 = 0xffffffffffffffff;
  uVar25 = _DAT_0041aa68;
  uVar24 = _UNK_0041aa60;
  uVar23 = _DAT_0041aa58;
  uVar22 = _UNK_0041aa50;
  uVar19 = _DAT_0041aa48;
  uVar4 = _UNK_0041aa40;
  uVar15 = _DAT_0041aa38;
  auVar16 = _DAT_0041aa28;
  *(undefined4 *)(param_1 + 1) = 0xffffffff;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[7] = uVar22;
  param_1[6] = uVar19;
  param_1[9] = uVar24;
  param_1[8] = uVar23;
  param_1[3] = auVar16._8_8_;
  param_1[2] = auVar16._0_8_;
  param_1[5] = uVar4;
  param_1[4] = uVar15;
  param_1[10] = uVar25;
  param_1[0xb] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  FUN_00f557d8(param_1 + 0xf);
  if (*(int *)(param_2 + 0x14) == 0xd) {
    *(undefined4 *)param_1 = param_3;
    *(undefined8 *)((long)param_1 + 4) = *(undefined8 *)param_2;
    uVar26 = *(undefined8 *)(param_2 + 0x28);
    uVar25 = *(undefined8 *)(param_2 + 0x24);
    uVar15 = *(undefined8 *)(param_2 + 0x3c);
    uVar4 = *(undefined8 *)(param_2 + 0x40);
    uVar22 = *(undefined8 *)(param_2 + 0x38);
    uVar19 = *(undefined8 *)(param_2 + 0x34);
    uVar24 = *(undefined8 *)(param_2 + 0x30);
    uVar23 = *(undefined8 *)(param_2 + 0x2c);
    param_1[10] = *(undefined8 *)(param_2 + 0x44);
    param_1[7] = uVar22;
    param_1[6] = uVar19;
    param_1[9] = uVar4;
    param_1[8] = uVar15;
    param_1[3] = uVar26;
    param_1[2] = uVar25;
    param_1[5] = uVar24;
    param_1[4] = uVar23;
    auVar16 = *(undefined1 (*) [16])(param_2 + 0x48);
    param_1[0xd] = *(undefined8 *)(param_2 + 0x50);
    param_1[0xc] = auVar16._8_8_;
    param_1[0xb] = auVar16._0_8_;
                    /* try { // try from 00f4f124 to 00f4f12b has its CatchHandler @ 00f4f6b8 */
    FUN_00768108(&local_450,param_2 + 8);
                    /* try { // try from 00f4f134 to 00f4f13b has its CatchHandler @ 00f4f6b0 */
    FUN_00f4f754(&local_450,local_448,*(undefined8 *)(param_2 + 0x18),
                 *(undefined8 *)(param_2 + 0x1c));
    uVar15 = NEON_rev64(*(undefined8 *)param_2,4);
    auVar16._0_8_ = (long)(int)uVar15;
    auVar16._8_8_ = (long)(int)((ulong)uVar15 >> 0x20);
    auVar16 = NEON_scvtf(auVar16,8);
    iVar18 = (int)(long)(auVar16._0_8_ / *(double *)(param_2 + 0x8c)) + 1;
    iVar21 = (int)(long)(auVar16._8_8_ / *(double *)(param_2 + 0x8c)) + 1;
    if (*param_4 == '\0') {
      local_428 = *(long **)(param_2 + 0x90);
      uVar11 = *(long *)(param_2 + 0x94) - (long)local_428;
      if ((uVar11 == 0xffffffffffffffff) ||
         ((local_428 == (long *)0x0 && (*(long *)(param_2 + 0x94) != 0)))) goto LAB_00f4f598;
      uVar14 = iVar18 * iVar21;
      uVar13 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar14 << 4;
      uVar12 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar14 << 3;
      if ((uVar11 != uVar13) && (uVar11 != uVar12)) {
                    /* try { // try from 00f4f5f4 to 00f4f60f has its CatchHandler @ 00f4f6c8 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(isDouble || isFloat)",&DAT_0040e0d9,0);
      }
      if (uVar11 == uVar13) {
        local_420 = (long)iVar18;
        pcStack_418 = (char *)(long)iVar21;
                    /* try { // try from 00f4f2e0 to 00f4f2eb has its CatchHandler @ 00f4f6c8 */
        FUN_00c48130(local_468,&local_428);
      }
      else {
        if (uVar11 != uVar12) {
                    /* try { // try from 00f4f62c to 00f4f647 has its CatchHandler @ 00f4f6c8 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","Invalid buffer size.",0x14);
        }
        local_420 = (long)iVar18;
        pcStack_418 = (char *)(long)iVar21;
                    /* try { // try from 00f4f540 to 00f4f54b has its CatchHandler @ 00f4f6c8 */
        FUN_00c4820c(local_468,&local_428);
      }
      uVar2 = *param_2;
      iVar18 = *(int *)(param_2 + 2);
                    /* try { // try from 00f4f554 to 00f4f55b has its CatchHandler @ 00f4f650 */
      plVar9 = (long *)FUN_0068b3fc(0x90);
      auVar17._0_8_ = *(ulong *)(param_2 + 0x8c);
      auVar17._8_8_ = 0;
                    /* try { // try from 00f4f56c to 00f4f577 has its CatchHandler @ 00f4f64c */
      FUN_00f53250(auVar17,plVar9,iVar18 << 0x10 | (uint)uVar2,&local_450,local_468);
      plVar10 = (long *)param_1[0xf];
      *plVar9 = (long)(PTR_DAT_019a16b8 + 0x10);
      param_1[0xf] = plVar9;
    }
    else {
      if (2 < (*(uint *)(PTR_PTR_019a2ae8 + 0x10) & 0xf)) {
                    /* try { // try from 00f4f18c to 00f4f1a7 has its CatchHandler @ 00f4f648 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a2ae8,*(undefined8 *)(PTR_PTR_019a2ae8 + 8),
                           "Creating optimized LUT-FCW model..",0x22);
      }
      local_428 = *(long **)(param_2 + 0x90);
      uVar11 = *(long *)(param_2 + 0x94) - (long)local_428;
      if ((uVar11 == 0xffffffffffffffff) ||
         ((local_428 == (long *)0x0 && (*(long *)(param_2 + 0x94) != 0)))) {
LAB_00f4f598:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      uVar14 = iVar18 * iVar21;
      uVar13 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar14 << 4;
      uVar12 = -(ulong)(uVar14 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar14 << 3;
      if ((uVar11 != uVar13) && (uVar11 != uVar12)) {
                    /* try { // try from 00f4f59c to 00f4f5b7 has its CatchHandler @ 00f4f6cc */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"(isDouble || isFloat)",&DAT_0040e0d9,0);
      }
      if (uVar11 == uVar13) {
        local_420 = (long)iVar18;
        pcStack_418 = (char *)(long)iVar21;
                    /* try { // try from 00f4f1f4 to 00f4f1ff has its CatchHandler @ 00f4f6cc */
        FUN_00f52c9c(local_468,&local_428);
      }
      else {
        if (uVar11 != uVar12) {
                    /* try { // try from 00f4f610 to 00f4f62b has its CatchHandler @ 00f4f6cc */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error","Invalid buffer size.",0x14);
        }
        local_420 = (long)iVar18;
        pcStack_418 = (char *)(long)iVar21;
                    /* try { // try from 00f4f304 to 00f4f30f has its CatchHandler @ 00f4f6cc */
        FUN_00f52e00(local_468,&local_428);
      }
      uVar2 = *param_2;
      iVar18 = *(int *)(param_2 + 2);
                    /* try { // try from 00f4f318 to 00f4f31f has its CatchHandler @ 00f4f654 */
      plVar9 = (long *)FUN_0068b3fc(0x90);
      local_438 = *(undefined8 *)(param_2 + 0x8c);
      plVar9[4] = 0;
      lVar7 = _UNK_00413868;
      lVar6 = _DAT_00413860;
      puVar1 = PTR_DAT_019a1950 + 0x10;
      *(uint *)(plVar9 + 3) = (uint)uVar2 | iVar18 << 0x10;
      plVar9[2] = lVar7;
      plVar9[1] = lVar6;
      *plVar9 = (long)puVar1;
      if ((long)local_448 - (long)local_450 != 0x58) {
        local_420 = (long)local_448 - (long)local_450 >> 3;
        local_428 = (long *)0x3cfc57;
        pcStack_418 = "static_cast<std::size_t>(Projection::kNumParams)";
        uStack_410 = 0xb;
                    /* try { // try from 00f4f5d8 to 00f4f5f3 has its CatchHandler @ 00f4f6d4 */
                    /* WARNING: Subroutine does not return */
        FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_428,
                     &DAT_0040e0d9,0);
      }
      dVar5 = *local_450;
      plVar9[6] = (long)local_450[1];
      plVar9[5] = (long)dVar5;
      dVar20 = local_450[2];
      plVar9[8] = (long)local_450[3];
      plVar9[7] = (long)dVar20;
      dVar20 = local_450[4];
      plVar9[10] = (long)local_450[5];
      plVar9[9] = (long)dVar20;
      dVar20 = local_450[6];
      plVar9[0xc] = (long)local_450[7];
      plVar9[0xb] = (long)dVar20;
      dVar20 = local_450[8];
      plVar9[0xe] = (long)local_450[9];
      plVar9[0xd] = (long)dVar20;
      dVar20 = local_450[10];
      plVar9[1] = (long)(1.0 / dVar5);
      plVar9[2] = (long)&DAT_7fefffffffffffff;
      plVar9[0xf] = (long)dVar20;
                    /* try { // try from 00f4f3a8 to 00f4f3e3 has its CatchHandler @ 00f4f6d4 */
      FUN_00d3fdb0(plVar9);
      (**(code **)(*plVar9 + 0xa8))(plVar9);
      *plVar9 = (long)(PTR_DAT_019a1948 + 0x10);
      FUN_00f53014(&local_428,auStack_430,local_468,&local_438);
      puVar1 = PTR_DAT_019a1938;
      plVar10 = (long *)param_1[0xf];
      plVar9[0x10] = (long)local_428;
      plVar9[0x11] = local_420;
      *plVar9 = (long)(puVar1 + 0x10);
      param_1[0xf] = plVar9;
    }
    if (plVar10 != (long *)0x0) {
      (**(code **)(*plVar10 + 8))();
    }
    if (local_468[0] != 0) {
      free(*(void **)(local_468[0] + -8));
    }
    uVar2 = param_2[0x9c];
    if (((char)uVar2 != '\0') || (*(char *)((long)param_2 + 0x139) != '\0')) {
                    /* try { // try from 00f4f434 to 00f4f43b has its CatchHandler @ 00f4f684 */
      uVar15 = FUN_0068b3fc(0x60);
      local_428 = (long *)param_1[0xf];
      param_1[0xf] = 0;
                    /* try { // try from 00f4f458 to 00f4f45f has its CatchHandler @ 00f4f65c */
      FUN_00f533b4(uVar15,&local_428,(char)uVar2 != '\0',*(undefined1 *)((long)param_2 + 0x139));
      plVar10 = local_428;
      local_428 = (long *)0x0;
      if (plVar10 != (long *)0x0) {
        (**(code **)(*plVar10 + 8))();
      }
      plVar10 = (long *)param_1[0xf];
      param_1[0xf] = uVar15;
      if (plVar10 != (long *)0x0) {
        (**(code **)(*plVar10 + 8))();
      }
    }
    *param_6 = 1;
    *(undefined4 *)(param_1 + 0xe) = param_5;
    if (local_450 != (double *)0x0) {
      local_448 = local_450;
      free(local_450);
    }
  }
  else {
                    /* try { // try from 00f4f204 to 00f4f21b has its CatchHandler @ 00f4f6b4 */
    bVar8 = FUN_00f4da58(&local_400,param_3,param_4,param_5,param_1);
    *param_6 = bVar8 & 1;
    uVar2 = param_2[0x9c];
    if (((char)uVar2 != '\0') || (*(char *)((long)param_2 + 0x139) != '\0')) {
                    /* try { // try from 00f4f234 to 00f4f23b has its CatchHandler @ 00f4f6ac */
      uVar15 = FUN_0068b3fc(0x60);
      local_428 = (long *)param_1[0xf];
      param_1[0xf] = 0;
                    /* try { // try from 00f4f258 to 00f4f25f has its CatchHandler @ 00f4f688 */
      FUN_00f533b4(uVar15,&local_428,(char)uVar2 != '\0',*(undefined1 *)((long)param_2 + 0x139));
      plVar10 = local_428;
      local_428 = (long *)0x0;
      if (plVar10 != (long *)0x0) {
        (**(code **)(*plVar10 + 8))();
      }
      plVar10 = (long *)param_1[0xf];
      param_1[0xf] = uVar15;
      if (plVar10 != (long *)0x0) {
        (**(code **)(*plVar10 + 8))();
      }
    }
  }
  FUN_00f51cac(&local_250);
  FUN_00f50a84(local_3d0);
  if ((local_3e8 & 1) != 0) {
    free(pvStack_3d8);
  }
  if ((local_400 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) != local_68) {
LAB_00f4f528:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_3f0);
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00f4f528;
  }
  return;
}


// ==== 00f4f754  FUN_00f4f754  size=1832

undefined8 *
FUN_00f4f754(ulong *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  size_t sVar1;
  size_t sVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *__ptr;
  long lVar5;
  size_t sVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong uVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  
  uVar20 = (long)param_4 - (long)param_3;
  if ((long)uVar20 < 1) {
    return param_2;
  }
  puVar3 = (undefined8 *)param_1[1];
  uVar21 = *param_1;
  lVar23 = (long)uVar20 >> 3;
  uVar22 = (long)param_2 - uVar21;
  if (lVar23 <= (long)(param_1[2] - (long)puVar3) >> 3) {
    uVar10 = (long)puVar3 - (long)param_2;
    puVar9 = puVar3;
    puVar19 = param_4;
    if ((long)uVar10 >> 3 < lVar23) {
      puVar19 = param_3 + ((long)uVar10 >> 3);
      if (puVar19 != param_4) {
        uVar13 = uVar10;
        if ((long)uVar10 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar24 = uVar22;
        if ((long)uVar22 < 0) {
          uVar24 = 0xffffffffffffffff;
        }
        uVar15 = uVar21 - (long)param_2;
        if (0 < (long)uVar24) {
          uVar24 = 1;
        }
        uVar14 = uVar15;
        if ((long)uVar15 <= (long)uVar22) {
          uVar14 = uVar22;
        }
        uVar14 = (uVar21 + uVar24 * (uVar14 >> 3) * 8) - (long)puVar3;
        uVar24 = uVar10;
        if ((long)uVar10 <= (long)uVar14) {
          uVar24 = uVar14;
        }
        uVar13 = uVar13 * (uVar24 >> 3);
        uVar24 = (long)param_4 + (~uVar13 * 8 - (long)param_3);
        puVar8 = puVar3;
        puVar11 = puVar19;
        if (0x17 < uVar24) {
          uVar14 = uVar10;
          if ((long)uVar10 < 0) {
            uVar14 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar14) {
            uVar14 = 1;
          }
          uVar16 = uVar22;
          if ((long)uVar22 < 0) {
            uVar16 = 0xffffffffffffffff;
          }
          if (0 < (long)uVar16) {
            uVar16 = 1;
          }
          if ((long)uVar15 <= (long)uVar22) {
            uVar15 = uVar22;
          }
          uVar16 = (uVar21 + uVar16 * (uVar15 >> 3) * 8) - (long)puVar3;
          uVar15 = uVar10;
          if ((long)uVar10 <= (long)uVar16) {
            uVar15 = uVar16;
          }
          uVar14 = uVar14 * (uVar15 >> 3);
          uVar15 = (long)param_4 + (~uVar14 * 8 - (long)param_3) >> 3;
          if ((param_3 + uVar15 + uVar14 + 1 <= puVar3) || (puVar3 + uVar15 + 1 <= puVar19)) {
            uVar24 = (uVar24 >> 3) + 1;
            uVar15 = uVar24 & 0x3ffffffffffffffc;
            puVar9 = param_3 + uVar13 + 2;
            puVar8 = puVar3 + 2;
            uVar13 = uVar15;
            do {
              puVar11 = puVar9 + -1;
              uVar25 = puVar9[-2];
              uVar27 = puVar9[1];
              uVar26 = *puVar9;
              puVar9 = puVar9 + 4;
              uVar13 = uVar13 - 4;
              puVar8[-1] = *puVar11;
              puVar8[-2] = uVar25;
              puVar8[1] = uVar27;
              *puVar8 = uVar26;
              puVar8 = puVar8 + 4;
            } while (uVar13 != 0);
            puVar9 = puVar3 + uVar15;
            puVar8 = puVar3 + uVar15;
            puVar11 = puVar19 + uVar15;
            if (uVar24 == uVar15) goto LAB_00f4fc30;
          }
        }
        do {
          puVar18 = puVar11 + 1;
          *puVar8 = *puVar11;
          puVar9 = puVar8 + 1;
          puVar8 = puVar8 + 1;
          puVar11 = puVar18;
        } while (param_4 != puVar18);
      }
LAB_00f4fc30:
      param_1[1] = (ulong)puVar9;
      if ((long)uVar10 < 1) {
        return param_2;
      }
    }
    puVar8 = puVar9 + -lVar23;
    sVar6 = (long)puVar9 - (long)(param_2 + lVar23);
    puVar11 = puVar9;
    if (puVar8 < puVar3) {
      uVar10 = uVar22;
      if ((long)uVar22 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      uVar13 = uVar21 - (long)param_2;
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar24 = uVar13;
      if ((long)uVar13 <= (long)uVar22) {
        uVar24 = uVar22;
      }
      sVar1 = sVar6;
      if ((long)sVar6 < 0) {
        sVar1 = 0xffffffffffffffff;
      }
      lVar23 = uVar10 * (uVar24 >> 3);
      if (0 < (long)sVar1) {
        sVar1 = 1;
      }
      uVar10 = uVar20;
      if ((long)uVar20 < 0) {
        uVar10 = 0xffffffffffffffff;
      }
      uVar24 = (long)param_3 - (long)param_4;
      if (0 < (long)uVar10) {
        uVar10 = 1;
      }
      uVar15 = uVar24;
      if ((long)uVar24 <= (long)uVar20) {
        uVar15 = uVar20;
      }
      uVar15 = (uVar21 + uVar10 * (uVar15 >> 3) * 8 + lVar23 * 8) - (long)puVar9;
      if ((long)uVar15 <= (long)sVar6) {
        uVar15 = sVar6;
      }
      uVar15 = (long)puVar3 + ~uVar21 + (lVar23 + sVar1 * (uVar15 >> 3)) * -8;
      puVar18 = puVar9;
      if (0x17 < uVar15) {
        uVar14 = uVar22;
        if ((long)uVar22 < 0) {
          uVar14 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar14) {
          uVar14 = 1;
        }
        if ((long)uVar13 <= (long)uVar22) {
          uVar13 = uVar22;
        }
        sVar2 = sVar6;
        if ((long)sVar6 < 0) {
          sVar2 = 0xffffffffffffffff;
        }
        lVar7 = uVar14 * (uVar13 >> 3);
        if (0 < (long)sVar2) {
          sVar2 = 1;
        }
        uVar22 = uVar20;
        if ((long)uVar20 < 0) {
          uVar22 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar22) {
          uVar22 = 1;
        }
        uVar13 = uVar24;
        if ((long)uVar24 <= (long)uVar20) {
          uVar13 = uVar20;
        }
        uVar22 = (uVar21 + uVar22 * (uVar13 >> 3) * 8 + lVar7 * 8) - (long)puVar9;
        if ((long)uVar22 <= (long)sVar6) {
          uVar22 = sVar6;
        }
        lVar5 = sVar2 * (uVar22 >> 3);
        uVar22 = (long)puVar3 + ~uVar21 + (lVar7 + lVar5) * -8 >> 3;
        if (((undefined8 *)(uVar21 + (uVar22 + lVar7 + lVar5) * 8 + 8) <= puVar9) ||
           (puVar9 + uVar22 + 1 <= puVar8)) {
          uVar22 = (uVar15 >> 3) + 1;
          if ((long)uVar24 <= (long)uVar20) {
            uVar24 = uVar20;
          }
          uVar20 = (uVar21 + uVar10 * (uVar24 >> 3) * 8 + lVar23 * 8) - (long)puVar9;
          if ((long)uVar20 <= (long)sVar6) {
            uVar20 = sVar6;
          }
          uVar10 = uVar22 & 0x3ffffffffffffffc;
          puVar18 = puVar9 + 2;
          puVar8 = puVar8 + uVar10;
          puVar11 = puVar9 + uVar10;
          puVar12 = (undefined8 *)(uVar21 + (lVar23 + sVar1 * (uVar20 >> 3)) * 8 + 0x10);
          uVar20 = uVar10;
          do {
            puVar4 = puVar12 + -1;
            uVar25 = puVar12[-2];
            uVar27 = puVar12[1];
            uVar26 = *puVar12;
            uVar20 = uVar20 - 4;
            puVar12 = puVar12 + 4;
            puVar18[-1] = *puVar4;
            puVar18[-2] = uVar25;
            puVar18[1] = uVar27;
            *puVar18 = uVar26;
            puVar18 = puVar18 + 4;
          } while (uVar20 != 0);
          puVar18 = puVar11;
          if (uVar22 == uVar10) goto LAB_00f4fe18;
        }
      }
      do {
        puVar12 = puVar8 + 1;
        puVar11 = puVar18 + 1;
        *puVar18 = *puVar8;
        puVar8 = puVar12;
        puVar18 = puVar11;
      } while (puVar12 < puVar3);
    }
LAB_00f4fe18:
    param_1[1] = (ulong)puVar11;
    if (sVar6 != 0) {
      memmove(puVar9 + -((long)sVar6 >> 3),param_2,sVar6);
    }
    if ((long)puVar19 - (long)param_3 == 0) {
      return param_2;
    }
    memmove(param_2,param_3,(long)puVar19 - (long)param_3);
    return param_2;
  }
  uVar10 = lVar23 + ((long)((long)puVar3 - uVar21) >> 3);
  if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - uVar21;
  uVar13 = lVar7 >> 2;
  if (uVar10 <= uVar13) {
    uVar10 = uVar13;
  }
  if (0xffffffffffffffe < (ulong)(lVar7 >> 3)) {
    uVar10 = 0x1fffffffffffffff;
  }
  if (uVar10 == 0) {
    lVar7 = 0;
  }
  else {
    if (uVar10 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar10 << 3);
  }
  puVar19 = (undefined8 *)(lVar7 + ((long)uVar22 >> 3) * 8);
  uVar13 = uVar20;
  if ((long)uVar20 < 0) {
    uVar13 = 0xffffffffffffffff;
  }
  uVar24 = (long)param_3 - (long)param_4;
  if (0 < (long)uVar13) {
    uVar13 = 1;
  }
  uVar15 = uVar24;
  if ((long)uVar24 <= (long)uVar20) {
    uVar15 = uVar20;
  }
  uVar13 = uVar13 * (uVar15 >> 3) * 8 - 8;
  puVar9 = puVar19 + lVar23;
  puVar8 = puVar19;
  if (uVar13 < 0x18) {
LAB_00f4f9b0:
    do {
      puVar11 = puVar8 + 1;
      *puVar8 = *param_3;
      puVar8 = puVar11;
      param_3 = param_3 + 1;
    } while (puVar9 != puVar11);
  }
  else {
    uVar15 = uVar20;
    if ((long)uVar20 < 0) {
      uVar15 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar15) {
      uVar15 = 1;
    }
    uVar14 = uVar24;
    if ((long)uVar24 <= (long)uVar20) {
      uVar14 = uVar20;
    }
    lVar23 = uVar15 * (uVar14 >> 3);
    uVar15 = uVar22;
    if ((long)uVar22 < 0) {
      uVar15 = 0xffffffffffffffff;
    }
    uVar14 = uVar21 - (long)param_2;
    if (0 < (long)uVar15) {
      uVar15 = 1;
    }
    uVar16 = uVar14;
    if ((long)uVar14 <= (long)uVar22) {
      uVar16 = uVar22;
    }
    if ((puVar19 < param_3 + lVar23) &&
       (param_3 < (undefined8 *)(lVar7 + (uVar15 * (uVar16 >> 3) + (lVar23 * 8 - 8U >> 3)) * 8 + 8))
       ) goto LAB_00f4f9b0;
    uVar13 = (uVar13 >> 3) + 1;
    uVar15 = uVar22;
    if ((long)uVar22 < 0) {
      uVar15 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar15) {
      uVar15 = 1;
    }
    if ((long)uVar14 <= (long)uVar22) {
      uVar14 = uVar22;
    }
    uVar16 = uVar13 & 0x3ffffffffffffffc;
    puVar8 = param_3 + 2;
    puVar11 = (undefined8 *)(lVar7 + uVar15 * (uVar14 >> 3) * 8 + 0x10);
    uVar15 = uVar16;
    do {
      puVar18 = puVar8 + -1;
      uVar25 = puVar8[-2];
      uVar27 = puVar8[1];
      uVar26 = *puVar8;
      puVar8 = puVar8 + 4;
      uVar15 = uVar15 - 4;
      puVar11[-1] = *puVar18;
      puVar11[-2] = uVar25;
      puVar11[1] = uVar27;
      *puVar11 = uVar26;
      puVar11 = puVar11 + 4;
    } while (uVar15 != 0);
    puVar8 = puVar19 + uVar16;
    param_3 = param_3 + uVar16;
    if (uVar13 != uVar16) goto LAB_00f4f9b0;
  }
  sVar6 = (long)param_2 - (long)*param_1;
  if (0 < (long)sVar6) {
    memcpy((void *)((long)puVar19 - sVar6),(void *)*param_1,sVar6);
  }
  if (puVar3 != param_2) {
    uVar13 = uVar22;
    if ((long)uVar22 < 0) {
      uVar13 = 0xffffffffffffffff;
    }
    uVar15 = uVar21 - (long)param_2;
    if (0 < (long)uVar13) {
      uVar13 = 1;
    }
    uVar14 = uVar15;
    if ((long)uVar15 <= (long)uVar22) {
      uVar14 = uVar22;
    }
    uVar13 = uVar13 * (uVar14 >> 3);
    uVar14 = (long)puVar3 + (~uVar13 * 8 - uVar21);
    puVar8 = puVar9;
    if (0x17 < uVar14) {
      uVar16 = uVar22;
      if ((long)uVar22 < 0) {
        uVar16 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar16) {
        uVar16 = 1;
      }
      if ((long)uVar15 <= (long)uVar22) {
        uVar15 = uVar22;
      }
      uVar22 = uVar20;
      if ((long)uVar20 < 0) {
        uVar22 = 0xffffffffffffffff;
      }
      uVar16 = uVar16 * (uVar15 >> 3);
      if (0 < (long)uVar22) {
        uVar22 = 1;
      }
      uVar17 = (long)puVar3 + (~uVar16 * 8 - uVar21) >> 3;
      uVar15 = uVar24;
      if ((long)uVar24 <= (long)uVar20) {
        uVar15 = uVar20;
      }
      if (((undefined8 *)(uVar21 + (uVar17 + uVar16) * 8 + 8) <= puVar9) ||
         ((undefined8 *)(lVar7 + (uVar17 + uVar22 * (uVar15 >> 3) + uVar16) * 8 + 8) <= param_2)) {
        uVar22 = (uVar14 >> 3) + 1;
        puVar8 = (undefined8 *)(uVar21 + uVar13 * 8 + 0x10);
        uVar15 = uVar22 & 0x3ffffffffffffffc;
        puVar9 = puVar9 + uVar15;
        uVar21 = uVar20;
        if ((long)uVar20 < 0) {
          uVar21 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar21) {
          uVar21 = 1;
        }
        if ((long)uVar24 <= (long)uVar20) {
          uVar24 = uVar20;
        }
        puVar11 = (undefined8 *)(lVar7 + (uVar13 + uVar21 * (uVar24 >> 3)) * 8 + 0x10);
        uVar20 = uVar15;
        do {
          puVar18 = puVar8 + -1;
          uVar25 = puVar8[-2];
          uVar27 = puVar8[1];
          uVar26 = *puVar8;
          puVar8 = puVar8 + 4;
          uVar20 = uVar20 - 4;
          puVar11[-1] = *puVar18;
          puVar11[-2] = uVar25;
          puVar11[1] = uVar27;
          *puVar11 = uVar26;
          puVar11 = puVar11 + 4;
        } while (uVar20 != 0);
        param_2 = param_2 + uVar15;
        puVar8 = puVar9;
        if (uVar22 == uVar15) goto LAB_00f4fb30;
      }
    }
    do {
      puVar11 = param_2 + 1;
      puVar9 = puVar8 + 1;
      *puVar8 = *param_2;
      param_2 = puVar11;
      puVar8 = puVar9;
    } while (puVar3 != puVar11);
  }
LAB_00f4fb30:
  __ptr = (void *)*param_1;
  *param_1 = (ulong)((long)puVar19 - sVar6);
  param_1[1] = (ulong)puVar9;
  param_1[2] = lVar7 + uVar10 * 8;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar19;
}


// ==== 00f4fe7c  FUN_00f4fe7c  size=2272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4fe7c(undefined8 *param_1,undefined4 *param_2,long *param_3,undefined8 param_4,
                 byte *param_5,ulong param_6)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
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
  byte bVar20;
  int iVar21;
  int iVar22;
  long lVar23;
  void *pvVar24;
  char *pcVar25;
  char *pcVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  char *pcVar30;
  ulong uVar31;
  char *pcVar32;
  size_t __n;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  char *local_590;
  char *pcStack_588;
  char *local_580;
  undefined8 uStack_578;
  undefined8 local_570;
  undefined4 local_568;
  undefined8 local_560;
  undefined8 uStack_558;
  undefined8 local_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  undefined8 uStack_4f0;
  undefined4 local_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined2 uStack_468;
  undefined6 local_466;
  undefined2 uStack_460;
  undefined6 uStack_45e;
  undefined2 uStack_458;
  undefined8 local_450;
  undefined8 uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 uStack_430;
  undefined8 local_428;
  undefined1 auStack_420 [8];
  char *local_418;
  char *local_410;
  char *local_408;
  char *local_400;
  char *pcStack_3f8;
  char *local_3f0;
  ulong local_3e8 [2];
  void *pvStack_3d8;
  undefined4 local_3d0 [4];
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 local_390;
  undefined8 uStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 local_290;
  undefined8 local_280;
  undefined1 local_278;
  undefined1 local_274;
  undefined1 local_270;
  undefined4 local_260 [2];
  undefined8 local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined4 local_220;
  undefined8 local_210;
  undefined4 local_200;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined1 local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  iVar21 = (**(code **)(*param_3 + 0x20))(param_3);
  puVar6 = PTR_PTR_019a2ae8;
  if ((iVar21 != 0x13) && (iVar21 != 0x10)) {
    local_278 = 1;
    local_258 = 1;
    local_220 = 1;
    local_260[0] = 0xffffffff;
    local_370 = 0;
    local_2c0 = 0;
    local_2b0 = 0;
    local_2b8 = 0;
    local_3d0[0] = 0;
    local_290 = 0;
    local_298 = 0;
    local_280 = 0;
    local_274 = 0;
    local_270 = 0;
    local_210 = 0;
    local_200 = 0;
    local_80 = 0;
    uStack_388 = 0;
    local_390 = 0;
    uStack_378 = 0;
    uStack_380 = 0;
    uStack_3a8 = 0;
    local_3b0 = 0;
    uStack_398 = 0;
    uStack_3a0 = 0;
    uStack_3b8 = 0;
    local_3c0 = 0;
    pcStack_3f8 = (char *)0x0;
    local_400 = (char *)0x0;
    local_3e8[0] = 0;
    local_3f0 = (char *)0x0;
    pvStack_3d8 = (void *)0x0;
    local_3e8[1] = 0;
    local_2a8 = 0x3ff0000000000000;
    local_2a0 = 0;
    uStack_238 = 0;
    local_240 = 0;
    uStack_228 = 0;
    uStack_230 = 0;
    uStack_248 = 0;
    local_250 = 0;
    uStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    uStack_1b0 = 0;
    uStack_1c8 = 0x3ff921fb54442d18;
    local_1d0 = 0x3ff921fb54442d18;
    local_1a0 = 0;
                    /* try { // try from 00f502c4 to 00f502d7 has its CatchHandler @ 00f507bc */
    bVar20 = FUN_00f4eb5c(param_2,param_3,param_4,&local_400);
    *param_5 = bVar20 & 1;
    if ((bVar20 & 1) == 0) {
      *(undefined4 *)(param_1 + 1) = 9;
      *(undefined4 *)(param_1 + 5) = 0xf;
      uVar5 = _DAT_0041aa68;
      uVar4 = _UNK_0041aa60;
      uVar39 = _DAT_0041aa58;
      uVar38 = _UNK_0041aa50;
      uVar37 = _DAT_0041aa48;
      uVar36 = _UNK_0041aa40;
      uVar35 = _DAT_0041aa38;
      uVar34 = _UNK_0041aa30;
      uVar33 = _DAT_0041aa28;
      *param_1 = 0;
      param_1[3] = 0;
      param_1[4] = 0;
      param_1[2] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[6] = 0;
      param_1[0x17] = 0;
      param_1[0x16] = 0;
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      *(undefined4 *)(param_1 + 0x15) = 0;
      param_1[0x19] = 0;
      param_1[0x18] = 0;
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
      param_1[0x25] = 0;
      param_1[0x24] = 0;
      *(undefined8 *)((long)param_1 + 0x132) = 0;
      *(undefined8 *)((long)param_1 + 0x12a) = 0;
      param_1[0x2b] = 0;
      param_1[0x2a] = 0;
      param_1[0x2d] = 0;
      param_1[0x2c] = 0;
      param_1[0x10] = uVar4;
      param_1[0xf] = uVar39;
      param_1[0xe] = uVar38;
      param_1[0xd] = uVar37;
      param_1[0xc] = uVar36;
      param_1[0xb] = uVar35;
      param_1[10] = uVar34;
      param_1[9] = uVar33;
      param_1[0x11] = uVar5;
      param_1[0x12] = 0;
      param_1[0x29] = 0;
      param_1[0x28] = 0;
    }
    else {
      pcStack_588 = (char *)CONCAT44(pcStack_588._4_4_,9);
      uStack_530 = _UNK_0041aa40;
      local_538 = _DAT_0041aa38;
      uStack_520 = _UNK_0041aa50;
      local_528 = _DAT_0041aa48;
      uStack_510 = _UNK_0041aa60;
      local_518 = _DAT_0041aa58;
      local_590 = (char *)0x0;
      uStack_578 = 0;
      local_570 = 0;
      local_580 = (char *)0x0;
      uStack_558 = 0;
      local_550 = 0;
      local_560 = 0;
      local_4e8 = 0;
      local_4f8 = 0;
      uStack_4f0 = 0;
      uStack_540 = _UNK_0041aa30;
      local_548 = _DAT_0041aa28;
      local_568 = 0xf;
      uStack_498 = 0;
      local_4a0 = 0;
      local_488 = 0;
      uStack_490 = 0;
      uStack_4b8 = 0;
      local_4c0 = 0;
      uStack_4a8 = 0;
      local_4b0 = 0;
      uStack_4d8 = 0;
      local_4e0 = 0;
      local_4c8 = 0;
      local_4d0 = 0;
      local_508 = _DAT_0041aa68;
      uStack_500 = 0;
      uStack_45e = 0;
      uStack_458 = 0;
      uStack_460 = 0;
      uStack_478 = 0;
      local_480 = 0;
      uStack_468 = 0;
      local_466 = 0;
      local_470 = 0;
      uStack_438 = 0;
      local_440 = 0;
      local_428 = 0;
      uStack_430 = 0;
      uStack_448 = 0;
      local_450 = 0;
                    /* try { // try from 00f5036c to 00f50377 has its CatchHandler @ 00f50764 */
      bVar20 = FUN_00fc679c(&local_400,local_260,&local_590);
      uVar19 = local_428;
      uVar18 = local_440;
      uVar17 = uStack_448;
      uVar16 = local_450;
      uVar15 = local_470;
      uVar14 = local_488;
      uVar13 = uStack_490;
      uVar12 = uStack_498;
      uVar11 = local_4a0;
      uVar10 = uStack_4a8;
      uVar9 = local_4b0;
      uVar8 = uStack_4b8;
      uVar7 = local_4c0;
      uVar5 = local_4c8;
      uVar4 = local_4d0;
      uVar39 = uStack_4d8;
      uVar38 = local_4e0;
      uVar37 = local_550;
      uVar36 = uStack_558;
      uVar35 = local_560;
      uVar34 = local_570;
      uVar33 = uStack_578;
      pcVar26 = local_580;
      *param_5 = bVar20 & 1;
      local_580 = (char *)0x0;
      uStack_578 = 0;
      local_570 = 0;
      local_560 = 0;
      uStack_558 = 0;
      local_550 = 0;
      param_1[3] = uVar33;
      param_1[2] = pcVar26;
      param_1[7] = uVar36;
      param_1[6] = uVar35;
      param_1[0xe] = uStack_520;
      param_1[0xd] = local_528;
      param_1[10] = uStack_540;
      param_1[9] = local_548;
      local_4e0 = 0;
      uStack_4d8 = 0;
      local_4d0 = 0;
      param_1[0x12] = uStack_500;
      param_1[0x11] = local_508;
      param_1[0x10] = uStack_510;
      param_1[0xf] = local_518;
      *(undefined4 *)(param_1 + 1) = pcStack_588._0_4_;
      *param_1 = local_590;
      local_4c8 = 0;
      local_4c0 = 0;
      param_1[4] = uVar34;
      uStack_4a8 = 0;
      local_4a0 = 0;
      uStack_4b8 = 0;
      local_4b0 = 0;
      param_1[0x17] = uVar39;
      param_1[0x16] = uVar38;
      local_488 = 0;
      param_1[0x1a] = uVar7;
      param_1[0x19] = uVar5;
      param_1[0x1d] = uVar10;
      param_1[0x1c] = uVar9;
      uVar33 = CONCAT62(local_466,uStack_468);
      param_1[0xc] = uStack_530;
      param_1[0xb] = local_538;
      param_1[0x14] = uStack_4f0;
      param_1[0x13] = local_4f8;
      uStack_498 = 0;
      uStack_490 = 0;
      *(undefined4 *)(param_1 + 5) = local_568;
      param_1[8] = uVar37;
      uVar34 = CONCAT62(uStack_45e,uStack_460);
      local_470 = 0;
      uStack_468 = 0;
      local_466 = 0;
      uStack_460 = 0;
      uStack_45e = 0;
      *(undefined4 *)(param_1 + 0x15) = local_4e8;
      param_1[0x18] = uVar4;
      param_1[0x1b] = uVar8;
      param_1[0x1e] = uVar11;
      param_1[0x20] = uVar13;
      param_1[0x1f] = uVar12;
      local_450 = 0;
      uStack_448 = 0;
      local_440 = 0;
      param_1[0x23] = uStack_478;
      param_1[0x22] = local_480;
      local_428 = 0;
      param_1[0x21] = uVar14;
      param_1[0x25] = uVar33;
      param_1[0x24] = uVar15;
      param_1[0x26] = uVar34;
      *(undefined2 *)(param_1 + 0x27) = uStack_458;
      param_1[0x29] = uVar17;
      param_1[0x28] = uVar16;
      param_1[0x2a] = uVar18;
      param_1[0x2c] = uStack_430;
      param_1[0x2b] = uStack_438;
      param_1[0x2d] = uVar19;
      uStack_438 = 0;
      uStack_430 = 0;
      FUN_006c4fb8(&local_590);
    }
    FUN_00f51cac(&local_250);
    FUN_00f50a84(local_3d0);
    if ((local_3e8[0] & 1) != 0) {
      free(pvStack_3d8);
    }
    if (((ulong)local_400 & 1) != 0) {
      free(local_3f0);
    }
    goto LAB_00f50684;
  }
  if ((PTR_PTR_019a2ae8[0x10] & 0xe) != 0) {
    if (((DAT_019ceab0 & 1) == 0) && (iVar22 = FUN_0192134c(&DAT_019ceab0), iVar22 != 0)) {
      DAT_019ceac8 = _UNK_00417038;
      DAT_019ceac0 = _DAT_00417030;
      FUN_01921464(&DAT_019ceab0);
    }
    lVar23 = FUN_018f5418();
    lVar29 = DAT_019ceac0;
    if ((DAT_019ceac0 <= lVar23) &&
       (lVar23 = FUN_0192a4f0(DAT_019ceac0,DAT_019ceac8 + lVar23), lVar23 == lVar29)) {
      thunk_FUN_01849690(2,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                         "Serializing lookup table model by bypassing the normal procedure!",0x41);
    }
  }
  uVar36 = _UNK_0041aa60;
  uVar35 = _DAT_0041aa58;
  uVar34 = _UNK_0041aa50;
  uVar33 = _DAT_0041aa48;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 5) = 0xf;
  param_1[6] = 0;
  param_1[0x10] = uVar36;
  param_1[0xf] = uVar35;
  param_1[0xe] = uVar34;
  param_1[0xd] = uVar33;
  uVar37 = _DAT_0041aa68;
  uVar36 = _UNK_0041aa40;
  uVar35 = _DAT_0041aa38;
  uVar34 = _UNK_0041aa30;
  uVar33 = _DAT_0041aa28;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 0x15) = 0;
  param_1[0xc] = uVar36;
  param_1[0xb] = uVar35;
  param_1[10] = uVar34;
  param_1[9] = uVar33;
  param_1[0x11] = uVar37;
  param_1[0x12] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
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
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  *(undefined8 *)((long)param_1 + 0x132) = 0;
  *(undefined8 *)((long)param_1 + 0x12a) = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  uVar33 = *(undefined8 *)(param_2 + 1);
  *(undefined4 *)(param_1 + 1) = 2;
  *param_1 = uVar33;
                    /* try { // try from 00f4ffe8 to 00f4fff3 has its CatchHandler @ 00f50820 */
  (**(code **)(*param_3 + 0xc0))(&local_590,param_3);
  local_400 = local_590;
                    /* try { // try from 00f50004 to 00f5000f has its CatchHandler @ 00f50818 */
  (**(code **)(*param_3 + 200))(&local_410,param_3);
  pcStack_3f8 = local_410;
                    /* try { // try from 00f50020 to 00f50047 has its CatchHandler @ 00f5084c */
  (**(code **)(*param_3 + 200))(auStack_420,param_3);
  local_3f0 = local_418;
  FUN_006e1e38(param_1 + 2,&local_400,local_3e8);
  *(undefined4 *)(param_1 + 5) = 0xd;
                    /* try { // try from 00f50058 to 00f50063 has its CatchHandler @ 00f50810 */
  (**(code **)(*param_3 + 0x48))(&local_400,param_3);
  local_410 = (char *)0x0;
  local_408 = (char *)0x0;
                    /* try { // try from 00f5006c to 00f50097 has its CatchHandler @ 00f50828 */
  FUN_0070568c(&local_410,pcStack_3f8,1);
  pcVar26 = local_400;
  pcVar25 = pcStack_3f8;
  if (local_408 != pcStack_3f8) {
    FUN_0070568c(&local_410,pcStack_3f8,1);
    pcVar25 = local_408;
  }
  pcVar30 = pcVar25;
  if ((long)pcVar25 < 0) {
    pcVar30 = pcVar25 + 1;
  }
  uVar27 = (ulong)pcVar30 & 0xfffffffffffffffe;
  if (1 < (long)pcVar25) {
    lVar29 = 0;
    pcVar30 = local_410;
    pcVar32 = pcVar26;
    do {
      uVar33 = *(undefined8 *)pcVar32;
      lVar29 = lVar29 + 2;
      *(undefined8 *)(pcVar30 + 8) = *(undefined8 *)(pcVar32 + 8);
      *(undefined8 *)pcVar30 = uVar33;
      pcVar30 = pcVar30 + 0x10;
      pcVar32 = pcVar32 + 0x10;
    } while (lVar29 < (long)uVar27);
  }
  uVar1 = (long)pcVar25 % 2;
  if (uVar1 != 0 && (long)uVar27 <= (long)pcVar25) {
    uVar28 = uVar27;
    if (3 < uVar1) {
      if ((pcVar26 + (long)pcVar25 * 8 <= local_410 + uVar27 * 8) ||
         (local_410 + (long)pcVar25 * 8 <= pcVar26 + uVar27 * 8)) {
        uVar31 = uVar1 & 0xfffffffffffffffc;
        uVar28 = uVar27 + uVar31;
        pcVar32 = local_410 + (uVar27 + 2) * 8;
        pcVar30 = pcVar26 + (uVar27 + 2) * 8;
        uVar27 = uVar31;
        do {
          pcVar3 = pcVar30 + -8;
          uVar33 = *(undefined8 *)(pcVar30 + -0x10);
          uVar35 = *(undefined8 *)(pcVar30 + 8);
          uVar34 = *(undefined8 *)pcVar30;
          uVar27 = uVar27 - 4;
          pcVar30 = pcVar30 + 0x20;
          *(undefined8 *)(pcVar32 + -8) = *(undefined8 *)pcVar3;
          *(undefined8 *)(pcVar32 + -0x10) = uVar33;
          *(undefined8 *)(pcVar32 + 8) = uVar35;
          *(undefined8 *)pcVar32 = uVar34;
          pcVar32 = pcVar32 + 0x20;
        } while (uVar27 != 0);
        if (uVar1 == uVar31) goto LAB_00f50164;
      }
    }
    lVar29 = (long)pcVar25 - uVar28;
    pcVar25 = local_410 + uVar28 * 8;
    pcVar26 = pcVar26 + uVar28 * 8;
    do {
      lVar29 = lVar29 + -1;
      *(undefined8 *)pcVar25 = *(undefined8 *)pcVar26;
      pcVar25 = pcVar25 + 8;
      pcVar26 = pcVar26 + 8;
    } while (lVar29 != 0);
  }
LAB_00f50164:
  if (local_3e8[0] != 0) {
    free(*(void **)(local_3e8[0] - 8));
  }
  if (local_408 != &DAT_0000000b) {
    local_400 = "intrinsics.size()";
    pcStack_3f8 = local_408;
    local_3f0 = "Fisheye62Projection::kNumParams";
    local_3e8[0] = 0xb;
                    /* try { // try from 00f506d0 to 00f506eb has its CatchHandler @ 00f5085c */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("intrinsics.size() == Fisheye62Projection::kNumParams",&local_400,&DAT_0040e0d9,0);
  }
                    /* try { // try from 00f5018c to 00f50193 has its CatchHandler @ 00f50848 */
  FUN_006e1e38(param_1 + 6,local_410 + 0x18,local_410 + 0x58);
  uVar33 = *(undefined8 *)(param_2 + 4);
  uVar39 = *(undefined8 *)(param_2 + 10);
  uVar38 = *(undefined8 *)(param_2 + 8);
  param_1[10] = *(undefined8 *)(param_2 + 6);
  param_1[9] = uVar33;
  uVar33 = *(undefined8 *)(param_2 + 0x14);
  uVar37 = *(undefined8 *)(param_2 + 0xe);
  uVar36 = *(undefined8 *)(param_2 + 0xc);
  uVar35 = *(undefined8 *)(param_2 + 0x12);
  uVar34 = *(undefined8 *)(param_2 + 0x10);
  param_1[0xc] = uVar39;
  param_1[0xb] = uVar38;
  param_1[0x11] = uVar33;
  param_1[0x10] = uVar35;
  param_1[0xf] = uVar34;
  param_1[0xe] = uVar37;
  param_1[0xd] = uVar36;
  uVar34 = *(undefined8 *)(param_2 + 0x18);
  uVar33 = *(undefined8 *)(param_2 + 0x16);
  param_1[0x14] = *(undefined8 *)(param_2 + 0x1a);
  param_1[0x13] = uVar34;
  param_1[0x12] = uVar33;
  if (iVar21 == 0x10) {
    lVar29 = FUN_019224f4(param_3,PTR_DAT_019a0150,PTR_PTR_019a1660,0);
    if (lVar29 == 0) {
                    /* try { // try from 00f506ec to 00f50707 has its CatchHandler @ 00f50858 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(castedModel) != nullptr",&DAT_0040e0d9,0);
    }
    lVar29 = *(long *)(lVar29 + 0x80);
    param_1[0x23] = *(undefined8 *)(lVar29 + 0x20);
    if ((param_6 & 1) != 0) {
                    /* try { // try from 00f50200 to 00f50207 has its CatchHandler @ 00f50760 */
      FUN_00f54ccc(&local_400,lVar29 + 8);
      pvVar24 = (void *)param_1[0x24];
      pcVar26 = local_3f0;
      pcVar25 = local_400;
      pcVar30 = pcStack_3f8;
      if (pvVar24 != (void *)0x0) {
        param_1[0x25] = pvVar24;
        free(pvVar24);
        pcVar26 = local_3f0;
        pcVar25 = local_400;
        pcVar30 = pcStack_3f8;
      }
LAB_00f50578:
      param_1[0x25] = pcVar30;
      param_1[0x24] = pcVar25;
      param_1[0x26] = pcVar26;
    }
  }
  else {
    lVar29 = FUN_019224f4(param_3,PTR_DAT_019a0150,PTR_PTR_019a18e0,0);
    if (lVar29 == 0) {
                    /* try { // try from 00f50708 to 00f50723 has its CatchHandler @ 00f50854 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,"(castedModel) != nullptr",&DAT_0040e0d9,0);
    }
    lVar29 = *(long *)(lVar29 + 0x80);
    param_1[0x23] = (double)*(float *)(lVar29 + 0x20);
    if ((param_6 & 1) != 0) {
                    /* try { // try from 00f504fc to 00f50503 has its CatchHandler @ 00f5075c */
      FUN_00f53118(&local_400,lVar29 + 8);
      pcVar26 = local_400;
      pcStack_588 = (char *)0x0;
      local_580 = (char *)0x0;
      local_590 = (char *)0x0;
      lVar29 = (long)pcStack_3f8 * (long)local_3f0;
      __n = lVar29 * 8;
      if (__n != 0) {
        if ((long)__n < 0) {
                    /* try { // try from 00f50750 to 00f50757 has its CatchHandler @ 00f50774 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_590);
        }
                    /* try { // try from 00f50524 to 00f5052b has its CatchHandler @ 00f50774 */
        local_590 = (char *)FUN_0068b3fc(__n);
        pcVar25 = local_590 + lVar29 * 8;
        pcStack_588 = local_590;
        local_580 = pcVar25;
        memcpy(local_590,pcVar26,__n);
        pcStack_588 = pcVar25;
      }
      if (pcVar26 != (char *)0x0) {
        free(*(void **)(pcVar26 + -8));
      }
      pvVar24 = (void *)param_1[0x24];
      pcVar26 = local_580;
      pcVar25 = local_590;
      pcVar30 = pcStack_588;
      if (pvVar24 != (void *)0x0) {
        param_1[0x25] = pvVar24;
        free(pvVar24);
        param_1[0x24] = 0;
        param_1[0x25] = 0;
        param_1[0x26] = 0;
        pcVar26 = local_580;
        pcVar25 = local_590;
        pcVar30 = pcStack_588;
      }
      goto LAB_00f50578;
    }
  }
                    /* try { // try from 00f50584 to 00f5058b has its CatchHandler @ 00f5080c */
  FUN_019131c0(&local_400,*param_2);
  if ((*(byte *)(param_1 + 0x19) & 1) != 0) {
    free((void *)param_1[0x1b]);
  }
  param_1[0x1b] = local_3f0;
  param_1[0x1a] = pcStack_3f8;
  param_1[0x19] = local_400;
                    /* try { // try from 00f505b4 to 00f505bb has its CatchHandler @ 00f50848 */
  FUN_01912554(param_1 + 0x1c,param_4);
  *param_5 = 1;
  if (local_410 != (char *)0x0) {
    free(*(void **)(local_410 + -8));
  }
LAB_00f50684:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f50880  FUN_00f50880  size=8

void FUN_00f50880(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f50888  FUN_00f50888  size=8

void FUN_00f50888(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_00d06b88();
}


// ==== 00f50890  FUN_00f50890  size=500

void FUN_00f50890(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar3 = param_2 + 4;
  uVar2 = *param_2 ^ (int)*param_2 >> 0x1f;
  if (0x13 < uVar2) {
switchD_00f508c0_caseD_11:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  puVar1 = param_1 + 4;
  switch(uVar2) {
  default:
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar7 = *(undefined8 *)(param_2 + 0x12);
    uVar6 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x16);
    uVar4 = *(undefined8 *)(param_2 + 0x14);
    uVar9 = *(undefined8 *)(param_2 + 0xe);
    uVar8 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x12) = uVar7;
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    *(undefined8 *)(param_1 + 0x16) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar9;
    *(undefined8 *)(param_1 + 0xc) = uVar8;
    break;
  case 3:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x1a);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_2 + 0x1e);
    uVar4 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x16);
    uVar8 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x1a) = uVar7;
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    *(undefined8 *)(param_1 + 0x1e) = uVar5;
    *(undefined8 *)(param_1 + 0x1c) = uVar4;
    *(undefined8 *)(param_1 + 0x16) = uVar9;
    *(undefined8 *)(param_1 + 0x14) = uVar8;
    break;
  case 4:
  case 5:
  case 10:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    break;
  case 6:
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar4;
    uVar7 = *(undefined8 *)(param_2 + 0xe);
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 10);
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0xe) = uVar7;
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 10) = uVar9;
    *(undefined8 *)(param_1 + 8) = uVar8;
    break;
  case 7:
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xe);
    uVar4 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 0xe) = uVar5;
    *(undefined8 *)(param_1 + 0xc) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)puVar1 = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x16);
    uVar6 = *(undefined8 *)(param_2 + 0x14);
    uVar5 = *(undefined8 *)(param_2 + 0x1a);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x16) = uVar7;
    *(undefined8 *)(param_1 + 0x14) = uVar6;
    *(undefined8 *)(param_1 + 0x1a) = uVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined8 *)(param_1 + 0x12) = uVar9;
    *(undefined8 *)(param_1 + 0x10) = uVar8;
    break;
  case 8:
  case 0xf:
    uVar5 = *(undefined8 *)(param_2 + 6);
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = uVar5;
    *(undefined8 *)puVar1 = uVar4;
    break;
  case 9:
    uVar7 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    goto LAB_00f509a0;
  case 0xb:
    uVar7 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
LAB_00f509a0:
    *(undefined8 *)(param_1 + 6) = uVar7;
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    break;
  case 0xc:
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xe);
    uVar4 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 0xe) = uVar5;
    *(undefined8 *)(param_1 + 0xc) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)puVar1 = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_2 + 0x1e);
    uVar4 = *(undefined8 *)(param_2 + 0x1c);
    uVar10 = *(undefined8 *)(param_2 + 0x12);
    uVar9 = *(undefined8 *)(param_2 + 0x10);
    uVar8 = *(undefined8 *)(param_2 + 0x16);
    uVar7 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    *(undefined8 *)(param_1 + 0x1e) = uVar5;
    *(undefined8 *)(param_1 + 0x1c) = uVar4;
    *(undefined8 *)(param_1 + 0x12) = uVar10;
    *(undefined8 *)(param_1 + 0x10) = uVar9;
    *(undefined8 *)(param_1 + 0x16) = uVar8;
    *(undefined8 *)(param_1 + 0x14) = uVar7;
    break;
  case 0xd:
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar6 = *(undefined8 *)(param_2 + 0x14);
    uVar5 = *(undefined8 *)(param_2 + 0x1a);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    uVar10 = *(undefined8 *)(param_2 + 0xe);
    uVar9 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 0x12);
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_1 + 0x14) = uVar6;
    *(undefined8 *)(param_1 + 0x1a) = uVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar10;
    *(undefined8 *)(param_1 + 0xc) = uVar9;
    *(undefined8 *)(param_1 + 0x12) = uVar8;
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    break;
  case 0xe:
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar4;
    uVar6 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x16);
    uVar4 = *(undefined8 *)(param_2 + 0x14);
    uVar10 = *(undefined8 *)(param_2 + 10);
    uVar9 = *(undefined8 *)(param_2 + 8);
    uVar8 = *(undefined8 *)(param_2 + 0xe);
    uVar7 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    *(undefined8 *)(param_1 + 0x16) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = uVar4;
    *(undefined8 *)(param_1 + 10) = uVar10;
    *(undefined8 *)(param_1 + 8) = uVar9;
    *(undefined8 *)(param_1 + 0xe) = uVar8;
    *(undefined8 *)(param_1 + 0xc) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x20);
    uVar5 = *(undefined8 *)(param_2 + 0x26);
    uVar4 = *(undefined8 *)(param_2 + 0x24);
    uVar10 = *(undefined8 *)(param_2 + 0x1a);
    uVar9 = *(undefined8 *)(param_2 + 0x18);
    uVar8 = *(undefined8 *)(param_2 + 0x1e);
    uVar7 = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(param_1 + 0x20) = uVar6;
    *(undefined8 *)(param_1 + 0x26) = uVar5;
    *(undefined8 *)(param_1 + 0x24) = uVar4;
    *(undefined8 *)(param_1 + 0x1a) = uVar10;
    *(undefined8 *)(param_1 + 0x18) = uVar9;
    *(undefined8 *)(param_1 + 0x1e) = uVar8;
    *(undefined8 *)(param_1 + 0x1c) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x30);
    uVar5 = *(undefined8 *)(param_2 + 0x36);
    uVar4 = *(undefined8 *)(param_2 + 0x34);
    uVar10 = *(undefined8 *)(param_2 + 0x2a);
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar8 = *(undefined8 *)(param_2 + 0x2e);
    uVar7 = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    *(undefined8 *)(param_1 + 0x36) = uVar5;
    *(undefined8 *)(param_1 + 0x34) = uVar4;
    *(undefined8 *)(param_1 + 0x2a) = uVar10;
    *(undefined8 *)(param_1 + 0x28) = uVar9;
    *(undefined8 *)(param_1 + 0x2e) = uVar8;
    *(undefined8 *)(param_1 + 0x2c) = uVar7;
    break;
  case 0x10:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x1c);
    uVar5 = *(undefined8 *)(param_2 + 0x22);
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    uVar10 = *(undefined8 *)(param_2 + 0x16);
    uVar9 = *(undefined8 *)(param_2 + 0x14);
    uVar8 = *(undefined8 *)(param_2 + 0x1a);
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(param_1 + 0x1c) = uVar6;
    *(undefined8 *)(param_1 + 0x22) = uVar5;
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    *(undefined8 *)(param_1 + 0x16) = uVar10;
    *(undefined8 *)(param_1 + 0x14) = uVar9;
    *(undefined8 *)(param_1 + 0x1a) = uVar8;
    *(undefined8 *)(param_1 + 0x18) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x2c);
    uVar5 = *(undefined8 *)(param_2 + 0x32);
    uVar4 = *(undefined8 *)(param_2 + 0x30);
    uVar10 = *(undefined8 *)(param_2 + 0x26);
    uVar9 = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x2a);
    uVar7 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_1 + 0x2c) = uVar6;
    *(undefined8 *)(param_1 + 0x32) = uVar5;
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    *(undefined8 *)(param_1 + 0x26) = uVar10;
    *(undefined8 *)(param_1 + 0x24) = uVar9;
    *(undefined8 *)(param_1 + 0x2a) = uVar8;
    *(undefined8 *)(param_1 + 0x28) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x3a);
    uVar6 = *(undefined8 *)(param_2 + 0x38);
    uVar5 = *(undefined8 *)(param_2 + 0x3e);
    uVar4 = *(undefined8 *)(param_2 + 0x3c);
    uVar9 = *(undefined8 *)(param_2 + 0x36);
    uVar8 = *(undefined8 *)(param_2 + 0x34);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x3a) = uVar7;
    *(undefined8 *)(param_1 + 0x38) = uVar6;
    *(undefined8 *)(param_1 + 0x3e) = uVar5;
    *(undefined8 *)(param_1 + 0x3c) = uVar4;
    *(undefined8 *)(param_1 + 0x36) = uVar9;
    *(undefined8 *)(param_1 + 0x34) = uVar8;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
    goto switchD_00f508c0_caseD_11;
  }
  *param_1 = *param_2 ^ (int)*param_2 >> 0x1f;
  return;
}


// ==== 00f50a84  FUN_00f50a84  size=68

void FUN_00f50a84(uint *param_1)

{
  uint uVar1;
  
  uVar1 = *param_1 ^ (int)*param_1 >> 0x1f;
  if (uVar1 < 0x11) {
    return;
  }
  if (uVar1 == 0x13) {
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  if (uVar1 == 0x12) {
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  if (uVar1 == 0x11) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f50ab8 to 00f50ac7 has its CatchHandler @ 00f50ac8 */
    FUN_00f50888();
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f50acc  FUN_00f50acc  size=236

void FUN_00f50acc(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_48;
  
  FUN_01911874();
                    /* try { // try from 00f50af4 to 00f50afb has its CatchHandler @ 00f50c34 */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
  local_48 = param_1 + 0x38;
  uVar1 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 00f50b10 to 00f50b1f has its CatchHandler @ 00f50c1c */
  FUN_00f50c50(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_48,param_2 + 0x38,param_5,param_6,0,0);
  local_48 = param_1 + 0x60;
  *(uint *)(param_1 + 0x30) = *(uint *)(param_2 + 0x30) ^ (int)*(uint *)(param_2 + 0x30) >> 0x1f;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  uVar1 = *(uint *)(param_2 + 0x50);
                    /* try { // try from 00f50b48 to 00f50b57 has its CatchHandler @ 00f50bf4 */
  FUN_00f50c90(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_48,param_2 + 0x60,param_5,param_6,0,0);
  *(uint *)(param_1 + 0x50) = *(uint *)(param_2 + 0x50) ^ (int)*(uint *)(param_2 + 0x50) >> 0x1f;
  uVar2 = *(undefined8 *)(param_2 + 0xb0);
  uVar6 = *(undefined8 *)(param_2 + 0x98);
  uVar5 = *(undefined8 *)(param_2 + 0x90);
  uVar4 = *(undefined8 *)(param_2 + 0xa8);
  uVar3 = *(undefined8 *)(param_2 + 0xa0);
  uVar8 = *(undefined8 *)(param_2 + 0x88);
  uVar7 = *(undefined8 *)(param_2 + 0x80);
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0xb0) = uVar2;
  *(undefined8 *)(param_1 + 0x98) = uVar6;
  *(undefined8 *)(param_1 + 0x90) = uVar5;
  *(undefined8 *)(param_1 + 0xa8) = uVar4;
  *(undefined8 *)(param_1 + 0xa0) = uVar3;
  *(undefined8 *)(param_1 + 0x88) = uVar8;
  *(undefined8 *)(param_1 + 0x80) = uVar7;
  if (*(char *)(param_2 + 0x1d0) != '\0') {
                    /* try { // try from 00f50b90 to 00f50b97 has its CatchHandler @ 00f50bb8 */
    FUN_00f50890(param_1 + 0xc0,param_2 + 0xc0);
    *(undefined1 *)(param_1 + 0x1d0) = 1;
  }
  return;
}


// ==== 00f50c50  FUN_00f50c50  size=64

void FUN_00f50c50(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  switch(param_2) {
  case 0:
    *(undefined8 *)*param_3 = *param_4;
switchD_00f50c74_caseD_1:
    return;
  case 1:
    goto switchD_00f50c74_caseD_1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f50c90  FUN_00f50c90  size=80

void FUN_00f50c90(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  switch(param_2) {
  case 0:
    return;
  case 1:
    puVar1 = (undefined8 *)*param_3;
    *puVar1 = *param_4;
    uVar2 = param_4[2];
    puVar1[3] = param_4[3];
    puVar1[2] = uVar2;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f50ce0  FUN_00f50ce0  size=56

/* WARNING: Switch with 1 destination removed at 0x00f50d10 : 18 cases all go to same destination */

void FUN_00f50ce0(undefined8 param_1,uint param_2)

{
  if (param_2 < 2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 00f50d18  FUN_00f50d18  size=320

byte * FUN_00f50d18(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  uint *local_40;
  uint local_38;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar5 = *(undefined8 *)(param_2 + 8);
  uVar3 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)param_1 = uVar3;
  param_2[0] = 0;
  param_2[1] = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  local_40 = (uint *)(param_1 + 0x30);
  uVar2 = *local_40;
  uVar1 = *(uint *)(param_2 + 0x30);
  if (uVar2 == uVar1) {
    local_40 = (uint *)(param_2 + 0x40);
                    /* try { // try from 00f50da4 to 00f50ddb has its CatchHandler @ 00f50e58 */
    FUN_00f50e5c(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_40,param_1 + 0x40,param_5,param_6,0,0);
  }
  else {
    local_38 = uVar1 ^ (int)uVar1 >> 0x1f;
    FUN_00f51408(uVar1,local_38,&local_40,param_2 + 0x40,param_5,param_6,0,0);
  }
  uVar3 = *(undefined8 *)(param_2 + 0x140);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
  *(undefined8 *)(param_1 + 0x140) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(param_1 + 0x158) = *(undefined8 *)(param_2 + 0x158);
  *(undefined8 *)(param_1 + 0x150) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x160);
  *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)(param_2 + 0x168);
  *(undefined8 *)(param_1 + 0x160) = uVar3;
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_2 + 0x170);
  uVar3 = *(undefined8 *)(param_2 + 0x180);
  param_1[0x188] = param_2[0x188];
  *(undefined8 *)(param_1 + 0x180) = uVar3;
  if (param_1 != param_2) {
    if (param_2[400] == 0) {
      param_1[400] = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_2 + 0x18c);
      if (param_1[400] == 0) {
        param_1[400] = 1;
      }
      *(undefined4 *)(param_1 + 0x18c) = uVar4;
      param_2[400] = 0;
    }
  }
  return param_1;
}


// ==== 00f50e5c  FUN_00f50e5c  size=1452

void FUN_00f50e5c(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    uVar4 = param_4[9];
    uVar2 = param_4[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar3;
    puVar1[9] = uVar4;
    puVar1[8] = uVar2;
    uVar3 = puVar1[10];
    puVar1[10] = param_4[10];
    param_4[10] = uVar3;
    return;
  case 3:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    uVar4 = param_4[9];
    uVar2 = param_4[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar3;
    puVar1[9] = uVar4;
    puVar1[8] = uVar2;
    uVar3 = puVar1[10];
    uVar4 = param_4[0xb];
    uVar2 = param_4[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar3;
    puVar1[0xb] = uVar4;
    puVar1[10] = uVar2;
    uVar3 = puVar1[0xc];
    uVar4 = param_4[0xd];
    uVar2 = param_4[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar3;
    puVar1[0xd] = uVar4;
    puVar1[0xc] = uVar2;
    uVar3 = puVar1[0xe];
    puVar1[0xe] = param_4[0xe];
    param_4[0xe] = uVar3;
    return;
  case 4:
  case 5:
  case 10:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    return;
  case 6:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    puVar1[8] = param_4[8];
    param_4[8] = uVar3;
    return;
  case 7:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    uVar4 = param_4[9];
    uVar2 = param_4[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar3;
    puVar1[9] = uVar4;
    puVar1[8] = uVar2;
    uVar3 = puVar1[10];
    uVar4 = param_4[0xb];
    uVar2 = param_4[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar3;
    puVar1[0xb] = uVar4;
    puVar1[10] = uVar2;
    uVar3 = puVar1[0xc];
    puVar1[0xc] = param_4[0xc];
    param_4[0xc] = uVar3;
    return;
  case 8:
  case 0xf:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    puVar1[2] = param_4[2];
    param_4[2] = uVar3;
    return;
  case 9:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    puVar1[4] = param_4[4];
    param_4[4] = uVar3;
    return;
  case 0xb:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    return;
  case 0xc:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    uVar4 = param_4[9];
    uVar2 = param_4[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar3;
    puVar1[9] = uVar4;
    puVar1[8] = uVar2;
    uVar3 = puVar1[10];
    uVar4 = param_4[0xb];
    uVar2 = param_4[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar3;
    puVar1[0xb] = uVar4;
    puVar1[10] = uVar2;
    uVar3 = puVar1[0xc];
    uVar4 = param_4[0xd];
    uVar2 = param_4[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar3;
    puVar1[0xd] = uVar4;
    puVar1[0xc] = uVar2;
    return;
  case 0xd:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    uVar4 = param_4[9];
    uVar2 = param_4[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar3;
    puVar1[9] = uVar4;
    puVar1[8] = uVar2;
    uVar3 = puVar1[10];
    uVar4 = param_4[0xb];
    uVar2 = param_4[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar3;
    puVar1[0xb] = uVar4;
    puVar1[10] = uVar2;
    return;
  case 0xe:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    uVar4 = param_4[9];
    uVar2 = param_4[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar3;
    puVar1[9] = uVar4;
    puVar1[8] = uVar2;
    uVar3 = puVar1[10];
    uVar4 = param_4[0xb];
    uVar2 = param_4[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar3;
    puVar1[0xb] = uVar4;
    puVar1[10] = uVar2;
    uVar3 = puVar1[0xc];
    uVar4 = param_4[0xd];
    uVar2 = param_4[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar3;
    puVar1[0xd] = uVar4;
    puVar1[0xc] = uVar2;
    uVar3 = puVar1[0xe];
    uVar4 = param_4[0xf];
    uVar2 = param_4[0xe];
    param_4[0xf] = puVar1[0xf];
    param_4[0xe] = uVar3;
    puVar1[0xf] = uVar4;
    puVar1[0xe] = uVar2;
    uVar3 = puVar1[0x10];
    uVar4 = param_4[0x11];
    uVar2 = param_4[0x10];
    param_4[0x11] = puVar1[0x11];
    param_4[0x10] = uVar3;
    puVar1[0x11] = uVar4;
    puVar1[0x10] = uVar2;
    uVar3 = puVar1[0x12];
    uVar4 = param_4[0x13];
    uVar2 = param_4[0x12];
    param_4[0x13] = puVar1[0x13];
    param_4[0x12] = uVar3;
    puVar1[0x13] = uVar4;
    puVar1[0x12] = uVar2;
    uVar3 = puVar1[0x14];
    uVar4 = param_4[0x15];
    uVar2 = param_4[0x14];
    param_4[0x15] = puVar1[0x15];
    param_4[0x14] = uVar3;
    puVar1[0x15] = uVar4;
    puVar1[0x14] = uVar2;
    uVar3 = puVar1[0x16];
    uVar4 = param_4[0x17];
    uVar2 = param_4[0x16];
    param_4[0x17] = puVar1[0x17];
    param_4[0x16] = uVar3;
    puVar1[0x17] = uVar4;
    puVar1[0x16] = uVar2;
    uVar3 = puVar1[0x18];
    uVar4 = param_4[0x19];
    uVar2 = param_4[0x18];
    param_4[0x19] = puVar1[0x19];
    param_4[0x18] = uVar3;
    puVar1[0x19] = uVar4;
    puVar1[0x18] = uVar2;
    return;
  case 0x10:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[1];
    uVar2 = *param_4;
    uVar3 = *puVar1;
    param_4[1] = puVar1[1];
    *param_4 = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = param_4[3];
    uVar2 = param_4[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    uVar4 = param_4[5];
    uVar2 = param_4[4];
    param_4[5] = puVar1[5];
    param_4[4] = uVar3;
    puVar1[5] = uVar4;
    puVar1[4] = uVar2;
    uVar3 = puVar1[6];
    uVar4 = param_4[7];
    uVar2 = param_4[6];
    param_4[7] = puVar1[7];
    param_4[6] = uVar3;
    puVar1[7] = uVar4;
    puVar1[6] = uVar2;
    uVar3 = puVar1[8];
    uVar4 = param_4[9];
    uVar2 = param_4[8];
    param_4[9] = puVar1[9];
    param_4[8] = uVar3;
    puVar1[9] = uVar4;
    puVar1[8] = uVar2;
    uVar3 = puVar1[10];
    uVar4 = param_4[0xb];
    uVar2 = param_4[10];
    param_4[0xb] = puVar1[0xb];
    param_4[10] = uVar3;
    puVar1[0xb] = uVar4;
    puVar1[10] = uVar2;
    uVar3 = puVar1[0xc];
    uVar4 = param_4[0xd];
    uVar2 = param_4[0xc];
    param_4[0xd] = puVar1[0xd];
    param_4[0xc] = uVar3;
    puVar1[0xd] = uVar4;
    puVar1[0xc] = uVar2;
    uVar3 = puVar1[0xe];
    uVar4 = param_4[0xf];
    uVar2 = param_4[0xe];
    param_4[0xf] = puVar1[0xf];
    param_4[0xe] = uVar3;
    puVar1[0xf] = uVar4;
    puVar1[0xe] = uVar2;
    uVar3 = puVar1[0x10];
    uVar4 = param_4[0x11];
    uVar2 = param_4[0x10];
    param_4[0x11] = puVar1[0x11];
    param_4[0x10] = uVar3;
    puVar1[0x11] = uVar4;
    puVar1[0x10] = uVar2;
    uVar3 = puVar1[0x12];
    uVar4 = param_4[0x13];
    uVar2 = param_4[0x12];
    param_4[0x13] = puVar1[0x13];
    param_4[0x12] = uVar3;
    puVar1[0x13] = uVar4;
    puVar1[0x12] = uVar2;
    uVar3 = puVar1[0x14];
    uVar4 = param_4[0x15];
    uVar2 = param_4[0x14];
    param_4[0x15] = puVar1[0x15];
    param_4[0x14] = uVar3;
    puVar1[0x15] = uVar4;
    puVar1[0x14] = uVar2;
    uVar3 = puVar1[0x16];
    uVar4 = param_4[0x17];
    uVar2 = param_4[0x16];
    param_4[0x17] = puVar1[0x17];
    param_4[0x16] = uVar3;
    puVar1[0x17] = uVar4;
    puVar1[0x16] = uVar2;
    uVar3 = puVar1[0x18];
    uVar4 = param_4[0x19];
    uVar2 = param_4[0x18];
    param_4[0x19] = puVar1[0x19];
    param_4[0x18] = uVar3;
    puVar1[0x19] = uVar4;
    puVar1[0x18] = uVar2;
    uVar3 = puVar1[0x1a];
    uVar4 = param_4[0x1b];
    uVar2 = param_4[0x1a];
    param_4[0x1b] = puVar1[0x1b];
    param_4[0x1a] = uVar3;
    puVar1[0x1b] = uVar4;
    puVar1[0x1a] = uVar2;
    uVar3 = puVar1[0x1c];
    uVar4 = param_4[0x1d];
    uVar2 = param_4[0x1c];
    param_4[0x1d] = puVar1[0x1d];
    param_4[0x1c] = uVar3;
    puVar1[0x1d] = uVar4;
    puVar1[0x1c] = uVar2;
    uVar3 = puVar1[0x1e];
    puVar1[0x1e] = param_4[0x1e];
    param_4[0x1e] = uVar3;
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f51408  FUN_00f51408  size=648

void FUN_00f51408(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  switch(param_2) {
  case 0:
  case 1:
  case 2:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar4 = *param_4;
    uVar3 = param_4[3];
    uVar2 = param_4[2];
    *(undefined8 *)(lVar1 + 0x18) = param_4[1];
    *(undefined8 *)(lVar1 + 0x10) = uVar4;
    *(undefined8 *)(lVar1 + 0x28) = uVar3;
    *(undefined8 *)(lVar1 + 0x20) = uVar2;
    uVar5 = param_4[7];
    uVar4 = param_4[6];
    uVar3 = param_4[9];
    uVar2 = param_4[8];
    uVar7 = param_4[5];
    uVar6 = param_4[4];
    *(undefined8 *)(lVar1 + 0x60) = param_4[10];
    *(undefined8 *)(lVar1 + 0x48) = uVar5;
    *(undefined8 *)(lVar1 + 0x40) = uVar4;
    *(undefined8 *)(lVar1 + 0x58) = uVar3;
    *(undefined8 *)(lVar1 + 0x50) = uVar2;
    *(undefined8 *)(lVar1 + 0x38) = uVar7;
    *(undefined8 *)(lVar1 + 0x30) = uVar6;
    break;
  case 3:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar8 = param_4[1];
    uVar7 = *param_4;
    uVar6 = param_4[3];
    uVar5 = param_4[2];
    *(undefined8 *)(lVar1 + 0x38) = param_4[5];
    *(undefined8 *)(lVar1 + 0x30) = uVar4;
    *(undefined8 *)(lVar1 + 0x48) = uVar3;
    *(undefined8 *)(lVar1 + 0x40) = uVar2;
    *(undefined8 *)(lVar1 + 0x18) = uVar8;
    *(undefined8 *)(lVar1 + 0x10) = uVar7;
    *(undefined8 *)(lVar1 + 0x28) = uVar6;
    *(undefined8 *)(lVar1 + 0x20) = uVar5;
    uVar5 = param_4[0xb];
    uVar4 = param_4[10];
    uVar3 = param_4[0xd];
    uVar2 = param_4[0xc];
    uVar7 = param_4[9];
    uVar6 = param_4[8];
    *(undefined8 *)(lVar1 + 0x80) = param_4[0xe];
    *(undefined8 *)(lVar1 + 0x68) = uVar5;
    *(undefined8 *)(lVar1 + 0x60) = uVar4;
    *(undefined8 *)(lVar1 + 0x78) = uVar3;
    *(undefined8 *)(lVar1 + 0x70) = uVar2;
    *(undefined8 *)(lVar1 + 0x58) = uVar7;
    *(undefined8 *)(lVar1 + 0x50) = uVar6;
    break;
  case 4:
  case 5:
  case 10:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar8 = param_4[1];
    uVar7 = *param_4;
    uVar6 = param_4[3];
    uVar5 = param_4[2];
    *(undefined8 *)(lVar1 + 0x38) = param_4[5];
    *(undefined8 *)(lVar1 + 0x30) = uVar4;
    *(undefined8 *)(lVar1 + 0x48) = uVar3;
    *(undefined8 *)(lVar1 + 0x40) = uVar2;
    *(undefined8 *)(lVar1 + 0x18) = uVar8;
    *(undefined8 *)(lVar1 + 0x10) = uVar7;
    *(undefined8 *)(lVar1 + 0x28) = uVar6;
    *(undefined8 *)(lVar1 + 0x20) = uVar5;
    break;
  case 6:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar2 = *param_4;
    *(undefined8 *)(lVar1 + 0x18) = param_4[1];
    *(undefined8 *)(lVar1 + 0x10) = uVar2;
    uVar5 = param_4[5];
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar7 = param_4[3];
    uVar6 = param_4[2];
    *(undefined8 *)(lVar1 + 0x50) = param_4[8];
    *(undefined8 *)(lVar1 + 0x38) = uVar5;
    *(undefined8 *)(lVar1 + 0x30) = uVar4;
    *(undefined8 *)(lVar1 + 0x48) = uVar3;
    *(undefined8 *)(lVar1 + 0x40) = uVar2;
    *(undefined8 *)(lVar1 + 0x28) = uVar7;
    *(undefined8 *)(lVar1 + 0x20) = uVar6;
    break;
  case 7:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar4 = param_4[2];
    uVar3 = param_4[5];
    uVar2 = param_4[4];
    uVar6 = param_4[1];
    uVar5 = *param_4;
    *(undefined8 *)(lVar1 + 0x28) = param_4[3];
    *(undefined8 *)(lVar1 + 0x20) = uVar4;
    *(undefined8 *)(lVar1 + 0x38) = uVar3;
    *(undefined8 *)(lVar1 + 0x30) = uVar2;
    *(undefined8 *)(lVar1 + 0x18) = uVar6;
    *(undefined8 *)(lVar1 + 0x10) = uVar5;
    uVar5 = param_4[9];
    uVar4 = param_4[8];
    uVar3 = param_4[0xb];
    uVar2 = param_4[10];
    uVar7 = param_4[7];
    uVar6 = param_4[6];
    *(undefined8 *)(lVar1 + 0x70) = param_4[0xc];
    *(undefined8 *)(lVar1 + 0x58) = uVar5;
    *(undefined8 *)(lVar1 + 0x50) = uVar4;
    *(undefined8 *)(lVar1 + 0x68) = uVar3;
    *(undefined8 *)(lVar1 + 0x60) = uVar2;
    *(undefined8 *)(lVar1 + 0x48) = uVar7;
    *(undefined8 *)(lVar1 + 0x40) = uVar6;
    break;
  case 8:
  case 0xf:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar3 = param_4[1];
    uVar2 = *param_4;
    *(undefined8 *)(lVar1 + 0x20) = param_4[2];
    *(undefined8 *)(lVar1 + 0x18) = uVar3;
    *(undefined8 *)(lVar1 + 0x10) = uVar2;
    break;
  case 9:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar5 = param_4[1];
    uVar4 = *param_4;
    uVar3 = param_4[3];
    uVar2 = param_4[2];
    *(undefined8 *)(lVar1 + 0x30) = param_4[4];
    goto LAB_00f51578;
  case 0xb:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar5 = param_4[1];
    uVar4 = *param_4;
    uVar3 = param_4[3];
    uVar2 = param_4[2];
LAB_00f51578:
    *(undefined8 *)(lVar1 + 0x18) = uVar5;
    *(undefined8 *)(lVar1 + 0x10) = uVar4;
    *(undefined8 *)(lVar1 + 0x28) = uVar3;
    *(undefined8 *)(lVar1 + 0x20) = uVar2;
    break;
  case 0xc:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar4 = param_4[2];
    uVar3 = param_4[5];
    uVar2 = param_4[4];
    uVar6 = param_4[1];
    uVar5 = *param_4;
    *(undefined8 *)(lVar1 + 0x28) = param_4[3];
    *(undefined8 *)(lVar1 + 0x20) = uVar4;
    *(undefined8 *)(lVar1 + 0x38) = uVar3;
    *(undefined8 *)(lVar1 + 0x30) = uVar2;
    *(undefined8 *)(lVar1 + 0x18) = uVar6;
    *(undefined8 *)(lVar1 + 0x10) = uVar5;
    uVar4 = param_4[10];
    uVar3 = param_4[0xd];
    uVar2 = param_4[0xc];
    uVar8 = param_4[7];
    uVar7 = param_4[6];
    uVar6 = param_4[9];
    uVar5 = param_4[8];
    *(undefined8 *)(lVar1 + 0x68) = param_4[0xb];
    *(undefined8 *)(lVar1 + 0x60) = uVar4;
    *(undefined8 *)(lVar1 + 0x78) = uVar3;
    *(undefined8 *)(lVar1 + 0x70) = uVar2;
    *(undefined8 *)(lVar1 + 0x48) = uVar8;
    *(undefined8 *)(lVar1 + 0x40) = uVar7;
    *(undefined8 *)(lVar1 + 0x58) = uVar6;
    *(undefined8 *)(lVar1 + 0x50) = uVar5;
    break;
  case 0xd:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar4 = *param_4;
    uVar3 = param_4[3];
    uVar2 = param_4[2];
    *(undefined8 *)(lVar1 + 0x18) = param_4[1];
    *(undefined8 *)(lVar1 + 0x10) = uVar4;
    *(undefined8 *)(lVar1 + 0x28) = uVar3;
    *(undefined8 *)(lVar1 + 0x20) = uVar2;
    uVar4 = param_4[8];
    uVar3 = param_4[0xb];
    uVar2 = param_4[10];
    uVar8 = param_4[5];
    uVar7 = param_4[4];
    uVar6 = param_4[7];
    uVar5 = param_4[6];
    *(undefined8 *)(lVar1 + 0x58) = param_4[9];
    *(undefined8 *)(lVar1 + 0x50) = uVar4;
    *(undefined8 *)(lVar1 + 0x68) = uVar3;
    *(undefined8 *)(lVar1 + 0x60) = uVar2;
    *(undefined8 *)(lVar1 + 0x38) = uVar8;
    *(undefined8 *)(lVar1 + 0x30) = uVar7;
    *(undefined8 *)(lVar1 + 0x48) = uVar6;
    *(undefined8 *)(lVar1 + 0x40) = uVar5;
    break;
  case 0xe:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar2 = *param_4;
    *(undefined8 *)(lVar1 + 0x18) = param_4[1];
    *(undefined8 *)(lVar1 + 0x10) = uVar2;
    uVar4 = param_4[6];
    uVar3 = param_4[9];
    uVar2 = param_4[8];
    uVar8 = param_4[3];
    uVar7 = param_4[2];
    uVar6 = param_4[5];
    uVar5 = param_4[4];
    *(undefined8 *)(lVar1 + 0x48) = param_4[7];
    *(undefined8 *)(lVar1 + 0x40) = uVar4;
    *(undefined8 *)(lVar1 + 0x58) = uVar3;
    *(undefined8 *)(lVar1 + 0x50) = uVar2;
    *(undefined8 *)(lVar1 + 0x28) = uVar8;
    *(undefined8 *)(lVar1 + 0x20) = uVar7;
    *(undefined8 *)(lVar1 + 0x38) = uVar6;
    *(undefined8 *)(lVar1 + 0x30) = uVar5;
    uVar4 = param_4[0xe];
    uVar3 = param_4[0x11];
    uVar2 = param_4[0x10];
    uVar8 = param_4[0xb];
    uVar7 = param_4[10];
    uVar6 = param_4[0xd];
    uVar5 = param_4[0xc];
    *(undefined8 *)(lVar1 + 0x88) = param_4[0xf];
    *(undefined8 *)(lVar1 + 0x80) = uVar4;
    *(undefined8 *)(lVar1 + 0x98) = uVar3;
    *(undefined8 *)(lVar1 + 0x90) = uVar2;
    *(undefined8 *)(lVar1 + 0x68) = uVar8;
    *(undefined8 *)(lVar1 + 0x60) = uVar7;
    *(undefined8 *)(lVar1 + 0x78) = uVar6;
    *(undefined8 *)(lVar1 + 0x70) = uVar5;
    uVar4 = param_4[0x16];
    uVar3 = param_4[0x19];
    uVar2 = param_4[0x18];
    uVar8 = param_4[0x13];
    uVar7 = param_4[0x12];
    uVar6 = param_4[0x15];
    uVar5 = param_4[0x14];
    *(undefined8 *)(lVar1 + 200) = param_4[0x17];
    *(undefined8 *)(lVar1 + 0xc0) = uVar4;
    *(undefined8 *)(lVar1 + 0xd8) = uVar3;
    *(undefined8 *)(lVar1 + 0xd0) = uVar2;
    *(undefined8 *)(lVar1 + 0xa8) = uVar8;
    *(undefined8 *)(lVar1 + 0xa0) = uVar7;
    *(undefined8 *)(lVar1 + 0xb8) = uVar6;
    *(undefined8 *)(lVar1 + 0xb0) = uVar5;
    break;
  case 0x10:
    FUN_00f50a84(*param_3);
    lVar1 = *param_3;
    uVar4 = param_4[4];
    uVar3 = param_4[7];
    uVar2 = param_4[6];
    uVar8 = param_4[1];
    uVar7 = *param_4;
    uVar6 = param_4[3];
    uVar5 = param_4[2];
    *(undefined8 *)(lVar1 + 0x38) = param_4[5];
    *(undefined8 *)(lVar1 + 0x30) = uVar4;
    *(undefined8 *)(lVar1 + 0x48) = uVar3;
    *(undefined8 *)(lVar1 + 0x40) = uVar2;
    *(undefined8 *)(lVar1 + 0x18) = uVar8;
    *(undefined8 *)(lVar1 + 0x10) = uVar7;
    *(undefined8 *)(lVar1 + 0x28) = uVar6;
    *(undefined8 *)(lVar1 + 0x20) = uVar5;
    uVar4 = param_4[0xc];
    uVar3 = param_4[0xf];
    uVar2 = param_4[0xe];
    uVar8 = param_4[9];
    uVar7 = param_4[8];
    uVar6 = param_4[0xb];
    uVar5 = param_4[10];
    *(undefined8 *)(lVar1 + 0x78) = param_4[0xd];
    *(undefined8 *)(lVar1 + 0x70) = uVar4;
    *(undefined8 *)(lVar1 + 0x88) = uVar3;
    *(undefined8 *)(lVar1 + 0x80) = uVar2;
    *(undefined8 *)(lVar1 + 0x58) = uVar8;
    *(undefined8 *)(lVar1 + 0x50) = uVar7;
    *(undefined8 *)(lVar1 + 0x68) = uVar6;
    *(undefined8 *)(lVar1 + 0x60) = uVar5;
    uVar4 = param_4[0x14];
    uVar3 = param_4[0x17];
    uVar2 = param_4[0x16];
    uVar8 = param_4[0x11];
    uVar7 = param_4[0x10];
    uVar6 = param_4[0x13];
    uVar5 = param_4[0x12];
    *(undefined8 *)(lVar1 + 0xb8) = param_4[0x15];
    *(undefined8 *)(lVar1 + 0xb0) = uVar4;
    *(undefined8 *)(lVar1 + 200) = uVar3;
    *(undefined8 *)(lVar1 + 0xc0) = uVar2;
    *(undefined8 *)(lVar1 + 0x98) = uVar8;
    *(undefined8 *)(lVar1 + 0x90) = uVar7;
    *(undefined8 *)(lVar1 + 0xa8) = uVar6;
    *(undefined8 *)(lVar1 + 0xa0) = uVar5;
    uVar5 = param_4[0x1b];
    uVar4 = param_4[0x1a];
    uVar3 = param_4[0x1d];
    uVar2 = param_4[0x1c];
    uVar7 = param_4[0x19];
    uVar6 = param_4[0x18];
    *(undefined8 *)(lVar1 + 0x100) = param_4[0x1e];
    *(undefined8 *)(lVar1 + 0xe8) = uVar5;
    *(undefined8 *)(lVar1 + 0xe0) = uVar4;
    *(undefined8 *)(lVar1 + 0xf8) = uVar3;
    *(undefined8 *)(lVar1 + 0xf0) = uVar2;
    *(undefined8 *)(lVar1 + 0xd8) = uVar7;
    *(undefined8 *)(lVar1 + 0xd0) = uVar6;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 00f51690  FUN_00f51690  size=412

byte * FUN_00f51690(byte *param_1,byte *param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint *local_40;
  uint local_38;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar5 = *(undefined8 *)(param_2 + 8);
  uVar4 = *(undefined8 *)param_2;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar5;
  *(undefined8 *)param_1 = uVar4;
  param_2[0] = 0;
  param_2[1] = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x20);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar5;
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  local_40 = (uint *)(param_1 + 0x30);
  uVar2 = *local_40;
  uVar1 = *(uint *)(param_2 + 0x30);
  if (uVar2 == uVar1) {
    local_40 = (uint *)(param_2 + 0x38);
                    /* try { // try from 00f5171c to 00f51753 has its CatchHandler @ 00f51834 */
    FUN_00f51838(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_40,param_1 + 0x38,param_5,param_6,0,0);
  }
  else {
    local_38 = uVar1 ^ (int)uVar1 >> 0x1f;
    FUN_00f51878(uVar1,local_38,&local_40,param_2 + 0x38,param_5,param_6,0,0);
  }
  local_40 = (uint *)(param_1 + 0x50);
  uVar2 = *local_40;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  uVar1 = *(uint *)(param_2 + 0x50);
  if (uVar2 == uVar1) {
    local_40 = (uint *)(param_2 + 0x60);
                    /* try { // try from 00f51780 to 00f517b7 has its CatchHandler @ 00f51830 */
    FUN_00f51920(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_40,param_1 + 0x60,param_5,param_6,0,0);
  }
  else {
    local_38 = uVar1 ^ (int)uVar1 >> 0x1f;
    FUN_00f51970(uVar1,local_38,&local_40,param_2 + 0x60,param_5,param_6,0,0);
  }
  uVar9 = *(undefined8 *)(param_2 + 0x90);
  uVar6 = *(undefined8 *)(param_2 + 0xa8);
  uVar5 = *(undefined8 *)(param_2 + 0xa0);
  uVar4 = *(undefined8 *)(param_2 + 0xb0);
  uVar8 = *(undefined8 *)(param_2 + 0x88);
  uVar7 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x90) = uVar9;
  *(undefined8 *)(param_1 + 0xa8) = uVar6;
  *(undefined8 *)(param_1 + 0xa0) = uVar5;
  *(undefined8 *)(param_1 + 0xb0) = uVar4;
  *(undefined8 *)(param_1 + 0x88) = uVar8;
  *(undefined8 *)(param_1 + 0x80) = uVar7;
  if (param_1 != param_2) {
    pbVar3 = param_1 + 0xc0;
    if (param_2[0x1d0] == 0) {
      if (param_1[0x1d0] == 0) {
        return param_1;
      }
      param_1[0x1d0] = 0;
    }
    else {
                    /* try { // try from 00f517e8 to 00f517ef has its CatchHandler @ 00f5182c */
      FUN_00f51a20(pbVar3,param_2 + 0xc0);
      if (param_2[0x1d0] == 0) {
        return param_1;
      }
      param_2[0x1d0] = 0;
      pbVar3 = param_2 + 0xc0;
    }
    FUN_00f50a84(pbVar3);
  }
  return param_1;
}


// ==== 00f51838  FUN_00f51838  size=64

void FUN_00f51838(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  switch(param_2) {
  case 0:
    *param_4 = *(undefined8 *)*param_3;
switchD_00f5185c_caseD_1:
    return;
  case 1:
    goto switchD_00f5185c_caseD_1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f51878  FUN_00f51878  size=160

void FUN_00f51878(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00f518bc to 00f518cb has its CatchHandler @ 00f5191c */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    *(undefined8 *)(*param_3 + 8) = *param_4;
    break;
  case 1:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00f518e8 to 00f518f7 has its CatchHandler @ 00f51918 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 00f51920  FUN_00f51920  size=80

void FUN_00f51920(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  switch(param_2) {
  case 0:
    goto switchD_00f51944_caseD_0;
  case 1:
    puVar1 = (undefined8 *)*param_3;
    uVar4 = param_4[3];
    uVar3 = param_4[2];
    *param_4 = *puVar1;
    uVar2 = puVar1[2];
    param_4[3] = puVar1[3];
    param_4[2] = uVar2;
    puVar1[3] = uVar4;
    puVar1[2] = uVar3;
switchD_00f51944_caseD_0:
    return;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f51970  FUN_00f51970  size=168

void FUN_00f51970(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00f519b0 to 00f519bf has its CatchHandler @ 00f51a1c */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_3 + 4,param_5,param_6,0,
                 0);
    break;
  case 1:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 00f519d4 to 00f519e3 has its CatchHandler @ 00f51a18 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 4,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    *(undefined8 *)(lVar2 + 0x10) = *param_4;
    uVar3 = param_4[2];
    *(undefined8 *)(lVar2 + 0x28) = param_4[3];
    *(undefined8 *)(lVar2 + 0x20) = uVar3;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 00f51a20  FUN_00f51a20  size=644

void FUN_00f51a20(uint *param_1,uint *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint *local_20;
  uint local_18;
  
  if ((char)param_1[0x44] != '\0') {
    uVar2 = *param_1;
    uVar3 = *param_2;
    if (uVar2 == uVar3) {
      local_20 = param_2 + 4;
                    /* try { // try from 00f51a50 to 00f51aeb has its CatchHandler @ 00f51ca8 */
      FUN_00f50e5c(uVar2,uVar2 ^ (int)uVar2 >> 0x1f,&local_20,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_18 = uVar3 ^ (int)uVar3 >> 0x1f;
      local_20 = param_1;
      FUN_00f51408(uVar3,local_18,&local_20,param_2 + 4,param_5,param_6,0,0);
    }
    return;
  }
  puVar4 = param_2 + 4;
  uVar2 = *param_2 ^ (int)*param_2 >> 0x1f;
  if (0x13 < uVar2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f51c94 to 00f51ca3 has its CatchHandler @ 00f51ca4 */
    FUN_00f50888();
  }
  puVar1 = param_1 + 4;
  switch(uVar2) {
  default:
    uVar7 = *(undefined8 *)puVar4;
    uVar6 = *(undefined8 *)(param_2 + 10);
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar7;
    *(undefined8 *)(param_1 + 10) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar5;
    uVar8 = *(undefined8 *)(param_2 + 0x12);
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    uVar6 = *(undefined8 *)(param_2 + 0x16);
    uVar5 = *(undefined8 *)(param_2 + 0x14);
    uVar10 = *(undefined8 *)(param_2 + 0xe);
    uVar9 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x12) = uVar8;
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    *(undefined8 *)(param_1 + 0x16) = uVar6;
    *(undefined8 *)(param_1 + 0x14) = uVar5;
    *(undefined8 *)(param_1 + 0xe) = uVar10;
    *(undefined8 *)(param_1 + 0xc) = uVar9;
    break;
  case 3:
    uVar7 = *(undefined8 *)(param_2 + 0xc);
    uVar6 = *(undefined8 *)(param_2 + 0x12);
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar11 = *(undefined8 *)(param_2 + 6);
    uVar10 = *(undefined8 *)puVar4;
    uVar9 = *(undefined8 *)(param_2 + 10);
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar7;
    *(undefined8 *)(param_1 + 0x12) = uVar6;
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 6) = uVar11;
    *(undefined8 *)puVar1 = uVar10;
    *(undefined8 *)(param_1 + 10) = uVar9;
    *(undefined8 *)(param_1 + 8) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0x1a);
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    uVar6 = *(undefined8 *)(param_2 + 0x1e);
    uVar5 = *(undefined8 *)(param_2 + 0x1c);
    uVar10 = *(undefined8 *)(param_2 + 0x16);
    uVar9 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x1a) = uVar8;
    *(undefined8 *)(param_1 + 0x18) = uVar7;
    *(undefined8 *)(param_1 + 0x1e) = uVar6;
    *(undefined8 *)(param_1 + 0x1c) = uVar5;
    *(undefined8 *)(param_1 + 0x16) = uVar10;
    *(undefined8 *)(param_1 + 0x14) = uVar9;
    break;
  case 4:
  case 5:
  case 10:
    uVar7 = *(undefined8 *)(param_2 + 0xc);
    uVar6 = *(undefined8 *)(param_2 + 0x12);
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar11 = *(undefined8 *)(param_2 + 6);
    uVar10 = *(undefined8 *)puVar4;
    uVar9 = *(undefined8 *)(param_2 + 10);
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar7;
    *(undefined8 *)(param_1 + 0x12) = uVar6;
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 6) = uVar11;
    *(undefined8 *)puVar1 = uVar10;
    *(undefined8 *)(param_1 + 10) = uVar9;
    *(undefined8 *)(param_1 + 8) = uVar8;
    break;
  case 6:
    uVar5 = *(undefined8 *)puVar4;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar5;
    uVar8 = *(undefined8 *)(param_2 + 0xe);
    uVar7 = *(undefined8 *)(param_2 + 0xc);
    uVar6 = *(undefined8 *)(param_2 + 0x12);
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 10);
    uVar9 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0xe) = uVar8;
    *(undefined8 *)(param_1 + 0xc) = uVar7;
    *(undefined8 *)(param_1 + 0x12) = uVar6;
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 10) = uVar10;
    *(undefined8 *)(param_1 + 8) = uVar9;
    break;
  case 7:
    uVar7 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_2 + 0xe);
    uVar5 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 6);
    uVar8 = *(undefined8 *)puVar4;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar7;
    *(undefined8 *)(param_1 + 0xe) = uVar6;
    *(undefined8 *)(param_1 + 0xc) = uVar5;
    *(undefined8 *)(param_1 + 6) = uVar9;
    *(undefined8 *)puVar1 = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0x16);
    uVar7 = *(undefined8 *)(param_2 + 0x14);
    uVar6 = *(undefined8 *)(param_2 + 0x1a);
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    uVar10 = *(undefined8 *)(param_2 + 0x12);
    uVar9 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x16) = uVar8;
    *(undefined8 *)(param_1 + 0x14) = uVar7;
    *(undefined8 *)(param_1 + 0x1a) = uVar6;
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    *(undefined8 *)(param_1 + 0x12) = uVar10;
    *(undefined8 *)(param_1 + 0x10) = uVar9;
    break;
  case 8:
  case 0xf:
    uVar6 = *(undefined8 *)(param_2 + 6);
    uVar5 = *(undefined8 *)puVar4;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = uVar6;
    *(undefined8 *)puVar1 = uVar5;
    break;
  case 9:
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)puVar4;
    uVar6 = *(undefined8 *)(param_2 + 10);
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    goto LAB_00f51b94;
  case 0xb:
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)puVar4;
    uVar6 = *(undefined8 *)(param_2 + 10);
    uVar5 = *(undefined8 *)(param_2 + 8);
LAB_00f51b94:
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)puVar1 = uVar7;
    *(undefined8 *)(param_1 + 10) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar5;
    break;
  case 0xc:
    uVar7 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_2 + 0xe);
    uVar5 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 6);
    uVar8 = *(undefined8 *)puVar4;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar7;
    *(undefined8 *)(param_1 + 0xe) = uVar6;
    *(undefined8 *)(param_1 + 0xc) = uVar5;
    *(undefined8 *)(param_1 + 6) = uVar9;
    *(undefined8 *)puVar1 = uVar8;
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    uVar6 = *(undefined8 *)(param_2 + 0x1e);
    uVar5 = *(undefined8 *)(param_2 + 0x1c);
    uVar11 = *(undefined8 *)(param_2 + 0x12);
    uVar10 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 0x16);
    uVar8 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x18) = uVar7;
    *(undefined8 *)(param_1 + 0x1e) = uVar6;
    *(undefined8 *)(param_1 + 0x1c) = uVar5;
    *(undefined8 *)(param_1 + 0x12) = uVar11;
    *(undefined8 *)(param_1 + 0x10) = uVar10;
    *(undefined8 *)(param_1 + 0x16) = uVar9;
    *(undefined8 *)(param_1 + 0x14) = uVar8;
    break;
  case 0xd:
    uVar7 = *(undefined8 *)puVar4;
    uVar6 = *(undefined8 *)(param_2 + 10);
    uVar5 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar7;
    *(undefined8 *)(param_1 + 10) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar5;
    uVar7 = *(undefined8 *)(param_2 + 0x14);
    uVar6 = *(undefined8 *)(param_2 + 0x1a);
    uVar5 = *(undefined8 *)(param_2 + 0x18);
    uVar11 = *(undefined8 *)(param_2 + 0xe);
    uVar10 = *(undefined8 *)(param_2 + 0xc);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_1 + 0x14) = uVar7;
    *(undefined8 *)(param_1 + 0x1a) = uVar6;
    *(undefined8 *)(param_1 + 0x18) = uVar5;
    *(undefined8 *)(param_1 + 0xe) = uVar11;
    *(undefined8 *)(param_1 + 0xc) = uVar10;
    *(undefined8 *)(param_1 + 0x12) = uVar9;
    *(undefined8 *)(param_1 + 0x10) = uVar8;
    break;
  case 0xe:
    uVar5 = *(undefined8 *)puVar4;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar5;
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    uVar6 = *(undefined8 *)(param_2 + 0x16);
    uVar5 = *(undefined8 *)(param_2 + 0x14);
    uVar11 = *(undefined8 *)(param_2 + 10);
    uVar10 = *(undefined8 *)(param_2 + 8);
    uVar9 = *(undefined8 *)(param_2 + 0xe);
    uVar8 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    *(undefined8 *)(param_1 + 0x16) = uVar6;
    *(undefined8 *)(param_1 + 0x14) = uVar5;
    *(undefined8 *)(param_1 + 10) = uVar11;
    *(undefined8 *)(param_1 + 8) = uVar10;
    *(undefined8 *)(param_1 + 0xe) = uVar9;
    *(undefined8 *)(param_1 + 0xc) = uVar8;
    uVar7 = *(undefined8 *)(param_2 + 0x20);
    uVar6 = *(undefined8 *)(param_2 + 0x26);
    uVar5 = *(undefined8 *)(param_2 + 0x24);
    uVar11 = *(undefined8 *)(param_2 + 0x1a);
    uVar10 = *(undefined8 *)(param_2 + 0x18);
    uVar9 = *(undefined8 *)(param_2 + 0x1e);
    uVar8 = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(param_1 + 0x20) = uVar7;
    *(undefined8 *)(param_1 + 0x26) = uVar6;
    *(undefined8 *)(param_1 + 0x24) = uVar5;
    *(undefined8 *)(param_1 + 0x1a) = uVar11;
    *(undefined8 *)(param_1 + 0x18) = uVar10;
    *(undefined8 *)(param_1 + 0x1e) = uVar9;
    *(undefined8 *)(param_1 + 0x1c) = uVar8;
    uVar7 = *(undefined8 *)(param_2 + 0x30);
    uVar6 = *(undefined8 *)(param_2 + 0x36);
    uVar5 = *(undefined8 *)(param_2 + 0x34);
    uVar11 = *(undefined8 *)(param_2 + 0x2a);
    uVar10 = *(undefined8 *)(param_2 + 0x28);
    uVar9 = *(undefined8 *)(param_2 + 0x2e);
    uVar8 = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
    *(undefined8 *)(param_1 + 0x30) = uVar7;
    *(undefined8 *)(param_1 + 0x36) = uVar6;
    *(undefined8 *)(param_1 + 0x34) = uVar5;
    *(undefined8 *)(param_1 + 0x2a) = uVar11;
    *(undefined8 *)(param_1 + 0x28) = uVar10;
    *(undefined8 *)(param_1 + 0x2e) = uVar9;
    *(undefined8 *)(param_1 + 0x2c) = uVar8;
    break;
  case 0x10:
    uVar7 = *(undefined8 *)(param_2 + 0xc);
    uVar6 = *(undefined8 *)(param_2 + 0x12);
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    uVar11 = *(undefined8 *)(param_2 + 6);
    uVar10 = *(undefined8 *)puVar4;
    uVar9 = *(undefined8 *)(param_2 + 10);
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar7;
    *(undefined8 *)(param_1 + 0x12) = uVar6;
    *(undefined8 *)(param_1 + 0x10) = uVar5;
    *(undefined8 *)(param_1 + 6) = uVar11;
    *(undefined8 *)puVar1 = uVar10;
    *(undefined8 *)(param_1 + 10) = uVar9;
    *(undefined8 *)(param_1 + 8) = uVar8;
    uVar7 = *(undefined8 *)(param_2 + 0x1c);
    uVar6 = *(undefined8 *)(param_2 + 0x22);
    uVar5 = *(undefined8 *)(param_2 + 0x20);
    uVar11 = *(undefined8 *)(param_2 + 0x16);
    uVar10 = *(undefined8 *)(param_2 + 0x14);
    uVar9 = *(undefined8 *)(param_2 + 0x1a);
    uVar8 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(param_1 + 0x1c) = uVar7;
    *(undefined8 *)(param_1 + 0x22) = uVar6;
    *(undefined8 *)(param_1 + 0x20) = uVar5;
    *(undefined8 *)(param_1 + 0x16) = uVar11;
    *(undefined8 *)(param_1 + 0x14) = uVar10;
    *(undefined8 *)(param_1 + 0x1a) = uVar9;
    *(undefined8 *)(param_1 + 0x18) = uVar8;
    uVar7 = *(undefined8 *)(param_2 + 0x2c);
    uVar6 = *(undefined8 *)(param_2 + 0x32);
    uVar5 = *(undefined8 *)(param_2 + 0x30);
    uVar11 = *(undefined8 *)(param_2 + 0x26);
    uVar10 = *(undefined8 *)(param_2 + 0x24);
    uVar9 = *(undefined8 *)(param_2 + 0x2a);
    uVar8 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_1 + 0x2c) = uVar7;
    *(undefined8 *)(param_1 + 0x32) = uVar6;
    *(undefined8 *)(param_1 + 0x30) = uVar5;
    *(undefined8 *)(param_1 + 0x26) = uVar11;
    *(undefined8 *)(param_1 + 0x24) = uVar10;
    *(undefined8 *)(param_1 + 0x2a) = uVar9;
    *(undefined8 *)(param_1 + 0x28) = uVar8;
    uVar8 = *(undefined8 *)(param_2 + 0x3a);
    uVar7 = *(undefined8 *)(param_2 + 0x38);
    uVar6 = *(undefined8 *)(param_2 + 0x3e);
    uVar5 = *(undefined8 *)(param_2 + 0x3c);
    uVar10 = *(undefined8 *)(param_2 + 0x36);
    uVar9 = *(undefined8 *)(param_2 + 0x34);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x3a) = uVar8;
    *(undefined8 *)(param_1 + 0x38) = uVar7;
    *(undefined8 *)(param_1 + 0x3e) = uVar6;
    *(undefined8 *)(param_1 + 0x3c) = uVar5;
    *(undefined8 *)(param_1 + 0x36) = uVar10;
    *(undefined8 *)(param_1 + 0x34) = uVar9;
    break;
  case 0x11:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  case 0x12:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  case 0x13:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 0x44) = 1;
  *param_1 = uVar2 ^ (int)uVar2 >> 0x1f;
  return;
}


// ==== 00f51cac  FUN_00f51cac  size=152

void FUN_00f51cac(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  undefined8 in_x4;
  undefined8 in_x5;
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  if (param_1[0x1d0] != 0) {
    param_1[0x1d0] = 0;
    FUN_00f50a84(param_1 + 0xc0);
  }
  uVar1 = *(uint *)(param_1 + 0x50);
                    /* try { // try from 00f51cd8 to 00f51ce7 has its CatchHandler @ 00f51d48 */
  FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_20,param_1 + 0x60,in_x4,in_x5,0,0);
  uVar1 = *(uint *)(param_1 + 0x30);
                    /* try { // try from 00f51cf4 to 00f51d03 has its CatchHandler @ 00f51d44 */
  FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 0x38,in_x4,in_x5,0,0);
  if ((param_1[0x18] & 1) == 0) {
    bVar2 = *param_1;
  }
  else {
    free(*(void **)(param_1 + 0x28));
    bVar2 = *param_1;
  }
  if ((bVar2 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


// ==== 00f51d4c  FUN_00f51d4c  size=220

void FUN_00f51d4c(int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  undefined8 *local_168;
  int *local_160;
  undefined4 local_158;
  undefined8 **local_150 [2];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_150[0] = &local_168;
  local_168 = param_2;
  uVar2 = FUN_00f51e3c(param_1,local_150);
  if ((uVar2 & 1) == 0) {
    local_130 = param_2[2];
    uStack_138 = param_2[1];
    local_140 = *param_2;
    local_150[0] = (undefined8 **)CONCAT44(local_150[0]._4_4_,8);
    local_160 = (int *)&local_140;
    if (*param_1 == 8) {
                    /* try { // try from 00f51dbc to 00f51df7 has its CatchHandler @ 00f51e28 */
      FUN_00f50e5c(8,8,&local_160,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_158 = 8;
      local_160 = param_1;
      FUN_00f51408(8,8,&local_160);
    }
    FUN_00f50a84(local_150);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f51e3c  FUN_00f51e3c  size=120

undefined8 FUN_00f51e3c(uint *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  switch(*param_1 ^ (int)*param_1 >> 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    return 0;
  case 8:
    uVar4 = *(undefined8 *)(param_1 + 6);
    uVar2 = *(undefined8 *)(param_1 + 4);
    puVar1 = *(undefined8 **)*param_2;
    uVar3 = *puVar1;
    *(undefined8 *)(param_1 + 6) = puVar1[1];
    *(undefined8 *)(param_1 + 4) = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    puVar1[2] = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar3;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f51eb4  FUN_00f51eb4  size=220

void FUN_00f51eb4(int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  undefined8 *local_168;
  int *local_160;
  undefined4 local_158;
  undefined8 **local_150 [2];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_150[0] = &local_168;
  local_168 = param_2;
  uVar2 = FUN_00f51fa4(param_1,local_150);
  if ((uVar2 & 1) == 0) {
    local_120 = param_2[4];
    uStack_138 = param_2[1];
    local_140 = *param_2;
    uStack_128 = param_2[3];
    uStack_130 = param_2[2];
    local_150[0] = (undefined8 **)CONCAT44(local_150[0]._4_4_,9);
    local_160 = (int *)&local_140;
    if (*param_1 == 9) {
                    /* try { // try from 00f51f24 to 00f51f5f has its CatchHandler @ 00f51f90 */
      FUN_00f50e5c(9,9,&local_160,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_158 = 9;
      local_160 = param_1;
      FUN_00f51408(9,9,&local_160);
    }
    FUN_00f50a84(local_150);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f51fa4  FUN_00f51fa4  size=136

undefined8 FUN_00f51fa4(uint *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  switch(*param_1 ^ (int)*param_1 >> 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    return 0;
  case 9:
    uVar4 = *(undefined8 *)(param_1 + 6);
    uVar2 = *(undefined8 *)(param_1 + 4);
    puVar1 = *(undefined8 **)*param_2;
    uVar3 = *puVar1;
    *(undefined8 *)(param_1 + 6) = puVar1[1];
    *(undefined8 *)(param_1 + 4) = uVar3;
    puVar1[1] = uVar4;
    *puVar1 = uVar2;
    uVar3 = puVar1[2];
    uVar4 = *(undefined8 *)(param_1 + 10);
    uVar2 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 10) = puVar1[3];
    *(undefined8 *)(param_1 + 8) = uVar3;
    puVar1[3] = uVar4;
    puVar1[2] = uVar2;
    uVar3 = puVar1[4];
    puVar1[4] = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    return 1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f5202c  FUN_00f5202c  size=300

void FUN_00f5202c(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint *local_150;
  undefined4 local_148;
  undefined4 local_140 [4];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  switch(uVar1 ^ (int)uVar1 >> 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    uStack_128 = param_2[1];
    local_130 = *param_2;
    uStack_118 = param_2[3];
    uStack_120 = param_2[2];
    uStack_108 = param_2[5];
    local_110 = param_2[4];
    uStack_f8 = param_2[7];
    uStack_100 = param_2[6];
    local_150 = (uint *)&local_130;
    local_140[0] = 10;
    if (uVar1 == 10) {
                    /* try { // try from 00f5209c to 00f520d7 has its CatchHandler @ 00f52158 */
      FUN_00f50e5c(10,10,&local_150,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_148 = 10;
      local_150 = param_1;
      FUN_00f51408(10,10,&local_150);
    }
    FUN_00f50a84(local_140);
    if (*(long *)(lVar2 + 0x28) != local_28) {
LAB_00f52150:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    break;
  case 10:
    uVar3 = *param_2;
    uVar5 = *(undefined8 *)(param_1 + 6);
    uVar4 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 6) = param_2[1];
    *(undefined8 *)(param_1 + 4) = uVar3;
    param_2[1] = uVar5;
    *param_2 = uVar4;
    uVar3 = param_2[2];
    uVar5 = *(undefined8 *)(param_1 + 10);
    uVar4 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 10) = param_2[3];
    *(undefined8 *)(param_1 + 8) = uVar3;
    param_2[3] = uVar5;
    param_2[2] = uVar4;
    uVar3 = param_2[4];
    uVar5 = *(undefined8 *)(param_1 + 0xe);
    uVar4 = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)(param_1 + 0xe) = param_2[5];
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    param_2[5] = uVar5;
    param_2[4] = uVar4;
    uVar3 = param_2[6];
    uVar5 = *(undefined8 *)(param_1 + 0x12);
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x12) = param_2[7];
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_2[7] = uVar5;
    param_2[6] = uVar4;
    if (*(long *)(lVar2 + 0x28) != local_28) goto LAB_00f52150;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  return;
}


// ==== 00f5216c  FUN_00f5216c  size=356

void FUN_00f5216c(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint *local_150;
  undefined4 local_148;
  undefined4 local_140 [4];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  uVar2 = *param_1;
  uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
  if (0xf < uVar1 - 1) {
    switch(uVar1) {
    case 0:
      goto switchD_00f52254_caseD_0;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888();
    }
  }
  uStack_128 = param_2[1];
  local_130 = *param_2;
  uStack_118 = param_2[3];
  uStack_120 = param_2[2];
  local_150 = (uint *)&local_130;
  uStack_f8 = param_2[7];
  local_100 = param_2[6];
  uStack_e8 = param_2[9];
  uStack_f0 = param_2[8];
  local_e0 = param_2[10];
  uStack_108 = param_2[5];
  local_110 = param_2[4];
  local_140[0] = 0;
  if (uVar2 == 0) {
    FUN_00f50e5c(0,0,&local_150,param_1 + 4,param_5,param_6,0,0);
  }
  else {
    local_148 = 0;
    local_150 = param_1;
                    /* try { // try from 00f521d0 to 00f5220b has its CatchHandler @ 00f522d0 */
    FUN_00f51408(0,0,&local_150);
  }
  FUN_00f50a84(local_140);
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
LAB_00f522c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
switchD_00f52254_caseD_0:
  uVar5 = *param_2;
  uVar6 = *(undefined8 *)(param_1 + 6);
  uVar4 = *(undefined8 *)(param_1 + 4);
  *(undefined8 *)(param_1 + 6) = param_2[1];
  *(undefined8 *)(param_1 + 4) = uVar5;
  param_2[1] = uVar6;
  *param_2 = uVar4;
  uVar5 = param_2[2];
  uVar6 = *(undefined8 *)(param_1 + 10);
  uVar4 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 10) = param_2[3];
  *(undefined8 *)(param_1 + 8) = uVar5;
  param_2[3] = uVar6;
  param_2[2] = uVar4;
  uVar5 = param_2[4];
  uVar6 = *(undefined8 *)(param_1 + 0xe);
  uVar4 = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = param_2[5];
  *(undefined8 *)(param_1 + 0xc) = uVar5;
  param_2[5] = uVar6;
  param_2[4] = uVar4;
  uVar5 = param_2[6];
  uVar6 = *(undefined8 *)(param_1 + 0x12);
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x12) = param_2[7];
  *(undefined8 *)(param_1 + 0x10) = uVar5;
  param_2[7] = uVar6;
  param_2[6] = uVar4;
  uVar5 = param_2[8];
  uVar6 = *(undefined8 *)(param_1 + 0x16);
  uVar4 = *(undefined8 *)(param_1 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = param_2[9];
  *(undefined8 *)(param_1 + 0x14) = uVar5;
  param_2[9] = uVar6;
  param_2[8] = uVar4;
  uVar5 = param_2[10];
  param_2[10] = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = uVar5;
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
  goto LAB_00f522c8;
}


// ==== 00f522e4  FUN_00f522e4  size=364

void FUN_00f522e4(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint *local_150;
  undefined4 local_148;
  undefined4 local_140 [4];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  uVar2 = *param_1;
  uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
  if (0xe < uVar1 - 2) {
    switch(uVar1) {
    case 0:
      break;
    case 1:
      uVar5 = *param_2;
      uVar6 = *(undefined8 *)(param_1 + 6);
      uVar4 = *(undefined8 *)(param_1 + 4);
      *(undefined8 *)(param_1 + 6) = param_2[1];
      *(undefined8 *)(param_1 + 4) = uVar5;
      param_2[1] = uVar6;
      *param_2 = uVar4;
      uVar5 = param_2[2];
      uVar6 = *(undefined8 *)(param_1 + 10);
      uVar4 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 10) = param_2[3];
      *(undefined8 *)(param_1 + 8) = uVar5;
      param_2[3] = uVar6;
      param_2[2] = uVar4;
      uVar5 = param_2[4];
      uVar6 = *(undefined8 *)(param_1 + 0xe);
      uVar4 = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)(param_1 + 0xe) = param_2[5];
      *(undefined8 *)(param_1 + 0xc) = uVar5;
      param_2[5] = uVar6;
      param_2[4] = uVar4;
      uVar5 = param_2[6];
      uVar6 = *(undefined8 *)(param_1 + 0x12);
      uVar4 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x12) = param_2[7];
      *(undefined8 *)(param_1 + 0x10) = uVar5;
      param_2[7] = uVar6;
      param_2[6] = uVar4;
      uVar5 = param_2[8];
      uVar6 = *(undefined8 *)(param_1 + 0x16);
      uVar4 = *(undefined8 *)(param_1 + 0x14);
      *(undefined8 *)(param_1 + 0x16) = param_2[9];
      *(undefined8 *)(param_1 + 0x14) = uVar5;
      param_2[9] = uVar6;
      param_2[8] = uVar4;
      uVar5 = param_2[10];
      param_2[10] = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x18) = uVar5;
      if (*(long *)(lVar3 + 0x28) == local_28) {
        return;
      }
      goto LAB_00f52448;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888();
    }
  }
  uStack_128 = param_2[1];
  local_130 = *param_2;
  uStack_118 = param_2[3];
  uStack_120 = param_2[2];
  uStack_108 = param_2[5];
  local_110 = param_2[4];
  uStack_f8 = param_2[7];
  local_100 = param_2[6];
  local_e0 = param_2[10];
  uStack_e8 = param_2[9];
  uStack_f0 = param_2[8];
  local_150 = (uint *)&local_130;
  local_140[0] = 1;
  if (uVar2 == 1) {
                    /* try { // try from 00f52350 to 00f5238b has its CatchHandler @ 00f52450 */
    FUN_00f50e5c(1,1,&local_150,param_1 + 4,param_5,param_6,0,0);
  }
  else {
    local_148 = 1;
    local_150 = param_1;
    FUN_00f51408(1,1,&local_150);
  }
  FUN_00f50a84(local_140);
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
LAB_00f52448:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f52464  FUN_00f52464  size=300

void FUN_00f52464(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint *local_150;
  undefined4 local_148;
  undefined4 local_140 [4];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  switch(uVar1 ^ (int)uVar1 >> 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    uStack_128 = param_2[1];
    local_130 = *param_2;
    uStack_118 = param_2[3];
    uStack_120 = param_2[2];
    uStack_108 = param_2[5];
    local_110 = param_2[4];
    uStack_f8 = param_2[7];
    uStack_100 = param_2[6];
    local_150 = (uint *)&local_130;
    local_140[0] = 5;
    if (uVar1 == 5) {
                    /* try { // try from 00f524d4 to 00f5250f has its CatchHandler @ 00f52590 */
      FUN_00f50e5c(5,5,&local_150,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_148 = 5;
      local_150 = param_1;
      FUN_00f51408(5,5,&local_150);
    }
    FUN_00f50a84(local_140);
    if (*(long *)(lVar2 + 0x28) != local_28) {
LAB_00f52588:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    break;
  case 5:
    uVar3 = *param_2;
    uVar5 = *(undefined8 *)(param_1 + 6);
    uVar4 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 6) = param_2[1];
    *(undefined8 *)(param_1 + 4) = uVar3;
    param_2[1] = uVar5;
    *param_2 = uVar4;
    uVar3 = param_2[2];
    uVar5 = *(undefined8 *)(param_1 + 10);
    uVar4 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 10) = param_2[3];
    *(undefined8 *)(param_1 + 8) = uVar3;
    param_2[3] = uVar5;
    param_2[2] = uVar4;
    uVar3 = param_2[4];
    uVar5 = *(undefined8 *)(param_1 + 0xe);
    uVar4 = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)(param_1 + 0xe) = param_2[5];
    *(undefined8 *)(param_1 + 0xc) = uVar3;
    param_2[5] = uVar5;
    param_2[4] = uVar4;
    uVar3 = param_2[6];
    uVar5 = *(undefined8 *)(param_1 + 0x12);
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x12) = param_2[7];
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    param_2[7] = uVar5;
    param_2[6] = uVar4;
    if (*(long *)(lVar2 + 0x28) != local_28) goto LAB_00f52588;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  return;
}


// ==== 00f525a4  FUN_00f525a4  size=324

void FUN_00f525a4(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint *local_150;
  undefined4 local_148;
  undefined4 local_140 [4];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  switch(uVar1 ^ (int)uVar1 >> 0x1f) {
  case 0:
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    uStack_128 = param_2[1];
    local_130 = *param_2;
    uStack_118 = param_2[3];
    uStack_120 = param_2[2];
    uStack_108 = param_2[5];
    local_110 = param_2[4];
    uStack_f8 = param_2[7];
    uStack_100 = param_2[6];
    local_f0 = param_2[8];
    local_150 = (uint *)&local_130;
    local_140[0] = 6;
    if (uVar1 == 6) {
                    /* try { // try from 00f5261c to 00f52657 has its CatchHandler @ 00f526e8 */
      FUN_00f50e5c(6,6,&local_150,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_148 = 6;
      local_150 = param_1;
      FUN_00f51408(6,6,&local_150);
    }
    FUN_00f50a84(local_140);
    if (*(long *)(lVar2 + 0x28) != local_28) {
LAB_00f526e0:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    break;
  case 6:
    uVar4 = *param_2;
    uVar5 = *(undefined8 *)(param_1 + 6);
    uVar3 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 6) = param_2[1];
    *(undefined8 *)(param_1 + 4) = uVar4;
    param_2[1] = uVar5;
    *param_2 = uVar3;
    uVar4 = param_2[2];
    uVar5 = *(undefined8 *)(param_1 + 10);
    uVar3 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 10) = param_2[3];
    *(undefined8 *)(param_1 + 8) = uVar4;
    param_2[3] = uVar5;
    param_2[2] = uVar3;
    uVar4 = param_2[4];
    uVar5 = *(undefined8 *)(param_1 + 0xe);
    uVar3 = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)(param_1 + 0xe) = param_2[5];
    *(undefined8 *)(param_1 + 0xc) = uVar4;
    param_2[5] = uVar5;
    param_2[4] = uVar3;
    uVar4 = param_2[6];
    uVar5 = *(undefined8 *)(param_1 + 0x12);
    uVar3 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x12) = param_2[7];
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    param_2[7] = uVar5;
    param_2[6] = uVar3;
    uVar4 = param_2[8];
    param_2[8] = *(undefined8 *)(param_1 + 0x14);
    *(undefined8 *)(param_1 + 0x14) = uVar4;
    if (*(long *)(lVar2 + 0x28) != local_28) goto LAB_00f526e0;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  return;
}


// ==== 00f526fc  FUN_00f526fc  size=316

void FUN_00f526fc(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  uint *local_150;
  undefined4 local_148;
  undefined4 local_140 [4];
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  uVar2 = *param_1;
  uVar1 = uVar2 ^ (int)uVar2 >> 0x1f;
  if (uVar1 - 5 < 0xc) {
switchD_00f52748_caseD_0:
    uStack_128 = param_2[1];
    local_130 = *param_2;
    uStack_118 = param_2[3];
    uStack_120 = param_2[2];
    uStack_108 = param_2[5];
    local_110 = param_2[4];
    uStack_f8 = param_2[7];
    uStack_100 = param_2[6];
    local_150 = (uint *)&local_130;
    local_140[0] = 4;
    if (uVar2 == 4) {
                    /* try { // try from 00f5277c to 00f527b7 has its CatchHandler @ 00f52838 */
      FUN_00f50e5c(4,4,&local_150,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_148 = 4;
      local_150 = param_1;
      FUN_00f51408(4,4,&local_150);
    }
    FUN_00f50a84(local_140);
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return;
    }
LAB_00f52830:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  switch(uVar1) {
  case 0:
  case 1:
  case 2:
  case 3:
    goto switchD_00f52748_caseD_0;
  case 4:
    uVar4 = *param_2;
    uVar6 = *(undefined8 *)(param_1 + 6);
    uVar5 = *(undefined8 *)(param_1 + 4);
    *(undefined8 *)(param_1 + 6) = param_2[1];
    *(undefined8 *)(param_1 + 4) = uVar4;
    param_2[1] = uVar6;
    *param_2 = uVar5;
    uVar4 = param_2[2];
    uVar6 = *(undefined8 *)(param_1 + 10);
    uVar5 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 10) = param_2[3];
    *(undefined8 *)(param_1 + 8) = uVar4;
    param_2[3] = uVar6;
    param_2[2] = uVar5;
    uVar4 = param_2[4];
    uVar6 = *(undefined8 *)(param_1 + 0xe);
    uVar5 = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)(param_1 + 0xe) = param_2[5];
    *(undefined8 *)(param_1 + 0xc) = uVar4;
    param_2[5] = uVar6;
    param_2[4] = uVar5;
    uVar4 = param_2[6];
    uVar6 = *(undefined8 *)(param_1 + 0x12);
    uVar5 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x12) = param_2[7];
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    param_2[7] = uVar6;
    param_2[6] = uVar5;
    if (*(long *)(lVar3 + 0x28) == local_28) {
      return;
    }
    goto LAB_00f52830;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f5284c  FUN_00f5284c  size=220

void FUN_00f5284c(int *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  ulong uVar2;
  undefined8 *local_168;
  int *local_160;
  undefined4 local_158;
  undefined8 **local_150 [2];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_150[0] = &local_168;
  local_168 = param_2;
  uVar2 = FUN_00f5293c(param_1,local_150);
  if ((uVar2 & 1) == 0) {
    local_130 = param_2[2];
    uStack_138 = param_2[1];
    local_140 = *param_2;
    local_150[0] = (undefined8 **)CONCAT44(local_150[0]._4_4_,0xf);
    local_160 = (int *)&local_140;
    if (*param_1 == 0xf) {
                    /* try { // try from 00f528bc to 00f528f7 has its CatchHandler @ 00f52928 */
      FUN_00f50e5c(0xf,0xf,&local_160,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_158 = 0xf;
      local_160 = param_1;
      FUN_00f51408(0xf,0xf,&local_160);
    }
    FUN_00f50a84(local_150);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f5293c  FUN_00f5293c  size=128

undefined8 FUN_00f5293c(uint *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = *param_1 ^ (int)*param_1 >> 0x1f;
  if (uVar1 < 0xf) {
switchD_00f5297c_caseD_10:
    return 0;
  }
  switch(uVar1) {
  case 0xf:
    uVar5 = *(undefined8 *)(param_1 + 6);
    uVar3 = *(undefined8 *)(param_1 + 4);
    puVar2 = *(undefined8 **)*param_2;
    uVar4 = *puVar2;
    *(undefined8 *)(param_1 + 6) = puVar2[1];
    *(undefined8 *)(param_1 + 4) = uVar4;
    puVar2[1] = uVar5;
    *puVar2 = uVar3;
    uVar4 = puVar2[2];
    puVar2[2] = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 8) = uVar4;
    return 1;
  case 0x10:
    goto switchD_00f5297c_caseD_10;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
}


// ==== 00f529bc  FUN_00f529bc  size=252

void FUN_00f529bc(undefined8 **param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_68 [2];
  undefined8 **local_58;
  undefined4 local_50;
  uint local_48;
  undefined8 *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_58 = local_68;
  uVar1 = *(uint *)param_1;
  local_68[0] = param_2;
  uVar3 = FUN_00f52ae8(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_58,param_1 + 1,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_40 = (undefined8 *)*param_2;
    local_48 = 0;
    if (*(uint *)param_1 == 0) {
      local_58 = &local_40;
      FUN_00f51838(0,0,&local_58,param_1 + 1,param_5,param_6,0,0);
    }
    else {
      local_50 = 0;
                    /* try { // try from 00f52a34 to 00f52a73 has its CatchHandler @ 00f52abc */
      local_58 = param_1;
      FUN_00f51878(0,0,&local_58,&local_40,param_5,param_6,0,0);
    }
                    /* try { // try from 00f52a7c to 00f52a8f has its CatchHandler @ 00f52ab8 */
    FUN_00f50ce0(local_48,local_48 ^ (int)local_48 >> 0x1f,&local_58,&local_40,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f52ae8  FUN_00f52ae8  size=76

undefined8
FUN_00f52ae8(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    uVar1 = 1;
    *param_4 = **(undefined8 **)*param_3;
switchD_00f52b10_caseD_1:
    return uVar1;
  case 1:
    goto switchD_00f52b10_caseD_1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 00f52b34  FUN_00f52b34  size=248

void FUN_00f52b34(uint *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 local_58 [2];
  uint *local_48;
  undefined4 local_40;
  uint local_38;
  uint auStack_30 [2];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  local_48 = (uint *)local_58;
  uVar1 = *param_1;
  local_58[0] = param_2;
  uVar3 = FUN_00f52c60(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_48,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_38 = 1;
    if (*param_1 == 1) {
      local_48 = auStack_30;
                    /* try { // try from 00f52ba0 to 00f52be7 has its CatchHandler @ 00f52c30 */
      FUN_00f51838(1,1,&local_48,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_40 = 1;
      local_48 = param_1;
      FUN_00f51878(1,1,&local_48,auStack_30,param_5,param_6,0,0);
    }
                    /* try { // try from 00f52bf8 to 00f52c07 has its CatchHandler @ 00f52c2c */
    FUN_00f50ce0(local_38,local_38 ^ (int)local_38 >> 0x1f,&local_48,auStack_30,param_5,param_6,0,0)
    ;
  }
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f52c60  FUN_00f52c60  size=60

undefined8 FUN_00f52c60(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    goto switchD_00f52c88_caseD_0;
  case 1:
    uVar1 = 1;
switchD_00f52c88_caseD_0:
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 00f52c9c  FUN_00f52c9c  size=328

void FUN_00f52c9c(ulong *param_1,ulong *param_2)

{
  double dVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  double *pdVar9;
  float *pfVar10;
  ulong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = param_2[2];
  if ((param_2[1] != 0) && (uVar3 != 0)) {
    lVar6 = 0;
    if (uVar3 != 0) {
      lVar6 = 0x7fffffffffffffff / (long)uVar3;
    }
    if (lVar6 < (long)param_2[1]) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f52dcc to 00f52de3 has its CatchHandler @ 00f52de4 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00f52cd4 to 00f52d03 has its CatchHandler @ 00f52de4 */
  FUN_0070f3e4(param_1);
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar4 = param_2[2];
  if ((param_1[1] != uVar5) || (param_1[2] != uVar4)) {
    FUN_0070f3e4(param_1);
    uVar5 = param_1[1];
    uVar4 = param_1[2];
  }
  uVar5 = uVar5 * uVar4;
  if (0 < (long)uVar5) {
    uVar4 = *param_1;
    if ((uVar5 < 4) || ((uVar4 < uVar3 + uVar5 * 0x10 && (uVar3 < uVar4 + uVar5 * 8)))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar5 & 0xfffffffffffffffc;
      pfVar10 = (float *)(uVar4 + 0x10);
      pdVar9 = (double *)(uVar3 + 0x20);
      uVar11 = uVar8;
      do {
        dVar1 = *pdVar9;
        dVar13 = pdVar9[1];
        dVar12 = pdVar9[2];
        dVar14 = pdVar9[3];
        dVar16 = pdVar9[-3];
        dVar15 = pdVar9[-2];
        dVar17 = pdVar9[-1];
        uVar11 = uVar11 - 4;
        pfVar10[-4] = (float)pdVar9[-4];
        pfVar10[-3] = (float)dVar16;
        pfVar10[-2] = (float)dVar15;
        pfVar10[-1] = (float)dVar17;
        *pfVar10 = (float)dVar1;
        pfVar10[1] = (float)dVar13;
        pfVar10[2] = (float)dVar12;
        pfVar10[3] = (float)dVar14;
        pfVar10 = pfVar10 + 8;
        pdVar9 = pdVar9 + 8;
      } while (uVar11 != 0);
      if (uVar5 - uVar8 == 0) {
        return;
      }
    }
    lVar6 = uVar5 - uVar8;
    puVar7 = (undefined8 *)(uVar4 + uVar8 * 8);
    pdVar9 = (double *)(uVar3 + uVar8 * 0x10);
    do {
      lVar6 = lVar6 + -1;
      *puVar7 = CONCAT44((float)pdVar9[1],(float)*pdVar9);
      puVar7 = puVar7 + 1;
      pdVar9 = pdVar9 + 2;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 00f52e00  FUN_00f52e00  size=300

void FUN_00f52e00(ulong *param_1,ulong *param_2)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar2 = param_2[2];
  if ((param_2[1] != 0) && (uVar2 != 0)) {
    lVar5 = 0;
    if (uVar2 != 0) {
      lVar5 = 0x7fffffffffffffff / (long)uVar2;
    }
    if (lVar5 < (long)param_2[1]) {
      uVar1 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00f52f14 to 00f52f2b has its CatchHandler @ 00f52f2c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar1,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00f52e38 to 00f52e67 has its CatchHandler @ 00f52f2c */
  FUN_0070f3e4(param_1);
  uVar2 = *param_2;
  uVar4 = param_2[1];
  uVar3 = param_2[2];
  if ((param_1[1] != uVar4) || (param_1[2] != uVar3)) {
    FUN_0070f3e4(param_1);
    uVar4 = param_1[1];
    uVar3 = param_1[2];
  }
  uVar4 = uVar4 * uVar3;
  if (0 < (long)uVar4) {
    uVar3 = *param_1;
    if ((uVar4 < 8) || ((uVar3 < uVar2 + uVar4 * 8 && (uVar2 < uVar3 + uVar4 * 8)))) {
      uVar7 = 0;
    }
    else {
      uVar7 = uVar4 & 0xfffffffffffffff8;
      puVar6 = (undefined8 *)(uVar3 + 0x20);
      puVar8 = (undefined8 *)(uVar2 + 0x20);
      uVar9 = uVar7;
      do {
        uVar11 = puVar8[-4];
        uVar10 = puVar8[-1];
        uVar1 = puVar8[-2];
        uVar15 = puVar8[1];
        uVar14 = *puVar8;
        uVar13 = puVar8[3];
        uVar12 = puVar8[2];
        uVar9 = uVar9 - 8;
        puVar6[-3] = puVar8[-3];
        puVar6[-4] = uVar11;
        puVar6[-1] = uVar10;
        puVar6[-2] = uVar1;
        puVar6[1] = uVar15;
        *puVar6 = uVar14;
        puVar6[3] = uVar13;
        puVar6[2] = uVar12;
        puVar6 = puVar6 + 8;
        puVar8 = puVar8 + 8;
      } while (uVar9 != 0);
      if (uVar4 - uVar7 == 0) {
        return;
      }
    }
    lVar5 = uVar4 - uVar7;
    puVar6 = (undefined8 *)(uVar3 + uVar7 * 8);
    puVar8 = (undefined8 *)(uVar2 + uVar7 * 8);
    do {
      lVar5 = lVar5 + -1;
      *puVar6 = *puVar8;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    } while (lVar5 != 0);
  }
  return;
}


// ==== 00f52f48  FUN_00f52f48  size=176

void FUN_00f52f48(long *param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 2) = param_2;
  *(undefined4 *)((long)param_1 + 0x14) = 0;
  puVar1 = PTR_DAT_019a1968;
  param_1[1] = DAT_00418ba0;
  *param_1 = (long)(puVar1 + 0x10);
  local_40 = *param_3;
  local_28 = 0;
  uStack_20 = 0;
  uStack_38 = 0xb;
                    /* try { // try from 00f52f84 to 00f52fab has its CatchHandler @ 00f52ff8 */
  FUN_00d3e488(param_1 + 3,&local_40,auStack_18);
  (**(code **)(*param_1 + 0x98))(1.0 / *(float *)(param_1 + 3),param_1);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00f53014  FUN_00f53014  size=208

void FUN_00f53014(undefined8 *param_1,undefined8 param_2,undefined8 param_3,double *param_4)

{
  long *plVar1;
  float fVar2;
  double dVar3;
  char *local_60;
  double local_58;
  char *local_50;
  undefined8 uStack_48;
  
  plVar1 = (long *)FUN_0068b3fc(0x40);
  plVar1[2] = 0;
  *plVar1 = (long)(PTR_DAT_019a1958 + 0x10);
  plVar1[1] = 0;
  dVar3 = *param_4;
  plVar1[3] = (long)(PTR_DAT_019a1960 + 0x10);
                    /* try { // try from 00f53070 to 00f5307b has its CatchHandler @ 00f530e4 */
  FUN_00f53118(plVar1 + 4,param_3);
  fVar2 = (float)dVar3;
  *(float *)(plVar1 + 7) = fVar2;
  if (0.0 < fVar2) {
    *param_1 = plVar1 + 3;
    param_1[1] = plVar1;
    return;
  }
  local_58 = (double)fVar2;
  local_60 = "spacing";
  local_50 = "0.0";
  uStack_48 = 0;
                    /* try { // try from 00f530c8 to 00f530e3 has its CatchHandler @ 00f530ec */
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("spacing > 0.0",&local_60,&DAT_0040e0d9,0);
}


// ==== 00f53118  FUN_00f53118  size=312

void FUN_00f53118(ulong *param_1,ulong *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar4 = param_2[2] * param_2[1];
  if (uVar4 != 0) {
    if ((uVar4 >> 0x3d == 0) && (pvVar2 = malloc(uVar4 * 8 + 0x10), pvVar2 != (void *)0x0)) {
      puVar7 = (undefined4 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar7 + -2) = pvVar2;
      if (puVar7 != (undefined4 *)0x0) goto LAB_00f53188;
    }
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar7 = (undefined4 *)0x0;
LAB_00f53188:
  *param_1 = (ulong)puVar7;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  lVar5 = param_2[2] * param_2[1];
  if (lVar5 != 0) {
    puVar6 = (undefined4 *)*param_2;
    uVar4 = lVar5 * 8 - 8;
    puVar8 = puVar6;
    if ((0x37 < uVar4) && ((puVar6 + lVar5 * 2 <= puVar7 || (puVar7 + lVar5 * 2 <= puVar6)))) {
      uVar4 = (uVar4 >> 3) + 1;
      uVar9 = uVar4 & 0x3ffffffffffffff8;
      puVar10 = (undefined8 *)(puVar7 + 8);
      puVar7 = puVar7 + uVar9 * 2;
      puVar11 = (undefined8 *)(puVar6 + 8);
      uVar12 = uVar9;
      do {
        uVar14 = puVar11[-4];
        uVar13 = puVar11[-1];
        uVar3 = puVar11[-2];
        uVar18 = puVar11[1];
        uVar17 = *puVar11;
        uVar16 = puVar11[3];
        uVar15 = puVar11[2];
        uVar12 = uVar12 - 8;
        puVar10[-3] = puVar11[-3];
        puVar10[-4] = uVar14;
        puVar10[-1] = uVar13;
        puVar10[-2] = uVar3;
        puVar10[1] = uVar18;
        *puVar10 = uVar17;
        puVar10[3] = uVar16;
        puVar10[2] = uVar15;
        puVar10 = puVar10 + 8;
        puVar11 = puVar11 + 8;
      } while (uVar12 != 0);
      puVar8 = puVar6 + uVar9 * 2;
      if (uVar4 == uVar9) {
        return;
      }
    }
    do {
      *puVar7 = *puVar8;
      puVar1 = puVar8 + 1;
      puVar8 = puVar8 + 2;
      puVar7[1] = *puVar1;
      puVar7 = puVar7 + 2;
    } while (puVar8 != puVar6 + lVar5 * 2);
  }
  return;
}


// ==== 00f53250  FUN_00f53250  size=328

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f53250(undefined8 param_1,long *param_2,undefined4 param_3,long *param_4,
                 undefined8 param_5)

{
  double *pdVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  double dVar5;
  double dVar6;
  char *local_50;
  long lStack_48;
  char *local_40;
  undefined8 uStack_38;
  
  *(undefined4 *)(param_2 + 3) = param_3;
  param_2[4] = 0;
  puVar3 = PTR_DAT_019a16d0;
  lVar2 = _DAT_00413860;
  param_2[2] = _UNK_00413868;
  param_2[1] = lVar2;
  *param_2 = (long)(puVar3 + 0x10);
  pdVar1 = (double *)*param_4;
  if (param_4[1] - (long)pdVar1 == 0x58) {
    dVar5 = *pdVar1;
    param_2[6] = (long)pdVar1[1];
    param_2[5] = (long)dVar5;
    dVar6 = pdVar1[2];
    param_2[8] = (long)pdVar1[3];
    param_2[7] = (long)dVar6;
    dVar6 = pdVar1[4];
    param_2[10] = (long)pdVar1[5];
    param_2[9] = (long)dVar6;
    dVar6 = pdVar1[6];
    param_2[0xc] = (long)pdVar1[7];
    param_2[0xb] = (long)dVar6;
    dVar6 = pdVar1[8];
    param_2[0xe] = (long)pdVar1[9];
    param_2[0xd] = (long)dVar6;
    dVar6 = pdVar1[10];
    param_2[1] = (long)(1.0 / dVar5);
    param_2[2] = (long)&DAT_7fefffffffffffff;
    param_2[0xf] = (long)dVar6;
    FUN_00d3fdb0();
    (**(code **)(*param_2 + 0xa8))(param_2);
    *param_2 = (long)(PTR_DAT_019a16c8 + 0x10);
    plVar4 = (long *)FUN_0068b3fc(0x40);
    plVar4[2] = 0;
    *plVar4 = (long)(PTR_DAT_019a16d8 + 0x10);
    plVar4[1] = 0;
                    /* try { // try from 00f53330 to 00f5333f has its CatchHandler @ 00f53398 */
    FUN_00c39464(param_1,plVar4 + 3,param_5);
    param_2[0x10] = (long)(plVar4 + 3);
    param_2[0x11] = (long)plVar4;
    return;
  }
  lStack_48 = param_4[1] - (long)pdVar1 >> 3;
  local_50 = "params.size()";
  local_40 = "static_cast<std::size_t>(Projection::kNumParams)";
  uStack_38 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_50,
               &DAT_0040e0d9,0);
}


// ==== 00f533b4  FUN_00f533b4  size=608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f533b4(long *param_1,long *param_2,byte param_3,byte param_4)

{
  double dVar1;
  short sVar2;
  int iVar3;
  long *plVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  *param_1 = (long)(PTR_DAT_019a2af8 + 0x10);
  plVar4 = (long *)*param_2;
  *param_2 = 0;
  *(byte *)(param_1 + 2) = param_3 & 1;
  *(byte *)((long)param_1 + 0x11) = param_4 & 1;
  param_1[3] = 0x3ff0000000000000;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0x3ff0000000000000;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[1] = (long)plVar4;
  param_1[0xb] = 0x3ff0000000000000;
                    /* try { // try from 00f53410 to 00f53443 has its CatchHandler @ 00f5361c */
  (**(code **)(*plVar4 + 0xa0))();
  (**(code **)(*(long *)param_1[1] + 0xa8))();
  (**(code **)(*(long *)param_1[1] + 0xb0))();
  (**(code **)(*(long *)param_1[1] + 0xb8))();
  dVar1 = _UNK_0040f008;
  if ((char)param_1[2] != '\0') {
                    /* try { // try from 00f53464 to 00f53467 has its CatchHandler @ 00f53618 */
    sVar2 = (**(code **)(*(long *)param_1[1] + 0x80))();
    dVar5 = (double)(int)sVar2;
    dVar9 = (double)param_1[4];
    dVar8 = (double)param_1[3];
    dVar11 = (double)param_1[7];
    dVar10 = (double)param_1[6];
    dVar13 = (double)param_1[10];
    dVar12 = (double)param_1[9];
    dVar14 = (double)param_1[5];
    auVar7 = NEON_fmov(0x3ff0000000000000,8);
    dVar15 = (double)param_1[8] * 0.0;
    dVar6 = (double)param_1[0xb] * 0.0;
    param_1[4] = (long)(-dVar9 + dVar11 * 0.0 + dVar13 * 0.0);
    param_1[3] = (long)(-dVar8 + dVar10 * 0.0 + dVar12 * 0.0);
    param_1[6] = (long)(dVar8 * dVar1 + auVar7._0_8_ * dVar10 + dVar12 * 0.0);
    param_1[5] = (long)((dVar15 + dVar6) - dVar14);
    param_1[10] = (long)(dVar13 + dVar9 * dVar5 + dVar11 * 0.0);
    param_1[9] = (long)(dVar12 + dVar8 * dVar5 + dVar10 * 0.0);
    param_1[8] = (long)((double)param_1[8] + dVar6 + dVar1 * dVar14);
    param_1[7] = (long)(dVar9 * dVar1 + auVar7._8_8_ * dVar11 + dVar13 * 0.0);
    param_1[0xb] = (long)(dVar15 + (double)param_1[0xb] + dVar5 * dVar14);
  }
  dVar1 = _UNK_00412c58;
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* try { // try from 00f53548 to 00f5354b has its CatchHandler @ 00f53614 */
    iVar3 = (**(code **)(*(long *)param_1[1] + 0x80))();
    dVar5 = (double)(iVar3 >> 0x10);
    dVar9 = (double)param_1[4];
    dVar8 = (double)param_1[3];
    dVar11 = (double)param_1[7];
    dVar10 = (double)param_1[6];
    dVar13 = (double)param_1[10];
    dVar12 = (double)param_1[9];
    dVar15 = (double)param_1[8];
    dVar14 = (double)param_1[5];
    dVar6 = (double)param_1[0xb] * 0.0;
    param_1[4] = (long)(dVar9 + dVar11 * 0.0 + dVar13 * 0.0);
    param_1[3] = (long)(dVar8 + dVar10 * 0.0 + dVar12 * 0.0);
    param_1[6] = (long)(dVar8 * 0.0 + dVar10 * dVar1 + dVar12 * 0.0);
    param_1[5] = (long)(dVar14 + dVar6 + dVar15 * 0.0);
    param_1[10] = (long)(dVar13 + dVar9 * 0.0 + dVar11 * dVar5);
    param_1[9] = (long)(dVar12 + dVar8 * 0.0 + dVar10 * dVar5);
    param_1[8] = (long)(dVar6 + dVar1 * dVar15 + dVar14 * 0.0);
    param_1[7] = (long)(dVar9 * 0.0 + dVar11 * dVar1 + dVar13 * 0.0);
    param_1[0xb] = (long)((double)param_1[0xb] + dVar5 * dVar15 + dVar14 * 0.0);
  }
  return;
}


// ==== 00f53640  FUN_00f53640  size=16

void FUN_00f53640(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f5364c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0xa8))();
  return;
}


// ==== 00f53650  FUN_00f53650  size=16

void FUN_00f53650(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f5365c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0xb8))();
  return;
}


// ==== 00f53660  FUN_00f53660  size=44

void FUN_00f53660(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a2af8 + 0x10);
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00f53684. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00f5368c  FUN_00f5368c  size=56

void FUN_00f5368c(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a2af8 + 0x10);
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  free(param_1);
  return;
}


// ==== 00f536c4  FUN_00f536c4  size=120

void FUN_00f536c4(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long *local_28;
  
  uVar2 = FUN_0068b3fc(0x60);
                    /* try { // try from 00f536f0 to 00f536fb has its CatchHandler @ 00f5375c */
  (**(code **)(**(long **)(param_2 + 8) + 0x10))(&local_28,*(long **)(param_2 + 8));
                    /* try { // try from 00f53704 to 00f5370f has its CatchHandler @ 00f5373c */
  FUN_00f533b4(uVar2,&local_28,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
  plVar1 = local_28;
  *param_1 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00f53770  FUN_00f53770  size=120

void FUN_00f53770(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long *local_28;
  
  uVar2 = FUN_0068b3fc(0x38);
                    /* try { // try from 00f5379c to 00f537a7 has its CatchHandler @ 00f53808 */
  (**(code **)(**(long **)(param_2 + 8) + 0x18))(&local_28,*(long **)(param_2 + 8));
                    /* try { // try from 00f537b0 to 00f537bb has its CatchHandler @ 00f537e8 */
  FUN_00f53fa8(uVar2,&local_28,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
  plVar1 = local_28;
  *param_1 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00f5381c  FUN_00f5381c  size=16

void FUN_00f5381c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53828. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x20))();
  return;
}


// ==== 00f5382c  FUN_00f5382c  size=16

void FUN_00f5382c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53838. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x28))();
  return;
}


// ==== 00f5383c  FUN_00f5383c  size=16

void FUN_00f5383c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x30))();
  return;
}


// ==== 00f5384c  FUN_00f5384c  size=16

void FUN_00f5384c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x38))();
  return;
}


// ==== 00f5385c  FUN_00f5385c  size=16

void FUN_00f5385c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x40))();
  return;
}


// ==== 00f5386c  FUN_00f5386c  size=16

void FUN_00f5386c(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x48))();
  return;
}


// ==== 00f5387c  FUN_00f5387c  size=68

void FUN_00f5387c(long param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00f5389c to 00f538a3 has its CatchHandler @ 00f538c0 */
  (**(code **)(**(long **)(param_1 + 8) + 0x50))(*(long **)(param_1 + 8),&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  return;
}


// ==== 00f538dc  FUN_00f538dc  size=68

void FUN_00f538dc(long param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00f538fc to 00f53903 has its CatchHandler @ 00f53920 */
  (**(code **)(**(long **)(param_1 + 8) + 0x58))(*(long **)(param_1 + 8),&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  return;
}


// ==== 00f5393c  FUN_00f5393c  size=60

void FUN_00f5393c(double param_1,long param_2)

{
  (**(code **)(**(long **)(param_2 + 8) + 0x60))();
  *(double *)(param_2 + 0x50) = *(double *)(param_2 + 0x50) * param_1;
  *(double *)(param_2 + 0x48) = *(double *)(param_2 + 0x48) * param_1;
  return;
}


// ==== 00f53978  FUN_00f53978  size=16

void FUN_00f53978(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53984. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x70))();
  return;
}


// ==== 00f53988  FUN_00f53988  size=16

void FUN_00f53988(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53994. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x78))();
  return;
}


// ==== 00f53998  FUN_00f53998  size=32

undefined4 FUN_00f53998(long param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x80))();
  return uVar1;
}


// ==== 00f539b8  FUN_00f539b8  size=16

void FUN_00f539b8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f539c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x88))();
  return;
}


// ==== 00f539c8  FUN_00f539c8  size=16

void FUN_00f539c8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f539d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x90))();
  return;
}


// ==== 00f539d8  FUN_00f539d8  size=16

void FUN_00f539d8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f539e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0x98))();
  return;
}


// ==== 00f539e8  FUN_00f539e8  size=16

void FUN_00f539e8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f539f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0xa0))();
  return;
}


// ==== 00f539f8  FUN_00f539f8  size=16

void FUN_00f539f8(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53a04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0xb0))();
  return;
}


// ==== 00f53a08  FUN_00f53a08  size=16

void FUN_00f53a08(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 0xc0))();
  return;
}


// ==== 00f53a18  FUN_00f53a18  size=16

void FUN_00f53a18(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00f53a24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(param_1 + 8) + 200))();
  return;
}


// ==== 00f53a28  FUN_00f53a28  size=400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f53a28(long param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 long *param_5)

{
  long lVar1;
  double ***pppdVar2;
  uint uVar3;
  double *pdVar4;
  long lVar5;
  double **ppdVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  long local_100 [2];
  long local_f0;
  long lStack_e8;
  undefined8 local_d8 [2];
  undefined8 local_c8;
  undefined8 local_b8 [2];
  undefined8 local_a8 [5];
  double **local_80 [2];
  double **local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long *plStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_a8[0] = *param_2;
  local_b8[0] = *param_3;
  local_d8[0] = *param_4;
  local_c8 = param_4[2];
  local_100[0] = *param_5;
  lStack_e8 = param_5[3];
  local_f0 = param_5[2];
  uVar3 = (**(code **)(**(long **)(param_1 + 8) + 0xd0))
                    (*(long **)(param_1 + 8),local_a8,local_b8,local_d8,local_100);
  pppdVar2 = (double ***)local_80[0];
  if ((uVar3 & 1) != 0) {
    uStack_68 = _UNK_004126e8;
    local_70 = (double **)_DAT_004126e0;
    local_80[0] = (double **)(param_1 + 0x18);
    ppdVar6 = (double **)*local_80[0];
    pdVar4 = (double *)*param_3;
    dVar8 = *(double *)(param_1 + 0x30);
    dVar7 = *(double *)(param_1 + 0x48);
    dVar11 = pdVar4[1];
    pdVar4[1] = *(double *)(param_1 + 0x20) * *pdVar4 + *(double *)(param_1 + 0x38) * dVar11 +
                *(double *)(param_1 + 0x50);
    *pdVar4 = (double)ppdVar6 * *pdVar4 + dVar8 * dVar11 + dVar7;
    pdVar4 = (double *)*param_4;
    if (pdVar4 != (double *)0x0) {
      lVar5 = param_4[2];
      dVar7 = *(double *)(param_1 + 0x20);
      dVar11 = *(double *)(param_1 + 0x18);
      dVar10 = *(double *)(param_1 + 0x38);
      dVar9 = *(double *)(param_1 + 0x30);
      dVar12 = pdVar4[1];
      dVar8 = pdVar4[lVar5];
      dVar14 = pdVar4[lVar5 * 2];
      dVar15 = *(double *)((long)pdVar4 + (lVar5 << 4 | 8U));
      dVar13 = (pdVar4 + lVar5)[1];
      pdVar4[1] = dVar7 * *pdVar4 + dVar10 * dVar12;
      *pdVar4 = dVar11 * *pdVar4 + dVar9 * dVar12;
      (pdVar4 + lVar5)[1] = dVar7 * dVar8 + dVar10 * dVar13;
      pdVar4[lVar5] = dVar11 * dVar8 + dVar9 * dVar13;
      (pdVar4 + lVar5 * 2)[1] = dVar7 * dVar14 + dVar10 * dVar15;
      pdVar4[lVar5 * 2] = dVar11 * dVar14 + dVar9 * dVar15;
    }
    pppdVar2 = &local_70;
    if (*param_5 != 0) {
      uStack_68 = 0;
      uStack_60 = 0;
      local_58 = 3;
      local_70 = local_80[0];
      plStack_50 = param_5;
      FUN_00f54bac(param_5,local_80);
      pppdVar2 = (double ***)local_80[0];
    }
  }
  local_80[0] = (double **)pppdVar2;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f53bb8  FUN_00f53bb8  size=288

void FUN_00f53bb8(double *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,long *param_5
                 )

{
  double *pdVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double *local_d8 [2];
  double *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long *plStack_a8;
  long local_a0 [2];
  long local_90;
  long lStack_88;
  undefined8 local_78 [2];
  undefined8 local_68;
  undefined8 local_58 [5];
  
  local_58[0] = *param_3;
  local_78[0] = *param_4;
  local_68 = param_4[2];
  local_a0[0] = *param_5;
  lStack_88 = param_5[3];
  local_90 = param_5[2];
  (**(code **)(**(long **)(param_2 + 8) + 0xe8))(*(long **)(param_2 + 8),local_58,local_78,local_a0)
  ;
  local_d8[0] = (double *)(param_2 + 0x18);
  dVar4 = *(double *)(param_2 + 0x20);
  dVar3 = *local_d8[0];
  dVar7 = param_1[1];
  dVar6 = *(double *)(param_2 + 0x38);
  dVar5 = *(double *)(param_2 + 0x30);
  dVar8 = *(double *)(param_2 + 0x48);
  param_1[1] = dVar4 * *param_1 + dVar6 * dVar7 + *(double *)(param_2 + 0x50);
  *param_1 = dVar3 * *param_1 + dVar5 * dVar7 + dVar8;
  pdVar1 = (double *)*param_4;
  if (pdVar1 != (double *)0x0) {
    lVar2 = param_4[2];
    dVar8 = pdVar1[1];
    dVar7 = pdVar1[lVar2];
    dVar10 = pdVar1[lVar2 * 2];
    dVar11 = *(double *)((long)pdVar1 + (lVar2 << 4 | 8U));
    dVar9 = (pdVar1 + lVar2)[1];
    pdVar1[1] = dVar4 * *pdVar1 + dVar6 * dVar8;
    *pdVar1 = dVar3 * *pdVar1 + dVar5 * dVar8;
    (pdVar1 + lVar2)[1] = dVar4 * dVar7 + dVar6 * dVar9;
    pdVar1[lVar2] = dVar3 * dVar7 + dVar5 * dVar9;
    (pdVar1 + lVar2 * 2)[1] = dVar4 * dVar10 + dVar6 * dVar11;
    pdVar1[lVar2 * 2] = dVar3 * dVar10 + dVar5 * dVar11;
  }
  if (*param_5 != 0) {
    local_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 3;
    local_c8 = local_d8[0];
    plStack_a8 = param_5;
    FUN_00f54bac(param_5,local_d8);
  }
  return;
}


// ==== 00f53cd8  FUN_00f53cd8  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f53cd8(long param_1,undefined8 *param_2)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double *local_d0 [4];
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_88;
  double dStack_80;
  double local_70;
  double dStack_68;
  undefined8 *local_50;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_18;
  
  lVar1 = tpidr_el0;
  local_18 = *(long *)(lVar1 + 0x28);
  dVar3 = *(double *)(param_1 + 0x50);
  dVar2 = *(double *)(param_1 + 0x58);
  dVar6 = *(double *)(param_1 + 0x28);
  dVar4 = *(double *)(param_1 + 0x48);
  dVar5 = *(double *)(param_1 + 0x18);
  local_88 = *(double *)(param_1 + 0x40) * dVar4 - dVar2 * *(double *)(param_1 + 0x30);
  local_a0 = *(double *)(param_1 + 0x38) * dVar2 - dVar3 * *(double *)(param_1 + 0x40);
  local_70 = dVar3 * *(double *)(param_1 + 0x30) - *(double *)(param_1 + 0x38) * dVar4;
  dStack_98 = 1.0 / (dVar5 * local_a0 + *(double *)(param_1 + 0x20) * local_88 + local_70 * dVar6);
  local_a0 = local_a0 * dStack_98;
  local_70 = local_70 * dStack_98;
  uStack_38 = _UNK_004126e8;
  local_40 = _DAT_004126e0;
  local_50 = &local_40;
  local_88 = local_88 * dStack_98;
  dStack_80 = dStack_98 * (dVar2 * dVar5 - dVar4 * dVar6);
  dStack_68 = dStack_98 * (dVar4 * *(double *)(param_1 + 0x20) - dVar3 * dVar5);
  dStack_98 = dStack_98 * (dVar3 * dVar6 - dVar2 * *(double *)(param_1 + 0x20));
  dVar2 = *(double *)*param_2;
  dVar3 = ((double *)*param_2)[1];
  local_d0[0] = &local_b0;
  local_b0 = local_a0 * dVar2 + local_88 * dVar3 + local_70;
  dStack_a8 = dStack_98 * dVar2 + dStack_80 * dVar3 + dStack_68;
  (**(code **)(**(long **)(param_1 + 8) + 0x108))(*(long **)(param_1 + 8),local_d0);
  if (*(long *)(lVar1 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f53df8  FUN_00f53df8  size=432

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00f53df8(long param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  long lVar1;
  uint uVar2;
  double *pdVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  long local_110 [2];
  long local_100;
  undefined8 local_f0 [2];
  double *local_e0 [4];
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double local_98;
  double dStack_90;
  double local_88;
  double local_80;
  double dStack_78;
  double dStack_70;
  undefined8 *local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  dVar8 = *(double *)(param_1 + 0x50);
  dVar5 = *(double *)(param_1 + 0x58);
  dVar6 = *(double *)(param_1 + 0x38);
  dVar7 = *(double *)(param_1 + 0x40);
  dVar12 = *(double *)(param_1 + 0x28);
  dVar10 = *(double *)(param_1 + 0x30);
  dVar9 = *(double *)(param_1 + 0x48);
  dVar11 = *(double *)(param_1 + 0x18);
  local_b0 = dVar6 * dVar5 - dVar8 * dVar7;
  local_98 = dVar7 * dVar9 - dVar5 * dVar10;
  local_80 = dVar8 * dVar10 - dVar6 * dVar9;
  dStack_a8 = 1.0 / (dVar11 * local_b0 + *(double *)(param_1 + 0x20) * local_98 + local_80 * dVar12)
  ;
  local_b0 = local_b0 * dStack_a8;
  local_80 = local_80 * dStack_a8;
  local_88 = dStack_a8 * (dVar12 * dVar10 - dVar7 * dVar11);
  dVar13 = *(double *)(param_1 + 0x20);
  uStack_48 = _UNK_004126e8;
  local_50 = _DAT_004126e0;
  local_98 = local_98 * dStack_a8;
  local_60 = &local_50;
  dStack_90 = dStack_a8 * (dVar5 * dVar11 - dVar9 * dVar12);
  dStack_78 = dStack_a8 * (dVar9 * dVar13 - dVar8 * dVar11);
  dStack_a0 = dStack_a8 * (dVar13 * dVar7 - dVar6 * dVar12);
  dStack_70 = dStack_a8 * (dVar6 * dVar11 - dVar13 * dVar10);
  dStack_a8 = dStack_a8 * (dVar8 * dVar12 - dVar5 * dVar13);
  dVar5 = *(double *)*param_2;
  dVar6 = ((double *)*param_2)[1];
  local_e0[0] = &local_c0;
  local_c0 = local_b0 * dVar5 + local_98 * dVar6 + local_80;
  dStack_b8 = dStack_a8 * dVar5 + dStack_90 * dVar6 + dStack_78;
  local_f0[0] = *param_3;
  local_110[0] = *param_4;
  local_100 = param_4[2];
  uVar2 = (**(code **)(**(long **)(param_1 + 8) + 0x110))
                    (*(long **)(param_1 + 8),local_e0,local_f0,local_110);
  if (((uVar2 & 1) != 0) && (pdVar3 = (double *)*param_4, pdVar3 != (double *)0x0)) {
    lVar4 = param_4[2];
    dVar6 = pdVar3[1];
    dVar5 = *pdVar3;
    dVar8 = (pdVar3 + lVar4)[1];
    dVar7 = pdVar3[lVar4];
    pdVar3[1] = dVar6 * local_b0 + dVar8 * dStack_a8;
    *pdVar3 = dVar5 * local_b0 + dVar7 * dStack_a8;
    (pdVar3 + lVar4)[1] = dVar6 * local_98 + dVar8 * dStack_90;
    pdVar3[lVar4] = dVar5 * local_98 + dVar7 * dStack_90;
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f53fa8  FUN_00f53fa8  size=668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f53fa8(long *param_1,long *param_2,byte param_3,byte param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  short sVar3;
  int iVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_64;
  float fStack_54;
  
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  *param_1 = (long)(PTR_DAT_019a2b00 + 0x10);
  plVar5 = (long *)*param_2;
  *param_2 = 0;
  *(byte *)(param_1 + 2) = param_3 & 1;
  *(byte *)((long)param_1 + 0x11) = param_4 & 1;
  *(undefined8 *)((long)param_1 + 0x1c) = uVar2;
  *(undefined8 *)((long)param_1 + 0x14) = uVar1;
  *(undefined8 *)((long)param_1 + 0x2c) = uVar2;
  *(undefined8 *)((long)param_1 + 0x24) = uVar1;
  param_1[1] = (long)plVar5;
  *(undefined4 *)((long)param_1 + 0x34) = 0x3f800000;
                    /* try { // try from 00f54004 to 00f54037 has its CatchHandler @ 00f5424c */
  (**(code **)(*plVar5 + 0xa0))();
  (**(code **)(*(long *)param_1[1] + 0xa8))();
  (**(code **)(*(long *)param_1[1] + 0xb0))();
  (**(code **)(*(long *)param_1[1] + 0xb8))();
  uVar1 = DAT_00418e90;
  if ((char)param_1[2] != '\0') {
                    /* try { // try from 00f54058 to 00f5405b has its CatchHandler @ 00f54248 */
    sVar3 = (**(code **)(*(long *)param_1[1] + 0x80))();
    fVar6 = (float)(int)sVar3;
    fStack_54 = (float)((ulong)uVar1 >> 0x20);
    fStack_64 = (float)((ulong)DAT_00418ae8 >> 0x20);
    fVar10 = *(float *)((long)param_1 + 0x2c);
    fVar9 = *(float *)(param_1 + 4);
    fVar8 = *(float *)((long)param_1 + 0x14);
    fVar11 = (float)param_1[6];
    fVar12 = (float)((ulong)param_1[6] >> 0x20);
    fVar7 = (float)*(undefined8 *)((long)param_1 + 0x24);
    fVar15 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x24) >> 0x20);
    fVar13 = (float)param_1[3];
    fVar14 = (float)((ulong)param_1[3] >> 0x20);
    *(ulong *)((long)param_1 + 0x2c) =
         CONCAT44(fVar11 + fVar7 * 0.0 + fVar13 * fVar6,fVar10 + fVar9 * 0.0 + fVar8 * fVar6);
    *(ulong *)((long)param_1 + 0x24) =
         CONCAT44(fVar12 * 0.0 + fVar15 * fStack_64 + fVar14 * fStack_54,
                  fVar11 * 0.0 + fVar7 * fStack_64 + fVar13 * fStack_54);
    *(ulong *)((long)param_1 + 0x1c) =
         CONCAT44(fVar8 + fStack_54 * (fVar9 + fStack_64 * fVar10 * 0.0),
                  (fVar12 * 0.0 + fVar15 * 0.0) - fVar14);
    *(ulong *)((long)param_1 + 0x14) =
         CONCAT44((fVar11 * 0.0 + fVar7 * 0.0) - fVar13,(fVar9 + fVar10 * 0.0 * 0.0) - fVar8);
    *(float *)((long)param_1 + 0x34) = fVar12 + fVar15 * 0.0 + fVar6 * fVar14;
  }
  uVar2 = DAT_00418d78;
  uVar1 = DAT_00418018;
  if (*(char *)((long)param_1 + 0x11) != '\0') {
                    /* try { // try from 00f54168 to 00f5416b has its CatchHandler @ 00f54244 */
    iVar4 = (**(code **)(*(long *)param_1[1] + 0x80))();
    fStack_54 = (float)((ulong)uVar1 >> 0x20);
    fStack_64 = (float)((ulong)uVar2 >> 0x20);
    fVar7 = (float)(iVar4 >> 0x10);
    fVar9 = *(float *)((long)param_1 + 0x2c);
    fVar8 = *(float *)(param_1 + 4);
    fVar6 = *(float *)((long)param_1 + 0x14);
    fVar12 = (float)param_1[6];
    fVar13 = (float)((ulong)param_1[6] >> 0x20);
    fVar14 = (float)*(undefined8 *)((long)param_1 + 0x24);
    fVar15 = (float)((ulong)*(undefined8 *)((long)param_1 + 0x24) >> 0x20);
    fVar10 = (float)param_1[3];
    fVar11 = (float)((ulong)param_1[3] >> 0x20);
    *(ulong *)((long)param_1 + 0x2c) =
         CONCAT44(fVar12 + fVar14 * fVar7 + fVar10 * 0.0,fVar9 + fVar8 * fVar7 + fVar6 * 0.0);
    *(ulong *)((long)param_1 + 0x24) =
         CONCAT44(fVar13 * 0.0 + fVar15 * fStack_64 + fVar11 * fStack_54,
                  fVar12 * 0.0 + fVar14 * fStack_64 + fVar10 * fStack_54);
    *(ulong *)((long)param_1 + 0x1c) =
         CONCAT44(fVar6 + fStack_54 * (fVar8 + fStack_64 * fVar9 * 0.0),
                  fVar11 + fVar13 * 0.0 + fVar15 * 0.0);
    *(ulong *)((long)param_1 + 0x14) =
         CONCAT44(fVar10 + fVar12 * 0.0 + fVar14 * 0.0,fVar6 + fVar8 + fVar9 * 0.0 * 0.0);
    *(float *)((long)param_1 + 0x34) = fVar13 + fVar7 * fVar15 + fVar11 * 0.0;
  }
  return;
}


// ==== 00f54270  FUN_00f54270  size=44

void FUN_00f54270(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a2b00 + 0x10);
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00f54294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00f5429c  FUN_00f5429c  size=56

void FUN_00f5429c(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[1];
  *param_1 = (long)(PTR_DAT_019a2b00 + 0x10);
  param_1[1] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  free(param_1);
  return;
}


// ==== 00f542d4  FUN_00f542d4  size=120

void FUN_00f542d4(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long *local_28;
  
  uVar2 = FUN_0068b3fc(0x38);
                    /* try { // try from 00f54300 to 00f5430b has its CatchHandler @ 00f5436c */
  (**(code **)(**(long **)(param_2 + 8) + 0x10))(&local_28,*(long **)(param_2 + 8));
                    /* try { // try from 00f54314 to 00f5431f has its CatchHandler @ 00f5434c */
  FUN_00f53fa8(uVar2,&local_28,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
  plVar1 = local_28;
  *param_1 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00f54380  FUN_00f54380  size=120

void FUN_00f54380(undefined8 *param_1,long param_2)

{
  long *plVar1;
  undefined8 uVar2;
  long *local_28;
  
  uVar2 = FUN_0068b3fc(0x38);
                    /* try { // try from 00f543ac to 00f543b7 has its CatchHandler @ 00f54418 */
  (**(code **)(**(long **)(param_2 + 8) + 0x10))(&local_28,*(long **)(param_2 + 8));
                    /* try { // try from 00f543c0 to 00f543cb has its CatchHandler @ 00f543f8 */
  FUN_00f53fa8(uVar2,&local_28,*(undefined1 *)(param_2 + 0x10),*(undefined1 *)(param_2 + 0x11));
  plVar1 = local_28;
  *param_1 = uVar2;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  return;
}


// ==== 00f5442c  FUN_00f5442c  size=68

void FUN_00f5442c(long param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00f5444c to 00f54453 has its CatchHandler @ 00f54470 */
  (**(code **)(**(long **)(param_1 + 8) + 0x50))(*(long **)(param_1 + 8),&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  return;
}


// ==== 00f5448c  FUN_00f5448c  size=68

void FUN_00f5448c(long param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00f544ac to 00f544b3 has its CatchHandler @ 00f544d0 */
  (**(code **)(**(long **)(param_1 + 8) + 0x58))(*(long **)(param_1 + 8),&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  return;
}


// ==== 00f544ec  FUN_00f544ec  size=60

void FUN_00f544ec(float param_1,long param_2)

{
  (**(code **)(**(long **)(param_2 + 8) + 0x60))();
  *(ulong *)(param_2 + 0x2c) =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 0x2c) >> 0x20) * param_1,
                (float)*(undefined8 *)(param_2 + 0x2c) * param_1);
  return;
}


// ==== 00f54528  FUN_00f54528  size=408

/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint FUN_00f54528(long param_1,undefined8 *param_2,long *param_3,undefined8 *param_4,long *param_5)

{
  uint uVar1;
  float *pfVar2;
  long lVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *local_d8;
  float local_d0;
  float fStack_cc;
  float *local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  long *plStack_a8;
  long local_a0 [2];
  long local_90;
  long lStack_88;
  undefined8 local_78 [2];
  undefined8 local_68;
  long local_58 [2];
  undefined8 local_48 [3];
  
  local_48[0] = *param_2;
  local_58[0] = *param_3;
  local_78[0] = *param_4;
  local_68 = param_4[2];
  local_a0[0] = *param_5;
  lStack_88 = param_5[3];
  local_90 = param_5[2];
  uVar1 = (**(code **)(**(long **)(param_1 + 8) + 0xd0))
                    (*(long **)(param_1 + 8),local_48,local_58,local_78,local_a0);
  if ((uVar1 & 1) != 0) {
    local_d8 = (float *)(param_1 + 0x14);
    pfVar2 = (float *)*param_3;
    fVar5 = *local_d8 + *pfVar2 * *(float *)(param_1 + 0x20) * pfVar2[1];
    fVar8 = *(float *)(param_1 + 0x18) + *pfVar2 * *(float *)(param_1 + 0x24) * pfVar2[1];
    _local_d0 = CONCAT44(fVar8,fVar5);
    *pfVar2 = fVar5 + *(float *)(param_1 + 0x2c);
    pfVar2[1] = *(float *)(param_1 + 0x30) + fVar8;
    pfVar2 = (float *)*param_4;
    if (pfVar2 != (float *)0x0) {
      lVar3 = param_4[2];
      pfVar4 = pfVar2 + lVar3 * 2;
      fVar5 = pfVar2[lVar3];
      fVar9 = (float)*(undefined8 *)(param_1 + 0x20);
      fVar10 = (float)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x20);
      fVar6 = (float)*(undefined8 *)(param_1 + 0x14);
      fVar7 = (float)((ulong)*(undefined8 *)(param_1 + 0x14) >> 0x20);
      fVar12 = (pfVar2 + lVar3)[1];
      fVar8 = *pfVar4;
      fVar11 = pfVar4[1];
      *(ulong *)pfVar2 =
           CONCAT44(fVar10 * pfVar2[1] + fVar7 * *pfVar2,fVar9 * pfVar2[1] + fVar6 * *pfVar2);
      *(ulong *)(pfVar2 + lVar3) =
           CONCAT44(fVar10 * fVar12 + fVar7 * fVar5,fVar9 * fVar12 + fVar6 * fVar5);
      *(ulong *)pfVar4 = CONCAT44(fVar10 * fVar11 + fVar7 * fVar8,fVar9 * fVar11 + fVar6 * fVar8);
    }
    if (*param_5 != 0) {
      local_c0 = 0;
      uStack_b8 = 0;
      local_b0 = 3;
      local_c8 = local_d8;
      plStack_a8 = param_5;
      FUN_00f54a4c(param_5,&local_d8);
    }
  }
  return uVar1 & 1;
}


// ==== 00f546c0  FUN_00f546c0  size=304

void FUN_00f546c0(float *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,long *param_5)

{
  float *pfVar1;
  float fVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 *local_c8 [2];
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  long *plStack_98;
  long local_90 [2];
  long local_80;
  long lStack_78;
  undefined8 local_68 [2];
  undefined8 local_58;
  undefined8 local_48 [3];
  
  local_48[0] = *param_3;
  local_68[0] = *param_4;
  local_58 = param_4[2];
  local_90[0] = *param_5;
  lStack_78 = param_5[3];
  local_80 = param_5[2];
  (**(code **)(**(long **)(param_2 + 8) + 0xe8))(*(long **)(param_2 + 8),local_48,local_68,local_90)
  ;
  local_c8[0] = (undefined8 *)(param_2 + 0x14);
  fVar7 = (float)*(undefined8 *)(param_2 + 0x20);
  fVar8 = (float)((ulong)*(undefined8 *)(param_2 + 0x20) >> 0x20);
  fVar5 = (float)*local_c8[0];
  fVar6 = (float)((ulong)*local_c8[0] >> 0x20);
  *(ulong *)param_1 =
       CONCAT44(fVar8 * param_1[1] + fVar6 * *param_1 +
                (float)((ulong)*(undefined8 *)(param_2 + 0x2c) >> 0x20),
                fVar7 * param_1[1] + fVar5 * *param_1 + (float)*(undefined8 *)(param_2 + 0x2c));
  pfVar3 = (float *)*param_4;
  if (pfVar3 != (float *)0x0) {
    lVar4 = param_4[2];
    fVar2 = pfVar3[lVar4];
    pfVar1 = pfVar3 + lVar4 * 2;
    fVar10 = *pfVar1;
    fVar11 = pfVar1[1];
    fVar9 = (pfVar3 + lVar4)[1];
    *(ulong *)pfVar3 =
         CONCAT44(fVar8 * pfVar3[1] + fVar6 * *pfVar3,fVar7 * pfVar3[1] + fVar5 * *pfVar3);
    *(ulong *)(pfVar3 + lVar4) =
         CONCAT44(fVar8 * fVar9 + fVar6 * fVar2,fVar7 * fVar9 + fVar5 * fVar2);
    *pfVar1 = fVar11 * fVar7 + fVar10 * fVar5;
    *(float *)((long)pfVar3 + (lVar4 << 3 | 4U)) = fVar11 * fVar8 + fVar10 * fVar6;
  }
  if (*param_5 != 0) {
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 3;
    local_b8 = local_c8[0];
    plStack_98 = param_5;
    FUN_00f54a4c(param_5,local_c8);
  }
  return;
}


// ==== 00f547f0  FUN_00f547f0  size=220

void FUN_00f547f0(long param_1,long *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float *local_48 [3];
  float *local_30;
  float local_28;
  undefined4 uStack_24;
  float local_8;
  float fStack_4;
  
  fVar4 = *(float *)(param_1 + 0x30);
  fVar2 = *(float *)(param_1 + 0x34);
  fVar8 = *(float *)(param_1 + 0x1c);
  fVar5 = *(float *)(param_1 + 0x2c);
  fVar6 = *(float *)(param_1 + 0x14);
  fVar7 = *(float *)(param_1 + 0x18);
  fVar9 = *(float *)(param_1 + 0x28) * fVar5 - fVar2 * *(float *)(param_1 + 0x20);
  fVar3 = *(float *)(param_1 + 0x24) * fVar2 - fVar4 * *(float *)(param_1 + 0x28);
  local_8 = fVar4 * *(float *)(param_1 + 0x20) - *(float *)(param_1 + 0x24) * fVar5;
  local_30 = &local_28;
  pfVar1 = (float *)*param_2;
  fStack_4 = 1.0 / (fVar3 + fVar6 * (fVar7 + fVar9 * local_8 * fVar8));
  fVar3 = fVar3 * fStack_4 + *pfVar1 * fVar9 * fStack_4 * pfVar1[1];
  _local_28 = CONCAT44((int)((ulong)DAT_00417fc0 >> 0x20),fVar3);
  local_8 = local_8 + fStack_4 * fVar3;
  fStack_4 = fStack_4 +
             (fVar5 * fVar7 - fVar4 * fVar6) *
             (fStack_4 * (fVar4 * fVar8 - fVar2 * fVar7) +
             *pfVar1 * fStack_4 * (fVar2 * fVar6 - fVar8 * fVar5) * pfVar1[1]);
  local_48[0] = &local_8;
  (**(code **)(**(long **)(param_1 + 8) + 0x108))(*(long **)(param_1 + 8),local_48);
  return;
}


// ==== 00f548cc  FUN_00f548cc  size=384

uint FUN_00f548cc(long param_1,long *param_2,undefined8 *param_3,undefined8 *param_4)

{
  uint uVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined8 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_a8 [2];
  undefined8 local_98;
  undefined8 local_88 [2];
  float *local_78 [3];
  float local_60;
  float fStack_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float *local_30;
  float local_28;
  undefined4 uStack_24;
  
  fVar9 = *(float *)(param_1 + 0x30);
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x24);
  fVar7 = *(float *)(param_1 + 0x28);
  fVar10 = *(float *)(param_1 + 0x2c);
  fVar14 = *(float *)(param_1 + 0x1c);
  fVar13 = *(float *)(param_1 + 0x20);
  fVar11 = *(float *)(param_1 + 0x14);
  fVar12 = *(float *)(param_1 + 0x18);
  local_58 = fVar6 * fVar5 - fVar9 * fVar7;
  local_40 = fVar9 * fVar13 - fVar6 * fVar10;
  local_4c = fVar7 * fVar10 - fVar5 * fVar13;
  local_38 = 1.0 / (local_58 + fVar11 * (fVar12 + local_4c * local_40 * fVar14));
  local_30 = &local_28;
  local_58 = local_58 * local_38;
  local_4c = local_4c * local_38;
  local_40 = local_40 * local_38;
  fStack_54 = local_38 * (fVar9 * fVar14 - fVar5 * fVar12);
  local_48 = local_38 * (fVar5 * fVar11 - fVar14 * fVar10);
  fStack_3c = local_38 * (fVar10 * fVar12 - fVar9 * fVar11);
  local_50 = local_38 * (fVar12 * fVar7 - fVar6 * fVar14);
  fStack_44 = local_38 * (fVar14 * fVar13 - fVar7 * fVar11);
  local_38 = local_38 * (fVar11 * fVar6 - fVar13 * fVar12);
  pfVar2 = (float *)*param_2;
  local_60 = local_58 + *pfVar2 * local_4c * pfVar2[1];
  _local_28 = CONCAT44((int)((ulong)DAT_00417fc0 >> 0x20),local_60);
  local_60 = local_60 + local_40;
  local_78[0] = &local_60;
  fStack_5c = fStack_54 + *pfVar2 * local_48 * pfVar2[1] + fStack_3c;
  local_88[0] = *param_3;
  local_a8[0] = *param_4;
  local_98 = param_4[2];
  uVar1 = (**(code **)(**(long **)(param_1 + 8) + 0x110))
                    (*(long **)(param_1 + 8),local_78,local_88,local_a8);
  if (((uVar1 & 1) != 0) && (puVar3 = (undefined8 *)*param_4, puVar3 != (undefined8 *)0x0)) {
    lVar4 = param_4[2];
    uVar8 = *(undefined8 *)((long)puVar3 + lVar4 * 4);
    fVar5 = (float)uVar8;
    fVar6 = (float)((ulong)uVar8 >> 0x20);
    fVar7 = (float)*puVar3;
    fVar9 = (float)((ulong)*puVar3 >> 0x20);
    *puVar3 = CONCAT44(fVar6 * fStack_54 + fVar9 * local_58,fVar5 * fStack_54 + fVar7 * local_58);
    *(ulong *)((long)puVar3 + lVar4 * 4) =
         CONCAT44(fVar6 * local_48 + fVar9 * local_4c,fVar5 * local_48 + fVar7 * local_4c);
  }
  return uVar1 & 1;
}


// ==== 00f54a4c  FUN_00f54a4c  size=324

long * FUN_00f54a4c(long *param_1,long *param_2)

{
  float *pfVar1;
  long lVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 *puVar5;
  long lVar6;
  float *pfVar7;
  long *plVar8;
  long local_30;
  long local_28;
  
  local_30 = 0;
  local_28 = 0;
  plVar8 = (long *)param_2[6];
  if (plVar8[2] == 0) {
    pfVar7 = (float *)*param_2;
    if (plVar8[2] == 0) goto LAB_00f54abc;
  }
  else {
                    /* try { // try from 00f54a70 to 00f54ab7 has its CatchHandler @ 00f54b90 */
    FUN_00db56d4(&local_30,2);
    plVar8 = (long *)param_2[6];
    pfVar7 = (float *)*param_2;
    if (local_28 == plVar8[2]) goto LAB_00f54abc;
  }
  FUN_00db56d4(&local_30,2);
LAB_00f54abc:
  if (0 < local_28) {
    lVar2 = 0;
    pfVar4 = (float *)(local_30 + 4);
    do {
      pfVar1 = (float *)(*plVar8 + plVar8[3] * lVar2 * 4);
      pfVar4[-1] = *pfVar7 + *pfVar1 * pfVar7[3] * pfVar1[1];
      pfVar1 = (float *)(*plVar8 + plVar8[3] * lVar2 * 4);
      lVar2 = lVar2 + 1;
      *pfVar4 = pfVar7[1] + *pfVar1 * pfVar7[4] * pfVar1[1];
      pfVar4 = pfVar4 + 2;
    } while (local_28 != lVar2);
  }
  lVar2 = param_1[2];
  if (0 < lVar2) {
    lVar6 = param_1[3];
    puVar5 = (undefined4 *)(*param_1 + 4);
    puVar3 = (undefined4 *)(local_30 + 4);
    do {
      lVar2 = lVar2 + -1;
      puVar5[-1] = puVar3[-1];
      *puVar5 = *puVar3;
      puVar5 = puVar5 + lVar6;
      puVar3 = puVar3 + 2;
    } while (lVar2 != 0);
  }
  if (local_30 != 0) {
    free(*(void **)(local_30 + -8));
  }
  return param_1;
}


// ==== 00f54bac  FUN_00f54bac  size=260

long * FUN_00f54bac(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  double *pdVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double *local_40;
  long local_38;
  
  local_38 = 0;
  local_40 = (double *)0x0;
  plVar2 = (long *)param_2[6];
  if (plVar2[2] != 0) {
                    /* try { // try from 00f54bd4 to 00f54c0f has its CatchHandler @ 00f54cb0 */
    FUN_00db758c(&local_40,2);
    plVar2 = (long *)param_2[6];
  }
  lVar4 = plVar2[3];
  pdVar6 = (double *)*param_2;
  lVar7 = *plVar2;
  if (local_38 != plVar2[2]) {
    FUN_00db758c(&local_40,2);
  }
  if (0 < local_38) {
    pdVar5 = (double *)(lVar7 + 8);
    pdVar3 = local_40;
    lVar7 = local_38;
    do {
      dVar8 = *pdVar6;
      dVar10 = pdVar5[-1];
      dVar11 = pdVar6[3];
      dVar9 = *pdVar5;
      pdVar5 = pdVar5 + lVar4;
      lVar7 = lVar7 + -1;
      pdVar3[1] = pdVar6[1] * dVar10 + dVar9 * pdVar6[4];
      *pdVar3 = dVar8 * dVar10 + dVar9 * dVar11;
      pdVar3 = pdVar3 + 2;
    } while (lVar7 != 0);
  }
  if (0 < param_1[2]) {
    lVar7 = param_1[3];
    pdVar6 = (double *)*param_1;
    lVar4 = 0;
    do {
      lVar1 = lVar4 * 2;
      dVar9 = local_40[lVar1];
      lVar4 = lVar4 + 1;
      pdVar6[1] = (local_40 + lVar1)[1];
      *pdVar6 = dVar9;
      pdVar6 = pdVar6 + lVar7;
    } while (lVar4 < param_1[2]);
  }
  if (local_40 != (double *)0x0) {
    free((void *)local_40[-1]);
  }
  return param_1;
}


// ==== 00f54ccc  FUN_00f54ccc  size=352

void FUN_00f54ccc(undefined8 *param_1,ulong *param_2)

{
  double dVar1;
  void *__dest;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  double *pdVar5;
  undefined8 *puVar6;
  float *pfVar7;
  ulong uVar8;
  void *pvVar9;
  size_t __n;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  void *local_48;
  long local_40;
  long local_38;
  
  local_38 = 0;
  local_48 = (void *)0x0;
  local_40 = 0;
  pvVar9 = (void *)*param_2;
  if (param_2[2] != 0 || param_2[1] != 0) {
                    /* try { // try from 00f54cf4 to 00f54cfb has its CatchHandler @ 00f54e2c */
    FUN_0070f3e4(&local_48);
    uVar2 = local_40 * local_38;
    if (0 < (long)uVar2) {
      if ((uVar2 < 4) ||
         ((local_48 < (void *)((long)pvVar9 + uVar2 * 0x10) &&
          (pvVar9 < (void *)((long)local_48 + uVar2 * 8))))) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar2 & 0xfffffffffffffffc;
        pfVar7 = (float *)((long)local_48 + 0x10);
        pdVar5 = (double *)((long)pvVar9 + 0x20);
        uVar8 = uVar4;
        do {
          dVar1 = *pdVar5;
          dVar11 = pdVar5[1];
          dVar10 = pdVar5[2];
          dVar12 = pdVar5[3];
          dVar14 = pdVar5[-3];
          dVar13 = pdVar5[-2];
          dVar15 = pdVar5[-1];
          uVar8 = uVar8 - 4;
          pfVar7[-4] = (float)pdVar5[-4];
          pfVar7[-3] = (float)dVar14;
          pfVar7[-2] = (float)dVar13;
          pfVar7[-1] = (float)dVar15;
          *pfVar7 = (float)dVar1;
          pfVar7[1] = (float)dVar11;
          pfVar7[2] = (float)dVar10;
          pfVar7[3] = (float)dVar12;
          pfVar7 = pfVar7 + 8;
          pdVar5 = pdVar5 + 8;
        } while (uVar8 != 0);
        if (uVar2 == uVar4) goto LAB_00f54d74;
      }
      lVar3 = uVar2 - uVar4;
      pdVar5 = (double *)((long)pvVar9 + uVar4 * 0x10);
      puVar6 = (undefined8 *)((long)local_48 + uVar4 * 8);
      do {
        lVar3 = lVar3 + -1;
        *puVar6 = CONCAT44((float)pdVar5[1],(float)*pdVar5);
        pdVar5 = pdVar5 + 2;
        puVar6 = puVar6 + 1;
      } while (lVar3 != 0);
    }
  }
LAB_00f54d74:
  pvVar9 = local_48;
  __n = local_40 * local_38 * 8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* try { // try from 00f54e24 to 00f54e2b has its CatchHandler @ 00f54e3c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00f54d8c to 00f54d93 has its CatchHandler @ 00f54e3c */
    __dest = (void *)FUN_0068b3fc(__n);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + __n);
    memcpy(__dest,pvVar9,__n);
    param_1[1] = (void *)((long)__dest + __n);
  }
  if (pvVar9 != (void *)0x0) {
    free(*(void **)((long)pvVar9 + -8));
  }
  return;
}


