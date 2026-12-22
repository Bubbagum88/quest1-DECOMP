// module-slam part 83 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a8c52c  FUN_00a8c52c  [none]
//   00a8de54  FUN_00a8de54  [none]
//   00a8e0ac  FUN_00a8e0ac  [none]
//   00a8f168  FUN_00a8f168  [none]
//   00a8f3a0  FUN_00a8f3a0  [none]
//   00a8fe8c  FUN_00a8fe8c  [none]
//   00a900f8  FUN_00a900f8  [none]
//   00a9060c  FUN_00a9060c  [none]
//   00a907fc  FUN_00a907fc  [none]
//   00a90a50  FUN_00a90a50  [none]
//   00a90b40  FUN_00a90b40  [none]
//   00a90d40  FUN_00a90d40  [none]
//   00a90ed0  FUN_00a90ed0  [none]
//   00a918ec  FUN_00a918ec  [none]
//   00a91e5c  FUN_00a91e5c  [none]
//   00a92368  FUN_00a92368  [none]
//   00a92600  FUN_00a92600  [none]
//   00a92930  FUN_00a92930  [none]
//   00a92aac  FUN_00a92aac  [none]
//   00a92e18  FUN_00a92e18  [none]
//   00a9319c  FUN_00a9319c  [none]
//   00a93740  FUN_00a93740  [none]
//   00a9389c  FUN_00a9389c  [none]
//   00a93b40  FUN_00a93b40  [none]
//   00a93c58  FUN_00a93c58  [none]
//   00a93efc  FUN_00a93efc  [none]
//   00a94014  FUN_00a94014  [none]
//   00a94294  FUN_00a94294  [none]

// ==== 00a8c52c  FUN_00a8c52c  size=5940

void FUN_00a8c52c(double *param_1)

{
  float *pfVar1;
  double *pdVar2;
  float *pfVar3;
  void *pvVar4;
  ulong uVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  ulong uVar11;
  bool bVar12;
  undefined4 uVar13;
  double dVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  float *pfVar19;
  long lVar20;
  ulong uVar21;
  size_t sVar22;
  int iVar23;
  int *piVar24;
  double *pdVar25;
  float *pfVar26;
  byte *pbVar27;
  double *pdVar28;
  long lVar29;
  double dVar30;
  ulong uVar31;
  long lVar32;
  undefined8 *puVar33;
  undefined4 *puVar34;
  ulong uVar35;
  undefined8 *puVar36;
  ulong uVar37;
  char *__s;
  ulong uVar38;
  double *pdVar39;
  double *pdVar40;
  float fVar41;
  undefined4 uVar42;
  float fVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar48 [16];
  float fVar52;
  float fVar54;
  double dVar53;
  float fVar55;
  float fVar56;
  double unaff_d13;
  double local_1b0;
  double *local_1a8;
  double *local_1a0;
  double *local_198;
  double *local_190;
  double *local_188;
  undefined8 *local_180;
  byte *local_178;
  char *local_170;
  undefined8 *local_168;
  undefined8 local_160;
  double local_158;
  undefined8 local_150;
  double local_148;
  double local_140;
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
  double local_b0;
  undefined8 local_a8;
  char local_98 [4];
  byte local_94 [4];
  
  pdVar39 = (double *)param_1[10];
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *pdVar39 = param_1[0x9b];
  piVar24 = (int *)param_1[0x9b];
  if ((piVar24 != (int *)0x0) && (1 < *piVar24)) {
    param_1[0x3f] = (double)piVar24;
  }
  pdVar40 = (double *)((long)param_1 + 0x48c);
  *pdVar40 = param_1[0x8f];
  *(undefined4 *)((long)param_1 + 0x494) = *(undefined4 *)(param_1 + 0x90);
                    /* try { // try from 00a8c59c to 00a8c5a3 has its CatchHandler @ 00a8dd38 */
  FUN_00a97b48(param_1);
  dVar14 = param_1[0xaa];
  uVar38 = (long)param_1[0x42] - (long)param_1[0x41];
  if ((uVar38 & 0x3fffffffc) == 0) {
    if (dVar14 != 0.0) {
      plVar16 = (long *)FUN_01910e40(dVar14,"Optimizer: No variables.",0x18);
      FUN_018f668c(&local_1a8,(long)plVar16 + *(long *)(*plVar16 + -0x18));
                    /* try { // try from 00a8c764 to 00a8c783 has its CatchHandler @ 00a8dcec */
      plVar17 = (long *)FUN_0190cdc8(&local_1a8,PTR_DAT_01997f70);
      uVar13 = (**(code **)(*plVar17 + 0x38))(plVar17,10);
      FUN_0190cce0(&local_1a8);
                    /* try { // try from 00a8c790 to 00a8c7a3 has its CatchHandler @ 00a8dd7c */
      FUN_018f9c4c(plVar16,uVar13);
      FUN_018f7564(plVar16);
    }
    *(undefined4 *)((long)param_1 + 0x14) = 6;
    goto LAB_00a8dc2c;
  }
  if (dVar14 == 0.0) {
LAB_00a8c6d4:
    local_f8 = 0.0;
  }
  else {
                    /* try { // try from 00a8c5c0 to 00a8c603 has its CatchHandler @ 00a8dd7c */
    uVar15 = FUN_01910e40(dVar14,"Number of cost terms: ",0x16);
    plVar16 = (long *)FUN_018f8e88(uVar15,(int)((ulong)((long)param_1[0x38] - (long)param_1[0x37])
                                               >> 5) * -0x33333333);
    FUN_018f668c(&local_1a8,(long)plVar16 + *(long *)(*plVar16 + -0x18));
                    /* try { // try from 00a8c604 to 00a8c623 has its CatchHandler @ 00a8dd1c */
    plVar17 = (long *)FUN_0190cdc8(&local_1a8,PTR_DAT_01997f70);
    uVar13 = (**(code **)(*plVar17 + 0x38))(plVar17,10);
    FUN_0190cce0(&local_1a8);
                    /* try { // try from 00a8c630 to 00a8c68b has its CatchHandler @ 00a8dd7c */
    FUN_018f9c4c(plVar16,uVar13);
    FUN_018f7564(plVar16);
    if (param_1[0xaa] == 0.0) goto LAB_00a8c6d4;
    uVar15 = FUN_01910e40(param_1[0xaa],"Number of (dense) variables: ",0x1d);
    plVar16 = (long *)FUN_018f8e88(uVar15,*(int *)(param_1 + 0x1f) * 3 +
                                          *(int *)(param_1 + 0x34) * 6);
    FUN_018f668c(&local_1a8,(long)plVar16 + *(long *)(*plVar16 + -0x18));
                    /* try { // try from 00a8c68c to 00a8c6ab has its CatchHandler @ 00a8dcf0 */
    plVar17 = (long *)FUN_0190cdc8(&local_1a8,PTR_DAT_01997f70);
    uVar13 = (**(code **)(*plVar17 + 0x38))(plVar17,10);
    FUN_0190cce0(&local_1a8);
                    /* try { // try from 00a8c6b8 to 00a8c763 has its CatchHandler @ 00a8dd7c */
    FUN_018f9c4c(plVar16,uVar13);
    FUN_018f7564(plVar16);
    local_f8 = param_1[0xaa];
  }
  dVar14 = param_1[10];
  local_100 = "computing error (and initializing m-estimators)";
  local_f0 = 1.0;
  local_e8 = '\0';
  if (local_f8 == 0.0) {
    local_e0 = 0.0;
    local_d0 = 0;
  }
  else {
    lVar18 = FUN_018f5418();
    local_e0 = (double)lVar18 / 1000000000.0;
    if (dVar14 == 0.0) {
      local_d0 = 0;
    }
    else {
      local_d0 = *(long *)((long)dVar14 + 0x10);
      if (local_d0 != 0) {
        local_d0 = (*(long *)((long)dVar14 + 0x30) - *(long *)((long)dVar14 + 0x18)) +
                   *(long *)((long)dVar14 + 0x20);
      }
    }
  }
  pdVar2 = param_1 + 0x3c;
  pdVar25 = (double *)param_1[0x3b];
  while (pdVar25 != pdVar2) {
    ((undefined8 *)pdVar25[4])[1] = *(undefined8 *)pdVar25[4];
    pdVar28 = (double *)pdVar25[1];
    if ((double *)pdVar25[1] == (double *)0x0) {
      pdVar28 = pdVar25 + 2;
      bVar12 = *(double **)*pdVar28 != pdVar25;
      pdVar25 = (double *)*pdVar28;
      if (bVar12) {
        do {
          dVar30 = *pdVar28;
          pdVar28 = (double *)((long)dVar30 + 0x10);
          pdVar25 = (double *)*pdVar28;
        } while (*pdVar25 != dVar30);
      }
    }
    else {
      do {
        pdVar25 = pdVar28;
        pdVar28 = (double *)*pdVar25;
      } while ((double *)*pdVar25 != (double *)0x0);
    }
  }
  dVar53 = param_1[0x38];
  local_d8 = dVar14;
  for (dVar30 = param_1[0x37]; dVar30 != dVar53; dVar30 = (double)((long)dVar30 + 0xa0)) {
                    /* try { // try from 00a8c840 to 00a8c85b has its CatchHandler @ 00a8dda8 */
    FUN_00a98d44(dVar30);
    if (*(long *)((long)dVar30 + 8) != 0) {
      FUN_009c257c(SUB84((double)*(float *)((long)dVar30 + 0x10),0));
    }
  }
  if ((local_e8 == '\0') && (local_f8 != 0.0)) {
    lVar18 = FUN_018f5418();
                    /* try { // try from 00a8c898 to 00a8c89f has its CatchHandler @ 00a8dc8c */
    FUN_009c5bf8(SUB84(((double)lVar18 / 1000000000.0 - local_e0) / local_f0,0),&local_100);
  }
  local_e8 = '\x01';
  local_130 = param_1[0xaa];
  dVar14 = param_1[10];
  local_128 = 1.0;
  local_138 = "calculating jacobian";
  local_120 = '\0';
  if (local_130 == 0.0) {
    local_118 = 0.0;
    local_108 = 0;
  }
  else {
    lVar18 = FUN_018f5418();
    local_118 = (double)lVar18 / 1000000000.0;
    if (dVar14 == 0.0) {
      local_108 = 0;
    }
    else {
      local_108 = *(long *)((long)dVar14 + 0x10);
      if (local_108 != 0) {
        local_108 = (*(long *)((long)dVar14 + 0x30) - *(long *)((long)dVar14 + 0x18)) +
                    *(long *)((long)dVar14 + 0x20);
      }
    }
  }
  local_110 = dVar14;
                    /* try { // try from 00a8c91c to 00a8c96b has its CatchHandler @ 00a8dd30 */
  fVar41 = (float)FUN_00a982b8(param_1);
  *param_1 = (double)fVar41;
  if ((local_120 == '\0') && (local_130 != 0.0)) {
    lVar18 = FUN_018f5418();
    FUN_009c5bf8(SUB84(((double)lVar18 / 1000000000.0 - local_118) / local_128,0),&local_138);
  }
  local_120 = '\x01';
  local_94[0] = 0;
  if (*(int *)((long)param_1 + 0x4cc) < 1) {
    *(undefined4 *)((long)param_1 + 0x14) = 1;
  }
  else {
                    /* try { // try from 00a8c98c to 00a8c993 has its CatchHandler @ 00a8dce0 */
    pfVar19 = (float *)FUN_009b1504(param_1[10],(long)(uVar38 * 0x40000000) >> 0x1e,4);
    local_1a0 = (double *)param_1[0xaa];
    local_180 = (undefined8 *)param_1[10];
    local_198 = (double *)&DAT_3ff0000000000000;
    local_1a8 = (double *)0x37668e;
    local_190 = (double *)((ulong)local_190 & 0xffffffffffffff00);
    if (local_1a0 == (double *)0x0) {
      local_188 = (double *)0x0;
      local_178 = (byte *)0x0;
    }
    else {
      lVar18 = FUN_018f5418();
      local_188 = (double *)((double)lVar18 / 1000000000.0);
      if (local_180 == (undefined8 *)0x0) {
        local_178 = (byte *)0x0;
      }
      else {
        local_178 = (byte *)local_180[2];
        if (local_178 != (byte *)0x0) {
          local_178 = (byte *)((local_180[6] - local_180[3]) + local_180[4]);
        }
      }
    }
                    /* try { // try from 00a8ca18 to 00a8ca1f has its CatchHandler @ 00a8dc90 */
    FUN_00a98398();
    if (((char)local_190 == '\0') && (local_1a0 != (double *)0x0)) {
      lVar18 = FUN_018f5418();
                    /* try { // try from 00a8ca58 to 00a8ca5f has its CatchHandler @ 00a8dc80 */
      FUN_009c5bf8(SUB84(((double)lVar18 / 1000000000.0 - (double)local_188) / (double)local_198,0),
                   &local_1a8);
    }
    dVar14 = ABS(*param_1);
    param_1[1] = *param_1;
    if ((dVar14 < INFINITY) || (dVar14 != INFINITY && dVar14 >= INFINITY)) {
      if (param_1[0xaa] == 0.0) {
        local_1a0 = (double *)0x0;
      }
      else {
        plVar16 = (long *)FUN_01910e40(param_1[0xaa],"initial_error = ",0x10);
        *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 00a8cb30 to 00a8cb47 has its CatchHandler @ 00a8dce8 */
        uVar15 = FUN_018f9628(SUB84(param_1[1],0));
        FUN_01910e40(uVar15,&DAT_0040b7c9,1);
        FUN_018f7564();
        local_1a0 = (double *)param_1[0xaa];
      }
      local_98[0] = '\0';
      puVar36 = (undefined8 *)param_1[10];
      local_1a8 = (double *)0x37c149;
      local_198 = (double *)&DAT_3ff0000000000000;
      local_190 = (double *)((ulong)local_190 & 0xffffffffffffff00);
      if (local_1a0 == (double *)0x0) {
        local_188 = (double *)0x0;
        local_178 = (byte *)0x0;
LAB_00a8cbcc:
        dVar14 = param_1[0x21];
        dVar30 = param_1[0x22];
        if (dVar30 != dVar14) {
LAB_00a8cbdc:
          lVar18 = 0;
          uVar31 = 0;
          do {
            puVar33 = *(undefined8 **)((long)dVar14 + uVar31 * 8);
            if (*(char *)(puVar33 + 4) == '\0') {
              uVar15 = *puVar33;
              lVar29 = (long)param_1[0x25] + lVar18;
              *(undefined8 *)(lVar29 + 0x18) = puVar33[1];
              *(undefined8 *)(lVar29 + 0x10) = uVar15;
              *(undefined4 *)(lVar29 + 0x20) = *(undefined4 *)(puVar33 + 2);
              *(undefined4 *)(lVar29 + 0x24) = *(undefined4 *)((long)puVar33 + 0x14);
              *(undefined4 *)(lVar29 + 0x28) = *(undefined4 *)(puVar33 + 3);
              dVar14 = param_1[0x21];
              dVar30 = param_1[0x22];
            }
            uVar31 = uVar31 + 1;
            lVar18 = lVar18 + 0x30;
          } while (uVar31 < (ulong)((long)dVar30 - (long)dVar14 >> 3));
        }
      }
      else {
        lVar18 = FUN_018f5418();
        local_188 = (double *)((double)lVar18 / 1000000000.0);
        if (puVar36 == (undefined8 *)0x0) {
          local_178 = (byte *)0x0;
          dVar14 = param_1[0x21];
          dVar30 = param_1[0x22];
          if (dVar30 != dVar14) goto LAB_00a8cbdc;
        }
        else {
          local_178 = (byte *)puVar36[2];
          if (local_178 == (byte *)0x0) goto LAB_00a8cbcc;
          local_178 = (byte *)((puVar36[6] - puVar36[3]) + puVar36[4]);
          dVar14 = param_1[0x21];
          dVar30 = param_1[0x22];
          if (dVar30 != dVar14) goto LAB_00a8cbdc;
        }
      }
      dVar14 = param_1[0xc];
      dVar30 = param_1[0xd];
      if (dVar30 != dVar14) {
        lVar18 = 0;
        uVar31 = 0;
        do {
          puVar34 = *(undefined4 **)((long)dVar14 + uVar31 * 8);
          if (*(char *)(puVar34 + 3) == '\0') {
            lVar29 = (long)param_1[0x10] + lVar18;
            *(undefined4 *)(lVar29 + 8) = *puVar34;
            *(undefined4 *)(lVar29 + 0xc) = puVar34[1];
            *(undefined4 *)(lVar29 + 0x10) = puVar34[2];
            dVar14 = param_1[0xc];
            dVar30 = param_1[0xd];
          }
          uVar31 = uVar31 + 1;
          lVar18 = lVar18 + 0x14;
        } while (uVar31 < (ulong)((long)dVar30 - (long)dVar14 >> 3));
      }
      local_180 = puVar36;
      if (((char)local_190 == '\0') && (local_1a0 != (double *)0x0)) {
        lVar18 = FUN_018f5418();
                    /* try { // try from 00a8cce4 to 00a8cceb has its CatchHandler @ 00a8dc60 */
        FUN_009c5bf8(SUB84(((double)lVar18 / 1000000000.0 - (double)local_188) / (double)local_198,0
                          ),&local_1a8);
      }
      lVar18 = uVar38 * 0x40000000;
      uVar5 = (long)(uVar38 * 0x40000000) >> 0x20;
      uVar38 = uVar5 + 3;
      uVar31 = uVar38;
      uVar21 = uVar5 + 7;
      if (-1 < (long)uVar5) {
        uVar31 = uVar5;
        uVar21 = uVar5;
      }
      uVar37 = uVar21 & 0xfffffffffffffff8;
      uVar35 = uVar31 & 0xfffffffffffffffc;
      pfVar3 = pfVar19 + (uVar21 & 0x3ffffffffffffff8);
      lVar29 = (uVar38 - uVar35) + -3;
      do {
        if (local_94[0] != 0) {
          if (local_98[0] != '\0') {
            pdVar25 = (double *)param_1[0x3b];
            while (pdVar25 != pdVar2) {
              ((undefined8 *)pdVar25[4])[1] = *(undefined8 *)pdVar25[4];
              pdVar28 = (double *)pdVar25[1];
              if ((double *)pdVar25[1] == (double *)0x0) {
                pdVar28 = pdVar25 + 2;
                bVar12 = *(double **)*pdVar28 != pdVar25;
                pdVar25 = (double *)*pdVar28;
                if (bVar12) {
                  do {
                    dVar14 = *pdVar28;
                    pdVar28 = (double *)((long)dVar14 + 0x10);
                    pdVar25 = (double *)*pdVar28;
                  } while (*pdVar25 != dVar14);
                }
              }
              else {
                do {
                  pdVar25 = pdVar28;
                  pdVar28 = (double *)*pdVar25;
                } while ((double *)*pdVar25 != (double *)0x0);
              }
            }
            dVar30 = param_1[0x38];
            for (dVar14 = param_1[0x37]; dVar14 != dVar30; dVar14 = (double)((long)dVar14 + 0xa0)) {
                    /* try { // try from 00a8ce20 to 00a8ce3b has its CatchHandler @ 00a8ddb4 */
              FUN_00a98d44(dVar14);
              if (*(long *)((long)dVar14 + 8) != 0) {
                FUN_009c257c(SUB84((double)*(float *)((long)dVar14 + 0x10),0));
              }
            }
            local_98[0] = '\0';
          }
                    /* try { // try from 00a8ce44 to 00a8ce4b has its CatchHandler @ 00a8dd5c */
          fVar41 = (float)FUN_00a982b8(param_1);
          *param_1 = (double)fVar41;
        }
        if (((byte *)param_1[0x9c] != (byte *)0x0) && ((*(byte *)param_1[0x9c] & 1) != 0)) {
          *(undefined4 *)((long)param_1 + 0x14) = 2;
          plVar16 = (long *)param_1[0xaa];
          if (plVar16 == (long *)0x0) goto LAB_00a8dbac;
          goto LAB_00a8d988;
        }
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
        local_140 = NAN;
        local_1a8 = &local_148;
        dVar14 = *param_1;
        local_1a0 = &local_158;
        local_188 = &local_140;
        local_180 = &local_150;
        local_178 = local_94;
        local_170 = local_98;
        local_168 = &local_160;
        local_160 = 0x7ff8000000000000;
        local_150 = 0x7ff8000000000000;
        *(undefined4 *)((long)param_1 + 0x484) = 0;
        *(float *)(param_1 + 0x91) = (float)dVar14;
        local_1b0 = INFINITY;
        local_198 = param_1;
        local_190 = param_1;
        local_158 = dVar14;
        local_148 = dVar14;
        if (param_1[0xaa] == 0.0) {
          fVar41 = 0.0;
        }
        else {
          lVar20 = FUN_018f5418();
                    /* try { // try from 00a8cee4 to 00a8cef7 has its CatchHandler @ 00a8dd58 */
          plVar16 = (long *)FUN_01910e40(param_1[0xaa],"\n",1);
          *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x18) = 3;
                    /* try { // try from 00a8cf10 to 00a8cf13 has its CatchHandler @ 00a8dd54 */
          FUN_018f8e88(plVar16,*(undefined4 *)(param_1 + 2));
          plVar16 = (long *)param_1[0xaa];
          *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x10) = 6;
                    /* try { // try from 00a8cf2c to 00a8cf3f has its CatchHandler @ 00a8dd74 */
          FUN_01910e40(plVar16," |dx| = ",8);
          FUN_018f7564();
          fVar41 = *(float *)((long)param_1 + 0x484);
          unaff_d13 = (double)lVar20 / 1000000000.0;
        }
        fVar41 = (*(float *)((long)param_1 + 0x48c) + 1.0) / (fVar41 + 1.0);
                    /* try { // try from 00a8cf74 to 00a8cf8f has its CatchHandler @ 00a8dda0 */
        (**(code **)(*(long *)param_1[0x46] + 0x30))(fVar41);
        (**(code **)(*(long *)param_1[0x49] + 0x30))(fVar41);
        *(undefined4 *)((long)param_1 + 0x484) = *(undefined4 *)((long)param_1 + 0x48c);
                    /* try { // try from 00a8cf9c to 00a8cfa7 has its CatchHandler @ 00a8dd70 */
        local_c8 = pfVar19;
        local_c0 = uVar5;
        uVar21 = FUN_00a9a540(param_1 + 0x6a,&local_c8);
        if (param_1[0xaa] != 0.0) {
          lVar20 = FUN_018f5418();
          plVar16 = (long *)param_1[0xaa];
          if ((uVar21 & 1) == 0) {
                    /* try { // try from 00a8d018 to 00a8d02b has its CatchHandler @ 00a8dda4 */
            FUN_01910e40(plVar16," Linear Solver Failed ",0x16);
          }
          else {
            *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x18) = 0xc;
            if (lVar18 == 0) {
              fVar41 = 0.0;
            }
            else if (uVar38 < 7) {
              fVar41 = *pfVar19 * *pfVar19;
              pfVar26 = pfVar19 + 1;
              lVar32 = uVar5 - 1;
              if (0x100000000 < lVar18) {
                do {
                  lVar32 = lVar32 + -1;
                  fVar41 = *pfVar26 + *pfVar26 * fVar41;
                  pfVar26 = pfVar26 + 1;
                } while (lVar32 != 0);
              }
            }
            else {
              fVar45 = (float)*(undefined8 *)(pfVar19 + 2);
              fVar46 = (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20);
              fVar41 = (float)*(undefined8 *)pfVar19;
              fVar43 = (float)((ulong)*(undefined8 *)pfVar19 >> 0x20);
              fVar41 = fVar41 * fVar41;
              fVar43 = fVar43 * fVar43;
              fVar45 = fVar45 * fVar45;
              fVar46 = fVar46 * fVar46;
              if (0x700000000 < lVar18) {
                fVar47 = pfVar19[4] * pfVar19[4];
                fVar49 = pfVar19[5] * pfVar19[5];
                fVar50 = pfVar19[6] * pfVar19[6];
                fVar51 = pfVar19[7] * pfVar19[7];
                if (0xf00000000 < lVar18) {
                  lVar32 = 8;
                  pfVar26 = pfVar19 + 0xc;
                  do {
                    pfVar1 = pfVar26 + -4;
                    pfVar6 = pfVar26 + -2;
                    pfVar7 = pfVar26 + 2;
                    uVar15 = *(undefined8 *)pfVar26;
                    lVar32 = lVar32 + 8;
                    pfVar26 = pfVar26 + 8;
                    fVar52 = (float)*(undefined8 *)pfVar1;
                    fVar54 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                    fVar55 = (float)*(undefined8 *)pfVar6;
                    fVar56 = (float)((ulong)*(undefined8 *)pfVar6 >> 0x20);
                    fVar41 = fVar41 + fVar52 * fVar52;
                    fVar43 = fVar43 + fVar54 * fVar54;
                    fVar45 = fVar45 + fVar55 * fVar55;
                    fVar46 = fVar46 + fVar56 * fVar56;
                    fVar52 = (float)uVar15;
                    fVar54 = (float)((ulong)uVar15 >> 0x20);
                    fVar55 = (float)*(undefined8 *)pfVar7;
                    fVar56 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
                    fVar47 = fVar47 + fVar52 * fVar52;
                    fVar49 = fVar49 + fVar54 * fVar54;
                    fVar50 = fVar50 + fVar55 * fVar55;
                    fVar51 = fVar51 + fVar56 * fVar56;
                  } while (lVar32 < (long)uVar37);
                }
                fVar41 = fVar47 + fVar41;
                fVar43 = fVar49 + fVar43;
                fVar45 = fVar50 + fVar45;
                fVar46 = fVar51 + fVar46;
                if ((long)uVar37 < (long)uVar35) {
                  fVar41 = fVar41 + *pfVar3 * *pfVar3;
                  fVar43 = fVar43 + pfVar3[1] * pfVar3[1];
                  fVar45 = fVar45 + pfVar3[2] * pfVar3[2];
                  fVar46 = fVar46 + pfVar3[3] * pfVar3[3];
                }
              }
              auVar48._4_4_ = fVar43;
              auVar48._0_4_ = fVar41;
              auVar48._8_4_ = fVar45;
              auVar48._12_4_ = fVar46;
              auVar10._4_4_ = fVar43;
              auVar10._0_4_ = fVar41;
              auVar10._8_4_ = fVar45;
              auVar10._12_4_ = fVar46;
              auVar48 = NEON_ext(auVar48,auVar10,8,1);
              fVar41 = fVar41 + fVar43 + auVar48._0_4_ + auVar48._4_4_;
              pfVar26 = pfVar19 + (uVar31 & 0x3ffffffffffffffc);
              lVar32 = lVar29;
              if ((long)uVar35 < (long)uVar5) {
                do {
                  lVar32 = lVar32 + -1;
                  fVar41 = *pfVar26 + *pfVar26 * fVar41;
                  pfVar26 = pfVar26 + 1;
                } while (lVar32 != 0);
              }
            }
                    /* try { // try from 00a8d0d8 to 00a8d0f3 has its CatchHandler @ 00a8dd68 */
            uVar15 = FUN_018f94a8(SQRT(fVar41),plVar16);
            FUN_01910e40(uVar15,&DAT_0040b7c9,1);
            FUN_018f7564();
          }
                    /* try { // try from 00a8d0f8 to 00a8d107 has its CatchHandler @ 00a8dda4 */
          plVar16 = (long *)FUN_01910e40(param_1[0xaa],"(",1);
          local_b0 = (double)lVar20 / 1000000000.0 - unaff_d13;
          bVar12 = DAT_00418628 <= local_b0;
          *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x18) = 7;
          if (bVar12) {
            if (DAT_004188c0 <= local_b0) {
              if (1.0 <= local_b0) {
                local_a8 = 0;
                FUN_018808a0(&local_c8,"{: >4.3g} s",0xb,10,&local_b0);
              }
              else {
                local_b0 = local_b0 * 1000.0;
                local_a8 = 0;
                FUN_018808a0(&local_c8,"{: >4.3g} ms",0xc,10,&local_b0);
              }
            }
            else {
              local_b0 = local_b0 * 1000000.0;
              local_a8 = 0;
              FUN_018808a0(&local_c8,&DAT_00377f71,0xd,10,&local_b0);
            }
          }
          else {
            local_b0 = local_b0 * 1000000000.0;
            local_a8 = 0;
                    /* try { // try from 00a8d158 to 00a8d223 has its CatchHandler @ 00a8dd50 */
            FUN_018808a0(&local_c8,"{: >4.3g} ns",0xc,10,&local_b0);
          }
          pvVar4 = (void *)((ulong)&local_c8 | 1);
          uVar11 = (ulong)local_c8 >> 1 & 0x7f;
          if (((ulong)local_c8 & 1) != 0) {
            pvVar4 = local_b8;
            uVar11 = local_c0;
          }
                    /* try { // try from 00a8d240 to 00a8d25b has its CatchHandler @ 00a8dd88 */
          uVar15 = FUN_01910e40(plVar16,pvVar4,uVar11);
          FUN_01910e40(uVar15,") ",2);
          FUN_018f7564();
          if (((ulong)local_c8 & 1) != 0) {
            free(local_b8);
          }
                    /* try { // try from 00a8d270 to 00a8d2b3 has its CatchHandler @ 00a8dda4 */
          plVar16 = (long *)FUN_01910e40(param_1[0xaa],&DAT_00409a02,6);
          *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x18) = 8;
          *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x10) = 3;
          FUN_018f94a8(*(undefined4 *)pdVar40);
        }
        uVar13 = (undefined4)((ulong)lVar18 >> 0x20);
        if ((uVar21 & 1) == 0) {
          uVar42 = 0;
          uVar44 = 0x7ff00000;
          local_140 = NAN;
          param_1[0x93] = (double)pfVar19;
          *(undefined4 *)(param_1 + 0x94) = uVar13;
          pbVar27 = (byte *)param_1[0x9c];
joined_r0x00a8d324:
          if ((pbVar27 == (byte *)0x0) || ((*pbVar27 & 1) == 0)) {
            if (*(float *)(param_1 + 0x91) <= (float)(double)CONCAT44(uVar44,uVar42)) {
              fVar41 = *(float *)(param_1 + 0x92) + *(float *)(param_1 + 0x92);
              *(float *)(param_1 + 0x92) = fVar41;
              fVar41 = fVar41 * *(float *)((long)param_1 + 0x48c);
            }
            else {
              *(undefined4 *)(param_1 + 0x92) = 0x3f800000;
              fVar41 = *(float *)((long)param_1 + 0x48c) / 3.0;
              if (fVar41 <= 1e-09) {
                fVar41 = 1e-09;
              }
            }
            *(float *)pdVar40 = fVar41;
                    /* try { // try from 00a8d700 to 00a8d74b has its CatchHandler @ 00a8dd64 */
            FUN_00a988ac(&local_1a8);
            if ((local_94[0] == 0) && (*(float *)((long)param_1 + 0x484) != 0.0)) {
              fVar41 = 1.0 / (*(float *)((long)param_1 + 0x484) + 1.0);
              (**(code **)(*(long *)param_1[0x46] + 0x30))(fVar41);
              (**(code **)(*(long *)param_1[0x49] + 0x30))(fVar41);
              *(undefined4 *)((long)param_1 + 0x484) = 0;
            }
            plVar16 = (long *)param_1[0xa2];
            if (plVar16 == (long *)0x0) {
              plVar16 = (long *)0x0;
            }
            else {
LAB_00a8d774:
                    /* try { // try from 00a8d77c to 00a8d77f has its CatchHandler @ 00a8dd4c */
              plVar16 = (long *)(**(code **)(*plVar16 + 0x30))();
            }
          }
          else {
                    /* try { // try from 00a8d75c to 00a8d763 has its CatchHandler @ 00a8dd18 */
            FUN_00a988ac(&local_1a8);
            *(undefined4 *)((long)param_1 + 0x14) = 2;
            plVar16 = (long *)param_1[0xa2];
            if (plVar16 != (long *)0x0) goto LAB_00a8d774;
          }
          dVar30 = 0.0;
          local_94[0] = local_94[0] | (byte)plVar16 & 1;
          if (dVar14 == 0.0) {
            iVar23 = *(int *)(param_1 + 2);
            if (*(int *)((long)param_1 + 0x4cc) <= iVar23) goto LAB_00a8d7f0;
LAB_00a8d7ac:
            if (*(int *)(param_1 + 0x9a) <= iVar23) {
              if ((double)*(float *)((long)param_1 + 0x4c4) <= ABS(dVar30)) {
                if ((double)(*(float *)(param_1 + 0x99) * *(float *)(param_1 + 0x99)) <= local_140)
                {
                  if (*(float *)((long)param_1 + 0x494) < *(float *)((long)param_1 + 0x48c)) {
                    *(undefined4 *)((long)param_1 + 0x14) = 5;
                  }
                }
                else {
                  *(undefined4 *)((long)param_1 + 0x14) = 4;
                }
                goto LAB_00a8d7f8;
              }
              uVar13 = 3;
              goto LAB_00a8d7f4;
            }
          }
          else {
            dVar30 = 1.0 - local_1b0 / dVar14;
            iVar23 = *(int *)(param_1 + 2);
            if (iVar23 < *(int *)((long)param_1 + 0x4cc)) goto LAB_00a8d7ac;
LAB_00a8d7f0:
            uVar13 = 1;
LAB_00a8d7f4:
            *(undefined4 *)((long)param_1 + 0x14) = uVar13;
          }
LAB_00a8d7f8:
          plVar16 = (long *)param_1[0xa8];
          if (plVar16 == (long *)0x0) {
LAB_00a8d828:
            iVar23 = *(int *)((long)param_1 + 0x14);
            if (iVar23 == 0) goto LAB_00a8cd90;
          }
          else if (*(int *)((long)param_1 + 0x14) == 0) {
                    /* try { // try from 00a8d810 to 00a8d873 has its CatchHandler @ 00a8dd60 */
            uVar21 = (**(code **)(*plVar16 + 0x30))(plVar16,param_1);
            if ((uVar21 & 1) == 0) goto LAB_00a8d828;
            *(undefined4 *)((long)param_1 + 0x14) = 8;
          }
          if ((local_94[0] != 0) && (*(float *)((long)param_1 + 0x484) != 0.0)) {
            fVar41 = 1.0 / (*(float *)((long)param_1 + 0x484) + 1.0);
            (**(code **)(*(long *)param_1[0x46] + 0x30))(fVar41);
            (**(code **)(*(long *)param_1[0x49] + 0x30))(fVar41);
            *(undefined4 *)((long)param_1 + 0x484) = 0;
          }
          if (local_98[0] != '\0') {
            pdVar25 = (double *)param_1[0x3b];
            while (pdVar25 != pdVar2) {
              ((undefined8 *)pdVar25[4])[1] = *(undefined8 *)pdVar25[4];
              pdVar28 = (double *)pdVar25[1];
              if ((double *)pdVar25[1] == (double *)0x0) {
                pdVar28 = pdVar25 + 2;
                bVar12 = *(double **)*pdVar28 != pdVar25;
                pdVar25 = (double *)*pdVar28;
                if (bVar12) {
                  do {
                    dVar14 = *pdVar28;
                    pdVar28 = (double *)((long)dVar14 + 0x10);
                    pdVar25 = (double *)*pdVar28;
                  } while (*pdVar25 != dVar14);
                }
              }
              else {
                do {
                  pdVar25 = pdVar28;
                  pdVar28 = (double *)*pdVar25;
                } while ((double *)*pdVar25 != (double *)0x0);
              }
            }
            dVar30 = param_1[0x38];
            for (dVar14 = param_1[0x37]; dVar14 != dVar30; dVar14 = (double)((long)dVar14 + 0xa0)) {
                    /* try { // try from 00a8d8fc to 00a8d917 has its CatchHandler @ 00a8ddb8 */
              FUN_00a98d44(dVar14);
              if (*(long *)((long)dVar14 + 8) != 0) {
                FUN_009c257c(SUB84((double)*(float *)((long)dVar14 + 0x10),0));
              }
            }
          }
          iVar23 = 3;
        }
        else {
          if (lVar18 == 0) {
            fVar41 = 0.0;
          }
          else if (uVar38 < 7) {
            fVar41 = *pfVar19 * *pfVar19;
            pfVar26 = pfVar19 + 1;
            lVar20 = uVar5 - 1;
            if (0x100000000 < lVar18) {
              do {
                lVar20 = lVar20 + -1;
                fVar41 = *pfVar26 + *pfVar26 * fVar41;
                pfVar26 = pfVar26 + 1;
              } while (lVar20 != 0);
            }
          }
          else {
            fVar45 = (float)*(undefined8 *)(pfVar19 + 2);
            fVar46 = (float)((ulong)*(undefined8 *)(pfVar19 + 2) >> 0x20);
            fVar41 = (float)*(undefined8 *)pfVar19;
            fVar43 = (float)((ulong)*(undefined8 *)pfVar19 >> 0x20);
            fVar41 = fVar41 * fVar41;
            fVar43 = fVar43 * fVar43;
            fVar45 = fVar45 * fVar45;
            fVar46 = fVar46 * fVar46;
            if (0x700000000 < lVar18) {
              fVar47 = pfVar19[4] * pfVar19[4];
              fVar49 = pfVar19[5] * pfVar19[5];
              fVar50 = pfVar19[6] * pfVar19[6];
              fVar51 = pfVar19[7] * pfVar19[7];
              if (0xf00000000 < lVar18) {
                lVar20 = 8;
                pfVar26 = pfVar19 + 0xc;
                do {
                  pfVar1 = pfVar26 + -4;
                  pfVar6 = pfVar26 + -2;
                  pfVar7 = pfVar26 + 2;
                  uVar15 = *(undefined8 *)pfVar26;
                  lVar20 = lVar20 + 8;
                  pfVar26 = pfVar26 + 8;
                  fVar52 = (float)*(undefined8 *)pfVar1;
                  fVar54 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                  fVar55 = (float)*(undefined8 *)pfVar6;
                  fVar56 = (float)((ulong)*(undefined8 *)pfVar6 >> 0x20);
                  fVar41 = fVar41 + fVar52 * fVar52;
                  fVar43 = fVar43 + fVar54 * fVar54;
                  fVar45 = fVar45 + fVar55 * fVar55;
                  fVar46 = fVar46 + fVar56 * fVar56;
                  fVar52 = (float)uVar15;
                  fVar54 = (float)((ulong)uVar15 >> 0x20);
                  fVar55 = (float)*(undefined8 *)pfVar7;
                  fVar56 = (float)((ulong)*(undefined8 *)pfVar7 >> 0x20);
                  fVar47 = fVar47 + fVar52 * fVar52;
                  fVar49 = fVar49 + fVar54 * fVar54;
                  fVar50 = fVar50 + fVar55 * fVar55;
                  fVar51 = fVar51 + fVar56 * fVar56;
                } while (lVar20 < (long)uVar37);
              }
              fVar41 = fVar47 + fVar41;
              fVar43 = fVar49 + fVar43;
              fVar45 = fVar50 + fVar45;
              fVar46 = fVar51 + fVar46;
              if ((long)uVar37 < (long)uVar35) {
                fVar41 = fVar41 + *pfVar3 * *pfVar3;
                fVar43 = fVar43 + pfVar3[1] * pfVar3[1];
                fVar45 = fVar45 + pfVar3[2] * pfVar3[2];
                fVar46 = fVar46 + pfVar3[3] * pfVar3[3];
              }
            }
            auVar8._4_4_ = fVar43;
            auVar8._0_4_ = fVar41;
            auVar8._8_4_ = fVar45;
            auVar8._12_4_ = fVar46;
            auVar9._4_4_ = fVar43;
            auVar9._0_4_ = fVar41;
            auVar9._8_4_ = fVar45;
            auVar9._12_4_ = fVar46;
            auVar48 = NEON_ext(auVar8,auVar9,8,1);
            fVar41 = fVar41 + fVar43 + auVar48._0_4_ + auVar48._4_4_;
            pfVar26 = pfVar19 + (uVar31 & 0x3ffffffffffffffc);
            lVar20 = lVar29;
            if ((long)uVar35 < (long)uVar5) {
              do {
                lVar20 = lVar20 + -1;
                fVar41 = *pfVar26 + *pfVar26 * fVar41;
                pfVar26 = pfVar26 + 1;
              } while (lVar20 != 0);
            }
          }
          local_140 = (double)fVar41;
          param_1[0x93] = (double)pfVar19;
          *(undefined4 *)(param_1 + 0x94) = uVar13;
                    /* try { // try from 00a8d3e8 to 00a8d3f3 has its CatchHandler @ 00a8dd48 */
          local_c8 = pfVar19;
          local_c0 = uVar5;
          FUN_00a98640(param_1 + 0xb,&local_c8);
          pdVar25 = (double *)param_1[0x3b];
          while (pdVar25 != pdVar2) {
            ((undefined8 *)pdVar25[4])[1] = *(undefined8 *)pdVar25[4];
            pdVar28 = (double *)pdVar25[1];
            if ((double *)pdVar25[1] == (double *)0x0) {
              pdVar28 = pdVar25 + 2;
              bVar12 = *(double **)*pdVar28 != pdVar25;
              pdVar25 = (double *)*pdVar28;
              if (bVar12) {
                do {
                  dVar30 = *pdVar28;
                  pdVar28 = (double *)((long)dVar30 + 0x10);
                  pdVar25 = (double *)*pdVar28;
                } while (*pdVar25 != dVar30);
              }
            }
            else {
              do {
                pdVar25 = pdVar28;
                pdVar28 = (double *)*pdVar25;
              } while ((double *)*pdVar25 != (double *)0x0);
            }
          }
                    /* try { // try from 00a8d45c to 00a8d47f has its CatchHandler @ 00a8dd78 */
          fVar41 = (float)FUN_00a9c3cc(param_1 + 0x36);
          plVar16 = (long *)param_1[0x96];
          if (plVar16 != (long *)0x0) {
            fVar43 = (float)(**(code **)(*plVar16 + 0x10))(plVar16,0);
            fVar41 = fVar41 + fVar43;
          }
          dVar30 = (double)(fVar41 + 0.0);
          dVar53 = ABS(dVar30);
          *param_1 = dVar30;
          if ((dVar53 < INFINITY) || (dVar53 != INFINITY && dVar53 >= INFINITY)) {
            dVar53 = 0.0;
            local_98[0] = '\0';
            if (0.0 < local_158) {
              dVar53 = 1.0 - dVar30 / local_158;
            }
            pdVar25 = param_1;
            if (INFINITY <= fVar41 + 0.0) {
              pdVar25 = &local_1b0;
            }
            local_1b0 = *pdVar25;
            if (param_1[0xaa] != 0.0) {
                    /* try { // try from 00a8d4ec to 00a8d4fb has its CatchHandler @ 00a8dd04 */
              plVar16 = (long *)FUN_01910e40(param_1[0xaa]," old error = ",0xd);
              *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 00a8d514 to 00a8d527 has its CatchHandler @ 00a8dd44 */
              uVar15 = FUN_018f9628(SUB84(local_158,0));
              plVar16 = (long *)FUN_01910e40(uVar15," new error = ",0xd);
              *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 00a8d540 to 00a8d553 has its CatchHandler @ 00a8dd40 */
              uVar15 = FUN_018f9628(SUB84(*param_1,0));
              plVar16 = (long *)FUN_01910e40(uVar15," (",2);
              *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x10) = 3;
              *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x18) = 9;
                    /* try { // try from 00a8d58c to 00a8d5af has its CatchHandler @ 00a8dd6c */
              uVar15 = FUN_018f9628(SUB84(dVar53 * -100.0,0));
              uVar15 = FUN_01910e40(uVar15,"%)",2);
              FUN_01910e40(uVar15," mem = ",7);
              dVar30 = param_1[10];
              if (*(long *)((long)dVar30 + 0x10) == 0) {
                uVar21 = 0;
              }
              else {
                uVar21 = (*(long *)((long)dVar30 + 0x30) - *(long *)((long)dVar30 + 0x18)) +
                         *(long *)((long)dVar30 + 0x20);
              }
                    /* try { // try from 00a8d668 to 00a8d67b has its CatchHandler @ 00a8dd6c */
              uVar15 = FUN_018f9628(SUB84((double)uVar21 * 0.0009765625 * 0.0009765625,0));
              plVar16 = (long *)FUN_01910e40(uVar15,&DAT_003b264d,3);
              *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x10) = 6;
                    /* try { // try from 00a8d690 to 00a8d693 has its CatchHandler @ 00a8dd00 */
              FUN_018f7564();
              dVar30 = *param_1;
            }
            uVar15 = NEON_fminnm(dVar30,0x7ff0000000000000);
            uVar42 = (undefined4)uVar15;
            uVar44 = (undefined4)((ulong)uVar15 >> 0x20);
            pbVar27 = (byte *)param_1[0x9c];
            goto joined_r0x00a8d324;
          }
          *(undefined4 *)((long)param_1 + 0x14) = 7;
          if (param_1[0xaa] != 0.0) {
                    /* try { // try from 00a8d5e0 to 00a8d607 has its CatchHandler @ 00a8dd78 */
            plVar16 = (long *)FUN_01910e40(param_1[0xaa],"Cost must not hit NaN values.",0x1d);
            FUN_018f668c(&local_c8,(long)plVar16 + *(long *)(*plVar16 + -0x18));
                    /* try { // try from 00a8d608 to 00a8d627 has its CatchHandler @ 00a8dd08 */
            plVar17 = (long *)FUN_0190cdc8(&local_c8,PTR_DAT_01997f70);
            uVar13 = (**(code **)(*plVar17 + 0x38))(plVar17,10);
            FUN_0190cce0(&local_c8);
                    /* try { // try from 00a8d634 to 00a8d647 has its CatchHandler @ 00a8dd78 */
            FUN_018f9c4c(plVar16,uVar13);
            FUN_018f7564(plVar16);
          }
          iVar23 = 1;
        }
