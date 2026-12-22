// module-hand part 7 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   007f53dc  FUN_007f53dc  [none]
//   007f7c3c  FUN_007f7c3c  [none]
//   007f7ea8  FUN_007f7ea8  [none]
//   007fa2b8  FUN_007fa2b8  [none]
//   007fa4dc  FUN_007fa4dc  [none]
//   007fab94  FUN_007fab94  [none]
//   007fc034  FUN_007fc034  [none]
//   007fc06c  FUN_007fc06c  [none]
//   007fc0a4  FUN_007fc0a4  [none]
//   007fc12c  FUN_007fc12c  [none]
//   007fc208  FUN_007fc208  [none]
//   007fc838  FUN_007fc838  [none]
//   007fc9b0  FUN_007fc9b0  [none]
//   007fcd2c  FUN_007fcd2c  [none]

// ==== 007f53dc  FUN_007f53dc  size=9996

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_007f53dc(undefined1 param_1 [16],undefined1 param_2 [16],double param_3,double param_4,
                 long *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,double *param_10,double *param_11,long param_12,
                 undefined8 param_13,double *param_14,ulong *param_15,ulong *param_16,
                 undefined4 *param_17,undefined4 *param_18)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  double *pdVar4;
  double *pdVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  undefined4 uVar25;
  double dVar26;
  long lVar27;
  undefined8 *puVar28;
  ulong uVar29;
  ulong uVar30;
  bool bVar31;
  double *pdVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  double dVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  double dVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  float fVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  float fVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  ulong in_stack_fffffffffffffe10;
  ulong in_stack_fffffffffffffe20;
  uint local_18c;
  uint local_16c;
  undefined8 *local_160;
  undefined8 *local_158;
  undefined4 *local_150;
  undefined8 *local_148;
  undefined8 *local_140;
  undefined4 *local_138;
  double local_130;
  double dStack_128;
  double dStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  long local_a8;
  
  lVar8 = tpidr_el0;
  local_a8 = *(long *)(lVar8 + 0x28);
  pthread_mutex_lock((pthread_mutex_t *)(param_5 + 0x11d));
  param_14[1] = 0.0;
  *param_14 = 0.0;
  param_14[3] = 0.0;
  param_14[2] = 0.0;
  param_14[5] = 0.0;
  param_14[4] = 0.0;
  param_14[7] = 0.0;
  param_14[6] = 0.0;
  if (param_17 != (undefined4 *)0x0) {
    *param_17 = 0;
  }
  if (param_18 != (undefined4 *)0x0) {
    *param_18 = 0;
  }
  if (((((((int)param_5[1] == 1) && (-1e-06 <= *(float *)(param_5 + 0x6b))) &&
        (*(float *)(param_5 + 0x6b) <= 1e-06)) &&
       ((-1e-06 <= *(float *)(param_5 + 0x6d) && (*(float *)(param_5 + 0x6d) <= 1e-06)))) &&
      (-1e-06 <= *(float *)(param_5 + 0x6f))) &&
     ((*(float *)(param_5 + 0x6f) <= 1e-06 && (ABS(*(float *)(param_5 + 0x71) + -1.0) <= 1e-06)))) {
                    /* try { // try from 007f551c to 007f5523 has its CatchHandler @ 007f7be4 */
    FUN_007f4ecc(param_5);
  }
  if (((int)param_5[0x33] < 1) || (*(int *)((long)param_5 + 0x19c) < 1)) {
    bVar31 = false;
    goto LAB_007f58a8;
  }
  dVar26 = *param_10;
  param_5[0x83] = (long)dVar26;
  if ((double)param_5[0x82] == -1.79769313486232e+308) {
    param_5[0x82] = (long)dVar26;
  }
                    /* try { // try from 007f555c to 007f5587 has its CatchHandler @ 007f7bdc */
  FUN_00782d74(&local_f0,param_11,param_12);
  plVar2 = param_5 + 0x89;
  FUN_00827d04(plVar2,1,param_6,param_8,&local_f0);
                    /* try { // try from 007f558c to 007f55b3 has its CatchHandler @ 007f7bd8 */
  FUN_00782d74(&local_f0,param_11,param_13);
  plVar3 = param_5 + 0xb7;
  FUN_00827d04(plVar3,2,param_7,param_9,&local_f0);
                    /* try { // try from 007f55b4 to 007f55bf has its CatchHandler @ 007f7be4 */
  uVar13 = FUN_00820d18();
  uVar14 = FUN_0185a7ec(uVar13,300);
  if ((uVar14 & 1) != 0) {
                    /* try { // try from 007f55c4 to 007f55d3 has its CatchHandler @ 007f7bd0 */
    uVar13 = FUN_00820d18();
    FUN_0185aa78(uVar13,300,param_8);
  }
                    /* try { // try from 007f55d4 to 007f55df has its CatchHandler @ 007f7be4 */
  uVar13 = FUN_00820d18();
  uVar14 = FUN_0185a7ec(uVar13,0x12d);
  if ((uVar14 & 1) != 0) {
                    /* try { // try from 007f55e4 to 007f55f3 has its CatchHandler @ 007f7bcc */
    uVar13 = FUN_00820d18();
    FUN_0185aa78(uVar13,0x12d,param_9);
  }
  if ((double *)(param_5 + 0xe7) != param_11) {
    dVar43 = param_11[4];
    dVar36 = param_11[7];
    dVar26 = param_11[6];
    dVar39 = param_11[1];
    param_4 = *param_11;
    dVar45 = param_11[3];
    param_3 = param_11[2];
    param_5[0xec] = (long)param_11[5];
    param_5[0xeb] = (long)dVar43;
    param_5[0xee] = (long)dVar36;
    param_5[0xed] = (long)dVar26;
    param_5[0xe8] = (long)dVar39;
    param_5[0xe7] = (long)param_4;
    param_5[0xea] = (long)dVar45;
    param_5[0xe9] = (long)param_3;
  }
  pdVar4 = (double *)((long)param_5 + 0x34c);
  if ((((-1e-06 <= *(float *)(param_5 + 0x6b)) && (*(float *)(param_5 + 0x6b) <= 1e-06)) &&
      (-1e-06 <= *(float *)(param_5 + 0x6d))) &&
     (((*(float *)(param_5 + 0x6d) <= 1e-06 && (-1e-06 <= *(float *)(param_5 + 0x6f))) &&
      ((*(float *)(param_5 + 0x6f) <= 1e-06 && (ABS(*(float *)(param_5 + 0x71) + -1.0) <= 1e-06)))))
     ) {
                    /* try { // try from 007f56c0 to 007f56cb has its CatchHandler @ 007f7be4 */
    uVar13 = FUN_00820d18();
    uVar14 = FUN_0185a7ec(uVar13,0x13e);
    uVar10 = (uint)(in_stack_fffffffffffffe10 >> 0x20);
    if ((uVar14 & 1) != 0) {
      local_f0 = 0.0;
      dStack_e8 = 0.0;
      local_e0 = (double)((ulong)local_e0 & 0xffffffff00000000);
      local_d0 = 0.0;
      dStack_c8 = 0.0;
      uStack_110._4_4_ = 0;
      uStack_108._0_4_ = 0;
      uStack_110._0_4_ = 0;
      dStack_128 = 0.0;
      local_130 = 0.0;
      uStack_118._0_4_ = 0;
      uStack_118._4_4_ = 0;
      dStack_120 = 0.0;
      dStack_d8 = 0.0;
                    /* try { // try from 007f56ec to 007f56f3 has its CatchHandler @ 007f7b88 */
      dStack_d8 = (double)FUN_0068b3fc(0x30);
      dVar26 = (double)((long)dStack_d8 + 0x30);
      local_d0 = dStack_d8;
      dStack_c8 = dVar26;
      FUN_0185b8b4(dStack_d8,&local_130,5);
                    /* try { // try from 007f5710 to 007f5717 has its CatchHandler @ 007f7b84 */
      local_d0 = dVar26;
      FUN_0185bb80(&local_130);
      dStack_b8 = -1.79769313486232e+308;
      local_c0 = -1.79769313486232e+308;
                    /* try { // try from 007f5724 to 007f5783 has its CatchHandler @ 007f7bb4 */
      uVar13 = FUN_007c4c04(plVar2);
      uVar15 = FUN_00827ccc(plVar2);
      uVar16 = FUN_00827cdc(plVar2);
      in_stack_fffffffffffffe20 = in_stack_fffffffffffffe20 & 0xffffffffffffff00;
      in_stack_fffffffffffffe10 = (ulong)uVar10 << 0x20;
      FUN_00eac6fc(uVar13,uVar15,uVar16,pdVar4,param_5 + 0x2d,(int)param_5[0x33],
                   *(undefined4 *)((long)param_5 + 0x19c),&local_f0,in_stack_fffffffffffffe10,0,
                   in_stack_fffffffffffffe20);
      uVar13 = FUN_00820d18();
      FUN_0185a90c(uVar13,0x13e,&local_f0);
      FUN_0185c458(&local_f0);
    }
                    /* try { // try from 007f578c to 007f5797 has its CatchHandler @ 007f7be4 */
    uVar13 = FUN_00820d18();
    uVar14 = FUN_0185a7ec(uVar13,0x13f);
    if ((uVar14 & 1) != 0) {
      local_f0 = 0.0;
      dStack_e8 = 0.0;
      local_e0 = (double)((ulong)local_e0 & 0xffffffff00000000);
      local_d0 = 0.0;
      dStack_c8 = 0.0;
      uStack_110._4_4_ = 0;
      uStack_108._0_4_ = 0;
      uStack_110._0_4_ = 0;
      dStack_128 = 0.0;
      local_130 = 0.0;
      uStack_118._0_4_ = 0;
      uStack_118._4_4_ = 0;
      dStack_120 = 0.0;
      dStack_d8 = 0.0;
                    /* try { // try from 007f57b8 to 007f57bf has its CatchHandler @ 007f7b70 */
      dStack_d8 = (double)FUN_0068b3fc(0x30);
      dVar26 = (double)((long)dStack_d8 + 0x30);
      local_d0 = dStack_d8;
      dStack_c8 = dVar26;
      FUN_0185b8b4(dStack_d8,&local_130,5);
                    /* try { // try from 007f57dc to 007f57e3 has its CatchHandler @ 007f7b6c */
      local_d0 = dVar26;
      FUN_0185bb80(&local_130);
      dStack_b8 = -1.79769313486232e+308;
      local_c0 = -1.79769313486232e+308;
                    /* try { // try from 007f57f0 to 007f584f has its CatchHandler @ 007f7bb0 */
      uVar13 = FUN_007c4c04(plVar3);
      uVar15 = FUN_00827ccc(plVar3);
      uVar16 = FUN_00827cdc(plVar3);
      in_stack_fffffffffffffe20 = in_stack_fffffffffffffe20 & 0xffffffffffffff00;
      in_stack_fffffffffffffe10 = in_stack_fffffffffffffe10 & 0xffffffff00000000;
      FUN_00eac6fc(uVar13,uVar15,uVar16,pdVar4,param_5 + 0x2d,(int)param_5[0x33],
                   *(undefined4 *)((long)param_5 + 0x19c),&local_f0,in_stack_fffffffffffffe10,0,
                   in_stack_fffffffffffffe20);
      uVar13 = FUN_00820d18();
      FUN_0185a90c(uVar13,0x13f,&local_f0);
      FUN_0185c458(&local_f0);
    }
  }
  *(uint *)(param_5 + 0x61) = *(uint *)(param_5 + 0x61) & 0xffffffd3;
  pdVar32 = (double *)(param_5 + 0xb);
  dVar26 = *pdVar32;
                    /* try { // try from 007f5870 to 007f587b has its CatchHandler @ 007f7bc8 */
  uVar10 = FUN_007f7c3c(param_5,param_11);
  plVar20 = param_5 + 0x29;
  if (uVar10 < 3) {
    if ((double)param_5[0x87] == -1.79769313486232e+308) {
      local_18c = 0;
    }
    else {
      param_3 = (double)param_5[0xe];
      local_18c = (uint)(*param_10 - (double)param_5[0x87] <= param_3);
    }
  }
  else {
    local_18c = 1;
  }
  pdVar5 = (double *)((long)param_5 + 0x38c);
  local_16c = 0;
  if ((-1e-06 <= *(float *)(param_5 + 0x73)) && (*(float *)(param_5 + 0x73) <= 1e-06)) {
    local_16c = 0;
    if ((-1e-06 <= *(float *)(param_5 + 0x75)) && (*(float *)(param_5 + 0x75) <= 1e-06)) {
      local_16c = 0;
      if ((-1e-06 <= *(float *)(param_5 + 0x77)) && (*(float *)(param_5 + 0x77) <= 1e-06)) {
                    /* try { // try from 007f59d8 to 007f59e7 has its CatchHandler @ 007f7ba0 */
        if ((1e-06 < ABS(*(float *)(param_5 + 0x79) + -1.0)) ||
           (iVar11 = FUN_007f51f4(pdVar5,plVar20,param_15,param_16), iVar11 != 2)) {
          local_16c = 0;
        }
        else {
          local_16c = (uint)(*param_10 - (double)param_5[0x84] <= 5.0);
        }
      }
    }
  }
  dVar45 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
  dVar43 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
  dVar36 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
  *(undefined2 *)(param_5 + 0x122) = 0;
  uStack_110 = dVar43;
  uStack_118 = dVar36;
  uStack_108 = dVar45;
  if ((local_18c | local_16c) == 1) {
    if ((((-1e-06 <= *(float *)(param_5 + 0x6b)) && (*(float *)(param_5 + 0x6b) <= 1e-06)) &&
        ((-1e-06 <= *(float *)(param_5 + 0x6d) &&
         ((*(float *)(param_5 + 0x6d) <= 1e-06 && (-1e-06 <= *(float *)(param_5 + 0x6f))))))) &&
       ((*(float *)(param_5 + 0x6f) <= 1e-06 &&
        ((pdVar4 != param_14 && (ABS(*(float *)(param_5 + 0x71) + -1.0) <= 1e-06)))))) {
      dVar43 = *(double *)((long)param_5 + 0x36c);
      dVar36 = *(double *)((long)param_5 + 900);
      dVar26 = *(double *)((long)param_5 + 0x37c);
      dVar47 = *(double *)((long)param_5 + 0x354);
      dVar40 = *pdVar4;
      dVar39 = *(double *)((long)param_5 + 0x364);
      dVar45 = *(double *)((long)param_5 + 0x35c);
      param_14[5] = *(double *)((long)param_5 + 0x374);
      param_14[4] = dVar43;
      param_14[7] = dVar36;
      param_14[6] = dVar26;
      param_14[1] = dVar47;
      *param_14 = dVar40;
      param_14[3] = dVar39;
      param_14[2] = dVar45;
    }
  }
  else {
    uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
    uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
    uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
    if ((((-1e-06 <= *(float *)(param_5 + 0x73)) &&
         (uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118),
         uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
         uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108),
         *(float *)(param_5 + 0x73) <= 1e-06)) &&
        (uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118),
        uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
        uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108),
        -1e-06 <= *(float *)(param_5 + 0x75))) &&
       (((uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118),
         uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
         uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108),
         *(float *)(param_5 + 0x75) <= 1e-06 &&
         (uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118),
         uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
         uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108),
         -1e-06 <= *(float *)(param_5 + 0x77))) &&
        ((uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118),
         uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110),
         uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108),
         *(float *)(param_5 + 0x77) <= 1e-06 &&
         (uStack_118 = dVar36, uStack_110 = dVar43, uStack_108 = dVar45,
         ABS(*(float *)(param_5 + 0x79) + -1.0) <= 1e-06)))))) {
                    /* try { // try from 007f5bb4 to 007f5bc7 has its CatchHandler @ 007f7b9c */
      iVar11 = FUN_007f7ea8(param_5,pdVar5,param_14,plVar2,plVar3);
      if (iVar11 == 0) {
        local_160 = (undefined8 *)0x0;
        local_158 = (undefined8 *)0x0;
        local_150 = (undefined4 *)0x0;
        puVar28 = (undefined8 *)*param_15;
        puVar7 = (undefined8 *)param_15[1];
        lVar27 = (long)puVar7 - (long)puVar28;
        if (lVar27 != 0) {
          if (0x1555555555555555 < (ulong)((lVar27 >> 2) * -0x5555555555555555)) {
                    /* try { // try from 007f7ad0 to 007f7ad7 has its CatchHandler @ 007f7afc */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(&local_160);
          }
                    /* try { // try from 007f5c20 to 007f5c27 has its CatchHandler @ 007f7afc */
          local_160 = (undefined8 *)FUN_0068b3fc(lVar27);
          local_150 = (undefined4 *)((long)local_160 + (lVar27 >> 2) * 4);
          local_158 = local_160;
          if (puVar28 != puVar7) {
            if (0x53 < lVar27 - 0xcU) {
              uVar14 = (lVar27 - 0xcU) / 0xc;
              lVar27 = uVar14 * 0xc + 0xc;
              if (((undefined8 *)((long)puVar28 + lVar27) <= local_160) ||
                 ((undefined8 *)((long)local_160 + lVar27) <= puVar28)) {
                uVar14 = uVar14 + 1;
                uVar29 = uVar14 & 0x3ffffffffffffff8;
                local_158 = (undefined8 *)((long)local_160 + uVar29 * 0xc);
                puVar6 = (undefined8 *)((long)puVar28 + uVar29 * 0xc);
                puVar24 = local_160;
                uVar30 = uVar29;
                do {
                  uVar16 = *puVar28;
                  uVar15 = puVar28[3];
                  uVar13 = puVar28[2];
                  uVar18 = puVar28[9];
                  param_4 = (double)puVar28[8];
                  uVar17 = puVar28[0xb];
                  param_3 = (double)puVar28[10];
                  uVar21 = puVar28[5];
                  uVar19 = puVar28[4];
                  uVar23 = puVar28[7];
                  uVar22 = puVar28[6];
                  uVar30 = uVar30 - 8;
                  puVar24[1] = puVar28[1];
                  *puVar24 = uVar16;
                  puVar24[3] = uVar15;
                  puVar24[2] = uVar13;
                  puVar24[9] = uVar18;
                  puVar24[8] = param_4;
                  puVar24[0xb] = uVar17;
                  puVar24[10] = param_3;
                  puVar24[5] = uVar21;
                  puVar24[4] = uVar19;
                  puVar24[7] = uVar23;
                  puVar24[6] = uVar22;
                  puVar24 = puVar24 + 0xc;
                  puVar28 = puVar28 + 0xc;
                } while (uVar30 != 0);
                puVar28 = puVar6;
                if (uVar14 == uVar29) goto LAB_007f5ccc;
              }
            }
            do {
              *(undefined4 *)local_158 = *(undefined4 *)puVar28;
              *(undefined4 *)((long)local_158 + 4) = *(undefined4 *)((long)puVar28 + 4);
              puVar24 = (undefined8 *)((long)puVar28 + 0xc);
              *(undefined4 *)(local_158 + 1) = *(undefined4 *)(puVar28 + 1);
              local_158 = (undefined8 *)((long)local_158 + 0xc);
              puVar28 = puVar24;
            } while (puVar24 != puVar7);
          }
        }
LAB_007f5ccc:
        fVar41 = SUB84(param_3,0);
        fVar35 = SUB84(param_4,0);
        local_148 = (undefined8 *)0x0;
        local_140 = (undefined8 *)0x0;
        local_138 = (undefined4 *)0x0;
        puVar28 = (undefined8 *)*param_16;
        puVar7 = (undefined8 *)param_16[1];
        lVar27 = (long)puVar7 - (long)puVar28;
        if (lVar27 != 0) {
          if (0x1555555555555555 < (ulong)((lVar27 >> 2) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007f7ae0 to 007f7ae3 has its CatchHandler @ 007f7aec */
            FUN_01914ba8(&local_148);
          }
                    /* try { // try from 007f5cfc to 007f5d03 has its CatchHandler @ 007f7aec */
          local_148 = (undefined8 *)FUN_0068b3fc(lVar27);
          local_138 = (undefined4 *)((long)local_148 + (lVar27 >> 2) * 4);
          local_140 = local_148;
          if (puVar28 != puVar7) {
            if (0x53 < lVar27 - 0xcU) {
              uVar14 = (lVar27 - 0xcU) / 0xc;
              lVar27 = uVar14 * 0xc + 0xc;
              if (((undefined8 *)((long)puVar28 + lVar27) <= local_148) ||
                 ((undefined8 *)((long)local_148 + lVar27) <= puVar28)) {
                uVar14 = uVar14 + 1;
                uVar29 = uVar14 & 0x3ffffffffffffff8;
                local_140 = (undefined8 *)((long)local_148 + uVar29 * 0xc);
                puVar6 = (undefined8 *)((long)puVar28 + uVar29 * 0xc);
                puVar24 = local_148;
                uVar30 = uVar29;
                do {
                  uVar16 = *puVar28;
                  uVar15 = puVar28[3];
                  uVar13 = puVar28[2];
                  uVar18 = puVar28[9];
                  param_4 = (double)puVar28[8];
                  uVar17 = puVar28[0xb];
                  param_3 = (double)puVar28[10];
                  uVar21 = puVar28[5];
                  uVar19 = puVar28[4];
                  uVar23 = puVar28[7];
                  uVar22 = puVar28[6];
                  uVar30 = uVar30 - 8;
                  puVar24[1] = puVar28[1];
                  *puVar24 = uVar16;
                  puVar24[3] = uVar15;
                  puVar24[2] = uVar13;
                  puVar24[9] = uVar18;
                  puVar24[8] = param_4;
                  puVar24[0xb] = uVar17;
                  puVar24[10] = param_3;
                  puVar24[5] = uVar21;
                  puVar24[4] = uVar19;
                  puVar24[7] = uVar23;
                  puVar24[6] = uVar22;
                  puVar24 = puVar24 + 0xc;
                  puVar28 = puVar28 + 0xc;
                } while (uVar30 != 0);
                puVar28 = puVar6;
                if (uVar14 == uVar29) goto LAB_007f5d94;
              }
            }
            do {
              *(undefined4 *)local_140 = *(undefined4 *)puVar28;
              *(undefined4 *)((long)local_140 + 4) = *(undefined4 *)((long)puVar28 + 4);
              puVar24 = (undefined8 *)((long)puVar28 + 0xc);
              *(undefined4 *)(local_140 + 1) = *(undefined4 *)(puVar28 + 1);
              local_140 = (undefined8 *)((long)local_140 + 0xc);
              puVar28 = puVar24;
            } while (puVar24 != puVar7);
          }
LAB_007f5d94:
          fVar41 = SUB84(param_3,0);
          fVar35 = SUB84(param_4,0);
        }
        if (((((*(float *)((long)param_11 + 0xc) < -1e-06) ||
              (1e-06 < *(float *)((long)param_11 + 0xc))) ||
             (*(float *)((long)param_11 + 0x1c) < -1e-06)) ||
            ((1e-06 < *(float *)((long)param_11 + 0x1c) ||
             (*(float *)((long)param_11 + 0x2c) < -1e-06)))) ||
           ((1e-06 < *(float *)((long)param_11 + 0x2c) ||
            (fVar37 = 1e-06, 1e-06 < ABS(*(float *)((long)param_11 + 0x3c) + -1.0))))) {
                    /* try { // try from 007f7a68 to 007f7a83 has its CatchHandler @ 007f7bf8 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(matrix.isValid())",&DAT_0040e0d9,0);
        }
                    /* try { // try from 007f5e40 to 007f5e47 has its CatchHandler @ 007f7bf8 */
        fVar33 = (float)FUN_00815d28(param_11);
        if ((((*(float *)(param_12 + 0xc) < -1e-06) || (1e-06 < *(float *)(param_12 + 0xc))) ||
            ((*(float *)(param_12 + 0x1c) < -1e-06 ||
             (((1e-06 < *(float *)(param_12 + 0x1c) || (*(float *)(param_12 + 0x2c) < -1e-06)) ||
              (1e-06 < *(float *)(param_12 + 0x2c))))))) ||
           (fVar38 = 1e-06, 1e-06 < ABS(*(float *)(param_12 + 0x3c) + -1.0))) {
                    /* try { // try from 007f7a84 to 007f7a9f has its CatchHandler @ 007f7bf4 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(matrix.isValid())",&DAT_0040e0d9,0);
        }
        dVar53 = param_11[6];
        fVar49 = *(float *)(param_11 + 7);
        fVar44 = fVar35;
        fVar42 = fVar41;
                    /* try { // try from 007f5f18 to 007f5f23 has its CatchHandler @ 007f7bf4 */
        fVar34 = (float)FUN_00815d28(param_12);
        dVar51 = (double)fVar33;
        dVar50 = (double)fVar35;
        dVar40 = (double)fVar37;
        dVar57 = (double)fVar41;
        dVar26 = (double)fVar34;
        dVar48 = (double)fVar44;
        dVar46 = (double)fVar38;
        dVar45 = (double)fVar42;
        dVar43 = SQRT(dVar50 * dVar50 + dVar40 * dVar40 + dVar51 * dVar51 + dVar57 * dVar57);
        dVar36 = SQRT(dVar48 * dVar48 + dVar46 * dVar46 + dVar26 * dVar26 + dVar45 * dVar45);
        dVar40 = dVar40 / dVar43;
        dVar57 = dVar57 / dVar43;
        dVar50 = dVar50 / dVar43;
        dVar51 = dVar51 / dVar43;
        dVar46 = dVar46 / dVar36;
        dVar45 = dVar45 / dVar36;
        dVar48 = dVar48 / dVar36;
        dVar26 = dVar26 / dVar36;
        dVar36 = (double)(float)*(undefined8 *)(param_12 + 0x30);
        dVar43 = (double)(float)((ulong)*(undefined8 *)(param_12 + 0x30) >> 0x20);
        dVar39 = (double)*(float *)(param_12 + 0x38);
        dVar52 = dVar39 * dVar57 - dVar50 * dVar43;
        dVar54 = dVar50 * dVar36 - dVar39 * dVar40;
        dStack_d8 = ((dVar51 * dVar26 - dVar40 * dVar46) - dVar57 * dVar45) - dVar50 * dVar48;
        dStack_e8 = (dVar50 * dVar46 + dVar51 * dVar45 + dVar57 * dVar26) - dVar40 * dVar48;
        dVar55 = dVar40 * dVar43 - dVar57 * dVar36;
        dVar55 = dVar55 + dVar55;
        dVar52 = dVar52 + dVar52;
        dVar54 = dVar54 + dVar54;
        dVar47 = (dVar51 * dVar46 + dVar40 * dVar26 + dVar57 * dVar48) - dVar50 * dVar45;
        local_e0 = (dVar51 * dVar48 + dVar50 * dVar26 + dVar40 * dVar45) - dVar57 * dVar46;
        dVar26 = SQRT(local_e0 * local_e0 + dVar47 * dVar47 +
                      dStack_d8 * dStack_d8 + dStack_e8 * dStack_e8);
        dVar36 = dVar36 + dVar52 * dVar51 + (dVar55 * dVar57 - dVar50 * dVar54) +
                 (double)SUB84(dVar53,0);
        dStack_c8 = dVar43 + dVar54 * dVar51 + (dVar50 * dVar52 - dVar55 * dVar40) +
                    (double)(float)((ulong)dVar53 >> 0x20);
        local_c0 = dVar39 + dVar55 * dVar51 + (dVar40 * dVar54 - dVar57 * dVar52) + (double)fVar49;
        dVar47 = dVar47 / dVar26;
        dStack_e8 = dStack_e8 / dVar26;
        local_e0 = local_e0 / dVar26;
        dStack_d8 = dStack_d8 / dVar26;
        local_f0 = dVar47;
        local_d0 = dVar36;
        if (((*(float *)(param_5 + 0x73) < -1e-06) || (1e-06 < *(float *)(param_5 + 0x73))) ||
           ((((*(float *)(param_5 + 0x75) < -1e-06 ||
              ((1e-06 < *(float *)(param_5 + 0x75) || (*(float *)(param_5 + 0x77) < -1e-06)))) ||
             (1e-06 < *(float *)(param_5 + 0x77))) ||
            (fVar41 = 1e-06, 1e-06 < ABS(*(float *)(param_5 + 0x79) + -1.0))))) {
                    /* try { // try from 007f7aa0 to 007f7abb has its CatchHandler @ 007f7bf0 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(1,"(matrix.isValid())",&DAT_0040e0d9,0);
        }
                    /* try { // try from 007f612c to 007f619b has its CatchHandler @ 007f7bf0 */
        fVar35 = (float)FUN_00815d28(pdVar5);
        uStack_118 = (double)fVar35;
        param_4 = (double)SUB84(dVar36,0);
        local_130 = (double)fVar41;
        dStack_128 = (double)SUB84(dVar47,0);
        uVar13 = *(undefined8 *)((long)param_5 + 0x3bc);
        dVar26 = SQRT(param_4 * param_4 + local_130 * local_130 +
                      uStack_118 * uStack_118 + dStack_128 * dStack_128);
        param_3 = (double)(float)uVar13;
        uStack_108 = (double)(float)((ulong)uVar13 >> 0x20);
        local_100 = (double)*(float *)((long)param_5 + 0x3c4);
        local_130 = local_130 / dVar26;
        dStack_128 = dStack_128 / dVar26;
        dStack_120 = param_4 / dVar26;
        uStack_118 = uStack_118 / dVar26;
        uStack_110 = param_3;
        uVar12 = FUN_00e0e188(plVar20,&local_f0,&local_130,&local_160);
        if (uVar12 < 0x14) {
          pdVar32 = (double *)(param_5 + 10);
        }
        else {
          *(uint *)(param_5 + 0x61) = *(uint *)(param_5 + 0x61) | 8;
        }
        dVar26 = *pdVar32;
        if ((pdVar5 != param_14) && ((double)param_5[0x83] - (double)param_5[0x84] <= dVar26)) {
          dVar45 = *(double *)((long)param_5 + 0x3ac);
          dVar43 = *(double *)((long)param_5 + 0x3c4);
          dVar36 = *(double *)((long)param_5 + 0x3bc);
          dVar40 = *(double *)((long)param_5 + 0x394);
          param_4 = *pdVar5;
          dVar39 = *(double *)((long)param_5 + 0x3a4);
          param_3 = *(double *)((long)param_5 + 0x39c);
          param_14[5] = *(double *)((long)param_5 + 0x3b4);
          param_14[4] = dVar45;
          param_14[7] = dVar43;
          param_14[6] = dVar36;
          param_14[1] = dVar40;
          *param_14 = param_4;
          param_14[3] = dVar39;
          param_14[2] = param_3;
        }
        if (local_148 != (undefined8 *)0x0) {
          local_140 = local_148;
          free(local_148);
        }
        if (local_160 != (undefined8 *)0x0) {
          local_158 = local_160;
          free(local_160);
        }
      }
      else {
        uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
        uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
        uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
        if (iVar11 == 2) {
          param_5[0x84] = param_5[0x83];
          uStack_118 = (double)CONCAT44(uStack_118._4_4_,(undefined4)uStack_118);
          uStack_110 = (double)CONCAT44(uStack_110._4_4_,(undefined4)uStack_110);
          uStack_108 = (double)CONCAT44(uStack_108._4_4_,(undefined4)uStack_108);
        }
      }
    }
    if ((((*(float *)((long)param_14 + 0xc) < -1e-06) || (1e-06 < *(float *)((long)param_14 + 0xc)))
        || (*(float *)((long)param_14 + 0x1c) < -1e-06)) ||
       (((1e-06 < *(float *)((long)param_14 + 0x1c) || (*(float *)((long)param_14 + 0x2c) < -1e-06))
        || ((1e-06 < *(float *)((long)param_14 + 0x2c) ||
            (1e-06 < ABS(*(float *)((long)param_14 + 0x3c) + -1.0))))))) {
                    /* try { // try from 007f62b0 to 007f64b3 has its CatchHandler @ 007f7be8 */
      uVar14 = FUN_007fa2b8(param_5,param_15,param_16);
      if ((uVar14 & 1) == 0) {
        if (((-1e-06 <= *(float *)(param_5 + 0x6b)) && (*(float *)(param_5 + 0x6b) <= 1e-06)) &&
           ((-1e-06 <= *(float *)(param_5 + 0x6d) &&
            ((((*(float *)(param_5 + 0x6d) <= 1e-06 && (-1e-06 <= *(float *)(param_5 + 0x6f))) &&
              (*(float *)(param_5 + 0x6f) <= 1e-06)) &&
             (ABS(*(float *)(param_5 + 0x71) + -1.0) <= 1e-06)))))) {
          uVar13 = FUN_00827cec(plVar2);
          uVar15 = FUN_00827cec(plVar3);
          uVar16 = FUN_00827cf4(plVar2);
          uVar17 = FUN_00827cf4(plVar3);
          uVar18 = FUN_00827cfc(plVar2);
          uVar19 = FUN_00827cfc(plVar3);
          FUN_007fa4dc(param_5,param_14,uVar13,uVar15,uVar16,uVar17,uVar18,uVar19);
        }
      }
      else {
        uVar13 = FUN_00827cec(plVar2);
        uVar15 = FUN_00827cec(plVar3);
        uVar16 = FUN_00827cf4(plVar2);
        uVar17 = FUN_00827cf4(plVar3);
        uVar18 = FUN_00827cfc(plVar2);
        uVar19 = FUN_00827cfc(plVar3);
        if ((int)param_5[0x14] == 0) {
          FUN_0080c0fc(param_5,param_14,uVar13,uVar15,uVar16,uVar17,uVar18,uVar19);
        }
        else if ((((int)param_5[0x14] == 1) ||
                 (((int)param_5[0x18] == 1 && ((char)param_5[0x5f] != '\0')))) ||
                ((*(char *)((long)param_5 + 0x134) != '\0' && ((*(byte *)(param_5 + 0x88) & 1) != 0)
                 ))) {
          FUN_0080dcd4(param_5,param_14,uVar13,uVar15,uVar16,uVar17);
        }
        else {
          FUN_0080ecd8(param_5,param_14,uVar13,uVar15,uVar16,uVar17,uVar18);
        }
        param_5[0x85] = param_5[0x83];
        *(int *)(param_5 + 0x88) = (int)param_5[0x88] + 1;
      }
      if ((((*(float *)((long)param_14 + 0xc) < -1e-06) ||
           (1e-06 < *(float *)((long)param_14 + 0xc))) ||
          ((*(float *)((long)param_14 + 0x1c) < -1e-06 ||
           (((1e-06 < *(float *)((long)param_14 + 0x1c) ||
             (*(float *)((long)param_14 + 0x2c) < -1e-06)) ||
            (1e-06 < *(float *)((long)param_14 + 0x2c))))))) ||
         (1e-06 < ABS(*(float *)((long)param_14 + 0x3c) + -1.0))) {
        if ((double)param_5[0x83] - (double)param_5[0x84] <= dVar26) {
          if (pdVar5 != param_14) {
            dVar43 = *(double *)((long)param_5 + 0x3ac);
            dVar36 = *(double *)((long)param_5 + 0x3c4);
            dVar26 = *(double *)((long)param_5 + 0x3bc);
            dVar47 = *(double *)((long)param_5 + 0x394);
            dVar40 = *pdVar5;
            dVar39 = *(double *)((long)param_5 + 0x3a4);
            dVar45 = *(double *)((long)param_5 + 0x39c);
            param_14[5] = *(double *)((long)param_5 + 0x3b4);
            param_14[4] = dVar43;
            param_14[7] = dVar36;
            param_14[6] = dVar26;
            param_14[1] = dVar47;
            *param_14 = dVar40;
            param_14[3] = dVar39;
            param_14[2] = dVar45;
          }
        }
        else if (((-1e-06 <= *(float *)(param_5 + 0x73)) && (*(float *)(param_5 + 0x73) <= 1e-06))
                && ((((-1e-06 <= *(float *)(param_5 + 0x75) &&
                      ((*(float *)(param_5 + 0x75) <= 1e-06 &&
                       (-1e-06 <= *(float *)(param_5 + 0x77))))) &&
                     (*(float *)(param_5 + 0x77) <= 1e-06)) &&
                    (ABS(*(float *)(param_5 + 0x79) + -1.0) <= 1e-06)))) {
          dVar26 = (double)param_5[0xc];
          local_160 = (undefined8 *)0x0;
          local_158 = (undefined8 *)0x0;
          local_150 = (undefined4 *)0x0;
          puVar28 = (undefined8 *)*param_15;
          puVar7 = (undefined8 *)param_15[1];
          lVar27 = (long)puVar7 - (long)puVar28;
          if (lVar27 != 0) {
            if (0x1555555555555555 < (ulong)((lVar27 >> 2) * -0x5555555555555555)) {
                    /* try { // try from 007f7abc to 007f7ac3 has its CatchHandler @ 007f7b24 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_160);
            }
                    /* try { // try from 007f6668 to 007f666f has its CatchHandler @ 007f7b24 */
            local_160 = (undefined8 *)FUN_0068b3fc(lVar27);
            local_150 = (undefined4 *)((long)local_160 + (lVar27 >> 2) * 4);
            local_158 = local_160;
            if (puVar28 != puVar7) {
              if (0x53 < lVar27 - 0xcU) {
                uVar14 = (lVar27 - 0xcU) / 0xc;
                lVar27 = uVar14 * 0xc + 0xc;
                if (((undefined8 *)((long)puVar28 + lVar27) <= local_160) ||
                   ((undefined8 *)((long)local_160 + lVar27) <= puVar28)) {
                  uVar14 = uVar14 + 1;
                  uVar29 = uVar14 & 0x3ffffffffffffff8;
                  local_158 = (undefined8 *)((long)local_160 + uVar29 * 0xc);
                  puVar6 = (undefined8 *)((long)puVar28 + uVar29 * 0xc);
                  puVar24 = local_160;
                  uVar30 = uVar29;
                  do {
                    uVar16 = *puVar28;
                    uVar15 = puVar28[3];
                    uVar13 = puVar28[2];
                    uVar18 = puVar28[9];
                    param_4 = (double)puVar28[8];
                    uVar17 = puVar28[0xb];
                    param_3 = (double)puVar28[10];
                    uVar21 = puVar28[5];
                    uVar19 = puVar28[4];
                    uVar23 = puVar28[7];
                    uVar22 = puVar28[6];
                    uVar30 = uVar30 - 8;
                    puVar24[1] = puVar28[1];
                    *puVar24 = uVar16;
                    puVar24[3] = uVar15;
                    puVar24[2] = uVar13;
                    puVar24[9] = uVar18;
                    puVar24[8] = param_4;
                    puVar24[0xb] = uVar17;
                    puVar24[10] = param_3;
                    puVar24[5] = uVar21;
                    puVar24[4] = uVar19;
                    puVar24[7] = uVar23;
                    puVar24[6] = uVar22;
                    puVar24 = puVar24 + 0xc;
                    puVar28 = puVar28 + 0xc;
                  } while (uVar30 != 0);
                  puVar28 = puVar6;
                  if (uVar14 == uVar29) goto LAB_007f7224;
                }
              }
              do {
                *(undefined4 *)local_158 = *(undefined4 *)puVar28;
                *(undefined4 *)((long)local_158 + 4) = *(undefined4 *)((long)puVar28 + 4);
                puVar24 = (undefined8 *)((long)puVar28 + 0xc);
                *(undefined4 *)(local_158 + 1) = *(undefined4 *)(puVar28 + 1);
                local_158 = (undefined8 *)((long)local_158 + 0xc);
                puVar28 = puVar24;
              } while (puVar24 != puVar7);
            }
          }
LAB_007f7224:
          fVar41 = SUB84(param_3,0);
          fVar35 = SUB84(param_4,0);
          local_148 = (undefined8 *)0x0;
          local_140 = (undefined8 *)0x0;
          local_138 = (undefined4 *)0x0;
          puVar28 = (undefined8 *)*param_16;
          puVar7 = (undefined8 *)param_16[1];
          lVar27 = (long)puVar7 - (long)puVar28;
          if (lVar27 != 0) {
            if (0x1555555555555555 < (ulong)((lVar27 >> 2) * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007f7acc to 007f7acf has its CatchHandler @ 007f7b0c */
              FUN_01914ba8(&local_148);
            }
                    /* try { // try from 007f7254 to 007f725b has its CatchHandler @ 007f7b0c */
            local_148 = (undefined8 *)FUN_0068b3fc(lVar27);
            local_138 = (undefined4 *)((long)local_148 + (lVar27 >> 2) * 4);
            local_140 = local_148;
            if (puVar28 != puVar7) {
              if (0x53 < lVar27 - 0xcU) {
                uVar14 = (lVar27 - 0xcU) / 0xc;
                lVar27 = uVar14 * 0xc + 0xc;
                if (((undefined8 *)((long)puVar28 + lVar27) <= local_148) ||
                   ((undefined8 *)((long)local_148 + lVar27) <= puVar28)) {
                  uVar14 = uVar14 + 1;
                  uVar29 = uVar14 & 0x3ffffffffffffff8;
                  local_140 = (undefined8 *)((long)local_148 + uVar29 * 0xc);
                  puVar6 = (undefined8 *)((long)puVar28 + uVar29 * 0xc);
                  puVar24 = local_148;
                  uVar30 = uVar29;
                  do {
                    uVar16 = *puVar28;
                    uVar15 = puVar28[3];
                    uVar13 = puVar28[2];
                    uVar18 = puVar28[9];
                    param_4 = (double)puVar28[8];
                    uVar17 = puVar28[0xb];
                    param_3 = (double)puVar28[10];
                    uVar21 = puVar28[5];
                    uVar19 = puVar28[4];
                    uVar23 = puVar28[7];
                    uVar22 = puVar28[6];
                    uVar30 = uVar30 - 8;
                    puVar24[1] = puVar28[1];
                    *puVar24 = uVar16;
                    puVar24[3] = uVar15;
                    puVar24[2] = uVar13;
                    puVar24[9] = uVar18;
                    puVar24[8] = param_4;
                    puVar24[0xb] = uVar17;
                    puVar24[10] = param_3;
                    puVar24[5] = uVar21;
                    puVar24[4] = uVar19;
                    puVar24[7] = uVar23;
                    puVar24[6] = uVar22;
                    puVar24 = puVar24 + 0xc;
                    puVar28 = puVar28 + 0xc;
                  } while (uVar30 != 0);
                  puVar28 = puVar6;
                  if (uVar14 == uVar29) goto LAB_007f72ec;
                }
              }
              do {
                *(undefined4 *)local_140 = *(undefined4 *)puVar28;
                *(undefined4 *)((long)local_140 + 4) = *(undefined4 *)((long)puVar28 + 4);
                puVar24 = (undefined8 *)((long)puVar28 + 0xc);
                *(undefined4 *)(local_140 + 1) = *(undefined4 *)(puVar28 + 1);
                local_140 = (undefined8 *)((long)local_140 + 0xc);
                puVar28 = puVar24;
              } while (puVar24 != puVar7);
            }
LAB_007f72ec:
            fVar41 = SUB84(param_3,0);
            fVar35 = SUB84(param_4,0);
          }
          if ((((*(float *)((long)param_11 + 0xc) < -1e-06) ||
               (1e-06 < *(float *)((long)param_11 + 0xc))) ||
              (*(float *)((long)param_11 + 0x1c) < -1e-06)) ||
             (((1e-06 < *(float *)((long)param_11 + 0x1c) ||
               (*(float *)((long)param_11 + 0x2c) < -1e-06)) ||
              ((1e-06 < *(float *)((long)param_11 + 0x2c) ||
               (fVar37 = 1e-06, 1e-06 < ABS(*(float *)((long)param_11 + 0x3c) + -1.0))))))) {
                    /* try { // try from 007f7a14 to 007f7a2f has its CatchHandler @ 007f7c04 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"(matrix.isValid())",&DAT_0040e0d9,0);
          }
                    /* try { // try from 007f7398 to 007f739f has its CatchHandler @ 007f7c04 */
          fVar33 = (float)FUN_00815d28(param_11);
          if (((*(float *)(param_12 + 0xc) < -1e-06) || (1e-06 < *(float *)(param_12 + 0xc))) ||
             ((*(float *)(param_12 + 0x1c) < -1e-06 ||
              ((((1e-06 < *(float *)(param_12 + 0x1c) || (*(float *)(param_12 + 0x2c) < -1e-06)) ||
                (1e-06 < *(float *)(param_12 + 0x2c))) ||
               (fVar38 = 1e-06, 1e-06 < ABS(*(float *)(param_12 + 0x3c) + -1.0))))))) {
                    /* try { // try from 007f7a30 to 007f7a4b has its CatchHandler @ 007f7c00 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"(matrix.isValid())",&DAT_0040e0d9,0);
          }
          dVar48 = param_11[6];
          fVar49 = *(float *)(param_11 + 7);
          fVar44 = fVar35;
          fVar42 = fVar41;
                    /* try { // try from 007f7470 to 007f747b has its CatchHandler @ 007f7c00 */
          fVar34 = (float)FUN_00815d28(param_12);
          dVar46 = (double)fVar33;
          dVar51 = (double)fVar35;
          dVar47 = (double)fVar37;
          dVar50 = (double)fVar41;
          dVar36 = (double)fVar34;
          dVar55 = (double)fVar44;
          dVar53 = (double)fVar38;
          dVar39 = (double)fVar42;
          dVar45 = SQRT(dVar51 * dVar51 + dVar47 * dVar47 + dVar46 * dVar46 + dVar50 * dVar50);
          dVar43 = SQRT(dVar55 * dVar55 + dVar53 * dVar53 + dVar36 * dVar36 + dVar39 * dVar39);
          dVar47 = dVar47 / dVar45;
          dVar50 = dVar50 / dVar45;
          dVar51 = dVar51 / dVar45;
          dVar46 = dVar46 / dVar45;
          dVar53 = dVar53 / dVar43;
          dVar39 = dVar39 / dVar43;
          dVar55 = dVar55 / dVar43;
          dVar36 = dVar36 / dVar43;
          dVar43 = (double)(float)*(undefined8 *)(param_12 + 0x30);
          dVar45 = (double)(float)((ulong)*(undefined8 *)(param_12 + 0x30) >> 0x20);
          dVar40 = (double)*(float *)(param_12 + 0x38);
          dVar54 = dVar40 * dVar50 - dVar51 * dVar45;
          dVar56 = dVar51 * dVar43 - dVar40 * dVar47;
          dStack_d8 = ((dVar46 * dVar36 - dVar47 * dVar53) - dVar50 * dVar39) - dVar51 * dVar55;
          dStack_e8 = (dVar51 * dVar53 + dVar46 * dVar39 + dVar50 * dVar36) - dVar47 * dVar55;
          dVar52 = dVar47 * dVar45 - dVar50 * dVar43;
          dVar52 = dVar52 + dVar52;
          dVar54 = dVar54 + dVar54;
          dVar56 = dVar56 + dVar56;
          dVar57 = (dVar46 * dVar53 + dVar47 * dVar36 + dVar50 * dVar55) - dVar51 * dVar39;
          local_e0 = (dVar46 * dVar55 + dVar51 * dVar36 + dVar47 * dVar39) - dVar50 * dVar53;
          dVar36 = SQRT(local_e0 * local_e0 + dVar57 * dVar57 +
                        dStack_d8 * dStack_d8 + dStack_e8 * dStack_e8);
          dVar43 = dVar43 + dVar54 * dVar46 + (dVar52 * dVar50 - dVar51 * dVar56) +
                   (double)SUB84(dVar48,0);
          dStack_c8 = dVar45 + dVar56 * dVar46 + (dVar51 * dVar54 - dVar52 * dVar47) +
                      (double)(float)((ulong)dVar48 >> 0x20);
          local_c0 = dVar40 + dVar52 * dVar46 + (dVar47 * dVar56 - dVar50 * dVar54) + (double)fVar49
          ;
          dVar57 = dVar57 / dVar36;
          dStack_e8 = dStack_e8 / dVar36;
          local_e0 = local_e0 / dVar36;
          dStack_d8 = dStack_d8 / dVar36;
          local_f0 = dVar57;
          local_d0 = dVar43;
          if (((((*(float *)(param_5 + 0x73) < -1e-06) || (1e-06 < *(float *)(param_5 + 0x73))) ||
               ((*(float *)(param_5 + 0x75) < -1e-06 ||
                ((1e-06 < *(float *)(param_5 + 0x75) || (*(float *)(param_5 + 0x77) < -1e-06))))))
              || (1e-06 < *(float *)(param_5 + 0x77))) ||
             (fVar41 = 1e-06, 1e-06 < ABS(*(float *)(param_5 + 0x79) + -1.0))) {
                    /* try { // try from 007f7a4c to 007f7a67 has its CatchHandler @ 007f7bfc */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"(matrix.isValid())",&DAT_0040e0d9,0);
          }
                    /* try { // try from 007f7684 to 007f76f3 has its CatchHandler @ 007f7bfc */
          fVar35 = (float)FUN_00815d28(pdVar5);
          uStack_118 = (double)fVar35;
          dStack_120 = (double)SUB84(dVar43,0);
          local_130 = (double)fVar41;
          dStack_128 = (double)SUB84(dVar57,0);
          uVar13 = *(undefined8 *)((long)param_5 + 0x3bc);
          dVar36 = SQRT(dStack_120 * dStack_120 + local_130 * local_130 +
                        uStack_118 * uStack_118 + dStack_128 * dStack_128);
          uStack_110 = (double)(float)uVar13;
          uStack_108 = (double)(float)((ulong)uVar13 >> 0x20);
          local_100 = (double)*(float *)((long)param_5 + 0x3c4);
          local_130 = local_130 / dVar36;
          dStack_128 = dStack_128 / dVar36;
          dStack_120 = dStack_120 / dVar36;
          uStack_118 = uStack_118 / dVar36;
          uVar12 = FUN_00e0e188(plVar20,&local_f0,&local_130,&local_160);
          if (((0x13 < uVar12) && ((double)param_5[0x83] - (double)param_5[0x84] <= dVar26)) &&
             (*(uint *)(param_5 + 0x61) = *(uint *)(param_5 + 0x61) | 8, pdVar5 != param_14)) {
            dVar43 = *(double *)((long)param_5 + 0x3ac);
            dVar36 = *(double *)((long)param_5 + 0x3c4);
            dVar26 = *(double *)((long)param_5 + 0x3bc);
            dVar47 = *(double *)((long)param_5 + 0x394);
            dVar40 = *pdVar5;
            dVar39 = *(double *)((long)param_5 + 0x3a4);
            dVar45 = *(double *)((long)param_5 + 0x39c);
            param_14[5] = *(double *)((long)param_5 + 0x3b4);
            param_14[4] = dVar43;
            param_14[7] = dVar36;
            param_14[6] = dVar26;
            param_14[1] = dVar47;
            *param_14 = dVar40;
            param_14[3] = dVar39;
            param_14[2] = dVar45;
          }
          if (local_148 != (undefined8 *)0x0) {
            local_140 = local_148;
            free(local_148);
          }
          if (local_160 != (undefined8 *)0x0) {
            local_158 = local_160;
            free(local_160);
          }
        }
      }
    }
    if ((((-1e-06 <= *(float *)((long)param_14 + 0xc)) &&
         (*(float *)((long)param_14 + 0xc) <= 1e-06)) &&
        ((-1e-06 <= *(float *)((long)param_14 + 0x1c) &&
         ((*(float *)((long)param_14 + 0x1c) <= 1e-06 &&
          (-1e-06 <= *(float *)((long)param_14 + 0x2c))))))) &&
       ((*(float *)((long)param_14 + 0x2c) <= 1e-06 &&
        (ABS(*(float *)((long)param_14 + 0x3c) + -1.0) <= 1e-06)))) {
                    /* try { // try from 007f67bc to 007f6887 has its CatchHandler @ 007f7be8 */
      plVar20 = (long *)FUN_00827cec(plVar2);
      if (*plVar20 == plVar20[1]) {
        plVar20 = (long *)FUN_00827cec(plVar3);
        if (*plVar20 == plVar20[1]) goto LAB_007f6994;
      }
      uVar13 = FUN_007c4c04(plVar2);
      uVar15 = FUN_007c4c04(plVar3);
      uVar16 = FUN_00827cdc(plVar2);
      uVar17 = FUN_00827cdc(plVar3);
      uVar18 = FUN_00827cec(plVar2);
      uVar19 = FUN_00827cec(plVar3);
      uVar21 = FUN_00827cf4(plVar2);
      uVar22 = FUN_00827cf4(plVar3);
      in_stack_fffffffffffffe20 = FUN_00827cfc(plVar2);
      uVar23 = FUN_00827cfc(plVar3);
      (**(code **)(*param_5 + 0x10))
                (param_5,uVar13,uVar15,uVar16,uVar17,param_14,uVar18,uVar19,uVar21,uVar22,
                 in_stack_fffffffffffffe20,uVar23);
      *(undefined8 *)((long)param_5 + 0x3b4) = 0;
      *(undefined8 *)((long)param_5 + 0x3ac) = 0;
      *(undefined8 *)((long)param_5 + 0x3c4) = 0;
      *(undefined8 *)((long)param_5 + 0x3bc) = 0;
      *(undefined8 *)((long)param_5 + 0x394) = 0;
      *pdVar5 = 0.0;
      *(undefined8 *)((long)param_5 + 0x3a4) = 0;
      *(undefined8 *)((long)param_5 + 0x39c) = 0;
                    /* try { // try from 007f6894 to 007f68bb has its CatchHandler @ 007f7ba4 */
      uVar13 = FUN_00827cdc(plVar2);
      uVar15 = FUN_00827cdc(plVar3);
      uVar19 = FUN_007f36e4(*(undefined4 *)((long)param_5 + 0x2c),uVar15,uVar13,uVar15,param_14);
      local_130 = (double)((ulong)local_130 & 0xffffffffffffff00);
                    /* try { // try from 007f68c4 to 007f6937 has its CatchHandler @ 007f7bc4 */
      uVar13 = FUN_00827cec(plVar2);
      uVar15 = FUN_00827cec(plVar3);
      uVar16 = FUN_00827cf4(plVar2);
      uVar17 = FUN_00827cf4(plVar3);
      uVar18 = FUN_00827cfc(plVar2);
      in_stack_fffffffffffffe10 = FUN_00827cfc(plVar3);
      uVar14 = FUN_007fab94(uVar19,param_5,param_14,&local_f0,uVar13,uVar15,uVar16,uVar17,uVar18,
                            in_stack_fffffffffffffe10,&local_130);
      if ((uVar14 & 1) != 0) {
        if (&local_f0 != param_14) {
          param_14[5] = dStack_c8;
          param_14[4] = local_d0;
          param_14[7] = dStack_b8;
          param_14[6] = local_c0;
          param_14[1] = dStack_e8;
          *param_14 = local_f0;
          param_14[3] = dStack_d8;
          param_14[2] = local_e0;
        }
        if (((local_130._0_1_ != '\0') && (pdVar5 != &local_f0)) && ((int)param_5[1] != 2)) {
          *(double *)((long)param_5 + 0x3b4) = dStack_c8;
          *(double *)((long)param_5 + 0x3ac) = local_d0;
          *(double *)((long)param_5 + 0x3c4) = dStack_b8;
          *(double *)((long)param_5 + 0x3bc) = local_c0;
          *(double *)((long)param_5 + 0x394) = dStack_e8;
          *pdVar5 = local_f0;
          *(double *)((long)param_5 + 0x3a4) = dStack_d8;
          *(double *)((long)param_5 + 0x39c) = local_e0;
        }
        param_5[0x84] = param_5[0x83];
        param_5[0x86] = param_5[0x83];
      }
    }
  }
LAB_007f6994:
  if (2 < uVar10) {
    param_5[0x87] = (long)*param_10;
  }
  if ((((((*(float *)(param_5 + 0x73) < -1e-06) || (1e-06 < *(float *)(param_5 + 0x73))) ||
        (*(float *)(param_5 + 0x75) < -1e-06)) ||
       ((1e-06 < *(float *)(param_5 + 0x75) || (*(float *)(param_5 + 0x77) < -1e-06)))) ||
      (1e-06 < *(float *)(param_5 + 0x77))) || (1e-06 < ABS(*(float *)(param_5 + 0x79) + -1.0))) {
    if ((((*(float *)((long)param_14 + 0xc) < -1e-06) || (1e-06 < *(float *)((long)param_14 + 0xc)))
        || ((*(float *)((long)param_14 + 0x1c) < -1e-06 ||
            (((1e-06 < *(float *)((long)param_14 + 0x1c) ||
              (*(float *)((long)param_14 + 0x2c) < -1e-06)) ||
             (1e-06 < *(float *)((long)param_14 + 0x2c))))))) ||
       (1e-06 < ABS(*(float *)((long)param_14 + 0x3c) + -1.0))) {
      *(undefined4 *)((long)param_5 + 0x304) = 1;
      *(uint *)(param_5 + 0x61) = *(uint *)(param_5 + 0x61) & 4;
    }
    else {
      param_5[0x12d] = 0;
      *(undefined4 *)((long)param_5 + 0x304) = 2;
      param_5[0x124] = param_5[0x123];
      param_5[0x127] = param_5[0x126];
      param_5[0x12a] = 0;
    }
  }
  else {
    *(undefined4 *)((long)param_5 + 0x304) = 3;
  }
  uVar12 = 2;
  if (local_16c == 0) {
    uVar12 = 0;
  }
  *(uint *)(param_5 + 0x61) = *(uint *)(param_5 + 0x61) & 0xfffffffc | local_18c | uVar12;
  lVar9 = _UNK_00414568;
  lVar27 = _DAT_00414560;
  if ((((*(float *)((long)param_14 + 0xc) < -1e-06) || (1e-06 < *(float *)((long)param_14 + 0xc)))
      || (((*(float *)((long)param_14 + 0x1c) < -1e-06 ||
           ((1e-06 < *(float *)((long)param_14 + 0x1c) ||
            (*(float *)((long)param_14 + 0x2c) < -1e-06)))) ||
          (1e-06 < *(float *)((long)param_14 + 0x2c))))) ||
     (1e-06 < ABS(*(float *)((long)param_14 + 0x3c) + -1.0))) {
    *(undefined8 *)((long)param_5 + 0x3b4) = 0;
    *(undefined8 *)((long)param_5 + 0x3ac) = 0;
    *(undefined8 *)((long)param_5 + 0x3c4) = 0;
    *(undefined8 *)((long)param_5 + 0x3bc) = 0;
    *(undefined8 *)((long)param_5 + 0x394) = 0;
    *pdVar5 = 0.0;
    *(undefined8 *)((long)param_5 + 0x3a4) = 0;
    *(undefined8 *)((long)param_5 + 0x39c) = 0;
  }
  else {
    *(undefined4 *)(param_5 + 0x88) = 0;
    param_5[0x108] = lVar9;
    param_5[0x107] = lVar27;
    param_5[0x10a] = -0x10000000000001;
    param_5[0x109] = -0x10000000000001;
    param_5[0x10b] = -0x10000000000001;
  }
                    /* try { // try from 007f6bec to 007f6bf7 has its CatchHandler @ 007f7be8 */
  uVar13 = FUN_00820d18();
  uVar14 = FUN_0185a7ec(uVar13,0x140);
  if (((((uVar14 & 1) != 0) && (-1e-06 <= *(float *)((long)param_14 + 0xc))) &&
      (*(float *)((long)param_14 + 0xc) <= 1e-06)) &&
     (((-1e-06 <= *(float *)((long)param_14 + 0x1c) && (*(float *)((long)param_14 + 0x1c) <= 1e-06))
      && ((-1e-06 <= *(float *)((long)param_14 + 0x2c) &&
          ((*(float *)((long)param_14 + 0x2c) <= 1e-06 &&
           (ABS(*(float *)((long)param_14 + 0x3c) + -1.0) <= 1e-06)))))))) {
    local_f0 = 0.0;
    dStack_e8 = 0.0;
    local_e0 = (double)((ulong)local_e0 & 0xffffffff00000000);
    local_d0 = 0.0;
    dStack_c8 = 0.0;
    uStack_110._4_4_ = 0;
    uStack_108._0_4_ = 0;
    uStack_110._0_4_ = 0;
    dStack_128 = 0.0;
    local_130 = 0.0;
    uStack_118._0_4_ = 0;
    uStack_118._4_4_ = 0;
    dStack_120 = 0.0;
    dStack_d8 = 0.0;
                    /* try { // try from 007f6cc0 to 007f6cc7 has its CatchHandler @ 007f7b58 */
    dStack_d8 = (double)FUN_0068b3fc(0x30);
    dVar26 = (double)((long)dStack_d8 + 0x30);
    local_d0 = dStack_d8;
    dStack_c8 = dVar26;
    FUN_0185b8b4(dStack_d8,&local_130,5);
                    /* try { // try from 007f6ce4 to 007f6ceb has its CatchHandler @ 007f7b54 */
    local_d0 = dVar26;
    FUN_0185bb80(&local_130);
    dStack_b8 = -1.79769313486232e+308;
    local_c0 = -1.79769313486232e+308;
                    /* try { // try from 007f6cf8 to 007f6d57 has its CatchHandler @ 007f7bac */
    uVar13 = FUN_007c4c04(plVar2);
    uVar15 = FUN_00827ccc(plVar2);
    uVar16 = FUN_00827cdc(plVar2);
    in_stack_fffffffffffffe20 = in_stack_fffffffffffffe20 & 0xffffffffffffff00;
    in_stack_fffffffffffffe10 = in_stack_fffffffffffffe10 & 0xffffffff00000000;
    FUN_00eac6fc(uVar13,uVar15,uVar16,param_14,param_5 + 0x2d,(int)param_5[0x33],
                 *(undefined4 *)((long)param_5 + 0x19c),&local_f0,in_stack_fffffffffffffe10,0,
                 in_stack_fffffffffffffe20);
    uVar13 = FUN_00820d18();
    FUN_0185a90c(uVar13,0x140,&local_f0);
    FUN_0185c458(&local_f0);
  }
                    /* try { // try from 007f6d60 to 007f6d6b has its CatchHandler @ 007f7be8 */
  uVar13 = FUN_00820d18();
  uVar14 = FUN_0185a7ec(uVar13,0x141);
  if ((((((uVar14 & 1) != 0) && (-1e-06 <= *(float *)((long)param_14 + 0xc))) &&
       (*(float *)((long)param_14 + 0xc) <= 1e-06)) &&
      ((-1e-06 <= *(float *)((long)param_14 + 0x1c) && (*(float *)((long)param_14 + 0x1c) <= 1e-06))
      )) && ((-1e-06 <= *(float *)((long)param_14 + 0x2c) &&
             ((*(float *)((long)param_14 + 0x2c) <= 1e-06 &&
              (ABS(*(float *)((long)param_14 + 0x3c) + -1.0) <= 1e-06)))))) {
    local_f0 = 0.0;
    dStack_e8 = 0.0;
    local_e0 = (double)((ulong)local_e0 & 0xffffffff00000000);
    local_d0 = 0.0;
    dStack_c8 = 0.0;
    uStack_110._4_4_ = 0;
    uStack_108._0_4_ = 0;
    uStack_110._0_4_ = 0;
    dStack_128 = 0.0;
    local_130 = 0.0;
    uStack_118._0_4_ = 0;
    uStack_118._4_4_ = 0;
    dStack_120 = 0.0;
    dStack_d8 = 0.0;
                    /* try { // try from 007f6e34 to 007f6e3b has its CatchHandler @ 007f7b40 */
    dStack_d8 = (double)FUN_0068b3fc(0x30);
    lVar27 = (long)dStack_d8 + 0x30;
    local_d0 = dStack_d8;
    dStack_c8 = (double)lVar27;
    FUN_0185b8b4(dStack_d8,&local_130,5);
                    /* try { // try from 007f6e58 to 007f6e5f has its CatchHandler @ 007f7b3c */
    local_d0 = (double)lVar27;
    FUN_0185bb80(&local_130);
    dStack_b8 = -1.79769313486232e+308;
    local_c0 = -1.79769313486232e+308;
                    /* try { // try from 007f6e6c to 007f6ecb has its CatchHandler @ 007f7ba8 */
    uVar13 = FUN_007c4c04(plVar3);
    uVar15 = FUN_00827ccc(plVar3);
    uVar16 = FUN_00827cdc(plVar3);
    FUN_00eac6fc(uVar13,uVar15,uVar16,param_14,param_5 + 0x2d,(int)param_5[0x33],
                 *(undefined4 *)((long)param_5 + 0x19c),&local_f0,
                 in_stack_fffffffffffffe10 & 0xffffffff00000000,0,
                 in_stack_fffffffffffffe20 & 0xffffffffffffff00);
    uVar13 = FUN_00820d18();
    FUN_0185a90c(uVar13,0x141,&local_f0);
    FUN_0185c458(&local_f0);
  }
  if (param_17 != (undefined4 *)0x0) {
    uVar25 = 0;
    if ((-1e-06 <= *(float *)((long)param_14 + 0xc)) && (*(float *)((long)param_14 + 0xc) <= 1e-06))
    {
      uVar25 = 0;
      if ((-1e-06 <= *(float *)((long)param_14 + 0x1c)) &&
         (*(float *)((long)param_14 + 0x1c) <= 1e-06)) {
        uVar25 = 0;
        if ((-1e-06 <= *(float *)((long)param_14 + 0x2c)) &&
           (*(float *)((long)param_14 + 0x2c) <= 1e-06)) {
          if (ABS(*(float *)((long)param_14 + 0x3c) + -1.0) <= 1e-06) {
            uVar25 = 2;
            if ((double)param_5[0x83] - (double)param_5[0x84] <= 2.5) {
              uVar25 = 1;
            }
          }
          else {
            uVar25 = 0;
          }
        }
      }
    }
    *param_17 = uVar25;
  }
  if ((double *)((long)param_5 + 0x30c) != param_11) {
    dVar43 = param_11[4];
    dVar36 = param_11[7];
    dVar26 = param_11[6];
    dVar47 = param_11[1];
    dVar40 = *param_11;
    dVar39 = param_11[3];
    dVar45 = param_11[2];
    *(double *)((long)param_5 + 0x334) = param_11[5];
    *(double *)((long)param_5 + 0x32c) = dVar43;
    *(double *)((long)param_5 + 0x344) = dVar36;
    *(double *)((long)param_5 + 0x33c) = dVar26;
    *(double *)((long)param_5 + 0x314) = dVar47;
    *(double *)((long)param_5 + 0x30c) = dVar40;
    *(double *)((long)param_5 + 0x324) = dVar39;
    *(double *)((long)param_5 + 0x31c) = dVar45;
  }
  *(uint *)(param_5 + 0x60) = uVar10;
  dStack_c8 = param_14[5];
  local_d0 = param_14[4];
  dStack_b8 = param_14[7];
  local_c0 = param_14[6];
  dStack_e8 = param_14[1];
  local_f0 = *param_14;
  dStack_d8 = param_14[3];
  local_e0 = param_14[2];
  if ((((-1e-06 <= *(float *)((long)param_14 + 0xc)) && (*(float *)((long)param_14 + 0xc) <= 1e-06))
      && (-1e-06 <= *(float *)((long)param_14 + 0x1c))) &&
     (((*(float *)((long)param_14 + 0x1c) <= 1e-06 && (-1e-06 <= *(float *)((long)param_14 + 0x2c)))
      && ((*(float *)((long)param_14 + 0x2c) <= 1e-06 &&
          (ABS(*(float *)((long)param_14 + 0x3c) + -1.0) <= 1e-06)))))) {
    if ((double *)((long)param_5 + 0x3cc) != param_14) {
      dVar43 = param_14[4];
      dVar36 = param_14[7];
      dVar26 = param_14[6];
      dVar47 = param_14[1];
      dVar40 = *param_14;
      dVar39 = param_14[3];
      dVar45 = param_14[2];
      *(double *)((long)param_5 + 0x3f4) = param_14[5];
      *(double *)((long)param_5 + 0x3ec) = dVar43;
      *(double *)((long)param_5 + 0x404) = dVar36;
      *(double *)((long)param_5 + 0x3fc) = dVar26;
      *(double *)((long)param_5 + 0x3d4) = dVar47;
      *(double *)((long)param_5 + 0x3cc) = dVar40;
      *(double *)((long)param_5 + 0x3e4) = dVar39;
      *(double *)((long)param_5 + 0x3dc) = dVar45;
    }
    if (((*(int *)((long)param_5 + 0x304) == 2) && (-1e-06 <= *(float *)(param_5 + 0x6b))) &&
       (((*(float *)(param_5 + 0x6b) <= 1e-06 &&
         (((-1e-06 <= *(float *)(param_5 + 0x6d) && (*(float *)(param_5 + 0x6d) <= 1e-06)) &&
          (-1e-06 <= *(float *)(param_5 + 0x6f))))) &&
        ((*(float *)(param_5 + 0x6f) <= 1e-06 && (ABS(*(float *)(param_5 + 0x71) + -1.0) <= 1e-06)))
        ))) {
      uVar14 = (ulong)((param_5[0x4f] - param_5[0x4e] >> 3) * 0x1e) / 100;
      if (param_5[0xef] == param_5[0xf0]) {
        bVar31 = false;
      }
      else if (param_5[0xf0] - param_5[0xef] == 0x40) {
        bVar31 = uVar14 <= (ulong)(((long *)param_5[0xf5])[1] - *(long *)param_5[0xf5] >> 3);
      }
      else {
        bVar31 = true;
      }
      if (param_5[0xfb] == param_5[0xfc]) {
        bVar1 = false;
      }
      else {
        if (param_5[0xfc] - param_5[0xfb] != 0x40) goto LAB_007f792c;
        bVar1 = uVar14 <= (ulong)(((long *)param_5[0x101])[1] - *(long *)param_5[0x101] >> 3);
      }
      if (!bVar31 && !bVar1) {
        local_160 = (undefined8 *)CONCAT44(local_160._4_4_,0x3ecccccd);
                    /* try { // try from 007f78f0 to 007f7907 has its CatchHandler @ 007f7ae8 */
        FUN_00821628(&local_130,pdVar4,param_14,&local_160);
        if (&local_130 != param_14) {
          param_14[5] = uStack_108;
          param_14[4] = uStack_110;
          param_14[7] = dStack_f8;
          param_14[6] = local_100;
          param_14[1] = dStack_128;
          *param_14 = local_130;
          param_14[3] = uStack_118;
          param_14[2] = dStack_120;
        }
        *(uint *)(param_5 + 0x61) = *(uint *)(param_5 + 0x61) | 0x20;
      }
    }
  }
LAB_007f792c:
  *(double *)((long)param_5 + 0x374) = dStack_c8;
  *(double *)((long)param_5 + 0x36c) = local_d0;
  *(double *)((long)param_5 + 900) = dStack_b8;
  *(double *)((long)param_5 + 0x37c) = local_c0;
  *(double *)((long)param_5 + 0x354) = dStack_e8;
  *pdVar4 = local_f0;
  *(double *)((long)param_5 + 0x364) = dStack_d8;
  *(double *)((long)param_5 + 0x35c) = local_e0;
                    /* try { // try from 007f7940 to 007f794f has its CatchHandler @ 007f7bd4 */
  FUN_00827dc4(plVar2);
  FUN_00827dc4(plVar3);
  *(int *)(param_5 + 0xe5) = (int)param_5[0xe5] + 1;
  bVar31 = false;
  if ((-1e-06 <= *(float *)((long)param_14 + 0xc)) &&
     (bVar31 = false, *(float *)((long)param_14 + 0xc) <= 1e-06)) {
    bVar31 = false;
    if ((-1e-06 <= *(float *)((long)param_14 + 0x1c)) &&
       (*(float *)((long)param_14 + 0x1c) <= 1e-06)) {
      bVar31 = false;
      if ((-1e-06 <= *(float *)((long)param_14 + 0x2c)) &&
         (*(float *)((long)param_14 + 0x2c) <= 1e-06)) {
        bVar31 = ABS(*(float *)((long)param_14 + 0x3c) + -1.0) <= 1e-06;
      }
    }
  }
LAB_007f58a8:
                    /* try { // try from 007f58a8 to 007f58af has its CatchHandler @ 007f7be0 */
  iVar11 = pthread_mutex_unlock((pthread_mutex_t *)(param_5 + 0x11d));
  if (*(long *)(lVar8 + 0x28) == local_a8) {
    return bVar31;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar11);
}


// ==== 007f7c3c  FUN_007f7c3c  size=620

undefined8 FUN_007f7c3c(long param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auStack_b0 [48];
  float local_80;
  float fStack_7c;
  float local_78;
  undefined1 auStack_70 [64];
  
  if (*(float *)(param_1 + 0x318) < -1e-06) {
    return 0;
  }
  if (1e-06 < *(float *)(param_1 + 0x318)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x328) < -1e-06) {
    return 0;
  }
  if (1e-06 < *(float *)(param_1 + 0x328)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x338) < -1e-06) {
    return 0;
  }
  if (1e-06 < *(float *)(param_1 + 0x338)) {
    return 0;
  }
  if ((1e-06 < ABS(*(float *)(param_1 + 0x348) + -1.0)) ||
     (uVar1 = FUN_00784bdc(param_1 + 0x30c,auStack_70), (uVar1 & 1) == 0)) {
    return 0;
  }
  FUN_00782d74(auStack_b0,auStack_70,param_2);
  fVar6 = local_78 + local_78 * (local_80 + local_80 * fStack_7c * fStack_7c);
  uVar3 = FUN_00815d28(auStack_b0);
  fVar4 = (float)NEON_fminnm(uVar3,0x3f800000);
  if (fVar4 <= -1.0) {
    fVar4 = -1.0;
  }
  fVar4 = acosf(fVar4);
  fVar5 = fmodf(fVar4 + fVar4,6.2831855);
  fVar4 = fVar5 + 6.2831855;
  if (0.0 <= fVar5) {
    fVar4 = fVar5;
  }
  if ((fVar4 <= -3.1415927) || (3.1415927 < fVar4)) {
    fVar4 = fmodf(fVar4,6.2831855);
    if (fVar4 + 1e-06 <= 3.1415927) {
      if (-3.1415927 <= fVar4 + -1e-06) goto LAB_007f7e30;
      fVar5 = 6.2831855;
    }
    else {
      fVar5 = -6.2831855;
    }
    fVar4 = fVar4 + fVar5;
  }
LAB_007f7e30:
  fVar5 = 2.0;
  if (20.0 <= *(double *)(param_1 + 0xa18)) {
    fVar5 = 1.0;
  }
  if ((*(float *)(param_1 + 0x30) * fVar5 < fVar6) ||
     (*(float *)(param_1 + 0x34) * fVar5 <= ABS(fVar4))) {
    if ((*(float *)(param_1 + 0x38) * fVar5 < fVar6) ||
       (*(float *)(param_1 + 0x3c) * fVar5 <= ABS(fVar4))) {
      uVar2 = 3;
    }
    else {
      uVar2 = 2;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


// ==== 007f7ea8  FUN_007f7ea8  size=8336

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_007f7ea8(long param_1,float *param_2,float *param_3,undefined8 param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  uint **ppuVar3;
  float *pfVar4;
  uint *puVar5;
  float fVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  uint **ppuVar17;
  float *pfVar18;
  undefined8 uVar19;
  void *pvVar20;
  undefined8 *puVar21;
  ulong uVar22;
  undefined4 *puVar23;
  undefined8 *puVar24;
  undefined4 *puVar25;
  undefined8 *puVar27;
  undefined4 uVar29;
  ulong uVar30;
  undefined4 *puVar31;
  float fVar32;
  undefined8 uVar33;
  uint *puVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 in_stack_fffffffffffffa18;
  uint uVar40;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  undefined8 uStack_518;
  undefined4 local_510;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  uint *local_4c0;
  uint *local_4b8;
  undefined8 local_4b0;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  undefined4 local_460;
  undefined4 local_458;
  undefined4 local_454;
  undefined1 local_450 [4];
  undefined1 local_44c [4];
  undefined8 local_448;
  void *local_440;
  void *pvStack_438;
  undefined8 local_430;
  void *local_428;
  void *pvStack_420;
  undefined8 local_418;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined8 uStack_3f8;
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 uStack_3e0;
  undefined8 uStack_3d8;
  uint *local_3d0;
  uint *puStack_3c8;
  uint *local_3c0;
  uint *puStack_3b8;
  undefined4 local_3b0;
  float fStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  undefined8 *local_390;
  undefined8 *local_388;
  undefined8 *local_380;
  undefined4 *local_378;
  undefined4 *local_370;
  undefined4 *local_368;
  void *local_360;
  void *local_358;
  void *local_348;
  void *local_340;
  undefined8 local_338;
  void *local_330;
  void *local_328;
  undefined8 local_320;
  void *local_318;
  void *local_310;
  undefined8 local_308;
  uint *local_300;
  uint *puStack_2f8;
  uint *local_2f0;
  undefined4 local_2e8;
  undefined4 uStack_2e4;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  void *local_2d0;
  void *pvStack_2c8;
  undefined8 local_2c0;
  float local_2b0;
  float fStack_2ac;
  float fStack_2a8;
  undefined2 uStack_2a4;
  undefined2 uStack_2a2;
  float local_2a0;
  float fStack_29c;
  float local_298;
  undefined4 uStack_294;
  undefined4 local_290;
  float fStack_28c;
  float fStack_288;
  undefined4 uStack_284;
  undefined4 uStack_280;
  float local_27c;
  float fStack_278;
  undefined4 uStack_274;
  uint *local_270;
  undefined8 uStack_268;
  float local_260;
  float fStack_25c;
  long local_258;
  long local_250;
  long lStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 *local_230;
  undefined8 *local_228;
  undefined8 *local_220;
  undefined4 *local_218;
  undefined4 *local_210;
  undefined4 *local_208;
  void *local_200;
  void *local_1f8;
  uint *local_1e8;
  undefined8 local_1e0;
  float local_1d8;
  long local_1d0;
  long local_1c8;
  long local_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  void *local_1a8;
  void *local_1a0;
  undefined8 local_198;
  void *local_190;
  void *local_188;
  undefined8 local_180;
  void *local_178;
  void *local_170;
  undefined8 local_168;
  ulong local_160;
  undefined8 uStack_158;
  char *local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  void *local_130;
  void *pvStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  byte local_108 [8];
  ulong local_100;
  void *local_f8;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined1 local_e0;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  undefined2 uStack_b4;
  undefined2 uStack_b2;
  float local_b0;
  float fStack_ac;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  float fStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 *puVar26;
  undefined8 *puVar28;
  
  uVar40 = (uint)((ulong)in_stack_fffffffffffffa18 >> 0x20);
  local_f0[0] = 0xc;
  local_e8 = 0x7ffffffe;
  local_e0 = 0;
  FUN_00f16a28(local_f0);
  *(undefined1 *)(param_1 + 0x910) = 1;
  *(int *)(param_1 + 0x734) = *(int *)(param_1 + 0x734) + 1;
  if ((*(byte *)(param_1 + 0x308) >> 4 & 1) == 0) {
                    /* try { // try from 007f7f18 to 007f7f7f has its CatchHandler @ 007fa0e0 */
    uVar9 = FUN_007fef88(0,0,param_1,param_2);
    if ((uVar9 & 1) == 0) {
      *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) | 0x10;
joined_r0x007f9088:
      if (param_3 == param_2) {
        uVar29 = 3;
      }
      else {
        uVar12 = *(undefined8 *)(param_2 + 8);
        uVar11 = *(undefined8 *)(param_2 + 0xe);
        uVar10 = *(undefined8 *)(param_2 + 0xc);
        uVar36 = *(undefined8 *)(param_2 + 2);
        uVar35 = *(undefined8 *)param_2;
        uVar33 = *(undefined8 *)(param_2 + 6);
        uVar19 = *(undefined8 *)(param_2 + 4);
        uVar29 = 3;
        *(undefined8 *)(param_3 + 10) = *(undefined8 *)(param_2 + 10);
        *(undefined8 *)(param_3 + 8) = uVar12;
        *(undefined8 *)(param_3 + 0xe) = uVar11;
        *(undefined8 *)(param_3 + 0xc) = uVar10;
        *(undefined8 *)(param_3 + 2) = uVar36;
        *(undefined8 *)param_3 = uVar35;
        *(undefined8 *)(param_3 + 6) = uVar33;
        *(undefined8 *)(param_3 + 4) = uVar19;
      }
      goto LAB_007f9038;
    }
  }
  else {
    uVar9 = FUN_007fef88(0x3dcccccd,0x3e32b8c2,param_1,param_2);
    if ((uVar9 & 1) == 0) {
      if (*(double *)(param_1 + 0x68) <= *(double *)(param_1 + 0x418) - *(double *)(param_1 + 0x420)
         ) {
                    /* try { // try from 007f906c to 007f9077 has its CatchHandler @ 007fa0e0 */
        uVar9 = FUN_0080973c(param_1,param_2);
        if ((uVar9 & 1) == 0) {
          uVar29 = 0;
          *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) & 0xffffffef;
          goto LAB_007f9038;
        }
        *(undefined8 *)(param_1 + 0x420) = *(undefined8 *)(param_1 + 0x418);
      }
      goto joined_r0x007f9088;
    }
  }
  *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) & 0xffffffef;
                    /* try { // try from 007f7f90 to 007f7f97 has its CatchHandler @ 007fa090 */
  local_150 = (char *)FUN_0068b3fc(0x20);
  uVar11 = s_ANALYZE_KEYBOARD_MOTION_003b153b._0_8_;
  uVar10 = CONCAT17(s_ANALYZE_KEYBOARD_MOTION_003b153b[0xf],s_ANALYZE_KEYBOARD_MOTION_003b153b._8_7_
                   );
  uStack_158 = _UNK_00413c88;
  local_160 = _DAT_00413c80;
  *(ulong *)(local_150 + 0xf) =
       CONCAT71(s_ANALYZE_KEYBOARD_MOTION_003b153b._16_7_,s_ANALYZE_KEYBOARD_MOTION_003b153b[0xf]);
  *(undefined8 *)(local_150 + 8) = uVar10;
  *(undefined8 *)local_150 = uVar11;
  local_150[0x17] = '\0';
                    /* try { // try from 007f7fc4 to 007f7fdf has its CatchHandler @ 007fa0b8 */
  local_110 = FUN_00820d18();
  FUN_01911874(local_108,&local_160);
                    /* try { // try from 007f7fe4 to 007f7feb has its CatchHandler @ 007fa078 */
  FUN_0185a728(local_110,local_108);
  if ((local_160 & 1) != 0) {
    free(local_150);
  }
  lVar1 = param_1 + 0x918;
  if (*(long *)(param_1 + 0x918) == *(long *)(param_1 + 0x920)) {
LAB_007f8084:
    fVar32 = 1.2;
    fVar37 = *(float *)(param_1 + 0x2c);
    local_118 = 0x8000000080000000;
    pvStack_128 = (void *)0x0;
    local_130 = (void *)0x0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_148 = 0;
    local_150 = (char *)0x0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_2e0._4_4_ = 0;
    uStack_2d8._0_4_ = 0;
    uStack_2e0._0_4_ = 0;
    puStack_2f8 = (uint *)0x0;
    local_300 = (uint *)0x0;
    local_2e8 = 0;
    uStack_2e4 = 0;
    local_2f0 = (uint *)0x0;
    if (*(int *)(param_1 + 0x1a4) != 1) {
      fVar32 = 1.5;
    }
    local_120 = 0;
    local_170 = (void *)0x0;
    local_178 = (void *)0x0;
    local_168 = 0;
    local_188 = (void *)0x0;
    local_190 = (void *)0x0;
    local_180 = 0;
    local_1a0 = (void *)0x0;
    local_1a8 = (void *)0x0;
    local_198 = 0;
    local_1e0 = 0;
    local_1e8 = (uint *)0x0;
    local_1d8 = 0.0;
    local_1c0 = 0;
    local_1d0 = 0;
    local_1c8 = 0;
                    /* try { // try from 007f8110 to 007f8117 has its CatchHandler @ 007fa05c */
    local_1d0 = FUN_0068b3fc(0x30);
    lVar2 = local_1d0 + 0x30;
    local_1c8 = local_1d0;
    local_1c0 = lVar2;
    FUN_0185b8b4(local_1d0,&local_300,5);
                    /* try { // try from 007f8138 to 007f813f has its CatchHandler @ 007fa058 */
    local_1c8 = lVar2;
    FUN_0185bb80(&local_300);
    uStack_1b0 = 0xffefffffffffffff;
    local_1b8 = 0xffefffffffffffff;
                    /* try { // try from 007f8150 to 007f81af has its CatchHandler @ 007fa0f4 */
    uVar10 = FUN_007c4c04(param_4);
    uVar11 = FUN_00827ccc(param_4);
    uVar12 = FUN_00827cdc(param_4);
    lVar2 = param_1 + 0x148;
    uVar9 = (ulong)uVar40 << 0x20;
    FUN_00eac598(*(undefined4 *)(param_1 + 300),uVar10,uVar11,uVar12,param_2,lVar2,&local_178,
                 &local_190,&local_1a8,&local_160,uVar9,&local_1e8);
                    /* try { // try from 007f81b0 to 007f81cf has its CatchHandler @ 007fa054 */
    FUN_016e5b0c(&local_200,&local_1a8,&local_190,&local_178,0,0,0);
                    /* try { // try from 007f81d0 to 007f81db has its CatchHandler @ 007fa0a0 */
    uVar10 = FUN_00820d18();
    uVar13 = FUN_0185a7ec(uVar10,0x143);
    if ((uVar13 & 1) != 0) {
      puStack_2f8 = (uint *)0x0;
      local_300 = (uint *)0x0;
      local_2f0 = (uint *)((ulong)local_2f0 & 0xffffffff00000000);
      uStack_2d8._0_4_ = 0;
      uStack_2d8._4_4_ = 0;
      uStack_a0._4_4_ = 0.0;
      uStack_98._0_4_ = 0.0;
      uStack_a0._0_4_ = 0.0;
      fStack_a8 = 0.0;
      uStack_a4 = 0;
      local_b0 = 0.0;
      fStack_ac = 0.0;
      fStack_b8 = 0.0;
      uStack_b4 = 0;
      uStack_b2 = 0;
      local_c0 = 0.0;
      fStack_bc = 0.0;
      local_2e8 = 0;
      uStack_2e4 = 0;
      uStack_2e0._0_4_ = 0;
      uStack_2e0._4_4_ = 0;
                    /* try { // try from 007f820c to 007f8213 has its CatchHandler @ 007f9fb0 */
      lVar14 = FUN_0068b3fc(0x30);
      uStack_2e0._0_4_ = (undefined4)lVar14;
      uStack_2e0._4_4_ = (undefined4)((ulong)lVar14 >> 0x20);
      local_2e8 = (undefined4)uStack_2e0;
      uStack_2e4 = uStack_2e0._4_4_;
      uStack_2d8 = lVar14 + 0x30;
      FUN_0185b8b4(lVar14,&local_c0,5);
                    /* try { // try from 007f8234 to 007f823b has its CatchHandler @ 007f9fac */
      uStack_2e0 = lVar14 + 0x30;
      FUN_0185bb80(&local_c0);
      uVar10 = NEON_fmov(0x3f800000,4);
      local_b0 = (float)uVar10;
      fStack_ac = (float)((ulong)uVar10 >> 0x20);
      uStack_268 = 0x101010103000b;
      fStack_bc = (float)CONCAT31(fStack_bc._1_3_,0xff);
      pvStack_2c8 = (void *)0xffefffffffffffff;
      local_2d0 = (void *)0xffefffffffffffff;
      local_c0 = 0.0;
      local_260 = local_1d8;
      uStack_b4 = 0;
      fStack_b8 = 1.0;
      local_270 = local_1e8;
      fStack_a8 = 1.0;
                    /* try { // try from 007f8290 to 007f82ab has its CatchHandler @ 007f9fa8 */
      FUN_0179d4c0(&local_1e8,&local_270,&local_300,1,0,&local_c0);
      local_c0 = 0.0;
      fStack_bc = 0.0;
                    /* try { // try from 007f82c0 to 007f82d7 has its CatchHandler @ 007f9fa0 */
      FUN_01751b54(0x40a00000,&local_300,local_200,(long)local_1f8 - (long)local_200 >> 3,0,
                   &local_c0,0);
                    /* try { // try from 007f82d8 to 007f82e7 has its CatchHandler @ 007fa040 */
      uVar10 = FUN_00820d18();
      FUN_0185a90c(uVar10,0x143,&local_300);
      FUN_0185c458(&local_300);
    }
    local_210 = (undefined4 *)0x0;
    local_218 = (undefined4 *)0x0;
    local_208 = (undefined4 *)0x0;
    local_228 = (undefined8 *)0x0;
    local_230 = (undefined8 *)0x0;
    local_220 = (undefined8 *)0x0;
    fVar37 = fVar37 * fVar32;
    if (*(ulong *)(param_1 + 0x78) < (ulong)((long)local_1f8 - (long)local_200 >> 3)) {
      puStack_3c8 = (uint *)0x0;
      local_3d0 = (uint *)0x0;
      local_3c0 = (uint *)0x0;
      fVar32 = *(float *)(param_1 + 0x80);
      local_c0 = 0.0;
      fStack_bc = 0.0;
      puStack_2f8 = _UNK_004137b8;
      local_300 = _DAT_004137b0;
      local_2e8 = SUB84(_UNK_004137b8,0);
      uStack_2e4 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
      local_2f0 = _DAT_004137b0;
      uStack_2e0._0_4_ = 0x3f800000;
      if (fVar32 < 0.0) {
        fVar32 = *(float *)(param_1 + 0x1a8);
      }
                    /* try { // try from 007f8370 to 007f839f has its CatchHandler @ 007f9fa4 */
      FUN_016e280c(fVar32,0x3e32b8c2,param_1 + 0x270,param_1 + 0x2b8,&local_200,&local_3d0,&local_c0
                   ,&local_300,0,0,0);
      puVar25 = local_210;
      puVar31 = local_218;
      lVar14 = (long)puStack_3c8 - (long)local_3d0;
      uVar13 = lVar14 >> 3;
      if ((ulong)(((long)local_208 - (long)local_218 >> 2) * -0x5555555555555555) < uVar13) {
        if (lVar14 < 0) {
                    /* try { // try from 007f9f08 to 007f9f1f has its CatchHandler @ 007fa03c */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 007f83e4 to 007f846f has its CatchHandler @ 007fa03c */
        lVar15 = FUN_0068b3fc(uVar13 * 0xc);
        local_210 = (undefined4 *)(lVar15 + ((long)puVar25 - (long)puVar31));
        local_208 = (undefined4 *)(lVar15 + uVar13 * 0xc);
        local_218 = local_210;
        puVar23 = local_210;
        if ((long)puVar25 - (long)puVar31 != 0) {
          do {
            puVar26 = puVar25 + -3;
            local_218 = puVar23 + -3;
            *local_218 = *puVar26;
            puVar23[-2] = puVar25[-2];
            puVar23[-1] = puVar25[-1];
            puVar23 = local_218;
            puVar25 = puVar26;
          } while (puVar31 != puVar26);
        }
        if (puVar31 != (undefined4 *)0x0) {
          free(puVar31);
          lVar14 = (long)puStack_3c8 - (long)local_3d0;
          uVar13 = lVar14 >> 3;
        }
      }
      puVar27 = local_228;
      puVar21 = local_230;
      if ((ulong)((long)local_220 - (long)local_230 >> 3) < uVar13) {
        if (lVar14 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar14 = FUN_0068b3fc(lVar14);
        local_228 = (undefined8 *)(lVar14 + ((long)puVar27 - (long)puVar21));
        local_220 = (undefined8 *)(lVar14 + uVar13 * 8);
        local_230 = local_228;
        puVar24 = local_228;
        if ((long)puVar27 - (long)puVar21 != 0) {
          do {
            puVar28 = puVar27 + -1;
            local_230 = puVar24 + -1;
            *(undefined4 *)local_230 = *(undefined4 *)puVar28;
            *(undefined4 *)((long)puVar24 + -4) = *(undefined4 *)((long)puVar27 + -4);
            puVar24 = local_230;
            puVar27 = puVar28;
          } while (puVar21 != puVar28);
        }
        if (puVar21 != (undefined8 *)0x0) {
          free(puVar21);
        }
      }
                    /* try { // try from 007f84b8 to 007f84bf has its CatchHandler @ 007f9f9c */
      plVar16 = (long *)FUN_007c4c04(param_4);
                    /* try { // try from 007f84c4 to 007f8507 has its CatchHandler @ 007fa038 */
      ppuVar17 = (uint **)FUN_00827cdc(param_4);
      uVar13 = FUN_00784bdc(ppuVar17,&local_300);
      ppuVar3 = &local_300;
      if ((uVar13 & 1) == 0) {
        ppuVar3 = ppuVar17;
      }
      puVar34 = ppuVar3[1];
      fStack_288 = SUB84(ppuVar3[5],0);
      uStack_284 = (undefined4)((ulong)ppuVar3[5] >> 0x20);
      local_290 = SUB84(ppuVar3[4],0);
      fStack_28c = (float)((ulong)ppuVar3[4] >> 0x20);
      fStack_278 = SUB84(ppuVar3[7],0);
      uStack_274 = (undefined4)((ulong)ppuVar3[7] >> 0x20);
      uStack_280 = SUB84(ppuVar3[6],0);
      local_27c = (float)((ulong)ppuVar3[6] >> 0x20);
      fStack_2a8 = SUB84(puVar34,0);
      uStack_2a4 = (undefined2)((ulong)puVar34 >> 0x20);
      uStack_2a2 = (undefined2)((ulong)puVar34 >> 0x30);
      local_2b0 = SUB84(*ppuVar3,0);
      fStack_2ac = (float)((ulong)*ppuVar3 >> 0x20);
      local_298 = SUB84(ppuVar3[3],0);
      uStack_294 = (undefined4)((ulong)ppuVar3[3] >> 0x20);
      local_2a0 = SUB84(ppuVar3[2],0);
      fStack_29c = (float)((ulong)ppuVar3[2] >> 0x20);
      FUN_00782d74(&local_270,&local_2b0,param_2);
      puVar5 = puStack_3c8;
      fStack_b8 = (float)uStack_268;
      uStack_b4 = (undefined2)((ulong)uStack_268 >> 0x20);
      uStack_b2 = (undefined2)((ulong)uStack_268 >> 0x30);
      local_c0 = SUB84(local_270,0);
      fStack_bc = (float)((ulong)local_270 >> 0x20);
      fStack_a8 = (float)local_258;
      uStack_a4 = (undefined4)((ulong)local_258 >> 0x20);
      uStack_98._0_4_ = (float)lStack_248;
      uStack_98._4_4_ = (undefined4)((ulong)lStack_248 >> 0x20);
      uStack_a0._0_4_ = (float)local_250;
      uStack_a0._4_4_ = (float)((ulong)local_250 >> 0x20);
      fStack_88 = (float)uStack_238;
      uStack_84 = (undefined4)((ulong)uStack_238 >> 0x20);
      local_90 = (undefined4)local_240;
      fStack_8c = (float)((ulong)local_240 >> 0x20);
      fStack_bc = -fStack_bc;
      fStack_b8 = -fStack_b8;
      fStack_ac = -fStack_25c;
      fStack_a8 = -fStack_a8;
      uStack_a0._4_4_ = -uStack_a0._4_4_;
      uStack_98._0_4_ = -(float)uStack_98;
      fStack_8c = -fStack_8c;
      fStack_88 = -fStack_88;
      local_b0 = local_260;
      for (puVar34 = local_3d0; puVar34 != puVar5; puVar34 = puVar34 + 2) {
        uVar40 = *puVar34;
        lVar14 = *(long *)(param_1 + 0x2a0);
        puVar31 = (undefined4 *)(lVar14 + (ulong)uVar40 * 0xc);
                    /* try { // try from 007f859c to 007f85af has its CatchHandler @ 007fa1ac */
        (**(code **)(*plVar16 + 0xc0))(&local_300,plVar16,&local_c0,puVar31);
        lVar15 = *(long *)((long)local_200 + (ulong)puVar34[1] * 8);
                    /* try { // try from 007f85c0 to 007f85cb has its CatchHandler @ 007fa1b0 */
        FUN_00806524(&local_270,*(undefined4 *)(lVar15 + 0xc),*(undefined4 *)(lVar15 + 0x10),
                     &local_160);
        fVar32 = (float)*(undefined8 *)(lVar15 + 0xc) + SUB84(local_270,0);
        fVar39 = (float)((ulong)*(undefined8 *)(lVar15 + 0xc) >> 0x20) +
                 (float)((ulong)local_270 >> 0x20);
        uVar10 = CONCAT44(fVar39,fVar32);
        fVar32 = SUB84(local_300,0) - fVar32;
        fVar39 = (float)((ulong)local_300 >> 0x20) - fVar39;
        if (fVar32 * fVar32 + fVar39 * fVar39 <= fVar37 * fVar37) {
          if (local_210 == local_208) {
                    /* try { // try from 007f862c to 007f868b has its CatchHandler @ 007fa0dc */
            FUN_0082332c(&local_218,puVar31);
          }
          else {
            lVar14 = lVar14 + (ulong)uVar40 * 0xc;
            *local_210 = *puVar31;
            local_210[1] = *(undefined4 *)(lVar14 + 4);
            local_210[2] = *(undefined4 *)(lVar14 + 8);
            local_210 = local_210 + 3;
          }
          puVar21 = local_228;
          puVar27 = local_230;
          if (local_228 == local_220) {
            uVar30 = (long)local_228 - (long)local_230 >> 3;
            uVar13 = uVar30 + 1;
            if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 007f9ee0 to 007f9ee7 has its CatchHandler @ 007fa0d8 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(&local_230);
            }
            uVar22 = (long)local_228 - (long)local_230 >> 2;
            if (uVar13 <= uVar22) {
              uVar13 = uVar22;
            }
            if (0xffffffffffffffe < uVar30) {
              uVar13 = 0x1fffffffffffffff;
            }
            if (uVar13 == 0) {
              lVar14 = 0;
            }
            else {
              if (uVar13 >> 0x3d != 0) {
                    /* try { // try from 007f9ef0 to 007f9efb has its CatchHandler @ 007fa0d8 */
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar14 = FUN_0068b3fc(uVar13 << 3);
            }
            puVar24 = (undefined8 *)(lVar14 + uVar30 * 8);
            local_228 = puVar24 + 1;
            *puVar24 = uVar10;
            puVar28 = puVar21;
            while (puVar21 != puVar27) {
              *(undefined4 *)(puVar24 + -1) = *(undefined4 *)(puVar21 + -1);
              *(undefined4 *)((long)puVar24 + -4) = *(undefined4 *)((long)puVar21 + -4);
              puVar24 = puVar24 + -1;
              puVar21 = puVar21 + -1;
              puVar28 = local_230;
            }
            local_220 = (undefined8 *)(lVar14 + uVar13 * 8);
            local_230 = puVar24;
            if (puVar28 != (undefined8 *)0x0) {
              free(puVar28);
            }
          }
          else {
            *local_228 = uVar10;
            local_228 = local_228 + 1;
          }
        }
      }
      uVar13 = (ulong)(((long)local_1f8 - (long)local_200 >> 3) * 0x3c) / 100;
      if (uVar13 < 0x10) {
        uVar13 = 0xf;
      }
      if ((ulong)(((long)local_210 - (long)local_218 >> 2) * -0x5555555555555555) < uVar13) {
        if (local_3d0 != (uint *)0x0) {
          puStack_3c8 = local_3d0;
          free(local_3d0);
        }
        goto LAB_007f8794;
      }
      if (*(long *)(param_1 + 0x918) != *(long *)(param_1 + 0x920)) {
                    /* try { // try from 007f90a8 to 007f9253 has its CatchHandler @ 007fa074 */
        uVar10 = FUN_007c4c04(param_4);
        uVar11 = FUN_00827ccc(param_4);
        uVar12 = FUN_00827cdc(param_4);
        uVar9 = FUN_00e932e0(lVar1,uVar10,uVar11,uVar12,param_2,&local_200,lVar2,&local_3d0);
        if ((uVar9 & 1) != 0) {
          *(int *)(param_1 + 0x730) = *(int *)(param_1 + 0x730) + 1;
        }
      }
      if (param_3 != param_2) {
        uVar12 = *(undefined8 *)(param_2 + 8);
        uVar11 = *(undefined8 *)(param_2 + 0xe);
        uVar10 = *(undefined8 *)(param_2 + 0xc);
        uVar36 = *(undefined8 *)(param_2 + 2);
        uVar35 = *(undefined8 *)param_2;
        uVar33 = *(undefined8 *)(param_2 + 6);
        uVar19 = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)(param_3 + 10) = *(undefined8 *)(param_2 + 10);
        *(undefined8 *)(param_3 + 8) = uVar12;
        *(undefined8 *)(param_3 + 0xe) = uVar11;
        *(undefined8 *)(param_3 + 0xc) = uVar10;
        *(undefined8 *)(param_3 + 2) = uVar36;
        *(undefined8 *)param_3 = uVar35;
        *(undefined8 *)(param_3 + 6) = uVar33;
        *(undefined8 *)(param_3 + 4) = uVar19;
      }
      uVar9 = (ulong)((*(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3) * 0x32) / 100;
      if (uVar9 < 0x33) {
        uVar9 = 0x32;
      }
      if (uVar9 <= (ulong)(((long)local_210 - (long)local_218 >> 2) * -0x5555555555555555)) {
        puVar21 = (undefined8 *)FUN_00827cec(param_4);
        pvVar20 = (void *)*puVar21;
        if (pvVar20 != (void *)0x0) {
          puVar21[1] = pvVar20;
          free(pvVar20);
          *puVar21 = 0;
          puVar21[1] = 0;
          puVar21[2] = 0;
        }
        *puVar21 = local_218;
        puVar21[1] = local_210;
        puVar21[2] = local_208;
        local_210 = (undefined4 *)0x0;
        local_218 = (undefined4 *)0x0;
        local_208 = (undefined4 *)0x0;
        plVar16 = (long *)FUN_00827cf4(param_4);
        pvVar20 = (void *)*plVar16;
        if (pvVar20 != (void *)0x0) {
          plVar16[1] = (long)pvVar20;
          free(pvVar20);
          *plVar16 = 0;
          plVar16[1] = 0;
          plVar16[2] = 0;
        }
        *plVar16 = (long)local_230;
        plVar16[1] = (long)local_228;
        plVar16[2] = (long)local_220;
        local_228 = (undefined8 *)0x0;
        local_230 = (undefined8 *)0x0;
        local_220 = (undefined8 *)0x0;
      }
      if (*(long *)(param_1 + 0x918) == *(long *)(param_1 + 0x920)) {
        uVar10 = FUN_007c4c04(param_4);
        uVar11 = FUN_00827ccc(param_4);
        uVar12 = FUN_00827cdc(param_4);
        FUN_00e923dc(lVar1,uVar10,uVar11,uVar12,param_2,&local_200,lVar2);
      }
      if (local_3d0 != (uint *)0x0) {
        puStack_3c8 = local_3d0;
        free(local_3d0);
      }
      uVar29 = 2;
    }
    else {
LAB_007f8794:
      local_2c0 = 0;
      local_310 = (void *)0x0;
      local_318 = (void *)0x0;
      local_308 = 0;
      local_328 = (void *)0x0;
      local_330 = (void *)0x0;
      local_320 = 0;
      local_340 = (void *)0x0;
      local_348 = (void *)0x0;
      local_338 = 0;
      uStack_268 = 0;
      local_270 = (uint *)0x0;
      local_260 = 0.0;
      lStack_248 = 0;
      uStack_2d8._0_4_ = 0;
      uStack_2d8._4_4_ = 0;
      uStack_2e0._0_4_ = 0;
      uStack_2e0._4_4_ = 0;
      pvStack_2c8 = (void *)0x0;
      local_2d0 = (void *)0x0;
      puStack_2f8 = (uint *)0x0;
      local_300 = (uint *)0x0;
      local_2e8 = 0;
      uStack_2e4 = 0;
      local_2f0 = (uint *)0x0;
      uStack_a0._4_4_ = 0.0;
      uStack_98._0_4_ = 0.0;
      uStack_a0._0_4_ = 0.0;
      fStack_a8 = 0.0;
      uStack_a4 = 0;
      local_b0 = 0.0;
      fStack_ac = 0.0;
      fStack_b8 = 0.0;
      uStack_b4 = 0;
      uStack_b2 = 0;
      local_c0 = 0.0;
      fStack_bc = 0.0;
      local_258 = 0;
      local_250 = 0;
                    /* try { // try from 007f87ec to 007f87f3 has its CatchHandler @ 007f9fec */
      local_258 = FUN_0068b3fc(0x30);
      lVar14 = local_258 + 0x30;
      local_250 = local_258;
      lStack_248 = lVar14;
      FUN_0185b8b4(local_258,&local_c0,5);
                    /* try { // try from 007f8814 to 007f881b has its CatchHandler @ 007f9fe8 */
      local_250 = lVar14;
      FUN_0185bb80(&local_c0);
      uStack_238 = 0xffefffffffffffff;
      local_240 = 0xffefffffffffffff;
                    /* try { // try from 007f8828 to 007f8883 has its CatchHandler @ 007fa0cc */
      uVar10 = FUN_007c4c04(param_5);
      uVar11 = FUN_00827ccc(param_5);
      uVar12 = FUN_00827cdc(param_5);
      FUN_00eac598(*(undefined4 *)(param_1 + 300),uVar10,uVar11,uVar12,param_2,lVar2,&local_318,
                   &local_330,&local_348,&local_300,uVar9 & 0xffffffff00000000,&local_270);
                    /* try { // try from 007f8884 to 007f88a3 has its CatchHandler @ 007f9fe4 */
      FUN_016e5b0c(&local_360,&local_348,&local_330,&local_318,0,0,0);
                    /* try { // try from 007f88a4 to 007f88af has its CatchHandler @ 007fa094 */
      uVar10 = FUN_00820d18();
      uVar9 = FUN_0185a7ec(uVar10,0x143);
      lVar14 = CONCAT44(uStack_a0._4_4_,(float)uStack_a0);
      if ((uVar9 & 1) != 0) {
        fStack_b8 = 0.0;
        uStack_b4 = 0;
        uStack_b2 = 0;
        local_c0 = 0.0;
        fStack_bc = 0.0;
        local_b0 = 0.0;
        uStack_98._0_4_ = 0.0;
        uStack_98._4_4_ = 0;
        fStack_28c = 0.0;
        fStack_288 = 0.0;
        local_290 = 0;
        fStack_2a8 = 0.0;
        uStack_2a4 = 0;
        uStack_2a2 = 0;
        local_2b0 = 0.0;
        fStack_2ac = 0.0;
        local_298 = 0.0;
        uStack_294 = 0;
        local_2a0 = 0.0;
        fStack_29c = 0.0;
        fStack_a8 = 0.0;
        uStack_a4 = 0;
        uStack_a0._0_4_ = 0.0;
        uStack_a0._4_4_ = 0.0;
                    /* try { // try from 007f88d8 to 007f88df has its CatchHandler @ 007f9f80 */
        lVar14 = FUN_0068b3fc(0x30);
        uStack_a0._0_4_ = (float)lVar14;
        uStack_a0._4_4_ = (float)((ulong)lVar14 >> 0x20);
        fStack_a8 = (float)uStack_a0;
        uStack_a4 = uStack_a0._4_4_;
        uStack_98 = lVar14 + 0x30;
        FUN_0185b8b4(lVar14,&local_2b0,5);
                    /* try { // try from 007f8900 to 007f8907 has its CatchHandler @ 007f9f7c */
        uStack_a0 = lVar14 + 0x30;
        FUN_0185bb80(&local_2b0);
        uVar10 = NEON_fmov(0x3f800000,4);
        local_2a0 = (float)uVar10;
        fStack_29c = (float)((ulong)uVar10 >> 0x20);
        puStack_3c8 = (uint *)0x101010103000b;
        fStack_2ac = (float)CONCAT31(fStack_2ac._1_3_,0xff);
        fStack_88 = -NAN;
        uStack_84 = 0xffefffff;
        local_90 = 0xffffffff;
        fStack_8c = -NAN;
        local_2b0 = 0.0;
        local_3c0 = (uint *)CONCAT44(local_3c0._4_4_,local_260);
        uStack_2a4 = 0;
        fStack_2a8 = 1.0;
        local_3d0 = local_270;
        local_298 = 1.0;
                    /* try { // try from 007f895c to 007f8977 has its CatchHandler @ 007f9f78 */
        FUN_0179d4c0(&local_270,&local_3d0,&local_c0,1,0,&local_2b0);
        local_2b0 = 0.0;
        fStack_2ac = 0.0;
                    /* try { // try from 007f898c to 007f89a3 has its CatchHandler @ 007f9f74 */
        FUN_01751b54(0x40a00000,&local_c0,local_360,(long)local_358 - (long)local_360 >> 3,0,
                     &local_2b0,0);
                    /* try { // try from 007f89a4 to 007f89b3 has its CatchHandler @ 007f9fd0 */
        uVar10 = FUN_00820d18();
        FUN_0185a90c(uVar10,0x143,&local_c0);
        FUN_0185c458(&local_c0);
        lVar14 = uStack_a0;
      }
      uStack_a0._4_4_ = (float)((ulong)lVar14 >> 0x20);
      local_370 = (undefined4 *)0x0;
      local_378 = (undefined4 *)0x0;
      local_368 = (undefined4 *)0x0;
      local_388 = (undefined8 *)0x0;
      local_390 = (undefined8 *)0x0;
      local_380 = (undefined8 *)0x0;
      uVar9 = *(ulong *)(param_1 + 0x78);
      if (uVar9 < (ulong)((long)local_358 - (long)local_360 >> 3)) {
        local_4c0 = (uint *)0x0;
        local_4b8 = (uint *)0x0;
        local_4b0 = 0;
        fVar32 = *(float *)(param_1 + 0x80);
        local_2b0 = 0.0;
        fStack_2ac = 0.0;
        fStack_b8 = SUB84(_UNK_004137b8,0);
        uStack_b4 = (undefined2)((ulong)_UNK_004137b8 >> 0x20);
        uStack_b2 = (undefined2)((ulong)_UNK_004137b8 >> 0x30);
        local_c0 = SUB84(_DAT_004137b0,0);
        fStack_bc = (float)((ulong)_DAT_004137b0 >> 0x20);
        uStack_a4 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
        uStack_a0._0_4_ = 1.0;
        if (fVar32 < 0.0) {
          fVar32 = *(float *)(param_1 + 0x1a8);
        }
                    /* try { // try from 007f8a28 to 007f8a57 has its CatchHandler @ 007f9f70 */
        local_b0 = local_c0;
        fStack_ac = fStack_bc;
        fStack_a8 = fStack_b8;
        FUN_016e280c(fVar32,0x3e32b8c2,param_1 + 0x270,param_1 + 0x2b8,&local_360,&local_4c0,
                     &local_2b0,&local_c0,0,0,0);
        puVar25 = local_370;
        puVar31 = local_378;
        lVar14 = (long)local_4b8 - (long)local_4c0;
        uVar9 = lVar14 >> 3;
        if ((ulong)(((long)local_368 - (long)local_378 >> 2) * -0x5555555555555555) < uVar9) {
          if (lVar14 < 0) {
                    /* try { // try from 007f9f20 to 007f9f37 has its CatchHandler @ 007f9fcc */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 007f8a98 to 007f8b23 has its CatchHandler @ 007f9fcc */
          lVar15 = FUN_0068b3fc(uVar9 * 0xc);
          local_370 = (undefined4 *)(lVar15 + ((long)puVar25 - (long)puVar31));
          local_368 = (undefined4 *)(lVar15 + uVar9 * 0xc);
          local_378 = local_370;
          puVar23 = local_370;
          if ((long)puVar25 - (long)puVar31 != 0) {
            do {
              puVar26 = puVar25 + -3;
              local_378 = puVar23 + -3;
              *local_378 = *puVar26;
              puVar23[-2] = puVar25[-2];
              puVar23[-1] = puVar25[-1];
              puVar23 = local_378;
              puVar25 = puVar26;
            } while (puVar31 != puVar26);
          }
          if (puVar31 != (undefined4 *)0x0) {
            free(puVar31);
            lVar14 = (long)local_4b8 - (long)local_4c0;
            uVar9 = lVar14 >> 3;
          }
        }
        puVar27 = local_388;
        puVar21 = local_390;
        if ((ulong)((long)local_380 - (long)local_390 >> 3) < uVar9) {
          if (lVar14 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar14 = FUN_0068b3fc(lVar14);
          local_388 = (undefined8 *)(lVar14 + ((long)puVar27 - (long)puVar21));
          local_380 = (undefined8 *)(lVar14 + uVar9 * 8);
          local_390 = local_388;
          puVar24 = local_388;
          if ((long)puVar27 - (long)puVar21 != 0) {
            do {
              puVar28 = puVar27 + -1;
              local_390 = puVar24 + -1;
              *(undefined4 *)local_390 = *(undefined4 *)puVar28;
              *(undefined4 *)((long)puVar24 + -4) = *(undefined4 *)((long)puVar27 + -4);
              puVar24 = local_390;
              puVar27 = puVar28;
            } while (puVar21 != puVar28);
          }
          if (puVar21 != (undefined8 *)0x0) {
            free(puVar21);
          }
        }
                    /* try { // try from 007f8b70 to 007f8b77 has its CatchHandler @ 007f9f6c */
        plVar16 = (long *)FUN_007c4c04(param_5);
                    /* try { // try from 007f8b7c to 007f8bbf has its CatchHandler @ 007f9fc8 */
        pfVar18 = (float *)FUN_00827cdc(param_5);
        uVar9 = FUN_00784bdc(pfVar18,&local_c0);
        pfVar4 = &local_c0;
        if ((uVar9 & 1) == 0) {
          pfVar4 = pfVar18;
        }
        uStack_3e8 = *(undefined8 *)(pfVar4 + 10);
        local_3f0 = *(undefined8 *)(pfVar4 + 8);
        uStack_3d8 = *(undefined8 *)(pfVar4 + 0xe);
        uStack_3e0 = *(undefined8 *)(pfVar4 + 0xc);
        uStack_408 = *(undefined8 *)(pfVar4 + 2);
        local_410 = *(undefined8 *)pfVar4;
        uStack_3f8 = *(undefined8 *)(pfVar4 + 6);
        local_400 = *(undefined8 *)(pfVar4 + 4);
        FUN_00782d74(&local_3d0,&local_410,param_2);
        puVar5 = local_4b8;
        fStack_2a8 = SUB84(puStack_3c8,0);
        uStack_2a4 = (undefined2)((ulong)puStack_3c8 >> 0x20);
        uStack_2a2 = (undefined2)((ulong)puStack_3c8 >> 0x30);
        local_2b0 = SUB84(local_3d0,0);
        fStack_2ac = (float)((ulong)local_3d0 >> 0x20);
        local_298 = SUB84(puStack_3b8,0);
        uStack_294 = (undefined4)((ulong)puStack_3b8 >> 0x20);
        local_2a0 = SUB84(local_3c0,0);
        fStack_29c = (float)((ulong)local_3c0 >> 0x20);
        fStack_288 = (float)uStack_3a8;
        uStack_284 = (undefined4)((ulong)uStack_3a8 >> 0x20);
        fStack_278 = (float)uStack_398;
        uStack_274 = (undefined4)((ulong)uStack_398 >> 0x20);
        uStack_280 = (undefined4)uStack_3a0;
        local_27c = (float)((ulong)uStack_3a0 >> 0x20);
        fStack_2ac = -fStack_2ac;
        fStack_2a8 = -fStack_2a8;
        fStack_29c = -fStack_29c;
        local_298 = -local_298;
        fStack_28c = -fStack_3ac;
        fStack_288 = -fStack_288;
        local_27c = -local_27c;
        fStack_278 = -fStack_278;
        local_290 = local_3b0;
        for (puVar34 = local_4c0; puVar34 != puVar5; puVar34 = puVar34 + 2) {
          uVar40 = *puVar34;
          lVar14 = *(long *)(param_1 + 0x2a0);
          puVar31 = (undefined4 *)(lVar14 + (ulong)uVar40 * 0xc);
                    /* try { // try from 007f8c44 to 007f8c57 has its CatchHandler @ 007fa100 */
          (**(code **)(*plVar16 + 0xc0))(&local_c0,plVar16,&local_2b0,puVar31);
          lVar15 = *(long *)((long)local_360 + (ulong)puVar34[1] * 8);
                    /* try { // try from 007f8c68 to 007f8c73 has its CatchHandler @ 007fa104 */
          FUN_00806524(&local_3d0,*(undefined4 *)(lVar15 + 0xc),*(undefined4 *)(lVar15 + 0x10),
                       &local_300);
          fVar32 = (float)*(undefined8 *)(lVar15 + 0xc) + SUB84(local_3d0,0);
          fVar39 = (float)((ulong)*(undefined8 *)(lVar15 + 0xc) >> 0x20) +
                   (float)((ulong)local_3d0 >> 0x20);
          uVar10 = CONCAT44(fVar39,fVar32);
          fVar32 = local_c0 - fVar32;
          fVar39 = fStack_bc - fVar39;
          if (fVar32 * fVar32 + fVar39 * fVar39 <= fVar37 * fVar37) {
            if (local_370 == local_368) {
                    /* try { // try from 007f8cd4 to 007f8d33 has its CatchHandler @ 007fa0b0 */
              FUN_0082332c(&local_378,puVar31);
            }
            else {
              lVar14 = lVar14 + (ulong)uVar40 * 0xc;
              *local_370 = *puVar31;
              local_370[1] = *(undefined4 *)(lVar14 + 4);
              local_370[2] = *(undefined4 *)(lVar14 + 8);
              local_370 = local_370 + 3;
            }
            puVar21 = local_388;
            puVar27 = local_390;
            if (local_388 == local_380) {
              uVar13 = (long)local_388 - (long)local_390 >> 3;
              uVar9 = uVar13 + 1;
              if (uVar9 >> 0x3d != 0) {
                    /* try { // try from 007f9ee8 to 007f9eef has its CatchHandler @ 007fa0ac */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(&local_390);
              }
              uVar30 = (long)local_388 - (long)local_390 >> 2;
              if (uVar9 <= uVar30) {
                uVar9 = uVar30;
              }
              if (0xffffffffffffffe < uVar13) {
                uVar9 = 0x1fffffffffffffff;
              }
              if (uVar9 == 0) {
                lVar14 = 0;
              }
              else {
                if (uVar9 >> 0x3d != 0) {
                    /* try { // try from 007f9efc to 007f9f07 has its CatchHandler @ 007fa0ac */
                    /* WARNING: Subroutine does not return */
                  FUN_0068f970(
                              "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                              );
                }
                lVar14 = FUN_0068b3fc(uVar9 << 3);
              }
              puVar24 = (undefined8 *)(lVar14 + uVar13 * 8);
              local_388 = puVar24 + 1;
              *puVar24 = uVar10;
              puVar28 = puVar21;
              while (puVar21 != puVar27) {
                *(undefined4 *)(puVar24 + -1) = *(undefined4 *)(puVar21 + -1);
                *(undefined4 *)((long)puVar24 + -4) = *(undefined4 *)((long)puVar21 + -4);
                puVar24 = puVar24 + -1;
                puVar21 = puVar21 + -1;
                puVar28 = local_390;
              }
              local_380 = (undefined8 *)(lVar14 + uVar9 * 8);
              local_390 = puVar24;
              if (puVar28 != (undefined8 *)0x0) {
                free(puVar28);
              }
            }
            else {
              *local_388 = uVar10;
              local_388 = local_388 + 1;
            }
          }
        }
        uVar9 = (ulong)(((long)local_358 - (long)local_360 >> 3) * 0x3c) / 100;
        if (uVar9 < 0x10) {
          uVar9 = 0xf;
        }
        uVar13 = ((long)local_370 - (long)local_378 >> 2) * -0x5555555555555555;
        if (uVar13 < uVar9) {
          if (local_4c0 != (uint *)0x0) {
            local_4b8 = local_4c0;
            free(local_4c0);
          }
          lVar14 = CONCAT44(uStack_a0._4_4_,(float)uStack_a0);
          uVar9 = *(ulong *)(param_1 + 0x78);
          goto LAB_007f8e14;
        }
        if (param_3 != param_2) {
          uVar12 = *(undefined8 *)(param_2 + 8);
          uVar11 = *(undefined8 *)(param_2 + 0xe);
          uVar10 = *(undefined8 *)(param_2 + 0xc);
          uVar36 = *(undefined8 *)(param_2 + 2);
          uVar35 = *(undefined8 *)param_2;
          uVar33 = *(undefined8 *)(param_2 + 6);
          uVar19 = *(undefined8 *)(param_2 + 4);
          *(undefined8 *)(param_3 + 10) = *(undefined8 *)(param_2 + 10);
          *(undefined8 *)(param_3 + 8) = uVar12;
          *(undefined8 *)(param_3 + 0xe) = uVar11;
          *(undefined8 *)(param_3 + 0xc) = uVar10;
          *(undefined8 *)(param_3 + 2) = uVar36;
          *(undefined8 *)param_3 = uVar35;
          *(undefined8 *)(param_3 + 6) = uVar33;
          *(undefined8 *)(param_3 + 4) = uVar19;
        }
        uVar9 = (ulong)((*(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3) * 0x32) / 100
        ;
        if (uVar9 < 0x33) {
          uVar9 = 0x32;
        }
        if (uVar9 <= uVar13) {
                    /* try { // try from 007f9808 to 007f9947 has its CatchHandler @ 007f9f64 */
          plVar16 = (long *)FUN_00827cec(param_5);
          pvVar20 = (void *)*plVar16;
          if (pvVar20 != (void *)0x0) {
            plVar16[1] = (long)pvVar20;
            free(pvVar20);
            *plVar16 = 0;
            plVar16[1] = 0;
            plVar16[2] = 0;
          }
          *plVar16 = (long)local_378;
          plVar16[1] = (long)local_370;
          plVar16[2] = (long)local_368;
          local_370 = (undefined4 *)0x0;
          local_378 = (undefined4 *)0x0;
          local_368 = (undefined4 *)0x0;
          plVar16 = (long *)FUN_00827cf4(param_5);
          pvVar20 = (void *)*plVar16;
          if (pvVar20 != (void *)0x0) {
            plVar16[1] = (long)pvVar20;
            free(pvVar20);
            *plVar16 = 0;
            plVar16[1] = 0;
            plVar16[2] = 0;
          }
          *plVar16 = (long)local_390;
          plVar16[1] = (long)local_388;
          plVar16[2] = (long)local_380;
          local_388 = (undefined8 *)0x0;
          local_390 = (undefined8 *)0x0;
          local_380 = (undefined8 *)0x0;
          uVar9 = (ulong)((*(long *)(param_1 + 0x278) - *(long *)(param_1 + 0x270) >> 3) * 0x23) /
                  100;
          if (uVar9 < 0x24) {
            uVar9 = 0x23;
          }
          if (uVar9 <= (ulong)(((long)local_370 - (long)local_378 >> 2) * -0x5555555555555555)) {
            plVar16 = (long *)FUN_00827cec(param_4);
            pvVar20 = (void *)*plVar16;
            if (pvVar20 != (void *)0x0) {
              plVar16[1] = (long)pvVar20;
              free(pvVar20);
              *plVar16 = 0;
              plVar16[1] = 0;
              plVar16[2] = 0;
            }
            *plVar16 = (long)local_218;
            plVar16[1] = (long)local_210;
            plVar16[2] = (long)local_208;
            local_210 = (undefined4 *)0x0;
            local_218 = (undefined4 *)0x0;
            local_208 = (undefined4 *)0x0;
            plVar16 = (long *)FUN_00827cf4(param_4);
            pvVar20 = (void *)*plVar16;
            if (pvVar20 != (void *)0x0) {
              plVar16[1] = (long)pvVar20;
              free(pvVar20);
              *plVar16 = 0;
              plVar16[1] = 0;
              plVar16[2] = 0;
            }
            *plVar16 = (long)local_230;
            plVar16[1] = (long)local_228;
            plVar16[2] = (long)local_220;
            local_228 = (undefined8 *)0x0;
            local_230 = (undefined8 *)0x0;
            local_220 = (undefined8 *)0x0;
          }
        }
        if (local_4c0 != (uint *)0x0) {
          local_4b8 = local_4c0;
          free(local_4c0);
        }
        uVar29 = 2;
        uStack_a0 = CONCAT44(uStack_a0._4_4_,(float)uStack_a0);
      }
      else {
LAB_007f8e14:
        puVar5 = _UNK_004137b8;
        puVar34 = _DAT_004137b0;
        uStack_a0._4_4_ = (float)((ulong)lVar14 >> 0x20);
        if (((ulong)((long)local_1f8 - (long)local_200 >> 3) < uVar9) &&
           ((ulong)((long)local_358 - (long)local_360 >> 3) < uVar9)) {
          uVar29 = 0;
          uStack_a0 = lVar14;
        }
        else {
          local_418 = 0;
          local_430 = 0;
          pvStack_420 = (void *)0x0;
          local_428 = (void *)0x0;
          pvStack_438 = (void *)0x0;
          local_440 = (void *)0x0;
          uStack_a0._0_4_ = 1.0;
          fStack_b8 = SUB84(_UNK_004137b8,0);
          fVar6 = fStack_b8;
          uStack_b4 = (undefined2)((ulong)_UNK_004137b8 >> 0x20);
          uVar7 = uStack_b4;
          uStack_b2 = (undefined2)((ulong)_UNK_004137b8 >> 0x30);
          uVar8 = uStack_b2;
          local_c0 = SUB84(_DAT_004137b0,0);
          fVar32 = local_c0;
          fStack_bc = (float)((ulong)_DAT_004137b0 >> 0x20);
          fVar39 = fStack_bc;
          uStack_a4 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
          uVar29 = uStack_a4;
          local_290 = 0x3f800000;
                    /* try { // try from 007f8e88 to 007f8ecb has its CatchHandler @ 007f9f98 */
          local_2b0 = local_c0;
          fStack_2ac = fStack_bc;
          fStack_2a8 = fStack_b8;
          uStack_2a4 = uStack_b4;
          uStack_2a2 = uStack_b2;
          local_2a0 = local_c0;
          fStack_29c = fStack_bc;
          local_298 = fStack_b8;
          uStack_294 = uStack_a4;
          local_b0 = local_c0;
          fStack_ac = fStack_bc;
          fStack_a8 = fStack_b8;
          FUN_00eeaa94(0x3eb2b8c2,lVar2,&local_200,&local_360,&local_428,&local_440,&local_448,
                       &local_118,&local_118,&local_c0,&local_2b0,0,0,0,0,0);
          if ((ulong)(((long)pvStack_438 - (long)local_440 >> 3) +
                     ((long)pvStack_420 - (long)local_428 >> 3)) <
              (ulong)(*(long *)(param_1 + 0x78) << 1)) {
joined_r0x007f8ef4:
            uVar29 = 0;
          }
          else {
            fVar38 = *(float *)(param_1 + 0x2c);
            local_210 = local_218;
            local_370 = local_378;
            local_228 = local_230;
            local_388 = local_390;
            local_44c[0] = 0;
            local_450[0] = 0;
            fStack_288 = 0.0;
            uStack_284 = 0;
            local_290 = 0;
            fStack_28c = 0.0;
            fStack_278 = 0.0;
            uStack_274 = 0;
            uStack_280 = 0;
            local_27c = 0.0;
            fStack_2a8 = 0.0;
            uStack_2a4 = 0;
            uStack_2a2 = 0;
            local_2b0 = 0.0;
            fStack_2ac = 0.0;
            local_298 = 0.0;
            uStack_294 = 0;
            local_2a0 = 0.0;
            fStack_29c = 0.0;
            local_454 = 0xbf800000;
            local_458 = 0xbf800000;
                    /* try { // try from 007f92b8 to 007f92e7 has its CatchHandler @ 007fa004 */
            uVar10 = FUN_007c4c04(param_4);
            uVar11 = FUN_007c4c04(param_5);
            uVar12 = FUN_00827cdc(param_4);
            uVar19 = FUN_00827cdc(param_5);
            fVar38 = fVar38 * 2.5;
            lVar14 = param_1 + 0x168;
            puStack_3c8 = puVar5;
            local_3d0 = puVar34;
            puStack_3b8 = puVar5;
            local_3c0 = puVar34;
            local_410 = 0;
            uStack_408 = 0;
            local_400 = 0;
            local_4c0 = (uint *)0x0;
            local_4b8 = (uint *)0x0;
            uStack_a0._0_4_ = 1.0;
            local_3b0 = 0x3f800000;
            local_4b0 = 0;
                    /* try { // try from 007f9334 to 007f93ab has its CatchHandler @ 007f9f60 */
            local_c0 = fVar32;
            fStack_bc = fVar39;
            fStack_b8 = fVar6;
            uStack_b4 = uVar7;
            uStack_b2 = uVar8;
            local_b0 = fVar32;
            fStack_ac = fVar39;
            fStack_a8 = fVar6;
            uStack_a4 = uVar29;
            uVar9 = FUN_00807e74(fVar38,uVar10,uVar11,uVar12,uVar19,&local_428,&local_440,
                                 *(undefined8 *)(param_1 + 0x2a0),local_200,local_360,&local_160,
                                 &local_300,&local_c0,&local_3d0,&local_410,&local_4c0,lVar14,
                                 param_1 + 0x860,&local_2b0,&local_218,&local_378,&local_230,
                                 &local_390,local_44c,local_450,&local_454);
            if ((uVar9 & 1) == 0) goto joined_r0x007f8ef4;
            if ((*(ulong *)(param_1 + 0x78) <
                 (ulong)(((long)local_210 - (long)local_218 >> 2) * 0x5555555555555555 +
                        ((long)local_1f8 - (long)local_200 >> 3))) ||
               (*(ulong *)(param_1 + 0x78) <
                (ulong)(((long)local_370 - (long)local_378 >> 2) * 0x5555555555555555 +
                       ((long)local_358 - (long)local_360 >> 3)))) {
              local_460 = 0;
              uStack_478 = 0;
              local_480 = 0;
              uStack_468 = 0;
              uStack_470 = 0;
                    /* try { // try from 007f99c8 to 007f99cf has its CatchHandler @ 007f9f40 */
              uVar10 = FUN_007c4c04(param_4);
              uVar9 = FUN_00784bdc(param_2,&local_c0);
              pfVar4 = &local_c0;
              if ((uVar9 & 1) == 0) {
                pfVar4 = param_2;
              }
              uStack_3e8 = *(undefined8 *)(pfVar4 + 10);
              local_3f0 = *(undefined8 *)(pfVar4 + 8);
              uStack_3d8 = *(undefined8 *)(pfVar4 + 0xe);
              uStack_3e0 = *(undefined8 *)(pfVar4 + 0xc);
              uStack_408 = *(undefined8 *)(pfVar4 + 2);
              local_410 = *(undefined8 *)pfVar4;
              uStack_3f8 = *(undefined8 *)(pfVar4 + 6);
              local_400 = *(undefined8 *)(pfVar4 + 4);
                    /* try { // try from 007f99fc to 007f9a13 has its CatchHandler @ 007f9f50 */
              uVar11 = FUN_00827cdc(param_4);
              FUN_00782d74(&local_3d0,&local_410,uVar11);
              uVar9 = FUN_00784bdc(&local_2b0,&local_c0);
              pfVar4 = &local_c0;
              if ((uVar9 & 1) == 0) {
                pfVar4 = &local_2b0;
              }
              uStack_4d8 = *(undefined8 *)(pfVar4 + 10);
              local_4e0 = *(undefined8 *)(pfVar4 + 8);
              uStack_4c8 = *(undefined8 *)(pfVar4 + 0xe);
              uStack_4d0 = *(undefined8 *)(pfVar4 + 0xc);
              uStack_4f8 = *(undefined8 *)(pfVar4 + 2);
              local_500 = *(undefined8 *)pfVar4;
              uStack_4e8 = *(undefined8 *)(pfVar4 + 6);
              uStack_4f0 = *(undefined8 *)(pfVar4 + 4);
                    /* try { // try from 007f9a40 to 007f9a8b has its CatchHandler @ 007f9f54 */
              uVar11 = FUN_00827cdc(param_4);
              FUN_00782d74(&local_4c0,&local_500,uVar11);
              uVar9 = FUN_00809140((float)*(int *)(param_1 + 0x198),(float)*(int *)(param_1 + 0x19c)
                                   ,uVar10,&local_3d0,&local_4c0,lVar14,&local_480,0,0,0);
              if ((uVar9 & 1) != 0) {
                local_510 = 0;
                uStack_528 = 0;
                local_530 = 0;
                uStack_518 = 0;
                uStack_520 = 0;
                    /* try { // try from 007f9aa0 to 007f9aa7 has its CatchHandler @ 007f9f48 */
                uVar10 = FUN_007c4c04(param_5);
                uVar9 = FUN_00784bdc(param_2,&local_c0);
                pfVar4 = &local_c0;
                if ((uVar9 & 1) == 0) {
                  pfVar4 = param_2;
                }
                uStack_3e8 = *(undefined8 *)(pfVar4 + 10);
                local_3f0 = *(undefined8 *)(pfVar4 + 8);
                uStack_3d8 = *(undefined8 *)(pfVar4 + 0xe);
                uStack_3e0 = *(undefined8 *)(pfVar4 + 0xc);
                uStack_408 = *(undefined8 *)(pfVar4 + 2);
                local_410 = *(undefined8 *)pfVar4;
                uStack_3f8 = *(undefined8 *)(pfVar4 + 6);
                local_400 = *(undefined8 *)(pfVar4 + 4);
                    /* try { // try from 007f9ad4 to 007f9aeb has its CatchHandler @ 007f9f3c */
                uVar11 = FUN_00827cdc(param_5);
                FUN_00782d74(&local_3d0,&local_410,uVar11);
                uVar9 = FUN_00784bdc(&local_2b0,&local_c0);
                pfVar4 = &local_c0;
                if ((uVar9 & 1) == 0) {
                  pfVar4 = &local_2b0;
                }
                uStack_4d8 = *(undefined8 *)(pfVar4 + 10);
                local_4e0 = *(undefined8 *)(pfVar4 + 8);
                uStack_4c8 = *(undefined8 *)(pfVar4 + 0xe);
                uStack_4d0 = *(undefined8 *)(pfVar4 + 0xc);
                uStack_4f8 = *(undefined8 *)(pfVar4 + 2);
                local_500 = *(undefined8 *)pfVar4;
                uStack_4e8 = *(undefined8 *)(pfVar4 + 6);
                uStack_4f0 = *(undefined8 *)(pfVar4 + 4);
                    /* try { // try from 007f9b18 to 007f9b67 has its CatchHandler @ 007f9f4c */
                uVar11 = FUN_00827cdc(param_5);
                FUN_00782d74(&local_4c0,&local_500,uVar11);
                uVar9 = FUN_00809140((float)*(int *)(param_1 + 0x198),
                                     (float)*(int *)(param_1 + 0x19c),uVar10,&local_3d0,&local_4c0,
                                     lVar14,&local_530,0,0,0);
                if ((uVar9 & 1) != 0) {
                  local_448 = 0;
                  pvStack_420 = local_428;
                  pvStack_438 = local_440;
                    /* try { // try from 007f9b80 to 007f9c4b has its CatchHandler @ 007f9f48 */
                  FUN_00eeaa94(0x3eb2b8c2,lVar2,&local_200,&local_360,&local_428,&local_440,
                               &local_448,&local_118,&local_118,&local_480,&local_530,0,0,0,0,0);
                  if ((ulong)(*(long *)(param_1 + 0x78) << 1) <=
                      (ulong)(((long)pvStack_438 - (long)local_440 >> 3) +
                             ((long)pvStack_420 - (long)local_428 >> 3))) {
                    local_44c[0] = 0;
                    fStack_288 = 0.0;
                    uStack_284 = 0;
                    local_290 = 0;
                    fStack_28c = 0.0;
                    fStack_278 = 0.0;
                    uStack_274 = 0;
                    uStack_280 = 0;
                    local_27c = 0.0;
                    fStack_2a8 = 0.0;
                    uStack_2a4 = 0;
                    uStack_2a2 = 0;
                    local_2b0 = 0.0;
                    fStack_2ac = 0.0;
                    local_298 = 0.0;
                    uStack_294 = 0;
                    local_2a0 = 0.0;
                    fStack_29c = 0.0;
                    local_210 = local_218;
                    local_370 = local_378;
                    local_228 = local_230;
                    local_388 = local_390;
                    local_450[0] = 0;
                    uVar10 = FUN_007c4c04(param_4);
                    uVar11 = FUN_007c4c04(param_5);
                    uVar12 = FUN_00827cdc(param_4);
                    uVar19 = FUN_00827cdc(param_5);
                    puStack_3c8 = puVar5;
                    local_3d0 = puVar34;
                    puStack_3b8 = puVar5;
                    local_3c0 = puVar34;
                    local_410 = 0;
                    uStack_408 = 0;
                    local_400 = 0;
                    uStack_a0._0_4_ = 1.0;
                    local_3b0 = 0x3f800000;
                    local_4c0 = (uint *)0x0;
                    local_4b8 = (uint *)0x0;
                    local_4b0 = 0;
                    /* try { // try from 007f9c88 to 007f9cff has its CatchHandler @ 007f9f38 */
                    local_c0 = fVar32;
                    fStack_bc = fVar39;
                    fStack_b8 = fVar6;
                    uStack_b4 = uVar7;
                    uStack_b2 = uVar8;
                    local_b0 = fVar32;
                    fStack_ac = fVar39;
                    fStack_a8 = fVar6;
                    uStack_a4 = uVar29;
                    uVar9 = FUN_00807e74(fVar38,uVar10,uVar11,uVar12,uVar19,&local_428,&local_440,
                                         *(undefined8 *)(param_1 + 0x2a0),local_200,local_360,
                                         &local_160,&local_300,&local_c0,&local_3d0,&local_410,
                                         &local_4c0,lVar14,param_1 + 0x860,&local_2b0,&local_218,
                                         &local_378,&local_230,&local_390,local_44c,local_450,
                                         &local_458);
                    if (((uVar9 & 1) != 0) &&
                       ((ulong)(*(long *)(param_1 + 0x78) << 1) <=
                        (ulong)(((long)pvStack_438 - (long)local_440 >> 3) +
                               ((long)pvStack_420 - (long)local_428 >> 3)))) goto LAB_007f9418;
                  }
                }
              }
              goto joined_r0x007f8ef4;
            }
LAB_007f9418:
                    /* try { // try from 007f9418 to 007f941f has its CatchHandler @ 007f9f44 */
            uVar10 = FUN_007c4c04(param_4);
            uVar9 = FUN_00784bdc(param_2,&local_c0);
            pfVar4 = &local_c0;
            if ((uVar9 & 1) == 0) {
              pfVar4 = param_2;
            }
            uStack_3e8 = *(undefined8 *)(pfVar4 + 10);
            local_3f0 = *(undefined8 *)(pfVar4 + 8);
            uStack_3d8 = *(undefined8 *)(pfVar4 + 0xe);
            uStack_3e0 = *(undefined8 *)(pfVar4 + 0xc);
            uStack_408 = *(undefined8 *)(pfVar4 + 2);
            local_410 = *(undefined8 *)pfVar4;
            uStack_3f8 = *(undefined8 *)(pfVar4 + 6);
            local_400 = *(undefined8 *)(pfVar4 + 4);
                    /* try { // try from 007f944c to 007f9497 has its CatchHandler @ 007f9f5c */
            uVar11 = FUN_00827cdc(param_4);
            FUN_00782d74(&local_3d0,&local_410,uVar11);
            lVar14 = FUN_00812db4(fVar37,uVar10,&local_3d0,local_218,local_230,
                                  ((long)local_210 - (long)local_218 >> 2) * -0x5555555555555555);
                    /* try { // try from 007f949c to 007f94a3 has its CatchHandler @ 007f9f68 */
            uVar10 = FUN_007c4c04(param_5);
            uVar9 = FUN_00784bdc(param_2,&local_c0);
            pfVar4 = &local_c0;
            if ((uVar9 & 1) == 0) {
              pfVar4 = param_2;
            }
            uStack_3e8 = *(undefined8 *)(pfVar4 + 10);
            local_3f0 = *(undefined8 *)(pfVar4 + 8);
            uStack_3d8 = *(undefined8 *)(pfVar4 + 0xe);
            uStack_3e0 = *(undefined8 *)(pfVar4 + 0xc);
            uStack_408 = *(undefined8 *)(pfVar4 + 2);
            local_410 = *(undefined8 *)pfVar4;
            uStack_3f8 = *(undefined8 *)(pfVar4 + 6);
            local_400 = *(undefined8 *)(pfVar4 + 4);
                    /* try { // try from 007f94d0 to 007f9517 has its CatchHandler @ 007f9f58 */
            uVar11 = FUN_00827cdc(param_5);
            FUN_00782d74(&local_3d0,&local_410,uVar11);
            lVar15 = FUN_00812db4(fVar37,uVar10,&local_3d0,local_378,local_390,
                                  ((long)local_370 - (long)local_378 >> 2) * -0x5555555555555555);
            if ((ulong)(lVar15 + lVar14) <
                (ulong)((((long)local_210 - (long)local_218 >> 2) * -0x5555555555555555 +
                        ((long)local_370 - (long)local_378 >> 2) * -0x5555555555555555) * 0x5a) /
                100) {
              if ((((-1e-06 <= *(float *)(param_1 + 0x358)) &&
                   (*(float *)(param_1 + 0x358) <= 1e-06)) &&
                  (-1e-06 <= *(float *)(param_1 + 0x368))) &&
                 (((*(float *)(param_1 + 0x368) <= 1e-06 && (-1e-06 <= *(float *)(param_1 + 0x378)))
                  && ((*(float *)(param_1 + 0x378) <= 1e-06 &&
                      (ABS(*(float *)(param_1 + 0x388) + -1.0) <= 1e-06)))))) {
                    /* try { // try from 007f9618 to 007f9737 has its CatchHandler @ 007f9f68 */
                uVar9 = FUN_00815e28(0x3d99999a,0x3e860a92,param_1 + 0x34c,&local_2b0);
                if ((uVar9 & 1) == 0) goto joined_r0x007f8ef4;
              }
              if (&local_2b0 != param_3) {
                *(ulong *)(param_3 + 10) = CONCAT44(uStack_284,fStack_288);
                *(ulong *)(param_3 + 8) = CONCAT44(fStack_28c,local_290);
                *(ulong *)(param_3 + 0xe) = CONCAT44(uStack_274,fStack_278);
                *(ulong *)(param_3 + 0xc) = CONCAT44(local_27c,uStack_280);
                *(ulong *)(param_3 + 2) = CONCAT26(uStack_2a2,CONCAT24(uStack_2a4,fStack_2a8));
                *(ulong *)param_3 = CONCAT44(fStack_2ac,local_2b0);
                *(ulong *)(param_3 + 6) = CONCAT44(uStack_294,local_298);
                *(ulong *)(param_3 + 4) = CONCAT44(fStack_29c,local_2a0);
              }
              plVar16 = (long *)FUN_00827cec(param_4);
              pvVar20 = (void *)*plVar16;
              if (pvVar20 != (void *)0x0) {
                plVar16[1] = (long)pvVar20;
                free(pvVar20);
                *plVar16 = 0;
                plVar16[1] = 0;
                plVar16[2] = 0;
              }
              *plVar16 = (long)local_218;
              plVar16[1] = (long)local_210;
              plVar16[2] = (long)local_208;
              local_210 = (undefined4 *)0x0;
              local_218 = (undefined4 *)0x0;
              local_208 = (undefined4 *)0x0;
              plVar16 = (long *)FUN_00827cec(param_5);
              pvVar20 = (void *)*plVar16;
              if (pvVar20 != (void *)0x0) {
                plVar16[1] = (long)pvVar20;
                free(pvVar20);
                *plVar16 = 0;
                plVar16[1] = 0;
                plVar16[2] = 0;
              }
              *plVar16 = (long)local_378;
              plVar16[1] = (long)local_370;
              plVar16[2] = (long)local_368;
              local_370 = (undefined4 *)0x0;
              local_378 = (undefined4 *)0x0;
              local_368 = (undefined4 *)0x0;
              plVar16 = (long *)FUN_00827cf4(param_4);
              pvVar20 = (void *)*plVar16;
              if (pvVar20 != (void *)0x0) {
                plVar16[1] = (long)pvVar20;
                free(pvVar20);
                *plVar16 = 0;
                plVar16[1] = 0;
                plVar16[2] = 0;
              }
              *plVar16 = (long)local_230;
              plVar16[1] = (long)local_228;
              plVar16[2] = (long)local_220;
              local_228 = (undefined8 *)0x0;
              local_230 = (undefined8 *)0x0;
              local_220 = (undefined8 *)0x0;
              plVar16 = (long *)FUN_00827cf4(param_5);
              pvVar20 = (void *)*plVar16;
              if (pvVar20 != (void *)0x0) {
                plVar16[1] = (long)pvVar20;
                free(pvVar20);
                *plVar16 = 0;
                plVar16[1] = 0;
                plVar16[2] = 0;
              }
              *plVar16 = (long)local_390;
              plVar16[1] = (long)local_388;
              plVar16[2] = (long)local_380;
              local_388 = (undefined8 *)0x0;
              local_390 = (undefined8 *)0x0;
              local_380 = (undefined8 *)0x0;
              uVar29 = 1;
              *(undefined8 *)(param_1 + 0x968) = 0;
              *(undefined8 *)(param_1 + 0x950) = 0;
              *(undefined8 *)(param_1 + 0x920) = *(undefined8 *)(param_1 + 0x918);
              *(undefined8 *)(param_1 + 0x938) = *(undefined8 *)(param_1 + 0x930);
            }
            else {
              if (param_3 != param_2) {
                uVar12 = *(undefined8 *)(param_2 + 8);
                uVar11 = *(undefined8 *)(param_2 + 0xe);
                uVar10 = *(undefined8 *)(param_2 + 0xc);
                uVar36 = *(undefined8 *)(param_2 + 2);
                uVar35 = *(undefined8 *)param_2;
                uVar33 = *(undefined8 *)(param_2 + 6);
                uVar19 = *(undefined8 *)(param_2 + 4);
                *(undefined8 *)(param_3 + 10) = *(undefined8 *)(param_2 + 10);
                *(undefined8 *)(param_3 + 8) = uVar12;
                *(undefined8 *)(param_3 + 0xe) = uVar11;
                *(undefined8 *)(param_3 + 0xc) = uVar10;
                *(undefined8 *)(param_3 + 2) = uVar36;
                *(undefined8 *)param_3 = uVar35;
                *(undefined8 *)(param_3 + 6) = uVar33;
                *(undefined8 *)(param_3 + 4) = uVar19;
              }
                    /* try { // try from 007f9d50 to 007f9ec3 has its CatchHandler @ 007f9f68 */
              puVar21 = (undefined8 *)FUN_00827cec(param_4);
              pvVar20 = (void *)*puVar21;
              if (pvVar20 != (void *)0x0) {
                puVar21[1] = pvVar20;
                free(pvVar20);
                *puVar21 = 0;
                puVar21[1] = 0;
                puVar21[2] = 0;
              }
              *puVar21 = local_218;
              puVar21[1] = local_210;
              puVar21[2] = local_208;
              local_210 = (undefined4 *)0x0;
              local_218 = (undefined4 *)0x0;
              local_208 = (undefined4 *)0x0;
              puVar21 = (undefined8 *)FUN_00827cec(param_5);
              pvVar20 = (void *)*puVar21;
              if (pvVar20 != (void *)0x0) {
                puVar21[1] = pvVar20;
                free(pvVar20);
                *puVar21 = 0;
                puVar21[1] = 0;
                puVar21[2] = 0;
              }
              *puVar21 = local_378;
              puVar21[1] = local_370;
              puVar21[2] = local_368;
              local_370 = (undefined4 *)0x0;
              local_378 = (undefined4 *)0x0;
              local_368 = (undefined4 *)0x0;
              plVar16 = (long *)FUN_00827cf4(param_4);
              pvVar20 = (void *)*plVar16;
              if (pvVar20 != (void *)0x0) {
                plVar16[1] = (long)pvVar20;
                free(pvVar20);
                *plVar16 = 0;
                plVar16[1] = 0;
                plVar16[2] = 0;
              }
              *plVar16 = (long)local_230;
              plVar16[1] = (long)local_228;
              plVar16[2] = (long)local_220;
              local_228 = (undefined8 *)0x0;
              local_230 = (undefined8 *)0x0;
              local_220 = (undefined8 *)0x0;
              plVar16 = (long *)FUN_00827cf4(param_5);
              pvVar20 = (void *)*plVar16;
              if (pvVar20 != (void *)0x0) {
                plVar16[1] = (long)pvVar20;
                free(pvVar20);
                *plVar16 = 0;
                plVar16[1] = 0;
                plVar16[2] = 0;
              }
              *plVar16 = (long)local_390;
              plVar16[1] = (long)local_388;
              plVar16[2] = (long)local_380;
              local_388 = (undefined8 *)0x0;
              local_390 = (undefined8 *)0x0;
              local_380 = (undefined8 *)0x0;
              if (*(long *)(param_1 + 0x918) == *(long *)(param_1 + 0x920)) {
                uVar10 = FUN_007c4c04(param_4);
                uVar11 = FUN_00827ccc(param_4);
                uVar12 = FUN_00827cdc(param_4);
                FUN_00e923dc(lVar1,uVar10,uVar11,uVar12,param_2,&local_200,lVar2);
              }
              uVar29 = 2;
            }
          }
          if (local_440 != (void *)0x0) {
            pvStack_438 = local_440;
            free(local_440);
          }
          if (local_428 != (void *)0x0) {
            pvStack_420 = local_428;
            free(local_428);
          }
          uStack_a0 = CONCAT44(uStack_a0._4_4_,(float)uStack_a0);
        }
      }
      if (local_390 != (undefined8 *)0x0) {
        local_388 = local_390;
        free(local_390);
      }
      if (local_378 != (undefined4 *)0x0) {
        local_370 = local_378;
        free(local_378);
      }
      if (local_360 != (void *)0x0) {
        local_358 = local_360;
        free(local_360);
      }
      FUN_0185c458(&local_270);
      if (local_348 != (void *)0x0) {
        local_340 = local_348;
        free(local_348);
      }
      if (local_330 != (void *)0x0) {
        local_328 = local_330;
        free(local_330);
      }
      if (local_318 != (void *)0x0) {
        local_310 = local_318;
        free(local_318);
      }
      if (local_2d0 != (void *)0x0) {
        pvStack_2c8 = local_2d0;
        free(local_2d0);
      }
    }
    if (local_230 != (undefined8 *)0x0) {
      local_228 = local_230;
      free(local_230);
    }
    if (local_218 != (undefined4 *)0x0) {
      local_210 = local_218;
      free(local_218);
    }
    if (local_200 != (void *)0x0) {
      local_1f8 = local_200;
      free(local_200);
    }
    FUN_0185c458(&local_1e8);
    if (local_1a8 != (void *)0x0) {
      local_1a0 = local_1a8;
      free(local_1a8);
    }
    if (local_190 != (void *)0x0) {
      local_188 = local_190;
      free(local_190);
    }
    if (local_178 != (void *)0x0) {
      local_170 = local_178;
      free(local_178);
    }
    if (local_130 != (void *)0x0) {
      pvStack_128 = local_130;
      free(local_130);
    }
  }
  else {
                    /* try { // try from 007f8010 to 007f804b has its CatchHandler @ 007fa0e8 */
    uVar10 = FUN_007c4c04(param_4);
    uVar11 = FUN_00827ccc(param_4);
    uVar12 = FUN_00827cdc(param_4);
    uVar9 = FUN_00e92de0(lVar1,uVar10,uVar11,uVar12,param_2,param_1 + 0x148);
    if ((uVar9 & 1) == 0) goto LAB_007f8084;
    if (param_3 != param_2) {
      uVar12 = *(undefined8 *)(param_2 + 8);
      uVar11 = *(undefined8 *)(param_2 + 0xe);
      uVar10 = *(undefined8 *)(param_2 + 0xc);
      uVar36 = *(undefined8 *)(param_2 + 2);
      uVar35 = *(undefined8 *)param_2;
      uVar33 = *(undefined8 *)(param_2 + 6);
      uVar19 = *(undefined8 *)(param_2 + 4);
      *(undefined8 *)(param_3 + 10) = *(undefined8 *)(param_2 + 10);
      *(undefined8 *)(param_3 + 8) = uVar12;
      *(undefined8 *)(param_3 + 0xe) = uVar11;
      *(undefined8 *)(param_3 + 0xc) = uVar10;
      *(undefined8 *)(param_3 + 2) = uVar36;
      *(undefined8 *)param_3 = uVar35;
      *(undefined8 *)(param_3 + 6) = uVar33;
      *(undefined8 *)(param_3 + 4) = uVar19;
    }
    *(undefined1 *)(param_1 + 0x911) = 1;
    uVar29 = 2;
    *(int *)(param_1 + 0x72c) = *(int *)(param_1 + 0x72c) + 1;
  }
  uVar9 = (ulong)(local_108[0] >> 1);
  if ((local_108[0] & 1) != 0) {
    uVar9 = local_100;
  }
  if (uVar9 != 0) {
                    /* try { // try from 007f901c to 007f901f has its CatchHandler @ 007fa02c */
    FUN_0185a6f4(local_110);
  }
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
LAB_007f9038:
                    /* try { // try from 007f9038 to 007f903f has its CatchHandler @ 007fa0b4 */
  FUN_00f16bdc(local_f0);
  return uVar29;
}


// ==== 007fa2b8  FUN_007fa2b8  size=548

bool FUN_007fa2b8(long param_1,undefined8 param_2,undefined8 param_3)

{
  ulong uVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  if (((((-1e-06 <= *(float *)(param_1 + 0x358)) && (*(float *)(param_1 + 0x358) <= 1e-06)) &&
       (-1e-06 <= *(float *)(param_1 + 0x368))) &&
      ((*(float *)(param_1 + 0x368) <= 1e-06 && (-1e-06 <= *(float *)(param_1 + 0x378))))) &&
     ((*(float *)(param_1 + 0x378) <= 1e-06 && (ABS(*(float *)(param_1 + 0x388) + -1.0) <= 1e-06))))
  {
    if (*(double *)(param_1 + 0x420) == -1.79769313486232e+308) {
      bVar2 = true;
    }
    else {
      bVar2 = *(double *)(param_1 + 0x90) <
              *(double *)(param_1 + 0x418) - *(double *)(param_1 + 0x420);
    }
    if (*(double *)(param_1 + 0x428) == -1.79769313486232e+308) {
      return bVar2;
    }
    return (bool)(bVar2 & *(double *)(param_1 + 0x90) <
                          *(double *)(param_1 + 0x418) - *(double *)(param_1 + 0x428));
  }
  if (*(double *)(param_1 + 0x428) == -1.79769313486232e+308) {
    return true;
  }
  dVar4 = *(double *)(param_1 + 0x848);
  dVar3 = *(double *)(param_1 + 0x418);
  if (dVar4 == -1.79769313486232e+308) {
    dVar4 = dVar3 + *(double *)(param_1 + 0x838);
    *(double *)(param_1 + 0x850) = dVar4;
    dVar4 = dVar4 + *(double *)(param_1 + 0x840);
    *(double *)(param_1 + 0x848) = dVar4;
  }
  if (dVar4 <= dVar3) {
    dVar5 = *(double *)(param_1 + 0x838) * 0.75;
    dVar6 = *(double *)(param_1 + 0x840) / 0.75;
    if (dVar5 <= 5.0) {
      dVar5 = 5.0;
    }
    if (45.0 < dVar6) {
      dVar6 = 45.0;
    }
    dVar4 = dVar4 + dVar5;
    *(double *)(param_1 + 0x838) = dVar5;
    *(double *)(param_1 + 0x840) = dVar6;
    *(double *)(param_1 + 0x850) = dVar4;
    *(double *)(param_1 + 0x848) = dVar4 + dVar6;
  }
  else {
    dVar4 = *(double *)(param_1 + 0x850);
  }
  if ((dVar4 <= dVar3) &&
     (uVar1 = FUN_007f435c(param_1 + 0x838,param_1 + 0x418,param_1 + 0x148,param_2,param_3),
     (uVar1 & 1) == 0)) {
    *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) | 4;
    return false;
  }
  *(uint *)(param_1 + 0x308) = *(uint *)(param_1 + 0x308) & 0xfffffffb;
  return true;
}


// ==== 007fa4dc  FUN_007fa4dc  size=1656

bool FUN_007fa4dc(long param_1,undefined8 *param_2,long *param_3,long *param_4,void **param_5,
                 void **param_6,void **param_7,void **param_8)

{
  char cVar1;
  undefined8 uVar2;
  uint uVar3;
  ulong uVar4;
  bool bVar5;
  float fVar6;
  void *local_100;
  void *local_f8;
  undefined8 local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined1 local_80;
  
  local_90[0] = 0x1000c;
  local_88 = 0x7ffffffe;
  local_80 = 0;
  FUN_00f16a28(local_90);
  local_e8 = (void *)0x0;
  local_e0 = (void *)0x0;
  local_d8 = 0;
  local_100 = (void *)0x0;
  local_f8 = (void *)0x0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_f0 = 0;
  if (*(char *)(param_1 + 0x18) == '\0') {
    uVar3 = 0;
LAB_007fa5a8:
    if (*(char *)(param_1 + 0x19) != '\0') goto LAB_007fa5c8;
LAB_007fa788:
    if (local_e8 != local_e0) {
      if (&local_e8 != param_7) {
        FUN_00822074(param_7);
      }
      if ((long *)(param_1 + 0x168) != param_3) {
        FUN_007aae84(param_3,*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170));
      }
      if (&local_e8 != param_5) {
        FUN_00822074(param_5,local_e8,local_e0);
      }
    }
    if (local_100 != local_f8) {
      if (&local_100 != param_8) {
        FUN_00822074(param_8);
      }
      if ((long *)(param_1 + 0x168) != param_4) {
        FUN_007aae84(param_4,*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170));
      }
      if (&local_100 != param_6) {
        FUN_00822074(param_6,local_100,local_f8);
      }
    }
  }
  else {
                    /* try { // try from 007fa55c to 007fa907 has its CatchHandler @ 007fab58 */
    uVar3 = FUN_007fdb3c(param_1,param_2,&local_e8,&local_100);
    if (uVar3 < 8) {
      param_2[5] = 0;
      param_2[4] = 0;
      param_2[7] = 0;
      param_2[6] = 0;
      param_2[1] = 0;
      *param_2 = 0;
      param_2[3] = 0;
      param_2[2] = 0;
      cVar1 = *(char *)(param_1 + 0x19);
    }
    else {
      if (&local_d0 == param_2) goto LAB_007fa5a8;
      uStack_a8 = param_2[5];
      local_b0 = param_2[4];
      uStack_98 = param_2[7];
      uStack_a0 = param_2[6];
      uStack_c8 = param_2[1];
      local_d0 = *param_2;
      uStack_b8 = param_2[3];
      uStack_c0 = param_2[2];
      cVar1 = *(char *)(param_1 + 0x19);
    }
    if (cVar1 == '\0') goto LAB_007fa788;
LAB_007fa5c8:
    if (*(long *)(param_1 + 0x270) == *(long *)(param_1 + 0x278)) goto LAB_007fa788;
    fVar6 = uStack_c8._4_4_;
    uVar2 = uStack_c8;
    if (((((((uStack_c8._4_4_ < -1e-06) || (1e-06 < uStack_c8._4_4_)) || (uStack_b8._4_4_ < -1e-06))
          || ((1e-06 < uStack_b8._4_4_ || (uStack_a8._4_4_ < -1e-06)))) || (1e-06 < uStack_a8._4_4_)
         ) || (1e-06 < ABS(uStack_98._4_4_ + -1.0))) &&
       (&local_d0 != (undefined8 *)(param_1 + 0x34c))) {
      local_d0 = *(undefined8 *)(param_1 + 0x34c);
      uStack_b8 = *(undefined8 *)(param_1 + 0x364);
      uStack_c0 = *(undefined8 *)(param_1 + 0x35c);
      uStack_a8 = *(undefined8 *)(param_1 + 0x374);
      local_b0 = *(undefined8 *)(param_1 + 0x36c);
      uStack_98 = *(undefined8 *)(param_1 + 900);
      uStack_a0 = *(undefined8 *)(param_1 + 0x37c);
      uStack_c8._4_4_ = (float)((ulong)*(undefined8 *)(param_1 + 0x354) >> 0x20);
      fVar6 = uStack_c8._4_4_;
      uVar2 = *(undefined8 *)(param_1 + 0x354);
    }
    uStack_c8 = uVar2;
    if ((((fVar6 < -1e-06) || (1e-06 < fVar6)) ||
        ((uStack_b8._4_4_ < -1e-06 ||
         (((1e-06 < uStack_b8._4_4_ || (uStack_a8._4_4_ < -1e-06)) || (1e-06 < uStack_a8._4_4_))))))
       || (1e-06 < ABS(uStack_98._4_4_ + -1.0))) goto LAB_007fa828;
    uVar4 = FUN_007fef88(0,0,param_1,&local_d0);
    if (((uVar4 & 1) == 0) && (2 < *(uint *)(param_1 + 0x304))) {
      bVar5 = false;
      param_2[5] = 0;
      param_2[4] = 0;
      param_2[7] = 0;
      param_2[6] = 0;
      param_2[1] = 0;
      *param_2 = 0;
      param_2[3] = 0;
      param_2[2] = 0;
      goto joined_r0x007fa780;
    }
                    /* try { // try from 007faa24 to 007fab0b has its CatchHandler @ 007fab58 */
    uVar4 = FUN_007ff190(param_1,param_1 + 0x34c,&local_d0,&local_e8,&local_100,param_2,param_3,
                         param_4,param_5,param_6,param_7,param_8);
    if ((uVar4 & 1) != 0) {
      bVar5 = true;
      goto joined_r0x007fa780;
    }
    if ((uVar3 & 0xfffffffd) == 5) {
      if (local_e8 != local_e0) {
        if (&local_e8 != param_7) {
          FUN_00822074(param_7);
        }
        if ((long *)(param_1 + 0x168) != param_3) {
          FUN_007aae84(param_3,*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170));
        }
        if (&local_e8 != param_5) {
          FUN_00822074(param_5,local_e8,local_e0);
        }
      }
      if (local_100 != local_f8) {
        if (&local_100 != param_8) {
          FUN_00822074(param_8);
        }
        if ((long *)(param_1 + 0x168) != param_4) {
          FUN_007aae84(param_4,*(undefined8 *)(param_1 + 0x168),*(undefined8 *)(param_1 + 0x170));
        }
        if (&local_100 != param_6) {
          FUN_00822074(param_6,local_100,local_f8);
        }
      }
      if (&local_d0 != param_2) {
LAB_007fab40:
        param_2[5] = uStack_a8;
        param_2[4] = local_b0;
        param_2[7] = uStack_98;
        param_2[6] = uStack_a0;
        param_2[1] = uStack_c8;
        *param_2 = local_d0;
        param_2[3] = uStack_b8;
        param_2[2] = uStack_c0;
      }
    }
    else {
      param_7[1] = *param_7;
      param_8[1] = *param_8;
      if ((&local_d0 != param_2) && (2 < uVar3)) goto LAB_007fab40;
    }
  }
LAB_007fa828:
  if ((*param_3 == param_3[1]) && (*param_4 == param_4[1])) {
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    cVar1 = *(char *)(param_1 + 0x1a);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x1a);
  }
  if (((cVar1 != '\0') &&
      ((((*(float *)((long)param_2 + 0xc) < -1e-06 || (1e-06 < *(float *)((long)param_2 + 0xc))) ||
        (*(float *)((long)param_2 + 0x1c) < -1e-06)) ||
       (((1e-06 < *(float *)((long)param_2 + 0x1c) || (*(float *)((long)param_2 + 0x2c) < -1e-06))
        || ((1e-06 < *(float *)((long)param_2 + 0x2c) ||
            (1e-06 < ABS(*(float *)((long)param_2 + 0x3c) + -1.0))))))))) &&
     (*(int *)(param_1 + 0x304) == 2)) {
    FUN_00801cc0(param_1,param_2);
  }
  bVar5 = false;
  if ((-1e-06 <= *(float *)((long)param_2 + 0xc)) && (*(float *)((long)param_2 + 0xc) <= 1e-06)) {
    bVar5 = false;
    if ((-1e-06 <= *(float *)((long)param_2 + 0x1c)) && (*(float *)((long)param_2 + 0x1c) <= 1e-06))
    {
      bVar5 = false;
      if ((-1e-06 <= *(float *)((long)param_2 + 0x2c)) &&
         (*(float *)((long)param_2 + 0x2c) <= 1e-06)) {
        bVar5 = ABS(*(float *)((long)param_2 + 0x3c) + -1.0) <= 1e-06;
      }
    }
  }
joined_r0x007fa780:
  if (local_100 != (void *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_e8 != (void *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
                    /* try { // try from 007fa9dc to 007fa9e3 has its CatchHandler @ 007fab54 */
  FUN_00f16bdc(local_90);
  return bVar5;
}


// ==== 007fab94  FUN_007fab94  size=4928

undefined8
FUN_007fab94(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 *param_4,long *param_5,
            long *param_6,long *param_7,long *param_8,undefined8 param_9,undefined8 param_10,
            long param_11)

{
  long *plVar1;
  long *plVar2;
  undefined8 **ppuVar3;
  undefined8 **ppuVar4;
  undefined8 *puVar5;
  bool bVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 in_stack_fffffffffffffdd0;
  undefined4 uVar32;
  ulong in_stack_fffffffffffffde0;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 *puStack_1a8;
  undefined8 *local_1a0;
  undefined8 *puStack_198;
  undefined8 *puStack_190;
  undefined8 *puStack_188;
  undefined1 auStack_180 [64];
  void *local_140;
  void *local_138;
  undefined8 local_130;
  undefined8 local_128;
  void *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  void *local_c8;
  void *local_c0;
  void *local_b8;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined4 local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar7 = FUN_00784bdc(param_3,auStack_180);
  if ((uVar7 & 1) == 0) {
    return 0;
  }
  uVar8 = FUN_00820d18();
  uVar7 = FUN_0185a7ec(uVar8,0x144);
  if ((uVar7 & 1) != 0) {
    lVar22 = param_2 + 0x448;
    uVar8 = FUN_00827ccc(lVar22);
    FUN_0185bcac(&local_b0,uVar8,1);
    puStack_1b8 = (undefined8 *)0x101010103000b;
    local_100 = NEON_fmov(0x3f800000,4);
    uStack_108 = (ulong)uStack_108._6_2_ << 0x30;
    local_110 = CONCAT35(local_110._5_3_,0xff00000000);
    uStack_108 = CONCAT44(uStack_108._4_4_,0x3f800000);
    local_1c0 = local_b0;
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,local_a0);
    local_f8 = 0x3f800000;
                    /* try { // try from 007fac58 to 007fac6f has its CatchHandler @ 007fbf3c */
    FUN_007fc838(&local_b0,&local_1c0,1,0,&local_110);
    if (param_5[1] != *param_5) {
      lVar21 = 0;
      lVar23 = 0;
      uVar7 = 0;
      do {
                    /* try { // try from 007fac90 to 007fac97 has its CatchHandler @ 007fc020 */
        plVar9 = (long *)FUN_007c4c04(lVar22);
                    /* try { // try from 007fac9c to 007facd3 has its CatchHandler @ 007fc018 */
        uVar8 = FUN_00827cdc(lVar22);
        FUN_00782d74(&local_110,auStack_180,uVar8);
        (**(code **)(*plVar9 + 0xa0))(&local_1c0,plVar9,&local_110,*param_5 + lVar21);
                    /* try { // try from 007facd4 to 007fad23 has its CatchHandler @ 007fc020 */
        uVar8 = FUN_0178e7ec(0x101010103000b);
        FUN_00817400(&local_b0,&local_1c0,uVar8);
        lVar20 = *param_7;
        uVar8 = FUN_0178e714(0x101010103000b);
        FUN_0081b900(&local_b0,lVar20 + lVar23,uVar8);
        uVar7 = uVar7 + 1;
        lVar23 = lVar23 + 8;
        lVar21 = lVar21 + 0xc;
      } while (uVar7 < (ulong)((param_5[1] - *param_5 >> 2) * -0x5555555555555555));
    }
                    /* try { // try from 007fad48 to 007fad57 has its CatchHandler @ 007fbf60 */
    uVar8 = FUN_00820d18();
    FUN_0185a90c(uVar8,0x144,&local_b0);
    FUN_0185c458(&local_b0);
  }
  uVar8 = FUN_00820d18();
  uVar7 = FUN_0185a7ec(uVar8,0x145);
  uVar32 = (undefined4)((ulong)in_stack_fffffffffffffdd0 >> 0x20);
  if ((uVar7 & 1) != 0) {
    lVar22 = param_2 + 0x5b8;
    uVar8 = FUN_00827ccc(lVar22);
    FUN_0185bcac(&local_b0,uVar8,1);
    puStack_1b8 = (undefined8 *)0x101010103000b;
    local_100 = NEON_fmov(0x3f800000,4);
    uStack_108._4_4_ = (uint)((ulong)uStack_108 >> 0x20) & 0xffff0000;
    local_110 = CONCAT35(local_110._5_3_,0xff00000000);
    uStack_108 = CONCAT44(uStack_108._4_4_,0x3f800000);
    local_1c0 = local_b0;
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,local_a0);
    local_f8 = 0x3f800000;
                    /* try { // try from 007fadd4 to 007fadeb has its CatchHandler @ 007fbf38 */
    FUN_007fc838(&local_b0,&local_1c0,1,0,&local_110);
    uVar32 = (undefined4)((ulong)in_stack_fffffffffffffdd0 >> 0x20);
    if (param_6[1] != *param_6) {
      lVar21 = 0;
      lVar23 = 0;
      uVar7 = 0;
      do {
                    /* try { // try from 007fae0c to 007fae13 has its CatchHandler @ 007fc01c */
        plVar9 = (long *)FUN_007c4c04(lVar22);
                    /* try { // try from 007fae18 to 007fae4f has its CatchHandler @ 007fbff4 */
        uVar8 = FUN_00827cdc(lVar22);
        FUN_00782d74(&local_110,auStack_180,uVar8);
        (**(code **)(*plVar9 + 0xa0))(&local_1c0,plVar9,&local_110,*param_6 + lVar21);
                    /* try { // try from 007fae50 to 007fae9f has its CatchHandler @ 007fc01c */
        uVar8 = FUN_0178e7ec(0x101010103000b);
        FUN_00817400(&local_b0,&local_1c0,uVar8);
        lVar20 = *param_8;
        uVar8 = FUN_0178e714(0x101010103000b);
        FUN_0081b900(&local_b0,lVar20 + lVar23,uVar8);
        uVar32 = (undefined4)((ulong)in_stack_fffffffffffffdd0 >> 0x20);
        uVar7 = uVar7 + 1;
        lVar23 = lVar23 + 8;
        lVar21 = lVar21 + 0xc;
      } while (uVar7 < (ulong)((param_6[1] - *param_6 >> 2) * -0x5555555555555555));
    }
                    /* try { // try from 007faec4 to 007faed3 has its CatchHandler @ 007fbf5c */
    uVar8 = FUN_00820d18();
    FUN_0185a90c(uVar8,0x145,&local_b0);
    FUN_0185c458(&local_b0);
  }
  uVar8 = FUN_00820d18();
  uVar7 = FUN_0185a7ec(uVar8,0x146);
  if ((uVar7 & 1) != 0) {
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = 0;
    local_90 = 0;
    local_88 = 0;
    uStack_ec = 0;
    uStack_f0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_100 = 0;
    local_98 = 0;
                    /* try { // try from 007faf0c to 007faf13 has its CatchHandler @ 007fbf20 */
    local_98 = FUN_0068b3fc(0x30);
    lVar22 = local_98 + 0x30;
    local_90 = local_98;
    local_88 = lVar22;
    FUN_0185b8b4(local_98,&local_110,5);
                    /* try { // try from 007faf30 to 007faf37 has its CatchHandler @ 007fbf1c */
    local_90 = lVar22;
    FUN_0185bb80(&local_110);
    lVar22 = param_2 + 0x448;
    uStack_78 = 0xffefffffffffffff;
    local_80 = 0xffefffffffffffff;
                    /* try { // try from 007faf48 to 007faf9f has its CatchHandler @ 007fbf78 */
    uVar8 = FUN_007c4c04(lVar22);
    uVar10 = FUN_00827ccc(lVar22);
    uVar11 = FUN_00827cdc(lVar22);
    lVar23 = param_2 + 0x168;
    in_stack_fffffffffffffde0 = in_stack_fffffffffffffde0 & 0xffffffffffffff00;
    uVar27 = CONCAT44(uVar32,10);
    FUN_00eac6fc(uVar8,uVar10,uVar11,param_3,lVar23,*(undefined4 *)(param_2 + 0x198),
                 *(undefined4 *)(param_2 + 0x19c),&local_b0,uVar27,0,in_stack_fffffffffffffde0);
    puStack_1b8 = (undefined8 *)0x101010103000b;
    local_100 = NEON_fmov(0x3f800000,4);
    uStack_108._4_4_ = (uint)((ulong)uStack_108 >> 0x20) & 0xffff0000;
    local_110 = CONCAT35(local_110._5_3_,0xff00000000);
    uStack_108 = CONCAT44(uStack_108._4_4_,0x3f800000);
    local_1c0 = local_b0;
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,local_a0);
    local_f8 = 0x3f800000;
                    /* try { // try from 007fafe8 to 007fafff has its CatchHandler @ 007fbf18 */
    FUN_007fc838(&local_b0,&local_1c0,1,0,&local_110);
    puVar5 = local_b0;
                    /* try { // try from 007fb004 to 007fb00b has its CatchHandler @ 007fbf14 */
    puVar12 = (undefined8 *)FUN_0068b3fc(0x20);
    uVar8 = NEON_rev64(CONCAT44((int)((ulong)puVar5 >> 0x20) + -10,(int)puVar5 + -10),4);
    uVar8 = NEON_ucvtf(uVar8,4);
    puStack_1b8 = puVar12 + 4;
    uVar10 = NEON_fmov(0x41200000,4);
    *puVar12 = uVar10;
    *(undefined4 *)(puVar12 + 1) = 0x41200000;
    *(undefined4 *)((long)puVar12 + 0x1c) = 0x41200000;
    *(undefined8 *)((long)puVar12 + 0x14) = uVar8;
    *(undefined8 *)((long)puVar12 + 0xc) = uVar8;
    lVar21 = *param_5;
    lVar20 = param_5[1];
    local_c8 = (void *)0x0;
    local_c0 = (void *)0x0;
    local_b8 = (void *)0x0;
    lVar15 = lVar20 - lVar21;
    local_1c0 = puVar12;
    local_1b0 = puStack_1b8;
    if (lVar15 != 0) {
      lVar15 = lVar15 >> 2;
      if ((ulong)(lVar15 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 007fbec4 to 007fbecb has its CatchHandler @ 007fbf44 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_c8);
      }
                    /* try { // try from 007fb078 to 007fb07b has its CatchHandler @ 007fbf44 */
      local_c8 = (void *)FUN_0068b3fc(lVar15 * 0x5555555555555558);
      local_b8 = (void *)((long)local_c8 + lVar15 * 0x5555555555555558);
    }
    uVar32 = (undefined4)((ulong)uVar27 >> 0x20);
    local_c0 = local_b8;
    if (lVar20 != lVar21) {
      lVar20 = 0;
      lVar21 = 0;
      uVar7 = 0;
      do {
                    /* try { // try from 007fb0d0 to 007fb0d7 has its CatchHandler @ 007fbfd4 */
        plVar9 = (long *)FUN_007c4c04(lVar22);
                    /* try { // try from 007fb0dc to 007fb113 has its CatchHandler @ 007fbff8 */
        uVar8 = FUN_00827cdc(lVar22);
        FUN_00782d74(&local_110,auStack_180,uVar8);
        (**(code **)(*plVar9 + 0xa0))(&local_128,plVar9,&local_110,*param_5 + lVar20);
        uVar32 = (undefined4)((ulong)uVar27 >> 0x20);
        if ((long)&local_128 - (long)local_c8 != lVar21) {
          *(undefined4 *)((long)local_c8 + lVar21) = (undefined4)local_128;
          ((undefined4 *)((long)local_c8 + lVar21))[1] = local_128._4_4_;
        }
        uVar7 = uVar7 + 1;
        lVar21 = lVar21 + 8;
        lVar20 = lVar20 + 0xc;
      } while (uVar7 < (ulong)((param_5[1] - *param_5 >> 2) * -0x5555555555555555));
    }
    local_128 = (void *)0x0;
    local_120 = (void *)0x0;
    local_118 = 0;
    local_140 = (void *)0x0;
    local_138 = (void *)0x0;
    local_130 = 0;
                    /* try { // try from 007fb14c to 007fb153 has its CatchHandler @ 007fbf80 */
    uVar8 = FUN_007c4c04(lVar22);
                    /* try { // try from 007fb158 to 007fb18f has its CatchHandler @ 007fbf70 */
    uVar10 = FUN_00827cdc(lVar22);
    FUN_00782d74(&local_110,auStack_180,uVar10);
    FUN_007fc208(uVar8,&local_110,lVar23,&local_1c0,param_7,&local_128,0);
                    /* try { // try from 007fb190 to 007fb197 has its CatchHandler @ 007fbf80 */
    uVar8 = FUN_007c4c04(lVar22);
                    /* try { // try from 007fb19c to 007fb1d3 has its CatchHandler @ 007fbf6c */
    uVar10 = FUN_00827cdc(lVar22);
    FUN_00782d74(&local_110,auStack_180,uVar10);
    FUN_007fc208(uVar8,&local_110,lVar23,&local_1c0,&local_c8,&local_140,0);
                    /* try { // try from 007fb1d4 to 007fb22b has its CatchHandler @ 007fbf80 */
    uVar8 = FUN_0178e7ec(0x101010103000b);
    FUN_008209b4(&local_b0,&local_140,uVar8);
    uVar8 = FUN_0178e714(0x101010103000b);
    FUN_0081c4c0(&local_b0,&local_128,uVar8);
    uVar8 = FUN_00820d18();
    FUN_0185a90c(uVar8,0x146,&local_b0);
    if (local_140 != (void *)0x0) {
      local_138 = local_140;
      free(local_140);
    }
    if (local_128 != (void *)0x0) {
      local_120 = local_128;
      free(local_128);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    free(puVar12);
    FUN_0185c458(&local_b0);
  }
  uVar8 = FUN_00820d18();
  uVar7 = FUN_0185a7ec(uVar8,0x147);
  if ((uVar7 & 1) != 0) {
    local_b0 = (undefined8 *)0x0;
    local_a8 = (undefined8 *)0x0;
    local_a0 = 0;
    local_90 = 0;
    local_88 = 0;
    uStack_ec = 0;
    uStack_f0 = 0;
    uStack_108 = 0;
    local_110 = 0;
    local_f8 = 0;
    local_f4 = 0;
    local_100 = 0;
    local_98 = 0;
                    /* try { // try from 007fb29c to 007fb2a3 has its CatchHandler @ 007fbf00 */
    local_98 = FUN_0068b3fc(0x30);
    lVar22 = local_98 + 0x30;
    local_90 = local_98;
    local_88 = lVar22;
    FUN_0185b8b4(local_98,&local_110,5);
                    /* try { // try from 007fb2c0 to 007fb2c7 has its CatchHandler @ 007fbefc */
    local_90 = lVar22;
    FUN_0185bb80(&local_110);
    lVar22 = param_2 + 0x5b8;
    uStack_78 = 0xffefffffffffffff;
    local_80 = 0xffefffffffffffff;
                    /* try { // try from 007fb2d8 to 007fb32f has its CatchHandler @ 007fbf74 */
    uVar8 = FUN_007c4c04(lVar22);
    uVar10 = FUN_00827ccc(lVar22);
    uVar11 = FUN_00827cdc(lVar22);
    lVar23 = param_2 + 0x168;
    in_stack_fffffffffffffde0 = in_stack_fffffffffffffde0 & 0xffffffffffffff00;
    FUN_00eac6fc(uVar8,uVar10,uVar11,param_3,lVar23,*(undefined4 *)(param_2 + 0x198),
                 *(undefined4 *)(param_2 + 0x19c),&local_b0,CONCAT44(uVar32,10),0,
                 in_stack_fffffffffffffde0);
    puStack_1b8 = (undefined8 *)0x101010103000b;
    local_100 = NEON_fmov(0x3f800000,4);
    uStack_108._4_4_ = (uint)((ulong)uStack_108 >> 0x20) & 0xffff0000;
    local_110 = CONCAT35(local_110._5_3_,0xff00000000);
    uStack_108 = CONCAT44(uStack_108._4_4_,0x3f800000);
    local_1c0 = local_b0;
    local_1b0 = (undefined8 *)CONCAT44(local_1b0._4_4_,local_a0);
    local_f8 = 0x3f800000;
                    /* try { // try from 007fb378 to 007fb38f has its CatchHandler @ 007fbef8 */
    FUN_007fc838(&local_b0,&local_1c0,1,0,&local_110);
    puVar5 = local_b0;
                    /* try { // try from 007fb394 to 007fb39b has its CatchHandler @ 007fbef4 */
    puVar12 = (undefined8 *)FUN_0068b3fc(0x20);
    uVar8 = NEON_rev64(CONCAT44((int)((ulong)puVar5 >> 0x20) + -10,(int)puVar5 + -10),4);
    uVar8 = NEON_ucvtf(uVar8,4);
    puStack_1b8 = puVar12 + 4;
    uVar10 = NEON_fmov(0x41200000,4);
    *puVar12 = uVar10;
    *(undefined4 *)(puVar12 + 1) = 0x41200000;
    *(undefined4 *)((long)puVar12 + 0x1c) = 0x41200000;
    *(undefined8 *)((long)puVar12 + 0x14) = uVar8;
    *(undefined8 *)((long)puVar12 + 0xc) = uVar8;
    lVar21 = *param_6;
    lVar20 = param_6[1];
    local_c8 = (void *)0x0;
    local_c0 = (void *)0x0;
    local_b8 = (void *)0x0;
    lVar15 = lVar20 - lVar21;
    local_1c0 = puVar12;
    local_1b0 = puStack_1b8;
    if (lVar15 != 0) {
      lVar15 = lVar15 >> 2;
      if ((ulong)(lVar15 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 007fbecc to 007fbed3 has its CatchHandler @ 007fbf40 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_c8);
      }
                    /* try { // try from 007fb408 to 007fb40b has its CatchHandler @ 007fbf40 */
      local_c8 = (void *)FUN_0068b3fc(lVar15 * 0x5555555555555558);
      local_b8 = (void *)((long)local_c8 + lVar15 * 0x5555555555555558);
    }
    local_c0 = local_b8;
    if (lVar20 != lVar21) {
      lVar20 = 0;
      lVar21 = 0;
      uVar7 = 0;
      do {
                    /* try { // try from 007fb460 to 007fb467 has its CatchHandler @ 007fbfc4 */
        plVar9 = (long *)FUN_007c4c04(lVar22);
                    /* try { // try from 007fb46c to 007fb4a3 has its CatchHandler @ 007fbfe4 */
        uVar8 = FUN_00827cdc(lVar22);
        FUN_00782d74(&local_110,auStack_180,uVar8);
        (**(code **)(*plVar9 + 0xa0))(&local_128,plVar9,&local_110,*param_6 + lVar20);
        if ((long)&local_128 - (long)local_c8 != lVar21) {
          *(undefined4 *)((long)local_c8 + lVar21) = (undefined4)local_128;
          ((undefined4 *)((long)local_c8 + lVar21))[1] = local_128._4_4_;
        }
        uVar7 = uVar7 + 1;
        lVar21 = lVar21 + 8;
        lVar20 = lVar20 + 0xc;
      } while (uVar7 < (ulong)((param_6[1] - *param_6 >> 2) * -0x5555555555555555));
    }
    local_128 = (void *)0x0;
    local_120 = (void *)0x0;
    local_118 = 0;
    local_140 = (void *)0x0;
    local_138 = (void *)0x0;
    local_130 = 0;
                    /* try { // try from 007fb4dc to 007fb4e3 has its CatchHandler @ 007fbf7c */
    uVar8 = FUN_007c4c04(lVar22);
                    /* try { // try from 007fb4e8 to 007fb51f has its CatchHandler @ 007fbf68 */
    uVar10 = FUN_00827cdc(lVar22);
    FUN_00782d74(&local_110,auStack_180,uVar10);
    FUN_007fc208(uVar8,&local_110,lVar23,&local_1c0,param_8,&local_128,0);
                    /* try { // try from 007fb520 to 007fb527 has its CatchHandler @ 007fbf7c */
    uVar8 = FUN_007c4c04(lVar22);
                    /* try { // try from 007fb52c to 007fb563 has its CatchHandler @ 007fbf64 */
    uVar10 = FUN_00827cdc(lVar22);
    FUN_00782d74(&local_110,auStack_180,uVar10);
    FUN_007fc208(uVar8,&local_110,lVar23,&local_1c0,&local_c8,&local_140,0);
                    /* try { // try from 007fb564 to 007fb5bb has its CatchHandler @ 007fbf7c */
    uVar8 = FUN_0178e7ec(0x101010103000b);
    FUN_008209b4(&local_b0,&local_140,uVar8);
    uVar8 = FUN_0178e714(0x101010103000b);
    FUN_0081c4c0(&local_b0,&local_128,uVar8);
    uVar8 = FUN_00820d18();
    FUN_0185a90c(uVar8,0x147,&local_b0);
    if (local_140 != (void *)0x0) {
      local_138 = local_140;
      free(local_140);
    }
    if (local_128 != (void *)0x0) {
      local_120 = local_128;
      free(local_128);
    }
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    free(puVar12);
    FUN_0185c458(&local_b0);
  }
  uVar32 = (undefined4)(in_stack_fffffffffffffde0 >> 0x20);
  fVar24 = *(float *)(param_2 + 0x358);
  ppuVar3 = (undefined8 **)(param_2 + 0x34c);
  if ((((fVar24 < -1e-06) || (1e-06 < fVar24)) || (*(float *)(param_2 + 0x368) < -1e-06)) ||
     (((1e-06 < *(float *)(param_2 + 0x368) || (*(float *)(param_2 + 0x378) < -1e-06)) ||
      ((1e-06 < *(float *)(param_2 + 0x378) || (1e-06 < ABS(*(float *)(param_2 + 0x388) + -1.0))))))
     ) {
    lVar22 = 0;
  }
  else {
    uVar8 = FUN_007c4c04(param_2 + 0x448);
    uVar7 = FUN_00784bdc(ppuVar3,&local_b0);
    ppuVar4 = &local_b0;
    if ((uVar7 & 1) == 0) {
      ppuVar4 = ppuVar3;
    }
    puStack_198 = ppuVar4[5];
    local_1a0 = ppuVar4[4];
    puStack_188 = ppuVar4[7];
    puStack_190 = ppuVar4[6];
    puStack_1b8 = ppuVar4[1];
    local_1c0 = *ppuVar4;
    puStack_1a8 = ppuVar4[3];
    local_1b0 = ppuVar4[2];
    uVar10 = FUN_00827cdc(param_2 + 0x448);
    FUN_00782d74(&local_110,&local_1c0,uVar10);
    lVar22 = FUN_00812db4(param_1,uVar8,&local_110,*param_5,*param_7,
                          (param_5[1] - *param_5 >> 2) * -0x5555555555555555);
    fVar24 = *(float *)(param_2 + 0x358);
  }
  if ((((fVar24 < -1e-06) || (1e-06 < fVar24)) ||
      ((*(float *)(param_2 + 0x368) < -1e-06 ||
       (((1e-06 < *(float *)(param_2 + 0x368) || (*(float *)(param_2 + 0x378) < -1e-06)) ||
        (1e-06 < *(float *)(param_2 + 0x378))))))) ||
     (1e-06 < ABS(*(float *)(param_2 + 0x388) + -1.0))) {
    lVar23 = 0;
  }
  else {
    uVar8 = FUN_007c4c04(param_2 + 0x5b8);
    uVar7 = FUN_00784bdc(ppuVar3,&local_b0);
    ppuVar4 = &local_b0;
    if ((uVar7 & 1) == 0) {
      ppuVar4 = ppuVar3;
    }
    puStack_198 = ppuVar4[5];
    local_1a0 = ppuVar4[4];
    puStack_188 = ppuVar4[7];
    puStack_190 = ppuVar4[6];
    puStack_1b8 = ppuVar4[1];
    local_1c0 = *ppuVar4;
    puStack_1a8 = ppuVar4[3];
    local_1b0 = ppuVar4[2];
    uVar10 = FUN_00827cdc(param_2 + 0x5b8);
    FUN_00782d74(&local_110,&local_1c0,uVar10);
    lVar23 = FUN_00812db4(param_1,uVar8,&local_110,*param_6,*param_8,
                          (param_6[1] - *param_6 >> 2) * -0x5555555555555555);
  }
  lVar21 = (param_5[1] - *param_5 >> 2) * -0x5555555555555555 +
           (param_6[1] - *param_6 >> 2) * -0x5555555555555555;
  if ((ulong)(lVar23 + lVar22) < (ulong)(lVar21 * 0x55) / 100) {
    if ((ulong)(lVar21 * 0x2d) / 100 < (ulong)(lVar23 + lVar22)) {
      uVar7 = (ulong)(*(long *)(param_2 + 0x780) - *(long *)(param_2 + 0x778) >> 6) / 3;
      if (uVar7 < 3) {
        uVar7 = 2;
      }
      FUN_007f3c38(param_2 + 0x778,uVar7);
      uVar7 = (ulong)(*(long *)(param_2 + 0x7e0) - *(long *)(param_2 + 0x7d8) >> 6) / 3;
      if (uVar7 < 3) {
        uVar7 = 2;
      }
      FUN_007f3c38(param_2 + 0x7d8,uVar7);
    }
    else {
      uVar8 = FUN_007c4c04(param_2 + 0x448);
      FUN_007f3a1c(param_1,0x3dcccccd,param_2 + 0x778,uVar8,auStack_180);
      uVar8 = FUN_007c4c04(param_2 + 0x5b8);
      FUN_007f3a1c(param_1,0x3dcccccd,param_2 + 0x7d8,uVar8,auStack_180);
    }
  }
  lVar22 = param_2 + 0x778;
  if (*(long *)(param_2 + 0x778) == *(long *)(param_2 + 0x780)) {
    bVar6 = *(long *)(param_2 + 0x7d8) == *(long *)(param_2 + 0x7e0);
  }
  else {
    bVar6 = false;
  }
  uVar7 = ((ulong)(*(long *)(param_2 + 0x2a8) - *(long *)(param_2 + 0x2a0)) >> 2) *
          *(long *)(param_2 + 0x40) * -0x5555555555555554;
  if (*param_5 != param_5[1]) {
    if (*(long *)(param_2 + 0x270) != *(long *)(param_2 + 0x278)) {
      uVar16 = 0;
      lVar23 = 0;
      lVar21 = *(long *)(param_2 + 0x790) - (long)*(long **)(param_2 + 0x798);
      plVar9 = *(long **)(param_2 + 0x798);
      do {
        if (lVar21 == 0) goto LAB_007fb92c;
        lVar23 = lVar23 + 1;
        lVar21 = lVar21 + 0x18;
        uVar16 = uVar16 + (plVar9[-2] - plVar9[-3] >> 2) * -0x5555555555555555;
        plVar9 = plVar9 + -3;
      } while (uVar16 < uVar7);
      FUN_007f3c38(lVar22,lVar23);
    }
LAB_007fb92c:
    uVar8 = FUN_00827cdc(param_2 + 0x448);
    FUN_007f38bc(lVar22,uVar8,param_5,param_7,param_9);
  }
  if (*param_6 != param_6[1]) {
    if (*(long *)(param_2 + 0x270) != *(long *)(param_2 + 0x278)) {
      uVar16 = 0;
      lVar23 = 0;
      lVar21 = *(long *)(param_2 + 0x7f0) - (long)*(long **)(param_2 + 0x7f8);
      plVar9 = *(long **)(param_2 + 0x7f8);
      do {
        if (lVar21 == 0) goto LAB_007fb9b8;
        lVar23 = lVar23 + 1;
        lVar21 = lVar21 + 0x18;
        uVar16 = uVar16 + (plVar9[-2] - plVar9[-3] >> 2) * -0x5555555555555555;
        plVar9 = plVar9 + -3;
      } while (uVar16 < uVar7);
      FUN_007f3c38(param_2 + 0x7d8,lVar23);
    }
LAB_007fb9b8:
    uVar8 = FUN_00827cdc(param_2 + 0x5b8);
    FUN_007f38bc(param_2 + 0x7d8,uVar8,param_6,param_8,param_10);
  }
  if (*(long *)(param_2 + 0x778) == *(long *)(param_2 + 0x780)) {
    if (*(long *)(param_2 + 0x7d8) == *(long *)(param_2 + 0x7e0)) {
      return 0;
    }
    if (bVar6) {
LAB_007fba94:
      if (param_4 != param_3) {
        uVar11 = param_3[4];
        uVar10 = param_3[7];
        uVar8 = param_3[6];
        uVar31 = param_3[1];
        uVar30 = *param_3;
        uVar28 = param_3[3];
        uVar27 = param_3[2];
        param_4[5] = param_3[5];
        param_4[4] = uVar11;
        param_4[7] = uVar10;
        param_4[6] = uVar8;
        param_4[1] = uVar31;
        *param_4 = uVar30;
        param_4[3] = uVar28;
        param_4[2] = uVar27;
      }
      goto LAB_007fbba0;
    }
    local_110 = CONCAT44(local_110._4_4_,0x7f7fffff);
    uVar8 = FUN_007c4c04(param_2 + 0x5b8);
    FUN_008170c0(&local_b0,*(long *)(param_2 + 0x7d8),
                 *(long *)(param_2 + 0x7e0) - *(long *)(param_2 + 0x7d8) >> 6);
                    /* try { // try from 007fbb4c to 007fbb87 has its CatchHandler @ 007fbed4 */
    uVar7 = FUN_017846bc(0x3a83126f,0x40a00000,uVar8,&local_b0,param_3,param_2 + 0x7f0,
                         param_2 + 0x808,param_4,0x32,1,0,&local_110,0);
LAB_007fbb88:
    if (local_b0 != (undefined8 *)0x0) {
      local_a8 = local_b0;
      free(local_b0);
    }
  }
  else {
    if (bVar6) goto LAB_007fba94;
    local_110 = CONCAT44(local_110._4_4_,0x7f7fffff);
    lVar23 = *(long *)(param_2 + 0x7d8);
    lVar21 = *(long *)(param_2 + 0x7e0);
    uVar8 = FUN_007c4c04(param_2 + 0x448);
    if (lVar23 == lVar21) {
      FUN_008170c0(&local_b0,*(long *)(param_2 + 0x778),
                   *(long *)(param_2 + 0x780) - *(long *)(param_2 + 0x778) >> 6);
                    /* try { // try from 007fbad8 to 007fbb13 has its CatchHandler @ 007fbed8 */
      uVar7 = FUN_017846bc(0x3a83126f,0x40a00000,uVar8,&local_b0,param_3,param_2 + 0x790,
                           param_2 + 0x7a8,param_4,0x32,1,0,&local_110,0);
      goto LAB_007fbb88;
    }
    uVar10 = FUN_007c4c04(param_2 + 0x5b8);
    uVar7 = FUN_007f4210(0x3a83126f,0x40a00000,uVar8,uVar10,lVar22,param_2 + 0x7d8,param_3,
                         param_2 + 0x790,param_2 + 0x7f0,param_2 + 0x7a8,param_2 + 0x808,param_4,
                         CONCAT44(uVar32,0x32),1,0,&local_110,0);
  }
  if ((uVar7 & 1) == 0) {
    return 0;
  }
LAB_007fbba0:
  if (param_11 != 0) {
    fVar25 = *(float *)(param_3 + 2);
    fVar26 = *(float *)((long)param_3 + 0x14);
    fVar29 = *(float *)(param_3 + 3);
    fVar24 = cosf(*(float *)(param_2 + 0x28));
    lVar22 = 4;
    if (fVar24 <= fVar29 + (fVar25 + fVar26 * 0.0) * 0.0) {
      lVar22 = 1;
    }
    plVar9 = *(long **)(param_2 + 0x790);
    uVar16 = (ulong)(*(double *)(param_2 + 0xa18) <= 20.0);
    uVar7 = *(long *)(param_2 + 0x798) - (long)plVar9;
    if (uVar7 != 0) {
      plVar19 = *(long **)(param_2 + 0x7c0);
      uVar14 = ((long)uVar7 >> 3) * -0x5555555555555555;
      uVar17 = uVar14;
      if (uVar14 < 2) {
        uVar17 = 1;
      }
      uVar13 = (plVar9[1] - *plVar9 >> 2) * -0x5555555555555555;
      uVar7 = 0x27;
      if (*plVar19 != plVar19[1]) {
        uVar7 = 0x13;
      }
      uVar7 = (ulong)(uVar7 <= uVar13 && uVar13 - uVar7 != 0);
      if (1 < uVar14) {
        plVar9 = plVar9 + 4;
        lVar23 = uVar17 - 1;
        plVar19 = plVar19 + 4;
        do {
          plVar1 = plVar9 + -1;
          lVar21 = *plVar9;
          plVar2 = plVar19 + -1;
          lVar20 = *plVar19;
          plVar9 = plVar9 + 3;
          plVar19 = plVar19 + 3;
          uVar17 = 0x27;
          if (*plVar2 != lVar20) {
            uVar17 = 0x13;
          }
          uVar14 = (lVar21 - *plVar1 >> 2) * -0x5555555555555555;
          if (uVar17 <= uVar14 && uVar14 - uVar17 != 0) {
            uVar7 = uVar7 + 1;
          }
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
      }
    }
    plVar9 = *(long **)(param_2 + 0x7f0);
    uVar17 = *(long *)(param_2 + 0x7f8) - (long)plVar9;
    if (uVar17 != 0) {
      plVar19 = *(long **)(param_2 + 0x820);
      uVar13 = ((long)uVar17 >> 3) * -0x5555555555555555;
      uVar14 = uVar13;
      if (uVar13 < 2) {
        uVar14 = 1;
      }
      uVar18 = (plVar9[1] - *plVar9 >> 2) * -0x5555555555555555;
      uVar17 = 0x27;
      if (*plVar19 != plVar19[1]) {
        uVar17 = 0x13;
      }
      uVar17 = (ulong)(uVar17 <= uVar18 && uVar18 - uVar17 != 0);
      if (1 < uVar13) {
        plVar9 = plVar9 + 4;
        lVar23 = uVar14 - 1;
        plVar19 = plVar19 + 4;
        do {
          plVar1 = plVar9 + -1;
          lVar21 = *plVar9;
          plVar2 = plVar19 + -1;
          lVar20 = *plVar19;
          plVar9 = plVar9 + 3;
          plVar19 = plVar19 + 3;
          uVar14 = 0x27;
          if (*plVar2 != lVar20) {
            uVar14 = 0x13;
          }
          uVar13 = (lVar21 - *plVar1 >> 2) * -0x5555555555555555;
          if (uVar14 <= uVar13 && uVar13 - uVar14 != 0) {
            uVar17 = uVar17 + 1;
          }
          lVar23 = lVar23 + -1;
        } while (lVar23 != 0);
      }
    }
    *(bool *)param_11 =
         (ulong)(lVar22 * *(long *)(param_2 + 0x48)) >> uVar16 <=
         (ulong)((*(long *)(param_2 + 0x7e0) - *(long *)(param_2 + 0x7d8) >> 6) +
                (*(long *)(param_2 + 0x780) - *(long *)(param_2 + 0x778) >> 6)) ||
         (ulong)(lVar22 * *(long *)(param_2 + 0x40)) >> uVar16 <= uVar17 + uVar7;
  }
  return 1;
}


// ==== 007fc034  FUN_007fc034  size=52

undefined4 FUN_007fc034(long param_1)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8e8));
  uVar1 = *(undefined4 *)(param_1 + 0x304);
                    /* try { // try from 007fc050 to 007fc057 has its CatchHandler @ 007fc068 */
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8e8));
  return uVar1;
}


// ==== 007fc06c  FUN_007fc06c  size=52

undefined4 FUN_007fc06c(long param_1)

{
  undefined4 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8e8));
  uVar1 = *(undefined4 *)(param_1 + 0x308);
                    /* try { // try from 007fc088 to 007fc08f has its CatchHandler @ 007fc0a0 */
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8e8));
  return uVar1;
}


