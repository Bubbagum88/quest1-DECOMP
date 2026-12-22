// module-slam part 65 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009f9ef8  FUN_009f9ef8  [none]
//   009fc23c  FUN_009fc23c  [none]
//   009fc468  FUN_009fc468  [none]
//   009fc91c  FUN_009fc91c  [none]
//   009fcfc4  FUN_009fcfc4  [none]
//   009fd72c  FUN_009fd72c  [none]
//   00a0000c  FUN_00a0000c  [none]
//   00a00238  FUN_00a00238  [none]
//   00a0077c  FUN_00a0077c  [none]
//   00a00960  FUN_00a00960  [none]
//   00a00ab0  FUN_00a00ab0  [none]
//   00a00c60  FUN_00a00c60  [none]
//   00a00d80  FUN_00a00d80  [none]
//   00a00fd8  FUN_00a00fd8  [none]
//   00a010fc  FUN_00a010fc  [none]
//   00a01284  FUN_00a01284  [none]
//   00a013a4  FUN_00a013a4  [none]
//   00a01530  FUN_00a01530  [none]
//   00a016e0  FUN_00a016e0  [none]
//   00a01a40  FUN_00a01a40  [none]
//   00a01be4  FUN_00a01be4  [none]
//   00a01d54  FUN_00a01d54  [none]
//   00a01eb0  FUN_00a01eb0  [none]
//   00a02084  FUN_00a02084  [none]
//   00a023bc  FUN_00a023bc  [none]

// ==== 009f9ef8  FUN_009f9ef8  size=6328

void FUN_009f9ef8(double *param_1)

{
  double *pdVar1;
  void *pvVar2;
  double *pdVar3;
  double *pdVar4;
  bool bVar5;
  undefined4 uVar6;
  uint uVar7;
  double dVar8;
  undefined8 uVar9;
  long *plVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  size_t sVar15;
  int iVar16;
  int *piVar17;
  double *pdVar18;
  long *plVar19;
  double *pdVar20;
  byte *pbVar21;
  double *pdVar22;
  double *pdVar23;
  double dVar24;
  ulong uVar25;
  double dVar26;
  long lVar27;
  char *pcVar28;
  undefined8 *puVar29;
  ulong uVar30;
  ulong uVar31;
  double *pdVar32;
  double *pdVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double unaff_d12;
  double local_1b8;
  double *local_1b0;
  double *pdStack_1a8;
  double *local_1a0;
  double *local_198;
  double *local_190;
  undefined8 *local_188;
  byte *local_180;
  char *local_178;
  undefined8 *local_170;
  undefined8 local_160;
  double local_158;
  undefined8 local_150;
  double local_148;
  double local_140;
  char local_138 [4];
  byte local_134 [4];
  char *local_130;
  double local_128;
  double local_120;
  char local_118;
  double local_110;
  double local_108;
  long local_100;
  char *local_f8;
  double local_f0;
  double local_e8;
  char local_e0;
  double local_d8;
  double local_d0;
  long local_c8;
  double *local_c0;
  double dStack_b8;
  void *local_b0;
  double local_a0;
  undefined8 local_98;
  
  pdVar32 = (double *)param_1[10];
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *pdVar32 = param_1[0x171];
  piVar17 = (int *)param_1[0x171];
  if ((piVar17 != (int *)0x0) && (1 < *piVar17)) {
    param_1[0x7e] = (double)piVar17;
    param_1[0x88] = (double)piVar17;
    param_1[0x92] = (double)piVar17;
    param_1[0x9c] = (double)piVar17;
    param_1[0xa6] = (double)piVar17;
    param_1[0xb0] = (double)piVar17;
    param_1[0xba] = (double)piVar17;
  }
  pdVar33 = param_1 + 0x165;
  param_1[0x166] = param_1[0x161];
  *pdVar33 = param_1[0x160];
  param_1[0x167] = param_1[0x162];
                    /* try { // try from 009f9f7c to 009f9f83 has its CatchHandler @ 009fb8d4 */
  FUN_00a0e7a4(param_1);
  dVar8 = param_1[0x180];
  uVar30 = (long)param_1[0xbd] - (long)param_1[0xbc];
  if ((uVar30 & 0x7fffffff8) == 0) {
    if (dVar8 != 0.0) {
      plVar10 = (long *)FUN_01910e40(dVar8,"Optimizer: No variables.",0x18);
      FUN_018f668c(&local_1b0,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 009fa1fc to 009fa21b has its CatchHandler @ 009fb884 */
      plVar11 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
      uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
      FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fa228 to 009fa23b has its CatchHandler @ 009fb914 */
      FUN_018f9c4c(plVar10,uVar6);
      FUN_018f7564(plVar10);
    }
    *(undefined4 *)((long)param_1 + 0x14) = 6;
    goto LAB_009fb780;
  }
  if (dVar8 == 0.0) {
LAB_009fa16c:
    local_f0 = 0.0;
  }
  else {
                    /* try { // try from 009f9fa0 to 009fa07f has its CatchHandler @ 009fb914 */
    uVar9 = FUN_01910e40(dVar8,"Number of cost terms: ",0x16);
    plVar10 = (long *)FUN_018f8e88(uVar9,(int)((ulong)((long)param_1[0x77] - (long)param_1[0x76]) >>
                                              3) * 0x4f72c235 +
                                         (int)((ulong)((long)param_1[0x81] - (long)param_1[0x80]) >>
                                              5) * -0x55555555 +
                                         (int)((ulong)((long)param_1[0x8b] - (long)param_1[0x8a]) >>
                                              5) * -0x33333333 +
                                         (int)((ulong)((long)param_1[0x95] - (long)param_1[0x94]) >>
                                              4) * -0x3d70a3d7 +
                                         (int)((ulong)((long)param_1[0x9f] - (long)param_1[0x9e]) >>
                                              3) * 0x4f72c235 +
                                         (int)((ulong)((long)param_1[0xa9] - (long)param_1[0xa8]) >>
                                              3) * -0x69069069 +
                                         (int)((ulong)((long)param_1[0xb3] - (long)param_1[0xb2]) >>
                                              3) * 0x4f72c235);
    FUN_018f668c(&local_1b0,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 009fa080 to 009fa09f has its CatchHandler @ 009fb8b4 */
    plVar11 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
    uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
    FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fa0ac to 009fa123 has its CatchHandler @ 009fb914 */
    FUN_018f9c4c(plVar10,uVar6);
    FUN_018f7564(plVar10);
    if (param_1[0x180] == 0.0) goto LAB_009fa16c;
    uVar9 = FUN_01910e40(param_1[0x180],"Number of (dense) variables: ",0x1d);
    plVar10 = (long *)FUN_018f8e88(uVar9,*(int *)(param_1 + 0x5e) * 6 + *(int *)(param_1 + 0x73) * 2
                                         + (*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x49) +
                                           *(int *)(param_1 + 0x1f)) * 3);
    FUN_018f668c(&local_1b0,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 009fa124 to 009fa143 has its CatchHandler @ 009fb888 */
    plVar11 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
    uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
    FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fa150 to 009fa1fb has its CatchHandler @ 009fb914 */
    FUN_018f9c4c(plVar10,uVar6);
    FUN_018f7564(plVar10);
    local_f0 = param_1[0x180];
  }
  dVar8 = param_1[10];
  local_f8 = "computing error (and initializing m-estimators)";
  local_e8 = 1.0;
  local_e0 = '\0';
  if (local_f0 == 0.0) {
    local_d8 = 0.0;
    local_c8 = 0;
  }
  else {
    lVar12 = FUN_018f5418();
    local_d8 = (double)lVar12 / 1000000000.0;
    if (dVar8 == 0.0) {
      local_c8 = 0;
    }
    else {
      local_c8 = *(long *)((long)dVar8 + 0x10);
      if (local_c8 != 0) {
        local_c8 = (*(long *)((long)dVar8 + 0x30) - *(long *)((long)dVar8 + 0x18)) +
                   *(long *)((long)dVar8 + 0x20);
      }
    }
  }
  pdVar1 = param_1 + 0x7b;
  pdVar18 = (double *)param_1[0x7a];
  while (pdVar18 != pdVar1) {
    ((undefined8 *)pdVar18[4])[1] = *(undefined8 *)pdVar18[4];
    pdVar22 = (double *)pdVar18[1];
    if ((double *)pdVar18[1] == (double *)0x0) {
      pdVar22 = pdVar18 + 2;
      bVar5 = *(double **)*pdVar22 != pdVar18;
      pdVar18 = (double *)*pdVar22;
      if (bVar5) {
        do {
          dVar24 = *pdVar22;
          pdVar22 = (double *)((long)dVar24 + 0x10);
          pdVar18 = (double *)*pdVar22;
        } while (*pdVar18 != dVar24);
      }
    }
    else {
      do {
        pdVar18 = pdVar22;
        pdVar22 = (double *)*pdVar18;
      } while ((double *)*pdVar18 != (double *)0x0);
    }
  }
  plVar11 = (long *)param_1[0x77];
  local_d0 = dVar8;
  for (plVar10 = (long *)param_1[0x76]; plVar10 != plVar11; plVar10 = plVar10 + 0x1d) {
    plVar19 = (long *)*plVar10;
                    /* try { // try from 009fa300 to 009fa347 has its CatchHandler @ 009fb944 */
    FUN_009ee970(&local_1b0,*plVar19 + 0x10,plVar19[1] + 0x10,plVar19[0xb],plVar19[0xc],
                 plVar19[2] + 0x10,plVar19 + 8,plVar19[10],0,0,0,0,0);
    lVar12 = *plVar10;
    plVar10[2] = (long)((double)local_1b0 *
                        ((double)local_1b0 * *(double *)(lVar12 + 0x20) +
                        (double)pdStack_1a8 * *(double *)(lVar12 + 0x28)) +
                       (double)pdStack_1a8 *
                       ((double)local_1b0 * *(double *)(lVar12 + 0x30) +
                       (double)pdStack_1a8 * *(double *)(lVar12 + 0x38)));
    if (plVar10[1] != 0) {
      FUN_009c257c();
    }
  }
                    /* try { // try from 009fa350 to 009fa397 has its CatchHandler @ 009fb8d0 */
  FUN_00a115d0();
  if ((local_e0 == '\0') && (local_f0 != 0.0)) {
    lVar12 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar12 / 1000000000.0 - local_d8) / local_e8,&local_f8);
  }
  local_e0 = '\x01';
  local_128 = param_1[0x180];
  dVar8 = param_1[10];
  local_120 = 1.0;
  local_130 = "calculating jacobian";
  local_118 = '\0';
  if (local_128 == 0.0) {
    local_110 = 0.0;
    local_100 = 0;
  }
  else {
    lVar12 = FUN_018f5418();
    local_110 = (double)lVar12 / 1000000000.0;
    if (dVar8 == 0.0) {
      local_100 = 0;
    }
    else {
      local_100 = *(long *)((long)dVar8 + 0x10);
      if (local_100 != 0) {
        local_100 = (*(long *)((long)dVar8 + 0x30) - *(long *)((long)dVar8 + 0x18)) +
                    *(long *)((long)dVar8 + 0x20);
      }
    }
  }
  local_108 = dVar8;
                    /* try { // try from 009fa414 to 009fa45f has its CatchHandler @ 009fb8c8 */
  dVar8 = (double)FUN_00a0ed98(param_1);
  *param_1 = dVar8;
  if ((local_118 == '\0') && (local_128 != 0.0)) {
    lVar12 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar12 / 1000000000.0 - local_110) / local_120,&local_130);
  }
  local_118 = '\x01';
  local_134[0] = 0;
  if (*(int *)(param_1 + 0x170) < 1) {
    *(undefined4 *)((long)param_1 + 0x14) = 1;
  }
  else {
                    /* try { // try from 009fa480 to 009fa487 has its CatchHandler @ 009fb878 */
    pdVar18 = (double *)FUN_009b1504(param_1[10],(long)(uVar30 * 0x20000000) >> 0x1d,8);
    pdStack_1a8 = (double *)param_1[0x180];
    local_188 = (undefined8 *)param_1[10];
    local_1a0 = (double *)&DAT_3ff0000000000000;
    local_1b0 = (double *)0x37668e;
    local_198 = (double *)((ulong)local_198 & 0xffffffffffffff00);
    if (pdStack_1a8 == (double *)0x0) {
      local_190 = (double *)0x0;
      local_180 = (byte *)0x0;
    }
    else {
      lVar12 = FUN_018f5418();
      local_190 = (double *)((double)lVar12 / 1000000000.0);
      if (local_188 == (undefined8 *)0x0) {
        local_180 = (byte *)0x0;
      }
      else {
        local_180 = (byte *)local_188[2];
        if (local_180 != (byte *)0x0) {
          local_180 = (byte *)((local_188[6] - local_188[3]) + local_188[4]);
        }
      }
    }
                    /* try { // try from 009fa50c to 009fa513 has its CatchHandler @ 009fb828 */
    FUN_00a0f010();
    if (((char)local_198 == '\0') && (pdStack_1a8 != (double *)0x0)) {
      lVar12 = FUN_018f5418();
                    /* try { // try from 009fa54c to 009fa553 has its CatchHandler @ 009fb7d0 */
      FUN_009c5bf8(((double)lVar12 / 1000000000.0 - (double)local_190) / (double)local_1a0,
                   &local_1b0);
    }
    dVar8 = ABS(*param_1);
    param_1[1] = *param_1;
    if ((dVar8 < INFINITY) || (dVar8 != INFINITY && dVar8 >= INFINITY)) {
      if (param_1[0x180] == 0.0) {
        pdStack_1a8 = (double *)0x0;
      }
      else {
        plVar10 = (long *)FUN_01910e40(param_1[0x180],"initial_error = ",0x10);
        *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009fa624 to 009fa63b has its CatchHandler @ 009fb880 */
        uVar9 = FUN_018f9628(param_1[1]);
        FUN_01910e40(uVar9,&DAT_0040b7c9,1);
        FUN_018f7564();
        pdStack_1a8 = (double *)param_1[0x180];
      }
      local_138[0] = '\0';
      puVar29 = (undefined8 *)param_1[10];
      local_1b0 = (double *)0x37c149;
      local_1a0 = (double *)&DAT_3ff0000000000000;
      local_198 = (double *)((ulong)local_198 & 0xffffffffffffff00);
      if (pdStack_1a8 == (double *)0x0) {
        local_190 = (double *)0x0;
        local_180 = (byte *)0x0;
      }
      else {
        lVar12 = FUN_018f5418();
        local_190 = (double *)((double)lVar12 / 1000000000.0);
        if (puVar29 == (undefined8 *)0x0) {
          local_180 = (byte *)0x0;
        }
        else {
          local_180 = (byte *)puVar29[2];
          if (local_180 != (byte *)0x0) {
            local_180 = (byte *)((puVar29[6] - puVar29[3]) + puVar29[4]);
          }
        }
      }
      dVar8 = param_1[0x61];
      dVar24 = param_1[0x60];
      if (dVar8 != dVar24) {
        lVar12 = 0;
        uVar25 = 0;
        do {
          pcVar28 = *(char **)((long)dVar24 + uVar25 * 8);
          if (*pcVar28 == '\0') {
            uVar9 = *(undefined8 *)(pcVar28 + 8);
            lVar13 = (long)param_1[100] + lVar12;
            *(undefined8 *)(lVar13 + 0x10) = *(undefined8 *)(pcVar28 + 0x10);
            *(undefined8 *)(lVar13 + 8) = uVar9;
            *(undefined8 *)(lVar13 + 0x18) = *(undefined8 *)(pcVar28 + 0x18);
            *(undefined8 *)(lVar13 + 0x20) = *(undefined8 *)(pcVar28 + 0x20);
            dVar8 = param_1[0x61];
            dVar24 = param_1[0x60];
          }
          uVar25 = uVar25 + 1;
          lVar12 = lVar12 + 0x28;
        } while (uVar25 < (ulong)((long)dVar8 - (long)dVar24 >> 3));
      }
                    /* try { // try from 009fa72c to 009fa733 has its CatchHandler @ 009fb7d4 */
      local_188 = puVar29;
      FUN_00a189f0(param_1 + 0xb);
      if (((char)local_198 == '\0') && (pdStack_1a8 != (double *)0x0)) {
        lVar12 = FUN_018f5418();
                    /* try { // try from 009fa76c to 009fa773 has its CatchHandler @ 009fb7b0 */
        FUN_009c5bf8(((double)lVar12 / 1000000000.0 - (double)local_190) / (double)local_1a0,
                     &local_1b0);
      }
      dVar24 = (double)((long)(uVar30 * 0x20000000) >> 0x20);
      uVar25 = (long)dVar24 + 1;
      dVar8 = dVar24;
      dVar26 = dVar24;
      if ((long)dVar24 < 0) {
        dVar8 = (double)((long)dVar24 + 1);
        dVar26 = (double)((long)dVar24 + 3);
      }
      lVar12 = uVar30 * 0x20000000;
      uVar31 = (ulong)dVar26 & 0xfffffffffffffffc;
      uVar30 = (ulong)dVar8 & 0xfffffffffffffffe;
      pdVar22 = pdVar18 + ((ulong)dVar26 & 0x1ffffffffffffffc);
      do {
        if (local_134[0] != 0) {
          if (local_138[0] != '\0') {
            pdVar20 = (double *)param_1[0x7a];
            while (pdVar20 != pdVar1) {
              ((undefined8 *)pdVar20[4])[1] = *(undefined8 *)pdVar20[4];
              pdVar23 = (double *)pdVar20[1];
              if ((double *)pdVar20[1] == (double *)0x0) {
                pdVar23 = pdVar20 + 2;
                bVar5 = *(double **)*pdVar23 != pdVar20;
                pdVar20 = (double *)*pdVar23;
                if (bVar5) {
                  do {
                    dVar26 = *pdVar23;
                    pdVar23 = (double *)((long)dVar26 + 0x10);
                    pdVar20 = (double *)*pdVar23;
                  } while (*pdVar20 != dVar26);
                }
              }
              else {
                do {
                  pdVar20 = pdVar23;
                  pdVar23 = (double *)*pdVar20;
                } while ((double *)*pdVar20 != (double *)0x0);
              }
            }
            plVar11 = (long *)param_1[0x77];
            for (plVar10 = (long *)param_1[0x76]; plVar10 != plVar11; plVar10 = plVar10 + 0x1d) {
              plVar19 = (long *)*plVar10;
                    /* try { // try from 009fa8c0 to 009fa907 has its CatchHandler @ 009fb950 */
              FUN_009ee970(&local_1b0,*plVar19 + 0x10,plVar19[1] + 0x10,plVar19[0xb],plVar19[0xc],
                           plVar19[2] + 0x10,plVar19 + 8,plVar19[10],0,0,0,0,0);
              lVar13 = *plVar10;
              plVar10[2] = (long)((double)local_1b0 *
                                  ((double)local_1b0 * *(double *)(lVar13 + 0x20) +
                                  (double)pdStack_1a8 * *(double *)(lVar13 + 0x28)) +
                                 (double)pdStack_1a8 *
                                 ((double)local_1b0 * *(double *)(lVar13 + 0x30) +
                                 (double)pdStack_1a8 * *(double *)(lVar13 + 0x38)));
              if (plVar10[1] != 0) {
                FUN_009c257c();
              }
            }
                    /* try { // try from 009fa90c to 009fa91f has its CatchHandler @ 009fb904 */
            FUN_00a115d0(param_1 + 0x7f);
            local_138[0] = '\0';
          }
          dVar26 = (double)FUN_00a0ed98(param_1);
          *param_1 = dVar26;
        }
        if (((byte *)param_1[0x172] != (byte *)0x0) && ((*(byte *)param_1[0x172] & 1) != 0)) {
          *(undefined4 *)((long)param_1 + 0x14) = 2;
          plVar10 = (long *)param_1[0x180];
          goto joined_r0x009fb4d8;
        }
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
        local_140 = NAN;
        local_1b0 = &local_148;
        dVar26 = *param_1;
        local_1b8 = INFINITY;
        pdStack_1a8 = &local_158;
        local_190 = &local_140;
        local_188 = &local_150;
        local_180 = local_134;
        local_178 = local_138;
        local_170 = &local_160;
        local_150 = 0x7ff8000000000000;
        local_160 = 0x7ff8000000000000;
        param_1[0x164] = dVar26;
        param_1[0x163] = 0.0;
        local_1a0 = param_1;
        local_198 = param_1;
        local_158 = dVar26;
        local_148 = dVar26;
        if (param_1[0x180] == 0.0) {
          dVar34 = 0.0;
        }
        else {
          lVar13 = FUN_018f5418();
                    /* try { // try from 009fa9ac to 009fa9bf has its CatchHandler @ 009fb8f4 */
          plVar10 = (long *)FUN_01910e40(param_1[0x180],"\n",1);
          *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x18) = 3;
                    /* try { // try from 009fa9e0 to 009fa9e3 has its CatchHandler @ 009fb8f0 */
          FUN_018f8e88(plVar10,*(undefined4 *)(param_1 + 2));
          plVar10 = (long *)param_1[0x180];
          *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x10) = 6;
                    /* try { // try from 009fa9fc to 009faa0f has its CatchHandler @ 009fb90c */
          FUN_01910e40(plVar10," |dx| = ",8);
          FUN_018f7564();
          dVar34 = param_1[0x163];
          unaff_d12 = (double)lVar13 / 1000000000.0;
        }
        dVar34 = (param_1[0x165] + 1.0) / (dVar34 + 1.0);
                    /* try { // try from 009faa44 to 009faa9b has its CatchHandler @ 009fb940 */
        (**(code **)(*(long *)param_1[0xc1] + 0x30))(dVar34);
        (**(code **)(*(long *)param_1[199] + 0x30))(dVar34);
        (**(code **)(*(long *)param_1[0xcd] + 0x30))(dVar34);
        (**(code **)(*(long *)param_1[0xd3] + 0x30))(dVar34);
        (**(code **)(*(long *)param_1[0xd9] + 0x30))(dVar34);
        param_1[0x163] = param_1[0x165];
                    /* try { // try from 009faaa8 to 009faab3 has its CatchHandler @ 009fb900 */
        local_c0 = pdVar18;
        dStack_b8 = dVar24;
        uVar7 = FUN_00a18b74(param_1 + 0x124,&local_c0);
        if (param_1[0x180] != 0.0) {
          lVar13 = FUN_018f5418();
          plVar10 = (long *)param_1[0x180];
          if ((uVar7 & 1) == 0) {
                    /* try { // try from 009fab00 to 009fab13 has its CatchHandler @ 009fb93c */
            FUN_01910e40(plVar10," Linear Solver Failed ",0x16);
          }
          else {
            *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x18) = 0xc;
            if (lVar12 == 0) {
              dVar34 = 0.0;
            }
            else if (uVar25 < 3) {
              dVar34 = *pdVar18 * *pdVar18;
            }
            else {
              dVar34 = *pdVar18 * *pdVar18;
              dVar35 = pdVar18[1] * pdVar18[1];
              if (0x300000000 < lVar12) {
                dVar37 = pdVar18[2] * pdVar18[2];
                dVar36 = pdVar18[3] * pdVar18[3];
                if (0x700000000 < lVar12) {
                  lVar27 = 4;
                  pdVar20 = pdVar18 + 6;
                  do {
                    pdVar23 = pdVar20 + -2;
                    pdVar3 = pdVar20 + -1;
                    pdVar4 = pdVar20 + 1;
                    dVar38 = *pdVar20;
                    lVar27 = lVar27 + 4;
                    pdVar20 = pdVar20 + 4;
                    dVar34 = dVar34 + *pdVar23 * *pdVar23;
                    dVar35 = dVar35 + *pdVar3 * *pdVar3;
                    dVar37 = dVar37 + dVar38 * dVar38;
                    dVar36 = dVar36 + *pdVar4 * *pdVar4;
                  } while (lVar27 < (long)uVar31);
                }
                dVar34 = dVar37 + dVar34;
                dVar35 = dVar36 + dVar35;
                if ((long)uVar31 < (long)uVar30) {
                  dVar34 = dVar34 + *pdVar22 * *pdVar22;
                  dVar35 = dVar35 + pdVar22[1] * pdVar22[1];
                }
              }
              dVar34 = dVar34 + dVar35;
              pdVar20 = pdVar18 + ((ulong)dVar8 & 0x1ffffffffffffffe);
              lVar27 = ~uVar30 + uVar25;
              if ((long)uVar30 < (long)dVar24) {
                do {
                  lVar27 = lVar27 + -1;
                  dVar34 = dVar34 + *pdVar20 * *pdVar20;
                  pdVar20 = pdVar20 + 1;
                } while (lVar27 != 0);
              }
            }
                    /* try { // try from 009fabb8 to 009fabd3 has its CatchHandler @ 009fb8f8 */
            uVar9 = FUN_018f9628(SQRT(dVar34),plVar10);
            FUN_01910e40(uVar9,&DAT_0040b7c9,1);
            FUN_018f7564();
          }
                    /* try { // try from 009fabd8 to 009fabe7 has its CatchHandler @ 009fb93c */
          plVar10 = (long *)FUN_01910e40(param_1[0x180],"(",1);
          local_a0 = (double)lVar13 / 1000000000.0 - unaff_d12;
          bVar5 = DAT_00418628 <= local_a0;
          *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x18) = 7;
          if (bVar5) {
            if (DAT_004188c0 <= local_a0) {
              if (1.0 <= local_a0) {
                local_98 = 0;
                FUN_018808a0(&local_c0,"{: >4.3g} s",0xb,10,&local_a0);
              }
              else {
                local_a0 = local_a0 * 1000.0;
                local_98 = 0;
                FUN_018808a0(&local_c0,"{: >4.3g} ms",0xc,10,&local_a0);
              }
            }
            else {
              local_a0 = local_a0 * 1000000.0;
              local_98 = 0;
              FUN_018808a0(&local_c0,&DAT_00377f71,0xd,10,&local_a0);
            }
          }
          else {
            local_a0 = local_a0 * 1000000000.0;
            local_98 = 0;
                    /* try { // try from 009fac38 to 009fad03 has its CatchHandler @ 009fb8ec */
            FUN_018808a0(&local_c0,"{: >4.3g} ns",0xc,10,&local_a0);
          }
          pvVar2 = (void *)((ulong)&local_c0 | 1);
          dVar34 = (double)((ulong)local_c0 >> 1 & 0x7f);
          if (((ulong)local_c0 & 1) != 0) {
            pvVar2 = local_b0;
            dVar34 = dStack_b8;
          }
                    /* try { // try from 009fad20 to 009fad3b has its CatchHandler @ 009fb920 */
          uVar9 = FUN_01910e40(plVar10,pvVar2,dVar34);
          FUN_01910e40(uVar9,") ",2);
          FUN_018f7564();
          if (((ulong)local_c0 & 1) != 0) {
            free(local_b0);
          }
                    /* try { // try from 009fad50 to 009fad93 has its CatchHandler @ 009fb93c */
          plVar10 = (long *)FUN_01910e40(param_1[0x180],&DAT_00409a02,6);
          *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x18) = 8;
          *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x10) = 3;
          FUN_018f9628(*pdVar33);
        }
        local_140 = 0.0;
        if ((uVar7 & 1) == 0) {
          local_140 = NAN;
        }
        if (lVar12 != 0 && ((uVar7 ^ 0xffffffff) & 1) == 0) {
          if (uVar25 < 3) {
            local_140 = *pdVar18 * *pdVar18;
          }
          else {
            local_140 = *pdVar18 * *pdVar18;
            dVar34 = pdVar18[1] * pdVar18[1];
            if (0x300000000 < lVar12) {
              dVar35 = pdVar18[2] * pdVar18[2];
              dVar37 = pdVar18[3] * pdVar18[3];
              if (0x700000000 < lVar12) {
                lVar13 = 4;
                pdVar20 = pdVar18 + 6;
                do {
                  pdVar23 = pdVar20 + -2;
                  pdVar3 = pdVar20 + -1;
                  pdVar4 = pdVar20 + 1;
                  dVar36 = *pdVar20;
                  lVar13 = lVar13 + 4;
                  pdVar20 = pdVar20 + 4;
                  local_140 = local_140 + *pdVar23 * *pdVar23;
                  dVar34 = dVar34 + *pdVar3 * *pdVar3;
                  dVar35 = dVar35 + dVar36 * dVar36;
                  dVar37 = dVar37 + *pdVar4 * *pdVar4;
                } while (lVar13 < (long)uVar31);
              }
              local_140 = dVar35 + local_140;
              dVar34 = dVar37 + dVar34;
              if ((long)uVar31 < (long)uVar30) {
                local_140 = local_140 + *pdVar22 * *pdVar22;
                dVar34 = dVar34 + pdVar22[1] * pdVar22[1];
              }
            }
            local_140 = local_140 + dVar34;
            pdVar20 = pdVar18 + ((ulong)dVar8 & 0x1ffffffffffffffe);
            lVar13 = ~uVar30 + uVar25;
            if ((long)uVar30 < (long)dVar24) {
              do {
                lVar13 = lVar13 + -1;
                local_140 = local_140 + *pdVar20 * *pdVar20;
                pdVar20 = pdVar20 + 1;
              } while (lVar13 != 0);
            }
          }
        }
        param_1[0x168] = (double)pdVar18;
        *(int *)(param_1 + 0x169) = (int)((ulong)lVar12 >> 0x20);
        if ((uVar7 & 1) == 0) {
          dVar34 = INFINITY;
          pbVar21 = (byte *)param_1[0x172];
          dVar35 = DAT_004183f0;
joined_r0x009fb068:
          DAT_004183f0 = dVar35;
          if ((pbVar21 == (byte *)0x0) || ((*pbVar21 & 1) == 0)) {
            if (param_1[0x164] <= dVar34) {
              dVar34 = param_1[0x166] + param_1[0x166];
              param_1[0x166] = dVar34;
              dVar34 = dVar34 * param_1[0x165];
            }
            else {
              param_1[0x166] = 1.0;
              dVar34 = param_1[0x165] / 3.0;
              if (param_1[0x165] / 3.0 <= dVar35) {
                dVar34 = dVar35;
              }
            }
            *pdVar33 = dVar34;
                    /* try { // try from 009fb194 to 009fb21b has its CatchHandler @ 009fb908 */
            FUN_00a0f554(&local_1b0);
            if ((local_134[0] == 0) && (param_1[0x163] != 0.0)) {
              dVar34 = 1.0 / (param_1[0x163] + 1.0);
              (**(code **)(*(long *)param_1[0xc1] + 0x30))(dVar34);
              (**(code **)(*(long *)param_1[199] + 0x30))(dVar34);
              (**(code **)(*(long *)param_1[0xcd] + 0x30))(dVar34);
              (**(code **)(*(long *)param_1[0xd3] + 0x30))(dVar34);
              (**(code **)(*(long *)param_1[0xd9] + 0x30))(dVar34);
              param_1[0x163] = 0.0;
            }
            plVar10 = (long *)param_1[0x178];
            if (plVar10 != (long *)0x0) goto LAB_009fb244;
            plVar10 = (long *)0x0;
          }
          else {
                    /* try { // try from 009fb22c to 009fb233 has its CatchHandler @ 009fb8b0 */
            FUN_00a0f554(&local_1b0);
            *(undefined4 *)((long)param_1 + 0x14) = 2;
            plVar10 = (long *)param_1[0x178];
            if (plVar10 != (long *)0x0) {
LAB_009fb244:
                    /* try { // try from 009fb24c to 009fb24f has its CatchHandler @ 009fb8e8 */
              plVar10 = (long *)(**(code **)(*plVar10 + 0x30))();
            }
          }
          dVar34 = 0.0;
          local_134[0] = local_134[0] | (byte)plVar10 & 1;
          if (dVar26 == 0.0) {
            iVar16 = *(int *)(param_1 + 2);
            if (*(int *)(param_1 + 0x170) <= iVar16) goto LAB_009fb2bc;
LAB_009fb27c:
            if (*(int *)((long)param_1 + 0xb84) <= iVar16) {
              if (param_1[0x16e] <= ABS(dVar34)) {
                if (param_1[0x16f] * param_1[0x16f] <= local_140) {
                  if (param_1[0x167] < param_1[0x165]) {
                    *(undefined4 *)((long)param_1 + 0x14) = 5;
                  }
                  goto LAB_009fb2c4;
                }
                uVar6 = 4;
              }
              else {
                uVar6 = 3;
              }
              goto LAB_009fb2c0;
            }
          }
          else {
            dVar34 = 1.0 - local_1b8 / dVar26;
            iVar16 = *(int *)(param_1 + 2);
            if (iVar16 < *(int *)(param_1 + 0x170)) goto LAB_009fb27c;
LAB_009fb2bc:
            uVar6 = 1;
LAB_009fb2c0:
            *(undefined4 *)((long)param_1 + 0x14) = uVar6;
          }
LAB_009fb2c4:
          plVar10 = (long *)param_1[0x17e];
          if (plVar10 == (long *)0x0) {
LAB_009fb2f4:
            iVar16 = *(int *)((long)param_1 + 0x14);
            if (iVar16 == 0) goto LAB_009fa808;
          }
          else if (*(int *)((long)param_1 + 0x14) == 0) {
                    /* try { // try from 009fb2dc to 009fb37b has its CatchHandler @ 009fb938 */
            uVar14 = (**(code **)(*plVar10 + 0x30))(plVar10,param_1);
            if ((uVar14 & 1) == 0) goto LAB_009fb2f4;
            *(undefined4 *)((long)param_1 + 0x14) = 8;
          }
          if ((local_134[0] != 0) && (param_1[0x163] != 0.0)) {
            dVar26 = 1.0 / (param_1[0x163] + 1.0);
            (**(code **)(*(long *)param_1[0xc1] + 0x30))(dVar26);
            (**(code **)(*(long *)param_1[199] + 0x30))(dVar26);
            (**(code **)(*(long *)param_1[0xcd] + 0x30))(dVar26);
            (**(code **)(*(long *)param_1[0xd3] + 0x30))(dVar26);
            (**(code **)(*(long *)param_1[0xd9] + 0x30))(dVar26);
            param_1[0x163] = 0.0;
          }
          if (local_138[0] != '\0') {
            pdVar20 = (double *)param_1[0x7a];
            while (pdVar20 != pdVar1) {
              ((undefined8 *)pdVar20[4])[1] = *(undefined8 *)pdVar20[4];
              pdVar23 = (double *)pdVar20[1];
              if ((double *)pdVar20[1] == (double *)0x0) {
                pdVar23 = pdVar20 + 2;
                bVar5 = *(double **)*pdVar23 != pdVar20;
                pdVar20 = (double *)*pdVar23;
                if (bVar5) {
                  do {
                    dVar26 = *pdVar23;
                    pdVar23 = (double *)((long)dVar26 + 0x10);
                    pdVar20 = (double *)*pdVar23;
                  } while (*pdVar20 != dVar26);
                }
              }
              else {
                do {
                  pdVar20 = pdVar23;
                  pdVar23 = (double *)*pdVar20;
                } while ((double *)*pdVar20 != (double *)0x0);
              }
            }
            plVar11 = (long *)param_1[0x77];
            for (plVar10 = (long *)param_1[0x76]; plVar10 != plVar11; plVar10 = plVar10 + 0x1d) {
              plVar19 = (long *)*plVar10;
                    /* try { // try from 009fb42c to 009fb473 has its CatchHandler @ 009fb954 */
              FUN_009ee970(&local_c0,*plVar19 + 0x10,plVar19[1] + 0x10,plVar19[0xb],plVar19[0xc],
                           plVar19[2] + 0x10,plVar19 + 8,plVar19[10],0,0,0,0,0);
              lVar13 = *plVar10;
              plVar10[2] = (long)((double)local_c0 *
                                  ((double)local_c0 * *(double *)(lVar13 + 0x20) +
                                  dStack_b8 * *(double *)(lVar13 + 0x28)) +
                                 dStack_b8 *
                                 ((double)local_c0 * *(double *)(lVar13 + 0x30) +
                                 dStack_b8 * *(double *)(lVar13 + 0x38)));
              if (plVar10[1] != 0) {
                FUN_009c257c();
              }
            }
                    /* try { // try from 009fa7fc to 009fa803 has its CatchHandler @ 009fb938 */
            FUN_00a115d0(param_1 + 0x7f);
          }
          iVar16 = 3;
        }
        else {
                    /* try { // try from 009fae74 to 009fae7f has its CatchHandler @ 009fb8e4 */
          local_c0 = pdVar18;
          dStack_b8 = dVar24;
          FUN_00a0f338(param_1 + 0xb,&local_c0);
          pdVar20 = (double *)param_1[0x7a];
          while (pdVar20 != pdVar1) {
            ((undefined8 *)pdVar20[4])[1] = *(undefined8 *)pdVar20[4];
            pdVar23 = (double *)pdVar20[1];
            if ((double *)pdVar20[1] == (double *)0x0) {
              pdVar23 = pdVar20 + 2;
              bVar5 = *(double **)*pdVar23 != pdVar20;
              pdVar20 = (double *)*pdVar23;
              if (bVar5) {
                do {
                  dVar34 = *pdVar23;
                  pdVar23 = (double *)((long)dVar34 + 0x10);
                  pdVar20 = (double *)*pdVar23;
                } while (*pdVar20 != dVar34);
              }
            }
            else {
              do {
                pdVar20 = pdVar23;
                pdVar23 = (double *)*pdVar20;
              } while ((double *)*pdVar20 != (double *)0x0);
            }
          }
                    /* try { // try from 009fae90 to 009faeb3 has its CatchHandler @ 009fb910 */
          dVar34 = (double)FUN_00a1ebb4(param_1 + 0x75);
          plVar10 = (long *)param_1[0x16b];
          if (plVar10 != (long *)0x0) {
            dVar35 = (double)(**(code **)(*plVar10 + 0x10))(plVar10,0);
            dVar34 = dVar34 + dVar35;
          }
          dVar34 = dVar34 + 0.0;
          dVar35 = ABS(dVar34);
          *param_1 = dVar34;
          if ((dVar35 < INFINITY) || (dVar35 != INFINITY && dVar35 >= INFINITY)) {
            dVar35 = 0.0;
            local_138[0] = '\0';
            if (0.0 < local_158) {
              dVar35 = 1.0 - dVar34 / local_158;
            }
            pdVar20 = param_1;
            if (INFINITY <= dVar34) {
              pdVar20 = &local_1b8;
            }
            local_1b8 = *pdVar20;
            if (param_1[0x180] != 0.0) {
                    /* try { // try from 009faf14 to 009faf23 has its CatchHandler @ 009fb89c */
              plVar10 = (long *)FUN_01910e40(param_1[0x180]," old error = ",0xd);
              *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009faf3c to 009faf4f has its CatchHandler @ 009fb8e0 */
              uVar9 = FUN_018f9628(local_158);
              plVar10 = (long *)FUN_01910e40(uVar9," new error = ",0xd);
              *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009faf68 to 009faf7b has its CatchHandler @ 009fb8dc */
              uVar9 = FUN_018f9628(*param_1);
              plVar10 = (long *)FUN_01910e40(uVar9," (",2);
              *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x10) = 3;
              *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x18) = 9;
                    /* try { // try from 009fafb4 to 009fafd7 has its CatchHandler @ 009fb8fc */
              uVar9 = FUN_018f9628(dVar35 * -100.0);
              uVar9 = FUN_01910e40(uVar9,"%)",2);
              FUN_01910e40(uVar9," mem = ",7);
              dVar34 = param_1[10];
              if (*(long *)((long)dVar34 + 0x10) == 0) {
                uVar14 = 0;
              }
              else {
                uVar14 = (*(long *)((long)dVar34 + 0x30) - *(long *)((long)dVar34 + 0x18)) +
                         *(long *)((long)dVar34 + 0x20);
              }
                    /* try { // try from 009fb108 to 009fb11b has its CatchHandler @ 009fb8fc */
              uVar9 = FUN_018f9628((double)uVar14 * 0.0009765625 * 0.0009765625);
              plVar10 = (long *)FUN_01910e40(uVar9,&DAT_003b264d,3);
              *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x10) = 6;
                    /* try { // try from 009fb130 to 009fb133 has its CatchHandler @ 009fb898 */
              FUN_018f7564();
              dVar34 = *param_1;
            }
            dVar34 = (double)NEON_fminnm(dVar34,0x7ff0000000000000);
            pbVar21 = (byte *)param_1[0x172];
            dVar35 = DAT_004183f0;
            goto joined_r0x009fb068;
          }
          *(undefined4 *)((long)param_1 + 0x14) = 7;
          if (param_1[0x180] != 0.0) {
                    /* try { // try from 009fb080 to 009fb0a7 has its CatchHandler @ 009fb910 */
            plVar10 = (long *)FUN_01910e40(param_1[0x180],"Cost must not hit NaN values.",0x1d);
            FUN_018f668c(&local_c0,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 009fb0a8 to 009fb0c7 has its CatchHandler @ 009fb8a0 */
            plVar11 = (long *)FUN_0190cdc8(&local_c0,PTR_DAT_01997f70);
            uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
            FUN_0190cce0(&local_c0);
                    /* try { // try from 009fb0d4 to 009fb0e7 has its CatchHandler @ 009fb910 */
            FUN_018f9c4c(plVar10,uVar6);
            FUN_018f7564(plVar10);
          }
          iVar16 = 1;
        }
