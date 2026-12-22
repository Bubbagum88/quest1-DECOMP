// module-slam part 225 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0161debc  FUN_0161debc  [none]
//   0161df9c  FUN_0161df9c  [none]
//   0161e7f4  FUN_0161e7f4  [none]
//   0161ebfc  FUN_0161ebfc  [none]
//   0161edd8  FUN_0161edd8  [none]
//   0161ee60  FUN_0161ee60  [none]
//   0161f0fc  FUN_0161f0fc  [none]
//   0161f2f8  FUN_0161f2f8  [none]
//   01620f74  FUN_01620f74  [none]
//   01621a2c  FUN_01621a2c  [none]
//   01622360  FUN_01622360  [none]
//   01622510  FUN_01622510  [none]
//   016227e4  FUN_016227e4  [none]
//   01622808  FUN_01622808  [none]
//   01622ee0  FUN_01622ee0  [none]
//   01622f64  FUN_01622f64  [none]
//   01622ff0  FUN_01622ff0  [none]
//   01623018  FUN_01623018  [none]
//   01623178  FUN_01623178  [none]
//   0162333c  FUN_0162333c  [none]
//   01623430  FUN_01623430  [none]
//   01623448  FUN_01623448  [none]
//   01623c2c  FUN_01623c2c  [none]
//   01623c40  FUN_01623c40  [none]
//   01623c48  FUN_01623c48  [none]
//   01623c50  FUN_01623c50  [none]
//   01623d5c  FUN_01623d5c  [none]
//   0162400c  FUN_0162400c  [none]
//   016245f0  FUN_016245f0  [none]
//   01624618  FUN_01624618  [none]
//   0162464c  FUN_0162464c  [none]
//   01624658  FUN_01624658  [none]
//   01624678  FUN_01624678  [none]
//   016246a8  FUN_016246a8  [none]
//   01624710  FUN_01624710  [none]
//   01624b84  FUN_01624b84  [none]
//   01624c9c  FUN_01624c9c  [none]
//   01624e98  FUN_01624e98  [none]
//   01624ec0  FUN_01624ec0  [none]
//   01624ef4  FUN_01624ef4  [none]
//   016250c8  FUN_016250c8  [none]
//   016250dc  FUN_016250dc  [none]
//   01625104  FUN_01625104  [none]
//   0162510c  FUN_0162510c  [none]
//   0162525c  FUN_0162525c  [none]
//   016252d4  FUN_016252d4  [none]
//   016253ac  FUN_016253ac  [none]
//   01625668  FUN_01625668  [none]
//   01625700  FUN_01625700  [none]
//   016257a8  FUN_016257a8  [none]
//   016257b0  FUN_016257b0  [none]
//   016257b8  FUN_016257b8  [none]
//   016257c0  FUN_016257c0  [none]
//   016257c8  FUN_016257c8  [none]
//   016257fc  FUN_016257fc  [none]
//   01625afc  FUN_01625afc  [none]
//   01625ba0  FUN_01625ba0  [none]
//   01625c40  FUN_01625c40  [none]
//   01625c54  FUN_01625c54  [none]
//   01625c68  FUN_01625c68  [none]
//   01625dd8  FUN_01625dd8  [none]
//   0162643c  FUN_0162643c  [none]
//   016264d8  FUN_016264d8  [none]
//   016267d4  FUN_016267d4  [none]
//   016268ec  FUN_016268ec  [none]
//   016269e0  FUN_016269e0  [none]
//   01626afc  FUN_01626afc  [none]
//   01626ca4  FUN_01626ca4  [none]
//   01626e5c  FUN_01626e5c  [none]
//   01627190  FUN_01627190  [none]
//   016274f0  FUN_016274f0  [none]
//   01627a04  FUN_01627a04  [none]
//   01627b08  FUN_01627b08  [none]
//   01627bf0  FUN_01627bf0  [none]
//   01627d14  FUN_01627d14  [none]
//   01627f04  FUN_01627f04  [none]
//   016284c4  FUN_016284c4  [none]
//   016285a0  FUN_016285a0  [none]
//   016290b4  FUN_016290b4  [none]
//   016293bc  FUN_016293bc  [none]
//   01629778  FUN_01629778  [none]

// ==== 0161debc  FUN_0161debc  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161debc(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined4 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 local_154;
  undefined *local_150;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 *local_a0;
  undefined *puStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_138 = _UNK_004125e8;
  local_140 = _DAT_004125e0;
                    /* try { // try from 0161df10 to 0161df7b has its CatchHandler @ 0161df7c */
  local_154 = param_7;
  local_150 = puVar1;
  local_148 = auStack_130;
  FUN_0069f1a8(param_1 & 1,&local_150,param_2);
  local_a0 = &local_154;
  puStack_98 = PTR_FUN_019a6c30;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_90 = param_9;
  uStack_88 = param_10;
  local_68 = local_140;
  uStack_60 = local_140;
  local_b0 = param_5;
  uStack_a8 = param_6;
  local_58 = &local_150;
  FUN_0068fde8(local_78,param_3,param_4,0xdfd,&local_b0,0);
  uVar2 = FUN_0068fc8c(&local_150);
                    /* catch() { ... } // from try @ 0161df10 with catch @ 0161df7c */
  local_150 = puVar1;
  if (local_148 != auStack_130) {
    free(local_148);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 0161df9c  FUN_0161df9c  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161df9c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 local_154;
  undefined *local_150;
  undefined1 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [128];
  undefined4 *local_b0;
  undefined *puStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_138 = _UNK_004125e8;
  local_140 = _DAT_004125e0;
                    /* try { // try from 0161dff0 to 0161e05b has its CatchHandler @ 0161e05c */
  local_154 = param_5;
  local_150 = puVar1;
  local_148 = auStack_130;
  FUN_0069f1a8(param_1 & 1,&local_150,param_2);
  local_b0 = &local_154;
  puStack_a8 = PTR_FUN_019a6c30;
  local_68 = local_140;
  uStack_60 = local_140;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_90 = param_9;
  uStack_88 = param_10;
  local_a0 = param_6;
  uStack_98 = param_7;
  local_58 = &local_150;
  FUN_0068fde8(local_78,param_3,param_4,0xddf,&local_b0,0);
  uVar2 = FUN_0068fc8c(&local_150);
                    /* catch() { ... } // from try @ 0161dff0 with catch @ 0161e05c */
  local_150 = puVar1;
  if (local_148 != auStack_130) {
    free(local_148);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 0161e7f4  FUN_0161e7f4  size=1032

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0161e7f4(int *param_1,long *param_2,double *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  double *pdVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 local_d8 [2];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0 [2];
  undefined8 local_a0;
  double *local_90 [2];
  undefined *local_80;
  double dStack_78;
  double local_70;
  undefined **local_68 [5];
  double local_40;
  double dStack_38;
  
  FUN_0161ebfc();
  if ((char)param_1[0xc] == '\0') {
    FUN_0191138c(&local_80,"Attempted to access the value of an uninitialized optional object.");
    local_80 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0161ebb4 to 0161ebbb has its CatchHandler @ 0161ebe8 */
    FUN_006be334(&local_80);
LAB_0161ebbc:
    FUN_0191138c(&local_80,"Attempted to access the value of an uninitialized optional object.");
    local_80 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0161ebdc to 0161ebe3 has its CatchHandler @ 0161ebe4 */
    uVar8 = FUN_006be334(&local_80);
                    /* catch() { ... } // from try @ 0161ebdc with catch @ 0161ebe4 */
                    /* catch() { ... } // from try @ 0161ebb4 with catch @ 0161ebe8 */
    FUN_01923760(&local_80);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar8);
  }
  dVar10 = *(double *)(param_1 + 0x12);
  dVar14 = *param_3;
  dVar13 = param_3[1];
  dVar15 = param_3[2];
  dVar16 = param_3[3];
  dVar17 = dVar15 * *(double *)(param_1 + 0xe) - dVar10 * dVar14;
  dVar12 = *(double *)(param_1 + 0x10) * dVar14 - dVar13 * *(double *)(param_1 + 0xe);
  dVar11 = dVar13 * dVar10 - dVar15 * *(double *)(param_1 + 0x10);
  dVar11 = dVar11 + dVar11;
  dVar17 = dVar17 + dVar17;
  dVar12 = dVar12 + dVar12;
  local_80 = (undefined *)
             (param_3[4] +
             *(double *)(param_1 + 0xe) + dVar11 * dVar16 + (dVar13 * dVar12 - dVar15 * dVar17));
  dStack_78 = param_3[5] +
              *(double *)(param_1 + 0x10) + dVar17 * dVar16 + (dVar15 * dVar11 - dVar12 * dVar14);
  local_68[0] = &local_80;
  local_90[0] = &local_40;
  local_70 = param_3[6] + dVar10 + dVar12 * dVar16 + (dVar14 * dVar17 - dVar13 * dVar11);
  local_b0[0] = 0;
  local_a0 = 2;
  local_d8[0] = 0;
  uStack_c0 = _UNK_00412ae8;
  local_c8 = _DAT_00412ae0;
  uVar2 = (**(code **)(*param_2 + 0xd0))(param_2,local_68,local_90,local_b0,local_d8);
  if (((((uVar2 & 1) != 0) && (iVar1 = (**(code **)(*param_2 + 0x80))(param_2), 0.0 <= local_40)) &&
      (0.0 <= dStack_38)) &&
     ((local_40 <= (double)((short)iVar1 + -1) && (dStack_38 <= (double)((iVar1 >> 0x10) + -1))))) {
    puVar3 = *(undefined8 **)(param_1 + 0x1a);
    puVar5 = *(undefined8 **)(param_1 + 0x1c);
    goto LAB_0161eac0;
  }
  if ((char)param_1[4] == '\0') goto LAB_0161ebbc;
  dVar12 = param_3[1];
  dVar10 = *param_3;
  dVar14 = param_3[6];
  dVar17 = -param_3[2];
  dVar13 = param_3[3];
  dVar15 = *(double *)(param_1 + 10);
  dVar11 = SQRT(dVar17 * dVar17 + dVar10 * dVar10 + dVar13 * dVar13 + dVar12 * dVar12);
  dVar18 = -dVar10 / dVar11;
  dVar19 = -dVar12 / dVar11;
  dVar17 = dVar17 / dVar11;
  dVar13 = dVar13 / dVar11;
  dVar12 = param_3[4];
  dVar21 = dVar14 * dVar18 - param_3[4] * dVar17;
  dVar20 = param_3[5] * dVar17 - dVar14 * dVar19;
  dVar22 = param_3[4] * dVar19 - param_3[5] * dVar18;
  dVar10 = dVar19 * dVar15 - dVar17 * *(double *)(param_1 + 8);
  dVar11 = dVar17 * *(double *)(param_1 + 6) - dVar18 * dVar15;
  dVar16 = dVar18 * *(double *)(param_1 + 8) - dVar19 * *(double *)(param_1 + 6);
  dVar20 = dVar20 + dVar20;
  dVar21 = dVar21 + dVar21;
  dVar22 = dVar22 + dVar22;
  dVar10 = dVar10 + dVar10;
  dVar11 = dVar11 + dVar11;
  dVar16 = dVar16 + dVar16;
  *(double *)(param_1 + 0x10) =
       (dVar17 * dVar20 - dVar22 * dVar18) + -param_3[5] + dVar21 * dVar13 +
       *(double *)(param_1 + 8) + dVar11 * dVar13 + (dVar17 * dVar10 - dVar16 * dVar18);
  *(double *)(param_1 + 0xe) =
       (dVar19 * dVar22 - dVar17 * dVar21) + -dVar12 + dVar20 * dVar13 +
       *(double *)(param_1 + 6) + dVar10 * dVar13 + (dVar19 * dVar16 - dVar17 * dVar11);
  *(double *)(param_1 + 0x12) =
       (dVar13 * dVar22 - dVar14) + (dVar18 * dVar21 - dVar19 * dVar20) +
       dVar15 + dVar16 * dVar13 + (dVar18 * dVar11 - dVar19 * dVar10);
  if ((char)param_1[0xc] == '\0') {
    *(undefined1 *)(param_1 + 0xc) = 1;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x1a);
  puVar5 = *(undefined8 **)(param_1 + 0x1c);
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  lVar7 = (long)puVar5 - (long)puVar3;
  while (uVar2 = lVar7 >> 3, 2 < uVar2) {
    free((void *)*puVar3);
    puVar5 = *(undefined8 **)(param_1 + 0x1c);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x1a) + 8);
    *(undefined8 **)(param_1 + 0x1a) = puVar3;
    lVar7 = (long)puVar5 - (long)puVar3;
  }
  if (uVar2 == 1) {
    uVar8 = 0x80;
LAB_0161eab4:
    *(undefined8 *)(param_1 + 0x20) = uVar8;
  }
  else if (uVar2 == 2) {
    uVar8 = 0x100;
    goto LAB_0161eab4;
  }
  dStack_38 = *(double *)(param_1 + 0x16);
  local_40 = *(double *)(param_1 + 0x14);
LAB_0161eac0:
  uVar2 = 0;
  if ((long)puVar5 - (long)puVar3 != 0) {
    uVar2 = ((long)puVar5 - (long)puVar3) * 0x20 - 1;
  }
  uVar9 = *(long *)(param_1 + 0x22) + *(long *)(param_1 + 0x20);
  if (uVar2 == uVar9) {
    FUN_0161f0fc(param_1 + 0x18);
    puVar3 = *(undefined8 **)(param_1 + 0x1a);
    puVar5 = *(undefined8 **)(param_1 + 0x1c);
    uVar9 = *(long *)(param_1 + 0x20) + *(long *)(param_1 + 0x22);
  }
  if (puVar5 == puVar3) {
    pdVar4 = (double *)0x0;
  }
  else {
    pdVar4 = (double *)
             (*(long *)((long)puVar3 + (uVar9 >> 5 & 0x7fffffffffffff8)) + (uVar9 & 0xff) * 0x10);
  }
  pdVar4[1] = dStack_38;
  *pdVar4 = local_40;
  lVar7 = *(long *)(param_1 + 0x22);
  uVar2 = lVar7 + 1;
  *(ulong *)(param_1 + 0x22) = uVar2;
  if ((ulong)(long)*param_1 < uVar2) {
    lVar6 = *(long *)(param_1 + 0x20);
    *(ulong *)(param_1 + 0x20) = lVar6 + 1U;
    *(long *)(param_1 + 0x22) = lVar7;
    if (0x1ff < lVar6 + 1U) {
      free((void *)**(undefined8 **)(param_1 + 0x1a));
      *(long *)(param_1 + 0x1a) = *(long *)(param_1 + 0x1a) + 8;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -0x100;
    }
  }
  param_1[0x24] = param_1[0x24] + 1;
  return;
}


// ==== 0161ebfc  FUN_0161ebfc  size=476

void FUN_0161ebfc(long param_1,long *param_2,double *param_3)

{
  uint uVar1;
  uint extraout_var;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double *local_70 [4];
  double local_50;
  double dStack_48;
  double local_40;
  
  if (*(char *)(param_1 + 0x10) == '\0') {
    uVar1 = (**(code **)(*param_2 + 0x80))(param_2);
    (**(code **)(*param_2 + 0x80))(param_2);
    local_70[0] = (double *)(param_1 + 0x50);
    *(double *)(param_1 + 0x58) =
         (double)((int)((extraout_var + ((extraout_var & 0x8000) >> 0xf)) * 0x10000) >> 0x11);
    *local_70[0] = (double)((int)((uVar1 + ((uVar1 & 0x8000) >> 0xf)) * 0x10000) >> 0x11);
    (**(code **)(*param_2 + 0x108))(&local_50,param_2,local_70);
    dVar2 = *(double *)(param_1 + 8);
    local_50 = local_50 * dVar2;
    dStack_48 = dStack_48 * dVar2;
    dVar2 = dVar2 * local_40;
    *(double *)(param_1 + 0x20) = dStack_48;
    *(double *)(param_1 + 0x18) = local_50;
    *(double *)(param_1 + 0x28) = dVar2;
    if (*(char *)(param_1 + 0x10) == '\0') {
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
    dVar11 = param_3[1];
    dVar7 = *param_3;
    dVar3 = param_3[6];
    dVar5 = -param_3[2];
    dVar6 = param_3[3];
    dVar8 = param_3[4];
    dVar4 = SQRT(dVar5 * dVar5 + dVar7 * dVar7 + dVar6 * dVar6 + dVar11 * dVar11);
    dVar9 = -dVar7 / dVar4;
    dVar10 = -dVar11 / dVar4;
    dVar5 = dVar5 / dVar4;
    dVar6 = dVar6 / dVar4;
    dVar12 = dVar3 * dVar9 - param_3[4] * dVar5;
    dVar11 = param_3[5] * dVar5 - dVar3 * dVar10;
    dVar14 = dVar2 * dVar10 - dVar5 * dStack_48;
    dVar4 = dVar5 * local_50 - dVar2 * dVar9;
    dVar13 = param_3[4] * dVar10 - param_3[5] * dVar9;
    dVar7 = dVar9 * dStack_48 - dVar10 * local_50;
    dVar11 = dVar11 + dVar11;
    dVar12 = dVar12 + dVar12;
    dVar14 = dVar14 + dVar14;
    dVar4 = dVar4 + dVar4;
    dVar13 = dVar13 + dVar13;
    dVar7 = dVar7 + dVar7;
    *(double *)(param_1 + 0x40) =
         (dVar5 * dVar11 - dVar13 * dVar9) + -param_3[5] + dVar12 * dVar6 +
         dStack_48 + dVar4 * dVar6 + (dVar5 * dVar14 - dVar7 * dVar9);
    *(double *)(param_1 + 0x38) =
         (dVar13 * dVar10 - dVar5 * dVar12) + -dVar8 + dVar11 * dVar6 +
         local_50 + dVar14 * dVar6 + (dVar7 * dVar10 - dVar5 * dVar4);
    *(double *)(param_1 + 0x48) =
         (dVar13 * dVar6 - dVar3) + (dVar9 * dVar12 - dVar10 * dVar11) +
         dVar2 + dVar7 * dVar6 + (dVar9 * dVar4 - dVar10 * dVar14);
    if (*(char *)(param_1 + 0x30) == '\0') {
      *(undefined1 *)(param_1 + 0x30) = 1;
    }
  }
  return;
}


// ==== 0161edd8  FUN_0161edd8  size=136

void FUN_0161edd8(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  
  if (*(char *)(param_1 + 0x30) != '\0') {
    *(undefined1 *)(param_1 + 0x30) = 0;
  }
  puVar1 = *(undefined8 **)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x88) = 0;
  lVar4 = *(long *)(param_1 + 0x70) - (long)puVar1;
  while (uVar2 = lVar4 >> 3, 2 < uVar2) {
    free((void *)*puVar1);
    puVar1 = (undefined8 *)(*(long *)(param_1 + 0x68) + 8);
    *(undefined8 **)(param_1 + 0x68) = puVar1;
    lVar4 = *(long *)(param_1 + 0x70) - (long)puVar1;
  }
  if (uVar2 == 1) {
    uVar3 = 0x80;
  }
  else {
    if (uVar2 != 2) goto LAB_0161ee48;
    uVar3 = 0x100;
  }
  *(undefined8 *)(param_1 + 0x80) = uVar3;
LAB_0161ee48:
  if (*(char *)(param_1 + 0x10) != '\0') {
    *(undefined1 *)(param_1 + 0x10) = 0;
  }
  *(undefined4 *)(param_1 + 0x90) = 0;
  return;
}


// ==== 0161ee60  FUN_0161ee60  size=592

void FUN_0161ee60(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  void **local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  void *local_78;
  void *local_70;
  undefined8 local_68;
  undefined8 *puVar8;
  
  if (*(ulong *)(param_2 + 0x88) < (ulong)(long)*(int *)(param_2 + 4)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = 0;
  uVar12 = *(ulong *)(param_2 + 0x80);
  puVar5 = *(undefined8 **)(param_2 + 0x68);
  puVar8 = *(undefined8 **)(param_2 + 0x70);
  plVar13 = (long *)((long)puVar5 + (uVar12 >> 5 & 0x7fffffffffffff8));
  if (puVar8 != puVar5) {
    uVar10 = uVar12 + *(ulong *)(param_2 + 0x88);
    plVar1 = (long *)((long)puVar5 + (uVar10 >> 5 & 0x7fffffffffffff8));
    lVar7 = *plVar13 + (uVar12 & 0xff) * 0x10;
    lVar14 = *plVar1 + (uVar10 & 0xff) * 0x10;
    if (lVar14 != lVar7) {
      lVar9 = *plVar13;
      lVar14 = ((lVar14 - *plVar1 >> 4) + ((long)plVar1 - (long)plVar13) * 0x20) -
               (lVar7 - lVar9 >> 4);
      if (0 < lVar14) {
        local_90 = &local_78;
        while( true ) {
          lVar11 = (lVar9 + 0x1000) - lVar7 >> 4;
          lVar4 = lVar7;
          lVar3 = lVar7 + lVar14 * 0x10;
          lVar2 = lVar14;
          if (lVar11 <= lVar14) {
            lVar3 = lVar9 + 0x1000;
            lVar2 = lVar11;
          }
          for (; lVar4 != lVar3; lVar4 = lVar4 + 0x10) {
                    /* try { // try from 0161ef70 to 0161ef7b has its CatchHandler @ 0161f0e0 */
            FUN_0161f2f8(&local_90,lVar4);
          }
          lVar14 = lVar14 - lVar2;
          if (lVar2 != 0) {
            uVar12 = lVar2 + (lVar7 - *plVar13 >> 4);
            if ((long)uVar12 < 1) {
              uVar10 = 0xff - uVar12;
              uVar12 = 0x1fe - uVar12;
              if (-1 < (long)uVar10) {
                uVar12 = uVar10;
              }
              plVar13 = plVar13 + -((long)uVar12 >> 8);
              lVar7 = *plVar13 + ((uVar12 & 0xfffffffffffff00) - uVar10) * 0x10 + 0xff0;
            }
            else {
              plVar13 = (long *)((long)plVar13 + (uVar12 >> 5 & 0x7fffffffffffff8));
              lVar7 = *plVar13 + (uVar12 & 0xff) * 0x10;
            }
          }
          if (lVar14 < 1) break;
          lVar9 = *plVar13;
        }
        puVar5 = *(undefined8 **)(param_2 + 0x68);
        puVar8 = *(undefined8 **)(param_2 + 0x70);
      }
    }
  }
  *(undefined8 *)(param_2 + 0x88) = 0;
  lVar7 = (long)puVar8 - (long)puVar5;
  while (uVar12 = lVar7 >> 3, 2 < uVar12) {
    free((void *)*puVar5);
    puVar5 = (undefined8 *)(*(long *)(param_2 + 0x68) + 8);
    *(undefined8 **)(param_2 + 0x68) = puVar5;
    lVar7 = *(long *)(param_2 + 0x70) - (long)puVar5;
  }
  if (uVar12 == 1) {
    uVar6 = 0x80;
  }
  else {
    if (uVar12 != 2) goto LAB_0161f05c;
    uVar6 = 0x100;
  }
  *(undefined8 *)(param_2 + 0x80) = uVar6;
LAB_0161f05c:
  local_90 = (void **)0x0;
  uStack_88 = 0;
  local_80 = 0;
                    /* try { // try from 0161f068 to 0161f073 has its CatchHandler @ 0161f0b0 */
  FUN_01639a1c(param_1,local_78,local_70,&local_90);
  if (local_90 != (void **)0x0) {
    free(local_90);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 0161f0fc  FUN_0161f0fc  size=416

void FUN_0161f0fc(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x100) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 0161f1d0 to 0161f1d7 has its CatchHandler @ 0161f2ac */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 0161f1e0 to 0161f1eb has its CatchHandler @ 0161f29c */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 0161f208 to 0161f213 has its CatchHandler @ 0161f2b0 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x100;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 0161f2f8  FUN_0161f2f8  size=260

undefined8 * FUN_0161f2f8(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 uVar10;
  
  plVar7 = (long *)*param_1;
  __ptr = (undefined8 *)plVar7[1];
  if (__ptr == (undefined8 *)plVar7[2]) {
    puVar8 = (undefined8 *)*plVar7;
    uVar9 = (long)__ptr - (long)puVar8 >> 4;
    uVar1 = uVar9 + 1;
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar7);
    }
    uVar5 = (long)__ptr - (long)puVar8 >> 3;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x7fffffffffffffe < uVar9) {
      uVar1 = 0xfffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar4 = 0;
    }
    else {
      if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar1 << 4);
    }
    uVar10 = *param_2;
    puVar6 = (undefined8 *)(lVar4 + uVar9 * 0x10);
    puVar2 = puVar6 + 2;
    puVar6[1] = param_2[1];
    *puVar6 = uVar10;
    if (__ptr != puVar8) {
      do {
        puVar3 = __ptr + -1;
        uVar10 = __ptr[-2];
        __ptr = __ptr + -2;
        puVar6[-1] = *puVar3;
        puVar6[-2] = uVar10;
        puVar6 = puVar6 + -2;
      } while (puVar8 != __ptr);
      __ptr = (undefined8 *)*plVar7;
    }
    *plVar7 = (long)puVar6;
    plVar7[1] = (long)puVar2;
    plVar7[2] = lVar4 + uVar1 * 0x10;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  else {
    uVar10 = *param_2;
    __ptr[1] = param_2[1];
    *__ptr = uVar10;
    plVar7[1] = (long)(__ptr + 2);
  }
  return param_1;
}


// ==== 01620f74  FUN_01620f74  size=20

undefined1  [16] FUN_01620f74(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(PTR_DAT_019a2920 + 0x10);
  return auVar1;
}


