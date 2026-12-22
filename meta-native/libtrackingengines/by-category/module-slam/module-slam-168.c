// module-slam part 168 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f4112c  FUN_00f4112c  [none]
//   00f42c8c  FUN_00f42c8c  [none]
//   00f42f04  FUN_00f42f04  [none]
//   00f435ac  FUN_00f435ac  [none]
//   00f43a90  FUN_00f43a90  [none]
//   00f43c18  FUN_00f43c18  [none]
//   00f43e44  FUN_00f43e44  [none]
//   00f43f38  FUN_00f43f38  [none]
//   00f44000  FUN_00f44000  [none]
//   00f4417c  FUN_00f4417c  [none]
//   00f44e7c  FUN_00f44e7c  [none]
//   00f44fcc  FUN_00f44fcc  [none]
//   00f451a4  FUN_00f451a4  [none]
//   00f4532c  FUN_00f4532c  [none]
//   00f45458  FUN_00f45458  [none]
//   00f45638  FUN_00f45638  [none]
//   00f457d4  FUN_00f457d4  [none]
//   00f45a38  FUN_00f45a38  [none]
//   00f45cd0  FUN_00f45cd0  [none]
//   00f45ea4  FUN_00f45ea4  [none]
//   00f461b8  FUN_00f461b8  [none]
//   00f4641c  FUN_00f4641c  [none]
//   00f467b8  FUN_00f467b8  [none]
//   00f46c8c  FUN_00f46c8c  [none]
//   00f46d60  FUN_00f46d60  [none]
//   00f46fe8  FUN_00f46fe8  [none]
//   00f470bc  FUN_00f470bc  [none]
//   00f47168  FUN_00f47168  [none]

// ==== 00f4112c  FUN_00f4112c  size=6652

void FUN_00f4112c(long *param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  char cVar4;
  ushort uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined *puVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  long *plVar18;
  long *plVar19;
  undefined1 uVar20;
  int *piVar21;
  uint uVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long lVar25;
  int *piVar26;
  undefined8 *puVar27;
  long *plVar28;
  long lVar29;
  long lVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  undefined8 uVar35;
  float fVar37;
  float fVar38;
  undefined1 auVar36 [16];
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  undefined8 uVar44;
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined8 uVar48;
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  undefined1 auVar56 [16];
  float fVar57;
  float fVar58;
  undefined8 uVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar66;
  undefined1 auVar67 [16];
  float fVar68;
  double dVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  double dVar74;
  float local_340;
  float fStack_334;
  float local_300;
  float fStack_2fc;
  float local_2f8;
  undefined8 *local_2f0 [2];
  undefined8 local_2e0;
  undefined1 local_2cc;
  int local_2c8;
  undefined8 local_2c0;
  long lStack_2b8;
  long local_2b0;
  undefined8 uStack_2a8;
  float local_2a0;
  float fStack_29c;
  undefined8 uStack_290;
  undefined8 uStack_288;
  float local_280;
  float fStack_27c;
  undefined8 uStack_270;
  undefined8 uStack_268;
  float local_260;
  float fStack_25c;
  undefined8 uStack_250;
  undefined8 uStack_248;
  float local_240;
  float fStack_23c;
  undefined8 uStack_230;
  undefined8 uStack_228;
  float local_220;
  float fStack_21c;
  undefined8 uStack_210;
  undefined8 uStack_208;
  float local_200;
  float fStack_1fc;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  float local_1e0;
  float fStack_1dc;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  float local_1c0;
  float fStack_1bc;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  float local_180;
  undefined8 local_170;
  float fStack_168;
  float fStack_164;
  float fStack_160;
  float local_15c;
  undefined8 local_158;
  float local_150;
  long local_140;
  long lStack_138;
  long local_130;
  long *local_128;
  long local_120;
  long local_118;
  long local_110;
  long local_108;
  long *local_100;
  undefined1 local_f8;
  long *local_f0;
  undefined8 local_e8;
  long *local_e0;
  undefined1 local_d8;
  long local_d0;
  long local_c8;
  long *local_c0;
  undefined1 local_b8;
  float *local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined8 uStack_90;
  float local_88;
  
  if (((DAT_019ce9a0 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019ce9a0), iVar17 != 0)) {
                    /* try { // try from 00f42940 to 00f42957 has its CatchHandler @ 00f42bb0 */
    auVar56._0_8_ = FUN_015967c8();
    DAT_019ce998 = FUN_01596830(auVar56._0_8_,0x22,"Update: total time initialization",1);
    FUN_01921464(&DAT_019ce9a0);
  }
  if (((DAT_019ce9b0 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019ce9b0), iVar17 != 0)) {
                    /* try { // try from 00f4297c to 00f42993 has its CatchHandler @ 00f42b98 */
    auVar56._0_8_ = FUN_015967c8();
    DAT_019ce9a8 = FUN_01596830(auVar56._0_8_,0x27,"Update: total time post initialization",1);
    FUN_01921464(&DAT_019ce9b0);
  }
  if (((DAT_019ce9c0 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019ce9c0), iVar17 != 0)) {
                    /* try { // try from 00f429bc to 00f429d3 has its CatchHandler @ 00f42b80 */
    auVar56._0_8_ = FUN_015967c8();
    DAT_019ce9b8 = (long *)FUN_01596830(auVar56._0_8_,0x26,"Update: determine features to process",1
                                       );
    FUN_01921464(&DAT_019ce9c0);
  }
  if (((DAT_019ce9d0 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019ce9d0), iVar17 != 0)) {
                    /* try { // try from 00f429fc to 00f42a13 has its CatchHandler @ 00f42b68 */
    auVar56._0_8_ = FUN_015967c8();
    DAT_019ce9c8 = (long *)FUN_01596830(auVar56._0_8_,0xf,"Initialization",1);
    FUN_01921464(&DAT_019ce9d0);
  }
  if (((DAT_019ce9e0 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019ce9e0), iVar17 != 0)) {
                    /* try { // try from 00f42a3c to 00f42a53 has its CatchHandler @ 00f42b50 */
    auVar56._0_8_ = FUN_015967c8();
    DAT_019ce9d8 = (long *)FUN_01596830(auVar56._0_8_,0x27,"Update: feature measurement management",
                                        1);
    FUN_01921464(&DAT_019ce9e0);
  }
  *(int *)(param_1 + 0x618) = (int)param_1[0x618] + 1;
  puVar24 = &DAT_019ce998;
  if (*(char *)((long)param_1 + 0x3082) != '\0') {
    puVar24 = &DAT_019ce9a8;
  }
  plVar28 = (long *)*puVar24;
  (**(code **)(*plVar28 + 0x10))(plVar28);
  (**(code **)(*DAT_019ce9d8 + 0x10))();
  if ((long *)param_1[0x54e] != (long *)0x0) {
    (**(code **)(*(long *)param_1[0x54e] + 0x38))();
  }
  puVar14 = PTR_DAT_0199e030;
  plVar19 = param_1 + 0x54e;
  if (*(char *)((long)param_1 + 0x3083) != '\0') {
    lVar25 = param_1[0x54f] +
             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    FUN_00f782b8(1,1,0,*(undefined4 *)
                        (*(long *)(lVar25 + 0x28) +
                         (long)*(int *)(lVar25 + 0x30) *
                         (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4
                                       + -4) + 0x138),param_1 + 0x4ed,0);
    *(undefined1 *)((long)param_1 + 0x3083) = 0;
  }
  if (param_3 == 0) {
    lVar25 = 0;
  }
  else {
    lVar25 = 0;
    if (*(long *)(param_3 + 0x20) != 0) {
      lVar25 = param_3 + 0x18;
    }
  }
  local_d0 = param_1[0x5da];
  local_c8 = param_1[0x5d9];
  plVar2 = param_1 + 0x54f;
  plVar3 = param_1 + 0x4ed;
  local_b8 = 0;
  local_c0 = param_1 + 0x5db;
  FUN_00f786e0(*(undefined8 *)(*param_1 + 0x10),*param_2,param_2[1],param_2[2],param_2[3],param_2[4]
               ,param_2[5],*(undefined1 *)((long)param_1 + 0x3082),param_1 + 0x53,
               *(undefined4 *)((long)param_1 + 0x40c),plVar3,&local_d0,plVar2,plVar19,lVar25);
  (**(code **)(*DAT_019ce9d8 + 0x18))();
  if (*(char *)((long)param_1 + 0x3082) == '\0') {
    iVar17 = *(int *)(param_1[0x54f] +
                      (long)*(int *)(param_1[0x553] + (long)*(int *)puVar14 * 4) * 0x40 + 0x20);
    if (1 < iVar17) {
      local_f0 = param_1 + 0x512;
      local_e0 = param_1 + 0x51e;
      local_e8 = 4;
      local_d8 = 0;
      local_110 = param_1[0x5da];
      local_108 = param_1[0x5d9];
      local_f8 = 0;
      local_100 = param_1 + 0x5db;
      FUN_00f79ba8(*(undefined8 *)(*param_1 + 0x10),3,*(undefined1 *)((long)param_1 + 0x3b4),
                   (long)*(short *)((long)param_1 + 0x1ac),plVar2,plVar3,&local_f0,param_1 + 0x51f,
                   &local_110);
      iVar17 = *(int *)(param_1[0x54f] +
                        (long)*(int *)(param_1[0x553] + (long)*(int *)puVar14 * 4) * 0x40 + 0x20);
    }
    if ((ulong)param_1[0x5c] <= (ulong)(long)iVar17) {
      if (param_1[0x616] == 0) {
        (**(code **)(*DAT_019ce9c8 + 0x10))();
        FUN_00f48f40(&local_2c0,param_1,lVar25);
        (**(code **)(*DAT_019ce9c8 + 0x18))();
        plVar18 = (long *)param_1[0x54e];
        if (plVar18 != (long *)0x0) {
          lVar25 = param_1[0x54f] +
                   (long)*(int *)(param_1[0x553] + (long)*(int *)puVar14 * 4) * 0x40;
          (**(code **)(*plVar18 + 0x60))
                    (plVar18,&local_2c0,
                     *(undefined8 *)
                      (*(long *)(lVar25 + 0x28) +
                       (long)*(int *)(lVar25 + 0x30) *
                       (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 +
                                     -4) + 0x600));
          lVar25 = param_1[0x54f] +
                   (long)*(int *)(param_1[0x553] + (long)*(int *)puVar14 * 4) * 0x40;
          (**(code **)(*(long *)param_1[0x54e] + 0x50))
                    ((long *)param_1[0x54e],
                     *(undefined8 *)
                      (*(long *)(lVar25 + 0x28) +
                       (long)*(int *)(lVar25 + 0x30) *
                       (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 +
                                     -4) + 0x600));
        }
      }
      else {
        FUN_00f4b448(param_1);
      }
    }
    plVar19 = (long *)*plVar19;
    if (plVar19 != (long *)0x0) {
      lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar14 * 4) * 0x40;
      (**(code **)(*plVar19 + 0x48))
                (plVar19,*(undefined8 *)
                          (*(long *)(lVar25 + 0x28) +
                           (long)*(int *)(lVar25 + 0x30) *
                           (long)*(int *)(*(long *)(lVar25 + 0x10) +
                                          (long)*(int *)(lVar25 + 0x20) * 4 + -4) + 0x600));
    }
    if (*(char *)((long)param_1 + 0x3082) != '\0') {
      lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar14 * 4) * 0x40;
      param_1[0x50c] =
           *(long *)(*(long *)(lVar25 + 0x28) +
                     (long)*(int *)(lVar25 + 0x30) *
                     (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 +
                                   -4) + 0x600);
    }
    if (param_3 != 0) {
      FUN_00f84904(param_1 + 0x4fc,0,plVar2,plVar3,param_3);
      FUN_00f84e00(param_1 + 0x4fc,*(undefined1 *)((long)param_1 + 0x3082),plVar2,param_1 + 0x55e,
                   plVar3,param_1 + 0x512,param_3);
      *(undefined1 *)(param_3 + 10) = 0;
    }
    uVar5 = *(ushort *)((long)param_1 + 0x279c);
    uVar16 = (uint)(short)uVar5;
    if ((short)param_1[0x4f4] == 0) {
      uVar23 = (ulong)(uVar16 + 1);
      if ((uVar16 + 1 & 0xffff) == (uVar16 + 1 & 0xffff)) goto LAB_00f4226c;
    }
    else if ((int)uVar16 < 1) {
      uVar23 = 0;
      if ((uVar16 + 1 & 0xffff) == 0) goto LAB_00f4226c;
    }
    else {
      uVar23 = 0;
      do {
        if (-1 < *(short *)(param_1[0x4f5] + uVar23 * 2)) {
          uVar23 = uVar23 & 0xffffffff;
          if ((uVar16 + 1 & 0xffff) != (uint)(ushort)uVar23) goto LAB_00f42298;
          goto LAB_00f4226c;
        }
        uVar23 = uVar23 + 1;
      } while (uVar5 != uVar23);
      uVar23 = (ulong)uVar16;
      if ((uVar16 + 1 & 0xffff) == (uint)uVar5) goto LAB_00f4226c;
    }
LAB_00f42298:
    do {
      *(undefined1 *)(param_1[0x4f2] + (long)(short)uVar23 * 0x90 + 0x7b) = 0xff;
      do {
        uVar22 = (uint)uVar23;
        uVar16 = (uint)(short)((short)uVar23 + 1);
        uVar23 = (ulong)uVar16;
        if ((int)*(short *)((long)param_1 + 0x279c) < (int)uVar16) break;
      } while (*(short *)(param_1[0x4f5] + (long)(int)uVar16 * 2) < 0);
    } while ((uint)uVar5 != (uVar22 & 0xffff));
