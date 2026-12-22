// module-slam part 4 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00737274  map::at  [tag]
//   0078dc40  map::at  [tag]
//   0078e8c0  map::at  [tag]
//   0079052c  map::at  [tag]
//   007a21c4  map::at  [tag]
//   0089a528  map::at  [tag]
//   009255ec  map::at  [tag]
//   00927010  map::at  [tag]
//   009321ec  map::at  [tag]
//   00969cf0  map::at  [tag]
//   0096a0a8  map::at  [tag]
//   009adb4c  map::at  [tag]

// ==== 00737274  FUN_00737274  size=3532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00737274(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  double *pdVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ushort uVar12;
  void *pvVar13;
  long lVar14;
  int *piVar15;
  undefined *puVar16;
  int iVar17;
  long lVar18;
  undefined **ppuVar19;
  ulong uVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  undefined **ppuVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  undefined *puVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  long *plVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  undefined8 *puVar36;
  undefined4 *puVar37;
  ulong uVar38;
  undefined **ppuVar39;
  double dVar40;
  undefined *puVar41;
  undefined8 uVar42;
  double dVar43;
  undefined8 uVar44;
  double dVar45;
  undefined8 uVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double dVar52;
  double dVar53;
  undefined *local_670;
  undefined *puStack_668;
  undefined *local_660;
  undefined8 local_650;
  long *local_648;
  undefined *local_640;
  undefined *puStack_638;
  undefined *local_630;
  char local_620;
  undefined7 uStack_61f;
  undefined *local_618;
  undefined *puStack_610;
  undefined8 local_608 [2];
  undefined4 local_5f8;
  char local_5f0;
  undefined7 uStack_5ef;
  undefined *local_5e8;
  undefined *apuStack_5e0 [3];
  undefined4 local_5c8;
  int local_5c0;
  ulong local_560 [4];
  double local_540 [11];
  undefined *apuStack_4e8 [111];
  ulong local_170;
  undefined2 local_160;
  undefined2 uStack_15e;
  undefined4 uStack_15c;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined1 local_100 [104];
  undefined *local_98;
  undefined *local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  uVar9 = _UNK_004137b8;
  uVar30 = _DAT_004137b0;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  lVar22 = *param_2;
  param_3 = (undefined8 *)*param_3;
  iVar17 = (int)*(undefined8 *)(lVar22 + 0x40);
  if (iVar17 == 0) {
    uVar30 = uStack_118;
    uVar9 = uStack_110;
    if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_01998560,*(undefined8 *)(PTR_PTR_01998560 + 8),
                         "KeypointCache is empty. Not generating a features query",0x37);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
    }
    uStack_110 = uVar9;
    uStack_118 = uVar30;
    uVar11 = uStack_110._4_4_;
    uVar10 = uStack_118._4_4_;
    uVar31 = *param_3;
    puStack_638 = (undefined *)0x0;
    local_630 = (undefined *)0x0;
    local_640 = (undefined *)0x0;
                    /* try { // try from 00737a04 to 00737a0f has its CatchHandler @ 007382a8 */
    uVar30 = uStack_118;
    uStack_118._4_4_ = uVar10;
    uVar9 = uStack_110;
    uStack_110._4_4_ = uVar11;
    FUN_007388b4(&local_620,&local_640);
    uVar9 = uStack_110;
    uVar30 = uStack_118;
                    /* try { // try from 00737a10 to 00737a13 has its CatchHandler @ 00738268 */
    local_608[0] = FUN_017653d8();
    uStack_110 = uVar9;
    uStack_118 = uVar30;
    uVar9 = uStack_110;
    uVar30 = uStack_118;
                    /* try { // try from 00737a18 to 00737a27 has its CatchHandler @ 00738234 */
    FUN_007387bc(&local_98,&local_620,0xffffffee);
    uStack_110 = uVar9;
    uStack_118 = uVar30;
    uVar9 = uStack_110;
    uVar30 = uStack_118;
    local_5f0 = '\0';
                    /* try { // try from 00737a2c to 00737a2f has its CatchHandler @ 007381e8 */
    piVar15 = (int *)FUN_01765d64();
    uStack_110 = uVar9;
    uStack_118 = uVar30;
    uVar8 = local_80;
    puVar16 = puStack_88;
    puVar41 = local_90;
    uVar9 = uStack_110;
    uVar30 = uStack_118;
    local_5c0 = *piVar15;
    local_5f0 = (char)local_98 != '\0';
    if ((bool)local_5f0) {
      local_80 = 0;
      puStack_88 = (undefined *)0x0;
      local_90 = (undefined *)0x0;
      apuStack_5e0[0] = puVar16;
      local_5e8 = puVar41;
      apuStack_5e0[1] = (undefined *)uVar8;
      apuStack_5e0[2] = (undefined *)local_78;
      local_98 = (undefined *)((ulong)local_98 & 0xffffffffffffff00);
    }
    local_5c8 = local_70;
                    /* try { // try from 00737a78 to 00737a83 has its CatchHandler @ 00738194 */
    FUN_00738638(uVar31,&local_5f0);
    uStack_110 = uVar9;
    uStack_118 = uVar30;
    uVar9 = uStack_110;
    uVar30 = uStack_118;
    puVar41 = local_5e8;
    if ((local_5c0 == 0) && (local_5f0 != '\0')) {
      puVar16 = apuStack_5e0[0];
      uVar10 = uStack_118._4_4_;
      uVar11 = uStack_110._4_4_;
      if (local_5e8 != (undefined *)0x0) {
        while (uStack_110 = uVar9, uStack_118 = uVar30, uStack_118._4_4_ = uVar10,
              uStack_110._4_4_ = uVar11, puVar16 != puVar41) {
          uVar30 = uStack_118;
          uVar9 = uStack_110;
          FUN_00730d48(puVar16 + -0x550);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
          puVar16 = puVar16 + -0x550;
          uVar10 = uStack_118._4_4_;
          uVar11 = uStack_110._4_4_;
        }
        apuStack_5e0[0] = puVar41;
        uVar30 = uStack_118;
        uVar9 = uStack_110;
        free(local_5e8);
        uVar9 = uStack_110;
        uVar30 = uStack_118;
      }
      uStack_110 = uVar9;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      local_5f0 = '\0';
      uVar30 = uStack_118;
      uVar9 = uStack_110;
      uStack_118._4_4_ = uVar10;
      uStack_110._4_4_ = uVar11;
    }
    uStack_110 = uVar9;
    uStack_118 = uVar30;
    puVar41 = local_90;
    uVar11 = uStack_110._4_4_;
    uVar10 = uStack_118._4_4_;
    if ((char)local_98 != '\0') {
      uVar30 = uStack_118;
      uVar9 = uStack_110;
      puVar16 = puStack_88;
      if (local_90 != (undefined *)0x0) {
        while (uStack_110 = uVar9, uStack_118 = uVar30, uStack_118._4_4_ = uVar10,
              uStack_110._4_4_ = uVar11, puVar16 != puVar41) {
          uVar30 = uStack_118;
          uVar9 = uStack_110;
          FUN_00730d48(puVar16 + -0x550);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
          puVar16 = puVar16 + -0x550;
          uVar10 = uStack_118._4_4_;
          uVar11 = uStack_110._4_4_;
        }
        puStack_88 = puVar41;
        uVar30 = uStack_118;
        uVar9 = uStack_110;
        free(local_90);
        uVar9 = uStack_110;
        uVar30 = uStack_118;
        uVar10 = uStack_118._4_4_;
        uVar11 = uStack_110._4_4_;
      }
      uStack_110._4_4_ = uVar11;
      uStack_118._4_4_ = uVar10;
      uStack_110 = uVar9;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      local_98 = (undefined *)((ulong)local_98 & 0xffffffffffffff00);
    }
    uStack_110._4_4_ = uVar11;
    uStack_118._4_4_ = uVar10;
    uVar11 = uStack_110._4_4_;
    uVar10 = uStack_118._4_4_;
    puVar41 = (undefined *)CONCAT71(uStack_61f,local_620);
    uVar30 = uStack_118;
    uVar9 = uStack_110;
    if (puVar41 != (undefined *)0x0) {
      puVar16 = puVar41;
      puVar29 = local_618;
      uStack_118._4_4_ = uVar10;
      uStack_110._4_4_ = uVar11;
      if (local_618 != puVar41) {
        do {
          uStack_110 = uVar9;
          uStack_118 = uVar30;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          puVar29 = puVar29 + -0x550;
          uVar30 = uStack_118;
          uStack_118._4_4_ = uVar10;
          uVar9 = uStack_110;
          uStack_110._4_4_ = uVar11;
          FUN_00730d48(puVar29);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
        } while (puVar41 != puVar29);
        puVar16 = (undefined *)CONCAT71(uStack_61f,local_620);
      }
      uStack_110 = uVar9;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      local_618 = puVar41;
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
      free(puVar16);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      uVar10 = uStack_118._4_4_;
      uVar11 = uStack_110._4_4_;
    }
    uStack_110._4_4_ = uVar11;
    uStack_118._4_4_ = uVar10;
    uStack_110 = uVar9;
    uStack_118 = uVar30;
    uVar11 = uStack_110._4_4_;
    uVar10 = uStack_118._4_4_;
    puVar16 = local_640;
    uVar30 = uStack_118;
    uVar9 = uStack_110;
    puVar41 = puStack_638;
    if (local_640 == (undefined *)0x0) goto LAB_00737fb0;
    while (uStack_110 = uVar9, uStack_118 = uVar30, puVar41 != puVar16) {
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
      FUN_00730d48(puVar41 + -0x550);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      puVar41 = puVar41 + -0x550;
      uVar10 = uStack_118._4_4_;
      uVar11 = uStack_110._4_4_;
    }
  }
  else {
    local_640 = (undefined *)0x0;
    puStack_638 = (undefined *)0x0;
    local_630 = (undefined *)0x0;
    uVar8 = uStack_118;
    uVar31 = uStack_110;
    uVar10 = uStack_118._4_4_;
    uVar11 = uStack_110._4_4_;
    if (0 < iVar17) {
      uVar4 = (long)iVar17;
      if (*(char *)(param_3 + 0xd) == '\0') {
        uVar4 = 1;
      }
      if (uVar4 != 0) {
        uVar38 = (long)iVar17;
LAB_0073735c:
        uStack_110._4_4_ = uVar11;
        uStack_118._4_4_ = uVar10;
        uVar11 = uStack_110._4_4_;
        uVar8 = uStack_110;
        uVar10 = uStack_118._4_4_;
        uVar35 = *(ulong *)(lVar22 + 0x48);
        lVar27 = *(long *)(lVar22 + 8);
        uVar33 = *(long *)(lVar22 + 0x50) + (uVar38 - 1);
        uVar28 = 0;
        if (uVar35 != 0) {
          uVar28 = uVar33 / uVar35;
        }
        lVar23 = uVar33 - uVar28 * uVar35;
        lVar22 = lVar27 + lVar23 * 0x520;
        uStack_118._4_4_ = uVar10;
        uStack_110._4_4_ = uVar11;
        if ((*(char *)(lVar22 + 0x4c0) == '\0') ||
           (lVar34 = lVar27 + lVar23 * 0x520, *(char *)(lVar34 + 0x4e0) == '\0')) {
          uVar8 = uStack_118;
          uVar31 = uStack_110;
          if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
                    /* try { // try from 00737470 to 00737497 has its CatchHandler @ 00738488 */
            FUN_0069cf20(PTR_PTR_01998560,2,
                         "{} - feature query extraction: skipping KC entry because it doesn\'t contain frame pose w.r.t. anchor"
                         ,100,"operator()",10);
            uVar31 = uStack_110;
            uVar8 = uStack_118;
            uVar10 = uStack_118._4_4_;
            uVar11 = uStack_110._4_4_;
          }
          uStack_110._4_4_ = uVar11;
          uStack_118._4_4_ = uVar10;
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          uVar8 = uStack_118;
          uVar31 = uStack_110;
          uStack_118._4_4_ = uVar10;
          uStack_110._4_4_ = uVar11;
          if (1 < (long)uVar38) goto LAB_007379a0;
        }
        else {
          if ((local_640 == puStack_638) ||
             (((double)(*(long *)(local_640 + 0x498) - *(long *)(lVar27 + lVar23 * 0x520 + 0x480)) /
              1000000000.0) * 1000.0 <= (double)*(int *)((long)param_3 + 0x6c))) {
            local_170 = 0;
            uStack_158 = 0xffffffffffffffff;
            local_150 = 0xffffffffffffffff;
            local_130 = 0;
            uStack_128 = 0;
                    /* WARNING: Ignoring partial resolution of indirect */
            uStack_118._0_4_ = 0;
            uVar31 = uStack_118;
            local_120 = 0;
            uStack_110._4_4_ = (undefined4)uVar9;
            uStack_118._4_4_ = (undefined4)uVar30;
            local_100[0] = 0;
            uVar10 = uStack_118._4_4_;
            uStack_118 = uVar31;
            uVar11 = uStack_110._4_4_;
            uStack_110 = uVar8;
            uVar8 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar31 = uStack_110;
            uStack_110._4_4_ = uVar11;
                    /* try { // try from 00737410 to 00737413 has its CatchHandler @ 00738494 */
            uVar12 = FUN_01676730();
            uVar31 = uStack_110;
            uVar8 = uStack_118;
            plVar32 = *(long **)(lVar27 + lVar23 * 0x520 + 0x68);
            uStack_118 = uVar8;
            uStack_110 = uVar31;
            if (plVar32 != (long *)0x0) {
              do {
                if (uVar12 < *(ushort *)(plVar32 + 4)) {
                  plVar32 = (long *)*plVar32;
                }
                else {
                  if (uVar12 <= *(ushort *)(plVar32 + 4)) goto LAB_007374a4;
                  plVar32 = (long *)plVar32[1];
                }
                if (plVar32 == (long *)0x0) break;
              } while( true );
            }
            goto LAB_00737fe0;
          }
          uVar8 = uStack_118;
          uVar31 = uStack_110;
          if ((PTR_PTR_01998560[0x10] & 0xe) != 0) {
            uVar30 = uStack_118;
            uVar9 = uStack_110;
                    /* try { // try from 00737b90 to 00737bb7 has its CatchHandler @ 00738040 */
            FUN_00708380(PTR_PTR_01998560,2,
                         "{} - multi-frame: rejecting subsequent KC entries because they are {} milliseconds older than the first query frame. The threshhold is {}"
                         ,0x89,"operator()",10);
            uVar31 = uStack_110;
            uVar8 = uStack_118;
            uVar10 = uStack_118._4_4_;
            uVar11 = uStack_110._4_4_;
          }
        }
      }
    }
LAB_00737bb8:
    uStack_110._4_4_ = uVar11;
    uStack_118._4_4_ = uVar10;
    uStack_110 = uVar31;
    uStack_118 = uVar8;
    uVar11 = uStack_110._4_4_;
    uVar10 = uStack_118._4_4_;
    uStack_118._4_4_ = uVar10;
    uStack_110._4_4_ = uVar11;
    if (local_640 == puStack_638) {
      uVar31 = *param_3;
      puStack_668 = (undefined *)0x0;
      local_660 = (undefined *)0x0;
      local_670 = (undefined *)0x0;
                    /* try { // try from 00737dec to 00737df7 has its CatchHandler @ 00738158 */
      uVar30 = uStack_118;
      uVar9 = uStack_110;
      FUN_007388b4(&local_620,&local_670);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      uVar10 = uStack_118._4_4_;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uStack_110 = uVar9;
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
                    /* try { // try from 00737df8 to 00737dfb has its CatchHandler @ 00738118 */
      local_608[0] = FUN_017653d8();
      uVar9 = uStack_110;
      uVar30 = uStack_118;
                    /* try { // try from 00737e00 to 00737e0f has its CatchHandler @ 007380e4 */
      uVar10 = uStack_118._4_4_;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uStack_110 = uVar9;
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
      FUN_007387bc(&local_98,&local_620,0xfffffff2);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      local_5f0 = '\0';
      uVar10 = uStack_118._4_4_;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uStack_110 = uVar9;
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
                    /* try { // try from 00737e20 to 00737e23 has its CatchHandler @ 00738098 */
      piVar15 = (int *)FUN_01765d64();
      uVar8 = local_80;
      puVar16 = puStack_88;
      puVar41 = local_90;
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      local_5c0 = *piVar15;
      local_5f0 = (char)local_98 != '\0';
      if ((bool)local_5f0) {
        local_80 = 0;
        puStack_88 = (undefined *)0x0;
        local_90 = (undefined *)0x0;
        apuStack_5e0[0] = puVar16;
        local_5e8 = puVar41;
        apuStack_5e0[1] = (undefined *)uVar8;
        apuStack_5e0[2] = (undefined *)local_78;
        local_98 = (undefined *)((ulong)local_98 & 0xffffffffffffff00);
      }
      local_5c8 = local_70;
                    /* try { // try from 00737e6c to 00737e77 has its CatchHandler @ 00738044 */
      uVar10 = uStack_118._4_4_;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uStack_110 = uVar9;
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
      FUN_00738638(uVar31,&local_5f0);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      puVar41 = local_5e8;
      if ((local_5c0 == 0) && (local_5f0 != '\0')) {
        puVar16 = apuStack_5e0[0];
        uVar10 = uStack_118._4_4_;
        uVar11 = uStack_110._4_4_;
        if (local_5e8 != (undefined *)0x0) {
          while (uStack_110 = uVar9, uStack_118 = uVar30, uStack_118._4_4_ = uVar10,
                uStack_110._4_4_ = uVar11, puVar16 != puVar41) {
            uVar30 = uStack_118;
            uVar9 = uStack_110;
            FUN_00730d48(puVar16 + -0x550);
            uVar9 = uStack_110;
            uVar30 = uStack_118;
            puVar16 = puVar16 + -0x550;
            uVar10 = uStack_118._4_4_;
            uVar11 = uStack_110._4_4_;
          }
          apuStack_5e0[0] = puVar41;
          uVar30 = uStack_118;
          uVar9 = uStack_110;
          free(local_5e8);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
        }
        uStack_110 = uVar9;
        uStack_118 = uVar30;
        uVar11 = uStack_110._4_4_;
        uVar10 = uStack_118._4_4_;
        local_5f0 = '\0';
        uVar30 = uStack_118;
        uVar9 = uStack_110;
        uStack_118._4_4_ = uVar10;
        uStack_110._4_4_ = uVar11;
      }
      uStack_110 = uVar9;
      uStack_118 = uVar30;
      puVar41 = local_90;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      if ((char)local_98 != '\0') {
        uVar30 = uStack_118;
        uVar9 = uStack_110;
        puVar16 = puStack_88;
        if (local_90 != (undefined *)0x0) {
          while (uStack_110 = uVar9, uStack_118 = uVar30, uStack_118._4_4_ = uVar10,
                uStack_110._4_4_ = uVar11, puVar16 != puVar41) {
            uVar30 = uStack_118;
            uVar9 = uStack_110;
            FUN_00730d48(puVar16 + -0x550);
            uVar9 = uStack_110;
            uVar30 = uStack_118;
            puVar16 = puVar16 + -0x550;
            uVar10 = uStack_118._4_4_;
            uVar11 = uStack_110._4_4_;
          }
          puStack_88 = puVar41;
          uVar30 = uStack_118;
          uVar9 = uStack_110;
          free(local_90);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
          uVar10 = uStack_118._4_4_;
          uVar11 = uStack_110._4_4_;
        }
        uStack_110._4_4_ = uVar11;
        uStack_118._4_4_ = uVar10;
        uStack_110 = uVar9;
        uStack_118 = uVar30;
        uVar11 = uStack_110._4_4_;
        uVar10 = uStack_118._4_4_;
        local_98 = (undefined *)((ulong)local_98 & 0xffffffffffffff00);
      }
      uStack_110._4_4_ = uVar11;
      uStack_118._4_4_ = uVar10;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      puVar41 = (undefined *)CONCAT71(uStack_61f,local_620);
      uVar30 = uStack_118;
      uVar9 = uStack_110;
      if (puVar41 != (undefined *)0x0) {
        puVar16 = puVar41;
        puVar29 = local_618;
        uStack_118._4_4_ = uVar10;
        uStack_110._4_4_ = uVar11;
        if (local_618 != puVar41) {
          do {
            uStack_110 = uVar9;
            uStack_118 = uVar30;
            uVar11 = uStack_110._4_4_;
            uVar10 = uStack_118._4_4_;
            puVar29 = puVar29 + -0x550;
            uVar30 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar9 = uStack_110;
            uStack_110._4_4_ = uVar11;
            FUN_00730d48(puVar29);
            uVar9 = uStack_110;
            uVar30 = uStack_118;
          } while (puVar41 != puVar29);
          puVar16 = (undefined *)CONCAT71(uStack_61f,local_620);
        }
        uStack_110 = uVar9;
        uStack_118 = uVar30;
        uVar11 = uStack_110._4_4_;
        uVar10 = uStack_118._4_4_;
        local_618 = puVar41;
        uVar30 = uStack_118;
        uStack_118._4_4_ = uVar10;
        uVar9 = uStack_110;
        uStack_110._4_4_ = uVar11;
        free(puVar16);
        uVar9 = uStack_110;
        uVar30 = uStack_118;
        uVar10 = uStack_118._4_4_;
        uVar11 = uStack_110._4_4_;
      }
      uStack_110._4_4_ = uVar11;
      uStack_118._4_4_ = uVar10;
      uStack_110 = uVar9;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      puVar29 = local_670;
      uVar30 = uStack_118;
      uVar9 = uStack_110;
      puVar41 = local_670;
      puVar16 = puStack_668;
      if (local_670 != (undefined *)0x0) {
        while (uStack_110 = uVar9, uStack_118 = uVar30, local_670 = puVar41, puVar16 != puVar29) {
          uVar30 = uStack_118;
          uStack_118._4_4_ = uVar10;
          uVar9 = uStack_110;
          uStack_110._4_4_ = uVar11;
          FUN_00730d48(puVar16 + -0x550);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
          puVar41 = local_670;
          puVar16 = puVar16 + -0x550;
          uVar10 = uStack_118._4_4_;
          uVar11 = uStack_110._4_4_;
        }
        puStack_668 = puVar29;
        goto LAB_00737f74;
      }
    }
    else {
      uVar30 = uStack_118;
      uVar9 = uStack_110;
                    /* try { // try from 00737bc4 to 00737bc7 has its CatchHandler @ 00738470 */
      FUN_0073999c();
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      local_660 = local_630;
      puStack_668 = puStack_638;
      local_670 = local_640;
      local_640 = (undefined *)0x0;
      puStack_638 = (undefined *)0x0;
      local_630 = (undefined *)0x0;
                    /* try { // try from 00737be0 to 00737beb has its CatchHandler @ 00738430 */
      uVar10 = uStack_118._4_4_;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uStack_110 = uVar9;
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
      FUN_007388b4(&local_5f0,&local_670);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      uVar10 = uStack_118._4_4_;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uStack_110 = uVar9;
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
                    /* try { // try from 00737bec to 00737bef has its CatchHandler @ 007383f0 */
      apuStack_5e0[1] = (undefined *)FUN_017653d8();
      uVar9 = uStack_110;
      uVar30 = uStack_118;
                    /* try { // try from 00737bfc to 00737c0b has its CatchHandler @ 007383bc */
      uVar10 = uStack_118._4_4_;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uStack_110 = uVar9;
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
      FUN_007387bc(&local_98,&local_5f0,0);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      puVar41 = (undefined *)CONCAT71(uStack_5ef,local_5f0);
      if (puVar41 != (undefined *)0x0) {
        puVar16 = puVar41;
        puVar29 = local_5e8;
        if (local_5e8 != puVar41) {
          do {
            uStack_110 = uVar9;
            uStack_118 = uVar30;
            uVar11 = uStack_110._4_4_;
            uVar10 = uStack_118._4_4_;
            puVar29 = puVar29 + -0x550;
            uVar30 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar9 = uStack_110;
            uStack_110._4_4_ = uVar11;
            FUN_00730d48(puVar29);
            uVar9 = uStack_110;
            uVar30 = uStack_118;
          } while (puVar41 != puVar29);
          puVar16 = (undefined *)CONCAT71(uStack_5ef,local_5f0);
        }
        uStack_110 = uVar9;
        uStack_118 = uVar30;
        uVar11 = uStack_110._4_4_;
        uVar10 = uStack_118._4_4_;
        local_5e8 = puVar41;
        uVar30 = uStack_118;
        uStack_118._4_4_ = uVar10;
        uVar9 = uStack_110;
        uStack_110._4_4_ = uVar11;
        free(puVar16);
        uVar9 = uStack_110;
        uVar30 = uStack_118;
      }
      uStack_110 = uVar9;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      puVar16 = local_670;
      uVar30 = uStack_118;
      uVar9 = uStack_110;
      puVar41 = puStack_668;
      if (local_670 != (undefined *)0x0) {
        while (uStack_110 = uVar9, uStack_118 = uVar30, uStack_118._4_4_ = uVar10,
              uStack_110._4_4_ = uVar11, puVar41 != puVar16) {
          uVar30 = uStack_118;
          uVar9 = uStack_110;
          FUN_00730d48(puVar41 + -0x550);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
          puVar41 = puVar41 + -0x550;
          uVar10 = uStack_118._4_4_;
          uVar11 = uStack_110._4_4_;
        }
        puStack_668 = puVar16;
        uVar30 = uStack_118;
        uVar9 = uStack_110;
        free(local_670);
        uVar9 = uStack_110;
        uVar30 = uStack_118;
        uVar10 = uStack_118._4_4_;
        uVar11 = uStack_110._4_4_;
      }
      uStack_110._4_4_ = uVar11;
      uStack_118._4_4_ = uVar10;
      uStack_110 = uVar9;
      uStack_118 = uVar30;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      uVar30 = *param_3;
      local_620 = '\0';
      bVar3 = (char)local_98 != '\0';
      if (bVar3) {
        uVar9 = uStack_118;
        uStack_118._4_4_ = uVar10;
        uVar8 = uStack_110;
        uStack_110._4_4_ = uVar11;
                    /* try { // try from 00737c9c to 00737c9f has its CatchHandler @ 0073818c */
        FUN_007388b4(&local_618,&local_90);
        uVar11 = uStack_110._4_4_;
        uVar10 = uStack_118._4_4_;
        local_608[1] = local_78;
      }
      uStack_110._4_4_ = uVar11;
      uStack_118._4_4_ = uVar10;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      local_5f0 = '\0';
      local_5f8 = local_70;
      local_620 = bVar3;
      uVar9 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar8 = uStack_110;
      uStack_110._4_4_ = uVar11;
                    /* try { // try from 00737cbc to 00737cbf has its CatchHandler @ 00738330 */
      piVar15 = (int *)FUN_01765d64();
      uVar31 = uStack_110;
      uVar8 = uStack_118;
      uVar9 = local_608[0];
      puVar16 = puStack_610;
      puVar41 = local_618;
      local_5c0 = *piVar15;
      local_5f0 = local_620 != '\0';
      if ((bool)local_5f0) {
        puStack_610 = (undefined *)0x0;
        local_608[0] = 0;
        local_618 = (undefined *)0x0;
        apuStack_5e0[0] = puVar16;
        local_5e8 = puVar41;
        apuStack_5e0[1] = (undefined *)uVar9;
        apuStack_5e0[2] = (undefined *)local_608[1];
        local_620 = '\0';
      }
      local_5c8 = local_5f8;
                    /* try { // try from 00737d04 to 00737d0f has its CatchHandler @ 007382dc */
      uVar10 = uStack_118._4_4_;
      uStack_118 = uVar8;
      uVar11 = uStack_110._4_4_;
      uStack_110 = uVar31;
      uVar9 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar8 = uStack_110;
      uStack_110._4_4_ = uVar11;
      FUN_00738638(uVar30,&local_5f0);
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      puVar41 = local_5e8;
      if ((local_5c0 == 0) && (local_5f0 != '\0')) {
        uVar30 = uStack_118;
        uVar9 = uStack_110;
        puVar16 = apuStack_5e0[0];
        if (local_5e8 != (undefined *)0x0) {
          while (uStack_110 = uVar9, uStack_118 = uVar30, uStack_118._4_4_ = uVar10,
                uStack_110._4_4_ = uVar11, puVar16 != puVar41) {
            uVar30 = uStack_118;
            uVar9 = uStack_110;
            FUN_00730d48(puVar16 + -0x550);
            uVar9 = uStack_110;
            uVar30 = uStack_118;
            puVar16 = puVar16 + -0x550;
            uVar10 = uStack_118._4_4_;
            uVar11 = uStack_110._4_4_;
          }
          apuStack_5e0[0] = puVar41;
          uVar30 = uStack_118;
          uVar9 = uStack_110;
          free(local_5e8);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
          uVar10 = uStack_118._4_4_;
          uVar11 = uStack_110._4_4_;
        }
        uStack_110._4_4_ = uVar11;
        uStack_118._4_4_ = uVar10;
        uStack_110 = uVar9;
        uStack_118 = uVar30;
        uVar11 = uStack_110._4_4_;
        uVar10 = uStack_118._4_4_;
        local_5f0 = '\0';
      }
      uStack_110._4_4_ = uVar11;
      uStack_118._4_4_ = uVar10;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      puVar41 = local_618;
      if (local_620 != '\0') {
        uVar30 = uStack_118;
        uVar9 = uStack_110;
        puVar16 = puStack_610;
        if (local_618 != (undefined *)0x0) {
          while (uStack_110 = uVar9, uStack_118 = uVar30, uStack_118._4_4_ = uVar10,
                uStack_110._4_4_ = uVar11, puVar16 != puVar41) {
            uVar30 = uStack_118;
            uVar9 = uStack_110;
            FUN_00730d48(puVar16 + -0x550);
            uVar9 = uStack_110;
            uVar30 = uStack_118;
            puVar16 = puVar16 + -0x550;
            uVar10 = uStack_118._4_4_;
            uVar11 = uStack_110._4_4_;
          }
          puStack_610 = puVar41;
          uVar30 = uStack_118;
          uVar9 = uStack_110;
          free(local_618);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
          uVar10 = uStack_118._4_4_;
          uVar11 = uStack_110._4_4_;
        }
        uStack_110._4_4_ = uVar11;
        uStack_118._4_4_ = uVar10;
        uStack_110 = uVar9;
        uStack_118 = uVar30;
        uVar11 = uStack_110._4_4_;
        uVar10 = uStack_118._4_4_;
        local_620 = '\0';
      }
      uStack_110._4_4_ = uVar11;
      uStack_118._4_4_ = uVar10;
      puVar16 = local_90;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      uVar30 = uStack_118;
      uVar9 = uStack_110;
      if (((char)local_98 != '\0') && (puVar41 = local_90, local_90 != (undefined *)0x0)) {
        while (uStack_110 = uVar9, uStack_118 = uVar30, local_90 = puVar41, puStack_88 != puVar16) {
          uVar30 = uStack_118;
          uStack_118._4_4_ = uVar10;
          uVar9 = uStack_110;
          uStack_110._4_4_ = uVar11;
          FUN_00730d48(puStack_88 + -0x550);
          uVar9 = uStack_110;
          uVar30 = uStack_118;
          puVar41 = local_90;
          puStack_88 = puStack_88 + -0x550;
          uVar10 = uStack_118._4_4_;
          uVar11 = uStack_110._4_4_;
        }
        puStack_88 = puVar16;
LAB_00737f74:
        uStack_110._4_4_ = uVar11;
        uStack_118._4_4_ = uVar10;
        uVar11 = uStack_110._4_4_;
        uVar10 = uStack_118._4_4_;
        uVar30 = uStack_118;
        uStack_118._4_4_ = uVar10;
        uVar9 = uStack_110;
        uStack_110._4_4_ = uVar11;
        free(puVar41);
        uVar9 = uStack_110;
        uVar30 = uStack_118;
        uVar10 = uStack_118._4_4_;
        uVar11 = uStack_110._4_4_;
      }
    }
    uStack_110._4_4_ = uVar11;
    uStack_118._4_4_ = uVar10;
    uStack_110 = uVar9;
    uStack_118 = uVar30;
    uVar11 = uStack_110._4_4_;
    uVar10 = uStack_118._4_4_;
    puVar16 = local_640;
    uVar30 = uStack_118;
    uVar9 = uStack_110;
    puVar41 = puStack_638;
    if (local_640 == (undefined *)0x0) goto LAB_00737fb0;
    while (uStack_110 = uVar9, uStack_118 = uVar30, puVar41 != puVar16) {
      uVar30 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar9 = uStack_110;
      uStack_110._4_4_ = uVar11;
      FUN_00730d48(puVar41 + -0x550);
      uVar9 = uStack_110;
      uVar30 = uStack_118;
      puVar41 = puVar41 + -0x550;
      uVar10 = uStack_118._4_4_;
      uVar11 = uStack_110._4_4_;
    }
  }
  uStack_110._4_4_ = uVar11;
  uStack_118._4_4_ = uVar10;
  uVar11 = uStack_110._4_4_;
  uVar10 = uStack_118._4_4_;
  puStack_638 = puVar16;
  uVar30 = uStack_118;
  uStack_118._4_4_ = uVar10;
  uVar9 = uStack_110;
  uStack_110._4_4_ = uVar11;
  free(local_640);
  uVar9 = uStack_110;
  uVar30 = uStack_118;
  uVar10 = uStack_118._4_4_;
  uVar11 = uStack_110._4_4_;
