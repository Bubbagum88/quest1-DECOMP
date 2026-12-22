// module-constellation part 24 of 31. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   015cdc78  FUN_015cdc78  [none]
//   015d0d34  FUN_015d0d34  [none]
//   015d1010  FUN_015d1010  [none]
//   015d19f0  FUN_015d19f0  [none]
//   015d1be0  FUN_015d1be0  [none]
//   015d1cd0  FUN_015d1cd0  [none]
//   015d1e54  FUN_015d1e54  [none]
//   015d25d0  FUN_015d25d0  [none]
//   015d26dc  FUN_015d26dc  [none]
//   015d2a68  FUN_015d2a68  [none]
//   015d2d94  FUN_015d2d94  [none]
//   015d3020  FUN_015d3020  [none]
//   015d37e8  FUN_015d37e8  [none]
//   015d3814  FUN_015d3814  [none]
//   015d382c  FUN_015d382c  [none]
//   015d394c  FUN_015d394c  [none]
//   015d3994  FUN_015d3994  [none]
//   015d39a0  FUN_015d39a0  [none]
//   015d3d30  FUN_015d3d30  [none]
//   015d4664  FUN_015d4664  [none]
//   015d4690  FUN_015d4690  [none]
//   015d46a8  FUN_015d46a8  [none]
//   015d47c8  FUN_015d47c8  [none]
//   015d4810  FUN_015d4810  [none]
//   015d481c  FUN_015d481c  [none]
//   015d4d48  FUN_015d4d48  [none]
//   015d504c  FUN_015d504c  [none]
//   015d5328  FUN_015d5328  [none]
//   015d5570  FUN_015d5570  [none]

// ==== 015cdc78  FUN_015cdc78  size=11800

