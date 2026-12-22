// module-hand part 17 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00880078  FUN_00880078  [none]
//   00881190  FUN_00881190  [none]
//   00881318  FUN_00881318  [none]
//   0088139c  FUN_0088139c  [none]
//   008813a8  FUN_008813a8  [none]
//   008813b4  FUN_008813b4  [none]
//   00881554  FUN_00881554  [none]
//   00881bb0  FUN_00881bb0  [none]
//   00881c04  FUN_00881c04  [none]
//   00886790  FUN_00886790  [none]
//   008867f0  FUN_008867f0  [none]
//   00886844  FUN_00886844  [none]
//   008876ac  FUN_008876ac  [none]
//   00887968  FUN_00887968  [none]
//   00887a30  FUN_00887a30  [none]
//   0088924c  FUN_0088924c  [none]
//   008893f8  FUN_008893f8  [none]
//   00889500  FUN_00889500  [none]
//   00889968  FUN_00889968  [none]
//   00889a24  FUN_00889a24  [none]
//   00889a30  FUN_00889a30  [none]
//   0088bc44  FUN_0088bc44  [none]
//   008913bc  FUN_008913bc  [none]
//   0089b690  FUN_0089b690  [none]
//   0089f570  FUN_0089f570  [none]
//   0089f824  FUN_0089f824  [none]
//   0089f8b4  FUN_0089f8b4  [none]
//   0089fb4c  FUN_0089fb4c  [none]
//   0089fd34  FUN_0089fd34  [none]
//   0089fdc4  FUN_0089fdc4  [none]
//   008a005c  FUN_008a005c  [none]
//   008a0260  FUN_008a0260  [none]
//   008a06c0  FUN_008a06c0  [none]
//   00971460  FUN_00971460  [none]
//   00b00658  FUN_00b00658  [none]
//   00b4f268  FUN_00b4f268  [none]
//   00b4f274  FUN_00b4f274  [none]
//   00b4f334  FUN_00b4f334  [none]
//   00b4f6e0  FUN_00b4f6e0  [none]
//   00b4ffa4  FUN_00b4ffa4  [none]
//   00b500c4  FUN_00b500c4  [none]
//   00b500ec  FUN_00b500ec  [none]
//   00b50104  FUN_00b50104  [none]
//   00b50294  FUN_00b50294  [none]
//   00b624d4  FUN_00b624d4  [none]
//   00b633f8  FUN_00b633f8  [none]
//   00b638dc  FUN_00b638dc  [none]
//   00bdff04  FUN_00bdff04  [none]

// ==== 00880078  FUN_00880078  size=3404

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00880078(long *param_1,long param_2,long param_3)