// ==== 007fc0a4  FUN_007fc0a4  size=52

undefined2 FUN_007fc0a4(long param_1)

{
  undefined2 uVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8e8));
  uVar1 = *(undefined2 *)(param_1 + 0x910);
                    /* try { // try from 007fc0c0 to 007fc0c7 has its CatchHandler @ 007fc0d8 */
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8e8));
  return uVar1;
}


// ==== 007fc12c  FUN_007fc12c  size=216

int FUN_007fc12c(long param_1)

{
  int iVar1;
  
  pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x8e8));
                    /* try { // try from 007fc1e8 to 007fc1ef has its CatchHandler @ 007fc204 */
  iVar1 = pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x8e8));
  return iVar1;
}


// ==== 007fc208  FUN_007fc208  size=1584

undefined8
FUN_007fc208(float param_1,float param_2,float param_3,float param_4,undefined1 param_5 [16],
            float param_6,long *param_7,undefined8 param_8,undefined8 *param_9,undefined8 *param_10,
            long *param_11,long *param_12,long *param_13)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_138;
  float fStack_134;
  float local_130;
  float local_12c;
  float fStack_128;
  float local_124;
  undefined8 local_120;
  float local_118;
  undefined8 local_114;
  float local_10c;
  undefined8 local_108;
  float local_100;
  float local_fc;
  float fStack_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float local_e4;
  float fStack_e0;
  float local_dc;
  float local_d8;
  float fStack_d4;
  float local_d0;
  float fStack_cc;
  float local_c8;
  float fStack_c4;
  float local_c0;
  float local_bc;
  float fStack_b8;
  float local_b4;
  float fStack_b0;
  float local_ac;
  float fStack_a8;
  float local_a4;
  
  pfVar2 = (float *)*param_10;
  pfVar3 = pfVar2 + 4;
  local_c0 = 0.0;
  if (&local_d8 != pfVar2) {
    param_2 = *pfVar2;
    param_1 = pfVar2[1];
    fStack_d4 = param_1;
    local_d8 = param_2;
  }
  if (&local_d0 != pfVar2 + 2) {
    param_3 = pfVar2[2];
    param_4 = pfVar2[3];
    local_d0 = param_3;
    fStack_cc = param_4;
  }
  fVar9 = *pfVar3;
  if (&local_c8 != pfVar3) {
    fStack_c4 = pfVar2[5];
    local_c8 = fVar9;
    param_6 = fStack_c4;
  }
  param_3 = fVar9 - param_3;
  param_4 = param_4 - param_6;
  fVar9 = param_4 + (param_2 - fVar9) * param_3 * (param_1 - param_6);
  if ((1e-06 < fVar9) || (fVar8 = -1e-06, fVar9 < -1e-06)) {
    fVar8 = 1.0;
    fVar9 = 1.0 / fVar9;
    local_c0 = fVar9;
  }
  local_a4 = 0.0;
  if (&local_bc != pfVar2) {
    fVar8 = *pfVar2;
    fVar9 = pfVar2[1];
    fStack_b8 = fVar9;
    local_bc = fVar8;
  }
  if (&local_b4 != pfVar3) {
    param_3 = pfVar2[4];
    param_4 = pfVar2[5];
    local_b4 = param_3;
    fStack_b0 = param_4;
  }
  fVar10 = pfVar2[6];
  if (&local_ac != pfVar2 + 6) {
    fStack_a8 = pfVar2[7];
    local_ac = fVar10;
    param_6 = fStack_a8;
  }
  fVar9 = (param_4 - param_6) + (fVar8 - fVar10) * (fVar10 - param_3) * (fVar9 - param_6);
  if ((1e-06 < fVar9) || (fVar9 < -1e-06)) {
    local_a4 = 1.0 / fVar9;
  }
  pfVar3 = (float *)*param_9;
  if ((float *)&local_120 != pfVar3) {
    local_120 = *(undefined8 *)pfVar3;
    local_118 = pfVar3[2];
  }
  if ((float *)&local_114 != pfVar3 + 3) {
    local_114 = *(undefined8 *)(pfVar3 + 3);
    local_10c = pfVar3[5];
  }
  if ((float *)&local_108 != pfVar3 + 6) {
    local_108 = *(undefined8 *)(pfVar3 + 6);
    local_100 = pfVar3[8];
  }
  if (&local_fc != pfVar3) {
    local_fc = *pfVar3;
    fStack_f8 = pfVar3[1];
    local_f4 = pfVar3[2];
  }
  if (&local_f0 != pfVar3 + 6) {
    local_f0 = pfVar3[6];
    fStack_ec = pfVar3[7];
    local_e8 = pfVar3[8];
  }
  if (&local_e4 != pfVar3 + 9) {
    local_e4 = pfVar3[9];
    fStack_e0 = pfVar3[10];
    local_dc = pfVar3[0xb];
  }
  if (param_13 != (long *)0x0) {
    lVar6 = param_13[1] - *param_13 >> 2;
    uVar5 = param_11[1] - *param_11 >> 3;
    bVar1 = uVar5 < (ulong)(lVar6 * -0x5555555555555555);
    lVar6 = uVar5 + lVar6 * 0x5555555555555555;
    if (bVar1 || lVar6 == 0) {
      if (bVar1) {
        param_13[1] = *param_13 + uVar5 * 0xc;
      }
    }
    else {
      FUN_00821e0c(param_13,lVar6);
    }
  }
  uVar5 = param_11[1] - *param_11 >> 3;
  uVar7 = param_12[1] - *param_12 >> 3;
  if (uVar5 < uVar7 || uVar5 - uVar7 == 0) {
    if (uVar5 < uVar7) {
      param_12[1] = *param_12 + uVar5 * 8;
    }
  }
  else {
    FUN_00821f70(param_12,uVar5 - uVar7);
  }
  lVar6 = *param_11;
  if (param_11[1] != lVar6) {
    uVar5 = 0;
    do {
      (**(code **)(*param_7 + 0xf8))(&local_138,param_7,lVar6 + uVar5 * 8,param_8);
      fVar16 = (float)local_114 - (float)local_120;
      fVar11 = local_114._4_4_ - local_120._4_4_;
      fVar15 = local_10c - local_118;
      fVar9 = (local_100 - local_118) * fStack_128 - (local_108._4_4_ - local_120._4_4_) * local_124
      ;
      fVar8 = ((float)local_108 - (float)local_120) * local_124 -
              local_12c * (local_100 - local_118);
      fVar10 = (local_108._4_4_ - local_120._4_4_) * local_12c -
               ((float)local_108 - (float)local_120) * fStack_128;
      fVar21 = fVar15 + fVar10 * (fVar16 + fVar9 * fVar11 * fVar8);
      if ((-1e-06 <= fVar21) && (fVar21 <= 1e-06)) {
        return 0;
      }
      fVar20 = fStack_ec - fStack_f8;
      fVar13 = local_f0 - local_fc;
      fVar22 = local_e8 - local_f4;
      fVar17 = fStack_128 * (local_dc - local_f4) - local_124 * (fStack_e0 - fStack_f8);
      fVar18 = local_124 * (local_e4 - local_fc) - local_12c * (local_dc - local_f4);
      fVar19 = local_12c * (fStack_e0 - fStack_f8) - fStack_128 * (local_e4 - local_fc);
      fVar14 = fVar22 + fVar19 * (fVar13 + fVar17 * fVar20 * fVar18);
      if ((-1e-06 <= fVar14) && (fVar14 <= 1e-06)) {
        return 0;
      }
      fVar21 = 1.0 / fVar21;
      fVar14 = 1.0 / fVar14;
      fVar12 = fVar10 * fVar21 +
               (local_130 - local_118) *
               (fVar9 * fVar21 +
               (local_138 - (float)local_120) * fVar8 * fVar21 * (fStack_134 - local_120._4_4_));
      fVar10 = fVar19 * fVar14 +
               (local_130 - local_f4) *
               (fVar17 * fVar14 +
               (local_138 - local_fc) * fVar18 * fVar14 * (fStack_134 - fStack_f8));
      fVar9 = (fVar16 * fStack_128 - fVar11 * local_12c) * fVar21 +
              (local_130 - local_118) *
              ((fVar11 * local_124 - fVar15 * fStack_128) * fVar21 +
              (local_138 - (float)local_120) *
              (fVar15 * local_12c - fVar16 * local_124) * fVar21 * (fStack_134 - local_120._4_4_));
      fVar8 = (fStack_128 * fVar13 - local_12c * fVar20) * fVar14 +
              (local_130 - local_f4) *
              ((local_124 * fVar20 - fStack_128 * fVar22) * fVar14 +
              (local_138 - local_fc) *
              (local_12c * fVar22 - local_124 * fVar13) * fVar14 * (fStack_134 - fStack_f8));
      fVar15 = (1.0 - fVar12) - fVar9;
      fVar11 = (1.0 - fVar10) - fVar8;
      *(ulong *)(*param_12 + uVar5 * 8) =
           CONCAT44((fStack_cc * fVar12 + fStack_d4 * fVar15 + fStack_c4 * fVar9 +
                    fStack_b0 * fVar10 + fStack_b8 * fVar11 + fStack_a8 * fVar8) * 0.5,
                    (local_d0 * fVar12 + local_d8 * fVar15 + local_c8 * fVar9 +
                    local_b4 * fVar10 + local_bc * fVar11 + local_ac * fVar8) * 0.5);
      if (param_13 != (long *)0x0) {
        puVar4 = (undefined8 *)(*param_13 + uVar5 * 0xc);
        *puVar4 = CONCAT44((fVar12 * local_114._4_4_ + fVar15 * local_120._4_4_ +
                            fVar9 * local_108._4_4_ +
                           fVar10 * fStack_ec + fVar11 * fStack_f8 + fVar8 * fStack_e0) * 0.5,
                           (fVar12 * (float)local_114 + fVar15 * (float)local_120 +
                            fVar9 * (float)local_108 +
                           fVar10 * local_f0 + fVar11 * local_fc + fVar8 * local_e4) * 0.5);
        *(float *)(puVar4 + 1) =
             (fVar9 + local_100 * (fVar15 + local_118 * fVar12 * local_10c) +
             fVar8 + local_dc * (fVar11 + local_f4 * fVar10 * local_e8)) * 0.5;
      }
      lVar6 = *param_11;
      uVar5 = uVar5 + 1;
    } while (uVar5 < (ulong)(param_11[1] - lVar6 >> 3));
  }
  return 1;
}