LAB_00737fb0:
  uStack_110._4_4_ = uVar11;
  uStack_118._4_4_ = uVar10;
  uStack_110 = uVar9;
  uStack_118 = uVar30;
  uVar11 = uStack_110._4_4_;
  uVar10 = uStack_118._4_4_;
  uVar30 = uStack_118;
  uVar9 = uStack_110;
  uStack_118._4_4_ = uVar10;
  uStack_110._4_4_ = uVar11;
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_0073803c:
  uStack_110 = uVar9;
  uStack_118 = uVar30;
  uVar11 = uStack_110._4_4_;
  uVar10 = uStack_118._4_4_;
  uVar30 = uStack_118;
  uStack_118._4_4_ = uVar10;
  uVar9 = uStack_110;
  uStack_110._4_4_ = uVar11;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_007374a4:
  if (plVar32 == (long *)0x0) {
LAB_00737fe0:
    uVar10 = uStack_118._4_4_;
    uVar11 = uStack_110._4_4_;
    uVar30 = uStack_118;
    uStack_118._4_4_ = uVar10;
    uVar9 = uStack_110;
    uStack_110._4_4_ = uVar11;
                    /* try { // try from 00737fe0 to 00737feb has its CatchHandler @ 007384f8 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  uVar10 = uStack_118._4_4_;
  uVar11 = uStack_110._4_4_;
  uVar8 = uStack_118;
  uStack_118._4_4_ = uVar10;
  uVar31 = uStack_110;
  uStack_110._4_4_ = uVar11;
                    /* try { // try from 007374a8 to 007374ab has its CatchHandler @ 00738490 */
  local_160 = FUN_01676730();
  uVar31 = uStack_110;
  uVar8 = uStack_118;
  lVar18 = lVar27 + lVar23 * 0x520;
  uStack_15c = *(undefined4 *)(lVar18 + 0x90);
  uStack_158 = *(undefined8 *)(lVar18 + 0x480);
  local_150 = *(undefined8 *)(lVar18 + 0x488);
  uStack_140 = *(undefined8 *)(lVar18 + 0x80);
  local_148 = *(undefined8 *)(lVar18 + 0x78);
  local_138 = *(undefined8 *)(lVar18 + 0x88);
  if (*(char *)(lVar22 + 0x4c0) != '\0') {
    if (*(char *)(lVar34 + 0x4e0) != '\0') {
      lVar34 = lVar27 + lVar23 * 0x520;
      uStack_128 = *(undefined8 *)(lVar34 + 0x4f8);
      local_130 = *(undefined8 *)(lVar34 + 0x4f0);
      local_120 = *(undefined8 *)(lVar34 + 0x500);
      uStack_108 = *(undefined4 *)(lVar34 + 0x518);
      uStack_118._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar34 + 0x508) >> 0x20);
      uStack_110._4_4_ = (undefined4)((ulong)*(undefined8 *)(lVar34 + 0x510) >> 0x20);
      uVar10 = uStack_118._4_4_;
      uStack_118 = *(undefined8 *)(lVar34 + 0x508);
      uVar11 = uStack_110._4_4_;
      uStack_110 = *(undefined8 *)(lVar34 + 0x510);
      uVar8 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar31 = uStack_110;
      uStack_110._4_4_ = uVar11;
                    /* try { // try from 00737520 to 0073752b has its CatchHandler @ 0073849c */
      FUN_00738ef8(local_100,param_3 + 2);
      uVar31 = uStack_110;
      uVar8 = uStack_118;
      uVar33 = local_170;
      uVar35 = plVar32[0x1e];
      lVar34 = local_170 - uVar35;
      if (uVar35 <= local_170 && lVar34 != 0) {
        puVar36 = local_608 + local_170 * 0x24;
        do {
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar11 = uStack_110._4_4_;
          uVar31 = uStack_110;
          uVar10 = uStack_118._4_4_;
          uVar8 = uStack_118;
          pvVar13 = (void *)*puVar36;
          uStack_118._4_4_ = uVar10;
          uStack_110._4_4_ = uVar11;
          if (pvVar13 != (void *)0x0) {
            puVar36[1] = pvVar13;
            uVar10 = uStack_118._4_4_;
            uStack_118 = uVar8;
            uVar11 = uStack_110._4_4_;
            uStack_110 = uVar31;
            uVar8 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar31 = uStack_110;
            uStack_110._4_4_ = uVar11;
            free(pvVar13);
            uVar31 = uStack_110;
            uVar8 = uStack_118;
          }
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar11 = uStack_110._4_4_;
          uVar31 = uStack_110;
          uVar10 = uStack_118._4_4_;
          uVar8 = uStack_118;
          pvVar13 = (void *)puVar36[-3];
          if (pvVar13 != (void *)0x0) {
            uStack_118._4_4_ = uVar10;
            uStack_110._4_4_ = uVar11;
            puVar36[-2] = pvVar13;
            uVar10 = uStack_118._4_4_;
            uStack_118 = uVar8;
            uVar11 = uStack_110._4_4_;
            uStack_110 = uVar31;
            uVar8 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar31 = uStack_110;
            uStack_110._4_4_ = uVar11;
            free(pvVar13);
            uVar11 = uStack_110._4_4_;
            uVar10 = uStack_118._4_4_;
          }
          uStack_110._4_4_ = uVar11;
          uStack_118._4_4_ = uVar10;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          lVar34 = lVar34 + -1;
          puVar36 = puVar36 + -0x24;
          uVar8 = uStack_118;
          uVar31 = uStack_110;
          uStack_118._4_4_ = uVar10;
          uStack_110._4_4_ = uVar11;
        } while (lVar34 != 0);
      }
      uStack_110 = uVar31;
      uStack_118 = uVar8;
      uVar11 = uStack_110._4_4_;
      uVar31 = uStack_110;
      uVar10 = uStack_118._4_4_;
      uVar8 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uStack_110._4_4_ = uVar11;
      if (uVar33 < uVar35) {
        lVar34 = uVar35 - uVar33;
        ppuVar19 = apuStack_4e8 + uVar33 * 0x24 + -3;
        do {
          *(undefined4 *)(ppuVar19 + -0x1e) = 0x17;
          ppuVar19[-0xc] = (undefined *)0x0;
          ppuVar19[-10] = (undefined *)0xffffffffbf800000;
          ppuVar19[-8] = (undefined *)0x0;
          ppuVar19[-9] = (undefined *)0x0;
          ppuVar19[-6] = (undefined *)0x0;
          ppuVar19[-7] = (undefined *)0x0;
          ppuVar19[-5] = (undefined *)0x3ff0000000000000;
          ppuVar19[-4] = (undefined *)0x0;
          ppuVar19[-3] = (undefined *)0x0;
          ppuVar19[-2] = (undefined *)0x0;
          ppuVar19[1] = (undefined *)0x0;
          *ppuVar19 = (undefined *)0x0;
          ppuVar19[3] = (undefined *)0x0;
          ppuVar19[2] = (undefined *)0x0;
          ppuVar19[5] = (undefined *)0x0;
          ppuVar19[4] = (undefined *)0x0;
          lVar34 = lVar34 + -1;
          ppuVar19 = ppuVar19 + 0x24;
        } while (lVar34 != 0);
      }
      local_170 = uVar35;
      if (plVar32[0x1e] != 0) {
        lVar18 = lVar27 + lVar23 * 0x520;
        uVar33 = 0;
        lVar34 = lVar18 + 0xa0;
        ppuVar19 = apuStack_5e0;
        ppuVar39 = apuStack_5e0 + 2;
        do {
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          puVar36 = (undefined8 *)(lVar22 + uVar33 * 0x10);
          local_650 = *puVar36;
          local_648 = (long *)puVar36[1];
          uVar8 = uStack_118;
          uVar31 = uStack_110;
          if (local_648 != (long *)0x0) {
            uStack_118._4_4_ = uVar10;
            uStack_110._4_4_ = uVar11;
            FUN_0192a820(1,local_648 + 1);
            uVar31 = uStack_110;
            uVar8 = uStack_118;
            uVar10 = uStack_118._4_4_;
            uVar11 = uStack_110._4_4_;
          }
          uStack_110._4_4_ = uVar11;
          uStack_118._4_4_ = uVar10;
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          puVar37 = (undefined4 *)(lVar34 + uVar33 * 0xb0);
                    /* try { // try from 00737720 to 0073772f has its CatchHandler @ 007384c0 */
          uVar8 = uStack_118;
          uStack_118._4_4_ = uVar10;
          uVar31 = uStack_110;
          uStack_110._4_4_ = uVar11;
          FUN_00ad64e4(&local_98,plVar32 + uVar33 * 3 + 5,&local_650,puVar37);
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          if (apuStack_4e8 + uVar33 * 0x24 + -3 != &local_98) {
            uVar10 = uStack_118._4_4_;
            uStack_118 = uVar8;
            uVar11 = uStack_110._4_4_;
            uStack_110 = uVar31;
            uVar8 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar31 = uStack_110;
            uStack_110._4_4_ = uVar11;
                    /* try { // try from 0073774c to 0073774f has its CatchHandler @ 007384a4 */
            FUN_00739344(apuStack_4e8 + uVar33 * 0x24 + -3,local_98,local_90);
            uVar31 = uStack_110;
            uVar8 = uStack_118;
          }
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          uVar8 = uStack_118;
          uVar31 = uStack_110;
          if (local_98 != (undefined *)0x0) {
            local_90 = local_98;
            uStack_118._4_4_ = uVar10;
            uStack_110._4_4_ = uVar11;
            free(local_98);
            uVar31 = uStack_110;
            uVar8 = uStack_118;
            uVar10 = uStack_118._4_4_;
            uVar11 = uStack_110._4_4_;
          }
          uStack_110._4_4_ = uVar11;
          uStack_118._4_4_ = uVar10;
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          plVar7 = local_648;
          if ((local_648 != (long *)0x0) &&
             (uVar8 = uStack_118, uStack_118._4_4_ = uVar10, uVar31 = uStack_110,
             uStack_110._4_4_ = uVar11, lVar14 = FUN_0192a880(0xffffffffffffffff,local_648 + 1),
             uVar11 = uStack_110._4_4_, uVar10 = uStack_118._4_4_, lVar14 == 0)) {
            uVar8 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar31 = uStack_110;
            uStack_110._4_4_ = uVar11;
            (**(code **)(*plVar7 + 0x10))(plVar7);
            uVar11 = uStack_110._4_4_;
            uVar10 = uStack_118._4_4_;
            uVar8 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar31 = uStack_110;
            uStack_110._4_4_ = uVar11;
            FUN_01910a4c(plVar7);
            uVar11 = uStack_110._4_4_;
            uVar10 = uStack_118._4_4_;
          }
          uStack_110._4_4_ = uVar11;
          uStack_118._4_4_ = uVar10;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          if (apuStack_4e8 + uVar33 * 0x24 != (undefined **)(plVar32 + uVar33 * 3 + 0x12)) {
            uVar8 = uStack_118;
            uStack_118._4_4_ = uVar10;
            uVar31 = uStack_110;
            uStack_110._4_4_ = uVar11;
                    /* try { // try from 007377b8 to 007377bb has its CatchHandler @ 007384a0 */
            FUN_00739490(apuStack_4e8 + uVar33 * 0x24,(undefined *)plVar32[uVar33 * 3 + 0x12],
                         plVar32[uVar33 * 3 + 0x13]);
            uVar11 = uStack_110._4_4_;
            uVar10 = uStack_118._4_4_;
          }
          uStack_110._4_4_ = uVar11;
          uStack_118._4_4_ = uVar10;
          uVar11 = uStack_110._4_4_;
          uVar10 = uStack_118._4_4_;
          *(undefined4 *)(&local_5f0 + uVar33 * 0x120) = *puVar37;
          uStack_110._4_4_ = uVar11;
          uStack_118._4_4_ = uVar10;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          uVar35 = *(ulong *)(lVar34 + uVar33 * 0xb0 + 0x90);
          if (local_560[uVar33 * 0x24] != uVar35) {
            local_560[uVar33 * 0x24] = uVar35;
            uStack_110 = uVar31;
            uStack_118 = uVar8;
            uVar31 = uStack_110;
            uVar8 = uStack_118;
          }
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar11 = uStack_110._4_4_;
          uVar31 = uStack_110;
          uVar10 = uStack_118._4_4_;
          uVar8 = uStack_118;
          uVar28 = uVar35 + 3;
          if (-1 < (long)uVar35) {
            uVar28 = uVar35;
          }
          uVar20 = uVar28 & 0xfffffffffffffffc;
          uStack_118._4_4_ = uVar10;
          uStack_110._4_4_ = uVar11;
          if (3 < (long)uVar35) {
            lVar14 = 0;
            ppuVar25 = ppuVar19;
            do {
              lVar24 = lVar34 + uVar33 * 0xb0 + lVar14 * 4;
              puVar41 = *(undefined **)(lVar24 + 0x10);
              lVar14 = lVar14 + 4;
              ppuVar25[1] = *(undefined **)(lVar24 + 0x18);
              *ppuVar25 = puVar41;
              ppuVar25 = ppuVar25 + 2;
            } while (lVar14 < (long)uVar20);
          }
          uVar5 = (long)uVar35 % 4;
          if (uVar5 != 0 && (long)uVar5 < 0 == SBORROW8(uVar35,uVar20)) {
            uVar21 = uVar20;
            if (7 < uVar5) {
              lVar24 = ((long)uVar28 >> 2) * 0x10;
              lVar14 = lVar27 + lVar23 * 0x520 + uVar33 * 0xb0 + 0xb0;
              if (((undefined **)(lVar14 + uVar35 * 4) <=
                   apuStack_5e0 + uVar33 * 0x24 + ((long)uVar28 >> 2) * 2) ||
                 ((long)apuStack_5e0 + uVar35 * 4 + uVar33 * 0x120 <= (ulong)(lVar14 + lVar24))) {
                uVar26 = uVar5 & 0xfffffffffffffff8;
                lVar14 = 0;
                uVar21 = uVar20 + uVar26;
                uVar28 = uVar26;
                do {
                  lVar2 = lVar34 + uVar33 * 0xb0 + (uVar20 + lVar14) * 4;
                  uVar42 = *(undefined8 *)(lVar2 + 0x10);
                  uVar46 = *(undefined8 *)(lVar2 + 0x28);
                  uVar44 = *(undefined8 *)(lVar2 + 0x20);
                  lVar14 = lVar14 + 8;
                  uVar28 = uVar28 - 8;
                  ((undefined8 *)((long)ppuVar19 + lVar24))[1] = *(undefined8 *)(lVar2 + 0x18);
                  *(undefined8 *)((long)ppuVar19 + lVar24) = uVar42;
                  ((undefined8 *)((long)ppuVar39 + lVar24))[1] = uVar46;
                  *(undefined8 *)((long)ppuVar39 + lVar24) = uVar44;
                  lVar24 = lVar24 + 0x20;
                } while (uVar28 != 0);
                if (uVar5 == uVar26) goto LAB_00737614;
              }
            }
            do {
              lVar14 = uVar21 * 4;
              uVar21 = uVar21 + 1;
              *(undefined4 *)((long)ppuVar19 + lVar14) =
                   *(undefined4 *)(lVar34 + uVar33 * 0xb0 + lVar14 + 0x10);
            } while (uVar35 != uVar21);
          }
LAB_00737614:
          lVar14 = lVar34 + uVar33 * 0xb0;
          uVar35 = *(ulong *)(lVar14 + 0xa0);
          ppuVar19 = ppuVar19 + 0x24;
          local_540[uVar33 * 0x24 + -1] = *(double *)(lVar14 + 0xa8);
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          local_560[uVar33 * 0x24 + 2] = uVar35;
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          pdVar1 = (double *)(lVar18 + 0x370 + uVar33 * 0x40);
          dVar53 = pdVar1[1];
          dVar50 = *pdVar1;
          dVar47 = pdVar1[6];
          dVar43 = -pdVar1[2];
          dVar45 = pdVar1[3];
          dVar49 = pdVar1[5];
          dVar48 = pdVar1[4];
          dVar40 = SQRT(dVar43 * dVar43 + dVar50 * dVar50 + dVar45 * dVar45 + dVar53 * dVar53);
          dVar51 = -dVar50 / dVar40;
          dVar52 = -dVar53 / dVar40;
          dVar43 = dVar43 / dVar40;
          dVar45 = dVar45 / dVar40;
          dVar53 = dVar47 * dVar51 - pdVar1[4] * dVar43;
          dVar40 = pdVar1[5] * dVar43 - dVar47 * dVar52;
          dVar50 = pdVar1[4] * dVar52 - pdVar1[5] * dVar51;
          dVar50 = dVar50 + dVar50;
          dVar40 = dVar40 + dVar40;
          dVar53 = dVar53 + dVar53;
          local_540[uVar33 * 0x24 + 1] = dVar52;
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          local_540[uVar33 * 0x24] = dVar51;
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          local_540[uVar33 * 0x24 + 3] = dVar45;
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          local_540[uVar33 * 0x24 + 2] = dVar43;
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          local_540[uVar33 * 0x24 + 5] =
               -dVar49 + dVar53 * dVar45 + (dVar43 * dVar40 - dVar50 * dVar51);
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          local_540[uVar33 * 0x24 + 4] =
               -dVar48 + dVar40 * dVar45 + (dVar50 * dVar52 - dVar43 * dVar53);
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          apuStack_4e8[uVar33 * 0x24 + -5] =
               (undefined *)((dVar50 * dVar45 - dVar47) + (dVar51 * dVar53 - dVar52 * dVar40));
          uStack_110 = uVar31;
          uStack_118 = uVar8;
          uVar31 = uStack_110;
          uVar8 = uStack_118;
          uVar33 = uVar33 + 1;
          ppuVar39 = ppuVar39 + 0x24;
        } while (uVar33 < (ulong)plVar32[0x1e]);
      }
      uStack_110 = uVar31;
      uStack_118 = uVar8;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      puVar41 = puStack_638;
      uStack_118._4_4_ = uVar10;
      uStack_110._4_4_ = uVar11;
      if (puStack_638 < local_630) {
        uVar8 = uStack_118;
        uVar31 = uStack_110;
        FUN_007398bc(puStack_638,&local_5f0);
        uVar31 = uStack_110;
        uVar8 = uStack_118;
        *(undefined8 *)(puVar41 + 0x4a0) = local_150;
        *(undefined8 *)(puVar41 + 0x498) = uStack_158;
        *(ulong *)(puVar41 + 0x490) = CONCAT44(uStack_15c,CONCAT22(uStack_15e,local_160));
        *(undefined8 *)(puVar41 + 0x4b8) = local_138;
        *(undefined8 *)(puVar41 + 0x4b0) = uStack_140;
        *(undefined8 *)(puVar41 + 0x4a8) = local_148;
        *(undefined8 *)(puVar41 + 0x4c8) = uStack_128;
        *(undefined8 *)(puVar41 + 0x4c0) = local_130;
        *(ulong *)(puVar41 + 0x4d8) = CONCAT48(uStack_118._4_4_,uVar8);
        *(undefined8 *)(puVar41 + 0x4d0) = local_120;
        *(undefined4 *)(puVar41 + 0x4e8) = uStack_108;
        *(ulong *)(puVar41 + 0x4e0) = CONCAT48(uStack_110._4_4_,uVar31);
        uVar10 = uStack_118._4_4_;
        uStack_118 = uVar8;
        uVar11 = uStack_110._4_4_;
        uStack_110 = uVar31;
        uVar8 = uStack_118;
        uStack_118._4_4_ = uVar10;
        uVar31 = uStack_110;
        uStack_110._4_4_ = uVar11;
        FUN_00724ef0(puVar41 + 0x4f0,local_100);
        uVar31 = uStack_110;
        uVar8 = uStack_118;
        puStack_638 = puVar41 + 0x550;
      }
      else {
                    /* try { // try from 00737974 to 0073797f has its CatchHandler @ 0073849c */
        uVar8 = uStack_118;
        uVar31 = uStack_110;
        FUN_007395dc(&local_640,&local_5f0);
        uVar31 = uStack_110;
        uVar8 = uStack_118;
      }
      uStack_110 = uVar31;
      uStack_118 = uVar8;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      uVar8 = uStack_118;
      uStack_118._4_4_ = uVar10;
      uVar31 = uStack_110;
      uStack_110._4_4_ = uVar11;
      FUN_00730d48(&local_5f0);
      uVar31 = uStack_110;
      uVar8 = uStack_118;
      uVar10 = uStack_118._4_4_;
      uVar11 = uStack_110._4_4_;
      if ((long)uVar38 < 2) goto LAB_00737bb8;
LAB_007379a0:
      uStack_110 = uVar31;
      uStack_118 = uVar8;
      uVar11 = uStack_110._4_4_;
      uVar10 = uStack_118._4_4_;
      uVar8 = uStack_118;
      uVar31 = uStack_110;
      if (uVar4 <= (ulong)(((long)puStack_638 - (long)local_640 >> 4) * -0x303030303030303))
      goto LAB_00737bb8;
      lVar22 = *param_2;
      uVar38 = uVar38 - 1;
      goto LAB_0073735c;
    }
                    /* try { // try from 00737fec to 00737ffb has its CatchHandler @ 00738498 */
    uVar10 = uStack_118._4_4_;
    uStack_118 = uVar8;
    uVar11 = uStack_110._4_4_;
    uStack_110 = uVar31;
    uVar30 = uStack_118;
    uStack_118._4_4_ = uVar10;
    uVar9 = uStack_110;
    uStack_110._4_4_ = uVar11;
    FUN_0191138c(&local_98,"Attempted to access the value of an uninitialized optional object.");
    uVar11 = uStack_110._4_4_;
    uVar10 = uStack_118._4_4_;
    local_98 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 0073800c to 00738013 has its CatchHandler @ 00738478 */
    uVar30 = uStack_118;
    uStack_118._4_4_ = uVar10;
    uVar9 = uStack_110;
    uStack_110._4_4_ = uVar11;
    FUN_006be334(&local_98);
    uVar11 = uStack_110._4_4_;
    uVar10 = uStack_118._4_4_;
    uVar8 = uStack_118;
    uVar31 = uStack_110;
    uStack_118._4_4_ = uVar10;
    uStack_110._4_4_ = uVar11;
  }
                    /* try { // try from 00738014 to 00738023 has its CatchHandler @ 00738498 */
  uStack_110 = uVar31;
  uStack_118 = uVar8;
  uVar11 = uStack_110._4_4_;
  uVar10 = uStack_118._4_4_;
  uVar30 = uStack_118;
  uStack_118._4_4_ = uVar10;
  uVar9 = uStack_110;
  uStack_110._4_4_ = uVar11;
  FUN_0191138c(&local_98,"Attempted to access the value of an uninitialized optional object.");
  uVar9 = uStack_110;
  uVar30 = uStack_118;
  local_98 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00738034 to 0073803b has its CatchHandler @ 00738474 */
  uVar10 = uStack_118._4_4_;
  uStack_118 = uVar30;
  uVar11 = uStack_110._4_4_;
  uStack_110 = uVar9;
  uVar30 = uStack_118;
  uStack_118._4_4_ = uVar10;
  uVar9 = uStack_110;
  uStack_110._4_4_ = uVar11;
  FUN_006be334(&local_98);
  uVar9 = uStack_110;
  uVar30 = uStack_118;
  goto LAB_0073803c;
}