LAB_00f4226c:
    (**(code **)(*plVar28 + 0x18))(plVar28);
    return;
  }
  if ((char)param_1[0xe54] != '\0') {
    FUN_00f28e28(param_1);
  }
  if ((char)param_1[0x84] == '\x01') {
    uVar16 = FUN_00f4b00c(param_1,*param_2,param_2[1]);
    cVar4 = (char)param_1[0x91];
  }
  else {
    uVar16 = 0;
    cVar4 = (char)param_1[0x91];
  }
  if (cVar4 != '\0') {
    FUN_00f40d1c(param_1,uVar16 & 1);
  }
  FUN_00f40af8(param_1);
  (**(code **)(*DAT_019ce9b8 + 0x10))();
  lVar30 = (long)(short)param_1[0x4f4];
  lVar25 = *(long *)(*param_1 + 0x10);
  auVar56._0_8_ = FUN_007f0050(lVar25 + 8);
  plVar18 = (long *)FUN_016f173c(auVar56._0_8_,lVar30 * 8 + 0x28,8,&local_2c0,0);
  *plVar18 = lVar25;
  plVar18[1] = lVar30;
  local_128 = plVar18 + 5;
  plVar18[4] = local_2b0;
  plVar18[3] = lStack_2b8;
  plVar18[2] = local_2c0;
  piVar26 = (int *)PTR_DAT_0199e030;
  local_118 = 0;
  local_120 = lVar30;
  if ((uVar16 & 1) == 0) {
    local_130 = param_1[0x2b];
    lStack_138 = param_1[0x2a];
    local_140 = param_1[0x29];
    lVar25 = param_1[0x54f] +
             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar25 = *(long *)(lVar25 + 0x28) +
             (long)*(int *)(lVar25 + 0x30) *
             (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4);
    bVar15 = FUN_0101eee8(&local_140,lVar25 + 0x10,*(undefined4 *)(lVar25 + 0x138),
                          *(undefined8 *)(*param_1 + 0x10),plVar3,&local_128);
    *(byte *)(param_1 + 0x4ec) = ~bVar15 & 1;
  }
  else {
    *(byte *)(param_1 + 0x4ec) = 0;
                    /* try { // try from 00f414cc to 00f41573 has its CatchHandler @ 00f42c10 */
    FUN_00f4b1fc(param_1);
    piVar26 = (int *)PTR_DAT_0199e030;
  }
  (**(code **)(*DAT_019ce9b8 + 0x18))();
  lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar26 * 4) * 0x40;
  lVar25 = *(long *)(lVar25 + 0x28) +
           (long)*(int *)(lVar25 + 0x30) *
           (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4);
  auVar56 = *(undefined1 (*) [16])(lVar25 + 0x10);
  uVar35 = *(undefined8 *)(lVar25 + 0x20);
  fVar31 = *(float *)(lVar25 + 0x28);
  uVar59 = *(undefined8 *)(lVar25 + 0x30);
  fVar58 = *(float *)(lVar25 + 0x38);
  fVar34 = auVar56._4_4_;
  fVar40 = auVar56._8_4_;
  uVar48 = auVar56._8_8_;
  fStack_334 = auVar56._12_4_;
  local_340 = auVar56._0_4_;
  fVar41 = (float)uVar35;
  fVar42 = (float)((ulong)uVar35 >> 0x20);
  if ((char)param_1[0x2f] == '\0') {
    uVar35 = NEON_rev64(uVar35,4);
    fVar33 = fVar31;
  }
  else {
                    /* try { // try from 00f415d4 to 00f415db has its CatchHandler @ 00f42c08 */
    FUN_00f42c8c(param_1);
    lVar25 = param_1[0x54f] +
             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    lVar30 = *(long *)(lVar25 + 0x28) +
             (long)**(int **)(lVar25 + 0x10) * (long)*(int *)(lVar25 + 0x30);
    if ((ulong)-*(long *)(lVar30 + 0x78) >> 0x20 != 0x7ffffffc) {
      uVar23 = 0;
      do {
        uVar22 = (int)uVar23 + 1;
        uVar23 = (ulong)uVar22;
        lVar30 = *(long *)(lVar25 + 0x28) +
                 (long)*(int *)((long)*(int **)(lVar25 + 0x10) +
                               (-(ulong)(uVar22 >> 0x1f) & 0xfffffffc00000000 | uVar23 << 2)) *
                 (long)*(int *)(lVar25 + 0x30);
      } while ((ulong)-*(long *)(lVar30 + 0x78) >> 0x20 != 0x7ffffffc);
    }
    fVar33 = -(float)*(undefined8 *)(lVar30 + 0x20);
    fVar37 = -(float)((ulong)*(undefined8 *)(lVar30 + 0x20) >> 0x20);
    fVar39 = -*(float *)(lVar30 + 0x28);
    fVar38 = *(float *)(lVar30 + 0x2c);
    auVar51 = NEON_ext(auVar56,auVar56,8,1);
    fVar32 = *(float *)(lVar30 + 0x38);
    auVar63._0_4_ = fVar33 * fVar33;
    auVar63._4_4_ = fVar37 * fVar37;
    auVar63._8_4_ = fVar39 * fVar39;
    auVar63._12_4_ = fVar38 * fVar38;
    auVar67 = NEON_ext(auVar63,auVar63,8,1);
    fVar61 = SQRT(auVar63._0_4_ + auVar63._4_4_ + auVar67._0_4_ + auVar67._4_4_);
    auVar67._0_4_ = fVar33 / fVar61;
    auVar67._4_4_ = fVar37 / fVar61;
    auVar67._8_4_ = fVar39 / fVar61;
    auVar67._12_4_ = fVar38 / fVar61;
    auVar64 = NEON_ext(auVar67,auVar67,8,1);
    uVar48 = *(undefined8 *)(lVar30 + 0x30);
    auVar56 = NEON_ext(auVar56,auVar56,4,1);
    fVar61 = auVar64._0_4_;
    dVar69 = (double)CONCAT44(fVar34 * auVar67._12_4_ + auVar67._4_4_ * fStack_334 +
                              local_340 * auVar67._8_4_,
                              local_340 * auVar67._12_4_ + auVar67._0_4_ * fStack_334 +
                              auVar51._0_4_ * auVar67._4_4_) -
             (double)CONCAT44(auVar56._4_4_ * auVar67._0_4_,auVar56._0_4_ * fVar61);
    auVar56._0_8_ = NEON_rev64(uVar48,4);
    fVar39 = (float)((ulong)auVar56._0_8_ >> 0x20);
    fVar49 = fVar32 * auVar67._0_4_ - (float)uVar48 * auVar67._8_4_;
    fVar62 = (fVar40 * auVar67._12_4_ + fStack_334 * auVar67._8_4_ + fVar34 * auVar67._0_4_) -
             local_340 * auVar67._4_4_;
    dVar43 = (double)CONCAT44(fVar39 * auVar67._4_4_,(float)auVar56._0_8_ * fVar61) -
             (double)CONCAT44((float)((ulong)uVar48 >> 0x20) * auVar67._0_4_,fVar32 * auVar67._4_4_)
    ;
    fVar54 = ((fStack_334 * auVar67._12_4_ - local_340 * auVar67._0_4_) - fVar34 * auVar67._4_4_) -
             fVar40 * auVar67._8_4_;
    fVar72 = fVar42 * auVar67._0_4_;
    fVar49 = fVar49 + fVar49;
    fVar55 = fVar72 - fVar41 * auVar67._4_4_;
    fVar38 = SUB84(dVar43,0);
    fVar33 = (float)((ulong)dVar43 >> 0x20);
    fVar38 = fVar38 + fVar38;
    fVar33 = fVar33 + fVar33;
    dVar43 = (double)CONCAT44(fVar31 * auVar67._4_4_,fVar41 * fVar61) -
             (double)CONCAT44(fVar42 * auVar67._8_4_,fVar31 * auVar67._0_4_);
    uVar35 = NEON_rev64(uVar35,4);
    fVar57 = SUB84(dVar43,0);
    fVar37 = (float)((ulong)dVar43 >> 0x20);
    fVar57 = fVar57 + fVar57;
    fVar37 = fVar37 + fVar37;
    fVar55 = fVar55 + fVar55;
    uVar48 = NEON_ext(CONCAT44(fVar37,fVar57),CONCAT44((fVar72 - fVar72) + (fVar72 - fVar72),fVar55)
                      ,4,1);
    fVar72 = SUB84(dVar69,0);
    auVar64._0_4_ = fVar72 * fVar72;
    fVar60 = (float)((ulong)dVar69 >> 0x20);
    auVar64._4_4_ = fVar60 * fVar60;
    auVar64._8_4_ = fVar62 * fVar62;
    auVar64._12_4_ = fVar54 * fVar54;
    dVar43 = (double)CONCAT44(auVar67._4_4_ * fVar33,fVar61 * fVar38) -
             (double)CONCAT44(auVar67._8_4_ * fVar49,auVar67._0_4_ * fVar33);
    auVar51 = NEON_ext(auVar64,auVar64,8,1);
    dVar69 = (double)CONCAT44(auVar67._4_4_ * (float)((ulong)uVar48 >> 0x20),fVar61 * (float)uVar48)
             - (double)CONCAT44(auVar67._8_4_ * fVar57,auVar67._0_4_ * fVar55);
    fVar61 = SQRT(auVar64._0_4_ + auVar64._4_4_ + auVar51._0_4_ + auVar51._4_4_);
    uVar35 = CONCAT44((float)((ulong)dVar43 >> 0x20) + -fVar39 + fVar38 * auVar67._12_4_ +
                      (float)((ulong)uVar35 >> 0x20) + fVar37 * auVar67._12_4_ +
                      (float)((ulong)dVar69 >> 0x20),
                      SUB84(dVar43,0) + -(float)auVar56._0_8_ + fVar49 * auVar67._12_4_ +
                      (float)uVar35 + fVar57 * auVar67._12_4_ + SUB84(dVar69,0));
    auVar56._0_8_ = CONCAT44(fVar60 / fVar61,fVar72 / fVar61);
    auVar56._8_4_ = fVar62 / fVar61;
    auVar56._12_4_ = fVar54 / fVar61;
    fVar33 = (fVar49 * auVar67._0_4_ - auVar67._4_4_ * fVar38) + (auVar67._12_4_ * fVar33 - fVar32)
             + (auVar67._0_4_ * fVar57 - auVar67._4_4_ * fVar37) + fVar31 + auVar67._12_4_ * fVar55;
    uVar48 = auVar56._8_8_;
  }
  if ((local_118 == -1) || ((local_128 == (long *)0x0 && (local_118 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00f41830 to 00f419ef has its CatchHandler @ 00f42c30 */
  FUN_00f47168(param_1);
  if ((char)param_1[0x3c] != '\0') {
    FUN_00f351a0(param_1);
  }
  (**(code **)(*DAT_019ce9d8 + 0x10))();
  FUN_00f84904(param_1 + 0x4fc,uVar16 & 1,plVar2,plVar3,param_3);
  uVar5 = *(ushort *)((long)param_1 + 0x279c);
  uVar16 = (uint)(short)uVar5;
  if ((short)param_1[0x4f4] == 0) {
    uVar23 = (ulong)(uVar16 + 1);
    if ((uVar16 + 1 & 0xffff) != (uVar16 + 1 & 0xffff)) goto LAB_00f41c3c;
  }
  else if ((int)uVar16 < 1) {
    uVar23 = 0;
    if ((uVar16 + 1 & 0xffff) != 0) goto LAB_00f41c3c;
  }
  else {
    uVar23 = 0;
    do {
      if (-1 < *(short *)(param_1[0x4f5] + uVar23 * 2)) {
        uVar23 = uVar23 & 0xffffffff;
        if ((uVar16 + 1 & 0xffff) != (uint)(ushort)uVar23) goto LAB_00f41c3c;
        goto LAB_00f41908;
      }
      uVar23 = uVar23 + 1;
    } while (uVar5 != uVar23);
    uVar23 = (ulong)uVar16;
    if ((uVar16 + 1 & 0xffff) != (uint)uVar5) {
LAB_00f41c3c:
      do {
        *(undefined1 *)(param_1[0x4f2] + (long)(short)uVar23 * 0x90 + 0x7b) = 0xff;
        do {
          uVar22 = (uint)uVar23;
          uVar16 = (uint)(short)((short)uVar23 + 1);
          uVar23 = (ulong)uVar16;
          if ((int)*(short *)((long)param_1 + 0x279c) < (int)uVar16) break;
        } while (*(short *)(param_1[0x4f5] + (long)(int)uVar16 * 2) < 0);
      } while ((uint)uVar5 != (uVar22 & 0xffff));
    }
  }
LAB_00f41908:
  lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar26 * 4) * 0x40;
  lVar25 = *(long *)(lVar25 + 0x28) +
           (long)*(int *)(lVar25 + 0x30) *
           (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4);
  FUN_00f782b8(1,1,*(undefined1 *)(lVar25 + 0x131),*(undefined4 *)(lVar25 + 0x138),plVar3,0);
  (**(code **)(*DAT_019ce9d8 + 0x18))();
  if (((DAT_019ce9f0 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019ce9f0), iVar17 != 0)) {
                    /* try { // try from 00f42a7c to 00f42a93 has its CatchHandler @ 00f42b3c */
    uVar44 = FUN_015967c8();
    DAT_019ce9e8 = (long *)FUN_01596830(uVar44,0x18,"Update: marginalization",1);
    FUN_01921464(&DAT_019ce9f0);
    piVar26 = (int *)PTR_DAT_0199e030;
  }
  if (((DAT_019cea00 & 1) == 0) && (iVar17 = FUN_0192134c(&DAT_019cea00), iVar17 != 0)) {
                    /* try { // try from 00f42acc to 00f42ae3 has its CatchHandler @ 00f42b28 */
    uVar44 = FUN_015967c8();
    DAT_019ce9f8 = (long *)FUN_01596830(uVar44,0x1b,"Update: processStateUpdate",1);
    FUN_01921464(&DAT_019cea00);
    piVar26 = (int *)PTR_DAT_0199e030;
  }
  (**(code **)(*DAT_019ce9f8 + 0x10))();
  FUN_00f3ac98(param_1);
  (**(code **)(*DAT_019ce9f8 + 0x18))();
  (**(code **)(*DAT_019ce9e8 + 0x10))();
  FUN_00f42f04(param_1);
  (**(code **)(*DAT_019ce9e8 + 0x18))();
  (**(code **)(*plVar28 + 0x18))(plVar28);
  if ((char)param_1[0x2f] == '\0') {
    lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar26 * 4) * 0x40;
    lVar25 = *(long *)(lVar25 + 0x28) +
             (long)*(int *)(lVar25 + 0x30) *
             (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4);
    auVar51 = *(undefined1 (*) [16])(lVar25 + 0x10);
    fVar37 = (float)*(undefined8 *)(lVar25 + 0x20);
    fVar32 = (float)((ulong)*(undefined8 *)(lVar25 + 0x20) >> 0x20);
    fVar38 = *(float *)(lVar25 + 0x28);
  }
  else {
    lVar25 = param_1[0x54f] +
             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    lVar30 = *(long *)(lVar25 + 0x28) +
             (long)**(int **)(lVar25 + 0x10) * (long)*(int *)(lVar25 + 0x30);
    if ((ulong)-*(long *)(lVar30 + 0x78) >> 0x20 != 0x7ffffffc) {
      uVar23 = 0;
      do {
        uVar16 = (int)uVar23 + 1;
        uVar23 = (ulong)uVar16;
        lVar30 = *(long *)(lVar25 + 0x28) +
                 (long)*(int *)((long)*(int **)(lVar25 + 0x10) +
                               (-(ulong)(uVar16 >> 0x1f) & 0xfffffffc00000000 | uVar23 << 2)) *
                 (long)*(int *)(lVar25 + 0x30);
      } while ((ulong)-*(long *)(lVar30 + 0x78) >> 0x20 != 0x7ffffffc);
    }
    fVar39 = *(float *)(lVar30 + 0x38);
    fVar37 = -(float)*(undefined8 *)(lVar30 + 0x20);
    fVar32 = -(float)((ulong)*(undefined8 *)(lVar30 + 0x20) >> 0x20);
    fVar61 = -*(float *)(lVar30 + 0x28);
    fVar38 = *(float *)(lVar30 + 0x2c);
    fVar54 = (float)((ulong)*(undefined8 *)(lVar30 + 0x30) >> 0x20);
    lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar26 * 4) * 0x40;
    auVar45._0_4_ = fVar37 * fVar37;
    auVar45._4_4_ = fVar32 * fVar32;
    auVar45._8_4_ = fVar61 * fVar61;
    auVar45._12_4_ = fVar38 * fVar38;
    auVar67 = NEON_ext(auVar45,auVar45,8,1);
    fVar49 = SQRT(auVar45._0_4_ + auVar45._4_4_ + auVar67._0_4_ + auVar67._4_4_);
    auVar46._0_4_ = fVar37 / fVar49;
    auVar46._4_4_ = fVar32 / fVar49;
    auVar46._8_4_ = fVar61 / fVar49;
    auVar46._12_4_ = fVar38 / fVar49;
    auVar67 = NEON_ext(auVar46,auVar46,8,1);
    fVar37 = (float)*(undefined8 *)(lVar30 + 0x30);
    fVar49 = auVar67._0_4_;
    fVar72 = fVar37 * auVar46._4_4_ - fVar54 * auVar46._0_4_;
    lVar25 = *(long *)(lVar25 + 0x28) +
             (long)*(int *)(lVar25 + 0x30) *
             (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4);
    fVar72 = fVar72 + fVar72;
    dVar43 = (double)CONCAT44(fVar39 * auVar46._0_4_,fVar54 * fVar49) -
             (double)CONCAT44(fVar37 * auVar46._8_4_,fVar39 * auVar46._4_4_);
    fVar62 = *(float *)(lVar25 + 0x18);
    fVar60 = *(float *)(lVar25 + 0x1c);
    fVar71 = *(float *)(lVar25 + 0x28);
    fVar66 = SUB84(dVar43,0);
    fVar38 = (float)((ulong)dVar43 >> 0x20);
    fVar66 = fVar66 + fVar66;
    fVar38 = fVar38 + fVar38;
    dVar69 = (double)CONCAT44(auVar46._8_4_ * fVar66,auVar46._4_4_ * fVar72) -
             (double)CONCAT44(auVar46._0_4_ * fVar72,fVar49 * fVar38);
    fVar55 = (float)*(undefined8 *)(lVar25 + 0x10);
    fVar57 = (float)((ulong)*(undefined8 *)(lVar25 + 0x10) >> 0x20);
    fVar32 = (float)*(undefined8 *)(lVar25 + 0x20);
    fVar73 = (float)((ulong)*(undefined8 *)(lVar25 + 0x20) >> 0x20);
    fVar70 = auVar46._0_4_ * fVar73;
    dVar43 = (double)CONCAT44(auVar46._8_4_ * fVar32,auVar46._4_4_ * fVar71) -
             (double)CONCAT44(auVar46._0_4_ * fVar71,fVar49 * fVar73);
    fVar61 = fVar70 - auVar46._4_4_ * fVar32;
    fVar68 = (fVar62 * auVar46._12_4_ + fVar60 * auVar46._8_4_ + auVar46._0_4_ * fVar57) -
             auVar46._4_4_ * fVar55;
    dVar74 = (double)CONCAT44(fVar57 * auVar46._12_4_ + auVar46._4_4_ * fVar60 +
                              auVar46._8_4_ * fVar55,
                              fVar55 * auVar46._12_4_ + auVar46._0_4_ * fVar60 +
                              auVar46._4_4_ * fVar62) -
             (double)CONCAT44(auVar46._0_4_ * fVar62,fVar49 * fVar57);
    fVar62 = ((fVar60 * auVar46._12_4_ - auVar46._0_4_ * fVar55) - auVar46._4_4_ * fVar57) -
             fVar62 * auVar46._8_4_;
    fVar55 = SUB84(dVar43,0);
    fVar55 = fVar55 + fVar55;
    fVar57 = (float)((ulong)dVar43 >> 0x20);
    fVar57 = fVar57 + fVar57;
    fVar61 = fVar61 + fVar61;
    uVar44 = NEON_ext(CONCAT44(fVar57,fVar55),CONCAT44((fVar70 - fVar70) + (fVar70 - fVar70),fVar61)
                      ,4,1);
    fVar60 = SUB84(dVar74,0);
    auVar52._0_4_ = fVar60 * fVar60;
    fVar70 = (float)((ulong)dVar74 >> 0x20);
    auVar52._4_4_ = fVar70 * fVar70;
    auVar52._8_4_ = fVar68 * fVar68;
    auVar52._12_4_ = fVar62 * fVar62;
    dVar43 = (double)CONCAT44(auVar46._8_4_ * fVar55,auVar46._4_4_ * fVar61) -
             (double)CONCAT44(auVar46._0_4_ * (float)((ulong)uVar44 >> 0x20),fVar49 * (float)uVar44)
    ;
    auVar67 = NEON_ext(auVar52,auVar52,8,1);
    fVar49 = SQRT(auVar52._0_4_ + auVar52._4_4_ + auVar67._0_4_ + auVar67._4_4_);
    fVar37 = -fVar37 + fVar66 * auVar46._12_4_ + SUB84(dVar69,0) +
             fVar32 + fVar55 * auVar46._12_4_ + SUB84(dVar43,0);
    fVar32 = -fVar54 + fVar38 * auVar46._12_4_ + (float)((ulong)dVar69 >> 0x20) +
             fVar73 + fVar57 * auVar46._12_4_ + (float)((ulong)dVar43 >> 0x20);
    auVar51._0_4_ = fVar60 / fVar49;
    auVar51._4_4_ = fVar70 / fVar49;
    auVar51._8_4_ = fVar68 / fVar49;
    auVar51._12_4_ = fVar62 / fVar49;
    fVar38 = (auVar46._0_4_ * fVar38 - auVar46._4_4_ * fVar66) + (fVar72 * auVar46._12_4_ - fVar39)
             + (auVar46._0_4_ * fVar57 - auVar46._4_4_ * fVar55) + fVar71 + auVar46._12_4_ * fVar61;
  }
  fVar71 = (float)uVar35;
  fVar73 = (float)((ulong)uVar35 >> 0x20);
  fVar49 = auVar51._12_4_;
  fVar39 = -(float)auVar56._0_8_;
  fVar61 = -(float)((ulong)auVar56._0_8_ >> 0x20);
  fVar55 = -(float)uVar48;
  fVar57 = (float)((ulong)uVar48 >> 0x20);
  auVar53._0_4_ = fVar39 * fVar39;
  auVar53._4_4_ = fVar61 * fVar61;
  auVar53._8_4_ = fVar55 * fVar55;
  auVar53._12_4_ = fVar57 * fVar57;
  auVar56 = NEON_ext(auVar53,auVar53,8,1);
  fVar54 = SQRT(auVar53._0_4_ + auVar53._4_4_ + auVar56._0_4_ + auVar56._4_4_);
  auVar50._0_4_ = fVar39 / fVar54;
  auVar50._4_4_ = fVar61 / fVar54;
  auVar50._8_4_ = fVar55 / fVar54;
  auVar50._12_4_ = fVar57 / fVar54;
  fVar39 = auVar51._0_4_;
  fVar61 = auVar51._4_4_;
  auVar56 = NEON_ext(auVar50,auVar50,8,1);
  fVar68 = ((fVar49 * auVar50._12_4_ - fVar39 * auVar50._0_4_) - fVar61 * auVar50._4_4_) -
           auVar51._8_4_ * auVar50._8_4_;
  fVar57 = auVar56._0_4_;
  dVar74 = (double)CONCAT44(fVar37 * auVar50._8_4_,fVar38 * auVar50._4_4_) -
           (double)CONCAT44(fVar38 * auVar50._0_4_,fVar32 * fVar57);
  auVar67 = NEON_ext(auVar51,auVar51,8,1);
  dVar69 = (double)CONCAT44(fVar33 * auVar50._0_4_,fVar73 * auVar50._4_4_) -
           (double)CONCAT44(fVar73 * auVar50._8_4_,fVar71 * auVar50._0_4_);
  fVar70 = (auVar51._8_4_ * auVar50._12_4_ + fVar49 * auVar50._8_4_ + fVar61 * auVar50._0_4_) -
           fVar39 * auVar50._4_4_;
  auVar56 = NEON_ext(auVar51,auVar51,4,1);
  fVar60 = fVar32 * auVar50._0_4_ - fVar37 * auVar50._4_4_;
  dVar43 = (double)CONCAT44(fVar61 * auVar50._12_4_ + auVar50._4_4_ * fVar49 +
                            fVar39 * auVar50._8_4_,
                            fVar39 * auVar50._12_4_ + auVar50._0_4_ * fVar49 +
                            auVar67._0_4_ * auVar50._4_4_) -
           (double)CONCAT44(auVar56._4_4_ * auVar50._0_4_,auVar56._0_4_ * fVar57);
  fVar66 = SUB84(dVar74,0);
  fVar39 = (float)((ulong)dVar74 >> 0x20);
  fVar66 = fVar66 + fVar66;
  fVar39 = fVar39 + fVar39;
  fVar60 = fVar60 + fVar60;
  fVar62 = SUB84(dVar69,0);
  fVar72 = (float)((ulong)dVar69 >> 0x20);
  fVar62 = fVar62 + fVar62;
  fVar72 = fVar72 + fVar72;
  fVar61 = fVar71 * auVar50._8_4_ - fVar33 * auVar50._4_4_;
  fVar61 = fVar61 + fVar61;
  fVar54 = SUB84(dVar43,0);
  auVar65._0_4_ = fVar54 * fVar54;
  fVar55 = (float)((ulong)dVar43 >> 0x20);
  auVar65._4_4_ = fVar55 * fVar55;
  auVar65._8_4_ = fVar70 * fVar70;
  auVar65._12_4_ = fVar68 * fVar68;
  dVar43 = (double)CONCAT44(auVar50._8_4_ * fVar66,auVar50._4_4_ * fVar60) -
           (double)CONCAT44(auVar50._0_4_ * fVar60,fVar57 * fVar39);
  auVar56 = NEON_ext(auVar65,auVar65,8,1);
  fVar49 = SQRT(auVar65._0_4_ + auVar65._4_4_ + auVar56._0_4_ + auVar56._4_4_);
  param_1[0x502] =
       CONCAT44(-(auVar50._0_4_ * fVar62) + auVar50._8_4_ * fVar61 +
                -fVar71 + auVar50._12_4_ * fVar72 +
                fVar32 + auVar50._12_4_ * fVar39 + (float)((ulong)dVar43 >> 0x20),
                -fVar73 + auVar50._12_4_ * fVar61 +
                -(auVar50._8_4_ * fVar72) + auVar50._4_4_ * fVar62 +
                fVar37 + auVar50._12_4_ * fVar66 + SUB84(dVar43,0));
  param_1[0x501] = CONCAT44(fVar68 / fVar49,fVar70 / fVar49);
  param_1[0x500] = CONCAT44(fVar55 / fVar49,fVar54 / fVar49);
  *(float *)(param_1 + 0x503) =
       (auVar50._0_4_ * fVar72 - fVar61 * auVar50._4_4_) + (auVar50._12_4_ * fVar62 - fVar33) +
       (auVar50._0_4_ * fVar39 - auVar50._4_4_ * fVar66) + fVar38 + fVar60 * auVar50._12_4_;
  if ((param_1[0x54e] != 0) || (*(char *)((long)param_1 + 0x4e4) != '\0')) {
    iVar17 = *piVar26;
    lVar29 = param_1[0x553];
    lVar30 = param_1[0x54f];
    fVar34 = -fVar34;
    fVar40 = -fVar40;
    local_340 = -local_340;
    lVar25 = lVar30 + (long)*(int *)(lVar29 + (long)iVar17 * 4) * 0x40;
    auVar36._0_4_ = local_340 * local_340;
    auVar36._4_4_ = fVar34 * fVar34;
    auVar36._8_4_ = fVar40 * fVar40;
    auVar36._12_4_ = fStack_334 * fStack_334;
    auVar56 = NEON_ext(auVar36,auVar36,8,1);
    lVar25 = *(long *)(lVar25 + 0x28) +
             (long)*(int *)(lVar25 + 0x30) *
             (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4);
    fVar33 = SQRT(auVar36._0_4_ + auVar36._4_4_ + auVar56._0_4_ + auVar56._4_4_);
    local_170 = CONCAT44((float)((ulong)*(undefined8 *)(lVar25 + 0x20) >> 0x20) - fVar42,
                         (float)*(undefined8 *)(lVar25 + 0x20) - fVar41);
    local_340 = local_340 / fVar33;
    fVar34 = fVar34 / fVar33;
    fVar40 = fVar40 / fVar33;
    fStack_334 = fStack_334 / fVar33;
    auVar6._4_4_ = fVar34;
    auVar6._0_4_ = local_340;
    auVar6._8_4_ = fVar40;
    auVar6._12_4_ = fStack_334;
    auVar7._4_4_ = fVar34;
    auVar7._0_4_ = local_340;
    auVar7._8_4_ = fVar40;
    auVar7._12_4_ = fStack_334;
    auVar56 = NEON_ext(auVar6,auVar7,8,1);
    fStack_168 = *(float *)(lVar25 + 0x28) - fVar31;
    fVar41 = *(float *)(lVar25 + 0x1c);
    fVar33 = *(float *)(lVar25 + 0x10);
    auVar8._4_4_ = fVar34;
    auVar8._0_4_ = local_340;
    auVar8._8_4_ = fVar40;
    auVar8._12_4_ = fStack_334;
    auVar9._4_4_ = fVar34;
    auVar9._0_4_ = local_340;
    auVar9._8_4_ = fVar40;
    auVar9._12_4_ = fStack_334;
    auVar67 = NEON_ext(auVar8,auVar9,4,1);
    fVar31 = (float)*(undefined8 *)(lVar25 + 0x14);
    fVar37 = (float)((ulong)*(undefined8 *)(lVar25 + 0x14) >> 0x20);
    dVar43 = (double)CONCAT44(fVar34 * fVar41 + fVar31 * fStack_334 + fVar37 * local_340,
                              local_340 * fVar41 + fVar33 * fStack_334 + fVar31 * auVar56._0_4_) -
             (double)CONCAT44(fVar33 * auVar67._4_4_,fVar37 * auVar67._0_4_);
    fVar42 = (fVar41 * fVar40 + fVar37 * fStack_334 + fVar33 * fVar34) - fVar31 * local_340;
    fVar33 = ((fVar41 * fStack_334 - fVar33 * local_340) - fVar31 * fVar34) - fVar37 * fVar40;
    fVar40 = SUB84(dVar43,0);
    fVar31 = fVar40 * fVar40;
    fVar41 = (float)((ulong)dVar43 >> 0x20);
    fVar34 = fVar41 * fVar41;
    auVar10._4_4_ = fVar34;
    auVar10._0_4_ = fVar31;
    auVar10._8_4_ = fVar42 * fVar42;
    auVar10._12_4_ = fVar33 * fVar33;
    auVar11._4_4_ = fVar34;
    auVar11._0_4_ = fVar31;
    auVar11._8_4_ = fVar42 * fVar42;
    auVar11._12_4_ = fVar33 * fVar33;
    auVar56 = NEON_ext(auVar10,auVar11,8,1);
    fVar31 = SQRT(fVar31 + fVar34 + auVar56._0_4_ + auVar56._4_4_);
    fVar40 = fVar40 / fVar31;
    fVar41 = fVar41 / fVar31;
    fVar42 = fVar42 / fVar31;
    fVar33 = fVar33 / fVar31;
    fVar31 = fVar40 * fVar40 + fVar42 * fVar42 + fVar41 * fVar41;
    if (9.9999994e-11 <= fVar31) {
      if (1e-05 <= ABS(fVar33)) {
        local_15c = atanf(SQRT(fVar31) / fVar33);
        local_15c = local_15c + local_15c;
      }
      else if (fVar33 <= 0.0) {
        local_15c = -3.1415927;
      }
      else {
        local_15c = 3.1415927;
      }
      local_15c = local_15c / SQRT(fVar31);
    }
    else {
      local_15c = 2.0 / fVar33 + (fVar31 * -0.6666667) / (fVar33 * fVar33 * fVar33);
    }
    fStack_164 = fVar40 * local_15c;
    fStack_160 = fVar41 * local_15c;
    local_15c = fVar42 * local_15c;
    local_158 = CONCAT44((float)((ulong)*(undefined8 *)(lVar25 + 0x30) >> 0x20) -
                         (float)((ulong)uVar59 >> 0x20),
                         (float)*(undefined8 *)(lVar25 + 0x30) - (float)uVar59);
    local_150 = *(float *)(lVar25 + 0x38) - fVar58;
    lVar30 = lVar30 + (long)*(int *)(lVar29 + (long)iVar17 * 4) * 0x40;
                    /* try { // try from 00f42340 to 00f4234b has its CatchHandler @ 00f42c0c */
    FUN_00f435ac(param_1 + 0x55e,param_1 + 0xdea,
                 *(undefined4 *)
                  (*(long *)(lVar30 + 0x28) +
                  (long)*(int *)(lVar30 + 0x30) *
                  (long)*(int *)(*(long *)(lVar30 + 0x10) + (long)*(int *)(lVar30 + 0x20) * 4 + -4))
                 ,9);
    iVar17 = *piVar26;
    lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)iVar17 * 4) * 0x40;
    plVar28 = param_1 + 0xd9e;
    *(undefined4 *)((long)param_1 + 0x7094) =
         *(undefined4 *)
          (*(long *)(lVar25 + 0x28) +
           (long)*(int *)(lVar25 + 0x30) *
           (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4) + 0x138
          );
    local_2c0 = CONCAT44((float)((ulong)param_1[0xe13] >> 0x20) - *(float *)((long)param_1 + 0x6f54)
                         ,(float)param_1[0xe13] - *(float *)(param_1 + 0xdea));
    uStack_2a8 = CONCAT44((float)((ulong)param_1[0xe16] >> 0x20) -
                          *(float *)((long)param_1 + 0x6f6c),
                          (float)param_1[0xe16] - *(float *)(param_1 + 0xded));
    local_2b0 = CONCAT44((float)((ulong)param_1[0xe15] >> 0x20) - *(float *)((long)param_1 + 0x6f64)
                         ,(float)param_1[0xe15] - *(float *)(param_1 + 0xdec));
    local_2a0 = (float)param_1[0xe17] - *(float *)(param_1 + 0xdee);
    fStack_29c = (float)((ulong)param_1[0xe17] >> 0x20) - *(float *)((long)param_1 + 0x6f74);
    uStack_288 = CONCAT44((float)((ulong)param_1[0xe1a] >> 0x20) -
                          *(float *)((long)param_1 + 0x6f8c),
                          (float)param_1[0xe1a] - *(float *)(param_1 + 0xdf1));
    uStack_290 = CONCAT44((float)((ulong)param_1[0xe19] >> 0x20) -
                          *(float *)((long)param_1 + 0x6f84),
                          (float)param_1[0xe19] - *(float *)(param_1 + 0xdf0));
    local_280 = (float)param_1[0xe1b] - *(float *)(param_1 + 0xdf2);
    fStack_27c = (float)((ulong)param_1[0xe1b] >> 0x20) - *(float *)((long)param_1 + 0x6f94);
    uStack_268 = CONCAT44((float)((ulong)param_1[0xe1e] >> 0x20) -
                          *(float *)((long)param_1 + 0x6fac),
                          (float)param_1[0xe1e] - *(float *)(param_1 + 0xdf5));
    uStack_270 = CONCAT44((float)((ulong)param_1[0xe1d] >> 0x20) -
                          *(float *)((long)param_1 + 0x6fa4),
                          (float)param_1[0xe1d] - *(float *)(param_1 + 0xdf4));
    local_260 = (float)param_1[0xe1f] - *(float *)(param_1 + 0xdf6);
    fStack_25c = (float)((ulong)param_1[0xe1f] >> 0x20) - *(float *)((long)param_1 + 0x6fb4);
    uStack_248 = CONCAT44((float)((ulong)param_1[0xe22] >> 0x20) -
                          *(float *)((long)param_1 + 0x6fcc),
                          (float)param_1[0xe22] - *(float *)(param_1 + 0xdf9));
    uStack_250 = CONCAT44((float)((ulong)param_1[0xe21] >> 0x20) -
                          *(float *)((long)param_1 + 0x6fc4),
                          (float)param_1[0xe21] - *(float *)(param_1 + 0xdf8));
    local_240 = (float)param_1[0xe23] - *(float *)(param_1 + 0xdfa);
    fStack_23c = (float)((ulong)param_1[0xe23] >> 0x20) - *(float *)((long)param_1 + 0x6fd4);
    uStack_228 = CONCAT44((float)((ulong)param_1[0xe26] >> 0x20) -
                          *(float *)((long)param_1 + 0x6fec),
                          (float)param_1[0xe26] - *(float *)(param_1 + 0xdfd));
    uStack_230 = CONCAT44((float)((ulong)param_1[0xe25] >> 0x20) -
                          *(float *)((long)param_1 + 0x6fe4),
                          (float)param_1[0xe25] - *(float *)(param_1 + 0xdfc));
    local_220 = (float)param_1[0xe27] - *(float *)(param_1 + 0xdfe);
    fStack_21c = (float)((ulong)param_1[0xe27] >> 0x20) - *(float *)((long)param_1 + 0x6ff4);
    uStack_208 = CONCAT44((float)((ulong)param_1[0xe2a] >> 0x20) -
                          *(float *)((long)param_1 + 0x700c),
                          (float)param_1[0xe2a] - *(float *)(param_1 + 0xe01));
    uStack_210 = CONCAT44((float)((ulong)param_1[0xe29] >> 0x20) -
                          *(float *)((long)param_1 + 0x7004),
                          (float)param_1[0xe29] - *(float *)(param_1 + 0xe00));
    local_200 = (float)param_1[0xe2b] - *(float *)(param_1 + 0xe02);
    fStack_1fc = (float)((ulong)param_1[0xe2b] >> 0x20) - *(float *)((long)param_1 + 0x7014);
    uStack_1e8 = CONCAT44((float)((ulong)param_1[0xe2e] >> 0x20) -
                          *(float *)((long)param_1 + 0x702c),
                          (float)param_1[0xe2e] - *(float *)(param_1 + 0xe05));
    uStack_1f0 = CONCAT44((float)((ulong)param_1[0xe2d] >> 0x20) -
                          *(float *)((long)param_1 + 0x7024),
                          (float)param_1[0xe2d] - *(float *)(param_1 + 0xe04));
    local_1e0 = (float)param_1[0xe2f] - *(float *)(param_1 + 0xe06);
    fStack_1dc = (float)((ulong)param_1[0xe2f] >> 0x20) - *(float *)((long)param_1 + 0x7034);
    uStack_1c8 = CONCAT44((float)((ulong)param_1[0xe32] >> 0x20) -
                          *(float *)((long)param_1 + 0x704c),
                          (float)param_1[0xe32] - *(float *)(param_1 + 0xe09));
    uStack_1d0 = CONCAT44((float)((ulong)param_1[0xe31] >> 0x20) -
                          *(float *)((long)param_1 + 0x7044),
                          (float)param_1[0xe31] - *(float *)(param_1 + 0xe08));
    local_1c0 = (float)param_1[0xe33] - *(float *)(param_1 + 0xe0a);
    fStack_1bc = (float)((ulong)param_1[0xe33] >> 0x20) - *(float *)((long)param_1 + 0x7054);
    uStack_1a8 = CONCAT44((float)((ulong)param_1[0xe36] >> 0x20) -
                          *(float *)((long)param_1 + 0x706c),
                          (float)param_1[0xe36] - *(float *)(param_1 + 0xe0d));
    uStack_1b0 = CONCAT44((float)((ulong)param_1[0xe35] >> 0x20) -
                          *(float *)((long)param_1 + 0x7064),
                          (float)param_1[0xe35] - *(float *)(param_1 + 0xe0c));
    auVar47._0_8_ =
         CONCAT44((float)((ulong)param_1[0xe37] >> 0x20) - *(float *)((long)param_1 + 0x7074),
                  (float)param_1[0xe37] - *(float *)(param_1 + 0xe0e));
    auVar47._8_4_ = (float)param_1[0xe38] - *(float *)(param_1 + 0xe0f);
    auVar47._12_4_ = (float)((ulong)param_1[0xe38] >> 0x20) - *(float *)((long)param_1 + 0x707c);
    uStack_198 = auVar47._8_8_;
    uStack_188 = CONCAT44((float)((ulong)param_1[0xe3a] >> 0x20) -
                          *(float *)((long)param_1 + 0x708c),
                          (float)param_1[0xe3a] - *(float *)(param_1 + 0xe11));
    uStack_190 = CONCAT44((float)((ulong)param_1[0xe39] >> 0x20) -
                          *(float *)((long)param_1 + 0x7084),
                          (float)param_1[0xe39] - *(float *)(param_1 + 0xe10));
    local_180 = *(float *)(param_1 + 0xe3b) - *(float *)(param_1 + 0xe12);
    plVar18 = (long *)param_1[0x54e];
    local_1a0 = auVar47._0_8_;
    if (plVar18 != (long *)0x0) {
      lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)iVar17 * 4) * 0x40;
                    /* try { // try from 00f424f8 to 00f42503 has its CatchHandler @ 00f42c00 */
      (**(code **)(*plVar18 + 0x28))
                (plVar18,&local_170,&local_2c0,
                 *(undefined8 *)
                  (*(long *)(lVar25 + 0x28) +
                   (long)*(int *)(lVar25 + 0x30) *
                   (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4)
                  + 0x600));
    }
    if ((param_3 != 0) && (*(char *)((long)param_1 + 0x4e4) != '\0')) {
      local_2f0[0] = &local_2c0;
      local_2e0 = 9;
      local_2cc = 0;
                    /* try { // try from 00f42524 to 00f4252f has its CatchHandler @ 00f42bfc */
      FUN_00f45cd0(local_2f0,&local_2c0);
      fVar31 = 9.0;
      if (local_2c8 == 0) {
        uStack_a0 = CONCAT44(fStack_164,fStack_168);
        local_98 = CONCAT44(local_15c,fStack_160);
        local_b0 = (float *)&local_a8;
        local_a8 = local_170;
        uStack_90 = local_158;
        local_88 = local_150;
                    /* try { // try from 00f4256c to 00f4257b has its CatchHandler @ 00f42bdc */
        FUN_00f4641c(9,&local_2c0,9);
        fVar40 = (float)*(undefined8 *)(local_b0 + 6);
        fVar58 = (float)((ulong)*(undefined8 *)(local_b0 + 6) >> 0x20);
        fVar31 = (float)*(undefined8 *)(local_b0 + 4);
        fVar34 = (float)((ulong)*(undefined8 *)(local_b0 + 4) >> 0x20);
        fVar31 = fVar31 * fVar31 + *local_b0 * *local_b0;
        fVar34 = fVar34 * fVar34 + local_b0[1] * local_b0[1];
        fVar40 = fVar40 * fVar40 + local_b0[2] * local_b0[2];
        fVar58 = fVar58 * fVar58 + local_b0[3] * local_b0[3];
        auVar12._4_4_ = fVar34;
        auVar12._0_4_ = fVar31;
        auVar12._8_4_ = fVar40;
        auVar12._12_4_ = fVar58;
        auVar13._4_4_ = fVar34;
        auVar13._0_4_ = fVar31;
        auVar13._8_4_ = fVar40;
        auVar13._12_4_ = fVar58;
        auVar56 = NEON_ext(auVar12,auVar13,8,1);
        fVar31 = local_b0[8] + local_b0[8] * (fVar31 + fVar34 + auVar56._0_4_ + auVar56._4_4_);
        *(float *)(param_3 + 0x14) = fVar31;
        cVar4 = *(char *)((long)param_1 + 0x22c);
      }
      else {
        *(undefined4 *)(param_3 + 0x14) = 0x41100000;
        cVar4 = *(char *)((long)param_1 + 0x22c);
      }
      if (cVar4 != '\0') {
        if (*(float *)(param_1 + 0x46) < fVar31) {
          lVar25 = *plVar28;
          *(int *)plVar28 = (int)lVar25 + 1;
          if ((int)lVar25 < *(int *)((long)param_1 + 0x234)) goto LAB_00f42684;
          local_300 = *(float *)(param_1 + 0x47) * *(float *)(param_1 + 0x47);
          lVar25 = param_1[0x54f] +
                   (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
          piVar21 = (int *)(*(long *)(lVar25 + 0x28) +
                           (long)*(int *)(lVar25 + 0x30) * (long)**(int **)(lVar25 + 0x10));
          local_b0 = &local_300;
          uStack_90 = 0;
          local_98 = 0;
          local_a8 = 3;
                    /* try { // try from 00f42638 to 00f42643 has its CatchHandler @ 00f42bcc */
          fStack_2fc = local_300;
          local_2f8 = local_300;
          FUN_00fedcd0(param_1 + 0x55e,(long)piVar21[0xd3] + (long)*piVar21,&local_b0);
          if (local_98 != 0) {
            free(*(void **)(local_98 + -8));
          }
          if ((PTR_PTR_019a2a88[0x10] & 0xe) != 0) {
                    /* try { // try from 00f4266c to 00f4267f has its CatchHandler @ 00f42bc8 */
            thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2a88,
                               *(undefined8 *)(PTR_PTR_019a2a88 + 8),
                               "Multiple abnormally large corrections detected, inflating gyro bias covariance"
                               ,0x4e);
          }
        }
        *(int *)plVar28 = 0;
      }
    }
  }