void FUN_015cdc78(double *param_1)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  undefined8 *puVar4;
  void *pvVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  char cVar9;
  long lVar10;
  double *pdVar11;
  double *pdVar12;
  bool bVar13;
  byte bVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined8 uVar19;
  long *plVar20;
  double *pdVar21;
  long lVar22;
  size_t sVar23;
  int *piVar24;
  ulong uVar25;
  long lVar26;
  code *pcVar27;
  int iVar28;
  uint uVar29;
  double *pdVar30;
  ulong uVar31;
  double dVar32;
  double **ppdVar33;
  double *pdVar34;
  double dVar35;
  ulong uVar36;
  double *pdVar37;
  double dVar38;
  double dVar39;
  long *plVar40;
  void *pvVar41;
  double **ppdVar42;
  ulong uVar43;
  char *__s;
  long lVar44;
  ulong uVar45;
  ulong uVar46;
  int iVar47;
  void *pvVar48;
  double *pdVar49;
  ulong uVar50;
  long lVar51;
  void *pvVar52;
  long lVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double unaff_d13;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double local_298;
  double *local_290;
  double *local_288;
  double *pdStack_280;
  double *local_278;
  double *pdStack_270;
  undefined8 *local_268;
  byte *local_260;
  char *local_258;
  undefined8 *local_250;
  undefined8 local_248;
  double local_240;
  undefined8 local_238;
  double local_230;
  double local_228;
  char local_220 [4];
  byte local_21c [4];
  char *local_218;
  double local_210;
  double local_208;
  char local_200;
  double local_1f8;
  double local_1f0;
  long local_1e8;
  char *local_1e0;
  double local_1d8;
  double local_1d0;
  char local_1c8;
  double local_1c0;
  double local_1b8;
  long local_1b0;
  double *local_1a8;
  double dStack_1a0;
  double *local_190;
  double **ppdStack_188;
  undefined1 *local_180;
  double **local_178;
  double dStack_170;
  double local_168;
  double local_160;
  double dStack_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  undefined **local_110;
  double **local_108;
  double *local_100;
  undefined ***local_f0;
  undefined **local_e0;
  double **ppdStack_d8;
  double *local_d0;
  double dStack_c8;
  undefined ***local_c0;
  double dStack_b8;
  long local_a8;
  
  lVar10 = tpidr_el0;
  local_a8 = *(long *)(lVar10 + 0x28);
  pdVar1 = param_1 + 0xad;
  piVar18 = (int *)((long)param_1 + 0x1a4);
  pdVar30 = (double *)param_1[10];
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  *pdVar30 = param_1[0xb9];
  piVar24 = (int *)param_1[0xb9];
  if ((piVar24 != (int *)0x0) && (1 < *piVar24)) {
    param_1[0x3f] = (double)piVar24;
    param_1[0x49] = (double)piVar24;
  }
  param_1[0xae] = param_1[0xa9];
  *pdVar1 = param_1[0xa8];
  param_1[0xaf] = param_1[0xaa];
  piVar18[0] = 0;
  piVar18[1] = 0;
  dVar32 = param_1[0x25];
  if (param_1[0x26] == dVar32) {
    iVar47 = 0;
    iVar28 = 0;
  }
  else {
    lVar44 = 0;
    iVar47 = 0;
    uVar50 = 0;
    do {
      local_190 = *(double **)((long)param_1[0x21] + uVar50 * 8);
      if (*(int *)((long)dVar32 + lVar44 + 4) < 0) {
        *(undefined4 *)((long)dVar32 + lVar44) = 0xffffffff;
        puVar17 = (undefined4 *)FUN_015d2a68(param_1 + 0x2d,&local_190);
        *puVar17 = 0xffffffff;
      }
      else {
        *(int *)((long)dVar32 + lVar44) = iVar47;
                    /* try { // try from 015cdd48 to 015cdda3 has its CatchHandler @ 015d0d18 */
        piVar24 = (int *)FUN_015d2a68(param_1 + 0x2d,&local_190);
        *piVar24 = iVar47;
        iVar47 = iVar47 + 1;
      }
      dVar32 = param_1[0x25];
      uVar50 = uVar50 + 1;
      lVar44 = lVar44 + 0x68;
      uVar31 = ((long)param_1[0x26] - (long)dVar32 >> 3) * 0x4ec4ec4ec4ec4ec5;
    } while (uVar50 <= uVar31 && uVar31 - uVar50 != 0);
    iVar28 = *piVar18;
  }
  dVar32 = param_1[0x10];
  *(int *)((long)param_1 + 0xfc) = iVar28 + *(int *)(param_1 + 0x34) * 6;
  *(int *)(param_1 + 0x20) = iVar47;
  if (param_1[0x11] != dVar32) {
    lVar44 = 0;
    uVar50 = 0;
    do {
      local_190 = *(double **)((long)param_1[0xc] + uVar50 * 8);
      if (*(int *)((long)dVar32 + lVar44 + 4) < 0) {
        *(undefined4 *)((long)dVar32 + lVar44) = 0xffffffff;
                    /* try { // try from 015cddf4 to 015cde43 has its CatchHandler @ 015d0d14 */
        puVar17 = (undefined4 *)FUN_015d2a68(param_1 + 0x18,&local_190);
        *puVar17 = 0xffffffff;
      }
      else {
        *(int *)((long)dVar32 + lVar44) = iVar47;
        piVar18 = (int *)FUN_015d2a68(param_1 + 0x18,&local_190);
        *piVar18 = iVar47;
        iVar47 = iVar47 + 1;
      }
      dVar32 = param_1[0x10];
      uVar50 = uVar50 + 1;
      lVar44 = lVar44 + 0x20;
    } while (uVar50 < (ulong)((long)param_1[0x11] - (long)dVar32 >> 5));
  }
  if (0 < iVar47) {
    iVar28 = *(int *)(param_1 + 0x1f);
    iVar8 = *(int *)(param_1 + 0x34);
    uVar50 = (ulong)(iVar28 * 3 + iVar8 * 6);
    uVar31 = (long)param_1[0x4c] - (long)param_1[0x4b] >> 3;
    if (uVar31 < uVar50) {
                    /* try { // try from 015cde90 to 015cdf1b has its CatchHandler @ 015d0bb8 */
      FUN_009bdcfc(param_1 + 0x4b,uVar50 - uVar31);
    }
    else if (uVar50 < uVar31) {
      param_1[0x4c] = (double)((long)param_1[0x4b] + uVar50 * 8);
    }
    *(int *)(param_1 + 0x54) = iVar8;
    *(int *)((long)param_1 + 0x2a4) = iVar28;
    *(int *)(param_1 + 0x55) = iVar8;
    *(int *)((long)param_1 + 0x2ac) = iVar28;
    (**(code **)(*(long *)param_1[0x50] + 0x78))((long *)param_1[0x50],iVar8,iVar8);
    if (*(char *)(param_1 + 0x4f) == '\0') {
      (**(code **)(*(long *)param_1[0x51] + 0x78))
                ((long *)param_1[0x51],*(undefined4 *)(param_1 + 0x54),
                 *(undefined4 *)((long)param_1 + 0x2ac));
    }
    (**(code **)(*(long *)param_1[0x52] + 0x78))
              ((long *)param_1[0x52],*(undefined4 *)((long)param_1 + 0x2a4),
               *(undefined4 *)(param_1 + 0x55));
    (**(code **)(*(long *)param_1[0x53] + 0x78))
              ((long *)param_1[0x53],*(undefined4 *)((long)param_1 + 0x2a4),
               *(undefined4 *)((long)param_1 + 0x2ac));
    ppdStack_188 = (double **)param_1[200];
    local_168 = param_1[10];
    local_180 = (undefined1 *)0x3ff0000000000000;
    local_190 = (double *)0x37db1b;
    local_178 = (double **)((ulong)local_178 & 0xffffffffffffff00);
    if (ppdStack_188 == (double **)0x0) {
      dStack_170 = 0.0;
      local_160 = 0.0;
    }
    else {
      lVar44 = FUN_018f5418();
      dStack_170 = (double)lVar44 / 1000000000.0;
      if (local_168 == 0.0) {
        local_160 = 0.0;
      }
      else {
        local_160 = *(double *)((long)local_168 + 0x10);
        if (local_160 != 0.0) {
          local_160 = (double)((*(long *)((long)local_168 + 0x30) -
                               *(long *)((long)local_168 + 0x18)) +
                              *(long *)((long)local_168 + 0x20));
        }
      }
    }
    dVar35 = param_1[0x38];
    for (dVar32 = param_1[0x37]; dVar32 != dVar35; dVar32 = (double)((long)dVar32 + 0xa0)) {
      uVar50 = *(ulong *)((long)dVar32 + 0x20);
      dVar39 = param_1[0x2e];
      uVar31 = ((ulong)(uint)((int)uVar50 << 3) + 8 ^ uVar50 >> 0x20) * -0x622015f714c7d297;
      uVar31 = (uVar31 ^ uVar50 >> 0x20 ^ uVar31 >> 0x2f) * -0x622015f714c7d297;
      dVar38 = (double)((uVar31 ^ uVar31 >> 0x2f) * -0x622015f714c7d297);
      if (((ulong)dVar39 & (long)dVar39 - 1U) == 0) {
        plVar40 = *(long **)((long)param_1[0x2d] + ((ulong)dVar38 & (long)dVar39 - 1U) * 8);
        do {
          do {
            plVar40 = (long *)*plVar40;
          } while ((long)dVar38 - plVar40[1] != 0);
        } while (plVar40[2] != uVar50);
      }
      else {
        dVar54 = dVar38;
        if ((ulong)dVar39 <= (ulong)dVar38) {
          uVar31 = 0;
          if (dVar39 != 0.0) {
            uVar31 = (ulong)dVar38 / (ulong)dVar39;
          }
          dVar54 = (double)((long)dVar38 - uVar31 * (long)dVar39);
        }
        plVar40 = *(long **)((long)param_1[0x2d] + (long)dVar54 * 8);
        do {
          do {
            plVar40 = (long *)*plVar40;
          } while ((long)dVar38 - plVar40[1] != 0);
        } while (plVar40[2] != uVar50);
      }
      iVar28 = *(int *)((long)plVar40 + 0x18);
      *(int *)((long)dVar32 + 0x2c) = iVar28;
      if (-1 < iVar28) {
        *(int *)((long)dVar32 + 0x30) =
             *(int *)((long)param_1 + 0x1a4) + (iVar28 - *(int *)(param_1 + 0x35)) * 6;
        *(int *)((long)dVar32 + 0x28) = iVar28 - *(int *)(param_1 + 0x35);
      }
      uVar50 = *(ulong *)((long)dVar32 + 0x40);
      dVar39 = param_1[0x19];
      uVar31 = ((ulong)(uint)((int)uVar50 << 3) + 8 ^ uVar50 >> 0x20) * -0x622015f714c7d297;
      uVar31 = (uVar31 ^ uVar50 >> 0x20 ^ uVar31 >> 0x2f) * -0x622015f714c7d297;
      dVar38 = (double)((uVar31 ^ uVar31 >> 0x2f) * -0x622015f714c7d297);
      if (((ulong)dVar39 & (long)dVar39 - 1U) == 0) {
        plVar40 = *(long **)((long)param_1[0x18] + ((ulong)dVar38 & (long)dVar39 - 1U) * 8);
        do {
          do {
            plVar40 = (long *)*plVar40;
          } while ((long)dVar38 - plVar40[1] != 0);
        } while (plVar40[2] != uVar50);
      }
      else {
        dVar54 = dVar38;
        if ((ulong)dVar39 <= (ulong)dVar38) {
          uVar31 = 0;
          if (dVar39 != 0.0) {
            uVar31 = (ulong)dVar38 / (ulong)dVar39;
          }
          dVar54 = (double)((long)dVar38 - uVar31 * (long)dVar39);
        }
        plVar40 = *(long **)((long)param_1[0x18] + (long)dVar54 * 8);
        do {
          do {
            plVar40 = (long *)*plVar40;
          } while ((long)dVar38 - plVar40[1] != 0);
        } while (plVar40[2] != uVar50);
      }
      iVar28 = *(int *)((long)plVar40 + 0x18);
      *(int *)((long)dVar32 + 0x4c) = iVar28;
      if (-1 < iVar28) {
        *(int *)((long)dVar32 + 0x50) =
             (iVar28 - *(int *)(param_1 + 0x20)) * 3 + *(int *)((long)param_1 + 0xfc);
        *(int *)((long)dVar32 + 0x48) = iVar28 - *(int *)(param_1 + 0x20);
      }
    }
    dVar35 = param_1[0x42];
    for (dVar32 = param_1[0x41]; dVar32 != dVar35; dVar32 = (double)((long)dVar32 + 0xa0)) {
      uVar50 = *(ulong *)((long)dVar32 + 0x20);
      dVar39 = param_1[0x2e];
      uVar31 = ((ulong)(uint)((int)uVar50 << 3) + 8 ^ uVar50 >> 0x20) * -0x622015f714c7d297;
      uVar31 = (uVar31 ^ uVar50 >> 0x20 ^ uVar31 >> 0x2f) * -0x622015f714c7d297;
      dVar38 = (double)((uVar31 ^ uVar31 >> 0x2f) * -0x622015f714c7d297);
      if (((ulong)dVar39 & (long)dVar39 - 1U) == 0) {
        plVar40 = *(long **)((long)param_1[0x2d] + ((ulong)dVar38 & (long)dVar39 - 1U) * 8);
        do {
          do {
            plVar40 = (long *)*plVar40;
          } while ((long)dVar38 - plVar40[1] != 0);
        } while (plVar40[2] != uVar50);
      }
      else {
        dVar54 = dVar38;
        if ((ulong)dVar39 <= (ulong)dVar38) {
          uVar31 = 0;
          if (dVar39 != 0.0) {
            uVar31 = (ulong)dVar38 / (ulong)dVar39;
          }
          dVar54 = (double)((long)dVar38 - uVar31 * (long)dVar39);
        }
        plVar40 = *(long **)((long)param_1[0x2d] + (long)dVar54 * 8);
        do {
          do {
            plVar40 = (long *)*plVar40;
          } while ((long)dVar38 - plVar40[1] != 0);
        } while (plVar40[2] != uVar50);
      }
      iVar28 = *(int *)((long)plVar40 + 0x18);
      *(int *)((long)dVar32 + 0x2c) = iVar28;
      if (-1 < iVar28) {
        *(int *)((long)dVar32 + 0x30) =
             *(int *)((long)param_1 + 0x1a4) + (iVar28 - *(int *)(param_1 + 0x35)) * 6;
        *(int *)((long)dVar32 + 0x28) = iVar28 - *(int *)(param_1 + 0x35);
      }
      uVar50 = *(ulong *)((long)dVar32 + 0x40);
      dVar39 = param_1[0x19];
      uVar31 = ((ulong)(uint)((int)uVar50 << 3) + 8 ^ uVar50 >> 0x20) * -0x622015f714c7d297;
      uVar31 = (uVar31 ^ uVar50 >> 0x20 ^ uVar31 >> 0x2f) * -0x622015f714c7d297;
      dVar38 = (double)((uVar31 ^ uVar31 >> 0x2f) * -0x622015f714c7d297);
      if (((ulong)dVar39 & (long)dVar39 - 1U) == 0) {
        plVar40 = *(long **)((long)param_1[0x18] + ((ulong)dVar38 & (long)dVar39 - 1U) * 8);
        do {
          do {
            plVar40 = (long *)*plVar40;
          } while ((long)dVar38 - plVar40[1] != 0);
        } while (plVar40[2] != uVar50);
      }
      else {
        dVar54 = dVar38;
        if ((ulong)dVar39 <= (ulong)dVar38) {
          uVar31 = 0;
          if (dVar39 != 0.0) {
            uVar31 = (ulong)dVar38 / (ulong)dVar39;
          }
          dVar54 = (double)((long)dVar38 - uVar31 * (long)dVar39);
        }
        plVar40 = *(long **)((long)param_1[0x18] + (long)dVar54 * 8);
        do {
          do {
            plVar40 = (long *)*plVar40;
          } while ((long)dVar38 - plVar40[1] != 0);
        } while (plVar40[2] != uVar50);
      }
      iVar28 = *(int *)((long)plVar40 + 0x18);
      *(int *)((long)dVar32 + 0x4c) = iVar28;
      if (-1 < iVar28) {
        *(int *)((long)dVar32 + 0x50) =
             (iVar28 - *(int *)(param_1 + 0x20)) * 3 + *(int *)((long)param_1 + 0xfc);
        *(int *)((long)dVar32 + 0x48) = iVar28 - *(int *)(param_1 + 0x20);
      }
    }
    if (((char)local_178 == '\0') && (ppdStack_188 != (double **)0x0)) {
      lVar44 = FUN_018f5418();
                    /* try { // try from 015ce354 to 015ce35b has its CatchHandler @ 015d0b00 */
      FUN_009c5bf8(((double)lVar44 / 1000000000.0 - dStack_170) / (double)local_180,&local_190);
    }
    ppdStack_188 = (double **)param_1[200];
    dVar32 = param_1[10];
    local_180 = &DAT_3ff0000000000000;
    local_190 = (double *)0x3a3871;
    local_178 = (double **)((ulong)local_178 & 0xffffffffffffff00);
    if (ppdStack_188 == (double **)0x0) {
      dStack_170 = 0.0;
      local_160 = 0.0;
    }
    else {
      lVar44 = FUN_018f5418();
      dStack_170 = (double)lVar44 / 1000000000.0;
      if (dVar32 == 0.0) {
        local_160 = 0.0;
      }
      else {
        local_160 = *(double *)((long)dVar32 + 0x10);
        if (local_160 != 0.0) {
          local_160 = (double)((*(long *)((long)dVar32 + 0x30) - *(long *)((long)dVar32 + 0x18)) +
                              *(long *)((long)dVar32 + 0x20));
        }
      }
    }
    dVar38 = param_1[0x38];
    dVar39 = param_1[0x4b];
    local_168 = dVar32;
    for (dVar35 = param_1[0x37]; dVar35 != dVar38; dVar35 = (double)((long)dVar35 + 0xa0)) {
      if (*(char *)(*(long *)((long)dVar35 + 0x20) + 0x60) == '\0') {
                    /* try { // try from 015ce584 to 015ce5e3 has its CatchHandler @ 015d0c3c */
        uVar19 = (**(code **)(*(long *)param_1[0x50] + 0xb0))
                           ((long *)param_1[0x50],*(undefined4 *)((long)dVar35 + 0x28),
                            *(undefined4 *)((long)dVar35 + 0x28));
        *(undefined8 *)((long)dVar35 + 0x88) = uVar19;
        *(long *)((long)dVar35 + 0x90) = (long)dVar39 + (long)*(int *)((long)dVar35 + 0x30) * 8;
        if (*(char *)(*(long *)((long)dVar35 + 0x40) + 0x18) != '\0') goto LAB_015ce5a4;
        uVar19 = (**(code **)(*(long *)param_1[0x52] + 0xb0))
                           ((long *)param_1[0x52],*(undefined4 *)((long)dVar35 + 0x48),
                            *(undefined4 *)((long)dVar35 + 0x28));
        *(undefined8 *)((long)dVar35 + 0x78) = uVar19;
        cVar9 = *(char *)(*(long *)((long)dVar35 + 0x40) + 0x18);
      }
      else {
LAB_015ce5a4:
        cVar9 = *(char *)(*(long *)((long)dVar35 + 0x40) + 0x18);
      }
      if (cVar9 == '\0') {
        uVar19 = (**(code **)(*(long *)param_1[0x53] + 0xb0))
                           ((long *)param_1[0x53],*(undefined4 *)((long)dVar35 + 0x48),
                            *(undefined4 *)((long)dVar35 + 0x48));
        *(undefined8 *)((long)dVar35 + 0x68) = uVar19;
        *(long *)((long)dVar35 + 0x70) = (long)dVar39 + (long)*(int *)((long)dVar35 + 0x50) * 8;
      }
    }
    dVar35 = param_1[0x42];
    for (dVar32 = param_1[0x41]; dVar32 != dVar35; dVar32 = (double)((long)dVar32 + 0xa0)) {
      if (*(char *)(*(long *)((long)dVar32 + 0x20) + 0x60) == '\0') {
                    /* try { // try from 015ce4d0 to 015ce53b has its CatchHandler @ 015d0c38 */
        uVar19 = (**(code **)(*(long *)param_1[0x50] + 0xb0))
                           ((long *)param_1[0x50],*(undefined4 *)((long)dVar32 + 0x28),
                            *(undefined4 *)((long)dVar32 + 0x28));
        *(undefined8 *)((long)dVar32 + 0x88) = uVar19;
        *(long *)((long)dVar32 + 0x90) = (long)dVar39 + (long)*(int *)((long)dVar32 + 0x30) * 8;
        if (*(char *)(*(long *)((long)dVar32 + 0x40) + 0x18) != '\0') goto LAB_015ce4f0;
        uVar19 = (**(code **)(*(long *)param_1[0x52] + 0xb0))
                           ((long *)param_1[0x52],*(undefined4 *)((long)dVar32 + 0x48),
                            *(undefined4 *)((long)dVar32 + 0x28));
        *(undefined8 *)((long)dVar32 + 0x78) = uVar19;
        cVar9 = *(char *)(*(long *)((long)dVar32 + 0x40) + 0x18);
      }
      else {
LAB_015ce4f0:
        cVar9 = *(char *)(*(long *)((long)dVar32 + 0x40) + 0x18);
      }
      if (cVar9 == '\0') {
        uVar19 = (**(code **)(*(long *)param_1[0x53] + 0xb0))
                           ((long *)param_1[0x53],*(undefined4 *)((long)dVar32 + 0x48),
                            *(undefined4 *)((long)dVar32 + 0x48));
        *(undefined8 *)((long)dVar32 + 0x68) = uVar19;
        *(long *)((long)dVar32 + 0x70) = (long)dVar39 + (long)*(int *)((long)dVar32 + 0x50) * 8;
      }
    }
    if (((char)local_178 == '\0') && (ppdStack_188 != (double **)0x0)) {
      lVar44 = FUN_018f5418();
                    /* try { // try from 015ce428 to 015ce42f has its CatchHandler @ 015d0afc */
      FUN_009c5bf8(((double)lVar44 / 1000000000.0 - dStack_170) / (double)local_180,&local_190);
    }
    if (((int *)param_1[0xb9] != (int *)0x0) && (1 < *(int *)param_1[0xb9])) {
      ppdStack_188 = (double **)param_1[200];
      dVar32 = param_1[10];
      local_180 = &DAT_3ff0000000000000;
      local_190 = (double *)0x37ba9b;
      local_178 = (double **)((ulong)local_178 & 0xffffffffffffff00);
      if (ppdStack_188 == (double **)0x0) {
        dStack_170 = 0.0;
        local_160 = 0.0;
      }
      else {
        lVar44 = FUN_018f5418();
        dStack_170 = (double)lVar44 / 1000000000.0;
        if (dVar32 == 0.0) {
          local_160 = 0.0;
        }
        else {
          local_160 = *(double *)((long)dVar32 + 0x10);
          if (local_160 != 0.0) {
            local_160 = (double)((*(long *)((long)dVar32 + 0x30) - *(long *)((long)dVar32 + 0x18)) +
                                *(long *)((long)dVar32 + 0x20));
          }
        }
      }
      pvVar41 = (void *)param_1[0x71];
      pvVar52 = (void *)param_1[0x70];
      uVar31 = (ulong)iVar47;
      pdVar21 = param_1 + 0x70;
      uVar50 = (long)pvVar41 - (long)pvVar52;
      local_168 = dVar32;
      if (uVar50 < uVar31) {
        uVar45 = uVar31 - uVar50;
        if ((ulong)((long)param_1[0x72] - (long)pvVar41) < uVar45) {
          if (iVar47 < 0) {
                    /* try { // try from 015d0a84 to 015d0a8b has its CatchHandler @ 015d0a90 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(pdVar21);
          }
          uVar25 = (long)param_1[0x72] - (long)pvVar52;
          uVar36 = uVar25 * 2;
          uVar43 = uVar31;
          if (uVar31 <= uVar36) {
            uVar43 = uVar36;
          }
          if (0x3ffffffffffffffe < uVar25) {
            uVar43 = 0x7fffffffffffffff;
          }
          if (uVar43 == 0) {
            lVar44 = 0;
          }
          else {
                    /* try { // try from 015ce664 to 015ce66f has its CatchHandler @ 015d0a90 */
            lVar44 = FUN_009b1504(param_1[0x73],uVar43,1);
            pvVar52 = (void *)param_1[0x70];
            pvVar41 = (void *)param_1[0x71];
          }
          pvVar48 = (void *)(lVar44 + uVar50);
          memset(pvVar48,0,uVar45);
          if (pvVar41 != pvVar52) {
            pvVar48 = (void *)((long)pvVar52 + lVar44 + (uVar50 - (long)pvVar41));
            memset(pvVar48,0,(long)pvVar41 - (long)pvVar52);
          }
          param_1[0x70] = (double)pvVar48;
          param_1[0x71] = (double)(lVar44 + uVar31);
          param_1[0x72] = (double)(lVar44 + uVar43);
        }
        else {
          pvVar52 = pvVar41;
          if (uVar45 != 0) {
            pvVar52 = (void *)((long)pvVar41 + uVar45);
            memset(pvVar41,0,uVar45);
          }
          param_1[0x71] = (double)pvVar52;
        }
      }
      else if (uVar31 < uVar50) {
        param_1[0x71] = (double)((long)pvVar52 + uVar31);
      }
      dVar35 = param_1[0x38];
      for (dVar32 = param_1[0x37]; dVar32 != dVar35; dVar32 = (double)((long)dVar32 + 0xa0)) {
        if (-1 < (int)*(uint *)((long)dVar32 + 0x2c)) {
          *(ulong *)((long)dVar32 + 0x80) = (long)*pdVar21 + (ulong)*(uint *)((long)dVar32 + 0x2c);
        }
        if (-1 < (int)*(uint *)((long)dVar32 + 0x4c)) {
          *(ulong *)((long)dVar32 + 0x60) = (long)*pdVar21 + (ulong)*(uint *)((long)dVar32 + 0x4c);
        }
      }
      dVar35 = param_1[0x42];
      for (dVar32 = param_1[0x41]; dVar32 != dVar35; dVar32 = (double)((long)dVar32 + 0xa0)) {
        if (-1 < (int)*(uint *)((long)dVar32 + 0x2c)) {
          *(ulong *)((long)dVar32 + 0x80) = (long)*pdVar21 + (ulong)*(uint *)((long)dVar32 + 0x2c);
        }
        if (-1 < (int)*(uint *)((long)dVar32 + 0x4c)) {
          *(ulong *)((long)dVar32 + 0x60) = (long)*pdVar21 + (ulong)*(uint *)((long)dVar32 + 0x4c);
        }
      }
      if (((char)local_178 == '\0') && (ppdStack_188 != (double **)0x0)) {
        lVar44 = FUN_018f5418();
                    /* try { // try from 015ce764 to 015ce76b has its CatchHandler @ 015d0adc */
        FUN_009c5bf8(((double)lVar44 / 1000000000.0 - dStack_170) / (double)local_180,&local_190);
      }
    }
                    /* try { // try from 015ce778 to 015ce7ab has its CatchHandler @ 015d0bb8 */
    (**(code **)(*(long *)param_1[0x50] + 0x40))();
    (**(code **)(*(long *)param_1[0x51] + 0x40))();
    (**(code **)(*(long *)param_1[0x52] + 0x40))();
    (**(code **)(*(long *)param_1[0x53] + 0x40))();
  }
  dVar32 = param_1[200];
  uVar50 = (long)param_1[0x4c] - (long)param_1[0x4b];
  if ((uVar50 & 0x7fffffff8) == 0) {
    if (dVar32 != 0.0) {
      plVar40 = (long *)FUN_01910e40(dVar32,"Optimizer: No variables.",0x18);
      FUN_018f668c(&local_190,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 015ce9f0 to 015cea0f has its CatchHandler @ 015d0b0c */
      plVar20 = (long *)FUN_0190cdc8(&local_190,PTR_DAT_01997f70);
      uVar15 = (**(code **)(*plVar20 + 0x38))(plVar20,10);
      FUN_0190cce0(&local_190);
                    /* try { // try from 015cea1c to 015cea2f has its CatchHandler @ 015d0bb4 */
      FUN_018f9c4c(plVar40,uVar15);
      FUN_018f7564(plVar40);
    }
    *(undefined4 *)((long)param_1 + 0x14) = 6;
    goto LAB_015d0a00;
  }
  if (dVar32 == 0.0) {
LAB_015ce960:
    local_1d8 = 0.0;
  }
  else {
                    /* try { // try from 015ce7c8 to 015ce81f has its CatchHandler @ 015d0bb4 */
    uVar19 = FUN_01910e40(dVar32,"Number of cost terms: ",0x16);
    plVar40 = (long *)FUN_018f8e88(uVar19,(int)((ulong)((long)param_1[0x38] - (long)param_1[0x37])
                                               >> 5) * -0x33333333 +
                                          (int)((ulong)((long)param_1[0x42] - (long)param_1[0x41])
                                               >> 5) * -0x33333333);
    FUN_018f668c(&local_190,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 015ce820 to 015ce83f has its CatchHandler @ 015d0b3c */
    plVar20 = (long *)FUN_0190cdc8(&local_190,PTR_DAT_01997f70);
    uVar15 = (**(code **)(*plVar20 + 0x38))(plVar20,10);
    FUN_0190cce0(&local_190);
                    /* try { // try from 015ce84c to 015ce8a7 has its CatchHandler @ 015d0bb4 */
    FUN_018f9c4c(plVar40,uVar15);
    FUN_018f7564(plVar40);
    if (param_1[200] == 0.0) goto LAB_015ce960;
    uVar19 = FUN_01910e40(param_1[200],"Number of (dense) variables: ",0x1d);
    plVar40 = (long *)FUN_018f8e88(uVar19,*(int *)(param_1 + 0x1f) * 3 +
                                          *(int *)(param_1 + 0x34) * 6);
    FUN_018f668c(&local_190,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 015ce8a8 to 015ce8c7 has its CatchHandler @ 015d0b10 */
    plVar20 = (long *)FUN_0190cdc8(&local_190,PTR_DAT_01997f70);
    uVar15 = (**(code **)(*plVar20 + 0x38))(plVar20,10);
    FUN_0190cce0(&local_190);
                    /* try { // try from 015ce8d4 to 015ce9ef has its CatchHandler @ 015d0bb4 */
    FUN_018f9c4c(plVar40,uVar15);
    FUN_018f7564(plVar40);
    local_1d8 = param_1[200];
  }
  dVar32 = param_1[10];
  local_1e0 = "computing error (and initializing m-estimators)";
  local_1d0 = 1.0;
  local_1c8 = '\0';
  if (local_1d8 == 0.0) {
    local_1c0 = 0.0;
    local_1b0 = 0;
  }
  else {
    lVar44 = FUN_018f5418();
    local_1c0 = (double)lVar44 / 1000000000.0;
    if (dVar32 == 0.0) {
      local_1b0 = 0;
    }
    else {
      local_1b0 = *(long *)((long)dVar32 + 0x10);
      if (local_1b0 != 0) {
        local_1b0 = (*(long *)((long)dVar32 + 0x30) - *(long *)((long)dVar32 + 0x18)) +
                    *(long *)((long)dVar32 + 0x20);
      }
    }
  }
  local_1b8 = dVar32;
                    /* try { // try from 015cea4c to 015cea93 has its CatchHandler @ 015d0b54 */
  FUN_015d1cd0(param_1);
  if ((local_1c8 == '\0') && (local_1d8 != 0.0)) {
    lVar44 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar44 / 1000000000.0 - local_1c0) / local_1d0,&local_1e0);
  }
  local_1c8 = '\x01';
  local_210 = param_1[200];
  dVar32 = param_1[10];
  local_208 = 1.0;
  local_218 = "calculating jacobian";
  local_200 = '\0';
  if (local_210 == 0.0) {
    local_1f8 = 0.0;
    local_1e8 = 0;
  }
  else {
    lVar44 = FUN_018f5418();
    local_1f8 = (double)lVar44 / 1000000000.0;
    if (dVar32 == 0.0) {
      local_1e8 = 0;
    }
    else {
      local_1e8 = *(long *)((long)dVar32 + 0x10);
      if (local_1e8 != 0) {
        local_1e8 = (*(long *)((long)dVar32 + 0x30) - *(long *)((long)dVar32 + 0x18)) +
                    *(long *)((long)dVar32 + 0x20);
      }
    }
  }
  local_1f0 = dVar32;
                    /* try { // try from 015ceb10 to 015ceb5b has its CatchHandler @ 015d0b50 */
  dVar32 = (double)FUN_015d1e54(param_1);
  *param_1 = dVar32;
  if ((local_200 == '\0') && (local_210 != 0.0)) {
    lVar44 = FUN_018f5418();
    FUN_009c5bf8(((double)lVar44 / 1000000000.0 - local_1f8) / local_208,&local_218);
  }
  local_200 = '\x01';
  local_21c[0] = 0;
  if (*(int *)(param_1 + 0xb8) < 1) {
    *(undefined4 *)((long)param_1 + 0x14) = 1;
  }
  else {
                    /* try { // try from 015ceb7c to 015ceb83 has its CatchHandler @ 015d0b04 */
    pdVar21 = (double *)FUN_009b1504(param_1[10],(long)(uVar50 * 0x20000000) >> 0x1d,8);
    ppdStack_188 = (double **)param_1[200];
    dVar32 = param_1[10];
    local_180 = &DAT_3ff0000000000000;
    local_190 = (double *)0x37668e;
    local_178 = (double **)((ulong)local_178 & 0xffffffffffffff00);
    if (ppdStack_188 == (double **)0x0) {
      dStack_170 = 0.0;
      local_160 = 0.0;
    }
    else {
      lVar44 = FUN_018f5418();
      dStack_170 = (double)lVar44 / 1000000000.0;
      if (dVar32 == 0.0) {
        local_160 = 0.0;
      }
      else {
        local_160 = *(double *)((long)dVar32 + 0x10);
        if (local_160 != 0.0) {
          local_160 = (double)((*(long *)((long)dVar32 + 0x30) - *(long *)((long)dVar32 + 0x18)) +
                              *(long *)((long)dVar32 + 0x20));
        }
      }
    }
    local_168 = dVar32;
                    /* try { // try from 015cec10 to 015cee27 has its CatchHandler @ 015d0bbc */
    uVar15 = (**(code **)(*(long *)param_1[0x78] + 0x48))();
    *(undefined4 *)(param_1 + 0x79) = uVar15;
    uVar15 = (**(code **)(*(long *)param_1[0x78] + 0x50))((long *)param_1[0x78]);
    *(undefined4 *)((long)param_1 + 0x3cc) = uVar15;
    uVar15 = (**(code **)(*(long *)param_1[0x7b] + 0x48))((long *)param_1[0x7b]);
    *(undefined4 *)(param_1 + 0x7c) = uVar15;
    uVar15 = (**(code **)(*(long *)param_1[0x7b] + 0x50))((long *)param_1[0x7b]);
    *(undefined4 *)((long)param_1 + 0x3e4) = uVar15;
    uVar15 = (**(code **)(*(long *)param_1[0x7e] + 0x48))((long *)param_1[0x7e]);
    *(undefined4 *)(param_1 + 0x7f) = uVar15;
    uVar15 = (**(code **)(*(long *)param_1[0x7e] + 0x50))((long *)param_1[0x7e]);
    *(undefined4 *)((long)param_1 + 0x3fc) = uVar15;
    uVar15 = (**(code **)(*(long *)param_1[0x81] + 0x48))((long *)param_1[0x81]);
    *(undefined4 *)(param_1 + 0x82) = uVar15;
    uVar15 = (**(code **)(*(long *)param_1[0x81] + 0x50))((long *)param_1[0x81]);
    *(undefined4 *)((long)param_1 + 0x414) = uVar15;
    *(undefined4 *)(param_1 + 0x85) = *(undefined4 *)(param_1 + 0x7c);
    *(undefined4 *)((long)param_1 + 0x42c) = *(undefined4 *)((long)param_1 + 0x3e4);
    (**(code **)(*(long *)param_1[0x84] + 0x78))((long *)param_1[0x84]);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x79);
    *(undefined4 *)((long)param_1 + 0x444) = *(undefined4 *)((long)param_1 + 0x3e4);
    (**(code **)(*(long *)param_1[0x87] + 0x78))();
    *(undefined4 *)(param_1 + 0x8b) = *(undefined4 *)(param_1 + 0x79);
    *(undefined4 *)((long)param_1 + 0x45c) = *(undefined4 *)((long)param_1 + 0x3cc);
    (**(code **)(*(long *)param_1[0x8a] + 0x78))();
    *(undefined4 *)(param_1 + 0x8e) = *(undefined4 *)(param_1 + 0x79);
    *(undefined4 *)((long)param_1 + 0x474) = *(undefined4 *)((long)param_1 + 0x3cc);
    (**(code **)(*(long *)param_1[0x8d] + 0x78))();
    uVar31 = (long)*(int *)(param_1 + 0x79) * 6;
    uVar45 = (long)param_1[0x90] - (long)param_1[0x8f] >> 3;
    if (uVar45 < uVar31) {
      FUN_009bdcfc(param_1 + 0x8f,uVar31 - uVar45);
    }
    else if (uVar31 < uVar45) {
      param_1[0x90] = (double)((long)param_1[0x8f] + (long)*(int *)(param_1 + 0x79) * 0x30);
    }
    uVar31 = (long)*(int *)(param_1 + 0x7c) * 3;
    uVar45 = (long)param_1[0x94] - (long)param_1[0x93] >> 3;
    if (uVar45 < uVar31) {
      FUN_009bdcfc(param_1 + 0x93,uVar31 - uVar45);
      uVar31 = (long)*(int *)(param_1 + 0x7c) * 3;
    }
    else if (uVar31 < uVar45) {
      param_1[0x94] = (double)((long)param_1[0x93] + (long)*(int *)(param_1 + 0x7c) * 0x18);
    }
    uVar45 = (long)param_1[0x98] - (long)param_1[0x97] >> 3;
    if (uVar31 < uVar45 || uVar31 - uVar45 == 0) {
      if (uVar31 < uVar45) {
        param_1[0x98] = (double)((long)param_1[0x97] + uVar31 * 8);
      }
    }
    else {
      FUN_009bdcfc(param_1 + 0x97,uVar31 - uVar45);
    }
    uVar31 = (long)*(int *)(param_1 + 0x79) * 6;
    uVar45 = (long)param_1[0x9c] - (long)param_1[0x9b] >> 3;
    if (uVar45 < uVar31) {
      FUN_009bdcfc(param_1 + 0x9b,uVar31 - uVar45);
    }
    else if (uVar31 < uVar45) {
      param_1[0x9c] = (double)((long)param_1[0x9b] + (long)*(int *)(param_1 + 0x79) * 0x30);
    }
    *(undefined1 *)(param_1 + 0x9f) = 0;
    if (((char)local_178 == '\0') && (ppdStack_188 != (double **)0x0)) {
      lVar44 = FUN_018f5418();
                    /* try { // try from 015cee74 to 015cee7b has its CatchHandler @ 015d0af0 */
      FUN_009c5bf8(((double)lVar44 / 1000000000.0 - dStack_170) / (double)local_180,&local_190);
    }
    dVar32 = INFINITY;
    dVar35 = ABS(*param_1);
    param_1[1] = *param_1;
    if ((dVar35 < INFINITY) || (dVar35 != INFINITY && dVar35 >= INFINITY)) {
      if (param_1[200] == 0.0) {
        ppdStack_188 = (double **)0x0;
      }
      else {
        plVar40 = (long *)FUN_01910e40(param_1[200],"initial_error = ",0x10);
        *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 015cef48 to 015cef5f has its CatchHandler @ 015d0b08 */
        uVar19 = FUN_018f9628(param_1[1]);
        FUN_01910e40(uVar19,&DAT_0040b7c9,1);
        FUN_018f7564();
        ppdStack_188 = (double **)param_1[200];
      }
      local_220[0] = '\0';
      dVar35 = param_1[10];
      local_190 = (double *)0x37c149;
      local_180 = &DAT_3ff0000000000000;
      local_178 = (double **)((ulong)local_178 & 0xffffffffffffff00);
      if (ppdStack_188 == (double **)0x0) {
        dStack_170 = 0.0;
        local_160 = 0.0;
      }
      else {
        lVar44 = FUN_018f5418();
        dStack_170 = (double)lVar44 / 1000000000.0;
        if (dVar35 == 0.0) {
          local_160 = 0.0;
        }
        else {
          local_160 = *(double *)((long)dVar35 + 0x10);
          if (local_160 != 0.0) {
            local_160 = (double)((*(long *)((long)dVar35 + 0x30) - *(long *)((long)dVar35 + 0x18)) +
                                *(long *)((long)dVar35 + 0x20));
          }
        }
      }
      local_168 = dVar35;
      FUN_015d25d0(param_1 + 0xb);
      if (((char)local_178 == '\0') && (ppdStack_188 != (double **)0x0)) {
        lVar44 = FUN_018f5418();
        dVar32 = (double)lVar44 / 1000000000.0;
                    /* try { // try from 015cf020 to 015cf027 has its CatchHandler @ 015d0ae0 */
        FUN_009c5bf8((dVar32 - dStack_170) / (double)local_180,&local_190);
      }
      lVar44 = uVar50 * 0x20000000;
      dVar35 = (double)((long)(uVar50 * 0x20000000) >> 0x20);
      uVar50 = (long)dVar35 + 1;
      uVar29 = (uint)((ulong)lVar44 >> 0x20);
      uVar16 = uVar29 + 3;
      if (-1 < lVar44) {
        uVar16 = uVar29;
      }
      uVar6 = uVar29;
      if (-1 >= lVar44) {
        uVar6 = uVar29 + 1;
      }
      uVar6 = (int)uVar6 >> 1;
      uVar45 = -(ulong)((uint)((int)uVar16 >> 2) >> 0x1f) & 0xfffffffc00000000 |
               (ulong)(uint)((int)uVar16 >> 2) << 2;
      uVar31 = -(ulong)(uVar6 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar6 << 1;
      pdVar3 = pdVar21 + ((long)((ulong)uVar16 << 0x20) >> 0x22) * 4;
      do {
        if (local_21c[0] != 0) {
          if (local_220[0] != '\0') {
                    /* try { // try from 015cf0f4 to 015cf107 has its CatchHandler @ 015d0ba4 */
            FUN_015d1cd0(param_1);
            local_220[0] = '\0';
          }
          dVar38 = (double)FUN_015d1e54(param_1);
          *param_1 = dVar38;
        }
        if (((byte *)param_1[0xba] != (byte *)0x0) && ((*(byte *)param_1[0xba] & 1) != 0)) {
          *(undefined4 *)((long)param_1 + 0x14) = 2;
          plVar40 = (long *)param_1[200];
          goto joined_r0x015d0758;
        }
        *(int *)(param_1 + 2) = *(int *)(param_1 + 2) + 1;
        local_228 = NAN;
        local_290 = &local_230;
        dVar38 = *param_1;
        local_288 = &local_240;
        pdStack_270 = &local_228;
        local_268 = &local_238;
        local_260 = local_21c;
        local_258 = local_220;
        local_250 = &local_248;
        local_248 = 0x7ff8000000000000;
        local_238 = 0x7ff8000000000000;
        param_1[0xac] = dVar38;
        param_1[0xab] = 0.0;
        local_298 = INFINITY;
        pdStack_280 = param_1;
        local_278 = param_1;
        local_240 = dVar38;
        local_230 = dVar38;
        if (param_1[200] == 0.0) {
          dVar39 = 0.0;
        }
        else {
          lVar22 = FUN_018f5418();
                    /* try { // try from 015cf19c to 015cf1af has its CatchHandler @ 015d0b90 */
          plVar40 = (long *)FUN_01910e40(param_1[200],"\n",1);
          *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x18) = 3;
                    /* try { // try from 015cf1c8 to 015cf1cb has its CatchHandler @ 015d0b8c */
          FUN_018f8e88(plVar40,*(undefined4 *)(param_1 + 2));
          plVar40 = (long *)param_1[200];
          *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x10) = 6;
                    /* try { // try from 015cf1e4 to 015cf1f7 has its CatchHandler @ 015d0bb0 */
          FUN_01910e40(plVar40," |dx| = ",8);
          FUN_018f7564();
          dVar39 = param_1[0xab];
          unaff_d13 = (double)lVar22 / 1000000000.0;
          dVar32 = 1000000000.0;
        }
        dVar54 = param_1[0xad] + 1.0;
        dVar39 = dVar54 / (dVar39 + 1.0);
                    /* try { // try from 015cf22c to 015cf247 has its CatchHandler @ 015d0c20 */
        (**(code **)(*(long *)param_1[0x50] + 0x30))(dVar39);
        (**(code **)(*(long *)param_1[0x53] + 0x30))(dVar39);
        param_1[0xab] = param_1[0xad];
        *(undefined1 *)(param_1 + 0x9f) = 0;
        iVar47 = *(int *)(param_1 + 0x79);
        lVar22 = (long)iVar47;
        iVar28 = *(int *)(param_1 + 0x7c);
        lVar51 = (long)iVar28;
        local_1a8 = pdVar21;
        dStack_1a0 = dVar35;
                    /* try { // try from 015cf270 to 015cf31b has its CatchHandler @ 015d0c8c */
        bVar14 = (**(code **)(*(long *)param_1[0x7b] + 0x68))();
        if ((iVar28 != 0 & bVar14) == 0) {
          local_e0 = *(undefined ***)param_1[0x75];
          ppdStack_d8 = (double **)((long)((double *)param_1[0x75])[1] - (long)local_e0 >> 3);
          FUN_015d5328(&local_190,param_1 + 0xa4,param_1[0x74]);
                    /* try { // try from 015cf63c to 015cf64b has its CatchHandler @ 015d0b6c */
          uVar16 = FUN_015d5570(&local_190,&local_1a8,&local_e0);
          if (local_190 == (double *)0x0) goto LAB_015cf728;
          free((void *)local_190[-1]);
          dVar39 = param_1[200];
        }
        else {
          dVar39 = param_1[0x7b];
          uVar43 = lVar51 * 3;
          lVar53 = *(long *)param_1[0x75];
          cVar9 = *(char *)(*(long *)((long)dVar39 + 0x10) + 1);
          ppdVar42 = (double **)(lVar22 * 6);
          pvVar41 = (void *)(lVar53 + lVar22 * 0x30);
          if (iVar47 == 0) {
            if (cVar9 == '\0') {
                    /* WARNING: Subroutine does not return */
              FUN_0069f0f8(0,"Fatal error","Dense inverse not implemented.",0x1e);
            }
                    /* try { // try from 015cf674 to 015cf677 has its CatchHandler @ 015d0c8c */
            FUN_00ca3330(dVar39,param_1[0x84]);
            pdVar49 = pdVar21 + lVar22 * 6;
            uVar25 = (ulong)pdVar49 >> 3 & 1;
            if ((long)(uVar25 + lVar51 * -3) < 0 == SBORROW8(uVar25,uVar43) ||
                ((ulong)pdVar49 & 7) != 0) {
              uVar25 = uVar43;
            }
            uVar46 = uVar43 - uVar25;
            uVar36 = uVar46;
            if ((long)uVar46 < 0) {
              uVar36 = uVar46 + 1;
            }
            if (0 < (long)uVar25) {
              memset(pdVar49,0,uVar25 << 3);
            }
            lVar22 = (uVar36 & 0xfffffffffffffffe) + uVar25;
            if (1 < (long)uVar46) {
              lVar53 = lVar22;
              if ((long)uVar46 < 4) {
                lVar53 = uVar25 + 2;
              }
              memset(pdVar49 + uVar25,0,(lVar53 + ~uVar25) * 8 + 0x10 & 0xfffffffffffffff0);
            }
            if (lVar22 + lVar51 * -3 < 0 != SBORROW8(lVar22,uVar43)) {
              memset(pdVar49 + lVar22,0,((long)uVar46 % 2) * 8);
            }
                    /* try { // try from 015cf710 to 015cf71b has its CatchHandler @ 015d0c8c */
            FUN_015d7d54(param_1[0x84],pdVar49,pvVar41);
          }
          else {
            if (cVar9 == '\0') {
                    /* try { // try from 015d0a4c to 015d0a83 has its CatchHandler @ 015d0b68 */
                    /* WARNING: Subroutine does not return */
              FUN_0069f0f8(0,"Fatal error","Dense inverse not implemented.",0x1e);
            }
            FUN_00ca3330(dVar39,param_1[0x84]);
            local_190 = (double *)param_1[0x7e];
            ppdStack_188 = (double **)param_1[0x84];
            local_180 = *(undefined1 **)local_190[1];
            FUN_015d8274(&local_190,param_1[0x87]);
            local_190 = (double *)param_1[0x87];
            ppdStack_188 = (double **)param_1[0x81];
            local_180 = *(undefined1 **)local_190[1];
            FUN_015e0d98(&local_190,param_1[0x8a]);
            local_190 = (double *)param_1[0x78];
            ppdStack_188 = (double **)param_1[0x8a];
            FUN_015ea1d4(&local_190,param_1[0x8d]);
            local_110 = (undefined **)param_1[0x8f];
            *(undefined1 *)(param_1 + 0x9f) = 1;
            pvVar52 = (void *)param_1[0x9b];
            ppdVar33 = (double **)((ulong)pvVar52 >> 3 & 1);
            if ((long)ppdVar33 + lVar22 * -6 < 0 == SBORROW8((long)ppdVar33,(long)ppdVar42) ||
                ((ulong)pvVar52 & 7) != 0) {
              ppdVar33 = ppdVar42;
            }
            uVar36 = (long)ppdVar42 - (long)ppdVar33;
            uVar25 = uVar36;
            if ((long)uVar36 < 0) {
              uVar25 = uVar36 + 1;
            }
            local_108 = ppdVar42;
            if (0 < (long)ppdVar33) {
              memset(pvVar52,0,(long)ppdVar33 << 3);
            }
            lVar26 = (uVar25 & 0xfffffffffffffffe) + (long)ppdVar33;
            if (1 < (long)uVar36) {
              lVar2 = lVar26;
              if ((long)uVar36 < 4) {
                lVar2 = (long)ppdVar33 + 2;
              }
              memset((void *)((long)pvVar52 + (long)ppdVar33 * 8),0,
                     (lVar2 + ~(ulong)ppdVar33) * 8 + 0x10 & 0xfffffffffffffff0);
            }
            if (lVar26 + lVar22 * -6 < 0 != SBORROW8(lVar26,(long)ppdVar42)) {
              memset((void *)((long)pvVar52 + lVar26 * 8),0,((long)uVar36 % 2) * 8);
            }
                    /* try { // try from 015cf3c8 to 015cf42f has its CatchHandler @ 015d0c8c */
            FUN_015efb90(param_1[0x87],pvVar52,pvVar41);
            if (0 < iVar47) {
              lVar26 = 0;
              do {
                dVar54 = *(double *)((long)pvVar52 + lVar26 * 8);
                lVar2 = lVar26 + 1;
                local_110[lVar26] = (undefined *)(*(double *)(lVar53 + lVar26 * 8) - dVar54);
                lVar26 = lVar2;
              } while (lVar2 + lVar22 * -6 < 0 != SBORROW8(lVar2,(long)ppdVar42));
              local_178 = &local_1a8;
              dStack_170 = 0.0;
              local_190 = local_1a8;
              local_160 = dStack_1a0;
              ppdStack_188 = ppdVar42;
              FUN_014c983c(&local_e0,param_1 + 0xa0,param_1 + 0x8c);
                    /* try { // try from 015cf430 to 015cf43f has its CatchHandler @ 015d0b1c */
              uVar25 = FUN_015eff98(&local_e0,&local_190,&local_110);
              if (local_e0 != (undefined **)0x0) {
                free(local_e0[-1]);
              }
              if ((uVar25 & 1) == 0) {
                uVar16 = 0;
                dVar39 = param_1[200];
                goto joined_r0x015cf960;
              }
            }
            pdVar49 = local_1a8;
            pvVar48 = (void *)param_1[0x97];
            pvVar52 = (void *)param_1[0x93];
            uVar25 = (ulong)pvVar48 >> 3 & 1;
            if ((long)(uVar25 + lVar51 * -3) < 0 == SBORROW8(uVar25,uVar43) ||
                ((ulong)pvVar48 & 7) != 0) {
              uVar25 = uVar43;
            }
            uVar46 = uVar43 - uVar25;
            uVar36 = uVar46;
            if ((long)uVar46 < 0) {
              uVar36 = uVar46 + 1;
            }
            if (0 < (long)uVar25) {
              memset(pvVar48,0,uVar25 << 3);
            }
            lVar26 = (uVar36 & 0xfffffffffffffffe) + uVar25;
            if (1 < (long)uVar46) {
              lVar2 = lVar26;
              if ((long)uVar46 < 4) {
                lVar2 = uVar25 + 2;
              }
              memset((void *)((long)pvVar48 + uVar25 * 8),0,
                     (lVar2 + ~uVar25) * 8 + 0x10 & 0xfffffffffffffff0);
            }
            if (lVar26 + lVar51 * -3 < 0 != SBORROW8(lVar26,uVar43)) {
              memset((void *)((long)pvVar48 + lVar26 * 8),0,((long)uVar46 % 2) * 8);
            }
                    /* try { // try from 015cf4fc to 015cf507 has its CatchHandler @ 015d0c8c */
            FUN_015f0608(param_1[0x81],pvVar48,pdVar49);
            if (0 < iVar28) {
              uVar25 = uVar43;
              if ((long)uVar43 < 2) {
                uVar25 = 1;
              }
              if (uVar25 < 4) {
                uVar36 = 0;
              }
              else {
                pvVar5 = (void *)((long)pvVar52 + uVar25 * 8);
                uVar36 = 0;
                if (((void *)(lVar53 + (uVar25 + (long)ppdVar42) * 8) <= pvVar52 ||
                     pvVar5 <= pvVar41) &&
                   ((void *)((long)pvVar48 + uVar25 * 8) <= pvVar52 || pvVar5 <= pvVar48)) {
                  uVar36 = uVar25 & 0x7ffffffffffffffc;
                  pdVar49 = (double *)((long)pvVar48 + 0x10);
                  pdVar34 = (double *)(lVar53 + lVar22 * 0x30 + 0x10);
                  pdVar37 = (double *)((long)pvVar52 + 0x10);
                  uVar46 = uVar36;
                  do {
                    pdVar12 = pdVar34 + -1;
                    dVar39 = pdVar34[-2];
                    dVar55 = pdVar34[1];
                    dVar54 = *pdVar34;
                    pdVar11 = pdVar49 + -1;
                    dVar32 = pdVar49[-2];
                    dVar57 = pdVar49[1];
                    dVar56 = *pdVar49;
                    pdVar34 = pdVar34 + 4;
                    pdVar49 = pdVar49 + 4;
                    uVar46 = uVar46 - 4;
                    dVar54 = dVar54 - dVar56;
                    pdVar37[-1] = *pdVar12 - *pdVar11;
                    pdVar37[-2] = dVar39 - dVar32;
                    pdVar37[1] = dVar55 - dVar57;
                    *pdVar37 = dVar54;
                    pdVar37 = pdVar37 + 4;
                  } while (uVar46 != 0);
                  if (uVar25 == uVar36) goto LAB_015cf560;
                }
              }
              lVar26 = uVar25 - uVar36;
              pdVar49 = (double *)((long)pvVar52 + uVar36 * 8);
              pdVar34 = (double *)((long)pvVar48 + uVar36 * 8);
              pdVar37 = (double *)(lVar53 + (uVar36 + (long)ppdVar42) * 8);
              do {
                dVar54 = *pdVar34;
                lVar26 = lVar26 + -1;
                *pdVar49 = *pdVar37 - dVar54;
                pdVar49 = pdVar49 + 1;
                pdVar34 = pdVar34 + 1;
                pdVar37 = pdVar37 + 1;
              } while (lVar26 != 0);
            }
LAB_015cf560:
            pdVar49 = local_1a8 + lVar22 * 6;
            uVar25 = (ulong)pdVar49 >> 3 & 1;
            if ((long)(uVar25 + lVar51 * -3) < 0 == SBORROW8(uVar25,uVar43) ||
                ((ulong)pdVar49 & 7) != 0) {
              uVar25 = uVar43;
            }
            uVar46 = uVar43 - uVar25;
            uVar36 = uVar46;
            if ((long)uVar46 < 0) {
              uVar36 = uVar46 + 1;
            }
            if (0 < (long)uVar25) {
              memset(pdVar49,0,uVar25 << 3);
            }
            lVar22 = (uVar36 & 0xfffffffffffffffe) + uVar25;
            if (1 < (long)uVar46) {
              lVar53 = lVar22;
              if ((long)uVar46 < 4) {
                lVar53 = uVar25 + 2;
              }
              memset(pdVar49 + uVar25,0,(lVar53 + ~uVar25) * 8 + 0x10 & 0xfffffffffffffff0);
            }
            if (lVar22 + lVar51 * -3 < 0 != SBORROW8(lVar22,uVar43)) {
              memset(pdVar49 + lVar22,0,((long)uVar46 % 2) * 8);
            }
                    /* try { // try from 015cf5fc to 015cf63b has its CatchHandler @ 015d0c8c */
            FUN_015d7d54(param_1[0x84],pdVar49,pvVar52);
          }
          uVar16 = 1;
LAB_015cf728:
          dVar39 = param_1[200];
        }
joined_r0x015cf960:
        if (dVar39 != 0.0) {
          lVar22 = FUN_018f5418();
          plVar40 = (long *)param_1[200];
          if ((uVar16 & 1) == 0) {
                    /* try { // try from 015cf774 to 015cf787 has its CatchHandler @ 015d0c24 */
            FUN_01910e40(plVar40," Linear Solver Failed ",0x16);
          }
          else {
            *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x18) = 0xc;
            if (lVar44 == 0) {
              dVar32 = 0.0;
            }
            else if (uVar50 < 3) {
              dVar32 = *pdVar21 * *pdVar21;
            }
            else {
              dVar32 = *pdVar21 * *pdVar21;
              dVar39 = pdVar21[1] * pdVar21[1];
              if (0x300000000 < lVar44) {
                dVar54 = pdVar21[2] * pdVar21[2];
                dVar55 = pdVar21[3] * pdVar21[3];
                if (0x700000000 < lVar44) {
                  lVar51 = 4;
                  pdVar49 = pdVar21 + 6;
                  do {
                    pdVar34 = pdVar49 + -2;
                    pdVar37 = pdVar49 + -1;
                    pdVar12 = pdVar49 + 1;
                    dVar56 = *pdVar49;
                    lVar51 = lVar51 + 4;
                    pdVar49 = pdVar49 + 4;
                    dVar32 = dVar32 + *pdVar34 * *pdVar34;
                    dVar39 = dVar39 + *pdVar37 * *pdVar37;
                    dVar54 = dVar54 + dVar56 * dVar56;
                    dVar55 = dVar55 + *pdVar12 * *pdVar12;
                  } while (lVar51 < (long)uVar45);
                }
                dVar32 = dVar54 + dVar32;
                dVar39 = dVar55 + dVar39;
                if ((long)uVar45 < (long)uVar31) {
                  dVar32 = dVar32 + *pdVar3 * *pdVar3;
                  dVar39 = dVar39 + pdVar3[1] * pdVar3[1];
                }
              }
              dVar32 = dVar32 + dVar39;
              pdVar49 = pdVar21 + (long)(int)uVar6 * 2;
              lVar51 = ~uVar31 + uVar50;
              if ((long)uVar31 < (long)dVar35) {
                do {
                  lVar51 = lVar51 + -1;
                  dVar32 = dVar32 + *pdVar49 * *pdVar49;
                  pdVar49 = pdVar49 + 1;
                } while (lVar51 != 0);
              }
            }
                    /* try { // try from 015cf830 to 015cf84b has its CatchHandler @ 015d0b9c */
            uVar19 = FUN_018f9628(SQRT(dVar32),plVar40);
            FUN_01910e40(uVar19,&DAT_0040b7c9,1);
            FUN_018f7564();
          }
                    /* try { // try from 015cf850 to 015cf85f has its CatchHandler @ 015d0c24 */
          plVar40 = (long *)FUN_01910e40(param_1[200],"(",1);
          dVar32 = DAT_00418628;
          dVar54 = 1000000000.0;
          local_e0 = (undefined **)((double)lVar22 / 1000000000.0 - unaff_d13);
          bVar13 = DAT_00418628 <= (double)local_e0;
          *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x18) = 7;
          if (bVar13) {
            if (DAT_004188c0 <= (double)local_e0) {
              if (1.0 <= (double)local_e0) {
                ppdStack_d8 = (double **)0x0;
                dVar54 = DAT_004188c0;
                FUN_018808a0(&local_190,"{: >4.3g} s",0xb,10,&local_e0);
              }
              else {
                dVar54 = 1000.0;
                local_e0 = (undefined **)((double)local_e0 * 1000.0);
                ppdStack_d8 = (double **)0x0;
                FUN_018808a0(&local_190,"{: >4.3g} ms",0xc,10,&local_e0);
              }
            }
            else {
              dVar54 = 1000000.0;
              local_e0 = (undefined **)((double)local_e0 * 1000000.0);
              ppdStack_d8 = (double **)0x0;
              FUN_018808a0(&local_190,&DAT_00377f71,0xd,10,&local_e0);
            }
          }
          else {
            local_e0 = (undefined **)((double)local_e0 * 1000000000.0);
            ppdStack_d8 = (double **)0x0;
                    /* try { // try from 015cf8b0 to 015cf98b has its CatchHandler @ 015d0b88 */
            FUN_018808a0(&local_190,"{: >4.3g} ns",0xc,10,&local_e0);
          }
          puVar7 = (undefined1 *)((ulong)&local_190 | 1);
          ppdVar42 = (double **)((ulong)local_190 >> 1 & 0x7f);
          if (((ulong)local_190 & 1) != 0) {
            puVar7 = local_180;
            ppdVar42 = ppdStack_188;
          }
                    /* try { // try from 015cf9a8 to 015cf9c3 has its CatchHandler @ 015d0c08 */
          uVar19 = FUN_01910e40(plVar40,puVar7,ppdVar42);
          FUN_01910e40(uVar19,") ",2);
          FUN_018f7564();
          if (((ulong)local_190 & 1) != 0) {
            free(local_180);
          }
                    /* try { // try from 015cf9d8 to 015cfa1b has its CatchHandler @ 015d0c24 */
          plVar40 = (long *)FUN_01910e40(param_1[200],&DAT_00409a02,6);
          *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x18) = 8;
          *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x10) = 3;
          FUN_018f9628(*pdVar1);
        }
        local_228 = 0.0;
        if ((uVar16 & 1) == 0) {
          local_228 = NAN;
        }
        if (lVar44 != 0 && ((uVar16 ^ 0xffffffff) & 1) == 0) {
          if (uVar50 < 3) {
            local_228 = *pdVar21 * *pdVar21;
          }
          else {
            local_228 = *pdVar21 * *pdVar21;
            dVar39 = pdVar21[1] * pdVar21[1];
            if (0x300000000 < lVar44) {
              dVar54 = pdVar21[2] * pdVar21[2];
              dVar55 = pdVar21[3] * pdVar21[3];
              if (0x700000000 < lVar44) {
                lVar22 = 4;
                pdVar49 = pdVar21 + 6;
                do {
                  pdVar34 = pdVar49 + -1;
                  dVar32 = pdVar49[-2];
                  pdVar37 = pdVar49 + 1;
                  dVar56 = *pdVar49;
                  lVar22 = lVar22 + 4;
                  pdVar49 = pdVar49 + 4;
                  local_228 = local_228 + dVar32 * dVar32;
                  dVar39 = dVar39 + *pdVar34 * *pdVar34;
                  dVar54 = dVar54 + dVar56 * dVar56;
                  dVar55 = dVar55 + *pdVar37 * *pdVar37;
                } while (lVar22 < (long)uVar45);
              }
              local_228 = dVar54 + local_228;
              dVar39 = dVar55 + dVar39;
              if ((long)uVar45 < (long)uVar31) {
                dVar54 = *pdVar3;
                local_228 = local_228 + dVar54 * dVar54;
                dVar39 = dVar39 + pdVar3[1] * pdVar3[1];
              }
            }
            local_228 = local_228 + dVar39;
            pdVar49 = pdVar21 + (long)(int)uVar6 * 2;
            lVar22 = ~uVar31 + uVar50;
            if ((long)uVar31 < (long)dVar35) {
              do {
                dVar54 = *pdVar49;
                lVar22 = lVar22 + -1;
                local_228 = local_228 + dVar54 * dVar54;
                pdVar49 = pdVar49 + 1;
              } while (lVar22 != 0);
            }
          }
        }
        param_1[0xb0] = (double)pdVar21;
        *(uint *)(param_1 + 0xb1) = uVar29;
        if ((uVar16 & 1) == 0) {
          dVar39 = INFINITY;
LAB_015d0488:
          dVar54 = DAT_004183f0;
          if (((byte *)param_1[0xba] == (byte *)0x0) || ((*(byte *)param_1[0xba] & 1) == 0)) {
            if (param_1[0xac] <= dVar39) {
              dVar39 = param_1[0xae] + param_1[0xae];
              param_1[0xae] = dVar39;
              dVar39 = dVar39 * param_1[0xad];
            }
            else {
              dVar32 = 3.0;
              param_1[0xae] = 1.0;
              dVar39 = param_1[0xad] / 3.0;
              if (param_1[0xad] / 3.0 <= dVar54) {
                dVar39 = dVar54;
              }
            }
            *pdVar1 = dVar39;
            FUN_015d26dc(&local_290);
            if ((local_21c[0] == 0) && (param_1[0xab] != 0.0)) {
              dVar39 = 1.0 / (param_1[0xab] + 1.0);
                    /* try { // try from 015d0510 to 015d052b has its CatchHandler @ 015d0b4c */
              (**(code **)(*(long *)param_1[0x50] + 0x30))(dVar39);
              (**(code **)(*(long *)param_1[0x53] + 0x30))(dVar39);
              param_1[0xab] = 0.0;
            }
            plVar40 = (long *)param_1[0xc0];
            if (plVar40 != (long *)0x0) goto LAB_015d0554;
            plVar40 = (long *)0x0;
          }
          else {
            FUN_015d26dc(&local_290);
            *(undefined4 *)((long)param_1 + 0x14) = 2;
            plVar40 = (long *)param_1[0xc0];
            if (plVar40 != (long *)0x0) {
LAB_015d0554:
                    /* try { // try from 015d055c to 015d055f has its CatchHandler @ 015d0b84 */
              plVar40 = (long *)(**(code **)(*plVar40 + 0x30))();
            }
          }
          dVar39 = 0.0;
          local_21c[0] = local_21c[0] | (byte)plVar40 & 1;
          if (dVar38 == 0.0) {
            iVar47 = *(int *)(param_1 + 2);
            if (*(int *)(param_1 + 0xb8) <= iVar47) goto LAB_015d05cc;
LAB_015d058c:
            if (*(int *)((long)param_1 + 0x5c4) <= iVar47) {
              if (param_1[0xb6] <= ABS(dVar39)) {
                if (param_1[0xb7] * param_1[0xb7] <= local_228) {
                  if (param_1[0xaf] < param_1[0xad]) {
                    *(undefined4 *)((long)param_1 + 0x14) = 5;
                  }
                  goto LAB_015d05d4;
                }
                uVar15 = 4;
              }
              else {
                uVar15 = 3;
              }
              goto LAB_015d05d0;
            }
          }
          else {
            dVar39 = 1.0 - local_298 / dVar38;
            iVar47 = *(int *)(param_1 + 2);
            if (iVar47 < *(int *)(param_1 + 0xb8)) goto LAB_015d058c;
LAB_015d05cc:
            uVar15 = 1;
LAB_015d05d0:
            *(undefined4 *)((long)param_1 + 0x14) = uVar15;
          }
LAB_015d05d4:
          plVar40 = (long *)param_1[0xc6];
          if (plVar40 == (long *)0x0) {
LAB_015d0604:
            iVar47 = *(int *)((long)param_1 + 0x14);
            if (iVar47 == 0) goto LAB_015cf0e0;
          }
          else if (*(int *)((long)param_1 + 0x14) == 0) {
                    /* try { // try from 015d05ec to 015d0663 has its CatchHandler @ 015d0ba8 */
            uVar43 = (**(code **)(*plVar40 + 0x30))(plVar40,param_1);
            if ((uVar43 & 1) == 0) goto LAB_015d0604;
            *(undefined4 *)((long)param_1 + 0x14) = 8;
          }
          if ((local_21c[0] != 0) && (param_1[0xab] != 0.0)) {
            dVar38 = 1.0 / (param_1[0xab] + 1.0);
            (**(code **)(*(long *)param_1[0x50] + 0x30))(dVar38);
            (**(code **)(*(long *)param_1[0x53] + 0x30))(dVar38);
            param_1[0xab] = 0.0;
          }
          if (local_220[0] != '\0') {
            FUN_015d1cd0(param_1);
          }
          iVar47 = 3;
        }
        else {
          dVar39 = param_1[0x21];
          dVar55 = param_1[0x22];
          if (dVar55 != dVar39) {
            uVar43 = 0;
            lVar22 = 4;
            do {
              pdVar49 = *(double **)((long)dVar39 + uVar43 * 8);
              if (*(char *)(pdVar49 + 0xc) == '\0') {
                pdVar34 = pdVar21 + (*(int *)((long)param_1 + 0x1a4) +
                                    *(int *)((long)param_1[0x25] + lVar22) * 6);
                dStack_c8 = pdVar34[3];
                local_d0 = (double *)pdVar34[2];
                dStack_b8 = pdVar34[5];
                local_c0 = (undefined ***)pdVar34[4];
                ppdStack_d8 = (double **)pdVar34[1];
                local_e0 = (undefined **)*pdVar34;
                    /* try { // try from 015cfb64 to 015cfb6f has its CatchHandler @ 015d0c88 */
                FUN_00ca1e48(&local_190,&local_e0);
                dVar39 = *pdVar49;
                dVar55 = pdVar49[1];
                dVar59 = pdVar49[4];
                dVar60 = pdVar49[5];
                dVar61 = pdVar49[6];
                dVar62 = pdVar49[7];
                dVar57 = pdVar49[2];
                dVar58 = pdVar49[3];
                dVar56 = pdVar49[8];
                dVar32 = local_168 * dVar62 + dVar61 * (double)local_180 + dVar56 * local_150;
                dVar54 = dVar62 * local_140 + local_148 * dVar61 + local_138 * dVar56 + pdVar49[0xb]
                ;
                pdVar49[1] = dStack_170 * dVar55 + (double)ppdStack_188 * dVar39 +
                             dStack_158 * dVar57;
                *pdVar49 = (double)local_178 * dVar55 + (double)local_190 * dVar39 +
                           local_160 * dVar57;
                pdVar49[2] = dVar55 * local_168 + (double)local_180 * dVar39 + local_150 * dVar57;
                pdVar49[4] = dStack_170 * dVar59 + (double)ppdStack_188 * dVar58 +
                             dStack_158 * dVar60;
                pdVar49[3] = (double)local_178 * dVar59 + (double)local_190 * dVar58 +
                             local_160 * dVar60;
                pdVar49[5] = local_168 * dVar59 + dVar58 * (double)local_180 + dVar60 * local_150;
                pdVar49[7] = dStack_170 * dVar62 + (double)ppdStack_188 * dVar61 +
                             dStack_158 * dVar56;
                pdVar49[6] = (double)local_178 * dVar62 + (double)local_190 * dVar61 +
                             local_160 * dVar56;
                pdVar49[8] = dVar32;
                pdVar49[9] = pdVar49[9] +
                             dVar55 * local_140 + local_148 * dVar39 + local_138 * dVar57;
                pdVar49[10] = pdVar49[10] +
                              dVar59 * local_140 + local_148 * dVar58 + local_138 * dVar60;
                pdVar49[0xb] = dVar54;
                dVar39 = param_1[0x21];
                dVar55 = param_1[0x22];
              }
              uVar43 = uVar43 + 1;
              lVar22 = lVar22 + 0x68;
            } while (uVar43 < (ulong)((long)dVar55 - (long)dVar39 >> 3));
          }
          dVar39 = param_1[0xc];
          dVar55 = param_1[0xd];
          if (dVar55 != dVar39) {
            uVar43 = 0;
            lVar22 = 4;
            do {
              pdVar49 = *(double **)((long)dVar39 + uVar43 * 8);
              if (*(char *)(pdVar49 + 3) == '\0') {
                pdVar34 = pdVar21 + (*(int *)((long)param_1[0x10] + lVar22) * 3 +
                                    *(int *)((long)param_1 + 0xfc));
                dVar32 = *pdVar34;
                dVar54 = pdVar34[2] + pdVar49[2];
                pdVar49[1] = pdVar34[1] + pdVar49[1];
                *pdVar49 = dVar32 + *pdVar49;
                pdVar49[2] = dVar54;
                dVar39 = param_1[0xc];
                dVar55 = param_1[0xd];
              }
              uVar43 = uVar43 + 1;
              lVar22 = lVar22 + 0x20;
            } while (uVar43 < (ulong)((long)dVar55 - (long)dVar39 >> 3));
          }
          pdVar49 = (double *)param_1[0x3b];
          while (pdVar49 != param_1 + 0x3c) {
            ((undefined8 *)pdVar49[4])[1] = *(undefined8 *)pdVar49[4];
            pdVar34 = (double *)pdVar49[1];
            if ((double *)pdVar49[1] == (double *)0x0) {
              pdVar34 = pdVar49 + 2;
              bVar13 = *(double **)*pdVar34 != pdVar49;
              pdVar49 = (double *)*pdVar34;
              if (bVar13) {
                do {
                  dVar39 = *pdVar34;
                  pdVar34 = (double *)((long)dVar39 + 0x10);
                  pdVar49 = (double *)*pdVar34;
                } while (*pdVar49 != dVar39);
              }
            }
            else {
              do {
                pdVar49 = pdVar34;
                pdVar34 = (double *)*pdVar49;
              } while ((double *)*pdVar49 != (double *)0x0);
            }
          }
          piVar18 = (int *)param_1[0x3f];
          plVar40 = (long *)param_1[0x37];
          plVar20 = (long *)param_1[0x38];
          if (piVar18 == (int *)0x0) {
            dVar55 = 0.0;
            for (; plVar40 != plVar20; plVar40 = plVar40 + 0x14) {
              while( true ) {
                lVar22 = *plVar40;
                dVar39 = (double)FUN_015d2d94(lVar22);
                pdVar49 = *(double **)(lVar22 + 0x20);
                dVar54 = dVar54 / dVar32 - pdVar49[1];
                dVar39 = dVar39 / dVar32 - *pdVar49;
                dVar32 = dVar39 * *(double *)(*plVar40 + 0x10);
                dVar54 = dVar54 * dVar54 * *(double *)(*plVar40 + 0x10);
                dVar39 = dVar54 + dVar32 * dVar39;
                plVar40[2] = (long)dVar39;
                if (plVar40[1] == 0) break;
                    /* try { // try from 015d0064 to 015d0067 has its CatchHandler @ 015d0c2c */
                FUN_009c257c();
                dVar54 = *(double *)(plVar40[1] + 0x28);
                dVar39 = log(((double)plVar40[2] / dVar54) / DAT_00418350 + 1.0);
                plVar40 = plVar40 + 0x14;
                dVar55 = dVar55 + dVar54 * dVar39 * DAT_004188c8;
                dVar54 = DAT_004188c8;
                if (plVar20 == plVar40) goto LAB_015cfee0;
              }
              dVar55 = dVar55 + dVar39 * 0.5;
            }
LAB_015cfee0:
            piVar18 = (int *)param_1[0x49];
            plVar40 = (long *)param_1[0x41];
            plVar20 = (long *)param_1[0x42];
            dVar39 = dVar55;
            if (piVar18 != (int *)0x0) goto LAB_015cfef0;
LAB_015d012c:
            dVar56 = 0.0;
            for (; dVar55 = dVar39, plVar40 != plVar20; plVar40 = plVar40 + 0x14) {
              while( true ) {
                lVar22 = *plVar40;
                dVar57 = (double)FUN_015d2d94(lVar22);
                pdVar49 = *(double **)(lVar22 + 0x20);
                dVar59 = *pdVar49;
                dVar58 = pdVar49[1];
                dVar60 = (dVar32 + dVar54 * dVar58 + dVar59 * dVar57) /
                         (dVar58 * dVar58 + dVar59 * dVar59 + 1.0);
                dVar61 = *(double *)(*plVar40 + 0x10);
                dVar54 = dVar58 * dVar60 - dVar54;
                dVar57 = dVar59 * dVar60 - dVar57;
                dVar32 = dVar60 - dVar32;
                dVar54 = dVar54 * dVar61 * dVar54;
                dVar57 = dVar54 + dVar61 * dVar57 * dVar57 + dVar61 * dVar32 * dVar32;
                plVar40[2] = (long)dVar57;
                if (plVar40[1] == 0) break;
                    /* try { // try from 015d01b4 to 015d01b7 has its CatchHandler @ 015d0c28 */
                FUN_009c257c();
                dVar57 = *(double *)(plVar40[1] + 0x28);
                dVar54 = log(((double)plVar40[2] / dVar57) / DAT_00418350 + 1.0);
                plVar40 = plVar40 + 0x14;
                dVar56 = dVar56 + dVar57 * dVar54 * DAT_004188c8;
                dVar54 = DAT_004188c8;
                if (plVar20 == plVar40) goto LAB_015d01fc;
              }
              dVar56 = dVar56 + dVar57 * 0.5;
            }
LAB_015d01fc:
            plVar40 = (long *)param_1[0xb3];
            dVar55 = dVar55 + dVar56 + 0.0;
          }
          else {
            if (plVar20 == plVar40) {
              piVar18 = (int *)param_1[0x49];
              plVar40 = (long *)param_1[0x41];
              plVar20 = (long *)param_1[0x42];
            }
            else {
              if (0 < *piVar18) {
                lVar22 = 0;
                lVar51 = 0x60;
                do {
                  local_110 = &PTR_FUN_01980570;
                  local_108 = &local_190;
                  puVar4 = (undefined8 *)((long)piVar18 + lVar51);
                  local_f0 = &local_110;
                  plVar40 = (long *)*puVar4;
                  *puVar4 = 0;
                  local_100 = param_1 + 0x36;
                  if (puVar4 + -4 == plVar40) {
                    pcVar27 = *(code **)(*plVar40 + 0x20);
LAB_015cfdec:
                    (*pcVar27)();
                  }
                  else if (plVar40 != (long *)0x0) {
                    pcVar27 = *(code **)(*plVar40 + 0x28);
                    goto LAB_015cfdec;
                  }
                  if (local_f0 == (undefined ***)0x0) {
                    *puVar4 = 0;
                  }
                  else if (&local_110 == local_f0) {
                    *(undefined8 *)((long)piVar18 + lVar51) = puVar4 + -4;
                    /* try { // try from 015cfe34 to 015cfe37 has its CatchHandler @ 015d0b94 */
                    (*(code *)(*local_f0)[3])(local_f0,(undefined8 *)((long)piVar18 + lVar51) + -4);
                  }
                  else {
                    *puVar4 = local_f0;
                    local_f0 = (undefined ***)0x0;
                  }
                  piVar18[2] = piVar18[2] + 1;
                  if (&local_110 == local_f0) {
                    pcVar27 = (code *)(*local_f0)[4];
LAB_015cfd7c:
                    (*pcVar27)();
                  }
                  else if (local_f0 != (undefined ***)0x0) {
                    pcVar27 = (code *)(*local_f0)[5];
                    goto LAB_015cfd7c;
                  }
                  piVar18 = (int *)param_1[0x3f];
                  lVar22 = lVar22 + 1;
                  lVar51 = lVar51 + 0x30;
                } while (lVar22 < *piVar18);
              }
                    /* try { // try from 015cfe70 to 015cfe77 has its CatchHandler @ 015d0bac */
              FUN_009b4958(piVar18);
              dVar55 = param_1[0x38];
              for (dVar39 = param_1[0x37]; dVar39 != dVar55; dVar39 = (double)((long)dVar39 + 0xa0))
              {
                if (*(long *)((long)dVar39 + 8) != 0) {
                    /* try { // try from 015cfecc to 015cfecf has its CatchHandler @ 015d0c34 */
                  FUN_009c257c(*(undefined8 *)((long)dVar39 + 0x10));
                }
              }
              dVar55 = 0.0;
              uVar43 = (ulong)*(uint *)param_1[0x3f];
              if (0 < (int)*(uint *)param_1[0x3f]) {
                ppdVar42 = &local_190;
                do {
                  uVar43 = uVar43 - 1;
                  dVar55 = dVar55 + (double)*ppdVar42;
                  ppdVar42 = ppdVar42 + 1;
                } while (uVar43 != 0);
                goto LAB_015cfee0;
              }
              piVar18 = (int *)param_1[0x49];
              plVar40 = (long *)param_1[0x41];
              plVar20 = (long *)param_1[0x42];
            }
            dVar39 = 0.0;
            dVar55 = 0.0;
            if (piVar18 == (int *)0x0) goto LAB_015d012c;
LAB_015cfef0:
            if (plVar20 != plVar40) {
              if (0 < *piVar18) {
                lVar22 = 0;
                lVar51 = 0x60;
                do {
                  local_e0 = &PTR_FUN_019805f0;
                  ppdStack_d8 = &local_190;
                  puVar4 = (undefined8 *)((long)piVar18 + lVar51);
                  local_c0 = &local_e0;
                  plVar40 = (long *)*puVar4;
                  *puVar4 = 0;
                  local_d0 = param_1 + 0x40;
                  if (puVar4 + -4 == plVar40) {
                    pcVar27 = *(code **)(*plVar40 + 0x20);
LAB_015cff88:
                    (*pcVar27)();
                  }
                  else if (plVar40 != (long *)0x0) {
                    pcVar27 = *(code **)(*plVar40 + 0x28);
                    goto LAB_015cff88;
                  }
                  if (local_c0 == (undefined ***)0x0) {
                    *puVar4 = 0;
                  }
                  else if (&local_e0 == local_c0) {
                    *(undefined8 *)((long)piVar18 + lVar51) = puVar4 + -4;
                    /* try { // try from 015cffd0 to 015cffd3 has its CatchHandler @ 015d0b98 */
                    (*(code *)(*local_c0)[3])(local_c0,(undefined8 *)((long)piVar18 + lVar51) + -4);
                  }
                  else {
                    *puVar4 = local_c0;
                    local_c0 = (undefined ***)0x0;
                  }
                  piVar18[2] = piVar18[2] + 1;
                  if (&local_e0 == local_c0) {
                    pcVar27 = (code *)(*local_c0)[4];
LAB_015cff18:
                    (*pcVar27)();
                  }
                  else if (local_c0 != (undefined ***)0x0) {
                    pcVar27 = (code *)(*local_c0)[5];
                    goto LAB_015cff18;
                  }
                  piVar18 = (int *)param_1[0x49];
                  lVar22 = lVar22 + 1;
                  lVar51 = lVar51 + 0x30;
                } while (lVar22 < *piVar18);
              }
                    /* try { // try from 015d00b0 to 015d00b7 has its CatchHandler @ 015d0bac */
              FUN_009b4958(piVar18);
              dVar39 = param_1[0x42];
              for (dVar32 = param_1[0x41]; dVar32 != dVar39; dVar32 = (double)((long)dVar32 + 0xa0))
              {
                if (*(long *)((long)dVar32 + 8) != 0) {
                    /* try { // try from 015d0110 to 015d0113 has its CatchHandler @ 015d0c30 */
                  FUN_009c257c(*(undefined8 *)((long)dVar32 + 0x10));
                }
              }
              dVar56 = 0.0;
              uVar43 = (ulong)*(uint *)param_1[0x49];
              if ((int)*(uint *)param_1[0x49] < 1) {
                plVar40 = (long *)param_1[0xb3];
                dVar55 = dVar55 + 0.0;
                goto joined_r0x015d0424;
              }
              ppdVar42 = &local_190;
              do {
                uVar43 = uVar43 - 1;
                dVar56 = dVar56 + (double)*ppdVar42;
                ppdVar42 = ppdVar42 + 1;
              } while (uVar43 != 0);
              goto LAB_015d01fc;
            }
            plVar40 = (long *)param_1[0xb3];
            dVar55 = dVar55 + 0.0;
          }
joined_r0x015d0424:
          if (plVar40 != (long *)0x0) {
                    /* try { // try from 015d0214 to 015d021b has its CatchHandler @ 015d0bac */
            dVar32 = (double)(**(code **)(*plVar40 + 0x10))(plVar40,0);
            dVar55 = dVar55 + dVar32;
          }
          dVar55 = dVar55 + 0.0;
          dVar39 = ABS(dVar55);
          dVar32 = INFINITY;
          *param_1 = dVar55;
          if ((dVar39 < INFINITY) || (dVar39 != INFINITY && dVar39 >= INFINITY)) {
            dVar39 = 0.0;
            local_220[0] = '\0';
            if (0.0 < local_240) {
              dVar39 = 1.0 - dVar55 / local_240;
            }
            pdVar49 = param_1;
            if (local_298 <= dVar55) {
              pdVar49 = &local_298;
            }
            local_298 = *pdVar49;
            if (param_1[200] != 0.0) {
                    /* try { // try from 015d0280 to 015d028f has its CatchHandler @ 015d0b28 */
              plVar40 = (long *)FUN_01910e40(param_1[200]," old error = ",0xd);
              *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 015d02a8 to 015d02bb has its CatchHandler @ 015d0b64 */
              uVar19 = FUN_018f9628(local_240);
              plVar40 = (long *)FUN_01910e40(uVar19," new error = ",0xd);
              *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x18) = 0xc;
                    /* try { // try from 015d02d4 to 015d02e7 has its CatchHandler @ 015d0b60 */
              uVar19 = FUN_018f9628(*param_1);
              plVar40 = (long *)FUN_01910e40(uVar19," (",2);
              *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x10) = 3;
              *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x18) = 9;
                    /* try { // try from 015d0320 to 015d0343 has its CatchHandler @ 015d0ba0 */
              uVar19 = FUN_018f9628(dVar39 * -100.0);
              uVar19 = FUN_01910e40(uVar19,"%)",2);
              FUN_01910e40(uVar19," mem = ",7);
              dVar39 = param_1[10];
              if (*(long *)((long)dVar39 + 0x10) == 0) {
                uVar43 = 0;
              }
              else {
                uVar43 = (*(long *)((long)dVar39 + 0x30) - *(long *)((long)dVar39 + 0x18)) +
                         *(long *)((long)dVar39 + 0x20);
              }
                    /* try { // try from 015d0444 to 015d0457 has its CatchHandler @ 015d0ba0 */
              uVar19 = FUN_018f9628((double)uVar43 * 0.0009765625 * 0.0009765625);
              plVar40 = (long *)FUN_01910e40(uVar19,&DAT_003b264d,3);
              *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x10) = 6;
                    /* try { // try from 015d046c to 015d046f has its CatchHandler @ 015d0b24 */
              FUN_018f7564();
              dVar55 = *param_1;
            }
            dVar39 = INFINITY;
            if (dVar55 < INFINITY) {
              dVar39 = dVar55;
            }
            goto LAB_015d0488;
          }
          *(undefined4 *)((long)param_1 + 0x14) = 7;
          if (param_1[200] != 0.0) {
                    /* try { // try from 015d0374 to 015d039b has its CatchHandler @ 015d0bac */
            plVar40 = (long *)FUN_01910e40(param_1[200],"Cost must not hit NaN values.",0x1d);
            FUN_018f668c(&local_190,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 015d039c to 015d03bb has its CatchHandler @ 015d0b2c */
            plVar20 = (long *)FUN_0190cdc8(&local_190,PTR_DAT_01997f70);
            uVar15 = (**(code **)(*plVar20 + 0x38))(plVar20,10);
            FUN_0190cce0(&local_190);
                    /* try { // try from 015d03c8 to 015d03db has its CatchHandler @ 015d0bac */
            FUN_018f9c4c(plVar40,uVar15);
            FUN_018f7564(plVar40);
          }
          iVar47 = 1;
        }