// ==== 007fc838  FUN_007fc838  size=332

uint FUN_007fc838(long param_1,undefined8 param_2,uint param_3,undefined8 param_4,undefined8 param_5
                 )

{
  bool bVar1;
  uint uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  long *local_98;
  long *local_90;
  long *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  
  uVar3 = FUN_0185b884();
  if ((uVar3 & 1) != 0) {
    uVar2 = 1;
    goto LAB_007fc954;
  }
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_90 = (long *)0x0;
  local_88 = (long *)0x0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_54 = 0;
  uStack_60 = 0;
  local_98 = (long *)0x0;
                    /* try { // try from 007fc88c to 007fc893 has its CatchHandler @ 007fc988 */
  local_98 = (long *)FUN_0068b3fc(0x30);
  plVar4 = local_98 + 6;
  local_90 = local_98;
  local_88 = plVar4;
  FUN_0185b8b4(local_98,&local_70,5);
                    /* try { // try from 007fc8b0 to 007fc8b7 has its CatchHandler @ 007fc984 */
  local_90 = plVar4;
  FUN_0185bb80(&local_70);
  uStack_78 = 0xffefffffffffffff;
  local_80 = 0xffefffffffffffff;
                    /* try { // try from 007fc8c4 to 007fc97f has its CatchHandler @ 007fc99c */
  uVar2 = FUN_0179d4c0(param_1,param_2,&local_b0,param_3 & 1,param_4,param_5);
  if ((uVar2 & 1) != 0) {
    if (*(long **)(param_1 + 0x18) == *(long **)(param_1 + 0x20)) {
LAB_007fc914:
      if (local_98 != local_90) {
        plVar4 = local_98;
        do {
          lVar5 = *plVar4;
          if (lVar5 == 0) break;
          bVar1 = local_90 + -6 != plVar4;
          plVar4 = plVar4 + 6;
        } while (bVar1);
        if (lVar5 == 0) {
          FUN_0185c5c4(param_1,&local_b0,1);
          goto LAB_007fc94c;
        }
      }
    }
    else {
      plVar4 = *(long **)(param_1 + 0x18);
      do {
        lVar5 = *plVar4;
        if (lVar5 == 0) break;
        bVar1 = *(long **)(param_1 + 0x20) + -6 != plVar4;
        plVar4 = plVar4 + 6;
      } while (bVar1);
      if (lVar5 != 0) goto LAB_007fc914;
    }
    FUN_0185ce34(param_1,&local_b0);
  }
LAB_007fc94c:
  FUN_0185c458(&local_b0);
LAB_007fc954:
  return uVar2 & 1;
}