LAB_00f42684:
                    /* try { // try from 00f42690 to 00f426cf has its CatchHandler @ 00f42c2c */
  (**(code **)(*DAT_019ce9d8 + 0x10))();
  plVar28 = param_1 + 0x55e;
  FUN_00f84e00(param_1 + 0x4fc,1,plVar2,plVar28,plVar3,param_1 + 0x512,param_3);
  (**(code **)(*DAT_019ce9d8 + 0x18))();
  if (*plVar19 != 0) {
    lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar26 * 4) * 0x40;
                    /* try { // try from 00f42710 to 00f4271b has its CatchHandler @ 00f42c04 */
    FUN_00fdf5ac(&local_2c0,plVar28,
                 *(undefined4 *)
                  (*(long *)(lVar25 + 0x28) +
                  (long)*(int *)(lVar25 + 0x30) *
                  (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4))
                );
    lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar26 * 4) * 0x40;
                    /* try { // try from 00f42764 to 00f42783 has its CatchHandler @ 00f42c14 */
    (**(code **)(*(long *)param_1[0x54e] + 0x18))
              ((long *)param_1[0x54e],&local_2c0,
               *(undefined8 *)
                (*(long *)(lVar25 + 0x28) +
                 (long)*(int *)(lVar25 + 0x30) *
                 (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4) +
                0x600),*(undefined1 *)((long)param_1 + 0x41f));
    (**(code **)(*(long *)*plVar19 + 0x30))((long *)*plVar19,plVar2,0);
    lVar25 = param_1[0x54f] +
             (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    if (0 < *(int *)(lVar25 + 0x20)) {
      uVar23 = 0;
      uVar16 = 0xffffffff;
      do {
        uVar1 = uVar23 + 1;
        uVar22 = *(uint *)(*(long *)(lVar25 + 0x28) +
                          (long)*(int *)(lVar25 + 0x30) *
                          (long)*(int *)(*(long *)(lVar25 + 0x10) +
                                        (-(uVar23 >> 0x1f) & 0xfffffffc00000000 | uVar23 << 2)));
        if (uVar16 <= uVar22) {
          uVar22 = uVar16;
        }
        uVar23 = uVar1 & 0xffffffff;
        uVar16 = uVar22;
      } while (*(int *)(lVar25 + 0x20) != (int)uVar1);
                    /* try { // try from 00f427e8 to 00f427f3 has its CatchHandler @ 00f42bf8 */
      FUN_00fdf5ac(&local_b0,plVar28);
                    /* try { // try from 00f42800 to 00f4280b has its CatchHandler @ 00f42be0 */
      (**(code **)(*(long *)*plVar19 + 0x70))((long *)*plVar19,plVar2,&local_b0);
      if (local_b0 != (float *)0x0) {
        free(*(void **)(local_b0 + -2));
      }
    }
    if (*(char *)((long)param_1 + 0x3082) != '\0') {
      bVar15 = *(byte *)(param_1 + 0x34);
      if (bVar15 < 4) {
                    /* try { // try from 00f42834 to 00f428ab has its CatchHandler @ 00f42c14 */
        FUN_00f844a4(bVar15,plVar2,plVar28,*plVar19);
      }
      else if (1 < bVar15 - 4) {
                    /* try { // try from 00f42b0c to 00f42b27 has its CatchHandler @ 00f42c14 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
      }
    }
    if (param_3 == 0) {
      uVar20 = 0;
    }
    else {
      uVar20 = *(undefined1 *)(param_3 + 9);
    }
    lVar25 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar26 * 4) * 0x40;
    (**(code **)(*(long *)*plVar19 + 0x40))
              ((long *)*plVar19,param_1 + 0x500,uVar20,
               *(undefined8 *)
                (*(long *)(lVar25 + 0x28) +
                 (long)*(int *)(lVar25 + 0x30) *
                 (long)*(int *)(*(long *)(lVar25 + 0x10) + (long)*(int *)(lVar25 + 0x20) * 4 + -4) +
                0x600));
    if (local_2c0 != 0) {
      free(*(void **)(local_2c0 + -8));
    }
  }
  plVar28 = local_128;
  local_118 = 0;
  local_128 = (long *)0x0;
  if (plVar28 != (long *)0x0) {
    lStack_2b8 = plVar28[-2];
    local_2c0 = plVar28[-3];
    local_2b0 = plVar28[-1];
    lVar25 = plVar28[-5];
    puVar24 = &local_2c0;
    do {
      puVar27 = (undefined8 *)puVar24[2];
                    /* try { // try from 00f428ec to 00f428fb has its CatchHandler @ 00f42c88 */
      auVar56._0_8_ = FUN_007f0050(lVar25 + 8);
      FUN_016f194c(auVar56._0_8_,puVar24);
      puVar24 = puVar27;
    } while (puVar27 != (undefined8 *)0x0);
  }
  return;
}


// ==== 00f42c8c  FUN_00f42c8c  size=632

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f42c8c(long param_1)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined4 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined1 auStack_190 [8];
  undefined8 **local_188;
  undefined4 *puStack_180;
  undefined1 *local_178;
  undefined8 *local_170;
  undefined8 *puStack_168;
  undefined4 local_160 [4];
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined1 local_90;
  long local_58;
  
  puVar5 = PTR_DAT_0199e030;
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (*(char *)(param_1 + 0x178) != '\0') {
    lVar8 = *(long *)(param_1 + 0x2a98);
    lVar9 = *(long *)(param_1 + 0x2a78);
    lVar7 = lVar9 + (long)*(int *)(lVar8 + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    if (*(int *)(lVar7 + 0x20) == 0) {
      lVar6 = 0x7ffffffc;
    }
    else {
      uVar10 = 0;
      lVar6 = 0x7ffffffc;
      do {
        puVar12 = (undefined4 *)
                  (*(long *)(lVar7 + 0x28) +
                  (long)*(int *)(*(long *)(lVar7 + 0x10) +
                                (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)) *
                  (long)*(int *)(lVar7 + 0x30));
        lVar11 = *(long *)(puVar12 + 0x1e);
        if ((ulong)-lVar11 >> 0x20 == 0x7ffffffc) {
          lVar9 = lVar9 + (long)*(int *)(lVar8 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
          lVar7 = *(long *)(lVar9 + 0x28) +
                  (long)*(int *)(lVar9 + 0x30) *
                  (long)*(int *)(*(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 0x20) * 4 + -4);
          uVar16 = *(undefined8 *)(lVar7 + 0x20);
          fVar13 = (float)*(undefined8 *)(puVar12 + 0xc) - (float)uVar16;
          fVar14 = (float)((ulong)*(undefined8 *)(puVar12 + 0xc) >> 0x20) -
                   (float)((ulong)uVar16 >> 0x20);
          fVar15 = (float)puVar12[0xe] - *(float *)(lVar7 + 0x28);
          if (SQRT(fVar13 * fVar13 + fVar15 + fVar15 * fVar14 * fVar14) <=
              *(float *)(param_1 + 0x17c)) goto LAB_00f42ed4;
          iVar2 = 0;
          if (*(char *)((long)puVar12 + 0x11) != '\0') {
            iVar2 = 3;
          }
          iVar3 = 0;
          if (*(char *)(puVar12 + 4) != '\0') {
            iVar3 = 3;
          }
          local_150 = CONCAT44(iVar3 + iVar2,*puVar12);
          FUN_00fdecd8(param_1 + 0x2af0,1,&local_150,1,0);
          *(undefined1 *)(puVar12 + 0x40) = 1;
          FUN_00f46c8c(param_1 + 0x2a78);
          lVar8 = *(long *)(param_1 + 0x2a98);
          lVar9 = *(long *)(param_1 + 0x2a78);
          lVar6 = 0x17ffffffc - (lVar11 << 0x20);
          break;
        }
        uVar1 = uVar10 + 1;
        uVar10 = uVar1 & 0xffffffff;
      } while (*(int *)(lVar7 + 0x20) != (int)uVar1);
    }
    local_90 = 0;
    lVar9 = lVar9 + (long)*(int *)(lVar8 + (long)*(int *)puVar5 * 4) * 0x40;
    local_170 = &local_120;
    local_148 = *(undefined4 *)
                 (*(long *)(lVar9 + 0x28) +
                  (long)*(int *)(lVar9 + 0x30) *
                  (long)*(int *)(*(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 0x20) * 4 + -4) +
                 0x138);
    uStack_138 = _UNK_00415c78;
    local_140 = _DAT_00415c70;
    local_188 = &puStack_168;
    puStack_180 = local_160;
    local_160[0] = 0x358637bd;
    local_130 = 0;
    local_128 = 0;
    local_120 = DAT_004189e8;
    local_118 = 0;
    local_178 = auStack_190;
    puStack_168 = local_170;
    local_150 = lVar6;
    FUN_00f46d60(&local_188);
    FUN_00f8913c(*(undefined4 *)(param_1 + 0x224),*(undefined4 *)(param_1 + 0x220),&local_150,
                 param_1 + 0x2a78,param_1 + 0x2af0);
  }
LAB_00f42ed4:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f42f04  FUN_00f42f04  size=1608

void FUN_00f42f04(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  undefined4 *puVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  int iVar14;
  long lVar15;
  long *plVar16;
  int *piVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  long local_80;
  long lStack_78;
  long local_70;
  undefined4 local_68;
  int iStack_64;
  
  piVar17 = (int *)PTR_DAT_0199e078;
  puVar3 = PTR_DAT_0199e030;
  lVar15 = *(long *)(*param_1 + 0x10);
  lVar7 = (long)*(int *)(param_1[0x54f] +
                         (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40
                        + 0x20) +
          (long)*(int *)(param_1[0x54f] +
                         (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40
                        + 0x20);
  uVar4 = FUN_007f0050(lVar15 + 8);
  plVar5 = (long *)FUN_016f173c(uVar4,lVar7 * 8 + 0x28,8,&local_80,0);
  *plVar5 = lVar15;
  plVar5[1] = lVar7;
  plVar5[3] = lStack_78;
  plVar5[2] = local_80;
  plVar5[4] = local_70;
                    /* try { // try from 00f42fa8 to 00f42faf has its CatchHandler @ 00f4354c */
  FUN_00f43e44(param_1);
  lVar15 = param_1[0x553];
  plVar16 = param_1 + 0x54f;
  plVar13 = plVar5 + 5;
  iVar19 = *(int *)(lVar15 + (long)*(int *)puVar3 * 4);
  lVar7 = param_1[0x54f];
  lVar12 = (long)iVar19;
  uVar9 = *(uint *)(lVar7 + lVar12 * 0x40 + 0x20);
  uVar10 = (ulong)uVar9;
  if (uVar9 == 1) {
    uVar21 = 0;
  }
  else {
    uVar18 = 0;
    uVar21 = 0;
    do {
      lVar15 = lVar7 + lVar12 * 0x40;
      lVar15 = *(long *)(lVar15 + 0x28) +
               (long)*(int *)(lVar15 + 0x30) *
               (long)*(int *)(*(long *)(lVar15 + 0x10) +
                             (-(uVar18 >> 0x1f & 1) & 0xfffffffc00000000 |
                             (uVar18 & 0xffffffff) << 2));
      if (*(char *)(lVar15 + 0x130) != '\0') {
        uVar9 = (int)uVar10 - 1;
        if (-1 < (int)uVar9) {
          lVar7 = lVar7 + (long)iVar19 * 0x40;
          do {
            lVar12 = *(long *)(lVar7 + 0x28) +
                     (long)*(int *)(*(long *)(lVar7 + 0x10) + (ulong)uVar9 * 4) *
                     (long)*(int *)(lVar7 + 0x30);
            if ((*(char *)(lVar12 + 0x130) == '\0') && (*(char *)(lVar12 + 0x131) == '\0'))
            goto LAB_00f430ac;
            uVar9 = uVar9 - 1;
          } while (-1 < (int)uVar9);
        }
        lVar12 = 0;
LAB_00f430ac:
                    /* try { // try from 00f430b0 to 00f430bb has its CatchHandler @ 00f43554 */
        FUN_00f76214(*param_1,lVar15,lVar12,plVar16,param_1 + 0x55e);
        iVar19 = (int)uVar21;
        lVar7 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar3 * 4) * 0x40;
        puVar8 = (undefined4 *)
                 (*(long *)(lVar7 + 0x28) +
                 (long)*(int *)(lVar7 + 0x30) *
                 (long)*(int *)(*(long *)(lVar7 + 0x10) + (long)(int)uVar18 * 4));
        local_68 = *puVar8;
        iStack_64 = ((uint)*(byte *)((long)puVar8 + 0x55) + (uint)*(byte *)(puVar8 + 0x15) +
                     (uint)*(byte *)((long)puVar8 + 0x56) + (uint)*(byte *)((long)puVar8 + 0x57) +
                    (uint)*(byte *)(puVar8 + 0x16)) * 3;
        if (iVar19 < 1) {
          uVar10 = 0;
          if (uVar21 != 0) goto LAB_00f43188;
        }
        else {
          iVar20 = 0;
          uVar10 = uVar21 & 0xffffffff;
          do {
            iVar14 = (uint)uVar10 - iVar20;
            if (iVar14 < 0) {
              iVar14 = iVar14 + 1;
            }
            uVar9 = iVar20 + (iVar14 >> 1);
                    /* try { // try from 00f43140 to 00f43147 has its CatchHandler @ 00f4355c */
            uVar6 = FUN_016dc480(&local_68,plVar13 + (int)uVar9);
            uVar1 = uVar9;
            if ((uVar6 & 1) != 0) {
              iVar20 = uVar9 + 1;
              uVar1 = (uint)uVar10;
            }
            uVar10 = (ulong)uVar1;
          } while (iVar20 < (int)uVar1);
          uVar1 = uVar9 + 1;
          if ((uVar6 & 1) == 0) {
            uVar1 = uVar9;
          }
          uVar10 = (ulong)(int)uVar1;
          if (uVar10 < uVar21) {
LAB_00f43188:
                    /* try { // try from 00f4318c to 00f43193 has its CatchHandler @ 00f43554 */
            uVar6 = FUN_016dc480(plVar13 + uVar10,&local_68);
            if ((uVar6 & 1) == 0) goto LAB_00f4300c;
          }
        }
        if ((int)uVar10 < iVar19) {
          lVar7 = (long)iVar19;
          do {
            lVar15 = lVar7 + -1;
            plVar5[lVar7 + 5] = plVar5[lVar7 + 4];
            lVar7 = lVar15;
          } while ((long)uVar10 < lVar15);
        }
        uVar21 = uVar21 + 1;
        plVar13[uVar10] = CONCAT44(iStack_64,local_68);
      }
LAB_00f4300c:
      lVar15 = param_1[0x553];
      uVar18 = uVar18 + 1;
      iVar19 = *(int *)(lVar15 + (long)*(int *)puVar3 * 4);
      lVar7 = param_1[0x54f];
      lVar12 = (long)iVar19;
      uVar10 = (ulong)*(int *)(lVar7 + lVar12 * 0x40 + 0x20);
      piVar17 = (int *)PTR_DAT_0199e078;
    } while (uVar18 < uVar10 - 1);
  }
  lVar7 = lVar7 + (long)*(int *)(lVar15 + (long)*piVar17 * 4) * 0x40;
  iVar19 = *(int *)(lVar7 + 0x20);
  if (iVar19 != 0) {
    uVar10 = 0;
    do {
      puVar8 = (undefined4 *)
               (*(long *)(lVar7 + 0x28) +
               (long)*(int *)(lVar7 + 0x30) *
               (long)*(int *)(*(long *)(lVar7 + 0x10) +
                             (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)));
      if (*(char *)(puVar8 + 0x35) == '\0') {
        lVar15 = param_1[0xa4];
        fVar24 = *(float *)(param_1 + 0xa5);
        fVar22 = (float)lVar15;
        fVar23 = (float)((ulong)lVar15 >> 0x20);
        fVar25 = fVar22 * fVar22 + fVar24 + fVar24 * fVar23 * fVar23;
        if (0.0 < fVar25) {
          fVar25 = SQRT(fVar25);
          lVar15 = CONCAT44(fVar23 / fVar25,fVar22 / fVar25);
          fVar24 = fVar24 / fVar25;
        }
        lVar11 = *(long *)(puVar8 + 4);
        fVar25 = (float)puVar8[0x16];
        fVar31 = *(float *)(lVar11 + 0x10);
        fVar22 = (float)*(undefined8 *)(puVar8 + 0x14);
        fVar27 = (float)((ulong)*(undefined8 *)(lVar11 + 0x14) >> 0x20);
        fVar23 = (float)((ulong)*(undefined8 *)(puVar8 + 0x14) >> 0x20);
        fVar26 = (float)*(undefined8 *)(lVar11 + 0x14);
        lVar12 = param_1[0x54f] +
                 (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
        fVar33 = *(float *)(lVar11 + 0x1c);
        dVar29 = (double)CONCAT44(fVar27 * fVar22,fVar26 * fVar25) -
                 (double)CONCAT44(fVar25 * fVar31,fVar27 * fVar23);
        fVar32 = fVar31 * fVar23 - fVar26 * fVar22;
        fVar32 = fVar32 + fVar32;
        fVar28 = SUB84(dVar29,0);
        fVar30 = (float)((ulong)dVar29 >> 0x20);
        fVar28 = fVar28 + fVar28;
        fVar30 = fVar30 + fVar30;
        lVar12 = *(long *)(lVar12 + 0x28) +
                 (long)*(int *)(lVar12 + 0x30) *
                 (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 0x20) * 4 + -4);
        uVar4 = *(undefined8 *)(lVar12 + 0x20);
        dVar29 = (double)CONCAT44(fVar27 * fVar28,fVar26 * fVar32) -
                 (double)CONCAT44(fVar31 * fVar32,fVar27 * fVar30);
        if (*(float *)(param_1 + 0x37) <
            (((*(float *)(lVar11 + 0x28) +
              (fVar31 * fVar30 - fVar26 * fVar28) + fVar33 + fVar32 * fVar25) -
             *(float *)(lVar12 + 0x28)) * -fVar24 -
            (float)((ulong)lVar15 >> 0x20) *
            (((float)((ulong)*(undefined8 *)(lVar11 + 0x20) >> 0x20) +
             fVar23 + fVar30 * fVar33 + (float)((ulong)dVar29 >> 0x20)) -
            (float)((ulong)uVar4 >> 0x20))) -
            (float)lVar15 *
            (((float)*(undefined8 *)(lVar11 + 0x20) + fVar22 + fVar28 * fVar33 + SUB84(dVar29,0)) -
            (float)uVar4)) {
          *(undefined1 *)(puVar8 + 0x35) = 1;
          *(undefined8 *)(*(long *)(puVar8 + 0x38) + 0x70) = 0;
          if (*(char *)(puVar8 + 0x35) != '\0') goto LAB_00f43238;
        }
      }
      else {
LAB_00f43238:
        local_68 = *puVar8;
        iVar20 = (int)uVar21;
        iStack_64 = 3;
        if (iVar20 < 1) {
          uVar18 = 0;
          if (uVar21 != 0) goto LAB_00f43414;
        }
        else {
          iVar14 = 0;
          uVar18 = uVar21 & 0xffffffff;
          do {
            iVar2 = (uint)uVar18 - iVar14;
            if (iVar2 < 0) {
              iVar2 = iVar2 + 1;
            }
            uVar9 = iVar14 + (iVar2 >> 1);
                    /* try { // try from 00f43278 to 00f4327f has its CatchHandler @ 00f43560 */
            uVar6 = FUN_016dc480(&local_68,plVar13 + (int)uVar9);
            uVar1 = uVar9;
            if ((uVar6 & 1) != 0) {
              iVar14 = uVar9 + 1;
              uVar1 = (uint)uVar18;
            }
            uVar18 = (ulong)uVar1;
          } while (iVar14 < (int)uVar1);
          uVar1 = uVar9 + 1;
          if ((uVar6 & 1) == 0) {
            uVar1 = uVar9;
          }
          uVar18 = (ulong)(int)uVar1;
          if (uVar18 < uVar21) {
LAB_00f43414:
                    /* try { // try from 00f43418 to 00f4341f has its CatchHandler @ 00f43550 */
            uVar6 = FUN_016dc480(plVar13 + uVar18,&local_68);
            if ((uVar6 & 1) == 0) goto LAB_00f43204;
          }
        }
        if ((int)uVar18 < iVar20) {
          lVar15 = (long)iVar20;
          do {
            lVar12 = lVar15 + -1;
            plVar5[lVar15 + 5] = plVar5[lVar15 + 4];
            lVar15 = lVar12;
          } while ((long)uVar18 < lVar12);
        }
        uVar21 = uVar21 + 1;
        plVar13[uVar18] = CONCAT44(iStack_64,local_68);
      }
LAB_00f43204:
      uVar18 = uVar10 + 1;
      uVar10 = uVar18 & 0xffffffff;
    } while (iVar19 != (int)uVar18);
  }
  puVar3 = PTR_DAT_0199e030;
  if (0 < (int)uVar21) {
    if (uVar21 << 0x20 == -0x100000000) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 00f4347c to 00f434ef has its CatchHandler @ 00f4354c */
    FUN_00fdecd8(param_1 + 0x55e,(long)(uVar21 << 0x20) >> 0x20,plVar13,1,0);
  }
  FUN_00f43f38(plVar16);
  lVar7 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar3 * 4) * 0x40;
  lVar15 = *(long *)(lVar7 + 0x28) +
           (long)*(int *)(lVar7 + 0x30) *
           (long)*(int *)(*(long *)(lVar7 + 0x10) + (long)(*(int *)(lVar7 + 0x20) + -1) * 4);
  if (*(char *)(lVar15 + 0x131) != '\0') {
    FUN_00f76214(*param_1,lVar15,
                 *(long *)(lVar7 + 0x28) +
                 (long)*(int *)(*(long *)(lVar7 + 0x10) + (long)(*(int *)(lVar7 + 0x20) + -2) * 4) *
                 (long)*(int *)(lVar7 + 0x30),plVar16,param_1 + 0x55e);
  }
  lStack_78 = plVar5[3];
  local_80 = plVar5[2];
  local_70 = plVar5[4];
  lVar7 = *plVar5;
  plVar13 = &local_80;
  do {
    plVar16 = (long *)plVar13[2];
                    /* try { // try from 00f43510 to 00f4351f has its CatchHandler @ 00f43558 */
    uVar4 = FUN_007f0050(lVar7 + 8);
    FUN_016f194c(uVar4,plVar13);
    plVar13 = plVar16;
  } while (plVar16 != (long *)0x0);
  return;
}


// ==== 00f435ac  FUN_00f435ac  size=1156

void FUN_00f435ac(long *param_1,long param_2,int param_3,int param_4)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  float *pfVar11;
  undefined8 *puVar12;
  ulong uVar13;
  float *pfVar14;
  long lVar15;
  long lVar16;
  undefined4 *puVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  undefined8 *puVar23;
  long **pplVar24;
  long **pplVar25;
  ulong uVar26;
  void *__s;
  int iVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long local_198;
  long *local_190;
  long *plStack_188;
  undefined1 *local_180;
  long *local_178;
  long lStack_170;
  long local_168;
  undefined8 local_158;
  long lStack_150;
  long local_148;
  long *plStack_140;
  ulong local_138;
  ulong uStack_130;
  long local_128;
  long lStack_120;
  long local_118;
  undefined8 local_108;
  long lStack_100;
  long local_f8;
  long *local_e8;
  ulong uStack_e0;
  ulong local_d8;
  long lStack_d0;
  long *local_c0;
  ulong uStack_b8;
  ulong local_b0;
  long lStack_a8;
  long *local_98;
  long local_90;
  long lStack_88;
  undefined1 auStack_78 [8];
  long local_70;
  long local_68;
  
  iVar6 = *(int *)((long)param_1 + 0x4c);
  lVar32 = (long)iVar6;
  uVar26 = (ulong)param_4;
  uVar28 = lVar32 - param_3;
  iVar27 = (int)uVar28;
  uVar5 = iVar27 + 6;
  if (-1 < (int)(iVar27 + 3U)) {
    uVar5 = iVar27 + 3U;
  }
  uVar5 = uVar5 & 0xfffffffc;
  FUN_00d0050c(&local_98,*(undefined8 *)(*param_1 + 0x10),uVar26,(long)(int)uVar5);
  __s = (void *)*local_98;
  uVar29 = local_98[2] * local_98[1];
  uVar18 = uVar29 + 3;
  if (-1 < (long)uVar29) {
    uVar18 = uVar29;
  }
  uVar33 = uVar18 & 0xfffffffffffffffc;
  if (3 < (long)uVar29) {
    uVar13 = uVar33;
    if ((long)uVar33 < 5) {
      uVar13 = 4;
    }
    memset(__s,0,uVar13 << 2);
  }
  if ((long)uVar33 < (long)uVar29) {
    memset((void *)((long)__s + uVar33 * 4),0,uVar29 * 4 + ((long)uVar18 >> 2) * -0x10);
  }
  lVar31 = *local_98;
  uVar18 = local_98[1];
  lVar30 = local_98[2];
  if ((long)uVar18 <= (long)uVar26) {
    uVar26 = uVar18;
  }
  if ((long)uVar26 < 1) goto LAB_00f43724;
  if (uVar26 == 1) {
    uVar29 = 0;
LAB_00f436e4:
    lVar16 = uVar26 - uVar29;
    puVar17 = (undefined4 *)
              (lVar31 + ((uVar29 * (lVar30 + 1) + (long)(int)uVar5) - (long)(iVar6 - param_3)) * 4);
    do {
      *puVar17 = 0x3f800000;
      lVar16 = lVar16 + -1;
      puVar17 = puVar17 + lVar30 + 1;
    } while (lVar16 != 0);
  }
  else {
    uVar18 = 0;
    puVar17 = (undefined4 *)(lVar31 + (long)(int)(uVar5 - iVar27) * 4);
    uVar29 = uVar26 & 0xfffffffffffffffe;
    do {
      uVar18 = uVar18 + 2;
      *puVar17 = 0x3f800000;
      puVar17[lVar30 + 1] = 0x3f800000;
      puVar17 = puVar17 + lVar30 * 2 + 2;
    } while (uVar29 != uVar18);
    if (uVar26 != uVar29) goto LAB_00f436e4;
  }
  uVar18 = local_98[1];
  lVar30 = local_98[2];
  lVar31 = *local_98;
LAB_00f43724:
  lStack_88 = local_98[1];
  local_90 = *local_98;
  lVar16 = lVar30 - uVar28;
  plVar2 = (long *)(lVar31 + lVar16 * 4);
                    /* try { // try from 00f43744 to 00f43753 has its CatchHandler @ 00f43a38 */
  local_e8 = plVar2;
  uStack_e0 = uVar18;
  local_d8 = uVar28;
  lStack_d0 = lVar30;
  local_c0 = plVar2;
  uStack_b8 = uVar18;
  local_b0 = uVar28;
  lStack_a8 = lVar30;
  FUN_00fde704(param_1,&local_c0,&local_e8);
  if ((0 < iVar27) && (0 < (long)uVar18)) {
    lVar21 = (long)(int)param_1[2];
    lVar8 = param_1[5];
    lVar22 = (long)*(int *)((long)param_1 + 0x4c);
    lVar20 = (long)param_3;
    uVar26 = uVar28;
    if ((long)uVar28 < 2) {
      uVar26 = 1;
    }
    lVar19 = (lVar30 + lVar20) - lVar32;
    lVar3 = lVar31 + lVar19 * 4;
    lVar4 = lVar8 + ((lVar21 + lVar20) - lVar22) * 4;
    lVar15 = 0;
    uVar29 = 0;
    uVar33 = uVar26 & 0x7ffffffffffffff8;
    puVar23 = (undefined8 *)(lVar3 + 0x10);
    puVar1 = (undefined8 *)(lVar4 + 0x10);
    do {
      if ((uVar26 < 8) ||
         ((puVar10 = puVar1, puVar12 = puVar23, uVar13 = uVar33,
          lVar31 + (lVar19 + lVar30 * uVar29) * 4 <
          lVar8 + ((uVar26 + lVar21 + lVar20) - lVar22) * 4 &&
          ((ulong)(lVar8 + lVar21 * 4 + lVar22 * -4 + (long)param_3 * 4) <
           lVar31 + (((lVar30 + uVar26 + lVar20) - lVar32) + lVar30 * uVar29) * 4)))) {
        uVar13 = 0;
LAB_00f4381c:
        lVar9 = uVar26 - uVar13;
        pfVar11 = (float *)(lVar4 + uVar13 * 4);
        pfVar14 = (float *)(lVar3 + (uVar13 + lVar15) * 4);
        do {
          lVar9 = lVar9 + -1;
          *pfVar14 = *pfVar14 * SQRT(*pfVar11);
          pfVar11 = pfVar11 + 1;
          pfVar14 = pfVar14 + 1;
        } while (lVar9 != 0);
      }
      else {
        do {
          uVar7 = puVar10[-2];
          uVar35 = puVar10[1];
          uVar34 = *puVar10;
          uVar13 = uVar13 - 8;
          puVar12[-1] = CONCAT44((float)((ulong)puVar12[-1] >> 0x20) *
                                 SQRT((float)((ulong)puVar10[-1] >> 0x20)),
                                 (float)puVar12[-1] * SQRT((float)puVar10[-1]));
          puVar12[-2] = CONCAT44((float)((ulong)puVar12[-2] >> 0x20) *
                                 SQRT((float)((ulong)uVar7 >> 0x20)),
                                 (float)puVar12[-2] * SQRT((float)uVar7));
          puVar12[1] = CONCAT44((float)((ulong)puVar12[1] >> 0x20) *
                                SQRT((float)((ulong)uVar35 >> 0x20)),
                                (float)puVar12[1] * SQRT((float)uVar35));
          *puVar12 = CONCAT44((float)((ulong)*puVar12 >> 0x20) *
                              SQRT((float)((ulong)uVar34 >> 0x20)),
                              (float)*puVar12 * SQRT((float)uVar34));
          puVar10 = puVar10 + 4;
          puVar12 = puVar12 + 4;
        } while (uVar13 != 0);
        uVar13 = uVar33;
        if (uVar26 != uVar33) goto LAB_00f4381c;
      }
      uVar29 = uVar29 + 1;
      puVar23 = (undefined8 *)((long)puVar23 + lVar30 * 4);
      lVar15 = lVar15 + lVar30;
    } while (uVar29 != uVar18);
  }
  local_158 = 0;
  local_108 = 0;
  lStack_120 = lStack_88;
  local_128 = local_90;
  lStack_170 = lStack_88;
  local_178 = (long *)local_90;
  local_68 = CONCAT44(local_68._4_4_,0x3f800000);
                    /* try { // try from 00f438cc to 00f438e3 has its CatchHandler @ 00f43a34 */
  local_190 = plVar2;
  plStack_188 = (long *)uVar18;
  local_180 = (undefined1 *)uVar28;
  local_168 = lVar30;
  lStack_150 = lVar16;
  local_148 = lVar30;
  plStack_140 = plVar2;
  local_138 = uVar18;
  uStack_130 = uVar28;
  local_118 = lVar30;
  lStack_100 = lVar16;
  local_f8 = lVar30;
  FUN_00f45638(param_2,&local_190,&local_68,0);
  local_190 = &local_70;
  local_180 = auStack_78;
  local_178 = &local_198;
                    /* try { // try from 00f43900 to 00f43907 has its CatchHandler @ 00f43a30 */
  local_198 = param_2;
  plStack_188 = &local_68;
  local_70 = param_2;
  local_68 = param_2;
  FUN_00f45a38(&local_190);
  plVar2 = local_98;
  *(undefined4 *)(*local_190 + 0xac) = *(undefined4 *)(*plStack_188 + 0x10c);
  *(undefined4 *)(*local_190 + 0xb0) = *(undefined4 *)(*plStack_188 + 0x130);
  *(undefined4 *)(*local_190 + 200) = *(undefined4 *)(*plStack_188 + 200);
  *(undefined4 *)(*local_190 + 0xcc) = *(undefined4 *)(*plStack_188 + 0xec);
  *(undefined4 *)(*local_190 + 0xd0) = *(undefined4 *)(*plStack_188 + 0x110);
  *(undefined4 *)(*local_190 + 0xd4) = *(undefined4 *)(*plStack_188 + 0x134);
  *(undefined4 *)(*local_190 + 0xf0) = *(undefined4 *)(*plStack_188 + 0xf0);
  *(undefined4 *)(*local_190 + 0xf4) = *(undefined4 *)(*plStack_188 + 0x114);
  *(undefined4 *)(*local_190 + 0xf8) = *(undefined4 *)(*plStack_188 + 0x138);
  *(undefined4 *)(*local_190 + 0x118) = *(undefined4 *)(*plStack_188 + 0x118);
  *(undefined4 *)(*local_190 + 0x11c) = *(undefined4 *)(*plStack_188 + 0x13c);
  *(undefined4 *)(*local_190 + 0x140) = *(undefined4 *)(*plStack_188 + 0x140);
  local_98 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    plStack_188 = (long *)plVar2[-2];
    local_190 = (long *)plVar2[-3];
    local_180 = (undefined1 *)plVar2[-1];
    lVar32 = plVar2[-5];
    pplVar24 = &local_190;
    do {
      pplVar25 = (long **)pplVar24[2];
                    /* try { // try from 00f439f8 to 00f43a07 has its CatchHandler @ 00f43a8c */
      uVar7 = FUN_007f0050(lVar32 + 8);
      FUN_016f194c(uVar7,pplVar24);
      pplVar24 = pplVar25;
    } while (pplVar25 != (long **)0x0);
  }
  return;
}