LAB_009fa808:
      } while (iVar16 == 0);
      if (iVar16 == 3) {
        plVar10 = (long *)param_1[0x180];
joined_r0x009fb4d8:
        if (plVar10 != (long *)0x0) {
                    /* try { // try from 009fb4e8 to 009fb4ef has its CatchHandler @ 009fb894 */
          FUN_018f668c(&local_1b0,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 009fb4f0 to 009fb50f has its CatchHandler @ 009fb7b8 */
          plVar11 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
          uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
          FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fb51c to 009fb593 has its CatchHandler @ 009fb894 */
          FUN_018f9c4c(plVar10,uVar6);
          FUN_018f7564(plVar10);
          uVar9 = FUN_01910e40(plVar10,"Stop: ",6);
          if (*(uint *)((long)param_1 + 0x14) < 9) {
            pcVar28 = *(char **)(&UNK_0193bfd0 + (long)(int)*(uint *)((long)param_1 + 0x14) * 8);
          }
          else {
            pcVar28 = "UNKNOWN";
          }
          sVar15 = strlen(pcVar28);
          uVar9 = FUN_01910e40(uVar9,pcVar28,sVar15);
          plVar10 = (long *)FUN_01910e40(uVar9,"\tUsed Memory: ",0xe);
          *(undefined8 *)((long)plVar10 + *(long *)(*plVar10 + -0x18) + 0x10) = 3;
          dVar8 = param_1[10];
          if (*(long *)((long)dVar8 + 0x10) == 0) {
            uVar30 = 0;
          }
          else {
            uVar30 = (*(long *)((long)dVar8 + 0x30) - *(long *)((long)dVar8 + 0x18)) +
                     *(long *)((long)dVar8 + 0x20);
          }
                    /* try { // try from 009fb5e0 to 009fb6bf has its CatchHandler @ 009fb8d8 */
          uVar9 = FUN_018f9628((double)uVar30 * 0.0009765625 * 0.0009765625);
          FUN_01910e40(uVar9," MB; Allocated ",0xf);
          if (*(long **)((long)param_1[10] + 0x10) == (long *)0x0) {
            uVar30 = 0;
          }
          else {
            uVar30 = 0;
            plVar10 = *(long **)((long)param_1[10] + 0x10);
            do {
              plVar11 = (long *)*plVar10;
              uVar30 = plVar10[1] + uVar30;
              plVar10 = plVar11;
            } while (plVar11 != (long *)0x0);
          }
          uVar9 = FUN_018f9628((double)uVar30 * 0.0009765625 * 0.0009765625);
          uVar9 = FUN_01910e40(uVar9," MB in ",7);
          plVar10 = *(long **)((long)param_1[10] + 0x10);
          if (plVar10 == (long *)0x0) {
            iVar16 = 0;
          }
          else {
            iVar16 = 0;
            do {
              plVar10 = (long *)*plVar10;
              iVar16 = iVar16 + 1;
            } while (plVar10 != (long *)0x0);
          }
          uVar9 = FUN_018f8e88(uVar9,iVar16);
          FUN_01910e40(uVar9," blocks (min size: ",0x13);
          dVar8 = (double)NEON_ucvtf(*(undefined8 *)((long)param_1[10] + 8));
          uVar9 = FUN_018f9628(dVar8 * 0.0009765625 * 0.0009765625);
          plVar10 = (long *)FUN_01910e40(uVar9,&DAT_003cc9c9,4);
          FUN_018f668c(&local_1b0,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 009fb6c0 to 009fb6df has its CatchHandler @ 009fb7b4 */
          plVar11 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
          uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
          FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fb6ec to 009fb6ff has its CatchHandler @ 009fb8d8 */
          FUN_018f9c4c(plVar10,uVar6);
          FUN_018f7564(plVar10);
        }
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x14) = 7;
      if (param_1[0x180] != 0.0) {
                    /* try { // try from 009fa584 to 009fa5ab has its CatchHandler @ 009fb88c */
        plVar10 = (long *)FUN_01910e40(param_1[0x180],"Cost must not hit NaN values.",0x1d);
        FUN_018f668c(&local_1b0,(long)plVar10 + *(long *)(*plVar10 + -0x18));
                    /* try { // try from 009fa5ac to 009fa5cb has its CatchHandler @ 009fb7bc */
        plVar11 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
        uVar6 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
        FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fa5d8 to 009fa60b has its CatchHandler @ 009fb88c */
        FUN_018f9c4c(plVar10,uVar6);
        FUN_018f7564(plVar10);
      }
    }
  }
  if ((local_118 == '\0') && (local_128 != 0.0)) {
    lVar12 = FUN_018f5418();
                    /* try { // try from 009fb738 to 009fb73f has its CatchHandler @ 009fb824 */
    FUN_009c5bf8(((double)lVar12 / 1000000000.0 - local_110) / local_120,&local_130);
  }
  if ((local_e0 == '\0') && (local_f0 != 0.0)) {
    lVar12 = FUN_018f5418();
                    /* try { // try from 009fb778 to 009fb77f has its CatchHandler @ 009fb820 */
    FUN_009c5bf8(((double)lVar12 / 1000000000.0 - local_d8) / local_e8,&local_f8);
  }
LAB_009fb780:
  *pdVar32 = 0.0;
  return;
}


// ==== 009fc23c  FUN_009fc23c  size=556

void FUN_009fc23c(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0xbf0);
  if ((long *)(param_1 + 0xbd0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_009fc270:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_009fc270;
  }
  plVar1 = *(long **)(param_1 + 0xbc0);
  if ((long *)(param_1 + 0xba0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_009fc2a0;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_009fc2a0:
  pvVar4 = *(void **)(param_1 + 0xb60);
  *(undefined8 *)(param_1 + 0xb60) = 0;
  if (pvVar4 != (void *)0x0) {
    if (*(long *)((long)pvVar4 + 0x40) != 0) {
      *(long *)((long)pvVar4 + 0x48) = *(long *)((long)pvVar4 + 0x40);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x30) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x18) = pvVar2;
      free(pvVar2);
    }
    free(pvVar4);
  }
  FUN_00a02f14(param_1 + 0x920);
  if (*(long *)(param_1 + 0x900) != 0) {
    *(long *)(param_1 + 0x908) = *(long *)(param_1 + 0x900);
  }
  *(undefined8 *)(param_1 + 0x8b8) = 0;
  if (*(long *)(param_1 + 0x898) != 0) {
    *(long *)(param_1 + 0x8a0) = *(long *)(param_1 + 0x898);
  }
  *(undefined8 *)(param_1 + 0x850) = 0;
  if (*(long *)(param_1 + 0x830) != 0) {
    *(long *)(param_1 + 0x838) = *(long *)(param_1 + 0x830);
  }
  *(undefined8 *)(param_1 + 0x7e8) = 0;
  if (*(long *)(param_1 + 0x7c8) != 0) {
    *(long *)(param_1 + 2000) = *(long *)(param_1 + 0x7c8);
  }
  *(undefined8 *)(param_1 + 0x780) = 0;
  if (*(long *)(param_1 + 0x760) != 0) {
    *(long *)(param_1 + 0x768) = *(long *)(param_1 + 0x760);
  }
  *(undefined8 *)(param_1 + 0x718) = 0;
  if (*(long *)(param_1 + 0x6f8) != 0) {
    *(long *)(param_1 + 0x700) = *(long *)(param_1 + 0x6f8);
  }
  FUN_00a02fe4(param_1 + 0x608);
  if (*(long *)(param_1 + 0x5e0) != 0) {
    *(long *)(param_1 + 0x5e8) = *(long *)(param_1 + 0x5e0);
  }
  FUN_00a0b854(param_1 + 0x3f8);
  FUN_009b23a8(param_1 + 0x3d0,*(undefined8 *)(param_1 + 0x3d8));
  if (*(long *)(param_1 + 0x3b0) != 0) {
    *(long *)(param_1 + 0x3b8) = *(long *)(param_1 + 0x3b0);
  }
  *(undefined8 *)(param_1 + 0x360) = 0;
  if (*(long *)(param_1 + 0x340) != 0) {
    *(long *)(param_1 + 0x348) = *(long *)(param_1 + 0x340);
  }
  if (*(long *)(param_1 + 800) != 0) {
    *(long *)(param_1 + 0x328) = *(long *)(param_1 + 800);
  }
  if (*(long *)(param_1 + 0x300) != 0) {
    *(long *)(param_1 + 0x308) = *(long *)(param_1 + 0x300);
  }
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  if (*(long *)(param_1 + 0x298) != 0) {
    *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x298);
  }
  if (*(long *)(param_1 + 0x278) != 0) {
    *(long *)(param_1 + 0x280) = *(long *)(param_1 + 0x278);
  }
  if (*(long *)(param_1 + 600) != 0) {
    *(long *)(param_1 + 0x260) = *(long *)(param_1 + 600);
  }
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (*(long *)(param_1 + 0x1f0) != 0) {
    *(long *)(param_1 + 0x1f8) = *(long *)(param_1 + 0x1f0);
  }
  if (*(long *)(param_1 + 0x1d0) != 0) {
    *(long *)(param_1 + 0x1d8) = *(long *)(param_1 + 0x1d0);
  }
  if (*(long *)(param_1 + 0x1b0) != 0) {
    *(long *)(param_1 + 0x1b8) = *(long *)(param_1 + 0x1b0);
  }
  *(undefined8 *)(param_1 + 0x168) = 0;
  if (*(long *)(param_1 + 0x148) != 0) {
    *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x148);
  }
  if (*(long *)(param_1 + 0x128) != 0) {
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x128);
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x108);
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(long *)(param_1 + 0xa0) != 0) {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa0);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x60);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x28) = pvVar4;
    __ptr = (undefined8 *)pvVar4;
  }
  return;
}


// ==== 009fc468  FUN_009fc468  size=1124

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009fc468(undefined1 *param_1,long param_2,undefined8 *param_3,undefined8 param_4,
                 uint param_5)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  code *pcVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  ulong uVar13;
  double dVar14;
  undefined8 uVar15;
  undefined8 local_ca8;
  undefined8 local_ca0;
  undefined8 uStack_c98;
  undefined8 uStack_c90;
  undefined8 uStack_c88;
  undefined8 local_c80;
  undefined8 local_c78;
  undefined8 local_c70;
  undefined8 uStack_c68;
  undefined1 auStack_c60 [16];
  undefined4 local_c50;
  int iStack_c4c;
  int local_b68;
  int local_ac0;
  int local_a18;
  int local_970;
  int local_8c8;
  undefined1 local_166;
  undefined1 local_118;
  float local_114;
  float local_110;
  int local_10c;
  long local_100;
  undefined8 local_f8;
  undefined1 auStack_c0 [48];
  undefined8 local_90;
  undefined *local_80;
  undefined8 *local_78;
  long local_70;
  undefined **local_60;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  if ((int)((ulong)(*(long *)(param_2 + 0x1d0) - *(long *)(param_2 + 0x1c8)) >> 6) +
      (int)((ulong)(*(long *)(param_2 + 0x1b0) - *(long *)(param_2 + 0x1a8)) >> 4) * -0x33333333 +
      (int)((ulong)(*(long *)(param_2 + 0x2a8) - *(long *)(param_2 + 0x2a0)) >> 6) * 0x286bca1b +
      (int)((ulong)(*(long *)(param_2 + 0x1f0) - *(long *)(param_2 + 0x1e8)) >> 6) +
      (int)((ulong)(*(long *)(param_2 + 0x230) - *(long *)(param_2 + 0x228)) >> 6) +
      (int)((ulong)(*(long *)(param_2 + 0x210) - *(long *)(param_2 + 0x208)) >> 4) * -0x33333333 +
      (int)((ulong)(*(long *)(param_2 + 0x250) - *(long *)(param_2 + 0x248)) >> 6) == 0) {
    *param_1 = 1;
    goto LAB_009fc8a0;
  }
  FUN_009fc91c(auStack_c60,*(undefined8 *)(param_2 + 0xa8));
  local_f8 = *(undefined8 *)(param_2 + 0x28);
  if (0.0 < *(double *)(param_2 + 0x30)) {
    local_110 = (float)*(double *)(param_2 + 0x30);
    dVar14 = *(double *)(param_2 + 0x38);
    if (0.0 < dVar14) goto LAB_009fc5d4;
LAB_009fc568:
    iVar5 = *(int *)(param_2 + 0x40);
  }
  else {
    dVar14 = *(double *)(param_2 + 0x38);
    if (dVar14 <= 0.0) goto LAB_009fc568;
LAB_009fc5d4:
    local_114 = (float)dVar14;
    iVar5 = *(int *)(param_2 + 0x40);
  }
  if (0 < iVar5) {
    local_10c = iVar5;
  }
  local_118 = *(undefined1 *)(param_2 + 0x45);
  local_100 = *(long *)(param_2 + 0x58);
  if ((param_5 & 1) != 0) {
    puVar10 = *(undefined1 **)(param_2 + 0xf0);
    puVar4 = *(undefined1 **)(param_2 + 0xf8);
    if (puVar10 != puVar4) {
      if ((undefined1 *)0x2f < puVar4 + (-0x30 - (long)puVar10)) {
        uVar1 = (ulong)(puVar4 + (-0x30 - (long)puVar10)) / 0x30 + 1;
        uVar12 = uVar1 & 0xffffffffffffffe;
        puVar11 = puVar10 + uVar12 * 0x30;
        uVar13 = uVar12;
        do {
          *puVar10 = 1;
          puVar10[0x30] = 1;
          uVar13 = uVar13 - 2;
          puVar10 = puVar10 + 0x60;
        } while (uVar13 != 0);
        puVar10 = puVar11;
        if (uVar1 == uVar12) goto LAB_009fc640;
      }
      do {
        puVar11 = puVar10 + 0x30;
        *puVar10 = 1;
        puVar10 = puVar11;
      } while (puVar4 != puVar11);
    }
LAB_009fc640:
    puVar10 = *(undefined1 **)(param_2 + 0x110);
    puVar4 = *(undefined1 **)(param_2 + 0x118);
    *(undefined1 *)(param_2 + 0x150) = 1;
    if (puVar10 != puVar4) {
      if ((ulong)(puVar4 + (-0x20 - (long)puVar10)) >> 5 != 0) {
        uVar1 = ((ulong)(puVar4 + (-0x20 - (long)puVar10)) >> 5) + 1;
        uVar12 = uVar1 & 0xffffffffffffffe;
        puVar11 = puVar10 + 0x20;
        puVar10 = puVar10 + uVar12 * 0x20;
        uVar13 = uVar12;
        do {
          puVar11[-0x20] = 1;
          *puVar11 = 1;
          uVar13 = uVar13 - 2;
          puVar11 = puVar11 + 0x40;
        } while (uVar13 != 0);
        if (uVar1 == uVar12) goto LAB_009fc6a4;
      }
      do {
        puVar11 = puVar10 + 0x20;
        *puVar10 = 1;
        puVar10 = puVar11;
      } while (puVar4 != puVar11);
    }
LAB_009fc6a4:
    puVar10 = *(undefined1 **)(param_2 + 0x130);
    puVar4 = *(undefined1 **)(param_2 + 0x138);
    if (puVar10 != puVar4) {
      if ((ulong)(puVar4 + (-0x10 - (long)puVar10)) >> 4 != 0) {
        uVar1 = ((ulong)(puVar4 + (-0x10 - (long)puVar10)) >> 4) + 1;
        uVar12 = uVar1 & 0x1ffffffffffffffe;
        puVar11 = puVar10 + 0x10;
        puVar10 = puVar10 + uVar12 * 0x10;
        uVar13 = uVar12;
        do {
          puVar11[-0x10] = 1;
          *puVar11 = 1;
          uVar13 = uVar13 - 2;
          puVar11 = puVar11 + 0x20;
        } while (uVar13 != 0);
        if (uVar1 == uVar12) goto LAB_009fc700;
      }
      do {
        puVar11 = puVar10 + 0x10;
        *puVar10 = 1;
        puVar10 = puVar11;
      } while (puVar4 != puVar11);
    }
  }
