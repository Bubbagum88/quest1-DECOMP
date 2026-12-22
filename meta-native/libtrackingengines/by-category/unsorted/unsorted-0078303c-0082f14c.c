// unsorted part 5 of 48. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0078303c  FUN_0078303c  [none]
//   007832e8  FUN_007832e8  [none]
//   00783378  FUN_00783378  [none]
//   00783610  FUN_00783610  [none]
//   007843e4  FUN_007843e4  [none]
//   00784bdc  FUN_00784bdc  [none]
//   00784dc0  _INIT_53  [symbol]
//   00785d78  _INIT_54  [symbol]
//   0078f158  FUN_0078f158  [none]
//   0078f270  FUN_0078f270  [none]
//   0078f500  FUN_0078f500  [none]
//   0078f614  FUN_0078f614  [none]
//   0078f75c  FUN_0078f75c  [none]
//   0078f8ac  FUN_0078f8ac  [none]
//   0078fb40  FUN_0078fb40  [none]
//   007979e0  _INIT_55  [symbol]
//   0079af84  FUN_0079af84  [none]
//   0079b524  FUN_0079b524  [none]
//   007a4448  FUN_007a4448  [none]
//   007a4e30  _INIT_59  [symbol]
//   007aabb4  FUN_007aabb4  [none]
//   007ab29c  FUN_007ab29c  [none]
//   007ab2b0  FUN_007ab2b0  [none]
//   007ab2d8  FUN_007ab2d8  [none]
//   007aeb04  _INIT_61  [symbol]
//   007aed94  _INIT_62  [symbol]
//   007b2518  _INIT_63  [symbol]
//   007b2928  _INIT_64  [symbol]
//   007bc47c  FUN_007bc47c  [none]
//   007bc4e4  FUN_007bc4e4  [none]
//   007bcbe8  FUN_007bcbe8  [none]
//   007bf09c  FUN_007bf09c  [none]
//   007bf174  FUN_007bf174  [none]
//   007bf1b4  FUN_007bf1b4  [none]
//   007bfa44  FUN_007bfa44  [none]
//   007bfa6c  FUN_007bfa6c  [none]
//   007bfa84  FUN_007bfa84  [none]
//   007c0280  _INIT_65  [symbol]
//   007c0618  FUN_007c0618  [none]
//   007c0670  _INIT_67  [symbol]
//   007c0728  _INIT_66  [symbol]
//   007c0bc4  FUN_007c0bc4  [none]
//   007ca1d8  FUN_007ca1d8  [none]
//   007cf2b4  FUN_007cf2b4  [none]
//   007cf4a8  _INIT_68  [symbol]
//   007cf4dc  _INIT_69  [symbol]
//   007e8308  _INIT_70  [symbol]
//   007e8504  _INIT_71  [symbol]
//   007f3554  FUN_007f3554  [none]
//   007f4ab0  FUN_007f4ab0  [none]
//   0081a8a0  FUN_0081a8a0  [none]
//   0081ac18  FUN_0081ac18  [none]
//   0081aeb4  FUN_0081aeb4  [none]
//   0081b224  FUN_0081b224  [none]
//   0082102c  FUN_0082102c  [none]
//   00821074  FUN_00821074  [none]
//   00821108  FUN_00821108  [none]
//   008211dc  FUN_008211dc  [none]
//   00827a5c  _INIT_74  [symbol]
//   00827cd4  FUN_00827cd4  [none]
//   0082d5b4  FUN_0082d5b4  [none]
//   0082da18  FUN_0082da18  [none]
//   0082ddc4  FUN_0082ddc4  [none]
//   0082df44  FUN_0082df44  [none]
//   0082df90  FUN_0082df90  [none]
//   0082dfdc  FUN_0082dfdc  [none]
//   0082e580  FUN_0082e580  [none]
//   0082ef74  FUN_0082ef74  [none]
//   0082f14c  FUN_0082f14c  [none]

// ==== 0078303c  FUN_0078303c  size=684

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0078303c(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined *local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined1 *local_158;
  long local_150;
  ulong uStack_148;
  undefined1 auStack_140 [128];
  undefined *local_c0;
  undefined8 uStack_b8;
  ulong local_b0;
  undefined *puStack_a8;
  undefined8 **local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  long local_70;
  long lStack_68;
  undefined8 **local_60;
  
  puVar5 = PTR_DAT_01997348;
  uVar8 = param_2[1];
  puVar18 = (undefined *)*param_2;
  uVar22 = param_2[3];
  uVar20 = param_2[2];
  local_160 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
  local_158 = auStack_140;
                    /* try { // try from 0078308c to 0078308f has its CatchHandler @ 007832c4 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 007830d4 to 007830db has its CatchHandler @ 007832c0 */
      (*(code *)*local_160)(&local_160);
    }
    uVar10 = uStack_148 - local_150;
    uVar3 = uVar10;
    if (uVar17 <= uVar10) {
      uVar3 = uVar17;
    }
    if (uVar3 != 0) {
      puVar9 = local_158 + local_150;
      puVar12 = puVar7;
      uVar14 = uVar3;
      if ((7 < uVar3) && ((puVar7 + uVar3 <= puVar9 || (local_158 + local_150 + uVar3 <= puVar7))))
      {
        if (uVar3 < 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar3 & 0xffffffffffffffe0;
          puVar11 = (undefined8 *)(local_158 + local_150 + 0x10);
          puVar13 = (undefined8 *)(puVar7 + 0x10);
          uVar14 = uVar15;
          do {
            puVar4 = puVar13 + -1;
            uVar19 = puVar13[-2];
            uVar23 = puVar13[1];
            uVar21 = *puVar13;
            uVar14 = uVar14 - 0x20;
            puVar13 = puVar13 + 4;
            puVar11[-1] = *puVar4;
            puVar11[-2] = uVar19;
            puVar11[1] = uVar23;
            *puVar11 = uVar21;
            puVar11 = puVar11 + 4;
          } while (uVar14 != 0);
          if (uVar3 == uVar15) goto LAB_007830a4;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_007831cc;
          }
        }
        if (uVar10 <= uVar17) {
          uVar17 = uVar10;
        }
        uVar10 = uVar17 & 0xfffffffffffffff8;
        puVar9 = puVar9 + uVar10;
        lVar16 = uVar15 - uVar10;
        puVar11 = (undefined8 *)(local_158 + local_150 + uVar15);
        puVar13 = (undefined8 *)(puVar7 + uVar15);
        do {
          lVar16 = lVar16 + 8;
          *puVar11 = *puVar13;
          puVar11 = puVar11 + 1;
          puVar13 = puVar13 + 1;
        } while (lVar16 != 0);
        puVar12 = puVar7 + uVar10;
        uVar14 = uVar3 - uVar10;
        if (uVar17 == uVar10) goto LAB_007830a4;
      }