// ==== 00f43a90  FUN_00f43a90  size=344

void FUN_00f43a90(long param_1,long param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  undefined1 auStack_48 [8];
  
  if (((DAT_019cea10 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019cea10), iVar2 != 0)) {
                    /* try { // try from 00f43bb8 to 00f43bcf has its CatchHandler @ 00f43be8 */
    uVar3 = FUN_015967c8();
    DAT_019cea08 = FUN_01596830(uVar3,0x37,"Update: newly initialized track measurement management",
                                1);
    FUN_01921464(&DAT_019cea10);
  }
  FUN_0159676c(auStack_48,DAT_019cea08);
  puVar1 = PTR_PTR_019a2a88;
  lVar4 = *(long *)(param_1 + 0x2a78) +
          (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  lVar4 = *(long *)(lVar4 + 0x28) +
          (long)*(int *)(lVar4 + 0x30) *
          (long)*(int *)(*(long *)(lVar4 + 0x10) + (long)*(int *)(lVar4 + 0x20) * 4 + -4);
  if ((*(char *)(lVar4 + 0x131) == '\0') && (param_2 != 0)) {
    param_2 = param_2 << 6;
    do {
      if (*(long *)(param_1 + 0x2768) == *(long *)(param_1 + 0x2770)) {
        if ((puVar1[0x10] & 0xe) != 0) {
                    /* try { // try from 00f43b74 to 00f43b83 has its CatchHandler @ 00f43c00 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                             "Observation pool is full! Observation will be ignored",0x35);
        }
      }
      else {
                    /* try { // try from 00f43b38 to 00f43b47 has its CatchHandler @ 00f43c04 */
        FUN_00f43c18(param_1 + 0x2768,param_3,lVar4);
      }
      param_2 = param_2 + -0x40;
      param_3 = param_3 + 0x40;
    } while (param_2 != 0);
  }
  FUN_015967a8(auStack_48);
  return;
}


// ==== 00f43c18  FUN_00f43c18  size=556

long FUN_00f43c18(long param_1,uint *param_2,long param_3)

{
  ushort uVar1;
  uint uVar2;
  undefined1 uVar3;
  ushort uVar4;
  short sVar5;
  undefined2 uVar6;
  short sVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  uint *puVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  uint uVar25;
  uint uVar26;
  
  uVar14 = *param_2;
  uVar2 = param_2[1];
  uVar8 = param_2[2];
  uVar3 = *(undefined1 *)((long)param_2 + 9);
  lVar21 = *(long *)(param_2 + 3);
  lVar23 = *(long *)(param_2 + 10);
  lVar22 = *(long *)(param_2 + 8);
  lVar24 = *(long *)(param_2 + 5);
  uVar25 = param_2[7];
  uVar26 = param_2[0xc];
  lVar13 = (long)(short)uVar14 * 4;
  if ((uint)*(ushort *)(*(long *)(param_1 + 0x20) + ((long)((ulong)uVar14 << 0x30) >> 0x2e) + 2) !=
      uVar14 >> 0x10) {
    if (*(int *)(param_1 + 0x30) == (int)*(short *)(param_1 + 0x38)) {
      return 0;
    }
    uVar4 = *(ushort *)(param_1 + 0x36);
    uVar9 = -(ulong)(uVar4 >> 0xf) & 0xfffffffffffe0000 | (ulong)uVar4 << 1;
    sVar5 = *(short *)(*(long *)(param_1 + 0x40) + uVar9);
    sVar7 = 1 - sVar5;
    if (sVar5 == -0x7fff) {
      sVar7 = 1;
    }
    *(short *)(*(long *)(param_1 + 0x40) + uVar9) = sVar7;
    sVar7 = *(short *)(param_1 + 0x36);
    uVar1 = *(ushort *)(param_1 + 0x34);
    if ((short)*(ushort *)(param_1 + 0x34) <= (short)uVar4) {
      uVar1 = uVar4;
    }
    *(ushort *)(param_1 + 0x34) = uVar1;
    while (((int)sVar7 < *(int *)(param_1 + 0x30) &&
           (0 < *(short *)(*(long *)(param_1 + 0x40) + (long)sVar7 * 2)))) {
      sVar7 = sVar7 + 1;
      *(short *)(param_1 + 0x36) = sVar7;
    }
    *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + 1;
    uVar6 = *(undefined2 *)(*(long *)(param_1 + 0x40) + (long)(short)uVar4 * 2);
    *(ushort *)(*(long *)(param_1 + 0x20) + lVar13) = uVar4;
    *(short *)(*(long *)(param_1 + 0x20) + lVar13 + 2) = (short)(uVar14 >> 0x10);
    lVar16 = *(long *)(param_1 + 0x28) + (long)(short)uVar4 * 0x90;
    *(uint *)(lVar16 + 0x18) = uVar14;
    *(uint *)(lVar16 + 0x1c) = CONCAT22(uVar6,uVar4);
    *(undefined8 *)(lVar16 + 0x70) = 0;
    *(undefined4 *)(lVar16 + 0x20) = 0xffffffff;
    *(undefined4 *)(lVar16 + 0x78) = 0xff000000;
    *(undefined4 *)(lVar16 + 0x88) = 0;
    *(undefined1 *)(lVar16 + 0x8c) = 0;
    *(undefined4 *)(lVar16 + 0x60) = 0xbf800000;
    *(undefined8 *)(lVar16 + 0x80) = 0;
  }
  if (param_3 != 0) {
    *(int *)(param_3 + 0x134) = *(int *)(param_3 + 0x134) + 1;
  }
  lVar16 = *(long *)(param_1 + 0x28);
  lVar13 = (long)*(short *)(*(long *)(param_1 + 0x20) + lVar13);
  plVar18 = (long *)(lVar16 + lVar13 * 0x90);
  puVar17 = (uint *)((long)plVar18 + 0xc);
  plVar19 = (long *)*plVar18;
  lVar15 = plVar19[3];
  if (lVar15 != -1) {
    plVar20 = (long *)(plVar19[2] + lVar15 * 0x50);
    lVar10 = *plVar20;
    *plVar19 = *plVar19 + 1;
    plVar19[3] = lVar10;
    uVar14 = *puVar17;
    plVar20[1] = lVar23;
    *plVar20 = lVar22;
    plVar20[2] = lVar24;
    *(uint *)(plVar20 + 3) = uVar25;
    *(uint *)((long)plVar20 + 0x1c) = uVar26;
    plVar20[4] = lVar21;
    plVar20[5] = param_3;
    *(uint *)(plVar20 + 6) = uVar2;
    *(char *)((long)plVar20 + 0x34) = (char)uVar8;
    *(undefined1 *)((long)plVar20 + 0x35) = uVar3;
    *(uint *)(plVar20 + 8) = uVar14;
    *(undefined4 *)((long)plVar20 + 0x44) = 0xffffffff;
  }
  piVar11 = (int *)(lVar16 + lVar13 * 0x90 + 0x10);
  uVar14 = (uint)lVar15;
  if (*piVar11 == 0) {
    *puVar17 = uVar14;
    *(uint *)(lVar16 + lVar13 * 0x90 + 8) = uVar14;
    iVar12 = 1;
  }
  else {
    *(uint *)(*(long *)(*plVar18 + 0x10) + (ulong)*puVar17 * 0x50 + 0x44) = uVar14;
    *puVar17 = uVar14;
    iVar12 = *piVar11 + 1;
  }
  *piVar11 = iVar12;
  *(undefined4 *)(lVar16 + lVar13 * 0x90 + 0x60) = 0xbf800000;
  return *(long *)(param_1 + 0x28) + lVar13 * 0x90;
}


// ==== 00f43e44  FUN_00f43e44  size=244

void FUN_00f43e44(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  uint uVar10;
  long lVar11;
  
  lVar2 = FUN_00f4aeac();
  puVar1 = PTR_DAT_0199e030;
  lVar6 = *(long *)(param_1 + 0x2a98);
  lVar3 = *(long *)(param_1 + 0x2a78);
  uVar5 = (ulong)*(int *)PTR_DAT_0199e030;
  lVar11 = (long)*(int *)(lVar6 + uVar5 * 4);
  iVar4 = 1;
  if (*(int *)(lVar3 + lVar11 * 0x40 + 0x20) != 1) {
    lVar8 = 0;
    iVar7 = 0;
    uVar9 = 0;
    do {
      lVar11 = lVar3 + lVar11 * 0x40;
      lVar11 = *(long *)(lVar11 + 0x28) +
               (long)*(int *)(lVar11 + 0x30) *
               (long)*(int *)(*(long *)(lVar11 + 0x10) + (lVar8 >> 0x1e));
      if (*(int *)(lVar11 + 0x134) == 0 && lVar2 != lVar11) {
        *(undefined1 *)(lVar11 + 0x130) = 1;
        uVar5 = (ulong)*(uint *)puVar1;
        lVar6 = *(long *)(param_1 + 0x2a98);
        lVar3 = *(long *)(param_1 + 0x2a78);
        uVar10 = 1;
      }
      else {
        uVar10 = (uint)*(byte *)(lVar11 + 0x130);
      }
      iVar7 = iVar7 + uVar10;
      lVar11 = (long)*(int *)(lVar6 + (long)(int)uVar5 * 4);
      uVar9 = uVar9 + 1;
      lVar8 = lVar8 + 0x100000000;
      iVar4 = *(int *)(lVar3 + lVar11 * 0x40 + 0x20);
    } while (uVar9 < (long)iVar4 - 1U);
    if (iVar7 != (int)((long)iVar4 - 1U)) {
      return;
    }
  }
  lVar3 = lVar3 + lVar11 * 0x40;
  *(undefined1 *)
   (*(long *)(lVar3 + 0x28) +
    (long)*(int *)(lVar3 + 0x30) * (long)*(int *)(*(long *)(lVar3 + 0x10) + (long)(iVar4 + -2) * 4)
   + 0x130) = 0;
  return;
}


// ==== 00f43f38  FUN_00f43f38  size=200

void FUN_00f43f38(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  puVar3 = PTR_DAT_0199e030;
  uVar5 = (ulong)*(int *)(param_1[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
  lVar4 = *param_1;
  uVar1 = *(uint *)(lVar4 + uVar5 * 0x40 + 0x20);
  uVar6 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    while( true ) {
      lVar4 = lVar4 + (long)(int)uVar5 * 0x40;
      if (*(char *)(*(long *)(lVar4 + 0x28) +
                    (long)*(int *)(lVar4 + 0x30) *
                    (long)*(int *)(*(long *)(lVar4 + 0x10) + uVar6 * 4 + -4) + 0x130) != '\0') {
        iVar2 = (int)uVar6 + -1;
        FUN_00f470bc(param_1,iVar2);
        FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar3 * 4),iVar2);
      }
      if ((long)uVar6 < 2) break;
      uVar6 = uVar6 - 1;
      uVar5 = (ulong)*(uint *)(param_1[4] + (long)*(int *)puVar3 * 4);
      lVar4 = *param_1;
    }
  }
  FUN_00f46fe8(param_1);
  FUN_00f46c8c(param_1);
  return;
}


// ==== 00f44000  FUN_00f44000  size=380

void FUN_00f44000(long *param_1)

{
  long *plVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar6 = *(long *)(param_1[3] + 8);
  if (0 < lVar6) {
    lVar9 = *(long *)(param_1[3] + 0x10);
    lVar7 = 0;
    lVar10 = 0;
    lVar8 = 0;
    do {
      if (0 < lVar10) {
        lVar12 = 0;
        do {
          plVar1 = (long *)param_1[1];
          lVar4 = lVar12 + lVar8 * ((long *)*param_1)[2];
          lVar3 = lVar12 + lVar8 * plVar1[5];
          lVar12 = lVar12 + 1;
          *(float *)(*(long *)*param_1 + lVar4 * 4) =
               (1.0 / SQRT(*(float *)(*plVar1 + lVar8 * 4))) * *(float *)(plVar1[3] + lVar3 * 4);
        } while (lVar10 != lVar12);
      }
      uVar11 = lVar9 - lVar10 & 0xfffffffffffffffc;
      lVar12 = uVar11 + lVar10;
      if (0 < (long)uVar11) {
        lVar4 = lVar10 << 2;
        lVar3 = lVar10;
        do {
          plVar1 = (long *)param_1[1];
          puVar2 = (undefined8 *)(plVar1[3] + lVar7 * plVar1[5] + lVar4);
          uVar15 = puVar2[1];
          uVar14 = *puVar2;
          lVar5 = lVar3 + lVar8 * ((long *)*param_1)[2];
          lVar3 = lVar3 + 4;
          fVar13 = 1.0 / SQRT(*(float *)(*plVar1 + lVar8 * 4));
          lVar4 = lVar4 + 0x10;
          puVar2 = (undefined8 *)(*(long *)*param_1 + lVar5 * 4);
          puVar2[1] = CONCAT44((float)((ulong)uVar15 >> 0x20) * fVar13,(float)uVar15 * fVar13);
          *puVar2 = CONCAT44((float)((ulong)uVar14 >> 0x20) * fVar13,(float)uVar14 * fVar13);
        } while (lVar3 < lVar12);
      }
      for (; lVar12 < lVar9; lVar12 = lVar12 + 1) {
        plVar1 = (long *)param_1[1];
        *(float *)(*(long *)*param_1 + (lVar12 + lVar8 * ((long *)*param_1)[2]) * 4) =
             (1.0 / SQRT(*(float *)(*plVar1 + lVar8 * 4))) *
             *(float *)(plVar1[3] + (lVar12 + lVar8 * plVar1[5]) * 4);
      }
      lVar12 = (long)(lVar10 + ((ulong)(uint)-(int)lVar9 & 3)) % 4;
      lVar8 = lVar8 + 1;
      lVar10 = lVar9;
      if (lVar12 <= lVar9) {
        lVar10 = lVar12;
      }
      lVar7 = lVar7 + 4;
    } while (lVar8 != lVar6);
  }
  return;
}


// ==== 00f4417c  FUN_00f4417c  size=3328

void FUN_00f4417c(float param_1,float param_2,float param_3,float param_4,ulong param_5,
                 float *param_6,int param_7,undefined8 param_8,long param_9,ulong *param_10,
                 long *param_11,long *param_12)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  float *pfVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  float *pfVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  undefined8 *puVar34;
  ulong uVar35;
  int iVar36;
  ulong uVar37;
  int iVar38;
  float *pfVar39;
  long lVar40;
  ulong uVar41;
  long lVar42;
  long lVar43;
  long lVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  undefined8 uVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  undefined8 uVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  double dVar63;
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  float fVar72;
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  float fVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  undefined1 auVar78 [16];
  float fVar79;
  float fVar80;
  undefined1 auVar81 [16];
  float fVar82;
  undefined1 auStack_d8 [8];
  long *local_d0;
  undefined4 *puStack_c8;
  undefined1 *local_c0;
  long *local_b8;
  long alStack_b0 [2];
  long local_a0;
  undefined4 local_98 [2];
  
  local_98[0] = 0;
  alStack_b0[0] = *param_11;
  local_d0 = alStack_b0;
  puStack_c8 = local_98;
  local_a0 = param_11[9];
  local_c0 = auStack_d8;
  local_b8 = param_11;
  FUN_00f451a4(&local_d0);
  if (param_5 != 0) {
    uVar27 = 0;
    iVar28 = 0;
    uVar37 = (ulong)(param_2 < 0.0);
    do {
      iVar36 = (int)uVar37;
      if (uVar27 + (param_2 < 0.0) < param_5) {
        pfVar4 = param_6 + uVar27 * 8;
        pfVar39 = (float *)(param_9 + uVar27 * 0xc);
        uVar5 = (int)uVar27 * 6;
        pfVar1 = pfVar4 + 4;
        pfVar2 = pfVar4 + 5;
        pfVar3 = pfVar4 + 6;
        uVar29 = (ulong)(uVar5 + 3);
        do {
          if ((*param_10 >> (uVar37 + uVar27 * param_5 & 0x3f) & 1) != 0) {
            if (uVar27 == uVar37) {
              uVar50 = *(undefined8 *)(pfVar39 + 1);
              fVar56 = (float)*(undefined8 *)(pfVar4 + 2);
              fVar58 = (float)((ulong)*(undefined8 *)(pfVar4 + 2) >> 0x20);
              fVar53 = (float)*(undefined8 *)pfVar4;
              fVar55 = (float)((ulong)*(undefined8 *)pfVar4 >> 0x20);
              fVar46 = *pfVar1;
              fVar52 = *pfVar2;
              fVar54 = *pfVar3;
              fVar47 = *pfVar39 * *pfVar39;
              fVar45 = (float)uVar50;
              fVar48 = (float)((ulong)uVar50 >> 0x20);
              uVar50 = CONCAT44(fVar48 * fVar48,fVar45 * fVar45);
              fVar45 = param_4;
              fVar48 = param_2;
            }
            else {
              pfVar24 = param_6 + uVar37 * 8;
              fVar52 = pfVar4[2];
              fVar51 = -(float)*(undefined8 *)pfVar24;
              fVar49 = -(float)((ulong)*(undefined8 *)pfVar24 >> 0x20);
              fVar60 = -pfVar24[2];
              pfVar30 = (float *)(param_9 + uVar37 * 0xc);
              uVar59 = *(undefined8 *)(pfVar30 + 1);
              uVar50 = *(undefined8 *)(pfVar39 + 1);
              fVar72 = pfVar24[3];
              fVar61 = pfVar24[5];
              fVar76 = pfVar24[6];
              fVar47 = *pfVar39 - *pfVar30;
              fVar73 = (float)uVar50 - (float)uVar59;
              fVar74 = (float)((ulong)uVar50 >> 0x20) - (float)((ulong)uVar59 >> 0x20);
              auVar78._0_4_ = fVar51 * fVar51;
              auVar78._4_4_ = fVar49 * fVar49;
              auVar78._8_4_ = fVar60 * fVar60;
              auVar78._12_4_ = fVar72 * fVar72;
              auVar64 = NEON_ext(auVar78,auVar78,8,1);
              fVar57 = pfVar24[4];
              fVar46 = SQRT(auVar78._0_4_ + auVar78._4_4_ + auVar64._0_4_ + auVar64._4_4_);
              fVar45 = pfVar4[3];
              fVar48 = *pfVar4;
              fVar54 = pfVar4[1];
              fVar51 = fVar51 / fVar46;
              fVar49 = fVar49 / fVar46;
              fVar60 = fVar60 / fVar46;
              fVar72 = fVar72 / fVar46;
              fVar75 = fVar76 * fVar51 - fVar57 * fVar60;
              fVar46 = fVar61 * fVar60 - fVar76 * fVar49;
              fVar62 = fVar57 * fVar49 - fVar61 * fVar51;
              fVar75 = fVar75 + fVar75;
              fVar46 = fVar46 + fVar46;
              fVar62 = fVar62 + fVar62;
              fVar58 = ((fVar45 * fVar72 - fVar48 * fVar51) - fVar54 * fVar49) - fVar52 * fVar60;
              fVar53 = (fVar45 * fVar51 + fVar48 * fVar72 + fVar54 * fVar60) - fVar52 * fVar49;
              fVar55 = (fVar45 * fVar49 + fVar54 * fVar72 + fVar52 * fVar51) - fVar48 * fVar60;
              fVar56 = (fVar52 * fVar72 + fVar45 * fVar60 + fVar48 * fVar49) - fVar54 * fVar51;
              fVar57 = (fVar46 * fVar72 - fVar57) + (fVar62 * fVar49 - fVar75 * fVar60);
              fVar60 = (fVar46 * fVar60 - fVar62 * fVar51) + (fVar75 * fVar72 - fVar61);
              fVar49 = (fVar75 * fVar51 - fVar46 * fVar49) + (fVar62 * fVar72 - fVar76);
              fVar75 = fVar48 * fVar60 - fVar54 * fVar57;
              fVar72 = fVar54 * fVar49 - fVar52 * fVar60;
              fVar61 = fVar52 * fVar57 - fVar48 * fVar49;
              fVar75 = fVar75 + fVar75;
              fVar72 = fVar72 + fVar72;
              fVar61 = fVar61 + fVar61;
              fVar46 = fVar53 * fVar53;
              fVar51 = fVar55 * fVar55;
              auVar64._4_4_ = fVar51;
              auVar64._0_4_ = fVar46;
              auVar64._8_4_ = fVar56 * fVar56;
              auVar64._12_4_ = fVar58 * fVar58;
              auVar68._4_4_ = fVar51;
              auVar68._0_4_ = fVar46;
              auVar68._8_4_ = fVar56 * fVar56;
              auVar68._12_4_ = fVar58 * fVar58;
              auVar64 = NEON_ext(auVar64,auVar68,8,1);
              fVar47 = fVar47 * fVar47;
              fVar51 = SQRT(fVar46 + fVar51 + auVar64._0_4_ + auVar64._4_4_);
              fVar46 = *pfVar1 + fVar45 + fVar72 * fVar57 + (fVar54 * fVar75 - fVar52 * fVar61);
              fVar52 = *pfVar2 + fVar45 + fVar61 * fVar60 + (fVar52 * fVar72 - fVar48 * fVar75);
              fVar54 = *pfVar3 + (fVar48 * fVar61 - fVar54 * fVar72) + fVar45 + fVar75 * fVar49;
              fVar53 = fVar53 / fVar51;
              fVar55 = fVar55 / fVar51;
              fVar56 = fVar56 / fVar51;
              fVar58 = fVar58 / fVar51;
              uVar50 = CONCAT44(fVar74 * fVar74,fVar73 * fVar73);
              fVar45 = param_3;
              fVar48 = param_1;
            }
            uVar59 = NEON_rev64(uVar50,4);
            fVar60 = fVar52 + fVar52 * fVar54 * fVar54;
            fVar49 = SQRT(fVar46 + fVar46 * fVar60);
            fVar57 = 1.1920929e-07;
            fVar51 = 1.1920929e-07;
            if (fVar49 != 0.0) {
              fVar57 = fVar49;
              fVar51 = fVar46;
            }
            fVar47 = SQRT(fVar47 + (float)uVar50 + (float)uVar59);
            fVar46 = -fVar48;
            if (fVar47 <= fVar57) {
              fVar46 = fVar48;
            }
            fVar49 = fVar51 + fVar51 * fVar60;
            *(float *)(*param_12 + (long)iVar28 * 4) = fVar45 * ((fVar47 + fVar46) - fVar57);
            fVar48 = fVar52;
            fVar46 = fVar51;
            fVar47 = fVar54;
            if (0.0 < fVar49) {
              fVar49 = SQRT(fVar49);
              fVar46 = fVar51 / fVar49;
              fVar48 = fVar52 / fVar49;
              fVar47 = fVar54 / fVar49;
            }
            iVar38 = (int)uVar37;
            if (param_7 == 0 && uVar27 == uVar37 || param_7 == 1 && uVar27 == 0) {
              if ((param_7 == 1) && (uVar37 != 0)) {
                pfVar24 = param_6 + uVar37 * 8;
                fVar51 = param_6[3];
                fVar55 = -(float)*(undefined8 *)pfVar24;
                fVar56 = -(float)((ulong)*(undefined8 *)pfVar24 >> 0x20);
                fVar58 = -pfVar24[2];
                fVar57 = pfVar24[3];
                fVar53 = *param_6;
                fVar54 = fVar55 * fVar55;
                fVar52 = fVar56 * fVar56;
                auVar20._4_4_ = fVar52;
                auVar20._0_4_ = fVar54;
                auVar20._8_4_ = fVar58 * fVar58;
                auVar20._12_4_ = fVar57 * fVar57;
                auVar21._4_4_ = fVar52;
                auVar21._0_4_ = fVar54;
                auVar21._8_4_ = fVar58 * fVar58;
                auVar21._12_4_ = fVar57 * fVar57;
                auVar64 = NEON_ext(auVar20,auVar21,8,1);
                fVar54 = SQRT(fVar54 + fVar52 + auVar64._0_4_ + auVar64._4_4_);
                fVar55 = fVar55 / fVar54;
                fVar56 = fVar56 / fVar54;
                fVar58 = fVar58 / fVar54;
                fVar57 = fVar57 / fVar54;
                fVar49 = (float)((ulong)*(undefined8 *)(param_6 + 1) >> 0x20);
                fVar54 = (float)*(undefined8 *)(param_6 + 1);
                auVar13._4_4_ = fVar56;
                auVar13._0_4_ = fVar55;
                auVar13._8_4_ = fVar58;
                auVar13._12_4_ = fVar57;
                auVar14._4_4_ = fVar56;
                auVar14._0_4_ = fVar55;
                auVar14._8_4_ = fVar58;
                auVar14._12_4_ = fVar57;
                auVar64 = NEON_ext(auVar13,auVar14,8,1);
                auVar15._4_4_ = fVar56;
                auVar15._0_4_ = fVar55;
                auVar15._8_4_ = fVar58;
                auVar15._12_4_ = fVar57;
                auVar16._4_4_ = fVar56;
                auVar16._0_4_ = fVar55;
                auVar16._8_4_ = fVar58;
                auVar16._12_4_ = fVar57;
                auVar68 = NEON_ext(auVar15,auVar16,4,1);
                dVar63 = (double)CONCAT44(fVar56 * fVar51 + fVar54 * fVar57 + fVar49 * fVar55,
                                          fVar55 * fVar51 + fVar53 * fVar57 + fVar54 * auVar64._0_4_
                                         ) -
                         (double)CONCAT44(fVar53 * auVar68._4_4_,fVar49 * auVar68._0_4_);
                fVar52 = (fVar51 * fVar58 + fVar49 * fVar57 + fVar53 * fVar56) - fVar54 * fVar55;
                fVar56 = ((fVar51 * fVar57 - fVar53 * fVar55) - fVar54 * fVar56) - fVar49 * fVar58;
                fVar51 = SUB84(dVar63,0);
                fVar54 = fVar51 * fVar51;
                fVar55 = (float)((ulong)dVar63 >> 0x20);
                fVar53 = fVar55 * fVar55;
                auVar7._4_4_ = fVar53;
                auVar7._0_4_ = fVar54;
                auVar7._8_4_ = fVar52 * fVar52;
                auVar7._12_4_ = fVar56 * fVar56;
                auVar8._4_4_ = fVar53;
                auVar8._0_4_ = fVar54;
                auVar8._8_4_ = fVar52 * fVar52;
                auVar8._12_4_ = fVar56 * fVar56;
                auVar64 = NEON_ext(auVar7,auVar8,8,1);
                fVar54 = SQRT(fVar54 + fVar53 + auVar64._0_4_ + auVar64._4_4_);
                fVar51 = fVar51 / fVar54;
                fVar55 = fVar55 / fVar54;
                fVar52 = fVar52 / fVar54;
                fVar56 = fVar56 / fVar54;
                fVar53 = fVar55 + fVar55;
                fVar58 = fVar52 + fVar52;
                fVar57 = (fVar51 + fVar51) * fVar56;
                fVar54 = (fVar51 + fVar51) * fVar51;
                fVar47 = -fVar47;
                pfVar24 = (float *)(*param_11 + param_11[9] * (long)iVar28 * 4 +
                                   (ulong)(uint)(iVar38 * 6) * 4);
                *pfVar24 = ((fVar58 * fVar51 - fVar53 * fVar56) * fVar47 -
                           fVar48 * (fVar53 * fVar51 + fVar58 * fVar56)) -
                           (1.0 - (fVar53 * fVar55 + fVar58 * fVar52)) * fVar46;
                pfVar24[1] = ((fVar58 * fVar55 + fVar57) * fVar47 -
                             fVar48 * (1.0 - (fVar54 + fVar58 * fVar52))) -
                             (fVar53 * fVar51 - fVar58 * fVar56) * fVar46;
                pfVar24[2] = ((1.0 - (fVar54 + fVar53 * fVar55)) * fVar47 -
                             fVar48 * (fVar58 * fVar55 - fVar57)) -
                             (fVar58 * fVar51 + fVar53 * fVar56) * fVar46;
              }
              else {
                pfVar24 = (float *)(*param_11 + param_11[9] * (long)iVar28 * 4 +
                                   (ulong)(uint)(iVar38 * 6) * 4);
                *pfVar24 = fVar46;
                pfVar24[1] = fVar48;
                pfVar24[2] = fVar47;
              }
            }
            else {
              lVar42 = (long)iVar28;
              pfVar24 = (float *)(*param_11 + (ulong)uVar5 * 4 + param_11[9] * lVar42 * 4);
              *pfVar24 = fVar46;
              pfVar24[1] = fVar48;
              pfVar24[2] = fVar47;
              if (((param_7 == 1) && (uVar27 != 0)) && (uVar27 == uVar37)) {
                fVar49 = param_6[5];
                fVar57 = param_6[6];
                fVar60 = -*param_6;
                fVar73 = -(float)*(undefined8 *)(param_6 + 1);
                fVar75 = -(float)((ulong)*(undefined8 *)(param_6 + 1) >> 0x20);
                fVar72 = param_6[3];
                fVar61 = param_6[4];
                auVar9._4_4_ = fVar55;
                auVar9._0_4_ = fVar53;
                auVar9._8_4_ = fVar56;
                auVar9._12_4_ = fVar58;
                auVar10._4_4_ = fVar55;
                auVar10._0_4_ = fVar53;
                auVar10._8_4_ = fVar56;
                auVar10._12_4_ = fVar58;
                auVar64 = NEON_ext(auVar9,auVar10,8,1);
                auVar11._4_4_ = fVar55;
                auVar11._0_4_ = fVar53;
                auVar11._8_4_ = fVar56;
                auVar11._12_4_ = fVar58;
                auVar12._4_4_ = fVar55;
                auVar12._0_4_ = fVar53;
                auVar12._8_4_ = fVar56;
                auVar12._12_4_ = fVar58;
                auVar68 = NEON_ext(auVar11,auVar12,4,1);
                fVar74 = fVar60 * fVar60;
                fVar76 = fVar73 * fVar73;
                auVar22._4_4_ = fVar76;
                auVar22._0_4_ = fVar74;
                auVar22._8_4_ = fVar75 * fVar75;
                auVar22._12_4_ = fVar72 * fVar72;
                auVar23._4_4_ = fVar76;
                auVar23._0_4_ = fVar74;
                auVar23._8_4_ = fVar75 * fVar75;
                auVar23._12_4_ = fVar72 * fVar72;
                auVar78 = NEON_ext(auVar22,auVar23,8,1);
                fVar74 = SQRT(fVar74 + fVar76 + auVar78._0_4_ + auVar78._4_4_);
                auVar70._0_4_ = fVar60 / fVar74;
                auVar70._4_4_ = fVar73 / fVar74;
                auVar70._8_4_ = fVar75 / fVar74;
                auVar70._12_4_ = fVar72 / fVar74;
                auVar78 = NEON_ext(auVar70,auVar70,8,1);
                auVar81 = NEON_ext(auVar70,auVar70,4,1);
                dVar63 = (double)CONCAT44(auVar70._4_4_ * fVar58 + fVar55 * auVar70._12_4_ +
                                          auVar68._4_4_ * auVar70._0_4_,
                                          auVar70._0_4_ * fVar58 + fVar53 * auVar70._12_4_ +
                                          auVar68._0_4_ * auVar78._0_4_) -
                         (double)CONCAT44(fVar53 * auVar81._4_4_,auVar64._0_4_ * auVar81._0_4_);
                fVar75 = fVar49 * auVar70._8_4_ - fVar57 * auVar70._4_4_;
                fVar76 = fVar57 * auVar70._0_4_ - fVar61 * auVar70._8_4_;
                fVar74 = fVar61 * auVar70._4_4_ - fVar49 * auVar70._0_4_;
                fVar75 = fVar75 + fVar75;
                fVar76 = fVar76 + fVar76;
                fVar74 = fVar74 + fVar74;
                fVar72 = ((fVar58 * auVar70._12_4_ - fVar53 * auVar70._0_4_) -
                         fVar55 * auVar70._4_4_) - fVar56 * auVar70._8_4_;
                fVar60 = (fVar58 * auVar70._8_4_ + fVar56 * auVar70._12_4_ + fVar53 * auVar70._4_4_)
                         - fVar55 * auVar70._0_4_;
                fVar62 = (fVar75 * auVar70._12_4_ - fVar61) +
                         (fVar74 * auVar70._4_4_ - fVar76 * auVar70._8_4_);
                fVar73 = (fVar75 * auVar70._8_4_ - fVar74 * auVar70._0_4_) +
                         (fVar76 * auVar70._12_4_ - fVar49);
                fVar61 = (fVar76 * auVar70._0_4_ - fVar75 * auVar70._4_4_) +
                         (fVar74 * auVar70._12_4_ - fVar57);
                fVar57 = SUB84(dVar63,0);
                fVar74 = fVar57 * fVar57;
                fVar49 = (float)((ulong)dVar63 >> 0x20);
                fVar75 = fVar49 * fVar49;
                auVar18._4_4_ = fVar75;
                auVar18._0_4_ = fVar74;
                auVar18._8_4_ = fVar60 * fVar60;
                auVar18._12_4_ = fVar72 * fVar72;
                auVar19._4_4_ = fVar75;
                auVar19._0_4_ = fVar74;
                auVar19._8_4_ = fVar60 * fVar60;
                auVar19._12_4_ = fVar72 * fVar72;
                auVar64 = NEON_ext(auVar18,auVar19,8,1);
                fVar76 = fVar61 * fVar55 - fVar73 * fVar56;
                fVar66 = fVar62 * fVar56 - fVar61 * fVar53;
                fVar67 = fVar73 * fVar53 - fVar62 * fVar55;
                fVar76 = fVar76 + fVar76;
                fVar66 = fVar66 + fVar66;
                fVar67 = fVar67 + fVar67;
                fVar74 = SQRT(fVar74 + fVar75 + auVar64._0_4_ + auVar64._4_4_);
                fVar57 = fVar57 / fVar74;
                fVar49 = fVar49 / fVar74;
                fVar60 = fVar60 / fVar74;
                fVar72 = fVar72 / fVar74;
                fVar51 = fVar51 + fVar62 + fVar76 * fVar58 + (fVar67 * fVar55 - fVar66 * fVar56);
                fVar52 = fVar52 + fVar73 + fVar66 * fVar58 + (fVar76 * fVar56 - fVar67 * fVar53);
                fVar54 = fVar54 + (fVar66 * fVar53 - fVar76 * fVar55) + fVar61 + fVar67 * fVar58;
                fVar55 = fVar49 + fVar49;
                fVar56 = fVar60 + fVar60;
                fVar58 = (fVar57 + fVar57) * fVar72;
                fVar53 = (fVar57 + fVar57) * fVar57;
                pfVar24 = (float *)(*param_11 + param_11[9] * lVar42 * 4);
                *pfVar24 = fVar46 + (1.0 - (fVar55 * fVar49 + fVar56 * fVar60)) *
                                    (fVar48 + (fVar55 * fVar57 + fVar56 * fVar72) *
                                              fVar47 * (fVar56 * fVar57 - fVar55 * fVar72));
                pfVar24[1] = fVar46 + (fVar55 * fVar57 - fVar56 * fVar72) *
                                      (fVar48 + (1.0 - (fVar53 + fVar56 * fVar60)) *
                                                fVar47 * (fVar56 * fVar49 + fVar58));
                pfVar24[2] = fVar46 + (fVar56 * fVar57 + fVar55 * fVar72) *
                                      (fVar48 + (fVar56 * fVar49 - fVar58) *
                                                fVar47 * (1.0 - (fVar53 + fVar55 * fVar49)));
                fVar53 = fVar52 * fVar46 - fVar51 * fVar48;
                pfVar24 = (float *)(*param_11 + uVar29 * 4 + param_11[9] * lVar42 * 4);
                *pfVar24 = fVar54 * fVar48 - fVar52 * fVar47;
                pfVar24[1] = fVar51 * fVar47 - fVar54 * fVar46;
              }
              else {
                fVar51 = fVar55 + fVar55;
                fVar52 = fVar56 + fVar56;
                fVar49 = (fVar53 + fVar53) * fVar58;
                fVar54 = (fVar53 + fVar53) * fVar53;
                fVar57 = -fVar47;
                uVar6 = iVar38 * 6;
                pfVar24 = (float *)(*param_11 + param_11[9] * lVar42 * 4 + (ulong)uVar6 * 4);
                *pfVar24 = ((fVar52 * fVar53 - fVar51 * fVar58) * fVar57 -
                           (fVar51 * fVar53 + fVar52 * fVar58) * fVar48) -
                           fVar46 * (1.0 - (fVar51 * fVar55 + fVar52 * fVar56));
                pfVar24[1] = ((fVar52 * fVar55 + fVar49) * fVar57 -
                             (1.0 - (fVar54 + fVar52 * fVar56)) * fVar48) -
                             fVar46 * (fVar51 * fVar53 - fVar52 * fVar58);
                pfVar24[2] = ((1.0 - (fVar54 + fVar51 * fVar55)) * fVar57 -
                             (fVar52 * fVar55 - fVar49) * fVar48) -
                             fVar46 * (fVar52 * fVar53 + fVar51 * fVar58);
                pfVar24 = param_6 + uVar37 * 8;
                fVar53 = *pfVar1;
                fVar55 = *pfVar2;
                fVar56 = *pfVar3;
                fVar54 = pfVar24[4];
                fVar51 = pfVar24[5];
                fVar52 = pfVar24[6];
                if (param_7 == 1) {
                  fVar73 = pfVar4[3];
                  fVar61 = -*param_6;
                  fVar75 = -(float)*(undefined8 *)(param_6 + 1);
                  fVar76 = -(float)((ulong)*(undefined8 *)(param_6 + 1) >> 0x20);
                  fVar74 = param_6[3];
                  fVar72 = *pfVar4;
                  uVar50 = *(undefined8 *)(pfVar4 + 1);
                  fVar49 = (float)uVar50;
                  fVar60 = (float)((ulong)uVar50 >> 0x20);
                  fVar58 = fVar61 * fVar61;
                  fVar57 = fVar75 * fVar75;
                  auVar81._4_4_ = fVar57;
                  auVar81._0_4_ = fVar58;
                  auVar81._8_4_ = fVar76 * fVar76;
                  auVar81._12_4_ = fVar74 * fVar74;
                  auVar17._4_4_ = fVar57;
                  auVar17._0_4_ = fVar58;
                  auVar17._8_4_ = fVar76 * fVar76;
                  auVar17._12_4_ = fVar74 * fVar74;
                  auVar64 = NEON_ext(auVar81,auVar17,8,1);
                  fVar58 = SQRT(fVar58 + fVar57 + auVar64._0_4_ + auVar64._4_4_);
                  fVar67 = pfVar24[2];
                  fVar66 = pfVar24[3];
                  auVar71._0_4_ = fVar61 / fVar58;
                  auVar71._4_4_ = fVar75 / fVar58;
                  auVar71._8_4_ = fVar76 / fVar58;
                  auVar71._12_4_ = fVar74 / fVar58;
                  fVar62 = (float)((ulong)*(undefined8 *)pfVar24 >> 0x20);
                  auVar64 = NEON_ext(auVar71,auVar71,8,1);
                  fVar74 = (float)*(undefined8 *)pfVar24;
                  auVar68 = NEON_ext(auVar71,auVar71,4,1);
                  dVar63 = (double)CONCAT44(auVar71._4_4_ * fVar73 + fVar49 * auVar71._12_4_ +
                                            fVar60 * auVar71._0_4_,
                                            auVar71._0_4_ * fVar73 + fVar72 * auVar71._12_4_ +
                                            fVar49 * auVar64._0_4_) -
                           (double)CONCAT44(fVar72 * auVar68._4_4_,fVar60 * auVar68._0_4_);
                  fVar58 = SUB84(dVar63,0);
                  fVar57 = (float)((ulong)dVar63 >> 0x20);
                  dVar63 = (double)CONCAT44(fVar62 * auVar71._12_4_ + auVar71._4_4_ * fVar66 +
                                            auVar71._0_4_ * fVar67,
                                            fVar74 * auVar71._12_4_ + auVar71._0_4_ * fVar66 +
                                            auVar64._0_4_ * fVar62) -
                           (double)CONCAT44(auVar68._4_4_ * fVar74,auVar68._0_4_ * fVar67);
                  fVar75 = SUB84(dVar63,0);
                  fVar76 = (float)((ulong)dVar63 >> 0x20);
                  fVar61 = (fVar73 * auVar71._8_4_ + fVar60 * auVar71._12_4_ +
                           fVar72 * auVar71._4_4_) - fVar49 * auVar71._0_4_;
                  fVar73 = ((fVar73 * auVar71._12_4_ - fVar72 * auVar71._0_4_) -
                           fVar49 * auVar71._4_4_) - fVar60 * auVar71._8_4_;
                  fVar60 = (fVar67 * auVar71._12_4_ + fVar66 * auVar71._8_4_ +
                           auVar71._4_4_ * fVar74) - auVar71._0_4_ * fVar62;
                  auVar65._0_4_ = fVar58 * fVar58;
                  auVar65._4_4_ = fVar57 * fVar57;
                  auVar65._8_4_ = fVar61 * fVar61;
                  auVar65._12_4_ = fVar73 * fVar73;
                  fVar62 = ((fVar66 * auVar71._12_4_ - auVar71._0_4_ * fVar74) -
                           auVar71._4_4_ * fVar62) - fVar67 * auVar71._8_4_;
                  auVar64 = NEON_ext(auVar65,auVar65,8,1);
                  fVar74 = param_6[5];
                  fVar49 = param_6[6];
                  auVar69._0_4_ = fVar75 * fVar75;
                  auVar69._4_4_ = fVar76 * fVar76;
                  auVar69._8_4_ = fVar60 * fVar60;
                  auVar69._12_4_ = fVar62 * fVar62;
                  auVar68 = NEON_ext(auVar69,auVar69,8,1);
                  fVar72 = SQRT(auVar65._0_4_ + auVar65._4_4_ + auVar64._0_4_ + auVar64._4_4_);
                  fVar66 = param_6[4];
                  fVar58 = fVar58 / fVar72;
                  fVar57 = fVar57 / fVar72;
                  fVar61 = fVar61 / fVar72;
                  fVar73 = fVar73 / fVar72;
                  fVar72 = SQRT(auVar69._0_4_ + auVar69._4_4_ + auVar68._0_4_ + auVar68._4_4_);
                  fVar67 = fVar49 * fVar57 - fVar74 * fVar61;
                  fVar75 = fVar75 / fVar72;
                  fVar76 = fVar76 / fVar72;
                  fVar60 = fVar60 / fVar72;
                  fVar62 = fVar62 / fVar72;
                  fVar77 = fVar74 * fVar58 - fVar66 * fVar57;
                  fVar67 = fVar67 + fVar67;
                  fVar72 = fVar66 * fVar61 - fVar49 * fVar58;
                  fVar77 = fVar77 + fVar77;
                  fVar82 = fVar74 * fVar75 - fVar66 * fVar76;
                  fVar72 = fVar72 + fVar72;
                  fVar79 = fVar49 * fVar76 - fVar74 * fVar60;
                  fVar80 = fVar66 * fVar60 - fVar49 * fVar75;
                  fVar82 = fVar82 + fVar82;
                  fVar79 = fVar79 + fVar79;
                  fVar80 = fVar80 + fVar80;
                  fVar53 = fVar53 - (fVar66 + fVar67 * fVar73 + (fVar77 * fVar57 - fVar72 * fVar61))
                  ;
                  fVar55 = fVar55 - (fVar74 + fVar72 * fVar73 + (fVar67 * fVar61 - fVar77 * fVar58))
                  ;
                  fVar56 = fVar56 - ((fVar72 * fVar58 - fVar67 * fVar57) + fVar49 + fVar77 * fVar73)
                  ;
                  fVar54 = fVar54 - (fVar66 + fVar79 * fVar62 + (fVar82 * fVar76 - fVar80 * fVar60))
                  ;
                  fVar51 = fVar51 - (fVar74 + fVar80 * fVar62 + (fVar79 * fVar60 - fVar82 * fVar75))
                  ;
                  fVar52 = fVar52 - ((fVar80 * fVar75 - fVar79 * fVar76) + fVar49 + fVar82 * fVar62)
                  ;
                }
                pfVar24 = (float *)(*param_11 + uVar29 * 4 + param_11[9] * lVar42 * 4);
                *pfVar24 = fVar56 * fVar48 - fVar55 * fVar47;
                pfVar24[1] = fVar53 * fVar47 - fVar56 * fVar46;
                pfVar24[2] = fVar55 * fVar46 - fVar53 * fVar48;
                lVar42 = *param_11 + param_11[9] * lVar42 * 4;
                pfVar30 = (float *)(lVar42 + (ulong)uVar6 * 4);
                fVar48 = pfVar30[2];
                fVar46 = *pfVar30;
                pfVar24 = (float *)(lVar42 + (ulong)(uVar6 + 3) * 4);
                fVar53 = -(fVar54 * pfVar30[1] - fVar51 * fVar46);
                *pfVar24 = -(fVar51 * fVar48 - fVar52 * pfVar30[1]);
                pfVar24[1] = -(fVar52 * fVar46 - fVar54 * fVar48);
              }
              pfVar24[2] = fVar53;
            }
            lVar42 = (long)iVar28;
            lVar44 = param_11[9];
            lVar43 = *param_11;
            uVar31 = param_11[2];
            uVar25 = lVar43 + lVar44 * lVar42 * 4;
            uVar33 = uVar31;
            if (((uVar25 & 3) == 0) &&
               (uVar33 = (ulong)-((uint)uVar25 >> 2) & 3, (long)uVar31 <= (long)uVar33)) {
              uVar33 = uVar31;
            }
            uVar35 = uVar31 - uVar33;
            uVar25 = uVar35 + 3;
            if (-1 < (long)uVar35) {
              uVar25 = uVar35;
            }
            if (0 < (long)uVar33) {
              if (uVar33 < 8) {
                uVar26 = 0;
              }
              else {
                uVar26 = uVar33 & 0xfffffffffffffff8;
                puVar34 = (undefined8 *)(lVar43 + lVar42 * lVar44 * 4 + 0x10);
                uVar41 = uVar26;
                do {
                  uVar41 = uVar41 - 8;
                  puVar34[-1] = CONCAT44(fVar45 * (float)((ulong)puVar34[-1] >> 0x20),
                                         fVar45 * (float)puVar34[-1]);
                  puVar34[-2] = CONCAT44(fVar45 * (float)((ulong)puVar34[-2] >> 0x20),
                                         fVar45 * (float)puVar34[-2]);
                  puVar34[1] = CONCAT44(fVar45 * (float)((ulong)puVar34[1] >> 0x20),
                                        fVar45 * (float)puVar34[1]);
                  *puVar34 = CONCAT44(fVar45 * (float)((ulong)*puVar34 >> 0x20),
                                      fVar45 * (float)*puVar34);
                  puVar34 = puVar34 + 4;
                } while (uVar41 != 0);
                if (uVar33 == uVar26) goto LAB_00f44d9c;
              }
              lVar40 = uVar33 - uVar26;
              pfVar24 = (float *)(lVar43 + (uVar26 + lVar42 * lVar44) * 4);
              do {
                lVar40 = lVar40 + -1;
                *pfVar24 = fVar45 * *pfVar24;
                pfVar24 = pfVar24 + 1;
              } while (lVar40 != 0);
            }
LAB_00f44d9c:
            lVar40 = (uVar25 & 0xfffffffffffffffc) + uVar33;
            if (3 < (long)uVar35) {
              uVar41 = uVar33;
              puVar34 = (undefined8 *)(lVar43 + (uVar33 + lVar42 * lVar44) * 4);
              do {
                uVar41 = uVar41 + 4;
                puVar34[1] = CONCAT44(fVar45 * (float)((ulong)puVar34[1] >> 0x20),
                                      fVar45 * (float)puVar34[1]);
                *puVar34 = CONCAT44(fVar45 * (float)((ulong)*puVar34 >> 0x20),
                                    fVar45 * (float)*puVar34);
                puVar34 = puVar34 + 2;
              } while ((long)uVar41 < lVar40);
            }
            if (lVar40 < (long)uVar31) {
              uVar35 = (long)uVar35 % 4;
              if (7 < uVar35) {
                uVar41 = uVar35 & 0xfffffffffffffff8;
                lVar40 = lVar40 + uVar41;
                puVar34 = (undefined8 *)
                          (lVar43 + (uVar33 + lVar42 * lVar44 + (uVar25 & 0xfffffffffffffffc)) * 4 +
                          0x10);
                uVar25 = uVar41;
                do {
                  uVar25 = uVar25 - 8;
                  puVar34[-1] = CONCAT44(fVar45 * (float)((ulong)puVar34[-1] >> 0x20),
                                         fVar45 * (float)puVar34[-1]);
                  puVar34[-2] = CONCAT44(fVar45 * (float)((ulong)puVar34[-2] >> 0x20),
                                         fVar45 * (float)puVar34[-2]);
                  puVar34[1] = CONCAT44(fVar45 * (float)((ulong)puVar34[1] >> 0x20),
                                        fVar45 * (float)puVar34[1]);
                  *puVar34 = CONCAT44(fVar45 * (float)((ulong)*puVar34 >> 0x20),
                                      fVar45 * (float)*puVar34);
                  puVar34 = puVar34 + 4;
                } while (uVar25 != 0);
                if (uVar35 == uVar41) goto LAB_00f442a4;
              }
              lVar32 = uVar31 - lVar40;
              pfVar24 = (float *)(lVar43 + (lVar40 + lVar42 * lVar44) * 4);
              do {
                lVar32 = lVar32 + -1;
                *pfVar24 = fVar45 * *pfVar24;
                pfVar24 = pfVar24 + 1;
              } while (lVar32 != 0);
            }
LAB_00f442a4:
            iVar28 = iVar28 + 1;
          }
          uVar37 = uVar37 + 1;
        } while (uVar37 < param_5);
      }
      uVar27 = uVar27 + 1;
      uVar37 = (ulong)(iVar36 + 1);
    } while (uVar27 != param_5);
  }
  return;
}