LAB_009fc700:
  local_c78 = 0;
  uStack_c98 = 0;
  local_ca0 = 0;
  uStack_c88 = 0;
  uStack_c90 = 0;
  uStack_c68 = _UNK_0040f948;
  local_c70 = _DAT_0040f940;
  puVar3 = (undefined8 *)0x0;
  if (*(char *)(param_2 + 0xd) != '\0') {
    puVar3 = &local_ca0;
  }
                    /* try { // try from 009fc728 to 009fc733 has its CatchHandler @ 009fc904 */
  local_90 = param_4;
  FUN_009fcfc4(param_2,auStack_c60,puVar3);
  local_166 = 1;
                    /* try { // try from 009fc73c to 009fc73f has its CatchHandler @ 009fc908 */
  local_ca8 = FUN_017653d8();
  if (0.0 < *(double *)(param_2 + 0x60)) {
    local_78 = &local_ca8;
    local_80 = PTR_DAT_0199b7e0 + 0x10;
    local_70 = param_2;
    local_60 = &local_80;
    FUN_00a0e62c(&local_80,auStack_c0);
    if (&local_80 == local_60) {
      pcVar9 = *(code **)(*local_60 + 0x20);
    }
    else {
      if (local_60 == (undefined **)0x0) goto LAB_009fc7ac;
      pcVar9 = *(code **)(*local_60 + 0x28);
    }
    (*pcVar9)();
  }
LAB_009fc7ac:
  lVar7 = local_100;
  if (local_100 != 0) {
    lVar2 = local_100 + 0x3d8;
                    /* try { // try from 009fc7b8 to 009fc7bf has its CatchHandler @ 009fc8d0 */
    FUN_01910b30(lVar2);
    *(undefined1 *)(lVar7 + 4) = 1;
    FUN_018f547c(lVar7 + 0x400);
    FUN_01910b6c(lVar2);
  }
                    /* try { // try from 009fc7d8 to 009fc7df has its CatchHandler @ 009fc8d4 */
  FUN_009fd72c(auStack_c60);
  if (lVar7 != 0) {
                    /* try { // try from 009fc7e8 to 009fc7ef has its CatchHandler @ 009fc8cc */
    FUN_01910b30(lVar7 + 0x3d8);
    *(undefined1 *)(lVar7 + 4) = 0;
    FUN_018f547c(lVar7 + 0x400);
    FUN_01910b6c(lVar7 + 0x3d8);
  }
  bVar8 = iStack_c4c - 3U < 2;
  *(int *)(param_1 + 8) =
       (int)((ulong)(*(long *)(param_2 + 0x1f0) - *(long *)(param_2 + 0x1e8)) >> 6);
  *(undefined4 *)(param_1 + 0xc) = local_c50;
  *(int *)(param_1 + 4) = local_970 * 6 + local_8c8 * 2 + (local_ac0 + local_a18 + local_b68) * 3;
  *param_1 = bVar8;
  if (bVar8) {
    if (*(char *)(param_2 + 0x68) != '\0') {
                    /* try { // try from 009fc868 to 009fc897 has its CatchHandler @ 009fc908 */
      FUN_009f67f0(param_2);
    }
    if (param_3 != (undefined8 *)0x0) {
      uVar15 = 0xbff0000000000000;
      if (*(char *)(param_2 + 0xd) != '\0') {
        uVar15 = local_c80;
      }
      *param_3 = uVar15;
    }
    FUN_009ff784(param_2,auStack_c60);
  }
  FUN_00a0000c(auStack_c60);
LAB_009fc8a0:
  if (*(long *)(lVar6 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009fc91c  FUN_009fc91c  size=1096

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009fc91c(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  param_1[4] = &LAB_01388000;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  param_1[10] = param_2;
  param_1[0xc] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = param_2;
  param_1[0x10] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  param_1[0x13] = param_2;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = param_2;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1a] = param_2;
  param_1[0x1b] = 0;
  param_1[0x1c] = param_2;
  param_1[0x1d] = 0;
  *(undefined4 *)(param_1 + 0x1e) = 0x3f800000;
  param_1[0x1f] = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = param_2;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = param_2;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = param_2;
  param_1[0x2e] = 0;
  param_1[0x2d] = 0;
  param_1[0x2f] = param_2;
  param_1[0x30] = 0;
  param_1[0x31] = param_2;
  param_1[0x32] = 0;
  *(undefined4 *)(param_1 + 0x33) = 0x3f800000;
  param_1[0x34] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = param_2;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = param_2;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x3e] = 0;
  param_1[0x41] = param_2;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x44] = param_2;
  param_1[0x45] = 0;
  param_1[0x46] = param_2;
  param_1[0x47] = 0;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  param_1[0x49] = 0;
  *(undefined4 *)(param_1 + 0x4a) = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = param_2;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = param_2;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = param_2;
  param_1[0x58] = 0;
  param_1[0x57] = 0;
  param_1[0x59] = param_2;
  param_1[0x5a] = 0;
  param_1[0x5b] = param_2;
  param_1[0x5c] = 0;
  *(undefined4 *)(param_1 + 0x5d) = 0x3f800000;
  param_1[0x5e] = 0;
  *(undefined4 *)(param_1 + 0x5f) = 0;
  param_1[0x62] = 0;
  param_1[0x61] = 0;
  param_1[0x60] = 0;
  param_1[99] = param_2;
  param_1[0x66] = 0;
  param_1[0x65] = 0;
  param_1[100] = 0;
  param_1[0x67] = param_2;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x68] = 0;
  param_1[0x6b] = param_2;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6e] = param_2;
  param_1[0x6f] = 0;
  param_1[0x70] = param_2;
  param_1[0x71] = 0;
  *(undefined4 *)(param_1 + 0x72) = 0x3f800000;
  param_1[0x73] = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  param_1[0x77] = 0;
  param_1[0x79] = param_2;
  param_1[0x7b] = 0;
  param_1[0x7c] = param_2;
  param_1[0x7d] = 0;
  param_1[0x7a] = param_1 + 0x7b;
  param_1[0x82] = 0;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  param_1[0x83] = param_2;
  param_1[0x85] = 0;
  param_1[0x86] = param_2;
  param_1[0x87] = 0;
  param_1[0x8c] = 0;
  param_1[0x8b] = 0;
  param_1[0x8a] = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x84] = param_1 + 0x85;
  param_1[0x8f] = 0;
  param_1[0x8d] = param_2;
  param_1[0x90] = param_2;
  param_1[0x91] = 0;
  param_1[0x8e] = param_1 + 0x8f;
  param_1[0x96] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x93] = 0;
  param_1[0x92] = 0;
  param_1[0x97] = param_2;
  param_1[0x99] = 0;
  param_1[0x9a] = param_2;
  param_1[0x9b] = 0;
  param_1[0x98] = param_1 + 0x99;
  param_1[0xa0] = 0;
  param_1[0x9f] = 0;
  param_1[0x9e] = 0;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0xa1] = param_2;
  param_1[0xa3] = 0;
  param_1[0xa4] = param_2;
  param_1[0xa5] = 0;
  param_1[0xa2] = param_1 + 0xa3;
  param_1[0xaa] = 0;
  param_1[0xa9] = 0;
  param_1[0xa8] = 0;
  param_1[0xa7] = 0;
  param_1[0xa6] = 0;
  param_1[0xab] = param_2;
  param_1[0xad] = 0;
  param_1[0xae] = param_2;
  param_1[0xaf] = 0;
  param_1[0xac] = param_1 + 0xad;
  param_1[0xb4] = 0;
  param_1[0xb3] = 0;
  param_1[0xb2] = 0;
  param_1[0xb1] = 0;
  param_1[0xb0] = 0;
  param_1[0xb5] = param_2;
  param_1[0xb7] = 0;
  param_1[0xb8] = param_2;
  param_1[0xb9] = 0;
  param_1[0xb6] = param_1 + 0xb7;
  param_1[0xba] = 0;
  param_1[0xbe] = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = 0;
  param_1[0xbf] = param_2;
                    /* try { // try from 009fcbb0 to 009fcbbf has its CatchHandler @ 009fce10 */
  FUN_00a21428(param_1 + 0xc0,param_2,&DAT_019c0290);
  uVar3 = param_1[10];
  param_1[0xdf] = 0;
  param_1[0xe1] = 0;
  param_1[0xe0] = 0;
  param_1[0xe2] = uVar3;
  param_1[0xe4] = 0;
  param_1[0xe3] = 0;
  param_1[0xe5] = uVar3;
  param_1[0xe6] = 0;
  param_1[0xe7] = uVar3;
  param_1[0xe8] = 0;
  *(undefined4 *)(param_1 + 0xe9) = 0x3f800000;
  param_1[0xea] = 0;
  *(undefined4 *)(param_1 + 0xeb) = 0;
  param_1[0xee] = 0;
  param_1[0xed] = 0;
  param_1[0xec] = 0;
  param_1[0xef] = uVar3;
  param_1[0xf1] = 0;
  param_1[0xf0] = 0;
  param_1[0xf2] = uVar3;
  param_1[0xf3] = 0;
  param_1[0xf4] = uVar3;
  param_1[0xf5] = 0;
  *(undefined4 *)(param_1 + 0xf6) = 0x3f800000;
  param_1[0xf7] = 0;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  param_1[0xfa] = 0;
  param_1[0xf9] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = uVar3;
  param_1[0xfe] = 0;
  param_1[0xfd] = 0;
  param_1[0xff] = uVar3;
  param_1[0x100] = 0;
  param_1[0x101] = uVar3;
  param_1[0x102] = 0;
  *(undefined4 *)(param_1 + 0x103) = 0x3f800000;
  param_1[0x104] = 0;
  *(undefined4 *)(param_1 + 0x105) = 0;
  param_1[0x108] = 0;
  param_1[0x107] = 0;
  param_1[0x106] = 0;
  param_1[0x109] = uVar3;
  param_1[0x10b] = 0;
  param_1[0x10a] = 0;
  param_1[0x10c] = uVar3;
  param_1[0x10d] = 0;
  param_1[0x10e] = uVar3;
  param_1[0x10f] = 0;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  param_1[0x111] = 0;
  *(undefined4 *)(param_1 + 0x112) = 0;
  param_1[0x114] = 0;
  param_1[0x113] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = uVar3;
  param_1[0x118] = 0;
  param_1[0x117] = 0;
  param_1[0x119] = uVar3;
  param_1[0x11a] = 0;
  param_1[0x11b] = uVar3;
  param_1[0x11c] = 0;
  *(undefined4 *)(param_1 + 0x11d) = 0x3f800000;
  param_1[0x11e] = 0;
  *(undefined4 *)(param_1 + 0x11f) = 0;
  param_1[0x122] = 0;
  param_1[0x121] = 0;
  param_1[0x120] = 0;
  param_1[0x123] = param_2;
                    /* try { // try from 009fccd4 to 009fcce3 has its CatchHandler @ 009fcd64 */
  FUN_00a21790(param_1 + 0x124,param_2,param_1 + 0xc0,param_1 + 0xbc);
  uVar1 = DAT_00418df0;
  uVar3 = _DAT_00415350;
  param_1[0x161] = _UNK_00415358;
  param_1[0x160] = uVar3;
  *(undefined8 *)((long)param_1 + 0xb14) = uVar1;
  *(undefined4 *)((long)param_1 + 0xb1c) = 0x5a0e1bca;
  puVar2 = PTR_DAT_0199b508;
  uVar1 = DAT_00418cd8;
  uVar3 = DAT_00418638;
  *(undefined4 *)(param_1 + 0x165) = 0;
  param_1[0x168] = 0;
  param_1[0x167] = 0;
  *(undefined1 *)(param_1 + 0x169) = 0;
  *(undefined8 *)((long)param_1 + 0xb4c) = uVar3;
  *(undefined8 *)((long)param_1 + 0xb54) = uVar1;
  param_1[0x172] = 0;
  param_1[0x178] = 0;
  param_1[0x16d] = 0;
  param_1[0x16c] = 0;
  param_1[0x17a] = puVar2;
  return;
}


// ==== 009fcfc4  FUN_009fcfc4  size=1784

void FUN_009fcfc4(char *param_1,long param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  long lVar3;
  size_t sVar4;
  long lVar5;
  long lVar6;
  void *pvVar7;
  ulong uVar8;
  char *local_78;
  long local_70;
  double local_68;
  char local_60;
  double local_58;
  long local_50;
  long local_48;
  
  local_70 = *(long *)(param_2 + 0xbd0);
  lVar6 = *(long *)(param_2 + 0x50);
  local_68 = 1.0;
  local_78 = "add error";
  local_60 = '\0';
  if (local_70 == 0) {
    local_58 = 0.0;
    local_48 = 0;
  }
  else {
    lVar3 = FUN_018f5418();
    local_58 = (double)lVar3 / 1000000000.0;
    if (lVar6 == 0) {
      local_48 = 0;
      cVar1 = *param_1;
      cVar2 = param_1[0x68];
      goto joined_r0x009fd158;
    }
    local_48 = *(long *)(lVar6 + 0x10);
    if (local_48 != 0) {
      local_48 = (*(long *)(lVar6 + 0x30) - *(long *)(lVar6 + 0x18)) + *(long *)(lVar6 + 0x20);
      cVar1 = *param_1;
      cVar2 = param_1[0x68];
      goto joined_r0x009fd158;
    }
  }
  cVar1 = *param_1;
  cVar2 = param_1[0x68];
joined_r0x009fd158:
  local_50 = lVar6;
  if (cVar1 == '\0') {
    if (cVar2 == '\0') {
      lVar6 = *(long *)(param_1 + 0x1a8);
      lVar3 = *(long *)(param_1 + 0x1b0);
      lVar5 = *(long *)(param_2 + 0x3b8) - *(long *)(param_2 + 0x3b0) >> 3;
      uVar8 = (ulong)((int)lVar5 * 0x4f72c235 + (int)((ulong)(lVar3 - lVar6) >> 4) * -0x33333333);
      if ((ulong)((*(long *)(param_2 + 0x3c0) - *(long *)(param_2 + 0x3b0) >> 3) *
                 0x34f72c234f72c235) < uVar8) {
                    /* try { // try from 009fd440 to 009fd447 has its CatchHandler @ 009fd6c0 */
        lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x3c8),uVar8 * 0xe8,8);
        lVar3 = lVar6 + lVar5 * 8;
        sVar4 = *(long *)(param_2 + 0x3b8) - (long)*(void **)(param_2 + 0x3b0);
        pvVar7 = (void *)(lVar3 - sVar4);
        if (0 < (long)sVar4) {
          memcpy(pvVar7,*(void **)(param_2 + 0x3b0),sVar4);
        }
        *(void **)(param_2 + 0x3b0) = pvVar7;
        *(long *)(param_2 + 0x3b8) = lVar3;
        *(ulong *)(param_2 + 0x3c0) = lVar6 + uVar8 * 0xe8;
        lVar6 = *(long *)(param_1 + 0x1a8);
        lVar3 = *(long *)(param_1 + 0x1b0);
      }
      for (; lVar6 != lVar3; lVar6 = lVar6 + 0x50) {
                    /* try { // try from 009fd494 to 009fd4a3 has its CatchHandler @ 009fd6c8 */
        FUN_00a31a5c(param_2,lVar6,param_3);
      }
      lVar6 = *(long *)(param_1 + 0x1c8);
      lVar3 = *(long *)(param_1 + 0x1d0);
      lVar5 = *(long *)(param_2 + 0x408) - *(long *)(param_2 + 0x400) >> 5;
      uVar8 = (ulong)((int)lVar5 * -0x55555555 + (int)((ulong)(lVar3 - lVar6) >> 6));
      if ((ulong)((*(long *)(param_2 + 0x410) - *(long *)(param_2 + 0x400) >> 5) *
                 -0x5555555555555555) < uVar8) {
                    /* try { // try from 009fd504 to 009fd50b has its CatchHandler @ 009fd6c0 */
        lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x418),uVar8 * 0x60,8);
        lVar3 = lVar6 + lVar5 * 0x20;
        sVar4 = *(long *)(param_2 + 0x408) - (long)*(void **)(param_2 + 0x400);
        pvVar7 = (void *)(lVar3 - sVar4);
        if (0 < (long)sVar4) {
          memcpy(pvVar7,*(void **)(param_2 + 0x400),sVar4);
        }
        *(void **)(param_2 + 0x400) = pvVar7;
        *(long *)(param_2 + 0x408) = lVar3;
        *(ulong *)(param_2 + 0x410) = lVar6 + uVar8 * 0x60;
        lVar6 = *(long *)(param_1 + 0x1c8);
        lVar3 = *(long *)(param_1 + 0x1d0);
      }
      for (; lVar6 != lVar3; lVar6 = lVar6 + 0x40) {
                    /* try { // try from 009fd558 to 009fd567 has its CatchHandler @ 009fd6c4 */
        FUN_00a31c9c(param_2,lVar6,param_3);
      }
    }
    else {
      lVar6 = *(long *)(param_1 + 0x1e8);
      lVar3 = *(long *)(param_1 + 0x1f0);
      lVar5 = *(long *)(param_2 + 0x458) - *(long *)(param_2 + 0x450) >> 5;
      uVar8 = (ulong)((int)lVar5 * -0x33333333 + (int)((ulong)(lVar3 - lVar6) >> 6));
      if ((ulong)((*(long *)(param_2 + 0x460) - *(long *)(param_2 + 0x450) >> 5) *
                 -0x3333333333333333) < uVar8) {
                    /* try { // try from 009fd1b4 to 009fd1bb has its CatchHandler @ 009fd6c0 */
        lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x468),uVar8 * 0xa0,8);
        lVar3 = lVar6 + lVar5 * 0x20;
        sVar4 = *(long *)(param_2 + 0x458) - (long)*(void **)(param_2 + 0x450);
        pvVar7 = (void *)(lVar3 - sVar4);
        if (0 < (long)sVar4) {
          memcpy(pvVar7,*(void **)(param_2 + 0x450),sVar4);
        }
        *(void **)(param_2 + 0x450) = pvVar7;
        *(long *)(param_2 + 0x458) = lVar3;
        *(ulong *)(param_2 + 0x460) = lVar6 + uVar8 * 0xa0;
        lVar6 = *(long *)(param_1 + 0x1e8);
        lVar3 = *(long *)(param_1 + 0x1f0);
      }
      for (; lVar6 != lVar3; lVar6 = lVar6 + 0x40) {
                    /* try { // try from 009fd208 to 009fd217 has its CatchHandler @ 009fd6d4 */
        FUN_00a315a4(param_2,lVar6,param_3);
      }
    }
  }
  else if (cVar2 == '\0') {
    lVar5 = *(long *)(param_1 + 0x210);
    lVar6 = *(long *)(param_1 + 0x208);
    lVar3 = *(long *)(param_2 + 0x4a8) - *(long *)(param_2 + 0x4a0) >> 4;
    uVar8 = (ulong)((int)lVar3 * -0x3d70a3d7 + (int)((ulong)(lVar5 - lVar6) >> 4) * -0x33333333);
    if ((ulong)((*(long *)(param_2 + 0x4b0) - *(long *)(param_2 + 0x4a0) >> 4) * -0x70a3d70a3d70a3d7
               ) < uVar8) {
                    /* try { // try from 009fd290 to 009fd297 has its CatchHandler @ 009fd6c0 */
      lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x4b8),uVar8 * 400,8);
      lVar3 = lVar6 + lVar3 * 0x10;
      sVar4 = *(long *)(param_2 + 0x4a8) - (long)*(void **)(param_2 + 0x4a0);
      pvVar7 = (void *)(lVar3 - sVar4);
      if (0 < (long)sVar4) {
        memcpy(pvVar7,*(void **)(param_2 + 0x4a0),sVar4);
      }
      *(void **)(param_2 + 0x4a0) = pvVar7;
      *(long *)(param_2 + 0x4a8) = lVar3;
      *(ulong *)(param_2 + 0x4b0) = lVar6 + uVar8 * 400;
      lVar6 = *(long *)(param_1 + 0x208);
      lVar5 = *(long *)(param_1 + 0x210);
    }
    for (; lVar6 != lVar5; lVar6 = lVar6 + 0x50) {
                    /* try { // try from 009fd2e8 to 009fd2f7 has its CatchHandler @ 009fd6d0 */
      FUN_00a3086c(param_2,lVar6,param_3);
    }
    lVar5 = *(long *)(param_1 + 0x230);
    lVar6 = *(long *)(param_1 + 0x228);
    lVar3 = *(long *)(param_2 + 0x4f8) - *(long *)(param_2 + 0x4f0) >> 3;
    uVar8 = (ulong)((int)lVar3 * 0x4f72c235 + (int)((ulong)(lVar5 - lVar6) >> 6));
    if ((ulong)((*(long *)(param_2 + 0x500) - *(long *)(param_2 + 0x4f0) >> 3) * 0x34f72c234f72c235)
        < uVar8) {
                    /* try { // try from 009fd364 to 009fd36b has its CatchHandler @ 009fd6c0 */
      lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x508),uVar8 * 0xe8,8);
      lVar3 = lVar6 + lVar3 * 8;
      sVar4 = *(long *)(param_2 + 0x4f8) - (long)*(void **)(param_2 + 0x4f0);
      pvVar7 = (void *)(lVar3 - sVar4);
      if (0 < (long)sVar4) {
        memcpy(pvVar7,*(void **)(param_2 + 0x4f0),sVar4);
      }
      *(void **)(param_2 + 0x4f0) = pvVar7;
      *(long *)(param_2 + 0x4f8) = lVar3;
      *(ulong *)(param_2 + 0x500) = lVar6 + uVar8 * 0xe8;
      lVar6 = *(long *)(param_1 + 0x228);
      lVar5 = *(long *)(param_1 + 0x230);
    }
    for (; lVar6 != lVar5; lVar6 = lVar6 + 0x40) {
                    /* try { // try from 009fd3bc to 009fd3cb has its CatchHandler @ 009fd6cc */
      FUN_00a30ee0(param_2,lVar6,param_3);
    }
  }
  else {
    lVar5 = *(long *)(param_1 + 0x250);
    lVar6 = *(long *)(param_1 + 0x248);
    lVar3 = *(long *)(param_2 + 0x548) - *(long *)(param_2 + 0x540) >> 3;
    uVar8 = (ulong)((int)lVar3 * -0x69069069 + (int)((ulong)(lVar5 - lVar6) >> 6));
    if ((ulong)((*(long *)(param_2 + 0x550) - *(long *)(param_2 + 0x540) >> 3) * 0x6f96f96f96f96f97)
        < uVar8) {
                    /* try { // try from 009fd0d0 to 009fd0d7 has its CatchHandler @ 009fd6c0 */
      lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x558),uVar8 * 0x138,8);
      lVar3 = lVar6 + lVar3 * 8;
      sVar4 = *(long *)(param_2 + 0x548) - (long)*(void **)(param_2 + 0x540);
      pvVar7 = (void *)(lVar3 - sVar4);
      if (0 < (long)sVar4) {
        memcpy(pvVar7,*(void **)(param_2 + 0x540),sVar4);
      }
      *(void **)(param_2 + 0x540) = pvVar7;
      *(long *)(param_2 + 0x548) = lVar3;
      *(ulong *)(param_2 + 0x550) = lVar6 + uVar8 * 0x138;
      lVar6 = *(long *)(param_1 + 0x248);
      lVar5 = *(long *)(param_1 + 0x250);
    }
    for (; lVar6 != lVar5; lVar6 = lVar6 + 0x40) {
                    /* try { // try from 009fd128 to 009fd137 has its CatchHandler @ 009fd6d8 */
      FUN_00a2f684(param_2,lVar6,param_3);
    }
  }
  if (param_1[6] != '\0') {
    lVar5 = *(long *)(param_1 + 0x2a8);
    lVar6 = *(long *)(param_1 + 0x2a0);
    lVar3 = *(long *)(param_2 + 0x598) - *(long *)(param_2 + 0x590) >> 3;
    uVar8 = (ulong)((int)lVar3 * 0x4f72c235 + (int)((ulong)(lVar5 - lVar6) >> 6) * 0x286bca1b);
    if ((ulong)((*(long *)(param_2 + 0x5a0) - *(long *)(param_2 + 0x590) >> 3) * 0x34f72c234f72c235)
        < uVar8) {
                    /* try { // try from 009fd5e4 to 009fd5eb has its CatchHandler @ 009fd6c0 */
      lVar6 = FUN_009b1504(*(undefined8 *)(param_2 + 0x5a8),uVar8 * 0xe8,8);
      lVar3 = lVar6 + lVar3 * 8;
      sVar4 = *(long *)(param_2 + 0x598) - (long)*(void **)(param_2 + 0x590);
      pvVar7 = (void *)(lVar3 - sVar4);
      if (0 < (long)sVar4) {
        memcpy(pvVar7,*(void **)(param_2 + 0x590),sVar4);
      }
      *(void **)(param_2 + 0x590) = pvVar7;
      *(long *)(param_2 + 0x598) = lVar3;
      *(ulong *)(param_2 + 0x5a0) = lVar6 + uVar8 * 0xe8;
      lVar6 = *(long *)(param_1 + 0x2a0);
      lVar5 = *(long *)(param_1 + 0x2a8);
    }
    if (lVar6 != lVar5) {
      do {
                    /* try { // try from 009fd644 to 009fd657 has its CatchHandler @ 009fd6dc */
        FUN_00a32038(param_2 + 0x538,lVar6,0,param_2 + 0x58);
        lVar6 = lVar6 + 0x4c0;
      } while (lVar5 != lVar6);
    }
  }
  if ((local_60 == '\0') && (local_70 != 0)) {
    lVar6 = FUN_018f5418();
                    /* try { // try from 009fd69c to 009fd6a3 has its CatchHandler @ 009fd6bc */
    FUN_009c5bf8(((double)lVar6 / 1000000000.0 - local_58) / local_68,&local_78);
  }
  return;
}


// ==== 009fd72c  FUN_009fd72c  size=7640

void FUN_009fd72c(double *param_1)