// ==== 0078dc40  FUN_0078dc40  size=2048

void FUN_0078dc40(long param_1,undefined8 param_2,long *param_3)

{
  short sVar1;
  ushort uVar2;
  undefined2 uVar3;
  uint uVar4;
  bool bVar5;
  short sVar6;
  size_t sVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  undefined8 *puVar12;
  char *__s;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 *local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined1 local_88;
  undefined8 *local_80;
  long lStack_78;
  undefined8 *local_70;
  undefined1 local_68;
  
  plVar11 = (long *)param_3[2];
  plVar13 = (long *)plVar11[0x19];
  plVar15 = (long *)*plVar13;
joined_r0x0078dc70:
  if (plVar15 == plVar13 + 1) {
    puVar14 = (undefined8 *)*param_3;
    lVar10 = param_3[1];
    if (lVar10 != 0) {
      FUN_0192a820(1,lVar10 + 8);
    }
    local_70 = (undefined8 *)CONCAT44(local_70._4_4_,6);
                    /* try { // try from 0078e3c8 to 0078e3d3 has its CatchHandler @ 0078e444 */
    local_80 = puVar14;
    lStack_78 = lVar10;
    (**(code **)(*plVar11 + 0x98))(plVar11,&local_80);
    if ((int)local_70 != -1) {
                    /* try { // try from 0078e3ec to 0078e3f7 has its CatchHandler @ 0078e440 */
      (*(code *)(&PTR_FUN_01930620)[(ulong)local_70 & 0xffffffff])(&local_a0,&local_80);
    }
    return;
  }
  if ((*(char *)((long)plVar11 + 0x3f) == '\0') ||
     (sVar1 = *(short *)(plVar15 + 4), sVar6 = FUN_0167664c(), sVar1 != sVar6)) {
    plVar9 = *(long **)(param_1 + 0x68);
    if (plVar9 != (long *)0x0) {
      uVar2 = *(ushort *)(plVar15 + 4);
      do {
        if (uVar2 < *(ushort *)(plVar9 + 4)) {
          plVar9 = (long *)*plVar9;
        }
        else {
          if (uVar2 <= *(ushort *)(plVar9 + 4)) goto LAB_0078dd54;
          plVar9 = (long *)plVar9[1];
        }
        if (plVar9 == (long *)0x0) break;
      } while( true );
    }
    goto LAB_0078e418;
  }
  if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
    uVar4 = *(ushort *)(plVar15 + 4) - 1;
    if ((8 < uVar4) || ((0x19bU >> (ulong)(uVar4 & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
    }
    __s = (&PTR_s_freak32_019334c0)[(short)uVar4];
    sVar7 = strlen(__s);
    FUN_0069cf20(PTR_PTR_019992f0,3,
                 "Skip copying {} descriptor from the cache since we already have handle from the tracker"
                 ,0x57,__s,sVar7);
  }
  plVar9 = (long *)plVar15[1];
  if ((long *)plVar15[1] == (long *)0x0) goto LAB_0078e370;
  goto LAB_0078e360;
LAB_0078dd54:
  if (plVar9 == (long *)0x0) {
LAB_0078e418:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar10 = *param_3;
  puVar14 = (undefined8 *)(lVar10 + 0x10);
  puVar8 = (undefined8 *)*puVar14;
  if ((char)plVar11[0x15] == '\0') {
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)*puVar14;
      puVar12 = puVar14;
    }
    else {
      puVar12 = (undefined8 *)(lVar10 + 0x10);
      do {
        while (puVar14 = puVar8, uVar2 < *(ushort *)(puVar14 + 4)) {
          puVar8 = (undefined8 *)*puVar14;
          puVar12 = puVar14;
          if ((undefined8 *)*puVar14 == (undefined8 *)0x0) {
            puVar8 = (undefined8 *)*puVar14;
            goto joined_r0x0078de00;
          }
        }
        if (uVar2 <= *(ushort *)(puVar14 + 4)) break;
        puVar12 = puVar14 + 1;
        puVar8 = (undefined8 *)*puVar12;
      } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
      puVar8 = (undefined8 *)*puVar12;
    }
joined_r0x0078de00:
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)FUN_0068b3fc(0x160);
      *(ushort *)(puVar8 + 4) = uVar2;
      puVar8[6] = 0;
      puVar8[5] = 0;
      puVar8[8] = 0;
      puVar8[7] = 0;
      puVar8[10] = 0;
      puVar8[9] = 0;
      puVar8[0xc] = 0;
      puVar8[0xb] = 0;
      puVar8[0xe] = 0;
      puVar8[0xd] = 0;
      puVar8[0x10] = 0;
      puVar8[0xf] = 0;
      puVar8[0x12] = 0;
      puVar8[0x11] = 0;
      puVar8[0x14] = 0;
      puVar8[0x13] = 0;
      puVar8[0x16] = 0;
      puVar8[0x15] = 0;
      puVar8[0x18] = 0;
      puVar8[0x17] = 0;
      puVar8[0x1a] = 0;
      puVar8[0x19] = 0;
      puVar8[0x1c] = 0;
      puVar8[0x1b] = 0;
      puVar8[0x1e] = 0;
      puVar8[0x1d] = 0;
      puVar8[0x20] = 0;
      puVar8[0x1f] = 0;
      puVar8[0x22] = 0;
      puVar8[0x21] = 0;
      puVar8[0x24] = 0;
      puVar8[0x23] = 0;
      puVar8[0x26] = 0;
      puVar8[0x25] = 0;
      puVar8[0x28] = 0;
      puVar8[0x27] = 0;
      puVar8[0x2a] = 0;
      puVar8[0x29] = 0;
      puVar8[0x2b] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = puVar14;
      *puVar12 = puVar8;
      puVar14 = puVar8;
      if (**(long **)(lVar10 + 8) != 0) {
        *(long *)(lVar10 + 8) = **(long **)(lVar10 + 8);
        puVar14 = (undefined8 *)*puVar12;
      }
      FUN_0068b434(*(undefined8 *)(lVar10 + 0x10),puVar14);
      *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 1;
      lVar10 = *param_3;
    }
    local_80 = puVar8 + 0x12;
    local_70 = puVar8 + 0x1e;
    lStack_78 = 4;
    local_68 = 0;
    puVar14 = (undefined8 *)(lVar10 + 0x10);
    puVar12 = (undefined8 *)*puVar14;
    puVar8 = puVar14;
    if (puVar12 == (undefined8 *)0x0) {
LAB_0078e1a4:
      puVar12 = (undefined8 *)*puVar14;
    }
    else {
      puVar14 = (undefined8 *)(lVar10 + 0x10);
      do {
        while (puVar8 = puVar12, *(ushort *)(puVar8 + 4) <= *(ushort *)(plVar15 + 4)) {
          if (*(ushort *)(plVar15 + 4) <= *(ushort *)(puVar8 + 4)) goto LAB_0078e1a4;
          puVar14 = puVar8 + 1;
          puVar12 = (undefined8 *)*puVar14;
          if ((undefined8 *)*puVar14 == (undefined8 *)0x0) goto LAB_0078e1a4;
        }
        puVar14 = puVar8;
        puVar12 = (undefined8 *)*puVar8;
      } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
      puVar12 = (undefined8 *)*puVar8;
    }
    if (puVar12 == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)FUN_0068b3fc(0x160);
      uVar3 = *(undefined2 *)(plVar15 + 4);
      puVar12[0x20] = 0;
      puVar12[0x1f] = 0;
      puVar12[0x1e] = 0;
      puVar12[0x1d] = 0;
      *(undefined2 *)(puVar12 + 4) = uVar3;
      puVar12[6] = 0;
      puVar12[5] = 0;
      puVar12[0x1c] = 0;
      puVar12[0x1b] = 0;
      puVar12[0x1a] = 0;
      puVar12[0x19] = 0;
      puVar12[0x18] = 0;
      puVar12[0x17] = 0;
      puVar12[0x16] = 0;
      puVar12[0x15] = 0;
      puVar12[0x14] = 0;
      puVar12[0x13] = 0;
      puVar12[0x12] = 0;
      puVar12[0x11] = 0;
      puVar12[0x10] = 0;
      puVar12[0xf] = 0;
      puVar12[0xe] = 0;
      puVar12[0xd] = 0;
      puVar12[0xc] = 0;
      puVar12[0xb] = 0;
      puVar12[10] = 0;
      puVar12[9] = 0;
      puVar12[8] = 0;
      puVar12[7] = 0;
      puVar12[0x2b] = 0;
      puVar12[0x28] = 0;
      puVar12[0x27] = 0;
      puVar12[0x2a] = 0;
      puVar12[0x29] = 0;
      puVar12[0x24] = 0;
      puVar12[0x23] = 0;
      puVar12[0x26] = 0;
      puVar12[0x25] = 0;
      puVar12[0x22] = 0;
      puVar12[0x21] = 0;
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = puVar8;
      *puVar14 = puVar12;
      puVar8 = puVar12;
      if (**(long **)(lVar10 + 8) != 0) {
        *(long *)(lVar10 + 8) = **(long **)(lVar10 + 8);
        puVar8 = (undefined8 *)*puVar14;
      }
      FUN_0068b434(*(undefined8 *)(lVar10 + 0x10),puVar8);
      *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 1;
    }
    local_a0 = puVar12 + 0x1f;
    local_90 = puVar12 + 0x2b;
    uStack_98 = 4;
    local_88 = 0;
    FUN_00954b58(plVar9 + 5,&local_80,&local_a0);
    lVar10 = *param_3;
    puVar14 = (undefined8 *)(lVar10 + 0x10);
    puVar8 = (undefined8 *)*puVar14;
  }
  else {
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)*puVar14;
      puVar12 = puVar14;
    }
    else {
      puVar12 = (undefined8 *)(lVar10 + 0x10);
      do {
        while (puVar14 = puVar8, uVar2 < *(ushort *)(puVar14 + 4)) {
          puVar8 = (undefined8 *)*puVar14;
          puVar12 = puVar14;
          if ((undefined8 *)*puVar14 == (undefined8 *)0x0) {
            puVar8 = (undefined8 *)*puVar14;
            goto joined_r0x0078ddb4;
          }
        }
        if (uVar2 <= *(ushort *)(puVar14 + 4)) break;
        puVar12 = puVar14 + 1;
        puVar8 = (undefined8 *)*puVar12;
      } while ((undefined8 *)*puVar12 != (undefined8 *)0x0);
      puVar8 = (undefined8 *)*puVar12;
    }
joined_r0x0078ddb4:
    if (puVar8 == (undefined8 *)0x0) {
      puVar8 = (undefined8 *)FUN_0068b3fc(0x160);
      *(ushort *)(puVar8 + 4) = uVar2;
      puVar8[6] = 0;
      puVar8[5] = 0;
      puVar8[8] = 0;
      puVar8[7] = 0;
      puVar8[10] = 0;
      puVar8[9] = 0;
      puVar8[0xc] = 0;
      puVar8[0xb] = 0;
      puVar8[0xe] = 0;
      puVar8[0xd] = 0;
      puVar8[0x10] = 0;
      puVar8[0xf] = 0;
      puVar8[0x12] = 0;
      puVar8[0x11] = 0;
      puVar8[0x14] = 0;
      puVar8[0x13] = 0;
      puVar8[0x16] = 0;
      puVar8[0x15] = 0;
      puVar8[0x18] = 0;
      puVar8[0x17] = 0;
      puVar8[0x1a] = 0;
      puVar8[0x19] = 0;
      puVar8[0x1c] = 0;
      puVar8[0x1b] = 0;
      puVar8[0x1e] = 0;
      puVar8[0x1d] = 0;
      puVar8[0x20] = 0;
      puVar8[0x1f] = 0;
      puVar8[0x22] = 0;
      puVar8[0x21] = 0;
      puVar8[0x24] = 0;
      puVar8[0x23] = 0;
      puVar8[0x26] = 0;
      puVar8[0x25] = 0;
      puVar8[0x28] = 0;
      puVar8[0x27] = 0;
      puVar8[0x2a] = 0;
      puVar8[0x29] = 0;
      puVar8[0x2b] = 0;
      *puVar8 = 0;
      puVar8[1] = 0;
      puVar8[2] = puVar14;
      *puVar12 = puVar8;
      puVar14 = puVar8;
      if (**(long **)(lVar10 + 8) != 0) {
        *(long *)(lVar10 + 8) = **(long **)(lVar10 + 8);
        puVar14 = (undefined8 *)*puVar12;
      }
      FUN_0068b434(*(undefined8 *)(lVar10 + 0x10),puVar14);
      *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 1;
      lVar10 = *param_3;
    }
    local_80 = puVar8 + 0x12;
    local_70 = puVar8 + 0x1e;
    lStack_78 = 4;
    local_68 = 0;
    puVar14 = (undefined8 *)(lVar10 + 0x10);
    puVar12 = (undefined8 *)*puVar14;
    puVar8 = puVar14;
    if (puVar12 == (undefined8 *)0x0) {
LAB_0078df44:
      puVar12 = (undefined8 *)*puVar14;
    }
    else {
      puVar14 = (undefined8 *)(lVar10 + 0x10);
      do {
        while (puVar8 = puVar12, *(ushort *)(puVar8 + 4) <= *(ushort *)(plVar15 + 4)) {
          if (*(ushort *)(plVar15 + 4) <= *(ushort *)(puVar8 + 4)) goto LAB_0078df44;
          puVar14 = puVar8 + 1;
          puVar12 = (undefined8 *)*puVar14;
          if ((undefined8 *)*puVar14 == (undefined8 *)0x0) goto LAB_0078df44;
        }
        puVar14 = puVar8;
        puVar12 = (undefined8 *)*puVar8;
      } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
      puVar12 = (undefined8 *)*puVar8;
    }
    if (puVar12 == (undefined8 *)0x0) {
      puVar12 = (undefined8 *)FUN_0068b3fc(0x160);
      uVar3 = *(undefined2 *)(plVar15 + 4);
      puVar12[0x20] = 0;
      puVar12[0x1f] = 0;
      puVar12[0x1e] = 0;
      puVar12[0x1d] = 0;
      *(undefined2 *)(puVar12 + 4) = uVar3;
      puVar12[6] = 0;
      puVar12[5] = 0;
      puVar12[0x1c] = 0;
      puVar12[0x1b] = 0;
      puVar12[0x1a] = 0;
      puVar12[0x19] = 0;
      puVar12[0x18] = 0;
      puVar12[0x17] = 0;
      puVar12[0x16] = 0;
      puVar12[0x15] = 0;
      puVar12[0x14] = 0;
      puVar12[0x13] = 0;
      puVar12[0x12] = 0;
      puVar12[0x11] = 0;
      puVar12[0x10] = 0;
      puVar12[0xf] = 0;
      puVar12[0xe] = 0;
      puVar12[0xd] = 0;
      puVar12[0xc] = 0;
      puVar12[0xb] = 0;
      puVar12[10] = 0;
      puVar12[9] = 0;
      puVar12[8] = 0;
      puVar12[7] = 0;
      puVar12[0x2b] = 0;
      puVar12[0x28] = 0;
      puVar12[0x27] = 0;
      puVar12[0x2a] = 0;
      puVar12[0x29] = 0;
      puVar12[0x24] = 0;
      puVar12[0x23] = 0;
      puVar12[0x26] = 0;
      puVar12[0x25] = 0;
      puVar12[0x22] = 0;
      puVar12[0x21] = 0;
      *puVar12 = 0;
      puVar12[1] = 0;
      puVar12[2] = puVar8;
      *puVar14 = puVar12;
      puVar8 = puVar12;
      if (**(long **)(lVar10 + 8) != 0) {
        *(long *)(lVar10 + 8) = **(long **)(lVar10 + 8);
        puVar8 = (undefined8 *)*puVar14;
      }
      FUN_0068b434(*(undefined8 *)(lVar10 + 0x10),puVar8);
      *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 1;
    }
    local_a0 = puVar12 + 0x1f;
    local_90 = puVar12 + 0x2b;
    uStack_98 = 4;
    local_88 = 0;
    FUN_0095516c(plVar9 + 5,&local_80,&local_a0);
    lVar10 = *param_3;
    puVar14 = (undefined8 *)(lVar10 + 0x10);
    puVar8 = (undefined8 *)*puVar14;
  }
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)*puVar14;
    puVar12 = puVar14;
  }
  else {
    puVar14 = (undefined8 *)(lVar10 + 0x10);
    do {
      while (puVar12 = puVar8, *(ushort *)(plVar15 + 4) < *(ushort *)(puVar12 + 4)) {
        puVar14 = puVar12;
        puVar8 = (undefined8 *)*puVar12;
        if ((undefined8 *)*puVar12 == (undefined8 *)0x0) goto LAB_0078e07c;
      }
      if (*(ushort *)(plVar15 + 4) <= *(ushort *)(puVar12 + 4)) break;
      puVar14 = puVar12 + 1;
      puVar8 = (undefined8 *)*puVar14;
    } while ((undefined8 *)*puVar14 != (undefined8 *)0x0);
LAB_0078e07c:
    puVar8 = (undefined8 *)*puVar14;
  }
  if (puVar8 == (undefined8 *)0x0) {
    puVar8 = (undefined8 *)FUN_0068b3fc(0x160);
    uVar3 = *(undefined2 *)(plVar15 + 4);
    puVar8[0x20] = 0;
    puVar8[0x1f] = 0;
    puVar8[0x1e] = 0;
    puVar8[0x1d] = 0;
    *(undefined2 *)(puVar8 + 4) = uVar3;
    puVar8[6] = 0;
    puVar8[5] = 0;
    puVar8[0x1c] = 0;
    puVar8[0x1b] = 0;
    puVar8[0x1a] = 0;
    puVar8[0x19] = 0;
    puVar8[0x18] = 0;
    puVar8[0x17] = 0;
    puVar8[0x16] = 0;
    puVar8[0x15] = 0;
    puVar8[0x14] = 0;
    puVar8[0x13] = 0;
    puVar8[0x12] = 0;
    puVar8[0x11] = 0;
    puVar8[0x10] = 0;
    puVar8[0xf] = 0;
    puVar8[0xe] = 0;
    puVar8[0xd] = 0;
    puVar8[0xc] = 0;
    puVar8[0xb] = 0;
    puVar8[10] = 0;
    puVar8[9] = 0;
    puVar8[8] = 0;
    puVar8[7] = 0;
    puVar8[0x2b] = 0;
    puVar8[0x28] = 0;
    puVar8[0x27] = 0;
    puVar8[0x2a] = 0;
    puVar8[0x29] = 0;
    puVar8[0x24] = 0;
    puVar8[0x23] = 0;
    puVar8[0x26] = 0;
    puVar8[0x25] = 0;
    puVar8[0x22] = 0;
    puVar8[0x21] = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = puVar12;
    *puVar14 = puVar8;
    puVar12 = puVar8;
    if (**(long **)(lVar10 + 8) != 0) {
      *(long *)(lVar10 + 8) = **(long **)(lVar10 + 8);
      puVar12 = (undefined8 *)*puVar14;
    }
    FUN_0068b434(*(undefined8 *)(lVar10 + 0x10),puVar12);
    *(long *)(lVar10 + 0x18) = *(long *)(lVar10 + 0x18) + 1;
  }
  FUN_0078e4ec(puVar8 + 5,plVar9 + 0x1f,plVar9 + 0x1f + plVar9[0x2b] * 3);
  plVar9 = (long *)plVar15[1];
  if ((long *)plVar15[1] == (long *)0x0) {
LAB_0078e370:
    plVar9 = plVar15 + 2;
    bVar5 = (long *)*(long *)*plVar9 != plVar15;
    plVar15 = (long *)*plVar9;
    if (bVar5) {
      do {
        lVar10 = *plVar9;
        plVar9 = (long *)(lVar10 + 0x10);
        plVar15 = (long *)*plVar9;
      } while (*plVar15 != lVar10);
    }
  }
  else {
LAB_0078e360:
    do {
      plVar15 = plVar9;
      plVar9 = (long *)*plVar15;
    } while (plVar9 != (long *)0x0);
  }
  goto joined_r0x0078dc70;
}


// ==== 0078e8c0  FUN_0078e8c0  size=1980

void FUN_0078e8c0(long param_1,undefined8 param_2,long *param_3)