LAB_015cf0e0:
      } while (iVar47 == 0);
      if (iVar47 == 3) {
        plVar40 = (long *)param_1[200];
joined_r0x015d0758:
        if (plVar40 != (long *)0x0) {
                    /* try { // try from 015d0768 to 015d076f has its CatchHandler @ 015d0b18 */
          FUN_018f668c(&local_190,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 015d0770 to 015d078f has its CatchHandler @ 015d0aec */
          plVar20 = (long *)FUN_0190cdc8(&local_190,PTR_DAT_01997f70);
          uVar15 = (**(code **)(*plVar20 + 0x38))(plVar20,10);
          FUN_0190cce0(&local_190);
                    /* try { // try from 015d079c to 015d0813 has its CatchHandler @ 015d0b18 */
          FUN_018f9c4c(plVar40,uVar15);
          FUN_018f7564(plVar40);
          uVar19 = FUN_01910e40(plVar40,"Stop: ",6);
          if (*(uint *)((long)param_1 + 0x14) < 9) {
            __s = *(char **)(&UNK_0193bfd0 + (long)(int)*(uint *)((long)param_1 + 0x14) * 8);
          }
          else {
            __s = "UNKNOWN";
          }
          sVar23 = strlen(__s);
          uVar19 = FUN_01910e40(uVar19,__s,sVar23);
          plVar40 = (long *)FUN_01910e40(uVar19,"\tUsed Memory: ",0xe);
          *(undefined8 *)((long)plVar40 + *(long *)(*plVar40 + -0x18) + 0x10) = 3;
          dVar32 = param_1[10];
          if (*(long *)((long)dVar32 + 0x10) == 0) {
            uVar50 = 0;
          }
          else {
            uVar50 = (*(long *)((long)dVar32 + 0x30) - *(long *)((long)dVar32 + 0x18)) +
                     *(long *)((long)dVar32 + 0x20);
          }
                    /* try { // try from 015d0860 to 015d093f has its CatchHandler @ 015d0b5c */
          uVar19 = FUN_018f9628((double)uVar50 * 0.0009765625 * 0.0009765625);
          FUN_01910e40(uVar19," MB; Allocated ",0xf);
          if (*(long **)((long)param_1[10] + 0x10) == (long *)0x0) {
            uVar50 = 0;
          }
          else {
            uVar50 = 0;
            plVar40 = *(long **)((long)param_1[10] + 0x10);
            do {
              plVar20 = (long *)*plVar40;
              uVar50 = plVar40[1] + uVar50;
              plVar40 = plVar20;
            } while (plVar20 != (long *)0x0);
          }
          uVar19 = FUN_018f9628((double)uVar50 * 0.0009765625 * 0.0009765625);
          uVar19 = FUN_01910e40(uVar19," MB in ",7);
          plVar40 = *(long **)((long)param_1[10] + 0x10);
          if (plVar40 == (long *)0x0) {
            iVar47 = 0;
          }
          else {
            iVar47 = 0;
            do {
              plVar40 = (long *)*plVar40;
              iVar47 = iVar47 + 1;
            } while (plVar40 != (long *)0x0);
          }
          uVar19 = FUN_018f8e88(uVar19,iVar47);
          FUN_01910e40(uVar19," blocks (min size: ",0x13);
          dVar32 = (double)NEON_ucvtf(*(undefined8 *)((long)param_1[10] + 8));
          uVar19 = FUN_018f9628(dVar32 * 0.0009765625 * 0.0009765625);
          plVar40 = (long *)FUN_01910e40(uVar19,&DAT_003cc9c9,4);
          FUN_018f668c(&local_190,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 015d0940 to 015d095f has its CatchHandler @ 015d0ae8 */
          plVar20 = (long *)FUN_0190cdc8(&local_190,PTR_DAT_01997f70);
          uVar15 = (**(code **)(*plVar20 + 0x38))(plVar20,10);
          FUN_0190cce0(&local_190);
                    /* try { // try from 015d096c to 015d097f has its CatchHandler @ 015d0b5c */
          FUN_018f9c4c(plVar40,uVar15);
          FUN_018f7564(plVar40);
        }
      }
    }
    else {
      *(undefined4 *)((long)param_1 + 0x14) = 7;
      if (param_1[200] != 0.0) {
                    /* try { // try from 015ceeac to 015ceed3 has its CatchHandler @ 015d0b14 */
        plVar40 = (long *)FUN_01910e40(param_1[200],"Cost must not hit NaN values.",0x1d);
        FUN_018f668c(&local_190,(long)plVar40 + *(long *)(*plVar40 + -0x18));
                    /* try { // try from 015ceed4 to 015ceef3 has its CatchHandler @ 015d0ae4 */
        plVar20 = (long *)FUN_0190cdc8(&local_190,PTR_DAT_01997f70);
        uVar15 = (**(code **)(*plVar20 + 0x38))(plVar20,10);
        FUN_0190cce0(&local_190);
                    /* try { // try from 015cef00 to 015cef2f has its CatchHandler @ 015d0b14 */
        FUN_018f9c4c(plVar40,uVar15);
        FUN_018f7564(plVar40);
      }
    }
  }
  if ((local_200 == '\0') && (local_210 != 0.0)) {
    lVar44 = FUN_018f5418();
                    /* try { // try from 015d09b8 to 015d09bf has its CatchHandler @ 015d0af8 */
    FUN_009c5bf8(((double)lVar44 / 1000000000.0 - local_1f8) / local_208,&local_218);
  }
  if ((local_1c8 == '\0') && (local_1d8 != 0.0)) {
    lVar44 = FUN_018f5418();
                    /* try { // try from 015d09f8 to 015d09ff has its CatchHandler @ 015d0af4 */
    FUN_009c5bf8(((double)lVar44 / 1000000000.0 - local_1c0) / local_1d0,&local_1e0);
  }