{
  double *pdVar1;
  uint uVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  bool bVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  double dVar15;
  undefined8 uVar16;
  long *plVar17;
  long *plVar18;
  void *pvVar19;
  float *pfVar20;
  long lVar21;
  size_t sVar22;
  int iVar23;
  int *piVar24;
  double *pdVar25;
  double *pdVar26;
  ulong uVar27;
  float *pfVar28;
  byte *pbVar29;
  double *pdVar30;
  float *pfVar31;
  double *pdVar32;
  float *pfVar33;
  double dVar34;
  double dVar35;
  ulong uVar36;
  ulong uVar37;
  long lVar38;
  ulong uVar39;
  char *pcVar40;
  ulong uVar41;
  ulong uVar42;
  float *pfVar43;
  undefined8 *puVar44;
  ulong uVar45;
  void *pvVar46;
  ulong uVar47;
  double *pdVar48;
  ulong uVar49;
  float fVar50;
  undefined4 uVar51;
  float fVar52;
  undefined4 uVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar58;
  float fVar59;
  float fVar60;
  undefined1 auVar57 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  undefined8 uVar65;
  double unaff_d13;
  float *local_1d0;
  ulong local_1c8;
  double local_1b8;
  double *local_1b0;
  double *local_1a8;
  double *local_1a0;
  double *local_198;
  double *local_190;
  undefined8 *local_188;
  byte *local_180;
  char *local_178;
  undefined8 *local_170;
  undefined8 local_168;
  double local_160;
  undefined8 local_158;
  double local_150;
  double local_148;
  char local_140 [4];
  byte local_13c [4];
  char *local_138;
  double local_130;
  double local_128;
  char local_120;
  double local_118;
  double local_110;
  long local_108;
  char *local_100;
  double local_f8;
  double local_f0;
  char local_e8;
  double local_e0;
  double local_d8;
  long local_d0;
  float *local_c8;
  ulong local_c0;
  void *local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_98;
  float local_94;
  
  local_1a8 = (double *)param_1[0x17a];
  puVar44 = (undefined8 *)param_1[10];
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  local_1a0 = (double *)&DAT_3ff0000000000000;
  local_1b0 = (double *)0x38525e;
  local_198 = (double *)((ulong)local_198 & 0xffffffffffffff00);
  if (local_1a8 == (double *)0x0) {
    *(undefined1 *)((long)param_1 + 0xafb) = 1;
  }
  else {
    lVar13 = FUN_018f5418();
    if (puVar44 == (undefined8 *)0x0) {
      local_180 = (byte *)0x0;
    }
    else {
      local_180 = (byte *)puVar44[2];
      if (local_180 != (byte *)0x0) {
        local_180 = (byte *)((puVar44[6] - puVar44[3]) + puVar44[4]);
      }
    }
    *(undefined1 *)((long)param_1 + 0xafb) = 1;
    local_190 = (double *)((double)lVar13 / 1000000000.0);
    local_188 = puVar44;
    lVar14 = FUN_018f5418();
                    /* try { // try from 009fd800 to 009fd807 has its CatchHandler @ 009ff61c */
    FUN_009c5bf8(SUB84((double)lVar14 / 1000000000.0 - (double)lVar13 / 1000000000.0,0),&local_1b0);
  }
  pdVar48 = (double *)param_1[10];
  *pdVar48 = param_1[0x16c];
  piVar24 = (int *)param_1[0x16c];
  if ((piVar24 != (int *)0x0) && (1 < *piVar24)) {
    param_1[0x7e] = (double)piVar24;
    param_1[0x88] = (double)piVar24;
    param_1[0x92] = (double)piVar24;
    param_1[0x9c] = (double)piVar24;
    param_1[0xa6] = (double)piVar24;
    param_1[0xb0] = (double)piVar24;
    param_1[0xba] = (double)piVar24;
  }
  pdVar25 = (double *)((long)param_1 + 0xb14);
  *pdVar25 = param_1[0x160];
  *(undefined4 *)((long)param_1 + 0xb1c) = *(undefined4 *)(param_1 + 0x161);
                    /* try { // try from 009fd85c to 009fd863 has its CatchHandler @ 009ff660 */
  FUN_00a32660(param_1);
  dVar15 = param_1[0x17a];
  uVar47 = (long)param_1[0xbd] - (long)param_1[0xbc];
  if ((uVar47 & 0x3fffffffc) == 0) {
    if (dVar15 != 0.0) {
      plVar17 = (long *)FUN_01910e40(dVar15,"Optimizer: No variables.",0x18);
      FUN_018f668c(&local_1b0,(long)plVar17 + *(long *)(*plVar17 + -0x18));
                    /* try { // try from 009fdadc to 009fdafb has its CatchHandler @ 009ff5d8 */
      plVar18 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
      uVar12 = (**(code **)(*plVar18 + 0x38))(plVar18,10);
      FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fdb08 to 009fdb1b has its CatchHandler @ 009ff6b8 */
      FUN_018f9c4c(plVar17,uVar12);
      FUN_018f7564(plVar17);
    }
    *(undefined4 *)((long)param_1 + 0x14) = 6;
    goto LAB_009ff4d0;
  }
  if (dVar15 == 0.0) {
LAB_009fda4c:
    local_f8 = 0.0;
  }
  else {
                    /* try { // try from 009fd880 to 009fd95f has its CatchHandler @ 009ff6b8 */
    uVar16 = FUN_01910e40(dVar15,"Number of cost terms: ",0x16);
    plVar17 = (long *)FUN_018f8e88(uVar16,(int)((ulong)((long)param_1[0x77] - (long)param_1[0x76])
                                               >> 3) * 0x4f72c235 +
                                          (int)((ulong)((long)param_1[0x81] - (long)param_1[0x80])
                                               >> 5) * -0x55555555 +
                                          (int)((ulong)((long)param_1[0x8b] - (long)param_1[0x8a])
                                               >> 5) * -0x33333333 +
                                          (int)((ulong)((long)param_1[0x95] - (long)param_1[0x94])
                                               >> 4) * -0x3d70a3d7 +
                                          (int)((ulong)((long)param_1[0x9f] - (long)param_1[0x9e])
                                               >> 3) * 0x4f72c235 +
                                          (int)((ulong)((long)param_1[0xa9] - (long)param_1[0xa8])
                                               >> 3) * -0x69069069 +
                                          (int)((ulong)((long)param_1[0xb3] - (long)param_1[0xb2])
                                               >> 3) * 0x4f72c235);
    FUN_018f668c(&local_1b0,(long)plVar17 + *(long *)(*plVar17 + -0x18));
                    /* try { // try from 009fd960 to 009fd97f has its CatchHandler @ 009ff638 */
    plVar18 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
    uVar12 = (**(code **)(*plVar18 + 0x38))(plVar18,10);
    FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fd98c to 009fda03 has its CatchHandler @ 009ff6b8 */
    FUN_018f9c4c(plVar17,uVar12);
    FUN_018f7564(plVar17);
    if (param_1[0x17a] == 0.0) goto LAB_009fda4c;
    uVar16 = FUN_01910e40(param_1[0x17a],"Number of (dense) variables: ",0x1d);
    plVar17 = (long *)FUN_018f8e88(uVar16,*(int *)(param_1 + 0x5e) * 6 +
                                          *(int *)(param_1 + 0x73) * 2 +
                                          (*(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x49) +
                                          *(int *)(param_1 + 0x1f)) * 3);
    FUN_018f668c(&local_1b0,(long)plVar17 + *(long *)(*plVar17 + -0x18));
                    /* try { // try from 009fda04 to 009fda23 has its CatchHandler @ 009ff5dc */
    plVar18 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
    uVar12 = (**(code **)(*plVar18 + 0x38))(plVar18,10);
    FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fda30 to 009fdadb has its CatchHandler @ 009ff6b8 */
    FUN_018f9c4c(plVar17,uVar12);
    FUN_018f7564(plVar17);
    local_f8 = param_1[0x17a];
  }
  dVar15 = param_1[10];
  local_100 = "computing error (and initializing m-estimators)";
  local_f0 = 1.0;
  local_e8 = '\0';
  if (local_f8 == 0.0) {
    local_e0 = 0.0;
    local_d0 = 0;
  }
  else {
    lVar13 = FUN_018f5418();
    local_e0 = (double)lVar13 / 1000000000.0;
    if (dVar15 == 0.0) {
      local_d0 = 0;
    }
    else {
      local_d0 = *(long *)((long)dVar15 + 0x10);
      if (local_d0 != 0) {
        local_d0 = (*(long *)((long)dVar15 + 0x30) - *(long *)((long)dVar15 + 0x18)) +
                   *(long *)((long)dVar15 + 0x20);
      }
    }
  }
  pdVar1 = param_1 + 0x7b;
  pdVar26 = (double *)param_1[0x7a];
  while (pdVar26 != pdVar1) {
    ((undefined8 *)pdVar26[4])[1] = *(undefined8 *)pdVar26[4];
    pdVar30 = (double *)pdVar26[1];
    if ((double *)pdVar26[1] == (double *)0x0) {
      pdVar30 = pdVar26 + 2;
      bVar11 = *(double **)*pdVar30 != pdVar26;
      pdVar26 = (double *)*pdVar30;
      if (bVar11) {
        do {
          dVar35 = *pdVar30;
          pdVar30 = (double *)((long)dVar35 + 0x10);
          pdVar26 = (double *)*pdVar30;
        } while (*pdVar26 != dVar35);
      }
    }
    else {
      do {
        pdVar26 = pdVar30;
        pdVar30 = (double *)*pdVar26;
      } while ((double *)*pdVar26 != (double *)0x0);
    }
  }
  pdVar26 = param_1 + 0x75;
  local_d8 = dVar15;
                    /* try { // try from 009fdba8 to 009fdbef has its CatchHandler @ 009ff654 */
  FUN_00a34898();
  if ((local_e8 == '\0') && (local_f8 != 0.0)) {
    lVar13 = FUN_018f5418();
    FUN_009c5bf8(SUB84(((double)lVar13 / 1000000000.0 - local_e0) / local_f0,0),&local_100);
  }
  local_e8 = '\x01';
  local_130 = param_1[0x17a];
  dVar15 = param_1[10];
  local_128 = 1.0;
  local_138 = "calculating jacobian";
  local_120 = '\0';
  if (local_130 == 0.0) {
    local_118 = 0.0;
    local_108 = 0;
  }
  else {
    lVar13 = FUN_018f5418();
    local_118 = (double)lVar13 / 1000000000.0;
    if (dVar15 == 0.0) {
      local_108 = 0;
    }
    else {
      local_108 = *(long *)((long)dVar15 + 0x10);
      if (local_108 != 0) {
        local_108 = (*(long *)((long)dVar15 + 0x30) - *(long *)((long)dVar15 + 0x18)) +
                    *(long *)((long)dVar15 + 0x20);
      }
    }
  }
  local_110 = dVar15;
                    /* try { // try from 009fdc6c to 009fdcbb has its CatchHandler @ 009ff64c */
  fVar50 = (float)FUN_00a32c54(param_1);
  *param_1 = (double)fVar50;
  if ((local_120 == '\0') && (local_130 != 0.0)) {
    lVar13 = FUN_018f5418();
    FUN_009c5bf8(SUB84(((double)lVar13 / 1000000000.0 - local_118) / local_128,0),&local_138);
  }
  local_120 = '\x01';
  local_13c[0] = 0;
  dVar35 = param_1[10];
                    /* try { // try from 009fdccc to 009fdcd3 has its CatchHandler @ 009ff614 */
  dVar15 = (double)FUN_0068b3fc(0x60);
                    /* try { // try from 009fdcdc to 009fdce3 has its CatchHandler @ 009ff600 */
  FUN_00a40610(dVar15,dVar35,param_1 + 0xc0);
  pvVar46 = (void *)param_1[0x168];
  param_1[0x168] = dVar15;
  if (pvVar46 != (void *)0x0) {
    if (*(long *)((long)pvVar46 + 0x40) != 0) {
      *(long *)((long)pvVar46 + 0x48) = *(long *)((long)pvVar46 + 0x40);
    }
    pvVar19 = *(void **)((long)pvVar46 + 0x28);
    if (pvVar19 != (void *)0x0) {
      *(void **)((long)pvVar46 + 0x30) = pvVar19;
      free(pvVar19);
    }
    pvVar19 = *(void **)((long)pvVar46 + 0x10);
    if (pvVar19 != (void *)0x0) {
      *(void **)((long)pvVar46 + 0x18) = pvVar19;
      free(pvVar19);
    }
    free(pvVar46);
    dVar15 = param_1[0x168];
  }
  lVar13 = *(long *)((long)dVar15 + 8);
  pdVar30 = *(double **)((long)dVar15 + 0x40);
  uVar2 = *(int *)(lVar13 + 0xd4) * 6 + *(int *)(lVar13 + 0xd0) * 2 +
          (*(int *)(lVar13 + 0xdc) + *(int *)(lVar13 + 0xd8) + *(int *)(lVar13 + 0xe0)) * 3;
  uVar45 = (ulong)(int)uVar2;
                    /* try { // try from 009fdd64 to 009fdd6b has its CatchHandler @ 009ff5f8 */
  local_1b0 = pdVar30;
  local_1a8 = (double *)uVar45;
  FUN_00a409ac(lVar13,(long)dVar15 + 0x28,&local_1b0);
  if (0 < (int)uVar2) {
    if (uVar2 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar45 & 0xfffffffffffffff8;
      pdVar32 = pdVar30 + 2;
      auVar57 = NEON_fmov(0x3f800000,4);
      uVar36 = uVar27;
      do {
        uVar36 = uVar36 - 8;
        pdVar32[-1] = (double)CONCAT44(auVar57._12_4_ /
                                       (SQRT((float)((ulong)pdVar32[-1] >> 0x20)) + 1.1920929e-07),
                                       auVar57._8_4_ / (SQRT(SUB84(pdVar32[-1],0)) + 1.1920929e-07))
        ;
        pdVar32[-2] = (double)CONCAT44(auVar57._4_4_ /
                                       (SQRT((float)((ulong)pdVar32[-2] >> 0x20)) + 1.1920929e-07),
                                       auVar57._0_4_ / (SQRT(SUB84(pdVar32[-2],0)) + 1.1920929e-07))
        ;
        pdVar32[1] = (double)CONCAT44(auVar57._12_4_ /
                                      (SQRT((float)((ulong)pdVar32[1] >> 0x20)) + 1.1920929e-07),
                                      auVar57._8_4_ / (SQRT(SUB84(pdVar32[1],0)) + 1.1920929e-07));
        *pdVar32 = (double)CONCAT44(auVar57._4_4_ /
                                    (SQRT((float)((ulong)*pdVar32 >> 0x20)) + 1.1920929e-07),
                                    auVar57._0_4_ / (SQRT(SUB84(*pdVar32,0)) + 1.1920929e-07));
        pdVar32 = pdVar32 + 4;
      } while (uVar36 != 0);
      if (uVar27 == uVar45) goto LAB_009fddfc;
    }
    lVar13 = uVar45 - uVar27;
    pfVar20 = (float *)((long)pdVar30 + uVar27 * 4);
    do {
      lVar13 = lVar13 + -1;
      *pfVar20 = 1.0 / (SQRT(*pfVar20) + 1.1920929e-07);
      pfVar20 = pfVar20 + 1;
    } while (lVar13 != 0);
  }
LAB_009fddfc:
  dVar15 = param_1[0x168];
  lVar13 = *(long *)((long)dVar15 + 8);
  local_1b0 = *(double **)((long)dVar15 + 0x40);
  local_1a8 = (double *)
              (long)(*(int *)(lVar13 + 0xd4) * 6 + *(int *)(lVar13 + 0xd0) * 2 +
                    (*(int *)(lVar13 + 0xdc) + *(int *)(lVar13 + 0xd8) + *(int *)(lVar13 + 0xe0)) *
                    3);
  local_198 = (double *)0x0;
  local_190 = (double *)0x0;
                    /* try { // try from 009fde44 to 009fde4b has its CatchHandler @ 009ff5f0 */
  FUN_00a40b9c(lVar13,(long)dVar15 + 0x10,(long)dVar15 + 0x28,&local_1b0);
  if (local_198 != (double *)0x0) {
    free((void *)local_198[-1]);
  }
  lVar13 = *(long *)((long)param_1[0x168] + 8);
  uVar2 = *(int *)(lVar13 + 0xd4) * 6 + *(int *)(lVar13 + 0xd0) * 2 +
          (*(int *)(lVar13 + 0xdc) + *(int *)(lVar13 + 0xd8) + *(int *)(lVar13 + 0xe0)) * 3;
  if (0 < (int)uVar2) {
    dVar15 = param_1[0xbc];
    uVar45 = *(ulong *)((long)param_1[0x168] + 0x40);
    uVar36 = (ulong)(int)uVar2;
    if ((uVar2 < 8) ||
       (((ulong)dVar15 < uVar45 + uVar36 * 4 && (uVar45 < (long)dVar15 + uVar36 * 4)))) {
      uVar27 = 0;
    }
    else {
      uVar27 = uVar36 & 0xfffffffffffffff8;
      pfVar20 = (float *)(uVar45 + 0x10);
      pfVar31 = (float *)((long)dVar15 + 0x10);
      uVar41 = uVar27;
      do {
        pfVar28 = pfVar20 + -2;
        uVar16 = *(undefined8 *)(pfVar20 + -4);
        fVar50 = *pfVar20;
        fVar52 = pfVar20[1];
        fVar54 = pfVar20[2];
        fVar55 = pfVar20[3];
        uVar65 = *(undefined8 *)pfVar31;
        pfVar20 = pfVar20 + 8;
        uVar41 = uVar41 - 8;
        *(ulong *)(pfVar31 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar28 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar31 + -2) >> 0x20),
                      (float)*(undefined8 *)pfVar28 * (float)*(undefined8 *)(pfVar31 + -2));
        *(ulong *)(pfVar31 + -4) =
             CONCAT44((float)((ulong)uVar16 >> 0x20) *
                      (float)((ulong)*(undefined8 *)(pfVar31 + -4) >> 0x20),
                      (float)uVar16 * (float)*(undefined8 *)(pfVar31 + -4));
        pfVar31[4] = fVar54 * (float)*(undefined8 *)(pfVar31 + 2);
        pfVar31[5] = fVar55 * (float)((ulong)*(undefined8 *)(pfVar31 + 2) >> 0x20);
        *pfVar31 = fVar50 * (float)uVar65;
        pfVar31[1] = fVar52 * (float)((ulong)uVar65 >> 0x20);
        pfVar31 = pfVar31 + 8;
      } while (uVar41 != 0);
      if (uVar27 == uVar36) goto LAB_009fdef0;
    }
    lVar13 = uVar36 - uVar27;
    pfVar20 = (float *)(uVar45 + uVar27 * 4);
    pfVar31 = (float *)((long)dVar15 + uVar27 * 4);
    do {
      lVar13 = lVar13 + -1;
      *pfVar31 = *pfVar20 * *pfVar31;
      pfVar20 = pfVar20 + 1;
      pfVar31 = pfVar31 + 1;
    } while (lVar13 != 0);
  }