{
  char *pcVar1;
  char *pcVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  long *plVar6;
  undefined *puVar7;
  long *plVar8;
  char cVar9;
  uint uVar10;
  void *pvVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  void *pvVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  undefined8 uVar25;
  long lVar26;
  undefined8 uVar27;
  long lVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined4 uVar37;
  long *local_1a8;
  long *local_1a0;
  void *local_190;
  void *pvStack_188;
  undefined8 local_180;
  long *local_170;
  uint local_168;
  void *local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined4 uStack_144;
  long local_140;
  long lStack_138;
  long local_130;
  long local_128;
  long local_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  char local_b0 [8];
  long *local_a8;
  long *local_a0;
  long *local_98;
  void *local_90;
  void *local_88;
  undefined8 local_80;
  long *local_78;
  long *local_70;
  long *local_68;
  
  uVar27 = _UNK_00415c78;
  uVar25 = _DAT_00415c70;
  uVar22 = _UNK_004137b8;
  uVar21 = _DAT_004137b0;
  lVar19 = 0;
  local_78 = (long *)0x0;
  local_70 = (long *)0x0;
  local_68 = (long *)0x0;
  local_90 = (void *)0x0;
  local_88 = (void *)0x0;
  local_80 = 0;
  local_a8 = (long *)0x0;
  local_a0 = (long *)0x0;
  local_98 = (long *)0x0;
  do {
    pcVar2 = (char *)((long)param_1 + lVar19 + 0x390);
    if ((*(char *)((long)param_1 + lVar19 + 0x390) == '\0') && (*(char *)(param_3 + lVar19) != '\0')
       ) {
      *(undefined1 *)(param_1 + lVar19 * 0x2a + 0x14) = 0;
      *pcVar2 = '\0';
      lVar14 = param_1[3];
      lVar12 = param_1[2];
      param_1[lVar19 * 6 + 10] = param_1[4];
      param_1[lVar19 * 6 + 9] = lVar14;
      param_1[lVar19 * 6 + 8] = lVar12;
                    /* try { // try from 008801a0 to 008801a3 has its CatchHandler @ 00881100 */
      FUN_006e18bc(param_1 + lVar19 * 6 + 0xb,param_1[5],param_1[6]);
      lVar14 = param_1[lVar19 * 3 + 0x69];
      lVar12 = param_1[lVar19 * 3 + 0x68];
      param_1[lVar19 + 0x70] = 0;
      param_1[lVar19 + 0x6e] = lVar14 - lVar12 >> 7;
    }
    plVar17 = local_70;
    plVar8 = local_78;
    if (*(char *)(param_3 + lVar19) != '\0') {
      param_1[lVar19 + 0x70] = param_1[lVar19 + 0x70] + 1;
    }
    if (((char)param_1[lVar19 * 0x2a + 0x14] == '\0') ||
       (*(char *)(param_2 + lVar19 * 0x150) == '\0')) {
      local_c8 = 0;
      lStack_d0 = 0;
      local_b8 = 0;
      lStack_c0 = 0;
      local_e8 = 0;
      lStack_f0 = 0;
      local_d8 = 0;
      lStack_e0 = 0;
      lStack_108 = 0;
      local_110 = 0;
      local_f8 = 0;
      lStack_100 = 0;
      lStack_118 = 0;
      local_120 = 0;
      lStack_138 = 0;
      local_140 = 0;
      local_128 = 0;
      local_130 = 0;
      uStack_158 = 0;
      uStack_154 = 0;
      local_160 = (void *)0x0;
      local_148 = 0;
      uStack_144 = 0;
      local_150 = 0;
      uStack_14c = 0;
      if (local_70 < local_68) {
        local_70[1] = 0;
        *local_70 = 0;
        local_70[3] = 0;
        local_70[2] = 0;
        local_70[10] = 0;
        local_70[7] = 0;
        local_70[6] = 0;
        local_70[9] = 0;
        local_70[8] = 0;
        local_70[5] = 0;
        local_70[4] = 0;
        local_70[0x10] = 0;
        local_70[0xf] = 0;
        local_70[0x15] = 0;
        local_70[0x14] = 0;
        local_70[0x13] = 0;
        local_70[0x12] = 0;
        local_70[0x11] = 0;
        local_70[0xe] = 0;
        local_70[0xd] = 0;
        local_70[0xc] = 0;
        local_70[0xb] = 0;
        local_70 = local_70 + 0x16;
      }
      else {
        lVar12 = (long)local_70 - (long)local_78 >> 4;
        uVar16 = lVar12 * 0x2e8ba2e8ba2e8ba3 + 1;
        if (0x1745d1745d1745d < uVar16) {
                    /* try { // try from 00880d9c to 00880da3 has its CatchHandler @ 008810ec */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        lVar14 = (long)local_68 - (long)local_78 >> 4;
        uVar15 = lVar14 * 0x5d1745d1745d1746;
        if (uVar16 <= uVar15) {
          uVar16 = uVar15;
        }
        if (0xba2e8ba2e8ba2d < (ulong)(lVar14 * 0x2e8ba2e8ba2e8ba3)) {
          uVar16 = 0x1745d1745d1745d;
        }
        if (uVar16 == 0) {
          lVar14 = 0;
        }
        else {
          if (0x1745d1745d1745d < uVar16) {
                    /* try { // try from 00880dac to 00880db7 has its CatchHandler @ 008810ec */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 008803a4 to 008803a7 has its CatchHandler @ 008810e0 */
          lVar14 = FUN_0068b3fc(uVar16 * 0xb0);
        }
        local_70 = (long *)(lVar14 + lVar12 * 0x10);
        local_70[1] = CONCAT44(uStack_154,uStack_158);
        *local_70 = (long)local_160;
        local_70[3] = CONCAT44(uStack_144,local_148);
        local_70[2] = CONCAT44(uStack_14c,local_150);
        local_70[10] = local_110;
        local_70[7] = local_128;
        local_70[6] = local_130;
        local_70[9] = lStack_118;
        local_70[8] = local_120;
        local_70[5] = lStack_138;
        local_70[4] = local_140;
        local_70[0x10] = lStack_e0;
        local_70[0xf] = local_e8;
        local_70[0x15] = local_b8;
        local_70[0x14] = lStack_c0;
        local_70[0x13] = local_c8;
        local_70[0x12] = lStack_d0;
        local_70[0x11] = local_d8;
        local_70[0xe] = lStack_f0;
        local_70[0xd] = local_f8;
        local_70[0xc] = lStack_100;
        local_70[0xb] = lStack_108;
        local_78 = local_70;
        plVar6 = plVar17;
        for (; plVar17 != plVar8; plVar17 = plVar17 + -0x16) {
          lVar23 = plVar17[-0x16];
          lVar13 = plVar17[-0x13];
          lVar12 = plVar17[-0x14];
          local_78[-0x15] = plVar17[-0x15];
          local_78[-0x16] = lVar23;
          local_78[-0x13] = lVar13;
          local_78[-0x14] = lVar12;
          lVar24 = plVar17[-0xf];
          lVar23 = plVar17[-0x10];
          lVar13 = plVar17[-0xd];
          lVar12 = plVar17[-0xe];
          lVar28 = plVar17[-0x11];
          lVar26 = plVar17[-0x12];
          local_78[-0xc] = plVar17[-0xc];
          local_78[-0xf] = lVar24;
          local_78[-0x10] = lVar23;
          local_78[-0xd] = lVar13;
          local_78[-0xe] = lVar12;
          local_78[-0x11] = lVar28;
          local_78[-0x12] = lVar26;
          lVar13 = plVar17[-7];
          lVar12 = plVar17[-1];
          lVar24 = plVar17[-2];
          lVar23 = plVar17[-3];
          lVar28 = plVar17[-4];
          lVar26 = plVar17[-5];
          local_78[-6] = plVar17[-6];
          local_78[-7] = lVar13;
          local_78[-1] = lVar12;
          local_78[-2] = lVar24;
          local_78[-3] = lVar23;
          local_78[-4] = lVar28;
          local_78[-5] = lVar26;
          lVar12 = plVar17[-9];
          lVar23 = plVar17[-10];
          lVar13 = plVar17[-0xb];
          local_78[-8] = plVar17[-8];
          local_78[-9] = lVar12;
          local_78[-10] = lVar23;
          local_78[-0xb] = lVar13;
          local_78 = local_78 + -0x16;
          plVar6 = plVar8;
        }
        local_68 = (long *)(lVar14 + uVar16 * 0xb0);
        local_70 = local_70 + 0x16;
        if (plVar6 != (long *)0x0) {
          free(plVar6);
        }
      }
      uStack_158 = 0;
      local_160 = (void *)0x0;
      uStack_144 = 0;
      uStack_14c = (undefined4)uVar22;
      local_148 = (undefined4)((ulong)uVar22 >> 0x20);
      uStack_154 = (undefined4)uVar21;
      local_150 = (undefined4)((ulong)uVar21 >> 0x20);
      lStack_138 = uVar27;
      local_140 = uVar25;
      local_130 = 0;
      local_128 = 0;
                    /* try { // try from 0088054c to 00880557 has its CatchHandler @ 008810f0 */
      FUN_00881190(&local_90,&local_160);
      lVar14 = param_1[3];
      lVar12 = param_1[2];
      param_1[lVar19 * 6 + 10] = param_1[4];
      param_1[lVar19 * 6 + 9] = lVar14;
      param_1[lVar19 * 6 + 8] = lVar12;
                    /* try { // try from 0088057c to 0088057f has its CatchHandler @ 00881100 */
      FUN_006e18bc(param_1 + lVar19 * 6 + 0xb,param_1[5],param_1[6]);
      cVar9 = '\0';
    }
    else {
      lVar23 = param_1[lVar19 * 0x2a + 0x1d];
      local_160 = (void *)param_1[lVar19 * 0x2a + 0x1c];
      lVar13 = param_1[lVar19 * 0x2a + 0x1f];
      lVar14 = param_1[lVar19 * 0x2a + 0x1e];
      uStack_158 = (undefined4)lVar23;
      uStack_154 = (undefined4)((ulong)lVar23 >> 0x20);
      local_148 = (undefined4)lVar13;
      uStack_144 = (undefined4)((ulong)lVar13 >> 0x20);
      local_150 = (undefined4)lVar14;
      uStack_14c = (undefined4)((ulong)lVar14 >> 0x20);
      local_128 = param_1[lVar19 * 0x2a + 0x23];
      local_130 = param_1[lVar19 * 0x2a + 0x22];
      lStack_118 = param_1[lVar19 * 0x2a + 0x25];
      local_120 = param_1[lVar19 * 0x2a + 0x24];
      local_110 = param_1[lVar19 * 0x2a + 0x26];
      lStack_138 = param_1[lVar19 * 0x2a + 0x21];
      local_140 = param_1[lVar19 * 0x2a + 0x20];
      lVar12 = param_2 + lVar19 * 0x150;
      local_b8 = *(long *)(lVar12 + 0x90);
      lStack_d0 = *(long *)(lVar12 + 0x78);
      local_d8 = *(long *)(lVar12 + 0x70);
      lStack_c0 = *(long *)(lVar12 + 0x88);
      local_c8 = *(long *)(lVar12 + 0x80);
      lStack_e0 = *(long *)(lVar12 + 0x68);
      local_e8 = *(long *)(lVar12 + 0x60);
      lStack_100 = *(long *)(lVar12 + 0x48);
      lStack_108 = *(long *)(lVar12 + 0x40);
      lStack_f0 = *(long *)(lVar12 + 0x58);
      local_f8 = *(long *)(lVar12 + 0x50);
      if (local_70 < local_68) {
        local_70[1] = lVar23;
        *local_70 = (long)local_160;
        local_70[3] = lVar13;
        local_70[2] = lVar14;
        local_70[10] = local_110;
        local_70[7] = local_128;
        local_70[6] = local_130;
        local_70[9] = lStack_118;
        local_70[8] = local_120;
        local_70[5] = lStack_138;
        local_70[4] = local_140;
        local_70[0x10] = lStack_e0;
        local_70[0xf] = local_e8;
        local_70[0x15] = local_b8;
        local_70[0x14] = lStack_c0;
        local_70[0x13] = local_c8;
        local_70[0x12] = lStack_d0;
        local_70[0x11] = local_d8;
        local_70[0xe] = lStack_f0;
        local_70[0xd] = local_f8;
        local_70[0xc] = lStack_100;
        local_70[0xb] = lStack_108;
        local_70 = local_70 + 0x16;
      }
      else {
        lVar12 = (long)local_70 - (long)local_78 >> 4;
        uVar16 = lVar12 * 0x2e8ba2e8ba2e8ba3 + 1;
        if (0x1745d1745d1745d < uVar16) {
                    /* try { // try from 00880da4 to 00880dab has its CatchHandler @ 008810e4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_78);
        }
        lVar14 = (long)local_68 - (long)local_78 >> 4;
        uVar15 = lVar14 * 0x5d1745d1745d1746;
        if (uVar16 <= uVar15) {
          uVar16 = uVar15;
        }
        if (0xba2e8ba2e8ba2d < (ulong)(lVar14 * 0x2e8ba2e8ba2e8ba3)) {
          uVar16 = 0x1745d1745d1745d;
        }
        if (uVar16 == 0) {
          lVar14 = 0;
        }
        else {
          if (0x1745d1745d1745d < uVar16) {
                    /* try { // try from 00880db8 to 00880dc3 has its CatchHandler @ 008810e4 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 0088042c to 0088042f has its CatchHandler @ 008810dc */
          lVar14 = FUN_0068b3fc(uVar16 * 0xb0);
        }
        local_70 = (long *)(lVar14 + lVar12 * 0x10);
        local_70[1] = CONCAT44(uStack_154,uStack_158);
        *local_70 = (long)local_160;
        local_70[3] = CONCAT44(uStack_144,local_148);
        local_70[2] = CONCAT44(uStack_14c,local_150);
        local_70[10] = local_110;
        local_70[7] = local_128;
        local_70[6] = local_130;
        local_70[9] = lStack_118;
        local_70[8] = local_120;
        local_70[5] = lStack_138;
        local_70[4] = local_140;
        local_70[0x10] = lStack_e0;
        local_70[0xf] = local_e8;
        local_70[0x15] = local_b8;
        local_70[0x14] = lStack_c0;
        local_70[0x13] = local_c8;
        local_70[0x12] = lStack_d0;
        local_70[0x11] = local_d8;
        local_70[0xe] = lStack_f0;
        local_70[0xd] = local_f8;
        local_70[0xc] = lStack_100;
        local_70[0xb] = lStack_108;
        local_78 = local_70;
        plVar6 = plVar17;
        for (; plVar17 != plVar8; plVar17 = plVar17 + -0x16) {
          lVar23 = plVar17[-0x16];
          lVar13 = plVar17[-0x13];
          lVar12 = plVar17[-0x14];
          local_78[-0x15] = plVar17[-0x15];
          local_78[-0x16] = lVar23;
          local_78[-0x13] = lVar13;
          local_78[-0x14] = lVar12;
          lVar24 = plVar17[-0xf];
          lVar23 = plVar17[-0x10];
          lVar13 = plVar17[-0xd];
          lVar12 = plVar17[-0xe];
          lVar28 = plVar17[-0x11];
          lVar26 = plVar17[-0x12];
          local_78[-0xc] = plVar17[-0xc];
          local_78[-0xf] = lVar24;
          local_78[-0x10] = lVar23;
          local_78[-0xd] = lVar13;
          local_78[-0xe] = lVar12;
          local_78[-0x11] = lVar28;
          local_78[-0x12] = lVar26;
          lVar13 = plVar17[-7];
          lVar12 = plVar17[-1];
          lVar24 = plVar17[-2];
          lVar23 = plVar17[-3];
          lVar28 = plVar17[-4];
          lVar26 = plVar17[-5];
          local_78[-6] = plVar17[-6];
          local_78[-7] = lVar13;
          local_78[-1] = lVar12;
          local_78[-2] = lVar24;
          local_78[-3] = lVar23;
          local_78[-4] = lVar28;
          local_78[-5] = lVar26;
          lVar12 = plVar17[-9];
          lVar23 = plVar17[-10];
          lVar13 = plVar17[-0xb];
          local_78[-8] = plVar17[-8];
          local_78[-9] = lVar12;
          local_78[-10] = lVar23;
          local_78[-0xb] = lVar13;
          local_78 = local_78 + -0x16;
          plVar6 = plVar8;
        }
        local_68 = (long *)(lVar14 + uVar16 * 0xb0);
        local_70 = local_70 + 0x16;
        if (plVar6 != (long *)0x0) {
          free(plVar6);
        }
      }
      local_160 = (void *)param_1[lVar19 * 0x2a + 0x18];
      lVar12 = param_2 + lVar19 * 0x150;
      uStack_158 = (undefined4)param_1[lVar19 * 0x2a + 0x19];
      uStack_154 = (undefined4)((ulong)param_1[lVar19 * 0x2a + 0x19] >> 0x20);
      local_148 = (undefined4)param_1[lVar19 * 0x2a + 0x1b];
      uStack_14c = (undefined4)((ulong)param_1[lVar19 * 0x2a + 0x1a] >> 0x20);
      local_150 = (undefined4)param_1[lVar19 * 0x2a + 0x1a];
      lStack_138 = *(undefined8 *)(lVar12 + 0x28);
      local_140 = *(undefined8 *)(lVar12 + 0x20);
      local_130 = *(undefined8 *)(lVar12 + 0x30);
                    /* WARNING: Ignoring partial resolution of indirect */
      local_128._0_4_ = *(undefined4 *)(lVar12 + 0x38);
                    /* try { // try from 008806cc to 008806d7 has its CatchHandler @ 008810e8 */
      FUN_00881190(&local_90,&local_160);
      cVar9 = '\x01';
    }
    plVar17 = local_a0;
    local_b0[lVar19] = cVar9;
    if (local_a0 == local_98) {
                    /* try { // try from 00880730 to 00880737 has its CatchHandler @ 00881100 */
      FUN_00881554(&local_a8);
    }
    else {
      lVar14 = param_1[lVar19 * 6 + 9];
      lVar12 = param_1[lVar19 * 6 + 8];
      local_a0[2] = param_1[lVar19 * 6 + 10];
      local_a0[1] = lVar14;
      *local_a0 = lVar12;
                    /* try { // try from 0088071c to 0088071f has its CatchHandler @ 008810f4 */
      FUN_006e1a08(local_a0 + 3,param_1 + lVar19 * 6 + 0xb);
      local_a0 = plVar17 + 6;
    }
    param_1[lVar19 + 0x6e] = param_1[lVar19 + 0x6e] + 1;
    lVar12 = lVar19 * 0x150;
    plVar17 = (long *)(param_2 + lVar12);
    uVar20 = *(undefined8 *)((long)plVar17 + 0xc);
    lVar13 = plVar17[1];
    lVar14 = *plVar17;
    *(undefined8 *)((long)param_1 + lVar19 * 0x150 + 0xb4) = *(undefined8 *)((long)plVar17 + 0x14);
    *(undefined8 *)((long)param_1 + lVar19 * 0x150 + 0xac) = uVar20;
    param_1[lVar19 * 0x2a + 0x15] = lVar13;
    param_1[lVar19 * 0x2a + 0x14] = lVar14;
    lVar14 = plVar17[4];
    param_1[lVar19 * 0x2a + 0x19] = plVar17[5];
    param_1[lVar19 * 0x2a + 0x18] = lVar14;
    *(int *)(param_1 + lVar19 * 0x2a + 0x1a) = (int)plVar17[6];
    *(undefined4 *)((long)param_1 + lVar12 + 0xd4) = *(undefined4 *)((long)plVar17 + 0x34);
    *(int *)(param_1 + lVar19 * 0x2a + 0x1b) = (int)plVar17[7];
    lVar14 = plVar17[8];
    param_1[lVar19 * 0x2a + 0x1d] = plVar17[9];
    param_1[lVar19 * 0x2a + 0x1c] = lVar14;
    lVar14 = plVar17[10];
    param_1[lVar19 * 0x2a + 0x1f] = plVar17[0xb];
    param_1[lVar19 * 0x2a + 0x1e] = lVar14;
    lVar14 = plVar17[0xc];
    param_1[lVar19 * 0x2a + 0x21] = plVar17[0xd];
    param_1[lVar19 * 0x2a + 0x20] = lVar14;
    lVar14 = plVar17[0xe];
    param_1[lVar19 * 0x2a + 0x23] = plVar17[0xf];
    param_1[lVar19 * 0x2a + 0x22] = lVar14;
    lVar14 = plVar17[0x10];
    param_1[lVar19 * 0x2a + 0x25] = plVar17[0x11];
    param_1[lVar19 * 0x2a + 0x24] = lVar14;
    *(int *)(param_1 + lVar19 * 0x2a + 0x26) = (int)plVar17[0x12];
    *(undefined4 *)((long)param_1 + lVar12 + 0x134) = *(undefined4 *)((long)plVar17 + 0x94);
    lVar13 = plVar17[0x16];
    lVar14 = plVar17[0x19];
    lVar12 = plVar17[0x18];
    lVar24 = plVar17[0x15];
    lVar23 = plVar17[0x14];
    param_1[lVar19 * 0x2a + 0x2b] = plVar17[0x17];
    param_1[lVar19 * 0x2a + 0x2a] = lVar13;
    param_1[lVar19 * 0x2a + 0x2d] = lVar14;
    param_1[lVar19 * 0x2a + 0x2c] = lVar12;
    param_1[lVar19 * 0x2a + 0x29] = lVar24;
    param_1[lVar19 * 0x2a + 0x28] = lVar23;
    lVar13 = plVar17[0x1e];
    lVar14 = plVar17[0x21];
    lVar12 = plVar17[0x20];
    lVar28 = plVar17[0x1b];
    lVar26 = plVar17[0x1a];
    lVar24 = plVar17[0x1d];
    lVar23 = plVar17[0x1c];
    param_1[lVar19 * 0x2a + 0x33] = plVar17[0x1f];
    param_1[lVar19 * 0x2a + 0x32] = lVar13;
    param_1[lVar19 * 0x2a + 0x35] = lVar14;
    param_1[lVar19 * 0x2a + 0x34] = lVar12;
    param_1[lVar19 * 0x2a + 0x2f] = lVar28;
    param_1[lVar19 * 0x2a + 0x2e] = lVar26;
    param_1[lVar19 * 0x2a + 0x31] = lVar24;
    param_1[lVar19 * 0x2a + 0x30] = lVar23;
    lVar23 = plVar17[0x25];
    lVar13 = plVar17[0x24];
    lVar14 = plVar17[0x27];
    lVar12 = plVar17[0x26];
    lVar26 = plVar17[0x23];
    lVar24 = plVar17[0x22];
    param_1[lVar19 * 0x2a + 0x3c] = plVar17[0x28];
    param_1[lVar19 * 0x2a + 0x39] = lVar23;
    param_1[lVar19 * 0x2a + 0x38] = lVar13;
    param_1[lVar19 * 0x2a + 0x3b] = lVar14;
    param_1[lVar19 * 0x2a + 0x3a] = lVar12;
    param_1[lVar19 * 0x2a + 0x37] = lVar26;
    param_1[lVar19 * 0x2a + 0x36] = lVar24;
    cVar9 = *pcVar2;
    if (cVar9 != '\0') {
      cVar9 = *(char *)(param_3 + lVar19) != '\0';
    }
    *(char *)((long)param_1 + lVar19 + 0x392) = cVar9;
    pcVar1 = (char *)(param_3 + lVar19);
    lVar19 = lVar19 + 1;
    *pcVar2 = *pcVar1;
  } while (lVar19 != 2);
                    /* try { // try from 00880814 to 00880827 has its CatchHandler @ 00880fe4 */
  FUN_00881c04(&local_160,*param_1,&local_78,&local_90,&local_a8);
                    /* try { // try from 00880828 to 00880837 has its CatchHandler @ 00880ff4 */
  uVar10 = FUN_01833aec();
  FUN_01833b04(0);
  pvStack_188 = (void *)CONCAT44(uStack_154,uStack_158);
  local_180 = CONCAT44(uStack_14c,local_150);
  uStack_158 = 0;
  uStack_154 = 0;
  local_150 = 0;
  uStack_14c = 0;
  local_190 = local_160;
  local_160 = (void *)0x0;
                    /* try { // try from 00880858 to 00880863 has its CatchHandler @ 00880ef4 */
  FUN_00869780(&local_170,*param_1 + 8,&local_190);
  pvVar18 = local_190;
  puVar7 = PTR_DAT_01999a68;
  pvVar11 = pvStack_188;
  if (local_190 != (void *)0x0) {
    for (; pvVar11 != pvVar18; pvVar11 = (void *)((long)pvVar11 + -0x10)) {
      uVar5 = *(uint *)((long)pvVar11 + -8);
      if (((uVar5 < 0x19) &&
          ((((1 << (ulong)(uVar5 & 0x1f) & 0x1f67ed4U) != 0 || (uVar5 == 1)) &&
           (plVar17 = *(long **)((long)pvVar11 + -0x10), plVar17 != (long *)puVar7)))) &&
         (lVar19 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar19 == 1)) {
        if (plVar17[2] == 1) {
          if (plVar17 != (long *)0x0) goto LAB_00880894;
        }
        else {
                    /* try { // try from 00880900 to 00880907 has its CatchHandler @ 00880ff0 */
          (**(code **)(*plVar17 + 0x10))(plVar17);
          lVar19 = FUN_0192a880(0xffffffffffffffff,plVar17 + 2);
          if ((plVar17 != (long *)0x0) && (lVar19 == 1)) {
LAB_00880894:
            (**(code **)(*plVar17 + 8))(plVar17);
          }
        }
      }
    }
    pvStack_188 = pvVar18;
    free(local_190);
  }
                    /* try { // try from 00880948 to 00880953 has its CatchHandler @ 00880e40 */
  FUN_00884000(&local_1a8,*param_1,&local_170);
  plVar17 = local_1a8;
  if (local_b0[0] != '\0') {
    lVar12 = local_1a8[7];
    lVar19 = local_1a8[6];
    param_1[10] = local_1a8[8];
    param_1[9] = lVar12;
    param_1[8] = lVar19;
    if (param_1 + 8 != local_1a8 + 6) {
                    /* try { // try from 00880988 to 00880a6b has its CatchHandler @ 00880dc8 */
      FUN_006e18bc(param_1 + 0xb,local_1a8[9],local_1a8[10]);
    }
    lVar19 = *plVar17;
    if (plVar17[1] - lVar19 != 0) {
      uVar16 = (plVar17[1] - lVar19 >> 3) * 0x2e8ba2e8ba2e8ba3;
      if (uVar16 < 2) {
        uVar16 = 1;
      }
      lVar13 = 0;
      lVar14 = 0;
      lVar12 = 0;
      while( true ) {
        uVar16 = uVar16 - 1;
        puVar3 = (undefined8 *)(lVar19 + lVar13);
        uVar21 = *puVar3;
        uVar25 = puVar3[3];
        uVar22 = puVar3[2];
        uVar20 = puVar3[5];
        uVar27 = puVar3[4];
        uVar30 = puVar3[7];
        uVar29 = puVar3[6];
        uVar32 = puVar3[9];
        uVar31 = puVar3[8];
        uVar33 = puVar3[10];
        puVar4 = (undefined8 *)(plVar17[3] + lVar14);
        uVar35 = puVar4[1];
        uVar34 = *puVar4;
        uVar36 = puVar4[2];
        uVar37 = *(undefined4 *)(puVar4 + 3);
        puVar4 = (undefined8 *)(param_1[0x68] + lVar12);
        puVar4[5] = puVar3[1];
        puVar4[4] = uVar21;
        puVar4[7] = uVar25;
        puVar4[6] = uVar22;
        puVar4[9] = uVar20;
        puVar4[8] = uVar27;
        puVar4[0xb] = uVar30;
        puVar4[10] = uVar29;
        puVar4[0xd] = uVar32;
        puVar4[0xc] = uVar31;
        puVar4[1] = uVar35;
        *puVar4 = uVar34;
        puVar4[2] = uVar36;
        *(undefined4 *)(puVar4 + 3) = uVar37;
        puVar4[0xe] = uVar33;
        if (uVar16 == 0) break;
        lVar19 = *plVar17;
        lVar12 = lVar12 + 0x80;
        lVar14 = lVar14 + 0x20;
        lVar13 = lVar13 + 0x58;
      }
    }
    param_1[0x6e] = 0;
  }
  plVar17 = local_1a8;
  if (local_b0[1] != '\0') {
    lVar12 = local_1a8[0x13];
    lVar19 = local_1a8[0x12];
    param_1[0x10] = local_1a8[0x14];
    param_1[0xf] = lVar12;
    param_1[0xe] = lVar19;
    if (param_1 + 8 != local_1a8 + 0xc) {
      FUN_006e18bc(param_1 + 0x11,local_1a8[0x15],local_1a8[0x16]);
    }
    lVar19 = plVar17[0xc];
    if (plVar17[0xd] - lVar19 != 0) {
      uVar16 = (plVar17[0xd] - lVar19 >> 3) * 0x2e8ba2e8ba2e8ba3;
      if (uVar16 < 2) {
        uVar16 = 1;
      }
      lVar13 = 0;
      lVar14 = 0;
      lVar12 = 0x70;
      while( true ) {
        uVar16 = uVar16 - 1;
        puVar3 = (undefined8 *)(lVar19 + lVar13);
        uVar21 = *puVar3;
        uVar25 = puVar3[3];
        uVar22 = puVar3[2];
        uVar20 = puVar3[5];
        uVar27 = puVar3[4];
        uVar30 = puVar3[7];
        uVar29 = puVar3[6];
        uVar32 = puVar3[9];
        uVar31 = puVar3[8];
        uVar33 = puVar3[10];
        puVar4 = (undefined8 *)(plVar17[0xf] + lVar14);
        uVar35 = puVar4[1];
        uVar34 = *puVar4;
        uVar36 = puVar4[2];
        uVar37 = *(undefined4 *)(puVar4 + 3);
        puVar4 = (undefined8 *)(param_1[0x6b] + lVar12);
        puVar4[-9] = puVar3[1];
        puVar4[-10] = uVar21;
        puVar4[-7] = uVar25;
        puVar4[-8] = uVar22;
        puVar4[-5] = uVar20;
        puVar4[-6] = uVar27;
        puVar4[-3] = uVar30;
        puVar4[-4] = uVar29;
        puVar4[-1] = uVar32;
        puVar4[-2] = uVar31;
        puVar4[-0xd] = uVar35;
        puVar4[-0xe] = uVar34;
        puVar4[-0xc] = uVar36;
        *(undefined4 *)(puVar4 + -0xb) = uVar37;
        *puVar4 = uVar33;
        if (uVar16 == 0) break;
        lVar19 = plVar17[0xc];
        lVar12 = lVar12 + 0x80;
        lVar14 = lVar14 + 0x20;
        lVar13 = lVar13 + 0x58;
      }
    }
    param_1[0x6f] = 0;
  }
  plVar17 = local_1a8;
  if (local_1a8 != (long *)0x0) {
    while (plVar8 = local_1a0, plVar8 != plVar17) {
      pvVar11 = (void *)plVar8[-3];
      if (pvVar11 != (void *)0x0) {
        plVar8[-2] = (long)pvVar11;
        free(pvVar11);
      }
      pvVar11 = (void *)plVar8[-9];
      if (pvVar11 != (void *)0x0) {
        plVar8[-8] = (long)pvVar11;
        free(pvVar11);
      }
      pvVar11 = (void *)plVar8[-0xc];
      local_1a0 = plVar8 + -0xc;
      if (pvVar11 != (void *)0x0) {
        plVar8[-0xb] = (long)pvVar11;
        free(pvVar11);
      }
    }
    local_1a0 = plVar17;
    free(local_1a8);
  }
  if (((local_168 < 0x19) &&
      (((1 << (ulong)(local_168 & 0x1f) & 0x1f67ed4U) != 0 || (local_168 == 1)))) &&
     ((local_170 != (long *)PTR_DAT_01999a68 &&
      (lVar19 = FUN_0192a880(0xffffffffffffffff,local_170 + 1), lVar19 == 1)))) {
    if (local_170[2] == 1) {
      if (local_170 == (long *)0x0) goto LAB_00880c1c;
    }
    else {
                    /* try { // try from 00880bec to 00880bf3 has its CatchHandler @ 00880dc4 */
      (**(code **)(*local_170 + 0x10))(local_170);
      lVar19 = FUN_0192a880(0xffffffffffffffff,local_170 + 2);
      if ((local_170 == (long *)0x0) || (lVar19 != 1)) goto LAB_00880c1c;
    }
    (**(code **)(*local_170 + 8))(local_170);
  }
LAB_00880c1c:
                    /* try { // try from 00880c1c to 00880c23 has its CatchHandler @ 00880e3c */
  FUN_01833b04(uVar10 & 1);
  pvVar11 = local_160;
  puVar7 = PTR_DAT_01999a68;
  if (local_160 != (void *)0x0) {
    for (pvVar18 = (void *)CONCAT44(uStack_154,uStack_158); pvVar18 != pvVar11;
        pvVar18 = (void *)((long)pvVar18 + -0x10)) {
      uVar10 = *(uint *)((long)pvVar18 + -8);
      if ((uVar10 < 0x19) &&
         (((((1 << (ulong)(uVar10 & 0x1f) & 0x1f67ed4U) != 0 || (uVar10 == 1)) &&
           (plVar17 = *(long **)((long)pvVar18 + -0x10), plVar17 != (long *)puVar7)) &&
          (lVar19 = FUN_0192a880(0xffffffffffffffff,plVar17 + 1), lVar19 == 1)))) {
        if (plVar17[2] == 1) {
          if (plVar17 != (long *)0x0) goto LAB_00880c54;
        }
        else {
                    /* try { // try from 00880cc0 to 00880cc7 has its CatchHandler @ 00880fec */
          (**(code **)(*plVar17 + 0x10))(plVar17);
          lVar19 = FUN_0192a880(0xffffffffffffffff,plVar17 + 2);
          if ((plVar17 != (long *)0x0) && (lVar19 == 1)) {
LAB_00880c54:
            (**(code **)(*plVar17 + 8))(plVar17);
          }
        }
      }
    }
    uStack_158 = SUB84(pvVar11,0);
    uStack_154 = (undefined4)((ulong)pvVar11 >> 0x20);
    free(local_160);
  }
  plVar17 = local_a8;
  plVar8 = local_a0;
  if (local_a8 != (long *)0x0) {
    while (plVar6 = plVar8, plVar6 != plVar17) {
      pvVar11 = (void *)plVar6[-3];
      plVar8 = plVar6 + -6;
      if (pvVar11 != (void *)0x0) {
        plVar6[-2] = (long)pvVar11;
        free(pvVar11);
      }
    }
    local_a0 = plVar17;
    free(local_a8);
  }
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (long *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00881190  FUN_00881190  size=392

void FUN_00881190(ulong *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  long lVar9;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    uVar5 = *param_2;
    __ptr[1] = param_2[1];
    *__ptr = uVar5;
    uVar5 = param_2[2];
    *(undefined4 *)(__ptr + 3) = *(undefined4 *)(param_2 + 3);
    __ptr[2] = uVar5;
    uVar5 = param_2[4];
    __ptr[5] = param_2[5];
    __ptr[4] = uVar5;
    uVar5 = param_2[6];
    *(undefined4 *)(__ptr + 7) = *(undefined4 *)(param_2 + 7);
    __ptr[6] = uVar5;
    param_1[1] = (ulong)(__ptr + 8);
  }
  else {
    puVar8 = (undefined8 *)*param_1;
    lVar9 = (long)__ptr - (long)puVar8 >> 6;
    uVar2 = lVar9 + 1;
    if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar4 = (long)param_1[2] - (long)puVar8;
    uVar7 = lVar4 >> 5;
    if (uVar2 <= uVar7) {
      uVar2 = uVar7;
    }
    if (0x1fffffffffffffe < (ulong)(lVar4 >> 6)) {
      uVar2 = 0x3ffffffffffffff;
    }
    if (uVar2 == 0) {
      lVar4 = 0;
    }
    else {
      if (uVar2 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar4 = FUN_0068b3fc(uVar2 << 6);
    }
    uVar5 = *param_2;
    puVar6 = (undefined8 *)(lVar4 + lVar9 * 0x40);
    puVar6[1] = param_2[1];
    *puVar6 = uVar5;
    uVar5 = param_2[2];
    *(undefined4 *)(puVar6 + 3) = *(undefined4 *)(param_2 + 3);
    puVar6[2] = uVar5;
    uVar5 = param_2[4];
    puVar6[5] = param_2[5];
    puVar6[4] = uVar5;
    uVar5 = param_2[6];
    *(undefined4 *)(puVar6 + 7) = *(undefined4 *)(param_2 + 7);
    puVar3 = puVar6 + 8;
    puVar6[6] = uVar5;
    if (__ptr != puVar8) {
      do {
        uVar5 = __ptr[-8];
        puVar6[-7] = __ptr[-7];
        puVar6[-8] = uVar5;
        uVar5 = __ptr[-6];
        *(undefined4 *)(puVar6 + -5) = *(undefined4 *)(__ptr + -5);
        puVar6[-6] = uVar5;
        uVar5 = __ptr[-4];
        puVar6[-3] = __ptr[-3];
        puVar6[-4] = uVar5;
        puVar1 = __ptr + -1;
        uVar5 = __ptr[-2];
        __ptr = __ptr + -8;
        *(undefined4 *)(puVar6 + -1) = *(undefined4 *)puVar1;
        puVar6[-2] = uVar5;
        puVar6 = puVar6 + -8;
      } while (puVar8 != __ptr);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (ulong)puVar6;
    param_1[1] = (ulong)puVar3;
    param_1[2] = lVar4 + uVar2 * 0x40;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      return;
    }
  }
  return;
}


// ==== 00881318  FUN_00881318  size=132

long FUN_00881318(long param_1,long param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  char *local_30;
  undefined8 uStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  if (param_3 != 0) {
    lVar2 = param_1 + param_2 * 0x18;
    lVar3 = *(long *)(lVar2 + 0x340);
    uVar1 = *(long *)(param_1 + param_2 * 8 + 0x370) + param_3;
    lVar4 = lVar3 + uVar1 * 0x80 + -0x80;
    if ((*(long *)(lVar2 + 0x348) - lVar3 >> 7) + 1U <= uVar1) {
      lVar4 = 0;
    }
    return lVar4;
  }
  local_30 = "delta";
  uStack_28 = 0;
  local_20 = "0";
  uStack_18 = 0;
                    /* WARNING: Subroutine does not return */
  FUN_006f059c("delta > 0",&local_30,"Future pose delta has to be greater than zero!",0x2e);
}


// ==== 0088139c  FUN_0088139c  size=12

undefined8 FUN_0088139c(long param_1,long param_2)

{
  return *(undefined8 *)(param_1 + param_2 * 8 + 0x380);
}


// ==== 008813a8  FUN_008813a8  size=12

undefined1 FUN_008813a8(long param_1,long param_2)

{
  return *(undefined1 *)(param_1 + param_2 + 0x392);
}


// ==== 008813b4  FUN_008813b4  size=416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_008813b4(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar10 = _UNK_00415c78;
  uVar8 = _DAT_00415c70;
  puVar3 = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)puVar3 >> 7) < param_2) {
    lVar9 = (long)puVar3 - *param_1 >> 7;
    uVar1 = lVar9 + param_2;
    if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1;
    uVar6 = lVar5 >> 6;
    if (uVar1 <= uVar6) {
      uVar1 = uVar6;
    }
    if (0xfffffffffffffe < (ulong)(lVar5 >> 7)) {
      uVar1 = 0x1ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (uVar1 >> 0x39 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 << 7);
    }
    uVar10 = _UNK_00415c78;
    uVar8 = _DAT_00415c70;
    puVar4 = (undefined8 *)(lVar5 + lVar9 * 0x80);
    puVar2 = puVar4 + param_2 * 0x10;
    puVar3 = puVar4;
    do {
      puVar3[1] = uVar10;
      *puVar3 = uVar8;
      puVar3[2] = 0;
      *(undefined4 *)(puVar3 + 3) = 0;
      puVar3[5] = 0;
      puVar3[4] = 0;
      puVar3[7] = 0;
      puVar3[6] = 0;
      puVar3[9] = 0;
      puVar3[8] = 0;
      puVar3[0xb] = 0;
      puVar3[10] = 0;
      puVar3[0xd] = 0;
      puVar3[0xc] = 0;
      puVar3[0xe] = 0;
      puVar3 = puVar3 + 0x10;
    } while (puVar3 != puVar2);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    if (pvVar7 != __ptr) {
      do {
        uVar8 = *(undefined8 *)((long)pvVar7 + -0x80);
        puVar4[-0xf] = *(undefined8 *)((long)pvVar7 + -0x78);
        puVar4[-0x10] = uVar8;
        uVar8 = *(undefined8 *)((long)pvVar7 + -0x70);
        *(undefined4 *)(puVar4 + -0xd) = *(undefined4 *)((long)pvVar7 + -0x68);
        puVar4[-0xe] = uVar8;
        uVar14 = *(undefined8 *)((long)pvVar7 + -0x28);
        uVar13 = *(undefined8 *)((long)pvVar7 + -0x30);
        uVar10 = *(undefined8 *)((long)pvVar7 + -0x18);
        uVar8 = *(undefined8 *)((long)pvVar7 + -0x20);
        uVar12 = *(undefined8 *)((long)pvVar7 + -0x38);
        uVar11 = *(undefined8 *)((long)pvVar7 + -0x40);
        puVar4[-2] = *(undefined8 *)((long)pvVar7 + -0x10);
        puVar4[-5] = uVar14;
        puVar4[-6] = uVar13;
        puVar4[-3] = uVar10;
        puVar4[-4] = uVar8;
        puVar4[-7] = uVar12;
        puVar4[-8] = uVar11;
        puVar3 = (undefined8 *)((long)pvVar7 + -0x58);
        uVar11 = *(undefined8 *)((long)pvVar7 + -0x60);
        uVar10 = *(undefined8 *)((long)pvVar7 + -0x48);
        uVar8 = *(undefined8 *)((long)pvVar7 + -0x50);
        pvVar7 = (void *)((long)pvVar7 + -0x80);
        puVar4[-0xb] = *puVar3;
        puVar4[-0xc] = uVar11;
        puVar4[-9] = uVar10;
        puVar4[-10] = uVar8;
        puVar4 = puVar4 + -0x10;
      } while (__ptr != pvVar7);
      __ptr = (void *)*param_1;
    }
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar5 + uVar1 * 0x80;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar4 = puVar3;
    if (param_2 != 0) {
      puVar4 = puVar3 + param_2 * 0x10;
      do {
        puVar3[1] = uVar10;
        *puVar3 = uVar8;
        puVar3[2] = 0;
        *(undefined4 *)(puVar3 + 3) = 0;
        puVar3[5] = 0;
        puVar3[4] = 0;
        puVar3[7] = 0;
        puVar3[6] = 0;
        puVar3[9] = 0;
        puVar3[8] = 0;
        puVar3[0xb] = 0;
        puVar3[10] = 0;
        puVar3[0xd] = 0;
        puVar3[0xc] = 0;
        puVar3[0xe] = 0;
        puVar3 = puVar3 + 0x10;
      } while (puVar3 != puVar4);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 00881554  FUN_00881554  size=416

void FUN_00881554(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  void *pvVar2;
  void *pvVar3;
  void *__ptr_00;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar6 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar9 = param_2[1];
  uVar8 = *param_2;
  puVar7 = (undefined8 *)(lVar4 + lVar6 * 0x10);
  puVar7[2] = param_2[2];
  puVar7[1] = uVar9;
  *puVar7 = uVar8;
                    /* try { // try from 0088160c to 0088160f has its CatchHandler @ 008816f4 */
  FUN_006e1a08(puVar7 + 3,param_2 + 3);
  __ptr = (void *)*param_1;
  pvVar2 = (void *)param_1[1];
  lVar4 = lVar4 + uVar1 * 0x30;
  if (pvVar2 == __ptr) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar7 + 6);
    param_1[2] = lVar4;
  }
  else {
    lVar6 = 0;
    do {
      uVar9 = *(undefined8 *)((long)pvVar2 + lVar6 + -0x28);
      uVar8 = *(undefined8 *)((long)pvVar2 + lVar6 + -0x30);
      *(undefined8 *)((long)puVar7 + lVar6 + -0x20) = *(undefined8 *)((long)pvVar2 + lVar6 + -0x20);
      *(undefined8 *)((long)puVar7 + lVar6 + -0x28) = uVar9;
      *(undefined8 *)((long)puVar7 + lVar6 + -0x30) = uVar8;
                    /* try { // try from 00881650 to 00881653 has its CatchHandler @ 008816fc */
      FUN_006e1a08((long)puVar7 + lVar6 + -0x18,(long)pvVar2 + lVar6 + -0x18);
      lVar6 = lVar6 + -0x30;
    } while ((long)__ptr - (long)pvVar2 != lVar6);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    *param_1 = (long)puVar7 + lVar6;
    param_1[1] = (long)(puVar7 + 6);
    param_1[2] = lVar4;
    while (pvVar3 = pvVar2, pvVar3 != __ptr) {
      __ptr_00 = *(void **)((long)pvVar3 + -0x18);
      pvVar2 = (void *)((long)pvVar3 + -0x30);
      if (__ptr_00 != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr_00;
        free(__ptr_00);
      }
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00881bb0  FUN_00881bb0  size=84

void FUN_00881bb0(long param_1)

{
  long *plVar1;
  
  FUN_0068f824(param_1,PTR_PTR_0199a160 + 8);
  thunk_FUN_018f67a0(param_1 + 0x40);
  if ((*(byte *)(param_1 + 0x18) & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  plVar1 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00881bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00881c04  FUN_00881c04  size=3356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00881c04(undefined8 param_1,byte *param_2,long *param_3,long *param_4,long *param_5)

{
  float *pfVar1;
  undefined8 *puVar2;
  void *__src;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  void *__dest;
  long *plVar12;
  char *pcVar13;
  size_t __n;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  ulong uVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  long *local_f0;
  long *local_e8;
  long *local_e0;
  long *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  long *local_78;
  long *local_68;
  
  lVar16 = param_3[1] - *param_3;
  lVar15 = lVar16 >> 4;
  uVar17 = lVar15 * 0x2e8ba2e8ba2e8ba3;
  uStack_b8 = param_4[1] - *param_4 >> 6;
  if (uVar17 - uStack_b8 != 0) {
    pcVar13 = "batchSize == wristXfInputs.size()";
    pcVar3 = "batchSize == wristXfInputs.size()";
LAB_0088290c:
    local_c0 = (long *)(pcVar3 + 0xd);
    local_d0 = "batchSize";
    uStack_c8 = uVar17;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4(pcVar13,&local_d0,&DAT_0040e0d9,0);
  }
  lVar14 = param_5[1] - *param_5 >> 4;
  uStack_b8 = lVar14 * -0x5555555555555555;
  if (uVar17 + lVar14 * 0x5555555555555555 != 0) {
    pcVar3 = "batchSize == hiddenStates.size()";
    pcVar13 = "batchSize == hiddenStates.size()";
    goto LAB_0088290c;
  }
  local_c0 = (long *)0x14;
  local_d0 = (char *)0x2;
  uStack_c8 = (long)(int)uVar17;
  FUN_00883224(&local_68,&local_d0,3,0x800000006ff00);
  local_d0 = (char *)0x2;
  uStack_b8 = 4;
  local_c0 = (long *)0x4;
                    /* try { // try from 00881ccc to 00881ceb has its CatchHandler @ 00882fbc */
  uStack_c8 = (long)(int)uVar17;
  FUN_00883224(&local_78,&local_d0,4,0x800000006ff00);
  uVar7 = _UNK_00415c78;
  uVar6 = _DAT_00415c70;
  uVar5 = _UNK_00411e28;
  uVar4 = _DAT_00411e20;
  lVar14 = 0;
  if (uVar17 < 2) {
    uVar17 = 1;
  }
  do {
    while (lVar16 != 0) {
      lVar19 = 0;
      lVar18 = lVar15 * -0x745d1745d1745d10 * lVar14;
      lVar21 = lVar14 * 0x58;
      uVar22 = uVar17;
      do {
        local_c0 = (long *)uVar5;
        uStack_c8 = uVar4;
        local_d0 = (char *)(*param_3 + lVar21);
        local_b0 = (long *)0x0;
        uStack_a8 = 0;
        local_a0 = 0x16;
                    /* try { // try from 00881db0 to 00881dbb has its CatchHandler @ 00883108 */
        uStack_b8 = (long)local_d0;
        FUN_008876ac(&local_90,&local_d0);
        puVar9 = local_80;
        puVar20 = local_88;
        puVar2 = local_90;
        pfVar1 = (float *)(*param_4 + lVar14 * 0x20 + lVar19);
        fVar23 = *pfVar1;
        fVar24 = pfVar1[1];
        fVar25 = pfVar1[2];
        fVar26 = pfVar1[3];
        fVar28 = fVar24 + fVar24;
        fVar29 = fVar25 + fVar25;
        fVar30 = (fVar23 + fVar23) * fVar26;
        fVar27 = fVar23 * (fVar23 + fVar23);
        local_b0 = (long *)CONCAT44(fVar24 * fVar29 + fVar30,fVar23 * fVar29 - fVar28 * fVar26);
        uStack_c8 = CONCAT44(pfVar1[4],fVar23 * fVar29 + fVar28 * fVar26);
        uStack_b8 = CONCAT44(pfVar1[5],fVar24 * fVar29 - fVar30);
        local_d0 = (char *)CONCAT44(fVar23 * fVar28 - fVar29 * fVar26,
                                    1.0 - (fVar24 * fVar28 + fVar25 * fVar29));
        local_c0 = (long *)CONCAT44(1.0 - (fVar27 + fVar25 * fVar29),
                                    fVar23 * fVar28 + fVar29 * fVar26);
        uStack_a8 = CONCAT44(pfVar1[6],1.0 - (fVar27 + fVar24 * fVar28));
        uStack_98 = uVar7;
        local_a0 = uVar6;
                    /* try { // try from 00881e60 to 00881e67 has its CatchHandler @ 00883110 */
        lVar11 = FUN_01540a48(&local_68);
        if ((long)puVar9 * (long)puVar20 != 0) {
          memmove((void *)(lVar11 + lVar18),puVar2,(long)puVar9 * (long)puVar20 * 4);
        }
                    /* try { // try from 00881e80 to 00881e87 has its CatchHandler @ 00883110 */
        lVar11 = FUN_01540a48(&local_78);
        puVar2 = (undefined8 *)(lVar11 + lVar15 * -0x5d1745d1745d1740 * lVar14 + lVar19);
        puVar2[5] = uStack_a8;
        puVar2[4] = local_b0;
        puVar2[7] = uStack_98;
        puVar2[6] = local_a0;
        puVar2[1] = uStack_c8;
        *puVar2 = local_d0;
        puVar2[3] = uStack_b8;
        puVar2[2] = local_c0;
        if (local_90 != (undefined8 *)0x0) {
          free((void *)local_90[-1]);
        }
        puVar8 = PTR_DAT_01999a68;
        uVar22 = uVar22 - 1;
        lVar19 = lVar19 + 0x40;
        lVar18 = lVar18 + 0x50;
        lVar21 = lVar21 + 0xb0;
      } while (uVar22 != 0);
      lVar14 = lVar14 + 1;
      if (lVar14 == 2) {
        local_90 = (undefined8 *)0x0;
        local_88 = (undefined8 *)0x0;
        local_80 = (undefined8 *)0x0;
        if (lVar16 == 0) goto LAB_00882030;
        lVar15 = 0;
        goto LAB_00881f0c;
      }
    }
    lVar14 = lVar14 + 1;
  } while (lVar14 != 2);
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = (undefined8 *)0x0;
  goto LAB_00882030;
LAB_00881f0c:
  do {
    puVar2 = (undefined8 *)(*param_5 + lVar15);
    local_d0 = (char *)*puVar2;
    uStack_c8 = puVar2[1];
    local_c0 = (long *)puVar2[2];
                    /* try { // try from 00881f2c to 00881f47 has its CatchHandler @ 00882fcc */
    FUN_00883224(&local_d8,&local_d0,3,0x800000006ff00);
    __src = *(void **)(*param_5 + lVar15 + 0x18);
    lVar16 = *(long *)(*param_5 + lVar15 + 0x20);
                    /* try { // try from 00881f54 to 00881f5b has its CatchHandler @ 00882fd4 */
    __dest = (void *)FUN_01540a48(&local_d8);
    __n = lVar16 - (long)__src;
    if (__n != 0) {
      memmove(__dest,__src,__n);
    }
    puVar2 = local_88;
    if (local_88 == local_80) {
                    /* try { // try from 00881fa0 to 00881fab has its CatchHandler @ 00882fd4 */
      FUN_00887a30(&local_90,&local_d8);
    }
    else {
      *local_88 = local_d8;
      if (local_d8 != (long *)puVar8) {
        FUN_0192a880(1,local_d8 + 1);
      }
      local_88 = puVar2 + 1;
    }
    if ((local_d8 != (long *)puVar8) &&
       (lVar16 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar16 == 1)) {
      if (local_d8[2] != 1) {
                    /* try { // try from 00881fec to 00881fef has its CatchHandler @ 00882fc8 */
        (**(code **)(*local_d8 + 0x10))();
        lVar16 = FUN_0192a880(0xffffffffffffffff,local_d8 + 2);
        if (lVar16 != 1) goto LAB_00881f00;
      }
      if (local_d8 != (long *)0x0) {
        (**(code **)(*local_d8 + 8))();
      }
    }
LAB_00881f00:
    uVar17 = uVar17 - 1;
    lVar15 = lVar15 + 0x30;
  } while (uVar17 != 0);
LAB_00882030:
  uStack_c8 = (long)local_88 - (long)local_90 >> 3;
  local_c0 = (long *)((ulong)local_c0._4_4_ << 0x20);
                    /* try { // try from 00882040 to 0088204f has its CatchHandler @ 00882fb8 */
  local_d0 = (char *)local_90;
  FUN_014f2cdc(&local_d8,&local_d0,1);
  plVar12 = local_68;
  puVar8 = PTR_DAT_01999a68;
  if ((ulong)*param_2 == 0) {
    if (local_68 != (long *)PTR_DAT_01999a68) {
      FUN_0192a880(1,local_68 + 1);
    }
    plVar10 = local_78;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,1);
    local_d0 = (char *)plVar12;
    if (local_78 != (long *)puVar8) {
      FUN_0192a880(1,local_78 + 1);
    }
    plVar12 = local_d8;
    uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
    local_c0 = plVar10;
    if (local_d8 != (long *)puVar8) {
      FUN_0192a880(1,local_d8 + 1);
    }
    uStack_a8 = CONCAT44(uStack_a8._4_4_,1);
    local_b0 = plVar12;
                    /* try { // try from 008821dc to 008821eb has its CatchHandler @ 00882940 */
    FUN_0088330c(param_1,&local_d0,3);
    plVar12 = local_b0;
    if (((uint)uStack_a8 < 0x19) &&
       (((((1 << (ulong)((uint)uStack_a8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)uStack_a8 == 1)) &&
         (local_b0 != (long *)puVar8)) &&
        (lVar15 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar15 == 1)))) {
      if (plVar12[2] == 1) {
        if (plVar12 != (long *)0x0) {
LAB_0088251c:
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
      else {
                    /* try { // try from 008824fc to 00882503 has its CatchHandler @ 00882938 */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar15 = FUN_0192a880(0xffffffffffffffff,plVar12 + 2);
        if ((plVar12 != (long *)0x0) && (lVar15 == 1)) goto LAB_0088251c;
      }
    }
    plVar12 = local_c0;
    if (((((uint)uStack_b8 < 0x19) &&
         (((1 << (ulong)((uint)uStack_b8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)uStack_b8 == 1)))) &&
        (local_c0 != (long *)puVar8)) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar15 == 1)) {
      if (plVar12[2] == 1) {
        if (plVar12 != (long *)0x0) {
LAB_008825b0:
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
      else {
                    /* try { // try from 00882590 to 00882597 has its CatchHandler @ 00882938 */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar15 = FUN_0192a880(0xffffffffffffffff,plVar12 + 2);
        if ((plVar12 != (long *)0x0) && (lVar15 == 1)) goto LAB_008825b0;
      }
    }
    plVar12 = (long *)local_d0;
    if ((((uint)uStack_c8 < 0x19) &&
        ((((1 << (ulong)((uint)uStack_c8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)uStack_c8 == 1)) &&
         (local_d0 != puVar8)))) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_d0 + 8)), lVar15 == 1)) {
      if (plVar12[2] == 1) {
        if (plVar12 != (long *)0x0) {
LAB_00882644:
          lVar15 = *plVar12;
          goto LAB_0088264c;
        }
      }
      else {
                    /* try { // try from 00882624 to 0088262b has its CatchHandler @ 00882938 */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar15 = FUN_0192a880(0xffffffffffffffff,plVar12 + 2);
        if ((plVar12 != (long *)0x0) && (lVar15 == 1)) goto LAB_00882644;
      }
    }
  }
  else {
                    /* try { // try from 00882068 to 0088207f has its CatchHandler @ 00882f60 */
    FUN_0088350c(&local_e0,&local_68,(ulong)*param_2 | 0x400000006ff00,0,0,0);
    puVar8 = PTR_DAT_01999a68;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,1);
    local_d0 = (char *)local_e0;
    local_e0 = (long *)PTR_DAT_01999a68;
                    /* try { // try from 008820a4 to 008820bb has its CatchHandler @ 00882e1c */
    FUN_0088350c(&local_e8,&local_78,(ulong)*param_2 | 0x400000006ff00,0,0,0);
    local_c0 = local_e8;
    local_e8 = (long *)puVar8;
    uStack_b8 = CONCAT44(uStack_b8._4_4_,1);
                    /* try { // try from 008820d4 to 008820eb has its CatchHandler @ 00882d94 */
    FUN_0088350c(&local_f0,&local_d8,(ulong)*param_2 | 0x400000006ff00,0,0,0);
    local_b0 = local_f0;
    local_f0 = (long *)puVar8;
    uStack_a8 = CONCAT44(uStack_a8._4_4_,1);
                    /* try { // try from 00882100 to 0088210f has its CatchHandler @ 00882b2c */
    FUN_0088330c(param_1,&local_d0,3);
    plVar12 = local_b0;
    if ((((uint)uStack_a8 < 0x19) &&
        (((1 << (ulong)((uint)uStack_a8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)uStack_a8 == 1)))) &&
       ((local_b0 != (long *)puVar8 &&
        (lVar15 = FUN_0192a880(0xffffffffffffffff,local_b0 + 1), lVar15 == 1)))) {
      if (plVar12[2] == 1) {
        if (plVar12 != (long *)0x0) {
LAB_00882270:
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
      else {
                    /* try { // try from 00882250 to 00882257 has its CatchHandler @ 0088293c */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar15 = FUN_0192a880(0xffffffffffffffff,plVar12 + 2);
        if ((plVar12 != (long *)0x0) && (lVar15 == 1)) goto LAB_00882270;
      }
    }
    plVar12 = local_c0;
    if ((((uint)uStack_b8 < 0x19) &&
        ((((1 << (ulong)((uint)uStack_b8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)uStack_b8 == 1)) &&
         (local_c0 != (long *)puVar8)))) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar15 == 1)) {
      if (plVar12[2] == 1) {
        if (plVar12 != (long *)0x0) {
LAB_00882304:
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
      else {
                    /* try { // try from 008822e4 to 008822eb has its CatchHandler @ 0088293c */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar15 = FUN_0192a880(0xffffffffffffffff,plVar12 + 2);
        if ((plVar12 != (long *)0x0) && (lVar15 == 1)) goto LAB_00882304;
      }
    }
    plVar12 = (long *)local_d0;
    if ((((uint)uStack_c8 < 0x19) &&
        (((1 << (ulong)((uint)uStack_c8 & 0x1f) & 0x1f67ed4U) != 0 || ((uint)uStack_c8 == 1)))) &&
       ((local_d0 != puVar8 &&
        (lVar15 = FUN_0192a880(0xffffffffffffffff,(long *)((long)local_d0 + 8)), lVar15 == 1)))) {
      if (plVar12[2] == 1) {
        if (plVar12 != (long *)0x0) {
LAB_00882398:
          (**(code **)(*plVar12 + 8))(plVar12);
        }
      }
      else {
                    /* try { // try from 00882378 to 0088237f has its CatchHandler @ 0088293c */
        (**(code **)(*plVar12 + 0x10))(plVar12);
        lVar15 = FUN_0192a880(0xffffffffffffffff,plVar12 + 2);
        if ((plVar12 != (long *)0x0) && (lVar15 == 1)) goto LAB_00882398;
      }
    }
    if ((local_f0 != (long *)puVar8) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_f0 + 1), lVar15 == 1)) {
      if (local_f0[2] != 1) {
                    /* try { // try from 008823e8 to 008823eb has its CatchHandler @ 00882928 */
        (**(code **)(*local_f0 + 0x10))();
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_f0 + 2);
        if (lVar15 != 1) goto LAB_00882418;
      }
      if (local_f0 != (long *)0x0) {
        (**(code **)(*local_f0 + 8))();
      }
    }
LAB_00882418:
    if ((local_e8 != (long *)puVar8) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_e8 + 1), lVar15 == 1)) {
      if (local_e8[2] != 1) {
                    /* try { // try from 00882458 to 0088245b has its CatchHandler @ 00882924 */
        (**(code **)(*local_e8 + 0x10))();
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_e8 + 2);
        if (lVar15 != 1) goto LAB_00882488;
      }
      if (local_e8 != (long *)0x0) {
        (**(code **)(*local_e8 + 8))();
      }
    }
LAB_00882488:
    if ((local_e0 != (long *)puVar8) &&
       (lVar15 = FUN_0192a880(0xffffffffffffffff,local_e0 + 1), lVar15 == 1)) {
      if (local_e0[2] != 1) {
                    /* try { // try from 008824c8 to 008824cb has its CatchHandler @ 00882920 */
        (**(code **)(*local_e0 + 0x10))();
        lVar15 = FUN_0192a880(0xffffffffffffffff,local_e0 + 2);
        if (lVar15 != 1) goto LAB_00882654;
      }
      if (local_e0 != (long *)0x0) {
        lVar15 = *local_e0;
        plVar12 = local_e0;
LAB_0088264c:
        (**(code **)(lVar15 + 8))(plVar12);
      }
    }
  }
LAB_00882654:
  puVar8 = PTR_DAT_01999a68;
  if ((local_d8 != (long *)PTR_DAT_01999a68) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar15 == 1)) {
    if (local_d8[2] != 1) {
                    /* try { // try from 0088269c to 0088269f has its CatchHandler @ 00882934 */
      (**(code **)(*local_d8 + 0x10))();
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_d8 + 2);
      if (lVar15 != 1) goto LAB_008826cc;
    }
    if (local_d8 != (long *)0x0) {
      (**(code **)(*local_d8 + 8))();
    }
  }
LAB_008826cc:
  puVar2 = local_90;
  puVar20 = local_88;
  if (local_90 != (undefined8 *)0x0) {
joined_r0x008826dc:
    puVar9 = puVar20;
    if (puVar9 != puVar2) {
      puVar20 = puVar9 + -1;
      if (((undefined *)*puVar20 != puVar8) &&
         (lVar15 = FUN_0192a880(0xffffffffffffffff,(undefined *)*puVar20 + 8), lVar15 == 1)) {
        if (*(long *)(puVar9[-1] + 0x10) != 1) {
                    /* try { // try from 00882734 to 00882737 has its CatchHandler @ 00882fc4 */
          (**(code **)(*(long *)puVar9[-1] + 0x10))();
          lVar15 = FUN_0192a880(0xffffffffffffffff,puVar9[-1] + 0x10);
          if (lVar15 != 1) goto joined_r0x008826dc;
        }
        if ((long *)puVar9[-1] != (long *)0x0) {
          (**(code **)(*(long *)puVar9[-1] + 8))();
        }
      }
      goto joined_r0x008826dc;
    }
    local_88 = puVar2;
    free(local_90);
  }
  if ((local_78 != (long *)puVar8) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar15 == 1)) {
    if (local_78[2] != 1) {
                    /* try { // try from 008827bc to 008827bf has its CatchHandler @ 00882930 */
      (**(code **)(*local_78 + 0x10))();
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_78 + 2);
      if (lVar15 != 1) goto LAB_008827ec;
    }
    if (local_78 != (long *)0x0) {
      (**(code **)(*local_78 + 8))();
    }
  }