// ==== 01621a2c  FUN_01621a2c  size=1580

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01621a2c(float *param_1,long param_2,undefined8 *param_3,long *param_4,long *param_5,
                 float *param_6,float *param_7,float *param_8)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  long lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  float fVar16;
  float fVar17;
  float fVar19;
  undefined1 auVar18 [16];
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  undefined1 auVar27 [16];
  float fVar28;
  float fVar30;
  undefined1 auVar29 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float local_38;
  float fStack_34;
  
  lVar8 = *(long *)(param_1 + 0x10);
  *(long *)(param_1 + 0x10) = param_2;
  if ((((*param_5 == *(long *)(param_1 + 8)) && (param_5[1] == *(long *)(param_1 + 10))) &&
      (*param_4 == *(long *)(param_1 + 0xc))) && (param_4[1] == *(long *)(param_1 + 0xe))) {
    if ((double)(param_2 - lVar8) / 1000000000.0 < DAT_00419050) {
      return;
    }
    fVar32 = *param_1;
    fVar38 = param_1[3];
    fVar37 = param_1[4];
    fVar11 = *(float *)(param_3 + 3);
    fVar14 = -fVar32;
    fVar33 = (float)*(undefined8 *)(param_1 + 1);
    fVar16 = -fVar33;
    fVar34 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20);
    fVar19 = -fVar34;
    auVar18._0_4_ = fVar14 * fVar14;
    auVar18._4_4_ = fVar16 * fVar16;
    auVar18._8_4_ = fVar19 * fVar19;
    auVar18._12_4_ = fVar38 * fVar38;
    auVar27 = NEON_ext(auVar18,auVar18,8,1);
    fVar24 = (float)param_3[2];
    fVar12 = (float)((ulong)param_3[2] >> 0x20);
    fVar17 = SQRT(auVar18._0_4_ + auVar18._4_4_ + auVar27._0_4_ + auVar27._4_4_);
    fVar9 = *(float *)(param_3 + 1);
    fVar10 = *(float *)((long)param_3 + 0xc);
    auVar15._0_4_ = fVar14 / fVar17;
    auVar15._4_4_ = fVar16 / fVar17;
    auVar15._8_4_ = fVar19 / fVar17;
    auVar15._12_4_ = fVar38 / fVar17;
    auVar27 = NEON_ext(auVar15,auVar15,8,1);
    auVar29 = NEON_ext(auVar15,auVar15,4,1);
    fVar36 = (float)((ulong)*(undefined8 *)(param_1 + 5) >> 0x20);
    fVar17 = (float)((ulong)*param_3 >> 0x20);
    fVar13 = auVar27._0_4_;
    fVar28 = auVar29._0_4_;
    fVar30 = auVar29._4_4_;
    dVar22 = (double)CONCAT44(fVar30 * fVar24,fVar28 * fVar11) -
             (double)CONCAT44(auVar15._0_4_ * fVar11,fVar13 * fVar12);
    fVar35 = (float)*(undefined8 *)(param_1 + 5);
    dVar25 = (double)CONCAT44(fVar36 * auVar15._0_4_,fVar35 * fVar13) -
             (double)CONCAT44(fVar37 * fVar30,fVar36 * fVar28);
    fVar16 = (float)*param_3;
    fVar14 = (fVar16 * auVar15._12_4_ + fVar10 * auVar15._0_4_ + fVar9 * auVar15._4_4_) -
             fVar17 * auVar15._8_4_;
    fVar20 = auVar15._0_4_ * fVar12 - auVar15._4_4_ * fVar24;
    fVar19 = ((fVar10 * auVar15._12_4_ - fVar16 * auVar15._0_4_) - auVar15._4_4_ * fVar17) -
             fVar9 * auVar15._8_4_;
    fVar21 = SUB84(dVar22,0);
    fVar23 = (float)((ulong)dVar22 >> 0x20);
    fVar21 = fVar21 + fVar21;
    fVar23 = fVar23 + fVar23;
    fVar31 = fVar37 * auVar15._4_4_ - fVar35 * auVar15._0_4_;
    fVar20 = fVar20 + fVar20;
    dVar22 = (double)CONCAT44(fVar9 * auVar15._12_4_ + fVar30 * fVar10 + fVar17 * auVar15._0_4_,
                              fVar17 * auVar15._12_4_ + fVar28 * fVar10 + fVar16 * fVar13) -
             (double)CONCAT44(fVar16 * auVar15._4_4_,auVar15._0_4_ * fVar9);
    fVar31 = fVar31 + fVar31;
    fVar10 = SUB84(dVar25,0);
    fVar26 = (float)((ulong)dVar25 >> 0x20);
    fVar10 = fVar10 + fVar10;
    fVar26 = fVar26 + fVar26;
    fVar16 = SUB84(dVar22,0);
    fVar17 = (float)((ulong)dVar22 >> 0x20);
    dVar22 = (double)CONCAT44(fVar30 * fVar21,fVar28 * fVar20) -
             (double)CONCAT44(auVar15._0_4_ * fVar20,fVar13 * fVar23);
    dVar25 = (double)CONCAT44(fVar30 * fVar10,fVar28 * fVar31) -
             (double)CONCAT44(auVar15._0_4_ * fVar31,fVar13 * fVar26);
    fVar9 = fVar14 * fVar14;
    fVar13 = fVar16 * fVar16;
    fVar20 = (auVar15._0_4_ * fVar26 - auVar15._4_4_ * fVar10) + (fVar31 * auVar15._12_4_ - fVar36)
             + (auVar15._0_4_ * fVar23 - auVar15._4_4_ * fVar21) + fVar11 + fVar20 * auVar15._12_4_;
    auVar27._4_4_ = fVar13;
    auVar27._0_4_ = fVar9;
    auVar27._8_4_ = fVar17 * fVar17;
    auVar27._12_4_ = fVar19 * fVar19;
    auVar29._4_4_ = fVar13;
    auVar29._0_4_ = fVar9;
    auVar29._8_4_ = fVar17 * fVar17;
    auVar29._12_4_ = fVar19 * fVar19;
    auVar27 = NEON_ext(auVar27,auVar29,8,1);
    fVar10 = -fVar37 + fVar10 * auVar15._12_4_ + SUB84(dVar25,0) +
             fVar24 + fVar21 * auVar15._12_4_ + SUB84(dVar22,0);
    fVar11 = -fVar35 + fVar26 * auVar15._12_4_ + (float)((ulong)dVar25 >> 0x20) +
             fVar12 + fVar23 * auVar15._12_4_ + (float)((ulong)dVar22 >> 0x20);
    fVar9 = SQRT(fVar9 + fVar13 + auVar27._0_4_ + auVar27._4_4_);
    fVar14 = fVar14 / fVar9;
    fVar16 = fVar16 / fVar9;
    fVar17 = fVar17 / fVar9;
    fVar19 = fVar19 / fVar9;
    fVar9 = fVar14 * fVar14 + fVar17 * fVar17 + fVar16 * fVar16;
    if (9.9999994e-11 <= fVar9) {
      if (1e-05 <= ABS(fVar19)) {
        fVar19 = atanf(SQRT(fVar9) / fVar19);
        fVar19 = fVar19 + fVar19;
      }
      else if (fVar19 <= 0.0) {
        fVar19 = -3.1415927;
      }
      else {
        fVar19 = 3.1415927;
      }
      fVar19 = fVar19 / SQRT(fVar9);
    }
    else {
      fVar19 = 2.0 / fVar19 + (fVar9 * -0.6666667) / (fVar19 * fVar19 * fVar19);
    }
    dVar22 = DAT_00418cc8;
    fVar9 = fVar10 * fVar10 + fVar20 + fVar20 * fVar11 * fVar11;
    fVar24 = SQRT(fVar9);
    if (fVar24 < param_8[8]) {
      fVar14 = fVar14 * fVar19;
      fVar16 = fVar16 * fVar19;
      fVar17 = fVar17 * fVar19;
      fVar12 = fVar14 + fVar14 * (fVar16 + fVar16 * fVar17 * fVar17);
      fVar19 = SQRT(fVar12);
      if (fVar19 < param_8[9]) {
        fVar13 = SQRT(*param_6 + *param_6 * (param_6[1] + param_6[1] * param_6[2] * param_6[2]));
        fVar21 = SQRT(*param_7 + *param_7 * (param_7[1] + param_7[1] * param_7[2] * param_7[2]));
        if ((fVar13 < param_8[6]) && (fVar21 < param_8[7])) {
          return;
        }
        fVar23 = fVar19 * (fVar21 + param_8[3] * fVar13 * param_8[1]);
        fVar21 = fVar24 * (fVar21 + param_8[2] * fVar13 * *param_8);
        fVar13 = param_8[5];
        if (fVar23 <= param_8[5]) {
          fVar13 = fVar23;
        }
        fVar23 = param_8[4];
        if (fVar21 <= param_8[4]) {
          fVar23 = fVar21;
        }
        if ((double)fVar19 <= DAT_00418cc8) {
          fVar13 = (float)_UNK_00415c78;
          local_38 = (float)((ulong)_UNK_00415c78 >> 0x20);
          fVar14 = (float)_DAT_00415c70;
          fVar16 = (float)((ulong)_DAT_00415c70 >> 0x20);
        }
        else {
          if (0.0 < fVar12) {
            fVar14 = fVar14 / fVar19;
            fVar16 = fVar16 / fVar19;
            fVar17 = fVar17 / fVar19;
          }
          fVar16 = fVar13 * fVar16;
          fVar14 = fVar13 * fVar14;
          fVar13 = fVar13 * fVar17;
          fVar17 = fVar14 + fVar14 * (fVar13 + fVar13 * fVar16 * fVar16);
          if (9.9999994e-11 <= fVar17) {
            sincosf(SQRT(fVar17) * 0.5,&fStack_34,&local_38);
            fStack_34 = fStack_34 / SQRT(fVar17);
          }
          else {
            fStack_34 = fVar17 * fVar17 + (fVar17 + -0.010416667) * 0.00026041668;
            local_38 = fVar17 * fVar17 + (fVar17 + -0.125) * 0.0026041667;
          }
          fVar14 = fVar14 * fStack_34;
          fVar16 = fVar16 * fStack_34;
          fVar13 = fVar13 * fStack_34;
        }
        if ((double)fVar24 <= dVar22) {
          fVar10 = 0.0;
          fVar11 = 0.0;
          fVar23 = 0.0;
        }
        else {
          if (0.0 < fVar9) {
            fVar10 = fVar10 / fVar24;
            fVar11 = fVar11 / fVar24;
            fVar20 = fVar20 / fVar24;
          }
          fVar10 = fVar10 * fVar23;
          fVar11 = fVar11 * fVar23;
          fVar23 = fVar23 * fVar20;
        }
        auVar1._4_4_ = fVar16;
        auVar1._0_4_ = fVar14;
        auVar1._8_4_ = fVar13;
        auVar1._12_4_ = local_38;
        auVar2._4_4_ = fVar16;
        auVar2._0_4_ = fVar14;
        auVar2._8_4_ = fVar13;
        auVar2._12_4_ = local_38;
        auVar29 = NEON_ext(auVar1,auVar2,8,1);
        auVar3._4_4_ = fVar16;
        auVar3._0_4_ = fVar14;
        auVar3._8_4_ = fVar13;
        auVar3._12_4_ = local_38;
        auVar4._4_4_ = fVar16;
        auVar4._0_4_ = fVar14;
        auVar4._8_4_ = fVar13;
        auVar4._12_4_ = local_38;
        auVar27 = NEON_ext(auVar3,auVar4,4,1);
        dVar22 = (double)CONCAT44(fVar16 * fVar38 + fVar33 * local_38 + fVar34 * fVar14,
                                  fVar14 * fVar38 + fVar32 * local_38 + fVar33 * auVar29._0_4_) -
                 (double)CONCAT44(fVar32 * auVar27._4_4_,fVar34 * auVar27._0_4_);
        fVar19 = SUB84(dVar22,0);
        fVar24 = (float)((ulong)dVar22 >> 0x20);
        fVar12 = fVar32 * fVar11 - fVar33 * fVar10;
        fVar20 = fVar23 * fVar33 - fVar34 * fVar11;
        fVar17 = ((fVar38 * local_38 - fVar32 * fVar14) - fVar33 * fVar16) - fVar34 * fVar13;
        fVar9 = fVar34 * fVar10 - fVar23 * fVar32;
        fVar20 = fVar20 + fVar20;
        fVar12 = fVar12 + fVar12;
        fVar13 = (fVar38 * fVar13 + fVar34 * local_38 + fVar32 * fVar16) - fVar33 * fVar14;
        fVar9 = fVar9 + fVar9;
        fVar14 = fVar19 * fVar19;
        fVar16 = fVar24 * fVar24;
        auVar6._4_4_ = fVar16;
        auVar6._0_4_ = fVar14;
        auVar6._8_4_ = fVar13 * fVar13;
        auVar6._12_4_ = fVar17 * fVar17;
        auVar7._4_4_ = fVar16;
        auVar7._0_4_ = fVar14;
        auVar7._8_4_ = fVar13 * fVar13;
        auVar7._12_4_ = fVar17 * fVar17;
        auVar27 = NEON_ext(auVar6,auVar7,8,1);
        param_1[4] = fVar37 + fVar38 + fVar20 * fVar10 + (fVar12 * fVar33 - fVar9 * fVar34);
        param_1[5] = fVar35 + fVar38 + fVar9 * fVar11 + (fVar20 * fVar34 - fVar12 * fVar32);
        fVar14 = SQRT(fVar14 + fVar16 + auVar27._0_4_ + auVar27._4_4_);
        *(ulong *)(param_1 + 2) = CONCAT44(fVar17 / fVar14,fVar13 / fVar14);
        *(ulong *)param_1 = CONCAT44(fVar24 / fVar14,fVar19 / fVar14);
        param_1[6] = fVar36 + fVar38 + fVar12 * fVar23 + (fVar32 * fVar9 - fVar20 * fVar33);
        return;
      }
    }
  }
  else {
    lVar8 = *param_4;
    *(long *)(param_1 + 0xe) = param_4[1];
    *(long *)(param_1 + 0xc) = lVar8;
    lVar8 = *param_5;
    *(long *)(param_1 + 10) = param_5[1];
    *(long *)(param_1 + 8) = lVar8;
  }
  uVar5 = *param_3;
  *(undefined8 *)(param_1 + 2) = param_3[1];
  *(undefined8 *)param_1 = uVar5;
  param_1[4] = *(float *)(param_3 + 2);
  param_1[5] = *(float *)((long)param_3 + 0x14);
  param_1[6] = *(float *)(param_3 + 3);
  return;
}


// ==== 01622360  FUN_01622360  size=412

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01622360(long param_1)

{
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  double local_88;
  double dStack_80;
  double local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined1 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_01622510();
  *(undefined4 *)(param_1 + 0x60) = 0;
  uStack_68 = *(undefined8 *)(PTR_DAT_019a6d30 + 0x10);
  uStack_54 = *(undefined4 *)(PTR_DAT_019a6d38 + 0x10);
  local_60 = 0x3fb999999999999a;
  local_50 = 1;
  local_28 = 2;
  local_70 = 0x3ee4f8b588e368f1;
  local_38 = 0;
  uStack_30 = 0;
  local_58 = 100;
  uStack_40 = _UNK_004144f8;
  local_48 = _DAT_004144f0;
  local_90 = *(undefined4 *)(PTR_DAT_019a6d40 + 0x10);
  uStack_8c = 4;
  dStack_80 = _DAT_01a3e520 * _DAT_01a3e520 + dRam0000000001a3e528 * dRam0000000001a3e528 +
              DAT_01a3e530 * DAT_01a3e530;
  if (dStack_80 <= 0.0) {
    local_78 = DAT_01a3e530;
    dStack_80 = dRam0000000001a3e528;
    local_88 = _DAT_01a3e520;
  }
  else {
    dStack_80 = SQRT(dStack_80);
    local_78 = DAT_01a3e530 / dStack_80;
    local_88 = _DAT_01a3e520 / dStack_80;
    dStack_80 = dRam0000000001a3e528 / dStack_80;
  }
  local_b8 = *(undefined8 *)(PTR_DAT_019a6d48 + 0x10);
  local_b0 = *(undefined8 *)(PTR_DAT_019a6d50 + 0x10);
  local_a8 = *(undefined8 *)(PTR_DAT_019a6d58 + 0x10);
  local_a0 = *(undefined8 *)(PTR_DAT_019a6d60 + 0x10);
  local_98 = *(undefined4 *)(PTR_DAT_019a6d68 + 0x10);
  local_c8 = *(undefined8 *)(PTR_DAT_019a6d70 + 0x10);
  local_c0 = *(undefined8 *)(PTR_DAT_019a6d78 + 0x10);
  local_18 = *(undefined4 *)(PTR_DAT_019a6d68 + 0x10);
  local_14 = *(undefined4 *)(PTR_DAT_019a6d80 + 0x10);
                    /* try { // try from 016224d0 to 016224eb has its CatchHandler @ 016224fc */
  FUN_01623d5c(param_1,&local_70,&local_90,&local_b8,&local_c8,&local_18);
  return;
}


// ==== 01622510  FUN_01622510  size=448

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01622510(long *param_1)

{
  long *plVar1;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined1 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  long *local_58;
  long *local_50;
  long *local_48;
  long *local_40;
  long *local_38;
  long *local_30;
  long *local_28;
  
  local_30 = (long *)0x0;
  local_28 = (long *)0x0;
  local_40 = (long *)0x0;
  local_38 = (long *)0x0;
  local_50 = (long *)0x0;
  local_48 = (long *)0x0;
  local_58 = (long *)0x0;
                    /* try { // try from 01622530 to 01622557 has its CatchHandler @ 016226e0 */
  FUN_0168e0bc(param_1,0,&local_28,&local_30,&local_38,&local_40,&local_48,&local_50,&local_58);
  plVar1 = local_58;
  local_58 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_50;
  local_50 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_48;
  local_48 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_40;
  local_40 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_38;
  local_38 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_30;
  local_30 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = local_28;
  local_28 = (long *)0x0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  local_98 = DAT_00418c90;
  uStack_80 = _UNK_004144f8;
  local_88 = _DAT_004144f0;
  uStack_a8 = _UNK_0040ed18;
  local_b0 = _DAT_0040ed10;
  *param_1 = (long)(PTR_DAT_019a6d88 + 0x10);
  local_d0 = DAT_00418e60;
  uStack_c0 = uStack_80;
  local_c8 = local_88;
  local_a0 = 0x3fb999999999999a;
  local_90 = 1;
  local_68 = 2;
  local_e0 = 0xf;
  local_78 = 0;
  uStack_70 = 0;
  local_b8 = 0;
  uStack_f8 = _UNK_00416c78;
  local_100 = _DAT_00416c70;
  uStack_e8 = _UNK_00415ed8;
  uStack_f0 = _DAT_00415ed0;
  uStack_108 = _UNK_0040fdf8;
  local_110 = _DAT_0040fdf0;
  local_118 = 0x1e0000000f;
                    /* try { // try from 016226a4 to 016226bf has its CatchHandler @ 016226d0 */
  FUN_01623d5c(param_1,&local_b0,&local_d0,&local_100,&local_110,&local_118);
  return;
}


// ==== 016227e4  FUN_016227e4  size=36

void FUN_016227e4(long param_1)

{
  long *plVar1;
  
  plVar1 = (long *)FUN_0168e2c0();
  (**(code **)(*plVar1 + 0x20))();
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}


// ==== 01622808  FUN_01622808  size=1192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01622808(undefined8 *param_1,long param_2,undefined8 param_3,double *param_4)

{
  long lVar1;
  double dVar2;
  undefined8 *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  void *pvVar8;
  double dVar9;
  void *pvVar10;
  undefined8 *puVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined1 auStack_338 [8];
  undefined8 local_330;
  undefined1 auStack_320 [8];
  undefined8 local_318;
  undefined1 auStack_308 [8];
  undefined8 local_300;
  double local_2f0;
  double dStack_2e8;
  double local_2e0;
  double local_2d8;
  double local_2d0;
  double dStack_2c8;
  double dStack_2c0;
  double local_2b8;
  double local_2b0;
  double dStack_2a8;
  undefined *local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 *local_250;
  undefined8 *puStack_248;
  double local_240;
  undefined8 *local_228;
  undefined8 *local_220;
  undefined4 local_218;
  long *local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  void *local_1f0;
  void *local_1e8;
  void *local_1d8;
  void *local_1d0;
  void *local_1c0;
  void *local_1b8;
  void *local_1a0;
  void *local_190;
  undefined1 local_178;
  undefined8 local_170;
  undefined4 local_168;
  undefined2 local_130;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  *(int *)(param_2 + 0x60) = *(int *)(param_2 + 0x60) + 1;
  FUN_01623c48(param_3);
  dVar12 = param_4[1];
  dVar2 = *param_4;
  dVar13 = param_4[2];
  dVar9 = dVar2 * dVar2 + dVar12 * dVar12 + dVar13 * dVar13;
  if (0.0 < dVar9) {
    dVar9 = SQRT(dVar9);
    dVar2 = dVar2 / dVar9;
    dVar12 = dVar12 / dVar9;
    dVar13 = dVar13 / dVar9;
  }
  dVar15 = _DAT_01a3e520 * _DAT_01a3e520 + dRam0000000001a3e528 * dRam0000000001a3e528 +
           DAT_01a3e530 * DAT_01a3e530;
  dVar14 = dRam0000000001a3e528;
  dVar16 = DAT_01a3e530;
  dVar9 = _DAT_01a3e520;
  if (0.0 < dVar15) {
    dVar15 = SQRT(dVar15);
    dVar9 = _DAT_01a3e520 / dVar15;
    dVar14 = dRam0000000001a3e528 / dVar15;
    dVar16 = DAT_01a3e530 / dVar15;
  }
  dVar15 = dVar2 * dVar9 + dVar12 * dVar14 + dVar16 * dVar13;
  if (-0.999999999999 <= dVar15) {
    local_2d8 = SQRT(dVar15 + 1.0 + dVar15 + 1.0);
    local_2e0 = 1.0 / local_2d8;
    local_2d8 = local_2d8 * 0.5;
    local_2f0 = (dVar16 * dVar12 - dVar13 * dVar14) * local_2e0;
    dStack_2e8 = (dVar13 * dVar9 - dVar16 * dVar2) * local_2e0;
    local_2e0 = (dVar2 * dVar14 - dVar12 * dVar9) * local_2e0;
  }
  else {
    local_218 = 0;
    local_220 = (undefined8 *)((ulong)local_220 & 0xff00000000000000);
    local_200 = 0xffffffffffffffff;
    uStack_1f8 = 0;
    if (dVar15 <= -1.0) {
      dVar15 = -1.0;
    }
    local_208 = (long *)0xffffffffffffffff;
    local_130 = 0;
    local_2d0 = dVar2;
    dStack_2c8 = dVar9;
    dStack_2c0 = dVar12;
    local_2b8 = dVar14;
    local_2b0 = dVar13;
    dStack_2a8 = dVar16;
    FUN_007553d8(&local_2a0,&local_2d0,0x10);
    local_2d8 = (dVar15 + 1.0) * 0.5;
    local_2e0 = SQRT(1.0 - local_2d8);
    local_2d8 = SQRT(local_2d8);
    local_2f0 = (double)local_250 * local_2e0;
    dStack_2e8 = (double)puStack_248 * local_2e0;
    local_2e0 = local_2e0 * local_240;
  }
  local_2a0 = (undefined *)0x0;
  uStack_298 = 0;
  local_290 = 0;
  FUN_01623c50(param_3,&local_2f0,&local_2a0);
  FUN_0168e2f4(auStack_338,param_2,param_3);
  FUN_0068cfac(auStack_308,local_300);
  FUN_0068cfac(auStack_320,local_318);
  FUN_0068cfac(auStack_338,local_330);
  FUN_0168e2c0(param_2);
  lVar7 = FUN_0162525c();
  FUN_01623018(&local_2a0,lVar7);
  puVar4 = PTR_DAT_019a6d90;
  local_2a0 = PTR_DAT_019a6d90 + 0x10;
                    /* try { // try from 01622a2c to 01622a2f has its CatchHandler @ 01622cb8 */
  FUN_01623178(&uStack_1f8,lVar7 + 0xa8);
  local_178 = *(undefined1 *)(lVar7 + 0x128);
  local_2a0 = PTR_DAT_019a6d98 + 0x10;
  local_170 = *(undefined8 *)(lVar7 + 0x130);
  local_168 = *(undefined4 *)(lVar7 + 0x138);
  local_2b8 = local_2e0 * local_2e0 + local_2f0 * local_2f0 +
              local_2d8 * local_2d8 + dStack_2e8 * dStack_2e8;
  if (local_2b8 <= 0.0) {
    dStack_2c8 = 0.0;
    local_2d0 = 0.0;
    local_2b8 = 0.0;
    dStack_2c0 = 0.0;
  }
  else {
    local_2d0 = -local_2f0 / local_2b8;
    dStack_2c8 = -dStack_2e8 / local_2b8;
    dStack_2c0 = -local_2e0 / local_2b8;
    local_2b8 = local_2d8 / local_2b8;
  }
  local_350 = 0;
  uStack_348 = 0;
  local_340 = 0;
                    /* try { // try from 01622ab4 to 01622ac3 has its CatchHandler @ 01622cb4 */
  FUN_01673600(&local_2a0,&local_2d0,&local_350);
  dVar2 = DAT_01a3e530;
  *param_1 = CONCAT44((float)dRam0000000001a3e528,(float)_DAT_01a3e520);
  dVar9 = *(double *)(PTR_DAT_019a6d48 + 0x10);
  param_1[2] = 0;
  *(float *)(param_1 + 1) = (float)dVar2;
  *(float *)((long)param_1 + 0xc) = (float)dVar9;
  *param_1 = CONCAT44((float)param_4[1],(float)*param_4);
  *(float *)(param_1 + 1) = (float)param_4[2];
                    /* try { // try from 01622b0c to 01622b1b has its CatchHandler @ 01622d84 */
  FUN_0171cec4(&local_2a0);
  FUN_0171e184(&local_2d0);
  *(float *)((long)param_1 + 0xc) = (float)local_2b8;
                    /* try { // try from 01622b28 to 01622b2f has its CatchHandler @ 01622cb0 */
  dVar2 = (double)FUN_016257a8(&local_2a0);
  local_2a0 = puVar4 + 0x10;
  *(float *)(param_1 + 2) = (float)dVar2;
  *(int *)((long)param_1 + 0x14) =
       (int)((ulong)((long)local_1b8 - (long)local_1c0) >> 3) * -0x55555555;
  pvVar8 = local_1a0;
  while (local_190 != (void *)0x0) {
                    /* WARNING: Load size is inaccurate */
    pvVar10 = *local_190;
    local_1a0 = pvVar8;
    free(local_190);
    pvVar8 = local_1a0;
    local_190 = pvVar10;
  }
  local_1a0 = (void *)0x0;
  if (pvVar8 != (void *)0x0) {
    free(pvVar8);
  }
  if (local_1c0 != (void *)0x0) {
    local_1b8 = local_1c0;
    free(local_1c0);
  }
  if (local_1d8 != (void *)0x0) {
    local_1d0 = local_1d8;
    free(local_1d8);
  }
  if (local_1f0 != (void *)0x0) {
    local_1e8 = local_1f0;
    free(local_1f0);
  }
  plVar6 = local_208;
  local_208 = (long *)0x0;
  local_2a0 = PTR_DAT_019a6da0 + 0x10;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 8))();
  }
  puVar5 = local_228;
  puVar11 = local_220;
  if (local_228 != (undefined8 *)0x0) {
    while (puVar3 = puVar11, puVar3 != puVar5) {
      puVar11 = puVar3 + -3;
      pvVar8 = (void *)*puVar11;
      if (pvVar8 != (void *)0x0) {
        puVar3[-2] = pvVar8;
        free(pvVar8);
      }
    }
    local_220 = puVar5;
    free(local_228);
  }
  puVar5 = local_250;
  if (local_250 != (undefined8 *)0x0) {
    while (puVar11 = puStack_248, puVar11 != puVar5) {
      puStack_248 = puVar11 + -3;
      pvVar8 = (void *)*puStack_248;
      if (pvVar8 != (void *)0x0) {
        puVar11[-2] = pvVar8;
        free(pvVar8);
      }
    }
    puStack_248 = puVar5;
    free(local_250);
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 01622ee0  FUN_01622ee0  size=132

void FUN_01622ee0(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a6d90 + 0x10);
  __ptr = (undefined8 *)param_1[0x22];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0x20];
  param_1[0x20] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1d] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x19];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1a] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x16];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_0162333c(param_1);
  return;
}


// ==== 01622f64  FUN_01622f64  size=140

void FUN_01622f64(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  *param_1 = (long)(PTR_DAT_019a6d90 + 0x10);
  __ptr = (undefined8 *)param_1[0x22];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[0x20];
  param_1[0x20] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x1c];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1d] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x19];
  if (pvVar1 != (void *)0x0) {
    param_1[0x1a] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x16];
  if (pvVar1 != (void *)0x0) {
    param_1[0x17] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_0162333c(param_1);
  free(param_1);
  return;
}


// ==== 01622ff0  FUN_01622ff0  size=40

void FUN_01622ff0(undefined8 param_1,long param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0171cec4();
  FUN_016ef874(param_1,uVar1,param_2 + 0xe0);
  return;
}


// ==== 01623018  FUN_01623018  size=140

void FUN_01623018(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  
  lVar2 = DAT_00418e78;
  puVar1 = PTR_DAT_019a6da0 + 0x10;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = (long)puVar1;
  param_1[3] = (long)&DAT_7fefffffffffffff;
  param_1[2] = (long)&DAT_7fefffffffffffff;
  param_1[5] = -0x10000000000001;
  param_1[4] = -0x10000000000001;
  param_1[7] = (long)&DAT_7fefffffffffffff;
  param_1[6] = (long)&DAT_7fefffffffffffff;
  param_1[9] = -0x10000000000001;
  param_1[8] = -0x10000000000001;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[0xd] = lVar2;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x13] = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
                    /* try { // try from 0162308c to 0162308f has its CatchHandler @ 016230a4 */
  FUN_0171cd40();
  return;
}


// ==== 01623178  FUN_01623178  size=292