{
  ushort uVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  double dVar15;
  undefined1 auStack_c8 [8];
  long local_c0;
  long local_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0;
  undefined1 local_98;
  long *local_90;
  long local_88;
  undefined8 *local_80;
  undefined1 local_78;
  
  plVar6 = (long *)param_3[4];
  lVar3 = FUN_017653d8();
  FUN_009570dc(auStack_c8,plVar6[0x155]);
  dVar15 = 0.0;
  lVar14 = local_c0 - *param_3;
  if (lVar14 != 0 && *param_3 <= local_c0) {
    dVar15 = (double)lVar14 / 1000000000.0;
  }
  (**(code **)(*(long *)plVar6[0x111] + 0x70))(dVar15);
  (**(code **)(*(long *)plVar6[0x111] + 0x70))((double)(lVar3 - local_b8) / 1000000000.0);
  if (plVar6[0x157] != 0) {
    FUN_00c00904(plVar6[0x157],param_1 + 0x4b0);
  }
  if ((*(long *)(param_1 + 0x40) == -1) || (*(long *)(param_1 + 0x470) == -1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  plVar9 = param_3 + 2;
  local_90 = &local_88;
  local_88 = 0;
  local_80 = (undefined8 *)0x0;
                    /* try { // try from 0078e9c4 to 0078e9d7 has its CatchHandler @ 0078f0bc */
  FUN_00788a9c(plVar6,*(long *)(param_1 + 0x40),param_1,*(long *)(param_1 + 0x470),param_1 + 0x370,
               param_1 + 0x90,param_1 + 0x78,param_1 + 0x490,*plVar9,param_3 + 1,&local_90);
  FUN_0068cfac(&local_90,local_88);
  puVar10 = (undefined8 *)plVar6[0x19];
  plVar12 = (long *)puVar10[3];
  if ((long *)puVar10[3] != puVar10 + 4) {
LAB_0078ea0c:
    plVar13 = *(long **)(param_1 + 0x50);
    if (plVar13 != (long *)0x0) {
      uVar1 = *(ushort *)(plVar12 + 4);
      do {
        if (uVar1 < *(ushort *)(plVar13 + 4)) {
          plVar13 = (long *)*plVar13;
        }
        else {
          if (uVar1 <= *(ushort *)(plVar13 + 4)) goto LAB_0078ea44;
          plVar13 = (long *)plVar13[1];
        }
        if (plVar13 == (long *)0x0) break;
      } while( true );
    }
    goto LAB_0078f06c;
  }
LAB_0078ecfc:
  plVar12 = (long *)*puVar10;
LAB_0078ed08:
  if (plVar12 == puVar10 + 1) {
    local_90 = (long *)param_3[2];
    local_88 = param_3[3];
    *plVar9 = 0;
    param_3[3] = 0;
    local_80 = (undefined8 *)CONCAT44(local_80._4_4_,1);
                    /* try { // try from 0078f01c to 0078f023 has its CatchHandler @ 0078f080 */
    (**(code **)(*plVar6 + 0x98))(plVar6,&local_90);
    if ((int)local_80 != -1) {
                    /* try { // try from 0078f03c to 0078f047 has its CatchHandler @ 0078f07c */
      (*(code *)(&PTR_FUN_01930620)[(ulong)local_80 & 0xffffffff])(&local_b0,&local_90);
    }
    return;
  }
  plVar13 = *(long **)(param_1 + 0x68);
  if (plVar13 != (long *)0x0) {
    uVar1 = *(ushort *)(plVar12 + 4);
    do {
      if (uVar1 < *(ushort *)(plVar13 + 4)) {
        plVar13 = (long *)*plVar13;
      }
      else {
        if (uVar1 <= *(ushort *)(plVar13 + 4)) goto LAB_0078ed48;
        plVar13 = (long *)plVar13[1];
      }
      if (plVar13 == (long *)0x0) break;
    } while( true );
  }
LAB_0078f06c:
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
LAB_0078ea44:
  if (plVar13 == (long *)0x0) goto LAB_0078f06c;
  lVar14 = *plVar9;
  puVar4 = (undefined8 *)(lVar14 + 0x5d0);
  puVar11 = *(undefined8 **)(lVar14 + 0x5d0);
  puVar7 = puVar11;
  puVar8 = puVar4;
  while (puVar7 != (undefined8 *)0x0) {
    while (puVar8 = puVar7, uVar1 < *(ushort *)(puVar8 + 4)) {
      puVar4 = puVar8;
      puVar7 = (undefined8 *)*puVar8;
      if ((undefined8 *)*puVar8 == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)*puVar8;
        goto joined_r0x0078eaa0;
      }
    }
    if (uVar1 <= *(ushort *)(puVar8 + 4)) break;
    puVar4 = puVar8 + 1;
    puVar7 = (undefined8 *)*puVar4;
  }
  puVar7 = (undefined8 *)*puVar4;
joined_r0x0078eaa0:
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)FUN_0068b3fc(0x1c8);
    *(ushort *)(puVar7 + 4) = uVar1;
    puVar7[6] = 0;
    puVar7[5] = 0;
    puVar7[8] = 0;
    puVar7[7] = 0;
    puVar7[10] = 0;
    puVar7[9] = 0;
    puVar7[0xc] = 0;
    puVar7[0xb] = 0;
    puVar7[0xe] = 0;
    puVar7[0xd] = 0;
    puVar7[0x10] = 0;
    puVar7[0xf] = 0;
    puVar7[0x12] = 0;
    puVar7[0x11] = 0;
    puVar7[0x14] = 0;
    puVar7[0x13] = 0;
    puVar7[0x16] = 0;
    puVar7[0x15] = 0;
    puVar7[0x18] = 0;
    puVar7[0x17] = 0;
    puVar7[0x1a] = 0;
    puVar7[0x19] = 0;
    puVar7[0x1c] = 0;
    puVar7[0x1b] = 0;
    puVar7[0x1e] = 0;
    puVar7[0x1d] = 0;
    puVar7[0x20] = 0;
    puVar7[0x1f] = 0;
    puVar7[0x22] = 0;
    puVar7[0x21] = 0;
    puVar7[0x24] = 0;
    puVar7[0x23] = 0;
    puVar7[0x26] = 0;
    puVar7[0x25] = 0;
    puVar7[0x28] = 0;
    puVar7[0x27] = 0;
    puVar7[0x2a] = 0;
    puVar7[0x29] = 0;
    puVar7[0x2c] = 0;
    puVar7[0x2b] = 0;
    puVar7[0x2e] = 0;
    puVar7[0x2d] = 0;
    puVar7[0x30] = 0;
    puVar7[0x2f] = 0;
    puVar7[0x32] = 0;
    puVar7[0x31] = 0;
    puVar7[0x34] = 0;
    puVar7[0x33] = 0;
    puVar7[0x36] = 0;
    puVar7[0x35] = 0;
    puVar7[0x38] = 0;
    puVar7[0x37] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = puVar8;
    *puVar4 = puVar7;
    puVar8 = puVar7;
    if (**(long **)(lVar14 + 0x5c8) != 0) {
      *(long *)(lVar14 + 0x5c8) = **(long **)(lVar14 + 0x5c8);
      puVar8 = (undefined8 *)*puVar4;
    }
    FUN_0068b434(*(undefined8 *)(lVar14 + 0x5d0),puVar8);
    *(long *)(lVar14 + 0x5d8) = *(long *)(lVar14 + 0x5d8) + 1;
    lVar14 = *plVar9;
    puVar11 = *(undefined8 **)(lVar14 + 0x5d0);
  }
  local_90 = puVar7 + 5;
  local_80 = puVar7 + 0x11;
  puVar4 = (undefined8 *)(lVar14 + 0x5d0);
  local_78 = 0;
  local_88 = 4;
  puVar8 = puVar4;
  if (puVar11 != (undefined8 *)0x0) {
    do {
      while (puVar7 = puVar11, puVar4 = puVar7, *(ushort *)(plVar12 + 4) < *(ushort *)(puVar7 + 4))
      {
        puVar8 = puVar7;
        puVar11 = (undefined8 *)*puVar7;
        if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
          puVar8 = (undefined8 *)*puVar7;
          if (puVar8 != (undefined8 *)0x0) goto LAB_0078ec88;
          goto LAB_0078ebd0;
        }
      }
      if (*(ushort *)(plVar12 + 4) <= *(ushort *)(puVar7 + 4)) break;
      puVar8 = puVar7 + 1;
      puVar11 = (undefined8 *)*puVar8;
    } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
  }
  puVar7 = puVar8;
  puVar8 = (undefined8 *)*puVar7;
  if (puVar8 == (undefined8 *)0x0) {
LAB_0078ebd0:
    puVar8 = (undefined8 *)FUN_0068b3fc(0x1c8);
    lVar3 = plVar12[4];
    puVar8[0x20] = 0;
    puVar8[0x1f] = 0;
    puVar8[0x1e] = 0;
    puVar8[0x1d] = 0;
    *(short *)(puVar8 + 4) = (short)lVar3;
    puVar8[6] = 0;
    puVar8[5] = 0;
    puVar8[0x1c] = 0;
    puVar8[0x1b] = 0;
    puVar8[0x1a] = 0;
    puVar8[0x19] = 0;
    puVar8[0x18] = 0;
    puVar8[0x17] = 0;
    puVar8[0x16] = 0;
    puVar8[0x15] = 0;
    puVar8[0x14] = 0;
    puVar8[0x13] = 0;
    puVar8[0x12] = 0;
    puVar8[0x11] = 0;
    puVar8[0x10] = 0;
    puVar8[0xf] = 0;
    puVar8[0xe] = 0;
    puVar8[0xd] = 0;
    puVar8[0xc] = 0;
    puVar8[0xb] = 0;
    puVar8[10] = 0;
    puVar8[9] = 0;
    puVar8[8] = 0;
    puVar8[7] = 0;
    puVar8[0x36] = 0;
    puVar8[0x35] = 0;
    puVar8[0x38] = 0;
    puVar8[0x37] = 0;
    puVar8[0x32] = 0;
    puVar8[0x31] = 0;
    puVar8[0x34] = 0;
    puVar8[0x33] = 0;
    puVar8[0x2e] = 0;
    puVar8[0x2d] = 0;
    puVar8[0x30] = 0;
    puVar8[0x2f] = 0;
    puVar8[0x2a] = 0;
    puVar8[0x29] = 0;
    puVar8[0x2c] = 0;
    puVar8[0x2b] = 0;
    puVar8[0x26] = 0;
    puVar8[0x25] = 0;
    puVar8[0x28] = 0;
    puVar8[0x27] = 0;
    puVar8[0x22] = 0;
    puVar8[0x21] = 0;
    puVar8[0x24] = 0;
    puVar8[0x23] = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = puVar4;
    *puVar7 = puVar8;
    puVar4 = puVar8;
    if (**(long **)(lVar14 + 0x5c8) != 0) {
      *(long *)(lVar14 + 0x5c8) = **(long **)(lVar14 + 0x5c8);
      puVar4 = (undefined8 *)*puVar7;
    }
    FUN_0068b434(*(undefined8 *)(lVar14 + 0x5d0),puVar4);
    *(long *)(lVar14 + 0x5d8) = *(long *)(lVar14 + 0x5d8) + 1;
  }
LAB_0078ec88:
  local_b0 = puVar8 + 0x12;
  local_a0 = puVar8 + 0x1e;
  uStack_a8 = 4;
  local_98 = 0;
  FUN_009554dc(plVar13 + 5,&local_90,&local_b0);
  plVar13 = (long *)plVar12[1];
  if ((long *)plVar12[1] == (long *)0x0) {
    plVar13 = plVar12 + 2;
    plVar5 = (long *)*plVar13;
    if ((long *)*plVar5 != plVar12) {
      do {
        lVar14 = *plVar13;
        plVar13 = (long *)(lVar14 + 0x10);
        plVar5 = (long *)*plVar13;
      } while (*plVar5 != lVar14);
    }
  }
  else {
    do {
      plVar5 = plVar13;
      plVar13 = (long *)*plVar5;
    } while ((long *)*plVar5 != (long *)0x0);
  }
  plVar12 = plVar5;
  if (plVar5 == puVar10 + 4) goto LAB_0078ecf4;
  goto LAB_0078ea0c;
LAB_0078ecf4:
  puVar10 = (undefined8 *)plVar6[0x19];
  goto LAB_0078ecfc;
LAB_0078ed48:
  if (plVar13 == (long *)0x0) goto LAB_0078f06c;
  lVar14 = *plVar9;
  puVar4 = (undefined8 *)(lVar14 + 0x5b8);
  puVar11 = *(undefined8 **)(lVar14 + 0x5b8);
  puVar7 = puVar11;
  puVar8 = puVar4;
  while (puVar7 != (undefined8 *)0x0) {
    while (puVar8 = puVar7, uVar1 < *(ushort *)(puVar8 + 4)) {
      puVar4 = puVar8;
      puVar7 = (undefined8 *)*puVar8;
      if ((undefined8 *)*puVar8 == (undefined8 *)0x0) {
        puVar7 = (undefined8 *)*puVar8;
        goto joined_r0x0078eda4;
      }
    }
    if (uVar1 <= *(ushort *)(puVar8 + 4)) break;
    puVar4 = puVar8 + 1;
    puVar7 = (undefined8 *)*puVar4;
  }
  puVar7 = (undefined8 *)*puVar4;
joined_r0x0078eda4:
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)FUN_0068b3fc(0x1c8);
    *(ushort *)(puVar7 + 4) = uVar1;
    puVar7[6] = 0;
    puVar7[5] = 0;
    puVar7[8] = 0;
    puVar7[7] = 0;
    puVar7[10] = 0;
    puVar7[9] = 0;
    puVar7[0xc] = 0;
    puVar7[0xb] = 0;
    puVar7[0xe] = 0;
    puVar7[0xd] = 0;
    puVar7[0x10] = 0;
    puVar7[0xf] = 0;
    puVar7[0x12] = 0;
    puVar7[0x11] = 0;
    puVar7[0x14] = 0;
    puVar7[0x13] = 0;
    puVar7[0x16] = 0;
    puVar7[0x15] = 0;
    puVar7[0x18] = 0;
    puVar7[0x17] = 0;
    puVar7[0x1a] = 0;
    puVar7[0x19] = 0;
    puVar7[0x1c] = 0;
    puVar7[0x1b] = 0;
    puVar7[0x1e] = 0;
    puVar7[0x1d] = 0;
    puVar7[0x20] = 0;
    puVar7[0x1f] = 0;
    puVar7[0x22] = 0;
    puVar7[0x21] = 0;
    puVar7[0x24] = 0;
    puVar7[0x23] = 0;
    puVar7[0x26] = 0;
    puVar7[0x25] = 0;
    puVar7[0x28] = 0;
    puVar7[0x27] = 0;
    puVar7[0x2a] = 0;
    puVar7[0x29] = 0;
    puVar7[0x2c] = 0;
    puVar7[0x2b] = 0;
    puVar7[0x2e] = 0;
    puVar7[0x2d] = 0;
    puVar7[0x30] = 0;
    puVar7[0x2f] = 0;
    puVar7[0x32] = 0;
    puVar7[0x31] = 0;
    puVar7[0x34] = 0;
    puVar7[0x33] = 0;
    puVar7[0x36] = 0;
    puVar7[0x35] = 0;
    puVar7[0x38] = 0;
    puVar7[0x37] = 0;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = puVar8;
    *puVar4 = puVar7;
    puVar8 = puVar7;
    if (**(long **)(lVar14 + 0x5b0) != 0) {
      *(long *)(lVar14 + 0x5b0) = **(long **)(lVar14 + 0x5b0);
      puVar8 = (undefined8 *)*puVar4;
    }
    FUN_0068b434(*(undefined8 *)(lVar14 + 0x5b8),puVar8);
    *(long *)(lVar14 + 0x5c0) = *(long *)(lVar14 + 0x5c0) + 1;
    lVar14 = *plVar9;
    puVar11 = *(undefined8 **)(lVar14 + 0x5b8);
  }
  local_90 = puVar7 + 5;
  local_80 = puVar7 + 0x11;
  puVar4 = (undefined8 *)(lVar14 + 0x5b8);
  local_78 = 0;
  local_88 = 4;
  puVar8 = puVar4;
  if (puVar11 != (undefined8 *)0x0) {
    do {
      while (puVar7 = puVar11, puVar4 = puVar7, *(ushort *)(plVar12 + 4) < *(ushort *)(puVar7 + 4))
      {
        puVar8 = puVar7;
        puVar11 = (undefined8 *)*puVar7;
        if ((undefined8 *)*puVar7 == (undefined8 *)0x0) {
          puVar8 = (undefined8 *)*puVar7;
          if (puVar8 != (undefined8 *)0x0) goto LAB_0078ef8c;
          goto LAB_0078eed4;
        }
      }
      if (*(ushort *)(plVar12 + 4) <= *(ushort *)(puVar7 + 4)) break;
      puVar8 = puVar7 + 1;
      puVar11 = (undefined8 *)*puVar8;
    } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
  }
  puVar7 = puVar8;
  puVar8 = (undefined8 *)*puVar7;
  if (puVar8 == (undefined8 *)0x0) {
LAB_0078eed4:
    puVar8 = (undefined8 *)FUN_0068b3fc(0x1c8);
    lVar3 = plVar12[4];
    puVar8[0x20] = 0;
    puVar8[0x1f] = 0;
    puVar8[0x1e] = 0;
    puVar8[0x1d] = 0;
    *(short *)(puVar8 + 4) = (short)lVar3;
    puVar8[6] = 0;
    puVar8[5] = 0;
    puVar8[0x1c] = 0;
    puVar8[0x1b] = 0;
    puVar8[0x1a] = 0;
    puVar8[0x19] = 0;
    puVar8[0x18] = 0;
    puVar8[0x17] = 0;
    puVar8[0x16] = 0;
    puVar8[0x15] = 0;
    puVar8[0x14] = 0;
    puVar8[0x13] = 0;
    puVar8[0x12] = 0;
    puVar8[0x11] = 0;
    puVar8[0x10] = 0;
    puVar8[0xf] = 0;
    puVar8[0xe] = 0;
    puVar8[0xd] = 0;
    puVar8[0xc] = 0;
    puVar8[0xb] = 0;
    puVar8[10] = 0;
    puVar8[9] = 0;
    puVar8[8] = 0;
    puVar8[7] = 0;
    puVar8[0x36] = 0;
    puVar8[0x35] = 0;
    puVar8[0x38] = 0;
    puVar8[0x37] = 0;
    puVar8[0x32] = 0;
    puVar8[0x31] = 0;
    puVar8[0x34] = 0;
    puVar8[0x33] = 0;
    puVar8[0x2e] = 0;
    puVar8[0x2d] = 0;
    puVar8[0x30] = 0;
    puVar8[0x2f] = 0;
    puVar8[0x2a] = 0;
    puVar8[0x29] = 0;
    puVar8[0x2c] = 0;
    puVar8[0x2b] = 0;
    puVar8[0x26] = 0;
    puVar8[0x25] = 0;
    puVar8[0x28] = 0;
    puVar8[0x27] = 0;
    puVar8[0x22] = 0;
    puVar8[0x21] = 0;
    puVar8[0x24] = 0;
    puVar8[0x23] = 0;
    *puVar8 = 0;
    puVar8[1] = 0;
    puVar8[2] = puVar4;
    *puVar7 = puVar8;
    puVar4 = puVar8;
    if (**(long **)(lVar14 + 0x5b0) != 0) {
      *(long *)(lVar14 + 0x5b0) = **(long **)(lVar14 + 0x5b0);
      puVar4 = (undefined8 *)*puVar7;
    }
    FUN_0068b434(*(undefined8 *)(lVar14 + 0x5b8),puVar4);
    *(long *)(lVar14 + 0x5c0) = *(long *)(lVar14 + 0x5c0) + 1;
  }