LAB_00a8cd90:
      } while (iVar23 == 0);
      if ((iVar23 == 3) && (plVar16 = (long *)param_1[0xaa], plVar16 != (long *)0x0)) {
LAB_00a8d988:
                    /* try { // try from 00a8d994 to 00a8d99b has its CatchHandler @ 00a8dcfc */
        FUN_018f668c(&local_1a8,(long)plVar16 + *(long *)(*plVar16 + -0x18));
                    /* try { // try from 00a8d99c to 00a8d9bb has its CatchHandler @ 00a8dc70 */
        plVar17 = (long *)FUN_0190cdc8(&local_1a8,PTR_DAT_01997f70);
        uVar13 = (**(code **)(*plVar17 + 0x38))(plVar17,10);
        FUN_0190cce0(&local_1a8);
                    /* try { // try from 00a8d9c8 to 00a8da3f has its CatchHandler @ 00a8dcfc */
        FUN_018f9c4c(plVar16,uVar13);
        FUN_018f7564(plVar16);
        uVar15 = FUN_01910e40(plVar16,"Stop: ",6);
        if (*(uint *)((long)param_1 + 0x14) < 9) {
          __s = *(char **)(&UNK_0193bfd0 + (long)(int)*(uint *)((long)param_1 + 0x14) * 8);
        }
        else {
          __s = "UNKNOWN";
        }
        sVar22 = strlen(__s);
        uVar15 = FUN_01910e40(uVar15,__s,sVar22);
        plVar16 = (long *)FUN_01910e40(uVar15,"\tUsed Memory: ",0xe);
        *(undefined8 *)((long)plVar16 + *(long *)(*plVar16 + -0x18) + 0x10) = 3;
        dVar14 = param_1[10];
        if (*(long *)((long)dVar14 + 0x10) == 0) {
          uVar38 = 0;
        }
        else {
          uVar38 = (*(long *)((long)dVar14 + 0x30) - *(long *)((long)dVar14 + 0x18)) +
                   *(long *)((long)dVar14 + 0x20);
        }
                    /* try { // try from 00a8da8c to 00a8db6b has its CatchHandler @ 00a8dd3c */
        uVar15 = FUN_018f9628(SUB84((double)uVar38 * 0.0009765625 * 0.0009765625,0));
        FUN_01910e40(uVar15," MB; Allocated ",0xf);
        if (*(long **)((long)param_1[10] + 0x10) == (long *)0x0) {
          uVar38 = 0;
        }
        else {
          uVar38 = 0;
          plVar16 = *(long **)((long)param_1[10] + 0x10);
          do {
            plVar17 = (long *)*plVar16;
            uVar38 = plVar16[1] + uVar38;
            plVar16 = plVar17;
          } while (plVar17 != (long *)0x0);
        }
        uVar15 = FUN_018f9628(SUB84((double)uVar38 * 0.0009765625 * 0.0009765625,0));
        uVar15 = FUN_01910e40(uVar15," MB in ",7);
        plVar16 = *(long **)((long)param_1[10] + 0x10);
        if (plVar16 == (long *)0x0) {
          iVar23 = 0;
        }
        else {
          iVar23 = 0;
          do {
            plVar16 = (long *)*plVar16;
            iVar23 = iVar23 + 1;
          } while (plVar16 != (long *)0x0);
        }
        uVar15 = FUN_018f8e88(uVar15,iVar23);
        FUN_01910e40(uVar15," blocks (min size: ",0x13);
        dVar14 = (double)NEON_ucvtf(*(undefined8 *)((long)param_1[10] + 8));
        uVar15 = FUN_018f9628(SUB84(dVar14 * 0.0009765625 * 0.0009765625,0));
        plVar16 = (long *)FUN_01910e40(uVar15,&DAT_003cc9c9,4);
        FUN_018f668c(&local_1a8,(long)plVar16 + *(long *)(*plVar16 + -0x18));
                    /* try { // try from 00a8db6c to 00a8db8b has its CatchHandler @ 00a8dc6c */
        plVar17 = (long *)FUN_0190cdc8(&local_1a8,PTR_DAT_01997f70);
        uVar13 = (**(code **)(*plVar17 + 0x38))(plVar17,10);
        FUN_0190cce0(&local_1a8);
                    /* try { // try from 00a8db98 to 00a8dbab has its CatchHandler @ 00a8dd3c */
        FUN_018f9c4c(plVar16,uVar13);
        FUN_018f7564(plVar16);
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x14) = 7;
      if (param_1[0xaa] != 0.0) {
                    /* try { // try from 00a8ca90 to 00a8cab7 has its CatchHandler @ 00a8dcf4 */
        plVar16 = (long *)FUN_01910e40(param_1[0xaa],"Cost must not hit NaN values.",0x1d);
        FUN_018f668c(&local_1a8,(long)plVar16 + *(long *)(*plVar16 + -0x18));
                    /* try { // try from 00a8cab8 to 00a8cad7 has its CatchHandler @ 00a8dc64 */
        plVar17 = (long *)FUN_0190cdc8(&local_1a8,PTR_DAT_01997f70);
        uVar13 = (**(code **)(*plVar17 + 0x38))(plVar17,10);
        FUN_0190cce0(&local_1a8);
                    /* try { // try from 00a8cae4 to 00a8cb17 has its CatchHandler @ 00a8dcf4 */
        FUN_018f9c4c(plVar16,uVar13);
        FUN_018f7564(plVar16);
      }
    }
  }
LAB_00a8dbac:
  if ((local_120 == '\0') && (local_130 != 0.0)) {
    lVar18 = FUN_018f5418();
                    /* try { // try from 00a8dbe4 to 00a8dbeb has its CatchHandler @ 00a8dc88 */
    FUN_009c5bf8(SUB84(((double)lVar18 / 1000000000.0 - local_118) / local_128,0),&local_138);
  }
  if ((local_e8 == '\0') && (local_f8 != 0.0)) {
    lVar18 = FUN_018f5418();
                    /* try { // try from 00a8dc24 to 00a8dc2b has its CatchHandler @ 00a8dc84 */
    FUN_009c5bf8(SUB84(((double)lVar18 / 1000000000.0 - local_e0) / local_f0,0),&local_100);
  }
LAB_00a8dc2c:
  *pdVar39 = 0.0;
  return;
}


// ==== 00a8de54  FUN_00a8de54  size=600