// ==== 00f44e7c  FUN_00f44e7c  size=336

void FUN_00f44e7c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *__s;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long local_70 [3];
  undefined8 uStack_58;
  
  __s = (void *)*param_1;
  uVar8 = param_1[1];
  uVar7 = uVar8;
  if ((((ulong)__s & 3) == 0) && (uVar7 = (ulong)-((uint)__s >> 2) & 3, (long)uVar8 <= (long)uVar7))
  {
    uVar7 = uVar8;
  }
  puVar4 = (undefined8 *)*param_2;
  lVar5 = param_2[1];
  uVar9 = uVar8 - uVar7;
  uVar2 = uVar9 + 3;
  if (-1 < (long)uVar9) {
    uVar2 = uVar9;
  }
  if (0 < (long)uVar7) {
    memset(__s,0,uVar7 << 2);
  }
  lVar1 = (uVar2 & 0xfffffffffffffffc) + uVar7;
  if (3 < (long)uVar9) {
    lVar3 = lVar1;
    if (lVar1 <= (long)(uVar7 + 4)) {
      lVar3 = uVar7 + 4;
    }
    memset((void *)((long)__s + uVar7 * 4),0,(lVar3 + ~uVar7) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar1 < (long)uVar8) {
    memset((void *)((long)__s + lVar1 * 4),0,((long)uVar9 % 4) * 4);
    uVar8 = *(ulong *)(lVar5 + 0x60);
  }
  else {
    uVar8 = *(ulong *)(lVar5 + 0x60);
  }
  if (uVar8 >> 0x3e != 0) {
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  local_70[2] = *puVar4;
  uStack_58 = puVar4[3];
  local_70[1] = 1;
  local_70[0] = lVar5;
  FUN_00a3510c(0x3f800000,puVar4[1],puVar4[2],local_70 + 2,local_70,*param_1,1);
  return;
}


// ==== 00f44fcc  FUN_00f44fcc  size=472

void FUN_00f44fcc(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  
  puVar9 = (ulong *)param_1[3];
  if ((*puVar9 & 3) == 0) {
    uVar5 = puVar9[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar9[9];
      uVar10 = puVar9[2];
      uVar12 = (ulong)-((uint)*puVar9 >> 2) & 3;
      lVar4 = 0;
      uVar8 = 0;
      if ((long)uVar10 <= (long)uVar12) {
        uVar12 = uVar10;
      }
      do {
        if (0 < (long)uVar12) {
          uVar13 = 0;
          do {
            lVar6 = uVar13 + uVar8 * ((long *)param_1[1])[2];
            lVar7 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar7 * 4) =
                 *(undefined4 *)(*(long *)param_1[1] + lVar6 * 4);
          } while (uVar12 != uVar13);
        }
        uVar13 = uVar10 - uVar12 & 0xfffffffffffffffc;
        lVar6 = uVar13 + uVar12;
        if (0 < (long)uVar13) {
          lVar7 = uVar12 << 2;
          uVar13 = uVar12;
          do {
            puVar1 = (undefined8 *)(*(long *)param_1[1] + lVar4 * ((long *)param_1[1])[2] + lVar7);
            uVar14 = *puVar1;
            lVar11 = uVar13 + uVar8 * ((long *)*param_1)[2];
            uVar13 = uVar13 + 4;
            lVar7 = lVar7 + 0x10;
            puVar2 = (undefined8 *)(*(long *)*param_1 + lVar11 * 4);
            puVar2[1] = puVar1[1];
            *puVar2 = uVar14;
          } while ((long)uVar13 < lVar6);
        }
        for (; lVar6 < (long)uVar10; lVar6 = lVar6 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + uVar8 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)(*(long *)param_1[1] + (lVar6 + uVar8 * ((long *)param_1[1])[2]) * 4);
        }
        uVar13 = (long)(uVar12 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar8 = uVar8 + 1;
        uVar12 = uVar10;
        if ((long)uVar13 <= (long)uVar10) {
          uVar12 = uVar13;
        }
        lVar4 = lVar4 + 4;
      } while (uVar8 != uVar5);
    }
  }
  else if (0 < (long)puVar9[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar9[2]) {
        lVar6 = 0;
        do {
          lVar11 = lVar6 + lVar4 * ((long *)param_1[1])[2];
          lVar7 = lVar6 + lVar4 * ((long *)*param_1)[2];
          lVar6 = lVar6 + 1;
          *(undefined4 *)(*(long *)*param_1 + lVar7 * 4) =
               *(undefined4 *)(*(long *)param_1[1] + lVar11 * 4);
          puVar9 = (ulong *)param_1[3];
        } while (lVar6 < (long)puVar9[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar9[1]);
  }
  return;
}


// ==== 00f451a4  FUN_00f451a4  size=392

void FUN_00f451a4(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[9];
      uVar9 = puVar8[2];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[2]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[1]);
  }
  return;
}