LAB_007831cc:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_007830a4:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00783200 to 007832bf has its CatchHandler @ 007832c4 */
      local_c0 = puVar2;
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_a0 = &local_160;
      local_80 = param_1;
      FUN_0068fde8(&local_c0,"Check \'{}\' failed: ",0x13,0xc,&local_80,0);
      local_b0 = local_150;
      puStack_a8 = (undefined *)local_150;
      local_c0 = puVar2;
      local_a0 = &local_160;
      FUN_0068fde8(&local_c0,param_3,param_4,0,&local_80,0);
      local_b0 = (ulong)&local_180 | 8;
      local_90 = &uStack_168;
      puStack_a8 = PTR_FUN_01999158;
      puStack_88 = PTR_FUN_01999158;
      local_80 = puVar6 + 0x10;
      local_60 = &local_160;
      local_70 = local_150;
      lStack_68 = local_150;
      uStack_b8 = 0;
      uStack_98 = 0;
      local_180 = puVar18;
      uStack_178 = uVar8;
      local_170 = uVar20;
      uStack_168 = uVar22;
      local_c0 = puVar18;
      local_a0 = (undefined8 **)uVar20;
      FUN_0068fde8(&local_80,"\n  {}: {}\n  {}: {}",0x12,0xfcfc,&local_c0,0);
      uVar8 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 007830d4 with catch @ 007832c0 */
                    /* catch() { ... } // from try @ 0078308c with catch @ 007832c4
                       catch() { ... } // from try @ 00783200 with catch @ 007832c4 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 007832e8  FUN_007832e8  size=144

void FUN_007832e8(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00783378(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00783378  FUN_00783378  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00783378(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 007833cc to 007833d3 has its CatchHandler @ 007835e8 */
  local_290 = auStack_278;
  FUN_00783610(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00783578;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00783450 to 007835e3 has its CatchHandler @ 007835ec */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_007834b8:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_007834b8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00783554:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00783554;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00783578:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00783610  FUN_00783610  size=388

void FUN_00783610(undefined8 *param_1,undefined4 *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00783668 to 00783673 has its CatchHandler @ 007837b8 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 0078368c to 00783697 has its CatchHandler @ 0078379c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 007836a0 to 007836ab has its CatchHandler @ 00783794 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 007836ac to 007836df has its CatchHandler @ 007837a0 */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00783718 to 0078375f has its CatchHandler @ 007837c8 */
  FUN_018f8e88(&local_130,*param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 007843e4  FUN_007843e4  size=192

void FUN_007843e4(undefined8 *param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar5 = (undefined8 *)param_1[1];
  puVar1 = (undefined8 *)param_1[2];
  param_1[5] = 0;
  lVar3 = (long)puVar1 - (long)puVar5;
  while (uVar2 = lVar3 >> 3, 2 < uVar2) {
    free((void *)*puVar5);
    puVar1 = (undefined8 *)param_1[2];
    puVar5 = (undefined8 *)(param_1[1] + 8);
    param_1[1] = puVar5;
    lVar3 = (long)puVar1 - (long)puVar5;
  }
  if (uVar2 == 1) {
    uVar4 = 0x200;
  }
  else {
    if (uVar2 != 2) goto LAB_0078444c;
    uVar4 = 0x400;
  }
  param_1[4] = uVar4;
LAB_0078444c:
  if (puVar5 != puVar1) {
    do {
      puVar6 = puVar5 + 1;
      free((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar1 != puVar6);
    lVar3 = param_1[2] - param_1[1];
    if (lVar3 != 0) {
      param_1[2] = param_1[2] + (lVar3 - 8U >> 3 ^ 0xffffffffffffffff) * 8;
    }
  }
  if ((void *)*param_1 == (void *)0x0) {
    return;
  }
  free((void *)*param_1);
  return;
}


// ==== 00784bdc  FUN_00784bdc  size=484

bool FUN_00784bdc(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  fVar2 = param_1[5] * param_1[10] - param_1[6] * param_1[9];
  fVar1 = param_1[2] +
          (param_1[9] * param_1[4] - param_1[5] * param_1[8]) *
          (*param_1 + fVar2 * param_1[1] * (param_1[6] * param_1[8] - param_1[10] * param_1[4]));
  if ((fVar1 < -1e-06) || (1e-06 < fVar1)) {
    fVar5 = 1.0 / fVar1;
    fVar2 = fVar2 * fVar5;
    *param_2 = fVar2;
    fVar4 = fVar5 * (param_1[2] * param_1[9] - param_1[1] * param_1[10]);
    param_2[1] = fVar4;
    fVar3 = fVar5 * (param_1[1] * param_1[6] - param_1[2] * param_1[5]);
    param_2[2] = fVar3;
    fVar6 = fVar5 * (param_1[8] * param_1[6] - param_1[4] * param_1[10]);
    param_2[4] = fVar6;
    fVar7 = fVar5 * (*param_1 * param_1[10] - param_1[8] * param_1[2]);
    param_2[5] = fVar7;
    fVar8 = fVar5 * (param_1[4] * param_1[2] - *param_1 * param_1[6]);
    param_2[6] = fVar8;
    fVar9 = fVar5 * (param_1[4] * param_1[9] - param_1[8] * param_1[5]);
    param_2[8] = fVar9;
    fVar10 = fVar5 * (param_1[8] * param_1[1] - *param_1 * param_1[9]);
    param_2[9] = fVar10;
    fVar5 = fVar5 * (*param_1 * param_1[5] - param_1[4] * param_1[1]);
    param_2[10] = fVar5;
    param_2[0xc] = -(fVar9 + param_1[0xe] * (fVar2 + param_1[0xc] * fVar6 * param_1[0xd]));
    param_2[0xd] = -(fVar10 + param_1[0xe] * (fVar4 + param_1[0xc] * fVar7 * param_1[0xd]));
    fVar2 = param_1[0xc];
    fVar4 = param_1[0xd];
    fVar6 = param_1[0xe];
    param_2[3] = 0.0;
    param_2[7] = 0.0;
    param_2[0xb] = 0.0;
    param_2[0xe] = -(fVar5 + fVar6 * (fVar3 + fVar2 * fVar8 * fVar4));
    param_2[0xf] = 1.0;
  }
  return fVar1 < -1e-06 || 1e-06 < fVar1;
}


// ==== 00784dc0  _INIT_53  size=3484

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_53(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auVar9 [16];
  ulong local_40;
  undefined8 uStack_38;
  char *local_30;
  
  uRam00000000019b8908 = 0x7ff8000000000000;
  _DAT_019b8900 = 0x7ff8000000000000;
  uRam00000000019b8918 = 0x7ff8000000000000;
  _DAT_019b8910 = 0x7ff8000000000000;
  DAT_019b8920 = 0x7ff8000000000000;
  DAT_019b88f8 = 0;
  DAT_019b8928 = DAT_004181f0;
  uRam00000000019b893c = _UNK_00416a58;
  _DAT_019b8934 = _DAT_00416a50;
  _DAT_019b894c = _UNK_00416a68;
  _DAT_019b8944 = _DAT_00416a60;
  _DAT_019b8960 = _UNK_00414e38;
  _DAT_019b8958 = _DAT_00414e30;
  uRam00000000019b8970 = _UNK_004161b8;
  _DAT_019b8968 = _DAT_004161b0;
  uRam00000000019b8980 = _UNK_00410028;
  _DAT_019b8978 = _DAT_00410020;
  DAT_019b8998 = DAT_00418838;
  DAT_019b8954 = 0.10471976;
  DAT_019b8988 = 0x3fc1eb851eb851ec;
  DAT_019b8990 = 0xf;
  DAT_019b8930 = 0x100;
  DAT_019b8932 = 1;
  uRam00000000019b89b0 = _UNK_00410828;
  _DAT_019b89a8 = _DAT_00410820;
  _DAT_019b89dc = DAT_00418330;
  uRam00000000019b89f8 = _UNK_00415d08;
  _DAT_019b89f0 = _DAT_00415d00;
  DAT_019b89e8 = 0x4008000000000000;
  DAT_019b89b8 = 1;
  DAT_019b89c0 = 0;
  DAT_019b89c8 = 0;
  DAT_019b89d8 = 0;
  DAT_019b89d0 = 0;
  uRam00000000019b8a08 = _UNK_0040eb18;
  _DAT_019b8a00 = _DAT_0040eb10;
  DAT_019b8a10 = 1;
  uRam00000000019b8a1c = _UNK_00415328;
  _DAT_019b8a14 = _DAT_00415320;
  uRam00000000019b8a2c = _UNK_00410038;
  _DAT_019b8a24 = _DAT_00410030;
  DAT_019b8a34 = DAT_004187b8;
  DAT_019b8a3c = 0x3eb2b8c2;
  DAT_019b8a40 = 0;
  DAT_019b8a44 = DAT_004183e0;
  DAT_019b8a4c = 0;
  DAT_019b8a50 = 0x3fc5c28f5c28f5c3;
  DAT_019b8a58 = 0;
                    /* try { // try from 00784f28 to 007852cb has its CatchHandler @ 00785d54 */
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999170;
  if (((*PTR_DAT_01999168 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999168), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x57562624f22845;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined2 *)(puVar4 + 0x10) = 0x101;
    puVar4[0x12] = 0;
                    /* try { // try from 00785358 to 0078535f has its CatchHandler @ 00785d40 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999168);
  }
  DAT_019b8a60 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999180;
  if (((*PTR_DAT_01999178 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999178), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x71221b0a43;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined4 *)(puVar4 + 0xf) = 0;
                    /* try { // try from 007853a4 to 007853ab has its CatchHandler @ 00785d2c */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999178);
  }
  DAT_019b8a68 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999190;
  if (((*PTR_DAT_01999188 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999188), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x8c4ed67d19c707;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined2 *)(puVar4 + 0x10) = 0x101;
    puVar4[0x12] = 0;
                    /* try { // try from 007853fc to 00785403 has its CatchHandler @ 00785d18 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999188);
  }
  fVar5 = DAT_019b8948;
  DAT_019b8a70 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019991a0;
  if (((*PTR_DAT_01999198 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999198), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x20000712a2ff403;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(double *)(puVar4 + 0x10) = (double)fVar5;
    *(double *)(puVar4 + 0x18) = (double)fVar5;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 00785454 to 0078545b has its CatchHandler @ 00785d04 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999198);
  }
  DAT_019b8a78 = puVar4;
  fVar5 = DAT_019b894c;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019991b0;
  if (((*PTR_DAT_019991a8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019991a8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x2000071229b70d3;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(double *)(puVar4 + 0x10) = (double)fVar5;
    *(double *)(puVar4 + 0x18) = (double)fVar5;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 007854ac to 007854b3 has its CatchHandler @ 00785cf0 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019991a8);
  }
  fVar5 = DAT_019b8950;
  DAT_019b8a80 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019991c0;
  if (((*PTR_DAT_019991b8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019991b8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x200007120d27265;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(double *)(puVar4 + 0x10) = (double)fVar5;
    *(double *)(puVar4 + 0x18) = (double)fVar5;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 00785504 to 0078550b has its CatchHandler @ 00785cdc */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019991b8);
  }
  fVar5 = DAT_019b8954;
  DAT_019b8a88 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019991d0;
  if (((*PTR_DAT_019991c8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019991c8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x20000712456aab5;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(double *)(puVar4 + 0x10) = (double)fVar5;
    *(double *)(puVar4 + 0x18) = (double)fVar5;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 0078555c to 00785563 has its CatchHandler @ 00785cc8 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019991c8);
  }
  DAT_019b8a90 = puVar4;
  fVar5 = DAT_019b8934;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019991e0;
  if (((*PTR_DAT_019991d8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019991d8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x20000712706c0b5;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(double *)(puVar4 + 0x10) = (double)fVar5;
    *(double *)(puVar4 + 0x18) = (double)fVar5;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 007855b4 to 007855bb has its CatchHandler @ 00785cb4 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019991d8);
  }
  fVar5 = DAT_019b8938;
  DAT_019b8a98 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019991f0;
  if (((*PTR_DAT_019991e8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019991e8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x2000071228cc0b5;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(double *)(puVar4 + 0x10) = (double)fVar5;
    *(double *)(puVar4 + 0x18) = (double)fVar5;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 0078560c to 00785613 has its CatchHandler @ 00785ca0 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019991e8);
  }
  DAT_019b8aa0 = puVar4;
  fVar5 = DAT_019b8944;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999200;
  if (((*PTR_DAT_019991f8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019991f8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x200007128286702;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(double *)(puVar4 + 0x10) = (double)fVar5;
    *(double *)(puVar4 + 0x18) = (double)fVar5;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 00785664 to 0078566b has its CatchHandler @ 00785c8c */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019991f8);
  }
  DAT_019b8aa8 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999210;
  if (((*PTR_DAT_01999208 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999208), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x71269d7483;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined2 *)(puVar4 + 0x10) = 0x101;
    puVar4[0x12] = 0;
                    /* try { // try from 007856b8 to 007856bf has its CatchHandler @ 00785c78 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999208);
  }
  uVar6 = DAT_019b8958;
  DAT_019b8ab0 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999220;
  if ((*PTR_DAT_01999218 & 1) == 0) {
    iVar7 = FUN_0192134c(PTR_DAT_01999218);
    if (iVar7 != 0) {
      *(undefined4 *)(puVar4 + 0x10) = uVar6;
      *(undefined4 *)(puVar4 + 0x14) = uVar6;
      *(undefined8 *)puVar4 = 0x1000071248ac434;
      *(undefined8 *)(puVar4 + 8) = 0;
      *(undefined4 *)(puVar4 + 0x18) = 0;
                    /* try { // try from 0078570c to 00785713 has its CatchHandler @ 00785c64 */
      FUN_017734ec(uVar8,puVar4);
      FUN_01921464(PTR_DAT_01999218);
    }
  }
  uVar6 = DAT_019b8960;
  DAT_019b8ab8 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999230;
  if ((*PTR_DAT_01999228 & 1) == 0) {
    iVar7 = FUN_0192134c(PTR_DAT_01999228);
    if (iVar7 != 0) {
      *(undefined4 *)(puVar4 + 0x10) = uVar6;
      *(undefined4 *)(puVar4 + 0x14) = uVar6;
      *(undefined8 *)puVar4 = 0x10000712b44c794;
      *(undefined8 *)(puVar4 + 8) = 0;
      *(undefined4 *)(puVar4 + 0x18) = 0;
                    /* try { // try from 00785760 to 00785767 has its CatchHandler @ 00785c50 */
      FUN_017734ec(uVar8,puVar4);
      FUN_01921464(PTR_DAT_01999228);
    }
  }
  DAT_019b8ac0 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999240;
  if (((*PTR_DAT_01999238 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999238), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x71268ec2bd;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined4 *)(puVar4 + 0xf) = 0;
                    /* try { // try from 007857ac to 007857b3 has its CatchHandler @ 00785c3c */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999238);
  }
  DAT_019b8ac8 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999250;
  if (((*PTR_DAT_01999248 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999248), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x7126b8a06d;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined4 *)(puVar4 + 0xf) = 0;
                    /* try { // try from 007857f8 to 007857ff has its CatchHandler @ 00785c28 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999248);
  }
  DAT_019b8ad0 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999260;
  if (((*PTR_DAT_01999258 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999258), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x712b00bb59;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined4 *)(puVar4 + 0xf) = 0;
                    /* try { // try from 00785844 to 0078584b has its CatchHandler @ 00785c14 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999258);
  }
  DAT_019b8ad8 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999270;
  if (((*PTR_DAT_01999268 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999268), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x28c4ed675cf3945;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0x3fe3333333333333;
    *(undefined8 *)(puVar4 + 0x10) = 0x3fe3333333333333;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 007858a4 to 007858ab has its CatchHandler @ 00785c00 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999268);
  }
  DAT_019b8ae0 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999280;
  if (((*PTR_DAT_01999278 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999278), iVar7 != 0)) {
    auVar9 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)puVar4 = 0x28c4ed675d61785;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(long *)(puVar4 + 0x18) = auVar9._8_8_;
    *(long *)(puVar4 + 0x10) = auVar9._0_8_;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 007858fc to 00785903 has its CatchHandler @ 00785bec */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999278);
  }
  DAT_019b8ae8 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_01999290;
  if (((*PTR_DAT_01999288 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999288), iVar7 != 0)) {
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(undefined8 *)puVar4 = 0x10000712ddbcdf5;
    *(undefined4 *)(puVar4 + 0x18) = 0;
                    /* try { // try from 00785950 to 00785957 has its CatchHandler @ 00785bd8 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999288);
  }
  DAT_019b8af0 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019992a0;
  if (((*PTR_DAT_01999298 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999298), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x712fcf3d7e;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined2 *)(puVar4 + 0x10) = 0x101;
    puVar4[0x12] = 0;
                    /* try { // try from 007859a4 to 007859ab has its CatchHandler @ 00785bc4 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_01999298);
  }
  DAT_019b8af8 = puVar4;
  uVar8 = FUN_017732fc();
  if (((*PTR_DAT_019992a8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019992a8), iVar7 != 0)) {
                    /* try { // try from 007859d0 to 007859d7 has its CatchHandler @ 00785bb0 */
    local_30 = (char *)FUN_0068b3fc(0x20);
    uVar3 = s__system_etc_tkb_runtime_tvd_ptl_003936d0._0_8_;
    uVar2 = CONCAT71(s__system_etc_tkb_runtime_tvd_ptl_003936d0._16_7_,
                     s__system_etc_tkb_runtime_tvd_ptl_003936d0[0xf]);
    uVar1 = CONCAT17(s__system_etc_tkb_runtime_tvd_ptl_003936d0[0xf],
                     s__system_etc_tkb_runtime_tvd_ptl_003936d0._8_7_);
    uStack_38 = DAT_00411910._8_8_;
    local_40 = (ulong)DAT_00411910;
    *(undefined8 *)(local_30 + 0x17) = s__system_etc_tkb_runtime_tvd_ptl_003936d0._23_8_;
    *(undefined8 *)(local_30 + 0xf) = uVar2;
    *(undefined8 *)(local_30 + 8) = uVar1;
    *(undefined8 *)local_30 = uVar3;
    local_30[0x1f] = '\0';
                    /* try { // try from 00785a04 to 00785a23 has its CatchHandler @ 00785b98 */
    FUN_0068f828(PTR_DAT_019992b0,0x7129c4bfc8,&local_40,uVar8);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019992b0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019992a8);
  }
  DAT_019b8b00 = PTR_DAT_019992b0;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019992c0;
  if (((*PTR_DAT_019992b8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019992b8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x71279c98a5;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined4 *)(puVar4 + 0xf) = 0;
                    /* try { // try from 00785a94 to 00785a9b has its CatchHandler @ 00785b84 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019992b8);
  }
  DAT_019b8b08 = puVar4;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019992d0;
  if (((*PTR_DAT_019992c8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019992c8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x1000071235829ee;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0x200000002;
    *(undefined4 *)(puVar4 + 0x18) = 0;
                    /* try { // try from 00785aec to 00785af3 has its CatchHandler @ 00785b70 */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019992c8);
  }
  DAT_019b8b10 = puVar4;
  fVar5 = DAT_019b89dc;
  uVar8 = FUN_017732fc();
  puVar4 = PTR_DAT_019992e0;
  if (((*PTR_DAT_019992d8 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_019992d8), iVar7 != 0)) {
    *(undefined8 *)puVar4 = 0x20000712359b123;
    *(undefined8 *)(puVar4 + 8) = 0;
    *(double *)(puVar4 + 0x10) = (double)fVar5;
    *(double *)(puVar4 + 0x18) = (double)fVar5;
    *(undefined8 *)(puVar4 + 0x20) = 0;
                    /* try { // try from 00785b44 to 00785b4b has its CatchHandler @ 00785b5c */
    FUN_017734ec(uVar8,puVar4);
    FUN_01921464(PTR_DAT_019992d8);
  }
  DAT_019b8b18 = puVar4;
  __cxa_atexit(FUN_0077c0d0,&DAT_019b8928,&PTR_LOOP_0192cc20);
  return;
}


// ==== 00785d78  _INIT_54  size=64

void _INIT_54(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019992e8;
  if ((*PTR_DAT_019992e8 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019992f0);
    puVar2 = PTR_DAT_019992f8;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 0078f158  FUN_0078f158  size=272

void FUN_0078f158(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  void *__ptr;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x60);
  uVar5 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar5;
  if (uVar6 <= uVar5) {
    uVar1 = uVar6;
  }
  uVar2 = uVar6;
  if ((uVar1 != 0) && (param_1 != param_2)) {
    puVar3 = (undefined8 *)(param_2 + 8);
    lVar4 = param_1;
    uVar2 = uVar1;
    do {
                    /* try { // try from 0078f1b4 to 0078f1bb has its CatchHandler @ 0078f26c */
      FUN_00739344(lVar4,puVar3[-1],*puVar3);
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 + 0x18;
      puVar3 = puVar3 + 3;
    } while (uVar2 != 0);
    uVar2 = *(ulong *)(param_1 + 0x60);
  }
  if (uVar1 < uVar2) {
    puVar3 = (undefined8 *)(param_1 + uVar1 * 0x18 + 8);
    uVar7 = uVar1;
    do {
      __ptr = (void *)puVar3[-1];
      if (__ptr != (void *)0x0) {
        *puVar3 = __ptr;
        free(__ptr);
        uVar2 = *(ulong *)(param_1 + 0x60);
      }
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar7 < uVar2);
  }
  *(ulong *)(param_1 + 0x60) = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar4 = uVar5 - uVar1;
    param_2 = param_2 + uVar1 * 0x18;
    param_1 = param_1 + uVar1 * 0x18;
    do {
                    /* try { // try from 0078f234 to 0078f23f has its CatchHandler @ 0078f268 */
      FUN_00738bb8(param_1,param_2);
      lVar4 = lVar4 + -1;
      param_2 = param_2 + 0x18;
      param_1 = param_1 + 0x18;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0078f270  FUN_0078f270  size=272

void FUN_0078f270(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  void *__ptr;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x60);
  uVar5 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar5;
  if (uVar6 <= uVar5) {
    uVar1 = uVar6;
  }
  uVar2 = uVar6;
  if ((uVar1 != 0) && (param_1 != param_2)) {
    puVar3 = (undefined8 *)(param_2 + 8);
    lVar4 = param_1;
    uVar2 = uVar1;
    do {
                    /* try { // try from 0078f2cc to 0078f2d3 has its CatchHandler @ 0078f384 */
      FUN_00739490(lVar4,puVar3[-1],*puVar3);
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 + 0x18;
      puVar3 = puVar3 + 3;
    } while (uVar2 != 0);
    uVar2 = *(ulong *)(param_1 + 0x60);
  }
  if (uVar1 < uVar2) {
    puVar3 = (undefined8 *)(param_1 + uVar1 * 0x18 + 8);
    uVar7 = uVar1;
    do {
      __ptr = (void *)puVar3[-1];
      if (__ptr != (void *)0x0) {
        *puVar3 = __ptr;
        free(__ptr);
        uVar2 = *(ulong *)(param_1 + 0x60);
      }
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar7 < uVar2);
  }
  *(ulong *)(param_1 + 0x60) = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar4 = uVar5 - uVar1;
    param_2 = param_2 + uVar1 * 0x18;
    param_1 = param_1 + uVar1 * 0x18;
    do {
                    /* try { // try from 0078f34c to 0078f357 has its CatchHandler @ 0078f380 */
      FUN_00738c5c(param_1,param_2);
      lVar4 = lVar4 + -1;
      param_2 = param_2 + 0x18;
      param_1 = param_1 + 0x18;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0078f500  FUN_0078f500  size=276

void FUN_0078f500(ulong param_1,long param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = *(ulong *)(param_2 + 200);
  lVar4 = uVar3 - param_1;
  if (param_1 <= uVar3 && lVar4 != 0) {
    puVar2 = (undefined8 *)(param_2 + uVar3 * 0x18 + 0x58);
    do {
      pvVar1 = (void *)puVar2[-1];
      if (pvVar1 != (void *)0x0) {
        *puVar2 = pvVar1;
        free(pvVar1);
      }
      lVar4 = lVar4 + -1;
      puVar2 = puVar2 + -3;
    } while (lVar4 != 0);
  }
  *(ulong *)(param_2 + 200) = param_1;
  if (uVar3 < param_1) {
    memset((void *)(param_2 + uVar3 * 0x18 + 0x68),0,(param_1 - uVar3) * 0x18);
  }
  uVar3 = *(ulong *)(param_2 + 0x60);
  lVar4 = uVar3 - param_1;
  if (param_1 <= uVar3 && lVar4 != 0) {
    puVar2 = (undefined8 *)(param_2 + uVar3 * 0x18);
    do {
      pvVar1 = (void *)puVar2[-3];
      if (pvVar1 != (void *)0x0) {
        puVar2[-2] = pvVar1;
        free(pvVar1);
      }
      lVar4 = lVar4 + -1;
      puVar2 = puVar2 + -3;
    } while (lVar4 != 0);
  }
  *(ulong *)(param_2 + 0x60) = param_1;
  if (uVar3 < param_1) {
    memset((void *)(param_2 + uVar3 * 0x18),0,(param_1 - uVar3) * 0x18);
  }
  else if (param_1 == 0) {
    return;
  }
  puVar2 = (undefined8 *)(param_2 + 0x70);
  do {
    param_1 = param_1 - 1;
    puVar2[-0xd] = puVar2[-0xe];
    *puVar2 = puVar2[-1];
    puVar2 = puVar2 + 3;
  } while (param_1 != 0);
  return;
}


// ==== 0078f614  FUN_0078f614  size=320

void FUN_0078f614(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  void *__ptr;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  void *pvVar9;
  
  uVar6 = *(ulong *)(param_1 + 0x60);
  uVar5 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar5;
  if (uVar6 <= uVar5) {
    uVar1 = uVar6;
  }
  uVar2 = uVar6;
  if ((uVar1 != 0) && (param_1 != param_2)) {
    puVar7 = (undefined8 *)(param_2 + 8);
    lVar4 = param_1;
    uVar2 = uVar1;
    do {
                    /* try { // try from 0078f670 to 0078f677 has its CatchHandler @ 0078f758 */
      FUN_0078f8ac(lVar4,puVar7[-1],*puVar7);
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 + 0x18;
      puVar7 = puVar7 + 3;
    } while (uVar2 != 0);
    uVar2 = *(ulong *)(param_1 + 0x60);
  }
  if (uVar1 < uVar2) {
    plVar3 = (long *)(param_1 + uVar1 * 0x18 + 8);
    uVar8 = uVar1;
    do {
      pvVar9 = (void *)plVar3[-1];
      if (pvVar9 != (void *)0x0) {
        uVar2 = *plVar3 - (long)pvVar9;
        __ptr = pvVar9;
        if (uVar2 != 0) {
          memset((void *)(*plVar3 + (uVar2 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar2 & 0xfffffffffffffffe);
          __ptr = (void *)plVar3[-1];
        }
        *plVar3 = (long)pvVar9;
        free(__ptr);
        uVar2 = *(ulong *)(param_1 + 0x60);
      }
      uVar8 = uVar8 + 1;
      plVar3 = plVar3 + 3;
    } while (uVar8 < uVar2);
  }
  *(ulong *)(param_1 + 0x60) = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar4 = uVar5 - uVar1;
    param_2 = param_2 + uVar1 * 0x18;
    param_1 = param_1 + uVar1 * 0x18;
    do {
                    /* try { // try from 0078f720 to 0078f72b has its CatchHandler @ 0078f754 */
      FUN_0078f75c(param_1,param_2);
      lVar4 = lVar4 + -1;
      param_2 = param_2 + 0x18;
      param_1 = param_1 + 0x18;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 0078f75c  FUN_0078f75c  size=260

void FUN_0078f75c(undefined8 *param_1,ulong *param_2)

{
  undefined2 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined2 *puVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  undefined2 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined2 *puVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[1] - *param_2;
  if (lVar2 == 0) {
    return;
  }
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
                    /* try { // try from 0078f784 to 0078f85f has its CatchHandler @ 0078f860 */
  puVar4 = (undefined2 *)FUN_0068b3fc(lVar2);
  *param_1 = puVar4;
  param_1[1] = puVar4;
  param_1[2] = puVar4 + (lVar2 >> 1);
  puVar6 = (undefined2 *)*param_2;
  puVar1 = (undefined2 *)param_2[1];
  if (puVar6 != puVar1) {
    uVar9 = ((long)puVar1 - (long)puVar6) - 2;
    puVar8 = puVar4;
    if ((0x1d < uVar9) &&
       (((undefined2 *)((long)puVar6 + (uVar9 & 0xfffffffffffffffe) + 2) <= puVar4 ||
        ((undefined2 *)((long)puVar4 + ((long)puVar1 - (long)puVar6 & 0xfffffffffffffffeU)) <=
         puVar6)))) {
      uVar9 = (uVar9 >> 1) + 1;
      uVar10 = uVar9 & 0xfffffffffffffff0;
      puVar11 = (undefined8 *)(puVar4 + 8);
      puVar4 = puVar4 + uVar10;
      puVar5 = (undefined8 *)(puVar6 + 8);
      uVar12 = uVar10;
      do {
        puVar3 = puVar5 + -1;
        uVar13 = puVar5[-2];
        uVar15 = puVar5[1];
        uVar14 = *puVar5;
        uVar12 = uVar12 - 0x10;
        puVar5 = puVar5 + 4;
        puVar11[-1] = *puVar3;
        puVar11[-2] = uVar13;
        puVar11[1] = uVar15;
        *puVar11 = uVar14;
        puVar11 = puVar11 + 4;
      } while (uVar12 != 0);
      puVar6 = puVar6 + uVar10;
      puVar8 = puVar4;
      if (uVar9 == uVar10) goto LAB_0078f848;
    }
    do {
      puVar7 = puVar6 + 1;
      puVar4 = puVar8 + 1;
      *puVar8 = *puVar6;
      puVar6 = puVar7;
      puVar8 = puVar4;
    } while (puVar1 != puVar7);
  }
LAB_0078f848:
  param_1[1] = puVar4;
  return;
}


// ==== 0078f8ac  FUN_0078f8ac  size=660

void FUN_0078f8ac(undefined8 *param_1,undefined2 *param_2,undefined2 *param_3)

{
  size_t __n;
  undefined8 *puVar1;
  void *__ptr;
  ulong uVar2;
  undefined2 *puVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  ulong uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined2 *puVar12;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined2 *puVar13;
  
  uVar2 = param_1[2];
  pvVar10 = (void *)*param_1;
  uVar11 = (long)param_3 - (long)param_2;
  uVar14 = (long)uVar11 >> 1;
  if ((ulong)((long)(uVar2 - (long)pvVar10) >> 1) < uVar14) {
    if (pvVar10 != (void *)0x0) {
      uVar2 = param_1[1] - (long)pvVar10;
      __ptr = pvVar10;
      if (uVar2 != 0) {
        memset((void *)(param_1[1] + (uVar2 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
               uVar2 & 0xfffffffffffffffe);
        __ptr = (void *)*param_1;
      }
      param_1[1] = pvVar10;
      free(__ptr);
      uVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar11) {
      if (uVar14 <= uVar2) {
        uVar14 = uVar2;
      }
      if (0x3ffffffffffffffe < (ulong)((long)uVar2 >> 1)) {
        uVar14 = 0x7fffffffffffffff;
      }
      if (-1 < (long)uVar14) {
        pvVar10 = (void *)FUN_0068b3fc(uVar14 * 2);
        *param_1 = pvVar10;
        param_1[1] = pvVar10;
        param_1[2] = (void *)((long)pvVar10 + uVar14 * 2);
        if (param_2 != param_3) {
          memcpy(pvVar10,param_2,uVar11 & 0xfffffffffffffffe);
          pvVar10 = (void *)((long)pvVar10 + (uVar11 & 0xfffffffffffffffe));
        }
        param_1[1] = pvVar10;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar15 = param_1[1];
  uVar2 = lVar15 - (long)pvVar10;
  puVar12 = (undefined2 *)((long)param_2 + uVar2);
  puVar5 = puVar12;
  if (uVar14 <= (ulong)((long)uVar2 >> 1)) {
    puVar5 = param_3;
  }
  __n = (long)puVar5 - (long)param_2;
  if (__n != 0) {
    memmove(pvVar10,param_2,__n);
  }
  puVar3 = (undefined2 *)param_1[1];
  if (uVar14 <= (ulong)((long)uVar2 >> 1)) {
    uVar14 = (long)puVar3 - ((long)pvVar10 + __n);
    if (uVar14 != 0) {
      memset(puVar3 + (uVar14 - 2 >> 1 ^ 0xffffffffffffffff),0xff,uVar14 & 0xfffffffffffffffe);
    }
    param_1[1] = (long)pvVar10 + __n;
    return;
  }
  if (puVar5 == param_3) {
    param_1[1] = puVar3;
    return;
  }
  uVar14 = uVar2;
  if ((long)uVar2 < 0) {
    uVar14 = 0xffffffffffffffff;
  }
  uVar11 = (long)pvVar10 - lVar15;
  if (0 < (long)uVar14) {
    uVar14 = 1;
  }
  uVar6 = uVar11;
  if ((long)uVar11 <= (long)uVar2) {
    uVar6 = uVar2;
  }
  uVar6 = (long)param_3 + (~(uVar14 * (uVar6 >> 1)) * 2 - (long)param_2);
  if (0x1d < uVar6) {
    uVar9 = uVar2;
    if ((long)uVar2 < 0) {
      uVar9 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar9) {
      uVar9 = 1;
    }
    uVar8 = uVar11;
    if ((long)uVar11 <= (long)uVar2) {
      uVar8 = uVar2;
    }
    uVar9 = uVar9 * (uVar8 >> 1);
    uVar8 = (long)param_3 + (~uVar9 * 2 - (long)param_2) >> 1;
    if ((param_2 + uVar8 + uVar9 + 1 <= puVar3) || (puVar3 + uVar8 + 1 <= puVar12)) {
      uVar6 = (uVar6 >> 1) + 1;
      if ((long)uVar11 <= (long)uVar2) {
        uVar11 = uVar2;
      }
      uVar2 = uVar6 & 0xfffffffffffffff0;
      puVar7 = (undefined8 *)(puVar3 + 8);
      puVar5 = puVar3 + uVar2;
      puVar12 = puVar12 + uVar2;
      puVar4 = (undefined8 *)(param_2 + uVar14 * (uVar11 >> 1) + 8);
      uVar14 = uVar2;
      do {
        puVar1 = puVar4 + -1;
        uVar16 = puVar4[-2];
        uVar18 = puVar4[1];
        uVar17 = *puVar4;
        uVar14 = uVar14 - 0x10;
        puVar4 = puVar4 + 4;
        puVar7[-1] = *puVar1;
        puVar7[-2] = uVar16;
        puVar7[1] = uVar18;
        *puVar7 = uVar17;
        puVar7 = puVar7 + 4;
      } while (uVar14 != 0);
      puVar3 = puVar5;
      if (uVar6 == uVar2) goto LAB_0078fa60;
    }
  }
  do {
    puVar13 = puVar12 + 1;
    puVar5 = puVar3 + 1;
    *puVar3 = *puVar12;
    puVar3 = puVar5;
    puVar12 = puVar13;
  } while (param_3 != puVar13);
LAB_0078fa60:
  param_1[1] = puVar5;
  return;
}


// ==== 0078fb40  FUN_0078fb40  size=272

void FUN_0078fb40(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  void *__ptr;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar6 = *(ulong *)(param_1 + 0x60);
  uVar5 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  uVar1 = uVar5;
  if (uVar6 <= uVar5) {
    uVar1 = uVar6;
  }
  uVar2 = uVar6;
  if ((uVar1 != 0) && (param_1 != param_2)) {
    puVar3 = (undefined8 *)(param_2 + 8);
    lVar4 = param_1;
    uVar2 = uVar1;
    do {
                    /* try { // try from 0078fb9c to 0078fba3 has its CatchHandler @ 0078fc54 */
      FUN_0078fc58(lVar4,puVar3[-1],*puVar3);
      uVar2 = uVar2 - 1;
      lVar4 = lVar4 + 0x18;
      puVar3 = puVar3 + 3;
    } while (uVar2 != 0);
    uVar2 = *(ulong *)(param_1 + 0x60);
  }
  if (uVar1 < uVar2) {
    puVar3 = (undefined8 *)(param_1 + uVar1 * 0x18 + 8);
    uVar7 = uVar1;
    do {
      __ptr = (void *)puVar3[-1];
      if (__ptr != (void *)0x0) {
        *puVar3 = __ptr;
        free(__ptr);
        uVar2 = *(ulong *)(param_1 + 0x60);
      }
      uVar7 = uVar7 + 1;
      puVar3 = puVar3 + 3;
    } while (uVar7 < uVar2);
  }
  *(ulong *)(param_1 + 0x60) = uVar5;
  if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
    lVar4 = uVar5 - uVar1;
    param_2 = param_2 + uVar1 * 0x18;
    param_1 = param_1 + uVar1 * 0x18;
    do {
                    /* try { // try from 0078fc1c to 0078fc27 has its CatchHandler @ 0078fc50 */
      FUN_006e726c(param_1,param_2);
      lVar4 = lVar4 + -1;
      param_2 = param_2 + 0x18;
      param_1 = param_1 + 0x18;
    } while (lVar4 != 0);
  }
  return;
}


// ==== 007979e0  _INIT_55  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_55(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  DAT_019b8b78 = 0;
  FUN_017c7f5c(&DAT_019b8b90);
  uRam00000000019b8b88 = 0x7ff8000000000000;
  _DAT_019b8b80 = 0x7ff8000000000000;
  uRam00000000019b8bb8 = 0x7ff8000000000000;
  _DAT_019b8bb0 = 0x7ff8000000000000;
  DAT_019b8bc0 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01999368 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01999368), puVar1 = PTR_DAT_01999340, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01999340 = 0x7a27d7639ee5;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00797a80 to 00797a83 has its CatchHandler @ 00797afc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01999368);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01999370 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01999370), puVar1 = PTR_DAT_01999348, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01999348 = 0x7a27d2f3be24;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined2 *)(puVar1 + 0x10) = 0x101;
    puVar1[0x12] = 0;
                    /* try { // try from 00797ad8 to 00797adb has its CatchHandler @ 00797aec */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01999370);
    return;
  }
  return;
}


// ==== 0079af84  FUN_0079af84  size=876

/* WARNING: Type propagation algorithm not settling */

bool FUN_0079af84(undefined8 param_1)

{
  undefined1 uVar1;
  byte local_170 [16];
  void *local_160;
  uint local_158 [4];
  void *local_148;
  byte local_140 [16];
  void *local_130;
  byte local_128 [16];
  void *local_118;
  byte local_110 [16];
  void *local_100;
  uint local_f8 [4];
  void *local_e8;
  byte local_e0 [16];
  void *local_d0;
  byte local_c8 [16];
  void *local_b8;
  byte local_b0 [16];
  void *local_a0;
  uint local_98 [4];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  uint local_18 [2];
  
  FUN_006c5680(local_68,"modelCpp");
                    /* try { // try from 0079afa4 to 0079afaf has its CatchHandler @ 0079b514 */
  FUN_006bc0d4(local_68,2);
                    /* try { // try from 0079afb0 to 0079afbb has its CatchHandler @ 0079b50c */
  FUN_01911874(local_50,param_1);
                    /* try { // try from 0079afbc to 0079afc7 has its CatchHandler @ 0079b4fc */
  FUN_006bb43c(local_50,local_68);
                    /* try { // try from 0079afc8 to 0079afd7 has its CatchHandler @ 0079b4f4 */
  FUN_006c5680(local_80,"network.yml");
                    /* try { // try from 0079afd8 to 0079afe3 has its CatchHandler @ 0079b4e4 */
  FUN_006bc0d4(local_80,2);
                    /* try { // try from 0079afe4 to 0079afef has its CatchHandler @ 0079b4dc */
  FUN_01911874(local_38,local_50);
                    /* try { // try from 0079aff0 to 0079affb has its CatchHandler @ 0079b4cc */
  FUN_006bb43c(local_38,local_80);
                    /* try { // try from 0079affc to 0079b007 has its CatchHandler @ 0079b480 */
  FUN_006bd044(local_98,local_38);
  if (1 < local_98[0]) {
    uVar1 = true;
    goto joined_r0x0079b11c;
  }
                    /* try { // try from 0079b054 to 0079b063 has its CatchHandler @ 0079b47c */
  FUN_006c5680(local_c8,"model");
                    /* try { // try from 0079b064 to 0079b06f has its CatchHandler @ 0079b46c */
  FUN_006bc0d4(local_c8,2);
                    /* try { // try from 0079b070 to 0079b07b has its CatchHandler @ 0079b464 */
  FUN_01911874(local_b0,param_1);
                    /* try { // try from 0079b07c to 0079b087 has its CatchHandler @ 0079b454 */
  FUN_006bb43c(local_b0,local_c8);
                    /* try { // try from 0079b088 to 0079b097 has its CatchHandler @ 0079b44c */
  FUN_006c5680(local_e0,"network.yml");
                    /* try { // try from 0079b098 to 0079b0a3 has its CatchHandler @ 0079b43c */
  FUN_006bc0d4(local_e0,2);
                    /* try { // try from 0079b0a4 to 0079b0af has its CatchHandler @ 0079b404 */
  FUN_01911874(local_98,local_b0);
                    /* try { // try from 0079b0b0 to 0079b0bb has its CatchHandler @ 0079b3f4 */
  FUN_006bb43c(local_98,local_e0);
                    /* try { // try from 0079b0bc to 0079b0c7 has its CatchHandler @ 0079b3dc */
  FUN_006bd044(local_f8,local_98);
  if (local_f8[0] < 2) {
                    /* try { // try from 0079b124 to 0079b133 has its CatchHandler @ 0079b3d8 */
    FUN_006c5680(local_128,"modelCpp_export");
                    /* try { // try from 0079b134 to 0079b13f has its CatchHandler @ 0079b3c8 */
    FUN_006bc0d4(local_128,2);
                    /* try { // try from 0079b140 to 0079b14b has its CatchHandler @ 0079b3c0 */
    FUN_01911874(local_110,param_1);
                    /* try { // try from 0079b14c to 0079b157 has its CatchHandler @ 0079b3b0 */
    FUN_006bb43c(local_110,local_128);
                    /* try { // try from 0079b158 to 0079b167 has its CatchHandler @ 0079b388 */
    FUN_006c5680(local_140,"network.yml");
                    /* try { // try from 0079b168 to 0079b173 has its CatchHandler @ 0079b378 */
    FUN_006bc0d4(local_140,2);
                    /* try { // try from 0079b174 to 0079b17f has its CatchHandler @ 0079b360 */
    FUN_01911874(local_f8,local_110);
                    /* try { // try from 0079b180 to 0079b18b has its CatchHandler @ 0079b348 */
    FUN_006bb43c(local_f8,local_140);
                    /* try { // try from 0079b18c to 0079b197 has its CatchHandler @ 0079b338 */
    FUN_006bd044(local_158,local_f8);
    if (local_158[0] < 2) {
                    /* try { // try from 0079b1f4 to 0079b203 has its CatchHandler @ 0079b334 */
      FUN_006c5680(local_170,"network.yml");
                    /* try { // try from 0079b204 to 0079b20f has its CatchHandler @ 0079b31c */
      FUN_006bc0d4(local_170,2);
                    /* try { // try from 0079b210 to 0079b21b has its CatchHandler @ 0079b30c */
      FUN_01911874(local_158,param_1);
                    /* try { // try from 0079b21c to 0079b227 has its CatchHandler @ 0079b2f4 */
      FUN_006bb43c(local_158,local_170);
                    /* try { // try from 0079b228 to 0079b233 has its CatchHandler @ 0079b2f0 */
      FUN_006bd044(local_18,local_158);
      uVar1 = 1 < local_18[0];
      if (((byte)local_158[0] & 1) != 0) {
        free(local_148);
      }
      if ((local_170[0] & 1) != 0) {
        free(local_160);
      }
      if (((byte)local_f8[0] & 1) != 0) goto LAB_0079b1b0;
    }
    else {
      uVar1 = true;
      if ((local_f8[0] & 1) != 0) {
LAB_0079b1b0:
        free(local_e8);
      }
    }
    if ((local_140[0] & 1) != 0) {
      free(local_130);
    }
    if ((local_110[0] & 1) != 0) {
      free(local_100);
    }
    if ((local_128[0] & 1) != 0) {
      free(local_118);
    }
    if (((byte)local_98[0] & 1) != 0) goto LAB_0079b0e0;
  }
  else {
    uVar1 = true;
    if ((local_98[0] & 1) != 0) {
LAB_0079b0e0:
      free(local_88);
    }
  }
  if ((local_e0[0] & 1) != 0) {
    free(local_d0);
  }
  if ((local_b0[0] & 1) != 0) {
    free(local_a0);
  }
  if ((local_c8[0] & 1) != 0) {
    free(local_b8);
  }
joined_r0x0079b11c:
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
  return (bool)uVar1;
}


// ==== 0079b524  FUN_0079b524  size=684

void FUN_0079b524(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  byte *pbVar3;
  undefined8 uVar4;
  ulong *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_68 [24];
  ulong local_50;
  ulong uStack_48;
  byte *local_40;
  
  bVar2 = *param_2;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  if (uVar1 == 0x11) {
    pbVar6 = *(byte **)(param_2 + 0x10);
    pbVar7 = pbVar6;
    if ((bVar2 & 1) == 0) {
      pbVar7 = param_2 + 1;
    }
    lVar11 = *(long *)pbVar7;
    lVar12 = *(long *)(pbVar7 + 8);
    uVar10 = (ulong)pbVar7[0x10];
    lVar8 = 0x4e504c4a64656e6e;
    uVar13 = 0x4e;
LAB_0079b5e0:
    if ((lVar11 == 0x614361736e657458 && lVar12 == lVar8) && uVar10 == uVar13) {
      uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 0079b768 to 0079b77b has its CatchHandler @ 0079b810 */
      FUN_01912ccc(auStack_68,"Xtensa path is valid but the platform does not support it. (path: ",
                   param_2);
                    /* try { // try from 0079b77c to 0079b78b has its CatchHandler @ 0079b7e8 */
      puVar5 = (ulong *)FUN_01912694(auStack_68,")");
      local_40 = (byte *)puVar5[2];
      uStack_48 = puVar5[1];
      local_50 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
                    /* try { // try from 0079b7a8 to 0079b7cf has its CatchHandler @ 0079b7d0 */
      FUN_01911438(uVar4,&local_50);
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
    }
    if ((bVar2 & 1) == 0) {
      pbVar6 = param_2 + 1;
    }
  }
  else {
    if (uVar1 == 0x17) {
      pbVar6 = *(byte **)(param_2 + 0x10);
      pbVar7 = pbVar6;
      if ((bVar2 & 1) == 0) {
        pbVar7 = param_2 + 1;
      }
      lVar11 = *(long *)pbVar7;
      lVar12 = *(long *)(pbVar7 + 8);
      uVar10 = *(ulong *)(pbVar7 + 0xf);
      lVar8 = 0x6574654464656e6e;
      uVar13 = 0x4e4e6e6f69746365;
      goto LAB_0079b5e0;
    }
    pbVar6 = *(byte **)(param_2 + 0x10);
    if ((bVar2 & 1) == 0) {
      pbVar6 = param_2 + 1;
    }
  }
  if (0xffffffffffffffef < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_50);
  }
  if (uVar1 < 0x17) {
    pbVar3 = (byte *)((ulong)&local_50 | 1);
    local_50 = CONCAT71(local_50._1_7_,(char)((int)uVar1 << 1));
    pbVar7 = pbVar3;
    if (uVar1 == 0) goto LAB_0079b6e4;
  }
  else {
    uVar10 = uVar1 + 0x10 & 0xfffffffffffffff0;
    local_40 = (byte *)FUN_0068b3fc(uVar10);
    local_50 = uVar10 | 1;
    uStack_48 = uVar1;
    pbVar7 = local_40;
  }
  pbVar9 = pbVar6;
  if ((0x1f < uVar1) && ((pbVar6 + uVar1 <= pbVar7 || (pbVar7 + uVar1 <= pbVar6)))) {
    uVar13 = uVar1 & 0xffffffffffffffe0;
    pbVar9 = pbVar6 + 0x10;
    pbVar3 = pbVar7 + uVar13;
    pbVar7 = pbVar7 + 0x10;
    uVar10 = uVar13;
    do {
      pbVar14 = pbVar9 + -8;
      uVar4 = *(undefined8 *)(pbVar9 + -0x10);
      uVar16 = *(undefined8 *)(pbVar9 + 8);
      uVar15 = *(undefined8 *)pbVar9;
      pbVar9 = pbVar9 + 0x20;
      uVar10 = uVar10 - 0x20;
      *(undefined8 *)(pbVar7 + -8) = *(undefined8 *)pbVar14;
      *(undefined8 *)(pbVar7 + -0x10) = uVar4;
      *(undefined8 *)(pbVar7 + 8) = uVar16;
      *(undefined8 *)pbVar7 = uVar15;
      pbVar7 = pbVar7 + 0x20;
    } while (uVar10 != 0);
    pbVar7 = pbVar3;
    pbVar9 = pbVar6 + uVar13;
    if (uVar1 == uVar13) goto LAB_0079b6e4;
  }
  do {
    pbVar14 = pbVar9 + 1;
    pbVar3 = pbVar7 + 1;
    *pbVar7 = *pbVar9;
    pbVar7 = pbVar3;
    pbVar9 = pbVar14;
  } while (pbVar6 + uVar1 != pbVar14);
LAB_0079b6e4:
  *pbVar3 = 0;
                    /* try { // try from 0079b6e8 to 0079b6f3 has its CatchHandler @ 0079b824 */
  FUN_006bc0d4(&local_50,2);
                    /* try { // try from 0079b6f4 to 0079b737 has its CatchHandler @ 0079b828 */
  uVar10 = FUN_0079af84(&local_50);
  uVar1 = (ulong)(*param_2 >> 1);
  pbVar7 = param_2 + 1;
  if ((*param_2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
    pbVar7 = *(byte **)(param_2 + 0x10);
  }
  if ((uVar10 & 1) == 0) {
    FUN_0083166c(param_1,pbVar7,uVar1);
  }
  else {
    FUN_0163c4bc(param_1,pbVar7);
  }
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
  return;
}


// ==== 007a4448  FUN_007a4448  size=460

undefined8 * FUN_007a4448(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  pvVar1 = (void *)param_1[0x15];
  if (pvVar1 != (void *)0x0) {
    param_1[0x16] = pvVar1;
    free(pvVar1);
    param_1[0x15] = 0;
    param_1[0x16] = 0;
    param_1[0x17] = 0;
  }
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  pvVar1 = (void *)param_1[0x18];
  if (pvVar1 != (void *)0x0) {
    param_1[0x19] = pvVar1;
    free(pvVar1);
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
  }
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  pvVar1 = (void *)param_1[0x1b];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1c] = pvVar1;
    free(pvVar1);
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
    param_1[0x1d] = 0;
  }
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  pvVar1 = (void *)param_1[0x1e];
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
  }
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  param_2[0x20] = 0;
  return param_1;
}


// ==== 007a4e30  _INIT_59  size=64

void _INIT_59(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999440;
  if ((*PTR_DAT_01999440 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999448);
    puVar2 = PTR_DAT_01999450;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007aabb4  FUN_007aabb4  size=56

undefined8 FUN_007aabb4(void)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_0140ffe0();
  FUN_01910b30();
                    /* try { // try from 007aabc8 to 007aabcf has its CatchHandler @ 007aabec */
  lVar2 = FUN_0140fef0(uVar1);
  uVar3 = *(undefined8 *)(lVar2 + 0x50);
  FUN_01910b6c(uVar1);
  return uVar3;
}


// ==== 007ab29c  FUN_007ab29c  size=20

void FUN_007ab29c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999490 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 007ab2b0  FUN_007ab2b0  size=40

void FUN_007ab2b0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01999490 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 007ab2d8  FUN_007ab2d8  size=144

void FUN_007ab2d8(long param_1)

{
  long lVar1;
  long *plVar2;
  void *pvVar3;
  
  pvVar3 = *(void **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = 0;
  if (pvVar3 != (void *)0x0) {
    if (*(void **)((long)pvVar3 + 8) != (void *)0x0) {
      free(*(void **)((long)pvVar3 + 8));
    }
    free(pvVar3);
  }
  pvVar3 = *(void **)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (pvVar3 != (void *)0x0) {
    if (*(void **)((long)pvVar3 + 8) != (void *)0x0) {
      free(*(void **)((long)pvVar3 + 8));
    }
    free(pvVar3);
  }
  plVar2 = *(long **)(param_1 + 0x20);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 007aeb04  _INIT_61  size=568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_61(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ushort local_28 [8];
  void *local_18;
  
  DAT_019b8f98 = 0;
  uRam00000000019b8fc8 = 0x7ff8000000000000;
  _DAT_019b8fc0 = 0x7ff8000000000000;
  uRam00000000019b8fd8 = 0x7ff8000000000000;
  _DAT_019b8fd0 = 0x7ff8000000000000;
  DAT_019b8fe0 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019994a0 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_019994a0), iVar2 != 0)) {
    local_28[0] = 0;
                    /* try { // try from 007aebe0 to 007aec03 has its CatchHandler @ 007aed6c */
    FUN_0068f828(PTR_DAT_019994a8,0x64d22857535309,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_019994a8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019994a0);
  }
  DAT_019b8fa0 = PTR_DAT_019994a8;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019994b8;
  if ((*PTR_DAT_019994b0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019994b0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x64d2285e0fe22e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 007aec78 to 007aec7f has its CatchHandler @ 007aed5c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019994b0);
    }
  }
  DAT_019b8fa8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019994c8;
  if ((*PTR_DAT_019994c0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019994c0);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x164d22850027719;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0xff000000ff;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007aecd0 to 007aecd7 has its CatchHandler @ 007aed4c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019994c0);
    }
  }
  DAT_019b8fb0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_019994d8;
  if ((*PTR_DAT_019994d0 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019994d0);
    if (iVar2 != 0) {
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined8 *)puVar1 = 0x164d2285917f839;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007aed24 to 007aed2b has its CatchHandler @ 007aed3c */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019994d0);
    }
  }
  DAT_019b8fb8 = puVar1;
  return;
}