LAB_009fdef0:
  if (*(int *)((long)param_1 + 0xb54) < 1) {
    *(undefined4 *)((long)param_1 + 0x14) = 1;
  }
  else {
                    /* try { // try from 009fdf04 to 009fdf0b has its CatchHandler @ 009ff5cc */
    pfVar20 = (float *)FUN_009b1504(param_1[10],(long)(uVar47 * 0x40000000) >> 0x1e,4);
    local_1a8 = (double *)param_1[0x17a];
    puVar44 = (undefined8 *)param_1[10];
    local_1a0 = (double *)&DAT_3ff0000000000000;
    local_1b0 = (double *)0x37668e;
    local_198 = (double *)((ulong)local_198 & 0xffffffffffffff00);
    if (local_1a8 == (double *)0x0) {
      local_190 = (double *)0x0;
      local_180 = (byte *)0x0;
    }
    else {
      lVar13 = FUN_018f5418();
      local_190 = (double *)((double)lVar13 / 1000000000.0);
      if (puVar44 == (undefined8 *)0x0) {
        local_180 = (byte *)0x0;
      }
      else {
        local_180 = (byte *)puVar44[2];
        if (local_180 != (byte *)0x0) {
          local_180 = (byte *)((puVar44[6] - puVar44[3]) + puVar44[4]);
        }
      }
    }
    local_188 = puVar44;
                    /* try { // try from 009fdfd8 to 009fdfdf has its CatchHandler @ 009ff57c */
    FUN_00a32ecc(param_1 + 0x124);
    if (((char)local_198 == '\0') && (local_1a8 != (double *)0x0)) {
      lVar13 = FUN_018f5418();
                    /* try { // try from 009fe018 to 009fe01f has its CatchHandler @ 009ff524 */
      FUN_009c5bf8(SUB84(((double)lVar13 / 1000000000.0 - (double)local_190) / (double)local_1a0,0),
                   &local_1b0);
    }
    dVar15 = ABS(*param_1);
    param_1[1] = *param_1;
    if ((dVar15 < INFINITY) || (dVar15 != INFINITY && dVar15 >= INFINITY)) {
      if (param_1[0x17a] == 0.0) {
        local_1a8 = (double *)0x0;
      }
      else {
        plVar17 = (long *)FUN_01910e40(param_1[0x17a],"initial_error = ",0x10);
        *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009fe0f0 to 009fe107 has its CatchHandler @ 009ff5d4 */
        uVar16 = FUN_018f9628(SUB84(param_1[1],0));
        FUN_01910e40(uVar16,&DAT_0040b7c9,1);
        FUN_018f7564();
        local_1a8 = (double *)param_1[0x17a];
      }
      local_140[0] = '\0';
      puVar44 = (undefined8 *)param_1[10];
      local_1b0 = (double *)0x37c149;
      local_1a0 = (double *)&DAT_3ff0000000000000;
      local_198 = (double *)((ulong)local_198 & 0xffffffffffffff00);
      if (local_1a8 == (double *)0x0) {
        local_190 = (double *)0x0;
        local_180 = (byte *)0x0;
      }
      else {
        lVar13 = FUN_018f5418();
        local_190 = (double *)((double)lVar13 / 1000000000.0);
        if (puVar44 == (undefined8 *)0x0) {
          local_180 = (byte *)0x0;
        }
        else {
          local_180 = (byte *)puVar44[2];
          if (local_180 != (byte *)0x0) {
            local_180 = (byte *)((puVar44[6] - puVar44[3]) + puVar44[4]);
          }
        }
      }
      dVar15 = param_1[0x61];
      dVar35 = param_1[0x60];
      if (dVar15 != dVar35) {
        lVar13 = 0;
        uVar45 = 0;
        do {
          pcVar40 = *(char **)((long)dVar35 + uVar45 * 8);
          if (*pcVar40 == '\0') {
            lVar14 = (long)param_1[100] + lVar13;
            *(undefined4 *)(lVar14 + 8) = *(undefined4 *)(pcVar40 + 4);
            *(undefined4 *)(lVar14 + 0xc) = *(undefined4 *)(pcVar40 + 8);
            *(undefined4 *)(lVar14 + 0x10) = *(undefined4 *)(pcVar40 + 0xc);
            *(undefined4 *)(lVar14 + 0x14) = *(undefined4 *)(pcVar40 + 0x10);
            dVar15 = param_1[0x61];
            dVar35 = param_1[0x60];
          }
          uVar45 = uVar45 + 1;
          lVar13 = lVar13 + 0x18;
        } while (uVar45 < (ulong)((long)dVar15 - (long)dVar35 >> 3));
      }
      local_188 = puVar44;
                    /* try { // try from 009fe1fc to 009fe203 has its CatchHandler @ 009ff528 */
      FUN_00a40dc0();
      if (((char)local_198 == '\0') && (local_1a8 != (double *)0x0)) {
        lVar13 = FUN_018f5418();
                    /* try { // try from 009fe23c to 009fe243 has its CatchHandler @ 009ff504 */
        FUN_009c5bf8(SUB84(((double)lVar13 / 1000000000.0 - (double)local_190) / (double)local_1a0,0
                          ),&local_1b0);
      }
      lVar13 = uVar47 * 0x40000000;
      uVar36 = (long)(uVar47 * 0x40000000) >> 0x20;
      uVar47 = uVar36 + 3;
      uVar45 = uVar47;
      uVar27 = uVar36 + 7;
      if (-1 < (long)uVar36) {
        uVar45 = uVar36;
        uVar27 = uVar36;
      }
      uVar49 = uVar27 & 0xfffffffffffffff8;
      uVar41 = uVar45 & 0xfffffffffffffffc;
      pfVar31 = pfVar20 + (uVar27 & 0x3ffffffffffffff8);
      lVar14 = (uVar47 - uVar41) + -3;
      do {
        if (local_13c[0] != 0) {
          if (local_140[0] != '\0') {
            pdVar30 = (double *)param_1[0x7a];
            while (pdVar30 != pdVar1) {
              ((undefined8 *)pdVar30[4])[1] = *(undefined8 *)pdVar30[4];
              pdVar32 = (double *)pdVar30[1];
              if ((double *)pdVar30[1] == (double *)0x0) {
                pdVar32 = pdVar30 + 2;
                bVar11 = *(double **)*pdVar32 != pdVar30;
                pdVar30 = (double *)*pdVar32;
                if (bVar11) {
                  do {
                    dVar15 = *pdVar32;
                    pdVar32 = (double *)((long)dVar15 + 0x10);
                    pdVar30 = (double *)*pdVar32;
                  } while (*pdVar30 != dVar15);
                }
              }
              else {
                do {
                  pdVar30 = pdVar32;
                  pdVar32 = (double *)*pdVar30;
                } while ((double *)*pdVar30 != (double *)0x0);
              }
            }
                    /* try { // try from 009fe378 to 009fe38b has its CatchHandler @ 009ff6a8 */
            FUN_00a34898(pdVar26);
            local_140[0] = '\0';
          }
          fVar50 = (float)FUN_00a32c54(param_1);
          dVar15 = param_1[0x168];
          *param_1 = (double)fVar50;
          lVar21 = *(long *)((long)dVar15 + 8);
          local_1b0 = *(double **)((long)dVar15 + 0x40);
          local_198 = (double *)0x0;
          local_190 = (double *)0x0;
          local_1a8 = (double *)
                      (long)(*(int *)(lVar21 + 0xd4) * 6 + *(int *)(lVar21 + 0xd0) * 2 +
                            (*(int *)(lVar21 + 0xdc) + *(int *)(lVar21 + 0xd8) +
                            *(int *)(lVar21 + 0xe0)) * 3);
                    /* try { // try from 009fe3e0 to 009fe3e7 has its CatchHandler @ 009ff684 */
          FUN_00a40b9c(lVar21,(long)dVar15 + 0x10,(long)dVar15 + 0x28,&local_1b0);
          if (local_198 != (double *)0x0) {
            free((void *)local_198[-1]);
          }
          lVar21 = *(long *)((long)param_1[0x168] + 8);
          uVar2 = *(int *)(lVar21 + 0xd4) * 6 + *(int *)(lVar21 + 0xd0) * 2 +
                  (*(int *)(lVar21 + 0xdc) + *(int *)(lVar21 + 0xd8) + *(int *)(lVar21 + 0xe0)) * 3;
          if (0 < (int)uVar2) {
            dVar15 = param_1[0xbc];
            uVar27 = *(ulong *)((long)param_1[0x168] + 0x40);
            uVar37 = (ulong)(int)uVar2;
            if ((uVar2 < 8) ||
               (((ulong)dVar15 < uVar27 + uVar37 * 4 && (uVar27 < (long)dVar15 + uVar37 * 4)))) {
              uVar39 = 0;
            }
            else {
              uVar39 = uVar37 & 0xfffffffffffffff8;
              pfVar28 = (float *)(uVar27 + 0x10);
              pfVar33 = (float *)((long)dVar15 + 0x10);
              uVar42 = uVar39;
              do {
                pfVar43 = pfVar28 + -2;
                uVar16 = *(undefined8 *)(pfVar28 + -4);
                fVar50 = *pfVar28;
                fVar52 = pfVar28[1];
                fVar54 = pfVar28[2];
                fVar55 = pfVar28[3];
                uVar65 = *(undefined8 *)pfVar33;
                pfVar28 = pfVar28 + 8;
                uVar42 = uVar42 - 8;
                *(ulong *)(pfVar33 + -2) =
                     CONCAT44((float)((ulong)*(undefined8 *)pfVar43 >> 0x20) *
                              (float)((ulong)*(undefined8 *)(pfVar33 + -2) >> 0x20),
                              (float)*(undefined8 *)pfVar43 * (float)*(undefined8 *)(pfVar33 + -2));
                *(ulong *)(pfVar33 + -4) =
                     CONCAT44((float)((ulong)uVar16 >> 0x20) *
                              (float)((ulong)*(undefined8 *)(pfVar33 + -4) >> 0x20),
                              (float)uVar16 * (float)*(undefined8 *)(pfVar33 + -4));
                pfVar33[4] = fVar54 * (float)*(undefined8 *)(pfVar33 + 2);
                pfVar33[5] = fVar55 * (float)((ulong)*(undefined8 *)(pfVar33 + 2) >> 0x20);
                *pfVar33 = fVar50 * (float)uVar65;
                pfVar33[1] = fVar52 * (float)((ulong)uVar65 >> 0x20);
                pfVar33 = pfVar33 + 8;
              } while (uVar42 != 0);
              if (uVar39 == uVar37) goto LAB_009fe48c;
            }
            lVar21 = uVar37 - uVar39;
            pfVar28 = (float *)(uVar27 + uVar39 * 4);
            pfVar33 = (float *)((long)dVar15 + uVar39 * 4);
            do {
              lVar21 = lVar21 + -1;
              *pfVar33 = *pfVar28 * *pfVar33;
              pfVar28 = pfVar28 + 1;
              pfVar33 = pfVar33 + 1;
            } while (lVar21 != 0);
          }
        }
LAB_009fe48c:
        if (((byte *)param_1[0x16d] != (byte *)0x0) && ((*(byte *)param_1[0x16d] & 1) != 0)) {
          *(undefined4 *)((long)param_1 + 0x14) = 2;
          goto LAB_009ff21c;
        }
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
        local_148 = NAN;
        local_1b0 = &local_150;
        dVar15 = *param_1;
        local_1a8 = &local_160;
        local_190 = &local_148;
        local_188 = &local_158;
        local_180 = local_13c;
        local_178 = local_140;
        local_170 = &local_168;
        local_168 = 0x7ff8000000000000;
        local_158 = 0x7ff8000000000000;
        *(undefined4 *)((long)param_1 + 0xb0c) = 0;
        *(float *)(param_1 + 0x162) = (float)dVar15;
        local_1b8 = INFINITY;
        local_1a0 = param_1;
        local_198 = param_1;
        local_160 = dVar15;
        local_150 = dVar15;
        if (param_1[0x17a] == 0.0) {
          fVar50 = 0.0;
        }
        else {
          lVar21 = FUN_018f5418();
                    /* try { // try from 009fe51c to 009fe52f has its CatchHandler @ 009ff680 */
          plVar17 = (long *)FUN_01910e40(param_1[0x17a],"\n",1);
          *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x18) = 3;
                    /* try { // try from 009fe548 to 009fe54b has its CatchHandler @ 009ff67c */
          FUN_018f8e88(plVar17,*(undefined4 *)(param_1 + 2));
          plVar17 = (long *)param_1[0x17a];
          *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x10) = 6;
                    /* try { // try from 009fe564 to 009fe577 has its CatchHandler @ 009ff6b0 */
          FUN_01910e40(plVar17," |dx| = ",8);
          FUN_018f7564();
          fVar50 = *(float *)((long)param_1 + 0xb0c);
          unaff_d13 = (double)lVar21 / 1000000000.0;
        }
        fVar50 = (*(float *)((long)param_1 + 0xb14) + 1.0) / (fVar50 + 1.0);
                    /* try { // try from 009fe5ac to 009fe603 has its CatchHandler @ 009ff6e8 */
        (**(code **)(*(long *)param_1[0xc1] + 0x30))(fVar50);
        (**(code **)(*(long *)param_1[199] + 0x30))(fVar50);
        (**(code **)(*(long *)param_1[0xcd] + 0x30))(fVar50);
        (**(code **)(*(long *)param_1[0xd3] + 0x30))(fVar50);
        (**(code **)(*(long *)param_1[0xd9] + 0x30))(fVar50);
        *(undefined4 *)((long)param_1 + 0xb0c) = *(undefined4 *)((long)param_1 + 0xb14);
                    /* try { // try from 009fe614 to 009fe61f has its CatchHandler @ 009ff6a4 */
        local_c8 = pfVar20;
        local_c0 = uVar36;
        uVar27 = FUN_00a40f38(param_1 + 0x124,&local_c8);
        lVar21 = *(long *)((long)param_1[0x168] + 8);
        uVar2 = *(int *)(lVar21 + 0xd4) * 6 + *(int *)(lVar21 + 0xd0) * 2 +
                (*(int *)(lVar21 + 0xdc) + *(int *)(lVar21 + 0xd8) + *(int *)(lVar21 + 0xe0)) * 3;
        if (0 < (int)uVar2) {
          pfVar28 = *(float **)((long)param_1[0x168] + 0x40);
          uVar37 = (ulong)(int)uVar2;
          if ((uVar2 < 8) || ((pfVar20 < pfVar28 + uVar37 && (pfVar28 < pfVar20 + uVar37)))) {
            uVar39 = 0;
          }
          else {
            uVar39 = uVar37 & 0xfffffffffffffff8;
            pfVar33 = pfVar28 + 4;
            uVar42 = uVar39;
            pfVar43 = pfVar20 + 4;
            do {
              pfVar3 = pfVar33 + -2;
              uVar16 = *(undefined8 *)(pfVar33 + -4);
              fVar50 = *pfVar33;
              pfVar8 = pfVar33 + 1;
              pfVar9 = pfVar33 + 2;
              pfVar10 = pfVar33 + 3;
              pfVar33 = pfVar33 + 8;
              uVar42 = uVar42 - 8;
              auVar57._0_8_ =
                   CONCAT44(*pfVar8 * (float)((ulong)*(undefined8 *)pfVar43 >> 0x20),
                            fVar50 * (float)*(undefined8 *)pfVar43);
              auVar57._8_4_ = *pfVar9 * (float)*(undefined8 *)(pfVar43 + 2);
              auVar57._12_4_ = *pfVar10 * (float)((ulong)*(undefined8 *)(pfVar43 + 2) >> 0x20);
              *(ulong *)(pfVar43 + -2) =
                   CONCAT44((float)((ulong)*(undefined8 *)pfVar3 >> 0x20) *
                            (float)((ulong)*(undefined8 *)(pfVar43 + -2) >> 0x20),
                            (float)*(undefined8 *)pfVar3 * (float)*(undefined8 *)(pfVar43 + -2));
              *(ulong *)(pfVar43 + -4) =
                   CONCAT44((float)((ulong)uVar16 >> 0x20) *
                            (float)((ulong)*(undefined8 *)(pfVar43 + -4) >> 0x20),
                            (float)uVar16 * (float)*(undefined8 *)(pfVar43 + -4));
              *(long *)(pfVar43 + 2) = auVar57._8_8_;
              *(undefined8 *)pfVar43 = auVar57._0_8_;
              pfVar43 = pfVar43 + 8;
            } while (uVar42 != 0);
            if (uVar39 == uVar37) goto LAB_009fe6b4;
          }
          lVar21 = uVar37 - uVar39;
          pfVar28 = pfVar28 + uVar39;
          pfVar33 = pfVar20 + uVar39;
          do {
            lVar21 = lVar21 + -1;
            *pfVar33 = *pfVar28 * *pfVar33;
            pfVar28 = pfVar28 + 1;
            pfVar33 = pfVar33 + 1;
          } while (lVar21 != 0);
        }
LAB_009fe6b4:
        if (param_1[0x17a] != 0.0) {
          lVar21 = FUN_018f5418();
          plVar17 = (long *)param_1[0x17a];
          if ((uVar27 & 1) == 0) {
                    /* try { // try from 009fe724 to 009fe737 has its CatchHandler @ 009ff6e0 */
            FUN_01910e40(plVar17," Linear Solver Failed ",0x16);
          }
          else {
            *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x18) = 0xc;
            if (lVar13 == 0) {
              fVar50 = 0.0;
            }
            else if (uVar47 < 7) {
              fVar50 = *pfVar20 * *pfVar20;
              pfVar28 = pfVar20 + 1;
              lVar38 = uVar36 - 1;
              if (0x100000000 < lVar13) {
                do {
                  lVar38 = lVar38 + -1;
                  fVar50 = *pfVar28 + *pfVar28 * fVar50;
                  pfVar28 = pfVar28 + 1;
                } while (lVar38 != 0);
              }
            }
            else {
              fVar54 = (float)*(undefined8 *)(pfVar20 + 2);
              fVar55 = (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
              fVar50 = (float)*(undefined8 *)pfVar20;
              fVar52 = (float)((ulong)*(undefined8 *)pfVar20 >> 0x20);
              fVar50 = fVar50 * fVar50;
              fVar52 = fVar52 * fVar52;
              fVar54 = fVar54 * fVar54;
              fVar55 = fVar55 * fVar55;
              if (0x700000000 < lVar13) {
                fVar56 = pfVar20[4] * pfVar20[4];
                fVar58 = pfVar20[5] * pfVar20[5];
                fVar59 = pfVar20[6] * pfVar20[6];
                fVar60 = pfVar20[7] * pfVar20[7];
                if (0xf00000000 < lVar13) {
                  lVar38 = 8;
                  pfVar28 = pfVar20 + 0xc;
                  do {
                    pfVar33 = pfVar28 + -4;
                    pfVar43 = pfVar28 + -2;
                    pfVar3 = pfVar28 + 2;
                    uVar16 = *(undefined8 *)pfVar28;
                    lVar38 = lVar38 + 8;
                    pfVar28 = pfVar28 + 8;
                    fVar61 = (float)*(undefined8 *)pfVar33;
                    fVar62 = (float)((ulong)*(undefined8 *)pfVar33 >> 0x20);
                    fVar63 = (float)*(undefined8 *)pfVar43;
                    fVar64 = (float)((ulong)*(undefined8 *)pfVar43 >> 0x20);
                    fVar50 = fVar50 + fVar61 * fVar61;
                    fVar52 = fVar52 + fVar62 * fVar62;
                    fVar54 = fVar54 + fVar63 * fVar63;
                    fVar55 = fVar55 + fVar64 * fVar64;
                    fVar61 = (float)uVar16;
                    fVar62 = (float)((ulong)uVar16 >> 0x20);
                    fVar63 = (float)*(undefined8 *)pfVar3;
                    fVar64 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
                    fVar56 = fVar56 + fVar61 * fVar61;
                    fVar58 = fVar58 + fVar62 * fVar62;
                    fVar59 = fVar59 + fVar63 * fVar63;
                    fVar60 = fVar60 + fVar64 * fVar64;
                  } while (lVar38 < (long)uVar49);
                }
                fVar50 = fVar56 + fVar50;
                fVar52 = fVar58 + fVar52;
                fVar54 = fVar59 + fVar54;
                fVar55 = fVar60 + fVar55;
                if ((long)uVar49 < (long)uVar41) {
                  fVar50 = fVar50 + *pfVar31 * *pfVar31;
                  fVar52 = fVar52 + pfVar31[1] * pfVar31[1];
                  fVar54 = fVar54 + pfVar31[2] * pfVar31[2];
                  fVar55 = fVar55 + pfVar31[3] * pfVar31[3];
                }
              }
              auVar6._4_4_ = fVar52;
              auVar6._0_4_ = fVar50;
              auVar6._8_4_ = fVar54;
              auVar6._12_4_ = fVar55;
              auVar7._4_4_ = fVar52;
              auVar7._0_4_ = fVar50;
              auVar7._8_4_ = fVar54;
              auVar7._12_4_ = fVar55;
              auVar57 = NEON_ext(auVar6,auVar7,8,1);
              fVar50 = fVar50 + fVar52 + auVar57._0_4_ + auVar57._4_4_;
              pfVar28 = pfVar20 + (uVar45 & 0x3ffffffffffffffc);
              lVar38 = lVar14;
              if ((long)uVar41 < (long)uVar36) {
                do {
                  lVar38 = lVar38 + -1;
                  fVar50 = *pfVar28 + *pfVar28 * fVar50;
                  pfVar28 = pfVar28 + 1;
                } while (lVar38 != 0);
              }
            }
                    /* try { // try from 009fe864 to 009fe87f has its CatchHandler @ 009ff69c */
            uVar16 = FUN_018f94a8(SQRT(fVar50),plVar17);
            FUN_01910e40(uVar16,&DAT_0040b7c9,1);
            FUN_018f7564();
          }
                    /* try { // try from 009fe884 to 009fe893 has its CatchHandler @ 009ff6e0 */
          plVar17 = (long *)FUN_01910e40(param_1[0x17a],"(",1);
          local_1d0 = (float *)((double)lVar21 / 1000000000.0 - unaff_d13);
          bVar11 = DAT_00418628 <= (double)local_1d0;
          *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x18) = 7;
          if (bVar11) {
            if (DAT_004188c0 <= (double)local_1d0) {
              if (1.0 <= (double)local_1d0) {
                local_1c8 = 0;
                FUN_018808a0(&local_c8,"{: >4.3g} s",0xb,10,&local_1d0);
              }
              else {
                local_1d0 = (float *)((double)local_1d0 * 1000.0);
                local_1c8 = 0;
                FUN_018808a0(&local_c8,"{: >4.3g} ms",0xc,10,&local_1d0);
              }
            }
            else {
              local_1d0 = (float *)((double)local_1d0 * 1000000.0);
              local_1c8 = 0;
              FUN_018808a0(&local_c8,&DAT_00377f71,0xd,10,&local_1d0);
            }
          }
          else {
            local_1d0 = (float *)((double)local_1d0 * 1000000000.0);
            local_1c8 = 0;
                    /* try { // try from 009fe8e4 to 009fe9af has its CatchHandler @ 009ff678 */
            FUN_018808a0(&local_c8,"{: >4.3g} ns",0xc,10,&local_1d0);
          }
          pvVar46 = (void *)((ulong)&local_c8 | 1);
          uVar37 = (ulong)local_c8 >> 1 & 0x7f;
          if (((ulong)local_c8 & 1) != 0) {
            pvVar46 = local_b8;
            uVar37 = local_c0;
          }
                    /* try { // try from 009fe9cc to 009fe9e7 has its CatchHandler @ 009ff6c4 */
          uVar16 = FUN_01910e40(plVar17,pvVar46,uVar37);
          FUN_01910e40(uVar16,") ",2);
          FUN_018f7564();
          if (((ulong)local_c8 & 1) != 0) {
            free(local_b8);
          }
                    /* try { // try from 009fe9fc to 009fea43 has its CatchHandler @ 009ff6e0 */
          plVar17 = (long *)FUN_01910e40(param_1[0x17a],&DAT_00409a02,6);
          *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x18) = 8;
          *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x10) = 3;
          FUN_018f94a8(*(undefined4 *)pdVar25);
        }
        uVar12 = (undefined4)((ulong)lVar13 >> 0x20);
        if ((uVar27 & 1) == 0) {
          uVar51 = 0;
          uVar53 = 0x7ff00000;
          local_148 = NAN;
          param_1[0x164] = (double)pfVar20;
          *(undefined4 *)(param_1 + 0x165) = uVar12;
          pbVar29 = (byte *)param_1[0x16d];
joined_r0x009feab4:
          if ((pbVar29 == (byte *)0x0) || ((*pbVar29 & 1) == 0)) {
            if (*(float *)(param_1 + 0x162) <= (float)(double)CONCAT44(uVar53,uVar51)) {
              fVar50 = *(float *)(param_1 + 0x163) + *(float *)(param_1 + 0x163);
              *(float *)(param_1 + 0x163) = fVar50;
              fVar50 = fVar50 * *(float *)((long)param_1 + 0xb14);
            }
            else {
              *(undefined4 *)(param_1 + 0x163) = 0x3f800000;
              fVar50 = *(float *)((long)param_1 + 0xb14) / 3.0;
              if (fVar50 <= 1e-09) {
                fVar50 = 1e-09;
              }
            }
            *(float *)pdVar25 = fVar50;
                    /* try { // try from 009fef64 to 009fefeb has its CatchHandler @ 009ff6ac */
            FUN_00a331f4(&local_1b0);
            if ((local_13c[0] == 0) && (*(float *)((long)param_1 + 0xb0c) != 0.0)) {
              fVar50 = 1.0 / (*(float *)((long)param_1 + 0xb0c) + 1.0);
              (**(code **)(*(long *)param_1[0xc1] + 0x30))(fVar50);
              (**(code **)(*(long *)param_1[199] + 0x30))(fVar50);
              (**(code **)(*(long *)param_1[0xcd] + 0x30))(fVar50);
              (**(code **)(*(long *)param_1[0xd3] + 0x30))(fVar50);
              (**(code **)(*(long *)param_1[0xd9] + 0x30))(fVar50);
              *(undefined4 *)((long)param_1 + 0xb0c) = 0;
            }
            plVar17 = (long *)param_1[0x172];
            if (plVar17 == (long *)0x0) {
              plVar17 = (long *)0x0;
            }
            else {
LAB_009ff014:
                    /* try { // try from 009ff01c to 009ff01f has its CatchHandler @ 009ff674 */
              plVar17 = (long *)(**(code **)(*plVar17 + 0x30))();
            }
          }
          else {
                    /* try { // try from 009feffc to 009ff003 has its CatchHandler @ 009ff634 */
            FUN_00a331f4(&local_1b0);
            *(undefined4 *)((long)param_1 + 0x14) = 2;
            plVar17 = (long *)param_1[0x172];
            if (plVar17 != (long *)0x0) goto LAB_009ff014;
          }
          dVar35 = 0.0;
          local_13c[0] = local_13c[0] | (byte)plVar17 & 1;
          if (dVar15 == 0.0) {
            iVar23 = *(int *)(param_1 + 2);
            if (iVar23 < *(int *)((long)param_1 + 0xb54)) goto LAB_009ff04c;
LAB_009ff090:
            uVar12 = 1;
LAB_009ff094:
            *(undefined4 *)((long)param_1 + 0x14) = uVar12;
          }
          else {
            dVar35 = 1.0 - local_1b8 / dVar15;
            iVar23 = *(int *)(param_1 + 2);
            if (*(int *)((long)param_1 + 0xb54) <= iVar23) goto LAB_009ff090;
LAB_009ff04c:
            if (*(int *)(param_1 + 0x16b) <= iVar23) {
              if ((double)*(float *)((long)param_1 + 0xb4c) <= ABS(dVar35)) {
                if ((double)(*(float *)(param_1 + 0x16a) * *(float *)(param_1 + 0x16a)) <= local_148
                   ) {
                  if (*(float *)((long)param_1 + 0xb1c) < *(float *)((long)param_1 + 0xb14)) {
                    *(undefined4 *)((long)param_1 + 0x14) = 5;
                  }
                  goto LAB_009ff098;
                }
                uVar12 = 4;
              }
              else {
                uVar12 = 3;
              }
              goto LAB_009ff094;
            }
          }
LAB_009ff098:
          plVar17 = (long *)param_1[0x178];
          if (plVar17 == (long *)0x0) {
LAB_009ff0c8:
            iVar23 = *(int *)((long)param_1 + 0x14);
            if (iVar23 == 0) goto LAB_009fe2fc;
          }
          else if (*(int *)((long)param_1 + 0x14) == 0) {
                    /* try { // try from 009ff0b0 to 009ff14f has its CatchHandler @ 009ff6dc */
            uVar27 = (**(code **)(*plVar17 + 0x30))(plVar17,param_1);
            if ((uVar27 & 1) == 0) goto LAB_009ff0c8;
            *(undefined4 *)((long)param_1 + 0x14) = 8;
          }
          if ((local_13c[0] != 0) && (*(float *)((long)param_1 + 0xb0c) != 0.0)) {
            fVar50 = 1.0 / (*(float *)((long)param_1 + 0xb0c) + 1.0);
            (**(code **)(*(long *)param_1[0xc1] + 0x30))(fVar50);
            (**(code **)(*(long *)param_1[199] + 0x30))(fVar50);
            (**(code **)(*(long *)param_1[0xcd] + 0x30))(fVar50);
            (**(code **)(*(long *)param_1[0xd3] + 0x30))(fVar50);
            (**(code **)(*(long *)param_1[0xd9] + 0x30))(fVar50);
            *(undefined4 *)((long)param_1 + 0xb0c) = 0;
          }
          if (local_140[0] != '\0') {
            pdVar30 = (double *)param_1[0x7a];
            while (pdVar30 != pdVar1) {
              ((undefined8 *)pdVar30[4])[1] = *(undefined8 *)pdVar30[4];
              pdVar32 = (double *)pdVar30[1];
              if ((double *)pdVar30[1] == (double *)0x0) {
                pdVar32 = pdVar30 + 2;
                bVar11 = *(double **)*pdVar32 != pdVar30;
                pdVar30 = (double *)*pdVar32;
                if (bVar11) {
                  do {
                    dVar15 = *pdVar32;
                    pdVar32 = (double *)((long)dVar15 + 0x10);
                    pdVar30 = (double *)*pdVar32;
                  } while (*pdVar30 != dVar15);
                }
              }
              else {
                do {
                  pdVar30 = pdVar32;
                  pdVar32 = (double *)*pdVar30;
                } while ((double *)*pdVar30 != (double *)0x0);
              }
            }
                    /* try { // try from 009fe2f0 to 009fe2f7 has its CatchHandler @ 009ff6dc */
            FUN_00a34898(pdVar26);
          }
          iVar23 = 5;
        }
        else {
          if (lVar13 == 0) {
            fVar50 = 0.0;
          }
          else if (uVar47 < 7) {
            fVar50 = *pfVar20 * *pfVar20;
            pfVar28 = pfVar20 + 1;
            lVar21 = uVar36 - 1;
            if (0x100000000 < lVar13) {
              do {
                lVar21 = lVar21 + -1;
                fVar50 = *pfVar28 + *pfVar28 * fVar50;
                pfVar28 = pfVar28 + 1;
              } while (lVar21 != 0);
            }
          }
          else {
            fVar54 = (float)*(undefined8 *)(pfVar20 + 2);
            fVar55 = (float)((ulong)*(undefined8 *)(pfVar20 + 2) >> 0x20);
            fVar50 = (float)*(undefined8 *)pfVar20;
            fVar52 = (float)((ulong)*(undefined8 *)pfVar20 >> 0x20);
            fVar50 = fVar50 * fVar50;
            fVar52 = fVar52 * fVar52;
            fVar54 = fVar54 * fVar54;
            fVar55 = fVar55 * fVar55;
            if (0x700000000 < lVar13) {
              fVar56 = pfVar20[4] * pfVar20[4];
              fVar58 = pfVar20[5] * pfVar20[5];
              fVar59 = pfVar20[6] * pfVar20[6];
              fVar60 = pfVar20[7] * pfVar20[7];
              if (0xf00000000 < lVar13) {
                lVar21 = 8;
                pfVar28 = pfVar20 + 0xc;
                do {
                  pfVar33 = pfVar28 + -4;
                  pfVar43 = pfVar28 + -2;
                  pfVar3 = pfVar28 + 2;
                  uVar16 = *(undefined8 *)pfVar28;
                  lVar21 = lVar21 + 8;
                  pfVar28 = pfVar28 + 8;
                  fVar61 = (float)*(undefined8 *)pfVar33;
                  fVar62 = (float)((ulong)*(undefined8 *)pfVar33 >> 0x20);
                  fVar63 = (float)*(undefined8 *)pfVar43;
                  fVar64 = (float)((ulong)*(undefined8 *)pfVar43 >> 0x20);
                  fVar50 = fVar50 + fVar61 * fVar61;
                  fVar52 = fVar52 + fVar62 * fVar62;
                  fVar54 = fVar54 + fVar63 * fVar63;
                  fVar55 = fVar55 + fVar64 * fVar64;
                  fVar61 = (float)uVar16;
                  fVar62 = (float)((ulong)uVar16 >> 0x20);
                  fVar63 = (float)*(undefined8 *)pfVar3;
                  fVar64 = (float)((ulong)*(undefined8 *)pfVar3 >> 0x20);
                  fVar56 = fVar56 + fVar61 * fVar61;
                  fVar58 = fVar58 + fVar62 * fVar62;
                  fVar59 = fVar59 + fVar63 * fVar63;
                  fVar60 = fVar60 + fVar64 * fVar64;
                } while (lVar21 < (long)uVar49);
              }
              fVar50 = fVar56 + fVar50;
              fVar52 = fVar58 + fVar52;
              fVar54 = fVar59 + fVar54;
              fVar55 = fVar60 + fVar55;
              if ((long)uVar49 < (long)uVar41) {
                fVar50 = fVar50 + *pfVar31 * *pfVar31;
                fVar52 = fVar52 + pfVar31[1] * pfVar31[1];
                fVar54 = fVar54 + pfVar31[2] * pfVar31[2];
                fVar55 = fVar55 + pfVar31[3] * pfVar31[3];
              }
            }
            auVar4._4_4_ = fVar52;
            auVar4._0_4_ = fVar50;
            auVar4._8_4_ = fVar54;
            auVar4._12_4_ = fVar55;
            auVar5._4_4_ = fVar52;
            auVar5._0_4_ = fVar50;
            auVar5._8_4_ = fVar54;
            auVar5._12_4_ = fVar55;
            auVar57 = NEON_ext(auVar4,auVar5,8,1);
            fVar50 = fVar50 + fVar52 + auVar57._0_4_ + auVar57._4_4_;
            pfVar28 = pfVar20 + (uVar45 & 0x3ffffffffffffffc);
            lVar21 = lVar14;
            if ((long)uVar41 < (long)uVar36) {
              do {
                lVar21 = lVar21 + -1;
                fVar50 = *pfVar28 + *pfVar28 * fVar50;
                pfVar28 = pfVar28 + 1;
              } while (lVar21 != 0);
            }
          }
          local_148 = (double)fVar50;
          param_1[0x164] = (double)pfVar20;
          *(undefined4 *)(param_1 + 0x165) = uVar12;
          dVar35 = param_1[0x61];
          dVar34 = param_1[0x60];
          local_1d0 = pfVar20;
          local_1c8 = uVar36;
          if (dVar35 != dVar34) {
            uVar27 = 0;
            lVar21 = 4;
            do {
              pcVar40 = *(char **)((long)dVar34 + uVar27 * 8);
              if (*pcVar40 == '\0') {
                local_98 = local_1d0[*(int *)((long)param_1 + 0x39c) +
                                     *(int *)((long)param_1[100] + lVar21) * 2];
                local_94 = (local_1d0 +
                           (*(int *)((long)param_1 + 0x39c) +
                           *(int *)((long)param_1[100] + lVar21) * 2))[1];
                local_a8 = *(undefined4 *)(pcVar40 + 0xc);
                local_b0 = *(undefined8 *)(pcVar40 + 4);
                local_a4 = *(undefined4 *)(pcVar40 + 0x10);
                    /* try { // try from 009febf8 to 009fec03 has its CatchHandler @ 009ff6e4 */
                local_c8 = &local_98;
                FUN_00a46c30(&local_b0,&local_c8);
                *(undefined4 *)(pcVar40 + 4) = (undefined4)local_b0;
                *(undefined4 *)(pcVar40 + 8) = local_b0._4_4_;
                *(undefined4 *)(pcVar40 + 0xc) = local_a8;
                *(undefined4 *)(pcVar40 + 0x10) = local_a4;
                dVar35 = param_1[0x61];
                dVar34 = param_1[0x60];
              }
              uVar27 = uVar27 + 1;
              lVar21 = lVar21 + 0x18;
            } while (uVar27 < (ulong)((long)dVar35 - (long)dVar34 >> 3));
          }
                    /* try { // try from 009fec30 to 009fec3b has its CatchHandler @ 009ff670 */
          FUN_00a46a30(param_1 + 0xb,&local_1d0);
          pdVar30 = (double *)param_1[0x7a];
          while (pdVar30 != pdVar1) {
            ((undefined8 *)pdVar30[4])[1] = *(undefined8 *)pdVar30[4];
            pdVar32 = (double *)pdVar30[1];
            if ((double *)pdVar30[1] == (double *)0x0) {
              pdVar32 = pdVar30 + 2;
              bVar11 = *(double **)*pdVar32 != pdVar30;
              pdVar30 = (double *)*pdVar32;
              if (bVar11) {
                do {
                  dVar35 = *pdVar32;
                  pdVar32 = (double *)((long)dVar35 + 0x10);
                  pdVar30 = (double *)*pdVar32;
                } while (*pdVar30 != dVar35);
              }
            }
            else {
              do {
                pdVar30 = pdVar32;
                pdVar32 = (double *)*pdVar30;
              } while ((double *)*pdVar30 != (double *)0x0);
            }
          }
                    /* try { // try from 009fec54 to 009fec77 has its CatchHandler @ 009ff6b4 */
          fVar50 = (float)FUN_00a471a4(pdVar26);
          plVar17 = (long *)param_1[0x167];
          if (plVar17 != (long *)0x0) {
            fVar52 = (float)(**(code **)(*plVar17 + 0x10))(plVar17,0);
            fVar50 = fVar50 + fVar52;
          }
          dVar35 = (double)(fVar50 + 0.0);
          dVar34 = ABS(dVar35);
          *param_1 = dVar35;
          if ((dVar34 < INFINITY) || (dVar34 != INFINITY && dVar34 >= INFINITY)) {
            dVar34 = 0.0;
            local_140[0] = '\0';
            if (0.0 < local_160) {
              dVar34 = 1.0 - dVar35 / local_160;
            }
            pdVar30 = param_1;
            if (INFINITY <= fVar50 + 0.0) {
              pdVar30 = &local_1b8;
            }
            local_1b8 = *pdVar30;
            if (param_1[0x17a] != 0.0) {
                    /* try { // try from 009fece4 to 009fecf3 has its CatchHandler @ 009ff5ec */
              plVar17 = (long *)FUN_01910e40(param_1[0x17a]," old error = ",0xd);
              *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009fed0c to 009fed1f has its CatchHandler @ 009ff66c */
              uVar16 = FUN_018f9628(SUB84(local_160,0));
              plVar17 = (long *)FUN_01910e40(uVar16," new error = ",0xd);
              *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 009fed38 to 009fed4b has its CatchHandler @ 009ff668 */
              uVar16 = FUN_018f9628(SUB84(*param_1,0));
              plVar17 = (long *)FUN_01910e40(uVar16," (",2);
              *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x10) = 3;
              *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x18) = 9;
                    /* try { // try from 009fed84 to 009feda7 has its CatchHandler @ 009ff6a0 */
              uVar16 = FUN_018f9628(SUB84(dVar34 * -100.0,0));
              uVar16 = FUN_01910e40(uVar16,"%)",2);
              FUN_01910e40(uVar16," mem = ",7);
              dVar35 = param_1[10];
              if (*(long *)((long)dVar35 + 0x10) == 0) {
                uVar27 = 0;
              }
              else {
                uVar27 = (*(long *)((long)dVar35 + 0x30) - *(long *)((long)dVar35 + 0x18)) +
                         *(long *)((long)dVar35 + 0x20);
              }
                    /* try { // try from 009feec8 to 009feedb has its CatchHandler @ 009ff6a0 */
              uVar16 = FUN_018f9628(SUB84((double)uVar27 * 0.0009765625 * 0.0009765625,0));
              plVar17 = (long *)FUN_01910e40(uVar16,&DAT_003b264d,3);
              *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x10) = 6;
                    /* try { // try from 009feef0 to 009feef3 has its CatchHandler @ 009ff5e8 */
              FUN_018f7564();
              dVar35 = *param_1;
            }
            uVar16 = NEON_fminnm(dVar35,0x7ff0000000000000);
            uVar51 = (undefined4)uVar16;
            uVar53 = (undefined4)((ulong)uVar16 >> 0x20);
            pbVar29 = (byte *)param_1[0x16d];
            goto joined_r0x009feab4;
          }
          *(undefined4 *)((long)param_1 + 0x14) = 7;
          if (param_1[0x17a] != 0.0) {
                    /* try { // try from 009fee38 to 009fee5f has its CatchHandler @ 009ff6b4 */
            plVar17 = (long *)FUN_01910e40(param_1[0x17a],"Cost must not hit NaN values.",0x1d);
            FUN_018f668c(&local_c8,(long)plVar17 + *(long *)(*plVar17 + -0x18));
                    /* try { // try from 009fee60 to 009fee7f has its CatchHandler @ 009ff620 */
            plVar18 = (long *)FUN_0190cdc8(&local_c8,PTR_DAT_01997f70);
            uVar12 = (**(code **)(*plVar18 + 0x38))(plVar18,10);
            FUN_0190cce0(&local_c8);
                    /* try { // try from 009fee8c to 009feea7 has its CatchHandler @ 009ff6b4 */
            FUN_018f9c4c(plVar17,uVar12);
            FUN_018f7564(plVar17);
          }
          iVar23 = 1;
        }