// ==== 007fc9b0  FUN_007fc9b0  size=892

void FUN_007fc9b0(undefined8 param_1,double param_2,float param_3,long param_4,undefined8 *param_5)

{
  double *pdVar1;
  ulong uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_120 [4];
  float local_110;
  undefined8 local_108;
  int local_d4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float local_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  float fStack_98;
  undefined4 uStack_94;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  float local_78;
  undefined8 local_70;
  float local_68;
  undefined8 local_60 [4];
  
  FUN_017cf414(0x40060a92,local_120,600,600);
  uVar2 = DAT_00417de8;
  if ((((-1e-06 <= *(float *)((long)param_5 + 0xc)) && (*(float *)((long)param_5 + 0xc) <= 1e-06))
      && (-1e-06 <= *(float *)((long)param_5 + 0x1c))) &&
     (((*(float *)((long)param_5 + 0x1c) <= 1e-06 && (-1e-06 <= *(float *)((long)param_5 + 0x2c)))
      && ((*(float *)((long)param_5 + 0x2c) <= 1e-06 &&
          (ABS(*(float *)((long)param_5 + 0x3c) + -1.0) <= 1e-06)))))) {
    uStack_88 = param_5[7];
    uStack_90 = param_5[6];
    uStack_b8 = param_5[1];
    local_c0 = *param_5;
    fVar8 = *(float *)(param_4 + 0x768) +
            ((*(float *)(param_4 + 0x738) + *(float *)(param_4 + 0x748) * -0.2 * 0.0) -
            *(float *)(param_4 + 0x758));
    fVar11 = (float)*(undefined8 *)(param_4 + 0x76c) +
             (((float)*(undefined8 *)(param_4 + 0x74c) * -0.2 +
              (float)*(undefined8 *)(param_4 + 0x73c) * 0.0) -
             (float)*(undefined8 *)(param_4 + 0x75c));
    fVar12 = (float)((ulong)*(undefined8 *)(param_4 + 0x76c) >> 0x20) +
             (((float)((ulong)*(undefined8 *)(param_4 + 0x74c) >> 0x20) * -0.2 +
              (float)((ulong)*(undefined8 *)(param_4 + 0x73c) >> 0x20) * 0.0) -
             (float)((ulong)*(undefined8 *)(param_4 + 0x75c) >> 0x20));
    local_a8 = (float)param_5[3];
    fStack_98 = (float)param_5[5];
    local_b0 = CONCAT44(-(float)((ulong)param_5[2] >> 0x20),-(float)param_5[2]);
    local_a0 = CONCAT44(-(float)((ulong)param_5[4] >> 0x20),-(float)param_5[4]);
    _local_a8 = CONCAT44((int)((ulong)param_5[3] >> 0x20),-local_a8);
    _fStack_98 = CONCAT44((int)((ulong)param_5[5] >> 0x20),-fStack_98);
    puVar7 = &local_80;
    uVar2 = FUN_00784bdc(&local_c0,&local_80);
    if ((uVar2 & 1) == 0) {
      puVar5 = &local_b0;
      puVar6 = &local_a0;
      puVar7 = &local_c0;
      local_78 = (float)uStack_b8;
      local_68 = local_a8;
    }
    else {
      puVar5 = &local_70;
      puVar6 = local_60;
    }
    fVar9 = 1.0 / (fVar8 + local_78 * fVar11 * local_68 + fVar12 * *(float *)(puVar7 + 5) +
                  *(float *)(puVar7 + 7));
    fVar13 = (float)local_108 +
             ((float)*puVar5 * fVar11 + (float)*puVar7 * fVar8 + (float)*puVar6 * fVar12 +
             (float)puVar7[6]) * fVar9 * local_120[0] + (float)DAT_00417f60;
    fVar8 = (float)((ulong)local_108 >> 0x20) +
            ((float)((ulong)*puVar5 >> 0x20) * fVar11 + (float)((ulong)*puVar7 >> 0x20) * fVar8 +
             (float)((ulong)*puVar6 >> 0x20) * fVar12 + (float)((ulong)puVar7[6] >> 0x20)) * fVar9 *
            local_110 + (float)((ulong)DAT_00417f60 >> 0x20);
    uVar2 = CONCAT44(fVar8,fVar13);
    if (0.0 <= fVar8) {
      if ((float)(local_d4 - 300) < fVar8) {
        uVar2 = CONCAT44((float)(local_d4 - 300),fVar13);
      }
    }
    else {
      uVar2 = (ulong)(uint)fVar13;
    }
  }
  pdVar1 = (double *)(param_4 + 0x420);
  if (*(double *)(param_4 + 0x420) <= *(double *)(param_4 + 0x410)) {
    pdVar1 = (double *)(param_4 + 0x410);
  }
  if (*(int *)(param_4 + 8) == 3) {
    fVar11 = 0.0;
    iVar3 = 500;
    iVar4 = 0x1c2;
    fVar8 = 50.0;
  }
  else {
    fVar8 = 0.0;
    if (DAT_004188b0 <= param_2) {
      dVar10 = param_2 - (*(double *)(param_4 + 0x418) - *pdVar1);
      if (dVar10 <= 0.0) {
        dVar10 = 0.0;
      }
      fVar8 = (float)(dVar10 / param_2);
    }
    if (fVar8 <= param_3) {
      param_3 = fVar8;
    }
    fVar12 = 1.0 - param_3;
    fVar8 = fVar12 * 50.0 + param_3 * (float)uVar2;
    fVar11 = fVar12 * 0.0 + param_3 * (float)(uVar2 >> 0x20);
    iVar3 = (int)(param_3 + fVar12 * 500.0 * 380.0 + 0.5);
    iVar4 = (int)(param_3 + fVar12 * 450.0 * 300.0 + 0.5);
  }
  FUN_017cf394(fVar8,fVar11,param_1,iVar3,iVar4,local_120);
  return;
}