LAB_0078ef8c:
  local_b0 = puVar8 + 0x12;
  local_a0 = puVar8 + 0x1e;
  uStack_a8 = 4;
  local_98 = 0;
  FUN_00954e70(plVar13 + 5,&local_90,&local_b0);
  plVar13 = (long *)plVar12[1];
  if ((long *)plVar12[1] == (long *)0x0) {
    plVar13 = plVar12 + 2;
    bVar2 = *(long **)*plVar13 != plVar12;
    plVar12 = (long *)*plVar13;
    if (bVar2) {
      do {
        lVar14 = *plVar13;
        plVar13 = (long *)(lVar14 + 0x10);
        plVar12 = (long *)*plVar13;
      } while (*plVar12 != lVar14);
    }
  }
  else {
    do {
      plVar12 = plVar13;
      plVar13 = (long *)*plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
  goto LAB_0078ed08;
}


// ==== 0079052c  FUN_0079052c  size=1832

void FUN_0079052c(undefined1 param_1 [16],double param_2,long param_3,long param_4)

{
  long *plVar1;
  ushort *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  long lVar9;
  size_t sVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  long *plVar21;
  char *pcVar22;
  int iVar23;
  long *plVar24;
  long lVar25;
  ulong uVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  double dVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  float fVar34;
  float fVar35;
  int local_130 [6];
  undefined1 local_118 [8];
  long alStack_110 [7];
  long local_d8;
  undefined4 local_d0 [2];
  undefined8 local_c8;
  undefined1 local_c0;
  
  lVar25 = *(long *)(param_3 + 8);
  local_d0[0] = 0xd0000a;
  local_c8 = 0x7ffffffe;
  local_c0 = 0;
  FUN_00f16a28(local_d0);
  if (*(long *)(*(long *)(param_3 + 0x10) + 0x28) != *(long *)(*(long *)(param_3 + 0x10) + 0x30)) {
                    /* try { // try from 00790598 to 0079059b has its CatchHandler @ 00790c60 */
    iVar5 = FUN_0167664c();
    lVar9 = *(long *)(*(long *)(param_3 + 0x10) + 0x28);
    lVar11 = *(long *)(*(long *)(param_3 + 0x10) + 0x30) - lVar9;
    if ((lVar11 == -4) || ((lVar9 == 0 && (lVar11 != 0)))) {
LAB_00790a44:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 007905c8 to 007905cf has its CatchHandler @ 00790c5c */
    iVar6 = FUN_00a7a4ec(*(undefined8 *)(lVar25 + 200),iVar5,lVar11 >> 2);
                    /* try { // try from 007905d8 to 007905df has its CatchHandler @ 00790c58 */
    lVar9 = FUN_00a7a9dc(*(undefined8 *)(lVar25 + 200),iVar5);
    if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
      uVar4 = iVar5 - 1;
      if ((8 < (uVar4 & 0xffff)) || ((0x19bU >> (ulong)(uVar4 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00790c34 to 00790c53 has its CatchHandler @ 00790c6c */
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a,iVar5);
      }
      pcVar22 = (&PTR_s_freak32_019334c0)[(short)uVar4];
      sVar10 = strlen(pcVar22);
                    /* try { // try from 00790640 to 00790667 has its CatchHandler @ 00790c6c */
      FUN_00790d10(PTR_PTR_019992f0,3,
                   "Added {} {} descriptors to the index. It has {} descriptors for {} points.",0x4a
                   ,(long)iVar6,pcVar22,sVar10,(long)(int)lVar9,lVar9 >> 0x20);
    }
  }
  lVar9 = *(long *)(param_3 + 0x10);
  plVar21 = (long *)(lVar9 + 8);
  plVar1 = (long *)(lVar9 + 0x10);
  if ((long *)*plVar21 != plVar1) {
    iVar5 = 0;
    iVar6 = 0;
    plVar14 = (long *)*plVar21;
LAB_007906c4:
    lVar11 = plVar14[0x2b] << 0x20;
    iVar23 = (int)plVar14[0x2b];
    local_d8 = (long)iVar23;
    if (lVar11 != 0) {
      memset(local_118,0,lVar11 >> 0x1c);
    }
    puVar2 = (ushort *)(plVar14 + 4);
    iVar19 = 0;
    if (0 < iVar23) {
      lVar11 = (long)iVar23;
      plVar24 = plVar14 + 0x20;
      plVar17 = alStack_110;
      do {
        lVar13 = plVar24[-1];
        lVar15 = *plVar24 - lVar13;
        if (lVar15 == -0x20) goto LAB_00790a44;
        lVar16 = plVar24[-0x1b];
        if ((lVar13 == 0) && (lVar15 != 0)) goto LAB_00790a44;
        lVar12 = plVar24[-0x1a] - lVar16;
        uVar26 = lVar12 >> 2;
        if (((((ulong)(lVar15 >> 5) < uVar26) || (lVar12 == -4)) || ((lVar13 == 0 && (lVar12 != 0)))
            ) || ((lVar16 == 0 && (lVar12 != 0)))) goto LAB_00790a44;
                    /* try { // try from 00790774 to 00790783 has its CatchHandler @ 00790ca0 */
        iVar7 = FUN_00a7a090(*(undefined8 *)(lVar25 + 200),*puVar2,uVar26,lVar13,uVar26,lVar16,1);
        lVar13 = plVar24[-1];
        lVar15 = *plVar24 - lVar13;
        if (((lVar15 == -0x20) ||
            ((((lVar13 == 0 && (lVar15 != 0)) ||
              (lVar16 = (lVar15 >> 5) - uVar26, (ulong)(lVar15 >> 5) < uVar26)) || (lVar16 == -1))))
           || ((lVar13 == 0 && (lVar16 != 0)))) goto LAB_00790a44;
        iVar19 = iVar7 + iVar19;
        plVar17[-1] = lVar16;
        *plVar17 = lVar13 + uVar26 * 0x20;
        lVar11 = lVar11 + -1;
        plVar17 = plVar17 + 2;
        plVar24 = plVar24 + 3;
      } while (lVar11 != 0);
    }
                    /* try { // try from 007907c4 to 007907c7 has its CatchHandler @ 00790c98 */
    lVar11 = FUN_00a7a9dc(*(undefined8 *)(lVar25 + 200),*puVar2);
                    /* try { // try from 007907d4 to 007907d7 has its CatchHandler @ 00790c94 */
    fVar27 = (float)FUN_00a7af04(*(undefined8 *)(lVar25 + 200),*puVar2);
    if (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf)) {
      uVar4 = *puVar2 - 1;
      if ((8 < uVar4) || ((0x19bU >> (ulong)(uVar4 & 0x1f) & 1) == 0)) {
                    /* try { // try from 00790c18 to 00790c33 has its CatchHandler @ 00790c90 */
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
      }
      pcVar22 = (&PTR_s_freak32_019334c0)[(short)uVar4];
      sVar10 = strlen(pcVar22);
      param_2 = (double)SUB84(param_2,0);
                    /* try { // try from 00790844 to 0079086b has its CatchHandler @ 00790c74 */
      FUN_00790e1c((double)fVar27,param_2,PTR_PTR_019992f0,3,
                   "Added {} {} descriptors to the index. It has {} descriptors for {} points, with stdev {} and max {}."
                   ,100,(long)iVar19,pcVar22,sVar10,(long)(int)lVar11,lVar11 >> 0x20);
    }
    if (*(char *)(lVar25 + 0x3c) != '\0') {
      plVar24 = *(long **)(lVar25 + 0xa98);
      if (plVar24 != (long *)0x0) {
        do {
          if (*puVar2 < *(ushort *)(plVar24 + 4)) {
            plVar24 = (long *)*plVar24;
          }
          else {
            if (*puVar2 <= *(ushort *)(plVar24 + 4)) goto LAB_007908ac;
            plVar24 = (long *)plVar24[1];
          }
          if (plVar24 == (long *)0x0) break;
        } while( true );
      }
      goto LAB_00790c0c;
    }
    goto LAB_00790974;
  }
  fVar27 = 0.0;
  fVar34 = 0.0;
  cVar3 = *(char *)(lVar25 + 0xab);
joined_r0x00790a54:
  if (cVar3 != '\0') {
                    /* try { // try from 00790a78 to 00790a93 has its CatchHandler @ 00790c64 */
    FUN_007b02cc(lVar25 + 0x890,lVar25 + 0x990);
  }
  if (*(char *)(lVar25 + 0xa9) == '\0') {
    fVar35 = 0.0;
    plVar21 = (long *)*plVar21;
  }
  else {
    iVar5 = FUN_007aef98(lVar25 + 0x890,plVar21,param_4);
    fVar35 = (float)iVar5;
    plVar21 = (long *)*plVar21;
  }
  if (plVar21 == plVar1) {
    uVar18 = 0xffffffff;
    uVar29 = 0xbf800000;
    dVar33 = 1.58735232019473e-314;
    uVar28 = 0xbf800000;
    dVar32 = 1.58735232019473e-314;
    uVar8 = 0xffffffff;
  }
  else {
    dVar32 = 1.58735232019473e-314;
    uVar18 = 0xffffffff;
    uVar28 = 0xbf800000;
    dVar33 = 1.58735232019473e-314;
    uVar29 = 0xbf800000;
    uVar20 = 0xffffffff;
    do {
                    /* try { // try from 00790ad4 to 00790ad7 has its CatchHandler @ 00790c9c */
      uVar8 = FUN_00a7a9dc(*(undefined8 *)(lVar25 + 200),(short)plVar21[4]);
      if (*(short *)(lVar25 + 0xac0) == (short)plVar21[4]) {
                    /* try { // try from 00790af0 to 00790af3 has its CatchHandler @ 00790c8c */
        uVar28 = FUN_00a7af04(*(undefined8 *)(lVar25 + 200));
        plVar14 = (long *)plVar21[1];
        dVar32 = param_2;
        uVar20 = uVar8;
        if ((long *)plVar21[1] == (long *)0x0) goto LAB_00790b38;
LAB_00790b28:
        do {
          plVar24 = plVar14;
          plVar14 = (long *)*plVar24;
          uVar8 = uVar20;
        } while ((long *)*plVar24 != (long *)0x0);
      }
      else {
                    /* try { // try from 00790b0c to 00790b13 has its CatchHandler @ 00790c88 */
        uVar29 = FUN_00a7af04(*(undefined8 *)(lVar25 + 200),(short)plVar21[4]);
        plVar14 = (long *)plVar21[1];
        dVar33 = param_2;
        uVar18 = uVar8;
        uVar8 = uVar20;
        if ((long *)plVar21[1] != (long *)0x0) goto LAB_00790b28;
LAB_00790b38:
        plVar14 = plVar21 + 2;
        plVar24 = (long *)*plVar14;
        if ((long *)*plVar24 != plVar21) {
          do {
            lVar11 = *plVar14;
            plVar14 = (long *)(lVar11 + 0x10);
            plVar24 = (long *)*plVar14;
          } while (*plVar24 != lVar11);
        }
      }
      plVar21 = plVar24;
      uVar20 = uVar8;
    } while (plVar24 != plVar1);
  }
  dVar30 = (double)NEON_ucvtf(*(undefined8 *)(lVar9 + 0x18));
  fVar31 = (float)dVar30;
                    /* try { // try from 00790bb0 to 00790bd3 has its CatchHandler @ 00790c70 */
  FUN_007b02e4(fVar34 / fVar31,fVar27 / fVar31,fVar35 / fVar31,uVar28,dVar32,uVar29,dVar33,
               lVar25 + 0x890,uVar8,uVar18);
  FUN_00f16bdc(local_d0);
                    /* try { // try from 00790bd4 to 00790bdb has its CatchHandler @ 00790c54 */
  FUN_00f16bdc(local_d0);
  return;
LAB_007908ac:
  if (plVar24 == (long *)0x0) {
LAB_00790c0c:
                    /* try { // try from 00790c0c to 00790c17 has its CatchHandler @ 00790ca4 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
                    /* try { // try from 007908b0 to 007908b3 has its CatchHandler @ 00790c7c */
  uVar26 = FUN_016999e0();
                    /* try { // try from 007908c0 to 007908c7 has its CatchHandler @ 00790c78 */
  local_130[0] = FUN_00cbcde0(param_4,*(undefined8 *)(param_3 + 0x10));
  lVar11 = local_d8;
  if (local_130[0] == -1) {
    if ((PTR_PTR_019992f0[0x10] & 0xf) != 0) {
                    /* try { // try from 00790960 to 00790973 has its CatchHandler @ 00790c68 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019992f0,*(undefined8 *)(PTR_PTR_019992f0 + 8),
                         "Place descriptor not added!",0x1b);
    }
  }
  else {
    if (local_d8 == -1) goto LAB_00790a44;
    plVar24 = (long *)plVar24[5];
                    /* try { // try from 007908f0 to 0079093b has its CatchHandler @ 00790c84 */
    iVar7 = (**(code **)(*(long *)(param_4 + 0x968) + 0x30))((long *)(param_4 + 0x968),local_130);
    *(ulong *)(*(long *)(param_4 + 0x9a8) + (long)iVar7 * 0x408 + 0x400) =
         uVar26 & 0xffffffff00000000 | uVar26 & 0xffff | (uVar26 >> 0x10 & 0xffff) << 0x10;
    (**(code **)(*plVar24 + 0x18))
              (plVar24,lVar11,local_118,*(long *)(param_4 + 0x9a8) + (long)iVar7 * 0x408);
  }
LAB_00790974:
  if (iVar23 < 1) {
    iVar23 = 0;
    plVar24 = (long *)plVar14[1];
  }
  else {
    lVar11 = *(long *)(lVar25 + 0xd0);
    if (lVar11 != 0) {
                    /* try { // try from 00790990 to 007909e7 has its CatchHandler @ 00790c80 */
      FUN_00872188(local_130,lVar11,param_4,plVar14 + 0x1f,plVar14 + 5,puVar2);
      lVar11 = plVar14[0x1f];
      lVar13 = plVar14[0x20] - lVar11;
      if (lVar13 == -0x20) goto LAB_00790a44;
      if ((lVar11 == 0) && (lVar13 != 0)) goto LAB_00790a44;
      lVar15 = plVar14[5];
      lVar16 = plVar14[6] - lVar15;
      if ((lVar16 == -4) || ((lVar15 == 0 && (lVar16 != 0)))) goto LAB_00790a44;
      lVar11 = FUN_00a7a090(*(undefined8 *)(lVar25 + 200),(short)plVar14[4],lVar13 >> 5,lVar11,
                            lVar16 >> 2,lVar15,1);
    }
    iVar23 = (int)lVar11;
    plVar24 = (long *)plVar14[1];
  }
  if (plVar24 == (long *)0x0) {
    plVar24 = plVar14 + 2;
    plVar17 = (long *)*plVar24;
    if ((long *)*plVar17 != plVar14) {
      do {
        lVar11 = *plVar24;
        plVar24 = (long *)(lVar11 + 0x10);
        plVar17 = (long *)*plVar24;
      } while (*plVar17 != lVar11);
    }
  }
  else {
    do {
      plVar17 = plVar24;
      plVar24 = (long *)*plVar17;
    } while ((long *)*plVar17 != (long *)0x0);
  }
  iVar5 = iVar19 + iVar5;
  iVar6 = iVar23 + iVar6;
  plVar14 = plVar17;
  if (plVar17 == plVar1) goto LAB_00790a5c;
  goto LAB_007906c4;
LAB_00790a5c:
  fVar34 = (float)iVar5;
  fVar27 = (float)iVar6;
  cVar3 = *(char *)(lVar25 + 0xab);
  goto joined_r0x00790a54;
}


// ==== 007a21c4  FUN_007a21c4  size=1496

void FUN_007a21c4(double *param_1,int param_2,int param_3,int param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  bool bVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  int iVar12;
  int iVar13;
  long *plVar14;
  int *piVar15;
  long *plVar16;
  void *unaff_x19;
  long lVar17;
  int iVar18;
  int iVar19;
  ulong uVar20;
  long *plVar21;
  int local_84;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  ulong uStack_68;
  char *local_60;
  ulong uStack_58;
  
  lVar17 = *param_5;
  uVar20 = (ulong)param_2;
  uStack_58 = (param_5[1] - lVar17 >> 3) * -0x5555555555555555;
  local_84 = param_3;
  if ((param_2 < 0) || (uStack_58 < uVar20 || uStack_58 - uVar20 == 0)) {
    local_80 = "0";
    uStack_78 = 0;
    local_70 = "camId";
    local_60 = "occurrences.size()";
    uStack_68 = uVar20;
    uVar7 = FUN_00704bc4("0 <= camId < occurrences.size()",&local_80,&DAT_0040e0d9,0);
                    /* catch() { ... } // from try @ 007a2554 with catch @ 007a2788 */
    free(unaff_x19);
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar7);
  }
  plVar21 = (long *)(lVar17 + uVar20 * 0x18 + 8);
  plVar8 = (long *)*plVar21;
  iVar19 = (int)*param_1;
  iVar18 = (int)param_1[1];
  plVar16 = plVar21;
  plVar14 = plVar8;
  if (plVar8 != (long *)0x0) {
    do {
      while (((int)plVar14[4] < iVar19 ||
             (((int)plVar14[4] <= iVar19 && (*(int *)((long)plVar14 + 0x24) < iVar18))))) {
        plVar11 = plVar14 + 1;
        plVar14 = (long *)*plVar11;
        if ((long *)*plVar11 == (long *)0x0) goto LAB_007a2270;
      }
      plVar11 = (long *)*plVar14;
      plVar16 = plVar14;
      plVar14 = plVar11;
    } while (plVar11 != (long *)0x0);
LAB_007a2270:
    if (((plVar16 != plVar21) && ((int)plVar16[4] <= iVar19)) &&
       ((plVar14 = plVar8, (int)plVar16[4] < iVar19 || (*(int *)((long)plVar16 + 0x24) <= iVar18))))
    {
      do {
        while (iVar19 < (int)plVar14[4]) {
LAB_007a25d4:
          plVar14 = (long *)*plVar14;
          if (plVar14 == (long *)0x0) goto LAB_007a26f8;
        }
        if (iVar19 <= (int)plVar14[4]) {
          if (iVar18 < *(int *)((long)plVar14 + 0x24)) goto LAB_007a25d4;
          if (iVar18 <= *(int *)((long)plVar14 + 0x24)) {
            if (plVar14 != (long *)0x0) {
              piVar15 = (int *)plVar14[5];
              plVar21 = plVar8;
              goto LAB_007a2620;
            }
            break;
          }
        }
        plVar21 = plVar14 + 1;
        plVar14 = (long *)*plVar21;
      } while ((long *)*plVar21 != (long *)0x0);
      goto LAB_007a26f8;
    }
  }
  if (-1 < param_4) {
    iVar2 = -param_4;
    bVar4 = false;
    iVar3 = iVar2;
    if (param_4 <= iVar2) {
      param_4 = iVar2;
    }
LAB_007a22c8:
    plVar8 = (long *)*plVar21;
    iVar12 = (int)(*param_1 + (double)iVar3);
    iVar1 = iVar2;
LAB_007a22f4:
    if (plVar8 != (long *)0x0) {
      iVar13 = (int)(param_1[1] + (double)iVar1);
      plVar16 = plVar21;
      plVar14 = plVar8;
      do {
        while (((int)plVar14[4] < iVar12 ||
               (((int)plVar14[4] <= iVar12 && (*(int *)((long)plVar14 + 0x24) < iVar13))))) {
          plVar14 = (long *)plVar14[1];
          if (plVar14 == (long *)0x0) goto LAB_007a2344;
        }
        plVar11 = (long *)*plVar14;
        plVar16 = plVar14;
        plVar14 = plVar11;
      } while (plVar11 != (long *)0x0);
LAB_007a2344:
      if (((plVar16 != plVar21) && ((int)plVar16[4] <= iVar12)) &&
         ((plVar14 = plVar8, (int)plVar16[4] < iVar12 || (*(int *)((long)plVar16 + 0x24) <= iVar13))
         )) {
        do {
          if (iVar12 < (int)plVar14[4]) {
LAB_007a2370:
            plVar14 = (long *)*plVar14;
          }
          else {
            if (iVar12 <= (int)plVar14[4]) {
              if (iVar13 < *(int *)((long)plVar14 + 0x24)) goto LAB_007a2370;
              if (iVar13 <= *(int *)((long)plVar14 + 0x24)) goto LAB_007a23a4;
            }
            plVar14 = (long *)plVar14[1];
          }
          if (plVar14 == (long *)0x0) goto LAB_007a26f8;
        } while( true );
      }
    }
    goto LAB_007a22e8;
  }
LAB_007a24c0:
  iVar2 = local_84;
  piVar15 = (int *)FUN_0068b3fc(4);
  *piVar15 = iVar2;
  if ((long *)*plVar21 == (long *)0x0) {
    lVar9 = *plVar21;
    plVar8 = plVar21;
  }
  else {
    plVar16 = (long *)*plVar21;
    plVar8 = (long *)(lVar17 + uVar20 * 0x18 + 8);
LAB_007a2500:
    do {
      plVar21 = plVar16;
      if ((int)plVar21[4] <= iVar19) {
        if ((int)plVar21[4] < iVar19) {
LAB_007a24f0:
          plVar8 = plVar21 + 1;
          plVar16 = (long *)*plVar8;
          if ((long *)*plVar8 != (long *)0x0) goto LAB_007a2500;
        }
        else {
          if (iVar18 < *(int *)((long)plVar21 + 0x24)) goto LAB_007a251c;
          if (*(int *)((long)plVar21 + 0x24) < iVar18) goto LAB_007a24f0;
        }
        lVar9 = *plVar8;
        goto joined_r0x007a25c4;
      }
LAB_007a251c:
      plVar16 = (long *)*plVar21;
      plVar8 = plVar21;
    } while ((long *)*plVar21 != (long *)0x0);
    lVar9 = *plVar21;
  }
joined_r0x007a25c4:
  if (lVar9 == 0) {
                    /* try { // try from 007a2554 to 007a255f has its CatchHandler @ 007a2788 */
    puVar6 = (undefined8 *)FUN_0068b3fc(0x40);
    puVar6[6] = piVar15 + 1;
    puVar6[7] = piVar15 + 1;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar21;
    puVar6[4] = CONCAT44(iVar18,iVar19);
    puVar6[5] = piVar15;
    *plVar8 = (long)puVar6;
    plVar21 = (long *)(lVar17 + uVar20 * 0x18);
    lVar9 = *(long *)*plVar21;
    if (lVar9 != 0) {
      *plVar21 = lVar9;
      puVar6 = (undefined8 *)*plVar8;
    }
    lVar17 = lVar17 + uVar20 * 0x18;
    FUN_0068b434(*(undefined8 *)(lVar17 + 8),puVar6);
    *(long *)(lVar17 + 0x10) = *(long *)(lVar17 + 0x10) + 1;
  }
  else {
    free(piVar15);
  }
  return;
LAB_007a23a4:
  if (plVar14 != (long *)0x0) {
    piVar15 = (int *)plVar14[5];
    plVar16 = plVar8;
    do {
      if (iVar12 < (int)plVar16[4]) {
LAB_007a23b4:
        plVar16 = (long *)*plVar16;
      }
      else {
        if (iVar12 <= (int)plVar16[4]) {
          if (iVar13 < *(int *)((long)plVar16 + 0x24)) goto LAB_007a23b4;
          if (iVar13 <= *(int *)((long)plVar16 + 0x24)) goto LAB_007a23e8;
        }
        plVar16 = (long *)plVar16[1];
      }
      if (plVar16 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_007a26f8;
LAB_007a23e8:
  if (plVar16 != (long *)0x0) {
    piVar10 = piVar15;
    for (; (plVar14 = plVar8, piVar15 != (int *)plVar16[6] &&
           (piVar10 = piVar15, *piVar15 != local_84)); piVar15 = piVar15 + 1) {
      piVar10 = (int *)plVar16[6];
    }
    do {
      if (iVar12 < (int)plVar14[4]) {
LAB_007a241c:
        plVar14 = (long *)*plVar14;
      }
      else {
        if (iVar12 <= (int)plVar14[4]) {
          if (iVar13 < *(int *)((long)plVar14 + 0x24)) goto LAB_007a241c;
          if (iVar13 <= *(int *)((long)plVar14 + 0x24)) goto LAB_007a2450;
        }
        plVar14 = (long *)plVar14[1];
      }
      if (plVar14 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_007a26f8;
LAB_007a2450:
  if (plVar14 == (long *)0x0) goto LAB_007a26f8;
  if (piVar10 == (int *)plVar14[6]) goto LAB_007a246c;
LAB_007a22e8:
  bVar5 = iVar1 == param_4;
  iVar1 = iVar1 + 1;
  if (bVar5) goto LAB_007a22bc;
  goto LAB_007a22f4;
LAB_007a246c:
  if (iVar12 < (int)plVar8[4]) {
LAB_007a2464:
    plVar8 = (long *)*plVar8;
  }
  else {
    if (iVar12 <= (int)plVar8[4]) {
      if (iVar13 < *(int *)((long)plVar8 + 0x24)) goto LAB_007a2464;
      if (iVar13 <= *(int *)((long)plVar8 + 0x24)) goto LAB_007a2498;
    }
    plVar8 = (long *)plVar8[1];
  }
  if (plVar8 == (long *)0x0) goto LAB_007a26f8;
  goto LAB_007a246c;
LAB_007a2498:
  if (plVar8 == (long *)0x0) goto LAB_007a26f8;
  piVar15 = (int *)plVar8[6];
  if (piVar15 == (int *)plVar8[7]) {
    FUN_006c160c(plVar8 + 5,&local_84);
  }
  else {
    *piVar15 = local_84;
    plVar8[6] = (long)(piVar15 + 1);
  }
  bVar4 = true;
LAB_007a22bc:
  bVar5 = iVar3 == param_4;
  iVar3 = iVar3 + 1;
  if (bVar5) goto LAB_007a24b8;
  goto LAB_007a22c8;
LAB_007a24b8:
  if (bVar4) {
    return;
  }
  goto LAB_007a24c0;
LAB_007a2620:
  do {
    if (iVar19 < (int)plVar21[4]) {
LAB_007a2618:
      plVar21 = (long *)*plVar21;
      if (plVar21 == (long *)0x0) break;
      goto LAB_007a2620;
    }
    if (iVar19 <= (int)plVar21[4]) {
      if (iVar18 < *(int *)((long)plVar21 + 0x24)) goto LAB_007a2618;
      if (iVar18 <= *(int *)((long)plVar21 + 0x24)) {
        if (plVar21 != (long *)0x0) {
          piVar10 = piVar15;
          for (; (plVar16 = plVar8, piVar15 != (int *)plVar21[6] &&
                 (piVar10 = piVar15, *piVar15 != param_3)); piVar15 = piVar15 + 1) {
            piVar10 = (int *)plVar21[6];
          }
          do {
            while (iVar19 < (int)plVar16[4]) {
LAB_007a2680:
              plVar16 = (long *)*plVar16;
              if (plVar16 == (long *)0x0) goto LAB_007a26f8;
            }
            if (iVar19 <= (int)plVar16[4]) {
              if (iVar18 < *(int *)((long)plVar16 + 0x24)) goto LAB_007a2680;
              if (iVar18 <= *(int *)((long)plVar16 + 0x24)) {
                if (plVar16 == (long *)0x0) break;
                if (piVar10 != (int *)plVar16[6]) {
                  return;
                }
                do {
                  if (iVar19 < (int)plVar8[4]) {
LAB_007a26c8:
                    plVar8 = (long *)*plVar8;
                  }
                  else {
                    if (iVar19 <= (int)plVar8[4]) {
                      if (iVar18 < *(int *)((long)plVar8 + 0x24)) goto LAB_007a26c8;
                      if (iVar18 <= *(int *)((long)plVar8 + 0x24)) {
                        if (plVar8 != (long *)0x0) {
                          piVar15 = (int *)plVar8[6];
                          if (piVar15 != (int *)plVar8[7]) {
                            *piVar15 = param_3;
                            plVar8[6] = (long)(piVar15 + 1);
                            return;
                          }
                          FUN_006c160c(plVar8 + 5,&local_84);
                          return;
                        }
                        break;
                      }
                    }
                    plVar8 = (long *)plVar8[1];
                  }
                } while (plVar8 != (long *)0x0);
                break;
              }
            }
            plVar21 = plVar16 + 1;
            plVar16 = (long *)*plVar21;
          } while ((long *)*plVar21 != (long *)0x0);
        }
        break;
      }
    }
    plVar21 = (long *)plVar21[1];
  } while (plVar21 != (long *)0x0);
LAB_007a26f8:
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
}


// ==== 0089a528  FUN_0089a528  size=2440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0089a528(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong local_1b0;
  undefined8 uStack_1a8;
  char *local_1a0;
  char local_190 [8];
  long *local_188;
  byte local_180;
  char local_17f [8];
  undefined2 local_177;
  undefined1 local_175;
  void *local_170;
  char local_168 [8];
  long *local_160;
  byte local_158;
  char local_157 [8];
  undefined7 uStack_14f;
  char cStack_148;
  undefined1 uStack_147;
  undefined6 uStack_146;
  char local_140 [8];
  long *local_138;
  ulong local_130;
  undefined8 uStack_128;
  char *local_120;
  char local_118 [8];
  long *local_110;
  byte local_108;
  char local_107 [6];
  char acStack_101 [2];
  char acStack_ff [6];
  undefined1 local_f9;
  void *local_f8;
  char local_f0 [8];
  long *local_e8;
  byte local_e0;
  undefined7 local_df;
  char cStack_d8;
  undefined3 uStack_d7;
  undefined1 local_d4;
  void *local_d0;
  char local_c8 [8];
  long *local_c0;
  byte local_b8;
  char local_b7 [8];
  undefined2 local_af;
  void *local_a8;
  long *local_a0;
  byte local_98;
  undefined7 uStack_97;
  char cStack_90;
  undefined4 local_8f;
  undefined1 local_8b;
  undefined2 uStack_8a;
  void *local_88;
  long *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  *(undefined8 *)((long)param_1 + 0xa1) = 0;
  *(undefined8 *)((long)param_1 + 0x99) = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  local_70 = 0;
  uStack_68 = 0;
                    /* try { // try from 0089a57c to 0089a583 has its CatchHandler @ 0089af64 */
  local_78 = &local_70;
  FUN_00897cf0(&local_98,*param_2);
  plVar7 = (long *)CONCAT26(uStack_8a,CONCAT15(local_8b,CONCAT41(local_8f,cStack_90)));
  lVar10 = *(long *)(CONCAT71(uStack_97,local_98) + 0xa8);
  if ((plVar7 != (long *)0x0) && (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar5 == 0))
  {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  lVar13 = *param_2;
  lVar11 = 0;
  uVar12 = 0;
  lVar5 = lVar13 + 0x20;
  uVar9 = *(ulong *)(lVar13 + 0x18);
  lVar14 = lVar5;
  if (uVar9 == 0) goto LAB_0089a5ec;
  while (lVar14 = lVar5, uVar12 < uVar9) {
    while( true ) {
      lVar6 = *(long *)(lVar10 + 0x30) + lVar11;
      local_98 = (byte)lVar6;
      uStack_97 = (undefined7)((ulong)lVar6 >> 8);
                    /* try { // try from 0089a60c to 0089a62b has its CatchHandler @ 0089af6c */
      lVar6 = FUN_008a04e4(&local_78,lVar6,&DAT_0042b41a,&local_98,&local_b8);
      FUN_0089b55c(lVar6 + 0x38,lVar5);
      uVar12 = uVar12 + 1;
      lVar5 = lVar14 + 0x10;
      lVar11 = lVar11 + 0x68;
      uVar9 = *(ulong *)(lVar13 + 0x18);
      lVar14 = lVar5;
      if (uVar9 != 0) break;
LAB_0089a5ec:
      if ((ulong)(*(long *)(lVar13 + 0x28) - *(long *)(lVar13 + 0x20) >> 4) <= uVar12)
      goto LAB_0089a644;
      lVar5 = *(long *)(lVar13 + 0x20) + uVar12 * 0x10;
    }
  }
LAB_0089a644:
  local_98 = 0x18;
  local_8f = 0x73656c67;
  uStack_97 = (undefined7)s_decode_joint_angles_0037cbf3._7_8_;
  cStack_90 = SUB81(s_decode_joint_angles_0037cbf3._7_8_,7);
  local_8b = 0;
                    /* try { // try from 0089a66c to 0089a67b has its CatchHandler @ 0089b38c */
  plVar7 = (long *)FUN_0068d428(&local_78,&local_b8,&local_98);
  puVar4 = PTR_DAT_01999a68;
  lVar10 = *plVar7;
  if (lVar10 == 0) {
                    /* try { // try from 0089ae98 to 0089aea3 has its CatchHandler @ 0089b38c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (*(int *)(lVar10 + 0x40) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0089ae78 to 0089ae7b has its CatchHandler @ 0089b38c */
    FUN_01564b8c();
  }
  local_80 = *(long **)(lVar10 + 0x38);
  if (local_80 != (long *)PTR_DAT_01999a68) {
    FUN_0192a880(1,local_80 + 1);
  }
  local_b8 = 0x12;
  local_af = 0x73;
  local_b7[0] = s_wrist_xfs_0037bf81[0];
  local_b7[1] = s_wrist_xfs_0037bf81[1];
  local_b7[2] = s_wrist_xfs_0037bf81[2];
  local_b7[3] = s_wrist_xfs_0037bf81[3];
  local_b7[4] = s_wrist_xfs_0037bf81[4];
  local_b7[5] = s_wrist_xfs_0037bf81[5];
  local_b7[6] = s_wrist_xfs_0037bf81[6];
  local_b7[7] = s_wrist_xfs_0037bf81[7];
                    /* try { // try from 0089a6d8 to 0089a6e7 has its CatchHandler @ 0089b2fc */
  plVar7 = (long *)FUN_0068d428(&local_78,&local_e0,&local_b8);
  lVar10 = *plVar7;
  if (lVar10 == 0) {
                    /* try { // try from 0089aea4 to 0089aeaf has its CatchHandler @ 0089b2fc */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (*(int *)(lVar10 + 0x40) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0089ae7c to 0089ae7f has its CatchHandler @ 0089b2fc */
    FUN_01564b8c();
  }
  local_a0 = *(long **)(lVar10 + 0x38);
  if (local_a0 != (long *)puVar4) {
    FUN_0192a880(1,local_a0 + 1);
  }
  local_e0 = 0x16;
  local_df = (undefined7)s_skel_scales_0037ccd4._0_8_;
  _cStack_d8 = CONCAT31(0x73656c,SUB81(s_skel_scales_0037ccd4._0_8_,7));
  local_d4 = 0;
                    /* try { // try from 0089a744 to 0089a74f has its CatchHandler @ 0089b26c */
  puVar8 = (undefined8 *)FUN_006a0c74(&local_78,&local_e0);
  if ((&local_70 == puVar8) || (*(int *)(puVar8 + 8) == 0)) {
    local_c8[0] = '\0';
  }
  else {
    if (*(int *)(puVar8 + 8) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0089ae80 to 0089ae83 has its CatchHandler @ 0089b26c */
      FUN_01564b8c();
    }
    local_c8[0] = '\x01';
    local_c0 = (long *)puVar8[7];
    if (local_c0 != (long *)puVar4) {
      FUN_0192a880(1,local_c0 + 1);
    }
  }
  local_108 = 0x1c;
  local_107[0] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x16];
  local_107[1] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x17];
  local_107[2] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x18];
  local_107[3] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x19];
  local_107[4] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1a];
  local_107[5] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1b];
  acStack_101[0] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1c];
  acStack_101[1] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1d];
  acStack_ff[0] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1e];
  acStack_ff[1] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x1f];
  acStack_ff[2] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x20];
  acStack_ff[3] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x21];
  acStack_ff[4] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x22];
  acStack_ff[5] = s_arvr_gk_nimble_enable_hand_exist_003a4718[0x23];
  local_f9 = 0;
                    /* try { // try from 0089a7b8 to 0089a7c3 has its CatchHandler @ 0089b1d4 */
  puVar8 = (undefined8 *)FUN_006a0c74(&local_78,&local_108);
  if ((&local_70 == puVar8) || (*(int *)(puVar8 + 8) == 0)) {
    local_f0[0] = '\0';
  }
  else {
    if (*(int *)(puVar8 + 8) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0089ae84 to 0089ae87 has its CatchHandler @ 0089b1d4 */
      FUN_01564b8c();
    }
    local_f0[0] = '\x01';
    local_e8 = (long *)puVar8[7];
    if (local_e8 != (long *)puVar4) {
      FUN_0192a880(1,local_e8 + 1);
    }
  }
                    /* try { // try from 0089a808 to 0089a80f has its CatchHandler @ 0089af5c */
  local_120 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_landmark_uncertainty_sigmas_0037e59e._0_8_;
  uVar2 = CONCAT35(s_landmark_uncertainty_sigmas_0037e59e._16_3_,
                   s_landmark_uncertainty_sigmas_0037e59e._11_5_);
  uVar1 = CONCAT53(s_landmark_uncertainty_sigmas_0037e59e._11_5_,
                   s_landmark_uncertainty_sigmas_0037e59e._8_3_);
  uStack_128 = _UNK_0040f368;
  local_130 = _DAT_0040f360;
  *(undefined8 *)(local_120 + 0x13) = s_landmark_uncertainty_sigmas_0037e59e._19_8_;
  *(undefined8 *)(local_120 + 0xb) = uVar2;
  *(undefined8 *)(local_120 + 8) = uVar1;
  *(undefined8 *)local_120 = uVar3;
  local_120[0x1b] = '\0';
                    /* try { // try from 0089a83c to 0089a847 has its CatchHandler @ 0089b13c */
  puVar8 = (undefined8 *)FUN_006a0c74(&local_78,&local_130);
  if ((&local_70 == puVar8) || (*(int *)(puVar8 + 8) == 0)) {
    local_118[0] = '\0';
  }
  else {
    if (*(int *)(puVar8 + 8) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0089ae88 to 0089ae8b has its CatchHandler @ 0089b13c */
      FUN_01564b8c();
    }
    local_118[0] = '\x01';
    local_110 = (long *)puVar8[7];
    if (local_110 != (long *)puVar4) {
      FUN_0192a880(1,local_110 + 1);
    }
  }
  local_158 = 0x20;
  uStack_147 = 0;
  uStack_14f = (undefined7)s_pinch_prediction_0038f236._8_8_;
  cStack_148 = SUB81(s_pinch_prediction_0038f236._8_8_,7);
  local_157[0] = s_pinch_prediction_0038f236[0];
  local_157[1] = s_pinch_prediction_0038f236[1];
  local_157[2] = s_pinch_prediction_0038f236[2];
  local_157[3] = s_pinch_prediction_0038f236[3];
  local_157[4] = s_pinch_prediction_0038f236[4];
  local_157[5] = s_pinch_prediction_0038f236[5];
  local_157[6] = s_pinch_prediction_0038f236[6];
  local_157[7] = s_pinch_prediction_0038f236[7];
                    /* try { // try from 0089a8a8 to 0089a8b3 has its CatchHandler @ 0089b0a4 */
  puVar8 = (undefined8 *)FUN_006a0c74(&local_78,&local_158);
  if ((&local_70 == puVar8) || (*(int *)(puVar8 + 8) == 0)) {
    local_140[0] = '\0';
  }
  else {
    if (*(int *)(puVar8 + 8) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0089ae8c to 0089ae8f has its CatchHandler @ 0089b0a4 */
      FUN_01564b8c();
    }
    local_140[0] = '\x01';
    local_138 = (long *)puVar8[7];
    if (local_138 != (long *)puVar4) {
      FUN_0192a880(1,local_138 + 1);
    }
  }
  local_180 = 0x14;
  local_177 = 0x7974;
  local_17f[0] = s_visibility_0036f5ef[0];
  local_17f[1] = s_visibility_0036f5ef[1];
  local_17f[2] = s_visibility_0036f5ef[2];
  local_17f[3] = s_visibility_0036f5ef[3];
  local_17f[4] = s_visibility_0036f5ef[4];
  local_17f[5] = s_visibility_0036f5ef[5];
  local_17f[6] = s_visibility_0036f5ef[6];
  local_17f[7] = s_visibility_0036f5ef[7];
  local_175 = 0;
                    /* try { // try from 0089a91c to 0089a927 has its CatchHandler @ 0089b00c */
  puVar8 = (undefined8 *)FUN_006a0c74(&local_78,&local_180);
  if ((&local_70 == puVar8) || (*(int *)(puVar8 + 8) == 0)) {
    local_168[0] = '\0';
  }
  else {
    if (*(int *)(puVar8 + 8) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0089ae90 to 0089ae93 has its CatchHandler @ 0089b00c */
      FUN_01564b8c();
    }
    local_168[0] = '\x01';
    local_160 = (long *)puVar8[7];
    if (local_160 != (long *)puVar4) {
      FUN_0192a880(1,local_160 + 1);
    }
  }
                    /* try { // try from 0089a96c to 0089a973 has its CatchHandler @ 0089af54 */
  local_1a0 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_encoder_visibility_prediction_0038f218._0_8_;
  uVar2 = CONCAT53(s_encoder_visibility_prediction_0038f218._16_5_,
                   s_encoder_visibility_prediction_0038f218._13_3_);
  uVar1 = CONCAT35(s_encoder_visibility_prediction_0038f218._13_3_,
                   s_encoder_visibility_prediction_0038f218._8_5_);
  uStack_1a8 = _UNK_004152a8;
  local_1b0 = _DAT_004152a0;
  *(undefined8 *)(local_1a0 + 0x15) = s_encoder_visibility_prediction_0038f218._21_8_;
  *(undefined8 *)(local_1a0 + 0xd) = uVar2;
  *(undefined8 *)(local_1a0 + 8) = uVar1;
  *(undefined8 *)local_1a0 = uVar3;
  local_1a0[0x1d] = '\0';
                    /* try { // try from 0089a9a0 to 0089a9ab has its CatchHandler @ 0089af74 */
  puVar8 = (undefined8 *)FUN_006a0c74(&local_78,&local_1b0);
  if ((&local_70 == puVar8) || (*(int *)(puVar8 + 8) == 0)) {
    local_190[0] = '\0';
  }
  else {
    if (*(int *)(puVar8 + 8) != 1) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0089ae94 to 0089ae97 has its CatchHandler @ 0089af74 */
      FUN_01564b8c();
    }
    local_190[0] = '\x01';
    local_188 = (long *)puVar8[7];
    if (local_188 != (long *)puVar4) {
      FUN_0192a880(1,local_188 + 1);
    }
  }
                    /* try { // try from 0089a9f0 to 0089aa1b has its CatchHandler @ 0089aed0 */
  FUN_0089b690(param_1,&local_80,&local_a0,local_c8,local_f0,local_118,local_140,local_168,local_190
              );
  if (((local_190[0] != '\0') && (local_188 != (long *)puVar4)) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_188 + 1), lVar10 == 1)) {
    if (local_188[2] != 1) {
                    /* try { // try from 0089aa64 to 0089aa67 has its CatchHandler @ 0089aec4 */
      (**(code **)(*local_188 + 0x10))();
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_188 + 2);
      if (lVar10 != 1) goto LAB_0089aa94;
    }
    if (local_188 != (long *)0x0) {
      (**(code **)(*local_188 + 8))();
    }
  }