LAB_009fe2fc:
      } while (iVar23 == 0);
      if (iVar23 == 5) {
LAB_009ff21c:
                    /* try { // try from 009ff220 to 009ff23f has its CatchHandler @ 009ff630 */
        FUN_00a33444(param_1[0x168]);
        plVar17 = (long *)param_1[0x17a];
        if (plVar17 != (long *)0x0) {
          FUN_018f668c(&local_1b0,(long)plVar17 + *(long *)(*plVar17 + -0x18));
                    /* try { // try from 009ff240 to 009ff25f has its CatchHandler @ 009ff50c */
          plVar18 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
          uVar12 = (**(code **)(*plVar18 + 0x38))(plVar18,10);
          FUN_0190cce0(&local_1b0);
                    /* try { // try from 009ff26c to 009ff2e3 has its CatchHandler @ 009ff630 */
          FUN_018f9c4c(plVar17,uVar12);
          FUN_018f7564(plVar17);
          uVar16 = FUN_01910e40(plVar17,"Stop: ",6);
          if (*(uint *)((long)param_1 + 0x14) < 9) {
            pcVar40 = *(char **)(&UNK_0193bfd0 + (long)(int)*(uint *)((long)param_1 + 0x14) * 8);
          }
          else {
            pcVar40 = "UNKNOWN";
          }
          sVar22 = strlen(pcVar40);
          uVar16 = FUN_01910e40(uVar16,pcVar40,sVar22);
          plVar17 = (long *)FUN_01910e40(uVar16,"\tUsed Memory: ",0xe);
          *(undefined8 *)((long)plVar17 + *(long *)(*plVar17 + -0x18) + 0x10) = 3;
          dVar15 = param_1[10];
          if (*(long *)((long)dVar15 + 0x10) == 0) {
            uVar47 = 0;
          }
          else {
            uVar47 = (*(long *)((long)dVar15 + 0x30) - *(long *)((long)dVar15 + 0x18)) +
                     *(long *)((long)dVar15 + 0x20);
          }
                    /* try { // try from 009ff330 to 009ff40f has its CatchHandler @ 009ff664 */
          uVar16 = FUN_018f9628(SUB84((double)uVar47 * 0.0009765625 * 0.0009765625,0));
          FUN_01910e40(uVar16," MB; Allocated ",0xf);
          if (*(long **)((long)param_1[10] + 0x10) == (long *)0x0) {
            uVar47 = 0;
          }
          else {
            uVar47 = 0;
            plVar17 = *(long **)((long)param_1[10] + 0x10);
            do {
              plVar18 = (long *)*plVar17;
              uVar47 = plVar17[1] + uVar47;
              plVar17 = plVar18;
            } while (plVar18 != (long *)0x0);
          }
          uVar16 = FUN_018f9628(SUB84((double)uVar47 * 0.0009765625 * 0.0009765625,0));
          uVar16 = FUN_01910e40(uVar16," MB in ",7);
          plVar17 = *(long **)((long)param_1[10] + 0x10);
          if (plVar17 == (long *)0x0) {
            iVar23 = 0;
          }
          else {
            iVar23 = 0;
            do {
              plVar17 = (long *)*plVar17;
              iVar23 = iVar23 + 1;
            } while (plVar17 != (long *)0x0);
          }
          uVar16 = FUN_018f8e88(uVar16,iVar23);
          FUN_01910e40(uVar16," blocks (min size: ",0x13);
          dVar15 = (double)NEON_ucvtf(*(undefined8 *)((long)param_1[10] + 8));
          uVar16 = FUN_018f9628(SUB84(dVar15 * 0.0009765625 * 0.0009765625,0));
          plVar17 = (long *)FUN_01910e40(uVar16,&DAT_003cc9c9,4);
          FUN_018f668c(&local_1b0,(long)plVar17 + *(long *)(*plVar17 + -0x18));
                    /* try { // try from 009ff410 to 009ff42f has its CatchHandler @ 009ff508 */
          plVar18 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
          uVar12 = (**(code **)(*plVar18 + 0x38))(plVar18,10);
          FUN_0190cce0(&local_1b0);
                    /* try { // try from 009ff43c to 009ff44f has its CatchHandler @ 009ff664 */
          FUN_018f9c4c(plVar17,uVar12);
          FUN_018f7564(plVar17);
        }
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x14) = 7;
      if (param_1[0x17a] != 0.0) {
                    /* try { // try from 009fe050 to 009fe077 has its CatchHandler @ 009ff5e0 */
        plVar17 = (long *)FUN_01910e40(param_1[0x17a],"Cost must not hit NaN values.",0x1d);
        FUN_018f668c(&local_1b0,(long)plVar17 + *(long *)(*plVar17 + -0x18));
                    /* try { // try from 009fe078 to 009fe097 has its CatchHandler @ 009ff510 */
        plVar18 = (long *)FUN_0190cdc8(&local_1b0,PTR_DAT_01997f70);
        uVar12 = (**(code **)(*plVar18 + 0x38))(plVar18,10);
        FUN_0190cce0(&local_1b0);
                    /* try { // try from 009fe0a4 to 009fe0d7 has its CatchHandler @ 009ff5e0 */
        FUN_018f9c4c(plVar17,uVar12);
        FUN_018f7564(plVar17);
      }
    }
  }
  if ((local_120 == '\0') && (local_130 != 0.0)) {
    lVar13 = FUN_018f5418();
                    /* try { // try from 009ff488 to 009ff48f has its CatchHandler @ 009ff578 */
    FUN_009c5bf8(SUB84(((double)lVar13 / 1000000000.0 - local_118) / local_128,0),&local_138);
  }
  if ((local_e8 == '\0') && (local_f8 != 0.0)) {
    lVar13 = FUN_018f5418();
                    /* try { // try from 009ff4c8 to 009ff4cf has its CatchHandler @ 009ff574 */
    FUN_009c5bf8(SUB84(((double)lVar13 / 1000000000.0 - local_e0) / local_f0,0),&local_100);
  }
LAB_009ff4d0:
  *pdVar48 = 0.0;
  return;
}


// ==== 00a0000c  FUN_00a0000c  size=556

void FUN_00a0000c(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0xbc0);
  if ((long *)(param_1 + 0xba0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00a00040:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_00a00040;
  }
  plVar1 = *(long **)(param_1 + 0xb90);
  if ((long *)(param_1 + 0xb70) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00a00070;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00a00070:
  pvVar4 = *(void **)(param_1 + 0xb40);
  *(undefined8 *)(param_1 + 0xb40) = 0;
  if (pvVar4 != (void *)0x0) {
    if (*(long *)((long)pvVar4 + 0x40) != 0) {
      *(long *)((long)pvVar4 + 0x48) = *(long *)((long)pvVar4 + 0x40);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x30) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)((long)pvVar4 + 0x10);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x18) = pvVar2;
      free(pvVar2);
    }
    free(pvVar4);
  }
  FUN_00a02f14(param_1 + 0x920);
  if (*(long *)(param_1 + 0x900) != 0) {
    *(long *)(param_1 + 0x908) = *(long *)(param_1 + 0x900);
  }
  *(undefined8 *)(param_1 + 0x8b8) = 0;
  if (*(long *)(param_1 + 0x898) != 0) {
    *(long *)(param_1 + 0x8a0) = *(long *)(param_1 + 0x898);
  }
  *(undefined8 *)(param_1 + 0x850) = 0;
  if (*(long *)(param_1 + 0x830) != 0) {
    *(long *)(param_1 + 0x838) = *(long *)(param_1 + 0x830);
  }
  *(undefined8 *)(param_1 + 0x7e8) = 0;
  if (*(long *)(param_1 + 0x7c8) != 0) {
    *(long *)(param_1 + 2000) = *(long *)(param_1 + 0x7c8);
  }
  *(undefined8 *)(param_1 + 0x780) = 0;
  if (*(long *)(param_1 + 0x760) != 0) {
    *(long *)(param_1 + 0x768) = *(long *)(param_1 + 0x760);
  }
  *(undefined8 *)(param_1 + 0x718) = 0;
  if (*(long *)(param_1 + 0x6f8) != 0) {
    *(long *)(param_1 + 0x700) = *(long *)(param_1 + 0x6f8);
  }
  FUN_00a02fe4(param_1 + 0x608);
  if (*(long *)(param_1 + 0x5e0) != 0) {
    *(long *)(param_1 + 0x5e8) = *(long *)(param_1 + 0x5e0);
  }
  FUN_00a0b854(param_1 + 0x3f8);
  FUN_009b23a8(param_1 + 0x3d0,*(undefined8 *)(param_1 + 0x3d8));
  if (*(long *)(param_1 + 0x3b0) != 0) {
    *(long *)(param_1 + 0x3b8) = *(long *)(param_1 + 0x3b0);
  }
  *(undefined8 *)(param_1 + 0x360) = 0;
  if (*(long *)(param_1 + 0x340) != 0) {
    *(long *)(param_1 + 0x348) = *(long *)(param_1 + 0x340);
  }
  if (*(long *)(param_1 + 800) != 0) {
    *(long *)(param_1 + 0x328) = *(long *)(param_1 + 800);
  }
  if (*(long *)(param_1 + 0x300) != 0) {
    *(long *)(param_1 + 0x308) = *(long *)(param_1 + 0x300);
  }
  *(undefined8 *)(param_1 + 0x2b8) = 0;
  if (*(long *)(param_1 + 0x298) != 0) {
    *(long *)(param_1 + 0x2a0) = *(long *)(param_1 + 0x298);
  }
  if (*(long *)(param_1 + 0x278) != 0) {
    *(long *)(param_1 + 0x280) = *(long *)(param_1 + 0x278);
  }
  if (*(long *)(param_1 + 600) != 0) {
    *(long *)(param_1 + 0x260) = *(long *)(param_1 + 600);
  }
  *(undefined8 *)(param_1 + 0x210) = 0;
  if (*(long *)(param_1 + 0x1f0) != 0) {
    *(long *)(param_1 + 0x1f8) = *(long *)(param_1 + 0x1f0);
  }
  if (*(long *)(param_1 + 0x1d0) != 0) {
    *(long *)(param_1 + 0x1d8) = *(long *)(param_1 + 0x1d0);
  }
  if (*(long *)(param_1 + 0x1b0) != 0) {
    *(long *)(param_1 + 0x1b8) = *(long *)(param_1 + 0x1b0);
  }
  *(undefined8 *)(param_1 + 0x168) = 0;
  if (*(long *)(param_1 + 0x148) != 0) {
    *(long *)(param_1 + 0x150) = *(long *)(param_1 + 0x148);
  }
  if (*(long *)(param_1 + 0x128) != 0) {
    *(long *)(param_1 + 0x130) = *(long *)(param_1 + 0x128);
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    *(long *)(param_1 + 0x110) = *(long *)(param_1 + 0x108);
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (*(long *)(param_1 + 0xa0) != 0) {
    *(long *)(param_1 + 0xa8) = *(long *)(param_1 + 0xa0);
  }
  if (*(long *)(param_1 + 0x80) != 0) {
    *(long *)(param_1 + 0x88) = *(long *)(param_1 + 0x80);
  }
  if (*(long *)(param_1 + 0x60) != 0) {
    *(long *)(param_1 + 0x68) = *(long *)(param_1 + 0x60);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar4 = (void *)*__ptr;
    free(__ptr);
    *(void **)(param_1 + 0x28) = pvVar4;
    __ptr = (undefined8 *)pvVar4;
  }
  return;
}


// ==== 00a00238  FUN_00a00238  size=1348

void FUN_00a00238(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  long lVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  
LAB_00a00258:
  puVar14 = param_2 + -1;
  puVar15 = param_1;
LAB_00a00264:
  param_1 = puVar15;
  lVar13 = (long)param_2 - (long)param_1;
  uVar10 = lVar13 >> 2;
  switch(uVar10) {
  case 0:
  case 1:
    goto switchD_00a00660_caseD_0;
  case 2:
    uVar2 = *param_1;
    uVar1 = param_2[-1] & 0x1fffff;
    bVar7 = (uVar2 & 0x1fffff) <= uVar1;
    if (uVar1 == (uVar2 & 0x1fffff)) {
      bVar7 = (uVar2 >> 0x15 & 0x3ff) <= (param_2[-1] >> 0x15 & 0x3ff);
    }
    if (bVar7) {
      return;
    }
    *param_1 = uVar2 | 0x7fffffff;
    uVar1 = param_2[-1];
    *param_1 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
    *param_1 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (param_2[-1] >> 0x15 & 0x3ff) << 0x15;
    param_2[-1] = param_2[-1] & 0x80000000 | uVar2 & 0x7fffffff;
    return;
  case 3:
    FUN_00a0077c(param_1,param_1 + 1,puVar14,param_3);
    return;
  case 4:
    FUN_00a00960(param_1,param_1 + 1,param_1 + 2,puVar14,param_3);
    return;
  case 5:
    FUN_00a00ab0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar14,param_3);
    return;
  }
  if (lVar13 < 0x1c) {
    FUN_00a00c60(param_1,param_2,param_3);
    return;
  }
  uVar9 = uVar10;
  if ((long)uVar10 < 0) {
    uVar9 = uVar10 + 1;
  }
  puVar15 = (uint *)((long)param_1 + (uVar9 & 0x7ffffffffffffffe) * 2);
  if (lVar13 < 0xf9d) {
    iVar8 = FUN_00a0077c(param_1,puVar15,puVar14,param_3);
  }
  else {
    uVar9 = uVar10 + 3;
    if (-1 < (long)uVar10) {
      uVar9 = uVar10;
    }
    iVar8 = FUN_00a00ab0(param_1,(long)param_1 + (uVar9 & 0xfffffffffffffffc),puVar15,
                         (long)puVar15 + (uVar9 & 0xfffffffffffffffc),puVar14,param_3);
  }
  uVar5 = *param_1;
  uVar6 = *puVar15;
  uVar1 = uVar5 & 0x1fffff;
  uVar2 = uVar6 & 0x1fffff;
  if (uVar1 == uVar2) {
    if ((uVar6 >> 0x15 & 0x3ff) <= (uVar5 >> 0x15 & 0x3ff)) {
LAB_00a00320:
      if (param_1 != param_2 + -2) {
        puVar11 = param_2 + -2;
        do {
          uVar3 = *puVar11 & 0x1fffff;
          bVar7 = uVar2 <= uVar3;
          if (uVar3 == uVar2) {
            bVar7 = (uVar6 >> 0x15 & 0x3ff) <= (*puVar11 >> 0x15 & 0x3ff);
          }
          if (!bVar7) {
            *param_1 = uVar5 | 0x7fffffff;
            uVar1 = *puVar11;
            iVar8 = iVar8 + 1;
            *param_1 = (uVar5 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
            *param_1 = uVar5 & 0x80000000 | uVar1 & 0x1fffff | (*puVar11 >> 0x15 & 0x3ff) << 0x15;
            *puVar11 = *puVar11 & 0x80000000 | uVar5 & 0x7fffffff;
            puVar12 = param_1 + 1;
            if (puVar11 <= puVar12) goto LAB_00a00498;
            goto LAB_00a00438;
          }
          puVar11 = puVar11 + -1;
        } while (param_1 != puVar11);
      }
      puVar11 = param_1 + 1;
      uVar2 = *puVar14 & 0x1fffff;
      bVar7 = uVar2 <= uVar1;
      if (uVar1 == uVar2) {
        bVar7 = (*puVar14 >> 0x15 & 0x3ff) <= (uVar5 >> 0x15 & 0x3ff);
      }
      if (bVar7) {
        if (puVar11 == puVar14) {
          return;
        }
        puVar11 = param_1 + 2;
        while( true ) {
          uVar2 = puVar11[-1];
          bVar7 = (uVar2 & 0x1fffff) <= uVar1;
          if (uVar1 == (uVar2 & 0x1fffff)) {
            bVar7 = (uVar2 >> 0x15 & 0x3ff) <= (uVar5 >> 0x15 & 0x3ff);
          }
          if (!bVar7) break;
          puVar11 = puVar11 + 1;
          if (param_2 == puVar11) {
            return;
          }
        }
        puVar11[-1] = uVar2 | 0x7fffffff;
        uVar1 = *puVar14;
        puVar11[-1] = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
        puVar11[-1] = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*puVar14 >> 0x15 & 0x3ff) << 0x15;
        *puVar14 = *puVar14 & 0x80000000 | uVar2 & 0x7fffffff;
      }
      puVar12 = puVar14;
      if (puVar11 == puVar14) {
        return;
      }
LAB_00a00594:
      uVar1 = *param_1 & 0x1fffff;
      uVar2 = *param_1 >> 0x15 & 0x3ff;
      puVar15 = puVar11;
      do {
        uVar5 = *puVar15;
        if (uVar1 == (uVar5 & 0x1fffff)) {
          if (uVar2 < (uVar5 >> 0x15 & 0x3ff)) goto LAB_00a005d0;
        }
        else if (uVar1 < (uVar5 & 0x1fffff)) goto LAB_00a005d0;
        puVar15 = puVar15 + 1;
      } while( true );
    }
  }
  else if (uVar2 <= uVar1) goto LAB_00a00320;
  puVar12 = param_1 + 1;
  puVar11 = puVar14;
  if (puVar12 < puVar14) {
LAB_00a00438:
    uVar1 = *puVar15 & 0x1fffff;
    uVar2 = *puVar15 >> 0x15 & 0x3ff;
    puVar16 = puVar12;
    do {
      uVar5 = *puVar16;
      if ((uVar5 & 0x1fffff) == uVar1) {
        if (uVar2 <= (uVar5 >> 0x15 & 0x3ff)) goto LAB_00a00474;
      }
      else if (uVar1 <= (uVar5 & 0x1fffff)) goto LAB_00a00474;
      puVar16 = puVar16 + 1;
    } while( true );
  }
LAB_00a00498:
  if (puVar12 != puVar15) {
    uVar2 = *puVar12;
    uVar1 = *puVar15 & 0x1fffff;
    bVar7 = (uVar2 & 0x1fffff) <= uVar1;
    if (uVar1 == (uVar2 & 0x1fffff)) {
      bVar7 = (uVar2 >> 0x15 & 0x3ff) <= (*puVar15 >> 0x15 & 0x3ff);
    }
    if (!bVar7) {
      *puVar12 = uVar2 | 0x7fffffff;
      uVar1 = *puVar15;
      iVar8 = iVar8 + 1;
      *puVar12 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
      *puVar12 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*puVar15 >> 0x15 & 0x3ff) << 0x15;
      *puVar15 = *puVar15 & 0x80000000 | uVar2 & 0x7fffffff;
    }
  }
  if (iVar8 == 0) {
    uVar10 = FUN_00a00d80(param_1,puVar12,param_3);
    uVar9 = FUN_00a00d80(puVar12 + 1,param_2,param_3);
    if ((uVar9 & 1) != 0) goto LAB_00a00640;
    puVar15 = puVar12 + 1;
    if ((uVar10 & 1) != 0) goto LAB_00a00264;
  }
  if ((long)param_2 - (long)puVar12 <= (long)puVar12 - (long)param_1) {
    FUN_00a00238(puVar12 + 1,param_2,param_3);
    param_2 = puVar12;
    goto LAB_00a00258;
  }
  FUN_00a00238(param_1,puVar12,param_3);
  puVar15 = puVar12 + 1;
  goto LAB_00a00264;
LAB_00a005d0:
  do {
    puVar12 = puVar12 + -1;
    uVar6 = *puVar12 & 0x1fffff;
    bVar7 = uVar6 <= uVar1;
    if (uVar1 == uVar6) {
      bVar7 = (*puVar12 >> 0x15 & 0x3ff) <= uVar2;
    }
  } while (!bVar7);
  if (puVar12 <= puVar15) goto LAB_00a00264;
  *puVar15 = uVar5 | 0x7fffffff;
  uVar1 = *puVar12;
  *puVar15 = (uVar5 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
  puVar11 = puVar15 + 1;
  *puVar15 = uVar5 & 0x80000000 | uVar1 & 0x1fffff | (*puVar12 >> 0x15 & 0x3ff) << 0x15;
  *puVar12 = *puVar12 & 0x80000000 | uVar5 & 0x7fffffff;
  goto LAB_00a00594;
LAB_00a00474:
  do {
    puVar11 = puVar11 + -1;
    uVar6 = *puVar11 & 0x1fffff;
    bVar7 = uVar1 <= uVar6;
    if (uVar6 == uVar1) {
      bVar7 = uVar2 <= (*puVar11 >> 0x15 & 0x3ff);
    }
  } while (bVar7);
  puVar12 = puVar16;
  if (puVar11 < puVar16) goto LAB_00a00498;
  *puVar16 = uVar5 | 0x7fffffff;
  uVar1 = *puVar11;
  iVar8 = iVar8 + 1;
  puVar4 = puVar11;
  if (puVar15 != puVar16) {
    puVar4 = puVar15;
  }
  *puVar16 = (uVar5 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
  puVar12 = puVar16 + 1;
  *puVar16 = uVar5 & 0x80000000 | uVar1 & 0x1fffff | (*puVar11 >> 0x15 & 0x3ff) << 0x15;
  *puVar11 = *puVar11 & 0x80000000 | uVar5 & 0x7fffffff;
  puVar15 = puVar4;
  goto LAB_00a00438;
LAB_00a00640:
  param_2 = puVar12;
  if ((uVar10 & 1) != 0) {
switchD_00a00660_caseD_0:
    return;
  }
  goto LAB_00a00258;
}


// ==== 00a0077c  FUN_00a0077c  size=484

undefined8 FUN_00a0077c(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar4 = *param_2;
  uVar5 = *param_1;
  uVar1 = uVar4 & 0x1fffff;
  uVar2 = uVar5 & 0x1fffff;
  bVar6 = uVar2 <= uVar1;
  if (uVar1 == uVar2) {
    bVar6 = (uVar5 >> 0x15 & 0x3ff) <= (uVar4 >> 0x15 & 0x3ff);
  }
  if (bVar6) {
    uVar2 = *param_3 & 0x1fffff;
    if (uVar2 == uVar1) {
      if ((uVar4 >> 0x15 & 0x3ff) <= (*param_3 >> 0x15 & 0x3ff)) {
        return 0;
      }
    }
    else if (uVar1 <= uVar2) {
      return 0;
    }
    *param_2 = uVar4 | 0x7fffffff;
    uVar1 = *param_3;
    *param_2 = (uVar4 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
    *param_2 = uVar4 & 0x80000000 | uVar1 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
    *param_3 = *param_3 & 0x80000000 | uVar4 & 0x7fffffff;
    uVar2 = *param_1;
    uVar1 = *param_2 & 0x1fffff;
    if (uVar1 == (uVar2 & 0x1fffff)) {
      if ((*param_2 >> 0x15 & 0x3ff) < (uVar2 >> 0x15 & 0x3ff)) {
LAB_00a00920:
        *param_1 = uVar2 | 0x7fffffff;
        uVar1 = *param_2;
        *param_1 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
        *param_1 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
        *param_2 = *param_2 & 0x80000000 | uVar2 & 0x7fffffff;
        return 2;
      }
    }
    else if (uVar1 < (uVar2 & 0x1fffff)) goto LAB_00a00920;
  }
  else {
    uVar3 = *param_3 & 0x1fffff;
    bVar6 = uVar1 <= uVar3;
    if (uVar3 == uVar1) {
      bVar6 = (uVar4 >> 0x15 & 0x3ff) <= (*param_3 >> 0x15 & 0x3ff);
    }
    uVar1 = uVar5 | 0x7fffffff;
    if (!bVar6) {
      *param_1 = uVar1;
      uVar2 = *param_3;
      *param_1 = uVar1 & 0xffe00000 | uVar2 & 0x1fffff;
      *param_1 = uVar5 & 0x80000000 | uVar2 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
      *param_3 = *param_3 & 0x80000000 | uVar5 & 0x7fffffff;
      return 1;
    }
    *param_1 = uVar1;
    uVar4 = *param_2;
    *param_1 = uVar1 & 0xffe00000 | uVar4 & 0x1fffff;
    *param_1 = uVar5 & 0x80000000 | uVar4 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
    uVar4 = *param_2;
    *param_2 = uVar4 & 0x80000000 | uVar5 & 0x7fffffff;
    uVar1 = *param_3 & 0x1fffff;
    if (uVar1 == uVar2) {
      if ((*param_3 >> 0x15 & 0x3ff) < (uVar5 >> 0x15 & 0x3ff)) {
LAB_00a008dc:
        *param_2 = uVar4 | 0x7fffffff;
        uVar1 = *param_3;
        *param_2 = (uVar4 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
        *param_2 = uVar4 & 0x80000000 | uVar1 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
        *param_3 = *param_3 & 0x80000000 | uVar5 & 0x7fffffff;
        return 2;
      }
    }
    else if (uVar1 < uVar2) goto LAB_00a008dc;
  }
  return 1;
}


// ==== 00a00960  FUN_00a00960  size=336

int FUN_00a00960(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_00a0077c();
  uVar2 = *param_3;
  uVar1 = *param_4 & 0x1fffff;
  bVar3 = (uVar2 & 0x1fffff) <= uVar1;
  if (uVar1 == (uVar2 & 0x1fffff)) {
    bVar3 = (uVar2 >> 0x15 & 0x3ff) <= (*param_4 >> 0x15 & 0x3ff);
  }
  iVar5 = iVar4;
  if (!bVar3) {
    *param_3 = uVar2 | 0x7fffffff;
    uVar1 = *param_4;
    *param_3 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
    *param_3 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_4 >> 0x15 & 0x3ff) << 0x15;
    *param_4 = *param_4 & 0x80000000 | uVar2 & 0x7fffffff;
    uVar2 = *param_2;
    uVar1 = *param_3 & 0x1fffff;
    bVar3 = (uVar2 & 0x1fffff) <= uVar1;
    iVar5 = iVar4 + 1;
    if (uVar1 == (uVar2 & 0x1fffff)) {
      bVar3 = (uVar2 >> 0x15 & 0x3ff) <= (*param_3 >> 0x15 & 0x3ff);
    }
    if (!bVar3) {
      *param_2 = uVar2 | 0x7fffffff;
      uVar1 = *param_3;
      *param_2 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
      *param_2 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
      *param_3 = *param_3 & 0x80000000 | uVar2 & 0x7fffffff;
      uVar2 = *param_1;
      uVar1 = *param_2 & 0x1fffff;
      bVar3 = (uVar2 & 0x1fffff) <= uVar1;
      iVar5 = iVar4 + 2;
      if (uVar1 == (uVar2 & 0x1fffff)) {
        bVar3 = (uVar2 >> 0x15 & 0x3ff) <= (*param_2 >> 0x15 & 0x3ff);
      }
      if (!bVar3) {
        *param_1 = uVar2 | 0x7fffffff;
        uVar1 = *param_2;
        *param_1 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
        *param_1 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
        *param_2 = *param_2 & 0x80000000 | uVar2 & 0x7fffffff;
        iVar5 = iVar4 + 3;
      }
    }
  }
  return iVar5;
}


// ==== 00a00ab0  FUN_00a00ab0  size=432

int FUN_00a00ab0(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = FUN_00a00960();
  uVar2 = *param_4;
  uVar1 = *param_5 & 0x1fffff;
  bVar3 = (uVar2 & 0x1fffff) <= uVar1;
  if (uVar1 == (uVar2 & 0x1fffff)) {
    bVar3 = (uVar2 >> 0x15 & 0x3ff) <= (*param_5 >> 0x15 & 0x3ff);
  }
  iVar5 = iVar4;
  if (!bVar3) {
    *param_4 = uVar2 | 0x7fffffff;
    uVar1 = *param_5;
    *param_4 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
    *param_4 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_5 >> 0x15 & 0x3ff) << 0x15;
    *param_5 = *param_5 & 0x80000000 | uVar2 & 0x7fffffff;
    uVar2 = *param_3;
    uVar1 = *param_4 & 0x1fffff;
    bVar3 = (uVar2 & 0x1fffff) <= uVar1;
    iVar5 = iVar4 + 1;
    if (uVar1 == (uVar2 & 0x1fffff)) {
      bVar3 = (uVar2 >> 0x15 & 0x3ff) <= (*param_4 >> 0x15 & 0x3ff);
    }
    if (!bVar3) {
      *param_3 = uVar2 | 0x7fffffff;
      uVar1 = *param_4;
      *param_3 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
      *param_3 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_4 >> 0x15 & 0x3ff) << 0x15;
      *param_4 = *param_4 & 0x80000000 | uVar2 & 0x7fffffff;
      uVar2 = *param_2;
      uVar1 = *param_3 & 0x1fffff;
      bVar3 = (uVar2 & 0x1fffff) <= uVar1;
      iVar5 = iVar4 + 2;
      if (uVar1 == (uVar2 & 0x1fffff)) {
        bVar3 = (uVar2 >> 0x15 & 0x3ff) <= (*param_3 >> 0x15 & 0x3ff);
      }
      if (!bVar3) {
        *param_2 = uVar2 | 0x7fffffff;
        uVar1 = *param_3;
        *param_2 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
        *param_2 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_3 >> 0x15 & 0x3ff) << 0x15;
        *param_3 = *param_3 & 0x80000000 | uVar2 & 0x7fffffff;
        uVar2 = *param_1;
        uVar1 = *param_2 & 0x1fffff;
        bVar3 = (uVar2 & 0x1fffff) <= uVar1;
        iVar5 = iVar4 + 3;
        if (uVar1 == (uVar2 & 0x1fffff)) {
          bVar3 = (uVar2 >> 0x15 & 0x3ff) <= (*param_2 >> 0x15 & 0x3ff);
        }
        if (!bVar3) {
          *param_1 = uVar2 | 0x7fffffff;
          uVar1 = *param_2;
          *param_1 = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1 & 0x1fffff;
          *param_1 = uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
          *param_2 = *param_2 & 0x80000000 | uVar2 & 0x7fffffff;
          iVar5 = iVar4 + 4;
        }
      }
    }
  }
  return iVar5;
}