// ==== 007aed94  _INIT_62  size=64

void _INIT_62(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019994e0;
  if ((*PTR_DAT_019994e0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019994e8);
    puVar2 = PTR_DAT_019994f0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007b2518  _INIT_63  size=920

void _INIT_63(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019b9138 = 0;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999500;
  if ((*PTR_DAT_019994f8 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_019994f8);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27da15c529;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x271000002710;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007b2674 to 007b267b has its CatchHandler @ 007b2910 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_019994f8);
    }
  }
  DAT_019b9140 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999510;
  if ((*PTR_DAT_01999508 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999508);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4014000000000000,8);
      *(undefined8 *)puVar1 = 0x2007a27d4b44a35;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007b26cc to 007b26d3 has its CatchHandler @ 007b2900 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999508);
    }
  }
  DAT_019b9148 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999520;
  if ((*PTR_DAT_01999518 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999518);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d9fdcb34;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x300000003;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007b2724 to 007b272b has its CatchHandler @ 007b28f0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999518);
    }
  }
  DAT_019b9150 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999530;
  if ((*PTR_DAT_01999528 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999528);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27d2286614;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3ff7333333333333;
      *(undefined8 *)(puVar1 + 0x10) = 0x3ff7333333333333;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007b2784 to 007b278b has its CatchHandler @ 007b28e0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999528);
    }
  }
  DAT_019b9158 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999540;
  if ((*PTR_DAT_01999538 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999538);
    if (iVar2 != 0) {
      auVar4 = NEON_fmov(0x4014000000000000,8);
      *(undefined8 *)puVar1 = 0x2007a27d4ba41e5;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(long *)(puVar1 + 0x18) = auVar4._8_8_;
      *(long *)(puVar1 + 0x10) = auVar4._0_8_;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007b27dc to 007b27e3 has its CatchHandler @ 007b28d0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999538);
    }
  }
  DAT_019b9160 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999550;
  if ((*PTR_DAT_01999548 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999548);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27d3e75ab7;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fb999999999999a;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fb999999999999a;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007b2840 to 007b2847 has its CatchHandler @ 007b28c0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999548);
    }
  }
  DAT_019b9168 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999560;
  if ((*PTR_DAT_01999558 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999558);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x1007a27d8c1b48e;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x600000006;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007b2898 to 007b289f has its CatchHandler @ 007b28b0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999558);
    }
  }
  DAT_019b9170 = puVar1;
  return;
}


// ==== 007b2928  _INIT_64  size=64

void _INIT_64(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999568;
  if ((*PTR_DAT_01999568 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999570);
    puVar2 = PTR_DAT_01999578;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007bc47c  FUN_007bc47c  size=104

void FUN_007bc47c(long param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long local_60;
  undefined *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uVar1 = *param_3;
  local_50 = *(undefined8 *)(param_1 + 0x20);
  local_40 = *(undefined8 *)(param_1 + 0x28);
  local_30 = *(undefined8 *)(param_1 + 0x30);
  puStack_58 = PTR_FUN_019995e0;
  uStack_48 = 0;
  uStack_38 = 0;
  uStack_28 = 0;
  local_60 = param_1;
  FUN_0068fde8(uVar1,"{} r3[{:f} {:f} {:f}]",0x15,0xaaaf,&local_60,0);
  *param_3 = uVar1;
  return;
}


// ==== 007bc4e4  FUN_007bc4e4  size=280

void FUN_007bc4e4(double *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_60 [3];
  undefined8 local_48;
  double local_40;
  undefined8 local_38;
  
  dVar5 = param_1[1];
  dVar4 = *param_1;
  dVar6 = param_1[2];
  dVar2 = param_1[3];
  dVar3 = dVar4 * dVar4 + dVar5 * dVar5 + dVar6 * dVar6;
  if (DAT_004188a8 <= dVar3) {
    if (DAT_00418830 <= ABS(dVar2)) {
      local_40 = atan(SQRT(dVar3) / dVar2);
      local_40 = local_40 + local_40;
    }
    else {
      local_40 = DAT_00418458;
      if (0.0 < dVar2) {
        local_40 = DAT_00417e90;
      }
    }
    local_40 = local_40 / SQRT(dVar3);
  }
  else {
    local_40 = 2.0 / dVar2 + (dVar3 * -0.6666666666666666) / (dVar2 * dVar2 * dVar2);
  }
  uVar1 = *param_3;
  local_60[0] = dVar4 * local_40;
  local_60[2] = dVar5 * local_40;
  local_40 = dVar6 * local_40;
  local_60[1] = 0.0;
  local_48 = 0;
  local_38 = 0;
  FUN_0068fde8(uVar1,"so3[{:1.6f} {:1.6f} {:1.6f}]",0x1c,0xaaa,local_60,0);
  *param_3 = uVar1;
  return;
}


// ==== 007bcbe8  FUN_007bcbe8  size=20

void FUN_007bcbe8(long param_1)

{
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x20));
  return;
}


// ==== 007bf09c  FUN_007bf09c  size=188

void FUN_007bf09c(ulong *param_1,byte *param_2,undefined4 param_3)

{
  size_t __n;
  byte *__src;
  bool bVar1;
  void *__dest;
  ulong uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  __src = *(byte **)(param_2 + 0x10);
  bVar1 = (*param_2 & 1) != 0;
  __n = (ulong)(*param_2 >> 1);
  if (bVar1) {
    __n = *(size_t *)(param_2 + 8);
  }
  if (!bVar1) {
    __src = param_2 + 1;
  }
  if (0xffffffffffffffef < __n + 1) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n + 1 < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_007bf12c;
  }
  else {
    uVar2 = __n + 0x11 & 0xfffffffffffffff0;
                    /* try { // try from 007bf104 to 007bf10b has its CatchHandler @ 007bf158 */
    __dest = (void *)FUN_0068b3fc(uVar2);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar2 | 1;
  }
  memcpy(__dest,__src,__n);
LAB_007bf12c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 007bf130 to 007bf157 has its CatchHandler @ 007bf158 */
  FUN_01912134(param_1,param_3);
  return;
}


// ==== 007bf174  FUN_007bf174  size=60

void FUN_007bf174(ulong *param_1)

{
  ulong uVar1;
  
  uVar1 = *param_1;
  if (uVar1 != 0) {
    if (((uVar1 & 1) == 0) && (*(code **)(uVar1 & 0xfffffffffffffffe) != (code *)0x0)) {
                    /* try { // try from 007bf198 to 007bf1a3 has its CatchHandler @ 007bf1b0 */
      (**(code **)(uVar1 & 0xfffffffffffffffe))(param_1 + 1,param_1 + 1,2);
    }
    *param_1 = 0;
  }
  return;
}


// ==== 007bf1b4  FUN_007bf1b4  size=4

void FUN_007bf1b4(void)

{
  return;
}


// ==== 007bfa44  FUN_007bfa44  size=40

void FUN_007bfa44(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_019340b0;
  puVar1[1] = uVar2;
  return;
}


// ==== 007bfa6c  FUN_007bfa6c  size=24

void FUN_007bfa6c(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_019340b0;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 007bfa84  FUN_007bfa84  size=20

void FUN_007bfa84(long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x007bfa94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(long **)(*(long *)(param_1 + 8) + 0xd8) + 0x68))();
  return;
}


// ==== 007c0280  _INIT_65  size=764

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_65(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ushort local_28 [8];
  void *local_18;
  
  DAT_019b9278 = 0;
  FUN_017c7f5c(0x19b9290);
  uRam00000000019b9288 = 0x7ff8000000000000;
  _DAT_019b9280 = 0x7ff8000000000000;
  uRam00000000019b92b8 = 0x7ff8000000000000;
  _DAT_019b92b0 = 0x7ff8000000000000;
  DAT_019b92c0 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01998170;
  if ((*PTR_DAT_01998168 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998168);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7a27dfe930d3;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 007c03e0 to 007c03e7 has its CatchHandler @ 007c05d8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01998168);
    }
  }
  DAT_019b92c8 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999650;
  if ((*PTR_DAT_01999648 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999648);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x2007a27df9800ae;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0x3fb1eb851eb851ec;
      *(undefined8 *)(puVar1 + 0x10) = 0x3fb1eb851eb851ec;
      *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007c0448 to 007c044f has its CatchHandler @ 007c05c8 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999648);
    }
  }
  DAT_019b92d0 = puVar1;
  DAT_019b92d8 = 0x10;
  DAT_019b92d9 = 0x676e696b63617254;
  DAT_019b92e1 = 0;
                    /* try { // try from 007c031c to 007c0367 has its CatchHandler @ 007c05ec */
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01997d58;
  if ((*PTR_DAT_01997e38 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01997e38);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x9c0d7fc7ba80c6;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 007c0498 to 007c049f has its CatchHandler @ 007c05b4 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01997e38);
    }
  }
  DAT_019b92f0 = puVar1;
  uVar3 = FUN_017732fc();
  puVar1 = PTR_DAT_01999660;
  if ((*PTR_DAT_01999658 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01999658);
    if (iVar2 != 0) {
      *(undefined8 *)puVar1 = 0x7d06c272e7015;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined2 *)(puVar1 + 0x10) = 0x101;
      puVar1[0x12] = 0;
                    /* try { // try from 007c04f0 to 007c04f7 has its CatchHandler @ 007c05a0 */
      FUN_017734ec(uVar3,puVar1);
      FUN_01921464(PTR_DAT_01999658);
    }
  }
  DAT_019b92f8 = puVar1;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01999668 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_01999668), iVar2 != 0)) {
    local_28[0] = 0;
                    /* try { // try from 007c0520 to 007c053f has its CatchHandler @ 007c057c */
    FUN_0068f828(PTR_DAT_01999670,0x7a27d610a16e,local_28,uVar3);
    if ((local_28[0] & 1) != 0) {
      free(local_18);
    }
    __cxa_atexit(PTR_FUN_019973b0,PTR_DAT_01999670,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01999668);
  }
  DAT_019b9300 = PTR_DAT_01999670;
  __cxa_atexit(FUN_007bcbe8,&DAT_019b92c8,&PTR_LOOP_0192cc20);
  return;
}