void FUN_00a8de54(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0x540);
  if ((long *)(param_1 + 0x520) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_00a8de88:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_00a8de88;
  }
  plVar1 = *(long **)(param_1 + 0x510);
  if ((long *)(param_1 + 0x4f0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00a8deb8;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00a8deb8:
  pvVar4 = *(void **)(param_1 + 0x4b8);
  *(undefined8 *)(param_1 + 0x4b8) = 0;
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
  *(undefined8 *)(param_1 + 0x450) = 0;
  if (*(long *)(param_1 + 0x430) != 0) {
    *(long *)(param_1 + 0x438) = *(long *)(param_1 + 0x430);
  }
  if (*(long *)(param_1 + 0x410) != 0) {
    *(long *)(param_1 + 0x418) = *(long *)(param_1 + 0x410);
  }
  if (*(void **)(param_1 + 0x3f8) != (void *)0x0) {
    free(*(void **)(param_1 + 0x3f8));
  }
  if (*(long *)(param_1 + 0x3d8) != 0) {
    *(long *)(param_1 + 0x3e0) = *(long *)(param_1 + 0x3d8);
  }
  pvVar4 = *(void **)(param_1 + 0x3c0);
  if (pvVar4 != (void *)0x0) {
    *(void **)(param_1 + 0x3c8) = pvVar4;
    free(pvVar4);
  }
  plVar1 = *(long **)(param_1 + 0x3a0);
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x388);
  *(undefined8 *)(param_1 + 0x388) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x370);
  *(undefined8 *)(param_1 + 0x370) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 0x330) != 0) {
    *(long *)(param_1 + 0x338) = *(long *)(param_1 + 0x330);
  }
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  if (*(long *)(param_1 + 0x2c8) != 0) {
    *(long *)(param_1 + 0x2d0) = *(long *)(param_1 + 0x2c8);
  }
  *(undefined8 *)(param_1 + 0x280) = 0;
  if (*(long *)(param_1 + 0x260) != 0) {
    *(long *)(param_1 + 0x268) = *(long *)(param_1 + 0x260);
  }
  plVar1 = *(long **)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x248) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x240);
  *(undefined8 *)(param_1 + 0x240) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x238) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x230);
  *(undefined8 *)(param_1 + 0x230) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 0x208) != 0) {
    *(long *)(param_1 + 0x210) = *(long *)(param_1 + 0x208);
  }
  FUN_009b23a8(param_1 + 0x1d8,*(undefined8 *)(param_1 + 0x1e0));
  if (*(long *)(param_1 + 0x1b8) != 0) {
    *(long *)(param_1 + 0x1c0) = *(long *)(param_1 + 0x1b8);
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


// ==== 00a8e0ac  FUN_00a8e0ac  size=3916

void FUN_00a8e0ac(undefined8 param_1,ulong param_2,float *param_3,long *param_4,ulong param_5,
                 long param_6,ulong param_7,long param_8,byte *param_9,byte *param_10,uint param_11,
                 long *param_12)

{
  float *pfVar1;
  undefined *puVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  uint *puVar7;
  long lVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  tm **pptVar18;
  float fVar19;
  float fVar20;
  tm **local_250;
  undefined *local_248;
  void *local_240;
  tm *local_230;
  char *pcStack_228;
  time_t local_220;
  long local_218;
  ulong local_210;
  ulong local_208;
  void *local_200;
  undefined8 uStack_1f8;
  ulong local_1f0;
  undefined8 uStack_1e8;
  ulong local_1e0;
  undefined8 uStack_1d8;
  tm **local_1d0;
  undefined *puStack_1c8;
  long local_1c0;
  undefined1 auStack_1b8 [24];
  uint auStack_1a0 [24];
  long local_140;
  undefined1 auStack_110 [152];
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  local_218 = FUN_018f5390();
  puVar2 = PTR_PTR_0199bfe8;
  pptVar18 = (tm **)(double)((local_218 - *param_12) / 1000);
  if (2 < (*(uint *)(PTR_PTR_0199bfe8 + 0x10) & 0xf)) {
    FUN_006e05c4(pptVar18,PTR_PTR_0199bfe8,3,"Alignment time: {}",0x12);
  }
  if ((PTR_DAT_0199bff8[0x10] & 1) != 0) {
    FUN_006bd044(&local_1c0,param_1);
    if (1 < (uint)local_1c0) {
      FUN_008f6c8c(param_1);
    }
    FUN_008f5b40(&local_1c0,param_1,4);
    if (local_140 == 0) {
      if ((*(uint *)(puVar2 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00a8ef64 to 00a8ef83 has its CatchHandler @ 00a8eff8 */
        FUN_00901510(PTR_PTR_0199bfe8,1,"Could not open: {}",0x12,param_1);
      }
    }
    else {
      if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
                    /* try { // try from 00a8e1c8 to 00a8e1e7 has its CatchHandler @ 00a8effc */
        FUN_00731000(PTR_PTR_0199bfe8,3,"Logging attempt {} results to {}",0x20,(long)(int)param_11,
                     param_1);
      }
                    /* try { // try from 00a8e1e8 to 00a8e207 has its CatchHandler @ 00a8f0b0 */
      FUN_018808a0(&local_210,&DAT_0040c197,3,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e224 to 00a8e22b has its CatchHandler @ 00a8f0ac */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      local_220 = FUN_018f53f4(&local_218);
                    /* try { // try from 00a8e248 to 00a8e28b has its CatchHandler @ 00a8f0b8 */
      local_230 = localtime(&local_220);
      local_250 = &local_230;
      pcStack_228 = "%Y-%m-%d %X";
      local_248 = PTR_FUN_0199c000;
      FUN_018808a0(&local_210,"\"alignment_timestamp\": \"{}\",\n",0x1d,0xf,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e2a8 to 00a8e2af has its CatchHandler @ 00a8f0a8 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      local_248 = (undefined *)0x0;
                    /* try { // try from 00a8e2c8 to 00a8e2e7 has its CatchHandler @ 00a8f0a4 */
      local_250 = pptVar18;
      FUN_018808a0(&local_210,"\"alignment_run_time_ms\": \"{}\",\n",0x1f,10,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e304 to 00a8e30b has its CatchHandler @ 00a8f0a0 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      local_250 = (tm **)(param_2 & 1);
      local_248 = (undefined *)0x0;
                    /* try { // try from 00a8e324 to 00a8e343 has its CatchHandler @ 00a8f09c */
      FUN_018808a0(&local_210,"\"alignment_result\": \"{}\",\n",0x1a,7,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e360 to 00a8e367 has its CatchHandler @ 00a8f098 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      local_250 = (tm **)(ulong)param_11;
      local_248 = (undefined *)0x0;
                    /* try { // try from 00a8e380 to 00a8e39f has its CatchHandler @ 00a8f094 */
      FUN_018808a0(&local_210,"\"number_of_attemped_alignments\": \"{}\",\n",0x27,1,&local_250);
      uVar9 = (ulong)((byte)local_210 >> 1);
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e3bc to 00a8e3c3 has its CatchHandler @ 00a8f090 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if (((byte)local_210 & 1) != 0) {
        free(local_200);
      }
      local_210 = (ulong)*param_10;
      local_200 = (void *)(ulong)*(uint *)(param_10 + 4);
      local_1f0 = (ulong)*(uint *)(param_10 + 8);
      local_208 = 0;
      uStack_1f8 = 0;
      uStack_1e8 = 0;
                    /* try { // try from 00a8e3ec to 00a8e40b has its CatchHandler @ 00a8f08c */
      FUN_018808a0(&local_250,
                   "\"ransac_results\": {{\"success\": \"{}\", \"iterations\": \"{}\", \"inliers\": \"{}\"}},\n"
                   ,0x4c,0x117,&local_210);
      puVar2 = (undefined *)((ulong)local_250 >> 1 & 0x7f);
      pvVar4 = (void *)((ulong)&local_250 | 1);
      if (((ulong)local_250 & 1) != 0) {
        puVar2 = local_248;
        pvVar4 = local_240;
      }
                    /* try { // try from 00a8e428 to 00a8e42f has its CatchHandler @ 00a8f088 */
      FUN_01910e40(&local_1c0,pvVar4,puVar2);
      if (((ulong)local_250 & 1) != 0) {
        free(local_240);
      }
      local_230 = (tm *)(param_9 + 0xc);
      local_210 = (ulong)*param_9;
      local_200 = (void *)(ulong)*(uint *)(param_9 + 4);
      local_1e0 = (ulong)*(uint *)(param_9 + 8);
      uStack_1e8 = 0;
      local_208 = 0;
      local_1d0 = &local_230;
      uStack_1f8 = 0;
      uStack_1d8 = 0;
      puStack_1c8 = PTR_FUN_0199c008;
                    /* try { // try from 00a8e474 to 00a8e497 has its CatchHandler @ 00a8f084 */
      local_1f0 = param_7;
      FUN_018808a0(&local_250,
                   "\"validation_results\": {{\"success\": \"{}\", \"unique_inliers\": \"{}\", \"guided_inliers\": \"{}\", \"inlier_ratio\": \"{}\", \"inlier_variance\": \"{}\"}},\n"
                   ,0x8a,0xf9417,&local_210);
      puVar2 = (undefined *)((ulong)local_250 >> 1 & 0x7f);
      pvVar4 = (void *)((ulong)&local_250 | 1);
      if (((ulong)local_250 & 1) != 0) {
        puVar2 = local_248;
        pvVar4 = local_240;
      }
                    /* try { // try from 00a8e4b4 to 00a8e4bb has its CatchHandler @ 00a8f080 */
      FUN_01910e40(&local_1c0,pvVar4,puVar2);
      if (((ulong)local_250 & 1) != 0) {
        free(local_240);
      }
      local_250 = (tm **)(ulong)*(ushort *)(param_4 + 0x26);
      local_248 = (undefined *)0x0;
                    /* try { // try from 00a8e4d4 to 00a8e4f3 has its CatchHandler @ 00a8f07c */
      FUN_018808a0(&local_210,"\"descriptor_type\": \"{}\",\n",0x19,2,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e510 to 00a8e517 has its CatchHandler @ 00a8f078 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      local_200 = (void *)(param_4[0x18] - param_4[0x17] >> 5);
      local_210 = (param_4[4] - param_4[3] >> 2) * -0x5555555555555555;
      local_208 = 0;
      uStack_1f8 = 0;
                    /* try { // try from 00a8e554 to 00a8e573 has its CatchHandler @ 00a8f074 */
      FUN_018808a0(&local_250,
                   "\"local_map_statistics\": {{\"points\": \"{}\", \"descriptors\": \"{}\"}},\n",
                   0x41,0x44,&local_210);
      puVar2 = (undefined *)((ulong)local_250 >> 1 & 0x7f);
      pvVar4 = (void *)((ulong)&local_250 | 1);
      if (((ulong)local_250 & 1) != 0) {
        puVar2 = local_248;
        pvVar4 = local_240;
      }
                    /* try { // try from 00a8e590 to 00a8e597 has its CatchHandler @ 00a8f070 */
      FUN_01910e40(&local_1c0,pvVar4,puVar2);
      if (((ulong)local_250 & 1) != 0) {
        free(local_240);
      }
      local_200 = (void *)(param_4[0x15] - param_4[0x14] >> 5);
      local_210 = (param_4[1] - *param_4 >> 2) * -0x5555555555555555;
      local_208 = 0;
      uStack_1f8 = 0;
                    /* try { // try from 00a8e5d4 to 00a8e5f3 has its CatchHandler @ 00a8f06c */
      FUN_018808a0(&local_250,
                   "\"incoming_map_statistics\": {{\"points\": \"{}\", \"descriptors\": \"{}\"}},\n"
                   ,0x44,0x44,&local_210);
      puVar2 = (undefined *)((ulong)local_250 >> 1 & 0x7f);
      pvVar4 = (void *)((ulong)&local_250 | 1);
      if (((ulong)local_250 & 1) != 0) {
        puVar2 = local_248;
        pvVar4 = local_240;
      }
                    /* try { // try from 00a8e610 to 00a8e617 has its CatchHandler @ 00a8f068 */
      FUN_01910e40(&local_1c0,pvVar4,puVar2);
      if (((ulong)local_250 & 1) != 0) {
        free(local_240);
      }
                    /* try { // try from 00a8e628 to 00a8e647 has its CatchHandler @ 00a8f064 */
      FUN_018808a0(&local_210,"\"local_map_points\":",0x13,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e664 to 00a8e66b has its CatchHandler @ 00a8f060 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8e67c to 00a8e69b has its CatchHandler @ 00a8f05c */
      FUN_018808a0(&local_210,"{{\"x_y_z\":[",0xb,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e6bc to 00a8e6c3 has its CatchHandler @ 00a8f058 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      lVar5 = param_4[3];
      if (param_4[4] != lVar5) {
        lVar8 = 0;
        uVar9 = 0;
        do {
          pfVar1 = (float *)(lVar5 + lVar8);
          fVar11 = param_3[1];
          fVar10 = param_3[2];
          fVar12 = *param_3;
          fVar13 = pfVar1[1];
          fVar14 = pfVar1[2];
          fVar15 = *pfVar1;
          fVar16 = param_3[3];
          fVar19 = fVar10 * fVar15 - fVar14 * fVar12;
          fVar20 = fVar13 * fVar12 - fVar11 * fVar15;
          fVar17 = fVar11 * fVar14 - fVar10 * fVar13;
          fVar19 = fVar19 + fVar19;
          fVar20 = fVar20 + fVar20;
          fVar17 = fVar17 + fVar17;
          local_210 = (ulong)(uint)(param_3[4] +
                                   fVar16 + fVar17 * fVar15 + (fVar11 * fVar20 - fVar10 * fVar19));
          local_200 = (void *)(ulong)(uint)(param_3[5] +
                                           fVar16 + fVar19 * fVar13 +
                                           (fVar10 * fVar17 - fVar12 * fVar20));
          local_1f0 = (ulong)(uint)(param_3[6] +
                                   (fVar12 * fVar19 - fVar11 * fVar17) + fVar16 + fVar20 * fVar14);
          local_208 = 0;
          uStack_1f8 = 0;
          uStack_1e8 = 0;
                    /* try { // try from 00a8e7d0 to 00a8e7e7 has its CatchHandler @ 00a8f120 */
          FUN_018808a0(&local_250,"[{:.3f},{:.3f},{:.3f}]",0x16,0x999,&local_210);
          puVar2 = (undefined *)((ulong)local_250 >> 1 & 0x7f);
          pvVar4 = (void *)((ulong)&local_250 | 1);
          if (((ulong)local_250 & 1) != 0) {
            puVar2 = local_248;
            pvVar4 = local_240;
          }
                    /* try { // try from 00a8e800 to 00a8e807 has its CatchHandler @ 00a8f108 */
          FUN_01910e40(&local_1c0,pvVar4,puVar2);
          if (((ulong)local_250 & 1) != 0) {
            free(local_240);
          }
          lVar5 = param_4[3];
          uVar6 = (param_4[4] - lVar5 >> 2) * -0x5555555555555555;
          if (uVar9 < uVar6 - 1) {
                    /* try { // try from 00a8e834 to 00a8e84b has its CatchHandler @ 00a8f0d4 */
            FUN_018808a0(&local_210,",",1,0,&local_250);
            uVar6 = local_210 >> 1 & 0x7f;
            pvVar4 = (void *)((ulong)&local_210 | 1);
            if ((local_210 & 1) != 0) {
              uVar6 = local_208;
              pvVar4 = local_200;
            }
                    /* try { // try from 00a8e864 to 00a8e86b has its CatchHandler @ 00a8f0d8 */
            FUN_01910e40(&local_1c0,pvVar4,uVar6);
            if ((local_210 & 1) != 0) {
              free(local_200);
            }
            lVar5 = param_4[3];
            uVar6 = (param_4[4] - lVar5 >> 2) * -0x5555555555555555;
          }
          uVar9 = uVar9 + 1;
          lVar8 = lVar8 + 0xc;
        } while (uVar9 < uVar6);
      }
                    /* try { // try from 00a8e880 to 00a8e89f has its CatchHandler @ 00a8f054 */
      FUN_018808a0(&local_210,"]}},\n",5,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e8bc to 00a8e8c3 has its CatchHandler @ 00a8f050 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8e8d8 to 00a8e8f7 has its CatchHandler @ 00a8f04c */
      FUN_018808a0(&local_210,"\"incoming_map_points\":",0x16,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e914 to 00a8e91b has its CatchHandler @ 00a8f048 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8e92c to 00a8e94b has its CatchHandler @ 00a8f044 */
      FUN_018808a0(&local_210,"{{\"x_y_z\":[",0xb,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8e968 to 00a8e96f has its CatchHandler @ 00a8f040 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      lVar5 = *param_4;
      if (param_4[1] != lVar5) {
        lVar8 = 0;
        uVar9 = 0;
        do {
          puVar7 = (uint *)(lVar5 + lVar8);
          local_210 = (ulong)*puVar7;
          local_200 = (void *)(ulong)puVar7[1];
          local_1f0 = (ulong)puVar7[2];
          local_208 = 0;
          uStack_1f8 = 0;
          uStack_1e8 = 0;
                    /* try { // try from 00a8e9f8 to 00a8ea0f has its CatchHandler @ 00a8f104 */
          FUN_018808a0(&local_250,"[{:.3f},{:.3f},{:.3f}]",0x16,0x999,&local_210);
          puVar2 = (undefined *)((ulong)local_250 >> 1 & 0x7f);
          pvVar4 = (void *)((ulong)&local_250 | 1);
          if (((ulong)local_250 & 1) != 0) {
            puVar2 = local_248;
            pvVar4 = local_240;
          }
                    /* try { // try from 00a8ea28 to 00a8ea2f has its CatchHandler @ 00a8f100 */
          FUN_01910e40(&local_1c0,pvVar4,puVar2);
          if (((ulong)local_250 & 1) != 0) {
            free(local_240);
          }
          lVar5 = *param_4;
          uVar6 = (param_4[1] - lVar5 >> 2) * -0x5555555555555555;
          if (uVar9 < uVar6 - 1) {
                    /* try { // try from 00a8ea5c to 00a8ea73 has its CatchHandler @ 00a8f0cc */
            FUN_018808a0(&local_210,",",1,0,&local_250);
            uVar6 = local_210 >> 1 & 0x7f;
            pvVar4 = (void *)((ulong)&local_210 | 1);
            if ((local_210 & 1) != 0) {
              uVar6 = local_208;
              pvVar4 = local_200;
            }
                    /* try { // try from 00a8ea8c to 00a8ea93 has its CatchHandler @ 00a8f0d0 */
            FUN_01910e40(&local_1c0,pvVar4,uVar6);
            if ((local_210 & 1) != 0) {
              free(local_200);
            }
            lVar5 = *param_4;
            uVar6 = (param_4[1] - lVar5 >> 2) * -0x5555555555555555;
          }
          uVar9 = uVar9 + 1;
          lVar8 = lVar8 + 0xc;
        } while (uVar9 < uVar6);
      }
                    /* try { // try from 00a8eaa8 to 00a8eac7 has its CatchHandler @ 00a8f03c */
      FUN_018808a0(&local_210,"]}},\n",5,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8eae4 to 00a8eaeb has its CatchHandler @ 00a8f038 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8eb00 to 00a8eb1f has its CatchHandler @ 00a8f034 */
      FUN_018808a0(&local_210,"\"guided_matches\":",0x11,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8eb3c to 00a8eb43 has its CatchHandler @ 00a8f030 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8eb54 to 00a8eb73 has its CatchHandler @ 00a8f02c */
      FUN_018808a0(&local_210,"{{\"local_incoming_hamming\":[",0x1c,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8eb90 to 00a8eb97 has its CatchHandler @ 00a8f028 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      if (param_7 != 0) {
        uVar9 = 0;
        puVar7 = (uint *)(param_8 + 8);
        do {
          local_200 = (void *)(ulong)puVar7[-2];
          local_210 = (ulong)puVar7[-1];
          local_1f0 = (ulong)*puVar7;
          local_208 = 0;
          uStack_1f8 = 0;
          uStack_1e8 = 0;
                    /* try { // try from 00a8ec00 to 00a8ec17 has its CatchHandler @ 00a8f0fc */
          FUN_018808a0(&local_250,"[{},{},{}]",10,0x111,&local_210);
          puVar2 = (undefined *)((ulong)local_250 >> 1 & 0x7f);
          pvVar4 = (void *)((ulong)&local_250 | 1);
          if (((ulong)local_250 & 1) != 0) {
            puVar2 = local_248;
            pvVar4 = local_240;
          }
                    /* try { // try from 00a8ec30 to 00a8ec37 has its CatchHandler @ 00a8f0f8 */
          FUN_01910e40(&local_1c0,pvVar4,puVar2);
          if (((ulong)local_250 & 1) != 0) {
            free(local_240);
          }
          if (uVar9 < param_7 - 1) {
                    /* try { // try from 00a8ec50 to 00a8ec67 has its CatchHandler @ 00a8f0c8 */
            FUN_018808a0(&local_210,",",1,0,&local_250);
            uVar6 = local_210 >> 1 & 0x7f;
            pvVar4 = (void *)((ulong)&local_210 | 1);
            if ((local_210 & 1) != 0) {
              uVar6 = local_208;
              pvVar4 = local_200;
            }
                    /* try { // try from 00a8ec80 to 00a8ec87 has its CatchHandler @ 00a8f0c4 */
            FUN_01910e40(&local_1c0,pvVar4,uVar6);
            if ((local_210 & 1) != 0) {
              free(local_200);
            }
          }
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 3;
        } while (param_7 != uVar9);
      }
                    /* try { // try from 00a8ec9c to 00a8ecbb has its CatchHandler @ 00a8f024 */
      FUN_018808a0(&local_210,"]}},\n",5,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8ecd8 to 00a8ecdf has its CatchHandler @ 00a8f020 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8ecf4 to 00a8ed13 has its CatchHandler @ 00a8f01c */
      FUN_018808a0(&local_210,"\"ransac_matches\":",0x11,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8ed30 to 00a8ed37 has its CatchHandler @ 00a8f018 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8ed48 to 00a8ed67 has its CatchHandler @ 00a8f014 */
      FUN_018808a0(&local_210,"{{\"local_incoming\":[",0x14,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8ed84 to 00a8ed8b has its CatchHandler @ 00a8f010 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
      if (param_5 != 0) {
        uVar9 = 0;
        puVar7 = (uint *)(param_6 + 4);
        do {
          local_200 = (void *)(ulong)puVar7[-1];
          local_210 = (ulong)*puVar7;
          local_208 = 0;
          uStack_1f8 = 0;
                    /* try { // try from 00a8edec to 00a8ee03 has its CatchHandler @ 00a8f0f4 */
          FUN_018808a0(&local_250,"[{},{}]",7,0x11,&local_210);
          puVar2 = (undefined *)((ulong)local_250 >> 1 & 0x7f);
          pvVar4 = (void *)((ulong)&local_250 | 1);
          if (((ulong)local_250 & 1) != 0) {
            puVar2 = local_248;
            pvVar4 = local_240;
          }
                    /* try { // try from 00a8ee1c to 00a8ee23 has its CatchHandler @ 00a8f0f0 */
          FUN_01910e40(&local_1c0,pvVar4,puVar2);
          if (((ulong)local_250 & 1) != 0) {
            free(local_240);
          }
          if (uVar9 < param_5 - 1) {
                    /* try { // try from 00a8ee3c to 00a8ee53 has its CatchHandler @ 00a8f0bc */
            FUN_018808a0(&local_210,",",1,0,&local_250);
            uVar6 = local_210 >> 1 & 0x7f;
            pvVar4 = (void *)((ulong)&local_210 | 1);
            if ((local_210 & 1) != 0) {
              uVar6 = local_208;
              pvVar4 = local_200;
            }
                    /* try { // try from 00a8ee6c to 00a8ee73 has its CatchHandler @ 00a8f0c0 */
            FUN_01910e40(&local_1c0,pvVar4,uVar6);
            if ((local_210 & 1) != 0) {
              free(local_200);
            }
          }
          uVar9 = uVar9 + 1;
          puVar7 = puVar7 + 3;
        } while (param_5 != uVar9);
      }
                    /* try { // try from 00a8ee88 to 00a8eea7 has its CatchHandler @ 00a8f00c */
      FUN_018808a0(&local_210,&DAT_0040b7cf,4,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8eec4 to 00a8eecb has its CatchHandler @ 00a8f008 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8eedc to 00a8eefb has its CatchHandler @ 00a8f004 */
      FUN_018808a0(&local_210,"}}",2,0,&local_250);
      uVar9 = local_210 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_210 | 1);
      if ((local_210 & 1) != 0) {
        uVar9 = local_208;
        pvVar4 = local_200;
      }
                    /* try { // try from 00a8ef18 to 00a8ef1f has its CatchHandler @ 00a8f000 */
      FUN_01910e40(&local_1c0,pvVar4,uVar9);
      if ((local_210 & 1) != 0) {
        free(local_200);
      }
                    /* try { // try from 00a8ef38 to 00a8ef5b has its CatchHandler @ 00a8f0b4 */
      lVar5 = FUN_018faa2c(auStack_1b8);
      if (lVar5 == 0) {
        FUN_018f6838(auStack_1b8 + *(long *)(local_1c0 + -0x18) + -8,
                     *(uint *)((long)auStack_1a0 + *(long *)(local_1c0 + -0x18)) | 4);
      }
    }
    puVar2 = PTR_PTR_01998ff8;
    local_1c0 = *(long *)PTR_PTR_01998ff8;
    *(undefined8 *)(auStack_1b8 + *(long *)(local_1c0 + -0x18) + -8) =
         *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
    FUN_018fa9bc(auStack_1b8);
    FUN_0068f824(&local_1c0,puVar2 + 8);
    thunk_FUN_018f67a0(auStack_110);
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a8f168  FUN_00a8f168  size=568

void FUN_00a8f168(float *param_1,long *param_2)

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
  float fVar11;
  float fVar12;
  float fVar13;
  
  pfVar2 = (float *)*param_2;
  pfVar1 = (float *)param_2[1];
  fVar6 = pfVar2[6];
  fVar3 = pfVar1[2];
  fVar8 = *pfVar2 + *pfVar1 * (pfVar2[3] + pfVar1[1] * fVar6 * fVar3);
  fVar12 = pfVar2[7];
  fVar9 = pfVar2[1] + *pfVar1 * (pfVar1[1] + pfVar2[4] * fVar3 * fVar12);
  fVar11 = pfVar2[8];
  fVar4 = pfVar2[2] + *pfVar1 * (pfVar2[5] + pfVar1[1] * fVar3 * fVar11);
  fVar13 = pfVar1[5];
  fVar5 = *pfVar2 + pfVar1[3] * (pfVar2[3] + pfVar1[4] * fVar6 * fVar13);
  fVar3 = pfVar2[1] + pfVar1[3] * (pfVar2[4] + pfVar1[4] * fVar12 * fVar13);
  fVar13 = pfVar2[2] + pfVar1[3] * (fVar11 + fVar13 * pfVar2[5] * pfVar1[4]);
  fVar10 = pfVar1[8];
  fVar7 = *pfVar2 + pfVar1[6] * (pfVar2[3] + pfVar1[7] * fVar6 * fVar10);
  fVar12 = pfVar2[1] + pfVar1[6] * (fVar12 + fVar10 * pfVar1[7] * pfVar2[4]);
  fVar6 = pfVar2[2] + pfVar1[6] * (fVar11 + fVar10 * pfVar2[5] * pfVar1[7]);
  pfVar2 = (float *)param_2[2];
  *param_1 = fVar8 + *pfVar2 * (fVar5 + pfVar2[3] * fVar7 * pfVar2[6]);
  param_1[1] = fVar8 + pfVar2[1] * (fVar5 + pfVar2[4] * fVar7 * pfVar2[7]);
  param_1[2] = fVar8 + pfVar2[2] * (fVar5 + pfVar2[5] * fVar7 * pfVar2[8]);
  param_1[3] = fVar9 + *pfVar2 * (fVar3 + pfVar2[3] * fVar12 * pfVar2[6]);
  param_1[4] = fVar9 + pfVar2[1] * (fVar3 + pfVar2[4] * fVar12 * pfVar2[7]);
  param_1[5] = fVar9 + pfVar2[2] * (fVar3 + pfVar2[5] * fVar12 * pfVar2[8]);
  param_1[6] = fVar4 + *pfVar2 * (fVar13 + pfVar2[3] * fVar6 * pfVar2[6]);
  param_1[7] = fVar4 + pfVar2[1] * (fVar13 + pfVar2[4] * fVar6 * pfVar2[7]);
  param_1[8] = fVar4 + pfVar2[2] * (fVar13 + pfVar2[5] * fVar6 * pfVar2[8]);
  return;
}


// ==== 00a8f3a0  FUN_00a8f3a0  size=2132

void FUN_00a8f3a0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int *piVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int *piVar17;
  undefined8 *puVar18;
  int iVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 local_70;
  undefined4 local_68;
  
LAB_00a8f3d4:
  puVar21 = (undefined8 *)((long)param_2 - 0xc);
  puVar22 = param_1;
LAB_00a8f3dc:
  while( true ) {
    param_1 = puVar22;
    uVar8 = (long)param_2 - (long)param_1;
    if ((ulong)(((long)uVar8 >> 2) * -0x5555555555555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x00a8fa20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00a8fa24 +
                (ulong)*(ushort *)(&DAT_0044c0f2 + ((long)uVar8 >> 2) * 0x5555555555555556) * 4))();
      return;
    }
    if ((long)uVar8 < 0x174) break;
    if (0x2ed4 < (long)uVar8) {
      puVar22 = (undefined8 *)((long)param_1 + (uVar8 / 0x18) * 0xc);
      lVar9 = (uVar8 / 0x30) * 0xc;
      puVar13 = (undefined8 *)((long)param_1 + lVar9);
      puVar12 = (undefined8 *)((long)puVar22 + lVar9);
      iVar5 = FUN_00a8fe8c(param_1,puVar13,puVar22,puVar12);
      if (*(int *)(puVar12 + 1) <= *(int *)((long)param_2 - 4)) {
LAB_00a8f74c:
        iVar14 = *(int *)(param_1 + 1);
        iVar19 = *(int *)(puVar22 + 1);
        iVar6 = iVar5;
        if (iVar14 < iVar19) goto LAB_00a8f75c;
        goto LAB_00a8f78c;
      }
      uVar2 = *(undefined4 *)(puVar12 + 1);
      uVar15 = *puVar12;
      uVar16 = *puVar21;
      *(undefined4 *)(puVar12 + 1) = *(undefined4 *)((long)param_2 - 4);
      *puVar12 = uVar16;
      *(undefined4 *)((long)param_2 - 4) = uVar2;
      *puVar21 = uVar15;
      piVar10 = (int *)((long)param_1 + (uVar8 / 0x18) * 0xc + 8);
      if (*piVar10 <= *(int *)(puVar12 + 1)) {
        iVar5 = iVar5 + 1;
        iVar14 = *(int *)(param_1 + 1);
        iVar19 = *(int *)(puVar22 + 1);
        iVar6 = iVar5;
        if (iVar14 < iVar19) goto LAB_00a8f75c;
        goto LAB_00a8f78c;
      }
      uVar2 = *(undefined4 *)(puVar22 + 1);
      uVar15 = *puVar22;
      uVar16 = *puVar12;
      *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar12 + 1);
      *puVar22 = uVar16;
      *(undefined4 *)(puVar12 + 1) = uVar2;
      *puVar12 = uVar15;
      piVar17 = (int *)((long)param_1 + (uVar8 / 0x30) * 0xc + 8);
      if (*piVar17 <= *piVar10) {
        iVar5 = iVar5 + 2;
        iVar14 = *(int *)(param_1 + 1);
        iVar19 = *(int *)(puVar22 + 1);
        iVar6 = iVar5;
        if (iVar14 < iVar19) goto LAB_00a8f75c;
        goto LAB_00a8f78c;
      }
      uVar2 = *(undefined4 *)(puVar13 + 1);
      uVar15 = *puVar13;
      uVar16 = *puVar22;
      *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar22 + 1);
      *puVar13 = uVar16;
      *(undefined4 *)(puVar22 + 1) = uVar2;
      *puVar22 = uVar15;
      if (*(int *)(param_1 + 1) <= *piVar17) {
        iVar5 = iVar5 + 3;
        iVar14 = *(int *)(param_1 + 1);
        iVar19 = *(int *)(puVar22 + 1);
        iVar6 = iVar5;
        if (iVar14 < iVar19) goto LAB_00a8f75c;
        goto LAB_00a8f78c;
      }
      uVar2 = *(undefined4 *)(param_1 + 1);
      uVar15 = *param_1;
      iVar5 = iVar5 + 4;
      uVar16 = *puVar13;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar13 + 1);
      *param_1 = uVar16;
      *(undefined4 *)(puVar13 + 1) = uVar2;
      *puVar13 = uVar15;
      iVar14 = *(int *)(param_1 + 1);
      iVar19 = *(int *)(puVar22 + 1);
      iVar6 = iVar5;
      if (iVar19 <= iVar14) goto LAB_00a8f78c;
LAB_00a8f75c:
      puVar13 = (undefined8 *)((long)param_1 + 0xc);
      puVar12 = puVar21;
      if (puVar21 <= puVar13) goto LAB_00a8f76c;
      goto LAB_00a8f7ec;
    }
    puVar22 = (undefined8 *)((long)param_1 + ((ulong)((uint)uVar8 & 0xffff) / 0x18) * 0xc);
    piVar10 = (int *)(puVar22 + 1);
    iVar5 = *piVar10;
    if (iVar5 < *(int *)(param_1 + 1)) {
      if (*(int *)((long)param_2 - 4) < iVar5) {
        uVar2 = *(undefined4 *)(param_1 + 1);
        uVar15 = *param_1;
        iVar6 = 1;
        iVar5 = 1;
        uVar16 = *puVar21;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_2 - 4);
        *param_1 = uVar16;
        *(undefined4 *)((long)param_2 - 4) = uVar2;
        *puVar21 = uVar15;
        iVar14 = *(int *)(param_1 + 1);
        iVar19 = *(int *)(puVar22 + 1);
        if (iVar14 < iVar19) goto LAB_00a8f75c;
      }
      else {
        uVar2 = *(undefined4 *)(param_1 + 1);
        uVar15 = *param_1;
        uVar16 = *puVar22;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar22 + 1);
        *param_1 = uVar16;
        *(undefined4 *)(puVar22 + 1) = uVar2;
        *puVar22 = uVar15;
        if (*piVar10 <= *(int *)((long)param_2 - 4)) {
          iVar5 = 1;
          goto LAB_00a8f74c;
        }
        uVar2 = *(undefined4 *)(puVar22 + 1);
        uVar15 = *puVar22;
        uVar16 = *puVar21;
        *(undefined4 *)(puVar22 + 1) = *(undefined4 *)((long)param_2 - 4);
        *puVar22 = uVar16;
        *(undefined4 *)((long)param_2 - 4) = uVar2;
        *puVar21 = uVar15;
LAB_00a8f6e8:
        iVar6 = 2;
        iVar5 = 2;
        iVar14 = *(int *)(param_1 + 1);
        iVar19 = *(int *)(puVar22 + 1);
        if (iVar14 < iVar19) goto LAB_00a8f75c;
      }
    }
    else if (*(int *)((long)param_2 - 4) < iVar5) {
      uVar2 = *(undefined4 *)(puVar22 + 1);
      uVar15 = *puVar22;
      uVar16 = *puVar21;
      *(undefined4 *)(puVar22 + 1) = *(undefined4 *)((long)param_2 - 4);
      *puVar22 = uVar16;
      *(undefined4 *)((long)param_2 - 4) = uVar2;
      *puVar21 = uVar15;
      if (*piVar10 < *(int *)(param_1 + 1)) {
        uVar2 = *(undefined4 *)(param_1 + 1);
        uVar15 = *param_1;
        uVar16 = *puVar22;
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar22 + 1);
        *param_1 = uVar16;
        *(undefined4 *)(puVar22 + 1) = uVar2;
        *puVar22 = uVar15;
        goto LAB_00a8f6e8;
      }
      iVar6 = 1;
      iVar5 = 1;
      iVar14 = *(int *)(param_1 + 1);
      iVar19 = *(int *)(puVar22 + 1);
      if (iVar14 < iVar19) goto LAB_00a8f75c;
    }
    else {
      iVar6 = 0;
      iVar5 = 0;
      iVar14 = *(int *)(param_1 + 1);
      iVar19 = *(int *)(puVar22 + 1);
      if (iVar14 < iVar19) goto LAB_00a8f75c;
    }
LAB_00a8f78c:
    puVar13 = param_2;
    while (puVar23 = puVar13, param_1 + 3 != puVar23) {
      puVar13 = (undefined8 *)((long)puVar23 - 0xc);
      if (*(int *)(puVar23 + -2) < iVar19) goto code_r0x00a8f7ac;
    }
    puVar13 = (undefined8 *)((long)param_1 + 0xc);
    if (*(int *)((long)param_2 - 4) <= iVar14) {
      if (puVar13 == puVar21) {
        return;
      }
      puVar13 = param_1 + 3;
      while (*(int *)((long)puVar13 - 4) <= iVar14) {
        puVar13 = (undefined8 *)((long)puVar13 + 0xc);
        if (param_2 == puVar13) {
          return;
        }
      }
      uVar2 = *(undefined4 *)((long)puVar13 - 4);
      uVar15 = *(undefined8 *)((long)puVar13 - 0xc);
      uVar16 = *puVar21;
      *(undefined4 *)((long)puVar13 - 4) = *(undefined4 *)((long)param_2 - 4);
      *(undefined8 *)((long)puVar13 - 0xc) = uVar16;
      *(undefined4 *)((long)param_2 - 4) = uVar2;
      *puVar21 = uVar15;
    }
    puVar12 = puVar21;
    if (puVar13 == puVar21) {
      return;
    }
    while( true ) {
      puVar22 = (undefined8 *)((long)puVar13 - 0xc);
      do {
        puVar23 = puVar22;
        puVar22 = (undefined8 *)((long)puVar23 + 0xc);
      } while (*(int *)((long)puVar23 + 0x14) <= *(int *)(param_1 + 1));
      puVar13 = puVar23 + 3;
      do {
        puVar18 = puVar12;
        puVar12 = (undefined8 *)((long)puVar18 + -0xc);
      } while (*(int *)(param_1 + 1) < *(int *)((long)puVar18 + -4));
      if (puVar12 <= puVar22) break;
      uVar2 = *(undefined4 *)((long)puVar23 + 0x14);
      uVar15 = *puVar22;
      uVar16 = *puVar12;
      *(undefined4 *)((long)puVar23 + 0x14) = *(undefined4 *)((long)puVar18 + -4);
      *puVar22 = uVar16;
      *(undefined4 *)((long)puVar18 + -4) = uVar2;
      *puVar12 = uVar15;
    }
  }
  iVar5 = *(int *)((long)param_1 + 0x14);
  iVar6 = *(int *)(param_1 + 4);
  puVar22 = param_1 + 3;
  puVar21 = (undefined8 *)((long)param_1 + 0xc);
  if (iVar5 < *(int *)(param_1 + 1)) {
    if (iVar6 < iVar5) {
      local_68 = *(undefined4 *)(param_1 + 1);
      local_70 = *param_1;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_1 + 4);
      *param_1 = *puVar22;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 1);
      uVar15 = *param_1;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0x14);
      *param_1 = *puVar21;
      *(undefined4 *)((long)param_1 + 0x14) = uVar2;
      *puVar21 = uVar15;
      if (*(int *)((long)param_1 + 0x14) <= iVar6) goto LAB_00a8fde8;
      local_68 = *(undefined4 *)((long)param_1 + 0x14);
      local_70 = *puVar21;
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
      *puVar21 = *puVar22;
    }
    *(undefined4 *)(param_1 + 4) = local_68;
    *puVar22 = local_70;
  }
  else if (iVar6 < iVar5) {
    uVar2 = *(undefined4 *)((long)param_1 + 0x14);
    uVar15 = *puVar21;
    *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
    *puVar21 = *puVar22;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *puVar22 = uVar15;
    if (*(int *)((long)param_1 + 0x14) < *(int *)(param_1 + 1)) {
      uVar2 = *(undefined4 *)(param_1 + 1);
      uVar15 = *param_1;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0x14);
      *param_1 = *puVar21;
      *(undefined4 *)((long)param_1 + 0x14) = uVar2;
      *puVar21 = uVar15;
    }
  }
LAB_00a8fde8:
  if ((undefined8 *)((long)param_1 + 0x24U) == param_2) {
    return;
  }
  lVar9 = 0;
  puVar21 = (undefined8 *)((long)param_1 + 0x24U);
LAB_00a8fe18:
  iVar5 = *(int *)(puVar21 + 1);
  if (iVar5 < *(int *)(puVar22 + 1)) {
    uVar15 = *puVar21;
    lVar4 = lVar9;
    do {
      lVar20 = lVar4;
      *(undefined8 *)((long)param_1 + lVar20 + 0x24) =
           *(undefined8 *)((long)param_1 + lVar20 + 0x18);
      *(undefined4 *)((long)param_1 + lVar20 + 0x2c) =
           *(undefined4 *)((long)param_1 + lVar20 + 0x20);
      puVar22 = param_1;
      if (lVar20 == -0x18) goto LAB_00a8fe00;
      lVar4 = lVar20 + -0xc;
    } while (iVar5 < *(int *)((long)param_1 + lVar20 + 0x14));
    puVar22 = (undefined8 *)((long)param_1 + lVar20 + 0x18);
LAB_00a8fe00:
    *puVar22 = uVar15;
    *(int *)(puVar22 + 1) = iVar5;
  }
  puVar13 = (undefined8 *)((long)puVar21 + 0xc);
  lVar9 = lVar9 + 0xc;
  puVar22 = puVar21;
  puVar21 = puVar13;
  if (puVar13 == param_2) {
    return;
  }
  goto LAB_00a8fe18;
code_r0x00a8f7ac:
  uVar2 = *(undefined4 *)(param_1 + 1);
  uVar15 = *param_1;
  iVar6 = iVar5 + 1;
  puVar12 = puVar23 + -3;
  uVar3 = *(undefined4 *)(puVar23 + -2);
  *param_1 = *puVar12;
  *(undefined4 *)(param_1 + 1) = uVar3;
  *(undefined4 *)(puVar23 + -2) = uVar2;
  *puVar12 = uVar15;
  puVar13 = (undefined8 *)((long)param_1 + 0xc);
  if (puVar13 < puVar12) {
LAB_00a8f7ec:
    while( true ) {
      puVar23 = (undefined8 *)((long)puVar13 - 0xc);
      do {
        puVar18 = puVar23;
        puVar23 = (undefined8 *)((long)puVar18 + 0xc);
      } while (*(int *)((long)puVar18 + 0x14) < *(int *)(puVar22 + 1));
      puVar13 = puVar18 + 3;
      do {
        puVar11 = puVar12;
        puVar12 = (undefined8 *)((long)puVar11 - 0xc);
      } while (*(int *)(puVar22 + 1) <= *(int *)((long)puVar11 - 4));
      if (puVar12 < puVar23) break;
      uVar2 = *(undefined4 *)((long)puVar18 + 0x14);
      uVar15 = *puVar23;
      iVar6 = iVar6 + 1;
      uVar16 = *puVar12;
      puVar1 = puVar12;
      if (puVar22 != puVar23) {
        puVar1 = puVar22;
      }
      *(undefined4 *)((long)puVar18 + 0x14) = *(undefined4 *)((long)puVar11 - 4);
      *puVar23 = uVar16;
      *(undefined4 *)((long)puVar11 - 4) = uVar2;
      *puVar12 = uVar15;
      puVar22 = puVar1;
    }
    if (puVar23 == puVar22) goto LAB_00a8f8b0;
  }
  else {
LAB_00a8f76c:
    puVar23 = (undefined8 *)((long)param_1 + 0xc);
    if (puVar23 == puVar22) goto LAB_00a8f8b0;
  }
  if (*(int *)(puVar22 + 1) < *(int *)(puVar23 + 1)) {
    uVar2 = *(undefined4 *)(puVar23 + 1);
    uVar15 = *puVar23;
    iVar6 = iVar6 + 1;
    uVar16 = *puVar22;
    *(undefined4 *)(puVar23 + 1) = *(undefined4 *)(puVar22 + 1);
    *puVar23 = uVar16;
    *(undefined4 *)(puVar22 + 1) = uVar2;
    *puVar22 = uVar15;
  }
LAB_00a8f8b0:
  if (iVar6 == 0) {
    uVar8 = FUN_00a900f8(param_1,puVar23);
    uVar7 = FUN_00a900f8((undefined8 *)((long)puVar23 + 0xcU),param_2);
    if ((uVar7 & 1) != 0) goto LAB_00a8fa00;
    puVar22 = (undefined8 *)((long)puVar23 + 0xcU);
    if ((uVar8 & 1) != 0) goto LAB_00a8f3dc;
  }
  if (((long)param_2 - (long)puVar23 >> 2) * -0x5555555555555555 <=
      ((long)puVar23 - (long)param_1 >> 2) * -0x5555555555555555) {
    FUN_00a8f3a0((long)puVar23 + 0xc,param_2);
    param_2 = puVar23;
    goto LAB_00a8f3d4;
  }
  FUN_00a8f3a0(param_1,puVar23);
  puVar22 = (undefined8 *)((long)puVar23 + 0xc);
  goto LAB_00a8f3dc;
LAB_00a8fa00:
  param_2 = puVar23;
  if ((uVar8 & 1) != 0) {
    return;
  }
  goto LAB_00a8f3d4;
}


// ==== 00a8fe8c  FUN_00a8fe8c  size=620

int FUN_00a8fe8c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar2 = *(int *)(param_2 + 1);
  if (iVar2 < *(int *)(param_1 + 1)) {
    if (*(int *)(param_3 + 1) < iVar2) {
      uVar1 = *(undefined4 *)(param_1 + 1);
      uVar3 = *param_1;
      uVar4 = *param_3;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      *param_1 = uVar4;
      *(undefined4 *)(param_3 + 1) = uVar1;
      *param_3 = uVar3;
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 1);
      uVar3 = *param_1;
      uVar4 = *param_2;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
      *param_1 = uVar4;
      *(undefined4 *)(param_2 + 1) = uVar1;
      *param_2 = uVar3;
      if (*(int *)(param_3 + 1) < *(int *)(param_2 + 1)) {
        uVar1 = *(undefined4 *)(param_2 + 1);
        uVar3 = *param_2;
        uVar4 = *param_3;
        *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
        *param_2 = uVar4;
        *(undefined4 *)(param_3 + 1) = uVar1;
        *param_3 = uVar3;
LAB_00a8ffcc:
        iVar2 = 2;
        if (*(int *)(param_3 + 1) <= *(int *)(param_4 + 1)) {
          return 2;
        }
        goto LAB_00a8fff8;
      }
    }
  }
  else {
    if (iVar2 <= *(int *)(param_3 + 1)) {
      iVar2 = 0;
      if (*(int *)(param_3 + 1) <= *(int *)(param_4 + 1)) {
        return 0;
      }
      goto LAB_00a8fff8;
    }
    uVar1 = *(undefined4 *)(param_2 + 1);
    uVar3 = *param_2;
    uVar4 = *param_3;
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
    *param_2 = uVar4;
    *(undefined4 *)(param_3 + 1) = uVar1;
    *param_3 = uVar3;
    if (*(int *)(param_2 + 1) < *(int *)(param_1 + 1)) {
      uVar1 = *(undefined4 *)(param_1 + 1);
      uVar3 = *param_1;
      uVar4 = *param_2;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
      *param_1 = uVar4;
      *(undefined4 *)(param_2 + 1) = uVar1;
      *param_2 = uVar3;
      goto LAB_00a8ffcc;
    }
  }
  iVar2 = 1;
  if (*(int *)(param_3 + 1) <= *(int *)(param_4 + 1)) {
    return 1;
  }
LAB_00a8fff8:
  uVar1 = *(undefined4 *)(param_3 + 1);
  uVar3 = *param_3;
  uVar4 = *param_4;
  *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_4 + 1);
  *param_3 = uVar4;
  *(undefined4 *)(param_4 + 1) = uVar1;
  *param_4 = uVar3;
  if (*(int *)(param_2 + 1) <= *(int *)(param_3 + 1)) {
    return iVar2 + 1;
  }
  uVar1 = *(undefined4 *)(param_2 + 1);
  uVar3 = *param_2;
  uVar4 = *param_3;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
  *param_2 = uVar4;
  *(undefined4 *)(param_3 + 1) = uVar1;
  *param_3 = uVar3;
  if (*(int *)(param_2 + 1) < *(int *)(param_1 + 1)) {
    uVar1 = *(undefined4 *)(param_1 + 1);
    uVar3 = *param_1;
    uVar4 = *param_2;
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *param_1 = uVar4;
    *(undefined4 *)(param_2 + 1) = uVar1;
    *param_2 = uVar3;
    return iVar2 + 3;
  }
  return iVar2 + 2;
}


// ==== 00a900f8  FUN_00a900f8  size=580

ulong FUN_00a900f8(undefined8 *param_1,undefined8 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  long lVar13;
  undefined8 local_40;
  undefined4 local_38;
  undefined8 *puVar9;
  
  lVar7 = (long)param_2 - (long)param_1 >> 2;
  if ((ulong)(lVar7 * -0x5555555555555555) < 6) {
                    /* WARNING: Could not recover jumptable at 0x00a90144. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (*(code *)(&UNK_00a90148 +
                      (ulong)*(ushort *)(&DAT_0044c0fe + lVar7 * 0x5555555555555556) * 4))(1);
    return uVar5;
  }
  iVar11 = *(int *)((long)param_1 + 0x14);
  iVar1 = *(int *)(param_1 + 4);
  puVar9 = param_1 + 3;
  puVar8 = (undefined8 *)((long)param_1 + 0xc);
  if (iVar11 < *(int *)(param_1 + 1)) {
    if (iVar1 < iVar11) {
      local_38 = *(undefined4 *)(param_1 + 1);
      local_40 = *param_1;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_1 + 4);
      *param_1 = *puVar9;
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 1);
      uVar12 = *param_1;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0x14);
      *param_1 = *puVar8;
      *(undefined4 *)((long)param_1 + 0x14) = uVar2;
      *puVar8 = uVar12;
      if (*(int *)((long)param_1 + 0x14) <= iVar1) goto LAB_00a90544;
      local_38 = *(undefined4 *)((long)param_1 + 0x14);
      local_40 = *puVar8;
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
      *puVar8 = *puVar9;
    }
    *(undefined4 *)(param_1 + 4) = local_38;
    *puVar9 = local_40;
  }
  else if (iVar1 < iVar11) {
    uVar2 = *(undefined4 *)((long)param_1 + 0x14);
    uVar12 = *puVar8;
    *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)(param_1 + 4);
    *puVar8 = *puVar9;
    *(undefined4 *)(param_1 + 4) = uVar2;
    *puVar9 = uVar12;
    if (*(int *)((long)param_1 + 0x14) < *(int *)(param_1 + 1)) {
      uVar2 = *(undefined4 *)(param_1 + 1);
      uVar12 = *param_1;
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_1 + 0x14);
      *param_1 = *puVar8;
      *(undefined4 *)((long)param_1 + 0x14) = uVar2;
      *puVar8 = uVar12;
    }
  }
LAB_00a90544:
  if ((undefined8 *)((long)param_1 + 0x24) != param_2) {
    lVar7 = 0;
    iVar11 = 0;
    puVar8 = puVar9;
    puVar3 = (undefined8 *)((long)param_1 + 0x24);
    do {
      puVar9 = puVar3;
      iVar1 = *(int *)(puVar9 + 1);
      if (iVar1 < *(int *)(puVar8 + 1)) {
        uVar12 = *puVar9;
        lVar4 = lVar7;
        do {
          lVar13 = lVar4;
          *(undefined8 *)((long)param_1 + lVar13 + 0x24) =
               *(undefined8 *)((long)param_1 + lVar13 + 0x18);
          *(undefined4 *)((long)param_1 + lVar13 + 0x2c) =
               *(undefined4 *)((long)param_1 + lVar13 + 0x20);
          puVar8 = param_1;
          if (lVar13 == -0x18) goto LAB_00a90560;
          lVar4 = lVar13 + -0xc;
        } while (iVar1 < *(int *)((long)param_1 + lVar13 + 0x14));
        puVar8 = (undefined8 *)((long)param_1 + lVar13 + 0x18);
LAB_00a90560:
        iVar11 = iVar11 + 1;
        *puVar8 = uVar12;
        *(int *)(puVar8 + 1) = iVar1;
        if (iVar11 == 8) {
          uVar10 = 0;
          uVar6 = (uint)((undefined8 *)((long)puVar9 + 0xc) == param_2);
          goto LAB_00a905f0;
        }
      }
      lVar7 = lVar7 + 0xc;
      puVar8 = puVar9;
      puVar3 = (undefined8 *)((long)puVar9 + 0xc);
    } while ((undefined8 *)((long)puVar9 + 0xc) != param_2);
  }
  uVar6 = (uint)puVar9;
  uVar10 = 1;
LAB_00a905f0:
  return (ulong)(uVar10 | uVar6 & 1);
}


// ==== 00a9060c  FUN_00a9060c  size=344

void FUN_00a9060c(undefined1 *param_1,long param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_38 [8];
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
                    /* try { // try from 00a90644 to 00a90663 has its CatchHandler @ 00a90764 */
  FUN_00a90a50(auStack_38,param_2,param_1 + 8,param_1 + 0x28,param_1 + 0x30,1);
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b9f0;
  lVar5 = *(long *)(param_1 + 0x18);
  plVar4[1] = param_2;
  plVar4[2] = 0;
  *(undefined1 *)(plVar4 + 3) = 0;
  plVar4[7] = 0;
  plVar4[8] = 0;
  plVar4[9] = 0;
  plVar4[10] = param_2;
  plVar4[0xb] = 0;
  plVar4[0xc] = 0;
  plVar4[0xd] = 0;
  plVar4[0xe] = param_2;
  plVar4[0xf] = 0;
  plVar4[0x10] = 0;
  plVar4[0x11] = 0;
  plVar4[0x12] = param_2;
  plVar4[0x13] = 0;
  plVar4[0x14] = 0;
  plVar4[0x15] = 0;
  plVar4[0x16] = param_2;
  *(undefined1 *)(plVar4 + 0x17) = 0;
  *plVar4 = (long)(puVar3 + 0x10);
  plVar4[2] = *(long *)(lVar5 + 0x10);
  *(undefined1 *)(plVar4 + 3) = 1;
  plVar4[4] = *(long *)(lVar5 + 0x28);
  plVar4[5] = *(long *)(lVar5 + 0x20);
  *(uint *)(plVar4 + 6) = (uint)(*(int *)(lVar5 + 0x30) == 0);
  plVar6 = *(long **)(param_1 + 0x10);
  *(long **)(param_1 + 0x10) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))(plVar6);
  }
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0x34);
                    /* try { // try from 00a906f8 to 00a9071b has its CatchHandler @ 00a90764 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(plVar4,param_2,uVar1,uVar2);
  plVar6 = *(long **)(param_1 + 0x20);
  *(long **)(param_1 + 0x20) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))();
    plVar4 = *(long **)(param_1 + 0x20);
  }
                    /* try { // try from 00a90740 to 00a90747 has its CatchHandler @ 00a90764 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_1 = 1;
  return;
}


// ==== 00a907fc  FUN_00a907fc  size=412

void FUN_00a907fc(undefined8 *param_1,undefined8 param_2,char *param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 5) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x30);
  *(undefined4 *)((long)param_1 + 0x2c) = uVar2;
                    /* try { // try from 00a90838 to 00a9085b has its CatchHandler @ 00a90a48 */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a27e4c(puVar3,param_2,uVar1,uVar2);
  param_1[4] = puVar3;
                    /* try { // try from 00a9086c to 00a90873 has its CatchHandler @ 00a909c8 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 8));
  if (*param_3 != '\0') {
    *(undefined1 *)(param_1 + 3) = 1;
  }
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x28);
  *(undefined4 *)(param_1 + 8) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x34);
  *(undefined4 *)((long)param_1 + 0x44) = uVar2;
                    /* try { // try from 00a9089c to 00a908bf has its CatchHandler @ 00a90a30 */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a2bcb0(puVar3,param_2,uVar1,uVar2);
  param_1[7] = puVar3;
                    /* try { // try from 00a908d0 to 00a908d7 has its CatchHandler @ 00a909b4 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 0x10));
  *(undefined1 *)(param_1 + 9) = 0;
  param_1[10] = 0;
  uVar1 = *(undefined4 *)(param_3 + 0x2c);
  *(undefined4 *)(param_1 + 0xb) = uVar1;
  uVar2 = *(undefined4 *)(param_3 + 0x34);
  *(undefined4 *)((long)param_1 + 0x5c) = uVar2;
                    /* try { // try from 00a908f0 to 00a90913 has its CatchHandler @ 00a909dc */
  puVar3 = (undefined8 *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a2d094(puVar3,param_2,uVar1,uVar2);
  param_1[10] = puVar3;
                    /* try { // try from 00a90924 to 00a9092b has its CatchHandler @ 00a90998 */
  (**(code **)*puVar3)(puVar3,*(undefined8 *)(param_3 + 0x20));
  if (*param_3 != '\0') {
    *(undefined1 *)(param_1 + 9) = 1;
  }
  uVar4 = *param_1;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined4 *)((long)param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x14] = uVar4;
  param_1[0x1b] = uVar4;
  param_1[0x1c] = 0;
  param_1[0x23] = uVar4;
  param_1[0x1f] = uVar4;
  param_1[0x20] = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x10000;
  return;
}


// ==== 00a90a50  FUN_00a90a50  size=240

void FUN_00a90a50(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a27e4c(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)*param_3;
  *param_3 = lVar3;
  if (plVar4 != (long *)0x0) {
    (**(code **)(*plVar4 + 0xc0))();
  }
  if ((param_6 & 1) != 0) {
    (**(code **)(*(long *)*param_3 + 0x20))();
  }
  uVar1 = param_4[1];
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_00a2986c(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[2];
  param_3[2] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00a90b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 00a90b40  FUN_00a90b40  size=512

undefined8 * FUN_00a90b40(undefined8 *param_1,undefined8 param_2,byte param_3)

{
  ulong uVar1;
  long lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  FUN_00a90d40(param_1 + 0x12,param_2,param_3 & 1);
  *(int *)((long)param_1 + 0x84) = *(int *)(param_1 + 0x38);
  if (*(int *)(param_1 + 0x38) == 0) {
    param_1[0x3b] = param_1[0x13];
    param_1[0x3a] = param_1[0x12];
    param_1[0x3d] = param_1[0x15];
    param_1[0x3c] = param_1[0x14];
    param_1[0x3f] = param_1[0x17];
    param_1[0x3e] = param_1[0x16];
    param_1[0x41] = param_1[0x19];
    param_1[0x40] = param_1[0x18];
    param_1[0x42] = param_1[0x1a];
    if ((param_3 & 1) != 0) {
      param_1[1] = param_1[0x1c];
      *param_1 = param_1[0x1b];
      param_1[3] = param_1[0x1e];
      param_1[2] = param_1[0x1d];
      param_1[5] = param_1[0x20];
      param_1[4] = param_1[0x1f];
      param_1[7] = param_1[0x22];
      param_1[6] = param_1[0x21];
      param_1[8] = param_1[0x23];
    }
    uVar1 = 0;
    do {
      if (uVar1 == 2) {
LAB_00a90bd8:
        dVar3 = (double)param_1[uVar1 * 4 + 0x3a];
        param_1[uVar1 * 2 + 0xb] = 0;
        param_1[uVar1 * 2 + 10] = dVar3;
        lVar2 = 1;
      }
      else {
        lVar2 = uVar1 + 1;
        dVar3 = (double)param_1[uVar1 * 3 + lVar2 + 0x3a];
        if (dVar3 == 0.0) goto LAB_00a90bd8;
        dVar8 = ((double)param_1[uVar1 * 4 + 0x3a] - (double)param_1[lVar2 * 4 + 0x3a]) * 0.5;
        dVar4 = ABS((double)param_1[lVar2 * 3 + uVar1 + 0x3a]);
        if (dVar4 <= ABS(dVar3)) {
          dVar4 = ABS(dVar3);
        }
        if (dVar4 <= ABS(dVar8)) {
          dVar4 = ABS(dVar8);
        }
        dVar3 = SQRT(ABS((dVar3 / dVar4) * ((double)param_1[lVar2 * 3 + uVar1 + 0x3a] / dVar4) +
                         (dVar8 / dVar4) * (dVar8 / dVar4)));
        dVar6 = (double)param_1[lVar2 * 4 + 0x3a] + dVar8;
        dVar5 = dVar4 * dVar3;
        param_1[uVar1 * 2 + 10] = dVar6;
        (param_1 + uVar1 * 2 + 10)[1] = dVar5;
        dVar7 = (double)param_1[lVar2 * 4 + 0x3a];
        dVar6 = ABS(dVar6);
        dVar3 = -(dVar4 * dVar3);
        param_1[lVar2 * 2 + 10] = dVar8 + dVar7;
        (param_1 + lVar2 * 2 + 10)[1] = dVar3;
        if (((((dVar6 == INFINITY) || (NAN(dVar6))) || (dVar5 = ABS(dVar5), dVar5 == INFINITY)) ||
            ((NAN(dVar5) || (dVar4 = ABS(dVar8 + dVar7), dVar4 == INFINITY)))) || (NAN(dVar4)))
        goto LAB_00a90c04;
        lVar2 = 2;
      }
      if ((INFINITY <= ABS(dVar3)) && (ABS(dVar3) <= INFINITY)) {
LAB_00a90c04:
        *(undefined2 *)(param_1 + 0x10) = 1;
        *(undefined4 *)((long)param_1 + 0x84) = 1;
        return param_1;
      }
      uVar1 = uVar1 + lVar2;
    } while (uVar1 < 3);
    if ((param_3 & 1) != 0) {
      FUN_00a90ed0(param_1);
    }
  }
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(byte *)((long)param_1 + 0x81) = param_3 & 1;
  return param_1;
}


// ==== 00a90d40  FUN_00a90d40  size=400

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

double * FUN_00a90d40(double *param_1,double *param_2,byte param_3)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double *local_58;
  double *pdStack_50;
  undefined1 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  dVar3 = *param_2;
  auVar4._0_8_ = ABS(param_2[2]);
  auVar4._8_8_ = ABS(param_2[3]);
  auVar5._8_8_ = ABS(param_2[1]);
  auVar5._0_8_ = ABS(dVar3);
  auVar5 = NEON_fmax(auVar5,auVar4,8);
  auVar6._0_8_ = ABS(param_2[4]);
  auVar6._8_8_ = ABS(param_2[5]);
  auVar7._8_8_ = ABS(param_2[7]);
  auVar7._0_8_ = ABS(param_2[6]);
  auVar7 = NEON_fmax(auVar6,auVar7,8);
  auVar7 = NEON_fmax(auVar5,auVar7,8);
  auVar7 = NEON_fmaxp(auVar7,auVar7,8);
  dVar1 = ABS(param_2[8]);
  if (ABS(param_2[8]) <= auVar7._0_8_) {
    dVar1 = auVar7._0_8_;
  }
  if (2.2250738585072014e-308 <= dVar1) {
    pdVar2 = param_1 + 0x16;
    param_1[0x17] = param_2[1] / dVar1;
    *pdVar2 = dVar3 / dVar1;
    dVar3 = param_2[2];
    param_1[0x19] = param_2[3] / dVar1;
    param_1[0x18] = dVar3 / dVar1;
    dVar3 = param_2[4];
    param_1[0x1b] = param_2[5] / dVar1;
    param_1[0x1a] = dVar3 / dVar1;
    dVar3 = param_2[6];
    param_1[0x1d] = param_2[7] / dVar1;
    param_1[0x1c] = dVar3 / dVar1;
    param_1[0x1e] = param_2[8] / dVar1;
    FUN_00a92368(pdVar2,param_1 + 0x20,param_1 + 0x22);
    *(undefined1 *)(param_1 + 0x25) = 1;
    if ((param_3 & 1) != 0) {
      local_48 = 0;
      uStack_38 = _UNK_004137c8;
      local_40 = _DAT_004137c0;
      local_58 = pdVar2;
      pdStack_50 = param_1 + 0x20;
      FUN_00a918ec(&local_58,param_1 + 9,param_1 + 0x12);
    }
    local_58 = pdVar2;
    FUN_00a91e5c(param_1,&local_58,param_1 + 9,param_3 & 1);
    param_1[1] = dVar1 * param_1[1];
    *param_1 = dVar1 * *param_1;
    param_1[3] = dVar1 * param_1[3];
    param_1[2] = dVar1 * param_1[2];
    param_1[5] = dVar1 * param_1[5];
    param_1[4] = dVar1 * param_1[4];
    param_1[7] = dVar1 * param_1[7];
    param_1[6] = dVar1 * param_1[6];
    param_1[8] = dVar1 * param_1[8];
  }
  else {
    param_1[8] = 0.0;
    param_1[5] = 0.0;
    param_1[4] = 0.0;
    param_1[7] = 0.0;
    param_1[6] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 0.0;
    param_1[3] = 0.0;
    param_1[2] = 0.0;
    if ((param_3 & 1) != 0) {
      param_1[0xb] = 0.0;
      param_1[0xc] = 0.0;
      param_1[0xf] = 0.0;
      param_1[0x10] = 0.0;
      param_1[9] = 1.0;
      param_1[10] = 0.0;
      param_1[0xd] = 1.0;
      param_1[0xe] = 0.0;
      param_1[0x11] = 1.0;
    }
    *(undefined4 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((long)param_1 + 0x134) = 1;
    *(byte *)((long)param_1 + 0x135) = param_3 & 1;
  }
  return param_1;
}


// ==== 00a90ed0  FUN_00a90ed0  size=2588

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a90ed0(undefined8 *param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  double *pdVar7;
  ulong uVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  double *pdVar16;
  undefined8 *puVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  double dVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 **ppuVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  undefined8 **ppuVar35;
  double local_1f0;
  double local_1d0;
  double local_1c8;
  undefined8 **local_1c0;
  undefined8 *local_1a8;
  double local_1a0;
  undefined8 local_198;
  undefined8 *local_190;
  long local_188;
  long local_180;
  undefined8 local_178;
  undefined8 *local_170;
  undefined8 local_168;
  undefined8 *local_158;
  undefined8 *local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_118;
  undefined8 *puStack_110;
  undefined8 *local_100;
  undefined8 local_f0;
  undefined1 auStack_e8 [8];
  undefined8 **local_e0;
  undefined8 **local_d8;
  undefined8 **local_d0;
  undefined8 **local_c8;
  undefined8 *apuStack_c0 [2];
  undefined8 *local_b0 [2];
  
  dVar24 = ABS((double)param_1[0x3a]) + ABS((double)param_1[0x3d]) + ABS((double)param_1[0x40]) +
           0.0 + ABS((double)param_1[0x3b]) + ABS((double)param_1[0x3e]) +
                 ABS((double)param_1[0x41]) +
           ABS((double)param_1[0x3f]) + ABS((double)param_1[0x42]);
  if (dVar24 != 0.0) {
    puVar2 = param_1 + 0x3a;
    dVar24 = dVar24 * 2.220446049250313e-16;
    lVar21 = 2;
    do {
      dVar33 = (double)param_1[lVar21 * 2 + 10];
      dVar34 = (double)param_1[lVar21 * 2 + 0xb];
      lVar22 = lVar21;
      if (dVar34 == 0.0) {
        param_1[lVar21 * 4 + 0x3a] = 0x3ff0000000000000;
        if (lVar21 < 1) break;
        lVar14 = 0;
        puVar17 = param_1 + lVar21 + 0x3c;
        lVar18 = 4;
        pdVar16 = (double *)(param_1 + lVar21 * 4 + 0x3b);
        puVar19 = param_1 + lVar21 * 4 + 0x39;
        lVar23 = lVar21;
        lVar15 = lVar21;
        dVar34 = 0.0;
        dVar26 = 0.0;
        do {
          lVar20 = lVar15 + -1;
          lVar6 = lVar21 - lVar23;
          dVar28 = 0.0;
          if ((lVar6 != -1) &&
             (dVar28 = (double)param_1[lVar20 + lVar23 * 3 + 0x3a] *
                       (double)param_1[lVar21 * 3 + lVar23 + 0x3a], 0 < lVar6)) {
            pdVar7 = (double *)(param_1 + lVar21 * 3 + lVar23 + 0x3b);
            pdVar9 = (double *)(puVar17 + lVar23 * 3);
            do {
              lVar6 = lVar6 + -1;
              dVar28 = dVar28 + *pdVar7 * *pdVar9;
              pdVar7 = pdVar7 + 1;
              pdVar9 = pdVar9 + 3;
            } while (lVar6 != 0);
          }
          dVar31 = (double)param_1[lVar20 * 2 + 0xb];
          dVar29 = (double)param_1[lVar20 * 4 + 0x3a] - dVar33;
          if (0.0 <= dVar31) {
            if (dVar31 == 0.0) {
              dVar30 = dVar24;
              if (dVar29 != 0.0) {
                dVar30 = dVar29;
              }
              dVar30 = -dVar28 / dVar30;
              lVar23 = lVar20;
              dVar31 = dVar30;
            }
            else {
              dVar30 = (double)param_1[lVar15 * 3 + lVar20 + 0x3a];
              dVar32 = (double)param_1[lVar20 * 3 + lVar15 + 0x3a];
              dVar31 = (dVar34 * dVar30 - dVar26 * dVar28) /
                       (((double)param_1[lVar20 * 2 + 10] - dVar33) *
                        ((double)param_1[lVar20 * 2 + 10] - dVar33) + dVar31 * dVar31);
              param_1[lVar20 + lVar21 * 3 + 0x3a] = dVar31;
              lVar23 = lVar15;
              if (ABS(dVar30) <= ABS(dVar26)) {
                dVar30 = (-dVar34 - dVar31 * dVar32) / dVar26;
              }
              else {
                dVar30 = (-dVar28 - dVar31 * dVar29) / dVar30;
              }
            }
            dVar31 = ABS(dVar31);
            param_1[lVar23 + lVar21 * 3 + 0x3a] = dVar30;
            lVar23 = lVar20;
            dVar28 = dVar34;
            dVar29 = dVar26;
            if (1.0 < dVar31 * dVar31 * 2.220446049250313e-16) {
              uVar8 = 4 - lVar15;
              uVar5 = (ulong)(param_1 + lVar21 * 3 + lVar15 + 0x39) >> 3 & 1;
              if ((long)uVar8 <= (long)uVar5 ||
                  ((ulong)(param_1 + lVar21 * 3 + lVar15 + 0x39) & 7) != 0) {
                uVar5 = uVar8;
              }
              uVar10 = uVar8 - uVar5;
              uVar3 = uVar10;
              if ((long)uVar10 < 0) {
                uVar3 = uVar10 + 1;
              }
              if (0 < (long)uVar5) {
                if (uVar5 < 4) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = uVar5 & 0xfffffffffffffffc;
                  uVar12 = uVar11;
                  pdVar7 = pdVar16;
                  do {
                    uVar12 = uVar12 - 4;
                    pdVar7[-1] = pdVar7[-1] / dVar31;
                    pdVar7[-2] = pdVar7[-2] / dVar31;
                    pdVar7[1] = pdVar7[1] / dVar31;
                    *pdVar7 = *pdVar7 / dVar31;
                    pdVar7 = pdVar7 + 4;
                  } while (uVar12 != 0);
                  if (uVar5 == uVar11) goto LAB_00a91204;
                }
                lVar6 = uVar5 - uVar11;
                pdVar7 = (double *)(puVar19 + uVar11);
                do {
                  lVar6 = lVar6 + -1;
                  *pdVar7 = *pdVar7 / dVar31;
                  pdVar7 = pdVar7 + 1;
                } while (lVar6 != 0);
              }
LAB_00a91204:
              uVar12 = uVar3 & 0xfffffffffffffffe;
              lVar6 = uVar12 + uVar5;
              if (1 < (long)uVar10) {
                lVar13 = uVar5 << 3;
                uVar10 = uVar5;
                do {
                  dVar34 = *(double *)((long)puVar19 + lVar13);
                  uVar10 = uVar10 + 2;
                  ((double *)((long)puVar19 + lVar13))[1] =
                       ((double *)((long)puVar19 + lVar13))[1] / dVar31;
                  *(double *)((long)puVar19 + lVar13) = dVar34 / dVar31;
                  lVar13 = lVar13 + 0x10;
                } while ((long)uVar10 < lVar6);
              }
              if (lVar6 < (long)uVar8) {
                uVar8 = ((lVar14 - (lVar21 + uVar5)) - uVar12) + 4;
                if (3 < uVar8) {
                  lVar13 = ((long)uVar3 >> 1) * 0x10 + uVar5 * 8;
                  uVar5 = (lVar18 - (lVar21 + uVar5)) - uVar12 & 0xfffffffffffffffc;
                  do {
                    dVar34 = *(double *)((long)puVar19 + lVar13);
                    dVar30 = ((double *)((long)pdVar16 + lVar13))[1];
                    dVar26 = *(double *)((long)pdVar16 + lVar13);
                    uVar5 = uVar5 - 4;
                    ((double *)((long)puVar19 + lVar13))[1] =
                         ((double *)((long)puVar19 + lVar13))[1] / dVar31;
                    *(double *)((long)puVar19 + lVar13) = dVar34 / dVar31;
                    ((double *)((long)pdVar16 + lVar13))[1] = dVar30 / dVar31;
                    *(double *)((long)pdVar16 + lVar13) = dVar26 / dVar31;
                    lVar13 = lVar13 + 0x20;
                  } while (uVar5 != 0);
                  lVar6 = lVar6 + (uVar8 & 0xfffffffffffffffc);
                  if (uVar8 == (uVar8 & 0xfffffffffffffffc)) goto LAB_00a9101c;
                }
                do {
                  lVar13 = lVar6 + 1;
                  puVar19[lVar6] = (double)puVar19[lVar6] / dVar31;
                  lVar6 = lVar13;
                } while (lVar15 + lVar13 != 4);
              }
            }
          }
LAB_00a9101c:
          lVar14 = lVar14 + 1;
          puVar17 = puVar17 + -1;
          pdVar16 = pdVar16 + -1;
          puVar19 = puVar19 + -1;
          lVar18 = lVar18 + 1;
          bVar1 = 1 < lVar15;
          lVar15 = lVar20;
          dVar34 = dVar28;
          dVar26 = dVar29;
        } while (bVar1);
      }
      else {
        lVar14 = lVar21 + -1;
        if ((0 < lVar21) && (dVar34 < 0.0)) {
          lVar18 = lVar21 * 3;
          lVar23 = lVar18 + -3;
          pdVar16 = (double *)(param_1 + lVar23 + lVar21 + 0x3a);
          dVar26 = (double)param_1[lVar18 + lVar14 + 0x3a];
          if (ABS(*pdVar16) <= ABS(dVar26)) {
            local_1a0 = -dVar26;
            local_1a8 = (undefined8 *)0x0;
            local_e0 = (undefined8 **)((double)param_1[lVar14 * 4 + 0x3a] - dVar33);
            local_d8 = (undefined8 **)dVar34;
            uVar25 = FUN_00a95ca0(&local_1a8,&local_e0);
            param_1[lVar14 * 4 + 0x3a] = uVar25;
          }
          else {
            param_1[lVar14 * 4 + 0x3a] = dVar34 / *pdVar16;
            dVar26 = -((double)param_1[lVar21 * 4 + 0x3a] - dVar33) / *pdVar16;
          }
          param_1[lVar18 + lVar14 + 0x3a] = dVar26;
          *pdVar16 = 0.0;
          param_1[lVar21 * 4 + 0x3a] = 0x3ff0000000000000;
          lVar22 = lVar14;
          if (1 < lVar21) {
            local_1c0 = (undefined8 **)0x0;
            puVar17 = param_1 + lVar21 + 0x3b;
            local_1c8 = 0.0;
            local_1d0 = 0.0;
            lVar15 = lVar14;
            lVar6 = lVar21 + -2;
            do {
              while( true ) {
                lVar20 = lVar21 - lVar15;
                dVar26 = 0.0;
                dVar28 = 0.0;
                if (lVar20 != -1) {
                  dVar26 = (double)param_1[lVar6 + lVar15 * 3 + 0x3a] *
                           (double)param_1[lVar23 + lVar15 + 0x3a];
                  if (lVar20 < 1) {
                    dVar28 = (double)param_1[lVar6 + lVar15 * 3 + 0x3a] *
                             (double)param_1[lVar21 * 3 + lVar15 + 0x3a];
                  }
                  else {
                    pdVar16 = (double *)(param_1 + lVar21 * 3 + lVar15 + 0x38);
                    pdVar7 = (double *)(puVar17 + lVar15 * 3);
                    lVar13 = lVar20;
                    do {
                      lVar13 = lVar13 + -1;
                      dVar26 = dVar26 + *pdVar16 * *pdVar7;
                      pdVar16 = pdVar16 + 1;
                      pdVar7 = pdVar7 + 3;
                    } while (lVar13 != 0);
                    if (lVar20 == -1) {
                      dVar28 = 0.0;
                    }
                    else {
                      dVar28 = (double)param_1[lVar6 + lVar15 * 3 + 0x3a] *
                               (double)param_1[lVar21 * 3 + lVar15 + 0x3a];
                      if (0 < lVar20) {
                        lVar13 = lVar15 * 0x18;
                        pdVar16 = (double *)(param_1 + lVar21 * 3 + lVar15 + 0x3b);
                        do {
                          pdVar7 = (double *)((long)puVar17 + lVar13);
                          lVar20 = lVar20 + -1;
                          lVar13 = lVar13 + 0x18;
                          dVar28 = dVar28 + *pdVar16 * *pdVar7;
                          pdVar16 = pdVar16 + 1;
                        } while (lVar20 != 0);
                      }
                    }
                  }
                }
                dVar29 = (double)param_1[lVar6 * 2 + 0xb];
                ppuVar35 = (undefined8 **)((double)param_1[lVar6 * 4 + 0x3a] - dVar33);
                if (dVar29 < 0.0) break;
                if (dVar29 == 0.0) {
                  local_1a8 = (undefined8 *)-dVar26;
                  dVar26 = -dVar28;
                  local_1a0 = dVar26;
                  local_e0 = ppuVar35;
                  local_d8 = (undefined8 **)dVar34;
                  uVar25 = FUN_00a95ca0(&local_1a8,&local_e0);
                  param_1[lVar6 + lVar23 + 0x3a] = uVar25;
                  param_1[lVar6 + lVar18 + 0x3a] = dVar26;
                }
                else {
                  lVar15 = lVar6 + 1;
                  dVar31 = (double)param_1[lVar6 * 2 + 10] - dVar33;
                  local_d8 = (undefined8 **)(dVar34 * (dVar31 + dVar31));
                  dVar30 = (double)param_1[lVar6 * 3 + lVar15 + 0x3a];
                  dVar32 = (double)param_1[lVar15 * 3 + lVar6 + 0x3a];
                  ppuVar27 = (undefined8 **)((dVar31 * dVar31 + dVar29 * dVar29) - dVar34 * dVar34);
                  if (((double)local_d8 == 0.0) && ((double)ppuVar27 == 0.0)) {
                    ppuVar27 = (undefined8 **)
                               (dVar24 * (ABS((double)local_1c0) +
                                         ABS(dVar34) + ABS((double)ppuVar35) + ABS(dVar32) +
                                         ABS(dVar30)));
                  }
                  local_1f0 = ABS(dVar32);
                  local_1a8 = (undefined8 *)
                              ((local_1d0 * dVar32 - (double)local_1c0 * dVar26) + dVar28 * dVar34);
                  local_1a0 = (local_1c8 * dVar32 - (double)local_1c0 * dVar28) - dVar26 * dVar34;
                  local_e0 = ppuVar27;
                  dVar29 = (double)FUN_00a95ca0(&local_1a8,&local_e0);
                  pdVar16 = (double *)(param_1 + lVar6 + lVar18 + 0x3a);
                  param_1[lVar6 + lVar23 + 0x3a] = dVar29;
                  *pdVar16 = (double)ppuVar27;
                  if (local_1f0 <= ABS(dVar34) + ABS((double)local_1c0)) {
                    local_1a8 = (undefined8 *)(-local_1d0 - dVar29 * dVar30);
                    dVar26 = -local_1c8 - (double)ppuVar27 * dVar30;
                    local_e0 = local_1c0;
                    local_1a0 = dVar26;
                    local_d8 = (undefined8 **)dVar34;
                    uVar25 = FUN_00a95ca0(&local_1a8,&local_e0);
                    param_1[lVar15 + lVar23 + 0x3a] = uVar25;
                    param_1[lVar15 + lVar18 + 0x3a] = dVar26;
                    dVar26 = *pdVar16;
                  }
                  else {
                    param_1[lVar15 + lVar23 + 0x3a] =
                         ((-dVar26 - dVar29 * (double)ppuVar35) + (double)ppuVar27 * dVar34) /
                         dVar32;
                    dVar26 = *pdVar16;
                    param_1[lVar15 + lVar18 + 0x3a] =
                         ((-dVar28 - dVar26 * (double)ppuVar35) - dVar29 * dVar34) / dVar32;
                  }
                }
                puVar19 = (undefined8 *)ABS(dVar26);
                if (ABS(dVar26) <= ABS((double)param_1[lVar6 + lVar23 + 0x3a])) {
                  puVar19 = (undefined8 *)ABS((double)param_1[lVar6 + lVar23 + 0x3a]);
                }
                if (1.0 < (double)puVar19 * (double)puVar19 * 2.220446049250313e-16) {
                  local_1a0 = (double)(3 - lVar6);
                  local_1a8 = param_1 + lVar6 + lVar18 + 0x37;
                  local_198 = 2;
                  local_e0 = apuStack_c0;
                  local_d8 = local_b0;
                  local_d0 = (undefined8 **)auStack_e8;
                  local_c8 = &local_1a8;
                  local_178 = 3;
                  local_190 = puVar2;
                  local_188 = lVar6;
                  local_180 = lVar14;
                  apuStack_c0[0] = local_1a8;
                  local_b0[0] = puVar19;
                  FUN_00a95f2c(&local_e0);
                }
                puVar17 = puVar17 + -1;
                bVar1 = lVar6 < 1;
                lVar15 = lVar6;
                lVar6 = lVar6 + -1;
                if (bVar1) goto LAB_00a90fb4;
              }
              puVar17 = puVar17 + -1;
              bVar1 = 0 < lVar6;
              lVar6 = lVar6 + -1;
              local_1d0 = dVar26;
              local_1c8 = dVar28;
              local_1c0 = ppuVar35;
            } while (bVar1);
          }
        }
      }
LAB_00a90fb4:
      lVar21 = lVar22 + -1;
    } while (0 < lVar22);
    uVar4 = _UNK_00414db8;
    uVar25 = _DAT_00414db0;
    local_188 = 0;
    uStack_138 = _UNK_00412ae8;
    local_140 = _DAT_00412ae0;
    local_170 = param_1 + 0x40;
    puVar17 = param_1 + 0x43;
    local_168 = 3;
    local_198 = 3;
    local_180 = 0;
    local_178 = 3;
    local_118 = 3;
    local_f0 = 3;
    uStack_128 = _UNK_00414db8;
    local_130 = _DAT_00414db0;
    local_1a8 = param_1;
    local_190 = param_1;
    local_158 = local_170;
    local_148 = puVar2;
    puStack_110 = param_1;
    local_100 = local_170;
    local_e0 = local_b0;
    local_d8 = &local_1a8;
    local_d0 = apuStack_c0;
    local_c8 = (undefined8 **)puVar17;
    local_b0[0] = puVar17;
    FUN_00a960c0(&local_e0);
    local_170 = param_1 + 0x3d;
    param_1[7] = param_1[0x44];
    param_1[6] = *puVar17;
    param_1[8] = param_1[0x45];
    local_198 = 2;
    local_188 = 0;
    local_180 = 0;
    local_178 = 3;
    local_168 = 2;
    uStack_138 = _UNK_0040ef18;
    local_140 = _DAT_0040ef10;
    uStack_128 = uVar4;
    local_130 = uVar25;
    local_118 = 3;
    local_f0 = 2;
    local_1a8 = param_1;
    local_190 = param_1;
    local_158 = local_170;
    local_148 = puVar2;
    puStack_110 = param_1;
    local_100 = local_170;
    local_e0 = local_b0;
    local_d8 = &local_1a8;
    local_d0 = apuStack_c0;
    local_c8 = (undefined8 **)puVar17;
    local_b0[0] = puVar17;
    FUN_00a960c0(&local_e0);
    param_1[4] = param_1[0x44];
    param_1[3] = *puVar17;
    param_1[5] = param_1[0x45];
    local_198 = 1;
    local_188 = 0;
    local_180 = 0;
    local_178 = 3;
    local_168 = 1;
    local_140 = 0;
    uStack_138 = 0;
    local_130 = 3;
    uStack_128 = 0;
    local_118 = 3;
    local_f0 = 1;
    local_1a8 = param_1;
    local_190 = param_1;
    local_170 = puVar2;
    local_158 = puVar2;
    local_148 = puVar2;
    puStack_110 = param_1;
    local_100 = puVar2;
    local_e0 = local_b0;
    local_d8 = &local_1a8;
    local_d0 = apuStack_c0;
    local_c8 = (undefined8 **)puVar17;
    local_b0[0] = puVar17;
    FUN_00a960c0(&local_e0);
    param_1[1] = param_1[0x44];
    *param_1 = *puVar17;
    param_1[2] = param_1[0x45];
  }
  return;
}


// ==== 00a918ec  FUN_00a918ec  size=1392

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a918ec(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  int iVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long local_d0;
  long lStack_c8;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined8 uStack_a0;
  undefined8 *local_98;
  long lStack_90;
  long local_88;
  undefined8 *puStack_80;
  long local_78;
  long local_70;
  undefined8 uStack_68;
  
  uVar7 = _UNK_004144f8;
  uVar6 = _DAT_004144f0;
  lVar10 = param_1[3];
  if ((undefined8 *)*param_1 == param_2) {
    *param_2 = 0x3ff0000000000000;
    param_2[7] = 0;
    param_2[8] = 0x3ff0000000000000;
    param_2[4] = uVar7;
    param_2[3] = uVar6;
    param_2[6] = 0;
    if (0 < lVar10) {
      lVar18 = lVar10 * 3;
      lVar23 = lVar10 * 8;
      lVar14 = 0;
      uVar22 = 3 - lVar10;
      lVar21 = lVar10 * 0x18 + -0x18;
      puVar17 = param_2 + lVar10;
      lVar16 = lVar10;
      lVar9 = lVar10;
      do {
        lVar20 = lVar9 + -1;
        lVar23 = lVar23 + -8;
        lVar18 = lVar18 + -3;
        lVar11 = param_1[4];
        lVar16 = lVar16 + -1;
        lStack_c8 = uVar22 - lVar11;
        lStack_90 = lStack_c8 + 1;
        local_a8 = lVar20;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar20 + lVar11;
          local_98 = param_2 + local_78 * 4;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar11 * 8 + lVar21 + lVar23 + lVar14 + 8;
          lVar11 = lVar16 * 3;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_00757a90(&local_98,&local_d0,param_1[1] + lVar23,param_3);
        }
        else {
          local_78 = lVar20 + lVar11;
          local_98 = param_2 + local_78 * 4;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = local_78 + 1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar11 * 8 + lVar21 + lVar23 + lVar14 + 8;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_007573a0(&local_98,&local_d0,param_1[1] + lVar23,param_3);
          lVar11 = lVar18;
        }
        iVar5 = (int)lVar11 * 8;
        iVar19 = (int)puVar17;
        uVar8 = (ulong)((int)param_2 + (int)lVar23 + iVar5 + 8U >> 3) & 1;
        uVar12 = (ulong)((uint)(iVar19 + iVar5) >> 3) & 1;
        if ((long)uVar22 <= (long)uVar8) {
          uVar8 = uVar22;
        }
        uVar15 = uVar22;
        if ((long)uVar12 <= (long)uVar22) {
          uVar15 = uVar12;
        }
        uVar15 = uVar22 - uVar15;
        uVar12 = uVar15;
        if ((long)uVar15 < 0) {
          uVar12 = uVar15 + 1;
        }
        if (0 < (long)uVar8) {
          memset((void *)((long)param_2 + lVar23 + lVar11 * 8 + 8),0,uVar8 << 3);
        }
        lVar2 = (uVar12 & 0xfffffffffffffffe) + uVar8;
        if (1 < (long)uVar15) {
          uVar13 = (ulong)((uint)(iVar19 + (int)(lVar11 * 8)) >> 3) & 1;
          uVar15 = uVar22;
          if ((long)uVar13 <= (long)uVar22) {
            uVar15 = uVar13;
          }
          lVar4 = lVar2;
          if (lVar2 <= (long)(uVar8 + 2)) {
            lVar4 = uVar8 + 2;
          }
          memset((void *)((long)param_2 + lVar23 + lVar11 * 8 + uVar15 * 8 + 8),0,
                 (lVar4 + ~uVar8) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar22) {
          uVar15 = (ulong)((uint)(iVar19 + (int)(lVar11 * 8)) >> 3) & 1;
          uVar8 = uVar22;
          if ((long)uVar15 <= (long)uVar22) {
            uVar8 = uVar15;
          }
          memset((void *)((long)param_2 +
                         lVar23 + lVar11 * 8 + ((long)uVar12 >> 1) * 0x10 + uVar8 * 8 + 8),0,
                 (uVar22 - (uVar8 + (uVar12 & 0xfffffffffffffffe))) * 8);
        }
        lVar14 = lVar14 + -0x18;
        uVar22 = uVar22 + 1;
        puVar17 = puVar17 + -1;
        bVar1 = 1 < lVar9;
        lVar9 = lVar20;
      } while (bVar1);
      if (2 < lVar10) {
        return;
      }
    }
    param_2 = param_2 + 1;
    lVar23 = 0;
    lVar18 = 0;
    uVar22 = 2;
    puVar17 = param_2;
    do {
      uVar12 = (ulong)puVar17 >> 3 & 1;
      uVar8 = uVar22;
      if ((long)uVar12 <= (long)uVar22) {
        uVar8 = uVar12;
      }
      uVar15 = lVar23 + 2;
      uVar13 = lVar23 + (2 - uVar8);
      if ((long)uVar15 <= (long)uVar12) {
        uVar12 = uVar15;
      }
      uVar3 = uVar13;
      if ((long)uVar13 < 0) {
        uVar3 = uVar13 + 1;
      }
      if (0 < (long)uVar12) {
        memset(param_2,0,uVar12 << 3);
      }
      lVar9 = (uVar3 & 0xfffffffffffffffe) + uVar12;
      if (1 < (long)uVar13) {
        lVar16 = lVar9;
        if (lVar9 <= (long)(uVar12 + 2)) {
          lVar16 = uVar12 + 2;
        }
        memset(param_2 + uVar8,0,(lVar16 + ~uVar12) * 8 + 0x10 & 0xfffffffffffffff0);
      }
      if (lVar9 < (long)uVar15) {
        memset(param_2 + ((long)uVar3 >> 1) * 2 + uVar8,0,
               (lVar23 + ((long)uVar3 >> 1) * -2 + (2 - uVar8)) * 8);
      }
      lVar18 = lVar18 + 1;
      param_2 = param_2 + 4;
      uVar22 = uVar22 - 1;
      puVar17 = puVar17 + 4;
      lVar23 = lVar23 + -1;
    } while (lVar18 < 3 - lVar10);
  }
  else {
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    *param_2 = 0x3ff0000000000000;
    param_2[1] = 0;
    param_2[4] = 0x3ff0000000000000;
    param_2[5] = 0;
    param_2[8] = 0x3ff0000000000000;
    if (0x30 < lVar10) {
      FUN_00a92aac(param_1,param_2,param_3,1);
      return;
    }
    if (0 < lVar10) {
      lVar18 = lVar10 + 1;
      lVar9 = lVar10 * 8;
      lVar16 = 0;
      lVar21 = lVar10 * 0x18 + -0x18;
      lVar23 = 3 - lVar10;
      do {
        lVar9 = lVar9 + -8;
        lVar14 = param_1[4];
        lStack_c8 = lVar23 - lVar14;
        local_a8 = lVar18 + -2;
        lStack_90 = lStack_c8 + 1;
        local_88 = lStack_90;
        if ((char)param_1[2] == '\0') {
          local_78 = lVar18 + lVar14 + -2;
          local_98 = param_2 + local_78 * 4;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = lVar18 + lVar14 + -1;
          uStack_a0 = 3;
          local_d0 = local_b8 + lVar14 * 8 + lVar21 + lVar9 + lVar16 + 8;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_00757a90(&local_98,&local_d0,param_1[1] + lVar9,param_3);
        }
        else {
          local_78 = lVar18 + lVar14 + -2;
          local_98 = param_2 + local_78 * 4;
          uStack_68 = 3;
          local_b8 = *param_1;
          lStack_b0 = lVar18 + lVar14 + -1;
          uStack_a0 = 3;
          local_d0 = local_b8 + (lVar14 + lVar10) * 8 + lVar21 + lVar16;
          puStack_80 = param_2;
          local_70 = local_78;
          FUN_007573a0(&local_98,&local_d0,param_1[1] + lVar9,param_3);
        }
        lVar18 = lVar18 + -1;
        lVar16 = lVar16 + -0x18;
        lVar23 = lVar23 + 1;
        lVar10 = lVar10 + -1;
      } while (1 < lVar18);
    }
  }
  return;
}


// ==== 00a91e5c  FUN_00a91e5c  size=1292

double * FUN_00a91e5c(double *param_1,long *param_2,double *param_3,byte param_4)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  double *pdVar4;
  ulong uVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double local_88;
  
  pdVar6 = (double *)*param_2;
  dVar17 = pdVar6[1];
  dVar16 = *pdVar6;
  param_1[1] = dVar17;
  *param_1 = dVar16;
  dVar19 = pdVar6[2];
  param_1[3] = pdVar6[3];
  param_1[2] = dVar19;
  dVar24 = pdVar6[5];
  dVar19 = pdVar6[4];
  param_1[5] = dVar24;
  param_1[4] = dVar19;
  dVar18 = pdVar6[7];
  dVar19 = pdVar6[6];
  param_1[7] = dVar18;
  param_1[6] = dVar19;
  dVar20 = pdVar6[8];
  param_1[2] = 0.0;
  param_1[8] = dVar20;
  if ((param_1 + 9 != param_3) && ((param_4 & 1) != 0)) {
    dVar22 = *param_3;
    param_1[10] = param_3[1];
    param_1[9] = dVar22;
    dVar22 = param_3[2];
    param_1[0xc] = param_3[3];
    param_1[0xb] = dVar22;
    dVar22 = param_3[4];
    param_1[0xe] = param_3[5];
    param_1[0xd] = dVar22;
    dVar22 = param_3[6];
    param_1[0x10] = param_3[7];
    param_1[0xf] = dVar22;
    param_1[0x11] = param_3[8];
  }
  dVar22 = DAT_00418ce8;
  local_88 = 0.0;
  dVar17 = ABS(dVar16) + ABS(dVar17) + 0.0 + ABS(dVar24) + ABS(param_1[3]) + ABS(param_1[4]) +
           ABS(dVar20) + ABS(dVar19) + ABS(dVar18);
  dVar16 = 5.92878775009496e-322;
  if (param_1[0x27] != -NAN) {
    dVar16 = param_1[0x27];
  }
  lVar14 = 0;
  if (dVar17 != 0.0) {
    dVar17 = dVar17 * 4.930380657631324e-32;
    lVar13 = 0;
    uVar12 = ~(ulong)param_1;
    if (dVar17 <= 2.2250738585072014e-308) {
      dVar17 = 2.2250738585072014e-308;
    }
    dStack_b8 = 0.964;
    local_c0 = 0.964;
    uVar11 = 2;
    lVar15 = lVar14;
    do {
      uVar7 = uVar11 * 0x20;
      uVar8 = uVar11;
      uVar9 = uVar7;
      do {
        uVar5 = uVar8;
        uVar9 = uVar9 - 0x20;
        lVar14 = lVar15;
        if ((long)uVar5 < 1) {
          uVar5 = 0;
          if (uVar11 == 0) goto LAB_00a920b0;
          goto LAB_00a92030;
        }
        pdVar6 = (double *)((long)param_1 + uVar9);
        dVar18 = (ABS(*pdVar6) + ABS(pdVar6[4])) * 2.220446049250313e-16;
        dVar19 = dVar17;
        if (dVar17 <= dVar18) {
          dVar19 = dVar18;
        }
        uVar8 = uVar5 - 1;
      } while (dVar19 < ABS(pdVar6[1]));
      if (uVar5 == uVar11) {
LAB_00a920b0:
        uVar9 = uVar11 - 1;
        param_1[uVar11 * 4] = param_1[uVar11 * 4] + local_88;
        if (0 < (long)uVar11) {
          param_1[uVar11 * 4 + -3] = 0.0;
        }
        lVar13 = 0;
      }
      else {
LAB_00a92030:
        uVar9 = uVar11 - 1;
        if (uVar5 == uVar9) {
          FUN_00a94014(param_1,uVar11,param_4 & 1,&local_88);
          lVar13 = 0;
          uVar9 = uVar11 - 2;
        }
        else {
          local_b0 = 0.0;
          dStack_a8 = 0.0;
          local_a0 = 0.0;
          dVar18 = param_1[uVar11 * 4];
          lVar14 = uVar9 * 3 + uVar11;
          lVar2 = uVar11 * 3 + uVar9;
          dVar20 = param_1[uVar9 * 4];
          dVar19 = param_1[lVar14] * param_1[lVar2];
          if (lVar13 == 0x1e) {
            dVar23 = (dVar20 - dVar18) * 0.5;
            dVar24 = dVar19 + dVar23 * dVar23;
            if (0.0 < dVar24) {
              dVar24 = SQRT(dVar24);
              dVar21 = -dVar24;
              if (dVar18 <= dVar20) {
                dVar21 = dVar24;
              }
              uVar9 = uVar11 + 1;
              dVar24 = dVar18 - dVar19 / (dVar23 + dVar21);
              local_88 = dVar24 + local_88;
              dVar19 = dVar22;
              if (uVar9 < 2) {
                uVar8 = 0;
              }
              else {
                uVar8 = 0;
                if ((uVar7 < uVar12 || uVar7 - uVar12 == 0) && (uVar11 >> 0x3b == 0)) {
                  uVar8 = uVar9 & 0xfffffffffffffffe;
                  uVar7 = uVar8;
                  pdVar6 = param_1 + 4;
                  do {
                    uVar7 = uVar7 - 2;
                    pdVar6[-4] = pdVar6[-4] - dVar24;
                    *pdVar6 = *pdVar6 - dVar24;
                    pdVar6 = pdVar6 + 8;
                  } while (uVar7 != 0);
                  dVar18 = 0.964;
                  dVar20 = 0.964;
                  if (uVar9 == uVar8) goto LAB_00a92248;
                }
              }
              lVar14 = (uVar11 - uVar8) + 1;
              pdVar6 = param_1 + uVar8 * 4;
              do {
                lVar14 = lVar14 + -1;
                *pdVar6 = *pdVar6 - dVar24;
                pdVar6 = pdVar6 + 4;
                dVar18 = local_c0;
                dVar20 = dStack_b8;
              } while (lVar14 != 0);
            }
          }
          else if (lVar13 == 10) {
            uVar9 = uVar11 + 1;
            local_88 = dVar18 + local_88;
            if (uVar9 < 2) {
              uVar8 = 0;
LAB_00a92180:
              lVar10 = (uVar11 - uVar8) + 1;
              pdVar6 = param_1 + uVar8 * 4;
              do {
                lVar10 = lVar10 + -1;
                *pdVar6 = *pdVar6 - dVar18;
                pdVar6 = pdVar6 + 4;
              } while (lVar10 != 0);
            }
            else {
              uVar8 = 0;
              if ((uVar12 <= uVar7 && uVar7 - uVar12 != 0) || (uVar11 >> 0x3b != 0))
              goto LAB_00a92180;
              uVar8 = uVar9 & 0xfffffffffffffffe;
              uVar7 = uVar8;
              pdVar6 = param_1 + 4;
              do {
                uVar7 = uVar7 - 2;
                pdVar6[-4] = pdVar6[-4] - dVar18;
                *pdVar6 = *pdVar6 - dVar18;
                pdVar6 = pdVar6 + 8;
              } while (uVar7 != 0);
              if (uVar9 != uVar8) goto LAB_00a92180;
            }
            dVar20 = ABS(param_1[lVar14]) + ABS(param_1[lVar2 + -6]);
            dVar19 = dVar20 * dVar20 * -0.4375;
            dVar18 = dVar20 * 0.75;
            dVar20 = dVar20 * 0.75;
          }
LAB_00a92248:
          lVar14 = lVar15 + 1;
          if ((long)dVar16 <= lVar15) break;
          uVar9 = uVar11 - 2;
          lVar13 = lVar13 + 1;
          if ((long)uVar5 <= (long)uVar9) {
            pdVar6 = param_1 + uVar11 * 4 + -5;
            uVar8 = uVar9;
            do {
              dVar24 = pdVar6[-3];
              pdVar3 = pdVar6 + 1;
              local_a0 = pdVar6[2];
              local_b0 = *pdVar6 + ((dVar18 - dVar24) * (dVar20 - dVar24) - dVar19) / pdVar6[-2];
              dStack_a8 = ((*pdVar3 - dVar24) - (dVar18 - dVar24)) - (dVar20 - dVar24);
              uVar9 = uVar5;
              if (uVar5 == uVar8) break;
              pdVar1 = pdVar6 + -7;
              pdVar4 = pdVar6 + -6;
              pdVar6 = pdVar6 + -4;
              uVar9 = uVar8;
              uVar8 = uVar8 - 1;
            } while (local_b0 * (ABS(*pdVar3) + ABS(dVar24) + ABS(*pdVar1)) * 2.220446049250313e-16
                     <= ABS((ABS(local_a0) + ABS(dStack_a8)) * *pdVar4));
          }
          FUN_00a94294(param_1,uVar5,uVar9,uVar11,param_4 & 1,&local_b0,param_1 + 0x12);
          uVar9 = uVar11;
        }
      }
      uVar11 = uVar9;
      lVar15 = lVar14;
    } while (-1 < (long)uVar9);
  }
  *(undefined1 *)((long)param_1 + 0x134) = 1;
  *(uint *)(param_1 + 0x26) = (uint)((long)dVar16 < lVar14) << 1;
  *(byte *)((long)param_1 + 0x135) = param_4 & 1;
  return param_1;
}


// ==== 00a92368  FUN_00a92368  size=664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a92368(long param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_168;
  long local_160 [4];
  undefined8 uStack_140;
  long local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  long local_f0 [3];
  long local_d8;
  undefined8 uStack_d0;
  long local_c8;
  long local_c0;
  undefined8 uStack_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_68;
  
  uVar6 = _UNK_00414dd8;
  uVar5 = _DAT_00414dd0;
  local_160[0] = param_1 + 8;
  local_160[1] = 2;
  uStack_130 = 0;
  local_128 = 0;
  lVar1 = param_1 + 0x10;
  uStack_118 = _UNK_00414dd8;
  uStack_120 = _DAT_00414dd0;
  local_f0[1] = 1;
  uStack_d0 = 2;
  local_108 = 3;
  uStack_a8 = 0;
  local_98 = _DAT_00414dd0;
  uStack_a0 = 0;
  local_90 = 1;
  uStack_78 = _UNK_00414dd8;
  local_80 = _DAT_00414dd0;
  local_68 = 3;
  local_160[3] = param_1;
  local_138 = param_1;
  local_f0[0] = lVar1;
  local_d8 = local_160[0];
  local_c0 = param_1;
  local_b0 = param_1;
  FUN_0070922c(local_160,local_f0,&local_100,&local_f8);
  uVar8 = _UNK_00415878;
  uVar7 = _DAT_00415870;
  local_160[0] = param_1 + 0x20;
  *(undefined8 *)(param_1 + 8) = local_f8;
  *param_2 = local_100;
  local_160[2] = 2;
  local_160[1] = 2;
  local_138 = 1;
  uStack_140 = 1;
  uStack_130 = 3;
  local_f0[1] = 1;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_a8 = uVar8;
  local_b0 = uVar7;
  local_98 = 3;
  local_160[3] = param_1;
  local_f0[0] = lVar1;
  local_d8 = param_1;
  local_c8 = param_1;
  FUN_007568a0(local_160,local_f0,&local_100,param_3);
  uVar4 = _UNK_0040ef18;
  uVar3 = _DAT_0040ef10;
  local_f0[1] = 1;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_a8 = uVar8;
  local_b0 = uVar7;
  lVar2 = param_1 + 0x18;
  local_160[2] = 2;
  uStack_130 = 3;
  local_98 = 3;
  local_138 = _UNK_0040ef18;
  uStack_140 = _DAT_0040ef10;
  local_168 = local_100;
  local_160[0] = lVar2;
  local_160[3] = param_1;
  local_f0[0] = lVar1;
  local_d8 = param_1;
  local_c8 = param_1;
  FUN_00a92600(local_160,local_f0,&local_168,param_3);
  local_160[0] = param_1 + 0x28;
  local_160[1] = 1;
  local_128 = uVar4;
  uStack_130 = uVar3;
  uStack_120 = 3;
  uStack_118 = 2;
  lVar1 = param_1 + 0x30;
  local_f0[1] = 0;
  uStack_d0 = 1;
  uStack_a8 = uVar3;
  local_98 = 3;
  uStack_a0 = uVar4;
  local_108 = 3;
  local_90 = 2;
  uStack_78 = uVar6;
  local_80 = uVar5;
  local_68 = 3;
  local_160[3] = lVar2;
  local_138 = param_1;
  local_f0[0] = lVar1;
  local_d8 = local_160[0];
  local_c0 = lVar2;
  local_b0 = param_1;
  FUN_0070922c(local_160,local_f0,&local_100,&local_f8);
  local_160[0] = param_1 + 0x40;
  *(undefined8 *)(param_1 + 0x28) = local_f8;
  param_2[1] = local_100;
  uStack_130 = 3;
  local_160[2] = 1;
  local_160[1] = 1;
  local_f0[1] = 0;
  local_138 = 2;
  uStack_140 = 2;
  uStack_b8 = uVar4;
  local_c0 = uVar3;
  local_b0 = 3;
  uStack_a8 = 3;
  local_98 = 3;
  local_160[3] = param_1;
  local_f0[0] = lVar1;
  local_d8 = lVar2;
  local_c8 = param_1;
  FUN_007568a0(local_160,local_f0,&local_100,param_3);
  local_f0[1] = 0;
  uStack_b8 = uVar4;
  local_c0 = uVar3;
  local_160[2] = 1;
  uStack_130 = 3;
  local_b0 = 3;
  uStack_a8 = 3;
  local_98 = 3;
  local_138 = _UNK_00412ae8;
  uStack_140 = _DAT_00412ae0;
  local_168 = local_100;
  local_160[0] = lVar1;
  local_160[3] = param_1;
  local_f0[0] = lVar1;
  local_d8 = lVar2;
  local_c8 = param_1;
  FUN_00a92600(local_160,local_f0,&local_168,param_3);
  return;
}