LAB_008827ec:
  if ((local_68 != (long *)puVar8) &&
     (lVar15 = FUN_0192a880(0xffffffffffffffff,local_68 + 1), lVar15 == 1)) {
    if (local_68[2] != 1) {
                    /* try { // try from 0088282c to 0088282f has its CatchHandler @ 0088292c */
      (**(code **)(*local_68 + 0x10))();
      lVar15 = FUN_0192a880(0xffffffffffffffff,local_68 + 2);
      if (lVar15 != 1) {
        return;
      }
    }
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  return;
}


// ==== 00886790  FUN_00886790  size=96

void FUN_00886790(long *param_1)

{
  long lVar1;
  long *plVar2;
  
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  FUN_0068f824(lVar1,PTR_PTR_0199a160 + 8);
  thunk_FUN_018f67a0(lVar1 + 0x40);
  if ((*(byte *)(lVar1 + 0x18) & 1) != 0) {
    free(*(void **)(lVar1 + 0x28));
  }
  plVar2 = *(long **)(lVar1 + 0x10);
  *(undefined8 *)(lVar1 + 0x10) = 0;
  if (plVar2 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x008867e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))();
    return;
  }
  return;
}


// ==== 008867f0  FUN_008867f0  size=84

void FUN_008867f0(void *param_1)

{
  long *plVar1;
  
  FUN_0068f824(param_1,PTR_PTR_0199a160 + 8);
  thunk_FUN_018f67a0((long)param_1 + 0x40);
  if ((*(byte *)((long)param_1 + 0x18) & 1) != 0) {
    free(*(void **)((long)param_1 + 0x28));
  }
  plVar1 = *(long **)((long)param_1 + 0x10);
  *(undefined8 *)((long)param_1 + 0x10) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  free(param_1);
  return;
}


// ==== 00886844  FUN_00886844  size=96

void FUN_00886844(long *param_1)

{
  void *__ptr;
  long *plVar1;
  
  __ptr = (void *)((long)param_1 + *(long *)(*param_1 + -0x18));
  FUN_0068f824(__ptr,PTR_PTR_0199a160 + 8);
  thunk_FUN_018f67a0((long)__ptr + 0x40);
  if ((*(byte *)((long)__ptr + 0x18) & 1) != 0) {
    free(*(void **)((long)__ptr + 0x28));
  }
  plVar1 = *(long **)((long)__ptr + 0x10);
  *(undefined8 *)((long)__ptr + 0x10) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  free(__ptr);
  return;
}


// ==== 008876ac  FUN_008876ac  size=672

void FUN_008876ac(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  undefined4 *puVar20;
  ulong uVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar5 = param_2[2];
  if ((param_2[1] != 0) && (lVar5 != 0)) {
    lVar6 = 0;
    if (lVar5 != 0) {
      lVar6 = 0x7fffffffffffffff / lVar5;
    }
    if (lVar6 < param_2[1]) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00887934 to 0088794b has its CatchHandler @ 0088794c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 008876e8 to 00887717 has its CatchHandler @ 0088794c */
  FUN_00887968(param_1);
  lVar5 = *param_2;
  uVar4 = param_2[1];
  lVar6 = param_2[2];
  if ((param_1[1] != uVar4) || (param_1[2] != lVar6)) {
    FUN_00887968(param_1);
    uVar4 = param_1[1];
    lVar6 = param_1[2];
  }
  if (0 < lVar6) {
    lVar15 = *param_1;
    lVar12 = 0;
    lVar13 = 0;
    uVar7 = 0;
    lVar14 = 0;
    puVar16 = (undefined8 *)(lVar5 + 0x10);
    puVar17 = (undefined8 *)(lVar15 + 0x10);
    lVar2 = lVar5;
    lVar18 = lVar15;
    do {
      lVar9 = uVar4 * lVar14;
      uVar8 = uVar4 - uVar7;
      if (0 < (long)uVar7) {
        if (uVar7 < 8) {
LAB_008877e0:
          uVar10 = 0;
        }
        else {
          uVar10 = lVar5 + lVar14 * 0x58;
          uVar21 = lVar15 + lVar9 * 4;
          if ((uVar21 < uVar10 + uVar7 * 4) && (uVar10 < uVar21 + uVar7 * 4)) goto LAB_008877e0;
          uVar10 = uVar7 & 0xfffffffffffffff8;
          uVar21 = uVar10;
          puVar22 = puVar16;
          puVar23 = puVar17;
          do {
            puVar1 = puVar22 + -1;
            uVar3 = puVar22[-2];
            uVar25 = puVar22[1];
            uVar24 = *puVar22;
            uVar21 = uVar21 - 8;
            puVar22 = puVar22 + 4;
            puVar23[-1] = *puVar1;
            puVar23[-2] = uVar3;
            puVar23[1] = uVar25;
            *puVar23 = uVar24;
            puVar23 = puVar23 + 4;
          } while (uVar21 != 0);
          if (uVar7 == uVar10) goto LAB_00887808;
        }
        lVar19 = uVar7 - uVar10;
        puVar11 = (undefined4 *)(lVar5 + (uVar10 + lVar13) * 4);
        puVar20 = (undefined4 *)(lVar15 + (uVar10 + lVar12) * 4);
        do {
          lVar19 = lVar19 + -1;
          *puVar20 = *puVar11;
          puVar11 = puVar11 + 1;
          puVar20 = puVar20 + 1;
        } while (lVar19 != 0);
      }
LAB_00887808:
      uVar10 = uVar8 & 0xfffffffffffffffc;
      lVar19 = uVar10 + uVar7;
      if (0 < (long)uVar10) {
        puVar22 = (undefined8 *)(lVar2 + uVar7 * 4);
        puVar23 = (undefined8 *)(lVar15 + (uVar7 + lVar12) * 4);
        uVar21 = uVar7;
        do {
          uVar3 = *puVar22;
          uVar21 = uVar21 + 4;
          puVar23[1] = puVar22[1];
          *puVar23 = uVar3;
          puVar22 = puVar22 + 2;
          puVar23 = puVar23 + 2;
        } while ((long)uVar21 < lVar19);
      }
      if (lVar19 < (long)uVar4) {
        uVar21 = uVar8 - uVar10;
        if ((7 < uVar21) &&
           ((lVar5 + (uVar4 + lVar14 * 0x16) * 4 <= lVar15 + (uVar7 + lVar9 + uVar10) * 4 ||
            (lVar15 + (uVar4 + lVar9) * 4 <= lVar5 + (uVar7 + lVar14 * 0x16 + uVar10) * 4)))) {
          uVar10 = uVar21 & 0xfffffffffffffff8;
          lVar19 = lVar19 + uVar10;
          lVar9 = (uVar8 * 4 & 0xfffffffffffffff0) + uVar7 * 4;
          uVar8 = uVar10;
          do {
            puVar22 = (undefined8 *)((long)puVar16 + lVar9);
            uVar3 = puVar22[-2];
            uVar25 = puVar22[1];
            uVar24 = *puVar22;
            puVar23 = (undefined8 *)((long)puVar17 + lVar9);
            uVar8 = uVar8 - 8;
            lVar9 = lVar9 + 0x20;
            puVar23[-1] = puVar22[-1];
            puVar23[-2] = uVar3;
            puVar23[1] = uVar25;
            *puVar23 = uVar24;
          } while (uVar8 != 0);
          if (uVar21 == uVar10) goto LAB_0088775c;
        }
        do {
          lVar9 = lVar19 * 4;
          lVar19 = lVar19 + 1;
          *(undefined4 *)(lVar18 + lVar9) = *(undefined4 *)(lVar2 + lVar9);
        } while (lVar19 < (long)uVar4);
      }
LAB_0088775c:
      uVar8 = (long)(uVar7 + ((ulong)(uint)-(int)uVar4 & 3)) % 4;
      lVar14 = lVar14 + 1;
      puVar17 = (undefined8 *)((long)puVar17 + uVar4 * 4);
      puVar16 = puVar16 + 0xb;
      lVar13 = lVar13 + 0x16;
      lVar12 = lVar12 + uVar4;
      lVar2 = lVar2 + 0x58;
      uVar7 = uVar4;
      if ((long)uVar8 <= (long)uVar4) {
        uVar7 = uVar8;
      }
      lVar18 = lVar18 + uVar4 * 4;
    } while (lVar14 != lVar6);
  }
  return;
}


// ==== 00887968  FUN_00887968  size=200

void FUN_00887968(ulong *param_1,ulong param_2,ulong param_3)

{
  long lVar1;
  void *pvVar2;
  undefined8 uVar3;
  ulong uVar4;
  
  if ((param_2 != 0) && (param_3 != 0)) {
    lVar1 = 0;
    if (param_3 != 0) {
      lVar1 = 0x7fffffffffffffff / (long)param_3;
    }
    if (lVar1 < (long)param_2) goto LAB_008879ec;
  }
  uVar4 = param_3 * param_2;
  if (param_1[2] * param_1[1] - uVar4 != 0) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)uVar4 < 1) {
      uVar4 = 0;
    }
    else {
      if ((uVar4 >> 0x3e != 0) || (pvVar2 = malloc(uVar4 * 4 + 0x10), pvVar2 == (void *)0x0)) {
LAB_008879ec:
        uVar3 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar4 = (long)pvVar2 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar4 - 8) = pvVar2;
      if (uVar4 == 0) goto LAB_008879ec;
    }
    *param_1 = uVar4;
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  return;
}


// ==== 00887a30  FUN_00887a30  size=428