// ==== 00f4532c  FUN_00f4532c  size=268

void FUN_00f4532c(undefined8 *param_1,ulong *param_2)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 auStack_40 [8];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar4 = param_2[1];
  if (uVar4 >> 0x3e != 0) goto LAB_00f4540c;
  puVar5 = (undefined1 *)*param_2;
  puVar6 = puVar5;
  if (puVar5 == (undefined1 *)0x0) {
    if (0x8000 < uVar4) {
      pvVar2 = malloc(uVar4 * 4 + 0x10);
      if (pvVar2 != (void *)0x0) {
        puVar5 = (undefined1 *)((long)pvVar2 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar5 + -8) = pvVar2;
        if (puVar5 != (undefined1 *)0x0) {
          uVar4 = param_2[1];
          puVar6 = (undefined1 *)*param_2;
          goto LAB_00f453b8;
        }
      }
LAB_00f4540c:
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar5 = auStack_40 + -(uVar4 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar6 = (undefined1 *)0x0;
  }
LAB_00f453b8:
  if (puVar6 != (undefined1 *)0x0) {
    puVar5 = (undefined1 *)0x0;
  }
                    /* try { // try from 00f453d0 to 00f453d3 has its CatchHandler @ 00f45438 */
  FUN_00f45458(param_1[2],*param_1,param_1[9]);
  if ((0x20000 < uVar4 * 4) && (puVar5 != (undefined1 *)0x0)) {
    free(*(void **)(puVar5 + -8));
  }
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f45458  FUN_00f45458  size=480

void FUN_00f45458(long param_1,long param_2,long param_3,long param_4)

{
  bool bVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  undefined1 auVar5 [16];
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  long local_80 [3];
  long lStack_68;
  
  if (0 < param_1) {
    lVar14 = param_4 + param_1 * 4;
    lVar15 = param_2 + (param_1 + param_3 * (param_1 + -1)) * 4;
    lVar13 = param_1;
    do {
      lVar4 = lVar13;
      if (7 < lVar13) {
        lVar4 = 8;
      }
      if (param_1 - lVar13 != 0) {
        local_80[0] = param_4 + lVar13 * 4;
        local_80[1] = 1;
        local_80[2] = param_2 + (lVar13 + (lVar13 - lVar4) * param_3) * 4;
        lStack_68 = param_3;
        FUN_00a3510c(0xbf800000,lVar4,param_1 - lVar13,local_80 + 2,local_80,
                     param_4 + (lVar13 - lVar4) * 4,1);
      }
      uVar6 = 0;
      lVar7 = lVar15;
      lVar8 = lVar14;
      do {
        lVar9 = (lVar13 - uVar6) + -1;
        if (uVar6 == 0) {
          fVar16 = *(float *)(param_4 + lVar9 * 4);
        }
        else {
          lVar10 = (lVar13 - uVar6) * 4;
          pfVar2 = (float *)(param_2 + lVar9 * param_3 * 4 + lVar10);
          pfVar3 = (float *)(param_4 + lVar10);
          if (uVar6 < 4) {
            fVar16 = *pfVar2 * *pfVar3;
            if (1 < uVar6) {
              lVar10 = 0;
              do {
                lVar12 = lVar10 * 4;
                lVar10 = lVar10 + 1;
                fVar16 = *(float *)(lVar7 + lVar12 + 4) + *(float *)(lVar8 + lVar12 + 4) * fVar16;
              } while (uVar6 - 1 != lVar10);
            }
          }
          else {
            uVar11 = uVar6 & 0x7ffffffffffffffc;
            fVar16 = (float)*(undefined8 *)pfVar2 * *pfVar3;
            fVar17 = (float)((ulong)*(undefined8 *)pfVar2 >> 0x20) * pfVar3[1];
            fVar18 = (float)*(undefined8 *)(pfVar2 + 2) * pfVar3[2];
            fVar19 = (float)((ulong)*(undefined8 *)(pfVar2 + 2) >> 0x20) * pfVar3[3];
            auVar20._4_4_ = fVar17;
            auVar20._0_4_ = fVar16;
            auVar20._8_4_ = fVar18;
            auVar20._12_4_ = fVar19;
            auVar5._4_4_ = fVar17;
            auVar5._0_4_ = fVar16;
            auVar5._8_4_ = fVar18;
            auVar5._12_4_ = fVar19;
            auVar20 = NEON_ext(auVar20,auVar5,8,1);
            fVar16 = fVar16 + fVar17 + auVar20._0_4_ + auVar20._4_4_;
            if (uVar11 < uVar6) {
              do {
                lVar10 = uVar11 * 4;
                uVar11 = uVar11 + 1;
                fVar16 = *(float *)(lVar7 + lVar10) + *(float *)(lVar8 + lVar10) * fVar16;
              } while (uVar6 != uVar11);
            }
          }
          fVar16 = *(float *)(param_4 + lVar9 * 4) - fVar16;
          *(float *)(param_4 + lVar9 * 4) = fVar16;
        }
        if (fVar16 != 0.0) {
          *(float *)(param_4 + lVar9 * 4) =
               fVar16 / *(float *)(param_2 + (lVar9 + lVar9 * param_3) * 4);
        }
        uVar6 = uVar6 + 1;
        lVar8 = lVar8 + -4;
        lVar7 = lVar7 + param_3 * -4 + -4;
      } while ((long)uVar6 < lVar4);
      lVar14 = lVar14 + -0x20;
      lVar4 = lVar13 + -8;
      lVar15 = lVar15 + param_3 * -0x20 + -0x20;
      bVar1 = 7 < lVar13;
      lVar13 = lVar4;
    } while (lVar4 != 0 && bVar1);
  }
  return;
}


// ==== 00f45638  FUN_00f45638  size=352

void FUN_00f45638(long param_1,undefined8 *param_2,undefined4 *param_3,ulong param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long lVar3;
  long *local_98;
  ulong *local_90;
  undefined1 *local_88;
  long *plStack_80;
  long local_78;
  long local_70;
  long lStack_68;
  long local_60;
  undefined4 local_54;
  undefined1 auStack_50 [8];
  long local_48;
  ulong local_38;
  
  uVar1 = param_2[10];
  local_54 = *param_3;
  uVar2 = param_2[0x13];
  if ((param_4 & 1) == 0) {
    local_98 = &local_48;
    local_90 = &local_38;
    local_88 = auStack_50;
    plStack_80 = &local_60;
    local_38 = local_38 & 0xffffffff00000000;
    local_60 = param_1;
    local_48 = param_1;
    FUN_00f457d4(&local_98);
    *(int *)(*local_98 + 0x128) = (int)*local_90;
    *(int *)(*local_98 + 300) = (int)*local_90;
    *(int *)(*local_98 + 0x130) = (int)*local_90;
    *(int *)(*local_98 + 0x134) = (int)*local_90;
    *(int *)(*local_98 + 0x138) = (int)*local_90;
    *(int *)(*local_98 + 0x13c) = (int)*local_90;
    *(int *)(*local_98 + 0x140) = (int)*local_90;
  }
  lVar3 = param_2[2];
  local_98 = (long *)0x0;
  local_90 = (ulong *)0x0;
  plStack_80 = (long *)0x9;
  local_88 = (undefined1 *)0x9;
  local_38 = 9;
  local_78 = lVar3;
  FUN_00c67744(&local_78,&local_88,&local_38,1);
  local_70 = local_78 * (long)local_88;
  lStack_68 = (long)plStack_80 * local_78;
                    /* try { // try from 00f4573c to 00f4575f has its CatchHandler @ 00f45798 */
  FUN_00f29ad8(9,lVar3,*param_2,param_2[9],uVar1,uVar2,param_1,9,&local_54,&local_98);
  if (local_98 != (long *)0x0) {
    free((void *)local_98[-1]);
  }
  if (local_90 != (ulong *)0x0) {
    free(*(void **)((long)local_90 + -8));
  }
  return;
}


// ==== 00f457d4  FUN_00f457d4  size=612

void FUN_00f457d4(undefined8 *param_1)

{
  **(undefined4 **)*param_1 = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x24) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x28) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x48) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x4c) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x50) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x6c) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x70) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x74) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x78) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x90) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x94) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x98) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x9c) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xa0) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xb4) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xb8) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xbc) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xc0) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xc4) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 200) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xd8) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xdc) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xe0) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xe4) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xe8) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xec) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xf0) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0xfc) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x100) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x104) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x108) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x10c) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x110) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x114) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x118) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x120) = *(undefined4 *)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 0x124) = *(undefined4 *)param_1[1];
  return;
}


// ==== 00f45a38  FUN_00f45a38  size=664

void FUN_00f45a38(undefined8 *param_1)

{
  **(undefined4 **)*param_1 = **(undefined4 **)param_1[1];
  *(undefined4 *)(*(long *)*param_1 + 4) = *(undefined4 *)(*(long *)param_1[1] + 0x24);
  *(undefined4 *)(*(long *)*param_1 + 8) = *(undefined4 *)(*(long *)param_1[1] + 0x48);
  *(undefined4 *)(*(long *)*param_1 + 0xc) = *(undefined4 *)(*(long *)param_1[1] + 0x6c);
  *(undefined4 *)(*(long *)*param_1 + 0x10) = *(undefined4 *)(*(long *)param_1[1] + 0x90);
  *(undefined4 *)(*(long *)*param_1 + 0x14) = *(undefined4 *)(*(long *)param_1[1] + 0xb4);
  *(undefined4 *)(*(long *)*param_1 + 0x18) = *(undefined4 *)(*(long *)param_1[1] + 0xd8);
  *(undefined4 *)(*(long *)*param_1 + 0x1c) = *(undefined4 *)(*(long *)param_1[1] + 0xfc);
  *(undefined4 *)(*(long *)*param_1 + 0x20) = *(undefined4 *)(*(long *)param_1[1] + 0x120);
  *(undefined4 *)(*(long *)*param_1 + 0x28) = *(undefined4 *)(*(long *)param_1[1] + 0x28);
  *(undefined4 *)(*(long *)*param_1 + 0x2c) = *(undefined4 *)(*(long *)param_1[1] + 0x4c);
  *(undefined4 *)(*(long *)*param_1 + 0x30) = *(undefined4 *)(*(long *)param_1[1] + 0x70);
  *(undefined4 *)(*(long *)*param_1 + 0x34) = *(undefined4 *)(*(long *)param_1[1] + 0x94);
  *(undefined4 *)(*(long *)*param_1 + 0x38) = *(undefined4 *)(*(long *)param_1[1] + 0xb8);
  *(undefined4 *)(*(long *)*param_1 + 0x3c) = *(undefined4 *)(*(long *)param_1[1] + 0xdc);
  *(undefined4 *)(*(long *)*param_1 + 0x40) = *(undefined4 *)(*(long *)param_1[1] + 0x100);
  *(undefined4 *)(*(long *)*param_1 + 0x44) = *(undefined4 *)(*(long *)param_1[1] + 0x124);
  *(undefined4 *)(*(long *)*param_1 + 0x50) = *(undefined4 *)(*(long *)param_1[1] + 0x50);
  *(undefined4 *)(*(long *)*param_1 + 0x54) = *(undefined4 *)(*(long *)param_1[1] + 0x74);
  *(undefined4 *)(*(long *)*param_1 + 0x58) = *(undefined4 *)(*(long *)param_1[1] + 0x98);
  *(undefined4 *)(*(long *)*param_1 + 0x5c) = *(undefined4 *)(*(long *)param_1[1] + 0xbc);
  *(undefined4 *)(*(long *)*param_1 + 0x60) = *(undefined4 *)(*(long *)param_1[1] + 0xe0);
  *(undefined4 *)(*(long *)*param_1 + 100) = *(undefined4 *)(*(long *)param_1[1] + 0x104);
  *(undefined4 *)(*(long *)*param_1 + 0x68) = *(undefined4 *)(*(long *)param_1[1] + 0x128);
  *(undefined4 *)(*(long *)*param_1 + 0x78) = *(undefined4 *)(*(long *)param_1[1] + 0x78);
  *(undefined4 *)(*(long *)*param_1 + 0x7c) = *(undefined4 *)(*(long *)param_1[1] + 0x9c);
  *(undefined4 *)(*(long *)*param_1 + 0x80) = *(undefined4 *)(*(long *)param_1[1] + 0xc0);
  *(undefined4 *)(*(long *)*param_1 + 0x84) = *(undefined4 *)(*(long *)param_1[1] + 0xe4);
  *(undefined4 *)(*(long *)*param_1 + 0x88) = *(undefined4 *)(*(long *)param_1[1] + 0x108);
  *(undefined4 *)(*(long *)*param_1 + 0x8c) = *(undefined4 *)(*(long *)param_1[1] + 300);
  *(undefined4 *)(*(long *)*param_1 + 0xa0) = *(undefined4 *)(*(long *)param_1[1] + 0xa0);
  *(undefined4 *)(*(long *)*param_1 + 0xa4) = *(undefined4 *)(*(long *)param_1[1] + 0xc4);
  *(undefined4 *)(*(long *)*param_1 + 0xa8) = *(undefined4 *)(*(long *)param_1[1] + 0xe8);
  return;
}


// ==== 00f45cd0  FUN_00f45cd0  size=468

long * FUN_00f45cd0(long *param_1,long param_2)

{
  float *pfVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  float *pfVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_58 [8];
  long *local_50;
  long *plStack_48;
  undefined1 *local_40;
  long *local_38;
  long alStack_30 [2];
  long local_20;
  long lStack_18;
  
  lVar6 = *param_1;
  lVar7 = param_1[2];
  if ((lVar6 != param_2) || (lVar7 != 9)) {
    local_50 = alStack_30;
    plStack_48 = &lStack_18;
    local_40 = auStack_58;
    local_38 = param_1;
    alStack_30[0] = lVar6;
    local_20 = lVar7;
    lStack_18 = param_2;
    FUN_00f45ea4(&local_50);
    lVar6 = *param_1;
    lVar7 = param_1[2];
  }
  uVar8 = 0;
  fVar15 = 0.0;
  lVar9 = -1;
  pfVar10 = (float *)(lVar6 + lVar7 * 4);
  *(undefined4 *)(param_1 + 4) = 0;
  lVar11 = lVar6;
  do {
    pfVar1 = (float *)(lVar6 + lVar7 * uVar8 * 4 + uVar8 * 4);
    lVar5 = lVar9;
    pfVar14 = pfVar10;
    if (uVar8 < 6) {
      uVar4 = 9 - uVar8;
      uVar13 = uVar4 & 0xfffffffffffffffc;
      fVar16 = ABS((float)*(undefined8 *)pfVar1);
      fVar19 = ABS((float)((ulong)*(undefined8 *)pfVar1 >> 0x20));
      fVar17 = ABS((float)*(undefined8 *)(pfVar1 + 2));
      fVar18 = ABS((float)((ulong)*(undefined8 *)(pfVar1 + 2) >> 0x20));
      if (uVar8 < 2) {
        fVar16 = fVar16 + ABS(pfVar1[4]);
        fVar19 = fVar19 + ABS(pfVar1[5]);
        fVar17 = fVar17 + ABS(pfVar1[6]);
        fVar18 = fVar18 + ABS(pfVar1[7]);
        if ((long)(uVar4 & 0xfffffffffffffff8) < (long)uVar13) {
          pfVar1 = pfVar1 + (uVar4 & 0xfffffffffffffff8);
          fVar16 = fVar16 + ABS(*pfVar1);
          fVar19 = fVar19 + ABS(pfVar1[1]);
          fVar17 = fVar17 + ABS(pfVar1[2]);
          fVar18 = fVar18 + ABS(pfVar1[3]);
        }
      }
      auVar20._4_4_ = fVar19;
      auVar20._0_4_ = fVar16;
      auVar20._8_4_ = fVar17;
      auVar20._12_4_ = fVar18;
      auVar3._4_4_ = fVar19;
      auVar3._0_4_ = fVar16;
      auVar3._8_4_ = fVar17;
      auVar3._12_4_ = fVar18;
      auVar20 = NEON_ext(auVar20,auVar3,8,1);
      fVar16 = fVar16 + fVar19 + auVar20._0_4_ + auVar20._4_4_;
      if (uVar13 < uVar4) {
        do {
          lVar12 = uVar13 * 4;
          uVar13 = uVar13 + 1;
          fVar16 = fVar16 + ABS(*(float *)(lVar11 + lVar12));
        } while (uVar8 + uVar13 != 9);
      }
LAB_00f45e18:
      if (uVar8 == 0) {
        fVar19 = 0.0;
      }
      else {
        fVar19 = ABS(*(float *)(lVar6 + uVar8 * 4));
        if (uVar8 != 1) goto LAB_00f45e48;
      }
    }
    else {
      fVar16 = ABS(*pfVar1);
      if (uVar8 < 8) {
        lVar12 = 1;
        do {
          lVar2 = lVar12 * 4;
          lVar12 = lVar12 + 1;
          fVar16 = fVar16 + ABS(*(float *)(lVar11 + lVar2));
        } while (uVar8 + lVar12 != 9);
        goto LAB_00f45e18;
      }
      fVar19 = ABS(*(float *)(lVar6 + uVar8 * 4));
LAB_00f45e48:
      do {
        lVar5 = lVar5 + -1;
        fVar19 = fVar19 + ABS(*pfVar14);
        pfVar14 = pfVar14 + lVar7;
      } while (lVar5 != 0);
    }
    fVar16 = fVar16 + fVar19;
    if (fVar15 < fVar16) {
      *(float *)(param_1 + 4) = fVar16;
      fVar15 = fVar16;
    }
    uVar8 = uVar8 + 1;
    lVar11 = lVar11 + lVar7 * 4 + 4;
    lVar9 = lVar9 + 1;
    pfVar10 = pfVar10 + 1;
    if (uVar8 == 9) {
      *(undefined1 *)((long)param_1 + 0x24) = 1;
      lVar6 = FUN_00f461b8(param_1);
      *(uint *)(param_1 + 5) = (uint)(lVar6 != -1);
      return param_1;
    }
  } while( true );
}