// ==== 00a00c60  FUN_00a00c60  size=288

void FUN_00a00c60(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  long lVar11;
  
  FUN_00a0077c(param_1,param_1 + 1,param_1 + 2,param_3);
  if (param_1 + 3 != param_2) {
    lVar4 = 0;
    puVar6 = param_1 + 3;
    puVar7 = param_1 + 2;
    do {
      puVar5 = puVar6;
      uVar2 = *puVar5;
      uVar8 = *puVar7;
      uVar1 = uVar2 & 0x1fffff;
      if (uVar1 == (uVar8 & 0x1fffff)) {
        uVar9 = uVar2 >> 0x15 & 0x3ff;
        if (uVar9 < (uVar8 >> 0x15 & 0x3ff)) {
LAB_00a00cf8:
          *puVar5 = uVar2 & 0x80000000 | uVar8 & 0x7fffffff;
          *puVar7 = uVar8 | 0x7fffffff;
          puVar6 = puVar7;
          lVar11 = lVar4;
          if (puVar7 != param_1) {
            do {
              uVar3 = *(uint *)((long)param_1 + lVar11 + 4);
              if (uVar1 == (uVar3 & 0x1fffff)) {
                puVar6 = puVar7;
                if ((uVar3 >> 0x15 & 0x3ff) <= uVar9) break;
              }
              else if ((uVar3 & 0x1fffff) <= uVar1) {
                puVar6 = (uint *)((long)param_1 + lVar11 + 8);
                break;
              }
              lVar10 = lVar11 + -4;
              puVar7 = puVar7 + -1;
              *(uint *)((long)param_1 + lVar11 + 4) = uVar3 | 0x7fffffff;
              *(uint *)((long)param_1 + lVar11 + 8) =
                   *(uint *)((long)param_1 + lVar11 + 8) & 0x80000000 | uVar3 & 0x7fffffff;
              puVar6 = param_1;
              lVar11 = lVar10;
              uVar8 = uVar3;
            } while (lVar10 != -8);
          }
          *puVar6 = uVar8 & 0x80000000 | uVar2 & 0x7fffffff;
        }
      }
      else if (uVar1 < (uVar8 & 0x1fffff)) {
        uVar9 = uVar2 >> 0x15 & 0x3ff;
        goto LAB_00a00cf8;
      }
      lVar4 = lVar4 + 4;
      puVar6 = puVar5 + 1;
      puVar7 = puVar5;
    } while (puVar5 + 1 != param_2);
  }
  return;
}


// ==== 00a00d80  FUN_00a00d80  size=600

uint FUN_00a00d80(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  uint extraout_w9;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    return 1;
  case 2:
    uVar3 = *param_1;
    uVar5 = param_2[-1] & 0x1fffff;
    if (uVar5 == (uVar3 & 0x1fffff)) {
      if ((uVar3 >> 0x15 & 0x3ff) <= (param_2[-1] >> 0x15 & 0x3ff)) {
        return 1;
      }
    }
    else if ((uVar3 & 0x1fffff) <= uVar5) {
      return 1;
    }
    *param_1 = uVar3 | 0x7fffffff;
    uVar5 = param_2[-1];
    *param_1 = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar5 & 0x1fffff;
    *param_1 = uVar3 & 0x80000000 | uVar5 & 0x1fffff | (param_2[-1] >> 0x15 & 0x3ff) << 0x15;
    param_2[-1] = param_2[-1] & 0x80000000 | uVar3 & 0x7fffffff;
    break;
  case 3:
    FUN_00a0077c(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_00a00960(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_00a00ab0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_00a0077c(param_1,param_1 + 1,param_1 + 2,param_3);
    uVar5 = extraout_w9;
    if (param_1 + 3 != param_2) {
      lVar4 = 0;
      uVar5 = 0;
      puVar6 = param_1 + 3;
      puVar7 = param_1 + 2;
      do {
        puVar8 = puVar6;
        uVar1 = *puVar8;
        uVar9 = *puVar7;
        uVar3 = uVar1 & 0x1fffff;
        if (uVar3 == (uVar9 & 0x1fffff)) {
          uVar10 = uVar1 >> 0x15 & 0x3ff;
          if (uVar10 < (uVar9 >> 0x15 & 0x3ff)) {
LAB_00a00e6c:
            *puVar8 = uVar1 & 0x80000000 | uVar9 & 0x7fffffff;
            *puVar7 = uVar9 | 0x7fffffff;
            puVar6 = puVar7;
            lVar12 = lVar4;
            if (puVar7 != param_1) {
              do {
                uVar2 = *(uint *)((long)param_1 + lVar12 + 4);
                if (uVar3 == (uVar2 & 0x1fffff)) {
                  puVar6 = puVar7;
                  if ((uVar2 >> 0x15 & 0x3ff) <= uVar10) break;
                }
                else if ((uVar2 & 0x1fffff) <= uVar3) {
                  puVar6 = (uint *)((long)param_1 + lVar12 + 8);
                  break;
                }
                lVar11 = lVar12 + -4;
                puVar7 = puVar7 + -1;
                *(uint *)((long)param_1 + lVar12 + 4) = uVar2 | 0x7fffffff;
                *(uint *)((long)param_1 + lVar12 + 8) =
                     *(uint *)((long)param_1 + lVar12 + 8) & 0x80000000 | uVar2 & 0x7fffffff;
                puVar6 = param_1;
                lVar12 = lVar11;
                uVar9 = uVar2;
              } while (lVar11 != -8);
            }
            uVar5 = uVar5 + 1;
            *puVar6 = uVar9 & 0x80000000 | uVar1 & 0x7fffffff;
            if (uVar5 == 8) {
              uVar3 = 0;
              uVar5 = (uint)(puVar8 + 1 == param_2);
              goto LAB_00a00fc4;
            }
          }
        }
        else if (uVar3 < (uVar9 & 0x1fffff)) {
          uVar10 = uVar1 >> 0x15 & 0x3ff;
          goto LAB_00a00e6c;
        }
        lVar4 = lVar4 + 4;
        puVar6 = puVar8 + 1;
        puVar7 = puVar8;
      } while (puVar8 + 1 != param_2);
    }
    uVar3 = 1;
LAB_00a00fc4:
    return uVar3 | uVar5 & 1;
  }
  return 1;
}


// ==== 00a00fd8  FUN_00a00fd8  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a00fd8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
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
  uStack_188 = 0;
  uStack_178 = 0;
  uStack_168 = 0;
  uStack_158 = 0;
  local_150 = param_9;
  uStack_148 = 0;
  local_140 = param_10;
  uStack_138 = 0;
  local_130 = param_11;
  uStack_128 = 0;
  local_120 = param_12;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a01068 to 00a01097 has its CatchHandler @ 00a010dc */
  local_190 = param_5;
  local_180 = param_6;
  local_170 = param_7;
  local_160 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x43344444,&local_190,0);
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


// ==== 00a010fc  FUN_00a010fc  size=392

void FUN_00a010fc(long *param_1,uint *param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  lVar6 = *param_1;
  lVar4 = param_1[1];
  lVar9 = lVar4 - lVar6 >> 4;
  uVar1 = lVar9 * 0x6db6db6db6db6db7 + 1;
  if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar10 = param_1[2] - lVar6 >> 4;
  uVar11 = lVar10 * -0x2492492492492492;
  if (uVar1 <= uVar11) {
    uVar1 = uVar11;
  }
  if (0x124924924924923 < (ulong)(lVar10 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x249249249249249;
  }
  if (uVar1 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = FUN_009b1504(param_1[3],uVar1 * 0x70,0x10);
    lVar6 = *param_1;
    lVar4 = param_1[1];
  }
  puVar7 = (uint *)(lVar10 + lVar9 * 0x10);
  uVar3 = *param_2;
  uVar12 = *param_3;
  auVar15 = NEON_fmov(0x3ff0000000000000,8);
  *(long *)(puVar7 + 0x14) = auVar15._8_8_;
  *(long *)(puVar7 + 0x12) = auVar15._0_8_;
  puVar7[0xe] = 0;
  puVar7[0xf] = 0;
  puVar7[0x10] = 0;
  puVar7[0x11] = 0;
  puVar7[0xc] = 0;
  puVar7[0xd] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  *(undefined1 *)(puVar7 + 8) = 0;
  *(undefined8 *)(puVar7 + 1) = uVar12;
  *puVar7 = *puVar7 & 0x80000000 | uVar3 & 0x7fffffff;
  *(undefined1 *)(puVar7 + 0x18) = 1;
  puVar5 = puVar7;
  if (lVar4 != lVar6) {
    lVar9 = 0;
    do {
      lVar2 = lVar4 + lVar9;
      lVar8 = lVar9 + -0x70;
      *(uint *)((long)puVar7 + lVar9 + -0x70) =
           *(uint *)((long)puVar7 + lVar9 + -0x70) & 0x80000000 |
           *(uint *)(lVar2 + -0x70) & 0x7fffffff;
      *(undefined8 *)((long)puVar7 + lVar9 + -0x6c) = *(undefined8 *)(lVar2 + -0x6c);
      uVar12 = *(undefined8 *)(lVar2 + -0x60);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x58) = *(undefined8 *)(lVar2 + -0x58);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x60) = uVar12;
      *(undefined1 *)((long)puVar7 + lVar9 + -0x50) = *(undefined1 *)(lVar2 + -0x50);
      uVar12 = *(undefined8 *)(lVar2 + -0x40);
      uVar14 = *(undefined8 *)(lVar2 + -0x28);
      uVar13 = *(undefined8 *)(lVar2 + -0x30);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x38) = *(undefined8 *)(lVar2 + -0x38);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x40) = uVar12;
      *(undefined8 *)((long)puVar7 + lVar9 + -0x28) = uVar14;
      *(undefined8 *)((long)puVar7 + lVar9 + -0x30) = uVar13;
      *(undefined8 *)((long)puVar7 + lVar9 + -0x20) = *(undefined8 *)(lVar2 + -0x20);
      *(undefined1 *)((long)puVar7 + lVar9 + -0x10) = *(undefined1 *)(lVar2 + -0x10);
      lVar9 = lVar8;
    } while (lVar6 - lVar4 != lVar8);
    puVar5 = (uint *)((long)puVar7 + lVar8);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)(puVar7 + 0x1c);
  param_1[2] = lVar10 + uVar1 * 0x70;
  return;
}


// ==== 00a01284  FUN_00a01284  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a01284(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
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
  uStack_188 = 0;
  uStack_178 = 0;
  uStack_168 = 0;
  uStack_158 = 0;
  local_150 = param_9;
  uStack_148 = 0;
  local_140 = param_10;
  uStack_138 = 0;
  local_130 = param_11;
  uStack_128 = 0;
  local_120 = param_12;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a01314 to 00a0133f has its CatchHandler @ 00a01384 */
  local_190 = param_5;
  local_180 = param_6;
  local_170 = param_7;
  local_160 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x33333333,&local_190,0);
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


// ==== 00a013a4  FUN_00a013a4  size=396

void FUN_00a013a4(undefined8 *param_1)

{
  double *pdVar1;
  double *pdVar2;
  long lVar3;
  double *pdVar4;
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
  double dVar15;
  double dVar16;
  
  pdVar1 = *(double **)(param_1[1] + 0x10);
  pdVar2 = *(double **)(param_1[1] + 0x18);
  pdVar4 = *(double **)*param_1;
  dVar5 = *pdVar1;
  dVar9 = pdVar1[2];
  dVar6 = *pdVar2;
  dVar10 = pdVar1[4];
  dVar13 = pdVar1[6];
  dVar11 = pdVar2[2];
  dVar12 = pdVar2[3];
  dVar14 = pdVar2[1];
  dVar16 = pdVar1[8];
  dVar7 = pdVar1[10];
  dVar8 = pdVar2[4];
  dVar15 = pdVar2[5];
  pdVar4[1] = pdVar1[1] * dVar6 + pdVar1[3] * dVar14 + pdVar1[5] * dVar11 + pdVar1[7] * dVar12 +
              pdVar1[9] * dVar8 + pdVar1[0xb] * dVar15;
  *pdVar4 = dVar5 * dVar6 + dVar9 * dVar14 + dVar10 * dVar11 + dVar13 * dVar12 + dVar16 * dVar8 +
            dVar7 * dVar15;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  dVar6 = *pdVar1;
  dVar5 = pdVar1[2];
  dVar9 = *(double *)(lVar3 + 0x30);
  dVar11 = *(double *)(lVar3 + 0x38);
  dVar14 = pdVar1[4];
  dVar13 = pdVar1[6];
  dVar8 = *(double *)(lVar3 + 0x40);
  dVar16 = *(double *)(lVar3 + 0x48);
  dVar7 = pdVar1[8];
  dVar12 = pdVar1[10];
  dVar10 = *(double *)(lVar3 + 0x50);
  dVar15 = *(double *)(lVar3 + 0x58);
  lVar3 = *(long *)*param_1;
  *(double *)(lVar3 + 0x18) =
       pdVar1[1] * dVar9 + pdVar1[3] * dVar11 + pdVar1[5] * dVar8 + pdVar1[7] * dVar16 +
       pdVar1[9] * dVar10 + pdVar1[0xb] * dVar15;
  *(double *)(lVar3 + 0x10) =
       dVar6 * dVar9 + dVar5 * dVar11 + dVar14 * dVar8 + dVar13 * dVar16 + dVar7 * dVar10 +
       dVar12 * dVar15;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  dVar6 = *pdVar1;
  dVar5 = pdVar1[2];
  dVar9 = *(double *)(lVar3 + 0x60);
  dVar11 = *(double *)(lVar3 + 0x68);
  dVar14 = pdVar1[4];
  dVar13 = pdVar1[6];
  dVar8 = *(double *)(lVar3 + 0x70);
  dVar16 = *(double *)(lVar3 + 0x78);
  dVar7 = pdVar1[8];
  dVar12 = pdVar1[10];
  dVar10 = *(double *)(lVar3 + 0x80);
  dVar15 = *(double *)(lVar3 + 0x88);
  lVar3 = *(long *)*param_1;
  *(double *)(lVar3 + 0x28) =
       pdVar1[1] * dVar9 + pdVar1[3] * dVar11 + pdVar1[5] * dVar8 + pdVar1[7] * dVar16 +
       pdVar1[9] * dVar10 + pdVar1[0xb] * dVar15;
  *(double *)(lVar3 + 0x20) =
       dVar6 * dVar9 + dVar5 * dVar11 + dVar14 * dVar8 + dVar13 * dVar16 + dVar7 * dVar10 +
       dVar12 * dVar15;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  dVar6 = *pdVar1;
  dVar5 = pdVar1[2];
  dVar9 = *(double *)(lVar3 + 0x90);
  dVar11 = *(double *)(lVar3 + 0x98);
  dVar14 = pdVar1[4];
  dVar13 = pdVar1[6];
  dVar8 = *(double *)(lVar3 + 0xa0);
  dVar16 = *(double *)(lVar3 + 0xa8);
  dVar7 = pdVar1[8];
  dVar12 = pdVar1[10];
  dVar10 = *(double *)(lVar3 + 0xb0);
  dVar15 = *(double *)(lVar3 + 0xb8);
  lVar3 = *(long *)*param_1;
  *(double *)(lVar3 + 0x38) =
       pdVar1[1] * dVar9 + pdVar1[3] * dVar11 + pdVar1[5] * dVar8 + pdVar1[7] * dVar16 +
       pdVar1[9] * dVar10 + pdVar1[0xb] * dVar15;
  *(double *)(lVar3 + 0x30) =
       dVar6 * dVar9 + dVar5 * dVar11 + dVar14 * dVar8 + dVar13 * dVar16 + dVar7 * dVar10 +
       dVar12 * dVar15;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  dVar6 = *pdVar1;
  dVar5 = pdVar1[2];
  dVar9 = *(double *)(lVar3 + 0xc0);
  dVar11 = *(double *)(lVar3 + 200);
  dVar14 = pdVar1[4];
  dVar13 = pdVar1[6];
  dVar8 = *(double *)(lVar3 + 0xd0);
  dVar16 = *(double *)(lVar3 + 0xd8);
  dVar7 = pdVar1[8];
  dVar12 = pdVar1[10];
  dVar10 = *(double *)(lVar3 + 0xe0);
  dVar15 = *(double *)(lVar3 + 0xe8);
  lVar3 = *(long *)*param_1;
  *(double *)(lVar3 + 0x48) =
       pdVar1[1] * dVar9 + pdVar1[3] * dVar11 + pdVar1[5] * dVar8 + pdVar1[7] * dVar16 +
       pdVar1[9] * dVar10 + pdVar1[0xb] * dVar15;
  *(double *)(lVar3 + 0x40) =
       dVar6 * dVar9 + dVar5 * dVar11 + dVar14 * dVar8 + dVar13 * dVar16 + dVar7 * dVar10 +
       dVar12 * dVar15;
  pdVar1 = *(double **)(param_1[1] + 0x10);
  lVar3 = *(long *)(param_1[1] + 0x18);
  dVar6 = *pdVar1;
  dVar5 = pdVar1[2];
  dVar9 = *(double *)(lVar3 + 0xf0);
  dVar11 = *(double *)(lVar3 + 0xf8);
  dVar14 = pdVar1[4];
  dVar13 = pdVar1[6];
  dVar8 = *(double *)(lVar3 + 0x100);
  dVar16 = *(double *)(lVar3 + 0x108);
  dVar7 = pdVar1[8];
  dVar12 = pdVar1[10];
  dVar10 = *(double *)(lVar3 + 0x110);
  dVar15 = *(double *)(lVar3 + 0x118);
  lVar3 = *(long *)*param_1;
  *(double *)(lVar3 + 0x58) =
       pdVar1[1] * dVar9 + pdVar1[3] * dVar11 + pdVar1[5] * dVar8 + pdVar1[7] * dVar16 +
       pdVar1[9] * dVar10 + pdVar1[0xb] * dVar15;
  *(double *)(lVar3 + 0x50) =
       dVar6 * dVar9 + dVar5 * dVar11 + dVar14 * dVar8 + dVar13 * dVar16 + dVar7 * dVar10 +
       dVar12 * dVar15;
  return;
}


// ==== 00a01530  FUN_00a01530  size=424

void FUN_00a01530(long param_1,undefined8 param_2,long *param_3,undefined8 *param_4,long *param_5,
                 undefined8 *param_6,undefined1 *param_7)

{
  undefined1 uVar1;
  float *pfVar2;
  undefined8 uVar3;
  float *pfVar4;
  undefined8 *puVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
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
  undefined1 auStack_2d0 [520];
  undefined1 auStack_c8 [8];
  undefined8 **local_c0;
  undefined8 *local_b8;
  undefined1 *local_b0;
  undefined8 *local_a8;
  undefined8 local_a0 [2];
  undefined8 *local_48;
  
  puVar5 = *(undefined8 **)(param_1 + 8);
                    /* try { // try from 00a01574 to 00a0157f has its CatchHandler @ 00a016d8 */
  FUN_009baff4(auStack_2d0,param_2,&local_c0);
  pfVar2 = (float *)*param_3;
  pfVar4 = (float *)*param_5;
  uVar1 = *param_7;
  fVar6 = *pfVar2;
  fVar9 = pfVar2[1];
  fVar16 = *pfVar4;
  fVar17 = pfVar4[1];
  fVar18 = pfVar4[2];
  fVar10 = pfVar2[2];
  fVar11 = pfVar2[3];
  fVar12 = pfVar2[4];
  fVar13 = pfVar2[5];
  fVar14 = pfVar2[6];
  fVar15 = pfVar2[7];
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  memcpy(puVar5 + 4,auStack_2d0,0x200);
  puVar5[0x44] = (double)fVar6;
  puVar5[0x45] = (double)fVar9;
  puVar5[0x46] = (double)fVar10;
  puVar5[0x47] = (double)fVar11;
  puVar5[0x48] = (double)fVar12;
  puVar5[0x49] = (double)fVar13;
  puVar5[0x4a] = (double)fVar14;
  puVar5[0x4b] = (double)fVar15;
  uVar3 = *param_4;
  uVar8 = param_4[3];
  uVar7 = param_4[2];
  local_a8 = puVar5 + 0x58;
  local_b8 = local_a0;
  local_b0 = auStack_c8;
  puVar5[0x4d] = param_4[1];
  puVar5[0x4c] = uVar3;
  puVar5[0x4f] = uVar8;
  puVar5[0x4e] = uVar7;
  uVar3 = param_4[6];
  uVar8 = param_4[5];
  uVar7 = param_4[4];
  puVar5[0x54] = (double)fVar16;
  puVar5[0x52] = uVar3;
  puVar5[0x51] = uVar8;
  puVar5[0x50] = uVar7;
  local_c0 = &local_48;
  puVar5[0x55] = (double)fVar17;
  puVar5[0x56] = (double)fVar18;
  uVar3 = *param_6;
  *(undefined1 *)(puVar5 + 0x12a) = uVar1;
  puVar5[0x57] = uVar3;
  local_a0[0] = 0;
  puVar5[0x59] = 0;
  puVar5[0x58] = 0;
                    /* try { // try from 00a0167c to 00a01683 has its CatchHandler @ 00a016d8 */
  local_48 = local_a8;
  FUN_009bb2fc(&local_c0);
  puVar5[0x129] = 0;
  puVar5[0x128] = 0;
  puVar5[0x127] = 0;
  puVar5[0x126] = 0;
  puVar5[0x125] = 0;
  puVar5[0x124] = 0;
  puVar5[0x123] = 0;
  puVar5[0x122] = 0;
  puVar5[0x121] = 0;
  puVar5[0x120] = 0;
  puVar5[0x11f] = 0;
  puVar5[0x11e] = 0;
  puVar5[0x11d] = 0;
  puVar5[0x11c] = 0;
  *(undefined8 **)(param_1 + 8) = puVar5 + 300;
  return;
}


// ==== 00a016e0  FUN_00a016e0  size=864