void FUN_00887a30(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  
  puVar7 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar8 = (long)__ptr - (long)puVar7 >> 3;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)puVar7 >> 2;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)puVar7 >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 3);
  }
  puVar3 = PTR_DAT_01999a68;
  puVar5 = (undefined *)*param_2;
  puVar9 = (undefined8 *)(lVar4 + lVar8 * 8);
  *puVar9 = puVar5;
  if (puVar5 != puVar3) {
    FUN_0192a880(1,puVar5 + 8);
    puVar7 = (undefined8 *)*param_1;
    __ptr = (undefined8 *)param_1[1];
  }
  lVar4 = lVar4 + uVar1 * 8;
  puVar2 = puVar9 + 1;
  if (__ptr == puVar7) {
    *param_1 = (long)puVar9;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar4;
  }
  else {
    do {
      __ptr = __ptr + -1;
      puVar9 = puVar9 + -1;
      *puVar9 = *__ptr;
      *__ptr = puVar3;
    } while (puVar7 != __ptr);
    __ptr = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar9;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar4;
joined_r0x00887b04:
    puVar9 = puVar7;
    if (puVar9 != __ptr) {
      puVar7 = puVar9 + -1;
      if (((undefined *)*puVar7 != puVar3) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,(undefined *)*puVar7 + 8), lVar8 == 1)) {
        if (*(long *)(puVar9[-1] + 0x10) != 1) {
                    /* try { // try from 00887b5c to 00887b5f has its CatchHandler @ 00887bdc */
          (**(code **)(*(long *)puVar9[-1] + 0x10))();
          lVar8 = FUN_0192a880(0xffffffffffffffff,puVar9[-1] + 0x10);
          if (lVar8 != 1) goto joined_r0x00887b04;
        }
        if ((long *)puVar9[-1] != (long *)0x0) {
          (**(code **)(*(long *)puVar9[-1] + 8))();
        }
      }
      goto joined_r0x00887b04;
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 0088924c  FUN_0088924c  size=208

void FUN_0088924c(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  long lVar1;
  long *plVar2;
  long local_30;
  long *plStack_28;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[4] = *param_2;
  lVar1 = param_2[1];
  param_1[5] = lVar1;
  if (lVar1 != 0) {
    FUN_0192a820(1,lVar1 + 8);
  }
  local_30 = *param_3;
  if (local_30 != 0) {
    plVar2 = (long *)param_3[1];
    plStack_28 = plVar2;
    if (plVar2 != (long *)0x0) {
      FUN_0192a820(1,plVar2 + 1);
    }
                    /* try { // try from 008892a8 to 008892b3 has its CatchHandler @ 0088931c */
    FUN_008893f8(param_1,&local_30);
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
                    /* try { // try from 008892e0 to 008892ef has its CatchHandler @ 00889358 */
    FUN_00889500(param_1);
    FUN_00889500(param_1);
    return;
  }
                    /* try { // try from 00889300 to 0088931b has its CatchHandler @ 0088935c */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"userProfile","User profile can\'t be nullptr when constructing DPEPredictor",0x3c)
  ;
}


// ==== 008893f8  FUN_008893f8  size=264

void FUN_008893f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  undefined8 local_40;
  long *local_38;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
    FUN_0192a820(1,lVar2 + 8);
  }
  plVar3 = (long *)param_1[1];
  *param_1 = uVar1;
  param_1[1] = lVar2;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_00e65fc0(&local_40,DAT_004184e0,*param_1);
  plVar3 = local_38;
  uVar1 = local_40;
  local_40 = 0;
  local_38 = (long *)0x0;
  plVar4 = (long *)param_1[3];
  param_1[2] = uVar1;
  param_1[3] = plVar3;
  plVar3 = local_38;
  if ((plVar4 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), plVar3 = local_38, lVar2 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
    plVar3 = local_38;
  }
  local_38 = plVar3;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
  }
  FUN_008913bc(param_1[4],param_1[2]);
  return;
}


// ==== 00889500  FUN_00889500  size=960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00889500(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined8 *__ptr;
  void *__s;
  undefined8 *puVar10;
  undefined8 uVar11;
  size_t __n;
  long lVar12;
  undefined1 auStack_4f0 [448];
  void *local_330;
  void *local_328;
  void *local_318;
  void *local_310;
  long local_300;
  undefined8 *local_2f8;
  long local_2f0;
  undefined8 *local_2e8;
  long local_2e0;
  ulong uStack_2d8;
  ulong local_2d0;
  long local_2c8;
  ulong local_2c0;
  undefined8 local_2b8;
  void *local_2b0;
  undefined1 auStack_2a0 [448];
  void *local_e0;
  void *local_d8;
  void *local_c8;
  void *local_c0;
  undefined8 *local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  long local_80;
  ulong uStack_78;
  ulong local_70;
  void *local_68;
  void *local_60;
  void *local_58;
  
  __ptr = (undefined8 *)FUN_0068b3fc(0x50);
  uVar2 = _UNK_00412ae8;
  uVar11 = _DAT_00412ae0;
  *(undefined1 *)(__ptr + 2) = 0;
  __ptr[3] = 0;
  __ptr[1] = uVar2;
  *__ptr = uVar11;
  uVar2 = _UNK_00410cd8;
  uVar11 = _DAT_00410cd0;
  *(undefined1 *)(__ptr + 7) = 0;
  __ptr[8] = 1;
  __ptr[6] = uVar2;
  __ptr[5] = uVar11;
  uStack_78 = (ulong)*(uint *)(*(long *)(param_1 + 0x20) + 0x90);
  uVar1 = (ulong)*(uint *)(*(long *)(param_1 + 0x20) + 0x94);
  local_80 = 4;
  local_68 = (void *)0x0;
  lVar12 = uVar1 * uStack_78;
  __n = lVar12 * 4;
  local_58 = (void *)0x0;
  local_60 = (void *)0x0;
  local_70 = uVar1;
  if (__n == 0) {
    __s = (void *)0x0;
  }
  else {
    if ((long)__n < 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 008898bc to 008898bf has its CatchHandler @ 00889950 */
      FUN_01914ba8(&local_68);
    }
                    /* try { // try from 00889588 to 0088958f has its CatchHandler @ 00889950 */
    __s = (void *)FUN_0068b3fc(__n);
    local_68 = __s;
    local_58 = (void *)((long)__s + __n);
    memset(__s,0,__n);
    local_60 = (void *)((long)__s + __n);
  }
                    /* try { // try from 008895bc to 008895c3 has its CatchHandler @ 0088992c */
  pvVar9 = local_60;
  puVar10 = (undefined8 *)FUN_0068b3fc(0x100);
  uVar8 = _UNK_00415c98;
  uVar7 = _DAT_00415c90;
  uVar6 = _UNK_00415c78;
  uVar5 = _DAT_00415c70;
  uVar4 = _UNK_004137b8;
  uVar3 = _DAT_004137b0;
  uVar2 = _UNK_0040e638;
  uVar11 = _DAT_0040e630;
  local_90 = puVar10 + 0x20;
  puVar10[1] = _UNK_004137b8;
  *puVar10 = uVar3;
  puVar10[3] = uVar8;
  puVar10[2] = uVar7;
  puVar10[5] = uVar2;
  puVar10[4] = uVar11;
  puVar10[7] = uVar6;
  puVar10[6] = uVar5;
  puVar10[9] = uVar4;
  puVar10[8] = uVar3;
  puVar10[0xb] = uVar8;
  puVar10[10] = uVar7;
  puVar10[0xd] = uVar2;
  puVar10[0xc] = uVar11;
  puVar10[0xf] = uVar6;
  puVar10[0xe] = uVar5;
  puVar10[0x11] = uVar4;
  puVar10[0x10] = uVar3;
  puVar10[0x13] = uVar8;
  puVar10[0x12] = uVar7;
  puVar10[0x15] = uVar2;
  puVar10[0x14] = uVar11;
  puVar10[0x17] = uVar6;
  puVar10[0x16] = uVar5;
  puVar10[0x19] = uVar4;
  puVar10[0x18] = uVar3;
  puVar10[0x1b] = uVar8;
  puVar10[0x1a] = uVar7;
  puVar10[0x1d] = uVar2;
  puVar10[0x1c] = uVar11;
  puVar10[0x1f] = uVar6;
  puVar10[0x1e] = uVar5;
  local_98 = puVar10;
  local_88 = local_90;
                    /* try { // try from 0088961c to 00889623 has its CatchHandler @ 00889910 */
  local_2f8 = (undefined8 *)FUN_0068b3fc(0x90);
  local_a8 = local_2f8 + 0x12;
  *(undefined4 *)(local_2f8 + 4) = 0x3f800000;
  local_2f8[1] = uVar4;
  *local_2f8 = uVar3;
  local_2f8[3] = uVar4;
  local_2f8[2] = uVar3;
  *(undefined8 *)((long)local_2f8 + 0x2c) = uVar4;
  *(undefined8 *)((long)local_2f8 + 0x24) = uVar3;
  *(undefined8 *)((long)local_2f8 + 0x3c) = uVar4;
  *(undefined8 *)((long)local_2f8 + 0x34) = uVar3;
  local_2f8[10] = uVar4;
  local_2f8[9] = uVar3;
  local_2f8[0xc] = uVar4;
  local_2f8[0xb] = uVar3;
  *(undefined8 *)((long)local_2f8 + 0x74) = uVar4;
  *(undefined8 *)((long)local_2f8 + 0x6c) = uVar3;
  *(undefined8 *)((long)local_2f8 + 0x84) = uVar4;
  *(undefined8 *)((long)local_2f8 + 0x7c) = uVar3;
  *(undefined4 *)((long)local_2f8 + 0x44) = 0x3f800000;
  *(undefined4 *)(local_2f8 + 0xd) = 0x3f800000;
  *(undefined4 *)((long)local_2f8 + 0x8c) = 0x3f800000;
  uStack_2d8 = uStack_78;
  local_2e0 = local_80;
  local_2d0 = local_70;
  local_2b8 = 1;
  local_2c8 = lVar12;
  local_2c0 = uVar1;
  local_b0 = local_2f8;
  local_a0 = local_a8;
  if (local_70 + (local_80 + -1) * lVar12 + (uStack_78 - 1) * uVar1 == (long)pvVar9 - (long)__s) {
    local_2f0 = 4;
    local_300 = 4;
                    /* try { // try from 008896c4 to 008896e3 has its CatchHandler @ 008898e0 */
    local_2e8 = puVar10;
    local_2b0 = __s;
    FUN_00889a48(auStack_2a0,param_1,&local_2e0,&local_2f0,&local_300,2,__ptr);
    if (local_c8 != (void *)0x0) {
      local_c0 = local_c8;
      free(local_c8);
    }
    if (local_e0 != (void *)0x0) {
      local_d8 = local_e0;
      free(local_e0);
    }
    uStack_2d8 = uStack_78;
    local_2e0 = local_80;
    local_2c8 = uStack_78 * local_70;
    local_2d0 = local_70;
    local_2c0 = local_70;
    local_2b8 = 1;
    if (local_70 + (local_80 + -1) * local_2c8 + (uStack_78 - 1) * local_70 ==
        (long)local_60 - (long)local_68) {
      local_2b0 = local_68;
      lVar12 = (long)local_90 - (long)local_98;
      local_2f0 = lVar12 >> 6;
      if ((lVar12 != -0x40) &&
         ((local_2e8 = local_98, local_98 != (undefined8 *)0x0 || (lVar12 == 0)))) {
        lVar12 = (long)local_a8 - (long)local_b0;
        local_300 = (lVar12 >> 2) * -0x71c71c71c71c71c7;
        if ((lVar12 != -0x24) &&
           ((local_2f8 = local_b0, local_b0 != (undefined8 *)0x0 || (lVar12 == 0)))) {
                    /* try { // try from 008897c4 to 008897e3 has its CatchHandler @ 008898dc */
          FUN_0088ad70(auStack_4f0,param_1,&local_2e0,&local_2f0,&local_300,2,__ptr);
          if (local_318 != (void *)0x0) {
            local_310 = local_318;
            free(local_318);
          }
          if (local_330 != (void *)0x0) {
            local_328 = local_330;
            free(local_330);
          }
          if (local_b0 != (undefined8 *)0x0) {
            free(local_b0);
          }
          if (local_98 != (undefined8 *)0x0) {
            free(local_98);
          }
          if (local_68 != (void *)0x0) {
            local_60 = local_68;
            free(local_68);
          }
          free(__ptr);
          return;
        }
      }
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    uVar11 = FUN_01920e78(0x10);
                    /* try { // try from 00889890 to 0088989b has its CatchHandler @ 008898c4 */
    FUN_0191138c(uVar11,"Dimensions do not match container size");
                    /* try { // try from 0088989c to 008898b3 has its CatchHandler @ 008898c0 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar11,PTR_DAT_01997a10,PTR_FUN_01997a18);
  }
  uVar11 = FUN_01920e78(0x10);
                    /* try { // try from 00889860 to 0088986b has its CatchHandler @ 008898cc */
  FUN_0191138c(uVar11,"Dimensions do not match container size");
                    /* try { // try from 0088986c to 00889883 has its CatchHandler @ 008898c8 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar11,PTR_DAT_01997a10,PTR_FUN_01997a18);
}


// ==== 00889968  FUN_00889968  size=188

void FUN_00889968(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 0x28);
  if ((plVar2 == (long *)0x0) || (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 != 0))
  {
    plVar2 = *(long **)(param_1 + 0x18);
  }
  else {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    plVar2 = *(long **)(param_1 + 0x18);
  }
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
    return;
  }
  return;
}


// ==== 00889a24  FUN_00889a24  size=12

long FUN_00889a24(long param_1)

{
  return *(long *)(param_1 + 0x20) + 0x90;
}


// ==== 00889a30  FUN_00889a30  size=24

long FUN_00889a30(long param_1,ulong param_2)

{
  return *(long *)(param_1 + 0x20) + (param_2 & 0xff) * 0x18 + 0x98;
}


// ==== 0088bc44  FUN_0088bc44  size=12

undefined1 FUN_0088bc44(long param_1)

{
  return *(undefined1 *)(*(long *)(param_1 + 0x20) + 299);
}


// ==== 008913bc  FUN_008913bc  size=872

void FUN_008913bc(long param_1,undefined8 param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined *puVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  long *local_a0;
  void *local_98;
  void *local_90;
  long *local_80;
  uint local_78;
  byte local_70;
  undefined7 uStack_6f;
  uint uStack_68;
  undefined4 uStack_64;
  char cStack_60;
  undefined2 uStack_5f;
  undefined5 uStack_5d;
  char local_58 [8];
  undefined1 auStack_50 [16];
  
  local_70 = 0x22;
  uStack_68._1_3_ = (undefined3)s_set_skeleton_data_003accf0._8_8_;
  uStack_64 = SUB84(s_set_skeleton_data_003accf0._8_8_,3);
  cStack_60 = SUB81(s_set_skeleton_data_003accf0._8_8_,7);
  uStack_6f = (undefined7)s_set_skeleton_data_003accf0._0_8_;
  uStack_68._0_1_ = SUB81(s_set_skeleton_data_003accf0._0_8_,7);
  uStack_5f = 0x61;
                    /* try { // try from 008913fc to 00891407 has its CatchHandler @ 00891948 */
  FUN_0148bf34(local_58,param_1 + 8,&local_70);
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT53(uStack_5d,CONCAT21(uStack_5f,cStack_60)));
  }
  if (local_58[0] == '\0') {
    return;
  }
                    /* try { // try from 00891420 to 00891433 has its CatchHandler @ 00891944 */
  FUN_00891970(&local_a0,param_1,1,param_2);
                    /* try { // try from 00891434 to 00891443 has its CatchHandler @ 008918cc */
  FUN_0089109c(&local_70,param_1,&local_a0);
                    /* try { // try from 00891444 to 00891453 has its CatchHandler @ 00891818 */
  FUN_0088330c(&local_98,&local_70,1);
                    /* try { // try from 0089145c to 00891467 has its CatchHandler @ 00891730 */
  FUN_0148cd28(&local_80,auStack_50,&local_98);
  if ((local_78 < 0x19) &&
     (((((1 << (ulong)(local_78 & 0x1f) & 0x1f67ed4U) != 0 || (local_78 == 1)) &&
       (local_80 != (long *)PTR_DAT_01999a68)) &&
      (lVar5 = FUN_0192a880(0xffffffffffffffff,local_80 + 1), lVar5 == 1)))) {
    if (local_80[2] == 1) {
      if (local_80 != (long *)0x0) {
LAB_008914f4:
        (**(code **)(*local_80 + 8))(local_80);
      }
    }
    else {
                    /* try { // try from 008914d4 to 008914db has its CatchHandler @ 00891728 */
      (**(code **)(*local_80 + 0x10))(local_80);
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_80 + 2);
      if ((local_80 != (long *)0x0) && (lVar5 == 1)) goto LAB_008914f4;
    }
  }
  pvVar4 = local_98;
  puVar3 = PTR_DAT_01999a68;
  pvVar2 = local_90;
  if (local_98 != (void *)0x0) {
    for (; pvVar2 != pvVar4; pvVar2 = (void *)((long)pvVar2 + -0x10)) {
      uVar1 = *(uint *)((long)pvVar2 + -8);
      if ((((uVar1 < 0x19) && (((1 << (ulong)(uVar1 & 0x1f) & 0x1f67ed4U) != 0 || (uVar1 == 1)))) &&
          (plVar6 = *(long **)((long)pvVar2 + -0x10), plVar6 != (long *)puVar3)) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 1)) {
        if (plVar6[2] == 1) {
          if (plVar6 != (long *)0x0) goto LAB_00891534;
        }
        else {
                    /* try { // try from 008915a0 to 008915a7 has its CatchHandler @ 0089196c */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 2);
          if ((plVar6 != (long *)0x0) && (lVar5 == 1)) {
LAB_00891534:
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
      }
    }
    local_90 = pvVar4;
    free(local_98);
  }
  if (((uStack_68 < 0x19) &&
      ((((1 << (ulong)(uStack_68 & 0x1f) & 0x1f67ed4U) != 0 || (uStack_68 == 1)) &&
       (plVar6 = (long *)CONCAT71(uStack_6f,local_70), plVar6 != (long *)PTR_DAT_01999a68)))) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar5 == 1)) {
    if (plVar6[2] == 1) {
      if (plVar6 != (long *)0x0) {
LAB_00891670:
        (**(code **)(*plVar6 + 8))(plVar6);
      }
    }
    else {
                    /* try { // try from 00891650 to 00891657 has its CatchHandler @ 00891724 */
      (**(code **)(*plVar6 + 0x10))(plVar6);
      lVar5 = FUN_0192a880(0xffffffffffffffff,plVar6 + 2);
      if ((plVar6 != (long *)0x0) && (lVar5 == 1)) goto LAB_00891670;
    }
  }
  if ((local_a0 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,local_a0 + 1), lVar5 == 1)) {
    if (local_a0[2] != 1) {
                    /* try { // try from 008916bc to 008916bf has its CatchHandler @ 0089172c */
      (**(code **)(*local_a0 + 0x10))();
      lVar5 = FUN_0192a880(0xffffffffffffffff,local_a0 + 2);
      if (lVar5 != 1) goto LAB_008916ec;
    }
    if (local_a0 != (long *)0x0) {
      (**(code **)(*local_a0 + 8))();
    }
  }
LAB_008916ec:
  *(undefined1 *)(param_1 + 0x12a) = 1;
  return;
}


// ==== 0089b690  FUN_0089b690  size=9624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0089b690(ulong *param_1,long *param_2,long *param_3,char *param_4,char *param_5,
                 char *param_6,char *param_7,char *param_8,char *param_9)