// ==== 00f45ea4  FUN_00f45ea4  size=788

void FUN_00f45ea4(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)*param_1;
  uVar3 = **(undefined8 **)param_1[1];
  puVar1[1] = (*(undefined8 **)param_1[1])[1];
  *puVar1 = uVar3;
  lVar2 = *(long *)*param_1;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x10);
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0x18);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  *(undefined4 *)(*(long *)*param_1 + 0x20) = *(undefined4 *)(*(long *)param_1[1] + 0x20);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x24);
  puVar1 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4);
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0x2c);
  *puVar1 = uVar3;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x34);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 4;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0x3c);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 0x20) =
       *(undefined4 *)(*(long *)param_1[1] + 0x44);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x48);
  puVar1 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8);
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0x50);
  *puVar1 = uVar3;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x58);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 8;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0x60);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 0x20) =
       *(undefined4 *)(*(long *)param_1[1] + 0x68);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x6c);
  puVar1 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc);
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0x74);
  *puVar1 = uVar3;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x7c);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0xc;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0x84);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0xc + 0x20) =
       *(undefined4 *)(*(long *)param_1[1] + 0x8c);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x90);
  puVar1 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10);
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0x98);
  *puVar1 = uVar3;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0xa0);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x10;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0xa8);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x10 + 0x20) =
       *(undefined4 *)(*(long *)param_1[1] + 0xb0);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0xb4);
  puVar1 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14);
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0xbc);
  *puVar1 = uVar3;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0xc4);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x14;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0xcc);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x14 + 0x20) =
       *(undefined4 *)(*(long *)param_1[1] + 0xd4);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0xd8);
  puVar1 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18);
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0xe0);
  *puVar1 = uVar3;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0xe8);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x18;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0xf0);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x18 + 0x20) =
       *(undefined4 *)(*(long *)param_1[1] + 0xf8);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0xfc);
  puVar1 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c);
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0x104);
  *puVar1 = uVar3;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x10c);
  lVar2 = *(long *)*param_1 + ((long *)*param_1)[2] * 0x1c;
  *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(*(long *)param_1[1] + 0x114);
  *(undefined8 *)(lVar2 + 0x10) = uVar3;
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x1c + 0x20) =
       *(undefined4 *)(*(long *)param_1[1] + 0x11c);
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x120);
  puVar1 = (undefined8 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20);
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0x128);
  *puVar1 = uVar3;
  uVar3 = *(undefined8 *)(*(long *)param_1[1] + 0x130);
  puVar1 = (undefined8 *)(*(long *)*param_1 + (((long *)*param_1)[2] << 5 | 0x10U));
  puVar1[1] = *(undefined8 *)(*(long *)param_1[1] + 0x138);
  *puVar1 = uVar3;
  *(undefined4 *)(*(long *)*param_1 + ((long *)*param_1)[2] * 0x20 + 0x20) =
       *(undefined4 *)(*(long *)param_1[1] + 0x140);
  return;
}


// ==== 00f461b8  FUN_00f461b8  size=612

ulong FUN_00f461b8(long *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float *local_80;
  long lStack_78;
  long local_70;
  long lStack_68;
  
  lVar12 = 0;
  lVar13 = -1;
  lVar14 = 1;
  lVar15 = 8;
  uVar3 = 0;
  do {
    lVar17 = param_1[2];
    lVar16 = *param_1;
    lVar4 = lVar17 * uVar3 + uVar3;
    fVar18 = *(float *)(lVar16 + lVar4 * 4);
    local_80 = (float *)(lVar16 + uVar3 * 4);
    if (uVar3 != 0) {
      fVar19 = *local_80 * *local_80;
      if (uVar3 != 1) {
        pfVar7 = (float *)(lVar16 + (lVar17 + uVar3) * 4);
        lVar5 = lVar13;
        do {
          fVar20 = *pfVar7;
          lVar5 = lVar5 + -1;
          pfVar7 = pfVar7 + lVar17;
          fVar19 = fVar20 + fVar20 * fVar19;
        } while (lVar5 != 0);
      }
      fVar18 = fVar18 - fVar19;
    }
    if (fVar18 <= 0.0) {
      return uVar3;
    }
    uVar1 = uVar3 + 1;
    local_70 = lVar16 + uVar1 * 4;
    uVar11 = 8 - uVar3;
    fVar18 = SQRT(fVar18);
    uVar8 = local_70 + lVar17 * uVar3 * 4;
    *(float *)(lVar16 + lVar4 * 4) = fVar18;
    if (uVar3 - 1 < 7) {
      lStack_78 = param_1[2];
      lStack_68 = lVar17;
      FUN_00a35f08(0xbf800000,uVar11,uVar3,&local_70,&local_80,uVar8,1);
    }
    if (uVar3 < 8) {
      uVar3 = uVar11;
      if (((uVar8 & 3) == 0) &&
         (uVar3 = (ulong)-((uint)uVar8 >> 2) & 3, (long)uVar11 <= (long)uVar3)) {
        uVar3 = uVar11;
      }
      uVar6 = uVar11 - uVar3;
      uVar8 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar8 = uVar6;
      }
      if (0 < (long)uVar3) {
        pfVar7 = (float *)(lVar16 + lVar14 * 4 + lVar17 * lVar12);
        uVar9 = uVar3;
        do {
          uVar9 = uVar9 - 1;
          *pfVar7 = *pfVar7 / fVar18;
          pfVar7 = pfVar7 + 1;
        } while (uVar9 != 0);
      }
      uVar8 = uVar8 & 0xfffffffffffffffc;
      lVar4 = uVar8 + uVar3;
      if (3 < (long)uVar6) {
        puVar10 = (undefined8 *)(lVar16 + (uVar3 + lVar14) * 4 + lVar17 * lVar12);
        uVar9 = uVar3;
        do {
          uVar9 = uVar9 + 4;
          puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) / fVar18,
                                (float)puVar10[1] / fVar18);
          *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) / fVar18,(float)*puVar10 / fVar18);
          puVar10 = puVar10 + 2;
        } while ((long)uVar9 < lVar4);
      }
      if (lVar4 < (long)uVar11) {
        uVar6 = (long)uVar6 % 4;
        if (7 < uVar6) {
          lVar4 = lVar4 + (uVar6 & 0xfffffffffffffff8);
          lVar5 = lVar16 + (uVar3 + uVar8) * 4 + lVar17 * lVar12;
          uVar3 = (lVar15 - uVar3) - uVar8 & 0xfffffffffffffff8;
          do {
            lVar2 = lVar5 + lVar12;
            uVar3 = uVar3 - 8;
            lVar5 = lVar5 + 0x20;
            *(ulong *)(lVar2 + 0xc) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20) / fVar18,
                          (float)*(undefined8 *)(lVar2 + 0xc) / fVar18);
            *(ulong *)(lVar2 + 4) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 4) >> 0x20) / fVar18,
                          (float)*(undefined8 *)(lVar2 + 4) / fVar18);
            *(ulong *)(lVar2 + 0x1c) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0x1c) >> 0x20) / fVar18,
                          (float)*(undefined8 *)(lVar2 + 0x1c) / fVar18);
            *(ulong *)(lVar2 + 0x14) =
                 CONCAT44((float)((ulong)*(undefined8 *)(lVar2 + 0x14) >> 0x20) / fVar18,
                          (float)*(undefined8 *)(lVar2 + 0x14) / fVar18);
          } while (uVar3 != 0);
          if (uVar6 == (uVar6 & 0xfffffffffffffff8)) goto LAB_00f461f4;
        }
        lVar16 = lVar16 + lVar12 * (lVar17 + 1) + 4;
        do {
          lVar17 = lVar4 * 4;
          lVar4 = lVar4 + 1;
          *(float *)(lVar16 + lVar17) = *(float *)(lVar16 + lVar17) / fVar18;
        } while (lVar15 != lVar4);
      }
    }
LAB_00f461f4:
    lVar13 = lVar13 + 1;
    lVar14 = lVar14 + 1;
    lVar12 = lVar12 + 4;
    lVar15 = lVar15 + -1;
    uVar3 = uVar1;
    if (uVar1 == 9) {
      return 0xffffffffffffffff;
    }
  } while( true );
}


// ==== 00f4641c  FUN_00f4641c  size=924

void FUN_00f4641c(ulong param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong uVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  ulong uVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  long local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  long local_80 [3];
  long lStack_68;
  
  if (0 < (long)param_1) {
    local_88 = (undefined8 *)(param_4 + 0x14);
    local_90 = (undefined8 *)(param_2 + 0x14);
    lVar1 = param_3 * 0x20 + 0x20;
    lVar24 = 0;
    lVar25 = 0;
    local_98 = param_4 + 4;
    lVar2 = param_3 * 4 + 4;
    uVar11 = param_1;
    lVar23 = param_2 + 4;
    do {
      uVar6 = uVar11 - 8;
      lVar12 = param_1 + lVar24 * -8;
      lVar13 = param_1 - lVar25;
      if (7 < (long)uVar11) {
        uVar11 = 8;
      }
      if (7 < lVar12) {
        lVar12 = 8;
      }
      lVar4 = lVar13;
      if (7 < lVar13) {
        lVar4 = 8;
      }
      if (0 < lVar13) {
        uVar14 = 0;
        lVar16 = lVar1 * lVar24;
        lVar13 = local_98;
        lVar19 = lVar23;
        puVar27 = local_90;
        puVar28 = local_88;
        uVar15 = uVar11;
        do {
          uVar15 = uVar15 - 1;
          lVar21 = uVar14 + lVar25;
          fVar30 = *(float *)(param_4 + lVar21 * 4);
          if (fVar30 != 0.0) {
            uVar18 = lVar4 + ~uVar14;
            fVar30 = fVar30 / *(float *)(param_2 + (lVar21 + lVar21 * param_3) * 4);
            *(float *)(param_4 + lVar21 * 4) = fVar30;
            if (0 < (long)uVar18) {
              uVar22 = param_4 + ((lVar24 << 3 | 1U) + uVar14) * 4;
              uVar10 = param_4 + (lVar21 + 1) * 4;
              uVar3 = param_2 + 4 + lVar16 + lVar2 * uVar14;
              if ((uVar10 & 3) == 0) {
                uVar5 = -((uint)uVar10 >> 2);
                uVar10 = (ulong)uVar5 & 3;
                uVar29 = uVar18 - uVar10;
                if (uVar29 == 0 || (long)uVar18 < (long)uVar10) goto LAB_00f465dc;
                uVar9 = uVar29 + 3;
                if (-1 < (long)uVar29) {
                  uVar9 = uVar29;
                }
                uVar9 = uVar9 & 0xfffffffffffffffc | uVar10;
                if ((uVar5 & 3) != 0) {
                  if (7 < uVar10) goto LAB_00f465f0;
                  goto LAB_00f465d4;
                }
              }
              else {
LAB_00f465dc:
                uVar29 = 0;
                uVar9 = uVar18;
                uVar10 = uVar18;
                if (uVar18 < 8) {
LAB_00f465d4:
                  uVar17 = 0;
                }
                else {
LAB_00f465f0:
                  if ((uVar22 < uVar3 + uVar10 * 4) && (uVar3 < uVar22 + uVar10 * 4)) {
                    uVar17 = 0;
                  }
                  else {
                    uVar17 = uVar10 & 0xfffffffffffffff8;
                    puVar8 = puVar28;
                    puVar20 = puVar27;
                    uVar26 = uVar17;
                    do {
                      puVar7 = puVar20 + -1;
                      uVar31 = puVar20[-2];
                      uVar33 = puVar20[1];
                      uVar32 = *puVar20;
                      uVar26 = uVar26 - 8;
                      puVar20 = puVar20 + 4;
                      puVar8[-1] = CONCAT44((float)((ulong)puVar8[-1] >> 0x20) -
                                            fVar30 * (float)((ulong)*puVar7 >> 0x20),
                                            (float)puVar8[-1] - fVar30 * (float)*puVar7);
                      puVar8[-2] = CONCAT44((float)((ulong)puVar8[-2] >> 0x20) -
                                            fVar30 * (float)((ulong)uVar31 >> 0x20),
                                            (float)puVar8[-2] - fVar30 * (float)uVar31);
                      puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                                           fVar30 * (float)((ulong)uVar33 >> 0x20),
                                           (float)puVar8[1] - fVar30 * (float)uVar33);
                      *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) -
                                         fVar30 * (float)((ulong)uVar32 >> 0x20),
                                         (float)*puVar8 - fVar30 * (float)uVar32);
                      puVar8 = puVar8 + 4;
                    } while (uVar26 != 0);
                    if (uVar10 == uVar17) goto LAB_00f46674;
                  }
                }
                do {
                  lVar21 = uVar17 * 4;
                  uVar17 = uVar17 + 1;
                  *(float *)(lVar13 + lVar21) =
                       *(float *)(lVar13 + lVar21) - *(float *)(lVar19 + lVar21) * fVar30;
                } while (uVar10 != uVar17);
              }
LAB_00f46674:
              if (3 < (long)uVar29) {
                lVar21 = uVar10 << 2;
                do {
                  uVar32 = ((undefined8 *)(lVar19 + lVar21))[1];
                  uVar31 = *(undefined8 *)(lVar19 + lVar21);
                  uVar34 = ((undefined8 *)(lVar13 + lVar21))[1];
                  uVar33 = *(undefined8 *)(lVar13 + lVar21);
                  uVar10 = uVar10 + 4;
                  ((undefined8 *)(lVar13 + lVar21))[1] =
                       CONCAT44((float)((ulong)uVar34 >> 0x20) -
                                fVar30 * (float)((ulong)uVar32 >> 0x20),
                                (float)uVar34 - fVar30 * (float)uVar32);
                  *(undefined8 *)(lVar13 + lVar21) =
                       CONCAT44((float)((ulong)uVar33 >> 0x20) -
                                fVar30 * (float)((ulong)uVar31 >> 0x20),
                                (float)uVar33 - fVar30 * (float)uVar31);
                  lVar21 = lVar21 + 0x10;
                } while ((long)uVar10 < (long)uVar9);
              }
              if ((long)uVar9 < (long)uVar18) {
                uVar18 = (lVar12 + ~uVar14) - uVar9;
                if ((7 < uVar18) &&
                   ((lVar21 = uVar9 * 4,
                    param_2 + (lVar12 + uVar14 * param_3) * 4 + lVar16 <= uVar22 + lVar21 ||
                    ((ulong)(param_4 + lVar24 * 0x20 + lVar12 * 4) <= uVar3 + lVar21)))) {
                  uVar22 = uVar15 - uVar9;
                  uVar9 = uVar9 + (uVar18 & 0xfffffffffffffff8);
                  uVar22 = uVar22 & 0xfffffffffffffff8;
                  do {
                    puVar20 = (undefined8 *)((long)puVar27 + lVar21);
                    puVar8 = (undefined8 *)((long)puVar28 + lVar21);
                    uVar31 = puVar20[-2];
                    uVar33 = puVar20[1];
                    uVar32 = *puVar20;
                    uVar22 = uVar22 - 8;
                    lVar21 = lVar21 + 0x20;
                    puVar8[-1] = CONCAT44((float)((ulong)puVar8[-1] >> 0x20) -
                                          fVar30 * (float)((ulong)puVar20[-1] >> 0x20),
                                          (float)puVar8[-1] - fVar30 * (float)puVar20[-1]);
                    puVar8[-2] = CONCAT44((float)((ulong)puVar8[-2] >> 0x20) -
                                          fVar30 * (float)((ulong)uVar31 >> 0x20),
                                          (float)puVar8[-2] - fVar30 * (float)uVar31);
                    puVar8[1] = CONCAT44((float)((ulong)puVar8[1] >> 0x20) -
                                         fVar30 * (float)((ulong)uVar33 >> 0x20),
                                         (float)puVar8[1] - fVar30 * (float)uVar33);
                    *puVar8 = CONCAT44((float)((ulong)*puVar8 >> 0x20) -
                                       fVar30 * (float)((ulong)uVar32 >> 0x20),
                                       (float)*puVar8 - fVar30 * (float)uVar32);
                  } while (uVar22 != 0);
                  if (uVar18 == (uVar18 & 0xfffffffffffffff8)) goto LAB_00f46530;
                }
                do {
                  lVar21 = uVar9 * 4;
                  uVar9 = uVar9 + 1;
                  *(float *)(lVar13 + lVar21) =
                       *(float *)(lVar13 + lVar21) - *(float *)(lVar19 + lVar21) * fVar30;
                } while (uVar15 != uVar9);
              }
            }
          }
LAB_00f46530:
          uVar14 = uVar14 + 1;
          puVar28 = (undefined8 *)((long)puVar28 + 4);
          puVar27 = (undefined8 *)((long)puVar27 + lVar2);
          lVar19 = lVar19 + lVar2;
          lVar13 = lVar13 + 4;
        } while ((long)uVar14 < (long)uVar11);
      }
      lVar12 = lVar4 + lVar25;
      if (0 < (long)(param_1 - lVar12)) {
        local_80[0] = param_4 + lVar25 * 4;
        local_80[2] = param_2 + (lVar12 + lVar25 * param_3) * 4;
        local_80[1] = 1;
        lStack_68 = param_3;
        FUN_00f467b8(0xbf800000,param_1 - lVar12,lVar4,local_80 + 2,local_80,param_4 + lVar12 * 4,1)
        ;
      }
      lVar25 = lVar25 + 8;
      lVar24 = lVar24 + 1;
      local_88 = local_88 + 4;
      lVar23 = lVar23 + lVar1;
      local_90 = local_90 + param_3 * 4 + 4;
      local_98 = local_98 + 0x20;
      uVar11 = uVar6;
    } while (lVar25 < (long)param_1);
  }
  return;
}


// ==== 00f467b8  FUN_00f467b8  size=1236