LAB_015d0a00:
  *pdVar30 = 0.0;
  if (*(long *)(lVar10 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 015d0d34  FUN_015d0d34  size=732

void FUN_015d0d34(long param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  void *pvVar2;
  code *pcVar3;
  void *pvVar4;
  
  plVar1 = *(long **)(param_1 + 0x630);
  if ((long *)(param_1 + 0x610) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
LAB_015d0d68:
    (*pcVar3)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar3 = *(code **)(*plVar1 + 0x28);
    goto LAB_015d0d68;
  }
  plVar1 = *(long **)(param_1 + 0x600);
  if ((long *)(param_1 + 0x5e0) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_015d0d98;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_015d0d98:
  pvVar4 = *(void **)(param_1 + 0x5a0);
  *(undefined8 *)(param_1 + 0x5a0) = 0;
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
  *(undefined8 *)(param_1 + 0x520) = 0;
  *(undefined8 *)(param_1 + 0x500) = 0;
  if (*(long *)(param_1 + 0x4d8) != 0) {
    *(long *)(param_1 + 0x4e0) = *(long *)(param_1 + 0x4d8);
  }
  if (*(long *)(param_1 + 0x4b8) != 0) {
    *(long *)(param_1 + 0x4c0) = *(long *)(param_1 + 0x4b8);
  }
  if (*(long *)(param_1 + 0x498) != 0) {
    *(long *)(param_1 + 0x4a0) = *(long *)(param_1 + 0x498);
  }
  if (*(long *)(param_1 + 0x478) != 0) {
    *(long *)(param_1 + 0x480) = *(long *)(param_1 + 0x478);
  }
  plVar1 = *(long **)(param_1 + 0x468);
  *(undefined8 *)(param_1 + 0x468) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x450);
  *(undefined8 *)(param_1 + 0x450) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x438);
  *(undefined8 *)(param_1 + 0x438) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x420);
  *(undefined8 *)(param_1 + 0x420) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x408);
  *(undefined8 *)(param_1 + 0x408) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x3f0);
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x3d8);
  *(undefined8 *)(param_1 + 0x3d8) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x3c0);
  *(undefined8 *)(param_1 + 0x3c0) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 0x380) != 0) {
    *(long *)(param_1 + 0x388) = *(long *)(param_1 + 0x380);
  }
  *(undefined8 *)(param_1 + 0x338) = 0;
  if (*(long *)(param_1 + 0x318) != 0) {
    *(long *)(param_1 + 800) = *(long *)(param_1 + 0x318);
  }
  *(undefined8 *)(param_1 + 0x2d0) = 0;
  if (*(long *)(param_1 + 0x2b0) != 0) {
    *(long *)(param_1 + 0x2b8) = *(long *)(param_1 + 0x2b0);
  }
  plVar1 = *(long **)(param_1 + 0x298);
  *(undefined8 *)(param_1 + 0x298) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x290);
  *(undefined8 *)(param_1 + 0x290) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x288);
  *(undefined8 *)(param_1 + 0x288) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  plVar1 = *(long **)(param_1 + 0x280);
  *(undefined8 *)(param_1 + 0x280) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 0xc0))();
  }
  if (*(long *)(param_1 + 600) != 0) {
    *(long *)(param_1 + 0x260) = *(long *)(param_1 + 600);
  }
  FUN_009b23a8(param_1 + 0x228,*(undefined8 *)(param_1 + 0x230));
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


// ==== 015d1010  FUN_015d1010  size=2528

void FUN_015d1010(long param_1,long *param_2,undefined8 *param_3)

{
  long *plVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  size_t sVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long *plVar16;
  ulong *puVar17;
  void *pvVar18;
  ulong uVar19;
  ulong *puVar20;
  long *plVar21;
  long *plVar22;
  int iVar23;
  undefined2 uVar24;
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
  undefined8 *local_68;
  
  puVar17 = (ulong *)*param_2;
  puVar20 = (ulong *)param_2[1];
  lVar9 = *(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 5;
  uVar19 = (ulong)((int)lVar9 * -0x33333333 +
                  (int)((ulong)((long)puVar20 - (long)puVar17) >> 3) * 0x38e38e39);
  if ((ulong)((*(long *)(param_1 + 0x1c8) - *(long *)(param_1 + 0x1b8) >> 5) * -0x3333333333333333)
      < uVar19) {
    lVar4 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1d0),uVar19 * 0xa0,8);
    lVar9 = lVar4 + lVar9 * 0x20;
    sVar7 = *(long *)(param_1 + 0x1c0) - (long)*(void **)(param_1 + 0x1b8);
    pvVar18 = (void *)(lVar9 - sVar7);
    if (0 < (long)sVar7) {
      memcpy(pvVar18,*(void **)(param_1 + 0x1b8),sVar7);
    }
    *(void **)(param_1 + 0x1b8) = pvVar18;
    *(long *)(param_1 + 0x1c0) = lVar9;
    *(ulong *)(param_1 + 0x1c8) = lVar4 + uVar19 * 0xa0;
    puVar17 = (ulong *)*param_2;
    puVar20 = (ulong *)param_2[1];
  }
  if (puVar17 != puVar20) {
    plVar1 = (long *)(param_1 + 0x1e0);
    do {
      if ((param_3 == (undefined8 *)0x0) || (param_3[3] != 0)) {
        puVar15 = *(undefined8 **)(param_1 + 0x1c0);
        puVar10 = *(undefined8 **)(param_1 + 0x1c8);
        if (puVar15 < puVar10) goto LAB_015d1180;
LAB_015d11e8:
        pvVar18 = *(void **)(param_1 + 0x1b8);
        sVar7 = (long)puVar15 - (long)pvVar18;
        lVar9 = (long)sVar7 >> 5;
        uVar19 = lVar9 * -0x3333333333333333 + 1;
        if (0x199999999999999 < uVar19) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8((long *)(param_1 + 0x1b8));
        }
        lVar4 = (long)puVar10 - (long)pvVar18 >> 5;
        uVar11 = lVar4 * -0x6666666666666666;
        if (uVar19 <= uVar11) {
          uVar19 = uVar11;
        }
        if (0xcccccccccccccb < (ulong)(lVar4 * -0x3333333333333333)) {
          uVar19 = 0x199999999999999;
        }
        if (uVar19 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = FUN_009b1504(*(undefined8 *)(param_1 + 0x1d0),uVar19 * 0xa0,8);
          pvVar18 = *(void **)(param_1 + 0x1b8);
          sVar7 = *(long *)(param_1 + 0x1c0) - (long)pvVar18;
        }
        puVar15 = (undefined8 *)(lVar4 + lVar9 * 0x20);
        *puVar15 = puVar17;
        puVar15[1] = param_3;
        puVar15[2] = 0;
        puVar15[3] = puVar17;
        uVar11 = *puVar17;
        puVar15[5] = 0;
        *(undefined4 *)(puVar15 + 6) = 0;
        puVar15[7] = puVar17;
        puVar15[4] = uVar11;
        uVar11 = puVar17[1];
        puVar15[9] = 0;
        *(undefined4 *)(puVar15 + 10) = 0;
        puVar15[0xb] = puVar17;
        puVar15[0xc] = 0;
        puVar15[0x10] = 0;
        puVar15[8] = uVar11;
        if (0 < (long)sVar7) {
          memcpy((void *)((long)puVar15 - sVar7),pvVar18,sVar7);
        }
        *(void **)(param_1 + 0x1b8) = (void *)((long)puVar15 - sVar7);
        *(undefined8 **)(param_1 + 0x1c0) = puVar15 + 0x14;
        *(ulong *)(param_1 + 0x1c8) = lVar4 + uVar19 * 0xa0;
        uVar19 = *(ulong *)(param_1 + 200);
        puVar15 = (undefined8 *)puVar17[1];
      }
      else {
        uVar8 = *(undefined8 *)(param_1 + 0x50);
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
        param_3[3] = uVar8;
        puVar15 = *(undefined8 **)(param_1 + 0x1c0);
        puVar10 = *(undefined8 **)(param_1 + 0x1c8);
        if (puVar10 <= puVar15) goto LAB_015d11e8;
LAB_015d1180:
        *puVar15 = puVar17;
        puVar15[1] = param_3;
        puVar15[2] = 0;
        puVar15[3] = puVar17;
        uVar19 = *puVar17;
        puVar15[5] = 0;
        *(undefined4 *)(puVar15 + 6) = 0;
        puVar15[7] = puVar17;
        puVar15[4] = uVar19;
        uVar19 = puVar17[1];
        puVar15[9] = 0;
        *(undefined4 *)(puVar15 + 10) = 0;
        puVar15[0xb] = puVar17;
        puVar15[0xc] = 0;
        puVar15[8] = uVar19;
        puVar15[0x10] = 0;
        *(undefined8 **)(param_1 + 0x1c0) = puVar15 + 0x14;
        uVar19 = *(ulong *)(param_1 + 200);
        puVar15 = (undefined8 *)puVar17[1];
      }
      if (uVar19 != 0) {
        uVar11 = ((ulong)(uint)((int)puVar15 << 3) + 8 ^ (ulong)puVar15 >> 0x20) *
                 -0x622015f714c7d297;
        uVar8 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar19 >> 0x10
                                                                                     )),
                                                                      CONCAT11(POPCOUNT((char)(
                                                  uVar19 >> 8)),POPCOUNT((char)uVar19))))))));
        uVar24 = NEON_uaddlv(uVar8,1);
        uVar11 = (uVar11 ^ (ulong)puVar15 >> 0x20 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
        uVar14 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar24) & 0xffffffff;
        uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
        if (uVar14 < 2) {
          uVar12 = uVar11 & uVar19 - 1;
        }
        else {
          uVar12 = uVar11;
          if (uVar19 <= uVar11) {
            uVar12 = 0;
            if (uVar19 != 0) {
              uVar12 = uVar11 / uVar19;
            }
            uVar12 = uVar11 - uVar12 * uVar19;
          }
        }
        plVar13 = *(long **)(*(long *)(param_1 + 0xc0) + uVar12 * 8);
        if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
          if (uVar14 < 2) {
            do {
              if (plVar13[1] == uVar11) {
                if ((undefined8 *)plVar13[2] == puVar15) goto LAB_015d15a0;
              }
              else if ((plVar13[1] & uVar19 - 1) != uVar12) break;
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
          else {
            do {
              uVar14 = plVar13[1];
              if (uVar14 == uVar11) {
                if ((undefined8 *)plVar13[2] == puVar15) goto LAB_015d15a0;
              }
              else {
                if (uVar19 <= uVar14) {
                  uVar3 = 0;
                  if (uVar19 != 0) {
                    uVar3 = uVar14 / uVar19;
                  }
                  uVar14 = uVar14 - uVar3 * uVar19;
                }
                if (uVar14 != uVar12) break;
              }
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
        }
      }
      puVar2 = *(ulong **)(param_1 + 0x68);
      local_68 = puVar15;
      if (puVar2 < *(ulong **)(param_1 + 0x70)) {
        *puVar2 = (ulong)puVar15;
        *(ulong **)(param_1 + 0x68) = puVar2 + 1;
        if (*(char *)(puVar15 + 3) != '\0') goto LAB_015d13e8;
LAB_015d1494:
        iVar23 = *(int *)(param_1 + 0xf8);
        *(int *)(param_1 + 0xf8) = iVar23 + 1;
      }
      else {
        pvVar18 = *(void **)(param_1 + 0x60);
        sVar7 = (long)puVar2 - (long)pvVar18;
        lVar9 = (long)sVar7 >> 3;
        uVar19 = lVar9 + 1;
        if (uVar19 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8((long *)(param_1 + 0x60));
        }
        lVar4 = (long)*(ulong **)(param_1 + 0x70) - (long)pvVar18;
        uVar11 = lVar4 >> 2;
        if (uVar19 <= uVar11) {
          uVar19 = uVar11;
        }
        if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
          uVar19 = 0x1fffffffffffffff;
        }
        if (uVar19 == 0) {
          lVar6 = 0;
          lVar4 = lVar9;
        }
        else {
          lVar6 = FUN_009b1504(*(undefined8 *)(param_1 + 0x78),uVar19 << 3,8);
          pvVar18 = *(void **)(param_1 + 0x60);
          sVar7 = *(long *)(param_1 + 0x68) - (long)pvVar18;
          lVar4 = (long)sVar7 >> 3;
        }
        puVar2 = (ulong *)(lVar6 + lVar9 * 8);
        *puVar2 = (ulong)puVar15;
        if (0 < (long)sVar7) {
          memcpy(puVar2 + -lVar4,pvVar18,sVar7);
        }
        *(ulong **)(param_1 + 0x60) = puVar2 + -lVar4;
        *(ulong **)(param_1 + 0x68) = puVar2 + 1;
        *(ulong *)(param_1 + 0x70) = lVar6 + uVar19 * 8;
        if (*(char *)(puVar15 + 3) == '\0') goto LAB_015d1494;
LAB_015d13e8:
        iVar23 = -1;
      }
      uVar8 = puVar15[2];
      uVar26 = puVar15[1];
      uVar25 = *puVar15;
      puVar5 = *(undefined4 **)(param_1 + 0x88);
      if (puVar5 < *(undefined4 **)(param_1 + 0x90)) {
        *puVar5 = 0xffffffff;
        puVar5[1] = iVar23;
        *(undefined8 *)(puVar5 + 6) = uVar8;
        *(undefined8 *)(puVar5 + 4) = uVar26;
        *(undefined8 *)(puVar5 + 2) = uVar25;
        *(undefined4 **)(param_1 + 0x88) = puVar5 + 8;
      }
      else {
        pvVar18 = *(void **)(param_1 + 0x80);
        sVar7 = (long)puVar5 - (long)pvVar18;
        lVar9 = (long)sVar7 >> 5;
        uVar19 = lVar9 + 1;
        if (uVar19 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8((long *)(param_1 + 0x80));
        }
        lVar4 = (long)*(undefined4 **)(param_1 + 0x90) - (long)pvVar18;
        uVar11 = lVar4 >> 4;
        if (uVar19 <= uVar11) {
          uVar19 = uVar11;
        }
        if (0x3fffffffffffffe < (ulong)(lVar4 >> 5)) {
          uVar19 = 0x7ffffffffffffff;
        }
        if (uVar19 == 0) {
          lVar6 = 0;
          lVar4 = lVar9;
        }
        else {
          lVar6 = FUN_009b1504(*(undefined8 *)(param_1 + 0x98),uVar19 << 5,8);
          pvVar18 = *(void **)(param_1 + 0x80);
          sVar7 = *(long *)(param_1 + 0x88) - (long)pvVar18;
          lVar4 = (long)sVar7 >> 5;
        }
        puVar5 = (undefined4 *)(lVar6 + lVar9 * 0x20);
        *puVar5 = 0xffffffff;
        puVar5[1] = iVar23;
        *(undefined8 *)(puVar5 + 6) = uVar8;
        *(undefined8 *)(puVar5 + 4) = uVar26;
        *(undefined8 *)(puVar5 + 2) = uVar25;
        if (0 < (long)sVar7) {
          memcpy(puVar5 + lVar4 * -8,pvVar18,sVar7);
        }
        *(undefined4 **)(param_1 + 0x80) = puVar5 + lVar4 * -8;
        *(undefined4 **)(param_1 + 0x88) = puVar5 + 8;
        *(ulong *)(param_1 + 0x90) = lVar6 + uVar19 * 0x20;
      }
      puVar5 = (undefined4 *)FUN_015d2a68((long *)(param_1 + 0xc0),&local_68);
      *puVar5 = 0xfffffffe;
LAB_015d15a0:
      uVar19 = *(ulong *)(param_1 + 0x170);
      puVar15 = (undefined8 *)*puVar17;
      if (uVar19 != 0) {
        uVar11 = ((ulong)(uint)((int)puVar15 << 3) + 8 ^ (ulong)puVar15 >> 0x20) *
                 -0x622015f714c7d297;
        uVar8 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar19 >> 0x10
                                                                                     )),
                                                                      CONCAT11(POPCOUNT((char)(
                                                  uVar19 >> 8)),POPCOUNT((char)uVar19))))))));
        uVar24 = NEON_uaddlv(uVar8,1);
        uVar11 = (uVar11 ^ (ulong)puVar15 >> 0x20 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
        uVar14 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar24) & 0xffffffff;
        uVar11 = (uVar11 ^ uVar11 >> 0x2f) * -0x622015f714c7d297;
        if (uVar14 < 2) {
          uVar12 = uVar11 & uVar19 - 1;
        }
        else {
          uVar12 = uVar11;
          if (uVar19 <= uVar11) {
            uVar12 = 0;
            if (uVar19 != 0) {
              uVar12 = uVar11 / uVar19;
            }
            uVar12 = uVar11 - uVar12 * uVar19;
          }
        }
        plVar13 = *(long **)(*(long *)(param_1 + 0x168) + uVar12 * 8);
        if ((plVar13 != (long *)0x0) && (plVar13 = (long *)*plVar13, plVar13 != (long *)0x0)) {
          if (uVar14 < 2) {
            do {
              if (plVar13[1] == uVar11) {
                if ((undefined8 *)plVar13[2] == puVar15) goto LAB_015d1910;
              }
              else if ((plVar13[1] & uVar19 - 1) != uVar12) break;
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
          else {
            do {
              uVar14 = plVar13[1];
              if (uVar14 == uVar11) {
                if ((undefined8 *)plVar13[2] == puVar15) goto LAB_015d1910;
              }
              else {
                if (uVar19 <= uVar14) {
                  uVar3 = 0;
                  if (uVar19 != 0) {
                    uVar3 = uVar14 / uVar19;
                  }
                  uVar14 = uVar14 - uVar3 * uVar19;
                }
                if (uVar14 != uVar12) break;
              }
              plVar13 = (long *)*plVar13;
            } while (plVar13 != (long *)0x0);
          }
        }
      }
      puVar2 = *(ulong **)(param_1 + 0x110);
      local_68 = puVar15;
      if (puVar2 < *(ulong **)(param_1 + 0x118)) {
        *puVar2 = (ulong)puVar15;
        *(ulong **)(param_1 + 0x110) = puVar2 + 1;
        if (*(char *)(puVar15 + 0xc) != '\0') goto LAB_015d16cc;
LAB_015d1798:
        iVar23 = *(int *)(param_1 + 0x1a0);
        *(int *)(param_1 + 0x1a0) = iVar23 + 1;
      }
      else {
        pvVar18 = *(void **)(param_1 + 0x108);
        sVar7 = (long)puVar2 - (long)pvVar18;
        lVar9 = (long)sVar7 >> 3;
        uVar19 = lVar9 + 1;
        if (uVar19 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8((long *)(param_1 + 0x108));
        }
        lVar4 = (long)*(ulong **)(param_1 + 0x118) - (long)pvVar18;
        uVar11 = lVar4 >> 2;
        if (uVar19 <= uVar11) {
          uVar19 = uVar11;
        }
        if (0xffffffffffffffe < (ulong)(lVar4 >> 3)) {
          uVar19 = 0x1fffffffffffffff;
        }
        if (uVar19 == 0) {
          lVar6 = 0;
          lVar4 = lVar9;
        }
        else {
          lVar6 = FUN_009b1504(*(undefined8 *)(param_1 + 0x120),uVar19 << 3,8);
          pvVar18 = *(void **)(param_1 + 0x108);
          sVar7 = *(long *)(param_1 + 0x110) - (long)pvVar18;
          lVar4 = (long)sVar7 >> 3;
        }
        puVar2 = (ulong *)(lVar6 + lVar9 * 8);
        *puVar2 = (ulong)puVar15;
        if (0 < (long)sVar7) {
          memcpy(puVar2 + -lVar4,pvVar18,sVar7);
        }
        *(ulong **)(param_1 + 0x108) = puVar2 + -lVar4;
        *(ulong **)(param_1 + 0x110) = puVar2 + 1;
        *(ulong *)(param_1 + 0x118) = lVar6 + uVar19 * 8;
        if (*(char *)(puVar15 + 0xc) == '\0') goto LAB_015d1798;
LAB_015d16cc:
        iVar23 = -1;
      }
      uVar30 = puVar15[1];
      uVar28 = *puVar15;
      uVar26 = puVar15[3];
      uVar8 = puVar15[2];
      uVar31 = puVar15[9];
      uVar29 = puVar15[8];
      uVar27 = puVar15[0xb];
      uVar25 = puVar15[10];
      uVar35 = puVar15[5];
      uVar34 = puVar15[4];
      uVar33 = puVar15[7];
      uVar32 = puVar15[6];
      puVar5 = *(undefined4 **)(param_1 + 0x130);
      if (puVar5 < *(undefined4 **)(param_1 + 0x138)) {
        *puVar5 = 0xffffffff;
        puVar5[1] = iVar23;
        *(undefined8 *)(puVar5 + 8) = uVar26;
        *(undefined8 *)(puVar5 + 6) = uVar8;
        *(undefined8 *)(puVar5 + 4) = uVar30;
        *(undefined8 *)(puVar5 + 2) = uVar28;
        *(undefined8 *)(puVar5 + 0x18) = uVar27;
        *(undefined8 *)(puVar5 + 0x16) = uVar25;
        *(undefined8 *)(puVar5 + 0x14) = uVar31;
        *(undefined8 *)(puVar5 + 0x12) = uVar29;
        *(undefined8 *)(puVar5 + 0x10) = uVar33;
        *(undefined8 *)(puVar5 + 0xe) = uVar32;
        *(undefined8 *)(puVar5 + 0xc) = uVar35;
        *(undefined8 *)(puVar5 + 10) = uVar34;
        *(undefined4 **)(param_1 + 0x130) = puVar5 + 0x1a;
      }
      else {
        pvVar18 = *(void **)(param_1 + 0x128);
        sVar7 = (long)puVar5 - (long)pvVar18;
        lVar9 = (long)sVar7 >> 3;
        uVar19 = lVar9 * 0x4ec4ec4ec4ec4ec5 + 1;
        if (0x276276276276276 < uVar19) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8((long *)(param_1 + 0x128));
        }
        lVar4 = (long)*(undefined4 **)(param_1 + 0x138) - (long)pvVar18 >> 3;
        uVar11 = lVar4 * -0x6276276276276276;
        if (uVar19 <= uVar11) {
          uVar19 = uVar11;
        }
        if (0x13b13b13b13b13a < (ulong)(lVar4 * 0x4ec4ec4ec4ec4ec5)) {
          uVar19 = 0x276276276276276;
        }
        if (uVar19 == 0) {
          lVar4 = 0;
        }
        else {
          lVar4 = FUN_009b1504(*(undefined8 *)(param_1 + 0x140),uVar19 * 0x68,8);
          pvVar18 = *(void **)(param_1 + 0x128);
          sVar7 = *(long *)(param_1 + 0x130) - (long)pvVar18;
        }
        puVar5 = (undefined4 *)(lVar4 + lVar9 * 8);
        *puVar5 = 0xffffffff;
        puVar5[1] = iVar23;
        *(undefined8 *)(puVar5 + 8) = uVar26;
        *(undefined8 *)(puVar5 + 6) = uVar8;
        *(undefined8 *)(puVar5 + 4) = uVar30;
        *(undefined8 *)(puVar5 + 2) = uVar28;
        *(undefined8 *)(puVar5 + 0x18) = uVar27;
        *(undefined8 *)(puVar5 + 0x16) = uVar25;
        *(undefined8 *)(puVar5 + 0x14) = uVar31;
        *(undefined8 *)(puVar5 + 0x12) = uVar29;
        *(undefined8 *)(puVar5 + 0x10) = uVar33;
        *(undefined8 *)(puVar5 + 0xe) = uVar32;
        *(undefined8 *)(puVar5 + 0xc) = uVar35;
        *(undefined8 *)(puVar5 + 10) = uVar34;
        if (0 < (long)sVar7) {
          memcpy((void *)((long)puVar5 - sVar7),pvVar18,sVar7);
        }
        *(void **)(param_1 + 0x128) = (void *)((long)puVar5 - sVar7);
        *(undefined4 **)(param_1 + 0x130) = puVar5 + 0x1a;
        *(ulong *)(param_1 + 0x138) = lVar4 + uVar19 * 0x68;
      }
      puVar5 = (undefined4 *)FUN_015d2a68((long *)(param_1 + 0x168),&local_68);
      *puVar5 = 0xfffffffe;