// ==== 00a92600  FUN_00a92600  size=816

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00a92600(ulong *param_1,long *param_2,double *param_3,double *param_4)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  ulong uVar5;
  double *pdVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double *local_1d8 [2];
  undefined1 auStack_1c8 [8];
  double *local_1c0 [2];
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  ulong local_198;
  long lStack_190;
  ulong local_188;
  ulong local_180;
  ulong uStack_178;
  ulong local_170;
  ulong uStack_168;
  long local_160;
  long lStack_158;
  ulong local_150;
  long local_148;
  long lStack_140;
  double *local_138;
  long local_130;
  long local_120;
  long lStack_118;
  long lStack_110;
  long lStack_108;
  long local_100;
  long local_f0;
  double dStack_e8;
  long local_d8;
  long local_c8;
  double **local_b8;
  double *local_b0;
  undefined1 *puStack_a8;
  double **local_a0;
  long lStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  long lStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar10 = param_1[2];
  lVar1 = uVar10 - 1;
  if (lVar1 != 0) {
    if (*param_3 != 0.0) {
      local_198 = *param_1;
      local_170 = param_1[5];
      uStack_168 = param_1[6];
      uStack_178 = param_1[4];
      local_180 = param_1[3];
      dVar11 = (double)(local_198 + uStack_168 * 8);
      local_130 = param_2[3];
      local_100 = param_2[9];
      local_f0 = param_2[0xb];
      lStack_158 = _UNK_0040ef18;
      local_160 = _DAT_0040ef10;
      lStack_140 = param_2[1];
      local_148 = *param_2;
      local_b8 = local_1c0;
      lStack_108 = param_2[8];
      lStack_110 = param_2[7];
      lStack_118 = param_2[6];
      local_120 = param_2[5];
      puStack_a8 = auStack_1c8;
      local_a0 = local_1d8;
      local_1d8[0] = param_4;
      local_1c0[0] = param_4;
      local_1b0 = dVar11;
      local_1a0 = (double)lVar1;
      local_188 = uVar10;
      local_150 = uStack_168;
      dStack_e8 = dVar11;
      local_d8 = local_148;
      local_c8 = lVar1;
      local_b0 = &local_1b0;
      local_90 = local_180;
      uStack_88 = uStack_178;
      local_80 = local_170;
      FUN_00a92930(&local_b8);
      pdVar3 = (double *)*param_1;
      dVar12 = *pdVar3;
      local_1d8[0][1] = pdVar3[1] + local_1d8[0][1];
      *local_1d8[0] = dVar12 + *local_1d8[0];
      local_1d8[0][2] = pdVar3[2] + local_1d8[0][2];
      pdVar3 = (double *)*param_1;
      dVar12 = *param_3;
      dVar13 = *local_1d8[0];
      pdVar3[1] = pdVar3[1] - local_1d8[0][1] * dVar12;
      *pdVar3 = *pdVar3 - dVar13 * dVar12;
      pdVar3[2] = pdVar3[2] - local_1d8[0][2] * dVar12;
      lStack_190 = param_2[1];
      local_198 = *param_2;
      local_1a0 = *param_3;
      local_180 = param_2[3];
      local_150 = param_2[9];
      lStack_140 = param_2[0xb];
      lStack_158 = param_2[8];
      local_160 = param_2[7];
      uStack_168 = param_2[6];
      local_170 = param_2[5];
      local_1b0 = *local_1d8[0] * local_1a0;
      dStack_1a8 = local_1d8[0][1] * local_1a0;
      local_1a0 = local_1a0 * local_1d8[0][2];
      local_120 = 1;
      local_138 = &local_1b0;
      local_130 = local_198;
      local_b0 = (double *)local_170;
      puStack_a8 = (undefined1 *)uStack_168;
      local_a0 = (double **)local_160;
      lStack_98 = lStack_158;
      local_80 = local_198;
      lStack_78 = lStack_190;
      if (1 < (long)uVar10) {
        if (lVar1 < 2) {
          lVar1 = 1;
        }
        lVar4 = 0;
        pdVar3 = (double *)((long)dVar11 + 0x10);
        while( true ) {
          dVar11 = *(double *)(local_198 + lVar4 * 8);
          pdVar3[-1] = pdVar3[-1] - dStack_1a8 * dVar11;
          pdVar3[-2] = pdVar3[-2] - local_1b0 * dVar11;
          *pdVar3 = *pdVar3 - *(double *)(local_198 + lVar4 * 8) * local_1a0;
          if (lVar1 + -1 == lVar4) break;
          lVar4 = lVar4 + 1;
          pdVar3 = pdVar3 + 3;
        }
      }
    }
    goto LAB_00a928fc;
  }
  pdVar3 = (double *)*param_1;
  dVar11 = 1.0 - *param_3;
  uVar10 = (ulong)pdVar3 >> 3 & 1;
  if (((ulong)pdVar3 & 7) != 0) {
    uVar10 = 3;
  }
  uVar7 = (uVar10 ^ 3) & 2;
  uVar5 = uVar7 + uVar10;
  pdVar6 = pdVar3;
  uVar8 = uVar10;
  if (uVar10 == 0) {
LAB_00a9268c:
    pdVar6 = pdVar3 + uVar10;
    uVar8 = uVar10;
    do {
      uVar8 = uVar8 + 2;
      pdVar6[1] = dVar11 * pdVar6[1];
      *pdVar6 = dVar11 * *pdVar6;
      pdVar6 = pdVar6 + 2;
    } while (uVar8 < uVar5);
  }
  else {
    do {
      uVar8 = uVar8 - 1;
      *pdVar6 = dVar11 * *pdVar6;
      pdVar6 = pdVar6 + 1;
    } while (uVar8 != 0);
    if (1 < (uVar10 ^ 3)) goto LAB_00a9268c;
  }
  if (uVar5 < 3) {
    uVar8 = (uVar10 ^ 3) - uVar7;
    if (3 < uVar8) {
      uVar9 = uVar8 & 0xfffffffffffffffc;
      pdVar6 = pdVar3 + uVar10 + uVar7 + 2;
      uVar10 = uVar9;
      do {
        uVar10 = uVar10 - 4;
        pdVar6[-1] = dVar11 * pdVar6[-1];
        pdVar6[-2] = dVar11 * pdVar6[-2];
        pdVar6[1] = dVar11 * pdVar6[1];
        *pdVar6 = dVar11 * *pdVar6;
        pdVar6 = pdVar6 + 4;
      } while (uVar10 != 0);
      uVar5 = uVar5 + uVar9;
      if (uVar8 == uVar9) goto LAB_00a928fc;
    }
    do {
      uVar10 = uVar5 + 1;
      pdVar3[uVar5] = dVar11 * pdVar3[uVar5];
      uVar5 = uVar10;
    } while (uVar10 != 3);
  }