// ==== 007c0618  FUN_007c0618  size=88

void FUN_007c0618(void)

{
  int iVar1;
  
  if (((*PTR_DAT_01997ea0 & 1) == 0) && (iVar1 = FUN_0192134c(PTR_DAT_01997ea0), iVar1 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997ea8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997ea0);
    return;
  }
  return;
}


// ==== 007c0670  _INIT_67  size=184

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_67(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  char *pcVar7;
  
  DAT_019b9328 = 0;
  pcVar7 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_INVALID_REASON_FAILED_IK_003b193b._8_8_;
  uVar1 = s_INVALID_REASON_FAILED_IK_003b193b._0_8_;
  uRam00000000019b9338 = _UNK_0040fb98;
  _DAT_019b9330 = _DAT_0040fb90;
  DAT_019b9340 = pcVar7;
  *(undefined8 *)(pcVar7 + 0x10) = s_INVALID_REASON_FAILED_IK_003b193b._16_8_;
  *(undefined8 *)(pcVar7 + 8) = uVar2;
  *(undefined8 *)pcVar7 = uVar1;
  pcVar7[0x18] = '\0';
  puVar6 = PTR_FUN_019972b0;
  __cxa_atexit(PTR_FUN_019972b0,&DAT_019b9330,&PTR_LOOP_0192cc20);
  DAT_019b9360 = (char *)FUN_0068b3fc(0x30);
  uRam00000000019b9358 = _UNK_00413c98;
  _DAT_019b9350 = _DAT_00413c90;
  uVar5 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._16_8_;
  uVar4 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._8_8_;
  uVar3 = s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._0_8_;
  uVar1 = CONCAT17(s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16[0x1f],
                   s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._24_7_);
  uVar2 = CONCAT71(s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16._32_7_,
                   s_INVALID_REASON_PASSED_IK_BUT_LOS_003b1a16[0x1f]);
  DAT_019b9360[0x27] = '\0';
  *(undefined8 *)(DAT_019b9360 + 8) = uVar4;
  *(undefined8 *)DAT_019b9360 = uVar3;
  *(undefined8 *)(DAT_019b9360 + 0x18) = uVar1;
  *(undefined8 *)(DAT_019b9360 + 0x10) = uVar5;
  *(undefined8 *)(DAT_019b9360 + 0x1f) = uVar2;
  __cxa_atexit(puVar6,&DAT_019b9350,&PTR_LOOP_0192cc20);
  return;
}


// ==== 007c0728  _INIT_66  size=64

void _INIT_66(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999678;
  if ((*PTR_DAT_01999678 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999680);
    puVar2 = PTR_DAT_01999688;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007c0bc4  FUN_007c0bc4  size=496

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007c0bc4(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = 0xffffffff;
  uVar4 = _UNK_00415c78;
  uVar3 = _DAT_00415c70;
  uVar2 = _UNK_004137b8;
  uVar1 = _DAT_004137b0;
  *(undefined8 *)(param_1 + 2) = 0;
  param_1[0xe] = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  param_1[0x2e] = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 10) = uVar4;
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)(param_1 + 0x2a) = uVar4;
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(undefined8 *)(param_1 + 0x5b) = 0;
  *(undefined8 *)(param_1 + 0x59) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0xa4) = 0;
  param_1[0xa6] = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x62) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x66) = 0;
  *(undefined8 *)(param_1 + 0x6c) = 0;
  *(undefined8 *)(param_1 + 0x6a) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x6e) = 0;
  *(undefined8 *)(param_1 + 0x74) = 0;
  *(undefined8 *)(param_1 + 0x72) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x76) = 0;
  *(undefined8 *)(param_1 + 0x7c) = 0;
  *(undefined8 *)(param_1 + 0x7a) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x7e) = 0;
  auVar6 = NEON_fmov(0xbf800000,4);
  *(undefined8 *)(param_1 + 0x86) = 0;
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined8 *)(param_1 + 0x8a) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x8e) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined8 *)(param_1 + 0x92) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x96) = 0;
  *(undefined8 *)(param_1 + 0x94) = 0;
  *(undefined8 *)(param_1 + 0x9a) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x9e) = 0;
  *(undefined8 *)(param_1 + 0x9c) = 0;
  *(undefined1 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa9) = uVar2;
  *(undefined8 *)(param_1 + 0xa7) = uVar1;
  *(undefined8 *)(param_1 + 0x114) = 0xffffffffbf800000;
  uVar8 = NEON_fmov(0xbf800000,4);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xba) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xbe) = 0;
  *(undefined8 *)(param_1 + 0xbc) = 0;
  *(undefined8 *)(param_1 + 0xb2) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb6) = 0;
  *(undefined8 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xae) = 0;
  *(undefined8 *)(param_1 + 0xac) = 0;
  *(undefined8 *)(param_1 + 0xc6) = 0;
  *(undefined8 *)(param_1 + 0xc4) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined1 *)(param_1 + 0xcc) = 0;
  *(undefined8 *)(param_1 + 0xd2) = uVar4;
  *(undefined8 *)(param_1 + 0xd0) = uVar3;
  *(undefined8 *)(param_1 + 0xd4) = 0;
  param_1[0xd6] = 0;
  *(undefined8 *)(param_1 + 0xda) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xde) = 0;
  *(undefined8 *)(param_1 + 0xdc) = 0;
  *(undefined8 *)(param_1 + 0xe2) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xe6) = 0;
  *(undefined8 *)(param_1 + 0xe4) = 0;
  *(undefined8 *)(param_1 + 0xea) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xec) = 0;
  *(undefined8 *)(param_1 + 0xf4) = 0;
  *(undefined8 *)(param_1 + 0xf2) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xfa) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  uVar7 = auVar6._8_8_;
  *(undefined8 *)(param_1 + 0xfe) = uVar7;
  uVar5 = auVar6._0_8_;
  *(undefined8 *)(param_1 + 0xfc) = uVar5;
  *(undefined8 *)(param_1 + 0x102) = uVar7;
  *(undefined8 *)(param_1 + 0x100) = uVar5;
  *(undefined8 *)(param_1 + 0x106) = uVar7;
  *(undefined8 *)(param_1 + 0x104) = uVar5;
  *(undefined8 *)(param_1 + 0x10a) = uVar7;
  *(undefined8 *)(param_1 + 0x108) = uVar5;
  *(undefined8 *)(param_1 + 0x10e) = uVar7;
  *(undefined8 *)(param_1 + 0x10c) = uVar5;
  *(undefined8 *)(param_1 + 0x112) = uVar7;
  *(undefined8 *)(param_1 + 0x110) = uVar5;
  *(undefined8 *)(param_1 + 0x11a) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x116) = 0;
  *(undefined8 *)(param_1 + 0x11e) = uVar7;
  *(undefined8 *)(param_1 + 0x11c) = uVar5;
  *(undefined8 *)(param_1 + 0x122) = uVar7;
  *(undefined8 *)(param_1 + 0x120) = uVar5;
  *(undefined8 *)(param_1 + 0x126) = uVar7;
  *(undefined8 *)(param_1 + 0x124) = uVar5;
  *(undefined8 *)(param_1 + 0x128) = uVar8;
  *(undefined8 *)(param_1 + 0x164) = 0;
  param_1[0x166] = 0;
  *(undefined1 *)(param_1 + 0x160) = 0;
  *(undefined8 *)(param_1 + 0x15e) = 0;
  *(undefined8 *)(param_1 + 0x15c) = 0;
  *(undefined8 *)(param_1 + 0x15a) = 0;
  *(undefined8 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x156) = 0;
  *(undefined8 *)(param_1 + 0x154) = 0;
  *(undefined8 *)(param_1 + 0x169) = uVar2;
  *(undefined8 *)(param_1 + 0x167) = uVar1;
  *(undefined8 *)(param_1 + 0x16e) = uVar4;
  *(undefined8 *)(param_1 + 0x16c) = uVar3;
  *(undefined8 *)(param_1 + 0x170) = 0;
  param_1[0x172] = 0;
  param_1[0x19c] = 0;
  *(undefined8 *)(param_1 + 0x19a) = 0;
  *(undefined8 *)(param_1 + 0x198) = 0;
  *(undefined8 *)(param_1 + 0x196) = 0;
  *(undefined8 *)(param_1 + 0x194) = 0;
  *(undefined8 *)(param_1 + 0x192) = 0;
  *(undefined8 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x18e) = 0;
  *(undefined8 *)(param_1 + 0x18c) = 0;
  *(undefined8 *)(param_1 + 0x18a) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined8 *)(param_1 + 0x186) = 0;
  *(undefined8 *)(param_1 + 0x184) = 0;
  *(undefined8 *)(param_1 + 0x182) = 0;
  *(undefined8 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x17e) = 0;
  *(undefined8 *)(param_1 + 0x17c) = 0;
  *(undefined8 *)(param_1 + 0x17a) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined8 *)(param_1 + 0x1bc) = 0;
  *(undefined8 *)(param_1 + 0x1ba) = 0;
  *(undefined8 *)(param_1 + 0x1c0) = 0;
  *(undefined8 *)(param_1 + 0x1be) = 0;
  *(undefined8 *)(param_1 + 0x1b4) = 0;
  *(undefined8 *)(param_1 + 0x1b2) = 0;
  *(undefined8 *)(param_1 + 0x1b8) = 0;
  *(undefined8 *)(param_1 + 0x1b6) = 0;
  *(undefined8 *)(param_1 + 0x1ac) = 0;
  *(undefined8 *)(param_1 + 0x1aa) = 0;
  *(undefined8 *)(param_1 + 0x1b0) = 0;
  *(undefined8 *)(param_1 + 0x1ae) = 0;
  *(undefined8 *)(param_1 + 0x1a4) = 0;
  *(undefined8 *)(param_1 + 0x1a2) = 0;
  *(undefined8 *)(param_1 + 0x1a8) = 0;
  *(undefined8 *)(param_1 + 0x1a6) = 0;
  *(undefined8 *)(param_1 + 0x1a0) = 0;
  *(undefined8 *)(param_1 + 0x19e) = 0;
  *(undefined8 *)(param_1 + 300) = uVar7;
  *(undefined8 *)(param_1 + 0x12a) = uVar5;
  *(undefined8 *)(param_1 + 0x130) = uVar7;
  *(undefined8 *)(param_1 + 0x12e) = uVar5;
  *(undefined8 *)(param_1 + 0x134) = uVar7;
  *(undefined8 *)(param_1 + 0x132) = uVar5;
  *(undefined8 *)(param_1 + 0x138) = uVar7;
  *(undefined8 *)(param_1 + 0x136) = uVar5;
  *(undefined8 *)(param_1 + 0x13c) = uVar7;
  *(undefined8 *)(param_1 + 0x13a) = uVar5;
  *(undefined8 *)(param_1 + 0x140) = uVar7;
  *(undefined8 *)(param_1 + 0x13e) = uVar5;
  *(undefined8 *)(param_1 + 0x144) = uVar7;
  *(undefined8 *)(param_1 + 0x142) = uVar5;
  *(undefined8 *)(param_1 + 0x148) = uVar7;
  *(undefined8 *)(param_1 + 0x146) = uVar5;
  *(undefined8 *)(param_1 + 0x14c) = uVar7;
  *(undefined8 *)(param_1 + 0x14a) = uVar5;
  *(undefined8 *)(param_1 + 0x150) = uVar7;
  *(undefined8 *)(param_1 + 0x14e) = uVar5;
  *(undefined8 *)(param_1 + 0x152) = uVar8;
  *(undefined2 *)(param_1 + 4) = 0;
  return;
}


// ==== 007ca1d8  FUN_007ca1d8  size=48

void FUN_007ca1d8(char *param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 8);
  if (lVar1 != 0) {
    if (*param_1 == '\0') {
      FUN_00fd90b4();
      lVar1 = *(long *)(param_1 + 8);
    }
                    /* try { // try from 007ca1f8 to 007ca1fb has its CatchHandler @ 007ca208 */
    FUN_007ca3e4(lVar1);
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
  }
  return;
}


// ==== 007cf2b4  FUN_007cf2b4  size=500

undefined1  [16] FUN_007cf2b4(double *param_1)

{
  bool bVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double __x;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar10 = param_1[4];
  dVar3 = param_1[5];
  dVar11 = *param_1;
  dVar15 = param_1[1];
  dVar4 = param_1[7];
  dVar9 = param_1[8];
  dVar12 = param_1[6];
  dVar13 = param_1[2];
  dVar14 = param_1[3];
  dVar7 = (dVar13 - dVar12) * 0.5;
  dVar6 = (dVar4 - dVar3) * 0.5;
  __x = (dVar11 + dVar10 + dVar9 + -1.0) * 0.5;
  dVar5 = (dVar14 - dVar15) * 0.5;
  dVar8 = SQRT(dVar7 * dVar7 + dVar6 * dVar6 + dVar5 * dVar5);
  if (__x <= DAT_00418c20) {
    if (__x <= DAT_00418af8) {
      dVar8 = asin(dVar8);
      dVar11 = dVar11 - __x;
      dVar10 = dVar10 - __x;
      dVar9 = dVar9 - __x;
      if ((dVar11 * dVar11 <= dVar10 * dVar10) || (dVar11 * dVar11 <= dVar9 * dVar9)) {
        if (dVar10 * dVar10 <= dVar9 * dVar9) {
          dVar11 = (dVar13 + dVar12) * 0.5;
          dVar10 = (dVar4 + dVar3) * 0.5;
        }
        else {
          dVar11 = (dVar14 + dVar15) * 0.5;
          dVar9 = (dVar4 + dVar3) * 0.5;
        }
      }
      else {
        dVar10 = (dVar14 + dVar15) * 0.5;
        dVar9 = (dVar13 + dVar12) * 0.5;
      }
      bVar1 = 0.0 <= dVar7 * dVar10 + dVar11 * dVar6 + dVar9 * dVar5;
      dVar3 = -dVar10;
      if (bVar1) {
        dVar3 = dVar10;
      }
      dVar10 = -dVar11;
      if (bVar1) {
        dVar10 = dVar11;
      }
      dVar11 = -dVar9;
      if (bVar1) {
        dVar11 = dVar9;
      }
      dVar6 = (DAT_00417e90 - dVar8) *
              dVar10 * (1.0 / SQRT(dVar3 * dVar3 + dVar10 * dVar10 + dVar11 * dVar11));
      goto LAB_007cf480;
    }
    dVar10 = acos(__x);
  }
  else {
    if (dVar8 <= 0.0) goto LAB_007cf480;
    dVar10 = asin(dVar8);
  }
  dVar6 = dVar6 * (dVar10 / dVar8);
LAB_007cf480:
  auVar2._8_8_ = 0;
  auVar2._0_8_ = dVar6;
  return auVar2;
}


// ==== 007cf4a8  _INIT_68  size=52

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_68(void)

{
  DAT_019b9374 = 0;
  uRam00000000019b9388 = 0x7ff8000000000000;
  _DAT_019b9380 = 0x7ff8000000000000;
  uRam00000000019b9398 = 0x7ff8000000000000;
  _DAT_019b9390 = 0x7ff8000000000000;
  DAT_019b93a0 = 0x7ff8000000000000;
  FUN_017c7f5c(0x19b93a8);
  return;
}


// ==== 007cf4dc  _INIT_69  size=64

void _INIT_69(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_01999758;
  if ((*PTR_DAT_01999758 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_01999760);
    puVar2 = PTR_DAT_01999768;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007e8308  _INIT_70  size=436

void _INIT_70(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019b9428 = 0;
  uVar3 = FUN_017732fc();
  if ((*PTR_DAT_01998218 & 1) == 0) {
    iVar2 = FUN_0192134c(PTR_DAT_01998218);
    puVar1 = PTR_DAT_01998220;
    if (iVar2 != 0) {
      *(undefined8 *)PTR_DAT_01998220 = 0x1007a27d77b2aa4;
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0x600000006;
      *(undefined4 *)(puVar1 + 0x18) = 0;
                    /* try { // try from 007e83b8 to 007e83bf has its CatchHandler @ 007e84ec */
      FUN_017734ec(uVar3);
      FUN_01921464(PTR_DAT_01998218);
    }
  }
  DAT_019b9458 = PTR_DAT_01998220;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019978a8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019978a8), puVar1 = PTR_DAT_019978b0, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_019978b0 = 0x7a27dadcae64;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 007e8408 to 007e840f has its CatchHandler @ 007e84dc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019978a8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019998d8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019998d8), puVar1 = PTR_DAT_019997a0, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x4010000000000000,8);
    *(undefined8 *)PTR_DAT_019997a0 = 0x2007a27d137e2f4;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 007e845c to 007e8463 has its CatchHandler @ 007e84cc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019998d8);
  }
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_019975f8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_019975f8), puVar1 = PTR_DAT_01997600, iVar2 != 0)) {
    *(undefined8 *)PTR_DAT_01997600 = 0x7a27d58191d2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined4 *)(puVar1 + 0xf) = 0;
                    /* try { // try from 007e84a4 to 007e84ab has its CatchHandler @ 007e84bc */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_019975f8);
    return;
  }
  return;
}


// ==== 007e8504  _INIT_71  size=64

void _INIT_71(void)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  
  puVar1 = PTR_DAT_019998e0;
  if ((*PTR_DAT_019998e0 & 1) == 0) {
    bVar3 = FUN_01804758(PTR_PTR_019998e8);
    puVar2 = PTR_DAT_019998f0;
    *(undefined8 *)puVar1 = 1;
    *puVar2 = bVar3 & 1;
  }
  return;
}


// ==== 007f3554  FUN_007f3554  size=400

void FUN_007f3554(undefined8 *param_1,ulong param_2)

{
  size_t __n;
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  void *__src;
  size_t sVar4;
  void *pvVar5;
  
  pvVar5 = (void *)param_1[1];
  if ((ulong)((param_1[2] - (long)pvVar5 >> 3) * -0x3333333333333333) < param_2) {
    __src = (void *)*param_1;
    sVar4 = (long)pvVar5 - (long)__src;
    uVar1 = ((long)sVar4 >> 3) * -0x3333333333333333 + param_2;
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = param_1[2] - (long)__src >> 3;
    uVar3 = lVar2 * -0x6666666666666666;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0x333333333333332 < (ulong)(lVar2 * -0x3333333333333333)) {
      uVar1 = 0x666666666666666;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0x28);
    }
    pvVar5 = (void *)(lVar2 + ((long)sVar4 >> 3) * 8);
    __n = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
    memset(pvVar5,0,__n);
    if (0 < (long)sVar4) {
      memcpy((void *)((long)pvVar5 - sVar4),__src,sVar4);
    }
    *param_1 = (void *)((long)pvVar5 - sVar4);
    param_1[1] = (long)pvVar5 + __n;
    param_1[2] = lVar2 + uVar1 * 0x28;
    if (__src != (void *)0x0) {
      free(__src);
      return;
    }
  }
  else {
    if (param_2 != 0) {
      sVar4 = ((param_2 * 0x28 - 0x28) / 0x28) * 0x28 + 0x28;
      memset(pvVar5,0,sVar4);
      pvVar5 = (void *)((long)pvVar5 + sVar4);
    }
    param_1[1] = pvVar5;
  }
  return;
}


// ==== 007f4ab0  FUN_007f4ab0  size=16

int FUN_007f4ab0(pthread_mutex_t *param_1)

{
  int iVar1;
  
                    /* try { // try from 007f4ab4 to 007f4ab7 has its CatchHandler @ 007f4ac0 */
  iVar1 = pthread_mutex_destroy(param_1);
  return iVar1;
}


// ==== 0081a8a0  FUN_0081a8a0  size=432