LAB_015d1910:
      if (param_3 != (undefined8 *)0x0) {
        plVar21 = (long *)*plVar1;
        plVar13 = plVar1;
        plVar22 = plVar1;
        while (plVar21 != (long *)0x0) {
          while (plVar16 = plVar21, plVar22 = plVar16, param_3 < (undefined8 *)plVar16[4]) {
            plVar13 = plVar16;
            plVar21 = (long *)*plVar16;
            if ((long *)*plVar16 == (long *)0x0) {
              if (*plVar16 != 0) goto LAB_015d114c;
              goto LAB_015d1964;
            }
          }
          if (param_3 <= (undefined8 *)plVar16[4]) break;
          plVar13 = plVar16 + 1;
          plVar21 = (long *)*plVar13;
        }
        plVar16 = plVar13;
        if (*plVar16 == 0) {
LAB_015d1964:
          puVar15 = (undefined8 *)FUN_009b1504(*(undefined8 *)(param_1 + 0x1e8),0x28,8);
          puVar15[4] = param_3;
          *puVar15 = 0;
          puVar15[1] = 0;
          puVar15[2] = plVar22;
          *plVar16 = (long)puVar15;
          if (**(long **)(param_1 + 0x1d8) != 0) {
            *(long *)(param_1 + 0x1d8) = **(long **)(param_1 + 0x1d8);
            puVar15 = (undefined8 *)*plVar16;
          }
          FUN_0068b434(*(undefined8 *)(param_1 + 0x1e0),puVar15);
          *(long *)(param_1 + 0x1f0) = *(long *)(param_1 + 0x1f0) + 1;
        }
      }
LAB_015d114c:
      puVar17 = puVar17 + 9;
    } while (puVar17 != puVar20);
  }
  return;
}


// ==== 015d19f0  FUN_015d19f0  size=344

void FUN_015d19f0(undefined1 *param_1,long param_2)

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
                    /* try { // try from 015d1a28 to 015d1a47 has its CatchHandler @ 015d1b48 */
  FUN_015d1be0(auStack_38,param_2,param_1 + 8,param_1 + 0x28,param_1 + 0x30,1);
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  puVar3 = PTR_DAT_0199b7f0;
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
                    /* try { // try from 015d1adc to 015d1aff has its CatchHandler @ 015d1b48 */
  plVar4 = (long *)FUN_009b1504(param_2,0xc0,8);
  FUN_00a09124(plVar4,param_2,uVar1,uVar2);
  plVar6 = *(long **)(param_1 + 0x20);
  *(long **)(param_1 + 0x20) = plVar4;
  if (plVar6 != (long *)0x0) {
    (**(code **)(*plVar6 + 0xc0))();
    plVar4 = *(long **)(param_1 + 0x20);
  }
                    /* try { // try from 015d1b24 to 015d1b2b has its CatchHandler @ 015d1b48 */
  (**(code **)(*plVar4 + 0x20))(plVar4);
  *param_1 = 1;
  return;
}


// ==== 015d1be0  FUN_015d1be0  size=240

void FUN_015d1be0(undefined8 param_1,undefined8 param_2,long *param_3,undefined4 *param_4,
                 undefined4 *param_5,uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  long *plVar4;
  
  uVar1 = *param_4;
  uVar2 = *param_5;
  lVar3 = FUN_009b1504(param_2,0xc0,8);
  FUN_009b7e40(lVar3,param_2,uVar1,uVar2);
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
  FUN_00a0559c(lVar3,param_2,uVar1,uVar2);
  plVar4 = (long *)param_3[2];
  param_3[2] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x015d1cb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar4 + 0xc0))();
    return;
  }
  return;
}


// ==== 015d1cd0  FUN_015d1cd0  size=388

void FUN_015d1cd0(undefined1 param_1 [16],double param_2,double param_3,long param_4)

{
  bool bVar1;
  double *pdVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  plVar3 = *(long **)(param_4 + 0x1d8);
  while (plVar3 != (long *)(param_4 + 0x1e0)) {
    ((undefined8 *)plVar3[4])[1] = *(undefined8 *)plVar3[4];
    plVar4 = (long *)plVar3[1];
    if ((long *)plVar3[1] == (long *)0x0) {
      plVar4 = plVar3 + 2;
      bVar1 = *(long **)*plVar4 != plVar3;
      plVar3 = (long *)*plVar4;
      if (bVar1) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar3 = (long *)*plVar4;
        } while (*plVar3 != lVar5);
      }
    }
    else {
      do {
        plVar3 = plVar4;
        plVar4 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
  }
  plVar4 = *(long **)(param_4 + 0x1c0);
  for (plVar3 = *(long **)(param_4 + 0x1b8); plVar3 != plVar4; plVar3 = plVar3 + 0x14) {
    lVar5 = *plVar3;
    dVar6 = (double)FUN_015d2d94(lVar5);
    pdVar2 = *(double **)(lVar5 + 0x20);
    param_2 = param_2 / param_3 - pdVar2[1];
    dVar6 = dVar6 / param_3 - *pdVar2;
    param_3 = dVar6 * *(double *)(*plVar3 + 0x10);
    param_2 = param_2 * param_2 * *(double *)(*plVar3 + 0x10);
    plVar3[2] = (long)(param_2 + param_3 * dVar6);
    if (plVar3[1] != 0) {
      FUN_009c257c();
    }
  }
  plVar4 = *(long **)(param_4 + 0x210);
  for (plVar3 = *(long **)(param_4 + 0x208); plVar3 != plVar4; plVar3 = plVar3 + 0x14) {
    lVar5 = *plVar3;
    dVar6 = (double)FUN_015d2d94(lVar5);
    pdVar2 = *(double **)(lVar5 + 0x20);
    dVar8 = *pdVar2;
    dVar7 = pdVar2[1];
    dVar9 = (param_3 + param_2 * dVar7 + dVar8 * dVar6) / (dVar7 * dVar7 + dVar8 * dVar8 + 1.0);
    dVar10 = *(double *)(*plVar3 + 0x10);
    param_2 = dVar7 * dVar9 - param_2;
    dVar6 = dVar8 * dVar9 - dVar6;
    param_3 = dVar9 - param_3;
    param_2 = param_2 * dVar10 * param_2;
    plVar3[2] = (long)(param_2 + dVar10 * dVar6 * dVar6 + dVar10 * param_3 * param_3);
    if (plVar3[1] != 0) {
      FUN_009c257c();
    }
  }
  return;
}


// ==== 015d1e54  FUN_015d1e54  size=1876

undefined1  [16] FUN_015d1e54(long param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  code *pcVar10;
  long *plVar11;
  long **pplVar12;
  int *piVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  double dVar17;
  undefined1 auVar18 [16];
  double dVar19;
  double dVar20;
  long *local_170 [16];
  undefined **local_f0;
  long *plStack_e8;
  long **local_e0;
  undefined ***local_d0;
  undefined **local_c0;
  long lStack_b8;
  long **local_b0;
  undefined ***local_a0;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  (**(code **)(**(long **)(param_1 + 0x280) + 0x70))();
  if (*(char *)(param_1 + 0x278) == '\0') {
    (**(code **)(**(long **)(param_1 + 0x288) + 0x70))();
  }
  (**(code **)(**(long **)(param_1 + 0x290) + 0x70))();
  (**(code **)(**(long **)(param_1 + 0x298) + 0x70))();
  uVar9 = *(long *)(param_1 + 0x260) - (long)*(void **)(param_1 + 600);
  if (0 < (long)uVar9) {
    uVar9 = uVar9 >> 3;
    memset(*(void **)(param_1 + 600),0,(uVar9 - (uVar9 != 0)) * 8 + 8);
  }
  plVar14 = *(long **)(param_1 + 0x1d8);
  lVar5 = *(long *)(param_1 + 0x640);
  plVar7 = (long *)(param_1 + 0x1e0);
  plVar1 = (long *)(param_1 + 0x1b0);
  *(long *)(param_1 + 0x1b0) = lVar5;
  dVar20 = DAT_00418348;
  if (plVar14 != plVar7) {
    do {
      plVar16 = (long *)plVar14[4];
      lVar5 = *plVar16;
      lVar15 = plVar16[1];
      if (lVar5 == lVar15) {
        dVar17 = 0.0;
        dVar19 = 1.0;
      }
      else {
        FUN_00753960(lVar5,lVar5 + (lVar15 - lVar5 >> 1 & 0xfffffffffffffff8U),lVar15,local_170);
        uVar9 = plVar16[1] - *plVar16;
        iVar8 = (int)(uVar9 >> 3);
        if (iVar8 < 8) {
          iVar8 = 7;
        }
        dVar17 = *(double *)(*plVar16 + ((long)uVar9 >> 1 & 0xfffffffffffffff8U)) * dVar20;
        dVar19 = (double)(iVar8 + -6);
      }
      dVar19 = 5.0 / dVar19 + 1.0;
      dVar17 = dVar17 * dVar19 * dVar19;
      dVar19 = (double)plVar16[7];
      if (dVar17 <= (double)plVar16[7]) {
        dVar19 = dVar17;
      }
      if (dVar19 <= (double)plVar16[6]) {
        dVar19 = (double)plVar16[6];
      }
      plVar16[4] = (long)dVar17;
      plVar16[5] = (long)dVar19;
      plVar16 = (long *)plVar14[1];
      if ((long *)plVar14[1] == (long *)0x0) {
        plVar16 = plVar14 + 2;
        plVar11 = (long *)*plVar16;
        if ((long *)*plVar11 != plVar14) {
          do {
            lVar5 = *plVar16;
            plVar16 = (long *)(lVar5 + 0x10);
            plVar11 = (long *)*plVar16;
          } while (*plVar11 != lVar5);
        }
      }
      else {
        do {
          plVar11 = plVar16;
          plVar16 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
      plVar14 = plVar11;
    } while (plVar11 != plVar7);
    lVar5 = *plVar1;
  }
  if (lVar5 != 0) {
    if (*(ulong *)(param_1 + 0x1f0) < 5) {
      plVar14 = *(long **)(param_1 + 0x1d8);
      if (plVar14 != plVar7) {
        while( true ) {
          lVar15 = plVar14[4];
          FUN_01910e40(lVar5,&DAT_00409a09,9);
          uVar6 = FUN_018f9628(*(undefined8 *)(lVar15 + 0x20));
          FUN_01910e40(uVar6,&DAT_004099ed,4);
          uVar6 = FUN_018f9628(*(undefined8 *)(lVar15 + 0x28));
          FUN_01910e40(uVar6,")",1);
          FUN_018f7564();
          plVar16 = (long *)plVar14[1];
          if ((long *)plVar14[1] == (long *)0x0) {
            plVar16 = plVar14 + 2;
            bVar4 = *(long **)*plVar16 != plVar14;
            plVar14 = (long *)*plVar16;
            if (bVar4) {
              do {
                lVar5 = *plVar16;
                plVar16 = (long *)(lVar5 + 0x10);
                plVar14 = (long *)*plVar16;
              } while (*plVar14 != lVar5);
            }
          }
          else {
            do {
              plVar14 = plVar16;
              plVar16 = (long *)*plVar14;
            } while ((long *)*plVar14 != (long *)0x0);
          }
          if (plVar14 == plVar7) break;
          lVar5 = *plVar1;
        }
      }
    }
    else {
      FUN_00ca1230(local_170,*(undefined8 *)(param_1 + 0x1d8),plVar7);
      FUN_014c7a50(local_170[0],local_170[1]);
                    /* try { // try from 015d2044 to 015d2177 has its CatchHandler @ 015d25b0 */
      FUN_01910e40(*(undefined8 *)(param_1 + 0x1b0)," min:",5);
      lVar5 = *local_170[0];
      FUN_01910e40(*plVar1,&DAT_00409a09,9);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x20));
      FUN_01910e40(uVar6,&DAT_004099ed,4);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x28));
      FUN_01910e40(uVar6,")",1);
      FUN_018f7564();
      FUN_01910e40(*plVar1," med:",5);
      lVar5 = *(long *)((long)local_170[0] +
                       ((long)local_170[1] - (long)local_170[0] >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*plVar1,&DAT_00409a09,9);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x20));
      FUN_01910e40(uVar6,&DAT_004099ed,4);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x28));
      FUN_01910e40(uVar6,")",1);
      FUN_018f7564();
      FUN_01910e40(*plVar1," max:",5);
      lVar5 = local_170[1][-1];
      FUN_01910e40(*plVar1,&DAT_00409a09,9);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x20));
      FUN_01910e40(uVar6,&DAT_004099ed,4);
      uVar6 = FUN_018f9628(*(undefined8 *)(lVar5 + 0x28));
      FUN_01910e40(uVar6,")",1);
      FUN_018f7564();
      if (local_170[0] != (long *)0x0) {
        local_170[1] = local_170[0];
        free(local_170[0]);
      }
    }
  }
  piVar13 = *(int **)(param_1 + 0x1f8);
  if (((piVar13 == (int *)0x0) || (*piVar13 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x1c0) - *(long *)(param_1 + 0x1b8) >> 5) * -0x3333333333333333)
      < 0x41)) {
    lVar15 = *(long *)(param_1 + 0x1c0);
    dVar20 = 0.0;
    for (lVar5 = *(long *)(param_1 + 0x1b8); lVar5 != lVar15; lVar5 = lVar5 + 0xa0) {
      dVar17 = (double)FUN_015d3020(lVar5);
      dVar20 = dVar20 + dVar17;
    }
  }
  else {
    lVar5 = 0;
    lVar15 = 0x60;
    do {
      local_f0 = &PTR_FUN_0197fd70;
      puVar2 = (undefined8 *)((long)piVar13 + lVar15);
      plVar7 = (long *)*puVar2;
      *puVar2 = 0;
      plStack_e8 = plVar1;
      local_e0 = local_170;
      local_d0 = &local_f0;
      if (puVar2 + -4 == plVar7) {
        pcVar10 = *(code **)(*plVar7 + 0x20);
LAB_015d22fc:
        (*pcVar10)();
      }
      else if (plVar7 != (long *)0x0) {
        pcVar10 = *(code **)(*plVar7 + 0x28);
        goto LAB_015d22fc;
      }
      if (local_d0 == (undefined ***)0x0) {
        *puVar2 = 0;
      }
      else if (&local_f0 == local_d0) {
        *(undefined8 *)((long)piVar13 + lVar15) = puVar2 + -4;
                    /* try { // try from 015d2338 to 015d233b has its CatchHandler @ 015d25ac */
        (*(code *)(*local_d0)[3])(local_d0,(undefined8 *)((long)piVar13 + lVar15) + -4);
      }
      else {
        *puVar2 = local_d0;
        local_d0 = (undefined ***)0x0;
      }
      piVar13[2] = piVar13[2] + 1;
      if (&local_f0 == local_d0) {
        pcVar10 = (code *)(*local_d0)[4];
LAB_015d22a4:
        (*pcVar10)();
      }
      else if (local_d0 != (undefined ***)0x0) {
        pcVar10 = (code *)(*local_d0)[5];
        goto LAB_015d22a4;
      }
      piVar13 = *(int **)(param_1 + 0x1f8);
      lVar5 = lVar5 + 1;
      lVar15 = lVar15 + 0x30;
    } while (lVar5 < *piVar13);
    FUN_009b4958(piVar13);
    dVar17 = 0.0;
    uVar9 = (ulong)**(uint **)(param_1 + 0x1f8);
    dVar20 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x1f8)) {
      pplVar12 = local_170;
      do {
        uVar9 = uVar9 - 1;
        dVar17 = dVar17 + (double)*pplVar12;
        pplVar12 = pplVar12 + 1;
        dVar20 = dVar17;
      } while (uVar9 != 0);
    }
  }
  piVar13 = *(int **)(param_1 + 0x248);
  if (((piVar13 == (int *)0x0) || (*piVar13 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x210) - *(long *)(param_1 + 0x208) >> 5) * -0x3333333333333333)
      < 0x41)) {
    lVar15 = *(long *)(param_1 + 0x210);
    dVar17 = 0.0;
    for (lVar5 = *(long *)(param_1 + 0x208); lVar5 != lVar15; lVar5 = lVar5 + 0xa0) {
      dVar19 = (double)FUN_015d3d30(lVar5);
      dVar17 = dVar17 + dVar19;
    }
  }
  else {
    lVar5 = 0;
    lVar15 = 0x60;
    do {
      local_c0 = &PTR_FUN_0197fdf0;
      puVar2 = (undefined8 *)((long)piVar13 + lVar15);
      plVar7 = (long *)*puVar2;
      *puVar2 = 0;
      lStack_b8 = param_1 + 0x200;
      local_b0 = local_170;
      local_a0 = &local_c0;
      if (puVar2 + -4 == plVar7) {
        pcVar10 = *(code **)(*plVar7 + 0x20);
LAB_015d2444:
        (*pcVar10)();
      }
      else if (plVar7 != (long *)0x0) {
        pcVar10 = *(code **)(*plVar7 + 0x28);
        goto LAB_015d2444;
      }
      if (local_a0 == (undefined ***)0x0) {
        *puVar2 = 0;
      }
      else if (&local_c0 == local_a0) {
        *(undefined8 *)((long)piVar13 + lVar15) = puVar2 + -4;
                    /* try { // try from 015d2480 to 015d2483 has its CatchHandler @ 015d25a8 */
        (*(code *)(*local_a0)[3])(local_a0,(undefined8 *)((long)piVar13 + lVar15) + -4);
      }
      else {
        *puVar2 = local_a0;
        local_a0 = (undefined ***)0x0;
      }
      piVar13[2] = piVar13[2] + 1;
      if (&local_c0 == local_a0) {
        pcVar10 = (code *)(*local_a0)[4];
LAB_015d23ec:
        (*pcVar10)();
      }
      else if (local_a0 != (undefined ***)0x0) {
        pcVar10 = (code *)(*local_a0)[5];
        goto LAB_015d23ec;
      }
      piVar13 = *(int **)(param_1 + 0x248);
      lVar5 = lVar5 + 1;
      lVar15 = lVar15 + 0x30;
    } while (lVar5 < *piVar13);
    FUN_009b4958(piVar13);
    dVar19 = 0.0;
    uVar9 = (ulong)**(uint **)(param_1 + 0x248);
    dVar17 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x248)) {
      pplVar12 = local_170;
      do {
        uVar9 = uVar9 - 1;
        dVar19 = dVar19 + (double)*pplVar12;
        pplVar12 = pplVar12 + 1;
        dVar17 = dVar19;
      } while (uVar9 != 0);
    }
  }
  plVar7 = *(long **)(param_1 + 0x598);
  dVar20 = dVar20 + dVar17 + 0.0;
  if (plVar7 != (long *)0x0) {
    dVar17 = (double)(**(code **)(*plVar7 + 0x10))(plVar7,1);
    dVar20 = dVar20 + dVar17;
  }
  if (*(long *)(lVar3 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  auVar18._0_8_ = dVar20 + 0.0;
  auVar18._8_8_ = 0;
  return auVar18;
}


// ==== 015d25d0  FUN_015d25d0  size=268

void FUN_015d25d0(long param_1)

{
  undefined8 *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  
  lVar4 = *(long *)(param_1 + 0xb0);
  lVar5 = *(long *)(param_1 + 0xb8);
  if (lVar5 != lVar4) {
    uVar2 = 0;
    lVar3 = 0x60;
    do {
      puVar6 = *(undefined8 **)(lVar4 + uVar2 * 8);
      if (*(char *)(puVar6 + 0xc) == '\0') {
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0xd0) + lVar3);
        puVar1[-0xb] = *puVar6;
        puVar1[-10] = puVar6[1];
        puVar1[-9] = puVar6[2];
        puVar1[-8] = puVar6[3];
        puVar1[-7] = puVar6[4];
        puVar1[-6] = puVar6[5];
        puVar1[-5] = puVar6[6];
        puVar1[-4] = puVar6[7];
        puVar1[-3] = puVar6[8];
        puVar1[-2] = puVar6[9];
        puVar1[-1] = puVar6[10];
        *puVar1 = puVar6[0xb];
        lVar4 = *(long *)(param_1 + 0xb0);
        lVar5 = *(long *)(param_1 + 0xb8);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x68;
    } while (uVar2 < (ulong)(lVar5 - lVar4 >> 3));
  }
  lVar4 = *(long *)(param_1 + 8);
  lVar5 = *(long *)(param_1 + 0x10);
  if (lVar5 != lVar4) {
    lVar3 = 0;
    uVar2 = 0;
    do {
      puVar6 = *(undefined8 **)(lVar4 + uVar2 * 8);
      if (*(char *)(puVar6 + 3) == '\0') {
        lVar4 = *(long *)(param_1 + 0x28) + lVar3;
        *(undefined8 *)(lVar4 + 8) = *puVar6;
        *(undefined8 *)(lVar4 + 0x10) = puVar6[1];
        *(undefined8 *)(lVar4 + 0x18) = puVar6[2];
        lVar4 = *(long *)(param_1 + 8);
        lVar5 = *(long *)(param_1 + 0x10);
      }
      uVar2 = uVar2 + 1;
      lVar3 = lVar3 + 0x20;
    } while (uVar2 < (ulong)(lVar5 - lVar4 >> 3));
  }
  return;
}


// ==== 015d26dc  FUN_015d26dc  size=908

void FUN_015d26dc(undefined8 *param_1)

{
  long lVar1;
  undefined1 uVar2;
  ulong uVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  
  lVar1 = param_1[3];
  if ((*(double *)param_1[1] <= *(double *)*param_1) ||
     (*(double *)param_1[2] <= *(double *)*param_1)) {
    if (*(double *)param_1[2] < *(double *)param_1[1]) {
      FUN_015d25d0(lVar1 + 0x58);
      uVar4 = 0;
      puVar10 = param_1 + 4;
      puVar11 = param_1 + 8;
      uVar2 = 1;
      *(undefined8 *)param_1[1] = *(undefined8 *)param_1[2];
      goto LAB_015d2a40;
    }
    lVar7 = *(long *)(lVar1 + 0x108);
    lVar9 = *(long *)(lVar1 + 0x110);
    if (lVar9 != lVar7) {
      uVar3 = 0;
      lVar8 = 0x60;
      do {
        puVar11 = *(undefined8 **)(lVar7 + uVar3 * 8);
        if (*(char *)(puVar11 + 0xc) == '\0') {
          puVar10 = (undefined8 *)(*(long *)(lVar1 + 0x128) + lVar8);
          *puVar11 = puVar10[-0xb];
          puVar11[1] = puVar10[-10];
          puVar11[2] = puVar10[-9];
          puVar11[3] = puVar10[-8];
          puVar11[4] = puVar10[-7];
          puVar11[5] = puVar10[-6];
          puVar11[6] = puVar10[-5];
          puVar11[7] = puVar10[-4];
          puVar11[8] = puVar10[-3];
          puVar11[9] = puVar10[-2];
          puVar11[10] = puVar10[-1];
          puVar11[0xb] = *puVar10;
          lVar7 = *(long *)(lVar1 + 0x108);
          lVar9 = *(long *)(lVar1 + 0x110);
        }
        uVar3 = uVar3 + 1;
        lVar8 = lVar8 + 0x68;
      } while (uVar3 < (ulong)(lVar9 - lVar7 >> 3));
    }
    lVar7 = *(long *)(lVar1 + 0x60);
    lVar9 = *(long *)(lVar1 + 0x68);
    if (lVar9 != lVar7) {
      lVar8 = 0;
      uVar3 = 0;
      do {
        puVar11 = *(undefined8 **)(lVar7 + uVar3 * 8);
        if (*(char *)(puVar11 + 3) == '\0') {
          lVar7 = *(long *)(lVar1 + 0x80) + lVar8;
          *puVar11 = *(undefined8 *)(lVar7 + 8);
          puVar11[1] = *(undefined8 *)(lVar7 + 0x10);
          puVar11[2] = *(undefined8 *)(lVar7 + 0x18);
          lVar7 = *(long *)(lVar1 + 0x60);
          lVar9 = *(long *)(lVar1 + 0x68);
        }
        uVar3 = uVar3 + 1;
        lVar8 = lVar8 + 0x20;
      } while (uVar3 < (ulong)(lVar9 - lVar7 >> 3));
    }
    puVar6 = (undefined8 *)param_1[2];
    uVar2 = 0;
    uVar12 = *(undefined8 *)param_1[1];
    puVar10 = param_1 + 8;
  }
  else {
    lVar7 = *(long *)(lVar1 + 0x108);
    lVar9 = *(long *)(lVar1 + 0x110);
    if (lVar9 != lVar7) {
      uVar3 = 0;
      iVar5 = 0;
      lVar8 = 0x60;
      do {
        puVar11 = *(undefined8 **)(lVar7 + uVar3 * 8);
        if (*(char *)(puVar11 + 0xc) == '\0') {
          puVar10 = (undefined8 *)(*(long *)(lVar1 + 0x148) + (long)iVar5 * 0x60);
          *puVar11 = *puVar10;
          puVar11[1] = puVar10[1];
          puVar11[2] = puVar10[2];
          puVar11[3] = puVar10[3];
          puVar11[4] = puVar10[4];
          puVar11[5] = puVar10[5];
          puVar11[6] = puVar10[6];
          puVar11[7] = puVar10[7];
          puVar11[8] = puVar10[8];
          puVar11[9] = puVar10[9];
          puVar11[10] = puVar10[10];
          puVar11[0xb] = puVar10[0xb];
          puVar10 = (undefined8 *)(*(long *)(lVar1 + 0x148) + (long)iVar5 * 0x60);
          puVar11 = (undefined8 *)(*(long *)(lVar1 + 0x128) + lVar8);
          iVar5 = iVar5 + 1;
          puVar11[-0xb] = *puVar10;
          puVar11[-10] = puVar10[1];
          puVar11[-9] = puVar10[2];
          puVar11[-8] = puVar10[3];
          puVar11[-7] = puVar10[4];
          puVar11[-6] = puVar10[5];
          puVar11[-5] = puVar10[6];
          puVar11[-4] = puVar10[7];
          puVar11[-3] = puVar10[8];
          puVar11[-2] = puVar10[9];
          puVar11[-1] = puVar10[10];
          *puVar11 = puVar10[0xb];
          lVar7 = *(long *)(lVar1 + 0x108);
          lVar9 = *(long *)(lVar1 + 0x110);
        }
        uVar3 = uVar3 + 1;
        lVar8 = lVar8 + 0x68;
      } while (uVar3 < (ulong)(lVar9 - lVar7 >> 3));
    }
    lVar7 = *(long *)(lVar1 + 0x60);
    lVar9 = *(long *)(lVar1 + 0x68);
    if (lVar9 != lVar7) {
      lVar8 = 0;
      uVar3 = 0;
      iVar5 = 0;
      do {
        puVar11 = *(undefined8 **)(lVar7 + uVar3 * 8);
        if (*(char *)(puVar11 + 3) == '\0') {
          puVar10 = (undefined8 *)(*(long *)(lVar1 + 0xa0) + (long)iVar5 * 0x18);
          *puVar11 = *puVar10;
          puVar11[1] = puVar10[1];
          puVar11[2] = puVar10[2];
          puVar11 = (undefined8 *)(*(long *)(lVar1 + 0xa0) + (long)iVar5 * 0x18);
          lVar7 = *(long *)(lVar1 + 0x80) + lVar8;
          iVar5 = iVar5 + 1;
          *(undefined8 *)(lVar7 + 8) = *puVar11;
          *(undefined8 *)(lVar7 + 0x10) = puVar11[1];
          *(undefined8 *)(lVar7 + 0x18) = puVar11[2];
          lVar7 = *(long *)(lVar1 + 0x60);
          lVar9 = *(long *)(lVar1 + 0x68);
        }
        uVar3 = uVar3 + 1;
        lVar8 = lVar8 + 0x20;
      } while (uVar3 < (ulong)(lVar9 - lVar7 >> 3));
    }
    puVar6 = (undefined8 *)param_1[2];
    puVar10 = param_1 + 5;
    uVar12 = *(undefined8 *)*param_1;
    uVar2 = 1;
  }
  puVar11 = param_1 + 4;
  *puVar6 = uVar12;
  uVar4 = 1;
LAB_015d2a40:
  *(undefined8 *)*puVar11 = *(undefined8 *)*puVar10;
  *(undefined1 *)param_1[6] = uVar2;
  *(undefined1 *)param_1[7] = uVar4;
  return;
}