void FUN_00a016e0(long *param_1,undefined8 param_2,long *param_3,undefined8 *param_4,long *param_5,
                 undefined8 *param_6,undefined1 *param_7)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  float *pfVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  float *pfVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 *puVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  float fVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStack_2e0 [512];
  undefined1 auStack_e0 [8];
  undefined8 **local_d8;
  undefined8 *local_d0;
  undefined1 *local_c8;
  undefined8 *local_c0;
  undefined8 *local_b8;
  undefined8 local_b0 [2];
  
  lVar11 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar11 * 0x2fc962fc962fc963 + 1;
  if (0x1b4e81b4e81b4e < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar8 = param_1[2] - *param_1 >> 5;
  uVar10 = lVar8 * 0x5f92c5f92c5f92c6;
  if (uVar1 <= uVar10) {
    uVar1 = uVar10;
  }
  if (0xda740da740da6 < (ulong)(lVar8 * 0x2fc962fc962fc963)) {
    uVar1 = 0x1b4e81b4e81b4e;
  }
  if (uVar1 == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = FUN_009b1504(param_1[3],uVar1 * 0x960,0x10);
  }
  puVar14 = (undefined8 *)(lVar8 + lVar11 * 0x20);
  FUN_009baff4(auStack_2e0,param_2,&local_d8);
  pfVar5 = (float *)*param_3;
  pfVar9 = (float *)*param_5;
  uVar4 = *param_7;
  fVar15 = *pfVar5;
  fVar18 = pfVar5[1];
  fVar29 = *pfVar9;
  fVar30 = pfVar9[1];
  fVar31 = pfVar9[2];
  fVar19 = pfVar5[2];
  fVar22 = pfVar5[3];
  fVar25 = pfVar5[4];
  fVar26 = pfVar5[5];
  fVar27 = pfVar5[6];
  fVar28 = pfVar5[7];
  *puVar14 = 0;
  puVar14[1] = 0;
  puVar14[2] = 0;
  memcpy(puVar14 + 4,auStack_2e0,0x200);
  puVar14[0x44] = (double)fVar15;
  puVar14[0x45] = (double)fVar18;
  puVar14[0x46] = (double)fVar19;
  puVar14[0x47] = (double)fVar22;
  puVar14[0x48] = (double)fVar25;
  puVar14[0x49] = (double)fVar26;
  puVar14[0x4a] = (double)fVar27;
  puVar14[0x4b] = (double)fVar28;
  uVar6 = *param_4;
  uVar17 = param_4[3];
  uVar16 = param_4[2];
  local_c0 = puVar14 + 0x58;
  local_d0 = local_b0;
  local_c8 = auStack_e0;
  puVar14[0x4d] = param_4[1];
  puVar14[0x4c] = uVar6;
  puVar14[0x4f] = uVar17;
  puVar14[0x4e] = uVar16;
  uVar6 = param_4[6];
  uVar17 = param_4[5];
  uVar16 = param_4[4];
  puVar14[0x54] = (double)fVar29;
  puVar14[0x52] = uVar6;
  puVar14[0x51] = uVar17;
  puVar14[0x50] = uVar16;
  local_d8 = &local_b8;
  puVar14[0x55] = (double)fVar30;
  puVar14[0x56] = (double)fVar31;
  uVar6 = *param_6;
  *(undefined1 *)(puVar14 + 0x12a) = uVar4;
  puVar14[0x57] = uVar6;
  local_b0[0] = 0;
  puVar14[0x59] = 0;
  puVar14[0x58] = 0;
  local_b8 = local_c0;
  FUN_009bb2fc(&local_d8);
  puVar14[0x129] = 0;
  puVar14[0x128] = 0;
  puVar14[0x127] = 0;
  puVar14[0x126] = 0;
  puVar14[0x125] = 0;
  puVar14[0x124] = 0;
  puVar14[0x123] = 0;
  puVar14[0x122] = 0;
  puVar14[0x121] = 0;
  puVar14[0x120] = 0;
  puVar14[0x11f] = 0;
  puVar14[0x11e] = 0;
  puVar14[0x11d] = 0;
  puVar14[0x11c] = 0;
  lVar11 = *param_1;
  lVar3 = param_1[1];
  puVar7 = puVar14;
  if (lVar3 != lVar11) {
    lVar12 = 0;
    do {
      lVar2 = lVar3 + lVar12;
      uVar16 = *(undefined8 *)(lVar2 + -0x958);
      uVar6 = *(undefined8 *)(lVar2 + -0x960);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x950) = *(undefined8 *)(lVar2 + -0x950);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x958) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x960) = uVar6;
      memcpy((void *)((long)puVar14 + lVar12 + -0x940),(void *)(lVar2 + -0x940),0x200);
      uVar6 = *(undefined8 *)(lVar2 + -0x720);
      uVar17 = *(undefined8 *)(lVar2 + -0x708);
      uVar16 = *(undefined8 *)(lVar2 + -0x710);
      uVar24 = *(undefined8 *)(lVar2 + -0x738);
      uVar23 = *(undefined8 *)(lVar2 + -0x740);
      uVar21 = *(undefined8 *)(lVar2 + -0x728);
      uVar20 = *(undefined8 *)(lVar2 + -0x730);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x718) = *(undefined8 *)(lVar2 + -0x718);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x720) = uVar6;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x708) = uVar17;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x710) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x738) = uVar24;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x740) = uVar23;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x728) = uVar21;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x730) = uVar20;
      uVar17 = *(undefined8 *)(lVar2 + -0x700);
      uVar16 = *(undefined8 *)(lVar2 + -0x6e8);
      uVar6 = *(undefined8 *)(lVar2 + -0x6f0);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6f8) = *(undefined8 *)(lVar2 + -0x6f8);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x700) = uVar17;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6e8) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6f0) = uVar6;
      uVar16 = *(undefined8 *)(lVar2 + -0x6e0);
      uVar6 = *(undefined8 *)(lVar2 + -0x6d0);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6d8) = *(undefined8 *)(lVar2 + -0x6d8);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6e0) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6d0) = uVar6;
      uVar16 = *(undefined8 *)(lVar2 + -0x6c0);
      uVar6 = *(undefined8 *)(lVar2 + -0x6b0);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6b8) = *(undefined8 *)(lVar2 + -0x6b8);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6c0) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6b0) = uVar6;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x6a8) = *(undefined8 *)(lVar2 + -0x6a8);
      memcpy((void *)((long)puVar14 + lVar12 + -0x6a0),(void *)(lVar2 + -0x6a0),0x620);
      uVar6 = *(undefined8 *)(lVar2 + -0x80);
      uVar17 = *(undefined8 *)(lVar2 + -0x68);
      uVar16 = *(undefined8 *)(lVar2 + -0x70);
      uVar21 = *(undefined8 *)(lVar2 + -0x58);
      uVar20 = *(undefined8 *)(lVar2 + -0x60);
      lVar13 = lVar12 + -0x960;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x78) = *(undefined8 *)(lVar2 + -0x78);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x80) = uVar6;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x68) = uVar17;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x70) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x58) = uVar21;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x60) = uVar20;
      uVar17 = *(undefined8 *)(lVar2 + -0x30);
      uVar16 = *(undefined8 *)(lVar2 + -0x18);
      uVar6 = *(undefined8 *)(lVar2 + -0x20);
      uVar21 = *(undefined8 *)(lVar2 + -0x48);
      uVar20 = *(undefined8 *)(lVar2 + -0x50);
      uVar24 = *(undefined8 *)(lVar2 + -0x38);
      uVar23 = *(undefined8 *)(lVar2 + -0x40);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
      *(undefined8 *)((long)puVar14 + lVar12 + -0x30) = uVar17;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x18) = uVar16;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x20) = uVar6;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x48) = uVar21;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x50) = uVar20;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x38) = uVar24;
      *(undefined8 *)((long)puVar14 + lVar12 + -0x40) = uVar23;
      *(undefined1 *)((long)puVar14 + lVar12 + -0x10) = *(undefined1 *)(lVar2 + -0x10);
      lVar12 = lVar13;
    } while (lVar11 - lVar3 != lVar13);
    puVar7 = (undefined8 *)((long)puVar14 + lVar13);
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)(puVar14 + 300);
  param_1[2] = lVar8 + uVar1 * 0x960;
  return;
}


// ==== 00a01a40  FUN_00a01a40  size=420

float * FUN_00a01a40(float *param_1,long param_2,float *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_1a8;
  float fStack_1a4;
  float local_1a0;
  float fStack_19c;
  float local_198;
  float fStack_194;
  undefined1 auStack_190 [48];
  float local_160;
  undefined4 local_154;
  undefined3 uStack_150;
  undefined4 local_14c;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined2 local_b8;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  lVar1 = *(long *)(param_2 + 8);
  lVar2 = *(long *)(param_2 + 0x10);
  fVar4 = 1.0;
  if (lVar1 != lVar2) {
    fVar4 = 0.0;
  }
  fVar6 = 1.0;
  if (lVar1 + 1 != lVar2) {
    fVar6 = 0.0;
  }
  fVar5 = 1.0;
  if (lVar1 + 2 != lVar2) {
    fVar5 = 0.0;
  }
  fVar7 = fVar4 + fVar6 + fVar5;
  if (0.0 < fVar7) {
    fVar7 = SQRT(fVar7);
    fVar4 = fVar4 / fVar7;
    fVar6 = fVar6 / fVar7;
    fVar5 = fVar5 / fVar7;
  }
  fVar7 = param_3[1];
  fVar9 = param_3[2];
  fVar10 = *param_3;
  fVar11 = fVar10 + fVar10 * (fVar7 + fVar7 * fVar9 * fVar9);
  if (0.0 < fVar11) {
    fVar11 = SQRT(fVar11);
    fVar10 = fVar10 / fVar11;
    fVar7 = fVar7 / fVar11;
    fVar9 = fVar9 / fVar11;
  }
  fVar11 = fVar10 + fVar4 * (fVar7 + fVar6 * fVar9 * fVar5);
  if (-0.99999 <= fVar11) {
    fVar11 = SQRT(fVar11 + 1.0 + fVar11 + 1.0);
    fVar8 = 1.0 / fVar11;
    *param_1 = (fVar6 * fVar9 - fVar7 * fVar5) * fVar8;
    param_1[1] = (fVar10 * fVar5 - fVar4 * fVar9) * fVar8;
    param_1[2] = (fVar4 * fVar7 - fVar10 * fVar6) * fVar8;
    param_1[3] = fVar11 * 0.5;
  }
  else {
    local_14c = 0;
    local_154 = 0;
    uStack_150 = 0;
    local_138 = 0xffffffffffffffff;
    uStack_130 = 0;
    if (fVar11 <= -1.0) {
      fVar11 = -1.0;
    }
    local_140 = 0xffffffffffffffff;
    local_b8 = 0;
    local_1a8 = fVar4;
    fStack_1a4 = fVar10;
    local_1a0 = fVar6;
    fStack_19c = fVar7;
    local_198 = fVar5;
    fStack_194 = fVar9;
    FUN_0099fd34(auStack_190,&local_1a8,0x10);
    fVar6 = (fVar11 + 1.0) * 0.5;
    fVar4 = SQRT(1.0 - fVar6);
    *(ulong *)param_1 =
         CONCAT44(SUB84(auStack_190._40_8_,4) * fVar4,(float)auStack_190._40_8_ * fVar4);
    param_1[2] = fVar4 * local_160;
    param_1[3] = SQRT(fVar6);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return param_1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a01be4  FUN_00a01be4  size=368

void FUN_00a01be4(long *param_1,uint *param_2,undefined8 *param_3)

{
  ulong uVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar6 = *param_1;
  lVar4 = param_1[1];
  lVar9 = lVar4 - lVar6 >> 5;
  uVar1 = lVar9 * -0x5555555555555555 + 1;
  if (0x2aaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar10 = param_1[2] - lVar6 >> 5;
  uVar11 = lVar10 * 0x5555555555555556;
  if (uVar1 <= uVar11) {
    uVar1 = uVar11;
  }
  if (0x155555555555554 < (ulong)(lVar10 * -0x5555555555555555)) {
    uVar1 = 0x2aaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar10 = 0;
  }
  else {
    lVar10 = FUN_009b1504(param_1[3],uVar1 * 0x60,0x10);
    lVar6 = *param_1;
    lVar4 = param_1[1];
  }
  puVar7 = (uint *)(lVar10 + lVar9 * 0x20);
  uVar3 = *param_2;
  uVar12 = *param_3;
  uVar13 = NEON_fmov(0x3f800000,4);
  *(undefined8 *)(puVar7 + 0xf) = uVar13;
  puVar7[0xc] = 0;
  puVar7[0xd] = 0;
  puVar7[0xe] = 0;
  puVar7[4] = 0;
  puVar7[5] = 0;
  puVar7[6] = 0;
  puVar7[7] = 0;
  *(undefined1 *)(puVar7 + 8) = 0;
  *(undefined8 *)(puVar7 + 1) = uVar12;
  *puVar7 = *puVar7 & 0x80000000 | uVar3 & 0x7fffffff;
  *(undefined1 *)(puVar7 + 0x14) = 1;
  puVar5 = puVar7;
  if (lVar4 != lVar6) {
    lVar9 = 0;
    do {
      lVar2 = lVar4 + lVar9;
      lVar8 = lVar9 + -0x60;
      *(uint *)((long)puVar7 + lVar9 + -0x60) =
           *(uint *)((long)puVar7 + lVar9 + -0x60) & 0x80000000 |
           *(uint *)(lVar2 + -0x60) & 0x7fffffff;
      *(undefined8 *)((long)puVar7 + lVar9 + -0x5c) = *(undefined8 *)(lVar2 + -0x5c);
      uVar12 = *(undefined8 *)(lVar2 + -0x50);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x48) = *(undefined8 *)(lVar2 + -0x48);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x50) = uVar12;
      *(undefined1 *)((long)puVar7 + lVar9 + -0x40) = *(undefined1 *)(lVar2 + -0x40);
      uVar12 = *(undefined8 *)(lVar2 + -0x30);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
      *(undefined8 *)((long)puVar7 + lVar9 + -0x30) = uVar12;
      *(undefined4 *)((long)puVar7 + lVar9 + -0x20) = *(undefined4 *)(lVar2 + -0x20);
      *(undefined1 *)((long)puVar7 + lVar9 + -0x10) = *(undefined1 *)(lVar2 + -0x10);
      lVar9 = lVar8;
    } while (lVar6 - lVar4 != lVar8);
    puVar5 = (uint *)((long)puVar7 + lVar8);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)(puVar7 + 0x18);
  param_1[2] = lVar10 + uVar1 * 0x60;
  return;
}


// ==== 00a01d54  FUN_00a01d54  size=348

void FUN_00a01d54(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  pfVar2 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  fVar6 = pfVar2[4];
  fVar3 = *pfVar2 + *pfVar1 * (pfVar2[2] + pfVar1[1] * fVar6 * pfVar1[2]);
  fVar8 = pfVar2[5];
  fVar4 = pfVar2[1] + *pfVar1 * (pfVar1[1] + pfVar2[3] * pfVar1[2] * fVar8);
  fVar5 = *pfVar2 + pfVar1[3] * (pfVar2[2] + pfVar1[4] * fVar6 * pfVar1[5]);
  fVar7 = pfVar1[3] + pfVar2[1] * (pfVar2[3] + pfVar1[4] * fVar8 * pfVar1[5]);
  fVar6 = *pfVar2 + pfVar1[6] * (pfVar2[2] + pfVar1[7] * fVar6 * pfVar1[8]);
  fVar8 = pfVar1[6] + pfVar2[1] * (fVar8 + pfVar1[8] * pfVar1[7] * pfVar2[3]);
  pfVar2 = (float *)param_2[2];
  *param_1 = fVar3 + *pfVar2 * (fVar5 + pfVar2[1] * fVar6 * pfVar2[2]);
  param_1[1] = fVar4 + *pfVar2 * (fVar7 + pfVar2[1] * fVar8 * pfVar2[2]);
  param_1[2] = fVar3 + pfVar2[3] * (fVar5 + pfVar2[4] * fVar6 * pfVar2[5]);
  param_1[3] = fVar4 + pfVar2[3] * (fVar7 + pfVar2[4] * fVar8 * pfVar2[5]);
  param_1[4] = fVar3 + pfVar2[6] * (fVar5 + pfVar2[7] * fVar6 * pfVar2[8]);
  param_1[5] = fVar4 + pfVar2[6] * (fVar7 + pfVar2[7] * fVar8 * pfVar2[8]);
  return;
}


// ==== 00a01eb0  FUN_00a01eb0  size=468

void FUN_00a01eb0(undefined4 *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  *param_1 = 0;
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar3 = pfVar1[6];
  fVar4 = pfVar1[7];
  fVar6 = pfVar1[8];
  param_1[3] = -(pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * fVar6 * pfVar2[2]));
  param_1[6] = pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * fVar4 * pfVar2[2]);
  fVar10 = pfVar2[1];
  fVar8 = pfVar2[2];
  fVar7 = pfVar1[5];
  fVar5 = pfVar1[2];
  fVar9 = *pfVar2;
  param_1[4] = 0;
  param_1[1] = fVar5 + fVar9 * (fVar7 + fVar10 * fVar6 * fVar8);
  param_1[7] = -(*pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * fVar3 * pfVar2[2]));
  param_1[2] = -(pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * fVar4 * pfVar2[2]));
  fVar7 = pfVar2[1];
  fVar5 = pfVar2[2];
  fVar4 = pfVar1[3];
  fVar6 = *pfVar2;
  fVar8 = *pfVar1;
  param_1[8] = 0;
  param_1[5] = fVar8 + fVar6 * (fVar4 + fVar7 * fVar3 * fVar5);
  return;
}


// ==== 00a02084  FUN_00a02084  size=824

void FUN_00a02084(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  *param_1 = *pfVar1 + *pfVar2 * (pfVar1[2] + pfVar2[1] * pfVar1[4] * pfVar2[2]) +
             pfVar1[6] + pfVar2[3] * (pfVar1[8] + pfVar2[4] * pfVar1[10] * pfVar2[5]);
  param_1[1] = pfVar1[1] + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[5] * pfVar2[2]) +
               pfVar1[7] + pfVar2[3] * (pfVar1[9] + pfVar2[4] * pfVar1[0xb] * pfVar2[5]);
  param_1[2] = *pfVar1 + pfVar2[6] * (pfVar1[2] + pfVar2[7] * pfVar1[4] * pfVar2[8]) +
               pfVar1[6] + pfVar2[9] * (pfVar1[8] + pfVar2[10] * pfVar1[10] * pfVar2[0xb]);
  param_1[3] = pfVar1[1] + pfVar2[6] * (pfVar1[3] + pfVar2[7] * pfVar1[5] * pfVar2[8]) +
               pfVar1[7] + pfVar2[9] * (pfVar1[9] + pfVar2[10] * pfVar1[0xb] * pfVar2[0xb]);
  param_1[4] = *pfVar1 + pfVar2[0xc] * (pfVar1[2] + pfVar2[0xd] * pfVar1[4] * pfVar2[0xe]) +
               pfVar1[6] + pfVar2[0xf] * (pfVar1[8] + pfVar2[0x10] * pfVar1[10] * pfVar2[0x11]);
  param_1[5] = pfVar1[1] + pfVar2[0xc] * (pfVar1[3] + pfVar2[0xd] * pfVar1[5] * pfVar2[0xe]) +
               pfVar1[7] + pfVar2[0xf] * (pfVar1[9] + pfVar2[0x10] * pfVar1[0xb] * pfVar2[0x11]);
  param_1[6] = *pfVar1 + pfVar2[0x12] * (pfVar1[2] + pfVar2[0x13] * pfVar1[4] * pfVar2[0x14]) +
               pfVar1[6] + pfVar2[0x15] * (pfVar1[8] + pfVar2[0x16] * pfVar1[10] * pfVar2[0x17]);
  param_1[7] = pfVar1[1] + pfVar2[0x12] * (pfVar1[3] + pfVar2[0x13] * pfVar1[5] * pfVar2[0x14]) +
               pfVar1[7] + pfVar2[0x15] * (pfVar1[9] + pfVar2[0x16] * pfVar1[0xb] * pfVar2[0x17]);
  param_1[8] = *pfVar1 + pfVar2[0x18] * (pfVar1[2] + pfVar2[0x19] * pfVar1[4] * pfVar2[0x1a]) +
               pfVar1[6] + pfVar2[0x1b] * (pfVar1[8] + pfVar2[0x1c] * pfVar1[10] * pfVar2[0x1d]);
  param_1[9] = pfVar1[1] + pfVar2[0x18] * (pfVar1[3] + pfVar2[0x19] * pfVar1[5] * pfVar2[0x1a]) +
               pfVar1[7] + pfVar2[0x1b] * (pfVar1[9] + pfVar2[0x1c] * pfVar1[0xb] * pfVar2[0x1d]);
  param_1[10] = *pfVar1 + pfVar2[0x1e] * (pfVar1[2] + pfVar2[0x1f] * pfVar1[4] * pfVar2[0x20]) +
                pfVar1[6] + pfVar2[0x21] * (pfVar1[8] + pfVar2[0x22] * pfVar1[10] * pfVar2[0x23]);
  param_1[0xb] = pfVar1[1] + pfVar2[0x1e] * (pfVar1[3] + pfVar2[0x1f] * pfVar1[5] * pfVar2[0x20]) +
                 pfVar1[7] + pfVar2[0x21] * (pfVar1[9] + pfVar2[0x22] * pfVar1[0xb] * pfVar2[0x23]);
  return;
}


// ==== 00a023bc  FUN_00a023bc  size=768

void FUN_00a023bc(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined4 *param_6,undefined1 *param_7)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 auStack_90 [8];
  undefined8 **local_88;
  undefined4 *puStack_80;
  undefined1 *local_78;
  undefined8 *local_70;
  undefined8 *puStack_68;
  undefined4 local_58 [2];
  
  lVar9 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar9 * -0x79435e50d79435e5 + 1;
  if (0x35e50d79435e50 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - *param_1 >> 6;
  uVar7 = lVar6 * 0xd79435e50d79436;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x1af286bca1af27 < (ulong)(lVar6 * -0x79435e50d79435e5)) {
    uVar1 = 0x35e50d79435e50;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    lVar6 = FUN_009b1504(param_1[3],uVar1 * 0x4c0,0x10);
  }
  uVar4 = *param_7;
  puVar12 = (undefined8 *)(lVar6 + lVar9 * 0x40);
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  uVar15 = param_2[4];
  uVar14 = param_2[7];
  uVar8 = param_2[6];
  uVar19 = param_2[1];
  uVar18 = *param_2;
  uVar17 = param_2[3];
  uVar16 = param_2[2];
  puStack_80 = local_58;
  puVar12[9] = param_2[5];
  puVar12[8] = uVar15;
  puVar12[0xb] = uVar14;
  puVar12[10] = uVar8;
  puVar12[5] = uVar19;
  puVar12[4] = uVar18;
  puVar12[7] = uVar17;
  puVar12[6] = uVar16;
  uVar15 = param_2[0xc];
  uVar14 = param_2[0xf];
  uVar8 = param_2[0xe];
  uVar19 = param_2[9];
  uVar18 = param_2[8];
  uVar17 = param_2[0xb];
  uVar16 = param_2[10];
  puVar12[0x11] = param_2[0xd];
  puVar12[0x10] = uVar15;
  puVar12[0x13] = uVar14;
  puVar12[0x12] = uVar8;
  puVar12[0xd] = uVar19;
  puVar12[0xc] = uVar18;
  puVar12[0xf] = uVar17;
  puVar12[0xe] = uVar16;
  uVar15 = param_2[0x14];
  uVar14 = param_2[0x17];
  uVar8 = param_2[0x16];
  uVar19 = param_2[0x11];
  uVar18 = param_2[0x10];
  uVar17 = param_2[0x13];
  uVar16 = param_2[0x12];
  puVar12[0x19] = param_2[0x15];
  puVar12[0x18] = uVar15;
  puVar12[0x1b] = uVar14;
  puVar12[0x1a] = uVar8;
  puVar12[0x15] = uVar19;
  puVar12[0x14] = uVar18;
  puVar12[0x17] = uVar17;
  puVar12[0x16] = uVar16;
  uVar15 = param_2[0x1c];
  uVar14 = param_2[0x1f];
  uVar8 = param_2[0x1e];
  uVar19 = param_2[0x19];
  uVar18 = param_2[0x18];
  uVar17 = param_2[0x1b];
  uVar16 = param_2[0x1a];
  puVar12[0x21] = param_2[0x1d];
  puVar12[0x20] = uVar15;
  puVar12[0x23] = uVar14;
  puVar12[0x22] = uVar8;
  puVar12[0x1d] = uVar19;
  puVar12[0x1c] = uVar18;
  puVar12[0x1f] = uVar17;
  puVar12[0x1e] = uVar16;
  uVar15 = *param_3;
  uVar14 = param_3[3];
  uVar8 = param_3[2];
  puVar12[0x25] = param_3[1];
  puVar12[0x24] = uVar15;
  puVar12[0x27] = uVar14;
  puVar12[0x26] = uVar8;
  uVar8 = *param_4;
  puVar12[0x29] = param_4[1];
  puVar12[0x28] = uVar8;
  uVar8 = param_4[2];
  *(undefined4 *)(puVar12 + 0x2b) = *(undefined4 *)(param_4 + 3);
  puVar12[0x2a] = uVar8;
  uVar8 = *param_5;
  local_88 = &puStack_68;
  *(undefined4 *)(puVar12 + 0x2d) = *(undefined4 *)(param_5 + 1);
  puVar12[0x2c] = uVar8;
  uVar13 = *param_6;
  local_70 = puVar12 + 0x2e;
  *(undefined1 *)(puVar12 + 0x97) = uVar4;
  *(undefined4 *)((long)puVar12 + 0x16c) = uVar13;
  local_58[0] = 0;
  local_78 = auStack_90;
  puStack_68 = local_70;
  FUN_00a026bc(&local_88);
  puVar12[0x96] = 0;
  puVar12[0x95] = 0;
  puVar12[0x94] = 0;
  puVar12[0x93] = 0;
  puVar12[0x92] = 0;
  puVar12[0x91] = 0;
  puVar12[0x90] = 0;
  lVar9 = *param_1;
  lVar3 = param_1[1];
  puVar5 = puVar12;
  if (lVar3 != lVar9) {
    lVar10 = 0;
    do {
      lVar2 = lVar3 + lVar10;
      uVar14 = *(undefined8 *)(lVar2 + -0x4b8);
      uVar8 = *(undefined8 *)(lVar2 + -0x4c0);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x4b0) = *(undefined8 *)(lVar2 + -0x4b0);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x4b8) = uVar14;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x4c0) = uVar8;
      uVar8 = *(undefined8 *)(lVar2 + -0x440);
      uVar15 = *(undefined8 *)(lVar2 + -0x428);
      uVar14 = *(undefined8 *)(lVar2 + -0x430);
      uVar19 = *(undefined8 *)(lVar2 + -0x458);
      uVar18 = *(undefined8 *)(lVar2 + -0x460);
      uVar17 = *(undefined8 *)(lVar2 + -0x448);
      uVar16 = *(undefined8 *)(lVar2 + -0x450);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x438) = *(undefined8 *)(lVar2 + -0x438);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x440) = uVar8;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x428) = uVar15;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x430) = uVar14;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x458) = uVar19;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x460) = uVar18;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x448) = uVar17;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x450) = uVar16;
      uVar15 = *(undefined8 *)(lVar2 + -0x400);
      uVar14 = *(undefined8 *)(lVar2 + -1000);
      uVar8 = *(undefined8 *)(lVar2 + -0x3f0);
      uVar17 = *(undefined8 *)(lVar2 + -0x418);
      uVar16 = *(undefined8 *)(lVar2 + -0x420);
      uVar19 = *(undefined8 *)(lVar2 + -0x408);
      uVar18 = *(undefined8 *)(lVar2 + -0x410);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3f8) = *(undefined8 *)(lVar2 + -0x3f8);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x400) = uVar15;
      *(undefined8 *)((long)puVar12 + lVar10 + -1000) = uVar14;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3f0) = uVar8;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x418) = uVar17;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x420) = uVar16;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x408) = uVar19;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x410) = uVar18;
      uVar15 = *(undefined8 *)(lVar2 + -0x3c0);
      uVar14 = *(undefined8 *)(lVar2 + -0x3a8);
      uVar8 = *(undefined8 *)(lVar2 + -0x3b0);
      uVar17 = *(undefined8 *)(lVar2 + -0x3d8);
      uVar16 = *(undefined8 *)(lVar2 + -0x3e0);
      uVar19 = *(undefined8 *)(lVar2 + -0x3c8);
      uVar18 = *(undefined8 *)(lVar2 + -0x3d0);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3b8) = *(undefined8 *)(lVar2 + -0x3b8);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3c0) = uVar15;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3a8) = uVar14;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3b0) = uVar8;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3d8) = uVar17;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3e0) = uVar16;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3c8) = uVar19;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3d0) = uVar18;
      uVar8 = *(undefined8 *)(lVar2 + -0x480);
      uVar15 = *(undefined8 *)(lVar2 + -0x468);
      uVar14 = *(undefined8 *)(lVar2 + -0x470);
      uVar17 = *(undefined8 *)(lVar2 + -0x498);
      uVar16 = *(undefined8 *)(lVar2 + -0x4a0);
      uVar19 = *(undefined8 *)(lVar2 + -0x488);
      uVar18 = *(undefined8 *)(lVar2 + -0x490);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x478) = *(undefined8 *)(lVar2 + -0x478);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x480) = uVar8;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x468) = uVar15;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x470) = uVar14;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x498) = uVar17;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x4a0) = uVar16;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x488) = uVar19;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x490) = uVar18;
      uVar15 = *(undefined8 *)(lVar2 + -0x3a0);
      uVar14 = *(undefined8 *)(lVar2 + -0x388);
      uVar8 = *(undefined8 *)(lVar2 + -0x390);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x398) = *(undefined8 *)(lVar2 + -0x398);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x3a0) = uVar15;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x388) = uVar14;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x390) = uVar8;
      uVar8 = *(undefined8 *)(lVar2 + -0x380);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x378) = *(undefined8 *)(lVar2 + -0x378);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x380) = uVar8;
      uVar8 = *(undefined8 *)(lVar2 + -0x370);
      *(undefined4 *)((long)puVar12 + lVar10 + -0x368) = *(undefined4 *)(lVar2 + -0x368);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x370) = uVar8;
      uVar8 = *(undefined8 *)(lVar2 + -0x360);
      *(undefined4 *)((long)puVar12 + lVar10 + -0x358) = *(undefined4 *)(lVar2 + -0x358);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x360) = uVar8;
      *(undefined4 *)((long)puVar12 + lVar10 + -0x354) = *(undefined4 *)(lVar2 + -0x354);
      memcpy((void *)((long)puVar12 + lVar10 + -0x350),(void *)(lVar2 + -0x350),0x310);
      uVar18 = *(undefined8 *)(lVar2 + -0x28);
      uVar17 = *(undefined8 *)(lVar2 + -0x30);
      uVar14 = *(undefined8 *)(lVar2 + -0x18);
      uVar8 = *(undefined8 *)(lVar2 + -0x20);
      uVar16 = *(undefined8 *)(lVar2 + -0x38);
      uVar15 = *(undefined8 *)(lVar2 + -0x40);
      lVar11 = lVar10 + -0x4c0;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
      *(undefined8 *)((long)puVar12 + lVar10 + -0x28) = uVar18;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x30) = uVar17;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x18) = uVar14;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x20) = uVar8;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x38) = uVar16;
      *(undefined8 *)((long)puVar12 + lVar10 + -0x40) = uVar15;
      *(undefined1 *)((long)puVar12 + lVar10 + -8) = *(undefined1 *)(lVar2 + -8);
      lVar10 = lVar11;
    } while (lVar9 - lVar3 != lVar11);
    puVar5 = (undefined8 *)((long)puVar12 + lVar11);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)(puVar12 + 0x98);
  param_1[2] = lVar6 + uVar1 * 0x4c0;
  return;
}