LAB_0089aa94:
  if ((local_1b0 & 1) != 0) {
    free(local_1a0);
  }
  if (((local_168[0] != '\0') && (local_160 != (long *)puVar4)) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_160 + 1), lVar10 == 1)) {
    if (local_160[2] != 1) {
                    /* try { // try from 0089aaec to 0089aaef has its CatchHandler @ 0089aec0 */
      (**(code **)(*local_160 + 0x10))();
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_160 + 2);
      if (lVar10 != 1) goto LAB_0089ab1c;
    }
    if (local_160 != (long *)0x0) {
      (**(code **)(*local_160 + 8))();
    }
  }
LAB_0089ab1c:
  if ((local_180 & 1) != 0) {
    free(local_170);
  }
  if (((local_140[0] != '\0') && (local_138 != (long *)puVar4)) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar10 == 1)) {
    if (local_138[2] != 1) {
                    /* try { // try from 0089ab74 to 0089ab77 has its CatchHandler @ 0089aebc */
      (**(code **)(*local_138 + 0x10))();
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_138 + 2);
      if (lVar10 != 1) goto LAB_0089aba4;
    }
    if (local_138 != (long *)0x0) {
      (**(code **)(*local_138 + 8))();
    }
  }
LAB_0089aba4:
  if ((local_158 & 1) != 0) {
    free((void *)CONCAT62(uStack_146,CONCAT11(uStack_147,cStack_148)));
  }
  if (((local_118[0] != '\0') && (local_110 != (long *)puVar4)) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_110 + 1), lVar10 == 1)) {
    if (local_110[2] != 1) {
                    /* try { // try from 0089abfc to 0089abff has its CatchHandler @ 0089aeb8 */
      (**(code **)(*local_110 + 0x10))();
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_110 + 2);
      if (lVar10 != 1) goto LAB_0089ac2c;
    }
    if (local_110 != (long *)0x0) {
      (**(code **)(*local_110 + 8))();
    }
  }
LAB_0089ac2c:
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  if (((local_f0[0] != '\0') && (local_e8 != (long *)puVar4)) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar10 == 1)) {
    if (local_e8[2] != 1) {
                    /* try { // try from 0089ac84 to 0089ac87 has its CatchHandler @ 0089aeb4 */
      (**(code **)(*local_e8 + 0x10))();
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_e8 + 2);
      if (lVar10 != 1) goto LAB_0089acb4;
    }
    if (local_e8 != (long *)0x0) {
      (**(code **)(*local_e8 + 8))();
    }
  }
LAB_0089acb4:
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if (((local_c8[0] != '\0') && (local_c0 != (long *)puVar4)) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
    if (local_c0[2] != 1) {
                    /* try { // try from 0089ad0c to 0089ad0f has its CatchHandler @ 0089aeb0 */
      (**(code **)(*local_c0 + 0x10))();
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
      if (lVar10 != 1) goto LAB_0089ad3c;
    }
    if (local_c0 != (long *)0x0) {
      (**(code **)(*local_c0 + 8))();
    }
  }
LAB_0089ad3c:
  if ((local_e0 & 1) != 0) {
    free(local_d0);
  }
  if ((local_a0 != (long *)puVar4) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), lVar10 == 1)) {
    if (local_a0[2] != 1) {
                    /* try { // try from 0089ad8c to 0089ad8f has its CatchHandler @ 0089aecc */
      (**(code **)(*local_a0 + 0x10))();
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_a0 + 2);
      if (lVar10 != 1) goto LAB_0089adbc;
    }
    if (local_a0 != (long *)0x0) {
      (**(code **)(*local_a0 + 8))();
    }
  }
LAB_0089adbc:
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_80 != (long *)puVar4) &&
     (lVar10 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar10 == 1)) {
    if (local_80[2] != 1) {
                    /* try { // try from 0089ae0c to 0089ae0f has its CatchHandler @ 0089aec8 */
      (**(code **)(*local_80 + 0x10))();
      lVar10 = FUN_0192a880(0xffffffffffffffff,local_80 + 2);
      if (lVar10 != 1) goto LAB_0089ae3c;
    }
    if (local_80 != (long *)0x0) {
      (**(code **)(*local_80 + 8))();
    }
  }
LAB_0089ae3c:
  if ((local_98 & 1) != 0) {
    free(local_88);
  }
  FUN_008a03e4(&local_78,local_70);
  return;
}


// ==== 009255ec  FUN_009255ec  size=1200