// ==== 015d2a68  FUN_015d2a68  size=812

long * FUN_015d2a68(long *param_1,ulong *param_2)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  ulong unaff_x24;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar1 = *param_2;
  uVar5 = ((ulong)(uint)((int)uVar1 << 3) + 8 ^ uVar1 >> 0x20) * -0x622015f714c7d297;
  uVar8 = param_1[1];
  uVar5 = (uVar5 ^ uVar1 >> 0x20 ^ uVar5 >> 0x2f) * -0x622015f714c7d297;
  uVar5 = uVar5 ^ uVar5 >> 0x2f;
  uVar7 = uVar5 * -0x622015f714c7d297;
  if (uVar8 != 0) {
    uVar3 = uVar8 - 1;
    if ((uVar8 & uVar3) == 0) {
      unaff_x24 = uVar7 & uVar3;
      plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar6 != (long *)0x0) {
        do {
          plVar6 = (long *)*plVar6;
          if ((plVar6 == (long *)0x0) ||
             ((plVar6[1] != uVar7 && ((plVar6[1] & uVar3) != unaff_x24)))) goto LAB_015d2b48;
        } while (plVar6[2] != uVar1);
        goto LAB_015d2d7c;
      }
    }
    else {
      if (uVar7 < uVar8) {
        plVar6 = *(long **)(*param_1 + uVar5 * -0x1100afb8a63e94b8);
        unaff_x24 = uVar7;
      }
      else {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar7 / uVar8;
        }
        unaff_x24 = uVar7 - uVar5 * uVar8;
        plVar6 = *(long **)(*param_1 + unaff_x24 * 8);
      }
      if (plVar6 != (long *)0x0) {
        do {
          plVar6 = (long *)*plVar6;
          if (plVar6 == (long *)0x0) goto LAB_015d2b48;
          uVar5 = plVar6[1];
          if (uVar5 != uVar7) {
            if (uVar8 <= uVar5) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar5 / uVar8;
              }
              uVar5 = uVar5 - uVar3 * uVar8;
            }
            if (uVar5 != unaff_x24) goto LAB_015d2b48;
          }
        } while (plVar6[2] != uVar1);
        goto LAB_015d2d7c;
      }
    }
  }
LAB_015d2b48:
  plVar6 = (long *)FUN_009b1504(param_1[4],0x20,8);
  uVar1 = *param_2;
  *(undefined4 *)(plVar6 + 3) = 0;
  *plVar6 = 0;
  plVar6[1] = uVar7;
  plVar6[2] = uVar1;
  if ((uVar8 == 0) || (*(float *)(param_1 + 6) * (float)uVar8 < (float)(param_1[5] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar1 = (ulong)((float)(param_1[5] + 1) / *(float *)(param_1 + 6));
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (uVar1 - 1 == 0) {
      uVar1 = 2;
    }
    else if ((uVar1 & uVar1 - 1) != 0) {
      uVar1 = FUN_018f5d60(uVar1);
    }
    uVar8 = param_1[1];
    if (uVar8 < uVar1) {
LAB_015d2cd4:
      FUN_009bc080(param_1,uVar1);
      uVar8 = param_1[1];
      uVar5 = uVar8 - 1;
      uVar1 = uVar8 & uVar5;
    }
    else {
      if (uVar1 < uVar8) {
        uVar5 = (ulong)((float)(ulong)param_1[5] / *(float *)(param_1 + 6));
        if ((uVar8 < 3) ||
           (uVar10 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                              CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                       CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                                CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                         CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                                  CONCAT12(POPCOUNT((char)(uVar8 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar8 >> 8)),
                                                                  POPCOUNT((char)uVar8)))))))),
           uVar9 = NEON_uaddlv(uVar10,1),
           1 < (CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff))) {
          uVar5 = FUN_018f5d60();
          if (uVar5 <= uVar1) {
            uVar5 = uVar1;
          }
        }
        else {
          if (1 < uVar5) {
            uVar5 = 1L << (-LZCOUNT(uVar5 - 1) & 0x3fU);
          }
          if (uVar5 <= uVar1) {
            uVar5 = uVar1;
          }
        }
        uVar1 = uVar5;
        if (uVar1 < uVar8) goto LAB_015d2cd4;
      }
      uVar8 = param_1[1];
      uVar5 = uVar8 - 1;
      uVar1 = uVar8 & uVar5;
    }
    if (uVar1 != 0) {
      unaff_x24 = uVar7;
      if (uVar7 < uVar8) goto LAB_015d2cf4;
      uVar1 = 0;
      if (uVar8 != 0) {
        uVar1 = uVar7 / uVar8;
      }
      unaff_x24 = uVar7 - uVar1 * uVar8;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x015d2d1c;
    }
    unaff_x24 = uVar5 & uVar7;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 == (long *)0x0) goto LAB_015d2d20;
LAB_015d2d00:
    *plVar6 = *plVar2;
LAB_015d2d6c:
    *plVar2 = (long)plVar6;
  }
  else {
LAB_015d2cf4:
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x015d2d1c:
    if (plVar2 != (long *)0x0) goto LAB_015d2d00;
LAB_015d2d20:
    plVar2 = param_1 + 3;
    *plVar6 = *plVar2;
    *plVar2 = (long)plVar6;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar6 != 0) {
      uVar1 = *(ulong *)(*plVar6 + 8);
      if ((uVar8 & uVar8 - 1) == 0) {
        uVar1 = uVar1 & uVar8 - 1;
      }
      else if (uVar8 <= uVar1) {
        uVar5 = 0;
        if (uVar8 != 0) {
          uVar5 = uVar1 / uVar8;
        }
        uVar1 = uVar1 - uVar5 * uVar8;
      }
      plVar2 = (long *)(*param_1 + uVar1 * 8);
      goto LAB_015d2d6c;
    }
  }
  param_1[5] = param_1[5] + 1;
LAB_015d2d7c:
  return plVar6 + 3;
}


// ==== 015d2d94  FUN_015d2d94  size=652

/* WARNING: Removing unreachable block (ram,0x015d2fd0) */

undefined1  [16] FUN_015d2d94(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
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
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  
  pdVar3 = (double *)*param_1;
  if (*(char *)(pdVar3 + 0xc) == '\0') {
    pdVar5 = pdVar3 + 9;
    pdVar1 = pdVar3 + 10;
    pdVar2 = pdVar3 + 0xb;
  }
  else {
    pdVar3 = (double *)param_1[8];
    pdVar5 = (double *)param_1[1];
    pdVar1 = pdVar5 + 1;
    pdVar2 = pdVar5 + 2;
  }
  dVar12 = *pdVar3;
  pdVar4 = (double *)param_1[3];
  dVar18 = pdVar3[3];
  dVar20 = pdVar3[4];
  dVar22 = pdVar3[5];
  dVar24 = *pdVar1;
  dVar26 = *pdVar4;
  dVar28 = pdVar4[1];
  dVar31 = pdVar4[4];
  dVar33 = pdVar4[5];
  dVar34 = pdVar4[6];
  dVar35 = pdVar4[7];
  dVar11 = pdVar3[1];
  dVar14 = pdVar3[2];
  dVar13 = *pdVar5;
  pdVar1 = (double *)param_1[5];
  pdVar5 = (double *)param_1[6];
  dVar29 = pdVar4[2];
  dVar30 = pdVar4[3];
  dVar8 = pdVar3[7];
  dVar15 = pdVar4[8];
  dVar6 = pdVar3[6];
  dVar9 = pdVar3[8];
  dVar10 = *pdVar2;
  dVar32 = *pdVar1;
  dVar16 = pdVar1[1];
  dVar17 = pdVar1[2];
  dVar27 = dVar28 * dVar20 + dVar11 * dVar26 + dVar8 * dVar29;
  dVar23 = dVar20 * dVar31 + dVar30 * dVar11 + dVar33 * dVar8;
  dVar25 = dVar20 * dVar35 + dVar34 * dVar11 + dVar15 * dVar8;
  dVar21 = dVar28 * dVar18 + dVar12 * dVar26 + dVar6 * dVar29;
  dVar11 = dVar28 * dVar22 + dVar14 * dVar26 + dVar9 * dVar29;
  dVar19 = dVar18 * dVar31 + dVar30 * dVar12 + dVar33 * dVar6;
  dVar20 = dVar22 * dVar31 + dVar30 * dVar14 + dVar33 * dVar9;
  dVar18 = dVar18 * dVar35 + dVar34 * dVar12 + dVar15 * dVar6;
  dVar12 = dVar22 * dVar35 + dVar34 * dVar14 + dVar15 * dVar9;
  dVar6 = pdVar4[9] + dVar28 * dVar24 + dVar13 * dVar26 + dVar10 * dVar29 +
          dVar27 * dVar16 + dVar32 * dVar21 + dVar17 * dVar11;
  dVar8 = pdVar4[10] + dVar31 * dVar24 + dVar13 * dVar30 + dVar10 * dVar33 +
          dVar23 * dVar16 + dVar32 * dVar19 + dVar17 * dVar20;
  dVar9 = dVar35 * dVar24 + dVar13 * dVar34 + dVar10 * dVar15 + pdVar4[0xb] +
          dVar25 * dVar16 + dVar32 * dVar18 + dVar17 * dVar12;
  if ((pdVar5 != (double *)0x0) && (pdVar3 = (double *)param_1[7], pdVar3 != (double *)0x0)) {
    dVar15 = *pdVar5;
    dVar10 = pdVar5[1];
    dVar16 = pdVar5[2];
    dVar14 = 1.0 / SQRT(dVar8 * dVar8 + dVar6 * dVar6 + dVar9 * dVar9);
    dVar13 = dVar27 * dVar10 + dVar15 * dVar21 + dVar16 * dVar11;
    dVar11 = dVar23 * dVar10 + dVar15 * dVar19 + dVar16 * dVar20;
    dVar10 = dVar25 * dVar10 + dVar15 * dVar18 + dVar16 * dVar12;
    dVar12 = (dVar8 * dVar14 * -dVar11 - dVar6 * dVar14 * dVar13) - dVar10 * dVar9 * dVar14;
    if (dVar12 < 1.0) {
      dVar13 = dVar13 + dVar12 * dVar6 * dVar14;
      dVar11 = dVar11 + dVar12 * dVar8 * dVar14;
      dVar8 = 1.0 - dVar12;
      dVar10 = dVar10 + dVar12 * dVar9 * dVar14;
      dVar6 = dVar6 + dVar8 * (pdVar3[3] +
                              (pdVar3[2] + (pdVar3[1] + *pdVar3 * dVar8) * dVar8) * dVar8) *
                      dVar13 * (1.0 / SQRT(dVar11 * dVar11 + dVar13 * dVar13 + dVar10 * dVar10));
    }
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = dVar6;
  return auVar7;
}


// ==== 015d3020  FUN_015d3020  size=1992

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_015d3020(undefined1 param_1 [16],double param_2,double param_3,long *param_4)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  double dVar12;
  undefined1 auVar13 [16];
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  double dVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double local_200 [6];
  double local_1d0 [6];
  char local_1a0;
  double local_198;
  double dStack_190;
  double local_188;
  double dStack_180;
  double local_178;
  double dStack_170;
  char local_168;
  undefined8 local_160 [7];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  
  local_1a0 = '\0';
  local_168 = '\0';
  puVar4 = (undefined8 *)param_4[4];
  if (*(char *)(puVar4 + 0xc) == '\0') {
    local_160[3] = 0;
    local_160[2] = 0;
    local_160[5] = 0;
    local_160[4] = 0;
    local_160[1] = 0;
    local_160[0] = 0;
    uVar33 = puVar4[8];
    uVar25 = puVar4[9];
    uVar28 = puVar4[6];
    uVar14 = puVar4[7];
    uVar30 = *puVar4;
    uVar31 = puVar4[1];
    uVar32 = puVar4[2];
    uVar23 = puVar4[3];
    uVar10 = puVar4[10];
    uVar26 = puVar4[4];
    uVar27 = puVar4[5];
    uVar11 = puVar4[0xb];
    uVar7 = param_4[0x10];
    for (uVar3 = uVar7; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar7);
    }
    param_3 = 499999999.99999994;
    lVar9 = 0;
    do {
      *(undefined8 *)((long)local_160 + lVar9) = 0x3e112e0be826d695;
      pdVar5 = (double *)param_4[4];
      uStack_128 = local_160[1];
      local_160[6] = local_160[0];
      uStack_118 = local_160[3];
      uStack_120 = local_160[2];
      uStack_108 = local_160[5];
      local_110 = local_160[4];
      FUN_00ca1e48(&local_100,local_160 + 6);
      dVar12 = *pdVar5;
      dVar15 = pdVar5[1];
      dVar18 = pdVar5[4];
      dVar20 = pdVar5[5];
      dVar19 = pdVar5[6];
      dVar21 = pdVar5[7];
      dVar16 = pdVar5[2];
      dVar24 = pdVar5[3];
      dVar22 = pdVar5[8];
      dVar17 = local_d8 * dVar21 + dVar19 * local_f0 + dVar22 * local_c0;
      dVar29 = dVar21 * local_b0 + dStack_b8 * dVar19 + dStack_a8 * dVar22 + pdVar5[0xb];
      pdVar5[1] = dStack_e0 * dVar15 + dStack_f8 * dVar12 + dStack_c8 * dVar16;
      *pdVar5 = local_e8 * dVar15 + local_100 * dVar12 + local_d0 * dVar16;
      pdVar5[2] = dVar15 * local_d8 + local_f0 * dVar12 + local_c0 * dVar16;
      pdVar5[4] = dStack_e0 * dVar18 + dStack_f8 * dVar24 + dStack_c8 * dVar20;
      pdVar5[3] = local_e8 * dVar18 + local_100 * dVar24 + local_d0 * dVar20;
      pdVar5[5] = local_d8 * dVar18 + dVar24 * local_f0 + dVar20 * local_c0;
      pdVar5[7] = dStack_e0 * dVar21 + dStack_f8 * dVar19 + dStack_c8 * dVar22;
      pdVar5[6] = local_e8 * dVar21 + local_100 * dVar19 + local_d0 * dVar22;
      pdVar5[8] = dVar17;
      pdVar5[9] = pdVar5[9] + dVar15 * local_b0 + dStack_b8 * dVar12 + dStack_a8 * dVar16;
      pdVar5[10] = pdVar5[10] + dVar18 * local_b0 + dStack_b8 * dVar24 + dStack_a8 * dVar20;
      pdVar5[0xb] = dVar29;
      lVar8 = param_4[3];
      dVar12 = (double)FUN_015d2d94(lVar8);
      pdVar5 = *(double **)(lVar8 + 0x20);
      puVar4 = (undefined8 *)param_4[4];
      dVar20 = *pdVar5;
      dVar19 = pdVar5[1];
      *puVar4 = uVar30;
      puVar4[1] = uVar31;
      puVar4[6] = uVar28;
      puVar4[7] = uVar14;
      puVar4[2] = uVar32;
      puVar4[3] = uVar23;
      puVar4[4] = uVar26;
      puVar4[5] = uVar27;
      puVar4[8] = uVar33;
      puVar4[9] = uVar25;
      puVar4[10] = uVar10;
      puVar4[0xb] = uVar11;
      *(undefined8 *)((long)local_160 + lVar9) = 0xbe112e0be826d695;
      pdVar5 = (double *)param_4[4];
      uStack_128 = local_160[1];
      local_160[6] = local_160[0];
      uStack_118 = local_160[3];
      uStack_120 = local_160[2];
      uStack_108 = local_160[5];
      local_110 = local_160[4];
      FUN_00ca1e48(&local_100,local_160 + 6);
      dVar15 = *pdVar5;
      dVar22 = pdVar5[1];
      dVar35 = pdVar5[4];
      dVar36 = pdVar5[5];
      dVar37 = pdVar5[6];
      dVar38 = pdVar5[7];
      dVar21 = pdVar5[2];
      dVar34 = pdVar5[3];
      dVar16 = pdVar5[8];
      dVar18 = local_d8 * dVar38 + dVar37 * local_f0 + dVar16 * local_c0;
      dVar24 = dVar38 * local_b0 + dStack_b8 * dVar37 + dStack_a8 * dVar16 + pdVar5[0xb];
      pdVar5[1] = dStack_e0 * dVar22 + dStack_f8 * dVar15 + dStack_c8 * dVar21;
      *pdVar5 = local_e8 * dVar22 + local_100 * dVar15 + local_d0 * dVar21;
      pdVar5[2] = dVar22 * local_d8 + local_f0 * dVar15 + local_c0 * dVar21;
      pdVar5[4] = dStack_e0 * dVar35 + dStack_f8 * dVar34 + dStack_c8 * dVar36;
      pdVar5[3] = local_e8 * dVar35 + local_100 * dVar34 + local_d0 * dVar36;
      pdVar5[5] = local_d8 * dVar35 + dVar34 * local_f0 + dVar36 * local_c0;
      pdVar5[7] = dStack_e0 * dVar38 + dStack_f8 * dVar37 + dStack_c8 * dVar16;
      pdVar5[6] = local_e8 * dVar38 + local_100 * dVar37 + local_d0 * dVar16;
      pdVar5[8] = dVar18;
      pdVar5[9] = pdVar5[9] + dVar22 * local_b0 + dStack_b8 * dVar15 + dStack_a8 * dVar21;
      pdVar5[10] = pdVar5[10] + dVar35 * local_b0 + dStack_b8 * dVar34 + dStack_a8 * dVar36;
      pdVar5[0xb] = dVar24;
      lVar8 = param_4[3];
      dVar15 = (double)FUN_015d2d94(lVar8);
      pdVar5 = *(double **)(lVar8 + 0x20);
      dVar22 = *pdVar5;
      dVar16 = pdVar5[1];
      puVar4 = (undefined8 *)param_4[4];
      *puVar4 = uVar30;
      puVar4[1] = uVar31;
      puVar4[6] = uVar28;
      puVar4[7] = uVar14;
      puVar4[2] = uVar32;
      puVar4[3] = uVar23;
      puVar4[4] = uVar26;
      puVar4[5] = uVar27;
      puVar4[8] = uVar33;
      puVar4[9] = uVar25;
      puVar4[10] = uVar10;
      puVar4[0xb] = uVar11;
      *(undefined8 *)((long)local_160 + lVar9) = 0;
      lVar8 = lVar9 + 8;
      *(double *)((long)local_200 + lVar9) =
           ((dVar12 / dVar17 - dVar20) - (dVar15 / dVar18 - dVar22)) * 499999999.99999994;
      param_2 = ((dVar29 / dVar17 - dVar19) - (dVar24 / dVar18 - dVar16)) * 499999999.99999994;
      *(double *)((long)local_1d0 + lVar9) = param_2;
      lVar9 = lVar8;
    } while (lVar8 != 0x30);
    if ((undefined4 *)param_4[0x10] != (undefined4 *)0x0) {
      *(undefined4 *)param_4[0x10] = 0;
    }
    local_1a0 = '\x01';
    pdVar5 = (double *)param_4[8];
    cVar2 = *(char *)(pdVar5 + 3);
  }
  else {
    pdVar5 = (double *)param_4[8];
    cVar2 = *(char *)(pdVar5 + 3);
  }
  if (cVar2 == '\0') {
    dVar24 = pdVar5[2];
    dVar16 = pdVar5[1];
    dVar29 = *pdVar5;
    lVar9 = param_4[0xc];
    dVar12 = dVar24;
    dVar15 = dVar29;
    dVar22 = dVar16;
    if (lVar9 != 0) {
      do {
        uVar3 = FUN_0192a5e0(1,lVar9);
      } while ((uVar3 & 1) != 0);
      pdVar5 = (double *)param_4[8];
      dVar22 = pdVar5[1];
      dVar15 = *pdVar5;
      dVar12 = pdVar5[2];
    }
    dVar18 = _UNK_00410098;
    dVar17 = _DAT_00410090;
    pdVar5[2] = dVar12 + 0.0;
    dVar15 = dVar15 + dVar17;
    pdVar5[1] = dVar22 + dVar18;
    *pdVar5 = dVar15;
    lVar9 = param_4[7];
    dVar12 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar12 = dVar12 / dVar17;
    dVar18 = *pdVar5;
    dVar20 = pdVar5[1];
    pdVar6[2] = dVar24;
    pdVar6[1] = dVar16;
    *pdVar6 = dVar29;
    pdVar5 = (double *)param_4[8];
    dVar15 = dVar15 / dVar17;
    dVar20 = dVar15 - dVar20;
    dVar22 = *pdVar5 + _DAT_0040e6f0;
    pdVar5[1] = pdVar5[1] + _UNK_0040e6f8;
    *pdVar5 = dVar22;
    pdVar5[2] = pdVar5[2] + 0.0;
    lVar9 = param_4[7];
    dVar22 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    local_198 = ((dVar12 - dVar18) - (dVar22 / dVar17 - *pdVar5)) * 499999999.99999994;
    dStack_180 = (dVar20 - (dVar15 / dVar17 - pdVar5[1])) * 499999999.99999994;
    pdVar6[1] = dVar16;
    *pdVar6 = dVar29;
    pdVar6[2] = dVar24;
    pdVar5 = (double *)param_4[8];
    dVar17 = pdVar5[2];
    dVar12 = *pdVar5 + _DAT_00411520;
    dVar22 = dVar17 + 0.0;
    pdVar5[1] = pdVar5[1] + _UNK_00411528;
    *pdVar5 = dVar12;
    pdVar5[2] = dVar22;
    lVar9 = param_4[7];
    dVar12 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar12 = dVar12 / dVar17;
    dVar20 = *pdVar5;
    dVar21 = pdVar5[1];
    pdVar6[2] = dVar24;
    pdVar6[1] = dVar16;
    *pdVar6 = dVar29;
    pdVar5 = (double *)param_4[8];
    dVar22 = dVar22 / dVar17;
    dVar21 = dVar22 - dVar21;
    dVar15 = *pdVar5 + _DAT_00416fa0;
    pdVar5[1] = pdVar5[1] + _UNK_00416fa8;
    *pdVar5 = dVar15;
    pdVar5[2] = pdVar5[2] + 0.0;
    lVar9 = param_4[7];
    dVar15 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar19 = *pdVar5;
    dVar18 = pdVar5[1];
    pdVar6[2] = dVar24;
    dStack_190 = ((dVar12 - dVar20) - (dVar15 / dVar17 - dVar19)) * 499999999.99999994;
    local_178 = (dVar21 - (dVar22 / dVar17 - dVar18)) * 499999999.99999994;
    pdVar6[1] = dVar16;
    *pdVar6 = dVar29;
    pdVar5 = (double *)param_4[8];
    dVar17 = pdVar5[2];
    dVar22 = *pdVar5 + 0.0;
    dVar12 = dVar17 + DAT_00418290;
    pdVar5[1] = pdVar5[1] + 0.0;
    *pdVar5 = dVar22;
    pdVar5[2] = dVar12;
    lVar9 = param_4[7];
    dVar12 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar18 = *pdVar5;
    dVar19 = pdVar5[1];
    pdVar6[2] = dVar24;
    pdVar6[1] = dVar16;
    *pdVar6 = dVar29;
    pdVar5 = (double *)param_4[8];
    dVar12 = dVar12 / dVar17;
    dVar22 = dVar22 / dVar17;
    dVar15 = pdVar5[2] + DAT_004190c8;
    pdVar5[1] = pdVar5[1] + 0.0;
    *pdVar5 = *pdVar5 + 0.0;
    pdVar5[2] = dVar15;
    lVar9 = param_4[7];
    dVar19 = dVar22 - dVar19;
    dVar15 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    param_3 = *pdVar5;
    dVar20 = pdVar5[1];
    pdVar6[2] = dVar24;
    local_188 = ((dVar12 - dVar18) - (dVar15 / dVar17 - param_3)) * 499999999.99999994;
    param_2 = (dVar19 - (dVar22 / dVar17 - dVar20)) * 499999999.99999994;
    pdVar6[1] = dVar16;
    *pdVar6 = dVar29;
    if ((undefined4 *)param_4[0xc] != (undefined4 *)0x0) {
      *(undefined4 *)param_4[0xc] = 0;
    }
    local_168 = '\x01';
    dStack_170 = param_2;
  }
  plVar1 = param_4 + 3;
  lVar9 = *plVar1;
  dVar12 = (double)FUN_015d2d94(lVar9);
  pdVar5 = *(double **)(lVar9 + 0x20);
  dVar22 = dVar12 / param_3 - *pdVar5;
  dVar15 = param_2 / param_3 - pdVar5[1];
  dVar12 = dVar15 * dVar15 * *(double *)(*param_4 + 0x10) +
           dVar22 * *(double *)(*param_4 + 0x10) * dVar22;
  local_100 = dVar22;
  dStack_f8 = dVar15;
  if (param_4[1] == 0) {
    FUN_015d39a0(plVar1,&local_100,local_200);
    dVar29 = dVar12 * 0.5;
    uVar25 = 0;
  }
  else {
    dVar29 = *(double *)(param_4[1] + 0x28);
    dVar24 = (dVar12 / dVar29) / DAT_00418350 + 1.0;
    dVar16 = (1.0 / dVar29) / DAT_00418350;
    dVar12 = log(dVar24);
    dVar16 = dVar29 * ((dVar16 + 0.0) / dVar24) * DAT_004188c8;
    dStack_f8 = SQRT(dVar16 + dVar16);
    if (local_1a0 != '\0') {
      local_200[0] = local_200[0] * dStack_f8;
      local_200[1] = local_200[1] * dStack_f8;
      local_200[2] = local_200[2] * dStack_f8;
      local_200[3] = local_200[3] * dStack_f8;
      local_200[4] = local_200[4] * dStack_f8;
      local_200[5] = local_200[5] * dStack_f8;
      local_1d0[0] = local_1d0[0] * dStack_f8;
      local_1d0[1] = local_1d0[1] * dStack_f8;
      local_1d0[2] = local_1d0[2] * dStack_f8;
      local_1d0[3] = local_1d0[3] * dStack_f8;
      local_1d0[4] = local_1d0[4] * dStack_f8;
      local_1d0[5] = local_1d0[5] * dStack_f8;
    }
    if (local_168 != '\0') {
      local_198 = local_198 * dStack_f8;
      dStack_190 = dStack_190 * dStack_f8;
      local_188 = local_188 * dStack_f8;
      dStack_180 = dStack_180 * dStack_f8;
      local_178 = local_178 * dStack_f8;
      dStack_170 = dStack_170 * dStack_f8;
    }
    dVar29 = dVar29 * dVar12 * DAT_004188c8;
    uVar25 = 0;
    local_100 = dVar22 * dStack_f8;
    dStack_f8 = dVar15 * dStack_f8;
    FUN_015d39a0(plVar1,&local_100,local_200);
  }
  auVar13._8_8_ = uVar25;
  auVar13._0_8_ = dVar29;
  return auVar13;
}


// ==== 015d37e8  FUN_015d37e8  size=44