LAB_00a928fc:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a92930  FUN_00a92930  size=380

void FUN_00a92930(undefined8 *param_1)

{
  ulong uVar1;
  long *plVar2;
  double dVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  double *pdVar10;
  double *pdVar11;
  double dVar12;
  double dVar13;
  
  uVar4 = *(ulong *)param_1[3] >> 3 & 1;
  if ((*(ulong *)param_1[3] & 7) != 0) {
    uVar4 = 3;
  }
  uVar5 = (ulong)~(uint)uVar4 & 2;
  if (uVar4 != 0) {
    uVar6 = 0;
    lVar7 = 3;
    do {
      plVar2 = (long *)param_1[1];
      lVar9 = plVar2[0xe];
      if (lVar9 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar10 = (double *)plVar2[0xd];
        dVar12 = *(double *)(*plVar2 + uVar6 * 8) * *pdVar10;
        if (1 < lVar9) {
          lVar9 = lVar9 + -1;
          pdVar11 = (double *)(*plVar2 + lVar7 * 8);
          do {
            pdVar10 = pdVar10 + 1;
            lVar9 = lVar9 + -1;
            dVar12 = dVar12 + *pdVar10 * *pdVar11;
            pdVar11 = pdVar11 + 3;
          } while (lVar9 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar6 * 8) = dVar12;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (uVar6 != uVar4);
  }
  uVar6 = uVar5 + uVar4;
  uVar8 = uVar4;
  if ((~(uint)uVar4 & 2) != 0) {
    do {
      lVar7 = param_1[1];
      lVar9 = *(long *)(lVar7 + 0xe8);
      if (lVar9 < 1) {
        dVar12 = 0.0;
        dVar13 = 0.0;
      }
      else {
        pdVar11 = *(double **)(lVar7 + 0xd8);
        dVar12 = 0.0;
        dVar13 = 0.0;
        pdVar10 = (double *)(*(long *)(lVar7 + 200) + uVar8 * 8);
        do {
          dVar3 = *pdVar11;
          pdVar11 = pdVar11 + 1;
          lVar9 = lVar9 + -1;
          dVar12 = dVar12 + dVar3 * *pdVar10;
          dVar13 = dVar13 + dVar3 * pdVar10[1];
          pdVar10 = pdVar10 + 3;
        } while (lVar9 != 0);
      }
      uVar1 = uVar8 + 2;
      pdVar10 = (double *)(*(long *)*param_1 + uVar8 * 8);
      pdVar10[1] = dVar13;
      *pdVar10 = dVar12;
      uVar8 = uVar1;
    } while (uVar1 < uVar6);
  }
  if (uVar6 < 3) {
    lVar7 = uVar4 + uVar5 + 3;
    do {
      plVar2 = (long *)param_1[1];
      lVar9 = plVar2[0xe];
      if (lVar9 == 0) {
        dVar12 = 0.0;
      }
      else {
        pdVar10 = (double *)plVar2[0xd];
        dVar12 = *(double *)(*plVar2 + uVar6 * 8) * *pdVar10;
        if (1 < lVar9) {
          lVar9 = lVar9 + -1;
          pdVar11 = (double *)(*plVar2 + lVar7 * 8);
          do {
            pdVar10 = pdVar10 + 1;
            lVar9 = lVar9 + -1;
            dVar12 = dVar12 + *pdVar10 * *pdVar11;
            pdVar11 = pdVar11 + 3;
          } while (lVar9 != 0);
        }
      }
      *(double *)(*(long *)*param_1 + uVar6 * 8) = dVar12;
      uVar6 = uVar6 + 1;
      lVar7 = lVar7 + 1;
    } while (uVar6 != 3);
  }
  return;
}


// ==== 00a92aac  FUN_00a92aac  size=876

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a92aac(long *param_1,long param_2,undefined8 param_3,ulong param_4)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long local_f8;
  long lStack_f0;
  long local_e0;
  ulong uStack_d8;
  undefined8 local_c8;
  long local_c0;
  long local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  undefined8 uStack_90;
  long local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  ulong local_60;
  undefined8 uStack_58;
  
  uVar3 = _UNK_0040fbe8;
  uVar2 = _DAT_0040fbe0;
  if ((param_4 & 1) == 0) {
    bVar4 = false;
    lVar5 = param_1[3];
  }
  else {
    bVar4 = (char)param_1[2] == '\0';
    lVar5 = param_1[3];
  }
  if (lVar5 < 0x30) {
    if (0 < lVar5) {
      lVar8 = 0;
      lVar9 = -1;
      if (bVar4) {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_88 = param_2 + local_68 * 0x20;
          local_80 = 3 - local_68;
          uStack_58 = 3;
          uStack_90 = 3;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x18;
          local_78 = local_80;
          local_70 = param_2;
          local_60 = local_68;
          FUN_00757a90(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
      else {
        do {
          local_98 = lVar5 + lVar9;
          if ((char)param_1[2] != '\0') {
            local_98 = lVar8;
          }
          local_68 = param_1[4] + local_98;
          local_80 = 3 - local_68;
          local_88 = param_2 + local_68 * 8;
          local_78 = 3;
          uStack_58 = uVar3;
          local_60 = uVar2;
          local_a8 = *param_1;
          local_a0 = local_68 + 1;
          local_b8 = 2 - local_68;
          uStack_90 = 3;
          local_c0 = local_a8 + local_a0 * 8 + local_98 * 0x18;
          local_70 = param_2;
          FUN_00757a90(&local_88,&local_c0,param_1[1] + local_98 * 8,param_3);
          lVar5 = param_1[3];
          lVar8 = lVar8 + 1;
          lVar9 = lVar9 + -1;
        } while (lVar8 < lVar5);
      }
    }
  }
  else {
    if (lVar5 < 0x60) {
      uVar1 = (int)lVar5 + 1;
      lVar8 = (long)((ulong)(uint)(int)(char)((char)uVar1 + (char)((uVar1 & 0x80) >> 7)) << 0x20) >>
              0x21;
    }
    else {
      lVar8 = 0x30;
    }
    if (bVar4) {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        uStack_58 = 3;
        local_a0 = param_1[4] + uStack_d8;
        local_c0 = param_2 + local_a0 * 0x20;
        local_b8 = 3 - local_a0;
        uStack_90 = 3;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x18;
        local_c8 = 2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_b0 = local_b8;
        local_a8 = param_2;
        local_98 = local_a0;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_00a92e18(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
    else {
      uVar6 = 0;
      do {
        if ((char)param_1[2] == '\0') {
          uVar7 = (lVar5 - uVar6) - lVar8;
          lStack_f0 = lVar5 - uVar6;
          uStack_d8 = uVar7 & ((long)uVar7 >> 0x3f ^ 0xffffffffffffffffU);
        }
        else {
          lStack_f0 = uVar6 + lVar8;
          uStack_d8 = uVar6;
          if (lVar5 <= (long)(uVar6 + lVar8)) {
            lStack_f0 = lVar5;
          }
        }
        uVar6 = uVar6 + lVar8;
        local_70 = *param_1;
        lStack_f0 = lStack_f0 - uStack_d8;
        local_a0 = param_1[4] + uStack_d8;
        local_b8 = 3 - local_a0;
        local_c0 = param_2 + local_a0 * 8;
        local_88 = local_70 + local_a0 * 8 + uStack_d8 * 0x18;
        uStack_58 = 3;
        local_b0 = 3;
        uStack_90 = uVar3;
        local_98 = uVar2;
        local_e0 = param_1[1];
        local_f8 = local_e0 + uStack_d8 * 8;
        local_c8 = 2;
        local_a8 = param_2;
        local_80 = local_b8;
        local_78 = lStack_f0;
        local_68 = local_a0;
        local_60 = uStack_d8;
        FUN_00a92e18(&local_c0,&local_88,&local_f8,(char)param_1[2] == '\0');
        lVar5 = param_1[3];
      } while ((long)uVar6 < lVar5);
    }
  }
  return;
}


// ==== 00a92e18  FUN_00a92e18  size=840

void FUN_00a92e18(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  undefined1 auStack_1b8 [72];
  long local_170;
  long lStack_168;
  ulong local_160;
  long local_158;
  long local_150;
  undefined8 local_148;
  ulong *local_140;
  undefined1 *local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulong auStack_110 [10];
  undefined1 auStack_c0 [88];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar11 = param_2[2];
  local_160 = 0;
  local_158 = 0;
  local_150 = 0;
  if (lVar11 != 0) {
    lVar13 = 0;
    if (lVar11 != 0) {
      lVar13 = 0x7fffffffffffffff / lVar11;
    }
    if (lVar13 < lVar11) {
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00a9311c to 00a93133 has its CatchHandler @ 00a9318c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
  uVar8 = lVar11 * lVar11;
  uVar2 = local_160;
  if (uVar8 == 0) {
LAB_00a92ea4:
    local_160 = uVar2;
    local_158 = lVar11;
    local_150 = lVar11;
    if ((param_4 & 1) == 0) {
      FUN_00a9319c(&local_160,param_2,param_3);
    }
    else {
                    /* try { // try from 00a92eb0 to 00a92ed3 has its CatchHandler @ 00a93170 */
      FUN_00a9319c(&local_160,param_2,param_3);
    }
    uVar7 = *param_2;
    lVar11 = param_2[1];
    uVar9 = param_2[6];
    lVar14 = param_2[2];
    lVar13 = param_1[2];
    uVar12 = param_1[6];
    uVar10 = *param_1;
    uVar8 = lVar13 * lVar14;
    uVar2 = (ulong)auStack_1b8 >> 3 & 1;
    if ((long)uVar8 <= (long)uVar2) {
      uVar2 = uVar8;
    }
    uVar15 = uVar8 - uVar2;
    uVar3 = uVar15;
    if ((long)uVar15 < 0) {
      uVar3 = uVar15 + 1;
    }
    local_170 = lVar14;
    lStack_168 = lVar13;
    if (0 < (long)uVar2) {
      memset(auStack_1b8,0,uVar2 << 3);
    }
    lVar1 = (uVar3 & 0xfffffffffffffffe) + uVar2;
    if (1 < (long)uVar15) {
      lVar4 = lVar1;
      if (lVar1 <= (long)(uVar2 + 2)) {
        lVar4 = uVar2 + 2;
      }
      memset(auStack_1b8 + uVar2 * 8,0,(lVar4 + ~uVar2) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar1 < (long)uVar8) {
      memset(auStack_1b8 + ((long)uVar3 >> 1) * 0x10 + uVar2 * 8,0,((long)uVar15 % 2) * 8);
    }
    lVar1 = lVar11;
    if (lVar14 <= lVar11) {
      lVar1 = lVar14;
    }
    local_140 = auStack_110;
    local_138 = auStack_c0;
    uStack_128 = 3;
    local_130 = 3;
    local_120 = 3;
    local_148 = 0x3ff0000000000000;
                    /* try { // try from 00a92fd8 to 00a9300b has its CatchHandler @ 00a9316c */
    FUN_0070cf7c(lVar1,lVar13,lVar11,uVar7,uVar9,uVar10,uVar12,auStack_1b8,local_170,&local_148,
                 &local_140);
    if ((param_4 & 1) == 0) {
      local_140 = &local_160;
      local_138 = auStack_1b8;
                    /* try { // try from 00a9303c to 00a93047 has its CatchHandler @ 00a93160 */
      FUN_00a93c58(auStack_1b8,&local_140);
    }
    else {
      local_140 = &local_160;
      local_138 = auStack_1b8;
                    /* try { // try from 00a93020 to 00a9302b has its CatchHandler @ 00a93164 */
      FUN_00a9389c(auStack_1b8,&local_140);
    }
    local_140 = auStack_110;
    local_138 = auStack_c0;
    uStack_128 = 3;
    local_130 = 3;
    local_120 = 3;
    local_148 = 0xbff0000000000000;
                    /* try { // try from 00a9307c to 00a9309f has its CatchHandler @ 00a93168 */
    FUN_00710c18(lVar11,lStack_168,lVar1,uVar7,uVar9,auStack_1b8,local_170,*param_1,param_1[6],
                 &local_148,&local_140);
    if (local_160 != 0) {
      free(*(void **)(local_160 - 8));
    }
    if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (uVar8 >> 0x3d != 0) {
    uVar7 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 00a93144 to 00a9315b has its CatchHandler @ 00a9318c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  pvVar6 = malloc(uVar8 * 8 + 0x10);
  if (pvVar6 != (void *)0x0) {
    uVar2 = (long)pvVar6 + 0x10U & 0xfffffffffffffff0;
    *(void **)(uVar2 - 8) = pvVar6;
    if (uVar2 != 0) goto LAB_00a92ea4;
  }
  uVar7 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 00a930f4 to 00a9310b has its CatchHandler @ 00a9318c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 00a9319c  FUN_00a9319c  size=1444

void FUN_00a9319c(long *param_1,long *param_2,long *param_3)

{
  bool bVar1;
  void *__s;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  double *pdVar6;
  long lVar7;
  double *pdVar8;
  double *pdVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  double dVar33;
  long lVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 local_280;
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
  double local_120;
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
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  lVar22 = param_2[2];
  uVar4 = lVar22 - 1;
  if (0 < lVar22) {
    lVar25 = lVar22 * 8;
    lVar28 = lVar25 + -8;
    lVar23 = 0;
    lVar20 = lVar28;
    uVar26 = uVar4;
    do {
      uVar18 = lVar22 + ~uVar26;
      if (uVar18 != 0) {
        lVar17 = *param_2;
        lVar14 = param_2[1];
        lStack_188 = param_2[3];
        local_190 = param_2[2];
        lStack_178 = param_2[5];
        lStack_180 = param_2[4];
        lStack_198 = param_2[1];
        local_1a0 = *param_2;
        lVar29 = param_2[6];
        dVar37 = *(double *)(*param_3 + uVar26 * 8);
        lVar7 = param_2[3];
        lVar19 = param_2[2];
        lVar31 = param_2[5];
        lVar12 = param_2[4];
        lVar30 = param_2[2];
        lVar34 = param_2[1];
        lVar32 = *param_2;
        lVar27 = param_1[2];
        lVar16 = *param_1 + lVar27 * uVar26 * 8;
        __s = (void *)(lVar16 + (lVar27 - uVar18) * 8);
        uVar15 = (ulong)__s >> 3 & 1;
        if ((long)uVar18 <= (long)uVar15 || ((ulong)__s & 7) != 0) {
          uVar15 = uVar18;
        }
        uVar24 = uVar18 - uVar15;
        uVar11 = uVar24;
        if ((long)uVar24 < 0) {
          uVar11 = uVar24 + 1;
        }
        local_168 = local_1a0;
        lStack_160 = lStack_198;
        local_158 = local_190;
        lStack_150 = lStack_188;
        local_148 = lStack_180;
        lStack_140 = lStack_178;
        if (0 < (long)uVar15) {
          memset(__s,0,uVar15 << 3);
        }
        lVar2 = (uVar11 & 0xfffffffffffffffe) + uVar15;
        if (1 < (long)uVar24) {
          lVar3 = lVar2;
          if (lVar2 <= (long)(uVar15 + 2)) {
            lVar3 = uVar15 + 2;
          }
          memset((void *)((long)__s + uVar15 * 8),0,
                 (lVar3 + ~uVar15) * 8 + 0x10 & 0xfffffffffffffff0);
        }
        if (lVar2 < (long)uVar18) {
          memset((void *)((long)__s + lVar2 * 8),0,((long)uVar24 % 2) * 8);
        }
        local_280 = 0x3ff0000000000000;
        lStack_228 = uVar26 + 1;
        local_100 = lVar17 + lVar29 * uVar26 * 8;
        local_278 = lVar17 + lStack_228 * 8 + (lVar30 - uVar18) * lVar29 * 8;
        local_270 = lVar14 + ~uVar26;
        local_120 = -dVar37;
        local_118 = local_100 + lStack_228 * 8;
        uStack_1d0 = 0;
        lStack_d0 = lStack_150;
        local_d8 = local_158;
        lStack_c0 = lStack_140;
        lStack_c8 = local_148;
        lStack_e0 = lStack_160;
        local_e8 = local_168;
        local_b0 = 0;
        uStack_268 = uVar18;
        local_230 = lVar29;
        local_220 = lVar30 - uVar18;
        lStack_218 = lVar29;
        local_210[0] = __s;
        local_200 = uVar18;
        lStack_1f8 = lVar16;
        local_1e8 = lVar27;
        plStack_1e0 = param_1;
        local_1d8 = uVar26;
        local_1c8 = lVar27;
        local_1b8 = lVar27 - uVar18;
        lStack_1b0 = lVar27;
        local_128 = local_270;
        local_110 = local_270;
        local_f8 = lVar14;
        local_b8 = lVar29;
        local_a8 = uVar26;
        local_a0 = lVar29;
        local_98 = lStack_228;
        local_88 = lVar29;
        local_260 = lVar32;
        lStack_258 = lVar34;
        local_250 = lVar19;
        lStack_248 = lVar7;
        lStack_240 = lVar12;
        lStack_238 = lVar31;
        FUN_00a93740(&local_278,auStack_138,local_210,&local_280);
        if ((long)uVar26 < (long)uVar4) {
          lVar14 = 0;
          lVar16 = 0;
          lVar27 = lVar28 + lVar23 * -8;
          lVar17 = lVar28;
          uVar18 = uVar4;
          do {
            lVar29 = *param_1;
            lVar30 = (uVar18 + param_1[2] * uVar26) * 8;
            dVar37 = *(double *)(lVar29 + lVar30);
            uVar15 = lVar22 + ~uVar18;
            *(double *)(lVar29 + lVar30) =
                 dVar37 * *(double *)(lVar29 + (uVar18 + param_1[2] * uVar18) * 8);
            if (0 < (long)uVar15) {
              lVar19 = param_1[2];
              lVar29 = *param_1;
              lVar30 = (lVar19 - uVar15) * 8;
              uVar11 = lVar29 + lVar19 * uVar26 * 8 + lVar30;
              uVar24 = uVar11 >> 3 & 1;
              if ((long)uVar15 <= (long)uVar24 || (uVar11 & 7) != 0) {
                uVar24 = uVar15;
              }
              uVar21 = uVar15 - uVar24;
              uVar10 = uVar21;
              if ((long)uVar21 < 0) {
                uVar10 = uVar21 + 1;
              }
              lVar7 = lVar28 + lVar16 * -8;
              if (0 < (long)uVar24) {
                if ((uVar24 < 4) ||
                   ((lVar12 = lVar29 + ((uVar24 + lVar19) - lVar16) * 8,
                    uVar11 < (ulong)(lVar12 + lVar19 * lVar7) &&
                    (lVar29 + lVar19 * uVar18 * 8 + lVar30 < (ulong)(lVar12 + lVar27 * lVar19))))) {
                  uVar11 = 0;
                }
                else {
                  uVar11 = uVar24 & 0xfffffffffffffffc;
                  lVar30 = lVar29 + (lVar19 + lVar14) * 8 + 0x10;
                  pdVar8 = (double *)(lVar30 + lVar20 * lVar19);
                  pdVar9 = (double *)(lVar30 + lVar19 * lVar17);
                  uVar13 = uVar11;
                  do {
                    pdVar6 = pdVar9 + -1;
                    dVar33 = pdVar9[-2];
                    dVar36 = pdVar9[1];
                    dVar35 = *pdVar9;
                    uVar13 = uVar13 - 4;
                    pdVar9 = pdVar9 + 4;
                    pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                    pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                    pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                    *pdVar8 = *pdVar8 + dVar37 * dVar35;
                    pdVar8 = pdVar8 + 4;
                  } while (uVar13 != 0);
                  if (uVar24 == uVar11) goto LAB_00a93598;
                }
                lVar12 = uVar24 - uVar11;
                lVar30 = lVar29 + (uVar11 + lVar19 + lVar14) * 8;
                pdVar9 = (double *)(lVar30 + lVar19 * lVar17);
                pdVar8 = (double *)(lVar30 + lVar20 * lVar19);
                do {
                  lVar12 = lVar12 + -1;
                  *pdVar8 = *pdVar8 + *pdVar9 * dVar37;
                  pdVar9 = pdVar9 + 1;
                  pdVar8 = pdVar8 + 1;
                } while (lVar12 != 0);
              }
LAB_00a93598:
              uVar10 = uVar10 & 0xfffffffffffffffe;
              lVar30 = uVar10 + uVar24;
              if (1 < (long)uVar21) {
                lVar12 = lVar29 + (uVar24 + lVar19 + lVar14) * 8;
                pdVar9 = (double *)(lVar12 + lVar19 * lVar17);
                pdVar8 = (double *)(lVar12 + lVar20 * lVar19);
                uVar11 = uVar24;
                do {
                  dVar33 = *pdVar9;
                  uVar11 = uVar11 + 2;
                  pdVar8[1] = pdVar8[1] + dVar37 * pdVar9[1];
                  *pdVar8 = *pdVar8 + dVar37 * dVar33;
                  pdVar9 = pdVar9 + 2;
                  pdVar8 = pdVar8 + 2;
                } while ((long)uVar11 < lVar30);
              }
              if (lVar30 < (long)uVar15) {
                uVar15 = (lVar16 - uVar24) - uVar10;
                if (3 < uVar15) {
                  lVar12 = lVar29 + (((uVar24 + lVar19) - lVar16) + uVar10) * 8;
                  if (((ulong)(lVar29 + lVar19 * (lVar25 + lVar16 * -8)) <=
                       (ulong)(lVar12 + lVar27 * lVar19)) ||
                     ((ulong)(lVar29 + (lVar25 + lVar23 * -8) * lVar19) <=
                      (ulong)(lVar12 + lVar19 * lVar7))) {
                    uVar21 = uVar15 & 0xfffffffffffffffc;
                    lVar7 = lVar29 + (uVar24 + lVar19 + lVar14 + uVar10) * 8 + 0x10;
                    lVar30 = lVar30 + uVar21;
                    pdVar8 = (double *)(lVar7 + lVar20 * lVar19);
                    pdVar9 = (double *)(lVar7 + lVar19 * lVar17);
                    uVar11 = uVar21;
                    do {
                      pdVar6 = pdVar9 + -1;
                      dVar33 = pdVar9[-2];
                      dVar36 = pdVar9[1];
                      dVar35 = *pdVar9;
                      uVar11 = uVar11 - 4;
                      pdVar9 = pdVar9 + 4;
                      pdVar8[-1] = pdVar8[-1] + dVar37 * *pdVar6;
                      pdVar8[-2] = pdVar8[-2] + dVar37 * dVar33;
                      pdVar8[1] = pdVar8[1] + dVar37 * dVar36;
                      *pdVar8 = *pdVar8 + dVar37 * dVar35;
                      pdVar8 = pdVar8 + 4;
                    } while (uVar11 != 0);
                    if (uVar15 == uVar21) goto LAB_00a93490;
                  }
                }
                lVar29 = lVar29 + (lVar19 + lVar14) * 8;
                lVar7 = lVar29 + lVar20 * lVar19;
                do {
                  lVar12 = lVar30 * 8;
                  lVar30 = lVar30 + 1;
                  *(double *)(lVar7 + lVar12) =
                       *(double *)(lVar7 + lVar12) +
                       *(double *)(lVar29 + lVar19 * lVar17 + lVar12) * dVar37;
                } while (lVar16 != lVar30);
              }
            }
LAB_00a93490:
            uVar18 = uVar18 - 1;
            lVar16 = lVar16 + 1;
            lVar14 = lVar14 + -1;
            lVar17 = lVar17 + -8;
          } while ((long)uVar26 < (long)uVar18);
        }
      }
      lVar23 = lVar23 + 1;
      lVar20 = lVar20 + -8;
      *(undefined8 *)(*param_1 + (uVar26 + param_1[2] * uVar26) * 8) =
           *(undefined8 *)(*param_3 + uVar26 * 8);
      bVar1 = 0 < (long)uVar26;
      uVar26 = uVar26 - 1;
    } while (bVar1);
  }
  if (*(long *)(lVar5 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a93740  FUN_00a93740  size=316

void FUN_00a93740(undefined8 *param_1,long param_2,undefined8 *param_3,double *param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  double *pdVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 *puVar11;
  double local_60;
  long local_58;
  
  pdVar4 = &local_60;
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 0x28);
  uVar6 = *param_1;
  uVar2 = param_1[1];
  uVar10 = param_1[2];
  uVar9 = param_1[0xc];
  local_60 = *(double *)(param_2 + 0x18) * *param_4;
  if (uVar1 >> 0x3d != 0) goto LAB_00a93850;
  if (*(undefined1 **)(param_2 + 0x20) == (undefined1 *)0x0) {
    if (0x4000 < uVar1) {
      pvVar5 = malloc(uVar1 * 8 + 0x10);
      if (pvVar5 != (void *)0x0) {
        puVar7 = (undefined1 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar7 + -8) = pvVar5;
        puVar11 = puVar7;
        if (puVar7 != (undefined1 *)0x0) goto LAB_00a937e4;
      }
LAB_00a93850:
      uVar6 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    pdVar4 = (double *)((long)&local_60 - (uVar1 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar7 = (undefined1 *)pdVar4;
    puVar11 = (undefined1 *)pdVar4;
  }
  else {
    pdVar4 = &local_60;
    puVar7 = *(undefined1 **)(param_2 + 0x20);
    puVar11 = (undefined1 *)0x0;
  }
LAB_00a937e4:
  uVar8 = *param_3;
                    /* try { // try from 00a937e8 to 00a9380f has its CatchHandler @ 00a9387c */
  *(double **)((long)pdVar4 + -0x10) = &local_60;
  FUN_0070c4f8(uVar10,uVar2,uVar6,uVar9,puVar7,1,uVar8,1);
  if ((0x4000 < uVar1) && (puVar11 != (undefined1 *)0x0)) {
    free(*(void **)(puVar11 + -8));
  }
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a9389c  FUN_00a9389c  size=648

void * FUN_00a9389c(void *param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  void *local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = 0;
  lVar10 = param_2[1];
  if (*(long *)(lVar10 + 0x50) != 0 || *(long *)(*param_2 + 8) != 0) {
                    /* try { // try from 00a938d4 to 00a938db has its CatchHandler @ 00a93b24 */
    FUN_0070f3e4(&local_60);
    lVar10 = param_2[1];
  }
  pvVar2 = local_60;
  uVar11 = local_58 * local_50;
  uVar3 = uVar11;
  if ((long)uVar11 < 0) {
    uVar3 = uVar11 + 1;
  }
  uVar12 = uVar3 & 0xfffffffffffffffe;
  if (1 < (long)uVar11) {
    uVar5 = uVar12;
    if ((long)uVar12 < 3) {
      uVar5 = 2;
    }
    memset(local_60,0,uVar5 << 3);
  }
  if ((long)uVar12 < (long)uVar11) {
    memset((void *)((long)pvVar2 + uVar12 * 8),0,uVar11 * 8 + ((long)uVar3 >> 1) * -0x10);
  }
  local_48 = 0x3ff0000000000000;
                    /* try { // try from 00a93958 to 00a93967 has its CatchHandler @ 00a93b24 */
  FUN_00a93b40(&local_60,*param_2,lVar10,&local_48);
  if ((*(long *)((long)param_1 + 0x48) != local_58) || (*(long *)((long)param_1 + 0x50) != local_50)
     ) {
    *(long *)((long)param_1 + 0x48) = local_58;
    *(long *)((long)param_1 + 0x50) = local_50;
  }
  uVar11 = local_50 * local_58;
  uVar3 = (ulong)param_1 >> 3 & 1;
  if ((long)uVar11 <= (long)uVar3) {
    uVar3 = uVar11;
  }
  uVar5 = uVar11 - uVar3;
  uVar12 = uVar5;
  if ((long)uVar5 < 0) {
    uVar12 = uVar5 + 1;
  }
  if (0 < (long)uVar3) {
    if ((uVar3 < 4) ||
       ((param_1 < (void *)((long)local_60 + uVar3 * 8) &&
        (local_60 < (void *)((long)param_1 + uVar3 * 8))))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar3 & 0xfffffffffffffffc;
      puVar4 = (undefined8 *)((long)param_1 + 0x10);
      puVar6 = (undefined8 *)((long)local_60 + 0x10);
      uVar9 = uVar8;
      do {
        puVar1 = puVar6 + -1;
        uVar13 = puVar6[-2];
        uVar15 = puVar6[1];
        uVar14 = *puVar6;
        uVar9 = uVar9 - 4;
        puVar6 = puVar6 + 4;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar13;
        puVar4[1] = uVar15;
        *puVar4 = uVar14;
        puVar4 = puVar4 + 4;
      } while (uVar9 != 0);
      if (uVar3 == uVar8) goto LAB_00a939fc;
    }
    lVar10 = uVar3 - uVar8;
    puVar4 = (undefined8 *)((long)local_60 + uVar8 * 8);
    puVar6 = (undefined8 *)((long)param_1 + uVar8 * 8);
    do {
      lVar10 = lVar10 + -1;
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar10 != 0);
  }
LAB_00a939fc:
  lVar10 = (uVar12 & 0xfffffffffffffffe) + uVar3;
  if (1 < (long)uVar5) {
    puVar4 = (undefined8 *)((long)local_60 + uVar3 * 8);
    puVar6 = (undefined8 *)((long)param_1 + uVar3 * 8);
    uVar8 = uVar3;
    do {
      uVar13 = *puVar4;
      uVar8 = uVar8 + 2;
      puVar6[1] = puVar4[1];
      *puVar6 = uVar13;
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while ((long)uVar8 < lVar10);
  }
  if (lVar10 < (long)uVar11) {
    uVar5 = (long)uVar5 % 2;
    if (3 < uVar5) {
      lVar7 = (uVar3 + (uVar12 & 0xfffffffffffffffe)) * 8;
      if (((void *)((long)local_60 + uVar11 * 8) <= (void *)((long)param_1 + lVar7)) ||
         ((void *)((long)param_1 + uVar11 * 8) <= (void *)((long)local_60 + lVar7))) {
        uVar12 = uVar5 & 0xfffffffffffffffc;
        lVar10 = lVar10 + uVar12;
        puVar6 = (undefined8 *)((long)param_1 + lVar7 + 0x10);
        puVar4 = (undefined8 *)((long)local_60 + lVar7 + 0x10);
        uVar3 = uVar12;
        do {
          puVar1 = puVar4 + -1;
          uVar13 = puVar4[-2];
          uVar15 = puVar4[1];
          uVar14 = *puVar4;
          uVar3 = uVar3 - 4;
          puVar4 = puVar4 + 4;
          puVar6[-1] = *puVar1;
          puVar6[-2] = uVar13;
          puVar6[1] = uVar15;
          *puVar6 = uVar14;
          puVar6 = puVar6 + 4;
        } while (uVar3 != 0);
        if (uVar5 == uVar12) goto LAB_00a93acc;
      }
    }
    lVar7 = uVar11 - lVar10;
    puVar4 = (undefined8 *)((long)local_60 + lVar10 * 8);
    puVar6 = (undefined8 *)((long)param_1 + lVar10 * 8);
    do {
      lVar7 = lVar7 + -1;
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar7 != 0);
  }
  else if (local_60 == (void *)0x0) {
    return param_1;
  }
LAB_00a93acc:
  free(*(void **)((long)local_60 + -8));
  return param_1;
}


// ==== 00a93b40  FUN_00a93b40  size=220

void FUN_00a93b40(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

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
  undefined8 local_50;
  long local_48;
  
  local_50 = *param_4;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x50);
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
  FUN_0070fdc0(&lStack_68,&local_78,&local_48,1);
  local_60 = lStack_68 * local_78;
  lStack_58 = local_70 * lStack_68;
                    /* try { // try from 00a93bc4 to 00a93be3 has its CatchHandler @ 00a93c1c */
  FUN_0070f5c4(lVar1,lVar3,lVar2,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x48),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00a93c58  FUN_00a93c58  size=648

void * FUN_00a93c58(void *param_1,long *param_2)

{
  undefined8 *puVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  void *local_60;
  long local_58;
  long local_50;
  undefined8 local_48;
  
  local_60 = (void *)0x0;
  local_58 = 0;
  local_50 = 0;
  lVar10 = param_2[1];
  if (*(long *)(lVar10 + 0x50) != 0 || *(long *)(*param_2 + 0x10) != 0) {
                    /* try { // try from 00a93c90 to 00a93c97 has its CatchHandler @ 00a93ee0 */
    FUN_0070f3e4(&local_60);
    lVar10 = param_2[1];
  }
  pvVar2 = local_60;
  uVar11 = local_58 * local_50;
  uVar3 = uVar11;
  if ((long)uVar11 < 0) {
    uVar3 = uVar11 + 1;
  }
  uVar12 = uVar3 & 0xfffffffffffffffe;
  if (1 < (long)uVar11) {
    uVar5 = uVar12;
    if ((long)uVar12 < 3) {
      uVar5 = 2;
    }
    memset(local_60,0,uVar5 << 3);
  }
  if ((long)uVar12 < (long)uVar11) {
    memset((void *)((long)pvVar2 + uVar12 * 8),0,uVar11 * 8 + ((long)uVar3 >> 1) * -0x10);
  }
  local_48 = 0x3ff0000000000000;
                    /* try { // try from 00a93d10 to 00a93d23 has its CatchHandler @ 00a93ee0 */
  FUN_00a93efc(&local_60,param_2,lVar10,&local_48);
  if ((*(long *)((long)param_1 + 0x48) != local_58) || (*(long *)((long)param_1 + 0x50) != local_50)
     ) {
    *(long *)((long)param_1 + 0x48) = local_58;
    *(long *)((long)param_1 + 0x50) = local_50;
  }
  uVar11 = local_50 * local_58;
  uVar3 = (ulong)param_1 >> 3 & 1;
  if ((long)uVar11 <= (long)uVar3) {
    uVar3 = uVar11;
  }
  uVar5 = uVar11 - uVar3;
  uVar12 = uVar5;
  if ((long)uVar5 < 0) {
    uVar12 = uVar5 + 1;
  }
  if (0 < (long)uVar3) {
    if ((uVar3 < 4) ||
       ((param_1 < (void *)((long)local_60 + uVar3 * 8) &&
        (local_60 < (void *)((long)param_1 + uVar3 * 8))))) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar3 & 0xfffffffffffffffc;
      puVar4 = (undefined8 *)((long)param_1 + 0x10);
      puVar6 = (undefined8 *)((long)local_60 + 0x10);
      uVar9 = uVar8;
      do {
        puVar1 = puVar6 + -1;
        uVar13 = puVar6[-2];
        uVar15 = puVar6[1];
        uVar14 = *puVar6;
        uVar9 = uVar9 - 4;
        puVar6 = puVar6 + 4;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar13;
        puVar4[1] = uVar15;
        *puVar4 = uVar14;
        puVar4 = puVar4 + 4;
      } while (uVar9 != 0);
      if (uVar3 == uVar8) goto LAB_00a93db8;
    }
    lVar10 = uVar3 - uVar8;
    puVar4 = (undefined8 *)((long)local_60 + uVar8 * 8);
    puVar6 = (undefined8 *)((long)param_1 + uVar8 * 8);
    do {
      lVar10 = lVar10 + -1;
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar10 != 0);
  }
LAB_00a93db8:
  lVar10 = (uVar12 & 0xfffffffffffffffe) + uVar3;
  if (1 < (long)uVar5) {
    puVar4 = (undefined8 *)((long)local_60 + uVar3 * 8);
    puVar6 = (undefined8 *)((long)param_1 + uVar3 * 8);
    uVar8 = uVar3;
    do {
      uVar13 = *puVar4;
      uVar8 = uVar8 + 2;
      puVar6[1] = puVar4[1];
      *puVar6 = uVar13;
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while ((long)uVar8 < lVar10);
  }
  if (lVar10 < (long)uVar11) {
    uVar5 = (long)uVar5 % 2;
    if (3 < uVar5) {
      lVar7 = (uVar3 + (uVar12 & 0xfffffffffffffffe)) * 8;
      if (((void *)((long)local_60 + uVar11 * 8) <= (void *)((long)param_1 + lVar7)) ||
         ((void *)((long)param_1 + uVar11 * 8) <= (void *)((long)local_60 + lVar7))) {
        uVar12 = uVar5 & 0xfffffffffffffffc;
        lVar10 = lVar10 + uVar12;
        puVar6 = (undefined8 *)((long)param_1 + lVar7 + 0x10);
        puVar4 = (undefined8 *)((long)local_60 + lVar7 + 0x10);
        uVar3 = uVar12;
        do {
          puVar1 = puVar4 + -1;
          uVar13 = puVar4[-2];
          uVar15 = puVar4[1];
          uVar14 = *puVar4;
          uVar3 = uVar3 - 4;
          puVar4 = puVar4 + 4;
          puVar6[-1] = *puVar1;
          puVar6[-2] = uVar13;
          puVar6[1] = uVar15;
          *puVar6 = uVar14;
          puVar6 = puVar6 + 4;
        } while (uVar3 != 0);
        if (uVar5 == uVar12) goto LAB_00a93e88;
      }
    }
    lVar7 = uVar11 - lVar10;
    puVar4 = (undefined8 *)((long)local_60 + lVar10 * 8);
    puVar6 = (undefined8 *)((long)param_1 + lVar10 * 8);
    do {
      lVar7 = lVar7 + -1;
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    } while (lVar7 != 0);
  }
  else if (local_60 == (void *)0x0) {
    return param_1;
  }
LAB_00a93e88:
  free(*(void **)((long)local_60 + -8));
  return param_1;
}


// ==== 00a93efc  FUN_00a93efc  size=220

void FUN_00a93efc(undefined8 *param_1,undefined8 *param_2,long param_3,undefined8 *param_4)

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
  undefined8 local_50;
  long local_48;
  
  local_50 = *param_4;
  param_2 = (undefined8 *)*param_2;
  lVar2 = param_2[2];
  lVar3 = *(long *)(param_3 + 0x50);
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
  FUN_0070fdc0(&local_68,&local_78,&local_48,1);
  local_60 = local_68 * local_78;
  lStack_58 = local_70 * local_68;
                    /* try { // try from 00a93f80 to 00a93f9f has its CatchHandler @ 00a93fd8 */
  FUN_00710278(lVar2,lVar3,lVar1,*param_2,param_2[2],param_3,*(undefined8 *)(param_3 + 0x48),
               *param_1,param_1[1],&local_50,&local_88);
  if (local_88 != 0) {
    free(*(void **)(local_88 + -8));
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  return;
}


// ==== 00a94014  FUN_00a94014  size=640

void FUN_00a94014(long param_1,long param_2,uint param_3,double *param_4)

{
  long lVar1;
  double *pdVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  
  dVar10 = *(double *)(param_1 + param_2 * 0x20);
  lVar5 = param_2 + -1;
  lVar3 = param_2 * 3;
  lVar6 = lVar3 + -3;
  dVar11 = *(double *)(param_1 + lVar5 * 0x20);
  lVar1 = lVar6 + param_2;
  dVar14 = *(double *)(param_1 + (lVar3 + lVar5) * 8);
  dVar15 = *(double *)(param_1 + lVar1 * 8);
  *(double *)(param_1 + param_2 * 0x20) = dVar10 + *param_4;
  dVar9 = (dVar11 - dVar10) * 0.5;
  dVar10 = dVar15 * dVar14 + dVar9 * dVar9;
  dVar11 = *param_4 + dVar11;
  *(double *)(param_1 + lVar5 * 0x20) = dVar11;
  if (dVar10 < 0.0) goto LAB_00a94210;
  dVar10 = SQRT(ABS(dVar10));
  if (0.0 <= dVar9) {
    dVar14 = *(double *)(param_1 + lVar1 * 8);
    dVar9 = dVar9 + dVar10;
    if (dVar14 == 0.0) goto LAB_00a940c4;
LAB_00a94094:
    if (dVar9 == 0.0) {
      dVar15 = 1.0;
      if (0.0 <= dVar14) {
        dVar15 = -1.0;
      }
      dVar10 = 0.0;
    }
    else if (ABS(dVar9) <= ABS(dVar14)) {
      dVar9 = dVar9 / dVar14;
      dVar10 = SQRT(dVar9 * dVar9 + 1.0);
      dVar15 = -dVar10;
      if (0.0 <= dVar14) {
        dVar15 = dVar10;
      }
      dVar15 = -1.0 / dVar15;
      dVar10 = dVar15 * -dVar9;
    }
    else {
      dVar14 = dVar14 / dVar9;
      dVar15 = SQRT(dVar14 * dVar14 + 1.0);
      dVar10 = -dVar15;
      if (0.0 <= dVar9) {
        dVar10 = dVar15;
      }
      dVar10 = 1.0 / dVar10;
      dVar15 = dVar10 * -dVar14;
    }
  }
  else {
    dVar14 = *(double *)(param_1 + lVar1 * 8);
    dVar9 = dVar9 - dVar10;
    if (dVar14 != 0.0) goto LAB_00a94094;
LAB_00a940c4:
    dVar10 = -1.0;
    if (0.0 <= dVar9) {
      dVar10 = 1.0;
    }
    dVar15 = 0.0;
  }
  if ((0 < 4 - param_2) && (dVar10 != 1.0 || dVar15 != 0.0)) {
    lVar8 = param_1 + param_2 * 0x18 + -0x18;
    dVar9 = *(double *)(lVar8 + param_2 * 8);
    *(double *)(lVar8 + lVar5 * 8) = dVar10 * dVar11 - dVar15 * dVar9;
    *(double *)(lVar8 + param_2 * 8) = dVar10 * dVar9 + dVar11 * dVar15;
    if (4 - param_2 != 1) {
      lVar8 = param_2 + -3;
      pdVar7 = (double *)(param_1 + param_2 * 0x20);
      do {
        dVar9 = pdVar7[-1];
        bVar4 = lVar8 != -1;
        lVar8 = lVar8 + 1;
        pdVar7[-1] = dVar10 * dVar9 - dVar15 * *pdVar7;
        *pdVar7 = dVar10 * *pdVar7 + dVar9 * dVar15;
        pdVar7 = pdVar7 + 3;
      } while (bVar4);
    }
  }
  if (-1 < param_2 && (dVar10 != 1.0 || dVar15 != 0.0)) {
    pdVar7 = (double *)(param_1 + lVar6 * 8);
    lVar8 = param_2 + 1;
    do {
      dVar9 = *pdVar7;
      lVar8 = lVar8 + -1;
      *pdVar7 = dVar10 * dVar9 - dVar15 * pdVar7[3];
      pdVar7[3] = dVar10 * pdVar7[3] + dVar9 * dVar15;
      pdVar7 = pdVar7 + 1;
    } while (lVar8 != 0);
  }
  *(undefined8 *)(param_1 + lVar1 * 8) = 0;
  if (((param_3 & 1) != 0) && ((dVar10 != 1.0 || (dVar15 != 0.0)))) {
    pdVar7 = (double *)(param_1 + 0x48 + lVar6 * 8);
    pdVar2 = (double *)(param_1 + 0x48 + param_2 * 0x18);
    dVar14 = pdVar7[1];
    dVar9 = *pdVar7;
    dVar13 = pdVar2[1];
    dVar12 = *pdVar2;
    pdVar7[1] = dVar14 * dVar10 - dVar13 * dVar15;
    *pdVar7 = dVar9 * dVar10 - dVar12 * dVar15;
    dVar11 = pdVar2[2];
    pdVar2[1] = dVar13 * dVar10 + dVar14 * dVar15;
    *pdVar2 = dVar12 * dVar10 + dVar9 * dVar15;
    dVar9 = pdVar7[2];
    pdVar7[2] = dVar10 * dVar9 - dVar15 * dVar11;
    pdVar2[2] = dVar10 * dVar11 + dVar9 * dVar15;
  }
LAB_00a94210:
  if (1 < param_2) {
    *(undefined8 *)(param_1 + (lVar3 + lVar5) * 8 + -0x30) = 0;
  }
  return;
}


// ==== 00a94294  FUN_00a94294  size=1560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a94294(long param_1,long param_2,ulong param_3,long param_4,uint param_5,double *param_6,
                 double *param_7)

{
  long lVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  undefined8 *puVar9;
  ulong uVar10;
  long lVar11;
  double *pdVar12;
  ulong uVar13;
  long lVar14;
  double *pdVar15;
  long lVar16;
  double *pdVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  long local_d8;
  long local_d0;
  long lStack_c8;
  long local_c0;
  long local_b8;
  ulong local_b0;
  undefined8 local_a8;
  double local_a0;
  double dStack_98;
  double local_88;
  double local_80;
  double dStack_78;
  double local_70;
  
  lVar5 = param_4 + -2;
  if ((long)param_3 <= lVar5) {
    pdVar15 = (double *)(param_1 + param_3 * 0x20);
    lVar16 = 0;
    pdVar17 = pdVar15 + 1;
    lVar3 = (param_3 * 4 + -3) * 8;
    uVar13 = param_3;
    lVar14 = 3 - param_3;
    do {
      lVar4 = lVar14;
      if (lVar14 < 3) {
        lVar4 = 2;
      }
      if (uVar13 == param_3) {
        dStack_78 = param_6[1];
        local_80 = *param_6;
        pdVar6 = param_6 + 2;
      }
      else {
        lVar11 = param_1 + uVar13 * 0x20;
        dStack_78 = *(double *)(lVar11 + -0x10);
        local_80 = *(double *)(lVar11 + -0x18);
        pdVar6 = (double *)(lVar11 + -8);
      }
      local_70 = *pdVar6;
      dVar18 = dStack_78 * dStack_78 + local_70 * local_70;
      if (dVar18 <= 2.2250738585072014e-308) {
        local_88 = 0.0;
        dStack_98 = 0.0;
        local_a0 = 0.0;
        dVar18 = local_80;
      }
      else {
        dVar18 = SQRT(local_80 * local_80 + dVar18);
        if (0.0 <= local_80) {
          dVar18 = -dVar18;
        }
        local_88 = (dVar18 - local_80) / dVar18;
        local_a0 = dStack_78 / (local_80 - dVar18);
        dStack_98 = local_70 / (local_80 - dVar18);
      }
      if (dVar18 != 0.0) {
        if ((uVar13 == param_3) && (param_2 < (long)uVar13)) {
          *(double *)(param_1 + lVar3) = -*(double *)(param_1 + lVar3);
        }
        else if (uVar13 != param_3) {
          *(double *)(param_1 + uVar13 * 0x20 + -0x18) = dVar18;
        }
        dVar20 = local_a0;
        dVar18 = local_88;
        if (local_88 != 0.0) {
          if ((long)uVar13 < 3) {
            lVar11 = 0;
            uVar7 = (3 - param_3) - lVar16;
            pdVar6 = pdVar17;
            do {
              param_7[lVar11] = local_a0 * *pdVar6 + dStack_98 * pdVar6[1];
              lVar11 = lVar11 + 1;
              pdVar6 = pdVar6 + 3;
            } while (uVar13 + lVar11 != 3);
            if ((uVar7 < 5) ||
               ((param_7 < (double *)(param_1 + (param_3 + 7 + lVar16) * 8) &&
                ((double *)(param_1 + (lVar16 + param_3) * 0x20) < param_7 + uVar7)))) {
              lVar11 = 0;
            }
            else {
              uVar10 = 4;
              if ((uVar7 & 3) != 0) {
                uVar10 = uVar7 & 3;
              }
              lVar11 = uVar7 - uVar10;
              uVar10 = 3 - uVar10;
              pdVar6 = param_7 + 2;
              pdVar12 = pdVar15;
              do {
                dVar19 = *pdVar12;
                uVar10 = uVar10 - 4;
                dVar21 = pdVar12[6];
                dVar22 = pdVar12[9];
                pdVar6[-1] = pdVar12[3] + pdVar6[-1];
                pdVar6[-2] = dVar19 + pdVar6[-2];
                pdVar6[1] = dVar22 + pdVar6[1];
                *pdVar6 = dVar21 + *pdVar6;
                pdVar6 = pdVar6 + 4;
                pdVar12 = pdVar12 + 0xc;
              } while (uVar13 != uVar10);
            }
            lVar8 = lVar11 * 0x18;
            do {
              pdVar6 = (double *)((long)pdVar15 + lVar8);
              lVar1 = lVar11 + 1;
              lVar8 = lVar8 + 0x18;
              param_7[lVar11] = *pdVar6 + param_7[lVar11];
              lVar11 = lVar1;
            } while (uVar13 + lVar1 != 3);
            lVar8 = 0;
            lVar11 = 0;
            do {
              pdVar6 = param_7 + lVar11;
              lVar11 = lVar11 + 1;
              *(double *)((long)pdVar15 + lVar8) =
                   *(double *)((long)pdVar15 + lVar8) - *pdVar6 * local_88;
              lVar8 = lVar8 + 0x18;
            } while (uVar13 + lVar11 != 3);
          }
          if ((long)uVar13 < 3) {
            lVar11 = param_1 + uVar13 * 0x20;
            dVar19 = *param_7;
            dVar20 = local_a0 * local_88;
            *(double *)(lVar11 + 0x10) = *(double *)(lVar11 + 0x10) - dStack_98 * local_88 * dVar19;
            *(double *)(lVar11 + 8) = *(double *)(lVar11 + 8) - dVar20 * dVar19;
            if (uVar13 != 2) {
              lVar4 = lVar4 + -1;
              lVar11 = 0x20;
              pdVar6 = param_7 + 1;
              do {
                dVar18 = *pdVar6;
                pdVar6 = pdVar6 + 1;
                dVar21 = ((double *)((long)pdVar15 + lVar11))[1];
                dVar19 = *(double *)((long)pdVar15 + lVar11);
                lVar4 = lVar4 + -1;
                ((double *)((long)pdVar15 + lVar11))[1] = dVar21 - dStack_98 * local_88 * dVar21;
                *(double *)((long)pdVar15 + lVar11) = dVar19 - dVar20 * dVar19;
                lVar11 = lVar11 + 0x18;
              } while (lVar4 != 0);
            }
          }
        }
        lVar4 = param_1 + uVar13 * 0x18;
        local_d0 = uVar13 + 3;
        if (param_4 <= (long)(uVar13 + 3)) {
          local_d0 = param_4;
        }
        local_d0 = local_d0 + 1;
        lStack_c8 = 3;
        local_b8 = 0;
        local_a8 = 3;
        local_d8 = lVar4;
        local_c0 = param_1;
        local_b0 = uVar13;
        FUN_00a948ac(dVar20,dVar18,&local_d8,&local_a0,&local_88,param_7);
        if ((param_5 & 1) != 0) {
          local_d8 = lVar4 + 0x48;
          local_b8 = 0;
          lStack_c8 = 3;
          local_d0 = 3;
          local_a8 = 3;
          local_c0 = param_1 + 0x48;
          local_b0 = uVar13;
          FUN_00a948ac(&local_d8,&local_a0,&local_88,param_7);
        }
      }
      uVar13 = uVar13 + 1;
      lVar16 = lVar16 + 1;
      pdVar17 = pdVar17 + 4;
      pdVar15 = pdVar15 + 4;
      lVar14 = lVar14 + -1;
    } while (uVar13 != param_4 - 1U);
  }
  lVar16 = param_4 + -1;
  local_d8 = param_1 + lVar16 * 8;
  pdVar17 = (double *)(local_d8 + lVar5 * 0x18);
  local_a0 = pdVar17[1];
  dVar18 = *pdVar17;
  if (local_a0 * local_a0 <= 2.2250738585072014e-308) {
    local_80 = 0.0;
    local_a0 = 0.0;
    dVar20 = dVar18;
  }
  else {
    dVar20 = SQRT(local_a0 * local_a0 + dVar18 * dVar18);
    if (0.0 <= dVar18) {
      dVar20 = -dVar20;
    }
    local_80 = (dVar20 - dVar18) / dVar20;
    local_a0 = local_a0 / (dVar18 - dVar20);
  }
  if (dVar20 != 0.0) {
    *(double *)(param_1 + (lVar5 * 3 + lVar16) * 8) = dVar20;
    lStack_c8 = 4 - param_4;
    local_d8 = local_d8 + lVar16 * 0x18;
    local_d0 = 2;
    local_a8 = 3;
    local_c0 = param_1;
    local_b8 = lVar16;
    local_b0 = lVar16;
    FUN_00a94f5c(&local_d8,&local_a0,&local_80,param_7);
    local_d0 = param_4 + 1;
    local_d8 = param_1 + lVar16 * 0x18;
    lStack_c8 = 2;
    local_b8 = 0;
    local_a8 = 3;
    local_c0 = param_1;
    local_b0 = lVar16;
    FUN_00a95218(&local_d8,&local_a0,&local_80,param_7);
    if ((param_5 & 1) != 0) {
      local_c0 = param_1 + 0x48;
      local_d8 = local_c0 + lVar16 * 0x18;
      local_b8 = 0;
      lStack_c8 = _UNK_00415878;
      local_d0 = _DAT_00415870;
      local_a8 = 3;
      local_b0 = lVar16;
      FUN_00a95218(&local_d8,&local_a0,&local_80,param_7);
    }
  }
  lVar5 = param_3 + 2;
  if (lVar5 <= param_4) {
    uVar13 = ~param_3 + param_4;
    lVar16 = lVar5;
    if (1 < uVar13) {
      uVar7 = (param_4 - param_3) - 2;
      bVar2 = uVar7 >> 0x3b == 0;
      uVar7 = uVar7 * 0x20;
      if ((((!CARRY8(param_1 + (param_3 << 5 | 0x10),uVar7)) && (bVar2)) &&
          (!CARRY8((param_3 * 0x20 + param_1) - 8,uVar7))) && (bVar2)) {
        uVar10 = uVar13 & 0xfffffffffffffffe;
        puVar9 = (undefined8 *)(param_1 + param_3 * 0x20 + 0x18);
        lVar16 = param_3 + 3;
        uVar7 = uVar10;
        do {
          puVar9[-1] = 0;
          puVar9[3] = 0;
          if (lVar5 < lVar16 + -1) {
            puVar9[-4] = 0;
          }
          if (lVar5 < lVar16) {
            *puVar9 = 0;
          }
          uVar7 = uVar7 - 2;
          puVar9 = puVar9 + 8;
          lVar16 = lVar16 + 2;
        } while (uVar7 != 0);
        lVar16 = lVar5 + uVar10;
        if (uVar13 == uVar10) {
          return;
        }
      }
    }
    puVar9 = (undefined8 *)(param_1 + lVar16 * 0x20 + -0x48);
    do {
      puVar9[3] = 0;
      if (lVar5 < lVar16) {
        *puVar9 = 0;
      }
      lVar16 = lVar16 + 1;
      puVar9 = puVar9 + 4;
    } while (param_4 + 1 != lVar16);
  }
  return;
}