void FUN_0081a8a0(long param_1,long param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  byte *pbVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  int iVar21;
  undefined8 uVar22;
  int iVar23;
  int iVar24;
  undefined8 uVar25;
  int iVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  
  if ((param_8 != 0) && (param_4 != 0)) {
    uVar2 = param_3 & 0xff;
    uVar3 = ~param_3 & 0xff;
    uVar1 = (ulong)(param_4 - 1U) + 1;
    iVar8 = 0;
    pbVar5 = (byte *)(param_1 + (ulong)((param_5 + param_4) * param_7));
    pbVar6 = (byte *)(param_2 + (ulong)((param_6 + param_4) * param_7));
    uVar10 = uVar1 & 0x1fffffff0;
    do {
      if ((param_4 - 1U < 0xf) || ((pbVar6 < pbVar5 + uVar1 && (pbVar5 < pbVar6 + uVar1)))) {
        iVar9 = 0;
        pbVar11 = pbVar6;
        pbVar12 = pbVar5;
LAB_0081a938:
        iVar9 = param_4 - iVar9;
        pbVar5 = pbVar11;
        pbVar6 = pbVar12;
        do {
          pbVar12 = pbVar6 + 1;
          iVar9 = iVar9 + -1;
          iVar4 = *pbVar5 * uVar2 + *pbVar6 * uVar3;
          pbVar11 = pbVar5 + 1;
          *pbVar5 = (byte)(iVar4 + (iVar4 + 0x7fU >> 8) + 0x80 >> 8);
          pbVar5 = pbVar11;
          pbVar6 = pbVar12;
        } while (iVar9 != 0);
      }
      else {
        pbVar12 = pbVar5 + uVar10;
        pbVar11 = pbVar6 + uVar10;
        uVar7 = uVar10;
        do {
          uVar25 = *(undefined8 *)(pbVar6 + 8);
          uVar22 = *(undefined8 *)pbVar6;
          uVar28 = *(undefined8 *)(pbVar5 + 8);
          uVar27 = *(undefined8 *)pbVar5;
          uVar7 = uVar7 - 0x10;
          bVar13 = (byte)((ulong)uVar22 >> 8);
          bVar17 = (byte)((ulong)uVar22 >> 0x28);
          bVar14 = (byte)((ulong)uVar25 >> 8);
          bVar18 = (byte)((ulong)uVar25 >> 0x28);
          bVar15 = (byte)((ulong)uVar27 >> 8);
          bVar19 = (byte)((ulong)uVar27 >> 0x28);
          bVar16 = (byte)((ulong)uVar28 >> 8);
          bVar20 = (byte)((ulong)uVar28 >> 0x28);
          iVar31 = uVar2 * (CONCAT12(bVar13,(ushort)(byte)uVar22) & 0xffff) +
                   uVar3 * (CONCAT12(bVar15,(ushort)(byte)uVar27) & 0xffff);
          iVar32 = uVar2 * bVar13 + uVar3 * bVar15;
          iVar33 = uVar2 * (byte)((ulong)uVar22 >> 0x10) + uVar3 * (byte)((ulong)uVar27 >> 0x10);
          iVar34 = uVar2 * (byte)((ulong)uVar22 >> 0x18) + uVar3 * (byte)((ulong)uVar27 >> 0x18);
          iVar9 = uVar2 * (CONCAT12(bVar17,(ushort)(byte)((ulong)uVar22 >> 0x20)) & 0xffff) +
                  uVar3 * (CONCAT12(bVar19,(ushort)(byte)((ulong)uVar27 >> 0x20)) & 0xffff);
          iVar4 = uVar2 * bVar17 + uVar3 * bVar19;
          iVar29 = uVar2 * (byte)((ulong)uVar22 >> 0x30) + uVar3 * (byte)((ulong)uVar27 >> 0x30);
          iVar30 = uVar2 * (byte)((ulong)uVar22 >> 0x38) + uVar3 * (byte)((ulong)uVar27 >> 0x38);
          iVar35 = uVar2 * ((CONCAT12(bVar14,(short)uVar25) & 0xff00ff) & 0xffff) +
                   uVar3 * ((CONCAT12(bVar16,(short)uVar28) & 0xff00ff) & 0xffff);
          iVar36 = uVar2 * bVar14 + uVar3 * bVar16;
          iVar37 = uVar2 * (byte)((ulong)uVar25 >> 0x10) + uVar3 * (byte)((ulong)uVar28 >> 0x10);
          iVar38 = uVar2 * (byte)((ulong)uVar25 >> 0x18) + uVar3 * (byte)((ulong)uVar28 >> 0x18);
          iVar21 = uVar2 * (CONCAT12(bVar18,(ushort)(byte)((ulong)uVar25 >> 0x20)) & 0xffff) +
                   uVar3 * (CONCAT12(bVar20,(ushort)(byte)((ulong)uVar28 >> 0x20)) & 0xffff);
          iVar23 = uVar2 * bVar18 + uVar3 * bVar20;
          iVar24 = uVar2 * (byte)((ulong)uVar25 >> 0x30) + uVar3 * (byte)((ulong)uVar28 >> 0x30);
          iVar26 = uVar2 * (byte)((ulong)uVar25 >> 0x38) + uVar3 * (byte)((ulong)uVar28 >> 0x38);
          *(ulong *)(pbVar6 + 8) =
               CONCAT17((char)((ushort)((short)iVar26 + (short)((uint)(iVar26 + 0x7f) >> 8) + 0x80)
                              >> 8),
                        CONCAT16((char)((ushort)((short)iVar24 + (short)((uint)(iVar24 + 0x7f) >> 8)
                                                + 0x80) >> 8),
                                 CONCAT15((char)((ushort)((short)iVar23 +
                                                          (short)((uint)(iVar23 + 0x7f) >> 8) + 0x80
                                                         ) >> 8),
                                          CONCAT14((char)((ushort)((short)iVar21 +
                                                                   (short)((uint)(iVar21 + 0x7f) >>
                                                                          8) + 0x80) >> 8),
                                                   CONCAT13((char)((ushort)((short)iVar38 +
                                                                            (short)((uint)(iVar38 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT12((char)((ushort)((short)iVar37 +
                                                                           (short)((uint)(iVar37 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT11((char)((ushort)((short)iVar36 +
                                                                           (short)((uint)(iVar36 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  (char)((ushort)((short)iVar35 +
                                                                  (short)((uint)(iVar35 + 0x7f) >> 8
                                                                         ) + 0x80) >> 8))))))));
          *(ulong *)pbVar6 =
               CONCAT17((char)((ushort)((short)iVar30 + (short)((uint)(iVar30 + 0x7f) >> 8) + 0x80)
                              >> 8),
                        CONCAT16((char)((ushort)((short)iVar29 + (short)((uint)(iVar29 + 0x7f) >> 8)
                                                + 0x80) >> 8),
                                 CONCAT15((char)((ushort)((short)iVar4 +
                                                          (short)((uint)(iVar4 + 0x7f) >> 8) + 0x80)
                                                >> 8),
                                          CONCAT14((char)((ushort)((short)iVar9 +
                                                                   (short)((uint)(iVar9 + 0x7f) >> 8
                                                                          ) + 0x80) >> 8),
                                                   CONCAT13((char)((ushort)((short)iVar34 +
                                                                            (short)((uint)(iVar34 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT12((char)((ushort)((short)iVar33 +
                                                                           (short)((uint)(iVar33 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  CONCAT11((char)((ushort)((short)iVar32 +
                                                                           (short)((uint)(iVar32 + 
                                                  0x7f) >> 8) + 0x80) >> 8),
                                                  (char)((ushort)((short)iVar31 +
                                                                  (short)((uint)(iVar31 + 0x7f) >> 8
                                                                         ) + 0x80) >> 8))))))));
          pbVar5 = pbVar5 + 0x10;
          pbVar6 = pbVar6 + 0x10;
        } while (uVar7 != 0);
        iVar9 = (int)uVar10;
        if (uVar1 != uVar10) goto LAB_0081a938;
      }
      iVar8 = iVar8 + 1;
      pbVar5 = pbVar12 + param_5;
      pbVar6 = pbVar11 + param_6;
    } while (iVar8 != param_8);
  }
  return;
}


// ==== 0081ac18  FUN_0081ac18  size=668

void FUN_0081ac18(long param_1,long param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  ulong uVar54;
  int iVar55;
  int iVar56;
  ulong uVar57;
  byte bVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  int iVar67;
  int iVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  int iVar74;
  int iVar75;
  int iVar76;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  
  if ((param_8 != 0) && (param_4 != 0)) {
    uVar6 = param_4 - 1;
    uVar1 = (ulong)uVar6 + 1;
    uVar3 = param_3 & 0xff;
    uVar4 = ~param_3 & 0xff;
    uVar57 = uVar1 & 0x1fffffff0;
    iVar55 = 0;
    lVar2 = (ulong)uVar6 * 2 + 2;
    pbVar50 = (byte *)(param_1 + (ulong)((param_4 * 2 + param_5) * param_7));
    pbVar51 = (byte *)(param_2 + (ulong)((param_4 * 2 + param_6) * param_7));
    do {
      if ((uVar6 < 0xf) || ((pbVar51 < pbVar50 + lVar2 && (pbVar50 < pbVar51 + lVar2)))) {
        iVar56 = 0;
        pbVar52 = pbVar51;
        pbVar53 = pbVar50;
LAB_0081acc0:
        iVar56 = param_4 - iVar56;
        do {
          iVar56 = iVar56 + -1;
          iVar5 = *pbVar52 * uVar3 + *pbVar53 * uVar4;
          *pbVar52 = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          pbVar50 = pbVar53 + 1;
          pbVar53 = pbVar53 + 2;
          iVar5 = pbVar52[1] * uVar3 + *pbVar50 * uVar4;
          pbVar52[1] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          pbVar52 = pbVar52 + 2;
        } while (iVar56 != 0);
      }
      else {
        pbVar53 = pbVar50 + uVar57 * 2;
        pbVar52 = pbVar51 + uVar57 * 2;
        uVar54 = uVar57;
        do {
          bVar58 = *pbVar50;
          pbVar19 = pbVar50 + 1;
          pbVar20 = pbVar50 + 2;
          pbVar21 = pbVar50 + 3;
          pbVar22 = pbVar50 + 4;
          pbVar23 = pbVar50 + 5;
          pbVar24 = pbVar50 + 6;
          pbVar25 = pbVar50 + 7;
          pbVar26 = pbVar50 + 8;
          pbVar27 = pbVar50 + 9;
          pbVar28 = pbVar50 + 10;
          pbVar29 = pbVar50 + 0xb;
          pbVar30 = pbVar50 + 0xc;
          pbVar31 = pbVar50 + 0xd;
          pbVar32 = pbVar50 + 0xe;
          pbVar33 = pbVar50 + 0xf;
          pbVar34 = pbVar50 + 0x10;
          pbVar35 = pbVar50 + 0x11;
          pbVar36 = pbVar50 + 0x12;
          pbVar37 = pbVar50 + 0x13;
          pbVar38 = pbVar50 + 0x14;
          pbVar39 = pbVar50 + 0x15;
          pbVar40 = pbVar50 + 0x16;
          pbVar41 = pbVar50 + 0x17;
          pbVar42 = pbVar50 + 0x18;
          pbVar43 = pbVar50 + 0x19;
          pbVar44 = pbVar50 + 0x1a;
          pbVar45 = pbVar50 + 0x1b;
          pbVar46 = pbVar50 + 0x1c;
          pbVar47 = pbVar50 + 0x1d;
          pbVar48 = pbVar50 + 0x1e;
          pbVar49 = pbVar50 + 0x1f;
          pbVar50 = pbVar50 + 0x20;
          uVar54 = uVar54 - 0x10;
          iVar56 = uVar3 * (CONCAT12(pbVar51[2],(ushort)*pbVar51) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar20,(ushort)bVar58) & 0xffff);
          iVar5 = uVar3 * pbVar51[2] + uVar4 * *pbVar20;
          iVar59 = uVar3 * pbVar51[4] + uVar4 * *pbVar22;
          iVar60 = uVar3 * pbVar51[6] + uVar4 * *pbVar24;
          iVar7 = uVar3 * (CONCAT12(pbVar51[10],(ushort)pbVar51[8]) & 0xffff) +
                  uVar4 * (CONCAT12(*pbVar28,(ushort)*pbVar26) & 0xffff);
          iVar8 = uVar3 * pbVar51[10] + uVar4 * *pbVar28;
          iVar61 = uVar3 * pbVar51[0xc] + uVar4 * *pbVar30;
          iVar62 = uVar3 * pbVar51[0xe] + uVar4 * *pbVar32;
          iVar69 = uVar3 * (CONCAT12(pbVar51[0x12],(ushort)pbVar51[0x10]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar36,(ushort)*pbVar34) & 0xffff);
          iVar70 = uVar3 * pbVar51[0x12] + uVar4 * *pbVar36;
          iVar71 = uVar3 * pbVar51[0x14] + uVar4 * *pbVar38;
          iVar72 = uVar3 * pbVar51[0x16] + uVar4 * *pbVar40;
          iVar9 = uVar3 * (CONCAT12(pbVar51[0x1a],(ushort)pbVar51[0x18]) & 0xffff) +
                  uVar4 * (CONCAT12(*pbVar44,(ushort)*pbVar42) & 0xffff);
          iVar10 = uVar3 * pbVar51[0x1a] + uVar4 * *pbVar44;
          iVar63 = uVar3 * pbVar51[0x1c] + uVar4 * *pbVar46;
          iVar64 = uVar3 * pbVar51[0x1e] + uVar4 * *pbVar48;
          iVar73 = uVar3 * (CONCAT12(pbVar51[3],(ushort)pbVar51[1]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar21,(ushort)*pbVar19) & 0xffff);
          iVar74 = uVar3 * pbVar51[3] + uVar4 * *pbVar21;
          iVar75 = uVar3 * pbVar51[5] + uVar4 * *pbVar23;
          iVar76 = uVar3 * pbVar51[7] + uVar4 * *pbVar25;
          iVar13 = uVar3 * (CONCAT12(pbVar51[0x13],(ushort)pbVar51[0x11]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar37,(ushort)*pbVar35) & 0xffff);
          iVar14 = uVar3 * pbVar51[0x13] + uVar4 * *pbVar37;
          iVar67 = uVar3 * pbVar51[0x15] + uVar4 * *pbVar39;
          iVar68 = uVar3 * pbVar51[0x17] + uVar4 * *pbVar41;
          iVar15 = uVar3 * (CONCAT12(pbVar51[0xb],(ushort)pbVar51[9]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar29,(ushort)*pbVar27) & 0xffff);
          iVar16 = uVar3 * pbVar51[0xb] + uVar4 * *pbVar29;
          iVar17 = uVar3 * pbVar51[0xd] + uVar4 * *pbVar31;
          iVar18 = uVar3 * pbVar51[0xf] + uVar4 * *pbVar33;
          iVar11 = uVar3 * (CONCAT12(pbVar51[0x1b],(ushort)pbVar51[0x19]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar45,(ushort)*pbVar43) & 0xffff);
          iVar12 = uVar3 * pbVar51[0x1b] + uVar4 * *pbVar45;
          iVar65 = uVar3 * pbVar51[0x1d] + uVar4 * *pbVar47;
          iVar66 = uVar3 * pbVar51[0x1f] + uVar4 * *pbVar49;
          *pbVar51 = (byte)((ushort)((short)iVar56 + (short)((uint)(iVar56 + 0x7f) >> 8) + 0x80) >>
                           8);
          pbVar51[1] = (byte)((ushort)((short)iVar73 + (short)((uint)(iVar73 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar51[2] = (byte)((ushort)((short)iVar5 + (short)((uint)(iVar5 + 0x7f) >> 8) + 0x80) >>
                             8);
          pbVar51[3] = (byte)((ushort)((short)iVar74 + (short)((uint)(iVar74 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar51[4] = (byte)((ushort)((short)iVar59 + (short)((uint)(iVar59 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar51[5] = (byte)((ushort)((short)iVar75 + (short)((uint)(iVar75 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar51[6] = (byte)((ushort)((short)iVar60 + (short)((uint)(iVar60 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar51[7] = (byte)((ushort)((short)iVar76 + (short)((uint)(iVar76 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar51[8] = (byte)((ushort)((short)iVar7 + (short)((uint)(iVar7 + 0x7f) >> 8) + 0x80) >>
                             8);
          pbVar51[9] = (byte)((ushort)((short)iVar15 + (short)((uint)(iVar15 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar51[10] = (byte)((ushort)((short)iVar8 + (short)((uint)(iVar8 + 0x7f) >> 8) + 0x80) >>
                              8);
          pbVar51[0xb] = (byte)((ushort)((short)iVar16 + (short)((uint)(iVar16 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar51[0xc] = (byte)((ushort)((short)iVar61 + (short)((uint)(iVar61 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar51[0xd] = (byte)((ushort)((short)iVar17 + (short)((uint)(iVar17 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar51[0xe] = (byte)((ushort)((short)iVar62 + (short)((uint)(iVar62 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar51[0xf] = (byte)((ushort)((short)iVar18 + (short)((uint)(iVar18 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar51[0x10] =
               (byte)((ushort)((short)iVar69 + (short)((uint)(iVar69 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x11] =
               (byte)((ushort)((short)iVar13 + (short)((uint)(iVar13 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x12] =
               (byte)((ushort)((short)iVar70 + (short)((uint)(iVar70 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x13] =
               (byte)((ushort)((short)iVar14 + (short)((uint)(iVar14 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x14] =
               (byte)((ushort)((short)iVar71 + (short)((uint)(iVar71 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x15] =
               (byte)((ushort)((short)iVar67 + (short)((uint)(iVar67 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x16] =
               (byte)((ushort)((short)iVar72 + (short)((uint)(iVar72 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x17] =
               (byte)((ushort)((short)iVar68 + (short)((uint)(iVar68 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x18] =
               (byte)((ushort)((short)iVar9 + (short)((uint)(iVar9 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x19] =
               (byte)((ushort)((short)iVar11 + (short)((uint)(iVar11 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x1a] =
               (byte)((ushort)((short)iVar10 + (short)((uint)(iVar10 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x1b] =
               (byte)((ushort)((short)iVar12 + (short)((uint)(iVar12 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x1c] =
               (byte)((ushort)((short)iVar63 + (short)((uint)(iVar63 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x1d] =
               (byte)((ushort)((short)iVar65 + (short)((uint)(iVar65 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x1e] =
               (byte)((ushort)((short)iVar64 + (short)((uint)(iVar64 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51[0x1f] =
               (byte)((ushort)((short)iVar66 + (short)((uint)(iVar66 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar51 = pbVar51 + 0x20;
        } while (uVar54 != 0);
        iVar56 = (int)uVar57;
        if (uVar1 != uVar57) goto LAB_0081acc0;
      }
      iVar55 = iVar55 + 1;
      pbVar50 = pbVar53 + param_5;
      pbVar51 = pbVar52 + param_6;
    } while (iVar55 != param_8);
  }
  return;
}


// ==== 0081aeb4  FUN_0081aeb4  size=880

void FUN_0081aeb4(long param_1,long param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  byte *pbVar29;
  byte *pbVar77;
  byte *pbVar78;
  byte *pbVar79;
  ulong uVar80;
  int iVar81;
  int iVar82;
  ulong uVar83;
  byte bVar84;
  int iVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  int iVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  int iVar99;
  int iVar100;
  int iVar101;
  int iVar102;
  int iVar103;
  int iVar104;
  int iVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar61;
  byte *pbVar62;
  byte *pbVar63;
  byte *pbVar64;
  byte *pbVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar69;
  byte *pbVar70;
  byte *pbVar71;
  byte *pbVar72;
  byte *pbVar73;
  byte *pbVar74;
  byte *pbVar75;
  byte *pbVar76;
  
  if ((param_8 != 0) && (param_4 != 0)) {
    uVar6 = param_4 - 1;
    uVar1 = (ulong)uVar6 + 1;
    uVar3 = param_3 & 0xff;
    uVar4 = ~param_3 & 0xff;
    uVar83 = uVar1 & 0x1fffffff0;
    iVar81 = 0;
    lVar2 = (ulong)uVar6 * 3 + 3;
    pbVar76 = (byte *)(param_1 + (ulong)((param_4 * 3 + param_5) * param_7));
    pbVar77 = (byte *)(param_2 + (ulong)((param_4 * 3 + param_6) * param_7));
    do {
      if ((uVar6 < 0xf) || ((pbVar77 < pbVar76 + lVar2 && (pbVar76 < pbVar77 + lVar2)))) {
        iVar82 = 0;
        pbVar78 = pbVar77;
        pbVar79 = pbVar76;
LAB_0081af5c:
        iVar82 = param_4 - iVar82;
        do {
          iVar82 = iVar82 + -1;
          iVar5 = *pbVar78 * uVar3 + *pbVar79 * uVar4;
          *pbVar78 = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          iVar5 = pbVar78[1] * uVar3 + pbVar79[1] * uVar4;
          pbVar78[1] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          pbVar76 = pbVar79 + 2;
          pbVar79 = pbVar79 + 3;
          iVar5 = pbVar78[2] * uVar3 + *pbVar76 * uVar4;
          pbVar78[2] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          pbVar78 = pbVar78 + 3;
        } while (iVar82 != 0);
      }
      else {
        pbVar79 = pbVar76 + uVar83 * 3;
        pbVar78 = pbVar77 + uVar83 * 3;
        uVar80 = uVar83;
        do {
          bVar84 = *pbVar76;
          pbVar29 = pbVar76 + 1;
          pbVar30 = pbVar76 + 2;
          pbVar31 = pbVar76 + 3;
          pbVar32 = pbVar76 + 4;
          pbVar33 = pbVar76 + 5;
          pbVar34 = pbVar76 + 6;
          pbVar35 = pbVar76 + 7;
          pbVar36 = pbVar76 + 8;
          pbVar37 = pbVar76 + 9;
          pbVar38 = pbVar76 + 10;
          pbVar39 = pbVar76 + 0xb;
          pbVar40 = pbVar76 + 0xc;
          pbVar41 = pbVar76 + 0xd;
          pbVar42 = pbVar76 + 0xe;
          pbVar43 = pbVar76 + 0xf;
          pbVar44 = pbVar76 + 0x10;
          pbVar45 = pbVar76 + 0x11;
          pbVar46 = pbVar76 + 0x12;
          pbVar47 = pbVar76 + 0x13;
          pbVar48 = pbVar76 + 0x14;
          pbVar49 = pbVar76 + 0x15;
          pbVar50 = pbVar76 + 0x16;
          pbVar51 = pbVar76 + 0x17;
          pbVar52 = pbVar76 + 0x18;
          pbVar53 = pbVar76 + 0x19;
          pbVar54 = pbVar76 + 0x1a;
          pbVar55 = pbVar76 + 0x1b;
          pbVar56 = pbVar76 + 0x1c;
          pbVar57 = pbVar76 + 0x1d;
          pbVar58 = pbVar76 + 0x1e;
          pbVar59 = pbVar76 + 0x1f;
          pbVar60 = pbVar76 + 0x20;
          pbVar61 = pbVar76 + 0x21;
          pbVar62 = pbVar76 + 0x22;
          pbVar63 = pbVar76 + 0x23;
          pbVar64 = pbVar76 + 0x24;
          pbVar65 = pbVar76 + 0x25;
          pbVar66 = pbVar76 + 0x26;
          pbVar67 = pbVar76 + 0x27;
          pbVar68 = pbVar76 + 0x28;
          pbVar69 = pbVar76 + 0x29;
          pbVar70 = pbVar76 + 0x2a;
          pbVar71 = pbVar76 + 0x2b;
          pbVar72 = pbVar76 + 0x2c;
          pbVar73 = pbVar76 + 0x2d;
          pbVar74 = pbVar76 + 0x2e;
          pbVar75 = pbVar76 + 0x2f;
          pbVar76 = pbVar76 + 0x30;
          uVar80 = uVar80 - 0x10;
          iVar82 = uVar3 * (CONCAT12(pbVar77[3],(ushort)*pbVar77) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar31,(ushort)bVar84) & 0xffff);
          iVar5 = uVar3 * pbVar77[3] + uVar4 * *pbVar31;
          iVar85 = uVar3 * pbVar77[6] + uVar4 * *pbVar34;
          iVar86 = uVar3 * pbVar77[9] + uVar4 * *pbVar37;
          iVar7 = uVar3 * (CONCAT12(pbVar77[0xf],(ushort)pbVar77[0xc]) & 0xffff) +
                  uVar4 * (CONCAT12(*pbVar43,(ushort)*pbVar40) & 0xffff);
          iVar8 = uVar3 * pbVar77[0xf] + uVar4 * *pbVar43;
          iVar87 = uVar3 * pbVar77[0x12] + uVar4 * *pbVar46;
          iVar88 = uVar3 * pbVar77[0x15] + uVar4 * *pbVar49;
          iVar11 = uVar3 * (CONCAT12(pbVar77[0x27],(ushort)pbVar77[0x24]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar67,(ushort)*pbVar64) & 0xffff);
          iVar12 = uVar3 * pbVar77[0x27] + uVar4 * *pbVar67;
          iVar91 = uVar3 * pbVar77[0x2a] + uVar4 * *pbVar70;
          iVar92 = uVar3 * pbVar77[0x2d] + uVar4 * *pbVar73;
          iVar9 = uVar3 * (CONCAT12(pbVar77[0x1b],(ushort)pbVar77[0x18]) & 0xffff) +
                  uVar4 * (CONCAT12(*pbVar55,(ushort)*pbVar52) & 0xffff);
          iVar10 = uVar3 * pbVar77[0x1b] + uVar4 * *pbVar55;
          iVar89 = uVar3 * pbVar77[0x1e] + uVar4 * *pbVar58;
          iVar90 = uVar3 * pbVar77[0x21] + uVar4 * *pbVar61;
          iVar105 = uVar3 * (CONCAT12(pbVar77[4],(ushort)pbVar77[1]) & 0xffff) +
                    uVar4 * (CONCAT12(*pbVar32,(ushort)*pbVar29) & 0xffff);
          iVar106 = uVar3 * pbVar77[4] + uVar4 * *pbVar32;
          iVar107 = uVar3 * pbVar77[7] + uVar4 * *pbVar35;
          iVar108 = uVar3 * pbVar77[10] + uVar4 * *pbVar38;
          iVar21 = uVar3 * (CONCAT12(pbVar77[0x10],(ushort)pbVar77[0xd]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar44,(ushort)*pbVar41) & 0xffff);
          iVar22 = uVar3 * pbVar77[0x10] + uVar4 * *pbVar44;
          iVar101 = uVar3 * pbVar77[0x13] + uVar4 * *pbVar47;
          iVar102 = uVar3 * pbVar77[0x16] + uVar4 * *pbVar50;
          iVar15 = uVar3 * (CONCAT12(pbVar77[0x1c],(ushort)pbVar77[0x19]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar56,(ushort)*pbVar53) & 0xffff);
          iVar16 = uVar3 * pbVar77[0x1c] + uVar4 * *pbVar56;
          iVar95 = uVar3 * pbVar77[0x1f] + uVar4 * *pbVar59;
          iVar96 = uVar3 * pbVar77[0x22] + uVar4 * *pbVar62;
          iVar23 = uVar3 * (CONCAT12(pbVar77[0x28],(ushort)pbVar77[0x25]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar68,(ushort)*pbVar65) & 0xffff);
          iVar24 = uVar3 * pbVar77[0x28] + uVar4 * *pbVar68;
          iVar103 = uVar3 * pbVar77[0x2b] + uVar4 * *pbVar71;
          iVar104 = uVar3 * pbVar77[0x2e] + uVar4 * *pbVar74;
          iVar19 = uVar3 * (CONCAT12(pbVar77[5],(ushort)pbVar77[2]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar33,(ushort)*pbVar30) & 0xffff);
          iVar20 = uVar3 * pbVar77[5] + uVar4 * *pbVar33;
          iVar99 = uVar3 * pbVar77[8] + uVar4 * *pbVar36;
          iVar100 = uVar3 * pbVar77[0xb] + uVar4 * *pbVar39;
          iVar25 = uVar3 * (CONCAT12(pbVar77[0x11],(ushort)pbVar77[0xe]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar45,(ushort)*pbVar42) & 0xffff);
          iVar26 = uVar3 * pbVar77[0x11] + uVar4 * *pbVar45;
          iVar27 = uVar3 * pbVar77[0x14] + uVar4 * *pbVar48;
          iVar28 = uVar3 * pbVar77[0x17] + uVar4 * *pbVar51;
          iVar13 = uVar3 * (CONCAT12(pbVar77[0x29],(ushort)pbVar77[0x26]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar69,(ushort)*pbVar66) & 0xffff);
          iVar14 = uVar3 * pbVar77[0x29] + uVar4 * *pbVar69;
          iVar93 = uVar3 * pbVar77[0x2c] + uVar4 * *pbVar72;
          iVar94 = uVar3 * pbVar77[0x2f] + uVar4 * *pbVar75;
          iVar17 = uVar3 * (CONCAT12(pbVar77[0x1d],(ushort)pbVar77[0x1a]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar57,(ushort)*pbVar54) & 0xffff);
          iVar18 = uVar3 * pbVar77[0x1d] + uVar4 * *pbVar57;
          iVar97 = uVar3 * pbVar77[0x20] + uVar4 * *pbVar60;
          iVar98 = uVar3 * pbVar77[0x23] + uVar4 * *pbVar63;
          *pbVar77 = (byte)((ushort)((short)iVar82 + (short)((uint)(iVar82 + 0x7f) >> 8) + 0x80) >>
                           8);
          pbVar77[1] = (byte)((ushort)((short)iVar105 + (short)((uint)(iVar105 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar77[2] = (byte)((ushort)((short)iVar19 + (short)((uint)(iVar19 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar77[3] = (byte)((ushort)((short)iVar5 + (short)((uint)(iVar5 + 0x7f) >> 8) + 0x80) >>
                             8);
          pbVar77[4] = (byte)((ushort)((short)iVar106 + (short)((uint)(iVar106 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar77[5] = (byte)((ushort)((short)iVar20 + (short)((uint)(iVar20 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar77[6] = (byte)((ushort)((short)iVar85 + (short)((uint)(iVar85 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar77[7] = (byte)((ushort)((short)iVar107 + (short)((uint)(iVar107 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar77[8] = (byte)((ushort)((short)iVar99 + (short)((uint)(iVar99 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar77[9] = (byte)((ushort)((short)iVar86 + (short)((uint)(iVar86 + 0x7f) >> 8) + 0x80)
                             >> 8);
          pbVar77[10] = (byte)((ushort)((short)iVar108 + (short)((uint)(iVar108 + 0x7f) >> 8) + 0x80
                                       ) >> 8);
          pbVar77[0xb] = (byte)((ushort)((short)iVar100 + (short)((uint)(iVar100 + 0x7f) >> 8) +
                                        0x80) >> 8);
          pbVar77[0xc] = (byte)((ushort)((short)iVar7 + (short)((uint)(iVar7 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar77[0xd] = (byte)((ushort)((short)iVar21 + (short)((uint)(iVar21 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar77[0xe] = (byte)((ushort)((short)iVar25 + (short)((uint)(iVar25 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar77[0xf] = (byte)((ushort)((short)iVar8 + (short)((uint)(iVar8 + 0x7f) >> 8) + 0x80)
                               >> 8);
          pbVar77[0x10] =
               (byte)((ushort)((short)iVar22 + (short)((uint)(iVar22 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x11] =
               (byte)((ushort)((short)iVar26 + (short)((uint)(iVar26 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x12] =
               (byte)((ushort)((short)iVar87 + (short)((uint)(iVar87 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x13] =
               (byte)((ushort)((short)iVar101 + (short)((uint)(iVar101 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x14] =
               (byte)((ushort)((short)iVar27 + (short)((uint)(iVar27 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x15] =
               (byte)((ushort)((short)iVar88 + (short)((uint)(iVar88 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x16] =
               (byte)((ushort)((short)iVar102 + (short)((uint)(iVar102 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x17] =
               (byte)((ushort)((short)iVar28 + (short)((uint)(iVar28 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x18] =
               (byte)((ushort)((short)iVar9 + (short)((uint)(iVar9 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x19] =
               (byte)((ushort)((short)iVar15 + (short)((uint)(iVar15 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x1a] =
               (byte)((ushort)((short)iVar17 + (short)((uint)(iVar17 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x1b] =
               (byte)((ushort)((short)iVar10 + (short)((uint)(iVar10 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x1c] =
               (byte)((ushort)((short)iVar16 + (short)((uint)(iVar16 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x1d] =
               (byte)((ushort)((short)iVar18 + (short)((uint)(iVar18 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x1e] =
               (byte)((ushort)((short)iVar89 + (short)((uint)(iVar89 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x1f] =
               (byte)((ushort)((short)iVar95 + (short)((uint)(iVar95 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x20] =
               (byte)((ushort)((short)iVar97 + (short)((uint)(iVar97 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x21] =
               (byte)((ushort)((short)iVar90 + (short)((uint)(iVar90 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x22] =
               (byte)((ushort)((short)iVar96 + (short)((uint)(iVar96 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x23] =
               (byte)((ushort)((short)iVar98 + (short)((uint)(iVar98 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x24] =
               (byte)((ushort)((short)iVar11 + (short)((uint)(iVar11 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x25] =
               (byte)((ushort)((short)iVar23 + (short)((uint)(iVar23 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x26] =
               (byte)((ushort)((short)iVar13 + (short)((uint)(iVar13 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x27] =
               (byte)((ushort)((short)iVar12 + (short)((uint)(iVar12 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x28] =
               (byte)((ushort)((short)iVar24 + (short)((uint)(iVar24 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x29] =
               (byte)((ushort)((short)iVar14 + (short)((uint)(iVar14 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x2a] =
               (byte)((ushort)((short)iVar91 + (short)((uint)(iVar91 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x2b] =
               (byte)((ushort)((short)iVar103 + (short)((uint)(iVar103 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x2c] =
               (byte)((ushort)((short)iVar93 + (short)((uint)(iVar93 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x2d] =
               (byte)((ushort)((short)iVar92 + (short)((uint)(iVar92 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x2e] =
               (byte)((ushort)((short)iVar104 + (short)((uint)(iVar104 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77[0x2f] =
               (byte)((ushort)((short)iVar94 + (short)((uint)(iVar94 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar77 = pbVar77 + 0x30;
        } while (uVar80 != 0);
        iVar82 = (int)uVar83;
        if (uVar1 != uVar83) goto LAB_0081af5c;
      }
      iVar81 = iVar81 + 1;
      pbVar76 = pbVar79 + param_5;
      pbVar77 = pbVar78 + param_6;
    } while (iVar81 != param_8);
  }
  return;
}


// ==== 0081b224  FUN_0081b224  size=1092

void FUN_0081b224(long param_1,long param_2,uint param_3,int param_4,uint param_5,uint param_6,
                 int param_7,int param_8)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  byte *pbVar39;
  byte *pbVar103;
  byte *pbVar104;
  byte *pbVar105;
  ulong uVar106;
  int iVar107;
  int iVar108;
  ulong uVar109;
  byte bVar110;
  int iVar111;
  int iVar112;
  int iVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  int iVar117;
  int iVar118;
  int iVar119;
  int iVar120;
  int iVar121;
  int iVar122;
  int iVar123;
  int iVar124;
  int iVar125;
  int iVar126;
  int iVar127;
  int iVar128;
  int iVar129;
  int iVar130;
  int iVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar61;
  byte *pbVar62;
  byte *pbVar63;
  byte *pbVar64;
  byte *pbVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  byte *pbVar69;
  byte *pbVar70;
  byte *pbVar71;
  byte *pbVar72;
  byte *pbVar73;
  byte *pbVar74;
  byte *pbVar75;
  byte *pbVar76;
  byte *pbVar77;
  byte *pbVar78;
  byte *pbVar79;
  byte *pbVar80;
  byte *pbVar81;
  byte *pbVar82;
  byte *pbVar83;
  byte *pbVar84;
  byte *pbVar85;
  byte *pbVar86;
  byte *pbVar87;
  byte *pbVar88;
  byte *pbVar89;
  byte *pbVar90;
  byte *pbVar91;
  byte *pbVar92;
  byte *pbVar93;
  byte *pbVar94;
  byte *pbVar95;
  byte *pbVar96;
  byte *pbVar97;
  byte *pbVar98;
  byte *pbVar99;
  byte *pbVar100;
  byte *pbVar101;
  byte *pbVar102;
  
  if ((param_8 != 0) && (param_4 != 0)) {
    uVar6 = param_4 - 1;
    uVar1 = (ulong)uVar6 + 1;
    uVar3 = param_3 & 0xff;
    uVar4 = ~param_3 & 0xff;
    uVar109 = uVar1 & 0x1fffffff0;
    iVar107 = 0;
    lVar2 = (ulong)uVar6 * 4 + 4;
    pbVar102 = (byte *)(param_1 + (ulong)((param_4 * 4 + param_5) * param_7));
    pbVar103 = (byte *)(param_2 + (ulong)((param_4 * 4 + param_6) * param_7));
    do {
      if ((uVar6 < 0xf) || ((pbVar103 < pbVar102 + lVar2 && (pbVar102 < pbVar103 + lVar2)))) {
        iVar108 = 0;
        pbVar104 = pbVar102;
        pbVar105 = pbVar103;
LAB_0081b2cc:
        iVar108 = param_4 - iVar108;
        do {
          iVar108 = iVar108 + -1;
          iVar5 = *pbVar105 * uVar3 + *pbVar104 * uVar4;
          *pbVar105 = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          iVar5 = pbVar105[1] * uVar3 + pbVar104[1] * uVar4;
          pbVar105[1] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          iVar5 = pbVar105[2] * uVar3 + pbVar104[2] * uVar4;
          pbVar105[2] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          pbVar102 = pbVar104 + 3;
          pbVar104 = pbVar104 + 4;
          iVar5 = pbVar105[3] * uVar3 + *pbVar102 * uVar4;
          pbVar105[3] = (byte)(iVar5 + (iVar5 + 0x7fU >> 8) + 0x80 >> 8);
          pbVar105 = pbVar105 + 4;
        } while (iVar108 != 0);
      }
      else {
        pbVar104 = pbVar102 + uVar109 * 4;
        pbVar105 = pbVar103 + uVar109 * 4;
        uVar106 = uVar109;
        do {
          bVar110 = *pbVar102;
          pbVar39 = pbVar102 + 1;
          pbVar40 = pbVar102 + 2;
          pbVar41 = pbVar102 + 3;
          pbVar42 = pbVar102 + 4;
          pbVar43 = pbVar102 + 5;
          pbVar44 = pbVar102 + 6;
          pbVar45 = pbVar102 + 7;
          pbVar46 = pbVar102 + 8;
          pbVar47 = pbVar102 + 9;
          pbVar48 = pbVar102 + 10;
          pbVar49 = pbVar102 + 0xb;
          pbVar50 = pbVar102 + 0xc;
          pbVar51 = pbVar102 + 0xd;
          pbVar52 = pbVar102 + 0xe;
          pbVar53 = pbVar102 + 0xf;
          pbVar54 = pbVar102 + 0x10;
          pbVar55 = pbVar102 + 0x11;
          pbVar56 = pbVar102 + 0x12;
          pbVar57 = pbVar102 + 0x13;
          pbVar58 = pbVar102 + 0x14;
          pbVar59 = pbVar102 + 0x15;
          pbVar60 = pbVar102 + 0x16;
          pbVar61 = pbVar102 + 0x17;
          pbVar62 = pbVar102 + 0x18;
          pbVar63 = pbVar102 + 0x19;
          pbVar64 = pbVar102 + 0x1a;
          pbVar65 = pbVar102 + 0x1b;
          pbVar66 = pbVar102 + 0x1c;
          pbVar67 = pbVar102 + 0x1d;
          pbVar68 = pbVar102 + 0x1e;
          pbVar69 = pbVar102 + 0x1f;
          pbVar70 = pbVar102 + 0x20;
          pbVar71 = pbVar102 + 0x21;
          pbVar72 = pbVar102 + 0x22;
          pbVar73 = pbVar102 + 0x23;
          pbVar74 = pbVar102 + 0x24;
          pbVar75 = pbVar102 + 0x25;
          pbVar76 = pbVar102 + 0x26;
          pbVar77 = pbVar102 + 0x27;
          pbVar78 = pbVar102 + 0x28;
          pbVar79 = pbVar102 + 0x29;
          pbVar80 = pbVar102 + 0x2a;
          pbVar81 = pbVar102 + 0x2b;
          pbVar82 = pbVar102 + 0x2c;
          pbVar83 = pbVar102 + 0x2d;
          pbVar84 = pbVar102 + 0x2e;
          pbVar85 = pbVar102 + 0x2f;
          pbVar86 = pbVar102 + 0x30;
          pbVar87 = pbVar102 + 0x31;
          pbVar88 = pbVar102 + 0x32;
          pbVar89 = pbVar102 + 0x33;
          pbVar90 = pbVar102 + 0x34;
          pbVar91 = pbVar102 + 0x35;
          pbVar92 = pbVar102 + 0x36;
          pbVar93 = pbVar102 + 0x37;
          pbVar94 = pbVar102 + 0x38;
          pbVar95 = pbVar102 + 0x39;
          pbVar96 = pbVar102 + 0x3a;
          pbVar97 = pbVar102 + 0x3b;
          pbVar98 = pbVar102 + 0x3c;
          pbVar99 = pbVar102 + 0x3d;
          pbVar100 = pbVar102 + 0x3e;
          pbVar101 = pbVar102 + 0x3f;
          pbVar102 = pbVar102 + 0x40;
          uVar106 = uVar106 - 0x10;
          iVar108 = uVar3 * (CONCAT12(pbVar103[4],(ushort)*pbVar103) & 0xffff) +
                    uVar4 * (CONCAT12(*pbVar42,(ushort)bVar110) & 0xffff);
          iVar5 = uVar3 * pbVar103[4] + uVar4 * *pbVar42;
          iVar111 = uVar3 * pbVar103[8] + uVar4 * *pbVar46;
          iVar112 = uVar3 * pbVar103[0xc] + uVar4 * *pbVar50;
          iVar7 = uVar3 * (CONCAT12(pbVar103[0x14],(ushort)pbVar103[0x10]) & 0xffff) +
                  uVar4 * (CONCAT12(*pbVar58,(ushort)*pbVar54) & 0xffff);
          iVar8 = uVar3 * pbVar103[0x14] + uVar4 * *pbVar58;
          iVar113 = uVar3 * pbVar103[0x18] + uVar4 * *pbVar62;
          iVar114 = uVar3 * pbVar103[0x1c] + uVar4 * *pbVar66;
          iVar9 = uVar3 * (CONCAT12(pbVar103[0x24],(ushort)pbVar103[0x20]) & 0xffff) +
                  uVar4 * (CONCAT12(*pbVar74,(ushort)*pbVar70) & 0xffff);
          iVar10 = uVar3 * pbVar103[0x24] + uVar4 * *pbVar74;
          iVar115 = uVar3 * pbVar103[0x28] + uVar4 * *pbVar78;
          iVar116 = uVar3 * pbVar103[0x2c] + uVar4 * *pbVar82;
          iVar11 = uVar3 * (CONCAT12(pbVar103[0x34],(ushort)pbVar103[0x30]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar90,(ushort)*pbVar86) & 0xffff);
          iVar12 = uVar3 * pbVar103[0x34] + uVar4 * *pbVar90;
          iVar117 = uVar3 * pbVar103[0x38] + uVar4 * *pbVar94;
          iVar118 = uVar3 * pbVar103[0x3c] + uVar4 * *pbVar98;
          iVar13 = uVar3 * (CONCAT12(pbVar103[5],(ushort)pbVar103[1]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar43,(ushort)*pbVar39) & 0xffff);
          iVar14 = uVar3 * pbVar103[5] + uVar4 * *pbVar43;
          iVar119 = uVar3 * pbVar103[9] + uVar4 * *pbVar47;
          iVar120 = uVar3 * pbVar103[0xd] + uVar4 * *pbVar51;
          iVar23 = uVar3 * (CONCAT12(pbVar103[0x15],(ushort)pbVar103[0x11]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar59,(ushort)*pbVar55) & 0xffff);
          iVar24 = uVar3 * pbVar103[0x15] + uVar4 * *pbVar59;
          iVar129 = uVar3 * pbVar103[0x19] + uVar4 * *pbVar63;
          iVar130 = uVar3 * pbVar103[0x1d] + uVar4 * *pbVar67;
          iVar17 = uVar3 * (CONCAT12(pbVar103[0x25],(ushort)pbVar103[0x21]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar75,(ushort)*pbVar71) & 0xffff);
          iVar18 = uVar3 * pbVar103[0x25] + uVar4 * *pbVar75;
          iVar123 = uVar3 * pbVar103[0x29] + uVar4 * *pbVar79;
          iVar124 = uVar3 * pbVar103[0x2d] + uVar4 * *pbVar83;
          iVar25 = uVar3 * (CONCAT12(pbVar103[0x35],(ushort)pbVar103[0x31]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar91,(ushort)*pbVar87) & 0xffff);
          iVar26 = uVar3 * pbVar103[0x35] + uVar4 * *pbVar91;
          iVar131 = uVar3 * pbVar103[0x39] + uVar4 * *pbVar95;
          iVar132 = uVar3 * pbVar103[0x3d] + uVar4 * *pbVar99;
          iVar29 = uVar3 * (CONCAT12(pbVar103[0x16],(ushort)pbVar103[0x12]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar60,(ushort)*pbVar56) & 0xffff);
          iVar30 = uVar3 * pbVar103[0x16] + uVar4 * *pbVar60;
          iVar135 = uVar3 * pbVar103[0x1a] + uVar4 * *pbVar64;
          iVar136 = uVar3 * pbVar103[0x1e] + uVar4 * *pbVar68;
          iVar19 = uVar3 * (CONCAT12(pbVar103[6],(ushort)pbVar103[2]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar44,(ushort)*pbVar40) & 0xffff);
          iVar20 = uVar3 * pbVar103[6] + uVar4 * *pbVar44;
          iVar125 = uVar3 * pbVar103[10] + uVar4 * *pbVar48;
          iVar126 = uVar3 * pbVar103[0xe] + uVar4 * *pbVar52;
          iVar31 = uVar3 * (CONCAT12(pbVar103[0x36],(ushort)pbVar103[0x32]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar92,(ushort)*pbVar88) & 0xffff);
          iVar32 = uVar3 * pbVar103[0x36] + uVar4 * *pbVar92;
          iVar137 = uVar3 * pbVar103[0x3a] + uVar4 * *pbVar96;
          iVar138 = uVar3 * pbVar103[0x3e] + uVar4 * *pbVar100;
          iVar27 = uVar3 * (CONCAT12(pbVar103[0x26],(ushort)pbVar103[0x22]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar76,(ushort)*pbVar72) & 0xffff);
          iVar28 = uVar3 * pbVar103[0x26] + uVar4 * *pbVar76;
          iVar133 = uVar3 * pbVar103[0x2a] + uVar4 * *pbVar80;
          iVar134 = uVar3 * pbVar103[0x2e] + uVar4 * *pbVar84;
          iVar33 = uVar3 * (CONCAT12(pbVar103[0x27],(ushort)pbVar103[0x23]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar77,(ushort)*pbVar73) & 0xffff);
          iVar34 = uVar3 * pbVar103[0x27] + uVar4 * *pbVar77;
          iVar139 = uVar3 * pbVar103[0x2b] + uVar4 * *pbVar81;
          iVar140 = uVar3 * pbVar103[0x2f] + uVar4 * *pbVar85;
          iVar15 = uVar3 * (CONCAT12(pbVar103[0x37],(ushort)pbVar103[0x33]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar93,(ushort)*pbVar89) & 0xffff);
          iVar16 = uVar3 * pbVar103[0x37] + uVar4 * *pbVar93;
          iVar121 = uVar3 * pbVar103[0x3b] + uVar4 * *pbVar97;
          iVar122 = uVar3 * pbVar103[0x3f] + uVar4 * *pbVar101;
          iVar21 = uVar3 * (CONCAT12(pbVar103[7],(ushort)pbVar103[3]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar45,(ushort)*pbVar41) & 0xffff);
          iVar22 = uVar3 * pbVar103[7] + uVar4 * *pbVar45;
          iVar127 = uVar3 * pbVar103[0xb] + uVar4 * *pbVar49;
          iVar128 = uVar3 * pbVar103[0xf] + uVar4 * *pbVar53;
          iVar35 = uVar3 * (CONCAT12(pbVar103[0x17],(ushort)pbVar103[0x13]) & 0xffff) +
                   uVar4 * (CONCAT12(*pbVar61,(ushort)*pbVar57) & 0xffff);
          iVar36 = uVar3 * pbVar103[0x17] + uVar4 * *pbVar61;
          iVar37 = uVar3 * pbVar103[0x1b] + uVar4 * *pbVar65;
          iVar38 = uVar3 * pbVar103[0x1f] + uVar4 * *pbVar69;
          *pbVar103 = (byte)((ushort)((short)iVar108 + (short)((uint)(iVar108 + 0x7f) >> 8) + 0x80)
                            >> 8);
          pbVar103[1] = (byte)((ushort)((short)iVar13 + (short)((uint)(iVar13 + 0x7f) >> 8) + 0x80)
                              >> 8);
          pbVar103[2] = (byte)((ushort)((short)iVar19 + (short)((uint)(iVar19 + 0x7f) >> 8) + 0x80)
                              >> 8);
          pbVar103[3] = (byte)((ushort)((short)iVar21 + (short)((uint)(iVar21 + 0x7f) >> 8) + 0x80)
                              >> 8);
          pbVar103[4] = (byte)((ushort)((short)iVar5 + (short)((uint)(iVar5 + 0x7f) >> 8) + 0x80) >>
                              8);
          pbVar103[5] = (byte)((ushort)((short)iVar14 + (short)((uint)(iVar14 + 0x7f) >> 8) + 0x80)
                              >> 8);
          pbVar103[6] = (byte)((ushort)((short)iVar20 + (short)((uint)(iVar20 + 0x7f) >> 8) + 0x80)
                              >> 8);
          pbVar103[7] = (byte)((ushort)((short)iVar22 + (short)((uint)(iVar22 + 0x7f) >> 8) + 0x80)
                              >> 8);
          pbVar103[8] = (byte)((ushort)((short)iVar111 + (short)((uint)(iVar111 + 0x7f) >> 8) + 0x80
                                       ) >> 8);
          pbVar103[9] = (byte)((ushort)((short)iVar119 + (short)((uint)(iVar119 + 0x7f) >> 8) + 0x80
                                       ) >> 8);
          pbVar103[10] = (byte)((ushort)((short)iVar125 + (short)((uint)(iVar125 + 0x7f) >> 8) +
                                        0x80) >> 8);
          pbVar103[0xb] =
               (byte)((ushort)((short)iVar127 + (short)((uint)(iVar127 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0xc] =
               (byte)((ushort)((short)iVar112 + (short)((uint)(iVar112 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0xd] =
               (byte)((ushort)((short)iVar120 + (short)((uint)(iVar120 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0xe] =
               (byte)((ushort)((short)iVar126 + (short)((uint)(iVar126 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0xf] =
               (byte)((ushort)((short)iVar128 + (short)((uint)(iVar128 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x10] =
               (byte)((ushort)((short)iVar7 + (short)((uint)(iVar7 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x11] =
               (byte)((ushort)((short)iVar23 + (short)((uint)(iVar23 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x12] =
               (byte)((ushort)((short)iVar29 + (short)((uint)(iVar29 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x13] =
               (byte)((ushort)((short)iVar35 + (short)((uint)(iVar35 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x14] =
               (byte)((ushort)((short)iVar8 + (short)((uint)(iVar8 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x15] =
               (byte)((ushort)((short)iVar24 + (short)((uint)(iVar24 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x16] =
               (byte)((ushort)((short)iVar30 + (short)((uint)(iVar30 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x17] =
               (byte)((ushort)((short)iVar36 + (short)((uint)(iVar36 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x18] =
               (byte)((ushort)((short)iVar113 + (short)((uint)(iVar113 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x19] =
               (byte)((ushort)((short)iVar129 + (short)((uint)(iVar129 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x1a] =
               (byte)((ushort)((short)iVar135 + (short)((uint)(iVar135 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x1b] =
               (byte)((ushort)((short)iVar37 + (short)((uint)(iVar37 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x1c] =
               (byte)((ushort)((short)iVar114 + (short)((uint)(iVar114 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x1d] =
               (byte)((ushort)((short)iVar130 + (short)((uint)(iVar130 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x1e] =
               (byte)((ushort)((short)iVar136 + (short)((uint)(iVar136 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x1f] =
               (byte)((ushort)((short)iVar38 + (short)((uint)(iVar38 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x20] =
               (byte)((ushort)((short)iVar9 + (short)((uint)(iVar9 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x21] =
               (byte)((ushort)((short)iVar17 + (short)((uint)(iVar17 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x22] =
               (byte)((ushort)((short)iVar27 + (short)((uint)(iVar27 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x23] =
               (byte)((ushort)((short)iVar33 + (short)((uint)(iVar33 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x24] =
               (byte)((ushort)((short)iVar10 + (short)((uint)(iVar10 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x25] =
               (byte)((ushort)((short)iVar18 + (short)((uint)(iVar18 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x26] =
               (byte)((ushort)((short)iVar28 + (short)((uint)(iVar28 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x27] =
               (byte)((ushort)((short)iVar34 + (short)((uint)(iVar34 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x28] =
               (byte)((ushort)((short)iVar115 + (short)((uint)(iVar115 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x29] =
               (byte)((ushort)((short)iVar123 + (short)((uint)(iVar123 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x2a] =
               (byte)((ushort)((short)iVar133 + (short)((uint)(iVar133 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x2b] =
               (byte)((ushort)((short)iVar139 + (short)((uint)(iVar139 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x2c] =
               (byte)((ushort)((short)iVar116 + (short)((uint)(iVar116 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x2d] =
               (byte)((ushort)((short)iVar124 + (short)((uint)(iVar124 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x2e] =
               (byte)((ushort)((short)iVar134 + (short)((uint)(iVar134 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x2f] =
               (byte)((ushort)((short)iVar140 + (short)((uint)(iVar140 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x30] =
               (byte)((ushort)((short)iVar11 + (short)((uint)(iVar11 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x31] =
               (byte)((ushort)((short)iVar25 + (short)((uint)(iVar25 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x32] =
               (byte)((ushort)((short)iVar31 + (short)((uint)(iVar31 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x33] =
               (byte)((ushort)((short)iVar15 + (short)((uint)(iVar15 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x34] =
               (byte)((ushort)((short)iVar12 + (short)((uint)(iVar12 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x35] =
               (byte)((ushort)((short)iVar26 + (short)((uint)(iVar26 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x36] =
               (byte)((ushort)((short)iVar32 + (short)((uint)(iVar32 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x37] =
               (byte)((ushort)((short)iVar16 + (short)((uint)(iVar16 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x38] =
               (byte)((ushort)((short)iVar117 + (short)((uint)(iVar117 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x39] =
               (byte)((ushort)((short)iVar131 + (short)((uint)(iVar131 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x3a] =
               (byte)((ushort)((short)iVar137 + (short)((uint)(iVar137 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x3b] =
               (byte)((ushort)((short)iVar121 + (short)((uint)(iVar121 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x3c] =
               (byte)((ushort)((short)iVar118 + (short)((uint)(iVar118 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x3d] =
               (byte)((ushort)((short)iVar132 + (short)((uint)(iVar132 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x3e] =
               (byte)((ushort)((short)iVar138 + (short)((uint)(iVar138 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103[0x3f] =
               (byte)((ushort)((short)iVar122 + (short)((uint)(iVar122 + 0x7f) >> 8) + 0x80) >> 8);
          pbVar103 = pbVar103 + 0x40;
        } while (uVar106 != 0);
        iVar108 = (int)uVar109;
        if (uVar1 != uVar109) goto LAB_0081b2cc;
      }
      iVar107 = iVar107 + 1;
      pbVar102 = pbVar104 + param_5;
      pbVar103 = pbVar105 + param_6;
    } while (iVar107 != param_8);
  }
  return;
}


// ==== 0082102c  FUN_0082102c  size=72

void FUN_0082102c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0082102c(param_1,*param_2);
    FUN_0082102c(param_1,param_2[1]);
    FUN_00821074(param_2 + 5,param_2[6]);
    free(param_2);
    return;
  }
  return;
}


// ==== 00821074  FUN_00821074  size=148

void FUN_00821074(undefined8 param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00821074(param_1,*param_2);
  FUN_00821074(param_1,param_2[1]);
  FUN_0185c458(param_2 + 7);
  pbVar2 = (byte *)param_2[4];
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_2[5];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar2 != pbVar3);
      pbVar3 = (byte *)param_2[4];
    }
    param_2[5] = pbVar2;
    free(pbVar3);
  }
  free(param_2);
  return;
}


// ==== 00821108  FUN_00821108  size=208

void FUN_00821108(undefined8 *param_1)

{
  undefined8 *__ptr;
  byte *pbVar1;
  byte *pbVar2;
  void *pvVar3;
  byte *pbVar4;
  
                    /* try { // try from 00821118 to 0082111b has its CatchHandler @ 008211d8 */
  pthread_mutex_destroy((pthread_mutex_t *)(param_1 + 0xe));
  param_1[0xc] = PTR_DAT_01999a58 + 0x10;
  if ((long *)param_1[0xd] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0xd] + 8))();
  }
  pbVar2 = (byte *)param_1[9];
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[10];
    pbVar4 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar4 = pbVar1 + -0x18;
        if ((*pbVar4 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar4;
      } while (pbVar2 != pbVar4);
      pbVar4 = (byte *)param_1[9];
    }
    param_1[10] = pbVar2;
    free(pbVar4);
  }
  FUN_0082102c(param_1 + 6,param_1[7]);
  __ptr = (undefined8 *)param_1[2];
  while (__ptr != (undefined8 *)0x0) {
    pvVar3 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
    return;
  }
  return;
}


// ==== 008211dc  FUN_008211dc  size=424

/* WARNING: Type propagation algorithm not settling */

void FUN_008211dc(long *param_1)

{
  byte bVar1;
  long lVar2;
  void *pvVar3;
  long *plVar4;
  char *__ptr;
  undefined8 *__ptr_00;
  
  plVar4 = (long *)param_1[0x10];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    __ptr = (char *)param_1[8];
    lVar2 = param_1[9] + (long)*(char *)((long)param_1 + 0x51);
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    __ptr = (char *)param_1[8];
    lVar2 = param_1[9] + (long)*(char *)((long)param_1 + 0x51);
  }
  if (lVar2 != 0) {
    lVar2 = lVar2 * 0x70;
    do {
      if (-1 < *__ptr) {
        FUN_00821384(__ptr);
      }
      lVar2 = lVar2 + -0x70;
      __ptr = __ptr + 0x70;
    } while (lVar2 != 0);
    __ptr = (char *)param_1[8];
  }
  param_1[0xb] = 0;
  free(__ptr);
  plVar4 = (long *)param_1[7];
  if ((plVar4 == (long *)0x0) || (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 != 0))
  {
    __ptr_00 = (undefined8 *)param_1[3];
  }
  else {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    __ptr_00 = (undefined8 *)param_1[3];
  }
  while (__ptr_00 != (undefined8 *)0x0) {
    pvVar3 = (void *)*__ptr_00;
    if ((*(byte *)(__ptr_00 + 5) & 1) == 0) {
      bVar1 = *(byte *)(__ptr_00 + 2);
    }
    else {
      free((void *)__ptr_00[7]);
      bVar1 = *(byte *)(__ptr_00 + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)__ptr_00[4]);
    }
    free(__ptr_00);
    __ptr_00 = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[1];
  param_1[1] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  if ((((*param_1 != 0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,*param_1 + 8), lVar2 == 1)) &&
      ((*(long *)(*param_1 + 0x10) == 1 ||
       (lVar2 = FUN_0192a880(0xffffffffffffffff,*param_1 + 0x10), lVar2 == 1)))) &&
     (pvVar3 = (void *)*param_1, pvVar3 != (void *)0x0)) {
    FUN_00821454(pvVar3);
    free(pvVar3);
    return;
  }
  return;
}


// ==== 00827a5c  _INIT_74  size=156

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_74(void)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auVar4 [16];
  
  DAT_019b95b8 = 0;
  uRam00000000019b95d8 = 0x7ff8000000000000;
  _DAT_019b95d0 = 0x7ff8000000000000;
  uRam00000000019b95e8 = 0x7ff8000000000000;
  _DAT_019b95e0 = 0x7ff8000000000000;
  DAT_019b95f0 = 0x7ff8000000000000;
  uVar3 = FUN_017732fc();
  if (((*PTR_DAT_01999ab8 & 1) == 0) &&
     (iVar2 = FUN_0192134c(PTR_DAT_01999ab8), puVar1 = PTR_DAT_01999990, iVar2 != 0)) {
    auVar4 = NEON_fmov(0x3ff0000000000000,8);
    *(undefined8 *)PTR_DAT_01999990 = 0x20007b12ae81ec2;
    *(undefined8 *)(puVar1 + 8) = 0;
    *(long *)(puVar1 + 0x18) = auVar4._8_8_;
    *(long *)(puVar1 + 0x10) = auVar4._0_8_;
    *(undefined8 *)(puVar1 + 0x20) = 0;
                    /* try { // try from 00827ae4 to 00827ae7 has its CatchHandler @ 00827af8 */
    FUN_017734ec(uVar3);
    FUN_01921464(PTR_DAT_01999ab8);
    return;
  }
  return;
}


// ==== 00827cd4  FUN_00827cd4  size=8

long FUN_00827cd4(long param_1)

{
  return param_1 + 0x68;
}


// ==== 0082d5b4  FUN_0082d5b4  size=932

byte FUN_0082d5b4(undefined8 param_1)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  bool bVar11;
  ulong uVar12;
  bool bVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  ulong local_80;
  ulong local_78;
  byte *local_70;
  byte local_68 [16];
  void *local_58;
  uint local_48 [2];
  
  plVar5 = (long *)FUN_018b1864();
  plVar6 = (long *)FUN_018b1b78();
  pbVar14 = (byte *)*plVar5;
  pbVar2 = (byte *)plVar5[1];
  FUN_01911874(local_98,param_1);
  if (pbVar14 == pbVar2) {
    bVar13 = false;
  }
  else {
    do {
      uVar1 = *(ulong *)(pbVar14 + 8);
      pbVar3 = *(byte **)(pbVar14 + 0x10);
      if ((*pbVar14 & 1) == 0) {
        pbVar3 = pbVar14 + 1;
        uVar1 = (ulong)(*pbVar14 >> 1);
      }
      if (0xffffffffffffffef < uVar1) {
                    /* try { // try from 0082d948 to 0082d94f has its CatchHandler @ 0082d9fc */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_80);
      }
      if (uVar1 < 0x17) {
        local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar1 << 1));
        pbVar7 = (byte *)((ulong)&local_80 | 1);
        pbVar8 = (byte *)((ulong)&local_80 | 1);
        if (uVar1 != 0) goto joined_r0x0082d674;
      }
      else {
        uVar12 = uVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0082d658 to 0082d65f has its CatchHandler @ 0082d95c */
        local_70 = (byte *)FUN_0068b3fc(uVar12);
        local_80 = uVar12 | 1;
        pbVar8 = local_70;
        local_78 = uVar1;
joined_r0x0082d674:
        pbVar10 = pbVar3;
        if ((0x1f < uVar1) && ((pbVar3 + uVar1 <= pbVar8 || (pbVar8 + uVar1 <= pbVar3)))) {
          uVar9 = uVar1 & 0xffffffffffffffe0;
          pbVar10 = pbVar3 + 0x10;
          pbVar7 = pbVar8 + uVar9;
          pbVar8 = pbVar8 + 0x10;
          uVar12 = uVar9;
          do {
            pbVar15 = pbVar10 + -8;
            uVar16 = *(undefined8 *)(pbVar10 + -0x10);
            uVar18 = *(undefined8 *)(pbVar10 + 8);
            uVar17 = *(undefined8 *)pbVar10;
            pbVar10 = pbVar10 + 0x20;
            uVar12 = uVar12 - 0x20;
            *(undefined8 *)(pbVar8 + -8) = *(undefined8 *)pbVar15;
            *(undefined8 *)(pbVar8 + -0x10) = uVar16;
            *(undefined8 *)(pbVar8 + 8) = uVar18;
            *(undefined8 *)pbVar8 = uVar17;
            pbVar8 = pbVar8 + 0x20;
          } while (uVar12 != 0);
          pbVar8 = pbVar7;
          pbVar10 = pbVar3 + uVar9;
          if (uVar1 == uVar9) goto LAB_0082d6dc;
        }
        do {
          pbVar15 = pbVar10 + 1;
          pbVar7 = pbVar8 + 1;
          *pbVar8 = *pbVar10;
          pbVar8 = pbVar7;
          pbVar10 = pbVar15;
        } while (pbVar3 + uVar1 != pbVar15);
      }
LAB_0082d6dc:
      *pbVar7 = 0;
                    /* try { // try from 0082d6e0 to 0082d6eb has its CatchHandler @ 0082d9b8 */
      FUN_006bc0d4(&local_80,2);
                    /* try { // try from 0082d6ec to 0082d6f7 has its CatchHandler @ 0082d9c8 */
      FUN_01911874(local_68,local_98);
                    /* try { // try from 0082d6f8 to 0082d703 has its CatchHandler @ 0082d9d0 */
      FUN_006bb43c(local_68,&local_80);
                    /* try { // try from 0082d704 to 0082d70f has its CatchHandler @ 0082d9d4 */
      FUN_006bd044(local_48,local_68);
      uVar4 = local_48[0];
      if ((local_68[0] & 1) != 0) {
        free(local_58);
      }
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
    } while ((uVar4 < 2) && (pbVar14 = pbVar14 + 0x18, pbVar14 != pbVar2));
    bVar13 = 1 < uVar4;
  }
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
  pbVar14 = (byte *)*plVar6;
  pbVar2 = (byte *)plVar6[1];
  FUN_01911874(local_b0,param_1);
  if (pbVar14 == pbVar2) {
    bVar11 = false;
  }
  else {
    do {
      uVar1 = *(ulong *)(pbVar14 + 8);
      pbVar3 = *(byte **)(pbVar14 + 0x10);
      if ((*pbVar14 & 1) == 0) {
        pbVar3 = pbVar14 + 1;
        uVar1 = (ulong)(*pbVar14 >> 1);
      }
      if (0xffffffffffffffef < uVar1) {
                    /* try { // try from 0082d950 to 0082d957 has its CatchHandler @ 0082d9a4 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_80);
      }
      if (uVar1 < 0x17) {
        local_80 = CONCAT71(local_80._1_7_,(char)((int)uVar1 << 1));
        pbVar7 = (byte *)((ulong)&local_80 | 1);
        pbVar8 = (byte *)((ulong)&local_80 | 1);
        if (uVar1 != 0) goto joined_r0x0082d808;
      }
      else {
        uVar12 = uVar1 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 0082d7ec to 0082d7f3 has its CatchHandler @ 0082d958 */
        local_70 = (byte *)FUN_0068b3fc(uVar12);
        local_80 = uVar12 | 1;
        pbVar8 = local_70;
        local_78 = uVar1;
joined_r0x0082d808:
        pbVar10 = pbVar3;
        if ((0x1f < uVar1) && ((pbVar3 + uVar1 <= pbVar8 || (pbVar8 + uVar1 <= pbVar3)))) {
          uVar9 = uVar1 & 0xffffffffffffffe0;
          pbVar10 = pbVar3 + 0x10;
          pbVar7 = pbVar8 + uVar9;
          pbVar8 = pbVar8 + 0x10;
          uVar12 = uVar9;
          do {
            pbVar15 = pbVar10 + -8;
            uVar16 = *(undefined8 *)(pbVar10 + -0x10);
            uVar18 = *(undefined8 *)(pbVar10 + 8);
            uVar17 = *(undefined8 *)pbVar10;
            pbVar10 = pbVar10 + 0x20;
            uVar12 = uVar12 - 0x20;
            *(undefined8 *)(pbVar8 + -8) = *(undefined8 *)pbVar15;
            *(undefined8 *)(pbVar8 + -0x10) = uVar16;
            *(undefined8 *)(pbVar8 + 8) = uVar18;
            *(undefined8 *)pbVar8 = uVar17;
            pbVar8 = pbVar8 + 0x20;
          } while (uVar12 != 0);
          pbVar8 = pbVar7;
          pbVar10 = pbVar3 + uVar9;
          if (uVar1 == uVar9) goto LAB_0082d870;
        }
        do {
          pbVar15 = pbVar10 + 1;
          pbVar7 = pbVar8 + 1;
          *pbVar8 = *pbVar10;
          pbVar8 = pbVar7;
          pbVar10 = pbVar15;
        } while (pbVar3 + uVar1 != pbVar15);
      }
LAB_0082d870:
      *pbVar7 = 0;
                    /* try { // try from 0082d874 to 0082d87f has its CatchHandler @ 0082d960 */
      FUN_006bc0d4(&local_80,2);
                    /* try { // try from 0082d880 to 0082d88b has its CatchHandler @ 0082d970 */
      FUN_01911874(local_68,local_b0);
                    /* try { // try from 0082d88c to 0082d897 has its CatchHandler @ 0082d978 */
      FUN_006bb43c(local_68,&local_80);
                    /* try { // try from 0082d898 to 0082d8a3 has its CatchHandler @ 0082d97c */
      FUN_006bd044(local_48,local_68);
      uVar4 = local_48[0];
      if ((local_68[0] & 1) != 0) {
        free(local_58);
      }
      if ((local_80 & 1) != 0) {
        free(local_70);
      }
    } while ((uVar4 < 2) && (pbVar14 = pbVar14 + 0x18, pbVar14 != pbVar2));
    bVar11 = 1 < uVar4;
  }
  if ((local_b0[0] & 1) != 0) {
    free(local_a0);
  }
  return bVar13 & bVar11;
}


// ==== 0082da18  FUN_0082da18  size=248

bool FUN_0082da18(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  uint local_18 [2];
  
  FUN_0082db98(local_38);
                    /* try { // try from 0082da30 to 0082da3f has its CatchHandler @ 0082db7c */
  FUN_006c5680(local_50,&DAT_0042921b);
                    /* try { // try from 0082da40 to 0082da4b has its CatchHandler @ 0082db64 */
  FUN_006bc0d4(local_50,2);
  iVar1 = FUN_006bc2b4(local_38,local_50);
  if (iVar1 == 0) {
LAB_0082daa0:
                    /* try { // try from 0082daa0 to 0082daab has its CatchHandler @ 0082db10 */
    FUN_006bd044(local_18,param_1);
    bVar3 = 1 < local_18[0];
    if (iVar1 == 0) goto LAB_0082dadc;
  }
  else {
                    /* try { // try from 0082da60 to 0082da6b has its CatchHandler @ 0082db54 */
    FUN_0082db98(local_68,param_1);
                    /* try { // try from 0082da6c to 0082da7b has its CatchHandler @ 0082db3c */
    FUN_006c5680(local_80,&DAT_0042921f);
                    /* try { // try from 0082da7c to 0082da87 has its CatchHandler @ 0082db24 */
    FUN_006bc0d4(local_80,2);
    iVar2 = FUN_006bc2b4(local_68,local_80);
    if (iVar2 == 0) goto LAB_0082daa0;
    bVar3 = false;
  }
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
LAB_0082dadc:
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return bVar3;
}


// ==== 0082ddc4  FUN_0082ddc4  size=248

bool FUN_0082ddc4(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  byte local_50 [16];
  void *local_40;
  byte local_38 [16];
  void *local_28;
  uint local_18 [2];
  
  FUN_0082db98(local_38);
                    /* try { // try from 0082dddc to 0082ddeb has its CatchHandler @ 0082df28 */
  FUN_006c5680(local_50,&DAT_00429224);
                    /* try { // try from 0082ddec to 0082ddf7 has its CatchHandler @ 0082df10 */
  FUN_006bc0d4(local_50,2);
  iVar1 = FUN_006bc2b4(local_38,local_50);
  if (iVar1 == 0) {
LAB_0082de4c:
                    /* try { // try from 0082de4c to 0082de57 has its CatchHandler @ 0082debc */
    FUN_006bd044(local_18,param_1);
    bVar3 = 1 < local_18[0];
    if (iVar1 == 0) goto LAB_0082de88;
  }
  else {
                    /* try { // try from 0082de0c to 0082de17 has its CatchHandler @ 0082df00 */
    FUN_0082db98(local_68,param_1);
                    /* try { // try from 0082de18 to 0082de27 has its CatchHandler @ 0082dee8 */
    FUN_006c5680(local_80,".onnx");
                    /* try { // try from 0082de28 to 0082de33 has its CatchHandler @ 0082ded0 */
    FUN_006bc0d4(local_80,2);
    iVar2 = FUN_006bc2b4(local_68,local_80);
    if (iVar2 == 0) goto LAB_0082de4c;
    bVar3 = false;
  }
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
LAB_0082de88:
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  return bVar3;
}


// ==== 0082df44  FUN_0082df44  size=56

void FUN_0082df44(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 0082df58 to 0082df63 has its CatchHandler @ 0082df7c */
  FUN_019114c0(uVar1,"Missing Caffe2 support.");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0082df90  FUN_0082df90  size=56

void FUN_0082df90(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_01920e78(0x10);
                    /* try { // try from 0082dfa4 to 0082dfaf has its CatchHandler @ 0082dfc8 */
  FUN_019114c0(uVar1,"Missing TensorRT support.");
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar1,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 0082dfdc  FUN_0082dfdc  size=1088

void FUN_0082dfdc(undefined8 param_1,ulong param_2,uint param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  ulong local_50;
  undefined *puStack_48;
  void *local_40;
  uint local_38 [4];
  void *local_28;
  
  uVar1 = FUN_0082d330();
  if ((uVar1 & 1) != 0) {
    uVar2 = 0;
LAB_0082e044:
    FUN_0082f14c(param_1,uVar2,param_3,param_2);
    return;
  }
  uVar1 = FUN_0082d5b4(param_2);
  if ((uVar1 & 1) != 0) {
    uVar2 = 1;
    goto LAB_0082e044;
  }
  uVar1 = FUN_0082da18(param_2);
  if ((uVar1 & 1) != 0) {
    uVar2 = 2;
    goto LAB_0082e044;
  }
  uVar1 = FUN_0082ddc4(param_2);
  if ((uVar1 & 1) != 0) {
    uVar2 = 3;
    goto LAB_0082e044;
  }
  FUN_006bd044(local_38,param_2);
  if (local_38[0] != 3) {
    uVar2 = FUN_01920e78(0x10);
    puStack_48 = PTR_FUN_01998818;
                    /* try { // try from 0082e364 to 0082e37f has its CatchHandler @ 0082e510 */
    local_50 = param_2;
    FUN_018808a0(local_38,"Unable to load network from: {}.",0x20,0xf,&local_50);
                    /* try { // try from 0082e384 to 0082e3ab has its CatchHandler @ 0082e4fc */
    FUN_01911438(uVar2,local_38);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  FUN_006c5680(&local_50,&DAT_0042922f);
                    /* try { // try from 0082e084 to 0082e08f has its CatchHandler @ 0082e550 */
  FUN_006bc0d4(&local_50,2);
                    /* try { // try from 0082e090 to 0082e09b has its CatchHandler @ 0082e540 */
  FUN_01911874(local_38,param_2);
                    /* try { // try from 0082e09c to 0082e0a7 has its CatchHandler @ 0082e528 */
  FUN_006bb43c(local_38,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
                    /* try { // try from 0082e0b8 to 0082e0d7 has its CatchHandler @ 0082e564 */
  uVar1 = FUN_0082d330(local_38);
  if ((uVar1 & 1) != 0) {
    FUN_0082f14c(param_1,0,param_3,local_38);
    goto LAB_0082e21c;
  }
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  FUN_006c5680(&local_50,"model.pt");
                    /* try { // try from 0082e0fc to 0082e107 has its CatchHandler @ 0082e4f8 */
  FUN_006bc0d4(&local_50,2);
                    /* try { // try from 0082e108 to 0082e113 has its CatchHandler @ 0082e4f4 */
  FUN_01911874(local_38,param_2);
                    /* try { // try from 0082e114 to 0082e11f has its CatchHandler @ 0082e4f0 */
  FUN_006bb43c(local_38,&local_50);
  if ((local_50 & 1) != 0) {
    free(local_40);
  }
                    /* try { // try from 0082e130 to 0082e14f has its CatchHandler @ 0082e524 */
  uVar1 = FUN_0082da18(local_38);
  if ((uVar1 & 1) != 0) {
    FUN_0082f14c(param_1,2,param_3,local_38);
    goto LAB_0082e21c;
  }
  if ((local_38[0] & 1) != 0) {
    free(local_28);
  }
  if ((param_3 & 0xfffffffd) == 0) {
    FUN_006c5680(local_68,&DAT_003726cd);
                    /* try { // try from 0082e270 to 0082e27b has its CatchHandler @ 0082e438 */
    FUN_006bc0d4(local_68,2);
                    /* try { // try from 0082e27c to 0082e287 has its CatchHandler @ 0082e434 */
    FUN_01911874(&local_50,param_2);
                    /* try { // try from 0082e288 to 0082e293 has its CatchHandler @ 0082e430 */
    FUN_006bb43c(&local_50,local_68);
                    /* try { // try from 0082e294 to 0082e2a3 has its CatchHandler @ 0082e42c */
    FUN_006c5680(local_80,"model.pt");
                    /* try { // try from 0082e2a4 to 0082e2af has its CatchHandler @ 0082e428 */
    FUN_006bc0d4(local_80,2);
                    /* try { // try from 0082e2b0 to 0082e2bb has its CatchHandler @ 0082e424 */
    FUN_01911874(local_38,&local_50);
                    /* try { // try from 0082e2bc to 0082e2c7 has its CatchHandler @ 0082e420 */
    FUN_006bb43c(local_38,local_80);
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
                    /* try { // try from 0082e2e8 to 0082e30f has its CatchHandler @ 0082e43c */
    uVar1 = FUN_0082da18(local_38);
    if ((uVar1 & 1) != 0) {
      uVar1 = FUN_006c685c();
      if ((uVar1 & 1) != 0) {
        FUN_0082f14c(param_1,2,2,local_38);
        goto LAB_0082e21c;
      }
    }
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
  }
  if (1 < param_3) goto LAB_0082e3c0;
  FUN_006c5680(local_68,"cpu");
                    /* try { // try from 0082e184 to 0082e18f has its CatchHandler @ 0082e4dc */
  FUN_006bc0d4(local_68,2);
                    /* try { // try from 0082e190 to 0082e19b has its CatchHandler @ 0082e4c8 */
  FUN_01911874(&local_50,param_2);
                    /* try { // try from 0082e19c to 0082e1a7 has its CatchHandler @ 0082e4b0 */
  FUN_006bb43c(&local_50,local_68);
                    /* try { // try from 0082e1a8 to 0082e1b7 has its CatchHandler @ 0082e4a0 */
  FUN_006c5680(local_80,"model.pt");
                    /* try { // try from 0082e1b8 to 0082e1c3 has its CatchHandler @ 0082e468 */
  FUN_006bc0d4(local_80,2);
                    /* try { // try from 0082e1c4 to 0082e1cf has its CatchHandler @ 0082e458 */
  FUN_01911874(local_38,&local_50);
                    /* try { // try from 0082e1d0 to 0082e1db has its CatchHandler @ 0082e440 */
  FUN_006bb43c(local_38,local_80);
  if ((local_80[0] & 1) == 0) {
    if ((local_50 & 1) != 0) {
LAB_0082e24c:
      free(local_40);
    }
  }
  else {
    free(local_70);
    if (((byte)local_50 & 1) != 0) goto LAB_0082e24c;
  }
  if ((local_68[0] & 1) != 0) {
    free(local_58);
  }
                    /* try { // try from 0082e1fc to 0082e21b has its CatchHandler @ 0082e4ec */
  uVar1 = FUN_0082da18(local_38);
  if ((uVar1 & 1) == 0) {
    if ((local_38[0] & 1) != 0) {
      free(local_28);
    }
LAB_0082e3c0:
    uVar2 = FUN_01920e78(0x10);
    puStack_48 = PTR_FUN_01998818;
                    /* try { // try from 0082e3d8 to 0082e3f3 has its CatchHandler @ 0082e49c */
    local_50 = param_2;
    FUN_018808a0(local_38,"Unrecognized network type. Can\'t load neural network from: {}.",0x3e,0xf
                 ,&local_50);
                    /* try { // try from 0082e3f8 to 0082e41f has its CatchHandler @ 0082e480 */
    FUN_01911438(uVar2,local_38);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  FUN_0082f14c(param_1,2,1,local_38);
LAB_0082e21c:
  if (((byte)local_38[0] & 1) != 0) {
    free(local_28);
  }
  return;
}


// ==== 0082e580  FUN_0082e580  size=1352

void FUN_0082e580(ulong *param_1,undefined8 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  ulong uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  undefined8 uVar9;
  ulong uVar10;
  byte local_98 [8];
  ulong local_90;
  ulong uStack_88;
  byte local_80;
  undefined4 local_7f;
  char cStack_7b;
  char cStack_7a;
  char cStack_79;
  char cStack_78;
  undefined1 uStack_77;
  undefined2 uStack_76;
  undefined1 local_74;
  void *local_70;
  ulong local_68;
  ulong uStack_60;
  void *local_58;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong uStack_38;
  
  bVar1 = *param_3;
  uVar10 = (ulong)bVar1;
  if ((bVar1 & 1) != 0) {
    if (((*(ulong *)(param_3 + 8) < 3) || (pcVar8 = *(char **)(param_3 + 0x10), *pcVar8 != '/')) ||
       ((pcVar8[1] != '/' || (bVar2 = pcVar8[2], bVar2 == 0x2f)))) goto LAB_0082e60c;
LAB_0082e634:
    iVar5 = isprint((int)(char)bVar2);
    if (iVar5 != 0) {
      uVar6 = FUN_019120a4(param_3,0x2f,3);
      bVar1 = *param_3;
      uVar10 = (ulong)bVar1;
      if (uVar6 != 0xffffffffffffffff) goto LAB_0082e670;
      if ((bVar1 & 1) == 0) {
        uVar6 = (ulong)(bVar1 >> 1);
      }
      else {
        uVar6 = *(ulong *)(param_3 + 8);
      }
      goto joined_r0x0082e610;
    }
    uVar6 = 0;
LAB_0082e670:
    if ((uVar10 & 1) == 0) goto LAB_0082e674;
LAB_0082e614:
    if ((uVar6 < *(ulong *)(param_3 + 8)) && (*(char *)(*(long *)(param_3 + 0x10) + uVar6) == '/'))
    goto LAB_0082e690;
LAB_0082e6d0:
    FUN_0082ebf8(&local_68,param_2);
                    /* try { // try from 0082e6dc to 0082e6e7 has its CatchHandler @ 0082ebd4 */
    FUN_01911874(&local_50,&local_68);
                    /* try { // try from 0082e6e8 to 0082e6f3 has its CatchHandler @ 0082ebbc */
    FUN_006bb43c(&local_50,param_3);
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    switch(param_4) {
    case 0:
                    /* try { // try from 0082e728 to 0082e753 has its CatchHandler @ 0082eba0 */
      uVar10 = FUN_0082d330(&local_50);
      break;
    case 1:
      uVar10 = FUN_0082d5b4(&local_50);
      break;
    case 2:
      uVar10 = FUN_0082da18(&local_50);
      break;
    case 3:
      uVar10 = FUN_0082ddc4(&local_50);
      break;
    case -1:
      goto switchD_0082e724_caseD_ffffffff;
    default:
                    /* try { // try from 0082e968 to 0082e983 has its CatchHandler @ 0082eba0 */
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(0,"Fatal error","Internal failure: missing backend support (type {})",0x33,
                   (long)param_4);
    }
    if ((uVar10 & 1) != 0) {
      param_1[2] = (ulong)local_40;
      param_1[1] = uStack_48;
      *param_1 = local_50;
      return;
    }
switchD_0082e724_caseD_ffffffff:
                    /* try { // try from 0082e76c to 0082e773 has its CatchHandler @ 0082eb9c */
    FUN_0082ef74(&local_80);
                    /* try { // try from 0082e774 to 0082e77f has its CatchHandler @ 0082eb84 */
    FUN_01911874(&local_68,&local_80);
                    /* try { // try from 0082e780 to 0082e78b has its CatchHandler @ 0082eb6c */
    FUN_006bb43c(&local_68,param_3);
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
    bVar3 = true;
    switch(param_4) {
    case 0:
                    /* try { // try from 0082e7c4 to 0082e7ef has its CatchHandler @ 0082eb54 */
      uVar10 = FUN_0082d330(&local_68);
      break;
    case 1:
      uVar10 = FUN_0082d5b4(&local_68);
      break;
    case 2:
      uVar10 = FUN_0082da18(&local_68);
      break;
    case 3:
      uVar10 = FUN_0082ddc4(&local_68);
      break;
    case -1:
      goto switchD_0082e7c0_caseD_ffffffff;
    default:
                    /* try { // try from 0082e988 to 0082e9a3 has its CatchHandler @ 0082eb54 */
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(0,"Fatal error","Internal failure: missing backend support (type {})",0x33,
                   (long)param_4);
    }
    pvVar4 = local_58;
    uVar6 = uStack_60;
    if ((uVar10 & 1) == 0) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
      uStack_60 = 0;
      local_58 = (void *)0x0;
      param_1[2] = (ulong)pvVar4;
      param_1[1] = uVar6;
      *param_1 = local_68;
      local_68 = 0;
switchD_0082e7c0_caseD_ffffffff:
    }
    if ((local_68 & 1) != 0) {
      free(local_58);
    }
    if (((byte)local_50 & 1) != 0) {
      free(local_40);
    }
    if (!bVar3) {
      s_TorchScript_00374a64[0] = (char)s_TorchScript_00374a64._0_8_;
      s_TorchScript_00374a64[1] = SUB81(s_TorchScript_00374a64._0_8_,1);
      s_TorchScript_00374a64[2] = SUB81(s_TorchScript_00374a64._0_8_,2);
      s_TorchScript_00374a64[3] = SUB81(s_TorchScript_00374a64._0_8_,3);
      s_TorchScript_00374a64[4] = SUB81(s_TorchScript_00374a64._0_8_,4);
      s_TorchScript_00374a64[5] = SUB81(s_TorchScript_00374a64._0_8_,5);
      s_TorchScript_00374a64[6] = SUB81(s_TorchScript_00374a64._0_8_,6);
      s_TorchScript_00374a64[7] = SUB81(s_TorchScript_00374a64._0_8_,7);
      return;
    }
    puVar7 = (undefined8 *)FUN_01920e78(0x10);
    switch(param_4) {
    case 0:
      goto switchD_0082e88c_caseD_0;
    case 1:
      goto switchD_0082e88c_caseD_1;
    case 2:
      goto switchD_0082e88c_caseD_2;
    case 3:
      goto switchD_0082e88c_caseD_3;
    case -1:
      goto switchD_0082e88c_caseD_ffffffff;
    default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0082e9a4 to 0082e9a7 has its CatchHandler @ 0082eac8 */
      abort();
    }
  }
  if ((((5 < bVar1) && (param_3[1] == 0x2f)) && (param_3[2] == 0x2f)) &&
     (bVar2 = param_3[3], bVar2 != 0x2f)) goto LAB_0082e634;
LAB_0082e60c:
  uVar6 = 0;
joined_r0x0082e610:
  if ((bVar1 & 1) != 0) goto LAB_0082e614;
LAB_0082e674:
  if ((uVar10 >> 1 <= uVar6) || (param_3[uVar6 + 1] != 0x2f)) goto LAB_0082e6d0;
LAB_0082e690:
  switch(param_4) {
  case 0:
    uVar10 = FUN_0082d330(param_3);
    if ((uVar10 & 1) != 0) {
LAB_0082e93c:
      FUN_01911874(param_1,param_3);
      return;
    }
    puVar7 = (undefined8 *)FUN_01920e78(0x10);
switchD_0082e88c_caseD_0:
    cStack_7b = '\0';
    local_80 = 8;
    local_7f = 0x746c6f42;
    uVar9 = 4;
    break;
  case 1:
    uVar10 = FUN_0082d5b4(param_3);
    if ((uVar10 & 1) != 0) goto LAB_0082e93c;
    puVar7 = (undefined8 *)FUN_01920e78(0x10);
switchD_0082e88c_caseD_1:
    cStack_79 = '\0';
    local_80 = 0xc;
    local_7f = 0x66666143;
    cStack_7b = 'e';
    cStack_7a = '2';
    uVar9 = 6;
    break;
  case 2:
    uVar10 = FUN_0082da18(param_3);
    if ((uVar10 & 1) != 0) goto LAB_0082e93c;
    puVar7 = (undefined8 *)FUN_01920e78(0x10);
switchD_0082e88c_caseD_2:
    local_74 = 0;
    local_80 = 0x16;
    uStack_77 = 0x69;
    uStack_76 = 0x7470;
    local_7f = (undefined4)s_TorchScript_00374a64._0_8_;
    cStack_7b = SUB81(s_TorchScript_00374a64._0_8_,4);
    cStack_7a = SUB81(s_TorchScript_00374a64._0_8_,5);
    cStack_79 = SUB81(s_TorchScript_00374a64._0_8_,6);
    cStack_78 = SUB81(s_TorchScript_00374a64._0_8_,7);
    uVar9 = 0xb;
    break;
  case 3:
    uVar10 = FUN_0082ddc4(param_3);
    if ((uVar10 & 1) != 0) goto LAB_0082e93c;
    puVar7 = (undefined8 *)FUN_01920e78(0x10);
switchD_0082e88c_caseD_3:
    uStack_77 = 0;
    local_80 = 0x10;
    local_7f = 0x736e6554;
    cStack_7b = 'o';
    cStack_7a = 'r';
    cStack_79 = 'R';
    cStack_78 = 'T';
    uVar9 = 8;
    break;
  case -1:
    puVar7 = (undefined8 *)FUN_01920e78(0x10);
switchD_0082e88c_caseD_ffffffff:
    uVar9 = 7;
    cStack_78 = '\0';
    local_80 = 0xe;
    local_7f = 0x61766e49;
    cStack_7b = 'l';
    cStack_7a = 'i';
    cStack_79 = 'd';
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_006bb370(0,"Fatal error","Internal failure: missing backend support (type {})",0x33,
                 (long)param_4);
  }
                    /* try { // try from 0082ea38 to 0082ea47 has its CatchHandler @ 0082eb2c */
  FUN_01911874(local_98,param_3);
  local_50 = (ulong)&local_80 | 1;
  uStack_38 = (ulong)(local_98[0] >> 1);
  local_40 = (void *)((ulong)local_98 | 1);
  if ((local_98[0] & 1) != 0) {
    uStack_38 = local_90;
    local_40 = (void *)uStack_88;
  }
                    /* try { // try from 0082ea74 to 0082ea8f has its CatchHandler @ 0082eb08 */
  uStack_48 = uVar9;
  FUN_018808a0(&local_68,"No valid {} model found at absolute or relative path {}.",0x38,0xdd,
               &local_50);
                    /* try { // try from 0082ea94 to 0082eac7 has its CatchHandler @ 0082ead0 */
  FUN_01911438(puVar7,&local_68);
  *puVar7 = &DAT_01935610;
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(puVar7,&DAT_019355b8,PTR_FUN_01999b00);
}


// ==== 0082ef74  FUN_0082ef74  size=372

void FUN_0082ef74(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int *piVar4;
  char *__s;
  size_t __n;
  int iVar5;
  ulong uVar6;
  void *__dest;
  ulong local_270;
  size_t local_268;
  void *pvStack_260;
  int local_258;
  undefined4 uStack_254;
  long local_250;
  undefined1 auStack_248 [512];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_258 = 0;
  local_250 = FUN_01913fac();
  FUN_00831b84(param_1,&local_258);
  if (local_258 == 0) {
    if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  plVar3 = (long *)FUN_01920e78(0x78);
  iVar5 = local_258;
  if (local_258 == 0) {
    piVar4 = (int *)__errno();
    iVar5 = *piVar4;
  }
                    /* try { // try from 0082effc to 0082f057 has its CatchHandler @ 0082f128 */
  __s = (char *)__gnu_strerror_r(iVar5,auStack_248,0x200);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_270);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_270 | 1);
    local_270 = CONCAT71(local_270._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_0082f078;
  }
  else {
    uVar6 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar6);
    local_270 = uVar6 | 1;
    local_268 = __n;
    pvStack_260 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_0082f078:
  lVar2 = local_250;
  lVar1 = CONCAT44(uStack_254,local_258);
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0082f084 to 0082f097 has its CatchHandler @ 0082f104 */
  FUN_019140f4(plVar3,lVar1,local_250,&local_270);
  *plVar3 = (long)(PTR_DAT_019979b0 + 0x10);
                    /* try { // try from 0082f0ac to 0082f0b3 has its CatchHandler @ 0082f0e8 */
  FUN_01911874(plVar3 + 4,&local_270);
  plVar3[7] = lVar1;
  plVar3[8] = lVar2;
  plVar3[10] = 0;
  plVar3[9] = 0;
  plVar3[0xc] = 0;
  plVar3[0xb] = 0;
  plVar3[0xe] = 0;
  plVar3[0xd] = 0;
                    /* try { // try from 0082f0c8 to 0082f0e3 has its CatchHandler @ 0082f104 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(plVar3,PTR_PTR_01997980,PTR_FUN_01997988);
}


// ==== 0082f14c  FUN_0082f14c  size=520

void FUN_0082f14c(undefined8 *param_1,int param_2,undefined4 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 local_6f;
  char cStack_6b;
  char cStack_6a;
  char cStack_69;
  char cStack_68;
  undefined1 uStack_67;
  undefined2 uStack_66;
  undefined1 local_64;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  FUN_01911874(&local_58,param_4);
  param_1[2] = local_48;
  param_1[1] = uStack_50;
  *param_1 = local_58;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = 0;
  param_1[4] = 0;
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[5] = 0;
  param_1[6] = 0;
  *(int *)(param_1 + 7) = param_2;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  switch(param_2) {
  case 0:
                    /* try { // try from 0082f1d8 to 0082f203 has its CatchHandler @ 0082f39c */
    uVar1 = FUN_0082d330(param_4);
    break;
  case 1:
    uVar1 = FUN_0082d5b4(param_4);
    break;
  case 2:
    uVar1 = FUN_0082da18(param_4);
    break;
  case 3:
    uVar1 = FUN_0082ddc4(param_4);
    break;
  case -1:
                    /* try { // try from 0082f268 to 0082f283 has its CatchHandler @ 0082f358 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "Internal failure: attempt to construct network spec with undefined backend type.",
                 0x50);
  default:
                    /* try { // try from 0082f288 to 0082f2a3 has its CatchHandler @ 0082f39c */
                    /* WARNING: Subroutine does not return */
    FUN_006bb370(0,"Fatal error","Internal failure: missing backend support (type {})",0x33,
                 (long)param_2);
  }
  if ((uVar1 & 1) != 0) {
    return;
  }
  switch(param_2) {
  case 0:
    uVar2 = 4;
    cStack_6b = '\0';
    local_6f = 0x746c6f42;
    break;
  case 1:
    cStack_69 = '\0';
    local_6f = 0x66666143;
    cStack_6b = 'e';
    cStack_6a = '2';
    uVar2 = 6;
    break;
  case 2:
    local_64 = 0;
    uStack_67 = 0x69;
    uStack_66 = 0x7470;
    local_6f = (undefined4)s_TorchScript_00374a64._0_8_;
    cStack_6b = SUB81(s_TorchScript_00374a64._0_8_,4);
    cStack_6a = SUB81(s_TorchScript_00374a64._0_8_,5);
    cStack_69 = SUB81(s_TorchScript_00374a64._0_8_,6);
    cStack_68 = SUB81(s_TorchScript_00374a64._0_8_,7);
    uVar2 = 0xb;
    break;
  case 3:
    uStack_67 = 0;
    local_6f = 0x736e6554;
    cStack_6b = 'o';
    cStack_6a = 'r';
    cStack_69 = 'R';
    cStack_68 = 'T';
    uVar2 = 8;
    break;
  default:
    goto switchD_0082f240_default;
  }
                    /* try { // try from 0082f330 to 0082f34f has its CatchHandler @ 0082f35c */
  FUN_00831c54(0,"Fatal error",
               "Internal failure: network spec was explicitly constructed with invalid {} path {}",
               0x51,&local_6f,uVar2,param_4);
switchD_0082f240_default:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0082f350 to 0082f353 has its CatchHandler @ 0082f354 */
  abort();
}