void FUN_015d37e8(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0197fd70;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 015d3814  FUN_015d3814  size=24

void FUN_015d3814(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0197fd70;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 015d382c  FUN_015d382c  size=288

void FUN_015d382c(long param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *(long *)(param_1 + 8);
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_015d3020(lVar4 + (long)iVar10 * 0xa0);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0xa0;
          do {
            lVar4 = lVar4 + 0xa0;
            dVar12 = (double)FUN_015d3020(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 015d394c  FUN_015d394c  size=72

long FUN_015d394c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN12_GLOBAL__N_121ReprojectionErrorCostENS3_20ObjectSpaceErrorCostEEEENS2_IJNS3_23Variable_T_cpfFromModelENS3_22Variable_pCpfFromModelEEEENS2_IJNS_6params5ParamINSA_12LossFunctionENS_16ScaledMEstimatorINS_4loss6CauchyENS_18variance_estimator12RobustMedianEdEEEENSB_INSA_12LinearSolverENS_13linear_solver19EigenLapackCholeskyEEEEEEE18calculate_jacobianEvEUliiE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN12_GLOBAL__N_121ReprojectionErrorCostENS3_20ObjectSpaceErrorCostEEEENS2_IJNS3_23Variable_T_cpfFromModelENS3_22Variable_pCpfFromModelEEEENS2_IJNS_6params5ParamINSA_12LossFunctionENS_16ScaledMEstimatorINS_4loss6CauchyENS_18variance_estimator12RobustMedianEdEEEENSB_INSA_12LinearSolverENS_13linear_solver19EigenLapackCholeskyEEEEEEE18calculate_jacobianEvEUliiE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015d3994  FUN_015d3994  size=12

undefined ** FUN_015d3994(void)

{
  return &PTR_PTR_0197fdd0;
}


// ==== 015d39a0  FUN_015d39a0  size=912

void FUN_015d39a0(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  double *pdVar2;
  ulong uVar3;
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
  double dVar15;
  double dVar16;
  double dVar17;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  long local_40 [2];
  
  if (*(char *)(param_1[1] + 0x60) == '\0') {
    dStack_48 = *(double *)(*param_1 + 0x10);
    local_a0 = *param_3 * dStack_48;
    dStack_98 = dStack_48 * param_3[6];
    dStack_88 = dStack_48 * param_3[7];
    local_90 = dStack_48 * param_3[1];
    local_80 = dStack_48 * param_3[2];
    dStack_78 = dStack_48 * param_3[8];
    local_70 = dStack_48 * param_3[3];
    dStack_68 = dStack_48 * param_3[9];
    dStack_58 = dStack_48 * param_3[10];
    local_60 = dStack_48 * param_3[4];
    local_50 = dStack_48 * param_3[5];
    dStack_48 = dStack_48 * param_3[0xb];
    uVar3 = param_1[0xd];
    for (uVar1 = uVar3; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar3);
    }
    dVar17 = *param_2;
    dVar16 = param_2[1];
    pdVar2 = (double *)param_1[0xf];
    *pdVar2 = *pdVar2 - (dStack_98 * dVar16 + dVar17 * local_a0);
    pdVar2[1] = pdVar2[1] - (dVar16 * dStack_88 + local_90 * dVar17);
    pdVar2[2] = pdVar2[2] - (dVar16 * dStack_78 + local_80 * dVar17);
    pdVar2[3] = pdVar2[3] - (dVar16 * dStack_68 + local_70 * dVar17);
    pdVar2[4] = pdVar2[4] - (dVar16 * dStack_58 + local_60 * dVar17);
    pdVar2[5] = pdVar2[5] - (dVar16 * dStack_48 + local_50 * dVar17);
    pdVar2 = (double *)param_1[0xe];
    dVar16 = *param_3;
    dVar17 = param_3[1];
    dVar4 = param_3[2];
    dVar5 = param_3[3];
    dVar6 = param_3[4];
    dVar7 = param_3[5];
    dVar8 = param_3[6];
    dVar9 = param_3[7];
    dVar11 = param_3[8];
    dVar12 = param_3[9];
    dVar13 = param_3[10];
    dVar15 = param_3[0xb];
    *pdVar2 = *pdVar2 + dVar16 * local_a0 + dVar8 * dStack_98;
    pdVar2[1] = pdVar2[1] + dVar17 * local_a0 + dVar9 * dStack_98;
    pdVar2[2] = pdVar2[2] + dVar4 * local_a0 + dVar11 * dStack_98;
    pdVar2[3] = pdVar2[3] + dVar5 * local_a0 + dVar12 * dStack_98;
    pdVar2[4] = pdVar2[4] + dVar6 * local_a0 + dVar13 * dStack_98;
    pdVar2[5] = pdVar2[5] + dVar7 * local_a0 + dVar15 * dStack_98;
    pdVar2[6] = pdVar2[6] + dVar16 * local_90 + dVar8 * dStack_88;
    pdVar2[7] = pdVar2[7] + dVar17 * local_90 + dVar9 * dStack_88;
    pdVar2[8] = pdVar2[8] + dVar4 * local_90 + dVar11 * dStack_88;
    pdVar2[9] = pdVar2[9] + dVar5 * local_90 + dVar12 * dStack_88;
    pdVar2[10] = pdVar2[10] + dVar6 * local_90 + dVar13 * dStack_88;
    pdVar2[0xb] = pdVar2[0xb] + dVar7 * local_90 + dVar15 * dStack_88;
    pdVar2[0xc] = pdVar2[0xc] + dVar16 * local_80 + dVar8 * dStack_78;
    pdVar2[0xd] = pdVar2[0xd] + dVar17 * local_80 + dVar9 * dStack_78;
    pdVar2[0xe] = pdVar2[0xe] + dVar4 * local_80 + dVar11 * dStack_78;
    pdVar2[0xf] = pdVar2[0xf] + dVar5 * local_80 + dVar12 * dStack_78;
    pdVar2[0x10] = pdVar2[0x10] + dVar6 * local_80 + dVar13 * dStack_78;
    pdVar2[0x11] = pdVar2[0x11] + dVar7 * local_80 + dVar15 * dStack_78;
    pdVar2[0x12] = pdVar2[0x12] + dVar16 * local_70 + dVar8 * dStack_68;
    pdVar2[0x13] = pdVar2[0x13] + dVar17 * local_70 + dVar9 * dStack_68;
    pdVar2[0x14] = pdVar2[0x14] + dVar4 * local_70 + dVar11 * dStack_68;
    pdVar2[0x15] = pdVar2[0x15] + dVar5 * local_70 + dVar12 * dStack_68;
    pdVar2[0x16] = pdVar2[0x16] + dVar6 * local_70 + dVar13 * dStack_68;
    pdVar2[0x17] = pdVar2[0x17] + dVar7 * local_70 + dVar15 * dStack_68;
    pdVar2[0x18] = pdVar2[0x18] + dVar16 * local_60 + dVar8 * dStack_58;
    pdVar2[0x19] = pdVar2[0x19] + dVar17 * local_60 + dVar9 * dStack_58;
    pdVar2[0x1a] = pdVar2[0x1a] + dVar4 * local_60 + dVar11 * dStack_58;
    pdVar2[0x1b] = pdVar2[0x1b] + dVar5 * local_60 + dVar12 * dStack_58;
    pdVar2[0x1c] = pdVar2[0x1c] + dVar6 * local_60 + dVar13 * dStack_58;
    pdVar2[0x1d] = pdVar2[0x1d] + dVar7 * local_60 + dVar15 * dStack_58;
    pdVar2[0x1e] = pdVar2[0x1e] + dVar16 * local_50 + dVar8 * dStack_48;
    pdVar2[0x1f] = pdVar2[0x1f] + dVar17 * local_50 + dVar9 * dStack_48;
    pdVar2[0x20] = pdVar2[0x20] + dVar4 * local_50 + dVar11 * dStack_48;
    pdVar2[0x21] = pdVar2[0x21] + dVar5 * local_50 + dVar12 * dStack_48;
    pdVar2[0x22] = pdVar2[0x22] + dVar6 * local_50 + dVar13 * dStack_48;
    pdVar2[0x23] = pdVar2[0x23] + dVar7 * local_50 + dVar15 * dStack_48;
    if (*(char *)(param_1[5] + 0x18) == '\0') {
      local_40[0] = param_1[0xc];
      FUN_00ca2184(local_40,&local_a0,param_3 + 0xd);
    }
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
    }
  }
  if (*(char *)(param_1[5] + 0x18) == '\0') {
    dVar16 = param_3[0xd];
    dVar6 = param_3[0x10];
    dVar7 = *(double *)(param_1[4] + 0x10);
    dVar8 = param_3[0xe] * dVar7;
    dVar5 = param_3[0x11] * dVar7;
    dVar17 = dVar7 * param_3[0xf];
    dVar4 = dVar7 * param_3[0x12];
    uVar3 = param_1[9];
    for (uVar1 = uVar3; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar3);
    }
    pdVar2 = (double *)param_1[0xb];
    dVar11 = *param_2;
    dVar9 = param_2[1];
    pdVar2[1] = pdVar2[1] - (dVar5 * dVar9 + dVar8 * dVar11);
    *pdVar2 = *pdVar2 - (dVar6 * dVar7 * dVar9 + dVar16 * dVar7 * dVar11);
    pdVar2[2] = pdVar2[2] - (dVar4 * dVar9 + dVar11 * dVar17);
    dVar9 = param_3[0x10];
    pdVar2 = (double *)param_1[10];
    dVar13 = param_3[0xd];
    dVar15 = param_3[0x12];
    dVar14 = param_3[0xf];
    dVar10 = dVar5 * dVar9 + dVar8 * dVar13;
    dVar11 = dVar9 * dVar4 + dVar13 * dVar17;
    dVar12 = param_3[0x11] * dVar4 + param_3[0xe] * dVar17;
    pdVar2[4] = dVar5 * param_3[0x11] + dVar8 * param_3[0xe] + pdVar2[4];
    pdVar2[5] = dVar12 + pdVar2[5];
    pdVar2[7] = dVar12 + pdVar2[7];
    pdVar2[6] = dVar11 + pdVar2[6];
    pdVar2[1] = dVar10 + pdVar2[1];
    *pdVar2 = dVar6 * dVar7 * dVar9 + dVar16 * dVar7 * dVar13 + *pdVar2;
    pdVar2[3] = dVar10 + pdVar2[3];
    pdVar2[2] = dVar11 + pdVar2[2];
    pdVar2[8] = dVar4 * dVar15 + dVar14 * dVar17 + pdVar2[8];
    if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[9] = 0;
    }
  }
  return;
}


// ==== 015d3d30  FUN_015d3d30  size=2356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_015d3d30(undefined1 param_1 [16],double param_2,double param_3,long *param_4)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined8 uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  undefined8 uVar25;
  double dVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  double dVar33;
  undefined8 uVar34;
  double dVar35;
  undefined8 uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double local_250 [6];
  double local_220 [6];
  double local_1f0 [6];
  char local_1c0;
  double local_1b8;
  double dStack_1b0;
  double local_1a8;
  double dStack_1a0;
  double local_198;
  double dStack_190;
  double local_188;
  double dStack_180;
  double local_178;
  char local_170;
  undefined8 local_160 [7];
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double local_e8;
  double dStack_e0;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  
  local_1c0 = '\0';
  local_170 = '\0';
  puVar4 = (undefined8 *)param_4[4];
  if (*(char *)(puVar4 + 0xc) == '\0') {
    local_160[3] = 0;
    local_160[2] = 0;
    local_160[5] = 0;
    local_160[4] = 0;
    local_160[1] = 0;
    local_160[0] = 0;
    uVar16 = puVar4[8];
    uVar27 = puVar4[9];
    uVar31 = *puVar4;
    uVar32 = puVar4[1];
    uVar25 = puVar4[2];
    uVar28 = puVar4[3];
    uVar29 = puVar4[4];
    uVar30 = puVar4[5];
    uVar10 = puVar4[10];
    uVar36 = puVar4[6];
    uVar34 = puVar4[7];
    uVar11 = puVar4[0xb];
    uVar7 = param_4[0x10];
    for (uVar3 = uVar7; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar7);
    }
    lVar9 = 0;
    do {
      *(undefined8 *)((long)local_160 + lVar9) = 0x3e112e0be826d695;
      pdVar5 = (double *)param_4[4];
      uStack_128 = local_160[1];
      local_160[6] = local_160[0];
      uStack_118 = local_160[3];
      uStack_120 = local_160[2];
      uStack_108 = local_160[5];
      local_110 = local_160[4];
      FUN_00ca1e48(&local_100,local_160 + 6);
      dVar12 = *pdVar5;
      dVar17 = pdVar5[1];
      dVar13 = pdVar5[4];
      dVar20 = pdVar5[5];
      dVar21 = pdVar5[6];
      dVar22 = pdVar5[7];
      dVar14 = pdVar5[2];
      dVar26 = pdVar5[3];
      dVar19 = pdVar5[8];
      dVar18 = local_d8 * dVar22 + dVar21 * local_f0 + dVar19 * local_c0;
      dVar23 = dVar22 * local_b0 + dStack_b8 * dVar21 + dStack_a8 * dVar19 + pdVar5[0xb];
      pdVar5[1] = dStack_e0 * dVar17 + dStack_f8 * dVar12 + dStack_c8 * dVar14;
      *pdVar5 = local_e8 * dVar17 + local_100 * dVar12 + local_d0 * dVar14;
      pdVar5[2] = dVar17 * local_d8 + local_f0 * dVar12 + local_c0 * dVar14;
      pdVar5[4] = dStack_e0 * dVar13 + dStack_f8 * dVar26 + dStack_c8 * dVar20;
      pdVar5[3] = local_e8 * dVar13 + local_100 * dVar26 + local_d0 * dVar20;
      pdVar5[5] = local_d8 * dVar13 + dVar26 * local_f0 + dVar20 * local_c0;
      pdVar5[7] = dStack_e0 * dVar22 + dStack_f8 * dVar21 + dStack_c8 * dVar19;
      pdVar5[6] = local_e8 * dVar22 + local_100 * dVar21 + local_d0 * dVar19;
      pdVar5[8] = dVar18;
      pdVar5[9] = pdVar5[9] + dVar17 * local_b0 + dStack_b8 * dVar12 + dStack_a8 * dVar14;
      pdVar5[10] = pdVar5[10] + dVar13 * local_b0 + dStack_b8 * dVar26 + dStack_a8 * dVar20;
      pdVar5[0xb] = dVar23;
      lVar8 = param_4[3];
      dVar12 = (double)FUN_015d2d94(lVar8);
      pdVar5 = *(double **)(lVar8 + 0x20);
      puVar4 = (undefined8 *)param_4[4];
      dVar20 = *pdVar5;
      dVar21 = pdVar5[1];
      *puVar4 = uVar31;
      puVar4[1] = uVar32;
      puVar4[2] = uVar25;
      puVar4[3] = uVar28;
      puVar4[8] = uVar16;
      puVar4[9] = uVar27;
      puVar4[4] = uVar29;
      puVar4[5] = uVar30;
      puVar4[6] = uVar36;
      puVar4[7] = uVar34;
      puVar4[10] = uVar10;
      puVar4[0xb] = uVar11;
      *(undefined8 *)((long)local_160 + lVar9) = 0xbe112e0be826d695;
      pdVar5 = (double *)param_4[4];
      uStack_128 = local_160[1];
      local_160[6] = local_160[0];
      uStack_118 = local_160[3];
      uStack_120 = local_160[2];
      dVar22 = (dVar18 + dVar23 * dVar21 + dVar20 * dVar12) /
               (dVar21 * dVar21 + dVar20 * dVar20 + 1.0);
      uStack_108 = local_160[5];
      local_110 = local_160[4];
      FUN_00ca1e48(&local_100,local_160 + 6);
      dVar17 = *pdVar5;
      dVar19 = pdVar5[1];
      dVar35 = pdVar5[4];
      dVar37 = pdVar5[5];
      dVar38 = pdVar5[6];
      dVar39 = pdVar5[7];
      dVar24 = pdVar5[2];
      dVar33 = pdVar5[3];
      dVar14 = pdVar5[8];
      dVar13 = local_d8 * dVar39 + dVar38 * local_f0 + dVar14 * local_c0;
      dVar26 = dVar39 * local_b0 + dStack_b8 * dVar38 + dStack_a8 * dVar14 + pdVar5[0xb];
      pdVar5[1] = dStack_e0 * dVar19 + dStack_f8 * dVar17 + dStack_c8 * dVar24;
      *pdVar5 = local_e8 * dVar19 + local_100 * dVar17 + local_d0 * dVar24;
      pdVar5[2] = dVar19 * local_d8 + local_f0 * dVar17 + local_c0 * dVar24;
      pdVar5[4] = dStack_e0 * dVar35 + dStack_f8 * dVar33 + dStack_c8 * dVar37;
      pdVar5[3] = local_e8 * dVar35 + local_100 * dVar33 + local_d0 * dVar37;
      pdVar5[5] = local_d8 * dVar35 + dVar33 * local_f0 + dVar37 * local_c0;
      pdVar5[7] = dStack_e0 * dVar39 + dStack_f8 * dVar38 + dStack_c8 * dVar14;
      pdVar5[6] = local_e8 * dVar39 + local_100 * dVar38 + local_d0 * dVar14;
      pdVar5[8] = dVar13;
      pdVar5[9] = pdVar5[9] + dVar19 * local_b0 + dStack_b8 * dVar17 + dStack_a8 * dVar24;
      pdVar5[10] = pdVar5[10] + dVar35 * local_b0 + dStack_b8 * dVar33 + dStack_a8 * dVar37;
      pdVar5[0xb] = dVar26;
      lVar8 = param_4[3];
      dVar17 = (double)FUN_015d2d94(lVar8);
      pdVar5 = *(double **)(lVar8 + 0x20);
      dVar14 = *pdVar5;
      dVar19 = pdVar5[1];
      puVar4 = (undefined8 *)param_4[4];
      dVar24 = (dVar13 + dVar26 * dVar19 + dVar14 * dVar17) /
               (dVar19 * dVar19 + dVar14 * dVar14 + 1.0);
      puVar4[8] = uVar16;
      puVar4[9] = uVar27;
      puVar4[10] = uVar10;
      *puVar4 = uVar31;
      puVar4[1] = uVar32;
      puVar4[2] = uVar25;
      puVar4[3] = uVar28;
      puVar4[4] = uVar29;
      puVar4[5] = uVar30;
      puVar4[6] = uVar36;
      puVar4[7] = uVar34;
      puVar4[0xb] = uVar11;
      *(undefined8 *)((long)local_160 + lVar9) = 0;
      lVar8 = lVar9 + 8;
      param_2 = ((dVar21 * dVar22 - dVar23) - (dVar19 * dVar24 - dVar26)) * 499999999.99999994;
      param_3 = ((dVar22 - dVar18) - (dVar24 - dVar13)) * 499999999.99999994;
      *(double *)((long)local_250 + lVar9) =
           ((dVar20 * dVar22 - dVar12) - (dVar14 * dVar24 - dVar17)) * 499999999.99999994;
      *(double *)((long)local_220 + lVar9) = param_2;
      *(double *)((long)local_1f0 + lVar9) = param_3;
      lVar9 = lVar8;
    } while (lVar8 != 0x30);
    if ((undefined4 *)param_4[0x10] != (undefined4 *)0x0) {
      *(undefined4 *)param_4[0x10] = 0;
    }
    local_1c0 = '\x01';
    pdVar5 = (double *)param_4[8];
    cVar2 = *(char *)(pdVar5 + 3);
  }
  else {
    pdVar5 = (double *)param_4[8];
    cVar2 = *(char *)(pdVar5 + 3);
  }
  if (cVar2 == '\0') {
    dVar26 = pdVar5[2];
    dVar14 = pdVar5[1];
    dVar23 = *pdVar5;
    lVar9 = param_4[0xc];
    dVar12 = dVar26;
    dVar17 = dVar23;
    dVar19 = dVar14;
    if (lVar9 != 0) {
      do {
        uVar3 = FUN_0192a5e0(1,lVar9);
      } while ((uVar3 & 1) != 0);
      pdVar5 = (double *)param_4[8];
      dVar19 = pdVar5[1];
      dVar17 = *pdVar5;
      dVar12 = pdVar5[2];
    }
    dVar13 = _UNK_00410098;
    dVar18 = _DAT_00410090;
    pdVar5[2] = dVar12 + 0.0;
    dVar17 = dVar17 + dVar18;
    pdVar5[1] = dVar19 + dVar13;
    *pdVar5 = dVar17;
    lVar9 = param_4[7];
    dVar13 = (double)FUN_015d2d94(lVar9);
    dVar19 = _UNK_0040e6f8;
    dVar12 = _DAT_0040e6f0;
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar20 = *pdVar5;
    dVar21 = pdVar5[1];
    pdVar6[2] = dVar26;
    pdVar6[1] = dVar14;
    *pdVar6 = dVar23;
    pdVar5 = (double *)param_4[8];
    pdVar5[1] = pdVar5[1] + dVar19;
    *pdVar5 = *pdVar5 + dVar12;
    pdVar5[2] = pdVar5[2] + 0.0;
    lVar9 = param_4[7];
    dVar24 = (dVar18 + dVar17 * dVar21 + dVar20 * dVar13) /
             (dVar21 * dVar21 + dVar20 * dVar20 + 1.0);
    dVar33 = dVar21 * dVar24 - dVar17;
    dVar35 = dVar24 - dVar18;
    dVar12 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    dVar21 = *pdVar5;
    dVar19 = pdVar5[1];
    pdVar5 = (double *)param_4[8];
    dVar22 = (dVar18 + dVar17 * dVar19 + dVar21 * dVar12) /
             (dVar19 * dVar19 + dVar21 * dVar21 + 1.0);
    local_1b8 = ((dVar20 * dVar24 - dVar13) - (dVar21 * dVar22 - dVar12)) * 499999999.99999994;
    dStack_1a0 = (dVar33 - (dVar19 * dVar22 - dVar17)) * 499999999.99999994;
    local_188 = (dVar35 - (dVar22 - dVar18)) * 499999999.99999994;
    pdVar5[1] = dVar14;
    *pdVar5 = dVar23;
    pdVar5[2] = dVar26;
    pdVar5 = (double *)param_4[8];
    dVar18 = pdVar5[2];
    dVar12 = *pdVar5 + _DAT_00411520;
    dVar19 = dVar18 + 0.0;
    pdVar5[1] = pdVar5[1] + _UNK_00411528;
    *pdVar5 = dVar12;
    pdVar5[2] = dVar19;
    lVar9 = param_4[7];
    dVar12 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar20 = *pdVar5;
    dVar13 = pdVar5[1];
    pdVar6[2] = dVar26;
    pdVar6[1] = dVar14;
    *pdVar6 = dVar23;
    pdVar5 = (double *)param_4[8];
    dVar24 = (dVar18 + dVar19 * dVar13 + dVar20 * dVar12) /
             (dVar13 * dVar13 + dVar20 * dVar20 + 1.0);
    dVar17 = *pdVar5 + _DAT_00416fa0;
    pdVar5[1] = pdVar5[1] + _UNK_00416fa8;
    *pdVar5 = dVar17;
    pdVar5[2] = pdVar5[2] + 0.0;
    lVar9 = param_4[7];
    dVar33 = dVar13 * dVar24 - dVar19;
    dVar35 = dVar24 - dVar18;
    dVar17 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar21 = *pdVar5;
    dVar13 = pdVar5[1];
    pdVar6[2] = dVar26;
    pdVar6[1] = dVar14;
    *pdVar6 = dVar23;
    dVar22 = (dVar18 + dVar19 * dVar13 + dVar21 * dVar17) /
             (dVar13 * dVar13 + dVar21 * dVar21 + 1.0);
    dStack_1b0 = ((dVar20 * dVar24 - dVar12) - (dVar21 * dVar22 - dVar17)) * 499999999.99999994;
    local_198 = (dVar33 - (dVar13 * dVar22 - dVar19)) * 499999999.99999994;
    dStack_180 = (dVar35 - (dVar22 - dVar18)) * 499999999.99999994;
    pdVar5 = (double *)param_4[8];
    dVar18 = pdVar5[2];
    dVar19 = *pdVar5 + 0.0;
    dVar12 = dVar18 + DAT_00418290;
    pdVar5[1] = pdVar5[1] + 0.0;
    *pdVar5 = dVar19;
    pdVar5[2] = dVar12;
    lVar9 = param_4[7];
    dVar12 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar20 = *pdVar5;
    dVar13 = pdVar5[1];
    pdVar6[2] = dVar26;
    pdVar6[1] = dVar14;
    *pdVar6 = dVar23;
    pdVar5 = (double *)param_4[8];
    dVar22 = (dVar18 + dVar19 * dVar13 + dVar20 * dVar12) /
             (dVar13 * dVar13 + dVar20 * dVar20 + 1.0);
    dVar17 = pdVar5[2] + DAT_004190c8;
    pdVar5[1] = pdVar5[1] + 0.0;
    *pdVar5 = *pdVar5 + 0.0;
    pdVar5[2] = dVar17;
    lVar9 = param_4[7];
    dVar24 = dVar13 * dVar22 - dVar19;
    dVar33 = dVar22 - dVar18;
    dVar17 = (double)FUN_015d2d94(lVar9);
    pdVar5 = *(double **)(lVar9 + 0x20);
    pdVar6 = (double *)param_4[8];
    dVar21 = *pdVar5;
    dVar13 = pdVar5[1];
    pdVar6[2] = dVar26;
    pdVar6[1] = dVar14;
    *pdVar6 = dVar23;
    dVar23 = (dVar18 + dVar19 * dVar13 + dVar21 * dVar17) /
             (dVar13 * dVar13 + dVar21 * dVar21 + 1.0);
    local_1a8 = ((dVar20 * dVar22 - dVar12) - (dVar21 * dVar23 - dVar17)) * 499999999.99999994;
    param_2 = (dVar24 - (dVar13 * dVar23 - dVar19)) * 499999999.99999994;
    param_3 = (dVar33 - (dVar23 - dVar18)) * 499999999.99999994;
    if ((undefined4 *)param_4[0xc] != (undefined4 *)0x0) {
      *(undefined4 *)param_4[0xc] = 0;
    }
    local_170 = '\x01';
    dStack_190 = param_2;
    local_178 = param_3;
  }
  plVar1 = param_4 + 3;
  lVar9 = *plVar1;
  dVar12 = (double)FUN_015d2d94(lVar9);
  pdVar5 = *(double **)(lVar9 + 0x20);
  dVar19 = *pdVar5;
  dVar17 = pdVar5[1];
  dVar23 = (param_3 + param_2 * dVar17 + dVar19 * dVar12) /
           (dVar17 * dVar17 + dVar19 * dVar19 + 1.0);
  dVar12 = dVar19 * dVar23 - dVar12;
  param_2 = dVar17 * dVar23 - param_2;
  dVar23 = dVar23 - param_3;
  dVar17 = *(double *)(*param_4 + 0x10);
  dVar17 = param_2 * dVar17 * param_2 + dVar17 * dVar12 * dVar12 + dVar23 * dVar17 * dVar23;
  local_100 = dVar12;
  dStack_f8 = param_2;
  local_f0 = dVar23;
  if (param_4[1] == 0) {
    FUN_015d481c(plVar1,&local_100,local_250);
    dVar19 = dVar17 * 0.5;
    uVar27 = 0;
  }
  else {
    dVar19 = *(double *)(param_4[1] + 0x28);
    dVar14 = (1.0 / dVar19) / DAT_00418350;
    dVar26 = (dVar17 / dVar19) / DAT_00418350 + 1.0;
    dVar17 = log(dVar26);
    dVar14 = dVar19 * ((dVar14 + 0.0) / dVar26) * DAT_004188c8;
    local_f0 = SQRT(dVar14 + dVar14);
    if (local_1c0 != '\0') {
      local_250[0] = local_250[0] * local_f0;
      local_250[1] = local_250[1] * local_f0;
      local_250[2] = local_250[2] * local_f0;
      local_250[3] = local_250[3] * local_f0;
      local_250[4] = local_250[4] * local_f0;
      local_250[5] = local_250[5] * local_f0;
      local_220[0] = local_220[0] * local_f0;
      local_220[1] = local_220[1] * local_f0;
      local_220[2] = local_220[2] * local_f0;
      local_220[3] = local_220[3] * local_f0;
      local_220[4] = local_220[4] * local_f0;
      local_220[5] = local_220[5] * local_f0;
      local_1f0[0] = local_1f0[0] * local_f0;
      local_1f0[1] = local_1f0[1] * local_f0;
      local_1f0[2] = local_1f0[2] * local_f0;
      local_1f0[3] = local_1f0[3] * local_f0;
      local_1f0[4] = local_1f0[4] * local_f0;
      local_1f0[5] = local_1f0[5] * local_f0;
    }
    if (local_170 != '\0') {
      local_1b8 = local_1b8 * local_f0;
      dStack_1b0 = dStack_1b0 * local_f0;
      local_1a8 = local_1a8 * local_f0;
      dStack_1a0 = dStack_1a0 * local_f0;
      local_198 = local_198 * local_f0;
      dStack_190 = dStack_190 * local_f0;
      local_188 = local_188 * local_f0;
      dStack_180 = dStack_180 * local_f0;
      local_178 = local_f0 * local_178;
    }
    dVar19 = dVar19 * dVar17 * DAT_004188c8;
    uVar27 = 0;
    local_100 = dVar12 * local_f0;
    dStack_f8 = param_2 * local_f0;
    local_f0 = dVar23 * local_f0;
    FUN_015d481c(plVar1,&local_100,local_250);
  }
  auVar15._8_8_ = uVar27;
  auVar15._0_8_ = dVar19;
  return auVar15;
}


// ==== 015d4664  FUN_015d4664  size=44

void FUN_015d4664(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x18);
  *puVar1 = &PTR_FUN_0197fdf0;
  uVar2 = *(undefined8 *)(param_1 + 8);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  return;
}


// ==== 015d4690  FUN_015d4690  size=24