{
  ulong *puVar1;
  ushort uVar2;
  size_t sVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined *puVar6;
  void *__src;
  char cVar7;
  uint uVar8;
  ulong uVar9;
  long lVar10;
  char *pcVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  long extraout_x1;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  ulong uVar20;
  ulong *unaff_x19;
  long *unaff_x20;
  long *plVar21;
  ulong unaff_x22;
  undefined8 *puVar22;
  undefined8 *puVar23;
  ulong unaff_x23;
  undefined8 *puVar24;
  char *unaff_x24;
  char *unaff_x25;
  char *unaff_x26;
  char *unaff_x27;
  char *unaff_x28;
  char *unaff_x29;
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
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  long *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined8 local_a8;
  
  plVar15 = (long *)*param_2;
  if ((short)plVar15[0x16] == 6) {
    unaff_x23 = 0xfffbffffffff0000;
    unaff_x22 = 0x400000000ff00;
    if (*(short *)((long)plVar15 + 0xb5) < 0) {
      cVar7 = (**(code **)(*plVar15 + 0x68))(plVar15);
joined_r0x0089b910:
      if (cVar7 == '\x01') {
        uVar9 = FUN_00886ce0(param_2);
        FUN_0088350c(&local_c0,param_2,uVar9 & 0xfffbffffffff0000 | 0x400000000ff00,0,0,0);
        plVar15 = local_c0;
        puVar6 = PTR_DAT_01999a68;
        local_c0 = (long *)PTR_DAT_01999a68;
        plVar21 = (long *)*param_2;
        *param_2 = (long)plVar15;
        if (plVar21 != (long *)puVar6) {
          lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1);
          if (lVar10 == 1) {
            if (plVar21[2] == 1) {
              if (plVar21 != (long *)0x0) {
LAB_0089b7bc:
                (**(code **)(*plVar21 + 8))(plVar21);
              }
            }
            else {
                    /* try { // try from 0089b79c to 0089b7a3 has its CatchHandler @ 0089dc68 */
              (**(code **)(*plVar21 + 0x10))(plVar21);
              lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 2);
              if ((plVar21 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089b7bc;
            }
          }
          if ((local_c0 != (long *)PTR_DAT_01999a68) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
            if (local_c0[2] != 1) {
                    /* try { // try from 0089b814 to 0089b817 has its CatchHandler @ 0089dc60 */
              (**(code **)(*local_c0 + 0x10))();
              lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
              if (lVar10 != 1) goto LAB_0089b844;
            }
            if (local_c0 != (long *)0x0) {
              (**(code **)(*local_c0 + 8))();
            }
          }
        }
      }
    }
    else if (*(char *)((long)plVar15 + 0xb2) != '\0') {
      cVar7 = *(char *)((long)plVar15 + 0xb3);
      goto joined_r0x0089b910;
    }
LAB_0089b844:
    plVar15 = (long *)*param_2;
    uVar2 = *(ushort *)((long)plVar15 + 0xb5);
    if ((uVar2 & 0xc00) == 0) {
      if ((uVar2 >> 0xc & 1) != 0) {
        if (*(char *)(plVar15[5] + 0x80) != '\0') goto LAB_0089b878;
        goto LAB_0089b938;
      }
      if ((uVar2 & 1) == 0) goto LAB_0089b938;
LAB_0089b878:
      local_c0 = plVar15;
      if (plVar15 != (long *)PTR_DAT_01999a68) {
        FUN_0192a880(1,plVar15 + 1);
      }
    }
    else {
      uVar9 = (**(code **)(*plVar15 + 0x18))(plVar15,0);
      if ((uVar9 & 1) != 0) {
        plVar15 = (long *)*param_2;
        goto LAB_0089b878;
      }
LAB_0089b938:
      FUN_0153bc10(&local_c0,param_2,0);
    }
    puVar6 = PTR_DAT_01999a68;
    unaff_x20 = (long *)*param_2;
    *param_2 = (long)local_c0;
    if ((unaff_x20 != (long *)puVar6) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,unaff_x20 + 1), lVar10 == 1)) {
      if (unaff_x20[2] == 1) {
        if (unaff_x20 != (long *)0x0) {
LAB_0089b9bc:
          (**(code **)(*unaff_x20 + 8))(unaff_x20);
        }
      }
      else {
                    /* try { // try from 0089b99c to 0089b9a3 has its CatchHandler @ 0089dc88 */
        (**(code **)(*unaff_x20 + 0x10))(unaff_x20);
        lVar10 = FUN_0192a880(0xffffffffffffffff,unaff_x20 + 2);
        if ((unaff_x20 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089b9bc;
      }
    }
    plVar15 = (long *)*param_3;
    unaff_x19 = param_1;
    unaff_x24 = param_7;
    unaff_x25 = param_4;
    unaff_x26 = param_8;
    unaff_x27 = param_6;
    unaff_x28 = param_5;
    if ((short)plVar15[0x16] != 6) {
      uVar35 = (undefined4)local_c8;
      local_c0 = (long *)0x3d12f0;
      uStack_b8._0_6_ = CONCAT42((undefined4)local_d0,(short)plVar15[0x16]);
      uStack_b8 = CONCAT26(local_d0._4_2_,(undefined6)uStack_b8);
      local_a8._0_5_ = CONCAT41(uVar35,6);
      local_a8 = CONCAT44(local_c8._3_4_,(undefined4)local_a8);
      pcVar11 = "wristXf.dtype() == torch::kFloat";
      param_9 = unaff_x29;
      goto LAB_0089cf4c;
    }
    if (*(short *)((long)plVar15 + 0xb5) < 0) {
      cVar7 = (**(code **)(*plVar15 + 0x68))();
joined_r0x0089bbf4:
      if (cVar7 == '\x01') {
        uVar9 = FUN_00886ce0(param_3);
        FUN_0088350c(&local_c0,param_3,uVar9 & 0xfffbffffffff0000 | 0x400000000ff00,0,0,0);
        plVar15 = local_c0;
        puVar6 = PTR_DAT_01999a68;
        local_c0 = (long *)PTR_DAT_01999a68;
        plVar21 = (long *)*param_3;
        *param_3 = (long)plVar15;
        if (plVar21 != (long *)puVar6) {
          lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1);
          if (lVar10 == 1) {
            if (plVar21[2] == 1) {
              if (plVar21 != (long *)0x0) {
LAB_0089baa4:
                (**(code **)(*plVar21 + 8))(plVar21);
              }
            }
            else {
                    /* try { // try from 0089ba84 to 0089ba8b has its CatchHandler @ 0089dc64 */
              (**(code **)(*plVar21 + 0x10))(plVar21);
              lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 2);
              if ((plVar21 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089baa4;
            }
          }
          if ((local_c0 != (long *)PTR_DAT_01999a68) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
            if (local_c0[2] != 1) {
                    /* try { // try from 0089bafc to 0089baff has its CatchHandler @ 0089dc5c */
              (**(code **)(*local_c0 + 0x10))();
              lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
              if (lVar10 != 1) goto LAB_0089bb2c;
            }
            if (local_c0 != (long *)0x0) {
              (**(code **)(*local_c0 + 8))();
            }
          }
        }
      }
    }
    else if (*(char *)((long)plVar15 + 0xb2) != '\0') {
      cVar7 = *(char *)((long)plVar15 + 0xb3);
      goto joined_r0x0089bbf4;
    }
LAB_0089bb2c:
    plVar15 = (long *)*param_3;
    uVar2 = *(ushort *)((long)plVar15 + 0xb5);
    if ((uVar2 & 0xc00) == 0) {
      if ((uVar2 >> 0xc & 1) != 0) {
        if (*(char *)(plVar15[5] + 0x80) != '\0') goto LAB_0089bb60;
        goto LAB_0089bc1c;
      }
      if ((uVar2 & 1) == 0) goto LAB_0089bc1c;
LAB_0089bb60:
      local_c0 = plVar15;
      if (plVar15 != (long *)PTR_DAT_01999a68) {
        FUN_0192a880(1,plVar15 + 1);
      }
    }
    else {
      uVar9 = (**(code **)(*plVar15 + 0x18))(plVar15,0);
      if ((uVar9 & 1) != 0) {
        plVar15 = (long *)*param_3;
        goto LAB_0089bb60;
      }
LAB_0089bc1c:
      FUN_0153bc10(&local_c0,param_3,0);
    }
    puVar6 = PTR_DAT_01999a68;
    plVar15 = (long *)*param_3;
    *param_3 = (long)local_c0;
    if ((plVar15 != (long *)puVar6) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar10 == 1)) {
      if (plVar15[2] == 1) {
        if (plVar15 != (long *)0x0) {
LAB_0089bca0:
          (**(code **)(*plVar15 + 8))(plVar15);
        }
      }
      else {
                    /* try { // try from 0089bc80 to 0089bc87 has its CatchHandler @ 0089dc84 */
        (**(code **)(*plVar15 + 0x10))(plVar15);
        lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 2);
        if ((plVar15 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089bca0;
      }
    }
    if (*param_4 == '\0') goto LAB_0089bfd4;
    unaff_x20 = (long *)(param_4 + 8);
    plVar15 = (long *)*unaff_x20;
    if ((short)plVar15[0x16] != 6) {
      uVar35 = (undefined4)local_c8;
      local_c0 = (long *)0x3d123d;
      uStack_b8._0_6_ = CONCAT42((undefined4)local_d0,(short)plVar15[0x16]);
      uStack_b8 = CONCAT26(local_d0._4_2_,(undefined6)uStack_b8);
      local_a8._0_5_ = CONCAT41(uVar35,6);
      local_a8 = CONCAT44(local_c8._3_4_,(undefined4)local_a8);
      pcVar11 = "skelScales->dtype() == torch::kFloat";
      param_9 = unaff_x29;
      goto LAB_0089cf4c;
    }
    if (*(short *)((long)plVar15 + 0xb5) < 0) {
      cVar7 = (**(code **)(*plVar15 + 0x68))();
joined_r0x0089bf88:
      if (cVar7 == '\x01') {
        uVar9 = FUN_00886ce0(unaff_x20);
        FUN_0088350c(&local_c0,unaff_x20,uVar9 & 0xfffbffffffff0000 | 0x400000000ff00,0,0,0);
        plVar15 = local_c0;
        puVar6 = PTR_DAT_01999a68;
        if (*param_4 == '\0') {
          *(long **)(param_4 + 8) = local_c0;
          local_c0 = (long *)PTR_DAT_01999a68;
          *param_4 = '\x01';
        }
        else {
          local_c0 = (long *)PTR_DAT_01999a68;
          plVar21 = *(long **)(param_4 + 8);
          *(long **)(param_4 + 8) = plVar15;
          if ((plVar21 != (long *)puVar6) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar10 == 1)) {
            if (plVar21[2] == 1) {
              if (plVar21 != (long *)0x0) {
LAB_0089bdb4:
                (**(code **)(*plVar21 + 8))(plVar21);
              }
            }
            else {
                    /* try { // try from 0089bd94 to 0089bd9b has its CatchHandler @ 0089dc40 */
              (**(code **)(*plVar21 + 0x10))(plVar21);
              lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 2);
              if ((plVar21 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089bdb4;
            }
          }
        }
        if ((local_c0 != (long *)PTR_DAT_01999a68) &&
           (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
          if (local_c0[2] != 1) {
                    /* try { // try from 0089be0c to 0089be0f has its CatchHandler @ 0089dc58 */
            (**(code **)(*local_c0 + 0x10))();
            lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
            if (lVar10 != 1) goto LAB_0089be3c;
          }
          if (local_c0 != (long *)0x0) {
            (**(code **)(*local_c0 + 8))();
          }
        }
      }
    }
    else if (*(char *)((long)plVar15 + 0xb2) != '\0') {
      cVar7 = *(char *)((long)plVar15 + 0xb3);
      goto joined_r0x0089bf88;
    }
LAB_0089be3c:
    plVar15 = (long *)*unaff_x20;
    uVar2 = *(ushort *)((long)plVar15 + 0xb5);
    if ((uVar2 & 0xc00) == 0) {
      if ((uVar2 >> 0xc & 1) != 0) {
        if (*(char *)(plVar15[5] + 0x80) != '\0') goto LAB_0089be6c;
        goto LAB_0089bfac;
      }
      if ((uVar2 & 1) == 0) goto LAB_0089bfac;
LAB_0089be6c:
      local_c0 = plVar15;
      if (plVar15 != (long *)PTR_DAT_01999a68) {
        FUN_0192a880(1,plVar15 + 1);
      }
      if (*param_4 != '\0') goto LAB_0089be98;
LAB_0089bfc8:
      *(long **)(param_4 + 8) = local_c0;
      *param_4 = '\x01';
    }
    else {
      uVar9 = (**(code **)(*plVar15 + 0x18))(plVar15,0);
      if ((uVar9 & 1) != 0) {
        plVar15 = (long *)*unaff_x20;
        goto LAB_0089be6c;
      }
LAB_0089bfac:
      FUN_0153bc10(&local_c0,unaff_x20,0);
      if (*param_4 == '\0') goto LAB_0089bfc8;
LAB_0089be98:
      puVar6 = PTR_DAT_01999a68;
      plVar15 = *(long **)(param_4 + 8);
      *(long **)(param_4 + 8) = local_c0;
      if ((plVar15 != (long *)puVar6) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar10 == 1)) {
        if (plVar15[2] == 1) {
          if (plVar15 != (long *)0x0) {
LAB_0089bf04:
            (**(code **)(*plVar15 + 8))(plVar15);
          }
        }
        else {
                    /* try { // try from 0089bee4 to 0089beeb has its CatchHandler @ 0089dc80 */
          (**(code **)(*plVar15 + 0x10))(plVar15);
          lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 2);
          if ((plVar15 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089bf04;
        }
      }
    }
LAB_0089bfd4:
    if (*param_5 == '\0') goto LAB_0089c2f8;
    unaff_x20 = (long *)(param_5 + 8);
    plVar15 = (long *)*unaff_x20;
    if ((short)plVar15[0x16] != 6) {
      uVar35 = (undefined4)local_c8;
      local_c0 = (long *)0x3d12c5;
      uStack_b8._0_6_ = CONCAT42((undefined4)local_d0,(short)plVar15[0x16]);
      uStack_b8 = CONCAT26(local_d0._4_2_,(undefined6)uStack_b8);
      local_a8._0_5_ = CONCAT41(uVar35,6);
      local_a8 = CONCAT44(local_c8._3_4_,(undefined4)local_a8);
      pcVar11 = "handExistence->dtype() == torch::kFloat";
      param_9 = unaff_x29;
      goto LAB_0089cf4c;
    }
    if (*(short *)((long)plVar15 + 0xb5) < 0) {
      cVar7 = (**(code **)(*plVar15 + 0x68))();
joined_r0x0089c2ac:
      if (cVar7 == '\x01') {
        uVar9 = FUN_00886ce0(unaff_x20);
        FUN_0088350c(&local_c0,unaff_x20,uVar9 & 0xfffbffffffff0000 | 0x400000000ff00,0,0,0);
        plVar15 = local_c0;
        puVar6 = PTR_DAT_01999a68;
        if (*param_5 == '\0') {
          *(long **)(param_5 + 8) = local_c0;
          local_c0 = (long *)PTR_DAT_01999a68;
          *param_5 = '\x01';
        }
        else {
          local_c0 = (long *)PTR_DAT_01999a68;
          plVar21 = *(long **)(param_5 + 8);
          *(long **)(param_5 + 8) = plVar15;
          if ((plVar21 != (long *)puVar6) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar10 == 1)) {
            if (plVar21[2] == 1) {
              if (plVar21 != (long *)0x0) {
LAB_0089c0d8:
                (**(code **)(*plVar21 + 8))(plVar21);
              }
            }
            else {
                    /* try { // try from 0089c0b8 to 0089c0bf has its CatchHandler @ 0089dc3c */
              (**(code **)(*plVar21 + 0x10))(plVar21);
              lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 2);
              if ((plVar21 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089c0d8;
            }
          }
        }
        if ((local_c0 != (long *)PTR_DAT_01999a68) &&
           (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
          if (local_c0[2] != 1) {
                    /* try { // try from 0089c130 to 0089c133 has its CatchHandler @ 0089dc54 */
            (**(code **)(*local_c0 + 0x10))();
            lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
            if (lVar10 != 1) goto LAB_0089c160;
          }
          if (local_c0 != (long *)0x0) {
            (**(code **)(*local_c0 + 8))();
          }
        }
      }
    }
    else if (*(char *)((long)plVar15 + 0xb2) != '\0') {
      cVar7 = *(char *)((long)plVar15 + 0xb3);
      goto joined_r0x0089c2ac;
    }
LAB_0089c160:
    plVar15 = (long *)*unaff_x20;
    uVar2 = *(ushort *)((long)plVar15 + 0xb5);
    if ((uVar2 & 0xc00) == 0) {
      if ((uVar2 >> 0xc & 1) != 0) {
        if (*(char *)(plVar15[5] + 0x80) != '\0') goto LAB_0089c190;
        goto LAB_0089c2d0;
      }
      if ((uVar2 & 1) == 0) goto LAB_0089c2d0;
LAB_0089c190:
      local_c0 = plVar15;
      if (plVar15 != (long *)PTR_DAT_01999a68) {
        FUN_0192a880(1,plVar15 + 1);
      }
      if (*param_5 != '\0') goto LAB_0089c1bc;
LAB_0089c2ec:
      *(long **)(param_5 + 8) = local_c0;
      *param_5 = '\x01';
    }
    else {
      uVar9 = (**(code **)(*plVar15 + 0x18))(plVar15,0);
      if ((uVar9 & 1) != 0) {
        plVar15 = (long *)*unaff_x20;
        goto LAB_0089c190;
      }
LAB_0089c2d0:
      FUN_0153bc10(&local_c0,unaff_x20,0);
      if (*param_5 == '\0') goto LAB_0089c2ec;
LAB_0089c1bc:
      puVar6 = PTR_DAT_01999a68;
      plVar15 = *(long **)(param_5 + 8);
      *(long **)(param_5 + 8) = local_c0;
      if ((plVar15 != (long *)puVar6) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar10 == 1)) {
        if (plVar15[2] == 1) {
          if (plVar15 != (long *)0x0) {
LAB_0089c228:
            (**(code **)(*plVar15 + 8))(plVar15);
          }
        }
        else {
                    /* try { // try from 0089c208 to 0089c20f has its CatchHandler @ 0089dc7c */
          (**(code **)(*plVar15 + 0x10))(plVar15);
          lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 2);
          if ((plVar15 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089c228;
        }
      }
    }
LAB_0089c2f8:
    if (*param_6 == '\0') goto LAB_0089c61c;
    unaff_x20 = (long *)(param_6 + 8);
    plVar15 = (long *)*unaff_x20;
    if ((short)plVar15[0x16] != 6) {
      uVar35 = (undefined4)local_c8;
      local_c0 = (long *)0x3d1251;
      uStack_b8._0_6_ = CONCAT42((undefined4)local_d0,(short)plVar15[0x16]);
      uStack_b8 = CONCAT26(local_d0._4_2_,(undefined6)uStack_b8);
      local_a8._0_5_ = CONCAT41(uVar35,6);
      local_a8 = CONCAT44(local_c8._3_4_,(undefined4)local_a8);
      pcVar11 = "landmarkSigmas->dtype() == torch::kFloat";
      param_9 = unaff_x29;
      goto LAB_0089cf4c;
    }
    if (*(short *)((long)plVar15 + 0xb5) < 0) {
      cVar7 = (**(code **)(*plVar15 + 0x68))();
joined_r0x0089c5d0:
      if (cVar7 == '\x01') {
        uVar9 = FUN_00886ce0(unaff_x20);
        FUN_0088350c(&local_c0,unaff_x20,uVar9 & 0xfffbffffffff0000 | 0x400000000ff00,0,0,0);
        plVar15 = local_c0;
        puVar6 = PTR_DAT_01999a68;
        if (*param_6 == '\0') {
          *(long **)(param_6 + 8) = local_c0;
          local_c0 = (long *)PTR_DAT_01999a68;
          *param_6 = '\x01';
        }
        else {
          local_c0 = (long *)PTR_DAT_01999a68;
          plVar21 = *(long **)(param_6 + 8);
          *(long **)(param_6 + 8) = plVar15;
          if ((plVar21 != (long *)puVar6) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar10 == 1)) {
            if (plVar21[2] == 1) {
              if (plVar21 != (long *)0x0) {
LAB_0089c3fc:
                (**(code **)(*plVar21 + 8))(plVar21);
              }
            }
            else {
                    /* try { // try from 0089c3dc to 0089c3e3 has its CatchHandler @ 0089dc38 */
              (**(code **)(*plVar21 + 0x10))(plVar21);
              lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 2);
              if ((plVar21 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089c3fc;
            }
          }
        }
        if ((local_c0 != (long *)PTR_DAT_01999a68) &&
           (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
          if (local_c0[2] != 1) {
                    /* try { // try from 0089c454 to 0089c457 has its CatchHandler @ 0089dc50 */
            (**(code **)(*local_c0 + 0x10))();
            lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
            if (lVar10 != 1) goto LAB_0089c484;
          }
          if (local_c0 != (long *)0x0) {
            (**(code **)(*local_c0 + 8))();
          }
        }
      }
    }
    else if (*(char *)((long)plVar15 + 0xb2) != '\0') {
      cVar7 = *(char *)((long)plVar15 + 0xb3);
      goto joined_r0x0089c5d0;
    }
LAB_0089c484:
    plVar15 = (long *)*unaff_x20;
    uVar2 = *(ushort *)((long)plVar15 + 0xb5);
    if ((uVar2 & 0xc00) == 0) {
      if ((uVar2 >> 0xc & 1) != 0) {
        if (*(char *)(plVar15[5] + 0x80) != '\0') goto LAB_0089c4b4;
        goto LAB_0089c5f4;
      }
      if ((uVar2 & 1) == 0) goto LAB_0089c5f4;
LAB_0089c4b4:
      local_c0 = plVar15;
      if (plVar15 != (long *)PTR_DAT_01999a68) {
        FUN_0192a880(1,plVar15 + 1);
      }
      if (*param_6 != '\0') goto LAB_0089c4e0;
LAB_0089c610:
      *(long **)(param_6 + 8) = local_c0;
      *param_6 = '\x01';
    }
    else {
      uVar9 = (**(code **)(*plVar15 + 0x18))(plVar15,0);
      if ((uVar9 & 1) != 0) {
        plVar15 = (long *)*unaff_x20;
        goto LAB_0089c4b4;
      }
LAB_0089c5f4:
      FUN_0153bc10(&local_c0,unaff_x20,0);
      if (*param_6 == '\0') goto LAB_0089c610;
LAB_0089c4e0:
      puVar6 = PTR_DAT_01999a68;
      plVar15 = *(long **)(param_6 + 8);
      *(long **)(param_6 + 8) = local_c0;
      if ((plVar15 != (long *)puVar6) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar10 == 1)) {
        if (plVar15[2] == 1) {
          if (plVar15 != (long *)0x0) {
LAB_0089c54c:
            (**(code **)(*plVar15 + 8))(plVar15);
          }
        }
        else {
                    /* try { // try from 0089c52c to 0089c533 has its CatchHandler @ 0089dc78 */
          (**(code **)(*plVar15 + 0x10))(plVar15);
          lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 2);
          if ((plVar15 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089c54c;
        }
      }
    }
LAB_0089c61c:
    if (*param_7 == '\0') goto LAB_0089c940;
    unaff_x20 = (long *)(param_7 + 8);
    plVar15 = (long *)*unaff_x20;
    if ((short)plVar15[0x16] != 6) {
      uVar35 = (undefined4)local_c8;
      local_c0 = (long *)0x3d12ac;
      uStack_b8._0_6_ = CONCAT42((undefined4)local_d0,(short)plVar15[0x16]);
      uStack_b8 = CONCAT26(local_d0._4_2_,(undefined6)uStack_b8);
      local_a8._0_5_ = CONCAT41(uVar35,6);
      local_a8 = CONCAT44(local_c8._3_4_,(undefined4)local_a8);
      pcVar11 = "pinchPrediction->dtype() == torch::kFloat";
      param_9 = unaff_x29;
      goto LAB_0089cf4c;
    }
    if (*(short *)((long)plVar15 + 0xb5) < 0) {
      cVar7 = (**(code **)(*plVar15 + 0x68))();
joined_r0x0089c8f4:
      if (cVar7 == '\x01') {
        uVar9 = FUN_00886ce0(unaff_x20);
        FUN_0088350c(&local_c0,unaff_x20,uVar9 & 0xfffbffffffff0000 | 0x400000000ff00,0,0,0);
        plVar15 = local_c0;
        puVar6 = PTR_DAT_01999a68;
        if (*param_7 == '\0') {
          *(long **)(param_7 + 8) = local_c0;
          local_c0 = (long *)PTR_DAT_01999a68;
          *param_7 = '\x01';
        }
        else {
          local_c0 = (long *)PTR_DAT_01999a68;
          plVar21 = *(long **)(param_7 + 8);
          *(long **)(param_7 + 8) = plVar15;
          if ((plVar21 != (long *)puVar6) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar10 == 1)) {
            if (plVar21[2] == 1) {
              if (plVar21 != (long *)0x0) {
LAB_0089c720:
                (**(code **)(*plVar21 + 8))(plVar21);
              }
            }
            else {
                    /* try { // try from 0089c700 to 0089c707 has its CatchHandler @ 0089dc34 */
              (**(code **)(*plVar21 + 0x10))(plVar21);
              lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 2);
              if ((plVar21 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089c720;
            }
          }
        }
        if ((local_c0 != (long *)PTR_DAT_01999a68) &&
           (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
          if (local_c0[2] != 1) {
                    /* try { // try from 0089c778 to 0089c77b has its CatchHandler @ 0089dc4c */
            (**(code **)(*local_c0 + 0x10))();
            lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
            if (lVar10 != 1) goto LAB_0089c7a8;
          }
          if (local_c0 != (long *)0x0) {
            (**(code **)(*local_c0 + 8))();
          }
        }
      }
    }
    else if (*(char *)((long)plVar15 + 0xb2) != '\0') {
      cVar7 = *(char *)((long)plVar15 + 0xb3);
      goto joined_r0x0089c8f4;
    }
LAB_0089c7a8:
    plVar15 = (long *)*unaff_x20;
    uVar2 = *(ushort *)((long)plVar15 + 0xb5);
    if ((uVar2 & 0xc00) == 0) {
      if ((uVar2 >> 0xc & 1) != 0) {
        if (*(char *)(plVar15[5] + 0x80) != '\0') goto LAB_0089c7d8;
        goto LAB_0089c918;
      }
      if ((uVar2 & 1) == 0) goto LAB_0089c918;
LAB_0089c7d8:
      local_c0 = plVar15;
      if (plVar15 != (long *)PTR_DAT_01999a68) {
        FUN_0192a880(1,plVar15 + 1);
      }
      if (*param_7 != '\0') goto LAB_0089c804;
LAB_0089c934:
      *(long **)(param_7 + 8) = local_c0;
      *param_7 = '\x01';
    }
    else {
      uVar9 = (**(code **)(*plVar15 + 0x18))(plVar15,0);
      if ((uVar9 & 1) != 0) {
        plVar15 = (long *)*unaff_x20;
        goto LAB_0089c7d8;
      }
LAB_0089c918:
      FUN_0153bc10(&local_c0,unaff_x20,0);
      if (*param_7 == '\0') goto LAB_0089c934;
LAB_0089c804:
      puVar6 = PTR_DAT_01999a68;
      plVar15 = *(long **)(param_7 + 8);
      *(long **)(param_7 + 8) = local_c0;
      if ((plVar15 != (long *)puVar6) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar10 == 1)) {
        if (plVar15[2] == 1) {
          if (plVar15 != (long *)0x0) {
LAB_0089c870:
            (**(code **)(*plVar15 + 8))(plVar15);
          }
        }
        else {
                    /* try { // try from 0089c850 to 0089c857 has its CatchHandler @ 0089dc74 */
          (**(code **)(*plVar15 + 0x10))(plVar15);
          lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 2);
          if ((plVar15 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089c870;
        }
      }
    }
LAB_0089c940:
    if (*param_8 == '\0') goto LAB_0089cc8c;
    if (*param_9 != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,
                   "(visibilityPrediction == at::nullopt || encoderVisibilityPrediction == at::nullopt)"
                   ,
                   "Can not have both regressor visibility prediction and encoder visibility prediction turned on"
                   ,0x5d);
    }
    unaff_x20 = (long *)(param_8 + 8);
    plVar15 = (long *)*unaff_x20;
    if ((short)plVar15[0x16] != 6) {
      uVar35 = (undefined4)local_c8;
      local_c0 = (long *)0x3d1269;
      uStack_b8._0_6_ = CONCAT42((undefined4)local_d0,(short)plVar15[0x16]);
      uStack_b8 = CONCAT26(local_d0._4_2_,(undefined6)uStack_b8);
      local_a8._0_5_ = CONCAT41(uVar35,6);
      local_a8 = CONCAT44(local_c8._3_4_,(undefined4)local_a8);
      pcVar11 = "visibilityPrediction->dtype() == torch::kFloat";
      goto LAB_0089cf4c;
    }
    if (*(short *)((long)plVar15 + 0xb5) < 0) {
      cVar7 = (**(code **)(*plVar15 + 0x68))();
joined_r0x0089cc40:
      if (cVar7 == '\x01') {
        uVar9 = FUN_00886ce0(unaff_x20);
        FUN_0088350c(&local_c0,unaff_x20,uVar9 & 0xfffbffffffff0000 | 0x400000000ff00,0,0,0);
        plVar15 = local_c0;
        puVar6 = PTR_DAT_01999a68;
        if (*param_8 == '\0') {
          *(long **)(param_8 + 8) = local_c0;
          local_c0 = (long *)PTR_DAT_01999a68;
          *param_8 = '\x01';
        }
        else {
          local_c0 = (long *)PTR_DAT_01999a68;
          plVar21 = *(long **)(param_8 + 8);
          *(long **)(param_8 + 8) = plVar15;
          if ((plVar21 != (long *)puVar6) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar10 == 1)) {
            if (plVar21[2] == 1) {
              if (plVar21 != (long *)0x0) {
LAB_0089ca50:
                (**(code **)(*plVar21 + 8))(plVar21);
              }
            }
            else {
                    /* try { // try from 0089ca30 to 0089ca37 has its CatchHandler @ 0089dc30 */
              (**(code **)(*plVar21 + 0x10))(plVar21);
              lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 2);
              if ((plVar21 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089ca50;
            }
          }
        }
        if ((local_c0 != (long *)PTR_DAT_01999a68) &&
           (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
          if (local_c0[2] != 1) {
                    /* try { // try from 0089caa8 to 0089caab has its CatchHandler @ 0089dc48 */
            (**(code **)(*local_c0 + 0x10))();
            lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
            if (lVar10 != 1) goto LAB_0089cad8;
          }
          if (local_c0 != (long *)0x0) {
            (**(code **)(*local_c0 + 8))();
          }
        }
      }
    }
    else if (*(char *)((long)plVar15 + 0xb2) != '\0') {
      cVar7 = *(char *)((long)plVar15 + 0xb3);
      goto joined_r0x0089cc40;
    }
LAB_0089cad8:
    plVar15 = (long *)*unaff_x20;
    uVar2 = *(ushort *)((long)plVar15 + 0xb5);
    if ((uVar2 & 0xc00) == 0) {
      if ((uVar2 >> 0xc & 1) != 0) {
        if (*(char *)(plVar15[5] + 0x80) != '\0') goto LAB_0089cb08;
        goto LAB_0089cc64;
      }
      if ((uVar2 & 1) == 0) goto LAB_0089cc64;
LAB_0089cb08:
      local_c0 = plVar15;
      if (plVar15 != (long *)PTR_DAT_01999a68) {
        FUN_0192a880(1,plVar15 + 1);
      }
      if (*param_8 != '\0') goto LAB_0089cb34;
LAB_0089cc80:
      *(long **)(param_8 + 8) = local_c0;
      *param_8 = '\x01';
    }
    else {
      uVar9 = (**(code **)(*plVar15 + 0x18))(plVar15,0);
      if ((uVar9 & 1) != 0) {
        plVar15 = (long *)*unaff_x20;
        goto LAB_0089cb08;
      }
LAB_0089cc64:
      FUN_0153bc10(&local_c0,unaff_x20,0);
      if (*param_8 == '\0') goto LAB_0089cc80;
LAB_0089cb34:
      puVar6 = PTR_DAT_01999a68;
      plVar15 = *(long **)(param_8 + 8);
      *(long **)(param_8 + 8) = local_c0;
      if ((plVar15 != (long *)puVar6) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar10 == 1)) {
        if (plVar15[2] == 1) {
          if (plVar15 != (long *)0x0) {
LAB_0089cba0:
            (**(code **)(*plVar15 + 8))(plVar15);
          }
        }
        else {
                    /* try { // try from 0089cb80 to 0089cb87 has its CatchHandler @ 0089dc70 */
          (**(code **)(*plVar15 + 0x10))(plVar15);
          lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 2);
          if ((plVar15 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089cba0;
        }
      }
    }
LAB_0089cc8c:
    if (*param_9 != '\0') {
      unaff_x20 = (long *)(param_9 + 8);
      plVar15 = (long *)*unaff_x20;
      if ((short)plVar15[0x16] != 6) {
        uVar35 = (undefined4)local_c8;
        local_c0 = (long *)0x3d1287;
        uStack_b8._0_6_ = CONCAT42((undefined4)local_d0,(short)plVar15[0x16]);
        uStack_b8 = CONCAT26(local_d0._4_2_,(undefined6)uStack_b8);
        local_a8._0_5_ = CONCAT41(uVar35,6);
        local_a8 = CONCAT44(local_c8._3_4_,(undefined4)local_a8);
        pcVar11 = "encoderVisibilityPrediction->dtype() == torch::kFloat";
        goto LAB_0089cf4c;
      }
      if (*(short *)((long)plVar15 + 0xb5) < 0) goto LAB_0089cf60;
      if (*(char *)((long)plVar15 + 0xb2) != '\0') {
        cVar7 = *(char *)((long)plVar15 + 0xb3);
        goto joined_r0x0089ccc8;
      }
      goto LAB_0089ce18;
    }
    goto LAB_0089cfc0;
  }
  uVar35 = (undefined4)local_c8;
  local_c0 = (long *)0x3d12dc;
  uStack_b8._0_6_ = CONCAT42((undefined4)local_d0,(short)plVar15[0x16]);
  pcVar11 = "jointAngles.dtype() == torch::kFloat";
  uStack_b8 = CONCAT26(local_d0._4_2_,(undefined6)uStack_b8);
  local_a8._0_5_ = CONCAT41(uVar35,6);
  local_a8 = CONCAT44(local_c8._3_4_,(undefined4)local_a8);
  param_9 = unaff_x29;
LAB_0089cf4c:
  local_b0 = "torch::kFloat";
  plVar15 = (long *)FUN_0089f570(pcVar11,&local_c0,&DAT_0040e0d9,0);
LAB_0089cf60:
  cVar7 = (**(code **)(*plVar15 + 0x68))();
  param_8 = unaff_x26;
  param_7 = unaff_x24;
  param_6 = unaff_x27;
  param_5 = unaff_x28;
  param_4 = unaff_x25;
  param_1 = unaff_x19;
joined_r0x0089ccc8:
  if (cVar7 == '\x01') {
    uVar9 = FUN_00886ce0(unaff_x20);
    FUN_0088350c(&local_c0,unaff_x20,uVar9 & unaff_x23 | unaff_x22,0,0,0);
    plVar15 = local_c0;
    puVar6 = PTR_DAT_01999a68;
    if (*param_9 == '\0') {
      *(long **)(param_9 + 8) = local_c0;
      local_c0 = (long *)PTR_DAT_01999a68;
      *param_9 = '\x01';
    }
    else {
      local_c0 = (long *)PTR_DAT_01999a68;
      plVar21 = *(long **)(param_9 + 8);
      *(long **)(param_9 + 8) = plVar15;
      if ((plVar21 != (long *)puVar6) &&
         (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 1), lVar10 == 1)) {
        if (plVar21[2] == 1) {
          if (plVar21 != (long *)0x0) {
LAB_0089cd90:
            (**(code **)(*plVar21 + 8))(plVar21);
          }
        }
        else {
                    /* try { // try from 0089cd70 to 0089cd77 has its CatchHandler @ 0089dc2c */
          (**(code **)(*plVar21 + 0x10))(plVar21);
          lVar10 = FUN_0192a880(0xffffffffffffffff,plVar21 + 2);
          if ((plVar21 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089cd90;
        }
      }
    }
    if ((local_c0 != (long *)PTR_DAT_01999a68) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
      if (local_c0[2] != 1) {
                    /* try { // try from 0089cde8 to 0089cdeb has its CatchHandler @ 0089dc44 */
        (**(code **)(*local_c0 + 0x10))();
        lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
        if (lVar10 != 1) goto LAB_0089ce18;
      }
      if (local_c0 != (long *)0x0) {
        (**(code **)(*local_c0 + 8))();
      }
    }
  }
LAB_0089ce18:
  plVar15 = (long *)*unaff_x20;
  uVar2 = *(ushort *)((long)plVar15 + 0xb5);
  if ((uVar2 & 0xc00) == 0) {
    if ((uVar2 >> 0xc & 1) != 0) {
      if (*(char *)(plVar15[5] + 0x80) != '\0') goto LAB_0089ce48;
      goto LAB_0089cf98;
    }
    if ((uVar2 & 1) == 0) goto LAB_0089cf98;
LAB_0089ce48:
    local_c0 = plVar15;
    if (plVar15 != (long *)PTR_DAT_01999a68) {
      FUN_0192a880(1,plVar15 + 1);
    }
    if (*param_9 != '\0') goto LAB_0089ce74;
LAB_0089cfb4:
    *(long **)(param_9 + 8) = local_c0;
    *param_9 = '\x01';
  }
  else {
    uVar9 = (**(code **)(*plVar15 + 0x18))(plVar15,0);
    if ((uVar9 & 1) != 0) {
      plVar15 = (long *)*unaff_x20;
      goto LAB_0089ce48;
    }
LAB_0089cf98:
    FUN_0153bc10(&local_c0,unaff_x20,0);
    if (*param_9 == '\0') goto LAB_0089cfb4;
LAB_0089ce74:
    puVar6 = PTR_DAT_01999a68;
    plVar15 = *(long **)(param_9 + 8);
    *(long **)(param_9 + 8) = local_c0;
    if ((plVar15 != (long *)puVar6) &&
       (lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 1), lVar10 == 1)) {
      if (plVar15[2] == 1) {
        if (plVar15 != (long *)0x0) {
LAB_0089cee0:
          (**(code **)(*plVar15 + 8))(plVar15);
        }
      }
      else {
                    /* try { // try from 0089cec0 to 0089cec7 has its CatchHandler @ 0089dc6c */
        (**(code **)(*plVar15 + 0x10))(plVar15);
        lVar10 = FUN_0192a880(0xffffffffffffffff,plVar15 + 2);
        if ((plVar15 != (long *)0x0) && (lVar10 == 1)) goto LAB_0089cee0;
      }
    }
  }
LAB_0089cfc0:
  plVar15 = (long *)*param_2;
  if ((*(ushort *)((long)plVar15 + 0xb5) >> 0xb & 1) == 0) {
    lVar10 = plVar15[9];
    uVar5 = uStack_b8;
  }
  else {
    (**(code **)(*plVar15 + 0x40))();
    lVar10 = extraout_x1;
    uVar5 = uStack_b8;
  }
  uStack_b8 = lVar10;
  if (uStack_b8 != 2) {
    local_c0 = (long *)0x3d1008;
    local_b0 = "2";
    local_a8 = 2;
                    /* WARNING: Subroutine does not return */
    FUN_006f059c("jointAngles.sizes().size() == 2",&local_c0,
                 "Expect jointAngles to be 2d i.e.(n_batch, n_angles)!",0x34);
  }
  plVar15 = (long *)*param_2;
  uStack_b8 = uVar5;
  if ((*(ushort *)((long)plVar15 + 0xb5) >> 0xb & 1) == 0) {
    uVar9 = plVar15[9];
    if ((long)uVar9 < 2) {
      lVar10 = FUN_0183cf00(1,uVar9,0);
      uVar9 = plVar15[9];
      uVar5 = uStack_b8;
    }
    else {
      lVar10 = 1;
    }
    if (uVar9 < 6) {
      lVar10 = plVar15[lVar10 + 10];
    }
    else {
      lVar10 = *(long *)(plVar15[10] + lVar10 * 8);
    }
  }
  else {
    lVar10 = (**(code **)(*plVar15 + 0x30))(plVar15,1);
    uVar5 = uStack_b8;
  }
  uStack_b8 = lVar10;
  if (uStack_b8 != 0x16) {
    local_c0 = (long *)0x3ccbbf;
    local_b0 = "Utility::NUMBER_OF_JOINTS";
    local_a8 = 0x16;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("jointAngles.size(1) == Utility::NUMBER_OF_JOINTS",&local_c0,&DAT_0040e0d9,0);
  }
  plVar15 = (long *)*param_2;
  uStack_b8 = uVar5;
  if ((*(ushort *)((long)plVar15 + 0xb5) >> 0xb & 1) != 0) {
    uVar8 = (**(code **)(*plVar15 + 0x30))(plVar15,0);
    plVar15 = _DAT_004161c0;
    uVar5 = _UNK_004161c8;
    goto joined_r0x0089dae8;
  }
  uVar9 = plVar15[9];
  if ((long)uVar9 < 1) {
    lVar10 = FUN_0183cf00(0,uVar9,0);
    if (5 < (ulong)plVar15[9]) goto LAB_0089dbcc;
LAB_0089d064:
    plVar15 = plVar15 + 10;
  }
  else {
    lVar10 = 0;
    if (uVar9 < 6) goto LAB_0089d064;
LAB_0089dbcc:
    plVar15 = (long *)plVar15[10];
  }
  uVar8 = *(uint *)(plVar15 + lVar10);
  plVar15 = _DAT_004161c0;
  uVar5 = _UNK_004161c8;
joined_r0x0089dae8:
  _DAT_004161c0 = plVar15;
  _UNK_004161c8 = uVar5;
  if (0 < (int)uVar8) {
    puVar1 = param_1 + 3;
    plVar21 = (long *)0x0;
    pcVar11 = param_6 + 8;
    do {
      lVar10 = FUN_01540a48(param_2);
      puVar23 = (undefined8 *)param_1[1];
      puVar24 = (undefined8 *)(lVar10 + (ulong)(uint)((int)plVar21 * 0x16) * 4);
      uVar34 = puVar24[1];
      uVar33 = *puVar24;
      uVar32 = puVar24[3];
      uVar31 = puVar24[2];
      uVar30 = puVar24[5];
      uVar29 = puVar24[4];
      uVar28 = puVar24[7];
      uVar27 = puVar24[6];
      uVar26 = puVar24[9];
      uVar25 = puVar24[8];
      uVar36 = *(undefined4 *)(puVar24 + 10);
      uVar35 = *(undefined4 *)((long)puVar24 + 0x54);
      if (puVar23 < (undefined8 *)param_1[2]) {
        puVar23[1] = uVar34;
        *puVar23 = uVar33;
        puVar23[3] = uVar32;
        puVar23[2] = uVar31;
        puVar23[5] = uVar30;
        puVar23[4] = uVar29;
        puVar23[7] = uVar28;
        puVar23[6] = uVar27;
        puVar23[9] = uVar26;
        puVar23[8] = uVar25;
        *(undefined4 *)(puVar23 + 10) = uVar36;
        *(undefined4 *)((long)puVar23 + 0x54) = uVar35;
        param_1[1] = (ulong)(puVar23 + 0xb);
      }
      else {
        puVar24 = (undefined8 *)*param_1;
        lVar10 = (long)puVar23 - (long)puVar24 >> 3;
        uVar9 = lVar10 * 0x2e8ba2e8ba2e8ba3 + 1;
        if (0x2e8ba2e8ba2e8ba < uVar9) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_1);
        }
        lVar12 = (long)param_1[2] - (long)puVar24 >> 3;
        uVar20 = lVar12 * 0x5d1745d1745d1746;
        if (uVar9 <= uVar20) {
          uVar9 = uVar20;
        }
        if (0x1745d1745d1745c < (ulong)(lVar12 * 0x2e8ba2e8ba2e8ba3)) {
          uVar9 = 0x2e8ba2e8ba2e8ba;
        }
        if (uVar9 == 0) {
          lVar12 = 0;
        }
        else {
          if (0x2e8ba2e8ba2e8ba < uVar9) goto LAB_0089dbf4;
          lVar12 = FUN_0068b3fc(uVar9 * 0x58);
        }
        puVar16 = (undefined8 *)(lVar12 + lVar10 * 8);
        puVar16[1] = uVar34;
        *puVar16 = uVar33;
        puVar16[3] = uVar32;
        puVar16[2] = uVar31;
        puVar16[5] = uVar30;
        puVar16[4] = uVar29;
        puVar16[7] = uVar28;
        puVar16[6] = uVar27;
        puVar16[9] = uVar26;
        puVar16[8] = uVar25;
        *(undefined4 *)(puVar16 + 10) = uVar36;
        *(undefined4 *)((long)puVar16 + 0x54) = uVar35;
        puVar18 = puVar16;
        if (puVar23 != puVar24) {
          do {
            uVar25 = puVar23[-9];
            uVar27 = puVar23[-10];
            uVar26 = puVar23[-0xb];
            puVar18[-8] = puVar23[-8];
            puVar18[-9] = uVar25;
            puVar18[-10] = uVar27;
            puVar18[-0xb] = uVar26;
            uVar26 = puVar23[-6];
            uVar25 = puVar23[-7];
            uVar28 = puVar23[-4];
            uVar27 = puVar23[-5];
            puVar19 = puVar23 + -1;
            uVar30 = puVar23[-2];
            uVar29 = puVar23[-3];
            puVar23 = puVar23 + -0xb;
            puVar18[-1] = *puVar19;
            puVar18[-2] = uVar30;
            puVar18[-3] = uVar29;
            puVar18[-4] = uVar28;
            puVar18[-5] = uVar27;
            puVar18[-6] = uVar26;
            puVar18[-7] = uVar25;
            puVar18 = puVar18 + -0xb;
          } while (puVar24 != puVar23);
          puVar23 = (undefined8 *)*param_1;
        }
        *param_1 = (ulong)puVar18;
        param_1[1] = (ulong)(puVar16 + 0xb);
        param_1[2] = lVar12 + uVar9 * 0x58;
        if (puVar23 != (undefined8 *)0x0) {
          free(puVar23);
        }
      }
      lVar10 = FUN_01540a48(param_3);
      puVar24 = (undefined8 *)(lVar10 + (ulong)(uint)((int)plVar21 << 4) * 4);
      puVar23 = (undefined8 *)param_1[4];
      uVar47 = (undefined4)((ulong)*puVar24 >> 0x20);
      uVar44 = (undefined4)((ulong)puVar24[2] >> 0x20);
      uVar41 = (undefined4)((ulong)puVar24[4] >> 0x20);
      uVar38 = (undefined4)((ulong)puVar24[6] >> 0x20);
      uVar48 = (undefined4)puVar24[1];
      uVar35 = (undefined4)puVar24[3];
      uVar36 = (undefined4)puVar24[5];
      uVar4 = (undefined4)puVar24[7];
      uVar49 = (undefined4)((ulong)puVar24[1] >> 0x20);
      uVar45 = (undefined4)((ulong)puVar24[3] >> 0x20);
      uVar42 = (undefined4)((ulong)puVar24[5] >> 0x20);
      uVar39 = (undefined4)((ulong)puVar24[7] >> 0x20);
      uVar43 = (undefined4)puVar24[2];
      uVar46 = (undefined4)*puVar24;
      uVar37 = (undefined4)puVar24[6];
      uVar40 = (undefined4)puVar24[4];
      if (puVar23 < (undefined8 *)param_1[5]) {
        *(undefined4 *)puVar23 = uVar46;
        *(undefined4 *)((long)puVar23 + 4) = uVar43;
        *(undefined4 *)(puVar23 + 1) = uVar40;
        *(undefined4 *)((long)puVar23 + 0xc) = uVar37;
        *(undefined4 *)(puVar23 + 2) = uVar47;
        *(undefined4 *)((long)puVar23 + 0x14) = uVar44;
        *(undefined4 *)(puVar23 + 3) = uVar41;
        *(undefined4 *)((long)puVar23 + 0x1c) = uVar38;
        *(undefined4 *)(puVar23 + 4) = uVar48;
        *(undefined4 *)((long)puVar23 + 0x24) = uVar35;
        *(undefined4 *)(puVar23 + 5) = uVar36;
        *(undefined4 *)((long)puVar23 + 0x2c) = uVar4;
        *(undefined4 *)(puVar23 + 6) = uVar49;
        *(undefined4 *)((long)puVar23 + 0x34) = uVar45;
        *(undefined4 *)(puVar23 + 7) = uVar42;
        *(undefined4 *)((long)puVar23 + 0x3c) = uVar39;
        param_1[4] = (ulong)(puVar23 + 8);
      }
      else {
        puVar24 = (undefined8 *)*puVar1;
        lVar10 = (long)puVar23 - (long)puVar24 >> 6;
        uVar9 = lVar10 + 1;
        if (uVar9 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar1);
        }
        lVar12 = (long)param_1[5] - (long)puVar24;
        uVar20 = lVar12 >> 5;
        if (uVar9 <= uVar20) {
          uVar9 = uVar20;
        }
        if (0x1fffffffffffffe < (ulong)(lVar12 >> 6)) {
          uVar9 = 0x3ffffffffffffff;
        }
        if (uVar9 == 0) {
          lVar12 = 0;
        }
        else {
          if (uVar9 >> 0x3a != 0) {
LAB_0089dbf4:
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar12 = FUN_0068b3fc(uVar9 << 6);
        }
        puVar18 = (undefined8 *)(lVar12 + lVar10 * 0x40);
        *(undefined4 *)puVar18 = uVar46;
        *(undefined4 *)((long)puVar18 + 4) = uVar43;
        *(undefined4 *)(puVar18 + 1) = uVar40;
        *(undefined4 *)((long)puVar18 + 0xc) = uVar37;
        *(undefined4 *)(puVar18 + 2) = uVar47;
        *(undefined4 *)((long)puVar18 + 0x14) = uVar44;
        *(undefined4 *)(puVar18 + 3) = uVar41;
        *(undefined4 *)((long)puVar18 + 0x1c) = uVar38;
        *(undefined4 *)(puVar18 + 4) = uVar48;
        *(undefined4 *)((long)puVar18 + 0x24) = uVar35;
        *(undefined4 *)(puVar18 + 5) = uVar36;
        *(undefined4 *)((long)puVar18 + 0x2c) = uVar4;
        *(undefined4 *)(puVar18 + 6) = uVar49;
        *(undefined4 *)((long)puVar18 + 0x34) = uVar45;
        *(undefined4 *)(puVar18 + 7) = uVar42;
        *(undefined4 *)((long)puVar18 + 0x3c) = uVar39;
        puVar16 = puVar18;
        puVar19 = puVar18;
        if (puVar23 != puVar24) {
          do {
            uVar25 = puVar23[-4];
            uVar27 = puVar23[-1];
            uVar26 = puVar23[-2];
            puVar22 = puVar23 + -8;
            uVar29 = puVar23[-7];
            uVar28 = *puVar22;
            uVar31 = puVar23[-5];
            uVar30 = puVar23[-6];
            puVar16[-3] = puVar23[-3];
            puVar16[-4] = uVar25;
            puVar16[-1] = uVar27;
            puVar16[-2] = uVar26;
            puVar19 = puVar16 + -8;
            puVar16[-7] = uVar29;
            *puVar19 = uVar28;
            puVar16[-5] = uVar31;
            puVar16[-6] = uVar30;
            puVar16 = puVar19;
            puVar23 = puVar22;
          } while (puVar24 != puVar22);
          puVar23 = (undefined8 *)*puVar1;
        }
        param_1[3] = (ulong)puVar19;
        param_1[4] = (ulong)(puVar18 + 8);
        param_1[5] = lVar12 + uVar9 * 0x40;
        if (puVar23 != (undefined8 *)0x0) {
          free(puVar23);
        }
      }
      if (*param_5 != '\0') {
        lVar10 = FUN_01540a48(param_5 + 8);
        plVar17 = *(long **)(param_5 + 8);
        if ((*(ushort *)((long)plVar17 + 0xb5) >> 0xb & 1) == 0) {
          lVar12 = plVar17[0x15];
        }
        else {
          lVar12 = (**(code **)(*plVar17 + 0x50))(plVar17);
        }
        FUN_006e18bc(param_1 + 9,lVar10,lVar10 + lVar12 * 4);
      }
      if (*param_6 == '\0') {
LAB_0089d514:
        cVar7 = *param_8;
      }
      else {
        lVar10 = FUN_01540a48(pcVar11);
        plVar17 = *(long **)pcVar11;
        if ((*(ushort *)((long)plVar17 + 0xb5) >> 0xb & 1) == 0) {
          uVar9 = plVar17[9];
          if ((long)uVar9 < 2) {
            lVar12 = FUN_0183cf00(1,uVar9,0);
            if (5 < (ulong)plVar17[9]) goto LAB_0089d94c;
LAB_0089d458:
            plVar17 = plVar17 + 10;
          }
          else {
            lVar12 = 1;
            if (uVar9 < 6) goto LAB_0089d458;
LAB_0089d94c:
            plVar17 = (long *)plVar17[10];
          }
          lVar12 = plVar17[lVar12];
        }
        else {
          lVar12 = (**(code **)(*plVar17 + 0x30))(plVar17,1);
        }
        plVar14 = (long *)(lVar10 + lVar12 * (long)plVar21 * 4);
        plVar17 = *(long **)pcVar11;
        local_c0 = plVar14;
        if ((*(ushort *)((long)plVar17 + 0xb5) >> 0xb & 1) == 0) {
          uVar9 = plVar17[9];
          if ((long)uVar9 < 2) {
            lVar10 = FUN_0183cf00(1,uVar9,0);
            if (5 < (ulong)plVar17[9]) goto LAB_0089d96c;
LAB_0089d498:
            plVar17 = plVar17 + 10;
          }
          else {
            lVar10 = 1;
            if (uVar9 < 6) goto LAB_0089d498;
LAB_0089d96c:
            plVar17 = (long *)plVar17[10];
          }
          lVar10 = plVar17[lVar10];
        }
        else {
          lVar10 = (**(code **)(*plVar17 + 0x30))(plVar17,1);
        }
        plVar17 = local_c0;
        local_c8 = (long *)((long)plVar14 + lVar10 * 4);
        puVar24 = (undefined8 *)param_1[0xd];
        if (puVar24 < (undefined8 *)param_1[0xe]) {
          *puVar24 = 0;
          puVar24[1] = 0;
          puVar24[2] = 0;
          sVar3 = (long)local_c8 - (long)local_c0;
          if (sVar3 != 0) {
            if ((long)sVar3 < 0) {
                    /* try { // try from 0089dc10 to 0089dc17 has its CatchHandler @ 0089dce0 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(puVar24);
            }
                    /* try { // try from 0089d4cc to 0089d4d3 has its CatchHandler @ 0089dce4 */
            pvVar13 = (void *)FUN_0068b3fc(sVar3);
            *puVar24 = pvVar13;
            puVar24[1] = pvVar13;
            puVar24[2] = (void *)((long)pvVar13 + ((long)sVar3 >> 2) * 4);
            memcpy(pvVar13,plVar17,sVar3);
            puVar24[1] = (long)pvVar13 + sVar3;
          }
          param_1[0xd] = (ulong)(puVar24 + 3);
          goto LAB_0089d514;
        }
        FUN_008a06c0(param_1 + 0xc,&local_c0,&local_c8);
        cVar7 = *param_8;
      }
      if (cVar7 != '\0') {
        local_c0 = plVar21;
        FUN_0152b548(&local_c8,param_8 + 8,0,&local_c0);
        plVar17 = local_c8;
        if ((*(ushort *)((long)local_c8 + 0xb5) >> 0xb & 1) == 0) {
          uVar9 = local_c8[9];
          if ((long)uVar9 < 1) {
                    /* try { // try from 0089d974 to 0089d97f has its CatchHandler @ 0089dc28 */
            lVar10 = FUN_0183cf00(0,uVar9,0);
            if (5 < (ulong)plVar17[9]) goto LAB_0089d98c;
LAB_0089d584:
            plVar17 = plVar17 + 10;
          }
          else {
            lVar10 = 0;
            if (uVar9 < 6) goto LAB_0089d584;
LAB_0089d98c:
            plVar17 = (long *)plVar17[10];
          }
          uVar9 = plVar17[lVar10];
        }
        else {
                    /* try { // try from 0089d924 to 0089d92f has its CatchHandler @ 0089dc28 */
          uVar9 = (**(code **)(*local_c8 + 0x30))(local_c8,0);
        }
        if (uVar9 < 0x16) {
                    /* try { // try from 0089d68c to 0089d693 has its CatchHandler @ 0089dd0c */
          plVar14 = (long *)FUN_01540a48(&local_c8);
          plVar17 = local_c8;
          local_c0 = plVar14;
          if ((*(ushort *)((long)local_c8 + 0xb5) >> 0xb & 1) == 0) {
            uVar9 = local_c8[9];
            if ((long)uVar9 < 1) {
                    /* try { // try from 0089d9c4 to 0089d9cf has its CatchHandler @ 0089dcd8 */
              lVar10 = FUN_0183cf00(0,uVar9,0);
              if (5 < (ulong)plVar17[9]) goto LAB_0089d9dc;
LAB_0089d6c8:
              plVar17 = plVar17 + 10;
            }
            else {
              lVar10 = 0;
              if (uVar9 < 6) goto LAB_0089d6c8;
LAB_0089d9dc:
              plVar17 = (long *)plVar17[10];
            }
            lVar10 = plVar17[lVar10];
          }
          else {
                    /* try { // try from 0089d99c to 0089d9a7 has its CatchHandler @ 0089dcd8 */
            lVar10 = (**(code **)(*local_c8 + 0x30))(local_c8,0);
          }
          plVar17 = local_c0;
          local_d0 = (long *)((long)plVar14 + lVar10 * 4);
          puVar24 = (undefined8 *)param_1[0x13];
          if (puVar24 < (undefined8 *)param_1[0x14]) {
            *puVar24 = 0;
            puVar24[1] = 0;
            puVar24[2] = 0;
            sVar3 = (long)local_d0 - (long)local_c0;
            if (sVar3 != 0) {
              if ((long)sVar3 < 0) {
                    /* try { // try from 0089dc18 to 0089dc1f has its CatchHandler @ 0089dcb8 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(puVar24);
              }
                    /* try { // try from 0089d6fc to 0089d703 has its CatchHandler @ 0089dcbc */
              pvVar13 = (void *)FUN_0068b3fc(sVar3);
              *puVar24 = pvVar13;
              puVar24[1] = pvVar13;
              puVar24[2] = (void *)((long)pvVar13 + ((long)sVar3 >> 2) * 4);
              memcpy(pvVar13,plVar17,sVar3);
              puVar24[1] = (long)pvVar13 + sVar3;
            }
            param_1[0x13] = (ulong)(puVar24 + 3);
          }
          else {
                    /* try { // try from 0089d748 to 0089d757 has its CatchHandler @ 0089dcd8 */
            FUN_008a06c0(param_1 + 0x12,&local_c0,&local_d0);
          }
        }
        else {
                    /* try { // try from 0089d59c to 0089d5af has its CatchHandler @ 0089dd08 */
          local_c0 = plVar15;
          uStack_b8 = uVar5;
          FUN_0152b330(&local_d0,&local_c8,&local_c0,2);
          local_d8 = (void *)0xfffffffffffffffe;
                    /* try { // try from 0089d5b8 to 0089d5cf has its CatchHandler @ 0089dd00 */
          FUN_015118c0(&local_c0,&local_d0,&local_d8,1,0);
                    /* try { // try from 0089d5d0 to 0089d5d7 has its CatchHandler @ 0089dd14 */
          pvVar13 = (void *)FUN_01540a48(&local_c0);
          plVar17 = local_c0;
          local_d8 = pvVar13;
          if ((*(ushort *)((long)local_c0 + 0xb5) >> 0xb & 1) == 0) {
            uVar9 = local_c0[9];
            if ((long)uVar9 < 1) {
                    /* try { // try from 0089d9e4 to 0089d9ef has its CatchHandler @ 0089dcdc */
              lVar10 = FUN_0183cf00(0,uVar9,0);
              if (5 < (ulong)plVar17[9]) goto LAB_0089d9fc;
LAB_0089d60c:
              plVar17 = plVar17 + 10;
            }
            else {
              lVar10 = 0;
              if (uVar9 < 6) goto LAB_0089d60c;
LAB_0089d9fc:
              plVar17 = (long *)plVar17[10];
            }
            lVar10 = plVar17[lVar10];
          }
          else {
                    /* try { // try from 0089d9b4 to 0089d9bf has its CatchHandler @ 0089dcdc */
            lVar10 = (**(code **)(*local_c0 + 0x30))(local_c0,0);
          }
          __src = local_d8;
          local_e0 = (void *)((long)pvVar13 + lVar10 * 4);
          puVar24 = (undefined8 *)param_1[0x13];
          if (puVar24 < (undefined8 *)param_1[0x14]) {
            *puVar24 = 0;
            puVar24[1] = 0;
            puVar24[2] = 0;
            sVar3 = (long)local_e0 - (long)local_d8;
            if (sVar3 != 0) {
              if ((long)sVar3 < 0) {
                    /* try { // try from 0089dc20 to 0089dc27 has its CatchHandler @ 0089dc98 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(puVar24);
              }
                    /* try { // try from 0089d640 to 0089d647 has its CatchHandler @ 0089dc9c */
              pvVar13 = (void *)FUN_0068b3fc(sVar3);
              *puVar24 = pvVar13;
              puVar24[1] = pvVar13;
              puVar24[2] = (void *)((long)pvVar13 + ((long)sVar3 >> 2) * 4);
              memcpy(pvVar13,__src,sVar3);
              puVar24[1] = (long)pvVar13 + sVar3;
            }
            param_1[0x13] = (ulong)(puVar24 + 3);
          }
          else {
                    /* try { // try from 0089d75c to 0089d76b has its CatchHandler @ 0089dcdc */
            FUN_008a06c0(param_1 + 0x12,&local_d8,&local_e0);
          }
          if ((local_c0 != (long *)PTR_DAT_01999a68) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar10 == 1)) {
            if (local_c0[2] != 1) {
                    /* try { // try from 0089d7b4 to 0089d7b7 has its CatchHandler @ 0089dc90 */
              (**(code **)(*local_c0 + 0x10))();
              lVar10 = FUN_0192a880(0xffffffffffffffff,local_c0 + 2);
              if (lVar10 != 1) goto LAB_0089d7e4;
            }
            if (local_c0 != (long *)0x0) {
              (**(code **)(*local_c0 + 8))();
            }
          }
LAB_0089d7e4:
          if ((local_d0 != (long *)PTR_DAT_01999a68) &&
             (lVar10 = FUN_0192a880(0xffffffffffffffff,local_d0 + 1), lVar10 == 1)) {
            if (local_d0[2] != 1) {
                    /* try { // try from 0089d82c to 0089d82f has its CatchHandler @ 0089dc8c */
              (**(code **)(*local_d0 + 0x10))();
              lVar10 = FUN_0192a880(0xffffffffffffffff,local_d0 + 2);
              if (lVar10 != 1) goto LAB_0089d85c;
            }
            if (local_d0 != (long *)0x0) {
              (**(code **)(*local_d0 + 8))();
            }
          }
        }
LAB_0089d85c:
        if ((local_c8 != (long *)PTR_DAT_01999a68) &&
           (lVar10 = FUN_0192a880(0xffffffffffffffff,local_c8 + 1), lVar10 == 1)) {
          if (local_c8[2] != 1) {
                    /* try { // try from 0089d8a4 to 0089d8a7 has its CatchHandler @ 0089dc94 */
            (**(code **)(*local_c8 + 0x10))();
            lVar10 = FUN_0192a880(0xffffffffffffffff,local_c8 + 2);
            if (lVar10 != 1) goto LAB_0089d0d0;
          }
          if (local_c8 != (long *)0x0) {
            (**(code **)(*local_c8 + 8))();
          }
        }
      }
LAB_0089d0d0:
      plVar21 = (long *)((long)plVar21 + 1);
    } while (plVar21 != (long *)(ulong)uVar8);
  }
  if (*param_9 != '\0') {
    FUN_008a0260(param_1 + 0x15);
  }
  if (*param_4 != '\0') {
    lVar10 = FUN_01540a48(param_4 + 8);
    plVar15 = *(long **)(param_4 + 8);
    if ((*(ushort *)((long)plVar15 + 0xb5) >> 0xb & 1) == 0) {
      lVar12 = plVar15[0x15];
    }
    else {
      lVar12 = (**(code **)(*plVar15 + 0x50))();
    }
    FUN_006e18bc(param_1 + 6,lVar10,lVar10 + lVar12 * 4);
  }
  if (*param_7 != '\0') {
    lVar10 = FUN_01540a48(param_7 + 8);
    plVar15 = *(long **)(param_7 + 8);
    if ((*(ushort *)((long)plVar15 + 0xb5) >> 0xb & 1) == 0) {
      lVar12 = plVar15[0x15];
    }
    else {
      lVar12 = (**(code **)(*plVar15 + 0x50))();
    }
    FUN_006e18bc(param_1 + 0xf,lVar10,lVar10 + lVar12 * 4);
  }
  return;
}


// ==== 0089f570  FUN_0089f570  size=692

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0089f570(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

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
                    /* try { // try from 0089f5c0 to 0089f5c3 has its CatchHandler @ 0089f800 */
  puVar7 = (undefined1 *)FUN_01804624();
  puVar1 = puVar7 + 0x12;
  do {
    uVar17 = (long)puVar1 - (long)puVar7;
    if (uStack_148 < uVar17 + local_150) {
                    /* try { // try from 0089f608 to 0089f60f has its CatchHandler @ 0089f7fc */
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
          if (uVar3 == uVar15) goto LAB_0089f5d8;
          if ((uVar3 & 0x18) == 0) {
            puVar9 = puVar9 + uVar15;
            puVar12 = puVar7 + uVar15;
            uVar14 = uVar3 & 0x1f;
            goto LAB_0089f700;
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
        if (uVar17 == uVar10) goto LAB_0089f5d8;
      }
LAB_0089f700:
      do {
        uVar14 = uVar14 - 1;
        *puVar9 = *puVar12;
        puVar9 = puVar9 + 1;
        puVar12 = puVar12 + 1;
      } while (uVar14 != 0);
    }
LAB_0089f5d8:
    puVar6 = PTR_DAT_01997350;
    puVar7 = puVar7 + uVar3;
    local_150 = local_150 + uVar3;
    if (puVar7 == puVar1) {
      uStack_78 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 0089f734 to 0089f7fb has its CatchHandler @ 0089f800 */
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
      puStack_a8 = PTR_FUN_0199a1f0;
      puStack_88 = PTR_FUN_0199a1f8;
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
                    /* catch() { ... } // from try @ 0089f608 with catch @ 0089f7fc */
                    /* catch() { ... } // from try @ 0089f5c0 with catch @ 0089f800
                       catch() { ... } // from try @ 0089f734 with catch @ 0089f800 */
      local_160 = (undefined8 *)(puVar5 + 0x10);
      if (local_158 != auStack_140) {
        free(local_158);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar8);
    }
  } while( true );
}


// ==== 0089f824  FUN_0089f824  size=144

void FUN_0089f824(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_0089f8b4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 0089f8b4  FUN_0089f8b4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0089f8b4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 0089f908 to 0089f90f has its CatchHandler @ 0089fb24 */
  local_290 = auStack_278;
  FUN_0089fb4c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_0089fab4;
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
                    /* try { // try from 0089f98c to 0089fb1f has its CatchHandler @ 0089fb28 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_0089f9f4:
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
    goto LAB_0089f9f4;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_0089fa90:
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
    goto LAB_0089fa90;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_0089fab4:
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


// ==== 0089fb4c  FUN_0089fb4c  size=404

void FUN_0089fb4c(undefined8 *param_1,ushort *param_2,long param_3)

{
  ulong uVar1;
  ushort uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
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
                    /* try { // try from 0089fba4 to 0089fbaf has its CatchHandler @ 0089fd08 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 0089fbc8 to 0089fbd3 has its CatchHandler @ 0089fce8 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 0089fbdc to 0089fbe7 has its CatchHandler @ 0089fce0 */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 0089fbe8 to 0089fc1b has its CatchHandler @ 0089fcf0 */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
  uVar2 = *param_2;
                    /* try { // try from 0089fc54 to 0089fc57 has its CatchHandler @ 0089fcec */
  lVar3 = FUN_018402dc();
  lVar3 = lVar3 + (ulong)uVar2 * 0x48;
                    /* try { // try from 0089fc64 to 0089fcab has its CatchHandler @ 0089fd18 */
  FUN_01910e40(&local_130,*(undefined8 *)(lVar3 + 0x38),*(undefined8 *)(lVar3 + 0x40));
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 0089fd34  FUN_0089fd34  size=144

void FUN_0089fd34(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_0089fdc4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 0089fdc4  FUN_0089fdc4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0089fdc4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 0089fe18 to 0089fe1f has its CatchHandler @ 008a0034 */
  local_290 = auStack_278;
  FUN_008a005c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_0089ffc4;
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
                    /* try { // try from 0089fe9c to 008a002f has its CatchHandler @ 008a0038 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_0089ff04:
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
    goto LAB_0089ff04;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_0089ffa0:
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
    goto LAB_0089ffa0;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_0089ffc4:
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


// ==== 008a005c  FUN_008a005c  size=436

void FUN_008a005c(undefined8 *param_1,char *param_2,long param_3)

{
  ulong uVar1;
  size_t sVar2;
  long lVar3;
  ulong uVar4;
  char *__s;
  long lVar5;
  long *plVar6;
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
                    /* try { // try from 008a00b4 to 008a00bf has its CatchHandler @ 008a0234 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 008a00d8 to 008a00e3 has its CatchHandler @ 008a0218 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 008a00ec to 008a00f7 has its CatchHandler @ 008a0210 */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 008a00f8 to 008a012b has its CatchHandler @ 008a021c */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
  if ((ulong)(long)*param_2 < 0x12) {
    __s = (&PTR_s_Byte_01936df0)[*param_2];
  }
  else {
    __s = "UNKNOWN_SCALAR";
  }
  sVar2 = strlen(__s);
                    /* try { // try from 008a0190 to 008a01db has its CatchHandler @ 008a0244 */
  FUN_01910e40(&local_130,__s,sVar2);
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 008a0260  FUN_008a0260  size=380

char * FUN_008a0260(char *param_1,char *param_2)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined *puVar4;
  
  puVar1 = PTR_DAT_01999a68;
  if (*param_1 == '\0') {
    if (*param_2 == '\0') {
      return param_1;
    }
    *param_1 = '\x01';
    puVar1 = PTR_DAT_01999a68;
    puVar4 = *(undefined **)(param_2 + 8);
    *(undefined **)(param_1 + 8) = puVar4;
    if (puVar4 == puVar1) {
      return param_1;
    }
    FUN_0192a880(1,puVar4 + 8);
    return param_1;
  }
  if (*param_2 != '\0') {
    puVar4 = *(undefined **)(param_2 + 8);
    if (puVar4 != PTR_DAT_01999a68) {
      FUN_0192a880(1,puVar4 + 8);
    }
    plVar3 = *(long **)(param_1 + 8);
    *(undefined **)(param_1 + 8) = puVar4;
    if (plVar3 == (long *)puVar1) {
      return param_1;
    }
    lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1);
    if (lVar2 != 1) {
      return param_1;
    }
    if (plVar3[2] == 1) {
      if (plVar3 == (long *)0x0) {
        return param_1;
      }
    }
    else {
                    /* try { // try from 008a0398 to 008a039f has its CatchHandler @ 008a03e0 */
      (**(code **)(*plVar3 + 0x10))(plVar3);
      lVar2 = FUN_0192a880(0xffffffffffffffff,plVar3 + 2);
      if (plVar3 == (long *)0x0) {
        return param_1;
      }
      if (lVar2 != 1) {
        return param_1;
      }
    }
    (**(code **)(*plVar3 + 8))(plVar3);
    return param_1;
  }
  if ((*(undefined **)(param_1 + 8) != PTR_DAT_01999a68) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,*(undefined **)(param_1 + 8) + 8), lVar2 == 1)) {
    if (*(long *)(*(long *)(param_1 + 8) + 0x10) != 1) {
                    /* try { // try from 008a0358 to 008a035b has its CatchHandler @ 008a03dc */
      (**(code **)(**(long **)(param_1 + 8) + 0x10))();
      lVar2 = FUN_0192a880(0xffffffffffffffff,*(long *)(param_1 + 8) + 0x10);
      if (lVar2 != 1) goto LAB_008a0388;
    }
    if (*(long **)(param_1 + 8) != (long *)0x0) {
      (**(code **)(**(long **)(param_1 + 8) + 8))();
    }
  }
LAB_008a0388:
  *param_1 = '\0';
  return param_1;
}


// ==== 008a06c0  FUN_008a06c0  size=480

void FUN_008a06c0(undefined8 *param_1,undefined8 *param_2,long *param_3)

{
  ulong uVar1;
  size_t __n;
  void *__dest;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  void *pvVar11;
  undefined8 *puVar10;
  
  puVar7 = (undefined8 *)*param_1;
  __ptr = (undefined8 *)param_1[1];
  lVar3 = (long)__ptr - (long)puVar7 >> 3;
  uVar1 = lVar3 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)puVar7 >> 3;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x555555555555554 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x18);
  }
  pvVar11 = (void *)*param_2;
  lVar2 = *param_3;
  puVar8 = (undefined8 *)(lVar4 + lVar3 * 8);
  *puVar8 = 0;
  puVar8[1] = 0;
  __n = lVar2 - (long)pvVar11;
  puVar8[2] = 0;
  if (__n != 0) {
    if ((long)__n < 0) {
                    /* try { // try from 008a0898 to 008a089f has its CatchHandler @ 008a08a0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(puVar8);
    }
                    /* try { // try from 008a0784 to 008a078b has its CatchHandler @ 008a08a0 */
    __dest = (void *)FUN_0068b3fc(__n);
    lVar3 = lVar4 + lVar3 * 8;
    *(void **)(lVar3 + 8) = __dest;
    *(void **)(lVar3 + 0x10) = (void *)((long)__dest + ((long)__n >> 2) * 4);
    *puVar8 = __dest;
    memcpy(__dest,pvVar11,__n);
    *(size_t *)(lVar3 + 8) = (long)__dest + __n;
  }
  lVar4 = lVar4 + uVar1 * 0x18;
  puVar9 = puVar8;
  if (__ptr == puVar7) {
    *param_1 = puVar8;
    param_1[1] = puVar8 + 3;
    param_1[2] = lVar4;
  }
  else {
    do {
      puVar10 = puVar9 + -3;
      *puVar10 = 0;
      puVar9[-2] = 0;
      puVar9[-1] = 0;
      puVar6 = __ptr + -3;
      *puVar10 = *puVar6;
      puVar9[-2] = __ptr[-2];
      puVar9[-1] = __ptr[-1];
      *puVar6 = 0;
      __ptr[-2] = 0;
      __ptr[-1] = 0;
      __ptr = puVar6;
      puVar9 = puVar10;
    } while (puVar7 != puVar6);
    __ptr = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = puVar10;
    param_1[1] = puVar8 + 3;
    param_1[2] = lVar4;
    while (puVar8 = puVar7, puVar8 != __ptr) {
      puVar7 = puVar8 + -3;
      pvVar11 = (void *)*puVar7;
      if (pvVar11 != (void *)0x0) {
        puVar8[-2] = pvVar11;
        free(pvVar11);
      }
    }
  }
  if (__ptr == (undefined8 *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00971460  FUN_00971460  size=160

void FUN_00971460(ulong *param_1,ulong param_2,ulong param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (param_1[1] != param_2) {
    if (*param_1 != 0) {
      free(*(void **)(*param_1 - 8));
    }
    if ((long)param_2 < 1) {
      uVar3 = 0;
    }
    else {
      if ((param_2 >> 0x3e != 0) || (pvVar1 = malloc(param_2 * 4 + 0x10), pvVar1 == (void *)0x0)) {
LAB_009714c0:
        uVar2 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar3 = (long)pvVar1 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar3 - 8) = pvVar1;
      if (uVar3 == 0) goto LAB_009714c0;
    }
    *param_1 = uVar3;
  }
  param_1[1] = param_3;
  return;
}


// ==== 00b00658  FUN_00b00658  size=8

void FUN_00b00658(long param_1)

{
  FUN_00e89a44(param_1 + 0x20);
  return;
}


// ==== 00b4f268  FUN_00b4f268  size=12

bool FUN_00b4f268(ulong param_1,undefined8 param_2,uint param_3)

{
  return param_1 == param_3;
}


// ==== 00b4f274  FUN_00b4f274  size=160

void FUN_00b4f274(undefined8 *param_1,long param_2,long param_3)

{
  ulong *puVar1;
  ushort *puVar2;
  ulong local_58;
  ulong uStack_50;
  ulong local_48;
  undefined8 uStack_40;
  ulong local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    puVar2 = (ushort *)(param_3 + 0x54);
    do {
      puVar1 = (ulong *)param_1[1];
      local_58 = (ulong)*puVar2;
      uStack_50 = (ulong)puVar2[2];
      local_38 = *(ulong *)(puVar2 + 10);
      uStack_40 = 1;
      if (puVar1 < (ulong *)param_1[2]) {
        puVar1[4] = local_38;
        puVar1[1] = uStack_50;
        *puVar1 = local_58;
        puVar1[3] = 1;
        puVar1[2] = uStack_50;
        param_1[1] = puVar1 + 5;
      }
      else {
                    /* try { // try from 00b4f2f0 to 00b4f2fb has its CatchHandler @ 00b4f314 */
        local_48 = uStack_50;
        FUN_007bb894(param_1,&local_58);
      }
      param_2 = param_2 + -1;
      puVar2 = puVar2 + 0x38;
    } while (param_2 != 0);
  }
  return;
}


// ==== 00b4f334  FUN_00b4f334  size=920

void FUN_00b4f334(undefined8 *param_1,double param_2,long *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined1 uVar6;
  long lVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double local_140;
  double dStack_138;
  double local_130;
  double local_128;
  double local_120;
  double dStack_118;
  double dStack_110;
  double dStack_108;
  double local_100;
  char local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  char local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar7 = (long)(param_2 * 1000000000.0);
  (**(code **)(*param_3 + 0x18))(&local_d0,param_3,lVar7);
  if ((long)dStack_c8 < 0) {
    (**(code **)(*param_3 + 0x10))(&local_140,param_3);
    dStack_c8 = dStack_138;
    local_d0 = local_140;
    dStack_b8 = local_128;
    local_c0 = local_130;
    dStack_a8 = dStack_118;
    local_b0 = local_120;
    dStack_98 = dStack_108;
    local_a0 = dStack_110;
    local_90 = local_100;
    if (local_80 == '\0') {
      if (local_f0 != '\0') {
        local_80 = '\x01';
        local_78 = local_e8;
        uStack_70 = uStack_e0;
        local_68 = local_d8;
      }
joined_r0x00b4f5e0:
      if (-1 < (long)dStack_138) goto LAB_00b4f5e4;
LAB_00b4f660:
      if ((PTR_PTR_0199d248[0x10] & 0xf) != 0) {
        FUN_00784ad4(PTR_PTR_0199d248,1,"Cannot retrieve headpose for {} nor latest.",0x2b,lVar7);
      }
    }
    else {
      if (local_f0 == '\0') {
        local_80 = '\0';
        goto joined_r0x00b4f5e0;
      }
      uStack_70 = uStack_e0;
      local_78 = local_e8;
      local_68 = local_d8;
      if ((long)dStack_138 < 0) goto LAB_00b4f660;
LAB_00b4f5e4:
      if ((long)dStack_138 <= lVar7) {
        if ((*(uint *)(PTR_PTR_0199d248 + 0x10) & 0xe) != 0) {
          FUN_00b4ffa4(PTR_PTR_0199d248,2,
                       "Cannot retrieve headpose for timestamp {}, using latest ({} in the past)",
                       0x48,lVar7,lVar7 - (long)dStack_138);
        }
        goto LAB_00b4f38c;
      }
      if ((*(uint *)(PTR_PTR_0199d248 + 0x10) & 0xf) != 0) {
        FUN_0069c210(PTR_PTR_0199d248,1,"Latest headpose {} is ahead of target timestamp {}",0x32,
                     dStack_138,lVar7);
      }
    }
    uVar6 = 0;
    *(undefined1 *)param_1 = 0;
  }
  else {
LAB_00b4f38c:
    (**(code **)(*param_3 + 0x28))(&local_140,param_3);
    local_130 = -local_130;
    dVar3 = SQRT(local_130 * local_130 + local_140 * local_140 +
                 local_128 * local_128 + dStack_138 * dStack_138);
    dVar13 = -local_140 / dVar3;
    dVar15 = -dStack_138 / dVar3;
    local_130 = local_130 / dVar3;
    local_128 = local_128 / dVar3;
    dVar18 = dStack_110 * dVar13 - local_120 * local_130;
    dVar17 = dStack_118 * local_130 - dStack_110 * dVar15;
    dVar19 = local_120 * dVar15 - dStack_118 * dVar13;
    dVar17 = dVar17 + dVar17;
    dVar18 = dVar18 + dVar18;
    dVar19 = dVar19 + dVar19;
    dVar5 = ((dStack_a8 * local_128 - local_c0 * dVar13) - dStack_b8 * dVar15) -
            local_b0 * local_130;
    dVar11 = (dStack_a8 * dVar15 + dStack_b8 * local_128 + local_b0 * dVar13) - local_c0 * local_130
    ;
    dVar12 = (dStack_a8 * local_130 + local_b0 * local_128 + local_c0 * dVar15) - dStack_b8 * dVar13
    ;
    dVar3 = (dStack_a8 * dVar13 + local_c0 * local_128 + dStack_b8 * local_130) - local_b0 * dVar15;
    dVar14 = (dVar19 * local_128 - dStack_110) + (dVar13 * dVar18 - dVar15 * dVar17);
    dVar15 = -local_120 + dVar17 * local_128 + (dVar19 * dVar15 - local_130 * dVar18);
    dVar17 = -dStack_118 + dVar18 * local_128 + (local_130 * dVar17 - dVar19 * dVar13);
    dVar18 = dStack_b8 * dVar14 - local_b0 * dVar17;
    dVar19 = local_b0 * dVar15 - dVar14 * local_c0;
    dVar16 = local_c0 * dVar17 - dStack_b8 * dVar15;
    dVar13 = SQRT(dVar12 * dVar12 + dVar3 * dVar3 + dVar5 * dVar5 + dVar11 * dVar11);
    dVar16 = dVar16 + dVar16;
    dVar18 = dVar18 + dVar18;
    dVar19 = dVar19 + dVar19;
    dVar12 = dVar12 / dVar13;
    dVar5 = dVar5 / dVar13;
    auVar2._8_4_ = SUB84(dVar11 / dVar13,0);
    auVar2._0_8_ = dVar3 / dVar13;
    auVar2._12_4_ = (int)((ulong)(dVar11 / dVar13) >> 0x20);
    fVar8 = (float)(dVar3 / dVar13);
    fVar9 = (float)auVar2._8_8_;
    auVar4._8_4_ = SUB84(dVar5,0);
    auVar4._0_8_ = dVar12;
    auVar4._12_4_ = (int)((ulong)dVar5 >> 0x20);
    fVar10 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 +
                  (float)dVar12 * (float)dVar12 + (float)auVar4._8_8_ * (float)auVar4._8_8_);
    uVar6 = 1;
    param_1[1] = CONCAT44((float)dVar5 / fVar10,(float)dVar12 / fVar10);
    *param_1 = CONCAT44(fVar9 / fVar10,fVar8 / fVar10);
    *(float *)(param_1 + 3) =
         (float)(local_90 + dVar14 + dVar16 * dStack_a8 + (local_c0 * dVar19 - dStack_b8 * dVar18))
         * 1000.0;
    param_1[2] = CONCAT44((float)(dStack_98 +
                                 dVar17 + dVar19 * dStack_a8 +
                                 (local_b0 * dVar18 - dVar16 * local_c0)) * 1000.0,
                          (float)(local_a0 +
                                 dVar15 + dVar18 * dStack_a8 +
                                 (dStack_b8 * dVar16 - local_b0 * dVar19)) * 1000.0);
  }
  *(undefined1 *)(param_1 + 4) = uVar6;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b4f6e0  FUN_00b4f6e0  size=104

undefined8 FUN_00b4f6e0(double param_1,double param_2,double param_3,double param_4)

{
  double dVar1;
  
  dVar1 = param_4 + DAT_00418a30 + DAT_00418f30 + DAT_00418c10;
  if (1.0 / param_1 + dVar1 < param_2 - param_3) {
    return 2;
  }
  if (dVar1 < param_2 - param_3) {
    return 1;
  }
  return 0;
}


// ==== 00b4ffa4  FUN_00b4ffa4  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b4ffa4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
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
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_130 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01997390;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01999640;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b50034 to 00b5005f has its CatchHandler @ 00b500a4 */
  local_140 = param_6;
  local_138 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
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


// ==== 00b500c4  FUN_00b500c4  size=40

void FUN_00b500c4(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_01941470;
  puVar1[1] = uVar2;
  return;
}


// ==== 00b500ec  FUN_00b500ec  size=24

void FUN_00b500ec(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_01941470;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00b50104  FUN_00b50104  size=340

void FUN_00b50104(long param_1,uint *param_2,undefined8 param_3)

{
  byte bVar1;
  long lVar2;
  undefined *puVar3;
  long *plVar4;
  code *pcVar5;
  uint uVar6;
  uint local_74;
  long local_70 [4];
  long *local_50;
  long local_38;
  
  puVar3 = PTR_PTR_0199d248;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar6 = *param_2;
  if (7 < uVar6) {
    if ((PTR_PTR_0199d248[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d248,*(undefined8 *)(PTR_PTR_0199d248 + 8),
                         "HandPrototypeTracking - Invalid scheduling entry",0x30);
    }
    uVar6 = 4;
  }
  plVar4 = *(long **)(*(long *)(param_1 + 8) + 0x40);
  if (plVar4 == (long *)0x0) {
    local_50 = (long *)0x0;
    bVar1 = puVar3[0x10];
joined_r0x00b501ac:
    if ((bVar1 & 0xf) != 0) {
                    /* try { // try from 00b501b4 to 00b501c7 has its CatchHandler @ 00b50258 */
      thunk_FUN_01849690(1,*(undefined8 *)puVar3,*(undefined8 *)(puVar3 + 8),
                         "HandPrototypeTracking - threadPropertiesCallback is invalid!",0x3c);
    }
  }
  else {
    if ((long *)(*(long *)(param_1 + 8) + 0x20) == plVar4) {
      local_50 = local_70;
      (**(code **)(*plVar4 + 0x18))(plVar4,local_70);
    }
    else {
      local_50 = (long *)(**(code **)(*plVar4 + 0x10))();
    }
    if (local_50 == (long *)0x0) {
      bVar1 = puVar3[0x10];
      goto joined_r0x00b501ac;
    }
                    /* try { // try from 00b501f8 to 00b50203 has its CatchHandler @ 00b5025c */
    local_74 = uVar6;
    (**(code **)(*local_50 + 0x30))(local_50,&local_74,param_3);
  }
  if (local_70 == local_50) {
    pcVar5 = *(code **)(*local_50 + 0x20);
  }
  else {
    if (local_50 == (long *)0x0) goto LAB_00b50230;
    pcVar5 = *(code **)(*local_50 + 0x28);
  }
  (*pcVar5)();
LAB_00b50230:
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b50294  FUN_00b50294  size=72

long FUN_00b50294(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN8coretech37getHandTrackingThreadPriorityCallbackERKNS_16PlatformServicesEE3$_9") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN8coretech37getHandTrackingThreadPriorityCallbackERKNS_16PlatformServicesEE3$_9"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b624d4  FUN_00b624d4  size=1760

void FUN_00b624d4(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  ulong *puVar3;
  float *pfVar4;
  uint *puVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  char *pcVar19;
  long lVar20;
  byte *pbVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  undefined4 uVar25;
  float local_1a0 [2];
  uint local_198;
  undefined4 uStack_194;
  char cStack_190;
  undefined4 uStack_18f;
  char local_18b;
  char local_18a;
  char cStack_189;
  undefined1 local_188;
  undefined1 uStack_187;
  undefined4 uStack_186;
  undefined1 uStack_182;
  undefined1 uStack_181;
  undefined1 auStack_180 [8];
  uint *local_178;
  double local_170;
  double dStack_168;
  double dStack_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_130;
  double dStack_128;
  double dStack_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double dStack_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double dStack_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double dStack_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double dStack_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  puVar14 = (undefined4 *)*param_1;
  if (puVar14 == (undefined4 *)0x0) goto LAB_00b62b58;
  if (99 < *(int *)(param_2 + 0x454)) {
    uVar25 = *puVar14;
    local_178 = &local_198;
    local_188 = 0;
    local_198._1_3_ = (undefined3)s_final_hand_size_0039da45._0_7_;
    local_198 = CONCAT31(local_198._1_3_,0x1e);
    uStack_194 = SUB74(s_final_hand_size_0039da45._0_7_,3);
    cStack_190 = s_final_hand_size_0039da45[7];
    uStack_18f = (undefined4)s_final_hand_size_0039da45._8_7_;
    local_18b = SUB71(s_final_hand_size_0039da45._8_7_,4);
    local_18a = SUB71(s_final_hand_size_0039da45._8_7_,5);
    cStack_189 = SUB71(s_final_hand_size_0039da45._8_7_,6);
                    /* try { // try from 00b6255c to 00b62573 has its CatchHandler @ 00b62bb8 */
    lVar11 = FUN_006dfdc8(param_1 + 0x43,&local_198,&DAT_0045338d,&local_178,local_1a0);
    uVar7 = *(uint *)(lVar11 + 0x428);
    if (uVar7 == 0xffffffff) {
LAB_00b625b4:
      *(undefined4 *)(lVar11 + 0x28) = uVar25;
      *(undefined4 *)(lVar11 + 0x428) = 1;
    }
    else {
      if (uVar7 != 1) {
                    /* try { // try from 00b625ac to 00b625b3 has its CatchHandler @ 00b62bb4 */
        (*(code *)(&PTR_FUN_0192f050)[uVar7])(&local_178);
        goto LAB_00b625b4;
      }
      *(undefined4 *)(lVar11 + 0x28) = uVar25;
    }
    if ((local_198 & 1) != 0) {
      free((void *)CONCAT17(uStack_181,
                            CONCAT16(uStack_182,CONCAT42(uStack_186,CONCAT11(uStack_187,local_188)))
                           ));
    }
  }
  puVar15 = (undefined8 *)param_1[0x41];
  if (puVar15 < (undefined8 *)param_1[0x42]) {
    puVar15[1] = 0;
    *puVar15 = 0;
    puVar15[3] = 0;
    puVar15[2] = 0;
    param_1[0x41] = (long)(puVar15 + 4);
  }
  else {
    FUN_00b638dc(param_1 + 0x40);
  }
  lVar23 = 0;
  lVar24 = 0;
  lVar18 = 0;
  plVar1 = param_1 + 0x43;
  plVar22 = param_1 + 0x20;
  lVar11 = 0x98;
  lVar20 = 0x28;
  lVar17 = 0x3f4;
  pcVar19 = (char *)((ulong)&local_198 | 1);
  do {
    uVar9 = s_valid_hand_poses_0037c50a._0_8_;
    pbVar21 = (byte *)(param_2 + lVar18 + 0x10);
    if (*pbVar21 != 0) {
      local_198 = CONCAT31(local_198._1_3_,0x20);
      local_178 = &local_198;
      *(undefined8 *)(pcVar19 + 8) = s_valid_hand_poses_0037c50a._8_8_;
      *(undefined8 *)pcVar19 = uVar9;
      uStack_187 = 0;
                    /* try { // try from 00b62688 to 00b626a3 has its CatchHandler @ 00b62bf0 */
      lVar12 = FUN_006dfdc8(plVar1,&local_198,&DAT_0045338d,&local_178,local_1a0);
      if (*(int *)(lVar12 + 0x428) != 8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b62b98 to 00b62b9b has its CatchHandler @ 00b62bf4 */
        FUN_006db908();
      }
      if ((local_198 & 1) != 0) {
        free((void *)CONCAT17(uStack_181,
                              CONCAT16(uStack_182,
                                       CONCAT42(uStack_186,CONCAT11(uStack_187,local_188)))));
      }
      lVar12 = lVar12 + lVar18 * 4;
      *(int *)(lVar12 + 0x28) = *(int *)(lVar12 + 0x28) + 1;
      uVar10 = s_latency_pipeline_detection_by_tr_0039ad59._17_8_;
      uVar9 = s_latency_pipeline_detection_by_de_0038f281._17_8_;
      if (*(char *)(param_2 + lVar18 + 0x208) == '\0') {
        uVar10 = CONCAT26(s_latency_pipeline_detection_by_de_0038f281._31_2_,
                          s_latency_pipeline_detection_by_de_0038f281._25_6_);
        local_198 = CONCAT31(local_198._1_3_,0x2c);
        *(ulong *)(pcVar19 + 0xe) =
             CONCAT62(s_latency_pipeline_detection_by_de_0038f281._33_6_,
                      s_latency_pipeline_detection_by_de_0038f281._31_2_);
        local_178 = &local_198;
        *(undefined8 *)(pcVar19 + 8) = uVar10;
        *(undefined8 *)pcVar19 = uVar9;
        uStack_181 = 0;
                    /* try { // try from 00b62768 to 00b62783 has its CatchHandler @ 00b62bcc */
        lVar12 = FUN_006dfdc8(plVar1,&local_198,&DAT_0045338d,&local_178,local_1a0);
        if (*(int *)(lVar12 + 0x428) != 8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b62bac to 00b62baf has its CatchHandler @ 00b62bc8 */
          FUN_006db908();
        }
      }
      else {
        uVar9 = CONCAT35(s_latency_pipeline_detection_by_tr_0039ad59._30_3_,
                         s_latency_pipeline_detection_by_tr_0039ad59._25_5_);
        local_198 = CONCAT31(local_198._1_3_,0x2a);
        *(ulong *)(pcVar19 + 0xd) =
             CONCAT53(s_latency_pipeline_detection_by_tr_0039ad59._33_5_,
                      s_latency_pipeline_detection_by_tr_0039ad59._30_3_);
        local_178 = &local_198;
        *(undefined8 *)(pcVar19 + 8) = uVar9;
        *(undefined8 *)pcVar19 = uVar10;
        uStack_182 = 0;
                    /* try { // try from 00b6270c to 00b62727 has its CatchHandler @ 00b62be0 */
        lVar12 = FUN_006dfdc8(plVar1,&local_198,&DAT_0045338d,&local_178,local_1a0);
        if (*(int *)(lVar12 + 0x428) != 8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b62ba0 to 00b62ba3 has its CatchHandler @ 00b62be4 */
          FUN_006db908();
        }
      }
      if ((local_198 & 1) != 0) {
        free((void *)CONCAT17(uStack_181,
                              CONCAT16(uStack_182,
                                       CONCAT42(uStack_186,CONCAT11(uStack_187,local_188)))));
      }
      lVar12 = lVar12 + lVar18 * 4;
      *(int *)(lVar12 + 0x28) = *(int *)(lVar12 + 0x28) + 1;
    }
    local_1a0[0] = *(float *)(param_2 + lVar17);
    if (0.0 < local_1a0[0]) {
      uVar9 = CONCAT17(s_hand_confidence_003a47d3[7],s_hand_confidence_003a47d3._0_7_);
      local_198 = CONCAT31(local_198._1_3_,0x1e);
      *(ulong *)(pcVar19 + 7) =
           CONCAT71(s_hand_confidence_003a47d3._8_7_,s_hand_confidence_003a47d3[7]);
      local_178 = &local_198;
      *(undefined8 *)pcVar19 = uVar9;
      local_188 = 0;
                    /* try { // try from 00b627f0 to 00b6280b has its CatchHandler @ 00b62bec */
      lVar12 = FUN_006dfdc8(plVar1,&local_198,&DAT_0045338d,&local_178,auStack_180);
      if (*(int *)(lVar12 + 0x428) != 9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b62b9c to 00b62b9f has its CatchHandler @ 00b62be8 */
        FUN_006db908();
      }
      if ((local_198 & 1) != 0) {
        free((void *)CONCAT17(uStack_181,
                              CONCAT16(uStack_182,
                                       CONCAT42(uStack_186,CONCAT11(uStack_187,local_188)))));
      }
      lVar12 = lVar12 + lVar20;
      pfVar4 = *(float **)(lVar12 + 8);
      if (pfVar4 == *(float **)(lVar12 + 0x10)) {
        FUN_00705744(lVar12,local_1a0);
      }
      else {
        *pfVar4 = local_1a0[0];
        *(float **)(lVar12 + 8) = pfVar4 + 1;
      }
    }
    lVar12 = param_2 + lVar23;
    local_150 = (double)(float)*(undefined8 *)(lVar12 + 0x30);
    dStack_148 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x30) >> 0x20);
    local_140 = (double)*(float *)(lVar12 + 0x38);
    local_170 = (double)(float)*(undefined8 *)(lVar12 + 0x20);
    dStack_168 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x20) >> 0x20);
    dStack_160 = (double)(float)*(undefined8 *)(lVar12 + 0x28);
    dStack_158 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x28) >> 0x20);
    local_130 = (double)(float)*(undefined8 *)(lVar12 + 0x40);
    dStack_128 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x40) >> 0x20);
    dStack_120 = (double)(float)*(undefined8 *)(lVar12 + 0x48);
    dStack_118 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x48) >> 0x20);
    local_110 = (double)(float)*(undefined8 *)(lVar12 + 0x50);
    dStack_108 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x50) >> 0x20);
    dStack_100 = (double)(float)*(undefined8 *)(lVar12 + 0x58);
    dStack_f8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x58) >> 0x20);
    local_f0 = (double)(float)*(undefined8 *)(lVar12 + 0x60);
    dStack_e8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x60) >> 0x20);
    dStack_e0 = (double)(float)*(undefined8 *)(lVar12 + 0x68);
    dStack_d8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x68) >> 0x20);
    local_d0 = (double)(float)*(undefined8 *)(lVar12 + 0x70);
    dStack_c8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x70) >> 0x20);
    dStack_c0 = (double)(float)*(undefined8 *)(lVar12 + 0x78);
    dStack_b8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x78) >> 0x20);
    local_b0 = (double)(float)*(undefined8 *)(lVar12 + 0x80);
    dStack_a8 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x80) >> 0x20);
    dStack_a0 = (double)(float)*(undefined8 *)(lVar12 + 0x88);
    dStack_98 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x88) >> 0x20);
    local_90 = (double)(float)*(undefined8 *)(lVar12 + 0x90);
    dStack_88 = (double)(float)((ulong)*(undefined8 *)(lVar12 + 0x90) >> 0x20);
    if (*(char *)(param_2 + lVar18 + 0x672) != '\0') {
      pbVar21 = (byte *)(param_2 + lVar18 + 0x670);
    }
    (**(code **)(plVar22[-0x1e] + 0x10))(plVar22 + -0x1e,*param_1,lVar18,&local_170,*pbVar21 - 1);
    if ((plVar22[-0x1b] != 0) && (plVar22[-0x12] == plVar22[-0x1b])) {
      uVar9 = CONCAT35(s_linear_jitter_00384ca5._5_3_,s_linear_jitter_00384ca5._0_5_);
      local_198 = CONCAT31(local_198._1_3_,0x1a);
      *(ulong *)(pcVar19 + 5) =
           CONCAT53(s_linear_jitter_00384ca5._8_5_,s_linear_jitter_00384ca5._5_3_);
      local_178 = &local_198;
      *(undefined8 *)pcVar19 = uVar9;
      local_18a = '\0';
                    /* try { // try from 00b6295c to 00b62977 has its CatchHandler @ 00b62bd0 */
      lVar12 = FUN_006dfdc8(plVar1,&local_198,&DAT_0045338d,&local_178,auStack_180);
      if (*(int *)(lVar12 + 0x428) != 9) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b62ba4 to 00b62ba7 has its CatchHandler @ 00b62bdc */
        FUN_006db908();
      }
      if ((local_198 & 1) != 0) {
        free((void *)CONCAT17(uStack_181,
                              CONCAT16(uStack_182,
                                       CONCAT42(uStack_186,CONCAT11(uStack_187,local_188)))));
      }
      local_198 = CONCAT31(local_198._1_3_,0x18);
      *(undefined8 *)pcVar19 = s_finger_stats_00379090._0_8_;
      local_178 = &local_198;
      pcVar19[8] = 't';
      pcVar19[9] = 'a';
      pcVar19[10] = 't';
      pcVar19[0xb] = 's';
      local_18b = '\0';
                    /* try { // try from 00b629c8 to 00b629e3 has its CatchHandler @ 00b62bd8 */
      lVar13 = FUN_006dfdc8(plVar1,&local_198,&DAT_0045338d,&local_178,auStack_180);
      if (*(int *)(lVar13 + 0x428) != 0xe) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b62ba8 to 00b62bab has its CatchHandler @ 00b62bd4 */
        FUN_006db908();
      }
      if ((local_198 & 1) != 0) {
        free((void *)CONCAT17(uStack_181,
                              CONCAT16(uStack_182,
                                       CONCAT42(uStack_186,CONCAT11(uStack_187,local_188)))));
      }
      plVar2 = (long *)(lVar12 + lVar20);
      lVar12 = *plVar2;
      lVar6 = plVar2[1];
      lVar16 = param_1[0x41];
      *(undefined1 *)(lVar16 + lVar24 + -0x18) = 1;
      *(long *)(lVar16 + lVar24 + -0x20) = lVar6 - lVar12 >> 2;
      local_198 = *(uint *)(plVar22[-4] + *plVar22 * 4);
      puVar5 = (uint *)plVar2[1];
      if (puVar5 < (uint *)plVar2[2]) {
        *puVar5 = local_198;
        plVar2[1] = (long)(puVar5 + 1);
      }
      else {
        FUN_00705744(plVar2,&local_198);
      }
      local_198 = *(uint *)(plVar22[-4] + 0x14);
      lVar12 = lVar13 + lVar11;
      puVar5 = *(uint **)(lVar12 + -0x68);
      if (puVar5 < *(uint **)(lVar12 + -0x60)) {
        *puVar5 = local_198;
        *(uint **)(lVar12 + -0x68) = puVar5 + 1;
      }
      else {
        FUN_00705744(lVar12 + -0x70,&local_198);
      }
      local_198 = *(uint *)(plVar22[-4] + 0x18);
      lVar12 = lVar13 + lVar11;
      puVar5 = *(uint **)(lVar12 + -0x50);
      if (puVar5 < *(uint **)(lVar12 + -0x48)) {
        *puVar5 = local_198;
        *(uint **)(lVar12 + -0x50) = puVar5 + 1;
      }
      else {
        FUN_00705744(lVar12 + -0x58,&local_198);
      }
      local_198 = *(uint *)(plVar22[-4] + 0x1c);
      lVar12 = lVar13 + lVar11;
      puVar5 = *(uint **)(lVar12 + -0x38);
      if (puVar5 < *(uint **)(lVar12 + -0x30)) {
        *puVar5 = local_198;
        *(uint **)(lVar12 + -0x38) = puVar5 + 1;
      }
      else {
        FUN_00705744(lVar12 + -0x40,&local_198);
      }
      local_198 = *(uint *)(plVar22[-4] + 0x20);
      lVar12 = lVar13 + lVar11;
      puVar5 = *(uint **)(lVar12 + -0x20);
      if (puVar5 < *(uint **)(lVar12 + -0x18)) {
        *puVar5 = local_198;
        *(uint **)(lVar12 + -0x20) = puVar5 + 1;
      }
      else {
        FUN_00705744(lVar12 + -0x28,&local_198);
      }
      local_198 = *(uint *)(plVar22[-4] + 0x24);
      puVar3 = (ulong *)(lVar13 + lVar11);
      puVar5 = (uint *)puVar3[-1];
      if (puVar5 < (uint *)*puVar3) {
        *puVar5 = local_198;
        puVar3[-1] = (ulong)(puVar5 + 1);
      }
      else {
        FUN_00705744(puVar3 + -2,&local_198);
      }
    }
    lVar11 = lVar11 + 0x78;
    lVar18 = lVar18 + 1;
    lVar20 = lVar20 + 0x18;
    lVar17 = lVar17 + 0x30;
    plVar22 = plVar22 + 0x1f;
    lVar24 = lVar24 + 0x10;
    lVar23 = lVar23 + 0x80;
  } while (lVar11 != 0x188);