// ==== 007fcd2c  FUN_007fcd2c  size=2352

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8
FUN_007fcd2c(long param_1,undefined8 param_2,undefined8 param_3,float *param_4,undefined8 *param_5)

{
  int iVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float local_258;
  float fStack_254;
  float fStack_250;
  undefined4 uStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  undefined4 uStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  undefined8 uStack_22c;
  undefined8 uStack_224;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  float local_214;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined4 local_1d8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  float local_160 [4];
  float local_150;
  undefined8 local_148;
  float local_130;
  float local_12c;
  float local_128;
  int local_118;
  int local_114;
  undefined1 auStack_100 [64];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  
  uVar4 = FUN_00784bdc(param_2,auStack_100);
  if ((uVar4 & 1) != 0) {
    FUN_00782d74(local_160,auStack_100,param_3);
    fVar11 = SQRT(local_128 + local_128 * (local_130 + local_130 * local_12c * local_12c));
    if (fVar11 < 0.05) {
      return 0;
    }
    if (1.0 < fVar11) {
      return 0;
    }
    pfVar9 = *(float **)(param_1 + 0x168);
    fVar10 = 0.0;
    if (*(long *)(param_1 + 0x170) - (long)pfVar9 == 0x30) {
      fVar10 = (((pfVar9[6] - pfVar9[3]) + pfVar9[9]) - *pfVar9) * 0.5;
    }
    fVar11 = atan2f(fVar10,fVar11);
    iVar1 = *(int *)(param_1 + 0x198) << 1;
    FUN_017cf414(fVar11 + fVar11,local_160,iVar1,iVar1);
    pfVar9 = (float *)(param_1 + 0x738);
    uVar4 = FUN_00784bdc(pfVar9,&local_258);
    pfVar7 = &local_258;
    if ((uVar4 & 1) == 0) {
      pfVar7 = pfVar9;
    }
    uStack_98 = *(undefined8 *)(pfVar7 + 10);
    local_a0 = *(undefined8 *)(pfVar7 + 8);
    uStack_88 = *(undefined8 *)(pfVar7 + 0xe);
    uStack_90 = *(undefined8 *)(pfVar7 + 0xc);
    uStack_b8 = *(undefined8 *)(pfVar7 + 2);
    local_c0 = *(undefined8 *)pfVar7;
    local_a8 = *(undefined8 *)(pfVar7 + 6);
    local_b0 = *(undefined8 *)(pfVar7 + 4);
    FUN_00782d74(&local_258,&local_c0,param_3);
    uVar4 = FUN_007fd6ac(pfVar9,&local_258,param_5);
    if ((uVar4 & 1) != 0) {
      FUN_00782d74(&local_1e0,auStack_100,param_3);
      FUN_00782d74(&local_1a0,&local_1e0,param_5);
      uStack_b8 = uStack_198;
      local_c0 = local_1a0;
      uStack_88 = uStack_168;
      uStack_90 = uStack_170;
      local_a8._0_4_ = (float)uStack_188;
      pfVar9 = &local_258;
      local_b0 = CONCAT44(-(float)((ulong)local_190 >> 0x20),-(float)local_190);
      uStack_98._0_4_ = (float)uStack_178;
      local_a8._4_4_ = (undefined4)((ulong)uStack_188 >> 0x20);
      local_a8 = CONCAT44(local_a8._4_4_,-(float)local_a8);
      local_a0 = CONCAT44(-(float)((ulong)local_180 >> 0x20),-(float)local_180);
      uStack_98._4_4_ = (undefined4)((ulong)uStack_178 >> 0x20);
      uStack_98 = CONCAT44(uStack_98._4_4_,-(float)uStack_98);
      uVar4 = FUN_00784bdc(&local_c0,&local_258);
      if ((uVar4 & 1) == 0) {
        pfVar7 = (float *)&local_b0;
        pfVar8 = (float *)&local_a0;
        pfVar9 = (float *)&local_c0;
        fStack_250 = (float)uStack_b8;
        fStack_240 = (float)local_a8;
      }
      else {
        pfVar7 = &local_248;
        pfVar8 = &local_238;
      }
      fVar15 = (float)*(undefined8 *)pfVar7 * 0.0;
      fVar16 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20) * 0.0;
      fVar12 = (float)*(undefined8 *)pfVar8 * 0.0;
      fVar13 = (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) * 0.0;
      fVar26 = (float)*(undefined8 *)pfVar9;
      fVar27 = (float)((ulong)*(undefined8 *)pfVar9 >> 0x20);
      fVar14 = 1.0 / (pfVar9[0xe] + fStack_250 + fStack_240 * 0.0 * 0.0 + pfVar9[10] * 0.0);
      fVar19 = (float)*(undefined8 *)(pfVar9 + 0xc);
      fVar18 = (float)((ulong)*(undefined8 *)(pfVar9 + 0xc) >> 0x20);
      fVar11 = 1.0 / (pfVar9[0xe] + fStack_250 + fStack_240 * 0.0 + pfVar9[10] * 0.0);
      fVar17 = (float)((ulong)local_148 >> 0x20);
      fVar10 = (float)local_148 + local_160[0] * (fVar19 + fVar15 + fVar26 * 0.0 + fVar12) * fVar14;
      fVar14 = fVar17 + local_150 * (fVar18 + fVar16 + fVar27 * 0.0 + fVar13) * fVar14;
      local_1e8 = CONCAT44(fVar14,fVar10);
      fVar10 = ((float)local_148 + local_160[0] * (fVar19 + fVar26 + fVar15 + fVar12) * fVar11) -
               fVar10;
      fVar14 = (fVar17 + local_150 * (fVar18 + fVar27 + fVar16 + fVar13) * fVar11) - fVar14;
      fVar11 = SQRT(fVar10 * fVar10 + fVar14 * fVar14);
      if ((fVar11 < -1e-06) || (1e-06 < fVar11)) {
        fVar10 = fVar10 * (1.0 / fVar11);
        fVar14 = fVar14 * (1.0 / fVar11);
        local_1e0 = CONCAT44(fVar14,fVar10);
        local_1d8 = 0;
        local_1f8 = DAT_00418018;
        local_1f0 = 0;
        FUN_007fd8a8(&local_1a0,&local_1e0,&local_1f8);
        fStack_254 = local_1a0._4_4_ * (float)uStack_198 + uStack_198._4_4_ * (float)local_1a0;
        local_248 = local_1a0._4_4_ * (float)uStack_198 - uStack_198._4_4_ * (float)local_1a0;
        fStack_250 = local_1a0._4_4_ * uStack_198._4_4_ - (float)uStack_198 * (float)local_1a0;
        local_238 = local_1a0._4_4_ * uStack_198._4_4_ + (float)uStack_198 * (float)local_1a0;
        fStack_240 = (float)uStack_198 * uStack_198._4_4_ + local_1a0._4_4_ * (float)local_1a0;
        fStack_234 = (float)uStack_198 * uStack_198._4_4_ - local_1a0._4_4_ * (float)local_1a0;
        fVar12 = (float)uStack_198 * (float)uStack_198 + uStack_198._4_4_ * uStack_198._4_4_;
        fVar17 = local_1a0._4_4_ * local_1a0._4_4_ + uStack_198._4_4_ * uStack_198._4_4_;
        fVar11 = local_1a0._4_4_ * local_1a0._4_4_ + (float)uStack_198 * (float)uStack_198;
        local_238 = local_238 + local_238;
        fStack_234 = fStack_234 + fStack_234;
        uStack_21c = 0x3f800000;
        fStack_254 = fStack_254 + fStack_254;
        fStack_250 = fStack_250 + fStack_250;
        local_248 = local_248 + local_248;
        fStack_240 = fStack_240 + fStack_240;
        local_258 = 1.0 - (fVar12 + fVar12);
        fStack_244 = 1.0 - (fVar17 + fVar17);
        fStack_230 = 1.0 - (fVar11 + fVar11);
        uStack_24c = 0;
        uStack_23c = 0;
        uStack_224 = 0;
        uStack_22c = 0;
        FUN_00782d74(&local_c0,param_5,&local_258);
        if (&local_c0 != param_5) {
          param_5[5] = uStack_98;
          param_5[4] = local_a0;
          param_5[7] = uStack_88;
          param_5[6] = uStack_90;
          param_5[1] = uStack_b8;
          *param_5 = local_c0;
          param_5[3] = local_a8;
          param_5[2] = local_b0;
        }
        FUN_00782d74(&local_1e0,auStack_100,param_3);
        FUN_00782d74(&local_1a0,&local_1e0,param_5);
        uStack_b8 = uStack_198;
        local_c0 = local_1a0;
        uStack_88 = uStack_168;
        uStack_90 = uStack_170;
        local_a8._0_4_ = (float)uStack_188;
        pfVar9 = &local_258;
        local_b0._0_4_ = -(float)local_190;
        local_b0._4_4_ = -(float)((ulong)local_190 >> 0x20);
        uStack_98._0_4_ = (float)uStack_178;
        local_a8._4_4_ = (undefined4)((ulong)uStack_188 >> 0x20);
        local_a8 = CONCAT44(local_a8._4_4_,-(float)local_a8);
        local_a0 = CONCAT44(-(float)((ulong)local_180 >> 0x20),-(float)local_180);
        uStack_98._4_4_ = (undefined4)((ulong)uStack_178 >> 0x20);
        uStack_98 = CONCAT44(uStack_98._4_4_,-(float)uStack_98);
        uVar4 = FUN_00784bdc(&local_c0,&local_258);
        if ((uVar4 & 1) == 0) {
          pfVar7 = (float *)&local_b0;
          pfVar8 = (float *)&local_a0;
          pfVar9 = (float *)&local_c0;
          fVar11 = (float)uStack_b8;
          fVar17 = (float)local_a8;
        }
        else {
          pfVar7 = &local_248;
          pfVar8 = &local_238;
          fVar11 = fStack_250;
          fVar17 = fStack_240;
        }
        fVar15 = pfVar9[10];
        fVar21 = pfVar9[0xe];
        fVar16 = (float)*(undefined8 *)pfVar7 * 0.0;
        fVar19 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20) * 0.0;
        fVar24 = (float)*(undefined8 *)pfVar8 * 0.0;
        fVar25 = (float)((ulong)*(undefined8 *)pfVar8 >> 0x20) * 0.0;
        fVar22 = (float)*(undefined8 *)pfVar9;
        fVar23 = (float)((ulong)*(undefined8 *)pfVar9 >> 0x20);
        fVar12 = 1.0 / (fVar21 + fVar11 + fVar17 * 0.0 * 0.0 + fVar15 * 0.0);
        fVar18 = (float)*(undefined8 *)(pfVar9 + 0xc);
        fVar20 = (float)((ulong)*(undefined8 *)(pfVar9 + 0xc) >> 0x20);
        fVar13 = (fVar18 + fVar16 + fVar22 * 0.0 + fVar24) * fVar12;
        fVar12 = (fVar20 + fVar19 + fVar23 * 0.0 + fVar25) * fVar12;
        uVar6 = (ulong)(uint)(local_114 * 0x32) / 100;
        uVar4 = (ulong)(uint)(local_118 * 0x50) / 100;
        fVar26 = (float)local_148 + local_160[0] * fVar13;
        fVar27 = (float)((ulong)local_148 >> 0x20) + local_150 * fVar12;
        FUN_017cf394(fVar26 - (float)uVar4 * 0.5,fVar27 - (float)uVar6 * 0.5,&local_258,uVar4,uVar6,
                     local_160);
        if (&local_258 != param_4) {
          param_4[8] = local_238;
          *(ulong *)(param_4 + 2) = CONCAT44(uStack_24c,fStack_250);
          *(ulong *)param_4 = CONCAT44(fStack_254,local_258);
          *(ulong *)(param_4 + 6) = CONCAT44(uStack_23c,fStack_240);
          *(ulong *)(param_4 + 4) = CONCAT44(fStack_244,local_248);
          param_4[0x11] = local_214;
          *(ulong *)(param_4 + 0xf) = CONCAT44(uStack_218,uStack_21c);
          *(undefined8 *)(param_4 + 0xd) = uStack_224;
          *(undefined8 *)(param_4 + 0xb) = uStack_22c;
          *(ulong *)(param_4 + 9) = CONCAT44(fStack_230,fStack_234);
        }
        *(undefined8 *)(param_4 + 0x12) = local_210;
        *(undefined8 *)(param_4 + 0x16) = uStack_200;
        *(undefined8 *)(param_4 + 0x14) = local_208;
        uVar5 = FUN_00820d18();
        uVar4 = FUN_0185a7ec(uVar5,0x66);
        if ((uVar4 & 1) == 0) {
          return 1;
        }
        local_b0 = CONCAT44(local_b0._4_4_,1);
        local_1a0 = (void *)0x0;
        uStack_198 = (void *)0x0;
        uStack_b8 = 0x101010101001e;
        local_c0 = CONCAT44(local_114,local_118 * 3 + 0x14);
        local_190 = 0;
                    /* try { // try from 007fd330 to 007fd34f has its CatchHandler @ 007fd678 */
        FUN_0185f060(&local_1e0,0);
        FUN_007aaa4c(&local_258,&local_c0,&local_1a0,&local_1e0);
        if (local_1a0 != (void *)0x0) {
          uStack_198 = local_1a0;
          free(local_1a0);
        }
        lVar2 = CONCAT44(uStack_23c,fStack_240);
        memset(*(void **)(lVar2 + 0x10),0x80,
               (ulong)(uint)((*(int *)(lVar2 + 0x28) +
                             *(int *)(lVar2 + 0x20) * *(int *)(lVar2 + 0x18)) *
                             *(int *)(lVar2 + 0x24) * *(int *)(lVar2 + 0x1c)));
        iVar3 = local_114;
        iVar1 = local_118;
                    /* try { // try from 007fd394 to 007fd3b3 has its CatchHandler @ 007fd698 */
        uVar5 = FUN_0178e2b8(CONCAT44(uStack_24c,fStack_250));
        FUN_0178ea8c(&local_258,0,0,iVar1,iVar3,uVar5);
        local_c0 = CONCAT44((float)((ulong)local_1e8 >> 0x20) + fVar14 * 50.0,
                            (float)local_1e8 + fVar10 * 50.0);
                    /* try { // try from 007fd3d0 to 007fd3e7 has its CatchHandler @ 007fd674 */
        uVar5 = FUN_0178e3bc(CONCAT44(uStack_24c,fStack_250));
        FUN_008172f0(&local_258,&local_1e8,&local_c0,uVar5);
                    /* try { // try from 007fd3ec to 007fd3ff has its CatchHandler @ 007fd698 */
        uVar5 = FUN_0178e3bc(CONCAT44(uStack_24c,fStack_250));
        FUN_00817400(&local_258,&local_1e8,uVar5);
        iVar1 = local_118;
        fVar11 = 1.0 / (fVar21 + fVar11 + fVar17 * 0.0 + fVar15 * 0.0);
        fVar10 = (fVar18 + fVar22 + fVar16 + fVar24) * fVar11;
        fVar11 = (fVar20 + fVar23 + fVar19 + fVar25) * fVar11;
        fVar14 = ((float)local_148 + local_160[0] * fVar10) - fVar26;
        fVar17 = ((float)((ulong)local_148 >> 0x20) + local_150 * fVar11) - fVar27;
        fVar15 = SQRT(fVar14 * fVar14 + fVar17 * fVar17);
        if ((fVar15 < -1e-06) || (1e-06 < fVar15)) {
                    /* try { // try from 007fd484 to 007fd4af has its CatchHandler @ 007fd670 */
          uVar5 = FUN_0178e2b8(CONCAT44(uStack_24c,fStack_250));
          fVar16 = (float)(iVar1 + 10);
          FUN_0178ea8c(&local_258,(int)fVar16,0,iVar1,local_114,uVar5);
          fVar26 = fVar26 + fVar16;
          fVar27 = fVar27 + 0.0;
          local_1a0 = (void *)CONCAT44(fVar27 + fVar17 * (1.0 / fVar15) * 50.0,
                                       fVar26 + fVar14 * (1.0 / fVar15) * 50.0);
          local_c0._0_4_ = fVar26;
          local_c0._4_4_ = fVar27;
                    /* try { // try from 007fd4e8 to 007fd4ff has its CatchHandler @ 007fd66c */
          uVar5 = FUN_0178e3bc(CONCAT44(uStack_24c,fStack_250));
          FUN_008172f0(&local_258,&local_c0,&local_1a0,uVar5);
          local_c0 = CONCAT44(fVar27,fVar26);
                    /* try { // try from 007fd514 to 007fd527 has its CatchHandler @ 007fd668 */
          uVar5 = FUN_0178e3bc(CONCAT44(uStack_24c,fStack_250));
          FUN_00817400(&local_258,&local_c0,uVar5);
          fVar14 = (float)*(undefined8 *)(param_4 + 6);
          fVar26 = (float)((ulong)*(undefined8 *)(param_4 + 6) >> 0x20);
          fVar17 = fVar14 + *param_4 * fVar13;
          fVar12 = fVar26 + param_4[4] * fVar12;
          fVar10 = (fVar14 + *param_4 * fVar10) - fVar17;
          fVar11 = (fVar26 + param_4[4] * fVar11) - fVar12;
          fVar14 = SQRT(fVar10 * fVar10 + fVar11 * fVar11);
          if ((fVar14 < -1e-06) || (1e-06 < fVar14)) {
            fVar13 = param_4[0x12];
            fVar26 = param_4[0x13];
                    /* try { // try from 007fd590 to 007fd5bb has its CatchHandler @ 007fd664 */
            uVar5 = FUN_0178e2b8(CONCAT44(uStack_24c,fStack_250));
            fVar27 = (float)(local_118 + 10) + (float)(local_118 + 10);
            FUN_0178ea8c(&local_258,(int)fVar27,0,fVar13,fVar26,uVar5);
            fVar17 = fVar17 + fVar27;
            fVar12 = fVar12 + 0.0;
            local_1a0 = (void *)CONCAT44((1.0 / fVar14) * fVar11 + fVar12 * 50.0,
                                         (1.0 / fVar14) * fVar10 + fVar17 * 50.0);
            local_c0._0_4_ = fVar17;
            local_c0._4_4_ = fVar12;
                    /* try { // try from 007fd604 to 007fd61b has its CatchHandler @ 007fd660 */
            uVar5 = FUN_0178e3bc(CONCAT44(uStack_24c,fStack_250));
            FUN_008172f0(&local_258,&local_c0,&local_1a0,uVar5);
            local_c0 = CONCAT44(fVar12,fVar17);
                    /* try { // try from 007fd628 to 007fd63b has its CatchHandler @ 007fd65c */
            uVar5 = FUN_0178e3bc(CONCAT44(uStack_24c,fStack_250));
            FUN_00817400(&local_258,&local_c0,uVar5);
                    /* try { // try from 007fd63c to 007fd64b has its CatchHandler @ 007fd664 */
            uVar5 = FUN_00820d18();
            FUN_0185a90c(uVar5,0x66,&local_258);
          }
        }
        FUN_0185c458(&local_258);
        return 1;
      }
    }
  }
  return 0;
}