void FUN_015d4690(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_0197fdf0;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


// ==== 015d46a8  FUN_015d46a8  size=288

void FUN_015d46a8(long param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  long lVar11;
  double dVar12;
  double dVar13;
  
  lVar7 = *(long *)(param_1 + 8);
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar7 + 8);
  lVar5 = *(long *)(lVar7 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar10 = iVar3 << 6;
    uVar8 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
    lVar9 = (long)iVar10;
    do {
      uVar1 = uVar8 + lVar9 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar11 = (long)(int)uVar1;
      if ((long)(uVar8 + lVar9) < lVar11) {
        dVar12 = (double)FUN_015d3d30(lVar4 + (long)iVar10 * 0xa0);
        uVar6 = (long)iVar10 | 1;
        dVar13 = dVar13 + dVar12;
        if ((long)uVar6 < lVar11) {
          lVar4 = (long)iVar10 * 0xa0;
          do {
            lVar4 = lVar4 + 0xa0;
            dVar12 = (double)FUN_015d3d30(*(long *)(lVar7 + 8) + lVar4);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + dVar12;
          } while ((long)uVar6 < lVar11);
        }
        lVar4 = *(long *)(lVar7 + 8);
        lVar5 = *(long *)(lVar7 + 0x10);
      }
      uVar8 = uVar8 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
      iVar10 = iVar10 + iVar2 * 0x40;
    } while (uVar8 <= uVar6 && uVar6 - uVar8 != 0);
  }
  *(double *)(*(long *)(param_1 + 0x10) + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 015d47c8  FUN_015d47c8  size=72

long FUN_015d47c8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN12_GLOBAL__N_120ObjectSpaceErrorCostEEEENS2_IJNS3_23Variable_T_cpfFromModelENS3_22Variable_pCpfFromModelEEEENS2_IJNS_6params5ParamINS9_12LossFunctionENS_16ScaledMEstimatorINS_4loss6CauchyENS_18variance_estimator12RobustMedianEdEEEENSA_INS9_12LinearSolverENS_13linear_solver19EigenLapackCholeskyEEEEEEE18calculate_jacobianEvEUliiE_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN9optimizer11CostStorageIdNS_8typelist4ListIJN12_GLOBAL__N_120ObjectSpaceErrorCostEEEENS2_IJNS3_23Variable_T_cpfFromModelENS3_22Variable_pCpfFromModelEEEENS2_IJNS_6params5ParamINS9_12LossFunctionENS_16ScaledMEstimatorINS_4loss6CauchyENS_18variance_estimator12RobustMedianEdEEEENSA_INS9_12LinearSolverENS_13linear_solver19EigenLapackCholeskyEEEEEEE18calculate_jacobianEvEUliiE_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 015d4810  FUN_015d4810  size=12

undefined ** FUN_015d4810(void)

{
  return &PTR_PTR_0197fe50;
}


// ==== 015d481c  FUN_015d481c  size=1324

void FUN_015d481c(long *param_1,double *param_2,double *param_3)

{
  ulong uVar1;
  long lVar2;
  double *pdVar3;
  ulong uVar4;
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
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0;
  double local_b8;
  double local_b0;
  double local_a8;
  double local_a0;
  double local_98;
  long local_90 [2];
  double *local_80 [2];
  double *local_70;
  undefined1 auStack_58 [8];
  
  if (*(char *)(param_1[1] + 0x60) == '\0') {
    lVar2 = *param_1;
    local_110 = *(double *)(lVar2 + 0x10);
    local_120 = *param_3 * local_110;
    local_118 = local_110 * param_3[6];
    local_110 = local_110 * param_3[0xc];
    local_108 = param_3[1] * *(double *)(lVar2 + 0x10);
    local_100 = param_3[7] * *(double *)(lVar2 + 0x10);
    local_f8 = param_3[0xd] * *(double *)(lVar2 + 0x10);
    local_f0 = param_3[2] * *(double *)(lVar2 + 0x10);
    local_e8 = param_3[8] * *(double *)(lVar2 + 0x10);
    local_e0 = param_3[0xe] * *(double *)(lVar2 + 0x10);
    local_d8 = param_3[3] * *(double *)(lVar2 + 0x10);
    local_d0 = param_3[9] * *(double *)(lVar2 + 0x10);
    local_c8 = param_3[0xf] * *(double *)(lVar2 + 0x10);
    local_c0 = param_3[4] * *(double *)(lVar2 + 0x10);
    local_b8 = param_3[10] * *(double *)(lVar2 + 0x10);
    local_b0 = param_3[0x10] * *(double *)(lVar2 + 0x10);
    local_a8 = param_3[5] * *(double *)(lVar2 + 0x10);
    local_a0 = param_3[0xb] * *(double *)(lVar2 + 0x10);
    local_98 = param_3[0x11] * *(double *)(lVar2 + 0x10);
    uVar4 = param_1[0xd];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    dVar22 = *param_2;
    dVar20 = param_2[1];
    pdVar3 = (double *)param_1[0xf];
    dVar21 = param_2[2];
    *pdVar3 = *pdVar3 - (local_118 * dVar20 + dVar22 * local_120 + dVar21 * local_110);
    pdVar3[1] = pdVar3[1] - (dVar20 * local_100 + local_108 * dVar22 + local_f8 * dVar21);
    pdVar3[2] = pdVar3[2] - (dVar20 * local_e8 + local_f0 * dVar22 + local_e0 * dVar21);
    pdVar3[3] = pdVar3[3] - (dVar20 * local_d0 + local_d8 * dVar22 + local_c8 * dVar21);
    pdVar3[4] = pdVar3[4] - (dVar20 * local_b8 + local_c0 * dVar22 + local_b0 * dVar21);
    pdVar3[5] = pdVar3[5] - (dVar20 * local_a0 + local_a8 * dVar22 + local_98 * dVar21);
    pdVar3 = (double *)param_1[0xe];
    dVar8 = *param_3;
    dVar9 = param_3[1];
    dVar10 = param_3[2];
    dVar11 = param_3[3];
    dVar12 = param_3[4];
    dVar13 = param_3[5];
    dVar14 = param_3[6];
    dVar15 = param_3[7];
    dVar16 = param_3[8];
    dVar17 = param_3[9];
    dVar18 = param_3[10];
    dVar19 = param_3[0xb];
    dVar20 = param_3[0xc];
    dVar21 = param_3[0xd];
    dVar22 = param_3[0xe];
    dVar5 = param_3[0xf];
    dVar6 = param_3[0x10];
    dVar7 = param_3[0x11];
    *pdVar3 = *pdVar3 + dVar8 * local_120 + dVar14 * local_118 + dVar20 * local_110;
    pdVar3[1] = pdVar3[1] + dVar9 * local_120 + dVar15 * local_118 + dVar21 * local_110;
    pdVar3[2] = pdVar3[2] + dVar10 * local_120 + dVar16 * local_118 + dVar22 * local_110;
    pdVar3[3] = pdVar3[3] + dVar11 * local_120 + dVar17 * local_118 + dVar5 * local_110;
    pdVar3[4] = pdVar3[4] + dVar12 * local_120 + dVar18 * local_118 + dVar6 * local_110;
    pdVar3[5] = pdVar3[5] + dVar13 * local_120 + dVar19 * local_118 + dVar7 * local_110;
    pdVar3[6] = pdVar3[6] + dVar8 * local_108 + dVar14 * local_100 + dVar20 * local_f8;
    pdVar3[7] = pdVar3[7] + dVar9 * local_108 + dVar15 * local_100 + dVar21 * local_f8;
    pdVar3[8] = pdVar3[8] + dVar10 * local_108 + dVar16 * local_100 + dVar22 * local_f8;
    pdVar3[9] = pdVar3[9] + dVar11 * local_108 + dVar17 * local_100 + dVar5 * local_f8;
    pdVar3[10] = pdVar3[10] + dVar12 * local_108 + dVar18 * local_100 + dVar6 * local_f8;
    pdVar3[0xb] = pdVar3[0xb] + dVar13 * local_108 + dVar19 * local_100 + dVar7 * local_f8;
    pdVar3[0xc] = pdVar3[0xc] + dVar8 * local_f0 + dVar14 * local_e8 + dVar20 * local_e0;
    pdVar3[0xd] = pdVar3[0xd] + dVar9 * local_f0 + dVar15 * local_e8 + dVar21 * local_e0;
    pdVar3[0xe] = pdVar3[0xe] + dVar10 * local_f0 + dVar16 * local_e8 + dVar22 * local_e0;
    pdVar3[0xf] = pdVar3[0xf] + dVar11 * local_f0 + dVar17 * local_e8 + dVar5 * local_e0;
    pdVar3[0x10] = pdVar3[0x10] + dVar12 * local_f0 + dVar18 * local_e8 + dVar6 * local_e0;
    pdVar3[0x11] = pdVar3[0x11] + dVar13 * local_f0 + dVar19 * local_e8 + dVar7 * local_e0;
    pdVar3[0x12] = pdVar3[0x12] + dVar8 * local_d8 + dVar14 * local_d0 + dVar20 * local_c8;
    pdVar3[0x13] = pdVar3[0x13] + dVar9 * local_d8 + dVar15 * local_d0 + dVar21 * local_c8;
    pdVar3[0x14] = pdVar3[0x14] + dVar10 * local_d8 + dVar16 * local_d0 + dVar22 * local_c8;
    pdVar3[0x15] = pdVar3[0x15] + dVar11 * local_d8 + dVar17 * local_d0 + dVar5 * local_c8;
    pdVar3[0x16] = pdVar3[0x16] + dVar12 * local_d8 + dVar18 * local_d0 + dVar6 * local_c8;
    pdVar3[0x17] = pdVar3[0x17] + dVar13 * local_d8 + dVar19 * local_d0 + dVar7 * local_c8;
    pdVar3[0x18] = pdVar3[0x18] + dVar8 * local_c0 + dVar14 * local_b8 + dVar20 * local_b0;
    pdVar3[0x19] = pdVar3[0x19] + dVar9 * local_c0 + dVar15 * local_b8 + dVar21 * local_b0;
    pdVar3[0x1a] = pdVar3[0x1a] + dVar10 * local_c0 + dVar16 * local_b8 + dVar22 * local_b0;
    pdVar3[0x1b] = pdVar3[0x1b] + dVar11 * local_c0 + dVar17 * local_b8 + dVar5 * local_b0;
    pdVar3[0x1c] = pdVar3[0x1c] + dVar12 * local_c0 + dVar18 * local_b8 + dVar6 * local_b0;
    pdVar3[0x1d] = pdVar3[0x1d] + dVar13 * local_c0 + dVar19 * local_b8 + dVar7 * local_b0;
    pdVar3[0x1e] = pdVar3[0x1e] + dVar8 * local_a8 + dVar14 * local_a0 + dVar20 * local_98;
    pdVar3[0x1f] = pdVar3[0x1f] + dVar9 * local_a8 + dVar15 * local_a0 + dVar21 * local_98;
    pdVar3[0x20] = pdVar3[0x20] + dVar10 * local_a8 + dVar16 * local_a0 + dVar22 * local_98;
    pdVar3[0x21] = pdVar3[0x21] + dVar11 * local_a8 + dVar17 * local_a0 + dVar5 * local_98;
    pdVar3[0x22] = pdVar3[0x22] + dVar12 * local_a8 + dVar18 * local_a0 + dVar6 * local_98;
    pdVar3[0x23] = pdVar3[0x23] + dVar13 * local_a8 + dVar19 * local_a0 + dVar7 * local_98;
    if (*(char *)(param_1[5] + 0x18) == '\0') {
      local_90[0] = param_1[0xc];
      local_70 = param_3 + 0x13;
      local_80[0] = &local_120;
      FUN_015d4d48(local_90,local_80,auStack_58);
    }
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
    }
  }
  if (*(char *)(param_1[5] + 0x18) == '\0') {
    dVar20 = param_3[0x13];
    dVar6 = param_3[0x16];
    dVar8 = param_3[0x19];
    dVar10 = *(double *)(param_1[4] + 0x10);
    dVar11 = param_3[0x14] * dVar10;
    dVar5 = param_3[0x17] * dVar10;
    dVar7 = param_3[0x1a] * dVar10;
    dVar9 = dVar10 * param_3[0x15];
    dVar21 = dVar10 * param_3[0x18];
    dVar22 = dVar10 * param_3[0x1b];
    uVar4 = param_1[9];
    for (uVar1 = uVar4; uVar1 != 0; uVar1 = uVar1 & 1) {
      uVar1 = FUN_0192a5e0(1,uVar4);
    }
    dVar12 = *param_2;
    dVar13 = param_2[1];
    pdVar3 = (double *)param_1[0xb];
    dVar14 = param_2[2];
    pdVar3[1] = pdVar3[1] - (dVar5 * dVar13 + dVar11 * dVar12 + dVar7 * dVar14);
    *pdVar3 = *pdVar3 - (dVar6 * dVar10 * dVar13 + dVar20 * dVar10 * dVar12 +
                        dVar8 * dVar10 * dVar14);
    pdVar3[2] = pdVar3[2] - (dVar21 * dVar13 + dVar12 * dVar9 + dVar14 * dVar22);
    dVar12 = param_3[0x13];
    pdVar3 = (double *)param_1[10];
    dVar14 = param_3[0x16];
    dVar16 = param_3[0x19];
    dVar15 = dVar11 * dVar12 + 0.0 + dVar5 * dVar14 + dVar7 * dVar16;
    dVar13 = dVar12 * dVar9 + 0.0 + dVar14 * dVar21 + dVar16 * dVar22;
    pdVar3[1] = pdVar3[1] + dVar15;
    *pdVar3 = *pdVar3 + dVar20 * dVar10 * dVar12 + 0.0 + dVar6 * dVar10 * dVar14 +
                        dVar8 * dVar10 * dVar16;
    dVar6 = param_3[0x14];
    dVar8 = param_3[0x17];
    dVar10 = param_3[0x1a];
    dVar20 = dVar9 * dVar6 + 0.0 + dVar21 * dVar8 + dVar22 * dVar10;
    pdVar3[5] = pdVar3[5] + dVar20;
    pdVar3[4] = pdVar3[4] + dVar11 * dVar6 + 0.0 + dVar5 * dVar8 + dVar7 * dVar10;
    pdVar3[7] = dVar20 + pdVar3[7];
    pdVar3[6] = dVar13 + pdVar3[6];
    pdVar3[3] = dVar15 + pdVar3[3];
    pdVar3[2] = dVar13 + pdVar3[2];
    pdVar3[8] = pdVar3[8] +
                param_3[0x15] * dVar9 + 0.0 + param_3[0x18] * dVar21 + param_3[0x1b] * dVar22;
    if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[9] = 0;
    }
  }
  return;
}


// ==== 015d4d48  FUN_015d4d48  size=772

void FUN_015d4d48(long *param_1,long *param_2)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  pdVar2 = (double *)param_2[2];
  pdVar3 = (double *)*param_2;
  pdVar1 = (double *)*param_1;
  *pdVar1 = *pdVar1 + pdVar3[2] * pdVar2[6] + pdVar2[3] * pdVar3[1] + *pdVar2 * *pdVar3;
  pdVar1[1] = pdVar1[1] + pdVar3[5] * pdVar2[6] + pdVar2[3] * pdVar3[4] + *pdVar2 * pdVar3[3];
  pdVar1[2] = pdVar1[2] + pdVar3[8] * pdVar2[6] + pdVar2[3] * pdVar3[7] + *pdVar2 * pdVar3[6];
  pdVar1[3] = pdVar1[3] + pdVar3[0xb] * pdVar2[6] + pdVar2[3] * pdVar3[10] + *pdVar2 * pdVar3[9];
  pdVar1[4] = pdVar1[4] + pdVar3[0xe] * pdVar2[6] + pdVar2[3] * pdVar3[0xd] + *pdVar2 * pdVar3[0xc];
  pdVar1[5] = pdVar1[5] +
              pdVar3[0x11] * pdVar2[6] + pdVar2[3] * pdVar3[0x10] + *pdVar2 * pdVar3[0xf];
  pdVar1[6] = pdVar1[6] + pdVar3[2] * pdVar2[7] + pdVar2[4] * pdVar3[1] + pdVar2[1] * *pdVar3;
  pdVar1[7] = pdVar1[7] + pdVar3[5] * pdVar2[7] + pdVar2[4] * pdVar3[4] + pdVar2[1] * pdVar3[3];
  pdVar1[8] = pdVar1[8] + pdVar3[8] * pdVar2[7] + pdVar2[4] * pdVar3[7] + pdVar2[1] * pdVar3[6];
  pdVar1[9] = pdVar1[9] + pdVar3[0xb] * pdVar2[7] + pdVar2[4] * pdVar3[10] + pdVar2[1] * pdVar3[9];
  pdVar1[10] = pdVar1[10] +
               pdVar3[0xe] * pdVar2[7] + pdVar2[4] * pdVar3[0xd] + pdVar2[1] * pdVar3[0xc];
  pdVar1[0xb] = pdVar1[0xb] +
                pdVar3[0x11] * pdVar2[7] + pdVar2[4] * pdVar3[0x10] + pdVar2[1] * pdVar3[0xf];
  pdVar1[0xc] = pdVar1[0xc] + pdVar3[2] * pdVar2[8] + pdVar2[5] * pdVar3[1] + pdVar2[2] * *pdVar3;
  pdVar1[0xd] = pdVar1[0xd] + pdVar3[5] * pdVar2[8] + pdVar2[5] * pdVar3[4] + pdVar2[2] * pdVar3[3];
  pdVar1[0xe] = pdVar1[0xe] + pdVar3[8] * pdVar2[8] + pdVar2[5] * pdVar3[7] + pdVar2[2] * pdVar3[6];
  pdVar1[0xf] = pdVar1[0xf] +
                pdVar3[0xb] * pdVar2[8] + pdVar2[5] * pdVar3[10] + pdVar2[2] * pdVar3[9];
  pdVar1[0x10] = pdVar1[0x10] +
                 pdVar3[0xe] * pdVar2[8] + pdVar2[5] * pdVar3[0xd] + pdVar2[2] * pdVar3[0xc];
  pdVar1[0x11] = pdVar1[0x11] +
                 pdVar3[0x11] * pdVar2[8] + pdVar2[5] * pdVar3[0x10] + pdVar2[2] * pdVar3[0xf];
  return;
}


// ==== 015d504c  FUN_015d504c  size=732

void FUN_015d504c(undefined8 *param_1)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  pdVar5 = *(double **)(param_1[1] + 0x20);
  pdVar3 = *(double **)*param_1;
  dVar6 = *pdVar5;
  pdVar1 = *(double **)(param_1[1] + 0x30);
  dVar7 = pdVar5[2];
  dVar9 = pdVar5[1];
  dVar8 = *pdVar1;
  dVar10 = pdVar1[3];
  dVar11 = pdVar1[6];
  pdVar3[1] = pdVar3[1] + dVar6 * pdVar1[1] + pdVar1[4] * dVar9 + pdVar1[7] * dVar7;
  *pdVar3 = *pdVar3 + dVar6 * dVar8 + dVar10 * dVar9 + dVar11 * dVar7;
  pdVar1 = *(double **)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x10) =
       *(double *)(*(long *)*param_1 + 0x10) +
       pdVar1[2] * *(double *)(lVar2 + 0x40) + *(double *)(lVar2 + 0x28) * pdVar1[1] +
       *(double *)(lVar2 + 0x10) * *pdVar1;
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar2 = *(long *)(param_1[1] + 0x20);
  lVar4 = *(long *)*param_1;
  dVar6 = *pdVar1;
  dVar7 = *(double *)(lVar2 + 0x18);
  dVar8 = *(double *)(lVar2 + 0x20);
  dVar9 = pdVar1[3];
  dVar10 = *(double *)(lVar2 + 0x28);
  dVar11 = pdVar1[6];
  *(double *)(lVar4 + 0x20) =
       *(double *)(lVar4 + 0x20) + pdVar1[1] * dVar7 + pdVar1[4] * dVar8 + pdVar1[7] * dVar10;
  *(double *)(lVar4 + 0x18) =
       *(double *)(lVar4 + 0x18) + dVar6 * dVar7 + dVar9 * dVar8 + dVar11 * dVar10;
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x28) =
       *(double *)(*(long *)*param_1 + 0x28) +
       *(double *)(lVar4 + 0x28) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar2 + 0x28) * *(double *)(lVar4 + 0x20) +
       *(double *)(lVar2 + 0x10) * *(double *)(lVar4 + 0x18);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar2 = *(long *)(param_1[1] + 0x20);
  lVar4 = *(long *)*param_1;
  dVar6 = *pdVar1;
  dVar7 = *(double *)(lVar2 + 0x30);
  dVar8 = *(double *)(lVar2 + 0x38);
  dVar9 = pdVar1[3];
  dVar10 = *(double *)(lVar2 + 0x40);
  dVar11 = pdVar1[6];
  *(double *)(lVar4 + 0x38) =
       *(double *)(lVar4 + 0x38) + pdVar1[1] * dVar7 + pdVar1[4] * dVar8 + pdVar1[7] * dVar10;
  *(double *)(lVar4 + 0x30) =
       *(double *)(lVar4 + 0x30) + dVar6 * dVar7 + dVar9 * dVar8 + dVar11 * dVar10;
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x40) =
       *(double *)(*(long *)*param_1 + 0x40) +
       *(double *)(lVar4 + 0x40) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar2 + 0x28) * *(double *)(lVar4 + 0x38) +
       *(double *)(lVar2 + 0x10) * *(double *)(lVar4 + 0x30);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar2 = *(long *)(param_1[1] + 0x20);
  lVar4 = *(long *)*param_1;
  dVar6 = *pdVar1;
  dVar7 = *(double *)(lVar2 + 0x48);
  dVar8 = *(double *)(lVar2 + 0x50);
  dVar9 = pdVar1[3];
  dVar10 = *(double *)(lVar2 + 0x58);
  dVar11 = pdVar1[6];
  *(double *)(lVar4 + 0x50) =
       *(double *)(lVar4 + 0x50) + pdVar1[1] * dVar7 + pdVar1[4] * dVar8 + pdVar1[7] * dVar10;
  *(double *)(lVar4 + 0x48) =
       *(double *)(lVar4 + 0x48) + dVar6 * dVar7 + dVar9 * dVar8 + dVar11 * dVar10;
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x58) =
       *(double *)(*(long *)*param_1 + 0x58) +
       *(double *)(lVar4 + 0x58) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar2 + 0x28) * *(double *)(lVar4 + 0x50) +
       *(double *)(lVar2 + 0x10) * *(double *)(lVar4 + 0x48);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar2 = *(long *)(param_1[1] + 0x20);
  lVar4 = *(long *)*param_1;
  dVar6 = *pdVar1;
  dVar7 = *(double *)(lVar2 + 0x60);
  dVar8 = *(double *)(lVar2 + 0x68);
  dVar9 = pdVar1[3];
  dVar10 = *(double *)(lVar2 + 0x70);
  dVar11 = pdVar1[6];
  *(double *)(lVar4 + 0x68) =
       *(double *)(lVar4 + 0x68) + pdVar1[1] * dVar7 + pdVar1[4] * dVar8 + pdVar1[7] * dVar10;
  *(double *)(lVar4 + 0x60) =
       *(double *)(lVar4 + 0x60) + dVar6 * dVar7 + dVar9 * dVar8 + dVar11 * dVar10;
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x70) =
       *(double *)(*(long *)*param_1 + 0x70) +
       *(double *)(lVar4 + 0x70) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar2 + 0x28) * *(double *)(lVar4 + 0x68) +
       *(double *)(lVar2 + 0x10) * *(double *)(lVar4 + 0x60);
  pdVar1 = *(double **)(param_1[1] + 0x30);
  lVar2 = *(long *)(param_1[1] + 0x20);
  lVar4 = *(long *)*param_1;
  dVar6 = *pdVar1;
  dVar7 = *(double *)(lVar2 + 0x78);
  dVar8 = *(double *)(lVar2 + 0x80);
  dVar9 = pdVar1[3];
  dVar10 = *(double *)(lVar2 + 0x88);
  dVar11 = pdVar1[6];
  *(double *)(lVar4 + 0x80) =
       *(double *)(lVar4 + 0x80) + pdVar1[1] * dVar7 + pdVar1[4] * dVar8 + pdVar1[7] * dVar10;
  *(double *)(lVar4 + 0x78) =
       *(double *)(lVar4 + 0x78) + dVar6 * dVar7 + dVar9 * dVar8 + dVar11 * dVar10;
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(double *)(*(long *)*param_1 + 0x88) =
       *(double *)(*(long *)*param_1 + 0x88) +
       *(double *)(lVar4 + 0x88) * *(double *)(lVar2 + 0x40) +
       *(double *)(lVar2 + 0x28) * *(double *)(lVar4 + 0x80) +
       *(double *)(lVar2 + 0x10) * *(double *)(lVar4 + 0x78);
  return;
}


// ==== 015d5328  FUN_015d5328  size=584

void FUN_015d5328(undefined8 param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  void *__s;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  void *local_a8;
  long lStack_a0;
  long local_98;
  void *local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  
  iVar5 = *(int *)(param_3 + 0x34) * 3 + *(int *)(param_3 + 0x30) * 6;
  iVar6 = *(int *)(param_3 + 0x2c) * 3 + *(int *)(param_3 + 0x28) * 6;
  uVar9 = (ulong)(iVar6 * iVar5);
  if ((ulong)param_2[2] < uVar9) {
    param_2[2] = uVar9;
    __s = (void *)FUN_009b1504(*(undefined8 *)(*(long *)(param_3 + 8) + 8),uVar9 << 3,8);
    *param_2 = __s;
    param_2[1] = uVar9;
    iVar5 = *(int *)(param_3 + 0x34) * 3 + *(int *)(param_3 + 0x30) * 6;
    iVar6 = *(int *)(param_3 + 0x2c) * 3 + *(int *)(param_3 + 0x28) * 6;
  }
  else {
    __s = (void *)*param_2;
  }
  lVar10 = (long)iVar5;
  uVar7 = (long)iVar6 * (long)iVar5;
  uVar9 = (ulong)__s >> 3 & 1;
  if ((long)uVar7 <= (long)uVar9 || ((ulong)__s & 7) != 0) {
    uVar9 = uVar7;
  }
  uVar8 = uVar7 - uVar9;
  uVar2 = uVar8;
  if ((long)uVar8 < 0) {
    uVar2 = uVar8 + 1;
  }
  lVar11 = (long)iVar6;
  local_a8 = __s;
  lStack_a0 = lVar10;
  local_98 = lVar11;
  if (0 < (long)uVar9) {
    memset(__s,0,uVar9 << 3);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffe) + uVar9;
  if (1 < (long)uVar8) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar9 + 2)) {
      lVar3 = uVar9 + 2;
    }
    memset((void *)((long)__s + uVar9 * 8),0,(lVar3 + ~uVar9) * 8 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar7) {
    memset((void *)((long)__s + lVar1 * 8),0,((long)uVar8 % 2) * 8);
  }
  iVar5 = *(int *)(param_3 + 0x28) * 6;
  iVar6 = *(int *)(param_3 + 0x30) * 6;
  local_88 = __s;
  lStack_80 = lVar10;
  local_78 = lVar11;
  lStack_70 = lVar11;
  (**(code **)(**(long **)(param_3 + 8) + 0x18))(*(long **)(param_3 + 8),&local_88,0,0,iVar5,iVar6);
  local_88 = __s;
  lStack_80 = lVar10;
  local_78 = lVar11;
  lStack_70 = lVar11;
  (**(code **)(**(long **)(param_3 + 0x10) + 0x18))
            (*(long **)(param_3 + 0x10),&local_88,0,iVar6,iVar5,*(int *)(param_3 + 0x34) * 3);
  iVar4 = *(int *)(param_3 + 0x2c) * 3;
  iVar6 = *(int *)(param_3 + 0x30) * 6;
  local_88 = __s;
  lStack_80 = lVar10;
  local_78 = lVar11;
  lStack_70 = lVar11;
  (**(code **)(**(long **)(param_3 + 0x18) + 0x18))
            (*(long **)(param_3 + 0x18),&local_88,iVar5,0,iVar4,iVar6);
  local_88 = __s;
  lStack_80 = lVar10;
  local_78 = lVar11;
  lStack_70 = lVar11;
  (**(code **)(**(long **)(param_3 + 0x20) + 0x18))
            (*(long **)(param_3 + 0x20),&local_88,iVar5,iVar6,iVar4,*(int *)(param_3 + 0x34) * 3);
  FUN_009c96b8(param_1,&local_a8);
  return;
}


// ==== 015d5570  FUN_015d5570  size=124

bool FUN_015d5570(long param_1,undefined8 param_2,undefined8 param_3)

{
  long local_48 [4];
  undefined1 local_28;
  int local_24;
  
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
                    /* try { // try from 015d5594 to 015d559b has its CatchHandler @ 015d55f4 */
  FUN_0070f3e4(local_48,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
  local_28 = 0;
                    /* try { // try from 015d55a0 to 015d55ab has its CatchHandler @ 015d55f0 */
  FUN_015d5610(local_48,param_1);
  if (local_24 == 0) {
                    /* try { // try from 015d55b4 to 015d55c3 has its CatchHandler @ 015d55ec */
    FUN_015d73e4(local_48,param_3,param_2);
  }
  if (local_48[0] != 0) {
    free(*(void **)(local_48[0] + -8));
  }
  return local_24 == 0;
}