void FUN_00f467b8(float param_1,ulong param_2,long param_3,long *param_4,long *param_5,long param_6)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  float *pfVar17;
  ulong uVar18;
  undefined8 *puVar19;
  ulong uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  undefined8 *puVar24;
  long lVar25;
  float *pfVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar34;
  undefined8 uVar33;
  float fVar35;
  float fVar37;
  undefined8 uVar36;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  
  uVar8 = param_4[1];
  lVar11 = 0x10;
  if (0x7c < (uVar8 >> 6 & 0xffffffffffffff)) {
    lVar11 = 4;
  }
  lVar3 = param_3;
  if (0x7f < param_3) {
    lVar3 = lVar11;
  }
  if (0 < param_3) {
    lVar12 = *param_4;
    fVar27 = param_1 * 0.0;
    lVar11 = 0;
    lVar13 = uVar8 * 4;
    lVar9 = lVar3 * uVar8 * 4;
    puVar10 = (undefined8 *)(lVar12 + 0x40);
    lVar14 = lVar12;
    lVar15 = 0;
    do {
      lVar2 = lVar15 + lVar3;
      lVar4 = param_3;
      if (lVar2 <= param_3) {
        lVar4 = lVar2;
      }
      if ((long)param_2 < 0x20) {
        uVar18 = 0;
      }
      else if (lVar15 < lVar4) {
        uVar18 = 0;
        puVar19 = puVar10;
        do {
          fVar50 = 0.0;
          fVar51 = 0.0;
          fVar52 = 0.0;
          fVar53 = 0.0;
          fVar54 = 0.0;
          fVar55 = 0.0;
          fVar56 = 0.0;
          fVar57 = 0.0;
          fVar58 = 0.0;
          fVar59 = 0.0;
          fVar60 = 0.0;
          fVar61 = 0.0;
          fVar46 = 0.0;
          fVar47 = 0.0;
          fVar48 = 0.0;
          fVar49 = 0.0;
          fVar38 = 0.0;
          fVar39 = 0.0;
          fVar40 = 0.0;
          fVar41 = 0.0;
          fVar42 = 0.0;
          fVar43 = 0.0;
          fVar44 = 0.0;
          fVar45 = 0.0;
          fVar32 = 0.0;
          fVar34 = 0.0;
          fVar35 = 0.0;
          fVar37 = 0.0;
          fVar28 = 0.0;
          fVar29 = 0.0;
          fVar30 = 0.0;
          fVar31 = 0.0;
          puVar24 = puVar19;
          lVar22 = lVar15;
          do {
            fVar62 = *(float *)(*param_5 + lVar22 * 4);
            lVar22 = lVar22 + 1;
            fVar50 = fVar50 + (float)puVar24[-8] * fVar62;
            fVar51 = fVar51 + (float)((ulong)puVar24[-8] >> 0x20) * fVar62;
            fVar52 = fVar52 + (float)puVar24[-7] * fVar62;
            fVar53 = fVar53 + (float)((ulong)puVar24[-7] >> 0x20) * fVar62;
            fVar54 = fVar54 + (float)puVar24[-6] * fVar62;
            fVar55 = fVar55 + (float)((ulong)puVar24[-6] >> 0x20) * fVar62;
            fVar56 = fVar56 + (float)puVar24[-5] * fVar62;
            fVar57 = fVar57 + (float)((ulong)puVar24[-5] >> 0x20) * fVar62;
            fVar58 = fVar58 + (float)puVar24[-4] * fVar62;
            fVar59 = fVar59 + (float)((ulong)puVar24[-4] >> 0x20) * fVar62;
            fVar60 = fVar60 + (float)puVar24[-3] * fVar62;
            fVar61 = fVar61 + (float)((ulong)puVar24[-3] >> 0x20) * fVar62;
            fVar46 = fVar46 + (float)puVar24[-2] * fVar62;
            fVar47 = fVar47 + (float)((ulong)puVar24[-2] >> 0x20) * fVar62;
            fVar48 = fVar48 + (float)puVar24[-1] * fVar62;
            fVar49 = fVar49 + (float)((ulong)puVar24[-1] >> 0x20) * fVar62;
            fVar38 = fVar38 + (float)*puVar24 * fVar62;
            fVar39 = fVar39 + (float)((ulong)*puVar24 >> 0x20) * fVar62;
            fVar40 = fVar40 + (float)puVar24[1] * fVar62;
            fVar41 = fVar41 + (float)((ulong)puVar24[1] >> 0x20) * fVar62;
            puVar1 = puVar24 + 4;
            puVar6 = puVar24 + 5;
            puVar5 = puVar24 + 6;
            puVar7 = puVar24 + 7;
            fVar42 = fVar42 + (float)puVar24[2] * fVar62;
            fVar43 = fVar43 + (float)((ulong)puVar24[2] >> 0x20) * fVar62;
            fVar44 = fVar44 + (float)puVar24[3] * fVar62;
            fVar45 = fVar45 + (float)((ulong)puVar24[3] >> 0x20) * fVar62;
            puVar24 = (undefined8 *)((long)puVar24 + lVar13);
            fVar32 = fVar32 + (float)*puVar1 * fVar62;
            fVar34 = fVar34 + (float)((ulong)*puVar1 >> 0x20) * fVar62;
            fVar35 = fVar35 + (float)*puVar6 * fVar62;
            fVar37 = fVar37 + (float)((ulong)*puVar6 >> 0x20) * fVar62;
            fVar28 = fVar28 + (float)*puVar5 * fVar62;
            fVar29 = fVar29 + (float)((ulong)*puVar5 >> 0x20) * fVar62;
            fVar30 = fVar30 + (float)*puVar7 * fVar62;
            fVar31 = fVar31 + (float)((ulong)*puVar7 >> 0x20) * fVar62;
          } while (lVar22 < lVar4);
          puVar24 = (undefined8 *)(param_6 + uVar18 * 4);
          uVar18 = uVar18 + 0x20;
          puVar19 = puVar19 + 0x10;
          puVar24[1] = CONCAT44((float)((ulong)puVar24[1] >> 0x20) + param_1 * fVar53,
                                (float)puVar24[1] + param_1 * fVar52);
          *puVar24 = CONCAT44((float)((ulong)*puVar24 >> 0x20) + param_1 * fVar51,
                              (float)*puVar24 + param_1 * fVar50);
          puVar24[3] = CONCAT44((float)((ulong)puVar24[3] >> 0x20) + param_1 * fVar57,
                                (float)puVar24[3] + param_1 * fVar56);
          puVar24[2] = CONCAT44((float)((ulong)puVar24[2] >> 0x20) + param_1 * fVar55,
                                (float)puVar24[2] + param_1 * fVar54);
          puVar24[5] = CONCAT44((float)((ulong)puVar24[5] >> 0x20) + param_1 * fVar61,
                                (float)puVar24[5] + param_1 * fVar60);
          puVar24[4] = CONCAT44((float)((ulong)puVar24[4] >> 0x20) + param_1 * fVar59,
                                (float)puVar24[4] + param_1 * fVar58);
          puVar24[7] = CONCAT44((float)((ulong)puVar24[7] >> 0x20) + param_1 * fVar49,
                                (float)puVar24[7] + param_1 * fVar48);
          puVar24[6] = CONCAT44((float)((ulong)puVar24[6] >> 0x20) + param_1 * fVar47,
                                (float)puVar24[6] + param_1 * fVar46);
          puVar24[9] = CONCAT44((float)((ulong)puVar24[9] >> 0x20) + param_1 * fVar41,
                                (float)puVar24[9] + param_1 * fVar40);
          puVar24[8] = CONCAT44((float)((ulong)puVar24[8] >> 0x20) + param_1 * fVar39,
                                (float)puVar24[8] + param_1 * fVar38);
          puVar24[0xb] = CONCAT44((float)((ulong)puVar24[0xb] >> 0x20) + param_1 * fVar45,
                                  (float)puVar24[0xb] + param_1 * fVar44);
          puVar24[10] = CONCAT44((float)((ulong)puVar24[10] >> 0x20) + param_1 * fVar43,
                                 (float)puVar24[10] + param_1 * fVar42);
          puVar24[0xd] = CONCAT44((float)((ulong)puVar24[0xd] >> 0x20) + param_1 * fVar37,
                                  (float)puVar24[0xd] + param_1 * fVar35);
          puVar24[0xc] = CONCAT44((float)((ulong)puVar24[0xc] >> 0x20) + param_1 * fVar34,
                                  (float)puVar24[0xc] + param_1 * fVar32);
          puVar24[0xf] = CONCAT44((float)((ulong)puVar24[0xf] >> 0x20) + param_1 * fVar31,
                                  (float)puVar24[0xf] + param_1 * fVar30);
          puVar24[0xe] = CONCAT44((float)((ulong)puVar24[0xe] >> 0x20) + param_1 * fVar29,
                                  (float)puVar24[0xe] + param_1 * fVar28);
        } while ((long)uVar18 < (long)(param_2 - 0x1f));
      }
      else {
        uVar18 = 0;
        puVar19 = (undefined8 *)(param_6 + 0x40);
        do {
          uVar18 = uVar18 + 0x20;
          puVar19[-7] = CONCAT44((float)((ulong)puVar19[-7] >> 0x20) + param_1 * 0.0,
                                 (float)puVar19[-7] + param_1 * 0.0);
          puVar19[-8] = CONCAT44((float)((ulong)puVar19[-8] >> 0x20) + param_1 * 0.0,
                                 (float)puVar19[-8] + param_1 * 0.0);
          puVar19[-5] = CONCAT44((float)((ulong)puVar19[-5] >> 0x20) + param_1 * 0.0,
                                 (float)puVar19[-5] + param_1 * 0.0);
          puVar19[-6] = CONCAT44((float)((ulong)puVar19[-6] >> 0x20) + param_1 * 0.0,
                                 (float)puVar19[-6] + param_1 * 0.0);
          puVar19[-3] = CONCAT44((float)((ulong)puVar19[-3] >> 0x20) + param_1 * 0.0,
                                 (float)puVar19[-3] + param_1 * 0.0);
          puVar19[-4] = CONCAT44((float)((ulong)puVar19[-4] >> 0x20) + param_1 * 0.0,
                                 (float)puVar19[-4] + param_1 * 0.0);
          puVar19[-1] = CONCAT44((float)((ulong)puVar19[-1] >> 0x20) + param_1 * 0.0,
                                 (float)puVar19[-1] + param_1 * 0.0);
          puVar19[-2] = CONCAT44((float)((ulong)puVar19[-2] >> 0x20) + param_1 * 0.0,
                                 (float)puVar19[-2] + param_1 * 0.0);
          puVar19[1] = CONCAT44((float)((ulong)puVar19[1] >> 0x20) + param_1 * 0.0,
                                (float)puVar19[1] + param_1 * 0.0);
          *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) + param_1 * 0.0,
                              (float)*puVar19 + param_1 * 0.0);
          puVar19[3] = CONCAT44((float)((ulong)puVar19[3] >> 0x20) + param_1 * 0.0,
                                (float)puVar19[3] + param_1 * 0.0);
          puVar19[2] = CONCAT44((float)((ulong)puVar19[2] >> 0x20) + param_1 * 0.0,
                                (float)puVar19[2] + param_1 * 0.0);
          puVar19[5] = CONCAT44((float)((ulong)puVar19[5] >> 0x20) + param_1 * 0.0,
                                (float)puVar19[5] + param_1 * 0.0);
          puVar19[4] = CONCAT44((float)((ulong)puVar19[4] >> 0x20) + param_1 * 0.0,
                                (float)puVar19[4] + param_1 * 0.0);
          puVar19[7] = CONCAT44((float)((ulong)puVar19[7] >> 0x20) + param_1 * 0.0,
                                (float)puVar19[7] + param_1 * 0.0);
          puVar19[6] = CONCAT44((float)((ulong)puVar19[6] >> 0x20) + param_1 * 0.0,
                                (float)puVar19[6] + param_1 * 0.0);
          puVar19 = puVar19 + 0x10;
        } while ((long)uVar18 < (long)(param_2 - 0x1f));
      }
      if ((long)uVar18 < (long)(param_2 - 0xf)) {
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar30 = 0.0;
        fVar31 = 0.0;
        fVar38 = 0.0;
        fVar39 = 0.0;
        fVar40 = 0.0;
        fVar41 = 0.0;
        fVar42 = 0.0;
        fVar43 = 0.0;
        fVar44 = 0.0;
        fVar45 = 0.0;
        fVar32 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        fVar37 = 0.0;
        if (lVar15 < lVar4) {
          fVar32 = 0.0;
          fVar34 = 0.0;
          fVar35 = 0.0;
          fVar37 = 0.0;
          puVar19 = (undefined8 *)(lVar12 + (uVar18 + lVar11) * 4);
          fVar42 = 0.0;
          fVar43 = 0.0;
          fVar44 = 0.0;
          fVar45 = 0.0;
          fVar38 = 0.0;
          fVar39 = 0.0;
          fVar40 = 0.0;
          fVar41 = 0.0;
          fVar28 = 0.0;
          fVar29 = 0.0;
          fVar30 = 0.0;
          fVar31 = 0.0;
          lVar22 = lVar15;
          do {
            fVar46 = *(float *)(*param_5 + lVar22 * 4);
            lVar22 = lVar22 + 1;
            fVar32 = fVar32 + (float)*puVar19 * fVar46;
            fVar34 = fVar34 + (float)((ulong)*puVar19 >> 0x20) * fVar46;
            fVar35 = fVar35 + (float)puVar19[1] * fVar46;
            fVar37 = fVar37 + (float)((ulong)puVar19[1] >> 0x20) * fVar46;
            fVar42 = fVar42 + (float)puVar19[2] * fVar46;
            fVar43 = fVar43 + (float)((ulong)puVar19[2] >> 0x20) * fVar46;
            fVar44 = fVar44 + (float)puVar19[3] * fVar46;
            fVar45 = fVar45 + (float)((ulong)puVar19[3] >> 0x20) * fVar46;
            fVar38 = fVar38 + (float)puVar19[4] * fVar46;
            fVar39 = fVar39 + (float)((ulong)puVar19[4] >> 0x20) * fVar46;
            fVar40 = fVar40 + (float)puVar19[5] * fVar46;
            fVar41 = fVar41 + (float)((ulong)puVar19[5] >> 0x20) * fVar46;
            fVar28 = fVar28 + (float)puVar19[6] * fVar46;
            fVar29 = fVar29 + (float)((ulong)puVar19[6] >> 0x20) * fVar46;
            fVar30 = fVar30 + (float)puVar19[7] * fVar46;
            fVar31 = fVar31 + (float)((ulong)puVar19[7] >> 0x20) * fVar46;
            puVar19 = (undefined8 *)((long)puVar19 + lVar13);
          } while (lVar22 < lVar4);
        }
        puVar19 = (undefined8 *)(param_6 + uVar18 * 4);
        uVar18 = uVar18 | 0x10;
        puVar19[1] = CONCAT44((float)((ulong)puVar19[1] >> 0x20) + param_1 * fVar37,
                              (float)puVar19[1] + param_1 * fVar35);
        *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) + param_1 * fVar34,
                            (float)*puVar19 + param_1 * fVar32);
        puVar19[3] = CONCAT44((float)((ulong)puVar19[3] >> 0x20) + param_1 * fVar45,
                              (float)puVar19[3] + param_1 * fVar44);
        puVar19[2] = CONCAT44((float)((ulong)puVar19[2] >> 0x20) + param_1 * fVar43,
                              (float)puVar19[2] + param_1 * fVar42);
        puVar19[5] = CONCAT44((float)((ulong)puVar19[5] >> 0x20) + param_1 * fVar41,
                              (float)puVar19[5] + param_1 * fVar40);
        puVar19[4] = CONCAT44((float)((ulong)puVar19[4] >> 0x20) + param_1 * fVar39,
                              (float)puVar19[4] + param_1 * fVar38);
        puVar19[7] = CONCAT44((float)((ulong)puVar19[7] >> 0x20) + param_1 * fVar31,
                              (float)puVar19[7] + param_1 * fVar30);
        puVar19[6] = CONCAT44((float)((ulong)puVar19[6] >> 0x20) + param_1 * fVar29,
                              (float)puVar19[6] + param_1 * fVar28);
      }
      if ((long)uVar18 < (long)(param_2 - 0xb)) {
        fVar32 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        fVar37 = 0.0;
        fVar38 = 0.0;
        fVar39 = 0.0;
        fVar40 = 0.0;
        fVar41 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar30 = 0.0;
        fVar31 = 0.0;
        if (lVar15 < lVar4) {
          puVar19 = (undefined8 *)(lVar12 + (uVar18 + lVar11) * 4);
          fVar28 = 0.0;
          fVar29 = 0.0;
          fVar30 = 0.0;
          fVar31 = 0.0;
          fVar38 = 0.0;
          fVar39 = 0.0;
          fVar40 = 0.0;
          fVar41 = 0.0;
          fVar32 = 0.0;
          fVar34 = 0.0;
          fVar35 = 0.0;
          fVar37 = 0.0;
          lVar22 = lVar15;
          do {
            fVar42 = *(float *)(*param_5 + lVar22 * 4);
            lVar22 = lVar22 + 1;
            fVar28 = fVar28 + (float)*puVar19 * fVar42;
            fVar29 = fVar29 + (float)((ulong)*puVar19 >> 0x20) * fVar42;
            fVar30 = fVar30 + (float)puVar19[1] * fVar42;
            fVar31 = fVar31 + (float)((ulong)puVar19[1] >> 0x20) * fVar42;
            fVar38 = fVar38 + (float)puVar19[2] * fVar42;
            fVar39 = fVar39 + (float)((ulong)puVar19[2] >> 0x20) * fVar42;
            fVar40 = fVar40 + (float)puVar19[3] * fVar42;
            fVar41 = fVar41 + (float)((ulong)puVar19[3] >> 0x20) * fVar42;
            fVar32 = fVar32 + (float)puVar19[4] * fVar42;
            fVar34 = fVar34 + (float)((ulong)puVar19[4] >> 0x20) * fVar42;
            fVar35 = fVar35 + (float)puVar19[5] * fVar42;
            fVar37 = fVar37 + (float)((ulong)puVar19[5] >> 0x20) * fVar42;
            puVar19 = (undefined8 *)((long)puVar19 + lVar13);
          } while (lVar22 < lVar4);
        }
        puVar19 = (undefined8 *)(param_6 + uVar18 * 4);
        uVar18 = uVar18 + 0xc;
        puVar19[1] = CONCAT44((float)((ulong)puVar19[1] >> 0x20) + param_1 * fVar31,
                              (float)puVar19[1] + param_1 * fVar30);
        *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) + param_1 * fVar29,
                            (float)*puVar19 + param_1 * fVar28);
        puVar19[3] = CONCAT44((float)((ulong)puVar19[3] >> 0x20) + param_1 * fVar41,
                              (float)puVar19[3] + param_1 * fVar40);
        puVar19[2] = CONCAT44((float)((ulong)puVar19[2] >> 0x20) + param_1 * fVar39,
                              (float)puVar19[2] + param_1 * fVar38);
        puVar19[5] = CONCAT44((float)((ulong)puVar19[5] >> 0x20) + param_1 * fVar37,
                              (float)puVar19[5] + param_1 * fVar35);
        puVar19[4] = CONCAT44((float)((ulong)puVar19[4] >> 0x20) + param_1 * fVar34,
                              (float)puVar19[4] + param_1 * fVar32);
      }
      if ((long)uVar18 < (long)(param_2 - 7)) {
        fVar32 = 0.0;
        fVar34 = 0.0;
        fVar35 = 0.0;
        fVar37 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar30 = 0.0;
        fVar31 = 0.0;
        if (lVar15 < lVar4) {
          lVar21 = uVar18 << 2;
          fVar28 = 0.0;
          fVar29 = 0.0;
          fVar30 = 0.0;
          fVar31 = 0.0;
          fVar32 = 0.0;
          fVar34 = 0.0;
          fVar35 = 0.0;
          fVar37 = 0.0;
          lVar22 = lVar15;
          do {
            puVar19 = (undefined8 *)(lVar14 + lVar21);
            fVar38 = *(float *)(*param_5 + lVar22 * 4);
            lVar22 = lVar22 + 1;
            lVar21 = lVar21 + lVar13;
            fVar32 = fVar32 + (float)*puVar19 * fVar38;
            fVar34 = fVar34 + (float)((ulong)*puVar19 >> 0x20) * fVar38;
            fVar35 = fVar35 + (float)puVar19[1] * fVar38;
            fVar37 = fVar37 + (float)((ulong)puVar19[1] >> 0x20) * fVar38;
            fVar28 = fVar28 + (float)puVar19[2] * fVar38;
            fVar29 = fVar29 + (float)((ulong)puVar19[2] >> 0x20) * fVar38;
            fVar30 = fVar30 + (float)puVar19[3] * fVar38;
            fVar31 = fVar31 + (float)((ulong)puVar19[3] >> 0x20) * fVar38;
          } while (lVar22 < lVar4);
        }
        puVar19 = (undefined8 *)(param_6 + uVar18 * 4);
        uVar18 = uVar18 + 8;
        puVar19[1] = CONCAT44((float)((ulong)puVar19[1] >> 0x20) + param_1 * fVar37,
                              (float)puVar19[1] + param_1 * fVar35);
        *puVar19 = CONCAT44((float)((ulong)*puVar19 >> 0x20) + param_1 * fVar34,
                            (float)*puVar19 + param_1 * fVar32);
        puVar19[3] = CONCAT44((float)((ulong)puVar19[3] >> 0x20) + param_1 * fVar31,
                              (float)puVar19[3] + param_1 * fVar30);
        puVar19[2] = CONCAT44((float)((ulong)puVar19[2] >> 0x20) + param_1 * fVar29,
                              (float)puVar19[2] + param_1 * fVar28);
      }
      if ((long)uVar18 < (long)(param_2 - 3)) {
        fVar28 = 0.0;
        fVar29 = 0.0;
        fVar30 = 0.0;
        fVar31 = 0.0;
        lVar22 = uVar18 * 4;
        if (lVar15 < lVar4) {
          fVar28 = 0.0;
          fVar29 = 0.0;
          fVar30 = 0.0;
          fVar31 = 0.0;
          lVar25 = lVar22;
          lVar21 = lVar15;
          do {
            fVar32 = *(float *)(*param_5 + lVar21 * 4);
            uVar36 = ((undefined8 *)(lVar14 + lVar25))[1];
            uVar33 = *(undefined8 *)(lVar14 + lVar25);
            lVar21 = lVar21 + 1;
            lVar25 = lVar25 + lVar13;
            fVar28 = fVar28 + (float)uVar33 * fVar32;
            fVar29 = fVar29 + (float)((ulong)uVar33 >> 0x20) * fVar32;
            fVar30 = fVar30 + (float)uVar36 * fVar32;
            fVar31 = fVar31 + (float)((ulong)uVar36 >> 0x20) * fVar32;
          } while (lVar21 < lVar4);
        }
        uVar36 = ((undefined8 *)(param_6 + lVar22))[1];
        uVar33 = *(undefined8 *)(param_6 + lVar22);
        uVar18 = uVar18 + 4;
        ((undefined8 *)(param_6 + lVar22))[1] =
             CONCAT44((float)((ulong)uVar36 >> 0x20) + param_1 * fVar31,
                      (float)uVar36 + param_1 * fVar30);
        *(undefined8 *)(param_6 + lVar22) =
             CONCAT44((float)((ulong)uVar33 >> 0x20) + param_1 * fVar29,
                      (float)uVar33 + param_1 * fVar28);
      }
      if ((long)uVar18 < (long)param_2) {
        if (lVar15 < lVar4) {
          pfVar17 = (float *)(lVar12 + (uVar18 + lVar11) * 4);
          do {
            fVar28 = 0.0;
            pfVar26 = pfVar17;
            lVar22 = lVar15;
            do {
              fVar29 = *pfVar26;
              lVar21 = lVar22 * 4;
              lVar22 = lVar22 + 1;
              pfVar26 = pfVar26 + uVar8;
              fVar28 = fVar29 + *(float *)(*param_5 + lVar21) * fVar28;
            } while (lVar22 < lVar4);
            lVar22 = uVar18 * 4;
            uVar18 = uVar18 + 1;
            pfVar17 = pfVar17 + 1;
            *(float *)(param_6 + lVar22) = fVar28 + param_1 * *(float *)(param_6 + lVar22);
          } while (uVar18 != param_2);
        }
        else {
          uVar16 = param_2 - uVar18;
          if (7 < uVar16) {
            uVar20 = uVar16 & 0xfffffffffffffff8;
            puVar19 = (undefined8 *)(param_6 + 0x10 + uVar18 * 4);
            uVar23 = uVar20;
            do {
              uVar23 = uVar23 - 8;
              puVar19[-1] = CONCAT44(fVar27 + (float)((ulong)puVar19[-1] >> 0x20),
                                     fVar27 + (float)puVar19[-1]);
              puVar19[-2] = CONCAT44(fVar27 + (float)((ulong)puVar19[-2] >> 0x20),
                                     fVar27 + (float)puVar19[-2]);
              puVar19[1] = CONCAT44(fVar27 + (float)((ulong)puVar19[1] >> 0x20),
                                    fVar27 + (float)puVar19[1]);
              *puVar19 = CONCAT44(fVar27 + (float)((ulong)*puVar19 >> 0x20),fVar27 + (float)*puVar19
                                 );
              puVar19 = puVar19 + 4;
            } while (uVar23 != 0);
            uVar18 = uVar18 + uVar20;
            if (uVar16 == uVar20) goto LAB_00f46848;
          }
          lVar15 = param_2 - uVar18;
          pfVar17 = (float *)(param_6 + uVar18 * 4);
          do {
            lVar15 = lVar15 + -1;
            *pfVar17 = fVar27 + *pfVar17;
            pfVar17 = pfVar17 + 1;
          } while (lVar15 != 0);
        }
      }
LAB_00f46848:
      puVar10 = (undefined8 *)((long)puVar10 + lVar9);
      lVar11 = lVar11 + lVar3 * uVar8;
      lVar14 = lVar14 + lVar9;
      lVar15 = lVar2;
    } while (lVar2 < param_3);
  }
  return;
}


// ==== 00f46c8c  FUN_00f46c8c  size=212

void FUN_00f46c8c(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  puVar3 = PTR_DAT_019a2958;
  uVar5 = (ulong)*(int *)(param_1[4] + (long)*(int *)PTR_DAT_019a2958 * 4);
  lVar4 = *param_1;
  uVar1 = *(uint *)(lVar4 + uVar5 * 0x40 + 0x20);
  uVar6 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    while( true ) {
      lVar4 = lVar4 + (long)(int)uVar5 * 0x40;
      if (*(char *)(*(long *)(lVar4 + 0x28) +
                    (long)*(int *)(lVar4 + 0x30) *
                    (long)*(int *)(*(long *)(lVar4 + 0x10) + uVar6 * 4 + -4) + 0x100) != '\0') {
        iVar2 = (int)uVar6 + -1;
        FUN_016dddd4(lVar4,iVar2);
        FUN_016de0fc(param_1 + 6,uVar5 & 0xffffffff,iVar2);
        FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar3 * 4),iVar2);
      }
      if ((long)uVar6 < 2) break;
      uVar6 = uVar6 - 1;
      uVar5 = (ulong)*(uint *)(param_1[4] + (long)*(int *)puVar3 * 4);
      lVar4 = *param_1;
    }
  }
  return;
}


// ==== 00f46d60  FUN_00f46d60  size=648

void FUN_00f46d60(undefined8 *param_1)

{
  *(float *)(*(long *)*param_1 + 0xc) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x10) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x14) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x18) = *(float *)param_1[1] * 0.0;
  *(undefined4 *)(*(long *)*param_1 + 0x1c) = *(undefined4 *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x20) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x24) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x28) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x2c) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x30) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x34) = *(float *)param_1[1] * 0.0;
  *(undefined4 *)(*(long *)*param_1 + 0x38) = *(undefined4 *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x3c) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x40) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x44) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x48) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x4c) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x50) = *(float *)param_1[1] * 0.0;
  *(undefined4 *)(*(long *)*param_1 + 0x54) = *(undefined4 *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x58) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x5c) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x60) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 100) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x68) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x6c) = *(float *)param_1[1] * 0.0;
  *(undefined4 *)(*(long *)*param_1 + 0x70) = *(undefined4 *)param_1[1];
  *(float *)(*(long *)*param_1 + 0x74) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x78) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x7c) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x80) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x84) = *(float *)param_1[1] * 0.0;
  *(float *)(*(long *)*param_1 + 0x88) = *(float *)param_1[1] * 0.0;
  *(undefined4 *)(*(long *)*param_1 + 0x8c) = *(undefined4 *)param_1[1];
  return;
}


// ==== 00f46fe8  FUN_00f46fe8  size=212

void FUN_00f46fe8(long *param_1)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  
  puVar3 = PTR_DAT_0199e078;
  uVar5 = (ulong)*(int *)(param_1[4] + (long)*(int *)PTR_DAT_0199e078 * 4);
  lVar4 = *param_1;
  uVar1 = *(uint *)(lVar4 + uVar5 * 0x40 + 0x20);
  uVar6 = (ulong)uVar1;
  if (0 < (int)uVar1) {
    while( true ) {
      lVar4 = lVar4 + (long)(int)uVar5 * 0x40;
      if (*(char *)(*(long *)(lVar4 + 0x28) +
                    (long)*(int *)(lVar4 + 0x30) *
                    (long)*(int *)(*(long *)(lVar4 + 0x10) + uVar6 * 4 + -4) + 0xd4) != '\0') {
        iVar2 = (int)uVar6 + -1;
        FUN_016dddd4(lVar4,iVar2);
        FUN_016de0fc(param_1 + 6,uVar5 & 0xffffffff,iVar2);
        FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar3 * 4),iVar2);
      }
      if ((long)uVar6 < 2) break;
      uVar6 = uVar6 - 1;
      uVar5 = (ulong)*(uint *)(param_1[4] + (long)*(int *)puVar3 * 4);
      lVar4 = *param_1;
    }
  }
  return;
}


// ==== 00f470bc  FUN_00f470bc  size=172

void FUN_00f470bc(long *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  
  iVar1 = *(int *)(param_1[4] + (long)*(int *)PTR_DAT_0199e030 * 4);
  lVar3 = *param_1 + (long)iVar1 * 0x40;
  iVar2 = FUN_016dddd4(lVar3);
  lVar4 = *(long *)(lVar3 + 0x28) + (long)*(int *)(lVar3 + 0x30) * (long)iVar2;
  lVar3 = *(long *)(lVar4 + 0x158);
  *(undefined8 *)(lVar4 + 0x5f0) = 0;
  *(undefined8 *)(lVar4 + 0x560) = 0;
  *(undefined8 *)(lVar4 + 0x4d0) = 0;
  *(undefined8 *)(lVar4 + 0x440) = 0;
  *(undefined8 *)(lVar4 + 0x3b0) = 0;
  *(undefined8 *)(lVar4 + 800) = 0;
  *(undefined8 *)(lVar4 + 0x290) = 0;
  *(undefined8 *)(lVar4 + 0x200) = 0;
  if (lVar3 != 0) {
    *(long *)(lVar4 + 0x160) = lVar3;
    free(*(void **)(lVar3 + -8));
  }
  lVar3 = *(long *)(lVar4 + 0x140);
  if (lVar3 != 0) {
    *(long *)(lVar4 + 0x148) = lVar3;
    free(*(void **)(lVar3 + -8));
  }
  FUN_016de0fc(param_1 + 6,iVar1,param_2);
  return;
}


// ==== 00f47168  FUN_00f47168  size=848

int FUN_00f47168(long param_1,long param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 local_88;
  undefined8 local_80;
  undefined4 local_78;
  
  if (((DAT_019cea20 & 1) == 0) && (iVar2 = FUN_0192134c(&DAT_019cea20), iVar2 != 0)) {
                    /* try { // try from 00f47488 to 00f4749f has its CatchHandler @ 00f474b8 */
    uVar4 = FUN_015967c8();
    DAT_019cea18 = (long *)FUN_01596830(uVar4,0x1e,"Update: Compute all Jacobians",1);
    FUN_01921464(&DAT_019cea20);
  }
  (**(code **)(*DAT_019cea18 + 0x10))();
  iVar2 = 0;
  if (param_2 != 0) {
    param_2 = param_2 << 3;
    do {
      if (iVar2 < *(int *)(param_1 + 0x30)) {
LAB_00f472c4:
        lVar5 = *param_3;
        if (*(long *)(lVar5 + 0x70) == 0) {
          if ((*(char *)(lVar5 + 0x8d) != '\0') &&
             (*(int *)(*(long *)(param_1 + 0x2a78) +
                       (long)*(int *)(*(long *)(param_1 + 0x2a98) +
                                     (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40 + 0x20) ==
              *(int *)(param_1 + 0x148))) break;
          lVar5 = FUN_00f474d0(param_1,lVar5);
          if (lVar5 == 0) {
            if (*(int *)(param_1 + 0x1b4) <= *(int *)(*param_3 + 0x10)) goto LAB_00f4742c;
          }
          else {
            plVar3 = *(long **)(param_1 + 0x2a70);
            if ((plVar3 != (long *)0x0) && (*(char *)(param_1 + 0x41c) != '\0')) {
              puVar6 = (undefined8 *)*param_3;
              local_88 = *puVar6;
              local_80 = puVar6[1];
              local_78 = *(undefined4 *)(puVar6 + 2);
              (**(code **)(*plVar3 + 0xa0))
                        (plVar3,&local_88,
                         *(uint *)(*param_3 + 0x1c) >> 0x10 | *(uint *)(*param_3 + 0x1c) << 0x10,0);
            }
LAB_00f4742c:
            *(undefined1 *)(*param_3 + 0x8b) = 1;
          }
          iVar2 = iVar2 + (int)lVar5;
        }
        else if ((*(char *)(param_1 + 0x72a0) == '\0') || (*(char *)(lVar5 + 0x7b) != '\0')) {
          iVar1 = FUN_00f60b7c(param_1 + 0x2a78,param_1 + 8,*(undefined1 *)(param_1 + 0x3080),
                               param_1 + 0x2ef0,lVar5,param_1 + 0x2af0);
          if ((0 < iVar1) &&
             ((plVar3 = *(long **)(param_1 + 0x2a70), plVar3 != (long *)0x0 &&
              (*(char *)(param_1 + 0x41c) != '\0')))) {
            puVar6 = (undefined8 *)*param_3;
            local_88 = *puVar6;
            local_80 = puVar6[1];
            local_78 = *(undefined4 *)(puVar6 + 2);
            (**(code **)(*plVar3 + 0xa0))
                      (plVar3,&local_88,
                       *(uint *)(*param_3 + 0x1c) >> 0x10 | *(uint *)(*param_3 + 0x1c) << 0x10,1);
          }
          *(undefined1 *)(*param_3 + 0x8b) = 1;
          lVar7 = *param_3;
          lVar5 = *(long *)(lVar7 + 0x70);
          if (iVar1 < 0) {
            *(undefined1 *)(lVar7 + 0x7b) = 0;
            iVar1 = *(int *)(lVar5 + 0xd0);
            *(int *)(lVar5 + 0xd0) = iVar1 + 1;
            if (*(int *)(param_1 + 0x1c8) <= iVar1) {
              *(undefined1 *)(lVar5 + 0xd4) = 1;
              *(undefined8 *)(*(long *)(lVar5 + 0xe0) + 0x70) = 0;
            }
          }
          else {
            *(undefined1 *)(lVar7 + 0x7b) = 1;
            iVar2 = iVar1 + iVar2;
            lVar7 = *(long *)(param_1 + 0x2a78) +
                    (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4)
                    * 0x40;
            *(undefined8 *)(lVar5 + 0xd8) =
                 *(undefined8 *)
                  (*(long *)(lVar7 + 0x28) +
                   (long)*(int *)(lVar7 + 0x30) *
                   (long)*(int *)(*(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 0x20) * 4 + -4) +
                  0x600);
          }
        }
      }
      else {
        if (*(int *)(param_1 + 0x148) <=
            *(int *)(*(long *)(param_1 + 0x2a78) +
                     (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e078 * 4
                                   ) * 0x40 + 0x20)) break;
        if (*(char *)(*param_3 + 0x8a) != '\0') {
          if ((float)iVar2 < (float)*(int *)(param_1 + 0x30) * 1.25) goto LAB_00f472c4;
          break;
        }
      }
      param_2 = param_2 + -8;
      param_3 = param_3 + 1;
    } while (param_2 != 0);
  }
  (**(code **)(*DAT_019cea18 + 0x18))();
  return iVar2;
}