void FUN_01623178(undefined2 *param_1,undefined2 *param_2)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 1) = *(undefined1 *)(param_2 + 1);
  *param_1 = uVar2;
  FUN_01086f48(param_1 + 4,param_2 + 4);
                    /* try { // try from 016231b4 to 016231bb has its CatchHandler @ 016232a0 */
  FUN_0071175c(param_1 + 0x10,param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  if (*(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x1c) != 0) {
    lVar4 = *(long *)(param_2 + 0x20) - *(long *)(param_2 + 0x1c) >> 3;
    if (0xaaaaaaaaaaaaaaa < (ulong)(lVar4 * -0x5555555555555555)) {
                    /* try { // try from 01623294 to 0162329b has its CatchHandler @ 016232b0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x1c);
    }
                    /* try { // try from 016231f8 to 016231fb has its CatchHandler @ 016232b0 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *(undefined8 **)(param_1 + 0x1c) = puVar3;
    *(undefined8 **)(param_1 + 0x20) = puVar3;
    *(undefined8 **)(param_1 + 0x24) = puVar3 + lVar4;
    puVar1 = *(undefined8 **)(param_2 + 0x20);
    for (puVar5 = *(undefined8 **)(param_2 + 0x1c); puVar5 != puVar1; puVar5 = puVar5 + 3) {
      uVar8 = puVar5[1];
      uVar7 = *puVar5;
      puVar3[2] = puVar5[2];
      puVar3[1] = uVar8;
      *puVar3 = uVar7;
      puVar3 = puVar3 + 3;
    }
    *(undefined8 **)(param_1 + 0x20) = puVar3;
  }
  uVar7 = *(undefined8 *)(param_2 + 0x28);
  puVar5 = (undefined8 *)(param_1 + 0x2c);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *puVar5 = 0;
  *(undefined8 *)(param_1 + 0x28) = uVar7;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_2 + 0x3c);
                    /* try { // try from 01623258 to 0162325f has its CatchHandler @ 0162329c */
  FUN_00751e50(puVar5,*(undefined8 *)(param_2 + 0x30));
  for (plVar6 = *(long **)(param_2 + 0x34); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
                    /* try { // try from 0162326c to 01623277 has its CatchHandler @ 016232c8 */
    FUN_01623448(puVar5,plVar6 + 2,plVar6 + 2);
  }
  return;
}


// ==== 0162333c  FUN_0162333c  size=244

void FUN_0162333c(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  puVar1 = PTR_DAT_019a6da0;
  plVar2 = (long *)param_1[0x13];
  param_1[0x13] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  puVar6 = (undefined8 *)param_1[0xf];
  if (puVar6 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[0x10];
    puVar5 = puVar6;
    if (puVar4 != puVar6) {
      do {
        puVar5 = puVar4 + -3;
        pvVar3 = (void *)*puVar5;
        if (pvVar3 != (void *)0x0) {
          puVar4[-2] = pvVar3;
          free(pvVar3);
        }
        puVar4 = puVar5;
      } while (puVar6 != puVar5);
      puVar5 = (undefined8 *)param_1[0xf];
    }
    param_1[0x10] = (long)puVar6;
    free(puVar5);
  }
  puVar6 = (undefined8 *)param_1[10];
  if (puVar6 == (undefined8 *)0x0) {
    return;
  }
  puVar5 = (undefined8 *)param_1[0xb];
  if (puVar5 == puVar6) {
    param_1[0xb] = (long)puVar6;
    free(puVar6);
    return;
  }
  do {
    puVar4 = puVar5 + -3;
    pvVar3 = (void *)*puVar4;
    if (pvVar3 != (void *)0x0) {
      puVar5[-2] = pvVar3;
      free(pvVar3);
    }
    puVar5 = puVar4;
  } while (puVar6 != puVar4);
  param_1[0xb] = (long)puVar6;
  free((void *)param_1[10]);
  return;
}


// ==== 01623430  FUN_01623430  size=24

void FUN_01623430(void *param_1)

{
  FUN_0162333c();
  free(param_1);
  return;
}


// ==== 01623448  FUN_01623448  size=588

long * FUN_01623448(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  ulong unaff_x24;
  undefined2 uVar8;
  undefined8 uVar9;
  long lVar10;
  
  uVar6 = param_1[1];
  uVar7 = *param_2;
  if (uVar6 != 0) {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar4 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar4 < 2) {
      unaff_x24 = uVar6 - 1 & uVar7;
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar5 != (long *)0x0) {
LAB_016234c8:
        while ((plVar5 = (long *)*plVar5, plVar5 != (long *)0x0 &&
               ((plVar5[1] == uVar7 || ((plVar5[1] & uVar6 - 1) == unaff_x24))))) {
          if (plVar5[2] == uVar7) {
            return plVar5;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar7;
      if (uVar6 <= uVar7) {
        uVar1 = 0;
        if (uVar6 != 0) {
          uVar1 = uVar7 / uVar6;
        }
        unaff_x24 = uVar7 - uVar1 * uVar6;
      }
      plVar5 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar5 != (long *)0x0) {
        if (uVar4 < 2) goto LAB_016234c8;
        while (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0) {
          uVar4 = plVar5[1];
          if (uVar4 != uVar7) {
            if (uVar6 <= uVar4) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar4 / uVar6;
              }
              uVar4 = uVar4 - uVar1 * uVar6;
            }
            if (uVar4 != unaff_x24) break;
          }
          if (plVar5[2] == uVar7) {
            return plVar5;
          }
        }
      }
    }
  }
  plVar5 = (long *)FUN_0068b3fc(0x20);
  lVar10 = param_3[1];
  lVar3 = *param_3;
  *plVar5 = 0;
  plVar5[1] = uVar7;
  plVar5[3] = lVar10;
  plVar5[2] = lVar3;
  if ((uVar6 == 0) || (*(float *)(param_1 + 4) * (float)uVar6 < (float)(param_1[3] + 1))) {
    uVar6 = (ulong)(uVar6 < 3 || (uVar6 & uVar6 - 1) != 0) | uVar6 << 1;
    uVar4 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar4 <= uVar6) {
      uVar4 = uVar6;
    }
                    /* try { // try from 016235b8 to 016235bf has its CatchHandler @ 01623694 */
    FUN_00751e50(param_1,uVar4);
    uVar6 = param_1[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      unaff_x24 = uVar6 - 1 & uVar7;
      lVar3 = *param_1;
      plVar2 = *(long **)(lVar3 + unaff_x24 * 8);
      goto joined_r0x01623628;
    }
    if (uVar7 < uVar6) {
      lVar3 = *param_1;
      plVar2 = *(long **)(lVar3 + uVar7 * 8);
      unaff_x24 = uVar7;
      goto joined_r0x01623628;
    }
    uVar4 = 0;
    if (uVar6 != 0) {
      uVar4 = uVar7 / uVar6;
    }
    unaff_x24 = uVar7 - uVar4 * uVar6;
    lVar3 = *param_1;
    plVar2 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_01623544;
LAB_016235e0:
    plVar2 = param_1 + 2;
    *plVar5 = *plVar2;
    *plVar2 = (long)plVar5;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar2;
    if (*plVar5 == 0) goto LAB_0162366c;
    uVar7 = *(ulong *)(*plVar5 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      uVar4 = 0;
      if (uVar6 != 0) {
        uVar4 = uVar7 / uVar6;
      }
      uVar7 = uVar7 - uVar4 * uVar6;
    }
    plVar2 = (long *)(*param_1 + uVar7 * 8);
  }
  else {
    lVar3 = *param_1;
    plVar2 = *(long **)(lVar3 + unaff_x24 * 8);
joined_r0x01623628:
    if (plVar2 == (long *)0x0) goto LAB_016235e0;
LAB_01623544:
    *plVar5 = *plVar2;
  }
  *plVar2 = (long)plVar5;
LAB_0162366c:
  param_1[3] = param_1[3] + 1;
  return plVar5;
}


// ==== 01623c2c  FUN_01623c2c  size=20

void FUN_01623c2c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x90) = param_2[1];
  *(undefined8 *)(param_1 + 0x88) = uVar1;
  *(undefined8 *)(param_1 + 0x98) = param_2[2];
  return;
}


// ==== 01623c40  FUN_01623c40  size=8

undefined4 FUN_01623c40(long param_1)

{
  return *(undefined4 *)(param_1 + 0xa0);
}


// ==== 01623c48  FUN_01623c48  size=8

void FUN_01623c48(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xa0) = param_2;
  return;
}


// ==== 01623c50  FUN_01623c50  size=268

void FUN_01623c50(long param_1,double *param_2,double *param_3)

{
  long lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double local_80;
  double dStack_78;
  double dStack_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  dStack_78 = param_2[1];
  local_80 = *param_2;
  dStack_68 = param_2[3];
  dStack_70 = param_2[2];
  dVar3 = SQRT(dStack_70 * dStack_70 + local_80 * local_80 +
               dStack_68 * dStack_68 + dStack_78 * dStack_78);
  local_80 = local_80 / dVar3;
  dStack_78 = dStack_78 / dVar3;
  dStack_70 = dStack_70 / dVar3;
  dStack_68 = dStack_68 / dVar3;
  local_50 = param_3[2];
  dStack_58 = param_3[1];
  local_60 = *param_3;
  FUN_0173722c(param_1 + 8,&local_80);
  dVar3 = *(double *)(param_1 + 0x98);
  dVar6 = *param_2;
  dVar5 = param_2[1];
  dVar7 = param_2[2];
  dVar8 = param_2[3];
  dVar9 = dVar7 * *(double *)(param_1 + 0x88) - dVar3 * dVar6;
  dVar4 = *(double *)(param_1 + 0x90) * dVar6 - dVar5 * *(double *)(param_1 + 0x88);
  dVar2 = dVar5 * dVar3 - dVar7 * *(double *)(param_1 + 0x90);
  dVar4 = dVar4 + dVar4;
  dVar2 = dVar2 + dVar2;
  dVar9 = dVar9 + dVar9;
  dVar10 = *param_3;
  *(double *)(param_1 + 0x90) =
       param_3[1] + *(double *)(param_1 + 0x90) + dVar9 * dVar8 + (dVar7 * dVar2 - dVar4 * dVar6);
  *(double *)(param_1 + 0x88) =
       dVar10 + *(double *)(param_1 + 0x88) + dVar2 * dVar8 + (dVar5 * dVar4 - dVar7 * dVar9);
  *(double *)(param_1 + 0x98) = param_3[2] + dVar3 + dVar4 * dVar8 + (dVar6 * dVar9 - dVar5 * dVar2)
  ;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01623d5c  FUN_01623d5c  size=616

void FUN_01623d5c(long param_1,long *param_2,long *param_3,long *param_4,long *param_5,long *param_6
                 )

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  void *local_68;
  void *local_60;
  undefined8 uStack_58;
  
  plVar1 = (long *)FUN_0068b3fc(0xf0);
  *plVar1 = (long)(PTR_DAT_019a6e00 + 0x10);
  lVar6 = param_4[1];
  lVar5 = *param_4;
  lVar4 = param_4[3];
  lVar3 = param_4[2];
  plVar1[5] = param_4[4];
  plVar1[4] = lVar4;
  plVar1[3] = lVar3;
  plVar1[2] = lVar6;
  plVar1[1] = lVar5;
  lVar6 = param_2[1];
  lVar5 = *param_2;
  lVar4 = param_2[3];
  lVar3 = param_2[2];
  *(char *)(plVar1 + 10) = (char)param_2[4];
  plVar1[7] = lVar6;
  plVar1[6] = lVar5;
  plVar1[9] = lVar4;
  plVar1[8] = lVar3;
  lVar4 = param_2[6];
  lVar3 = param_2[5];
  plVar1[0xd] = param_2[7];
  plVar1[0xc] = lVar4;
  plVar1[0xb] = lVar3;
  lVar3 = param_2[9];
  plVar1[0xe] = param_2[8];
  *(int *)(plVar1 + 0xf) = (int)lVar3;
  lVar3 = *param_3;
  lVar5 = param_3[1];
  lVar4 = param_3[3];
  plVar1[0x12] = param_3[2];
  plVar1[0x11] = lVar5;
  plVar1[0x13] = lVar4;
  plVar1[0x10] = lVar3;
  plVar1[0x1a] = 0x3fa999999999999a;
  plVar1[0x17] = 0;
  plVar1[0x16] = 0;
  plVar1[0x19] = 0;
  plVar1[0x18] = 0;
  plVar1[0x15] = 0;
  plVar1[0x14] = 0x100;
  local_60 = (void *)0x0;
  uStack_58 = 0;
  local_68 = (void *)0x0;
                    /* try { // try from 01623e58 to 01623e5b has its CatchHandler @ 01623fe4 */
  FUN_00768108(plVar1 + 0x1b,&local_68);
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  plVar2 = *(long **)(param_1 + 0x10);
  *(long **)(param_1 + 0x10) = plVar1;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_019a6e08 + 0x10);
  lVar3 = *param_5;
  plVar1[2] = param_5[1];
  plVar1[1] = lVar3;
  plVar2 = *(long **)(param_1 + 0x30);
  *(long **)(param_1 + 0x30) = plVar1;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar1 = (long *)FUN_0068b3fc(0xd0);
  lVar3 = *param_6;
  *plVar1 = (long)(PTR_DAT_019a6e10 + 0x10);
  plVar1[1] = lVar3;
  lVar6 = param_2[1];
  lVar5 = *param_2;
  lVar4 = param_2[3];
  lVar3 = param_2[2];
  *(char *)(plVar1 + 6) = (char)param_2[4];
  plVar1[3] = lVar6;
  plVar1[2] = lVar5;
  plVar1[5] = lVar4;
  plVar1[4] = lVar3;
  lVar3 = param_2[5];
  lVar4 = param_2[7];
  plVar1[8] = param_2[6];
  plVar1[7] = lVar3;
  lVar3 = param_2[8];
  *(int *)(plVar1 + 0xb) = (int)param_2[9];
  plVar1[9] = lVar4;
  plVar1[10] = lVar3;
  lVar5 = param_3[1];
  lVar3 = *param_3;
  lVar4 = param_3[3];
  plVar1[0xe] = param_3[2];
  plVar1[0xd] = lVar5;
  plVar1[0xf] = lVar4;
  plVar1[0xc] = lVar3;
  plVar1[0x16] = 0x3fa999999999999a;
  plVar1[0x13] = 0;
  plVar1[0x12] = 0;
  plVar1[0x15] = 0;
  plVar1[0x14] = 0;
  plVar1[0x11] = 0;
  plVar1[0x10] = 0x100;
  local_60 = (void *)0x0;
  uStack_58 = 0;
  local_68 = (void *)0x0;
                    /* try { // try from 01623f7c to 01623f7f has its CatchHandler @ 01623fc4 */
  FUN_00768108(plVar1 + 0x17,&local_68);
  if (local_68 != (void *)0x0) {
    local_60 = local_68;
    free(local_68);
  }
  plVar2 = *(long **)(param_1 + 0x20);
  *(long **)(param_1 + 0x20) = plVar1;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  return;
}


// ==== 0162400c  FUN_0162400c  size=1320

void FUN_0162400c(long *param_1,long param_2,long param_3,long *param_4,long *param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  int iVar5;
  undefined4 uVar6;
  ulong uVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *__ptr;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined8 *local_110;
  undefined8 *local_108;
  undefined8 uStack_100;
  undefined8 *local_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  char *local_b0;
  long lStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  plVar18 = param_1 + 1;
  *plVar18 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar18;
                    /* try { // try from 01624058 to 0162405f has its CatchHandler @ 0162454c */
  uVar7 = FUN_01625668(param_5);
  if ((uVar7 & 1) == 0) goto LAB_01624458;
                    /* try { // try from 0162406c to 01624073 has its CatchHandler @ 01624540 */
  iVar5 = (**(code **)(*param_5 + 0x10))(param_5);
  if (iVar5 != 1) {
    lStack_a8 = (long)iVar5;
    local_b0 = "planeManager.numberOfPlanes()";
    local_a0 = "1";
    uStack_98 = 1;
                    /* try { // try from 016244c4 to 016244df has its CatchHandler @ 016245bc */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("planeManager.numberOfPlanes() == 1",&local_b0,&DAT_0040e0d9,0);
  }
                    /* try { // try from 0162407c to 01624083 has its CatchHandler @ 0162453c */
  uVar6 = FUN_01623c40(param_3);
  local_c8 = (undefined8 *)0x0;
  local_c0 = (undefined8 *)0x0;
  local_b8 = (undefined8 *)0x0;
  lVar10 = *param_4;
  if (param_4[1] == lVar10) {
    puVar16 = (undefined8 *)0x0;
    puVar11 = (undefined8 *)0x0;
  }
  else {
    puVar17 = (undefined8 *)0x0;
    uVar7 = 0;
    puVar13 = (undefined8 *)0x0;
    __ptr = (undefined8 *)0x0;
    do {
      iVar5 = *(int *)(lVar10 + uVar7 * 4);
      if (1 < iVar5 + 1U) {
                    /* try { // try from 01624488 to 016244a3 has its CatchHandler @ 016245c4 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(1,"planeIndex == -1 || planeIndex == 0",&DAT_0040e0d9,0);
      }
      puVar11 = puVar13;
      puVar16 = __ptr;
      if (iVar5 == 0) {
        puVar12 = (undefined8 *)(*(long *)(param_3 + 0x40) + uVar7 * 0x18);
        if (puVar13 == puVar17) {
          lVar10 = (long)puVar17 - (long)__ptr >> 3;
          uVar1 = lVar10 * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* try { // try from 0162451c to 0162452f has its CatchHandler @ 01624554 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_c8);
          }
          if (uVar1 <= (ulong)(lVar10 * 0x5555555555555556)) {
            uVar1 = lVar10 * 0x5555555555555556;
          }
          if (0x555555555555554 < (ulong)(lVar10 * -0x5555555555555555)) {
            uVar1 = 0xaaaaaaaaaaaaaaa;
          }
          if (uVar1 == 0) {
            lVar8 = 0;
          }
          else {
            if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 01624160 to 01624163 has its CatchHandler @ 01624548 */
            lVar8 = FUN_0068b3fc(uVar1 * 0x18);
          }
          uVar19 = puVar12[1];
          uVar9 = *puVar12;
          puVar11 = (undefined8 *)(lVar8 + lVar10 * 8);
          puVar11[2] = puVar12[2];
          puVar11[1] = uVar19;
          *puVar11 = uVar9;
          puVar16 = puVar11;
          for (; puVar17 != __ptr; puVar17 = puVar17 + -3) {
            uVar19 = puVar17[-2];
            uVar9 = puVar17[-3];
            puVar16[-1] = puVar17[-1];
            puVar16[-2] = uVar19;
            puVar16[-3] = uVar9;
            puVar16 = puVar16 + -3;
          }
          puVar17 = (undefined8 *)(lVar8 + uVar1 * 0x18);
          puVar11 = puVar11 + 3;
          local_c8 = puVar16;
          local_c0 = puVar11;
          local_b8 = puVar17;
          if (__ptr != (undefined8 *)0x0) {
            free(__ptr);
          }
        }
        else {
          uVar19 = puVar12[1];
          uVar9 = *puVar12;
          puVar13[2] = puVar12[2];
          puVar11 = puVar13 + 3;
          puVar13[1] = uVar19;
          *puVar13 = uVar9;
          local_c0 = puVar11;
        }
      }
      lVar10 = *param_4;
      uVar7 = uVar7 + 1;
      puVar13 = puVar11;
      __ptr = puVar16;
    } while (uVar7 < (ulong)(param_4[1] - lVar10 >> 2));
  }
  local_e0 = (void *)0x0;
  local_d8 = (void *)0x0;
  local_d0 = 0;
  local_f8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  uStack_e8 = 0;
  if ((ulong)(((long)puVar11 - (long)puVar16 >> 3) * -0x5555555555555555) <
      (ulong)(long)*(int *)(param_2 + 8)) {
LAB_016242ec:
    uVar2 = *(undefined4 *)(param_2 + 0xc);
    uVar9 = FUN_0162525c(param_5);
    FUN_016246a8(uVar2,uVar6,uVar9);
  }
  else {
    local_b0 = (char *)0x0;
    lStack_a8 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_a0 = (char *)0x0;
    uStack_98 = 0x3ff0000000000000;
    local_90 = 0;
                    /* try { // try from 01624240 to 01624257 has its CatchHandler @ 01624534 */
    FUN_01672404(&local_110,param_2 + 0x10,&local_c8,&local_e0,&local_b0,0);
    puVar11 = local_f8;
    if (local_f8 != (undefined8 *)0x0) {
      puVar16 = local_f0;
      if (local_f0 != local_f8) {
        do {
          puVar16 = puVar16 + -0x16;
          (**(code **)*puVar16)(puVar16);
        } while (puVar11 != puVar16);
        if (local_f8 == (undefined8 *)0x0) goto LAB_016242a4;
      }
      local_f0 = puVar11;
      free((void *)local_f8[-1]);
    }
LAB_016242a4:
    uStack_e8 = uStack_100;
    local_f0 = local_108;
    local_f8 = local_110;
    if (local_110 == local_108) goto LAB_016242ec;
                    /* try { // try from 016242c0 to 01624307 has its CatchHandler @ 01624550 */
    FUN_016253ac(&local_c8,&local_f8,&local_e0,param_5);
    uVar9 = FUN_0162525c(param_5);
    FUN_01624678(uVar6,uVar9);
  }
                    /* try { // try from 01624310 to 01624317 has its CatchHandler @ 01624538 */
  iVar5 = (**(code **)(*param_5 + 0x10))(param_5);
  if (iVar5 != 1) {
    lStack_a8 = (long)iVar5;
    local_b0 = "planeManager.numberOfPlanes()";
    local_a0 = "1";
    uStack_98 = 1;
                    /* try { // try from 01624500 to 0162451b has its CatchHandler @ 01624558 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("planeManager.numberOfPlanes() == 1",&local_b0,&DAT_0040e0d9,0);
  }
                    /* try { // try from 01624320 to 016243af has its CatchHandler @ 01624544 */
  lVar10 = FUN_008b5b6c(param_5);
  lVar10 = *(long *)(lVar10 + 0x10);
  if ((long *)*plVar18 == (long *)0x0) {
    lVar8 = *plVar18;
    plVar15 = plVar18;
  }
  else {
    iVar5 = *(int *)(lVar10 + 0x10);
    plVar4 = (long *)*plVar18;
    plVar14 = plVar18;
    do {
      while (plVar15 = plVar4, plVar18 = plVar15, iVar5 < *(int *)((long)plVar15 + 0x1c)) {
        plVar4 = (long *)*plVar15;
        plVar14 = plVar15;
        if ((long *)*plVar15 == (long *)0x0) {
          if (*plVar15 != 0) goto LAB_016243ec;
          goto LAB_016243a4;
        }
      }
      if (iVar5 <= *(int *)((long)plVar15 + 0x1c)) break;
      plVar14 = plVar15 + 1;
      plVar4 = (long *)*plVar14;
    } while ((long *)*plVar14 != (long *)0x0);
    lVar8 = *plVar14;
    plVar15 = plVar14;
  }
  if (lVar8 == 0) {
LAB_016243a4:
    puVar11 = (undefined8 *)FUN_0068b3fc(0x20);
    uVar6 = *(undefined4 *)(lVar10 + 0x10);
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = plVar18;
    *(undefined4 *)((long)puVar11 + 0x1c) = uVar6;
    *plVar15 = (long)puVar11;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar11 = (undefined8 *)*plVar15;
    }
    FUN_0068b434(param_1[1],puVar11);
    param_1[2] = param_1[2] + 1;
  }
LAB_016243ec:
  puVar11 = local_f8;
  if (local_f8 != (undefined8 *)0x0) {
    puVar16 = local_f0;
    if (local_f0 != local_f8) {
      do {
        puVar16 = puVar16 + -0x16;
        (**(code **)*puVar16)(puVar16);
      } while (puVar11 != puVar16);
      local_f0 = puVar11;
      if (local_f8 == (undefined8 *)0x0) goto LAB_01624438;
    }
    local_f0 = puVar11;
    free((void *)local_f8[-1]);
  }