void FUN_009255ec(ulong *param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  bool bVar2;
  void *pvVar3;
  char *pcVar4;
  void *__s;
  undefined8 *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  char *local_188;
  ulong uStack_180;
  undefined4 local_174;
  undefined *local_170;
  long *plStack_168;
  long *local_160;
  ulong local_150;
  undefined8 *puStack_148;
  undefined8 *local_140;
  ulong local_138;
  long local_130;
  char local_124 [4];
  long local_120;
  long **local_118;
  long *local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  code *local_c8;
  char local_c0 [8];
  undefined8 local_b8;
  long local_b0;
  long ***ppplStack_a8;
  undefined *local_80;
  code *local_78;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  ppplStack_a8 = &local_118;
  local_118 = &local_110;
  local_110 = (long *)0x0;
  uStack_108 = 0;
  local_80 = PTR_FUN_0199ac58;
  local_78 = (code *)PTR_FUN_01997b30;
  local_b8 = *param_3;
  local_c0[0] = '\x01';
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_d0 = PTR_FUN_019987c0;
  local_c8 = (code *)0x0;
                    /* try { // try from 00925678 to 0092568f has its CatchHandler @ 00925afc */
  local_b0 = param_2;
  FUN_00958984(&local_120,*(undefined8 *)(param_2 + 0x28),&local_b0,local_c0,3,&local_100);
  if (local_c8 != (code *)0x0) {
    (*local_c8)(1,&local_100,0);
  }
  if (local_c0[0] != '\0') {
    local_c0[0] = '\0';
  }
  if (local_78 != (code *)0x0) {
    (*local_78)(1,&local_b0,0);
  }
  local_124[0] = '\0';
  local_170 = PTR_DAT_01997918 + 0x10;
                    /* try { // try from 009256e0 to 009256ef has its CatchHandler @ 00925aec */
  FUN_00926d3c(&local_150,&local_170,&local_120);
  local_188 = local_124;
                    /* try { // try from 009256f8 to 00925707 has its CatchHandler @ 00925aac */
  FUN_0092ab3c(&local_138,&local_150,&local_188);
  if (local_130 != 0) {
    FUN_00fd90b4();
    local_130 = 0;
  }
  plVar6 = (long *)(local_138 & 0xfffffffffffffffc);
  if ((plVar6 != (long *)0x0) && (uVar8 = local_138 & 3, local_138 = 0, uVar8 == 0)) {
    (**(code **)(*plVar6 + 0x30))();
  }
  if (puStack_148 != (undefined8 *)0x0) {
    FUN_00fd90b4();
    puStack_148 = (undefined8 *)0x0;
  }
  plVar6 = (long *)(local_150 & 0xfffffffffffffffc);
  if ((plVar6 == (long *)0x0) || (uVar8 = local_150 & 3, local_150 = 0, uVar8 != 0)) {
    FUN_0068f824(&local_170);
  }
  else {
    (**(code **)(*plVar6 + 0x30))();
    FUN_0068f824(&local_170);
  }
  if (local_124[0] == '\0') {
    if ((PTR_PTR_0199ac40[0x10] & 0xf) != 0) {
                    /* try { // try from 00925860 to 0092587b has its CatchHandler @ 00925a9c */
      FUN_00784ad4(PTR_PTR_0199ac40,1,"PBR continuation on KC could not run for t={}.",0x2e,*param_3
                  );
    }
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[1] = 0;
    *param_1 = 0;
  }
  else {
    puVar10 = (undefined8 *)(param_2 + 0x38);
    puVar11 = (undefined8 *)*puVar10;
    puVar7 = *(undefined8 **)(param_2 + 0x40);
    puVar5 = puVar11;
    if (puVar7 != puVar11) {
      do {
        puVar5 = puVar7 + -3;
        pvVar3 = (void *)*puVar5;
        if (pvVar3 != (void *)0x0) {
          puVar7[-2] = pvVar3;
          free(pvVar3);
        }
        puVar7 = puVar5;
      } while (puVar11 != puVar5);
      puVar5 = (undefined8 *)*puVar10;
    }
    lVar9 = (long)puVar11 - (long)puVar5 >> 3;
    uVar8 = *(long *)(param_2 + 0x18) - *(long *)(param_2 + 0x10) >> 4;
    bVar2 = uVar8 < (ulong)(lVar9 * -0x5555555555555555);
    lVar9 = uVar8 + lVar9 * 0x5555555555555555;
    *(undefined8 **)(param_2 + 0x40) = puVar11;
    if (bVar2 || lVar9 == 0) {
      if (bVar2) {
        while (puVar7 = puVar11, puVar7 != puVar5 + uVar8 * 3) {
          puVar11 = puVar7 + -3;
          pvVar3 = (void *)*puVar11;
          if (pvVar3 != (void *)0x0) {
            puVar7[-2] = pvVar3;
            free(pvVar3);
          }
        }
        *(undefined8 **)(param_2 + 0x40) = puVar5 + uVar8 * 3;
      }
    }
    else {
                    /* try { // try from 009257e4 to 009257eb has its CatchHandler @ 00925aa0 */
      FUN_0070582c(puVar10,lVar9);
    }
    local_140 = (undefined8 *)0x0;
    local_160 = (long *)0x0;
    puStack_148 = (undefined8 *)0x0;
    local_150 = 0;
    plStack_168 = (long *)0x0;
    local_170 = (undefined *)0x0;
    puVar5 = *(undefined8 **)(param_2 + 0x10);
    puVar7 = *(undefined8 **)(param_2 + 0x18);
joined_r0x009258ac:
    if (puVar5 != puVar7) {
                    /* try { // try from 009258e8 to 009258eb has its CatchHandler @ 00925b84 */
      pcVar4 = (char *)(**(code **)(*(long *)puVar5[1] + 0x20))();
      local_174 = 0;
      puVar11 = *(undefined8 **)(param_2 + 0x40);
      local_188 = pcVar4;
      if (puVar11 < *(undefined8 **)(param_2 + 0x48)) {
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
        if (pcVar4 != (char *)0x0) {
          if ((ulong)pcVar4 >> 0x3e != 0) {
                    /* try { // try from 00925a90 to 00925a97 has its CatchHandler @ 00925b54 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(puVar11);
          }
                    /* try { // try from 0092591c to 00925923 has its CatchHandler @ 00925b58 */
          __s = (void *)FUN_0068b3fc((long)pcVar4 << 2);
          pvVar3 = (void *)((long)__s + (long)pcVar4 * 4);
          *puVar11 = __s;
          puVar11[2] = pvVar3;
          memset(__s,0,(long)pcVar4 << 2);
          puVar11[1] = pvVar3;
        }
        puVar11 = puVar11 + 3;
        *(undefined8 **)(param_2 + 0x40) = puVar11;
      }
      else {
                    /* try { // try from 0092594c to 0092595b has its CatchHandler @ 00925b7c */
        FUN_0092b64c(puVar10,&local_188,&local_174);
        puVar11 = *(undefined8 **)(param_2 + 0x40);
      }
      if (local_110 != (long *)0x0) {
        pcVar4 = (char *)puVar11[-3];
        uVar8 = (ulong)(puVar11[-2] - (long)pcVar4) >> 2 & 0xffffffff;
        plVar6 = local_110;
        do {
          if (*(ushort *)((long)puVar5 + 4) < *(ushort *)(plVar6 + 4)) {
            plVar6 = (long *)*plVar6;
          }
          else {
            if (*(ushort *)((long)puVar5 + 4) <= *(ushort *)(plVar6 + 4)) goto LAB_009259a8;
            plVar6 = (long *)plVar6[1];
          }
          if (plVar6 == (long *)0x0) break;
        } while( true );
      }
      goto LAB_00925a84;
    }
    param_1[1] = (ulong)puStack_148;
    *param_1 = local_150;
    param_1[2] = (ulong)local_140;
    param_1[4] = (ulong)plStack_168;
    param_1[3] = (ulong)local_170;
    param_1[5] = (ulong)local_160;
  }
                    /* try { // try from 00925a34 to 00925a37 has its CatchHandler @ 00925aa8 */
  FUN_006b4a24(local_120);
  if (local_120 != 0) {
    FUN_00fd90b4();
  }
  FUN_0092b984(&local_118,local_110);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_009259a8:
  if (plVar6 == (long *)0x0) {
LAB_00925a84:
                    /* try { // try from 00925a84 to 00925a8f has its CatchHandler @ 00925b88 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (plVar6[0x11] == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4(puVar5[1]);
  }
                    /* try { // try from 009259bc to 009259c7 has its CatchHandler @ 00925b80 */
  FUN_00926f40(puVar5[1],plVar6[0x11],plVar6 + 5,pcVar4,uVar8);
  if (puStack_148 == local_140) {
                    /* try { // try from 009259e4 to 009259ef has its CatchHandler @ 00925b74 */
    FUN_0069c6e4(&local_150,puVar5);
  }
  else {
    *puStack_148 = *puVar5;
    puStack_148 = puStack_148 + 1;
  }
  local_188 = pcVar4;
  uStack_180 = uVar8;
  if (plStack_168 < local_160) {
    plStack_168[1] = uVar8;
    *plStack_168 = (long)pcVar4;
    plStack_168 = plStack_168 + 2;
  }
  else {
                    /* try { // try from 00925a00 to 00925a0b has its CatchHandler @ 00925b78 */
    FUN_00732258(&local_170,&local_188);
  }
  puVar5 = puVar5 + 2;
  goto joined_r0x009258ac;
}


// ==== 00927010  FUN_00927010  size=428

void FUN_00927010(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ushort uVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  undefined8 *local_80;
  undefined8 uStack_78;
  undefined8 *local_70;
  undefined1 local_68;
  
  lVar1 = *(long *)(*param_1 + 0x10);
  lVar2 = *(long *)(*param_1 + 0x18);
joined_r0x00927038:
  if (lVar1 == lVar2) {
    return;
  }
  plVar7 = *(long **)(param_2 + 0x68);
  if (plVar7 != (long *)0x0) {
    uVar3 = *(ushort *)(lVar1 + 4);
    do {
      if (uVar3 < *(ushort *)(plVar7 + 4)) {
        plVar7 = (long *)*plVar7;
      }
      else {
        if (uVar3 <= *(ushort *)(plVar7 + 4)) goto LAB_009270cc;
        plVar7 = (long *)plVar7[1];
      }
      if (plVar7 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_009271b0;
LAB_009270cc:
  if (plVar7 == (long *)0x0) {
LAB_009271b0:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  plVar8 = (long *)param_1[1];
  plVar9 = plVar8 + 1;
  plVar10 = (long *)*plVar9;
  plVar11 = plVar9;
  if (plVar10 != (long *)0x0) {
    plVar9 = plVar8 + 1;
    do {
      while (plVar11 = plVar10, uVar3 < *(ushort *)(plVar11 + 4)) {
        plVar9 = plVar11;
        plVar10 = (long *)*plVar11;
        if ((long *)*plVar11 == (long *)0x0) {
          puVar6 = (undefined8 *)*plVar11;
          goto joined_r0x00927188;
        }
      }
      if (uVar3 <= *(ushort *)(plVar11 + 4)) break;
      plVar9 = plVar11 + 1;
      plVar10 = (long *)*plVar9;
    } while ((long *)*plVar9 != (long *)0x0);
  }
  puVar6 = (undefined8 *)*plVar9;
joined_r0x00927188:
  if (puVar6 == (undefined8 *)0x0) {
    puVar6 = (undefined8 *)FUN_0068b3fc(0x90);
    uVar4 = *(undefined2 *)(lVar1 + 4);
    puVar6[0x11] = 0;
    puVar6[0x10] = 0;
    puVar6[0xf] = 0;
    puVar6[0xe] = 0;
    puVar6[0xd] = 0;
    puVar6[0xc] = 0;
    puVar6[0xb] = 0;
    puVar6[10] = 0;
    puVar6[9] = 0;
    puVar6[8] = 0;
    puVar6[7] = 0;
    puVar6[6] = 0;
    puVar6[5] = 0;
    *puVar6 = 0;
    puVar6[1] = 0;
    puVar6[2] = plVar11;
    *(undefined2 *)(puVar6 + 4) = uVar4;
    *plVar9 = (long)puVar6;
    puVar5 = puVar6;
    if (*(long *)*plVar8 != 0) {
      *plVar8 = *(long *)*plVar8;
      puVar5 = (undefined8 *)*plVar9;
    }
    FUN_0068b434(plVar8[1],puVar5);
    plVar8[2] = plVar8[2] + 1;
  }
  local_80 = puVar6 + 5;
  local_70 = puVar6 + 0x11;
  uStack_78 = 4;
  local_68 = 0;
  FUN_0095531c(plVar7 + 5,&local_80);
  lVar1 = lVar1 + 0x10;
  goto joined_r0x00927038;
}


// ==== 009321ec  FUN_009321ec  size=1404

void FUN_009321ec(undefined8 *param_1,long *param_2,undefined8 param_3,long param_4)

{
  double *pdVar1;
  ushort uVar2;
  bool bVar3;
  undefined4 uVar4;
  void *__ptr;
  long extraout_x1;
  long extraout_x1_00;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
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
  undefined1 auStack_80 [32];
  
  FUN_00ed6cd4(param_1);
  plVar17 = param_1 + 4;
  uVar15 = *(ulong *)(param_4 + 0x360) & 0xffffffff;
  iVar14 = (int)*(ulong *)(param_4 + 0x360);
  uVar7 = (ulong)iVar14;
  uVar5 = param_1[5] - *plVar17 >> 6;
  if (uVar7 < uVar5 || uVar7 - uVar5 == 0) {
    if (uVar7 < uVar5) {
      param_1[5] = *plVar17 + uVar7 * 0x40;
    }
  }
  else {
                    /* try { // try from 00932254 to 0093225b has its CatchHandler @ 00932770 */
    FUN_009327ac(plVar17,uVar7 - uVar5);
  }
  plVar12 = param_1 + 7;
  lVar8 = param_1[8] - *plVar12 >> 4;
  bVar3 = uVar7 < (ulong)(lVar8 * -0x5555555555555555);
  lVar8 = uVar7 + lVar8 * 0x5555555555555555;
  if (bVar3 || lVar8 == 0) {
    if (bVar3) {
      lVar11 = *plVar12 + uVar7 * 0x30;
      lVar8 = param_1[8];
      while (lVar13 = lVar8, lVar13 != lVar11) {
        __ptr = *(void **)(lVar13 + -0x28);
        lVar8 = lVar13 + -0x30;
        if (__ptr != (void *)0x0) {
          *(void **)(lVar13 + -0x20) = __ptr;
          free(__ptr);
        }
      }
      param_1[8] = lVar11;
    }
  }
  else {
                    /* try { // try from 009322a0 to 009322a7 has its CatchHandler @ 0093276c */
    FUN_00932924(plVar12,lVar8);
  }
  if (0 < iVar14) {
    lVar11 = 0;
    lVar13 = 0;
    lVar8 = param_4 + 0xa0;
    do {
      lVar18 = param_4 + lVar11;
      dVar31 = *(double *)(lVar18 + 0x378);
      dVar26 = *(double *)(lVar18 + 0x370);
      dVar25 = *(double *)(lVar18 + 0x3a0);
      dVar28 = *(double *)(lVar18 + 0x398);
      dVar27 = *(double *)(lVar18 + 0x390);
      dVar23 = -*(double *)(lVar18 + 0x380);
      dVar24 = *(double *)(lVar18 + 0x388);
      pdVar1 = (double *)(*plVar17 + lVar11);
      dVar22 = SQRT(dVar23 * dVar23 + dVar26 * dVar26 + dVar24 * dVar24 + dVar31 * dVar31);
      dVar29 = -dVar26 / dVar22;
      dVar30 = -dVar31 / dVar22;
      dVar23 = dVar23 / dVar22;
      dVar24 = dVar24 / dVar22;
      dVar31 = dVar25 * dVar29 - *(double *)(lVar18 + 0x390) * dVar23;
      dVar22 = *(double *)(lVar18 + 0x398) * dVar23 - dVar25 * dVar30;
      dVar26 = *(double *)(lVar18 + 0x390) * dVar30 - *(double *)(lVar18 + 0x398) * dVar29;
      dVar26 = dVar26 + dVar26;
      dVar22 = dVar22 + dVar22;
      dVar31 = dVar31 + dVar31;
      pdVar1[1] = dVar30;
      *pdVar1 = dVar29;
      pdVar1[3] = dVar24;
      pdVar1[2] = dVar23;
      pdVar1[6] = (dVar26 * dVar24 - dVar25) + (dVar29 * dVar31 - dVar30 * dVar22);
      pdVar1[5] = -dVar28 + dVar31 * dVar24 + (dVar23 * dVar22 - dVar26 * dVar29);
      pdVar1[4] = -dVar27 + dVar22 * dVar24 + (dVar26 * dVar30 - dVar23 * dVar31);
      *(undefined1 *)(pdVar1 + 7) = 0;
                    /* try { // try from 009323bc to 009323c3 has its CatchHandler @ 0093277c */
      FUN_00eba6f8(lVar8,*plVar12 + lVar13);
      lVar11 = lVar11 + 0x40;
      lVar13 = lVar13 + 0x30;
      lVar8 = lVar8 + 0xb0;
    } while (uVar15 * 0x40 - lVar11 != 0);
  }
  *param_1 = param_3;
  *(byte *)(param_1 + 0xd) = *(byte *)(param_1 + 0xd) | 1;
  plVar17 = param_1 + 10;
  uVar5 = param_2[1] - *param_2 >> 1;
  uVar9 = (long)param_1[0xb] - *plVar17 >> 5;
  if (uVar5 < uVar9 || uVar5 - uVar9 == 0) {
    if (uVar5 < uVar9) {
      plVar12 = (long *)(*plVar17 + uVar5 * 0x20);
      plVar16 = (long *)param_1[0xb];
      while (plVar20 = plVar16, plVar20 != plVar12) {
        plVar16 = plVar20 + -4;
        if (*plVar16 != 0) {
          FUN_00932c80(plVar20 + -4);
          free((void *)plVar20[-4]);
        }
      }
      param_1[0xb] = plVar12;
    }
  }
  else {
                    /* try { // try from 00932418 to 0093241f has its CatchHandler @ 00932768 */
    FUN_00932af0(plVar17,uVar5 - uVar9);
  }
  lVar8 = *param_2;
  if (param_2[1] == lVar8) {
    return;
  }
  uVar5 = 0;
LAB_009324e0:
  plVar12 = *(long **)(param_4 + 0x68);
  if (plVar12 != (long *)0x0) {
    lVar11 = *plVar17;
    uVar2 = *(ushort *)(lVar8 + uVar5 * 2);
    do {
      if (uVar2 < *(ushort *)(plVar12 + 4)) {
        plVar12 = (long *)*plVar12;
      }
      else {
        if (uVar2 <= *(ushort *)(plVar12 + 4)) goto LAB_00932520;
        plVar12 = (long *)plVar12[1];
      }
      if (plVar12 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_0093275c;
LAB_00932520:
  if (plVar12 == (long *)0x0) {
LAB_0093275c:
                    /* try { // try from 0093275c to 00932767 has its CatchHandler @ 00932788 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
                    /* try { // try from 00932524 to 00932527 has its CatchHandler @ 00932778 */
  uVar4 = FUN_00c3a1e0();
  plVar16 = (long *)(lVar11 + uVar5 * 0x20);
  lVar8 = plVar16[1] - *plVar16 >> 3;
  *(undefined4 *)(plVar16 + 3) = uVar4;
  *(byte *)((long)plVar16 + 0x1d) = *(byte *)((long)plVar16 + 0x1d) | 1;
  bVar3 = uVar7 < (ulong)(lVar8 * 0x6db6db6db6db6db7);
  lVar8 = uVar7 + lVar8 * -0x6db6db6db6db6db7;
  if (bVar3 || lVar8 == 0) {
    if (bVar3) {
      FUN_00932f08(plVar16,*plVar16 + uVar7 * 0x38);
    }
  }
  else {
                    /* try { // try from 0093256c to 00932573 has its CatchHandler @ 00932774 */
    FUN_00932d38(plVar16,lVar8);
  }
  if (0 < iVar14) {
    uVar9 = 0;
    do {
      lVar11 = *plVar16;
      plVar19 = plVar12 + uVar9 * 3 + 0x12;
      plVar20 = (long *)(lVar11 + uVar9 * 0x38);
      lVar13 = plVar20[1];
      uVar6 = plVar19[1] - *plVar19 >> 5;
      uVar10 = lVar13 - *plVar20 >> 5;
      lVar8 = uVar6 - uVar10;
      if (uVar6 < uVar10 || lVar8 == 0) {
        if (uVar6 < uVar10) {
          lVar18 = *plVar20 + uVar6 * 0x20;
          while (lVar18 != lVar13) {
            lVar13 = lVar13 + -0x20;
                    /* try { // try from 00932624 to 0093262b has its CatchHandler @ 0093278c */
            FUN_00f1ef24(lVar13,lVar8);
            lVar8 = extraout_x1;
          }
          plVar20[1] = lVar18;
        }
      }
      else {
                    /* try { // try from 00932604 to 0093260b has its CatchHandler @ 00932784 */
        FUN_00933084(plVar20);
      }
      lVar8 = *plVar19;
      lVar13 = plVar19[1];
      if (lVar8 != lVar13) {
        lVar18 = *plVar20;
        do {
                    /* try { // try from 0093264c to 00932657 has its CatchHandler @ 00932794 */
          FUN_00c39edc(auStack_80,lVar8);
          FUN_00933364(lVar18,auStack_80);
                    /* try { // try from 00932664 to 0093266b has its CatchHandler @ 009327a8 */
          FUN_00f1ef24(auStack_80);
          lVar8 = lVar8 + 0x20;
          lVar18 = lVar18 + 0x20;
        } while (lVar13 != lVar8);
      }
      lVar11 = lVar11 + uVar9 * 0x38;
      plVar19 = (long *)(lVar11 + 0x18);
      plVar20 = plVar12 + uVar9 * 3 + 5;
      plVar21 = (long *)(lVar11 + 0x20);
      lVar11 = *plVar21;
      uVar6 = plVar20[1] - *plVar20 >> 4;
      uVar10 = lVar11 - *plVar19 >> 5;
      lVar8 = uVar6 - uVar10;
      if (uVar6 < uVar10 || lVar8 == 0) {
        if (uVar6 < uVar10) {
          lVar13 = *plVar19 + uVar6 * 0x20;
          while (lVar11 != lVar13) {
            lVar11 = lVar11 + -0x20;
            FUN_0068f824(lVar11,lVar8);
            lVar8 = extraout_x1_00;
          }
          *plVar21 = lVar13;
        }
      }
      else {
                    /* try { // try from 009326bc to 009326c3 has its CatchHandler @ 00932780 */
        FUN_00933440(plVar19);
      }
      lVar8 = *plVar20;
      lVar11 = plVar20[1];
      if (lVar8 != lVar11) {
        lVar13 = *plVar19;
        do {
                    /* try { // try from 00932704 to 00932713 has its CatchHandler @ 00932790 */
          FUN_00c3a8a4(auStack_80,lVar8,param_4 + 0x90);
          FUN_00f16924(lVar13,auStack_80);
          FUN_0068f824(auStack_80);
          lVar8 = lVar8 + 0x10;
          lVar13 = lVar13 + 0x20;
        } while (lVar11 != lVar8);
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != uVar15);
  }
  lVar8 = *param_2;
  uVar5 = uVar5 + 1;
  if ((ulong)(param_2[1] - lVar8 >> 1) <= uVar5) {
    return;
  }
  goto LAB_009324e0;
}


// ==== 00969cf0  FUN_00969cf0  size=388

uint FUN_00969cf0(long param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  int *piVar1;
  long lVar2;
  uint uVar3;
  uint **ppuVar4;
  long *plVar5;
  int *piVar6;
  uint *local_78;
  uint *local_70;
  uint *local_68;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  
  param_3 = param_3 - *(int *)(param_1 + 0x170);
  if (param_3 < 0) {
    FUN_00969e98(param_1 + 0x20,param_2,param_3);
    uVar3 = 0;
    goto LAB_00969e40;
  }
  lStack_58 = param_1 + 0x50;
  local_50 = param_1 + 0x70;
  lStack_48 = param_1 + 0x90;
  local_60 = param_1 + 0x20;
  uVar3 = FUN_016ecf54(param_1 + 0xa8,&local_60,param_3,param_2);
  piVar6 = *(int **)(param_1 + 0x90);
  piVar1 = *(int **)(param_1 + 0x98);
  if (piVar6 != piVar1) {
    lVar2 = (long)piVar1 - (long)piVar6;
    local_78 = (uint *)0x0;
    local_70 = (uint *)0x0;
    local_68 = (uint *)0x0;
    if (lVar2 != 0) {
      if (lVar2 < 0) {
                    /* try { // try from 00969e68 to 00969e73 has its CatchHandler @ 00969e74 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00969d64 to 00969d6b has its CatchHandler @ 00969e74 */
      local_78 = (uint *)FUN_0068b3fc(lVar2);
      local_68 = local_78 + (lVar2 >> 2);
      local_70 = local_78;
    }
LAB_00969da0:
    plVar5 = *(long **)(param_1 + 0x110);
    if (plVar5 != (long *)0x0) {
      do {
        if (*piVar6 < *(int *)((long)plVar5 + 0x1c)) {
          plVar5 = (long *)*plVar5;
        }
        else {
          if (*piVar6 <= *(int *)((long)plVar5 + 0x1c)) goto LAB_00969dd8;
          plVar5 = (long *)plVar5[1];
        }
        if (plVar5 == (long *)0x0) break;
      } while( true );
    }
    goto LAB_00969e5c;
  }
  goto LAB_00969e28;
LAB_00969dd8:
  if (plVar5 == (long *)0x0) {
LAB_00969e5c:
                    /* try { // try from 00969e5c to 00969e67 has its CatchHandler @ 00969e7c */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (local_70 < local_68) {
    *local_70 = *local_70 & 0x80000000 | *(uint *)(plVar5 + 4) & 0x7fffffff;
    local_70 = local_70 + 1;
  }
  else {
                    /* try { // try from 00969dec to 00969df3 has its CatchHandler @ 00969e78 */
    FUN_007b054c(&local_78);
  }
  piVar6 = piVar6 + 1;
  if (piVar6 == piVar1) goto LAB_00969df8;
  goto LAB_00969da0;
LAB_00969df8:
                    /* try { // try from 00969dfc to 00969e17 has its CatchHandler @ 00969e74 */
  ppuVar4 = (uint **)FUN_00969f90(param_1 + 0xc0,param_4);
  if (ppuVar4 != &local_78) {
    FUN_0078d8c8(ppuVar4,local_78,local_70);
  }
  if (local_78 != (uint *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
LAB_00969e28:
  FUN_00969e98(param_1 + 0x20);
LAB_00969e40:
  return uVar3 & 1;
}


// ==== 0096a0a8  FUN_0096a0a8  size=1748

/* WARNING: Removing unreachable block (ram,0x0096a10c) */

uint FUN_0096a0a8(long param_1,undefined8 param_2,int param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  long *plVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  void *pvVar8;
  long lVar9;
  long **pplVar10;
  undefined8 uVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined4 uVar16;
  long lVar17;
  undefined1 *puVar18;
  ulong uVar19;
  undefined1 *puVar20;
  long *plVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  long *plVar25;
  int iVar26;
  int *piVar27;
  long lVar28;
  undefined8 *puVar29;
  long *plVar30;
  ulong uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  long *local_d8;
  long *local_d0;
  long *local_c8;
  long *local_c0;
  ulong *puStack_b8;
  long local_b0;
  long lStack_a8;
  ulong local_a0;
  ulong local_98;
  long local_90;
  long lStack_88;
  long local_80;
  void *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  
  param_3 = param_3 - *(int *)(param_1 + 0x188);
  if (param_3 < 0) {
    FUN_00969e98(param_1 + 0x20);
    uVar5 = 0;
    goto LAB_0096a68c;
  }
  uVar31 = *(ulong *)(param_1 + 0x30);
  uVar19 = *(ulong *)(param_1 + 0x40);
  uVar11 = *(undefined8 *)(param_1 + 0x48);
  local_78 = (void *)0x0;
  local_70 = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  local_c0 = (long *)((ulong)local_c0 & 0xffffffff00000000);
  if (uVar31 != 0) {
    do {
                    /* try { // try from 0096a11c to 0096a127 has its CatchHandler @ 0096a7ac */
      FUN_006c160c(&local_78,&local_c0);
      while( true ) {
        lVar17 = (long)(int)local_c0;
        uVar16 = (undefined4)(lVar17 + 1U);
        local_c0 = (long *)CONCAT44(local_c0._4_4_,uVar16);
        if (uVar31 <= lVar17 + 1U) goto LAB_0096a148;
        if (local_68 <= local_70) break;
        *local_70 = uVar16;
        local_70 = local_70 + 1;
      }
    } while( true );
  }
LAB_0096a148:
  uVar22 = uVar19 + uVar31;
  local_90 = 0;
  lStack_88 = 0;
  local_80 = 0;
                    /* try { // try from 0096a154 to 0096a163 has its CatchHandler @ 0096a78c */
  FUN_0096b668(&local_90,uVar22,uVar11);
  if ((0 < (long)uVar31) && (0 < local_80)) {
    lVar1 = *(long *)(param_1 + 0x20);
    lVar2 = *(long *)(param_1 + 0x28);
    uVar24 = uVar31 & 0xfffffffffffffff8;
    lVar17 = 0;
    uVar23 = uVar31 & 0xffffffffffffffe0;
    puVar7 = (undefined8 *)(local_90 + 0x10);
    puVar6 = (undefined8 *)(lVar1 + 0x10);
    lVar9 = lVar1;
    lVar12 = local_90;
    do {
      if ((uVar31 < 8 || lVar2 != 1) ||
         (((ulong)(local_90 + lStack_88 * lVar17) < lVar1 + uVar31 + lVar17 &&
          ((ulong)(lVar1 + lVar17) < local_90 + uVar31 + lStack_88 * lVar17)))) {
        uVar14 = 0;
LAB_0096a214:
        lVar28 = lVar2 * uVar14;
        do {
          puVar18 = (undefined1 *)(lVar9 + lVar28);
          lVar28 = lVar28 + lVar2;
          *(undefined1 *)(lVar12 + uVar14) = *puVar18;
          uVar14 = uVar14 + 1;
        } while (uVar31 != uVar14);
      }
      else {
        uVar14 = uVar23;
        puVar29 = puVar6;
        puVar13 = puVar7;
        if (uVar31 < 0x20) {
          uVar14 = 0;
LAB_0096a27c:
          puVar29 = (undefined8 *)(lVar9 + lVar2 * uVar14);
          lVar28 = uVar14 - uVar24;
          puVar13 = (undefined8 *)(lVar12 + uVar14);
          do {
            uVar11 = *puVar29;
            lVar28 = lVar28 + 8;
            puVar29 = puVar29 + lVar2;
            *puVar13 = uVar11;
            puVar13 = puVar13 + 1;
          } while (lVar28 != 0);
          uVar14 = uVar24;
          if (uVar31 != uVar24) goto LAB_0096a214;
        }
        else {
          do {
            uVar11 = puVar29[-2];
            uVar33 = puVar29[1];
            uVar32 = *puVar29;
            uVar14 = uVar14 - 0x20;
            puVar13[-1] = puVar29[-1];
            puVar13[-2] = uVar11;
            puVar13[1] = uVar33;
            *puVar13 = uVar32;
            puVar29 = puVar29 + lVar2 * 4;
            puVar13 = puVar13 + 4;
          } while (uVar14 != 0);
          if (uVar31 != uVar23) {
            uVar14 = uVar23;
            if ((uVar31 & 0x18) == 0) goto LAB_0096a214;
            goto LAB_0096a27c;
          }
        }
      }
      lVar17 = lVar17 + 1;
      puVar7 = (undefined8 *)((long)puVar7 + lStack_88);
      puVar6 = (undefined8 *)((long)puVar6 + 1);
      lVar12 = lVar12 + lStack_88;
      lVar9 = lVar9 + 1;
    } while (lVar17 != local_80);
  }
  if (((uVar19 != 0) && (0 < (long)uVar19)) && (0 < local_80)) {
    lVar1 = *(long *)(param_1 + 0x38);
    lVar2 = *(long *)(param_1 + 0x40);
    lVar17 = 0;
    lVar28 = lStack_88 - uVar19;
    uVar31 = uVar19 & 0xffffffffffffffe0;
    puVar7 = (undefined8 *)(lVar1 + 0x10);
    lVar9 = local_90 + lVar28;
    puVar6 = (undefined8 *)(lVar28 + local_90 + 0x10);
    lVar12 = lVar1;
    do {
      if (uVar19 < 8) {
        uVar23 = 0;
LAB_0096a3d4:
        do {
          *(undefined1 *)(lVar9 + uVar23) = *(undefined1 *)(lVar12 + uVar23);
          uVar23 = uVar23 + 1;
joined_r0x0096a3d0:
        } while (uVar19 != uVar23);
      }
      else {
        if (((ulong)(local_90 + lVar28 + lStack_88 * lVar17) < lVar1 + uVar19 + lVar2 * lVar17) &&
           ((ulong)(lVar1 + lVar2 * lVar17) < (ulong)(local_90 + lStack_88 + lStack_88 * lVar17))) {
          uVar23 = 0;
          goto LAB_0096a3d4;
        }
        puVar29 = puVar7;
        puVar13 = puVar6;
        uVar23 = uVar31;
        if (uVar19 < 0x20) {
          uVar23 = 0;
LAB_0096a3ac:
          lVar15 = uVar23 - (uVar19 & 0xfffffffffffffff8);
          puVar29 = (undefined8 *)(lVar9 + uVar23);
          puVar13 = (undefined8 *)(lVar12 + uVar23);
          do {
            lVar15 = lVar15 + 8;
            *puVar29 = *puVar13;
            puVar29 = puVar29 + 1;
            puVar13 = puVar13 + 1;
            uVar23 = uVar19 & 0xfffffffffffffff8;
            if (lVar15 == 0) goto joined_r0x0096a3d0;
          } while( true );
        }
        do {
          uVar11 = puVar29[-2];
          uVar33 = puVar29[1];
          uVar32 = *puVar29;
          uVar23 = uVar23 - 0x20;
          puVar13[-1] = puVar29[-1];
          puVar13[-2] = uVar11;
          puVar13[1] = uVar33;
          *puVar13 = uVar32;
          puVar29 = puVar29 + 4;
          puVar13 = puVar13 + 4;
        } while (uVar23 != 0);
        if (uVar19 != uVar31) {
          uVar23 = uVar31;
          if ((uVar19 & 0x18) != 0) goto LAB_0096a3ac;
          goto LAB_0096a3d4;
        }
      }
      lVar17 = lVar17 + 1;
      puVar6 = (undefined8 *)((long)puVar6 + lStack_88);
      puVar7 = (undefined8 *)((long)puVar7 + lVar2);
      lVar9 = lVar9 + lStack_88;
      lVar12 = lVar12 + lVar2;
    } while (lVar17 != local_80);
  }
  iVar26 = (int)uVar22;
  uVar31 = (ulong)iVar26;
  local_a0 = 0;
  local_98 = 0;
  uVar19 = local_a0;
  if (iVar26 != 0) {
    if (iVar26 < 1) {
      local_a0 = 0;
      uVar19 = local_a0;
    }
    else {
      pvVar8 = malloc(uVar31 + 0x10);
      if (pvVar8 == (void *)0x0) {
LAB_0096a748:
        uVar11 = FUN_01920e78(8);
        FUN_01923740();
                    /* try { // try from 0096a758 to 0096a76f has its CatchHandler @ 0096a77c */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar11,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar19 = (long)pvVar8 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar19 - 8) = pvVar8;
      if (uVar19 == 0) goto LAB_0096a748;
    }
  }
  local_a0 = uVar19;
  if (0 < (long)(uVar22 << 0x20)) {
    uVar19 = *(ulong *)(param_1 + 0x60);
    if ((uVar31 < 8) || ((local_a0 < uVar19 + uVar31 && (uVar19 < local_a0 + uVar31)))) {
      lVar17 = 0;
    }
    else {
      if (uVar31 < 0x20) {
        lVar17 = 0;
      }
      else {
        uVar23 = uVar22 & 0x1f;
        lVar17 = uVar31 - uVar23;
        puVar7 = (undefined8 *)(local_a0 + 0x10);
        puVar6 = (undefined8 *)(uVar19 + 0x10);
        lVar9 = lVar17;
        do {
          puVar29 = puVar6 + -1;
          uVar11 = puVar6[-2];
          uVar33 = puVar6[1];
          uVar32 = *puVar6;
          lVar9 = lVar9 + -0x20;
          puVar6 = puVar6 + 4;
          puVar7[-1] = *puVar29;
          puVar7[-2] = uVar11;
          puVar7[1] = uVar33;
          *puVar7 = uVar32;
          puVar7 = puVar7 + 4;
        } while (lVar9 != 0);
        if (uVar23 == 0) goto LAB_0096a4b0;
        if (uVar23 < 8) goto LAB_0096a494;
      }
      uVar22 = uVar22 & 7;
      lVar9 = lVar17 + uVar22;
      puVar7 = (undefined8 *)(local_a0 + lVar17);
      puVar6 = (undefined8 *)(uVar19 + lVar17);
      lVar17 = uVar31 - uVar22;
      lVar9 = lVar9 - uVar31;
      do {
        lVar9 = lVar9 + 8;
        *puVar7 = *puVar6;
        puVar7 = puVar7 + 1;
        puVar6 = puVar6 + 1;
      } while (lVar9 != 0);
      if (uVar22 == 0) goto LAB_0096a4b0;
    }
LAB_0096a494:
    lVar9 = uVar31 - lVar17;
    puVar18 = (undefined1 *)(local_a0 + lVar17);
    puVar20 = (undefined1 *)(uVar19 + lVar17);
    do {
      lVar9 = lVar9 + -1;
      *puVar18 = *puVar20;
      puVar18 = puVar18 + 1;
      puVar20 = puVar20 + 1;
    } while (lVar9 != 0);
  }
LAB_0096a4b0:
  local_b0 = param_1 + 0x80;
  lStack_a8 = param_1 + 0x90;
  local_c0 = &local_90;
  puStack_b8 = &local_a0;
                    /* try { // try from 0096a4cc to 0096a4db has its CatchHandler @ 0096a7a0 */
  local_98 = uVar31;
  uVar5 = FUN_016ecf54(param_1 + 0xa8,&local_c0,param_3,param_2);
  piVar27 = *(int **)(param_1 + 0x90);
  piVar3 = *(int **)(param_1 + 0x98);
  if (piVar27 != piVar3) {
    lVar17 = (long)piVar3 - (long)piVar27;
    local_d8 = (long *)0x0;
    local_d0 = (long *)0x0;
    local_c8 = (long *)0x0;
    if (lVar17 != 0) {
      if ((ulong)(lVar17 >> 2) >> 0x3d != 0) {
                    /* try { // try from 0096a770 to 0096a77b has its CatchHandler @ 0096a79c */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0096a50c to 0096a50f has its CatchHandler @ 0096a79c */
      local_d8 = (long *)FUN_0068b3fc(lVar17 * 2);
      local_c8 = local_d8 + (lVar17 >> 2);
      local_d0 = local_d8;
    }
LAB_0096a538:
    plVar25 = local_d0;
    plVar4 = local_d8;
    plVar30 = *(long **)(param_1 + 0x148);
    if (plVar30 != (long *)0x0) {
      do {
        if (*piVar27 < *(int *)((long)plVar30 + 0x1c)) {
          plVar30 = (long *)*plVar30;
        }
        else {
          if (*piVar27 <= *(int *)((long)plVar30 + 0x1c)) goto LAB_0096a570;
          plVar30 = (long *)plVar30[1];
        }
        if (plVar30 == (long *)0x0) break;
      } while( true );
    }
    goto LAB_0096a728;
  }
  goto LAB_0096a654;
LAB_0096a570:
  if (plVar30 == (long *)0x0) {
LAB_0096a728:
                    /* try { // try from 0096a728 to 0096a747 has its CatchHandler @ 0096a7b4 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  if (local_d0 < local_c8) {
    *local_d0 = plVar30[4];
    local_d0 = local_d0 + 1;
  }
  else {
    lVar17 = (long)local_d0 - (long)local_d8 >> 3;
    uVar19 = lVar17 + 1;
    if (uVar19 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_d8);
    }
    uVar31 = (long)local_c8 - (long)local_d8 >> 2;
    if (uVar19 <= uVar31) {
      uVar19 = uVar31;
    }
    if (0xffffffffffffffe < (ulong)((long)local_c8 - (long)local_d8 >> 3)) {
      uVar19 = 0x1fffffffffffffff;
    }
    if (uVar19 == 0) {
      lVar9 = 0;
    }
    else {
      if (uVar19 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 0096a5c8 to 0096a5cb has its CatchHandler @ 0096a7a8 */
      lVar9 = FUN_0068b3fc(uVar19 << 3);
    }
    plVar21 = (long *)(lVar9 + lVar17 * 8);
    local_d0 = plVar21 + 1;
    *plVar21 = plVar30[4];
    plVar30 = plVar25;
    while (plVar25 != plVar4) {
      plVar25 = plVar25 + -1;
      plVar21 = plVar21 + -1;
      *plVar21 = *plVar25;
      *plVar25 = -1;
      plVar30 = local_d8;
    }
    local_c8 = (long *)(lVar9 + uVar19 * 8);
    local_d8 = plVar21;
    if (plVar30 != (long *)0x0) {
      free(plVar30);
    }
  }
  piVar27 = piVar27 + 1;
  if (piVar27 == piVar3) goto LAB_0096a624;
  goto LAB_0096a538;
LAB_0096a624:
                    /* try { // try from 0096a628 to 0096a643 has its CatchHandler @ 0096a79c */
  pplVar10 = (long **)FUN_00969f90(param_1 + 0xd8,param_4);
  if (pplVar10 != &local_d8) {
    FUN_00971854(pplVar10,local_d8,local_d0);
  }
  if (local_d8 != (long *)0x0) {
    local_d0 = local_d8;
    free(local_d8);
  }
LAB_0096a654:
                    /* try { // try from 0096a654 to 0096a65b has its CatchHandler @ 0096a7a0 */
  FUN_00969e98(param_1 + 0x20);
  if (local_a0 != 0) {
    free(*(void **)(local_a0 - 8));
  }
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if (local_78 != (void *)0x0) {
    local_70 = (undefined4 *)local_78;
    free(local_78);
  }
LAB_0096a68c:
  return uVar5 & 1;
}


// ==== 009adb4c  FUN_009adb4c  size=2648

void FUN_009adb4c(long param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  char *pcVar9;
  ulong uVar10;
  byte bVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  int *piVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulong uVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  long *plVar24;
  long lVar25;
  undefined8 *puVar26;
  int *piVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  double dVar31;
  float fVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 uVar35;
  float fVar36;
  double dVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  double dVar41;
  float fVar42;
  double dVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  double dVar47;
  double local_130;
  int *local_110;
  undefined1 local_f4 [4];
  long local_f0 [2];
  long local_e0 [2];
  long local_d0 [2];
  undefined *local_c0;
  double dStack_b8;
  double dStack_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  plVar24 = (long *)(param_1 + 0xb0);
  puVar1 = (undefined8 *)(param_1 + 0x140);
  *(long *)(param_1 + 0xb8) = *plVar24;
  FUN_0068cfac(param_1 + 0x138,*(undefined8 *)(param_1 + 0x140));
  *(undefined8 **)(param_1 + 0x138) = puVar1;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_1 + 0xf8);
  puVar17 = (undefined8 *)(param_1 + 0x118);
  plVar13 = *(long **)(param_1 + 0x90);
  plVar2 = *(long **)(param_1 + 0x98);
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0x120) = *puVar17;
  if (plVar13 == plVar2) {
    bVar11 = 0;
    *(undefined1 *)*plVar24 = 1;
    piVar27 = *(int **)(param_1 + 0x90);
    local_110 = *(int **)(param_1 + 0x98);
    if (piVar27 != local_110) goto LAB_009adfc0;
  }
  else {
    iVar6 = 0;
    dVar47 = 0.0;
    dVar41 = 0.0;
    dVar43 = 0.0;
    local_130 = 0.0;
    do {
      if ((int)plVar13[1] == 3) {
        uVar21 = *(undefined8 *)(param_1 + 0x148);
        puVar8 = (undefined4 *)FUN_009687a0(param_1 + 0x138,plVar13);
        *puVar8 = (int)uVar21;
        puVar20 = *(undefined8 **)(param_1 + 0xb8);
        if (puVar20 < *(undefined8 **)(param_1 + 0xc0)) {
          puVar20[5] = 0;
          puVar20[4] = 0;
          puVar20[7] = 0;
          puVar20[6] = 0;
          puVar20[9] = 0;
          puVar20[8] = 0;
          puVar20[1] = 0;
          *puVar20 = 0;
          puVar20[3] = 0;
          puVar20[2] = 0;
          puVar20[6] = 0;
          puVar20[7] = 0;
          puVar20[5] = 0x3ff0000000000000;
          puVar20[8] = 0;
          *(undefined8 **)(param_1 + 0xb8) = puVar20 + 10;
          puVar26 = puVar20;
        }
        else {
          puVar12 = (undefined8 *)*plVar24;
          lVar22 = (long)puVar20 - (long)puVar12 >> 4;
          uVar10 = lVar22 * -0x3333333333333333 + 1;
          if (0x333333333333333 < uVar10) goto LAB_009ae598;
          lVar23 = (long)*(undefined8 **)(param_1 + 0xc0) - (long)puVar12 >> 4;
          uVar19 = lVar23 * -0x6666666666666666;
          if (uVar10 <= uVar19) {
            uVar10 = uVar19;
          }
          if (0x199999999999998 < (ulong)(lVar23 * -0x3333333333333333)) {
            uVar10 = 0x333333333333333;
          }
          if (uVar10 == 0) {
            lVar23 = 0;
          }
          else {
            lVar23 = FUN_009b1504(*(undefined8 *)(param_1 + 200),uVar10 * 0x50,0x10);
            puVar12 = *(undefined8 **)(param_1 + 0xb0);
            puVar20 = *(undefined8 **)(param_1 + 0xb8);
          }
          puVar26 = (undefined8 *)(lVar23 + lVar22 * 0x10);
          puVar26[5] = 0;
          puVar26[4] = 0;
          puVar26[7] = 0;
          puVar26[6] = 0;
          puVar26[9] = 0;
          puVar26[8] = 0;
          puVar26[1] = 0;
          *puVar26 = 0;
          puVar26[3] = 0;
          puVar26[2] = 0;
          puVar26[6] = 0;
          puVar26[7] = 0;
          puVar26[5] = 0x3ff0000000000000;
          puVar26[8] = 0;
          puVar18 = puVar26;
          if (puVar20 != puVar12) {
            lVar22 = 0;
            do {
              lVar25 = lVar22 + -0x50;
              *(undefined1 *)((long)puVar26 + lVar22 + -0x50) =
                   *(undefined1 *)((long)puVar20 + lVar22 + -0x50);
              uVar33 = *(undefined8 *)((long)puVar20 + lVar22 + -0x40);
              uVar35 = *(undefined8 *)((long)puVar20 + lVar22 + -0x28);
              uVar21 = *(undefined8 *)((long)puVar20 + lVar22 + -0x30);
              *(undefined8 *)((long)puVar26 + lVar22 + -0x38) =
                   *(undefined8 *)((long)puVar20 + lVar22 + -0x38);
              *(undefined8 *)((long)puVar26 + lVar22 + -0x40) = uVar33;
              *(undefined8 *)((long)puVar26 + lVar22 + -0x28) = uVar35;
              *(undefined8 *)((long)puVar26 + lVar22 + -0x30) = uVar21;
              uVar35 = *(undefined8 *)((long)puVar20 + lVar22 + -0x18);
              uVar21 = *(undefined8 *)((long)puVar20 + lVar22 + -0x20);
              *(undefined8 *)((long)puVar26 + lVar22 + -0x10) =
                   *(undefined8 *)((long)puVar20 + lVar22 + -0x10);
              *(undefined8 *)((long)puVar26 + lVar22 + -0x18) = uVar35;
              *(undefined8 *)((long)puVar26 + lVar22 + -0x20) = uVar21;
              lVar22 = lVar25;
            } while ((long)puVar12 - (long)puVar20 != lVar25);
            puVar18 = (undefined8 *)((long)puVar26 + lVar25);
          }
          *(undefined8 **)(param_1 + 0xb0) = puVar18;
          *(undefined8 **)(param_1 + 0xb8) = puVar26 + 10;
          *(ulong *)(param_1 + 0xc0) = lVar23 + uVar10 * 0x50;
        }
        local_d0[0] = *plVar13;
        pcVar9 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_1 + 0x20),local_d0);
        if (*pcVar9 == '\0') {
          FUN_0191138c(&local_c0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009ae568 to 009ae56f has its CatchHandler @ 009ae5a8 */
          FUN_006be334(&local_c0);
LAB_009ae570:
          FUN_0191138c(&local_c0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_c0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009ae590 to 009ae597 has its CatchHandler @ 009ae5a4 */
          FUN_006be334(&local_c0);
LAB_009ae598:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar24);
        }
        uVar21 = *(undefined8 *)(pcVar9 + 0x20);
        fVar39 = *(float *)(pcVar9 + 0x28);
        dVar34 = (double)(float)*(undefined8 *)(pcVar9 + 0x18);
        dVar37 = (double)(float)((ulong)*(undefined8 *)(pcVar9 + 0x18) >> 0x20);
        dVar30 = (double)(float)*(undefined8 *)(pcVar9 + 0x10);
        dVar31 = (double)(float)((ulong)*(undefined8 *)(pcVar9 + 0x10) >> 0x20);
        dVar38 = SQRT(dVar34 * dVar34 + dVar30 * dVar30 + dVar37 * dVar37 + dVar31 * dVar31);
        puVar26[3] = dVar31 / dVar38;
        puVar26[2] = dVar30 / dVar38;
        puVar26[5] = dVar37 / dVar38;
        puVar26[4] = dVar34 / dVar38;
        puVar26[7] = (double)(float)((ulong)uVar21 >> 0x20);
        puVar26[6] = (double)(float)uVar21;
        puVar26[8] = (double)fVar39;
        if (*(char *)(param_1 + 9) != '\0') {
          local_d0[0] = *plVar13;
          pcVar9 = (char *)FUN_00cb7fe8(*(undefined8 *)(param_1 + 0x20),local_d0);
          if (*pcVar9 == '\0') goto LAB_009ae570;
          lVar22 = *(long *)(param_1 + 0x20);
          fVar32 = *(float *)(pcVar9 + 0x10);
          uVar21 = *(undefined8 *)(pcVar9 + 0x14);
          fVar28 = *(float *)(pcVar9 + 0x1c);
          iVar5 = (**(code **)(*(long *)(lVar22 + 0x1e0) + 0x30))(lVar22 + 0x1e0,plVar13);
          lVar22 = *(long *)(lVar22 + 0x290) + (long)iVar5 * 0x150;
          fVar29 = *(float *)(lVar22 + 0xe0);
          uVar35 = *(undefined8 *)(lVar22 + 0xd8);
          fVar46 = (float)((ulong)uVar21 >> 0x20);
          fVar39 = (float)uVar35;
          fVar36 = (float)((ulong)uVar35 >> 0x20);
          fVar45 = (float)uVar21;
          fVar44 = fVar32 * fVar36 - fVar45 * fVar39;
          dVar30 = (double)CONCAT44(fVar46 * fVar39,fVar45 * fVar29) -
                   (double)CONCAT44(fVar32 * fVar29,fVar46 * fVar36);
          fVar44 = fVar44 + fVar44;
          fVar40 = SUB84(dVar30,0);
          fVar42 = (float)((ulong)dVar30 >> 0x20);
          fVar40 = fVar40 + fVar40;
          fVar42 = fVar42 + fVar42;
          fVar29 = (fVar32 * fVar42 - fVar45 * fVar40) + fVar28 + fVar44 * fVar29;
          dVar30 = (double)CONCAT44(fVar46 * fVar40,fVar45 * fVar44) -
                   (double)CONCAT44(fVar32 * fVar44,fVar46 * fVar42);
          dVar47 = dVar47 + (double)fVar29;
          fVar39 = fVar39 + fVar40 * fVar28 + SUB84(dVar30,0);
          fVar28 = fVar36 + fVar42 * fVar28 + (float)((ulong)dVar30 >> 0x20);
          dVar41 = dVar41 + (double)fVar39;
          dVar43 = dVar43 + (double)fVar28;
          iVar6 = iVar6 + 1;
          local_130 = local_130 + (double)SQRT(fVar39 * fVar39 + fVar29 + fVar29 * fVar28 * fVar28);
        }
      }
      plVar13 = plVar13 + 5;
    } while (plVar13 != plVar2);
    *(undefined1 *)*plVar24 = 1;
    if (iVar6 < 1) {
      bVar11 = 0;
      piVar27 = *(int **)(param_1 + 0x90);
      local_110 = *(int **)(param_1 + 0x98);
      if (piVar27 != local_110) goto LAB_009adfc0;
    }
    else {
      dVar30 = dVar41 * dVar41 + dVar43 * dVar43 + dVar47 * dVar47;
      if (0.0 < dVar30) {
        dVar30 = SQRT(dVar30);
        dVar41 = dVar41 / dVar30;
        dVar43 = dVar43 / dVar30;
        dVar47 = dVar47 / dVar30;
      }
      dVar30 = (double)iVar6;
      bVar11 = 1;
      dVar41 = (dVar41 * local_130) / dVar30;
      dVar43 = (dVar43 * local_130) / dVar30;
      dVar30 = (local_130 * dVar47) / dVar30;
      *(double *)(param_1 + 0xe0) = dVar43;
      *(double *)(param_1 + 0xd8) = dVar41;
      *(double *)(param_1 + 0xe8) = dVar30;
      *(double *)(param_1 + 0xf0) = SQRT(dVar41 * dVar41 + dVar43 * dVar43 + dVar30 * dVar30);
      piVar27 = *(int **)(param_1 + 0x90);
      local_110 = *(int **)(param_1 + 0x98);
      if (piVar27 != local_110) {
LAB_009adfc0:
LAB_009ae020:
        if (piVar27[2] == 3) {
          plVar13 = (long *)*puVar1;
          if (plVar13 != (long *)0x0) {
            iVar6 = *piVar27;
            do {
              iVar5 = *(int *)((long)plVar13 + 0x1c);
              bVar4 = (uint)piVar27[1] < *(uint *)(plVar13 + 4);
              if (iVar6 != iVar5) {
                bVar4 = iVar6 < iVar5;
              }
              if (bVar4) {
                plVar13 = (long *)*plVar13;
              }
              else {
                bVar4 = *(uint *)(plVar13 + 4) < (uint)piVar27[1];
                if (iVar6 != iVar5) {
                  bVar4 = iVar5 < iVar6;
                }
                if (!bVar4) goto LAB_009ae090;
                plVar13 = (long *)plVar13[1];
              }
              if (plVar13 == (long *)0x0) break;
            } while( true );
          }
          goto LAB_009ae53c;
        }
        goto LAB_009ae010;
      }
    }
  }
LAB_009ae3ec:
  lVar23 = *(long *)(param_1 + 0x100);
  for (lVar22 = *(long *)(param_1 + 0xf8); lVar22 != lVar23; lVar22 = lVar22 + 0x6a0) {
    FUN_009ba910(param_2,lVar22,0);
  }
  lVar22 = *(long *)(param_1 + 0x118);
  lVar23 = *(long *)(param_1 + 0x120);
  lVar25 = lVar22;
  if (lVar22 != lVar23) {
    do {
      FUN_009bc248(param_2 + 0x1b0,lVar22,0,param_2 + 0x58);
      lVar22 = lVar22 + 0x960;
    } while (lVar23 != lVar22);
    lVar22 = *(long *)(param_1 + 0x118);
    lVar25 = *(long *)(param_1 + 0x120);
    if (lVar25 != lVar22) goto LAB_009ae46c;
  }
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
LAB_009ae46c:
  if (2 < (*(uint *)(PTR_PTR_0199b4f8 + 0x10) & 0xf)) {
    FUN_009bc914(PTR_PTR_0199b4f8,3,
                 "PG final used EnergyEdge {}   IMU edges {}  optimized KR {}   all found KR  {}",
                 0x4e,(*(long *)(param_1 + 0x100) - *(long *)(param_1 + 0xf8) >> 5) *
                      0x21cfb2b78c13521d,(lVar25 - lVar22 >> 5) * 0x2fc962fc962fc963,
                 (*(long *)(param_1 + 0xb8) - *(long *)(param_1 + 0xb0) >> 4) * -0x3333333333333333,
                 (*(long *)(param_1 + 0x98) - *(long *)(param_1 + 0x90) >> 3) * -0x3333333333333333)
    ;
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_009ae090:
  if (plVar13 == (long *)0x0) {
LAB_009ae53c:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar22 = (long)*(int *)((long)plVar13 + 0x24);
  if (*(char *)(param_1 + 10) != '\0') {
    lVar25 = *(long *)(piVar27 + 6);
    for (lVar23 = *(long *)(piVar27 + 4); lVar23 != lVar25; lVar23 = lVar23 + 0x1c0) {
      piVar15 = *(int **)(lVar23 + 0x10);
      if (((piVar15 != (int *)0x0) && (piVar15[2] == 3)) &&
         (puVar20 = (undefined8 *)*puVar1, puVar20 != (undefined8 *)0x0)) {
        iVar6 = *piVar15;
        puVar12 = puVar1;
        do {
          bVar4 = *(uint *)(puVar20 + 4) < (uint)piVar15[1];
          if (*(int *)((long)puVar20 + 0x1c) != iVar6) {
            bVar4 = *(int *)((long)puVar20 + 0x1c) < iVar6;
          }
          lVar14 = 8;
          if (!bVar4) {
            lVar14 = 0;
            puVar12 = puVar20;
          }
          puVar20 = *(undefined8 **)((long)puVar20 + lVar14);
        } while (puVar20 != (undefined8 *)0x0);
        if (puVar12 != puVar1) {
          bVar4 = (uint)piVar15[1] < *(uint *)(puVar12 + 4);
          if (iVar6 != *(int *)((long)puVar12 + 0x1c)) {
            bVar4 = iVar6 < *(int *)((long)puVar12 + 0x1c);
          }
          if (!bVar4) {
            iVar6 = *(int *)((long)puVar12 + 0x24);
            if ((*(char *)(*plVar24 + lVar22 * 0x50) == '\0') ||
               (*(char *)(*plVar24 + (long)iVar6 * 0x50) == '\0')) {
              dStack_b8 = *(double *)(lVar23 + 0x178);
              dVar41 = *(double *)(lVar23 + 0x170);
              dStack_a8 = *(double *)(lVar23 + 0x188);
              dStack_b0 = *(double *)(lVar23 + 0x180);
              dVar43 = SQRT(dStack_b0 * dStack_b0 + dVar41 * dVar41 +
                            dStack_a8 * dStack_a8 + dStack_b8 * dStack_b8);
              local_c0 = (undefined *)(dVar41 / dVar43);
              dStack_b8 = dStack_b8 / dVar43;
              dStack_b0 = dStack_b0 / dVar43;
              dStack_a8 = dStack_a8 / dVar43;
              dStack_98 = *(double *)(lVar23 + 0x198);
              local_a0 = *(double *)(lVar23 + 400);
              local_90 = *(double *)(lVar23 + 0x1a0);
              local_d0[0] = CONCAT71(local_d0[0]._1_7_,1);
              plVar13 = (long *)FUN_009ba678((undefined8 *)(param_1 + 0xf8),lVar23 + 0x20,
                                             lVar23 + 0x140,&local_c0,lVar23 + 0x1b0,local_d0);
              lVar14 = *plVar24;
              *plVar13 = lVar14 + lVar22 * 0x50;
              plVar13[1] = lVar14 + (long)iVar6 * 0x50;
            }
          }
        }
      }
    }
  }
  if (!(bool)(bVar11 ^ 1) && *(char *)(param_1 + 9) != '\0') {
    lVar23 = *(long *)(param_1 + 0x20);
    iVar6 = (**(code **)(*(long *)(lVar23 + 0x1e0) + 0x30))(lVar23 + 0x1e0,piVar27);
    if (*(int *)(*(long *)(lVar23 + 0x290) + (long)iVar6 * 0x150 + 0x11c) != -1) {
      lVar25 = *(long *)(param_1 + 0x20);
      iVar6 = (**(code **)(*(long *)(lVar25 + 0x1e0) + 0x30))(lVar25 + 0x1e0,piVar27);
      iVar6 = (**(code **)(*(long *)(lVar25 + 0x478) + 0x30))
                        (lVar25 + 0x478,*(long *)(lVar25 + 0x290) + (long)iVar6 * 0x150 + 0x11c);
      lVar23 = *(long *)(param_1 + 0x20);
      lVar14 = *(long *)(lVar25 + 0x4b8);
      piVar15 = (int *)(lVar14 + (long)iVar6 * 400 + 0x30);
      uVar10 = (**(code **)(*(long *)(lVar23 + 0x1e0) + 0x30))(lVar23 + 0x1e0,piVar15);
      uVar7 = (uint)uVar10;
      if (((-1 < (int)uVar7) && (uVar7 < *(uint *)(lVar23 + 0x21c))) &&
         (((*(ulong *)(*(long *)(lVar23 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar10 & 0x3f) & 1)
           != 0 && ((lVar16 = (long)iVar6,
                    *(int *)(*(long *)(lVar23 + 0x220) + (long)*piVar15 * 4) ==
                    *(int *)(lVar14 + lVar16 * 400 + 0x34) &&
                    (puVar20 = (undefined8 *)*puVar1, puVar20 != (undefined8 *)0x0)))))) {
        lVar23 = *(long *)(lVar25 + 0x4b8) + lVar16 * 400;
        iVar6 = *(int *)(lVar23 + 0x30);
        uVar7 = *(uint *)(lVar23 + 0x34);
        puVar12 = puVar1;
        do {
          bVar4 = *(uint *)(puVar20 + 4) < uVar7;
          if (*(int *)((long)puVar20 + 0x1c) != iVar6) {
            bVar4 = *(int *)((long)puVar20 + 0x1c) < iVar6;
          }
          lVar23 = 8;
          if (!bVar4) {
            lVar23 = 0;
            puVar12 = puVar20;
          }
          puVar20 = *(undefined8 **)((long)puVar20 + lVar23);
        } while (puVar20 != (undefined8 *)0x0);
        if (puVar12 != puVar1) {
          bVar4 = uVar7 < *(uint *)(puVar12 + 4);
          if (iVar6 != *(int *)((long)puVar12 + 0x1c)) {
            bVar4 = iVar6 < *(int *)((long)puVar12 + 0x1c);
          }
          if (!bVar4) {
            iVar6 = *(int *)((long)puVar12 + 0x24);
            if ((*(char *)(*plVar24 + lVar22 * 0x50) == '\0') ||
               (*(char *)(*plVar24 + (long)iVar6 * 0x50) == '\0')) {
              lVar23 = *(long *)(lVar25 + 0x4b8) + lVar16 * 400;
              local_d0[0] = lVar23 + 0x60;
              local_e0[0] = lVar23 + 0x160;
              local_f0[0] = lVar23 + 0x180;
              dStack_b0 = (double)(float)*(undefined8 *)(lVar23 + 0x48);
              dStack_a8 = (double)(float)((ulong)*(undefined8 *)(lVar23 + 0x48) >> 0x20);
              dVar41 = (double)(float)*(undefined8 *)(lVar23 + 0x40);
              dStack_b8 = (double)(float)((ulong)*(undefined8 *)(lVar23 + 0x40) >> 0x20);
              dVar43 = SQRT(dStack_b0 * dStack_b0 + dVar41 * dVar41 +
                            dStack_a8 * dStack_a8 + dStack_b8 * dStack_b8);
              local_c0 = (undefined *)(dVar41 / dVar43);
              dStack_b8 = dStack_b8 / dVar43;
              dStack_b0 = dStack_b0 / dVar43;
              dStack_a8 = dStack_a8 / dVar43;
              local_a0 = (double)(float)*(undefined8 *)(lVar23 + 0x50);
              dStack_98 = (double)(float)((ulong)*(undefined8 *)(lVar23 + 0x50) >> 0x20);
              local_f4[0] = 1;
              local_90 = (double)*(float *)(lVar23 + 0x58);
              if (*(ulong *)(param_1 + 0x120) < *(ulong *)(param_1 + 0x128)) {
                FUN_009baacc(puVar17);
              }
              else {
                FUN_009bac88(puVar17,local_d0,local_e0,&local_c0,local_f0,lVar23 + 0x18c,local_f4);
              }
              lVar23 = *(long *)(param_1 + 0xb0);
              lVar25 = *(long *)(param_1 + 0x120);
              *(long *)(lVar25 + -0x960) = lVar23 + lVar22 * 0x50;
              *(long *)(lVar25 + -0x958) = lVar23 + (long)iVar6 * 0x50;
              *(long *)(lVar25 + -0x950) = param_1 + 0xd0;
            }
          }
        }
      }
    }
  }
LAB_009ae010:
  piVar27 = piVar27 + 10;
  if (piVar27 == local_110) goto LAB_009ae3ec;
  goto LAB_009ae020;
}