LAB_00b62b58:
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(puVar14 != (undefined4 *)0x0);
}


// ==== 00b633f8  FUN_00b633f8  size=24

void FUN_00b633f8(void *param_1)

{
  FUN_006ea0c0();
  free(param_1);
  return;
}


// ==== 00b638dc  FUN_00b638dc  size=232

void FUN_00b638dc(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 5) + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 5);
  }
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 5) * 0x20);
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x20);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00bdff04  FUN_00bdff04  size=260

void FUN_00bdff04(double param_1,double param_2,long param_3)

{
  uint uVar1;
  double dVar2;
  long lVar3;
  byte local_48;
  char local_47 [7];
  char cStack_40;
  char acStack_3f [7];
  undefined1 local_38;
  undefined7 uStack_37;
  double local_30;
  undefined1 auStack_28 [8];
  byte *local_18;
  
  local_30 = param_2 - param_1;
  *(double *)(param_3 + 8) = param_2;
  if (local_30 <= 0.0) {
    return;
  }
  if (1.0 <= local_30) {
    return;
  }
  FUN_0175b514(param_3 + 0x10,&local_30);
  dVar2 = local_30;
  local_18 = &local_48;
  local_38 = 0;
  local_48 = 0x1e;
  local_47[0] = s_capture_latency_003706f9[0];
  local_47[1] = s_capture_latency_003706f9[1];
  local_47[2] = s_capture_latency_003706f9[2];
  local_47[3] = s_capture_latency_003706f9[3];
  local_47[4] = s_capture_latency_003706f9[4];
  local_47[5] = s_capture_latency_003706f9[5];
  local_47[6] = s_capture_latency_003706f9[6];
  cStack_40 = s_capture_latency_003706f9[7];
  acStack_3f[0] = s_capture_latency_003706f9[8];
  acStack_3f[1] = s_capture_latency_003706f9[9];
  acStack_3f[2] = s_capture_latency_003706f9[10];
  acStack_3f[3] = s_capture_latency_003706f9[0xb];
  acStack_3f[4] = s_capture_latency_003706f9[0xc];
  acStack_3f[5] = s_capture_latency_003706f9[0xd];
  acStack_3f[6] = s_capture_latency_003706f9[0xe];
                    /* try { // try from 00bdff74 to 00bdff8b has its CatchHandler @ 00be000c */
  lVar3 = FUN_006dfdc8(param_3 + 0xd0,&local_48,"",&local_18,auStack_28);
  uVar1 = *(uint *)(lVar3 + 0x428);
  if (uVar1 != 0xffffffff) {
    if (uVar1 == 1) {
      *(float *)(lVar3 + 0x28) = (float)dVar2 * 1000.0;
      goto joined_r0x00bdffec;
    }
                    /* try { // try from 00bdffd4 to 00bdffdb has its CatchHandler @ 00be0008 */
    (*(code *)(&PTR_FUN_0192f050)[uVar1])(&local_18);
  }
  *(float *)(lVar3 + 0x28) = (float)dVar2 * 1000.0;
  *(undefined4 *)(lVar3 + 0x428) = 1;
joined_r0x00bdffec:
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT71(uStack_37,local_38));
  }
  return;
}