LAB_01624438:
  if (local_e0 != (void *)0x0) {
    local_d8 = local_e0;
    free(local_e0);
  }
  if (local_c8 != (undefined8 *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
LAB_01624458:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 016245f0  FUN_016245f0  size=40

void FUN_016245f0(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)(PTR_DAT_019a6e10 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 01624618  FUN_01624618  size=52

void FUN_01624618(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)(PTR_DAT_019a6e10 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 0162464c  FUN_0162464c  size=12

void FUN_0162464c(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x01624654. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 01624658  FUN_01624658  size=32

void FUN_01624658(undefined8 param_1)

{
  FUN_016257b0(0);
  FUN_016257c0(param_1,0xffffffff);
  return;
}


// ==== 01624678  FUN_01624678  size=48

void FUN_01624678(undefined4 param_1,undefined8 param_2)

{
  FUN_016257b0(0x3ff0000000000000,param_2);
  FUN_016257c0(param_2,param_1);
  return;
}


// ==== 016246a8  FUN_016246a8  size=104

void FUN_016246a8(int param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_016257b8(param_3);
  if (0 < param_1) {
    dVar2 = 1.0 - (double)(param_2 - iVar1) / (double)param_1;
    if (dVar2 <= 0.0) {
      dVar2 = 0.0;
    }
    FUN_016257b0(dVar2,param_3);
    return;
  }
  FUN_016257b0(0,param_3);
  return;
}


// ==== 01624710  FUN_01624710  size=956

void FUN_01624710(long *param_1,long param_2,undefined8 param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  long *plVar12;
  undefined8 *local_d8;
  undefined8 *local_d0;
  void *local_c0;
  void *local_b8;
  undefined8 local_b0;
  void *local_a8;
  void *local_a0;
  char *local_90;
  long lStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar11 = param_1 + 1;
  *plVar11 = 0;
  param_1[2] = 0;
  *param_1 = (long)plVar11;
                    /* try { // try from 01624750 to 01624757 has its CatchHandler @ 01624af0 */
  uVar5 = FUN_01625700(param_4);
  if ((uVar5 & 1) == 0) goto LAB_01624a28;
                    /* try { // try from 0162475c to 01624777 has its CatchHandler @ 01624aec */
  uVar3 = FUN_01623c40(param_3);
  FUN_01624b84(param_2,param_3,param_4);
                    /* try { // try from 01624778 to 01624787 has its CatchHandler @ 01624ae8 */
  FUN_01624c9c(&local_a8,param_2,param_3);
  if ((ulong)(((long)local_a0 - (long)local_a8 >> 3) * -0x5555555555555555) <
      (ulong)(long)*(int *)(param_2 + 0x28)) {
                    /* try { // try from 016247b4 to 016247bb has its CatchHandler @ 01624ad8 */
    iVar4 = (**(code **)(*param_4 + 0x10))(param_4);
    if (iVar4 != 1) {
      lStack_88 = (long)iVar4;
      local_90 = "planeManager.numberOfPlanes()";
      local_80 = "1";
      uStack_78 = 1;
                    /* try { // try from 01624a70 to 01624a8b has its CatchHandler @ 01624b5c */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("planeManager.numberOfPlanes() == 1",&local_90,&DAT_0040e0d9,0);
    }
                    /* try { // try from 016247c4 to 016247cb has its CatchHandler @ 01624ae0 */
    lVar6 = FUN_008b5b6c(param_4);
    lVar6 = *(long *)(lVar6 + 0x10);
    plVar12 = plVar11;
    if ((long *)*plVar11 != (long *)0x0) {
      iVar4 = *(int *)(lVar6 + 0x10);
      plVar2 = (long *)*plVar11;
      do {
        while (plVar11 = plVar2, iVar4 < *(int *)((long)plVar11 + 0x1c)) {
          plVar2 = (long *)*plVar11;
          plVar12 = plVar11;
          if ((long *)*plVar11 == (long *)0x0) {
            lVar9 = *plVar11;
            goto joined_r0x016248f8;
          }
        }
        if (iVar4 <= *(int *)((long)plVar11 + 0x1c)) break;
        plVar12 = plVar11 + 1;
        plVar2 = (long *)*plVar12;
      } while ((long *)*plVar12 != (long *)0x0);
    }
    lVar9 = *plVar12;
joined_r0x016248f8:
    if (lVar9 == 0) {
                    /* try { // try from 016248fc to 01624907 has its CatchHandler @ 01624ae0 */
      puVar8 = (undefined8 *)FUN_0068b3fc(0x20);
      uVar3 = *(undefined4 *)(lVar6 + 0x10);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = plVar11;
      *(undefined4 *)((long)puVar8 + 0x1c) = uVar3;
      *plVar12 = (long)puVar8;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar8 = (undefined8 *)*plVar12;
      }
      FUN_0068b434(param_1[1],puVar8);
      param_1[2] = param_1[2] + 1;
    }
  }
  else {
    local_c0 = (void *)0x0;
    local_b8 = (void *)0x0;
    local_b0 = 0;
    local_90 = (char *)0x0;
    lStack_88 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_80 = (char *)0x0;
    uStack_78 = 0x3ff0000000000000;
    local_70 = 0;
                    /* try { // try from 01624838 to 0162484f has its CatchHandler @ 01624ad0 */
    FUN_01672404(&local_d8,param_2 + 0x30,&local_a8,&local_c0,&local_90,0);
    if (local_d8 != local_d0) {
                    /* try { // try from 0162485c to 01624883 has its CatchHandler @ 01624ae4 */
      FUN_016253ac(&local_a8,&local_d8,&local_c0,param_4);
      uVar7 = FUN_0162525c(param_4);
      FUN_01624678(uVar3,uVar7);
    }
                    /* try { // try from 0162488c to 01624893 has its CatchHandler @ 01624acc */
    iVar4 = (**(code **)(*param_4 + 0x10))(param_4);
    if (iVar4 != 1) {
      lStack_88 = (long)iVar4;
      local_90 = "planeManager.numberOfPlanes()";
      local_80 = "1";
      uStack_78 = 1;
                    /* try { // try from 01624aac to 01624ac7 has its CatchHandler @ 01624af8 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("planeManager.numberOfPlanes() == 1",&local_90,&DAT_0040e0d9,0);
    }
                    /* try { // try from 0162489c to 016248a3 has its CatchHandler @ 01624adc */
    lVar6 = FUN_008b5b6c(param_4);
    lVar6 = *(long *)(lVar6 + 0x10);
    plVar12 = plVar11;
    if ((long *)*plVar11 != (long *)0x0) {
      iVar4 = *(int *)(lVar6 + 0x10);
      plVar2 = (long *)*plVar11;
      do {
        while (plVar11 = plVar2, iVar4 < *(int *)((long)plVar11 + 0x1c)) {
          plVar2 = (long *)*plVar11;
          plVar12 = plVar11;
          if ((long *)*plVar11 == (long *)0x0) {
            lVar9 = *plVar11;
            goto joined_r0x016249b8;
          }
        }
        if (iVar4 <= *(int *)((long)plVar11 + 0x1c)) break;
        plVar12 = plVar11 + 1;
        plVar2 = (long *)*plVar12;
      } while ((long *)*plVar12 != (long *)0x0);
    }
    lVar9 = *plVar12;
joined_r0x016249b8:
    if (lVar9 == 0) {
                    /* try { // try from 01624954 to 0162495f has its CatchHandler @ 01624adc */
      puVar8 = (undefined8 *)FUN_0068b3fc(0x20);
      uVar3 = *(undefined4 *)(lVar6 + 0x10);
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = plVar11;
      *(undefined4 *)((long)puVar8 + 0x1c) = uVar3;
      *plVar12 = (long)puVar8;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar8 = (undefined8 *)*plVar12;
      }
      FUN_0068b434(param_1[1],puVar8);
      param_1[2] = param_1[2] + 1;
    }
    puVar8 = local_d8;
    if (local_d8 != (undefined8 *)0x0) {
      puVar10 = local_d0;
      if (local_d0 != local_d8) {
        do {
          puVar10 = puVar10 + -0x16;
          (**(code **)*puVar10)(puVar10);
        } while (puVar8 != puVar10);
        local_d0 = puVar8;
        if (local_d8 == (undefined8 *)0x0) goto LAB_01624a08;
      }
      local_d0 = puVar8;
      free((void *)local_d8[-1]);
    }
LAB_01624a08:
    if (local_c0 != (void *)0x0) {
      local_b8 = local_c0;
      free(local_c0);
    }
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
LAB_01624a28:
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01624b84  FUN_01624b84  size=212

void FUN_01624b84(long param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_50;
  double local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long *local_28;
  
  lVar1 = FUN_00eb8164(param_2);
  FUN_01624ef4(&local_30,&local_50);
                    /* try { // try from 01624bb4 to 01624bb7 has its CatchHandler @ 01624c60 */
  uVar2 = FUN_0171cec4(local_30);
  local_50 = 0;
  local_48 = 0.0;
  local_40 = 0;
  uStack_38 = 0x3ff0000000000000;
                    /* try { // try from 01624bc4 to 01624bcb has its CatchHandler @ 01624c5c */
  FUN_0171d4c0(uVar2,&local_50);
                    /* try { // try from 01624bd0 to 01624bd3 has its CatchHandler @ 01624c60 */
  uVar2 = FUN_0171cec4(local_30);
  local_50 = 0;
  local_40 = 0;
  local_48 = *(double *)(lVar1 + 8) - *(double *)(param_1 + 8);
                    /* try { // try from 01624bec to 01624bf3 has its CatchHandler @ 01624c58 */
  FUN_0171d730(uVar2,&local_50);
                    /* try { // try from 01624bf8 to 01624c07 has its CatchHandler @ 01624c60 */
  FUN_01624658(local_30);
  FUN_016252d4(param_3,&local_30);
  if ((local_28 != (long *)0x0) &&
     (lVar1 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar1 == 0)) {
    (**(code **)(*local_28 + 0x10))(local_28);
    FUN_01910a4c(local_28);
    return;
  }
  return;
}


// ==== 01624c9c  FUN_01624c9c  size=472

void FUN_01624c9c(long *param_1,long param_2,long param_3)

{
  double *pdVar1;
  ulong uVar2;
  double *pdVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  double *pdVar8;
  double *__ptr;
  double *pdVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pdVar4 = (double *)FUN_00eb8164(param_3);
  pdVar10 = *(double **)(param_3 + 0x40);
  pdVar3 = *(double **)(param_3 + 0x48);
  if (pdVar10 != pdVar3) {
    do {
      if (((SQRT((*pdVar4 - *pdVar10) * (*pdVar4 - *pdVar10) +
                 (pdVar4[1] - pdVar10[1]) * (pdVar4[1] - pdVar10[1]) +
                 (pdVar4[2] - pdVar10[2]) * (pdVar4[2] - pdVar10[2])) <= *(double *)(param_2 + 0x10)
           ) && (*(double *)(param_2 + 0x20) <= pdVar4[1] - pdVar10[1])) &&
         (pdVar4[1] - pdVar10[1] <= *(double *)(param_2 + 0x18))) {
        __ptr = (double *)param_1[1];
        if (__ptr == (double *)param_1[2]) {
          pdVar9 = (double *)*param_1;
          lVar6 = (long)__ptr - (long)pdVar9 >> 3;
          uVar2 = lVar6 * -0x5555555555555555 + 1;
          if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* try { // try from 01624e60 to 01624e73 has its CatchHandler @ 01624e78 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(param_1);
          }
          if (uVar2 <= (ulong)(lVar6 * 0x5555555555555556)) {
            uVar2 = lVar6 * 0x5555555555555556;
          }
          if (0x555555555555554 < (ulong)(lVar6 * -0x5555555555555555)) {
            uVar2 = 0xaaaaaaaaaaaaaaa;
          }
          if (uVar2 == 0) {
            lVar5 = 0;
          }
          else {
            if (0xaaaaaaaaaaaaaaa < uVar2) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 01624dcc to 01624dcf has its CatchHandler @ 01624e74 */
            lVar5 = FUN_0068b3fc(uVar2 * 0x18);
          }
          dVar12 = pdVar10[1];
          dVar11 = *pdVar10;
          pdVar7 = (double *)(lVar5 + lVar6 * 8);
          pdVar7[2] = pdVar10[2];
          pdVar7[1] = dVar12;
          *pdVar7 = dVar11;
          pdVar8 = pdVar7;
          if (__ptr != pdVar9) {
            do {
              pdVar1 = __ptr + -1;
              dVar12 = __ptr[-2];
              dVar11 = __ptr[-3];
              __ptr = __ptr + -3;
              pdVar8[-1] = *pdVar1;
              pdVar8[-2] = dVar12;
              pdVar8[-3] = dVar11;
              pdVar8 = pdVar8 + -3;
            } while (pdVar9 != __ptr);
            __ptr = (double *)*param_1;
          }
          *param_1 = (long)pdVar8;
          param_1[1] = (long)(pdVar7 + 3);
          param_1[2] = lVar5 + uVar2 * 0x18;
          if (__ptr != (double *)0x0) {
            free(__ptr);
          }
        }
        else {
          dVar12 = pdVar10[1];
          dVar11 = *pdVar10;
          __ptr[2] = pdVar10[2];
          __ptr[1] = dVar12;
          *__ptr = dVar11;
          param_1[1] = (long)(__ptr + 3);
        }
      }
      pdVar10 = pdVar10 + 3;
    } while (pdVar10 != pdVar3);
  }
  return;
}


// ==== 01624e98  FUN_01624e98  size=40

void FUN_01624e98(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x1b];
  *param_1 = (long)(PTR_DAT_019a6e00 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x1c] = (long)__ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 01624ec0  FUN_01624ec0  size=52

void FUN_01624ec0(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x1b];
  *param_1 = (long)(PTR_DAT_019a6e00 + 0x10);
  if (__ptr != (void *)0x0) {
    param_1[0x1c] = (long)__ptr;
    free(__ptr);
  }
  free(param_1);
  return;
}


// ==== 01624ef4  FUN_01624ef4  size=436

void FUN_01624ef4(undefined8 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  void *pvVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  
  pvVar4 = malloc(0x170);
  if (pvVar4 != (void *)0x0) {
    plVar2 = (long *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    plVar2[-1] = (long)pvVar4;
    if (plVar2 != (long *)0x0) {
      plVar2[2] = 0;
      *plVar2 = (long)(PTR_DAT_019a6e18 + 0x10);
      plVar2[1] = 0;
      lVar3 = DAT_00418e78;
      puVar1 = PTR_DAT_019a6da0 + 0x10;
      plVar7 = plVar2 + 4;
      plVar2[5] = 0;
      *plVar7 = 0;
      plVar2[7] = 0;
      plVar2[6] = 0;
      plVar2[9] = 0;
      plVar2[8] = 0;
      plVar2[0xb] = 0;
      plVar2[10] = 0;
      plVar2[0xd] = 0;
      plVar2[0xc] = 0;
      plVar2[0xf] = 0;
      plVar2[0xe] = 0;
      plVar2[0x11] = 0;
      plVar2[0x10] = 0;
      plVar2[0x13] = 0;
      plVar2[0x12] = 0;
      plVar2[0x15] = 0;
      plVar2[0x14] = 0;
      plVar2[0x17] = 0;
      plVar2[0x16] = 0;
      plVar2[0x19] = 0;
      plVar2[0x18] = 0;
      plVar2[0x1b] = 0;
      plVar2[0x1a] = 0;
      plVar2[0x1d] = 0;
      plVar2[0x1c] = 0;
      plVar2[0x1f] = 0;
      plVar2[0x1e] = 0;
      plVar2[0x21] = 0;
      plVar2[0x20] = 0;
      plVar2[0x23] = 0;
      plVar2[0x22] = 0;
      plVar2[0x25] = 0;
      plVar2[0x24] = 0;
      plVar2[0x27] = 0;
      plVar2[0x26] = 0;
      plVar2[0x29] = 0;
      plVar2[0x28] = 0;
      plVar2[0x2b] = 0;
      plVar2[0x2a] = 0;
      *plVar7 = (long)puVar1;
      plVar2[7] = (long)&DAT_7fefffffffffffff;
      plVar2[6] = (long)&DAT_7fefffffffffffff;
      plVar2[9] = -0x10000000000001;
      plVar2[8] = -0x10000000000001;
      plVar2[0xb] = (long)&DAT_7fefffffffffffff;
      plVar2[10] = (long)&DAT_7fefffffffffffff;
      plVar2[0xd] = -0x10000000000001;
      plVar2[0xc] = -0x10000000000001;
      plVar2[0xf] = 0;
      plVar2[0x10] = 0;
      plVar2[0xe] = 0;
      *(undefined4 *)(plVar2 + 0x12) = 0;
      plVar2[0x14] = 0;
      plVar2[0x15] = 0;
      plVar2[0x13] = 0;
      *(undefined1 *)(plVar2 + 0x16) = 1;
      plVar2[0x17] = 0;
      plVar2[0x11] = lVar3;
      *(undefined2 *)(plVar2 + 0x18) = 0;
                    /* try { // try from 01624fbc to 01624fc3 has its CatchHandler @ 016250a8 */
      plVar5 = (long *)FUN_0068b3fc(0xe0);
      plVar5[1] = 0;
      *plVar5 = 0;
      plVar5[3] = 0;
      plVar5[2] = 0;
      plVar5[0x19] = 0;
      plVar5[0x18] = 0;
      plVar5[0x1b] = 0;
      plVar5[0x1a] = 0;
      plVar5[0x15] = 0;
      plVar5[0x14] = 0;
      plVar5[0x17] = 0;
      plVar5[0x16] = 0;
      plVar5[0x11] = 0;
      plVar5[0x10] = 0;
      plVar5[0x13] = 0;
      plVar5[0x12] = 0;
      plVar5[0xd] = 0;
      plVar5[0xc] = 0;
      plVar5[0xf] = 0;
      plVar5[0xe] = 0;
      plVar5[9] = 0;
      plVar5[8] = 0;
      plVar5[0xb] = 0;
      plVar5[10] = 0;
      plVar5[5] = 0;
      plVar5[4] = 0;
      plVar5[7] = 0;
      plVar5[6] = 0;
      plVar5[4] = 0;
      plVar5[5] = 0x3ff0000000000000;
      plVar5[0xc] = 0;
      plVar5[0xd] = 0x3ff0000000000000;
      plVar5[0x14] = 0;
      plVar5[0x15] = 0x3ff0000000000000;
      puVar1 = PTR_DAT_019a6e20;
      plVar5[2] = 0;
      plVar5[3] = 0;
      plVar5[6] = 0;
      plVar5[7] = 0;
      plVar5[8] = 0;
      plVar5[10] = 0;
      plVar5[0xb] = 0;
      plVar5[0xe] = 0;
      plVar5[0xf] = 0;
      plVar5[0x10] = 0;
      plVar5[0x12] = 0;
      plVar5[0x13] = 0;
      plVar5[0x16] = 0;
      plVar5[0x17] = 0;
      plVar5[0x18] = 0;
      *(undefined1 *)(plVar5 + 0x1a) = 0;
      *plVar5 = (long)(puVar1 + 0x10);
      plVar2[0x17] = (long)plVar5;
      puVar1 = PTR_DAT_019a6d98;
      *(undefined4 *)(plVar2 + 0x28) = 0x3f800000;
      *(undefined1 *)((long)plVar2 + 0xca) = 0;
      *(undefined2 *)(plVar2 + 0x19) = 0;
      plVar2[0x1b] = 0;
      plVar2[0x1a] = 0;
      plVar2[0x1d] = 0;
      plVar2[0x1c] = 0;
      plVar2[0x1f] = 0;
      plVar2[0x1e] = 0;
      plVar2[0x21] = 0;
      plVar2[0x20] = 0;
      plVar2[0x23] = 0;
      plVar2[0x22] = 0;
      plVar2[0x25] = 0;
      plVar2[0x24] = 0;
      plVar2[0x27] = 0;
      plVar2[0x26] = 0;
      *(undefined1 *)(plVar2 + 0x29) = 0;
      plVar2[4] = (long)(puVar1 + 0x10);
      plVar2[0x2a] = 0;
      *(undefined4 *)(plVar2 + 0x2b) = 0xffffffff;
      *param_1 = plVar7;
      param_1[1] = plVar2;
      return;
    }
  }
  uVar6 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 016250c8  FUN_016250c8  size=20

void FUN_016250c8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a6e18 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 016250dc  FUN_016250dc  size=40

void FUN_016250dc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a6e18 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 01625104  FUN_01625104  size=8

void FUN_01625104(long param_1)

{
  free(*(void **)(param_1 + -8));
  return;
}


// ==== 0162510c  FUN_0162510c  size=276

void FUN_0162510c(long *param_1,long param_2,long *param_3,undefined8 param_4)

{
  void *pvVar1;
  int iVar2;
  void *__s;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  size_t __n;
  double dVar8;
  double dVar9;
  
  iVar2 = (**(code **)(*param_3 + 0x18))(param_3);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
                    /* try { // try from 01625218 to 0162521f has its CatchHandler @ 0162523c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    __n = (long)iVar2 << 2;
                    /* try { // try from 01625154 to 0162515b has its CatchHandler @ 0162523c */
    __s = (void *)FUN_0068b3fc(__n);
    pvVar1 = (void *)((long)__s + (long)iVar2 * 4);
    *param_1 = (long)__s;
    param_1[2] = (long)pvVar1;
    memset(__s,0xff,__n);
    param_1[1] = (long)pvVar1;
  }
                    /* try { // try from 01625178 to 0162517f has its CatchHandler @ 01625228 */
  uVar3 = FUN_01625668(param_4);
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 01625184 to 0162518b has its CatchHandler @ 01625220 */
    FUN_0162525c(param_4);
                    /* try { // try from 0162518c to 01625193 has its CatchHandler @ 01625224 */
    FUN_0171cec4();
    lVar4 = FUN_0085ae44();
    lVar6 = param_3[8];
    lVar5 = param_3[9];
    if (lVar5 != lVar6) {
      dVar8 = *(double *)(lVar4 + 8);
      uVar3 = 0;
      lVar4 = 8;
      do {
        dVar9 = *(double *)(lVar6 + lVar4) - dVar8;
        if ((*(double *)(param_2 + 8) <= dVar9) && (dVar9 <= *(double *)(param_2 + 0x10))) {
          *(undefined4 *)(*param_1 + uVar3 * 4) = 0;
          lVar6 = param_3[8];
          lVar5 = param_3[9];
        }
        uVar3 = uVar3 + 1;
        uVar7 = (lVar5 - lVar6 >> 3) * -0x5555555555555555;
        lVar4 = lVar4 + 0x18;
      } while (uVar3 <= uVar7 && uVar7 - uVar3 != 0);
    }
  }
  return;
}


// ==== 0162525c  FUN_0162525c  size=120

undefined8 FUN_0162525c(long *param_1)

{
  int iVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (iVar1 == 1) {
    lVar2 = FUN_008b5b6c(param_1);
    return *(undefined8 *)(*(long *)(lVar2 + 0x10) + 0x18);
  }
  lStack_28 = (long)iVar1;
  local_30 = "planeManager.numberOfPlanes()";
  local_20 = "1";
  uStack_18 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("planeManager.numberOfPlanes() == 1",&local_30,&DAT_0040e0d9,0);
}


// ==== 016252d4  FUN_016252d4  size=156

void FUN_016252d4(long *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  long *local_28;
  
  (**(code **)(*param_1 + 0x20))();
  local_30 = *param_2;
  local_28 = (long *)param_2[1];
  if (local_28 != (long *)0x0) {
    FUN_0192a820(1,local_28 + 1);
  }
                    /* try { // try from 01625314 to 0162531f has its CatchHandler @ 01625370 */
  (**(code **)(*param_1 + 0x28))(param_1,&local_30);
  plVar1 = local_28;
  if ((local_28 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 016253ac  FUN_016253ac  size=580

void FUN_016253ac(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  double dVar12;
  undefined8 local_70;
  long *local_68;
  undefined8 local_60;
  long *local_58;
  
  lVar5 = *param_2;
  lVar6 = param_2[1];
  lVar3 = lVar5;
  lVar8 = lVar5;
  if (lVar5 == lVar6) {
    iVar9 = -1;
  }
  else {
    while (lVar1 = lVar3, lVar8 = lVar8 + 0xb0, lVar8 != lVar6) {
      FUN_0171cec4(lVar8);
      lVar3 = FUN_0085ae44();
      dVar12 = *(double *)(lVar3 + 8);
      FUN_0171cec4(lVar1);
      lVar4 = FUN_0085ae44();
      lVar3 = lVar8;
      if (*(double *)(lVar4 + 8) <= dVar12) {
        lVar3 = lVar1;
      }
    }
    iVar9 = (int)((ulong)(lVar1 - lVar5) >> 4) * -0x45d1745d;
  }
  FUN_01624ef4(&local_70,&local_60);
                    /* try { // try from 0162545c to 0162546b has its CatchHandler @ 01625628 */
  lVar5 = FUN_0171cec4(*param_2 + (long)iVar9 * 0xb0);
  lVar6 = FUN_0171cec4(local_70);
  uVar11 = *(undefined8 *)(lVar5 + 0x10);
  *(undefined8 *)(lVar6 + 0x18) = *(undefined8 *)(lVar5 + 0x18);
  *(undefined8 *)(lVar6 + 0x10) = uVar11;
  uVar11 = *(undefined8 *)(lVar5 + 0x20);
  *(undefined8 *)(lVar6 + 0x28) = *(undefined8 *)(lVar5 + 0x28);
  *(undefined8 *)(lVar6 + 0x20) = uVar11;
  uVar11 = *(undefined8 *)(lVar5 + 0x30);
  *(undefined8 *)(lVar6 + 0x38) = *(undefined8 *)(lVar5 + 0x38);
  *(undefined8 *)(lVar6 + 0x30) = uVar11;
  *(undefined8 *)(lVar6 + 0x40) = *(undefined8 *)(lVar5 + 0x40);
  uVar11 = *(undefined8 *)(lVar5 + 0x50);
  *(undefined8 *)(lVar6 + 0x58) = *(undefined8 *)(lVar5 + 0x58);
  *(undefined8 *)(lVar6 + 0x50) = uVar11;
  uVar11 = *(undefined8 *)(lVar5 + 0x60);
  *(undefined8 *)(lVar6 + 0x68) = *(undefined8 *)(lVar5 + 0x68);
  *(undefined8 *)(lVar6 + 0x60) = uVar11;
  uVar11 = *(undefined8 *)(lVar5 + 0x70);
  *(undefined8 *)(lVar6 + 0x78) = *(undefined8 *)(lVar5 + 0x78);
  *(undefined8 *)(lVar6 + 0x70) = uVar11;
  *(undefined8 *)(lVar6 + 0x80) = *(undefined8 *)(lVar5 + 0x80);
  uVar11 = *(undefined8 *)(lVar5 + 0x90);
  *(undefined8 *)(lVar6 + 0x98) = *(undefined8 *)(lVar5 + 0x98);
  *(undefined8 *)(lVar6 + 0x90) = uVar11;
  uVar11 = *(undefined8 *)(lVar5 + 0xa0);
  *(undefined8 *)(lVar6 + 0xa8) = *(undefined8 *)(lVar5 + 0xa8);
  *(undefined8 *)(lVar6 + 0xa0) = uVar11;
  uVar11 = *(undefined8 *)(lVar5 + 0xb0);
  *(undefined8 *)(lVar6 + 0xb8) = *(undefined8 *)(lVar5 + 0xb8);
  *(undefined8 *)(lVar6 + 0xb0) = uVar11;
  *(undefined8 *)(lVar6 + 0xc0) = *(undefined8 *)(lVar5 + 0xc0);
  *(undefined1 *)(lVar6 + 0xd0) = *(undefined1 *)(lVar5 + 0xd0);
  lVar5 = *param_1;
  lVar6 = param_1[1];
  if (lVar6 != lVar5) {
    lVar8 = 0;
    uVar10 = 0;
    do {
      if (*(int *)(*param_3 + uVar10 * 4) == iVar9) {
                    /* try { // try from 01625528 to 0162552b has its CatchHandler @ 0162562c */
        FUN_0167382c(local_70,lVar5 + lVar8);
        lVar5 = *param_1;
        lVar6 = param_1[1];
      }
      uVar10 = uVar10 + 1;
      uVar7 = (lVar6 - lVar5 >> 3) * -0x5555555555555555;
      lVar8 = lVar8 + 0x18;
    } while (uVar10 <= uVar7 && uVar7 - uVar10 != 0);
  }
                    /* try { // try from 0162553c to 01625543 has its CatchHandler @ 01625628 */
  (**(code **)(*param_4 + 0x20))(param_4);
  local_60 = local_70;
  local_58 = local_68;
  if (local_68 != (long *)0x0) {
    FUN_0192a820(1,local_68 + 1);
  }
                    /* try { // try from 01625564 to 0162556f has its CatchHandler @ 016255f0 */
  (**(code **)(*param_4 + 0x28))(param_4,&local_60);
  plVar2 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar5 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if ((local_68 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar5 == 0)) {
    (**(code **)(*local_68 + 0x10))(local_68);
    FUN_01910a4c(local_68);
  }
  return;
}


// ==== 01625668  FUN_01625668  size=152

ulong FUN_01625668(long *param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  double dVar4;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  uVar2 = (**(code **)(*param_1 + 0x10))();
  if ((int)uVar2 != 0) {
    iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
    if (iVar1 != 1) {
      lStack_28 = (long)iVar1;
      local_30 = "planeManager.numberOfPlanes()";
      local_20 = "1";
      uStack_18 = 1;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("planeManager.numberOfPlanes() == 1",&local_30,&DAT_0040e0d9,0);
    }
    lVar3 = FUN_008b5b6c(param_1);
    dVar4 = (double)FUN_016257a8(*(undefined8 *)(*(long *)(lVar3 + 0x10) + 0x18));
    uVar2 = (ulong)(dVar4 != 0.0);
  }
  return uVar2;
}


// ==== 01625700  FUN_01625700  size=168

bool FUN_01625700(long *param_1)

{
  int iVar1;
  long lVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  iVar1 = (**(code **)(*param_1 + 0x10))();
  if (iVar1 == 0) {
    return true;
  }
  iVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  if (iVar1 == 1) {
    lVar2 = FUN_008b5b6c(param_1);
    dVar3 = (double)FUN_016257a8(*(undefined8 *)(*(long *)(lVar2 + 0x10) + 0x18));
    return dVar3 == 0.0;
  }
  lStack_28 = (long)iVar1;
  local_30 = "planeManager.numberOfPlanes()";
  local_20 = "1";
  uStack_18 = 1;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("planeManager.numberOfPlanes() == 1",&local_30,&DAT_0040e0d9,0);
}


// ==== 016257a8  FUN_016257a8  size=8

undefined1  [16] FUN_016257a8(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x130);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 016257b0  FUN_016257b0  size=8

void FUN_016257b0(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x130) = param_1;
  return;
}


// ==== 016257b8  FUN_016257b8  size=8

undefined4 FUN_016257b8(long param_1)

{
  return *(undefined4 *)(param_1 + 0x138);
}


// ==== 016257c0  FUN_016257c0  size=8

void FUN_016257c0(long param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x138) = param_2;
  return;
}


// ==== 016257c8  FUN_016257c8  size=52

void FUN_016257c8(long *param_1,undefined4 param_2)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_019a6e28;
  param_1[9] = 0;
  *(undefined4 *)(param_1 + 10) = param_2;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[0xf] = 0;
  return;
}


// ==== 016257fc  FUN_016257fc  size=736

int FUN_016257fc(long param_1,long param_2,undefined8 param_3,long param_4,long param_5,
                long *param_6,undefined8 param_7,long param_8,undefined8 param_9,long param_10)

{
  short *psVar1;
  short sVar2;
  int iVar3;
  long lVar4;
  bool bVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  byte *pbVar10;
  long lVar11;
  short *psVar12;
  float fVar13;
  float fVar14;
  int local_148;
  undefined4 local_144;
  undefined1 auStack_140 [24];
  undefined8 local_128;
  undefined8 local_120;
  int local_118;
  undefined4 local_114;
  undefined1 *local_110 [2];
  undefined8 local_100;
  void *local_f0;
  void *local_e8;
  undefined8 local_e0;
  undefined1 auStack_c0 [72];
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_128 = NEON_fmov(0x40800000,4);
  psVar12 = (short *)*param_6;
  psVar1 = (short *)param_6[1];
  if (psVar12 == psVar1) {
    local_148 = 0;
    iVar3 = local_148;
  }
  else {
    local_144 = *(undefined4 *)(param_2 + 0x2c);
    local_148 = 0;
    do {
      lVar11 = (long)*psVar12;
      lVar9 = *(long *)(param_1 + 8);
      local_e0 = 2;
      local_f0 = (void *)(lVar9 + lVar11 * 0x20);
      local_110[0] = auStack_140;
      local_100 = 2;
      uVar6 = FUN_01697744(&local_f0,local_110);
      if ((uVar6 & 1) == 0) {
        sVar2 = *psVar12;
LAB_01625884:
        *(undefined4 *)(param_8 + (long)sVar2 * 4) = 1;
      }
      else {
        lVar7 = param_4 + lVar11 * 0x90;
        uVar6 = FUN_01739440(lVar7 + 0x20,lVar7 + 0x30,0x101000800080008,auStack_c0,&local_128,
                             auStack_140);
        if ((uVar6 & 1) == 0) {
          sVar2 = *psVar12;
          goto LAB_01625884;
        }
        lVar7 = param_4 + lVar11 * 0x90;
        pbVar10 = (byte *)(lVar9 + lVar11 * 0x20 + 0x10);
        bVar5 = (char)psVar12[1] == '\0';
        iVar3 = 1 << (ulong)(*pbVar10 & 0x1f);
        fVar13 = (float)(iVar3 + -1);
        fVar14 = fVar13 * 0.5;
        if (*(int *)(param_5 + 100) != 0) {
          fVar14 = fVar13;
        }
        fVar13 = 1.0 / (float)iVar3;
        if (*(int *)(param_2 + 0x3c) == 1) {
          local_f0 = (void *)0x0;
          local_e8 = (void *)0x0;
          local_e0 = 0;
                    /* try { // try from 01625a24 to 01625a3b has its CatchHandler @ 01625adc */
          uVar6 = FUN_01675024(fVar13 * (*(float *)(lVar7 + 0x18) - fVar14),
                               fVar13 * (*(float *)(lVar7 + 0x1c) - fVar14),param_2,
                               *(undefined4 *)(param_1 + 0x50),local_144,
                               param_5 + (long)(char)*pbVar10 * 0x10,auStack_c0,bVar5,&local_f0,
                               &local_120);
          if (local_f0 != (void *)0x0) {
            local_e8 = local_f0;
            free(local_f0);
          }
          if ((uVar6 & 1) != 0) goto LAB_0162597c;
LAB_01625a54:
          *(undefined4 *)(param_8 + (long)*psVar12 * 4) =
               *(undefined4 *)(&DAT_00429be8 + (long)local_118 * 4);
        }
        else {
          if (*(int *)(param_2 + 0x3c) != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(0,"Fatal error","patch matching score type unsupported",0x25);
          }
          uVar6 = FUN_01674730(param_2,*(undefined4 *)(param_1 + 0x50),local_144,
                               param_5 + (long)(char)*pbVar10 * 0x10,auStack_c0,bVar5,param_1 + 0x38
                               ,&local_120);
          if ((uVar6 & 1) == 0) goto LAB_01625a54;
LAB_0162597c:
          *(undefined4 *)(param_8 + (long)*psVar12 * 4) = 0;
          puVar8 = (undefined8 *)(param_10 + (long)*psVar12 * 0x18);
          *puVar8 = local_120;
          *(byte *)(puVar8 + 1) = *pbVar10;
          *(int *)((long)puVar8 + 0xc) = local_118;
          *(undefined4 *)(puVar8 + 2) = local_114;
          lVar9 = param_4 + lVar11 * 0x90;
          *(undefined1 *)((long)puVar8 + 0x14) = *(undefined1 *)(lVar9 + 0x81);
          *(undefined1 *)((long)puVar8 + 0x15) = *(undefined1 *)(lVar9 + 0x82);
          iVar3 = local_148 + 1;
          if (*(int *)(param_2 + 0x34) <= iVar3) break;
          bVar5 = *(int *)(param_2 + 0x28) <= local_148;
          local_148 = iVar3;
          if (bVar5) {
            local_144 = *(undefined4 *)(param_2 + 0x30);
          }
        }
      }
      psVar12 = psVar12 + 2;
      iVar3 = local_148;
    } while (psVar1 != psVar12);
  }
  local_148 = iVar3;
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_148;
}


// ==== 01625afc  FUN_01625afc  size=164

void FUN_01625afc(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = PTR_DAT_019a6e28;
  pvVar2 = (void *)param_1[7];
  param_1[0xf] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[8] = (long)pvVar2;
    free(pvVar2);
  }
  puVar5 = (undefined8 *)param_1[4];
  if (puVar5 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[5];
    puVar3 = puVar5;
    if (puVar4 != puVar5) {
      do {
        puVar3 = puVar4 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar4[-2] = pvVar2;
          free(pvVar2);
        }
        puVar4 = puVar3;
      } while (puVar5 != puVar3);
      puVar3 = (undefined8 *)param_1[4];
    }
    param_1[5] = (long)puVar5;
    free(puVar3);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  param_1[2] = (long)pvVar2;
  free(pvVar2);
  return;
}


// ==== 01625ba0  FUN_01625ba0  size=160

void FUN_01625ba0(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar1 = PTR_DAT_019a6e28;
  pvVar2 = (void *)param_1[7];
  param_1[0xf] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    param_1[8] = (long)pvVar2;
    free(pvVar2);
  }
  puVar5 = (undefined8 *)param_1[4];
  if (puVar5 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[5];
    puVar3 = puVar5;
    if (puVar4 != puVar5) {
      do {
        puVar3 = puVar4 + -3;
        pvVar2 = (void *)*puVar3;
        if (pvVar2 != (void *)0x0) {
          puVar4[-2] = pvVar2;
          free(pvVar2);
        }
        puVar4 = puVar3;
      } while (puVar5 != puVar3);
      puVar3 = (undefined8 *)param_1[4];
    }
    param_1[5] = (long)puVar5;
    free(puVar3);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != (void *)0x0) {
    param_1[2] = (long)pvVar2;
    free(pvVar2);
  }
  free(param_1);
  return;
}


// ==== 01625c40  FUN_01625c40  size=20

void FUN_01625c40(void)

{
  FUN_01625dd8();
  return;
}


// ==== 01625c54  FUN_01625c54  size=20

void FUN_01625c54(void)

{
  FUN_01627f04();
  return;
}


// ==== 01625c68  FUN_01625c68  size=368

void FUN_01625c68(long param_1,long param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  uVar6 = *(ulong *)(param_1 + 0x78);
  uVar1 = (param_2 << 3) >> 3;
  uVar4 = uVar1;
  if (uVar6 <= uVar1) {
    uVar4 = uVar6;
  }
  if (uVar4 != 0) {
    if ((uVar4 < 4) ||
       ((param_1 + 0x58U < param_3 + uVar4 * 8 && (param_3 < uVar4 * 8 + param_1 + 0x58)))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar4 & 0xfffffffffffffffc;
      puVar5 = (undefined8 *)(param_3 + 0x10);
      puVar7 = (undefined8 *)(param_1 + 0x68);
      uVar12 = uVar8;
      do {
        puVar2 = puVar5 + -1;
        uVar13 = puVar5[-2];
        uVar15 = puVar5[1];
        uVar14 = *puVar5;
        puVar5 = puVar5 + 4;
        uVar12 = uVar12 - 4;
        puVar7[-1] = *puVar2;
        puVar7[-2] = uVar13;
        puVar7[1] = uVar15;
        *puVar7 = uVar14;
        puVar7 = puVar7 + 4;
      } while (uVar12 != 0);
      if (uVar4 == uVar8) goto LAB_01625cd0;
    }
    lVar9 = uVar8 - uVar4;
    puVar5 = (undefined8 *)(uVar8 * 8 + param_1 + 0x58);
    puVar7 = (undefined8 *)(param_3 + uVar8 * 8);
    do {
      bVar3 = lVar9 != -1;
      lVar9 = lVar9 + 1;
      *puVar5 = *puVar7;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (bVar3);
  }
LAB_01625cd0:
  *(ulong *)(param_1 + 0x78) = uVar1;
  if (uVar6 < uVar1) {
    uVar6 = param_2 * 8;
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = 0xffffffffffffffff;
    }
    uVar8 = param_2 * -8;
    if (0 < (long)uVar1) {
      uVar1 = 1;
    }
    if (uVar8 == uVar6 || param_2 * -0x10 < 0 != SBORROW8(uVar8,uVar6)) {
      uVar8 = uVar6;
    }
    lVar9 = uVar1 * (uVar8 >> 3);
    uVar6 = lVar9 - uVar4;
    if (3 < uVar6) {
      lVar11 = uVar4 * 8;
      if ((param_3 + lVar9 * 8 <= lVar11 + param_1 + 0x58U) ||
         (param_1 + lVar9 * 8 + 0x58U <= param_3 + lVar11)) {
        uVar10 = uVar6 & 0xfffffffffffffffc;
        puVar5 = (undefined8 *)(lVar11 + param_1 + 0x68);
        uVar4 = uVar4 + uVar10;
        puVar7 = (undefined8 *)(lVar11 + param_3 + 0x10);
        uVar12 = uVar10;
        do {
          puVar2 = puVar7 + -1;
          uVar13 = puVar7[-2];
          uVar15 = puVar7[1];
          uVar14 = *puVar7;
          uVar12 = uVar12 - 4;
          puVar7 = puVar7 + 4;
          puVar5[-1] = *puVar2;
          puVar5[-2] = uVar13;
          puVar5[1] = uVar15;
          *puVar5 = uVar14;
          puVar5 = puVar5 + 4;
        } while (uVar12 != 0);
        if (uVar6 == uVar10) {
          return;
        }
      }
    }
    lVar9 = uVar1 * (uVar8 >> 3) - uVar4;
    puVar5 = (undefined8 *)(param_3 + uVar4 * 8);
    puVar7 = (undefined8 *)(uVar4 * 8 + param_1 + 0x58);
    do {
      lVar9 = lVar9 + -1;
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    } while (lVar9 != 0);
  }
  return;
}


// ==== 01625dd8  FUN_01625dd8  size=1636

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01625dd8(long param_1,undefined8 param_2,ulong param_3,long param_4,undefined8 param_5,
                long param_6,uint param_7,long param_8,undefined8 param_9,long param_10,
                undefined8 param_11,undefined8 param_12)

{
  float *pfVar1;
  double *pdVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  undefined4 *puVar15;
  long *plVar16;
  undefined8 *puVar17;
  long *plVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  long *plVar22;
  void *pvVar23;
  ulong local_2a8;
  float *local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 local_240 [2];
  undefined8 local_230;
  undefined8 uStack_228;
  double *local_218 [2];
  undefined8 local_208;
  undefined1 *local_1f8 [2];
  double *local_1e8 [5];
  double local_1c0;
  double dStack_1b8;
  double dStack_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  undefined1 auStack_190 [16];
  double local_180;
  double local_178;
  double local_170;
  float **local_168 [2];
  undefined8 local_158;
  float *local_130 [2];
  undefined8 local_120;
  float *local_f8 [3];
  float *local_e0 [3];
  float *local_c8 [3];
  undefined8 local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  float *local_90;
  
  if (param_3 == 0) {
    if ((PTR_PTR_01999f20[0x10] & 0xe) == 0) {
      return 0;
    }
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999f20,*(undefined8 *)(PTR_PTR_01999f20 + 8),
                       "Called PatchMatcher without any queries.",0x28);
    return 0;
  }
  plVar22 = (long *)(param_1 + 0x20);
  uVar10 = (ulong)(int)param_7;
  plVar9 = *(long **)(param_1 + 0x28);
  lVar14 = (long)plVar9 - *plVar22 >> 3;
  bVar7 = (ulong)(lVar14 * -0x5555555555555555) <= uVar10;
  lVar14 = uVar10 + lVar14 * 0x5555555555555555;
  iVar20 = (int)param_3;
  if (bVar7 && lVar14 != 0) {
    FUN_0070582c(plVar22,lVar14);
    plVar18 = (long *)*plVar22;
    plVar9 = *(long **)(param_1 + 0x28);
    if (plVar18 == *(long **)(param_1 + 0x28)) goto LAB_01625f84;
  }
  else if (bVar7) {
    plVar18 = (long *)*plVar22;
    if (plVar18 == plVar9) goto LAB_01625f84;
  }
  else {
    plVar16 = (long *)(*plVar22 + uVar10 * 0x18);
    while (plVar18 = plVar9, plVar18 != plVar16) {
      plVar9 = plVar18 + -3;
      pvVar23 = (void *)*plVar9;
      if (pvVar23 != (void *)0x0) {
        plVar18[-2] = (long)pvVar23;
        free(pvVar23);
      }
    }
    *(long **)(param_1 + 0x28) = plVar16;
    plVar18 = (long *)*plVar22;
    plVar9 = plVar16;
    if (plVar18 == plVar16) goto LAB_01625f84;
  }
  uVar6 = 0;
  if (param_7 != 0) {
    uVar6 = iVar20 / (int)param_7;
  }
  uVar10 = (ulong)(int)uVar6;
  if ((int)uVar6 < 0) {
    do {
      plVar18[1] = *plVar18;
      if ((ulong)(plVar18[2] - *plVar18 >> 2) < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      plVar18 = plVar18 + 3;
    } while (plVar18 != plVar9);
  }
  else {
    do {
      pvVar23 = (void *)*plVar18;
      plVar18[1] = (long)pvVar23;
      if ((ulong)(plVar18[2] - (long)pvVar23 >> 2) < uVar10) {
        lVar14 = FUN_0068b3fc(-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2);
        *plVar18 = lVar14;
        plVar18[1] = lVar14;
        plVar18[2] = lVar14 + uVar10 * 4;
        if (pvVar23 != (void *)0x0) {
          free(pvVar23);
        }
      }
      plVar18 = plVar18 + 3;
    } while (plVar9 != plVar18);
  }
LAB_01625f84:
  plVar9 = (long *)(param_1 + 8);
  uVar10 = (ulong)iVar20;
  uVar11 = *(long *)(param_1 + 0x10) - *plVar9 >> 5;
  if (uVar10 < uVar11 || uVar10 - uVar11 == 0) {
    if (uVar10 < uVar11) {
      *(ulong *)(param_1 + 0x10) = *plVar9 + uVar10 * 0x20;
    }
  }
  else {
    FUN_00870fd0(plVar9,uVar10 - uVar11);
  }
  uVar5 = _UNK_00412ae8;
  uVar3 = _DAT_00412ae0;
  if (0 < iVar20) {
    lVar14 = 0;
    lVar21 = 0;
    lVar19 = 0;
    do {
      pfVar1 = (float *)(param_4 + lVar14);
      local_a8 = (double)pfVar1[0x1a] * (double)pfVar1[2] + (double)pfVar1[1] * (double)pfVar1[0x17]
                 + (double)*pfVar1 * (double)pfVar1[0x14];
      local_a0 = (double)pfVar1[0x1b] * (double)pfVar1[2] + (double)pfVar1[1] * (double)pfVar1[0x18]
                 + (double)*pfVar1 * (double)pfVar1[0x15];
      local_98 = (double)pfVar1[0x1c] * (double)pfVar1[2] + (double)pfVar1[1] * (double)pfVar1[0x19]
                 + (double)*pfVar1 * (double)pfVar1[0x16];
      local_180 = local_a8 + (double)pfVar1[0x1d];
      local_1e8[0] = &local_180;
      local_178 = local_a0 + (double)pfVar1[0x1e];
      local_170 = local_98 + (double)pfVar1[0x1f];
      plVar18 = *(long **)(param_6 + (long)*(char *)((long)pfVar1 + 0x81) * 8);
      local_1f8[0] = auStack_190;
      local_218[0] = &local_1c0;
      local_208 = 2;
      local_240[0] = 0;
      uStack_228 = uVar5;
      local_230 = uVar3;
      local_b0 = &local_a8;
      local_90 = pfVar1 + 0x1d;
      uVar10 = (**(code **)(*plVar18 + 0xd0))(plVar18,local_1e8,local_1f8,local_218,local_240);
      if ((uVar10 & 1) == 0) {
        *(undefined4 *)(param_10 + lVar19 * 4) = 1;
      }
      else {
        local_f8[0] = pfVar1 + 3;
        pdVar2 = (double *)(*plVar9 + lVar21);
        uStack_258 = CONCAT44((float)dStack_1a8,(float)dStack_1b0);
        local_130[0] = pfVar1 + 0x10;
        local_a0 = 1.48219693752374e-323;
        local_168[0] = &local_260;
        local_120 = 2;
        local_260 = (float *)CONCAT44((float)dStack_1b8,(float)local_1c0);
        local_250 = CONCAT44((float)dStack_198,(float)local_1a0);
        local_158 = 2;
        local_e0[0] = pfVar1;
        local_c8[0] = pfVar1 + 0x1d;
        local_b0 = (double *)(pfVar1 + 0x14);
        uVar10 = FUN_01697ddc(&local_b0,local_c8,
                              *(undefined4 *)
                               (param_8 + (long)*(char *)((long)pfVar1 + 0x81) * 0x68 + 0x60),
                              local_e0,local_f8,(long)*(char *)(pfVar1 + 0x20),local_130,local_168,
                              pdVar2);
        *(undefined1 *)((long)pdVar2 + 0x11) = *(undefined1 *)((long)pfVar1 + 0x81);
        if ((uVar10 & 1) != 0) {
          local_168[0] = local_130;
          local_a0 = 9.88131291682493e-324;
          local_158 = 2;
          local_b0 = pdVar2;
          uVar10 = FUN_01697744(&local_b0,local_168);
          if ((uVar10 & 1) != 0) {
            lVar12 = param_4 + lVar14;
            local_2a8 = local_2a8 & 0xffffffff00000000 | (ulong)*(uint *)(lVar12 + 0x20);
            uVar10 = FUN_0173936c(local_130,local_2a8,lVar12 + 0x30,4);
            if ((uVar10 & 1) == 0) {
              *(undefined4 *)(param_10 + lVar19 * 4) = 1;
            }
            else {
              *(undefined4 *)(param_10 + lVar19 * 4) = 0xf;
              local_b0._0_3_ = CONCAT12(*(undefined1 *)(lVar12 + 0x82),(short)lVar19);
              lVar12 = *plVar22 + (long)*(char *)((long)pfVar1 + 0x81) * 0x18;
              puVar13 = (ulong *)(lVar12 + 8);
              puVar15 = (undefined4 *)*puVar13;
              if (puVar15 < *(undefined4 **)(lVar12 + 0x10)) {
                *puVar15 = (undefined4)local_b0;
                *puVar13 = (ulong)(puVar15 + 1);
              }
              else {
                FUN_006c160c(*plVar22 + (long)*(char *)((long)pfVar1 + 0x81) * 0x18,&local_b0);
              }
            }
            goto LAB_0162602c;
          }
        }
        *(undefined4 *)(param_10 + lVar19 * 4) = 1;
      }
LAB_0162602c:
      lVar14 = lVar14 + 0x90;
      lVar19 = lVar19 + 1;
      lVar21 = lVar21 + 0x20;
    } while (((param_3 & 0xffffffff) + (param_3 & 0xffffffff) * 8) * 0x10 != lVar14);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  for (puVar17 = *(undefined8 **)(param_1 + 0x20); puVar17 != puVar4; puVar17 = puVar17 + 3) {
    while( true ) {
      uVar3 = *puVar17;
      uVar5 = puVar17[1];
      uVar10 = FUN_016ec6a0();
      if ((uVar10 & 1) == 0) break;
      FUN_0162643c(uVar3,uVar5);
      puVar17 = puVar17 + 3;
      if (puVar17 == puVar4) goto LAB_0162636c;
    }
    FUN_016274f0(uVar3,uVar5,&local_b0);
  }
LAB_0162636c:
  if (*(long *)(param_1 + 0x78) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_007a8148(*(long *)(param_1 + 0x78),param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x78) = 0;
  if ((int)param_7 < 1) {
    return 0;
  }
  lVar14 = 0;
  iVar20 = 0;
  do {
    if (*(int *)(param_8 + 0x60) != 0) {
      iVar8 = FUN_016257fc(param_1,param_2,param_3,param_4,param_8,
                           *(long *)(param_1 + 0x20) + lVar14,param_9,param_10,param_11,param_12);
      iVar20 = iVar8 + iVar20;
    }
    lVar14 = lVar14 + 0x18;
    param_8 = param_8 + 0x68;
  } while (((ulong)param_7 + (ulong)param_7 * 2) * 8 - lVar14 != 0);
  return iVar20;
}


// ==== 0162643c  FUN_0162643c  size=92

void FUN_0162643c(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 0162645c to 0162646b has its CatchHandler @ 01626498 */
  FUN_016264d8(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 016264d8  FUN_016264d8  size=764

void FUN_016264d8(undefined8 param_1,long *param_2,int *param_3,int *param_4,ushort param_5)

{
  bool bVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong unaff_x21;
  ulong unaff_x22;
  ulong uVar18;
  undefined4 local_78 [2];
  undefined8 local_70;
  long *local_68;
  int *local_60;
  ulong uStack_58;
  
  lVar12 = (long)param_4 - (long)param_3;
  if (7 < lVar12) {
    if (lVar12 < 0x80) {
      lVar12 = FUN_016267d4(param_3,param_4,param_5);
      piVar7 = param_3 + lVar12 + 1;
      if (lVar12 != 0) {
        piVar7 = param_3 + lVar12;
      }
      for (; piVar7 < param_4; piVar7 = piVar7 + 1) {
        iVar3 = *piVar7;
        piVar8 = piVar7;
        piVar13 = param_3;
        if ((long)piVar7 - (long)param_3 != 0) {
          iVar5 = (iVar3 << 8) >> 0x18;
          uVar11 = (long)piVar7 - (long)param_3 >> 2;
          do {
            uVar16 = uVar11 >> 1;
            iVar4 = piVar13[uVar16];
            iVar6 = (iVar4 << 8) >> 0x18;
            if ((iVar6 <= iVar5) &&
               ((iVar3 * 0x10000 + iVar4 * -0x10000 < 0 == SBORROW4(iVar3 * 0x10000,iVar4 * 0x10000)
                || (iVar5 != iVar6)))) {
              piVar13 = piVar13 + uVar16 + 1;
              uVar16 = uVar11 + ~uVar16;
            }
            uVar11 = uVar16;
          } while (uVar16 != 0);
        }
        while (piVar13 < piVar8) {
          *piVar8 = piVar8[-1];
          piVar8 = piVar8 + -1;
        }
        *piVar13 = iVar3;
      }
    }
    else {
      uVar16 = lVar12 >> 2;
      uVar11 = 0;
      local_78[0] = 7;
      uVar18 = uVar16;
      do {
        uVar14 = uVar18 >> 1;
        uVar11 = uVar18 & 1 | uVar11;
        bVar1 = 0x3f < uVar18;
        uVar18 = uVar14;
      } while (bVar1);
      uVar11 = uVar11 + uVar14;
      uVar18 = (ulong)param_5;
      local_70 = param_1;
      local_68 = param_2;
      do {
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | uVar18;
        uVar9 = FUN_016267d4(param_3,param_4,unaff_x21);
        uVar14 = uVar9;
        if ((long)uVar9 < (long)uVar11) {
          uVar14 = uVar11;
          if ((long)uVar16 <= (long)uVar11) {
            uVar14 = uVar16;
          }
          piVar7 = param_3 + uVar9 + 1;
          if (uVar9 != 0) {
            piVar7 = param_3 + uVar9;
          }
          for (; piVar7 < param_3 + uVar14; piVar7 = piVar7 + 1) {
            iVar3 = *piVar7;
            piVar8 = piVar7;
            piVar13 = param_3;
            if ((long)piVar7 - (long)param_3 != 0) {
              iVar5 = (iVar3 << 8) >> 0x18;
              uVar9 = (long)piVar7 - (long)param_3 >> 2;
              do {
                uVar17 = uVar9 >> 1;
                iVar4 = piVar13[uVar17];
                iVar6 = (iVar4 << 8) >> 0x18;
                if ((iVar6 <= iVar5) &&
                   ((iVar3 * 0x10000 + iVar4 * -0x10000 < 0 ==
                     SBORROW4(iVar3 * 0x10000,iVar4 * 0x10000) || (iVar5 != iVar6)))) {
                  piVar13 = piVar13 + uVar17 + 1;
                  uVar17 = uVar9 + ~uVar17;
                }
                uVar9 = uVar17;
              } while (uVar17 != 0);
            }
            while (piVar13 < piVar8) {
              *piVar8 = piVar8[-1];
              piVar8 = piVar8 + -1;
            }
            *piVar13 = iVar3;
          }
        }
        puVar2 = (undefined8 *)local_68[1];
        local_60 = param_3;
        uStack_58 = uVar14;
        if (puVar2 < (undefined8 *)local_68[2]) {
          puVar2[1] = uVar14;
          *puVar2 = param_3;
          local_68[1] = (long)(puVar2 + 2);
        }
        else {
          FUN_00732258(local_68,&local_60);
        }
        unaff_x22 = unaff_x22 & 0xffffffffffff0000 | uVar18;
        FUN_016268ec(local_78,unaff_x22);
        uVar16 = uVar16 - uVar14;
        param_3 = param_3 + uVar14;
      } while (uVar16 != 0);
      lVar12 = *local_68;
      lVar15 = local_68[1] - lVar12;
      while (uVar11 = lVar15 >> 4, 1 < uVar11) {
        lVar10 = uVar11 - 2;
        if ((0x20 < lVar15) &&
           (lVar10 = uVar11 - 3,
           *(long *)(lVar12 + uVar11 * 0x10 + -8) <= *(long *)(lVar12 + (uVar11 - 3) * 0x10 + 8))) {
          lVar10 = uVar11 - 2;
        }
        param_4 = (int *)((ulong)param_4 & 0xffffffffffff0000 | uVar18);
        FUN_016269e0(local_78,lVar10,param_4);
        lVar12 = *local_68;
        lVar15 = local_68[1] - lVar12;
      }
    }
  }
  return;
}


// ==== 016267d4  FUN_016267d4  size=280

long FUN_016267d4(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  piVar8 = param_1 + 1;
  if (piVar8 == param_2) {
    return 1;
  }
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = (iVar2 << 8) >> 0x18;
  iVar4 = (iVar1 << 8) >> 0x18;
  if ((iVar3 < iVar4) ||
     ((iVar3 == iVar4 &&
      (iVar2 * 0x10000 + iVar1 * -0x10000 < 0 != SBORROW4(iVar2 * 0x10000,iVar1 * 0x10000))))) {
    piVar5 = param_1 + 2;
    piVar9 = piVar8;
    while (piVar7 = piVar5, piVar7 < param_2) {
      iVar1 = *piVar7;
      iVar3 = (iVar2 << 8) >> 0x18;
      iVar4 = (iVar1 << 8) >> 0x18;
      if (iVar3 <= iVar4) {
        if (iVar4 != iVar3) break;
        if (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 == SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000)) {
          piVar9 = piVar7 + -1;
          break;
        }
      }
      iVar2 = iVar1;
      piVar9 = piVar7;
      piVar5 = piVar7 + 1;
    }
    if ((param_1 < piVar9) && (piVar7 != param_1)) {
      do {
        iVar1 = piVar8[-1];
        piVar8[-1] = *piVar9;
        *piVar9 = iVar1;
        bVar6 = piVar8 < piVar9 + -1;
        piVar8 = piVar8 + 1;
        piVar9 = piVar9 + -1;
      } while (bVar6);
    }
  }
  else {
    for (piVar7 = param_1 + 2; piVar7 < param_2; piVar7 = piVar7 + 1) {
      iVar1 = *piVar7;
      iVar3 = (iVar2 << 8) >> 0x18;
      iVar4 = (iVar1 << 8) >> 0x18;
      if ((iVar4 < iVar3) ||
         ((iVar4 == iVar3 &&
          (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000)))))
      break;
      iVar2 = iVar1;
    }
  }
  return (long)piVar7 - (long)param_1 >> 2;
}


// ==== 016268ec  FUN_016268ec  size=244

void FUN_016268ec(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_016269b4:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_016269b4;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_016269e0(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 016269e0  FUN_016269e0  size=284

void FUN_016269e0(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  lVar8 = **(long **)(param_1 + 0x10);
  lVar5 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar8 + param_2 * 0x10);
  puVar2 = (undefined8 *)(lVar8 + (param_2 + 1) * 0x10);
  lVar3 = *plVar1;
  lVar6 = plVar1[1];
  uVar4 = *puVar2;
  lVar7 = puVar2[1];
  plVar1[1] = lVar7 + lVar6;
  if ((lVar5 - lVar8 >> 4) + -3 == param_2) {
    lVar8 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar9 = *(undefined8 *)(lVar8 + 0x20);
    puVar2 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar2[1] = *(undefined8 *)(lVar8 + 0x28);
    *puVar2 = uVar9;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  lVar8 = FUN_01626afc(param_1,uVar4,lVar3,lVar6,0,param_3);
  lVar6 = lVar6 - lVar8;
  if (lVar6 != 0) {
    lVar3 = lVar3 + lVar8 * 4;
    lVar8 = FUN_01626ca4(param_1,lVar3 + lVar6 * 4 + -4,uVar4,lVar7,lVar7 + -1,param_3);
    if (lVar8 != 0) {
      if (lVar8 < lVar6) {
        FUN_01627190();
        return;
      }
      FUN_01626e5c(param_1,lVar3,lVar6,uVar4,lVar8,param_3);
      return;
    }
  }
  return;
}


// ==== 01626afc  FUN_01626afc  size=424

long FUN_01626afc(undefined8 param_1,int *param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_3 + param_5 * 4);
  iVar2 = (*param_2 << 8) >> 0x18;
  iVar10 = (iVar9 << 8) >> 0x18;
  iVar1 = *param_2 * 0x10000;
  if ((iVar2 < iVar10) ||
     ((iVar2 == iVar10 && (iVar1 + iVar9 * -0x10000 < 0 != SBORROW4(iVar1,iVar9 * 0x10000))))) {
    uVar6 = param_5 + 1;
    uVar5 = 0;
    uVar7 = 1;
    if (0 < param_5) {
      do {
        iVar9 = *(int *)(param_3 + (param_5 - uVar7) * 4);
        iVar10 = (iVar9 << 8) >> 0x18;
        if ((iVar10 <= iVar2) &&
           ((iVar2 != iVar10 || (iVar1 + iVar9 * -0x10000 < 0 == SBORROW4(iVar1,iVar9 * 0x10000)))))
        break;
        uVar5 = uVar7 << 1 | 1;
        uVar8 = uVar6;
        if (0 < (long)uVar5) {
          uVar8 = uVar5;
        }
        uVar5 = uVar7;
        uVar7 = uVar8;
      } while ((long)uVar8 <= param_5);
    }
    if ((long)uVar7 <= (long)uVar6) {
      uVar6 = uVar7;
    }
    uVar6 = -uVar6;
    uVar5 = -uVar5;
    goto LAB_01626bd8;
  }
  uVar5 = param_4 - param_5;
  if ((long)uVar5 < 2) {
LAB_01626bc0:
    uVar6 = 0;
    uVar7 = 1;
  }
  else {
    iVar9 = *(int *)(param_3 + param_5 * 4 + 4);
    iVar10 = (iVar9 << 8) >> 0x18;
    if (iVar2 < iVar10) goto LAB_01626bc0;
    uVar6 = 0;
    uVar8 = 1;
    do {
      if ((iVar2 == iVar10) &&
         (uVar7 = uVar8, iVar1 + iVar9 * -0x10000 < 0 != SBORROW4(iVar1,iVar9 * 0x10000))) break;
      uVar6 = uVar8 << 1 | 1;
      uVar7 = uVar5;
      if (0 < (long)uVar6) {
        uVar7 = uVar6;
      }
      uVar6 = uVar8;
      if ((long)uVar5 <= (long)uVar7) break;
      iVar9 = *(int *)(param_3 + (uVar7 + param_5) * 4);
      iVar10 = (iVar9 << 8) >> 0x18;
      uVar8 = uVar7;
    } while (iVar10 <= iVar2);
  }
  if ((long)uVar7 <= (long)uVar5) {
    uVar5 = uVar7;
  }
LAB_01626bd8:
  piVar4 = (int *)(param_3 + (param_5 + uVar6) * 4 + 4);
  lVar3 = (param_3 + (param_5 + uVar5) * 4) - (long)piVar4;
  if (lVar3 != 0) {
    uVar6 = lVar3 >> 2;
    do {
      uVar5 = uVar6 >> 1;
      iVar9 = piVar4[uVar5];
      iVar10 = (iVar9 << 8) >> 0x18;
      if ((iVar10 <= iVar2) &&
         ((iVar1 + iVar9 * -0x10000 < 0 == SBORROW4(iVar1,iVar9 * 0x10000) || (iVar2 != iVar10)))) {
        piVar4 = piVar4 + uVar5 + 1;
        uVar5 = uVar6 + ~uVar5;
      }
      uVar6 = uVar5;
    } while (uVar5 != 0);
  }
  return (long)piVar4 - param_3 >> 2;
}


// ==== 01626ca4  FUN_01626ca4  size=440

long FUN_01626ca4(undefined8 param_1,int *param_2,long param_3,long param_4,long param_5)

{
  int iVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_3 + param_5 * 4);
  iVar1 = *param_2;
  iVar10 = (iVar9 << 8) >> 0x18;
  iVar2 = (iVar1 << 8) >> 0x18;
  if ((iVar10 < iVar2) ||
     ((iVar10 == iVar2 &&
      (iVar9 = iVar9 * 0x10000, iVar9 + iVar1 * -0x10000 < 0 != SBORROW4(iVar9,iVar1 * 0x10000)))))
  {
    uVar4 = param_4 - param_5;
    if ((long)uVar4 < 2) {
      uVar6 = 0;
      uVar8 = 1;
    }
    else {
      uVar6 = 0;
      uVar8 = 1;
      do {
        iVar9 = *(int *)(param_3 + (uVar8 + param_5) * 4);
        iVar10 = (iVar9 << 8) >> 0x18;
        if ((iVar2 <= iVar10) &&
           ((iVar10 != iVar2 ||
            (iVar9 = iVar9 * 0x10000,
            iVar9 + iVar1 * -0x10000 < 0 == SBORROW4(iVar9,iVar1 * 0x10000))))) break;
        uVar6 = uVar8 << 1 | 1;
        uVar7 = uVar4;
        if (0 < (long)uVar6) {
          uVar7 = uVar6;
        }
        uVar6 = uVar8;
        uVar8 = uVar7;
      } while ((long)uVar7 < (long)uVar4);
    }
    if ((long)uVar8 <= (long)uVar4) {
      uVar4 = uVar8;
    }
    goto LAB_01626d8c;
  }
  uVar6 = param_5 + 1;
  if (param_5 < 1) {
LAB_01626d58:
    uVar8 = 0;
    uVar4 = 1;
  }
  else {
    iVar9 = *(int *)(param_3 + param_5 * 4 + -4);
    iVar10 = (iVar9 << 8) >> 0x18;
    if (iVar10 < iVar2) goto LAB_01626d58;
    uVar8 = 0;
    uVar7 = 1;
    do {
      if ((iVar10 == iVar2) &&
         (uVar4 = uVar7,
         iVar9 * 0x10000 + iVar1 * -0x10000 < 0 != SBORROW4(iVar9 * 0x10000,iVar1 * 0x10000)))
      break;
      uVar8 = uVar7 << 1 | 1;
      uVar4 = uVar6;
      if (0 < (long)uVar8) {
        uVar4 = uVar8;
      }
      uVar8 = uVar7;
      if (param_5 < (long)uVar4) break;
      iVar9 = *(int *)(param_3 + (param_5 - uVar4) * 4);
      iVar10 = (iVar9 << 8) >> 0x18;
      uVar7 = uVar4;
    } while (iVar2 <= iVar10);
  }
  if ((long)uVar4 <= (long)uVar6) {
    uVar6 = uVar4;
  }
  uVar6 = -uVar6;
  uVar4 = -uVar8;
LAB_01626d8c:
  piVar5 = (int *)(param_3 + (uVar6 + param_5) * 4 + 4);
  lVar3 = (param_3 + (uVar4 + param_5) * 4) - (long)piVar5;
  if (lVar3 != 0) {
    iVar1 = iVar1 * 0x10000;
    uVar4 = lVar3 >> 2;
    do {
      uVar6 = uVar4 >> 1;
      iVar9 = piVar5[uVar6];
      iVar10 = (iVar9 << 8) >> 0x18;
      if ((iVar10 < iVar2) ||
         ((iVar1 != iVar9 * 0x10000 &&
           iVar1 + iVar9 * -0x10000 < 0 == SBORROW4(iVar1,iVar9 * 0x10000) && (iVar10 == iVar2)))) {
        piVar5 = piVar5 + uVar6 + 1;
        uVar6 = uVar4 + ~uVar6;
      }
      uVar4 = uVar6;
    } while (uVar6 != 0);
  }
  return (long)piVar5 - param_3 >> 2;
}


// ==== 01626e5c  FUN_01626e5c  size=820

void FUN_01626e5c(int *param_1,undefined4 *param_2,long param_3,undefined4 *param_4,long param_5,
                 ulong param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  int iVar8;
  long lVar9;
  int *__src;
  long lVar10;
  int *piVar11;
  int *__dest;
  int iVar12;
  ulong unaff_x25;
  int *piVar13;
  int *__dest_00;
  int *piVar14;
  
  if (param_3 == 1) {
    uVar4 = *param_2;
    sVar7 = (long)param_4 + (param_5 * 4 - (long)(param_2 + 1));
    if (sVar7 != 0) {
      memmove(param_2,param_2 + 1,sVar7);
    }
    *(undefined4 *)((long)param_2 + sVar7) = uVar4;
    return;
  }
  param_5 = param_5 + -1;
  if (param_5 == 0) {
    uVar4 = *param_4;
    sVar7 = (long)param_4 - (long)param_2;
    if (sVar7 != 0) {
      memmove((void *)((long)param_4 + (4 - sVar7)),param_2,sVar7);
    }
    *param_2 = uVar4;
    return;
  }
  FUN_0075a620(*(undefined8 *)(param_1 + 2),param_2,param_2 + param_3);
  piVar13 = (int *)**(undefined8 **)(param_1 + 2);
  __src = param_4 + 1;
  __dest = param_2 + 1;
  *param_2 = *param_4;
  iVar12 = *param_1;
LAB_01626f18:
  lVar9 = 0;
  lVar10 = 0;
  piVar11 = __dest;
  do {
    while( true ) {
      iVar2 = *__src;
      iVar3 = *piVar13;
      iVar5 = (iVar2 << 8) >> 0x18;
      iVar6 = (iVar3 << 8) >> 0x18;
      iVar8 = iVar12;
      if ((iVar6 <= iVar5) &&
         ((iVar5 != iVar6 ||
          (iVar2 * 0x10000 + iVar3 * -0x10000 < 0 == SBORROW4(iVar2 * 0x10000,iVar3 * 0x10000)))))
      break;
      lVar10 = 0;
      __dest = piVar11 + 1;
      *piVar11 = iVar2;
      param_5 = param_5 + -1;
      __src = __src + 1;
      piVar11 = __dest;
      if (param_5 == 0) goto LAB_0162710c;
      lVar9 = lVar9 + 1;
      if (iVar12 <= lVar9) goto LAB_01626f9c;
    }
    param_3 = param_3 + -1;
    __dest = piVar11 + 1;
    *piVar11 = iVar3;
    piVar13 = piVar13 + 1;
    if (param_3 == 1) goto LAB_016270d4;
    lVar9 = 0;
    lVar10 = lVar10 + 1;
    piVar11 = __dest;
  } while (lVar10 < iVar12);
LAB_01626f9c:
  iVar12 = iVar8;
  lVar10 = param_5;
  unaff_x25 = unaff_x25 & 0xffffffffffff0000 | param_6 & 0xffff;
  lVar9 = FUN_01626afc(param_1,__src,piVar13,param_3,0,unaff_x25);
  if (lVar9 != 0) {
    piVar14 = piVar13 + lVar9;
    piVar11 = __dest + lVar9;
    memmove(__dest,piVar13,lVar9 * 4);
    param_3 = param_3 - lVar9;
    piVar13 = piVar14;
    if (1 < param_3) {
      __dest_00 = piVar11 + 1;
      *piVar11 = *__src;
      if (lVar10 != 1) goto LAB_01627028;
LAB_016270f4:
      __src = __src + 1;
      lVar10 = 0;
      piVar11 = __dest_00;
      piVar13 = piVar14;
    }
    goto LAB_0162710c;
  }
  __dest_00 = __dest + 1;
  *__dest = *__src;
  piVar14 = piVar13;
  if (lVar10 == 1) goto LAB_016270f4;
LAB_01627028:
  param_5 = lVar10 + -1;
  piVar13 = __src + 1;
  lVar10 = FUN_01626ca4(param_1,piVar14,piVar13,param_5,0);
  __src = piVar13;
  if (lVar10 != 0) {
    __src = piVar13 + lVar10;
    memmove(__dest_00,piVar13,lVar10 * 4);
    param_5 = param_5 - lVar10;
    __dest_00 = __dest_00 + lVar10;
    if (param_5 == 0) {
      lVar10 = 0;
      piVar11 = __dest_00;
      piVar13 = piVar14;
LAB_0162710c:
      if (0 < iVar12) {
        iVar12 = 1;
      }
      *param_1 = iVar12;
      if (param_3 == 0) {
        return;
      }
      __dest = piVar11;
      if (param_3 != 1) {
        memmove(piVar11,piVar13,param_3 << 2);
        return;
      }
      goto LAB_01627128;
    }
  }
  piVar13 = piVar14 + 1;
  param_3 = param_3 + -1;
  __dest = __dest_00 + 1;
  *__dest_00 = *piVar14;
  if (param_3 == 1) goto LAB_016270d4;
  iVar8 = iVar12 + -1;
  if ((6 < lVar9) || (6 < lVar10)) goto LAB_01626f9c;
  bVar1 = iVar12 < 1;
  iVar12 = iVar12 + 1;
  if (bVar1) {
    iVar12 = 2;
  }
  goto LAB_01626f18;
LAB_016270d4:
  lVar10 = param_5;
  if (0 < iVar12) {
    iVar12 = 1;
  }
  *param_1 = iVar12;
LAB_01627128:
  if (lVar10 != 0) {
    memmove(__dest,__src,lVar10 << 2);
  }
  __dest[lVar10] = *piVar13;
  return;
}


// ==== 01627190  FUN_01627190  size=864

void FUN_01627190(int *param_1,undefined4 *param_2,long param_3,undefined4 *param_4,long param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  int *piVar12;
  int *piVar13;
  long lVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  
  lVar14 = param_3 + -1;
  if (lVar14 == 0) {
    uVar4 = *param_2;
    sVar7 = (long)param_4 + (param_5 * 4 - (long)(param_2 + 1));
    if (sVar7 != 0) {
      memmove(param_2,param_2 + 1,sVar7);
    }
    *(undefined4 *)((long)param_2 + sVar7) = uVar4;
    return;
  }
  if (param_5 == 1) {
    uVar4 = *param_4;
    sVar7 = (long)param_4 - (long)param_2;
    if (sVar7 != 0) {
      memmove((void *)((long)param_4 + (4 - sVar7)),param_2,sVar7);
    }
    *param_2 = uVar4;
    return;
  }
  FUN_0075a620(*(undefined8 *)(param_1 + 2),param_4,param_4 + param_5);
  piVar15 = param_2 + param_3;
  lVar9 = **(long **)(param_1 + 2);
  piVar18 = param_4 + param_5 + -1 + -1;
  param_4[param_5 + -1] = piVar15[-1];
  piVar13 = (int *)(lVar9 + param_5 * 4 + -4);
  iVar11 = *param_1;
LAB_0162726c:
  lVar9 = 0;
  lVar10 = 0;
  piVar16 = piVar15 + -2;
  do {
    while( true ) {
      piVar15 = piVar18;
      iVar2 = *piVar13;
      iVar3 = *piVar16;
      iVar5 = (iVar2 << 8) >> 0x18;
      iVar6 = (iVar3 << 8) >> 0x18;
      if ((iVar6 <= iVar5) &&
         ((iVar5 != iVar6 ||
          (iVar2 * 0x10000 + iVar3 * -0x10000 < 0 == SBORROW4(iVar2 * 0x10000,iVar3 * 0x10000)))))
      break;
      lVar14 = lVar14 + -1;
      piVar18 = piVar15 + -1;
      *piVar15 = iVar3;
      if (lVar14 == 0) goto LAB_0162745c;
      lVar9 = 0;
      lVar10 = lVar10 + 1;
      piVar16 = piVar16 + -1;
      if (iVar11 <= lVar10) goto LAB_016272f4;
    }
    param_5 = param_5 + -1;
    piVar17 = piVar15 + -1;
    *piVar15 = iVar2;
    piVar12 = piVar13 + -1;
    if (param_5 == 1) {
      piVar15 = piVar16 + 1;
      goto LAB_01627430;
    }
    lVar10 = 0;
    lVar9 = lVar9 + 1;
    piVar13 = piVar12;
    piVar18 = piVar17;
  } while (lVar9 < iVar11);
LAB_016272f4:
  piVar18 = piVar15 + -1;
  piVar19 = piVar16 + 1;
  iVar2 = iVar11;
LAB_016272fc:
  iVar11 = iVar2;
  piVar15 = piVar19;
  lVar10 = FUN_01626afc(param_1,piVar13,param_2,lVar14,lVar14 + -1);
  lVar9 = lVar14 - lVar10;
  if (lVar9 != 0) {
    piVar18 = piVar18 + -lVar9;
    piVar15 = piVar15 + -lVar9;
    if (lVar9 * 4 != 0) {
      memmove(piVar18 + 1,piVar15,lVar9 * 4);
    }
    lVar14 = lVar10;
    if (lVar10 == 0) {
      lVar14 = 0;
      piVar16 = piVar15;
LAB_0162745c:
      if (0 < iVar11) {
        iVar11 = 1;
      }
      *param_1 = iVar11;
      if (param_5 == 0) {
        return;
      }
      piVar12 = piVar13;
      piVar15 = piVar16;
      piVar17 = piVar18;
      if (param_5 != 1) {
        memmove(piVar18 + (1 - param_5),(void *)**(undefined8 **)(param_1 + 2),param_5 << 2);
        return;
      }
LAB_01627474:
      if (lVar14 * 4 != 0) {
        memmove(piVar17 + (1 - lVar14),piVar15 + -lVar14,lVar14 * 4);
      }
      piVar17[-lVar14] = *piVar12;
      return;
    }
  }
  piVar12 = piVar13 + -1;
  lVar10 = param_5 + -1;
  piVar17 = piVar18 + -1;
  *piVar18 = *piVar13;
  if (lVar10 == 1) goto LAB_01627430;
  piVar19 = piVar15 + -1;
  param_5 = FUN_01626ca4(param_1,piVar19,**(undefined8 **)(param_1 + 2),lVar10,param_5 + -2);
  lVar8 = lVar10 - param_5;
  piVar13 = piVar12;
  if (lVar8 != 0) {
    piVar18 = piVar17 + -lVar8;
    piVar13 = piVar12 + -lVar8;
    if (lVar8 * 4 != 0) {
      memmove(piVar18 + 1,piVar13 + 1,lVar8 * 4);
    }
    piVar16 = piVar15;
    lVar10 = param_5;
    piVar17 = piVar18;
    if (param_5 < 2) goto LAB_0162745c;
  }
  param_5 = lVar10;
  lVar14 = lVar14 + -1;
  piVar18 = piVar17 + -1;
  *piVar17 = *piVar19;
  piVar16 = piVar19;
  if (lVar14 == 0) goto LAB_0162745c;
  iVar2 = iVar11 + -1;
  if ((6 < lVar9) || (6 < lVar8)) goto LAB_016272fc;
  bVar1 = iVar11 < 1;
  iVar11 = iVar11 + 1;
  if (bVar1) {
    iVar11 = 2;
  }
  goto LAB_0162726c;
LAB_01627430:
  if (0 < iVar11) {
    iVar11 = 1;
  }
  *param_1 = iVar11;
  goto LAB_01627474;
}


// ==== 016274f0  FUN_016274f0  size=1300

void FUN_016274f0(int *param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int *piVar18;
  
LAB_01627510:
  do {
    piVar15 = param_2 + -1;
    piVar16 = param_1;
LAB_0162751c:
    while( true ) {
      param_1 = piVar16;
      lVar11 = (long)param_2 - (long)param_1;
      uVar8 = lVar11 >> 2;
      switch(uVar8) {
      case 0:
      case 1:
        goto switchD_01627864_caseD_0;
      case 2:
        iVar1 = param_2[-1];
        iVar6 = *param_1;
        iVar2 = (iVar1 << 8) >> 0x18;
        iVar12 = (iVar6 << 8) >> 0x18;
        if (iVar12 <= iVar2) {
          if (iVar2 != iVar12) {
            return;
          }
          if (iVar1 * 0x10000 + iVar6 * -0x10000 < 0 == SBORROW4(iVar1 * 0x10000,iVar6 * 0x10000)) {
            return;
          }
        }
        *param_1 = iVar1;
        param_2[-1] = iVar6;
        return;
      case 3:
        FUN_01627a04(param_1,param_1 + 1,piVar15,param_3);
        return;
      case 4:
        FUN_01627b08(param_1,param_1 + 1,param_1 + 2,piVar15,param_3);
        return;
      case 5:
        FUN_01627bf0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,piVar15,param_3);
        return;
      }
      if (lVar11 < 0x7c) {
        FUN_01627a04(param_1,param_1 + 1,param_1 + 2,param_3);
        if (param_1 + 3 == param_2) {
          return;
        }
        lVar11 = 0;
        piVar16 = param_1 + 3;
        piVar15 = param_1 + 2;
        goto LAB_01627968;
      }
      uVar7 = uVar8;
      if ((long)uVar8 < 0) {
        uVar7 = uVar8 + 1;
      }
      piVar16 = (int *)((long)param_1 + (uVar7 & 0x7ffffffffffffffe) * 2);
      if (lVar11 < 0xf9d) {
        iVar6 = FUN_01627a04(param_1,piVar16,piVar15,param_3);
      }
      else {
        uVar7 = uVar8 + 3;
        if (-1 < (long)uVar8) {
          uVar7 = uVar8;
        }
        iVar6 = FUN_01627bf0(param_1,(long)param_1 + (uVar7 & 0xfffffffffffffffc),piVar16,
                             (long)piVar16 + (uVar7 & 0xfffffffffffffffc),piVar15,param_3);
      }
      iVar1 = *param_1;
      iVar2 = *piVar16;
      iVar12 = (iVar1 << 8) >> 0x18;
      iVar3 = (iVar2 << 8) >> 0x18;
      piVar17 = piVar16;
      if ((iVar12 < iVar3) ||
         ((iVar12 == iVar3 &&
          (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000)))))
      break;
      if (param_1 != param_2 + -2) {
        piVar9 = param_2 + -2;
        do {
          iVar5 = *piVar9;
          iVar4 = (iVar5 << 8) >> 0x18;
          if ((iVar4 < iVar3) ||
             ((iVar4 == iVar3 &&
              (iVar5 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar5 * 0x10000,iVar2 * 0x10000)))
             )) {
            iVar6 = iVar6 + 1;
            *param_1 = iVar5;
            *piVar9 = iVar1;
            piVar10 = param_1 + 1;
            if (piVar10 < piVar9) goto LAB_01627644;
            goto LAB_016276a4;
          }
          piVar9 = piVar9 + -1;
        } while (param_1 != piVar9);
      }
      iVar6 = *piVar15;
      piVar17 = param_1 + 1;
      iVar2 = (iVar6 << 8) >> 0x18;
      if ((iVar2 <= iVar12) &&
         ((iVar1 = iVar1 * 0x10000, iVar12 != iVar2 ||
          (iVar1 + iVar6 * -0x10000 < 0 == SBORROW4(iVar1,iVar6 * 0x10000))))) {
        if (piVar17 == piVar15) {
          return;
        }
        piVar17 = param_1 + 2;
        while( true ) {
          iVar2 = piVar17[-1];
          iVar3 = (iVar2 << 8) >> 0x18;
          if ((iVar12 < iVar3) ||
             ((iVar12 == iVar3 && (iVar1 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1,iVar2 * 0x10000)))
             )) break;
          piVar17 = piVar17 + 1;
          if (param_2 == piVar17) {
            return;
          }
        }
        piVar17[-1] = iVar6;
        *piVar15 = iVar2;
      }
      piVar10 = piVar15;
      if (piVar17 == piVar15) {
        return;
      }
      while( true ) {
        iVar2 = (*param_1 << 8) >> 0x18;
        iVar1 = *param_1 * 0x10000;
        iVar6 = *piVar17;
        piVar16 = piVar17;
        while ((iVar12 = (iVar6 << 8) >> 0x18, iVar12 <= iVar2 &&
               ((iVar2 != iVar12 ||
                (iVar1 + iVar6 * -0x10000 < 0 == SBORROW4(iVar1,iVar6 * 0x10000)))))) {
          piVar16 = piVar16 + 1;
          iVar6 = *piVar16;
        }
        do {
          do {
            piVar10 = piVar10 + -1;
            iVar12 = *piVar10;
            iVar3 = (iVar12 << 8) >> 0x18;
          } while (iVar2 < iVar3);
        } while ((iVar2 == iVar3) &&
                (iVar1 + iVar12 * -0x10000 < 0 != SBORROW4(iVar1,iVar12 * 0x10000)));
        if (piVar10 <= piVar16) break;
        piVar17 = piVar16 + 1;
        *piVar16 = iVar12;
        *piVar10 = iVar6;
      }
    }
    piVar10 = param_1 + 1;
    piVar9 = piVar15;
    if (piVar10 < piVar15) {
LAB_01627644:
      piVar16 = piVar17;
      iVar1 = *piVar16;
      iVar2 = (iVar1 << 8) >> 0x18;
      piVar18 = piVar10;
      while( true ) {
        iVar12 = *piVar18;
        iVar3 = (iVar12 << 8) >> 0x18;
        if ((iVar2 <= iVar3) &&
           ((iVar3 != iVar2 ||
            (iVar12 * 0x10000 + iVar1 * -0x10000 < 0 == SBORROW4(iVar12 * 0x10000,iVar1 * 0x10000)))
           )) break;
        piVar18 = piVar18 + 1;
      }
      do {
        piVar9 = piVar9 + -1;
        iVar3 = *piVar9;
        iVar5 = (iVar3 << 8) >> 0x18;
        if (iVar5 < iVar2) break;
      } while ((iVar5 != iVar2) ||
              (iVar3 * 0x10000 + iVar1 * -0x10000 < 0 == SBORROW4(iVar3 * 0x10000,iVar1 * 0x10000)))
      ;
      piVar10 = piVar18;
      if (piVar18 <= piVar9) {
        piVar10 = piVar18 + 1;
        *piVar18 = iVar3;
        *piVar9 = iVar12;
        iVar6 = iVar6 + 1;
        piVar17 = piVar9;
        if (piVar16 != piVar18) {
          piVar17 = piVar16;
        }
        goto LAB_01627644;
      }
    }
LAB_016276a4:
    if (piVar10 != piVar16) {
      iVar1 = *piVar16;
      iVar2 = *piVar10;
      iVar12 = (iVar1 << 8) >> 0x18;
      iVar3 = (iVar2 << 8) >> 0x18;
      if ((iVar12 < iVar3) ||
         ((iVar12 == iVar3 &&
          (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
        iVar6 = iVar6 + 1;
        *piVar10 = iVar1;
        *piVar16 = iVar2;
      }
    }
    if (iVar6 != 0) goto LAB_01627718;
    uVar8 = FUN_01627d14(param_1,piVar10,param_3);
    uVar7 = FUN_01627d14(piVar10 + 1,param_2,param_3);
    if ((uVar7 & 1) == 0) goto code_r0x01627714;
    param_2 = piVar10;
    if ((uVar8 & 1) != 0) {
      return;
    }
  } while( true );
LAB_01627968:
  piVar17 = piVar16;
  iVar6 = *piVar17;
  iVar1 = *piVar15;
  iVar2 = (iVar6 << 8) >> 0x18;
  iVar12 = (iVar1 << 8) >> 0x18;
  if (iVar2 < iVar12) {
    iVar12 = iVar6 << 0x10;
LAB_01627998:
    *piVar17 = iVar1;
    lVar14 = lVar11;
    if (piVar15 != param_1) {
      do {
        iVar1 = *(int *)((long)param_1 + lVar14 + 4);
        iVar3 = (iVar1 << 8) >> 0x18;
        if ((iVar3 <= iVar2) &&
           ((iVar12 + iVar1 * -0x10000 < 0 == SBORROW4(iVar12,iVar1 * 0x10000) || (iVar2 != iVar3)))
           ) {
          piVar15 = (int *)((long)param_1 + lVar14 + 8);
          break;
        }
        lVar13 = lVar14 + -4;
        *(int *)((long)param_1 + lVar14 + 8) = iVar1;
        lVar14 = lVar13;
        piVar15 = param_1;
      } while (lVar13 != -8);
    }
    *piVar15 = iVar6;
  }
  else if ((iVar2 == iVar12) &&
          (iVar12 = iVar6 * 0x10000,
          iVar12 + iVar1 * -0x10000 < 0 != SBORROW4(iVar12,iVar1 * 0x10000))) goto LAB_01627998;
  lVar11 = lVar11 + 4;
  piVar16 = piVar17 + 1;
  piVar15 = piVar17;
  if (piVar17 + 1 == param_2) {
switchD_01627864_caseD_0:
    return;
  }
  goto LAB_01627968;
code_r0x01627714:
  piVar16 = piVar10 + 1;
  if ((uVar8 & 1) == 0) {
LAB_01627718:
    if ((long)param_2 - (long)piVar10 <= (long)piVar10 - (long)param_1) {
      FUN_016274f0(piVar10 + 1,param_2,param_3);
      param_2 = piVar10;
      goto LAB_01627510;
    }
    FUN_016274f0(param_1,piVar10,param_3);
    piVar16 = piVar10 + 1;
  }
  goto LAB_0162751c;
}


// ==== 01627a04  FUN_01627a04  size=260

undefined8 FUN_01627a04(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = *param_2;
  iVar2 = *param_1;
  iVar4 = (iVar1 << 8) >> 0x18;
  iVar5 = (iVar2 << 8) >> 0x18;
  if ((iVar4 < iVar5) ||
     ((iVar4 == iVar5 &&
      (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
    iVar3 = *param_3;
    iVar6 = (iVar3 << 8) >> 0x18;
    if ((iVar6 < iVar4) ||
       ((iVar6 == iVar4 &&
        (iVar3 * 0x10000 + iVar1 * -0x10000 < 0 != SBORROW4(iVar3 * 0x10000,iVar1 * 0x10000))))) {
      *param_1 = iVar3;
      *param_3 = iVar2;
      return 1;
    }
    *param_1 = iVar1;
    *param_2 = iVar2;
    iVar1 = *param_3;
    iVar4 = (iVar1 << 8) >> 0x18;
    if ((iVar4 < iVar5) ||
       ((iVar4 == iVar5 &&
        (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
      *param_2 = iVar1;
      *param_3 = iVar2;
      return 2;
    }
  }
  else {
    iVar2 = *param_3;
    iVar5 = (iVar2 << 8) >> 0x18;
    if ((iVar4 <= iVar5) &&
       ((iVar5 != iVar4 ||
        (iVar2 * 0x10000 + iVar1 * -0x10000 < 0 == SBORROW4(iVar2 * 0x10000,iVar1 * 0x10000))))) {
      return 0;
    }
    *param_2 = iVar2;
    *param_3 = iVar1;
    iVar1 = *param_2;
    iVar2 = *param_1;
    iVar4 = (iVar1 << 8) >> 0x18;
    iVar5 = (iVar2 << 8) >> 0x18;
    if ((iVar4 < iVar5) ||
       ((iVar4 == iVar5 &&
        (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
      *param_1 = iVar1;
      *param_2 = iVar2;
      return 2;
    }
  }
  return 1;
}


// ==== 01627b08  FUN_01627b08  size=232

int FUN_01627b08(int *param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = FUN_01627a04();
  iVar1 = *param_4;
  iVar2 = *param_3;
  iVar3 = (iVar1 << 8) >> 0x18;
  iVar4 = (iVar2 << 8) >> 0x18;
  if ((iVar3 < iVar4) ||
     ((iVar6 = iVar5, iVar3 == iVar4 &&
      (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
    *param_3 = iVar1;
    *param_4 = iVar2;
    iVar1 = *param_3;
    iVar2 = *param_2;
    iVar3 = (iVar1 << 8) >> 0x18;
    iVar4 = (iVar2 << 8) >> 0x18;
    if ((iVar3 < iVar4) ||
       ((iVar6 = iVar5 + 1, iVar3 == iVar4 &&
        (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
      *param_2 = iVar1;
      *param_3 = iVar2;
      iVar1 = *param_2;
      iVar2 = *param_1;
      iVar3 = (iVar1 << 8) >> 0x18;
      iVar4 = (iVar2 << 8) >> 0x18;
      if ((iVar3 < iVar4) ||
         ((iVar6 = iVar5 + 2, iVar3 == iVar4 &&
          (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
        *param_1 = iVar1;
        *param_2 = iVar2;
        iVar6 = iVar5 + 3;
      }
    }
  }
  return iVar6;
}


// ==== 01627bf0  FUN_01627bf0  size=292

int FUN_01627bf0(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = FUN_01627b08();
  iVar1 = *param_5;
  iVar2 = *param_4;
  iVar3 = (iVar1 << 8) >> 0x18;
  iVar4 = (iVar2 << 8) >> 0x18;
  if ((iVar3 < iVar4) ||
     ((iVar6 = iVar5, iVar3 == iVar4 &&
      (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
    *param_4 = iVar1;
    *param_5 = iVar2;
    iVar1 = *param_4;
    iVar2 = *param_3;
    iVar3 = (iVar1 << 8) >> 0x18;
    iVar4 = (iVar2 << 8) >> 0x18;
    if ((iVar3 < iVar4) ||
       ((iVar6 = iVar5 + 1, iVar3 == iVar4 &&
        (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
      *param_3 = iVar1;
      *param_4 = iVar2;
      iVar1 = *param_3;
      iVar2 = *param_2;
      iVar3 = (iVar1 << 8) >> 0x18;
      iVar4 = (iVar2 << 8) >> 0x18;
      if ((iVar3 < iVar4) ||
         ((iVar6 = iVar5 + 2, iVar3 == iVar4 &&
          (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000))))) {
        *param_2 = iVar1;
        *param_3 = iVar2;
        iVar1 = *param_2;
        iVar2 = *param_1;
        iVar3 = (iVar1 << 8) >> 0x18;
        iVar4 = (iVar2 << 8) >> 0x18;
        if ((iVar3 < iVar4) ||
           ((iVar6 = iVar5 + 3, iVar3 == iVar4 &&
            (iVar1 * 0x10000 + iVar2 * -0x10000 < 0 != SBORROW4(iVar1 * 0x10000,iVar2 * 0x10000)))))
        {
          *param_1 = iVar1;
          *param_2 = iVar2;
          iVar6 = iVar5 + 4;
        }
      }
    }
  }
  return iVar6;
}


// ==== 01627d14  FUN_01627d14  size=496

uint FUN_01627d14(int *param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  long lVar7;
  uint extraout_w9;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  int iVar13;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    return 1;
  case 2:
    iVar2 = param_2[-1];
    iVar1 = *param_1;
    iVar3 = (iVar2 << 8) >> 0x18;
    iVar13 = (iVar1 << 8) >> 0x18;
    if ((iVar3 < iVar13) ||
       ((iVar3 == iVar13 &&
        (iVar2 * 0x10000 + iVar1 * -0x10000 < 0 != SBORROW4(iVar2 * 0x10000,iVar1 * 0x10000))))) {
      *param_1 = iVar2;
      param_2[-1] = iVar1;
    }
    break;
  case 3:
    FUN_01627a04(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_01627b08(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_01627bf0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_01627a04(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar8 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar7 = 0;
      uVar8 = 0;
      piVar5 = param_1 + 3;
      piVar10 = param_1 + 2;
      do {
        piVar9 = piVar5;
        iVar1 = *piVar9;
        iVar2 = *piVar10;
        iVar3 = (iVar1 << 8) >> 0x18;
        iVar13 = (iVar2 << 8) >> 0x18;
        if (iVar3 < iVar13) {
          iVar13 = iVar1 << 0x10;
LAB_01627e08:
          *piVar9 = iVar2;
          lVar12 = lVar7;
          if (piVar10 != param_1) {
            do {
              iVar2 = *(int *)((long)param_1 + lVar12 + 4);
              iVar4 = (iVar2 << 8) >> 0x18;
              if ((iVar4 <= iVar3) &&
                 ((iVar3 != iVar4 ||
                  (iVar13 + iVar2 * -0x10000 < 0 == SBORROW4(iVar13,iVar2 * 0x10000))))) {
                piVar10 = (int *)((long)param_1 + lVar12 + 8);
                break;
              }
              lVar11 = lVar12 + -4;
              *(int *)((long)param_1 + lVar12 + 8) = iVar2;
              piVar10 = param_1;
              lVar12 = lVar11;
            } while (lVar11 != -8);
          }
          uVar8 = uVar8 + 1;
          *piVar10 = iVar1;
          if (uVar8 == 8) {
            uVar6 = 0;
            uVar8 = (uint)(piVar9 + 1 == param_2);
            goto LAB_01627ef0;
          }
        }
        else if ((iVar3 == iVar13) &&
                (iVar13 = iVar1 * 0x10000,
                iVar13 + iVar2 * -0x10000 < 0 != SBORROW4(iVar13,iVar2 * 0x10000)))
        goto LAB_01627e08;
        lVar7 = lVar7 + 4;
        piVar5 = piVar9 + 1;
        piVar10 = piVar9;
      } while (piVar9 + 1 != param_2);
    }
    uVar6 = 1;
LAB_01627ef0:
    return uVar6 | uVar8 & 1;
  }
  return 1;
}


// ==== 01627f04  FUN_01627f04  size=1472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_01627f04(long param_1,undefined8 param_2,ulong param_3,long param_4,undefined8 param_5,
                long param_6,uint param_7,long param_8,undefined8 param_9,long param_10,
                undefined8 param_11,undefined8 param_12)

{
  float *pfVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  long *plVar18;
  long lVar19;
  int iVar20;
  long lVar21;
  void *pvVar22;
  long *plVar23;
  ulong local_250;
  undefined8 local_208 [2];
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  float **local_1e0 [2];
  undefined8 local_1d0;
  undefined1 *local_1c0 [2];
  float *local_1b0 [3];
  float *apfStack_198 [3];
  undefined1 auStack_180 [8];
  float local_178;
  float local_174;
  float local_170;
  float **local_168 [2];
  undefined8 local_158;
  float *local_130 [2];
  undefined8 local_120;
  float *local_f8 [3];
  float *local_e0 [3];
  float *local_c8 [3];
  undefined8 local_b0;
  float local_a8;
  float local_a4;
  undefined8 local_a0;
  float *local_98;
  
  if (param_3 == 0) {
    if ((PTR_PTR_01999f20[0x10] & 0xe) == 0) {
      return 0;
    }
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01999f20,*(undefined8 *)(PTR_PTR_01999f20 + 8),
                       "Called PatchMatcher without any queries.",0x28);
    return 0;
  }
  plVar23 = (long *)(param_1 + 0x20);
  uVar10 = (ulong)(int)param_7;
  plVar9 = *(long **)(param_1 + 0x28);
  lVar14 = (long)plVar9 - *plVar23 >> 3;
  bVar7 = (ulong)(lVar14 * -0x5555555555555555) <= uVar10;
  lVar14 = uVar10 + lVar14 * 0x5555555555555555;
  iVar20 = (int)param_3;
  if (bVar7 && lVar14 != 0) {
    FUN_0070582c(plVar23,lVar14);
    plVar18 = (long *)*plVar23;
    plVar9 = *(long **)(param_1 + 0x28);
    if (plVar18 == *(long **)(param_1 + 0x28)) goto LAB_01628098;
  }
  else if (bVar7) {
    plVar18 = (long *)*plVar23;
    if (plVar18 == plVar9) goto LAB_01628098;
  }
  else {
    plVar17 = (long *)(*plVar23 + uVar10 * 0x18);
    while (plVar18 = plVar9, plVar18 != plVar17) {
      plVar9 = plVar18 + -3;
      pvVar22 = (void *)*plVar9;
      if (pvVar22 != (void *)0x0) {
        plVar18[-2] = (long)pvVar22;
        free(pvVar22);
      }
    }
    *(long **)(param_1 + 0x28) = plVar17;
    plVar18 = (long *)*plVar23;
    plVar9 = plVar17;
    if (plVar18 == plVar17) goto LAB_01628098;
  }
  uVar6 = 0;
  if (param_7 != 0) {
    uVar6 = iVar20 / (int)param_7;
  }
  uVar10 = (ulong)(int)uVar6;
  if ((int)uVar6 < 0) {
    do {
      plVar18[1] = *plVar18;
      if ((ulong)(plVar18[2] - *plVar18 >> 2) < uVar10) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      plVar18 = plVar18 + 3;
    } while (plVar18 != plVar9);
  }
  else {
    do {
      pvVar22 = (void *)*plVar18;
      plVar18[1] = (long)pvVar22;
      if ((ulong)(plVar18[2] - (long)pvVar22 >> 2) < uVar10) {
        lVar14 = FUN_0068b3fc(-(ulong)(uVar6 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar6 << 2);
        *plVar18 = lVar14;
        plVar18[1] = lVar14;
        plVar18[2] = lVar14 + uVar10 * 4;
        if (pvVar22 != (void *)0x0) {
          free(pvVar22);
        }
      }
      plVar18 = plVar18 + 3;
    } while (plVar9 != plVar18);
  }
LAB_01628098:
  plVar9 = (long *)(param_1 + 8);
  uVar10 = (ulong)iVar20;
  uVar11 = *(long *)(param_1 + 0x10) - *plVar9 >> 5;
  if (uVar10 < uVar11 || uVar10 - uVar11 == 0) {
    if (uVar10 < uVar11) {
      *(ulong *)(param_1 + 0x10) = *plVar9 + uVar10 * 0x20;
    }
  }
  else {
    FUN_00870fd0(plVar9,uVar10 - uVar11);
  }
  uVar5 = _UNK_00412ae8;
  uVar3 = _DAT_00412ae0;
  if (0 < iVar20) {
    lVar14 = 0;
    lVar21 = 0;
    lVar19 = 0;
    do {
      local_1e0[0] = apfStack_198;
      pfVar1 = (float *)(param_4 + lVar14);
      local_a8 = pfVar1[0x14] + *pfVar1 * (pfVar1[0x17] + pfVar1[1] * pfVar1[0x1a] * pfVar1[2]);
      local_a4 = pfVar1[0x15] + *pfVar1 * (pfVar1[0x18] + pfVar1[1] * pfVar1[0x1b] * pfVar1[2]);
      local_170 = pfVar1[0x16] + *pfVar1 * (pfVar1[0x19] + pfVar1[1] * pfVar1[0x1c] * pfVar1[2]);
      local_a0 = CONCAT44(local_a0._4_4_,local_170);
      local_178 = local_a8 + pfVar1[0x1d];
      local_1b0[0] = &local_178;
      local_174 = local_a4 + pfVar1[0x1e];
      local_170 = local_170 + pfVar1[0x1f];
      plVar18 = *(long **)(param_6 + (long)*(char *)((long)pfVar1 + 0x81) * 8);
      local_1c0[0] = auStack_180;
      local_1d0 = 2;
      local_208[0] = 0;
      uStack_1f0 = uVar5;
      local_1f8 = uVar3;
      local_b0 = &local_a8;
      local_98 = pfVar1 + 0x1d;
      uVar10 = (**(code **)(*plVar18 + 0xd0))(plVar18,local_1b0,local_1c0,local_1e0,local_208);
      if ((uVar10 & 1) == 0) {
LAB_01628374:
        *(undefined4 *)(param_10 + lVar19 * 4) = 1;
      }
      else {
        local_f8[0] = pfVar1 + 3;
        local_130[0] = pfVar1 + 0x10;
        pfVar2 = (float *)(*plVar9 + lVar21);
        local_a0 = 3;
        local_120 = 2;
        local_158 = 2;
        local_168[0] = apfStack_198;
        local_e0[0] = pfVar1;
        local_c8[0] = pfVar1 + 0x1d;
        local_b0 = pfVar1 + 0x14;
        uVar10 = FUN_01697ddc(&local_b0,local_c8,
                              *(undefined4 *)
                               (param_8 + (long)*(char *)((long)pfVar1 + 0x81) * 0x68 + 0x60),
                              local_e0,local_f8,(long)*(char *)(pfVar1 + 0x20),local_130,local_168,
                              pfVar2);
        *(undefined1 *)((long)pfVar2 + 0x11) = *(undefined1 *)((long)pfVar1 + 0x81);
        if ((uVar10 & 1) == 0) goto LAB_01628374;
        local_168[0] = local_130;
        local_a0 = 2;
        local_158 = 2;
        local_b0 = pfVar2;
        uVar10 = FUN_01697744(&local_b0,local_168);
        if ((uVar10 & 1) == 0) goto LAB_01628374;
        lVar12 = param_4 + lVar14;
        local_250 = local_250 & 0xffffffff00000000 | (ulong)*(uint *)(lVar12 + 0x20);
        uVar10 = FUN_0173936c(local_130,local_250,lVar12 + 0x30,4);
        if ((uVar10 & 1) == 0) goto LAB_01628374;
        *(undefined4 *)(param_10 + lVar19 * 4) = 0xf;
        local_b0._0_3_ = CONCAT12(*(undefined1 *)(lVar12 + 0x82),(short)lVar19);
        lVar12 = *plVar23 + (long)*(char *)((long)pfVar1 + 0x81) * 0x18;
        puVar13 = (ulong *)(lVar12 + 8);
        puVar15 = (undefined4 *)*puVar13;
        if (puVar15 < *(undefined4 **)(lVar12 + 0x10)) {
          *puVar15 = (undefined4)local_b0;
          *puVar13 = (ulong)(puVar15 + 1);
        }
        else {
          FUN_006c160c(*plVar23 + (long)*(char *)((long)pfVar1 + 0x81) * 0x18,&local_b0);
        }
      }
      lVar14 = lVar14 + 0x90;
      lVar19 = lVar19 + 1;
      lVar21 = lVar21 + 0x20;
    } while (((param_3 & 0xffffffff) + (param_3 & 0xffffffff) * 8) * 0x10 - lVar14 != 0);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x28);
  for (puVar16 = *(undefined8 **)(param_1 + 0x20); puVar16 != puVar4; puVar16 = puVar16 + 3) {
    while( true ) {
      uVar3 = *puVar16;
      uVar5 = puVar16[1];
      uVar10 = FUN_016ec6a0();
      if ((uVar10 & 1) == 0) break;
      FUN_016284c4(uVar3,uVar5);
      puVar16 = puVar16 + 3;
      if (puVar16 == puVar4) goto LAB_016283fc;
    }
    FUN_016274f0(uVar3,uVar5,&local_b0);
  }
LAB_016283fc:
  if (*(long *)(param_1 + 0x78) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  FUN_007a8148(*(long *)(param_1 + 0x78),param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x78) = 0;
  if ((int)param_7 < 1) {
    return 0;
  }
  lVar14 = 0;
  iVar20 = 0;
  do {
    if (*(int *)(param_8 + 0x60) != 0) {
      iVar8 = FUN_016257fc(param_1,param_2,param_3,param_4,param_8,
                           *(long *)(param_1 + 0x20) + lVar14,param_9,param_10,param_11,param_12);
      iVar20 = iVar8 + iVar20;
    }
    lVar14 = lVar14 + 0x18;
    param_8 = param_8 + 0x68;
  } while (((ulong)param_7 + (ulong)param_7 * 2) * 8 - lVar14 != 0);
  return iVar20;
}


// ==== 016284c4  FUN_016284c4  size=92

void FUN_016284c4(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 016284e4 to 016284f3 has its CatchHandler @ 01628520 */
  FUN_016264d8(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 016285a0  FUN_016285a0  size=2604

void FUN_016285a0(long *param_1,long param_2,long param_3,long param_4,short *param_5,ulong param_6,
                 undefined2 *param_7,undefined8 param_8,long param_9,undefined8 *param_10,
                 double *param_11,ulong param_12,undefined8 *param_13,undefined8 param_14,
                 undefined8 param_15,char *param_16)

{
  undefined4 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined1 uVar4;
  short sVar5;
  ulong uVar6;
  long lVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined2 uVar10;
  undefined1 auVar11 [16];
  double *pdVar12;
  double *pdVar13;
  ulong uVar14;
  undefined4 *puVar15;
  double *pdVar16;
  ulong uVar17;
  long *plVar18;
  ulong uVar19;
  long lVar20;
  short *psVar21;
  long lVar22;
  void **ppvVar23;
  ulong uVar24;
  void *pvVar25;
  double *pdVar26;
  char cVar27;
  char cVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  float fVar36;
  double dVar37;
  float fVar38;
  double dVar39;
  double dVar40;
  float fVar41;
  double dVar42;
  double dVar43;
  float fVar44;
  double dVar45;
  double dVar46;
  undefined8 uVar47;
  float fVar48;
  float fVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  undefined2 local_180;
  undefined6 uStack_17e;
  void *local_178 [14];
  long local_108;
  double *local_100;
  double *local_f8;
  double *local_f0;
  double *local_e8;
  double *local_e0;
  double *local_d8;
  double local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  double dStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  double local_b0;
  double dStack_a8;
  double local_a0;
  long local_88;
  
  lVar7 = tpidr_el0;
  local_88 = *(long *)(lVar7 + 0x28);
  if (param_2 != 0) {
    puVar15 = (undefined4 *)(param_3 + 0xc);
    do {
      lVar20 = (long)*(short *)(puVar15 + -3);
      lVar22 = *param_1;
      psVar21 = (short *)(lVar22 + lVar20 * 0x18);
      if (((*psVar21 != *(short *)((long)puVar15 + -10)) ||
          (*(int *)(lVar22 + lVar20 * 0x18 + 4) != puVar15[-2])) ||
         (*(int *)(lVar22 + lVar20 * 0x18 + 8) != puVar15[-1])) {
        *psVar21 = *(short *)((long)puVar15 + -10);
        *(undefined8 *)(*param_1 + lVar20 * 0x18 + 4) = *(undefined8 *)(puVar15 + -2);
        lVar20 = *param_1 + lVar20 * 0x18;
        *(undefined4 *)(lVar20 + 0xc) = *puVar15;
        *(undefined4 *)(lVar20 + 0x10) = puVar15[1];
        *(undefined4 *)(lVar20 + 0x14) = puVar15[2];
      }
      puVar1 = puVar15 + 0xd;
      puVar15 = puVar15 + 0x10;
    } while (puVar1 != (undefined4 *)(param_3 + param_2 * 0x40));
  }
  plVar2 = param_1 + 3;
  if (param_1[6] != 0) {
    puVar3 = (undefined8 *)param_1[5];
    while (puVar3 != (undefined8 *)0x0) {
      pvVar25 = (void *)*puVar3;
      free(puVar3);
      puVar3 = (undefined8 *)pvVar25;
    }
    lVar20 = param_1[4];
    param_1[5] = 0;
    if (lVar20 != 0) {
      lVar22 = 0;
      do {
        *(undefined8 *)(*plVar2 + lVar22 * 8) = 0;
        lVar22 = lVar22 + 1;
      } while (lVar20 != lVar22);
    }
    param_1[6] = 0;
  }
  FUN_0085fdd4(plVar2,(long)((float)param_6 / *(float *)(param_1 + 7)));
  if (param_6 != 0) {
    lVar20 = param_6 << 2;
    do {
      local_180 = *param_7;
      FUN_01629778(plVar2,&local_180,&local_180);
      lVar20 = lVar20 + -4;
      param_7 = param_7 + 2;
    } while (lVar20 != 0);
  }
  if (param_12 != 0) {
    local_e8 = (double *)0x0;
    local_e0 = (double *)0x0;
    local_d8 = (double *)0x0;
    if (param_12 >> 0x3a != 0) {
                    /* try { // try from 01628fbc to 01628fc7 has its CatchHandler @ 01628fd4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01628748 to 0162874b has its CatchHandler @ 01628fd4 */
    local_e8 = (double *)FUN_0068b3fc(param_12 << 6);
    local_d8 = local_e8 + param_12 * 8;
    puVar3 = param_13 + param_12 * 4;
    local_e0 = local_e8;
    do {
      pdVar26 = local_e0;
      pdVar13 = local_e8;
      dVar52 = -param_11[2];
      dVar55 = param_11[3];
      dVar40 = param_11[1];
      dVar34 = *param_11;
      dVar42 = (double)(float)param_13[1];
      dVar43 = (double)(float)((ulong)param_13[1] >> 0x20);
      dVar56 = (double)(float)*param_13;
      dVar57 = (double)(float)((ulong)*param_13 >> 0x20);
      dVar33 = (double)(float)param_13[2];
      dVar35 = (double)(float)((ulong)param_13[2] >> 0x20);
      dVar46 = param_11[6];
      dVar45 = SQRT(dVar42 * dVar42 + dVar56 * dVar56 + dVar43 * dVar43 + dVar57 * dVar57);
      dVar39 = SQRT(dVar52 * dVar52 + dVar34 * dVar34 + dVar55 * dVar55 + dVar40 * dVar40);
      dVar37 = (double)*(float *)(param_13 + 3);
      dVar56 = dVar56 / dVar45;
      dVar57 = dVar57 / dVar45;
      dVar42 = dVar42 / dVar45;
      dVar43 = dVar43 / dVar45;
      dVar45 = -dVar34 / dVar39;
      dVar40 = -dVar40 / dVar39;
      dVar52 = dVar52 / dVar39;
      dVar55 = dVar55 / dVar39;
      dVar53 = dVar46 * dVar45 - param_11[4] * dVar52;
      dVar51 = param_11[5] * dVar52 - dVar46 * dVar40;
      dVar58 = param_11[4] * dVar40 - param_11[5] * dVar45;
      dVar39 = dVar37 * dVar40 - dVar52 * dVar35;
      dVar59 = dVar52 * dVar33 - dVar37 * dVar45;
      dVar58 = dVar58 + dVar58;
      dVar54 = ((dVar55 * dVar43 - dVar45 * dVar56) - dVar40 * dVar57) - dVar52 * dVar42;
      dVar50 = (dVar52 * dVar56 + dVar55 * dVar57 + dVar40 * dVar43) - dVar45 * dVar42;
      dVar60 = (dVar55 * dVar56 + dVar45 * dVar43 + dVar40 * dVar42) - dVar52 * dVar57;
      dVar51 = dVar51 + dVar51;
      dVar53 = dVar53 + dVar53;
      dVar43 = (dVar55 * dVar42 + dVar52 * dVar43 + dVar45 * dVar57) - dVar40 * dVar56;
      dVar42 = dVar45 * dVar35 - dVar40 * dVar33;
      dVar42 = dVar42 + dVar42;
      dVar39 = dVar39 + dVar39;
      dVar59 = dVar59 + dVar59;
      dVar34 = -param_11[4] + dVar51 * dVar55 + (dVar58 * dVar40 - dVar52 * dVar53) +
               dVar33 + dVar39 * dVar55 + (dVar42 * dVar40 - dVar52 * dVar59);
      dVar35 = -param_11[5] + dVar53 * dVar55 + (dVar52 * dVar51 - dVar58 * dVar45) +
               dVar35 + dVar59 * dVar55 + (dVar52 * dVar39 - dVar42 * dVar45);
      dVar33 = SQRT(dVar43 * dVar43 + dVar60 * dVar60 + dVar54 * dVar54 + dVar50 * dVar50);
      dVar46 = (dVar58 * dVar55 - dVar46) + (dVar45 * dVar53 - dVar40 * dVar51) +
               dVar37 + dVar42 * dVar55 + (dVar45 * dVar59 - dVar40 * dVar39);
      if (local_e0 < local_d8) {
        local_e0[1] = dVar50 / dVar33;
        *local_e0 = dVar60 / dVar33;
        local_e0[3] = dVar54 / dVar33;
        local_e0[2] = dVar43 / dVar33;
        local_e0[5] = dVar35;
        local_e0[4] = dVar34;
        local_e0[6] = dVar46;
        local_e0 = local_e0 + 8;
      }
      else {
        lVar20 = (long)local_e0 - (long)local_e8 >> 6;
        uVar24 = lVar20 + 1;
        if (uVar24 >> 0x3a != 0) {
                    /* try { // try from 01628f94 to 01628fa7 has its CatchHandler @ 01629098 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_e8);
        }
        uVar17 = (long)local_d8 - (long)local_e8 >> 5;
        if (uVar24 <= uVar17) {
          uVar24 = uVar17;
        }
        if (0x1fffffffffffffe < (ulong)((long)local_d8 - (long)local_e8 >> 6)) {
          uVar24 = 0x3ffffffffffffff;
        }
        if (uVar24 == 0) {
          lVar22 = 0;
        }
        else {
          if (uVar24 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 016289a4 to 016289a7 has its CatchHandler @ 01629068 */
          lVar22 = FUN_0068b3fc(uVar24 << 6);
        }
        local_e0 = (double *)(lVar22 + lVar20 * 0x40);
        local_e0[1] = dVar50 / dVar33;
        *local_e0 = dVar60 / dVar33;
        local_e0[3] = dVar54 / dVar33;
        local_e0[2] = dVar43 / dVar33;
        local_e0[5] = dVar35;
        local_e0[4] = dVar34;
        local_e0[6] = dVar46;
        pdVar16 = local_e0;
        pdVar12 = pdVar26;
        for (; pdVar26 != pdVar13; pdVar26 = pdVar26 + -8) {
          dVar34 = pdVar26[-8];
          dVar33 = pdVar26[-5];
          dVar46 = pdVar26[-6];
          pdVar16[-7] = pdVar26[-7];
          pdVar16[-8] = dVar34;
          pdVar16[-5] = dVar33;
          pdVar16[-6] = dVar46;
          dVar33 = pdVar26[-3];
          dVar46 = pdVar26[-4];
          pdVar16[-2] = pdVar26[-2];
          pdVar16[-3] = dVar33;
          pdVar16[-4] = dVar46;
          pdVar16 = pdVar16 + -8;
          pdVar12 = local_e8;
        }
        local_d8 = (double *)(lVar22 + uVar24 * 0x40);
        local_e0 = local_e0 + 8;
        local_e8 = pdVar16;
        if (pdVar12 != (double *)0x0) {
          free(pdVar12);
        }
      }
      param_13 = param_13 + 4;
    } while (param_13 != puVar3);
    local_100 = (double *)0x0;
    local_f8 = (double *)0x0;
    local_f0 = (double *)0x0;
    if (param_9 == 0) {
      lVar20 = 0;
    }
    else {
      puVar3 = param_10 + param_9 * 4;
      do {
        pdVar26 = local_f8;
        pdVar13 = local_100;
        fVar31 = *(float *)(param_10 + 2);
        fVar36 = *(float *)((long)param_10 + 0x14);
        dVar34 = (double)(float)param_10[1];
        dVar35 = (double)(float)((ulong)param_10[1] >> 0x20);
        dVar46 = (double)(float)*param_10;
        dVar33 = (double)(float)((ulong)*param_10 >> 0x20);
        dVar37 = SQRT(dVar34 * dVar34 + dVar46 * dVar46 + dVar35 * dVar35 + dVar33 * dVar33);
        fVar32 = *(float *)(param_10 + 3);
        if (local_f8 < local_f0) {
          local_f8[1] = dVar33 / dVar37;
          *local_f8 = dVar46 / dVar37;
          local_f8[3] = dVar35 / dVar37;
          local_f8[2] = dVar34 / dVar37;
          local_f8[4] = (double)fVar31;
          local_f8[5] = (double)fVar36;
          local_f8[6] = (double)fVar32;
          local_f8 = local_f8 + 8;
        }
        else {
          lVar20 = (long)local_f8 - (long)local_100 >> 6;
          uVar24 = lVar20 + 1;
          if (uVar24 >> 0x3a != 0) {
                    /* try { // try from 01628fa8 to 01628fbb has its CatchHandler @ 01629078 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_100);
          }
          uVar17 = (long)local_f0 - (long)local_100 >> 5;
          if (uVar24 <= uVar17) {
            uVar24 = uVar17;
          }
          if (0x1fffffffffffffe < (ulong)((long)local_f0 - (long)local_100 >> 6)) {
            uVar24 = 0x3ffffffffffffff;
          }
          if (uVar24 == 0) {
            lVar22 = 0;
          }
          else {
            if (uVar24 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 01628ae8 to 01628aeb has its CatchHandler @ 01628fec */
            lVar22 = FUN_0068b3fc(uVar24 << 6);
          }
          local_f8 = (double *)(lVar22 + lVar20 * 0x40);
          local_f8[1] = dVar33 / dVar37;
          *local_f8 = dVar46 / dVar37;
          local_f8[3] = dVar35 / dVar37;
          local_f8[2] = dVar34 / dVar37;
          local_f8[4] = (double)fVar31;
          local_f8[5] = (double)fVar36;
          local_f8[6] = (double)fVar32;
          pdVar16 = local_f8;
          pdVar12 = pdVar26;
          for (; pdVar26 != pdVar13; pdVar26 = pdVar26 + -8) {
            dVar34 = pdVar26[-8];
            dVar33 = pdVar26[-5];
            dVar46 = pdVar26[-6];
            pdVar16[-7] = pdVar26[-7];
            pdVar16[-8] = dVar34;
            pdVar16[-5] = dVar33;
            pdVar16[-6] = dVar46;
            dVar33 = pdVar26[-3];
            dVar46 = pdVar26[-4];
            pdVar16[-2] = pdVar26[-2];
            pdVar16[-3] = dVar33;
            pdVar16[-4] = dVar46;
            pdVar16 = pdVar16 + -8;
            pdVar12 = local_100;
          }
          local_f0 = (double *)(lVar22 + uVar24 * 0x40);
          local_f8 = local_f8 + 8;
          local_100 = pdVar16;
          if (pdVar12 != (double *)0x0) {
            free(pdVar12);
          }
        }
        param_10 = param_10 + 4;
      } while (param_10 != puVar3);
      lVar20 = (long)local_f8 - (long)local_100;
      if (lVar20 == -0x40) goto LAB_01628f90;
    }
    if (((local_100 == (double *)0x0) && (lVar20 != 0)) ||
       ((lVar22 = (long)local_e0 - (long)local_e8, lVar22 == -0x40 ||
        ((local_e8 == (double *)0x0 && (lVar22 != 0)))))) {
LAB_01628f90:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 01628bc8 to 01628bd3 has its CatchHandler @ 01628fd0 */
    FUN_01724aec(&local_180,lVar20 >> 6,local_100,lVar22 >> 6,local_e8,param_14,param_15);
    if (param_4 != 0) {
      psVar21 = param_5 + param_4 * 0x20;
      uVar47 = NEON_fmov(0xbf800000,4);
      do {
        sVar5 = *param_5;
        uVar24 = (ulong)sVar5;
        lVar20 = *param_1;
        if (*(short *)(lVar20 + uVar24 * 0x18) == param_5[1]) {
          uVar17 = param_1[4];
          if (uVar17 != 0) {
            cVar27 = POPCOUNT((char)(uVar17 >> 0x10));
            cVar28 = POPCOUNT((char)(uVar17 >> 0x18));
            uVar10 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                                          CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                                                   CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                                            CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)
                                                                             ),
                                                                     CONCAT13(cVar28,CONCAT12(cVar27
                                                  ,CONCAT11(POPCOUNT((char)(uVar17 >> 8)),
                                                            POPCOUNT((char)uVar17)))))))),1);
            uVar8 = CONCAT13(cVar28,CONCAT12(cVar27,uVar10));
            if (uVar8 < 2) {
              uVar14 = uVar17 - 1 & uVar24;
            }
            else {
              uVar14 = uVar24;
              if (uVar17 <= uVar24) {
                uVar14 = 0;
                if (uVar17 != 0) {
                  uVar14 = uVar24 / uVar17;
                }
                uVar14 = uVar24 - uVar14 * uVar17;
              }
            }
            plVar18 = *(long **)(*plVar2 + uVar14 * 8);
            if ((plVar18 != (long *)0x0) && (plVar18 = (long *)*plVar18, plVar18 != (long *)0x0)) {
              if (uVar8 < 2) {
                do {
                  if (plVar18[1] == uVar24) {
                    if ((short)plVar18[2] == sVar5) goto LAB_01628c38;
                  }
                  else if ((plVar18[1] & uVar17 - 1) != uVar14) break;
                  plVar18 = (long *)*plVar18;
                } while (plVar18 != (long *)0x0);
              }
              else {
                do {
                  uVar19 = plVar18[1];
                  if (uVar19 == uVar24) {
                    if ((short)plVar18[2] == sVar5) goto LAB_01628c38;
                  }
                  else {
                    if (uVar17 <= uVar19) {
                      uVar6 = 0;
                      if (uVar17 != 0) {
                        uVar6 = uVar19 / uVar17;
                      }
                      uVar19 = uVar19 - uVar6 * uVar17;
                    }
                    if (uVar19 != uVar14) break;
                  }
                  plVar18 = (long *)*plVar18;
                } while (plVar18 != (long *)0x0);
              }
            }
          }
          puVar3 = *(undefined8 **)(param_16 + 0x10);
          if (puVar3 < *(undefined8 **)(param_16 + 0x18)) {
            lVar22 = (long)puVar3 + 0x24;
            *(undefined4 *)(puVar3 + 4) = 0;
            puVar3[1] = 0;
            *puVar3 = 0;
            puVar3[3] = 0;
            puVar3[2] = 0;
            *(undefined4 *)puVar3 = 0xffffffff;
            *(undefined1 *)((long)puVar3 + 4) = 0xff;
            *(long *)(param_16 + 0x10) = lVar22;
          }
          else {
                    /* try { // try from 01628d60 to 01628d67 has its CatchHandler @ 01628fe8 */
            FUN_016299d8(param_16 + 8);
            lVar22 = *(long *)(param_16 + 0x10);
          }
          *(undefined4 *)(lVar22 + -0x24) = *(undefined4 *)param_5;
          sVar5 = param_5[4];
          *(undefined1 *)(lVar22 + -0x1f) = 1;
          *(char *)(lVar22 + -0x20) = (char)sVar5;
          *(undefined4 *)(lVar22 + -0x1c) = *(undefined4 *)(param_5 + 6);
          *(undefined4 *)(lVar22 + -0x18) = *(undefined4 *)(param_5 + 8);
          *(undefined4 *)(lVar22 + -0x14) = *(undefined4 *)(param_5 + 10);
          *(undefined4 *)(lVar22 + -0x10) = *(undefined4 *)(param_5 + 0xc);
          *(undefined4 *)(lVar22 + -0xc) = *(undefined4 *)(param_5 + 0xe);
                    /* try { // try from 01628dbc to 01628dc7 has its CatchHandler @ 01628ff0 */
          FUN_01725034(&local_d0,&local_180,lVar20 + uVar24 * 0x18 + 4,(char)param_5[4]);
          auVar9._8_4_ = uStack_c8;
          auVar9._0_8_ = local_d0;
          auVar11._8_4_ = uStack_b8;
          auVar11._0_8_ = dStack_c0;
          lVar20 = lVar20 + uVar24 * 0x18;
          auVar9._12_4_ = uStack_c4;
          fVar32 = (float)local_d0;
          fVar36 = (float)auVar9._8_8_;
          auVar11._12_4_ = uStack_b4;
          fVar44 = *(float *)(lVar20 + 0x10);
          fVar41 = *(float *)(lVar20 + 0x14);
          fVar31 = *(float *)(lVar20 + 0xc);
          fVar30 = SQRT(fVar32 * fVar32 + fVar36 * fVar36 +
                        (float)dStack_c0 * (float)dStack_c0 +
                        (float)auVar11._8_8_ * (float)auVar11._8_8_);
          fVar32 = fVar32 / fVar30;
          fVar36 = fVar36 / fVar30;
          fVar29 = (float)dStack_c0 / fVar30;
          fVar30 = (float)(double)CONCAT44(uStack_b4,uStack_b8) / fVar30;
          fVar38 = fVar41 * fVar36 - fVar44 * fVar29;
          fVar48 = fVar31 * fVar29 - fVar41 * fVar32;
          fVar49 = fVar44 * fVar32 - fVar31 * fVar36;
          fVar38 = fVar38 + fVar38;
          fVar48 = fVar48 + fVar48;
          fVar49 = fVar49 + fVar49;
          fVar31 = fVar31 + fVar38 * fVar30 + (fVar49 * fVar36 - fVar48 * fVar29) + (float)local_b0;
          fVar29 = fVar44 + fVar48 * fVar30 + (fVar38 * fVar29 - fVar49 * fVar32) + (float)dStack_a8
          ;
          fVar32 = (fVar48 * fVar32 - fVar38 * fVar36) + fVar41 + fVar49 * fVar30 + (float)local_a0;
          *(float *)(lVar22 + -8) =
               1.0 / SQRT(fVar31 + fVar31 * (fVar29 + fVar29 * fVar32 * fVar32));
          *(undefined4 *)(lVar22 + -4) = 0xffffffff;
          if (*param_16 != '\0') {
            puVar3 = *(undefined8 **)(param_16 + 0x28);
            if (puVar3 < *(undefined8 **)(param_16 + 0x30)) {
              *(undefined4 *)(puVar3 + 1) = 0;
              lVar20 = (long)puVar3 + 0xc;
              *puVar3 = 0;
              *(long *)(param_16 + 0x28) = lVar20;
            }
            else {
                    /* try { // try from 01628ea8 to 01628eaf has its CatchHandler @ 01628fe4 */
              FUN_01629b44(param_16 + 0x20);
              lVar20 = *(long *)(param_16 + 0x28);
            }
            uVar4 = *(undefined1 *)((long)param_5 + 9);
            *(undefined8 *)(lVar20 + -8) = uVar47;
            *(undefined1 *)(lVar20 + -0xc) = uVar4;
          }
          if (999 < (ulong)((*(long *)(param_16 + 0x10) - *(long *)(param_16 + 8) >> 2) *
                           -0x71c71c71c71c71c7)) {
            if ((PTR_PTR_019a6e38[0x10] & 0xe) != 0) {
                    /* try { // try from 01628ed0 to 01628ee3 has its CatchHandler @ 01628fcc */
              thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6e38,
                                 *(undefined8 *)(PTR_PTR_019a6e38 + 8),
                                 "Max number of structure points filled. Not adding more",0x36);
            }
            break;
          }
        }
LAB_01628c38:
        param_5 = param_5 + 0x20;
      } while (param_5 != psVar21);
    }
    if (local_108 != 0) {
      ppvVar23 = local_178 + local_108 * 3;
      lVar20 = local_108;
      do {
        pvVar25 = ppvVar23[-1];
        if (pvVar25 != (void *)0x0) {
          *ppvVar23 = pvVar25;
          free(pvVar25);
        }
        lVar20 = lVar20 + -1;
        ppvVar23 = ppvVar23 + -3;
      } while (lVar20 != 0);
    }
    pvVar25 = (void *)CONCAT62(uStack_17e,local_180);
    local_108 = 0;
    if (pvVar25 != (void *)0x0) {
      local_178[0] = pvVar25;
      free(pvVar25);
    }
    if (local_100 != (double *)0x0) {
      local_f8 = local_100;
      free(local_100);
    }
    if (local_e8 != (double *)0x0) {
      local_e0 = local_e8;
      free(local_e8);
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 016290b4  FUN_016290b4  size=776

void FUN_016290b4(int param_1,long *param_2,char *param_3)

{
  uint uVar1;
  undefined1 *puVar2;
  float *pfVar3;
  uint uVar4;
  undefined8 *puVar5;
  long lVar6;
  ushort uVar7;
  char cVar8;
  ushort uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  ulong uVar15;
  
  lVar6 = param_2[1];
  uVar9 = *(ushort *)(*param_2 + 4);
  if ((short)uVar9 < 0) {
    uVar10 = 0;
  }
  else {
    uVar10 = 0;
    do {
      if (-1 < *(short *)(lVar6 + (long)(short)uVar10 * 2)) break;
      uVar10 = (uint)(short)((short)uVar10 + 1);
    } while ((int)uVar10 <= (int)(short)uVar9);
  }
  uVar1 = uVar9 + 1;
  uVar4 = uVar1 & 0xffff;
  uVar14 = 0;
  if (uVar4 == uVar1) {
    uVar14 = uVar10;
  }
  if (uVar4 != (uVar14 & 0xffff)) {
    lVar11 = *(long *)(param_2[6] + -8);
    uVar13 = (ulong)uVar14 & 0xffff | (ulong)uVar9 << 0x10;
    do {
      lVar18 = param_2[2];
      lVar17 = (long)(short)uVar13;
      uVar10 = (uint)uVar13;
      uVar15 = uVar13;
      if ((*(int *)(lVar18 + lVar17 * 0x28 + 8) == param_1) &&
         (*(char *)(lVar18 + lVar17 * 0x28 + 0x1a) == '\0')) {
        lVar16 = param_2[8];
        cVar8 = *(char *)(lVar18 + lVar17 * 0x28 + 0x1e);
        puVar5 = *(undefined8 **)(param_3 + 0x10);
        lVar20 = param_2[7];
        uVar7 = *(ushort *)
                 (lVar6 + (-(uVar13 >> 0xf & 1) & 0xfffffffffffe0000 | (uVar13 & 0xffff) << 1));
        if (puVar5 < *(undefined8 **)(param_3 + 0x18)) {
          puVar5[1] = 0;
          *puVar5 = 0;
          puVar5[3] = 0;
          puVar5[2] = 0;
          *(undefined4 *)puVar5 = 0xffffffff;
          *(undefined4 *)(puVar5 + 4) = 0;
          *(undefined1 *)((long)puVar5 + 4) = 0xff;
          lVar12 = (long)puVar5 + 0x24;
          *(long *)(param_3 + 0x10) = lVar12;
        }
        else {
          FUN_016299d8(param_3 + 8);
          lVar12 = *(long *)(param_3 + 0x10);
        }
        lVar16 = (long)((int)cVar8 + (int)lVar16 * (int)(short)uVar13 + -1);
        puVar2 = (undefined1 *)(lVar20 + lVar16 * 0x40);
        *(uint *)(lVar12 + -0x24) = uVar10 & 0xffff | (uint)uVar7 << 0x10;
        lVar18 = lVar18 + lVar17 * 0x28;
        *(undefined4 *)(lVar12 + -0x1c) = *(undefined4 *)(puVar2 + 4);
        *(undefined4 *)(lVar12 + -0x18) = *(undefined4 *)(puVar2 + 8);
        *(undefined1 *)(lVar12 + -0x1f) = *(undefined1 *)(lVar18 + 0x1b);
        *(undefined1 *)(lVar12 + -0x20) = *puVar2;
        *(undefined4 *)(lVar12 + -0x14) = *(undefined4 *)(puVar2 + 0xc);
        *(undefined4 *)(lVar12 + -0x10) = *(undefined4 *)(puVar2 + 0x10);
        *(undefined4 *)(lVar12 + -0xc) = *(undefined4 *)(puVar2 + 0x14);
        lVar19 = param_2[3];
        pfVar3 = (float *)(lVar19 + lVar17 * 0x40);
        fVar21 = pfVar3[0xd];
        fVar22 = fVar21 + pfVar3[3] * *pfVar3;
        fVar23 = fVar21 + pfVar3[4] * pfVar3[1];
        fVar24 = fVar21 + pfVar3[5] * pfVar3[2];
        *(float *)(lVar12 + -8) =
             fVar21 / SQRT(fVar22 + fVar22 * (fVar23 + fVar23 * fVar24 * fVar24));
        *(int *)(lVar12 + -4) = (int)*(short *)(lVar18 + 0x18);
        if (*param_3 != '\0') {
          puVar5 = *(undefined8 **)(param_3 + 0x28);
          if (puVar5 < *(undefined8 **)(param_3 + 0x30)) {
            *(undefined4 *)(puVar5 + 1) = 0;
            lVar18 = (long)puVar5 + 0xc;
            *puVar5 = 0;
            *(long *)(param_3 + 0x28) = lVar18;
          }
          else {
            FUN_01629b44(param_3 + 0x20);
            lVar18 = *(long *)(param_3 + 0x28);
          }
          *(undefined1 *)(lVar18 + -0xc) = *(undefined1 *)(lVar20 + lVar16 * 0x40 + 1);
          *(float *)(lVar18 + -4) = 1.0 / *(float *)(lVar19 + lVar17 * 0x40 + 0x30);
          if (lVar11 != 0) {
            *(undefined4 *)(lVar18 + -8) = *(undefined4 *)(param_2[6] + lVar17 * 4);
          }
        }
        if (999 < (ulong)((*(long *)(param_3 + 0x10) - *(long *)(param_3 + 8) >> 2) *
                         -0x71c71c71c71c71c7)) {
          if ((*(uint *)(PTR_PTR_019a6e38 + 0x10) & 0xf) < 3) {
            return;
          }
          thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a6e38,*(undefined8 *)(PTR_PTR_019a6e38 + 8)
                             ,"Max number of structure points filled. Not adding more",0x36);
          return;
        }
      }
      do {
        uVar14 = (uint)uVar15;
        uVar1 = uVar14 + 1;
        uVar4 = (uint)(short)uVar1;
        uVar13 = uVar13 & 0xffffffffffff0000 | (ulong)uVar1 & 0xffff;
        if ((int)uVar10 >> 0x10 < (int)uVar4) break;
        uVar15 = (ulong)uVar4;
      } while (*(short *)(lVar6 + (long)(int)uVar4 * 2) < 0);
    } while ((uint)uVar9 != (uVar14 & 0xffff));
  }
  return;
}


// ==== 016293bc  FUN_016293bc  size=920

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_016293bc(long *param_1,double param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  undefined8 local_c0;
  undefined2 local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar11 = *(long *)(param_3 + 8);
  lVar12 = *(long *)(param_3 + 0x10);
  if (lVar12 - lVar11 != 0) {
    lVar9 = lVar12 - lVar11 >> 2;
    if ((ulong)(lVar9 * -0x71c71c71c71c71c7) >> 0x3a != 0) {
                    /* try { // try from 01629748 to 01629753 has its CatchHandler @ 01629758 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 01629428 to 0162942b has its CatchHandler @ 01629758 */
    lVar8 = FUN_0068b3fc(lVar9 * -0x71c71c71c71c71c0);
    *param_1 = lVar8;
    param_1[1] = lVar8;
    param_1[2] = lVar8 + lVar9 * -0x71c71c71c71c71c0;
  }
  if (lVar12 != lVar11) {
    fVar15 = (float)_DAT_00416a00;
    fVar16 = (float)((ulong)_DAT_00416a00 >> 0x20);
    fVar17 = (float)_UNK_00416a08;
    fVar18 = (float)((ulong)_UNK_00416a08 >> 0x20);
    if (param_2 <= 0.0) {
      lVar8 = 0;
      uVar13 = 0;
      lVar9 = 0x10;
      uVar19 = NEON_fmov(0xbf800000,4);
      do {
        puVar4 = (undefined8 *)(lVar11 + lVar9);
        if (0.0 <= *(float *)((long)puVar4 + 0xc)) {
          puVar3 = (undefined1 *)(*(long *)(param_3 + 0x20) + lVar8);
          local_c0 = CONCAT44(param_4,*(undefined4 *)(puVar4 + -2));
          local_b8 = CONCAT11(*puVar3,*(undefined1 *)((long)puVar4 + -0xc));
          local_b4 = *(undefined4 *)(puVar4 + -1);
          uStack_b0 = *(undefined4 *)((long)puVar4 + -4);
          uVar6 = puVar4[-1];
          local_ac = *(undefined4 *)puVar4;
          uStack_a8 = *(undefined4 *)((long)puVar4 + 4);
          uVar7 = *puVar4;
          local_a4 = *(undefined4 *)(puVar4 + 1);
          puVar5 = (undefined8 *)param_1[1];
          fVar14 = 1.0 / SQRT(*(float *)(puVar3 + 8));
          local_a0 = CONCAT44(fVar16 * fVar14,fVar15 * fVar14);
          uStack_98 = CONCAT44(fVar18 * fVar14,fVar17 * fVar14);
          local_90._4_4_ = (undefined4)((ulong)uVar19 >> 0x20);
          local_90 = CONCAT44(local_90._4_4_,*(undefined4 *)((long)puVar4 + 0xc));
          if (puVar5 < (undefined8 *)param_1[2]) {
            *(undefined2 *)(puVar5 + 1) = local_b8;
            *puVar5 = local_c0;
            *(undefined8 *)((long)puVar5 + 0xc) = uVar6;
            *(undefined4 *)((long)puVar5 + 0x1c) = local_a4;
            *(undefined8 *)((long)puVar5 + 0x14) = uVar7;
            puVar5[5] = uStack_98;
            puVar5[4] = local_a0;
            *(undefined4 *)(puVar5 + 7) = local_88;
            puVar5[6] = local_90;
            param_1[1] = (long)(puVar5 + 8);
          }
          else {
                    /* try { // try from 01629710 to 0162971b has its CatchHandler @ 0162975c */
            FUN_00ad89b8(param_1,&local_c0);
          }
          lVar11 = *(long *)(param_3 + 8);
          lVar12 = *(long *)(param_3 + 0x10);
        }
        uVar13 = uVar13 + 1;
        uVar10 = (lVar12 - lVar11 >> 2) * -0x71c71c71c71c71c7;
        lVar9 = lVar9 + 0x24;
        lVar8 = lVar8 + 0xc;
      } while (uVar13 <= uVar10 && uVar10 - uVar13 != 0);
    }
    else {
      lVar8 = 0;
      lVar9 = 0;
      uVar13 = 0;
      uVar19 = NEON_fmov(0xbf800000,4);
      do {
        fVar14 = *(float *)(lVar11 + lVar9 + 0x1c);
        if (0.0 <= fVar14) {
          lVar1 = *(long *)(param_3 + 0x20) + lVar8;
          if ((double)(fVar14 * (SQRT(*(float *)(lVar1 + 8)) / (fVar14 * fVar14))) < param_2) {
            puVar2 = (undefined4 *)(lVar11 + lVar9);
            local_c0 = CONCAT44(param_4,*puVar2);
            local_b8 = CONCAT11(*(undefined1 *)(*(long *)(param_3 + 0x20) + lVar8),
                                *(undefined1 *)(puVar2 + 1));
            local_b4 = puVar2[2];
            uStack_b0 = puVar2[3];
            uVar6 = *(undefined8 *)(puVar2 + 2);
            local_ac = puVar2[4];
            uStack_a8 = puVar2[5];
            uVar7 = *(undefined8 *)(puVar2 + 4);
            local_a4 = puVar2[6];
            puVar4 = (undefined8 *)param_1[1];
            fVar14 = 1.0 / SQRT(*(float *)(lVar1 + 8));
            local_a0 = CONCAT44(fVar16 * fVar14,fVar15 * fVar14);
            uStack_98 = CONCAT44(fVar18 * fVar14,fVar17 * fVar14);
            local_90._4_4_ = (undefined4)((ulong)uVar19 >> 0x20);
            local_90 = CONCAT44(local_90._4_4_,*(undefined4 *)(lVar11 + lVar9 + 0x1c));
            if (puVar4 < (undefined8 *)param_1[2]) {
              *(undefined2 *)(puVar4 + 1) = local_b8;
              *puVar4 = local_c0;
              *(undefined8 *)((long)puVar4 + 0xc) = uVar6;
              *(undefined4 *)((long)puVar4 + 0x1c) = local_a4;
              *(undefined8 *)((long)puVar4 + 0x14) = uVar7;
              puVar4[5] = uStack_98;
              puVar4[4] = local_a0;
              *(undefined4 *)(puVar4 + 7) = local_88;
              puVar4[6] = local_90;
              param_1[1] = (long)(puVar4 + 8);
            }
            else {
                    /* try { // try from 016295c0 to 016295cb has its CatchHandler @ 01629754 */
              FUN_00ad89b8(param_1,&local_c0);
            }
            lVar11 = *(long *)(param_3 + 8);
            lVar12 = *(long *)(param_3 + 0x10);
          }
        }
        uVar13 = uVar13 + 1;
        uVar10 = (lVar12 - lVar11 >> 2) * -0x71c71c71c71c71c7;
        lVar9 = lVar9 + 0x24;
        lVar8 = lVar8 + 0xc;
      } while (uVar13 <= uVar10 && uVar10 - uVar13 != 0);
    }
  }
  return;
}


// ==== 01629778  FUN_01629778  size=588

long * FUN_01629778(long *param_1,short *param_2,undefined2 *param_3)

{
  short sVar1;
  ulong uVar2;
  long *plVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar7 = param_1[1];
  sVar1 = *param_2;
  uVar8 = (ulong)sVar1;
  if (uVar7 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar7 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar7 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar7 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar7 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar7 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar7 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar7 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar7))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar5 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar7 - 1 & uVar8;
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
LAB_016297f8:
        while ((plVar6 = (long *)*plVar6, plVar6 != (long *)0x0 &&
               ((plVar6[1] == uVar8 || ((plVar6[1] & uVar7 - 1) == unaff_x24))))) {
          if (*(short *)(plVar6 + 2) == sVar1) {
            return plVar6;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar8;
      if (uVar7 <= uVar8) {
        uVar2 = 0;
        if (uVar7 != 0) {
          uVar2 = uVar8 / uVar7;
        }
        unaff_x24 = uVar8 - uVar2 * uVar7;
      }
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
        if (uVar5 < 2) goto LAB_016297f8;
        while (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0) {
          uVar5 = plVar6[1];
          if (uVar5 != uVar8) {
            if (uVar7 <= uVar5) {
              uVar2 = 0;
              if (uVar7 != 0) {
                uVar2 = uVar5 / uVar7;
              }
              uVar5 = uVar5 - uVar2 * uVar7;
            }
            if (uVar5 != unaff_x24) break;
          }
          if ((short)plVar6[2] == sVar1) {
            return plVar6;
          }
        }
      }
    }
  }
  plVar6 = (long *)FUN_0068b3fc(0x18);
  uVar9 = *param_3;
  *plVar6 = 0;
  plVar6[1] = uVar8;
  *(undefined2 *)(plVar6 + 2) = uVar9;
  if ((uVar7 == 0) || (*(float *)(param_1 + 4) * (float)uVar7 < (float)(param_1[3] + 1))) {
    uVar7 = (ulong)(uVar7 < 3 || (uVar7 & uVar7 - 1) != 0) | uVar7 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar7) {
      uVar5 = uVar7;
    }
                    /* try { // try from 016298e8 to 016298ef has its CatchHandler @ 016299c4 */
    FUN_0085fdd4(param_1,uVar5);
    uVar7 = param_1[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      unaff_x24 = uVar7 - 1 & uVar8;
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x01629958;
    }
    if (uVar8 < uVar7) {
      lVar4 = *param_1;
      plVar3 = *(long **)(lVar4 + uVar8 * 8);
      unaff_x24 = uVar8;
      goto joined_r0x01629958;
    }
    uVar5 = 0;
    if (uVar7 != 0) {
      uVar5 = uVar8 / uVar7;
    }
    unaff_x24 = uVar8 - uVar5 * uVar7;
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_01629874;
LAB_01629910:
    plVar3 = param_1 + 2;
    *plVar6 = *plVar3;
    *plVar3 = (long)plVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar3;
    if (*plVar6 == 0) goto LAB_0162999c;
    uVar8 = *(ulong *)(*plVar6 + 8);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = uVar8 / uVar7;
      }
      uVar8 = uVar8 - uVar5 * uVar7;
    }
    plVar3 = (long *)(*param_1 + uVar8 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar3 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x01629958:
    if (plVar3 == (long *)0x0) goto LAB_01629910;
LAB_01629874:
    *plVar6 = *plVar3;
  }
  *plVar3 = (long)plVar6;
LAB_0162999c:
  param_1[3] = param_1[3] + 1;
  return plVar6;
}


