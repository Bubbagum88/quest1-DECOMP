// module-slam part 154 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00e910b8  FUN_00e910b8  [none]
//   00e91fb8  FUN_00e91fb8  [none]
//   00e92238  FUN_00e92238  [none]
//   00e95e44  FUN_00e95e44  [none]
//   00e968e0  FUN_00e968e0  [none]
//   00e99278  FUN_00e99278  [none]
//   00e9b8b4  FUN_00e9b8b4  [none]
//   00e9b954  FUN_00e9b954  [none]
//   00ea086c  FUN_00ea086c  [none]
//   00ea08e4  FUN_00ea08e4  [none]
//   00ea097c  FUN_00ea097c  [none]
//   00ea0aa4  FUN_00ea0aa4  [none]
//   00ea0b34  FUN_00ea0b34  [none]
//   00ea0bec  FUN_00ea0bec  [none]
//   00ea0c14  FUN_00ea0c14  [none]
//   00ea0c70  FUN_00ea0c70  [none]
//   00ea0d28  FUN_00ea0d28  [none]
//   00ea0e88  FUN_00ea0e88  [none]
//   00ea0ee0  FUN_00ea0ee0  [none]
//   00ea1008  FUN_00ea1008  [none]
//   00ea1098  FUN_00ea1098  [none]
//   00ea1150  FUN_00ea1150  [none]
//   00ea1178  FUN_00ea1178  [none]
//   00ea11d4  FUN_00ea11d4  [none]
//   00ea1294  FUN_00ea1294  [none]
//   00ea1814  FUN_00ea1814  [none]
//   00ea19f0  FUN_00ea19f0  [none]
//   00ea1c14  FUN_00ea1c14  [none]
//   00ea1ee4  FUN_00ea1ee4  [none]
//   00ea2358  FUN_00ea2358  [none]
//   00ea2544  FUN_00ea2544  [none]
//   00ea2630  FUN_00ea2630  [none]
//   00ea2be0  FUN_00ea2be0  [none]
//   00ea2da8  FUN_00ea2da8  [none]
//   00ea3104  FUN_00ea3104  [none]
//   00ea356c  FUN_00ea356c  [none]
//   00ea3658  FUN_00ea3658  [none]
//   00ea3774  FUN_00ea3774  [none]
//   00ea3788  FUN_00ea3788  [none]
//   00ea37b0  FUN_00ea37b0  [none]
//   00ea38cc  FUN_00ea38cc  [none]
//   00ea38e0  FUN_00ea38e0  [none]
//   00ea3908  FUN_00ea3908  [none]
//   00ea3968  FUN_00ea3968  [none]
//   00ea3a00  FUN_00ea3a00  [none]
//   00ea3b38  FUN_00ea3b38  [none]
//   00ea3b40  FUN_00ea3b40  [none]
//   00ea3b54  FUN_00ea3b54  [none]
//   00ea3be4  FUN_00ea3be4  [none]
//   00ea3c80  FUN_00ea3c80  [none]
//   00ea3d38  FUN_00ea3d38  [none]
//   00ea3d60  FUN_00ea3d60  [none]
//   00ea3d70  FUN_00ea3d70  [none]
//   00ea3f34  FUN_00ea3f34  [none]
//   00ea40a8  FUN_00ea40a8  [none]
//   00ea40f8  FUN_00ea40f8  [none]
//   00ea422c  FUN_00ea422c  [none]
//   00ea4240  FUN_00ea4240  [none]
//   00ea42d0  FUN_00ea42d0  [none]
//   00ea4354  FUN_00ea4354  [none]
//   00ea440c  FUN_00ea440c  [none]
//   00ea4434  FUN_00ea4434  [none]
//   00ea4444  FUN_00ea4444  [none]
//   00ea4504  FUN_00ea4504  [none]
//   00ea4524  FUN_00ea4524  [none]
//   00ea4938  FUN_00ea4938  [none]
//   00ea4ac8  FUN_00ea4ac8  [none]
//   00ea4cf8  FUN_00ea4cf8  [none]
//   00ea4e98  FUN_00ea4e98  [none]
//   00ea52ac  FUN_00ea52ac  [none]
//   00ea5438  FUN_00ea5438  [none]
//   00ea57f0  FUN_00ea57f0  [none]
//   00ea5850  FUN_00ea5850  [none]
//   00ea58e8  FUN_00ea58e8  [none]
//   00ea5a14  FUN_00ea5a14  [none]
//   00ea5aa4  FUN_00ea5aa4  [none]
//   00ea5b5c  FUN_00ea5b5c  [none]
//   00ea5c14  FUN_00ea5c14  [none]
//   00ea5c3c  FUN_00ea5c3c  [none]
//   00ea5c94  FUN_00ea5c94  [none]
//   00ea5d4c  FUN_00ea5d4c  [none]
//   00ea5e60  FUN_00ea5e60  [none]
//   00ea5eb0  FUN_00ea5eb0  [none]
//   00ea5fdc  FUN_00ea5fdc  [none]
//   00ea606c  FUN_00ea606c  [none]
//   00ea6128  FUN_00ea6128  [none]
//   00ea61e0  FUN_00ea61e0  [none]
//   00ea6208  FUN_00ea6208  [none]
//   00ea6260  FUN_00ea6260  [none]
//   00ea6320  FUN_00ea6320  [none]
//   00ea6978  FUN_00ea6978  [none]
//   00ea6ac8  FUN_00ea6ac8  [none]
//   00ea6d90  FUN_00ea6d90  [none]
//   00ea7160  FUN_00ea7160  [none]

// ==== 00e910b8  FUN_00e910b8  size=3728

void FUN_00e910b8(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 param_4,
                 uint param_5,int param_6,undefined8 param_7,float *param_8)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  short sVar9;
  ushort uVar10;
  char cVar11;
  short sVar12;
  long lVar13;
  short sVar14;
  uint uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  bool bVar21;
  long lVar22;
  undefined4 uVar23;
  int iVar24;
  undefined8 uVar25;
  long *plVar26;
  ulong uVar27;
  long lVar28;
  uint uVar29;
  long *plVar30;
  undefined8 *puVar31;
  float *pfVar32;
  int *piVar33;
  float *pfVar34;
  long lVar35;
  undefined8 *puVar36;
  int iVar37;
  ulong uVar38;
  ulong uVar39;
  ulong uVar40;
  char *pcVar41;
  long lVar42;
  int iVar43;
  ulong uVar44;
  ulong uVar45;
  long lVar46;
  long lVar47;
  int iVar48;
  long lVar49;
  undefined8 uVar50;
  double dVar51;
  float fVar53;
  undefined8 uVar52;
  undefined8 uVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined1 auVar64 [16];
  float fVar65;
  undefined1 auVar66 [16];
  float fVar67;
  float fVar68;
  undefined8 in_stack_00000058;
  undefined8 *in_stack_00000060;
  long *in_stack_00000068;
  undefined8 *in_stack_00000070;
  undefined8 in_stack_00000078;
  ulong local_238;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  float local_198;
  float local_194;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined1 local_160;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  float local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  ulong local_f0;
  long lStack_e8;
  ulong local_e0;
  undefined8 local_d8;
  ulong local_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  
  lVar16 = tpidr_el0;
  local_a8 = *(long *)(lVar16 + 0x28);
  lVar49 = *in_stack_00000068;
  if ((param_5 == 1) || (*(char *)(lVar49 + 8) != '\0')) {
    bVar21 = true;
  }
  else {
    if (*(int *)*in_stack_00000060 == (int)(short)((int *)*in_stack_00000060)[2]) {
      param_1[0xf] = 0;
      param_1[0xe] = 0;
      param_1[0x11] = 0;
      param_1[0x10] = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[0xd] = 0;
      param_1[0xc] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[9] = 0;
      param_1[8] = 0;
      param_1[3] = 0;
      param_1[2] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
      param_1[1] = 0;
      *param_1 = 0;
      if (*(long *)(lVar16 + 0x28) == local_a8) {
        return;
      }
      goto LAB_00e91f3c;
    }
    bVar21 = false;
  }
  fVar59 = -*param_8;
  fVar55 = -(float)*(undefined8 *)(param_8 + 1);
  fVar56 = -(float)((ulong)*(undefined8 *)(param_8 + 1) >> 0x20);
  fVar60 = param_8[3];
  fVar57 = param_8[4];
  fVar65 = (float)((ulong)*(undefined8 *)(param_8 + 5) >> 0x20);
  fVar61 = fVar59 * fVar59;
  fVar62 = fVar55 * fVar55;
  auVar19._4_4_ = fVar62;
  auVar19._0_4_ = fVar61;
  auVar19._8_4_ = fVar56 * fVar56;
  auVar19._12_4_ = fVar60 * fVar60;
  auVar20._4_4_ = fVar62;
  auVar20._0_4_ = fVar61;
  auVar20._8_4_ = fVar56 * fVar56;
  auVar20._12_4_ = fVar60 * fVar60;
  auVar64 = NEON_ext(auVar19,auVar20,8,1);
  fVar61 = SQRT(fVar61 + fVar62 + auVar64._0_4_ + auVar64._4_4_);
  fVar59 = fVar59 / fVar61;
  fVar55 = fVar55 / fVar61;
  fVar56 = fVar56 / fVar61;
  fVar60 = fVar60 / fVar61;
  auVar64._4_4_ = fVar55;
  auVar64._0_4_ = fVar59;
  auVar64._8_4_ = fVar56;
  auVar64._12_4_ = fVar60;
  auVar66._4_4_ = fVar55;
  auVar66._0_4_ = fVar59;
  auVar66._8_4_ = fVar56;
  auVar66._12_4_ = fVar60;
  auVar64 = NEON_ext(auVar64,auVar66,8,1);
  fVar61 = (float)*(undefined8 *)(param_8 + 5);
  fVar68 = fVar55 + fVar55;
  fVar63 = fVar56 + fVar56;
  auVar17._4_4_ = fVar55;
  auVar17._0_4_ = fVar59;
  auVar17._8_4_ = fVar56;
  auVar17._12_4_ = fVar60;
  auVar18._4_4_ = fVar55;
  auVar18._0_4_ = fVar59;
  auVar18._8_4_ = fVar56;
  auVar18._12_4_ = fVar60;
  auVar66 = NEON_ext(auVar17,auVar18,4,1);
  fVar58 = fVar57 * fVar55 - fVar61 * fVar59;
  local_144 = (fVar59 + fVar59) * fVar60;
  fVar67 = (fVar59 + fVar59) * fVar59;
  dVar51 = (double)CONCAT44(fVar65 * fVar59,fVar61 * auVar64._0_4_) -
           (double)CONCAT44(fVar57 * auVar66._4_4_,fVar65 * auVar66._0_4_);
  local_14c = fVar68 * fVar59 - fVar63 * fVar60;
  fVar58 = fVar58 + fVar58;
  local_154 = fVar68 * fVar59 + fVar63 * fVar60;
  local_140 = fVar63 * fVar59 + fVar68 * fVar60;
  local_150 = fVar63 * fVar59 - fVar68 * fVar60;
  local_13c = fVar63 * fVar55 - local_144;
  local_144 = fVar63 * fVar55 + local_144;
  local_148 = 1.0 - (fVar67 + fVar63 * fVar56);
  fVar62 = SUB84(dVar51,0);
  fVar53 = (float)((ulong)dVar51 >> 0x20);
  fVar62 = fVar62 + fVar62;
  fVar53 = fVar53 + fVar53;
  local_158 = 1.0 - (fVar68 * fVar55 + fVar63 * fVar56);
  local_138 = 1.0 - (fVar67 + fVar68 * fVar55);
  uStack_128 = CONCAT44(fVar60,fVar56);
  local_130 = CONCAT44(fVar55,fVar59);
  dVar51 = (double)CONCAT44(auVar66._4_4_ * fVar62,auVar66._0_4_ * fVar58) -
           (double)CONCAT44(fVar59 * fVar58,auVar64._0_4_ * fVar53);
  local_118 = (fVar59 * fVar53 - fVar55 * fVar62) + (fVar58 * fVar60 - fVar65);
  local_120 = CONCAT44(-fVar61 + fVar53 * fVar60 + (float)((ulong)dVar51 >> 0x20),
                       -fVar57 + fVar62 * fVar60 + SUB84(dVar51,0));
  uVar7 = *(undefined4 *)((long)in_stack_00000060 + 0x5c);
  uVar5 = *(uint *)(param_2 + 0x98);
  if ((int)*(uint *)(lVar49 + 0x18) <= (int)*(uint *)(param_2 + 0x98)) {
    uVar5 = *(uint *)(lVar49 + 0x18);
  }
  (**(code **)(**(long **)(param_2 + 0xd8) + 0xc0))(&local_110);
  uVar29 = param_5;
  if (param_5 != 1) {
    uVar29 = (uint)(*(char *)(lVar49 + 9) != '\0');
  }
  if (0 < (int)uVar5) {
    fVar61 = *(float *)(lVar49 + 0x28);
    uVar44 = 0;
    fVar62 = (float)local_110 * (float)local_110;
    do {
      plVar2 = in_stack_00000068 + uVar44 * 3 + 0x29;
      uVar38 = plVar2[2];
      lVar46 = *(long *)(*(long *)(param_2 + 8) + 0x10);
      lVar42 = in_stack_00000068[0x5c];
      iVar37 = (int)uVar38;
      uVar45 = (ulong)iVar37;
      uVar25 = FUN_007f0050(lVar46 + 8);
      plVar26 = (long *)FUN_016f173c(uVar25,(long)iVar37 * 0x50 + 0x30,0x10,&local_110,0);
      *plVar26 = lVar46;
      plVar26[1] = uVar45;
      plVar26[3] = uStack_108;
      plVar26[2] = local_110;
      plVar26[4] = local_100;
      plVar3 = plVar26;
      uVar38 = uVar38 & 0xffffffff;
      while (uVar38 != 0) {
        plVar30 = plVar3 + 10;
        plVar3[7] = 0;
        plVar3[6] = 0;
        plVar3[9] = 0;
        plVar3[8] = 0;
        plVar3[0xb] = 0;
        *plVar30 = 0;
        plVar3[0xd] = 0;
        plVar3[0xc] = 0;
        plVar3[0xf] = 0;
        plVar3[0xe] = 0;
        *(undefined2 *)(plVar3 + 6) = 0xffff;
        *plVar30 = 0;
        plVar3[0xb] = 0;
        *(undefined8 *)((long)plVar3 + 0x34) = 0;
        *(undefined8 *)((long)plVar3 + 0x3c) = 0;
        *(undefined4 *)((long)plVar3 + 0x44) = 0;
        *(undefined4 *)(plVar3 + 0xc) = 0xbf800000;
        plVar3[0xe] = -0x100000000;
        *(undefined4 *)(plVar3 + 0xf) = 0;
        uVar45 = uVar45 - 1;
        plVar3 = plVar30;
        uVar38 = uVar45;
      }
      if (in_stack_00000068[uVar44 * 3 + 3] != 0) {
        uVar45 = 0;
        lVar42 = lVar42 + uVar44 * 0x30;
        plVar3 = in_stack_00000068 + uVar44 * 2 + 0x3c;
        iVar1 = 0;
        uVar38 = 0;
        fVar65 = fVar62 / (float)(1 << (ulong)(((uint)uVar44 & 0xf) << 1));
        do {
          if ((!bVar21) &&
             (*(int *)*in_stack_00000060 == (int)(short)((int *)*in_stack_00000060)[2])) break;
          iVar43 = 0;
          uVar8 = *(uint *)(in_stack_00000068[uVar44 * 3 + 1] + uVar45 * 0x14 + 0x10);
          uVar40 = (ulong)uVar8;
          if (0 < (int)uVar8) {
            uVar39 = -(uVar38 >> 0x1f) & 0xfffffffc00000000 | uVar38 << 2;
            iVar48 = iVar1;
            do {
              if (iVar48 - iVar37 == iVar43) {
LAB_00e9157c:
                iVar43 = iVar43 + 1;
              }
              else {
                iVar24 = iVar48 - iVar43;
                plVar30 = plVar26 + (long)iVar24 * 10 + 6;
                pfVar32 = (float *)(plVar30 + 8);
                *pfVar32 = *(float *)(in_stack_00000068[uVar44 * 3 + 0x14] + uVar39);
                if (*(float *)(in_stack_00000068[uVar44 * 3 + 0x14] + uVar39) <= 0.0)
                goto LAB_00e9157c;
                lVar47 = (long)iVar24;
                lVar46 = plVar3[1];
                lVar35 = in_stack_00000068[uVar44 * 3 + 0x49];
                if ((uVar29 == 0) || (*(char *)(lVar35 + lVar47 * 0x28 + 0x20) != '\0')) {
                  pfVar34 = (float *)(lVar46 + lVar47 * 0x24);
                  if ((NAN(*pfVar34 - *pfVar34)) ||
                     ((fVar53 = *(float *)(lVar46 + lVar47 * 0x24 + 4), NAN(fVar53 - fVar53) ||
                      (fVar53 = *(float *)(lVar46 + lVar47 * 0x24 + 8), NAN(fVar53 - fVar53))))) {
                    if ((PTR_PTR_019a23d0[0x10] & 0xe) != 0) {
                    /* try { // try from 00e919d4 to 00e919ff has its CatchHandler @ 00e91f48 */
                      FUN_00e92238(PTR_PTR_019a23d0,2,
                                   "Skipping invalid point (index: {}/{}) on level: {} with ray: ({})"
                                   ,0x41,lVar47,*plVar3,uVar44,pfVar34);
                    }
                    *pfVar32 = 0.0;
                  }
                  else {
                    lVar46 = *plVar2 + lVar47 * 0x14;
                    /* try { // try from 00e91644 to 00e9165f has its CatchHandler @ 00e91f60 */
                    FUN_0105623c(lVar42,iVar24,param_2 + 0x38,uVar44,lVar46,
                                 *(undefined8 *)(param_2 + 0x30),param_2 + 0x10,&local_1c0);
                    if (*(char *)(param_2 + 0x24) == '\0') {
                      fVar55 = SQRT(local_1b8 +
                                    local_1b8 * 4.0 *
                                    (local_1c0 - local_1b4) * (local_1c0 - local_1b4)) * 0.5;
                      fVar56 = (local_1c0 + local_1b4) * 0.5;
                      fVar53 = fVar56 - fVar55;
                      if ((*(float *)(param_2 + 0x14) <= fVar53) &&
                         (fVar56 + fVar55 <= fVar53 * *(float *)(param_2 + 0x18)))
                      goto LAB_00e91694;
LAB_00e918e4:
                      *pfVar32 = 0.0;
                    }
                    else {
                      fVar53 = 1.0 / (*(float *)(param_2 + 0x28) * *(float *)(param_2 + 0x28));
                      local_1bc = fVar53 * 0.0;
                      local_1c0 = fVar53;
                      local_1b8 = local_1bc;
                      local_1b4 = fVar53;
LAB_00e91694:
                      *(float *)(plVar26 + lVar47 * 10 + 0xf) = fVar53;
                    /* try { // try from 00e916a8 to 00e916cb has its CatchHandler @ 00e91f58 */
                      FUN_016ec760(&local_110,0xbf800000,*(undefined4 *)(param_2 + 0x20),
                                   *(undefined1 *)(param_2 + 0xd0),lVar46,&local_1c0,uVar44,
                                   *(undefined4 *)(param_2 + 0x9c),pfVar34);
                      lVar13 = lVar47 * 0x50;
                      *(undefined2 *)plVar30 = (undefined2)local_110;
                      uVar23 = local_110._4_4_;
                      lVar28 = lVar35 + lVar47 * 0x28;
                      local_110 = CONCAT44(*(undefined4 *)((long)plVar26 + lVar13 + 0x34),
                                           (float)local_110);
                      *(undefined4 *)((long)plVar26 + lVar13 + 0x34) = uVar23;
                      lVar22 = plVar26[lVar47 * 10 + 7];
                      uVar23 = uStack_108._4_4_;
                      *(undefined4 *)(plVar26 + lVar47 * 10 + 7) = (undefined4)uStack_108;
                      uStack_108 = CONCAT44(*(undefined4 *)((long)plVar26 + lVar13 + 0x3c),
                                            (int)lVar22);
                      *(undefined4 *)((long)plVar26 + lVar13 + 0x3c) = uVar23;
                      lVar22 = plVar26[lVar47 * 10 + 8];
                      uVar23 = local_100._4_4_;
                      *(undefined4 *)(plVar26 + lVar47 * 10 + 8) = (undefined4)local_100;
                      local_100 = CONCAT44(*(undefined4 *)((long)plVar26 + lVar13 + 0x44),
                                           (int)lVar22);
                      *(undefined4 *)((long)plVar26 + lVar13 + 0x44) = uVar23;
                      plVar26[lVar47 * 10 + 0xb] = lStack_e8;
                      plVar26[lVar47 * 10 + 10] = local_f0;
                      *(undefined4 *)(plVar26 + lVar47 * 10 + 0xc) = (undefined4)local_e0;
                      if (param_5 == 1) {
                        uStack_108 = *(long *)(param_2 + 0x40);
                        local_f8 = *(undefined8 *)(param_2 + 0x50);
                        lStack_e8 = *(long *)(param_2 + 0x60);
                        local_d8 = *(undefined8 *)(param_2 + 0x70);
                        local_c8 = *(undefined8 *)(param_2 + 0x80);
                        local_b8 = *(undefined8 *)(param_2 + 0x90);
                        local_b0 = *(undefined8 *)(param_2 + 0x98);
                        local_110 = (ulong)*(uint6 *)(param_2 + 0x38) | 0x101000000000000;
                        local_100 = (ulong)*(uint6 *)(param_2 + 0x48) | 0x101000000000000;
                        local_f0 = (ulong)*(uint6 *)(param_2 + 0x58) | 0x101000000000000;
                        local_e0 = (ulong)*(uint6 *)(param_2 + 0x68) | 0x101000000000000;
                        local_d0 = (ulong)*(uint6 *)(param_2 + 0x78) | 0x101000000000000;
                        local_c0 = (ulong)*(uint6 *)(param_2 + 0x88) | 0x101000000000000;
                    /* try { // try from 00e91818 to 00e9185f has its CatchHandler @ 00e91f50 */
                        uVar27 = FUN_00ff4d08(*(undefined4 *)(lVar49 + 0x30),
                                              *(undefined4 *)(lVar49 + 0x34),fVar65,param_3,
                                              &local_120,&local_158,&local_110,6,param_2 + 0xa0,
                                              uVar7,iVar24,lVar46,pfVar34,lVar28,lVar42,
                                              in_stack_00000058,plVar30,in_stack_00000060);
                        if ((uVar27 & 1) != 0) goto LAB_00e918e4;
                      }
                      if ((param_6 == 2) && (*(char *)(lVar35 + lVar47 * 0x28 + 0x20) != '\0')) {
                        uStack_170 = in_stack_00000070[1];
                        local_178 = *in_stack_00000070;
                        local_168 = in_stack_00000070[2];
                        local_160 = 1;
                    /* try { // try from 00e91948 to 00e9195f has its CatchHandler @ 00e91f4c */
                        iVar24 = FUN_014037e4((long)plVar26 + lVar47 * 0x50 + 0x3c,&local_178,
                                              in_stack_00000078,lVar28,uVar44,lVar49 + 0x40);
                        *(int *)((long)plVar26 + lVar47 * 0x50 + 0x74) = (int)(short)iVar24;
                        if (iVar24 * 0x10000 == -0xffff ||
                            iVar24 * -0x10000 + -0xffff < 0 != SBORROW4(-0xffff,iVar24 * 0x10000)) {
                          *pfVar32 = *pfVar32 * 1000.0;
                        }
                      }
                    }
                  }
                }
                else {
                  *pfVar32 = 0.0;
                }
              }
              iVar48 = iVar48 + 1;
              uVar40 = uVar40 - 1;
              uVar39 = uVar39 + 4;
            } while (uVar40 != 0);
          }
          uVar15 = uVar8 - iVar43;
          if (0 < *(int *)(lVar49 + 0xc)) {
            iVar43 = 0;
            do {
              if (((int)uVar15 < 1) ||
                 (*(int *)*in_stack_00000060 == (int)(short)((int *)*in_stack_00000060)[2])) break;
              fVar53 = 0.0;
              uVar40 = (ulong)uVar15;
              pfVar32 = (float *)(plVar26 + (long)iVar1 * 10 + 0xe);
              iVar24 = 0;
              iVar48 = iVar1;
              do {
                iVar6 = iVar48;
                fVar55 = *pfVar32;
                if (*pfVar32 <= fVar53) {
                  iVar6 = iVar24;
                  fVar55 = fVar53;
                }
                fVar53 = fVar55;
                uVar40 = uVar40 - 1;
                iVar48 = iVar48 + 1;
                pfVar32 = pfVar32 + 0x14;
                iVar24 = iVar6;
              } while (uVar40 != 0);
              if (fVar53 <= 0.0) break;
              plVar30 = plVar26 + (long)iVar6 * 10 + 6;
              lVar35 = *plVar2;
              lVar47 = in_stack_00000068[uVar44 * 3 + 0x49];
              fVar53 = (float)NEON_fminnm((int)plVar30[9],0x40800000);
                    /* try { // try from 00e91b10 to 00e91b23 has its CatchHandler @ 00e91f64 */
              uVar40 = FUN_01402dd0(*(undefined4 *)(lVar49 + 0x30),*(undefined4 *)(lVar49 + 0x34),
                                    fVar65 * fVar53 * 0.25,&local_1c0,&local_158,&local_120,
                                    (long)plVar30 + 0xc,plVar3[1] + (long)iVar6 * 0x24 + 0xc,
                                    uVar44 & 0xffffffff,*(undefined4 *)(param_2 + 0x98));
              lVar46 = (long)iVar6;
              if ((uVar40 & 1) == 0) {
                *(undefined4 *)(plVar26 + lVar46 * 10 + 0xe) = 0;
              }
              else {
                piVar33 = (int *)*in_stack_00000060;
                sVar12 = *(short *)((long)piVar33 + 6);
                uVar40 = -((ulong)(long)sVar12 >> 0x1f & 1) & 0xfffffffe00000000 |
                         ((long)sVar12 & 0xffffffffU) << 1;
                sVar9 = *(short *)(*(long *)(piVar33 + 4) + uVar40);
                sVar14 = 1 - sVar9;
                if (sVar9 == -0x7fff) {
                  sVar14 = 1;
                }
                *(short *)(*(long *)(piVar33 + 4) + uVar40) = sVar14;
                sVar14 = *(short *)((long)piVar33 + 6);
                sVar9 = (short)piVar33[1];
                if ((short)piVar33[1] <= sVar12) {
                  sVar9 = sVar12;
                }
                *(short *)(piVar33 + 1) = sVar9;
                while (((int)sVar14 < *piVar33 &&
                       (0 < *(short *)(*(long *)(piVar33 + 4) + (long)sVar14 * 2)))) {
                  sVar14 = sVar14 + 1;
                  *(short *)((long)piVar33 + 6) = sVar14;
                }
                uVar40 = (ulong)(int)sVar12;
                *(short *)(piVar33 + 2) = (short)piVar33[2] + 1;
                uVar10 = *(ushort *)(*(long *)(piVar33 + 4) + uVar40 * 2);
                *(ushort *)(in_stack_00000060[1] + uVar40 * 2) = uVar10;
                cVar11 = *(char *)(lVar49 + 0x2c);
                puVar4 = (undefined4 *)(in_stack_00000060[2] + uVar40 * 0x28);
                *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(param_2 + 0xd0);
                *(undefined8 *)(puVar4 + 2) = 0xffffffffffffffff;
                *(undefined8 *)(puVar4 + 4) = 0xffffffffffffffff;
                *(undefined4 *)((long)puVar4 + 0x1e) = 0x10100;
                *puVar4 = param_3;
                puVar4[6] = 0;
                *(short *)(puVar4 + 7) = (short)cVar11;
                puVar4[9] = 0xffffffff;
                puVar31 = (undefined8 *)(lVar47 + lVar46 * 0x28);
                puVar4[9] = *(undefined4 *)((long)plVar26 + lVar46 * 0x50 + 0x74);
                uVar54 = puVar31[1];
                uVar52 = *puVar31;
                uVar50 = puVar31[3];
                uVar25 = puVar31[2];
                puVar36 = (undefined8 *)(in_stack_00000060[5] + uVar40 * 0x28);
                *(undefined1 *)(puVar36 + 4) = *(undefined1 *)(puVar31 + 4);
                puVar36[1] = uVar54;
                *puVar36 = uVar52;
                puVar36[3] = uVar50;
                puVar36[2] = uVar25;
                *(bool *)((long)puVar4 + 0x21) = *(char *)(puVar31 + 4) != '\0';
                pfVar32 = (float *)(in_stack_00000060[3] + uVar40 * 0x40);
                *pfVar32 = local_1c0;
                pfVar32[1] = local_1bc;
                pfVar32[2] = local_1b8;
                pfVar32[3] = local_1b4;
                pfVar32[4] = local_1b0;
                pfVar32[5] = local_1ac;
                *(undefined8 *)(pfVar32 + 8) = uStack_1a0;
                *(undefined8 *)(pfVar32 + 6) = local_1a8;
                pfVar32[10] = local_198;
                pfVar32[0xb] = local_194;
                *(undefined8 *)(pfVar32 + 0xe) = uStack_188;
                *(undefined8 *)(pfVar32 + 0xc) = local_190;
                uStack_108 = *(long *)(param_2 + 0x40);
                local_f8 = *(undefined8 *)(param_2 + 0x50);
                lStack_e8 = *(long *)(param_2 + 0x60);
                local_d8 = *(undefined8 *)(param_2 + 0x70);
                local_c8 = *(undefined8 *)(param_2 + 0x80);
                local_b8 = *(undefined8 *)(param_2 + 0x90);
                local_b0 = *(undefined8 *)(param_2 + 0x98);
                local_100 = (ulong)*(uint6 *)(param_2 + 0x48) | 0x101000000000000;
                local_f0 = (ulong)*(uint6 *)(param_2 + 0x58) | 0x101000000000000;
                local_e0 = (ulong)*(uint6 *)(param_2 + 0x68) | 0x101000000000000;
                local_d0 = (ulong)*(uint6 *)(param_2 + 0x78) | 0x101000000000000;
                local_110 = (ulong)*(uint6 *)(param_2 + 0x38) | 0x101000000000000;
                local_c0 = (ulong)*(uint6 *)(param_2 + 0x88) | 0x101000000000000;
                pcVar41 = (char *)((long)plVar26 + lVar46 * 0x50 + 0x31);
                puVar36 = (undefined8 *)(lVar35 + (long)iVar6 * 0x14);
                lVar46 = in_stack_00000060[4] + uVar40 * 0x70;
                    /* try { // try from 00e91d7c to 00e91d97 has its CatchHandler @ 00e91f54 */
                FUN_01056228(lVar46,&local_110,puVar36,lVar42,iVar6,(long)*pcVar41,uVar7);
                    /* try { // try from 00e91d9c to 00e91ddb has its CatchHandler @ 00e91f68 */
                FUN_013f25e4(lVar46,(long)*pcVar41,6,param_2 + 0xa0);
                local_238 = uVar40 & 0xffff | (ulong)uVar10 << 0x10 | local_238 & 0xffffffff00000000
                ;
                FUN_01676324(in_stack_00000060,local_238,param_3,plVar30,0);
                uVar40 = (ulong)uVar15;
                lVar46 = ((long)iVar1 + (long)iVar1 * 4) * 4;
                if (0 < (int)uVar15) {
                  do {
                    if ((*(float *)((long)plVar26 + lVar46 * 4 + 0x70) != 0.0) &&
                       (uVar25 = *puVar36,
                       fVar53 = (float)uVar25 - (float)*(undefined8 *)(*plVar2 + lVar46),
                       fVar55 = (float)((ulong)uVar25 >> 0x20) -
                                (float)((ulong)*(undefined8 *)(*plVar2 + lVar46) >> 0x20),
                       fVar53 * fVar53 + fVar55 * fVar55 < fVar61 * fVar61)) {
                      *(undefined4 *)((long)plVar26 + lVar46 * 4 + 0x70) = 0;
                    }
                    uVar40 = uVar40 - 1;
                    lVar46 = lVar46 + 0x14;
                  } while (uVar40 != 0);
                }
              }
              iVar43 = iVar43 + 1;
            } while (iVar43 < *(int *)(lVar49 + 0xc));
          }
          uVar45 = uVar45 + 1;
          uVar38 = (ulong)(uVar8 + (int)uVar38);
          iVar1 = uVar15 + iVar1;
        } while (uVar45 < (ulong)in_stack_00000068[uVar44 * 3 + 3]);
      }
      local_100 = plVar26[4];
      uStack_108 = plVar26[3];
      local_110 = plVar26[2];
      lVar42 = *plVar26;
      puVar36 = &local_110;
      do {
        puVar31 = (undefined8 *)puVar36[2];
                    /* try { // try from 00e91e74 to 00e91e83 has its CatchHandler @ 00e91f5c */
        uVar25 = FUN_007f0050(lVar42 + 8);
        FUN_016f194c(uVar25,puVar36);
        puVar36 = puVar31;
      } while (puVar31 != (undefined8 *)0x0);
      uVar44 = uVar44 + 1;
    } while (uVar44 != uVar5);
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (*(long *)(lVar16 + 0x28) == local_a8) {
    return;
  }
LAB_00e91f3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00e91fb8  FUN_00e91fb8  size=476

void FUN_00e91fb8(long param_1,undefined4 *param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7,undefined8 *param_8,long param_9,long param_10)

{
  undefined4 uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong unaff_x26;
  short *psVar5;
  long *plVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined1 local_a8;
  long local_a0;
  long local_98;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  if (param_3 != 0) {
    lVar3 = 0;
    uVar1 = *(undefined4 *)(param_7 + 0x58);
    do {
      psVar5 = (short *)(param_4 + lVar3 * 0xa0);
      if ((*psVar5 != 0) && (*(short *)(param_4 + lVar3 * 0xa0 + 2) != 0)) {
        lVar4 = param_4 + lVar3 * 0xa0;
        plVar6 = *(long **)(param_6 + (ulong)*(byte *)(lVar4 + 0x98) * 8);
        uVar8 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x10);
        uVar2 = (**(code **)(*plVar6 + 0x80))(plVar6);
        unaff_x26 = unaff_x26 & 0xffffffff00000000 | uVar2 & 0xffffffff;
        FUN_016dce10(&local_a0,uVar8,unaff_x26,*(undefined1 *)(lVar4 + 0x98),param_2[6],
                     *(undefined4 *)(lVar4 + 100),*param_2,uVar1,1);
        uStack_b8 = param_8[1];
        local_c0 = *param_8;
        local_b0 = param_8[2];
        local_a8 = *(undefined1 *)(param_8 + 3);
        if (param_9 == 0) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined8 *)(param_10 + lVar3 * 8);
        }
                    /* try { // try from 00e920cc to 00e920e3 has its CatchHandler @ 00e92194 */
        FUN_00eab4a8(*(undefined8 *)(*(long *)(param_1 + 8) + 0x10),psVar5,plVar6,&local_a0,param_2,
                     &local_c0,uVar8);
        lVar4 = local_98;
        local_98 = 0;
        if (lVar4 != 0) {
          uStack_78 = *(undefined8 *)(lVar4 + -0x10);
          local_80 = *(undefined8 *)(lVar4 + -0x18);
          local_70 = *(undefined8 *)(lVar4 + -8);
          lVar4 = *(long *)(lVar4 + -0x28);
          puVar7 = &local_80;
          do {
            puVar9 = (undefined8 *)puVar7[2];
                    /* try { // try from 00e92114 to 00e92123 has its CatchHandler @ 00e92234 */
            uVar8 = FUN_007f0050(lVar4 + 8);
            FUN_016f194c(uVar8,puVar7);
            puVar7 = puVar9;
          } while (puVar9 != (undefined8 *)0x0);
        }
        lVar4 = local_a0;
        local_a0 = 0;
        if (lVar4 != 0) {
          uStack_78 = *(undefined8 *)(lVar4 + -0x10);
          local_80 = *(undefined8 *)(lVar4 + -0x18);
          local_70 = *(undefined8 *)(lVar4 + -8);
          lVar4 = *(long *)(lVar4 + -0x28);
          puVar7 = &local_80;
          do {
            puVar9 = (undefined8 *)puVar7[2];
                    /* try { // try from 00e92158 to 00e92167 has its CatchHandler @ 00e92230 */
            uVar8 = FUN_007f0050(lVar4 + 8);
            FUN_016f194c(uVar8,puVar7);
            puVar7 = puVar9;
          } while (puVar9 != (undefined8 *)0x0);
        }
      }
      lVar3 = lVar3 + 1;
    } while (lVar3 != param_3);
  }
  return;
}


// ==== 00e92238  FUN_00e92238  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e92238(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 *local_120;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_120 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_148 = 0;
  uStack_138 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  puStack_118 = PTR_FUN_019a23e8;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00e922c0 to 00e922eb has its CatchHandler @ 00e92330 */
  local_158 = param_8;
  local_150 = param_5;
  local_140 = param_6;
  local_130 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf343,&local_150,0);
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


// ==== 00e95e44  FUN_00e95e44  size=2488

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00e95e44(undefined1 *param_1,int *param_2,ulong param_3)

{
  double *pdVar1;
  ulong uVar2;
  byte *pbVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long *plVar12;
  undefined8 *puVar13;
  float fVar14;
  float fVar15;
  bool bVar16;
  byte *pbVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  size_t __n;
  ulong uVar21;
  void *pvVar22;
  undefined4 *puVar23;
  float fVar24;
  undefined1 auVar25 [16];
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar35;
  undefined8 uVar34;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 local_2f0;
  float fStack_2e8;
  undefined4 local_2e4;
  undefined8 local_2e0;
  float local_2d8;
  undefined4 uStack_2d4;
  float local_2d0;
  float fStack_2cc;
  float local_2c8;
  undefined4 uStack_2c4;
  float local_2c0;
  undefined8 local_2bc;
  undefined4 local_2b4;
  undefined8 local_2b0;
  float fStack_2a8;
  undefined4 local_2a4;
  undefined8 local_2a0;
  float local_298;
  undefined4 uStack_294;
  float local_290;
  float fStack_28c;
  float local_288;
  undefined4 uStack_284;
  float local_280;
  undefined8 local_27c;
  undefined4 local_274;
  undefined8 local_270;
  void *local_268;
  undefined8 local_260;
  float local_258;
  undefined4 local_254;
  float local_250;
  float fStack_24c;
  float local_248;
  undefined4 local_244;
  undefined8 local_240;
  float local_238;
  undefined4 local_234;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined4 local_214;
  undefined4 local_210;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  undefined4 local_1f4;
  float local_1f0;
  float fStack_1ec;
  float fStack_1e8;
  undefined4 uStack_1e4;
  double dStack_1e0;
  double dStack_1d8;
  double local_1d0;
  double dStack_1c8;
  double dStack_1c0;
  double dStack_1b8;
  double local_1b0;
  long *plStack_1a8;
  double dStack_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double dStack_180;
  double dStack_178;
  float local_160;
  float local_15c;
  float local_158;
  long *local_148;
  byte local_140;
  void *local_130;
  undefined8 local_d8;
  float fStack_d0;
  float local_cc;
  undefined8 *local_c8;
  float local_c0;
  float fStack_bc;
  float fStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined1 auStack_a8 [8];
  
  uVar11 = _UNK_00415c98;
  uVar10 = _DAT_00415c90;
  uVar9 = _UNK_00415c78;
  uVar8 = _DAT_00415c70;
  uVar7 = _UNK_004137b8;
  uVar6 = _DAT_004137b0;
  uVar5 = _UNK_0040e638;
  uVar34 = _DAT_0040e630;
  lVar20 = *(long *)(param_2 + 0xe);
  lVar18 = *(long *)(param_2 + 0x10) - lVar20 >> 4;
  uVar19 = lVar18 * -0xf0f0f0f0f0f0f0f;
  if (uVar19 < 4) {
    if (*param_2 == 2) {
      if (*(long *)(param_2 + 0x10) - lVar20 == 0) {
        fVar33 = 0.0;
        fVar35 = 0.0;
        fVar36 = 0.0;
        fVar30 = 0.0;
        fVar24 = 0.0;
        fVar29 = 0.0;
        fVar28 = 0.0;
        fVar26 = 0.0;
        fVar31 = 0.0;
        fVar32 = 0.0;
      }
      else {
        uVar19 = 0;
        puVar23 = &DAT_00480324;
        fVar24 = 0.0;
        fVar30 = 0.0;
        fVar36 = 0.0;
        fVar33 = 0.0;
        fVar35 = 0.0;
        fVar31 = 0.0;
        fVar32 = 0.0;
        fVar28 = 0.0;
        fVar29 = 0.0;
        do {
          FUN_00854c8c(&local_1f0,
                       lVar20 + (ulong)*(uint *)(*(long *)(param_2 + 8) + uVar19 * 4) * 0x110);
          local_218 = puVar23[1];
          local_214 = puVar23[5];
          local_220 = (void *)CONCAT44(puVar23[-3],puVar23[-7]);
          local_20c = puVar23[-2];
          local_1fc = (float)puVar23[-1];
          local_230 = (void *)CONCAT44(puVar23[-4],puVar23[-8]);
          local_228 = (void *)CONCAT44(puVar23[4],*puVar23);
          local_210 = puVar23[-6];
          local_200 = (float)puVar23[-5];
          local_208 = puVar23[2];
          local_1f8 = (float)puVar23[3];
          local_204 = puVar23[6];
          local_1f4 = puVar23[7];
          local_2b0 = &local_230;
          local_268 = (void *)((ulong)local_268 & 0xffffffff);
          local_254 = 0;
          local_244 = 0;
          local_234 = 0x3f800000;
          local_298 = 0.0;
          uStack_294 = 0;
          local_290 = 0.0;
          fStack_28c = 0.0;
          local_288 = 5.60519e-45;
          uStack_284 = 0;
          local_2d8 = 0.0;
          uStack_2d4 = 0;
          local_2d0 = 0.0;
          fStack_2cc = 0.0;
          local_2c8 = 5.60519e-45;
          uStack_2c4 = 0;
                    /* try { // try from 00e960dc to 00e960eb has its CatchHandler @ 00e9682c */
          local_2f0 = (double *)&local_270;
          local_2a0 = local_2b0;
          local_2e0 = (double *)&local_270;
          FUN_007c8bbc(&local_2f0,&local_2b0,&local_d8);
          local_c8 = &local_2b0;
          local_240 = CONCAT44((-fStack_24c * local_1f8 -
                               (float)((ulong)local_260 >> 0x20) * local_1fc) -
                               (float)((ulong)local_270 >> 0x20) * local_200,
                               (-local_250 * local_1f8 - SUB84(local_260,0) * local_1fc) -
                               SUB84(local_270,0) * local_200);
          local_238 = (local_1f8 * -local_248 - local_1fc * local_258) - local_268._0_4_ * local_200
          ;
          local_268 = (void *)((ulong)local_268 & 0xffffffff);
          local_254 = 0;
          local_244 = 0;
          local_234 = 0x3f800000;
          local_2a4 = 0;
          uStack_294 = 0;
          uStack_284 = 0;
          local_274 = 0x3f800000;
          local_2d8 = 0.0;
          uStack_2d4 = 0;
          local_2d0 = 0.0;
          fStack_2cc = 0.0;
          local_2c8 = 5.60519e-45;
          uStack_2c4 = 0;
          local_c0 = 0.0;
          fStack_bc = 0.0;
          fStack_b8 = 0.0;
          uStack_b4 = 0;
          local_b0 = 4;
                    /* try { // try from 00e96180 to 00e9618f has its CatchHandler @ 00e96830 */
          local_2f0 = &local_190;
          local_d8 = local_c8;
          local_2e0 = &local_190;
          FUN_007c8bbc(&local_d8,&local_2f0,auStack_a8);
          local_280 = (local_158 * -local_290 - (float)local_2a0 * local_15c) -
                      local_160 * (float)local_2b0;
          fVar26 = (-fStack_28c * local_158 - local_2a0._4_4_ * local_15c) -
                   local_2b0._4_4_ * local_160;
          fVar27 = (-local_288 * local_158 - local_298 * local_15c) - fStack_2a8 * local_160;
          local_27c = CONCAT44(fVar27,fVar26);
          local_2f0._0_4_ =
               (float)local_2b0 +
               (float)local_270 * ((float)local_2a0 + local_270._4_4_ * local_290 * local_268._0_4_)
          ;
          local_2f0._4_4_ =
               fStack_28c * local_268._0_4_ + local_2a0._4_4_ * local_270._4_4_ +
               local_2b0._4_4_ * (float)local_270;
          fStack_2e8 = local_288 * local_268._0_4_ + local_298 * local_270._4_4_ +
                       fStack_2a8 * (float)local_270;
          local_2e0._0_4_ =
               (float)local_2b0 +
               (float)local_260 * ((float)local_2a0 + local_260._4_4_ * local_290 * local_258);
          local_2e0._4_4_ =
               fStack_28c * local_258 + local_2a0._4_4_ * local_260._4_4_ +
               local_2b0._4_4_ * (float)local_260;
          local_2d8 = local_288 * local_258 + local_298 * local_260._4_4_ +
                      fStack_2a8 * (float)local_260;
          local_2d0 = (float)local_2b0 +
                      local_250 * ((float)local_2a0 + fStack_24c * local_290 * local_248);
          fStack_2cc = fStack_28c * local_248 + local_2a0._4_4_ * fStack_24c +
                       local_2b0._4_4_ * local_250;
          local_2c8 = local_288 * local_248 + local_298 * fStack_24c + fStack_2a8 * local_250;
          fVar37 = local_280 +
                   (float)local_2b0 +
                   (float)local_240 * ((float)local_2a0 + local_240._4_4_ * local_290 * local_238);
          uVar34 = CONCAT44(fVar27 + local_288 * local_238 + local_298 * local_240._4_4_ +
                                     fStack_2a8 * (float)local_240,
                            fVar26 + fStack_28c * local_238 + local_2a0._4_4_ * local_240._4_4_ +
                                     local_2b0._4_4_ * (float)local_240);
          local_2a4 = 0;
          uStack_294 = 0;
          uStack_284 = 0;
          local_274 = 0x3f800000;
          local_2e4 = 0;
          uStack_2d4 = 0;
          uStack_2c4 = 0;
          local_2b4 = 0x3f800000;
                    /* try { // try from 00e962b0 to 00e962bf has its CatchHandler @ 00e96834 */
          local_2c0 = fVar37;
          local_2bc = uVar34;
          FUN_00e70200(&local_2f0,&local_d8,0);
          fVar15 = fStack_b8;
          fVar14 = fStack_bc;
          fVar41 = local_c0;
          puVar13 = local_c8;
          fVar40 = local_cc;
          fVar39 = fStack_d0;
          fVar27 = local_d8._4_4_;
          fVar26 = (float)local_d8;
          if ((local_140 & 1) != 0) {
            free(local_130);
          }
          plVar12 = local_148;
          plVar4 = plStack_1a8;
          if (local_148 != (long *)0x0) {
            lVar20 = FUN_0192a880(0xffffffffffffffff,local_148 + 1);
            plVar4 = plStack_1a8;
            if (lVar20 == 0) {
              (**(code **)(*plVar12 + 0x10))(plVar12);
              FUN_01910a4c(plVar12);
              plVar4 = plStack_1a8;
            }
          }
          plStack_1a8 = plVar4;
          if (plVar4 != (long *)0x0) {
            lVar20 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1);
            if (lVar20 == 0) {
              (**(code **)(*plVar4 + 0x10))(plVar4);
              FUN_01910a4c(plVar4);
            }
          }
          lVar20 = *(long *)(param_2 + 0xe);
          fVar24 = fVar24 + fVar37;
          uVar34 = NEON_rev64(uVar34,4);
          fVar28 = fVar28 + (float)uVar34;
          fVar29 = fVar29 + (float)((ulong)uVar34 >> 0x20);
          fVar37 = SUB84(puVar13,0);
          fVar38 = (float)((ulong)puVar13 >> 0x20);
          fVar36 = fVar36 + fVar26 * 0.0 + fVar40 + fVar41 * 0.0;
          uVar19 = uVar19 + 1;
          uVar34 = NEON_rev64(CONCAT44(fVar39 * 0.0 + fVar38 + fVar15 * 0.0,
                                       fVar27 * 0.0 + fVar37 + fVar14 * 0.0),4);
          uVar21 = (*(long *)(param_2 + 0x10) - lVar20 >> 4) * -0xf0f0f0f0f0f0f0f;
          fVar30 = fVar30 + fVar26 * 0.0 + fVar41 + fVar40 * 0.0;
          fVar33 = fVar33 + fVar27 * 0.0 + fVar14 + fVar37 * 0.0;
          fVar35 = fVar35 + fVar39 * 0.0 + fVar15 + fVar38 * 0.0;
          fVar31 = fVar31 + (float)uVar34;
          fVar32 = fVar32 + (float)((ulong)uVar34 >> 0x20);
          puVar23 = puVar23 + 0x10;
        } while (uVar19 < uVar21);
        fVar26 = (float)uVar21;
      }
      fVar33 = fVar33 / fVar26;
      fVar35 = fVar35 / fVar26;
      fVar36 = fVar36 / fVar26;
      fVar27 = fVar36 + fVar36 * (fVar33 * fVar33 + fVar35 * fVar35);
      if (0.0 < fVar27) {
        fVar27 = SQRT(fVar27);
        fVar36 = fVar36 / fVar27;
        fVar33 = fVar33 / fVar27;
        fVar35 = fVar35 / fVar27;
      }
      fVar31 = fVar31 / fVar26;
      fVar32 = fVar32 / fVar26;
      fVar30 = fVar30 / fVar26;
      fVar27 = fVar30 + fVar30 * (fVar31 * fVar31 + fVar32 * fVar32);
      if (0.0 < fVar27) {
        fVar27 = SQRT(fVar27);
        fVar30 = fVar30 / fVar27;
        fVar31 = fVar31 / fVar27;
        fVar32 = fVar32 / fVar27;
      }
      auVar25 = NEON_fmov(0x3f800000,4);
      fVar27 = fVar36 * fVar31 - fVar30 * fVar35;
      fVar30 = fVar30 * fVar33 - fVar36 * fVar32;
      fVar31 = fVar35 * fVar32 - fVar33 * fVar31;
      fVar32 = fVar31 * fVar31 + fVar30 + fVar30 * fVar27 * fVar27;
      if (0.0 < fVar32) {
        fVar32 = SQRT(fVar32);
        fVar31 = fVar31 / fVar32;
        fVar27 = fVar27 / fVar32;
        fVar30 = fVar30 / fVar32;
      }
      fVar40 = fVar35 * fVar31 - fVar36 * fVar30;
      fVar41 = fVar33 * fVar30 - fVar35 * fVar27;
      fVar39 = fVar36 * fVar27 - fVar33 * fVar31;
      fVar32 = fVar41 + fVar41 * (fVar39 + fVar39 * fVar40 * fVar40);
      if (0.0 < fVar32) {
        fVar32 = SQRT(fVar32);
        fVar41 = fVar41 / fVar32;
        fVar40 = fVar40 / fVar32;
        fVar39 = fVar39 / fVar32;
      }
      *param_1 = 1;
      *(ulong *)(param_1 + 0x18) = (ulong)(uint)fVar30;
      *(ulong *)(param_1 + 0x10) = CONCAT44(fVar27,fVar31);
      *(ulong *)(param_1 + 0x28) = (ulong)(uint)fVar39;
      *(ulong *)(param_1 + 0x20) = CONCAT44(fVar40,fVar41);
      *(ulong *)(param_1 + 0x38) = (ulong)(uint)fVar35;
      *(ulong *)(param_1 + 0x30) = CONCAT44(fVar33,fVar36);
      *(float *)(param_1 + 0x50) = fVar28 / fVar26;
      *(int *)(param_1 + 0x54) = auVar25._12_4_;
      *(float *)(param_1 + 0x40) = fVar24 / fVar26;
      *(float *)(param_1 + 0x44) = fVar29 / fVar26;
      return;
    }
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x18) = uVar7;
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    *(undefined8 *)(param_1 + 0x28) = uVar11;
    *(undefined8 *)(param_1 + 0x20) = uVar10;
    *(undefined8 *)(param_1 + 0x38) = uVar5;
    *(undefined8 *)(param_1 + 0x30) = uVar34;
    *(undefined8 *)(param_1 + 0x48) = uVar9;
    *(undefined8 *)(param_1 + 0x40) = uVar8;
    return;
  }
  local_230 = (void *)0x0;
  local_228 = (void *)0x0;
  local_220 = (void *)0x0;
  if (0xaaaaaaaaaaaaaaa < uVar19) {
                    /* try { // try from 00e967f4 to 00e967fb has its CatchHandler @ 00e96814 */
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(&local_230);
  }
  lVar20 = lVar18 * -0x6969696969696968;
                    /* try { // try from 00e95ec0 to 00e95ec7 has its CatchHandler @ 00e96814 */
  local_230 = (void *)FUN_0068b3fc(lVar20);
  __n = ((lVar20 - 0x18U) / 0x18) * 0x18 + 0x18;
  pvVar22 = (void *)((long)local_230 + lVar18 * -0x6969696969696968);
  local_220 = pvVar22;
  memset(local_230,0,__n);
  local_228 = pvVar22;
  if ((*param_2 + -3 == 0) && ((param_3 & 1) != 0)) {
                    /* try { // try from 00e95f20 to 00e95f27 has its CatchHandler @ 00e9680c */
    FUN_00b70ebc(&local_230,DAT_019cd6a8,DAT_019cd6b0);
  }
  else {
    switch(*param_2 + -3) {
    case 0:
      if ((param_3 & 1) != 0) goto switchD_00e963ac_caseD_1;
      FUN_00b70ebc(&local_230,DAT_019cd6f0,DAT_019cd6f8);
      break;
    default:
switchD_00e963ac_caseD_1:
      if ((PTR_PTR_019a2400[0x10] & 0xe) != 0) {
                    /* try { // try from 00e96568 to 00e9659f has its CatchHandler @ 00e967fc */
        pbVar17 = (byte *)FUN_00e968e0();
        uVar19 = *(ulong *)(pbVar17 + 8);
        pbVar3 = *(byte **)(pbVar17 + 0x10);
        if ((*pbVar17 & 1) == 0) {
          pbVar3 = pbVar17 + 1;
          uVar19 = (ulong)(*pbVar17 >> 1);
        }
        FUN_0069cf20(PTR_PTR_019a2400,2,
                     "Failed to find canonical camera positions origin for camera config type \'{}\'.  Assuming identity. This could lead to subtle issues if you rely on headset origin."
                     ,0xa1,pbVar3,uVar19);
      }
      uVar11 = _UNK_00415c98;
      uVar10 = _DAT_00415c90;
      uVar9 = _UNK_00415c78;
      uVar8 = _DAT_00415c70;
      uVar7 = _UNK_004137b8;
      uVar6 = _DAT_004137b0;
      uVar5 = _UNK_0040e638;
      uVar34 = _DAT_0040e630;
      *param_1 = 1;
      *(undefined8 *)(param_1 + 0x18) = uVar7;
      *(undefined8 *)(param_1 + 0x10) = uVar6;
      *(undefined8 *)(param_1 + 0x28) = uVar11;
      *(undefined8 *)(param_1 + 0x20) = uVar10;
      *(undefined8 *)(param_1 + 0x38) = uVar5;
      *(undefined8 *)(param_1 + 0x30) = uVar34;
      *(undefined8 *)(param_1 + 0x48) = uVar9;
      *(undefined8 *)(param_1 + 0x40) = uVar8;
      goto LAB_00e96794;
    case 2:
                    /* try { // try from 00e965e0 to 00e965ff has its CatchHandler @ 00e9680c */
      FUN_00b70ebc(&local_230,DAT_019cd6f0,DAT_019cd6f8);
      break;
    case 5:
      FUN_00b70ebc(&local_230,DAT_019cd6c0,DAT_019cd6c8);
      break;
    case 7:
    case 9:
                    /* try { // try from 00e963bc to 00e9654b has its CatchHandler @ 00e9680c */
      FUN_00b70ebc(&local_230,DAT_019cd6d8,DAT_019cd6e0);
    }
  }
                    /* try { // try from 00e96600 to 00e96607 has its CatchHandler @ 00e96808 */
  local_270 = (void *)FUN_0068b3fc(lVar20);
  pvVar22 = (void *)((long)local_270 + lVar18 * -0x6969696969696968);
  local_260 = pvVar22;
  memset(local_270,0,__n);
  lVar20 = 0;
  uVar21 = 0;
  local_268 = pvVar22;
  uVar2 = uVar19;
  if (uVar19 < 2) {
    uVar2 = 1;
  }
  do {
                    /* try { // try from 00e96650 to 00e96657 has its CatchHandler @ 00e968b0 */
    FUN_00e9bf58(&local_1f0,
                 *(long *)(param_2 + 0xe) +
                 (ulong)*(uint *)(*(long *)(param_2 + 8) + uVar21 * 4) * 0x110);
    uVar21 = uVar21 + 1;
    pdVar1 = (double *)((long)local_270 + lVar20);
    *pdVar1 = (double)local_1f0;
    lVar20 = lVar20 + 0x18;
    pdVar1[1] = (double)fStack_1ec;
    pdVar1[2] = (double)fStack_1e8;
  } while (uVar2 != uVar21);
  if (uVar19 < (ulong)(((long)local_228 - (long)local_230 >> 3) * -0x5555555555555555)) {
                    /* try { // try from 00e967d8 to 00e967f3 has its CatchHandler @ 00e968b4 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"nCamera >= canonicalCameraPositions_origin.size()",&DAT_0040e0d9,0);
  }
  lVar20 = (long)local_268 - (long)local_270 >> 3;
  bVar16 = uVar19 < (ulong)(lVar20 * -0x5555555555555555);
  lVar20 = uVar19 + lVar20 * 0x5555555555555555;
  if (bVar16 || lVar20 == 0) {
    if (bVar16) {
      local_268 = (void *)((long)local_270 + lVar18 * -0x6969696969696968);
    }
  }
  else {
                    /* try { // try from 00e966cc to 00e966d7 has its CatchHandler @ 00e96800 */
    FUN_00cf7fc0(&local_270,lVar20);
  }
  lVar20 = (long)local_228 - (long)local_230;
  if (((lVar20 == -0x18) ||
      (((local_230 == (void *)0x0 && (lVar20 != 0)) ||
       (lVar18 = (long)local_268 - (long)local_270, lVar18 == -0x18)))) ||
     ((local_270 == (void *)0x0 && (lVar18 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00e9673c to 00e96743 has its CatchHandler @ 00e96804 */
  FUN_017580dc(&local_1f0,(lVar20 >> 3) * -0x5555555555555555,local_230,
               (lVar18 >> 3) * -0x5555555555555555);
  *param_1 = 1;
  *(ulong *)(param_1 + 0x18) = CONCAT44((float)dStack_1d8,(float)dStack_1e0);
  *(ulong *)(param_1 + 0x10) =
       CONCAT44((float)(double)CONCAT44(uStack_1e4,fStack_1e8),
                (float)(double)CONCAT44(fStack_1ec,local_1f0));
  *(ulong *)(param_1 + 0x28) = CONCAT44((float)dStack_1b8,(float)dStack_1c0);
  *(ulong *)(param_1 + 0x20) = CONCAT44((float)dStack_1c8,(float)local_1d0);
  *(ulong *)(param_1 + 0x38) = CONCAT44((float)dStack_198,(float)dStack_1a0);
  *(ulong *)(param_1 + 0x30) = CONCAT44((float)(double)plStack_1a8,(float)local_1b0);
  *(ulong *)(param_1 + 0x48) = CONCAT44((float)dStack_178,(float)dStack_180);
  *(ulong *)(param_1 + 0x40) = CONCAT44((float)dStack_188,(float)local_190);
  if (local_270 != (void *)0x0) {
    local_268 = local_270;
    free(local_270);
  }
LAB_00e96794:
  if (local_230 != (void *)0x0) {
    local_228 = local_230;
    free(local_230);
  }
  return;
}


// ==== 00e968e0  FUN_00e968e0  size=208

int * FUN_00e968e0(int param_1)

{
  int *piVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  int *piVar6;
  long lVar7;
  undefined1 auStack_58 [24];
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  plVar3 = (long *)FUN_00e99278();
  piVar1 = (int *)*plVar3;
  lVar2 = plVar3[1];
  piVar6 = piVar1;
  if (lVar2 == 0) {
LAB_00e96990:
    if (piVar6 != piVar1 + lVar2 * 8) {
      return piVar6 + 2;
    }
  }
  else {
    lVar7 = lVar2 << 5;
    do {
      if (*piVar6 == param_1) goto LAB_00e96990;
      lVar7 = lVar7 + -0x20;
      piVar6 = piVar6 + 8;
    } while (lVar7 != 0);
  }
  uVar4 = FUN_01920e78(0x10);
                    /* try { // try from 00e96928 to 00e96933 has its CatchHandler @ 00e969f0 */
  FUN_01913410(auStack_58,param_1);
                    /* try { // try from 00e96934 to 00e96947 has its CatchHandler @ 00e969c8 */
  puVar5 = (undefined8 *)FUN_019120fc(auStack_58,0,"Invalid enum value provided: ");
  local_30 = puVar5[2];
  uStack_38 = puVar5[1];
  local_40 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
                    /* try { // try from 00e96964 to 00e9698b has its CatchHandler @ 00e969b0 */
  FUN_01911438(uVar4,&local_40);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00e99278  FUN_00e99278  size=632

undefined * FUN_00e99278(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  
  if (((*PTR_DAT_019a2410 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_019a2410), puVar3 = PTR_DAT_019a2420, puVar2 = PTR_DAT_019a2418,
     iVar4 != 0)) {
    *(undefined4 *)(PTR_DAT_019a2420 + 9) = 0x6e6b6e55;
    *(undefined4 *)(puVar3 + 0xc) = 0x6e776f6e;
    *(undefined4 *)(puVar3 + 0x40) = 2;
    *(undefined4 *)(puVar3 + 0x60) = 3;
    *(undefined4 *)(puVar3 + 0x80) = 4;
    *(undefined4 *)(puVar3 + 0xa0) = 5;
    *(undefined4 *)(puVar3 + 0xa9) = 0x73657551;
    *(undefined2 *)(puVar3 + 0xad) = 0x74;
    *(undefined4 *)(puVar3 + 0xc0) = 6;
    *(undefined8 *)(puVar3 + 0xc9) = 0x61696c6f6e67614d;
    *(undefined4 *)(puVar3 + 0xe0) = 7;
    *(undefined4 *)(puVar3 + 0x20) = 1;
    *(undefined4 *)(puVar3 + 0x29) = 0x72656950;
    *(undefined2 *)(puVar3 + 0x2d) = 0x6563;
    puVar3[0x48] = 0x12;
    *(undefined2 *)(puVar3 + 0x51) = 0x6b;
    *(undefined4 *)(puVar3 + 0xe9) = 0x626d6f4c;
    *(undefined4 *)(puVar3 + 0x69) = 0x6174634f;
    *(undefined4 *)(puVar3 + 0x6c) = 0x61697661;
    *(undefined4 *)(puVar3 + 0xec) = 0x64726162;
    uVar1 = s_Broderick_00395770._0_8_;
    *(undefined4 *)(puVar3 + 0x100) = 8;
    *(undefined4 *)(puVar3 + 0x10c) = 0x61746163;
    *(undefined8 *)(puVar3 + 0x89) = 0x65726f6d6c6c6946;
    *(undefined8 *)(puVar3 + 0x49) = uVar1;
    *(undefined4 *)puVar3 = 0;
    puVar3[8] = 0xe;
    puVar3[0x10] = 0;
    puVar3[0x28] = 0xc;
    puVar3[0x2f] = 0;
    puVar3[0x68] = 0xe;
    puVar3[0x70] = 0;
    puVar3[0x88] = 0x10;
    puVar3[0x91] = 0;
    puVar3[0xa8] = 10;
    puVar3[200] = 0x10;
    puVar3[0xd1] = 0;
    puVar3[0xe8] = 0xe;
    puVar3[0xf0] = 0;
    puVar3[0x108] = 0xe;
    *(undefined4 *)(puVar3 + 0x109) = 0x636c6f56;
    *(undefined4 *)(puVar3 + 0x120) = 9;
    puVar3[0x110] = 0;
    puVar3[0x128] = 10;
    *(undefined4 *)(puVar3 + 0x129) = 0x74666952;
    *(undefined2 *)(puVar3 + 0x12d) = 0x53;
    puVar3[0x148] = 0x10;
    *(undefined4 *)(puVar3 + 0x140) = 10;
    *(undefined8 *)(puVar3 + 0x149) = 0x6666696c63616553;
    puVar3[0x151] = 0;
    *(undefined4 *)(puVar3 + 0x160) = 0xb;
    puVar3[0x168] = 0xc;
    *(undefined2 *)(puVar3 + 0x16d) = 0x616b;
    *(undefined4 *)(puVar3 + 0x169) = 0x65727545;
    puVar3[0x16f] = 0;
    *(undefined4 *)(puVar3 + 0x180) = 0xc;
    puVar3[0x188] = 0xe;
    *(undefined4 *)(puVar3 + 0x18c) = 0x6666696c;
    *(undefined4 *)(puVar3 + 0x189) = 0x6c637545;
    puVar3[400] = 0;
    __cxa_atexit(FUN_00e994f0,0,&PTR_LOOP_0192cc20);
    *(undefined **)puVar2 = puVar3;
    *(undefined8 *)(puVar2 + 8) = 0xd;
    FUN_01921464(PTR_DAT_019a2410);
  }
  return PTR_DAT_019a2418;
}


// ==== 00e9b8b4  FUN_00e9b8b4  size=160

void FUN_00e9b8b4(undefined8 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_50;
  float fStack_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float fStack_3c;
  float local_38;
  undefined4 local_34;
  float local_30;
  float fStack_2c;
  float local_28;
  undefined4 local_24;
  float local_20;
  float fStack_1c;
  float local_18;
  undefined4 local_14;
  
  local_50 = *param_2;
  local_40 = param_2[1];
  fStack_4c = param_2[4];
  fStack_3c = param_2[5];
  local_48 = param_2[8];
  local_38 = param_2[9];
  local_30 = param_2[2];
  fStack_2c = param_2[6];
  local_28 = param_2[10];
  fVar1 = param_2[0xc];
  fVar2 = param_2[0xd];
  fVar3 = param_2[0xe];
  local_20 = (fVar3 * -local_30 - local_40 * fVar2) - fVar1 * local_50;
  fStack_1c = (fVar3 * -fStack_2c - fStack_3c * fVar2) - fVar1 * fStack_4c;
  local_18 = (fVar3 * -local_28 - local_38 * fVar2) - fVar1 * local_48;
  local_44 = 0;
  local_34 = 0;
  local_24 = 0;
  local_14 = 0x3f800000;
  FUN_00e9b954(param_1,&local_50);
  return;
}


// ==== 00e9b954  FUN_00e9b954  size=84

void FUN_00e9b954(long param_1,long param_2,undefined8 param_3)

{
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  FUN_00854c8c(param_1,param_2);
                    /* try { // try from 00e9b97c to 00e9b987 has its CatchHandler @ 00e9b9a8 */
  FUN_00ea811c(&local_60,param_2 + 0x60,param_3);
  *(undefined8 *)(param_1 + 0x68) = uStack_58;
  *(undefined8 *)(param_1 + 0x60) = local_60;
  *(undefined8 *)(param_1 + 0x78) = uStack_48;
  *(undefined8 *)(param_1 + 0x70) = uStack_50;
  *(undefined8 *)(param_1 + 0x88) = uStack_38;
  *(undefined8 *)(param_1 + 0x80) = local_40;
  *(undefined8 *)(param_1 + 0x98) = uStack_28;
  *(undefined8 *)(param_1 + 0x90) = uStack_30;
  return;
}


// ==== 00ea086c  FUN_00ea086c  size=120

void FUN_00ea086c(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  plVar2 = (long *)FUN_0068b3fc(0x80);
  puVar1 = PTR_DAT_019a24d0;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x40);
  lVar4 = *(long *)(param_2 + 0x38);
  plVar2[6] = *(long *)(param_2 + 0x30);
  plVar2[5] = lVar3;
  plVar2[8] = lVar5;
  plVar2[7] = lVar4;
  lVar5 = *(long *)(param_2 + 0x50);
  lVar4 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x78);
  lVar7 = *(long *)(param_2 + 0x70);
  lVar6 = *(long *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x60);
  lVar8 = *(long *)(param_2 + 0x58);
  *param_1 = plVar2;
  plVar2[10] = lVar5;
  plVar2[9] = lVar4;
  plVar2[0xf] = lVar3;
  plVar2[0xe] = lVar7;
  plVar2[0xd] = lVar6;
  plVar2[0xc] = lVar9;
  plVar2[0xb] = lVar8;
  return;
}


// ==== 00ea08e4  FUN_00ea08e4  size=124

void FUN_00ea08e4(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 00ea0924 to 00ea0933 has its CatchHandler @ 00ea0960 */
  local_40[0] = auStack_68;
  FUN_00ea0d28(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00ea097c  FUN_00ea097c  size=220

void FUN_00ea097c(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  byte local_48;
  undefined8 local_47;
  undefined7 uStack_3f;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined6 uStack_36;
  
  uStack_37 = 0;
  local_47 = *(undefined8 *)PTR_s_Fisheye44Forward_019a24d8;
  local_48 = 0x20;
  uStack_3f = (undefined7)*(undefined8 *)(PTR_s_Fisheye44Forward_019a24d8 + 8);
  uStack_38 = (undefined1)((ulong)*(undefined8 *)(PTR_s_Fisheye44Forward_019a24d8 + 8) >> 0x38);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 00ea09e4 to 00ea09f3 has its CatchHandler @ 00ea0a88 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 8;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 8;
                    /* try { // try from 00ea0a0c to 00ea0a23 has its CatchHandler @ 00ea0a58 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT62(uStack_36,CONCAT11(uStack_37,uStack_38)));
  }
  return;
}


// ==== 00ea0aa4  FUN_00ea0aa4  size=116

void FUN_00ea0aa4(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00ea0ac4 to 00ea0acb has its CatchHandler @ 00ea0b18 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00ea0b34  FUN_00ea0b34  size=184

undefined8 FUN_00ea0b34(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 == 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00ea2630(&local_50,param_2,param_1 + 5,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 00ea0bec  FUN_00ea0bec  size=40

void FUN_00ea0bec(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00ea2630(param_2,param_1 + 0x28,plVar1,plVar2);
  return;
}


// ==== 00ea0c14  FUN_00ea0c14  size=92

void FUN_00ea0c14(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double dStack_18;
  
  dStack_18 = *(double *)(param_2 + 0x28);
  local_20 = (*(double *)*param_3 - *(double *)(param_2 + 0x30)) / dStack_18;
  dStack_18 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x38)) / dStack_18;
  FUN_00ea2da8(&local_30,&local_20,(double *)(param_2 + 0x28));
  param_1[2] = 0x3ff0000000000000;
  param_1[1] = uStack_28;
  *param_1 = local_30;
  return;
}


// ==== 00ea0c70  FUN_00ea0c70  size=184

undefined8 FUN_00ea0c70(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pdVar5 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar5;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar5[1], dVar6 < 0.0)) || ((double)((short)iVar2 + -1) < dVar7))
     || ((double)((iVar2 >> 0x10) + -1) < dVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00ea356c(&local_40,param_2,param_1 + 5,plVar1);
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_38;
    *puVar4 = local_40;
  }
  return uVar3;
}


// ==== 00ea0d28  FUN_00ea0d28  size=308

void FUN_00ea0d28(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  float local_84;
  float local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  float local_5c;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x48);
  uVar2 = *param_2;
  pdVar5 = *(double **)*param_3;
  local_58 = &local_84;
  local_84 = (float)*pdVar5;
  local_80 = (float)pdVar5[1];
  uStack_74 = CONCAT44((float)pdVar5[5],(float)pdVar5[4]);
  local_7c = CONCAT44((float)pdVar5[3],(float)pdVar5[2]);
  uStack_64 = CONCAT44((float)pdVar5[9],(float)pdVar5[8]);
  local_6c = CONCAT44((float)pdVar5[7],(float)pdVar5[6]);
  dVar3 = pdVar5[10];
  puVar1 = PTR_DAT_019a24e0 + 0x10;
  plVar4[1] = DAT_00418ba0;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)puVar1;
  local_5c = (float)dVar3;
  uStack_50 = 0xb;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 00ea0ddc to 00ea0e03 has its CatchHandler @ 00ea0e5c */
  FUN_00d3e488(plVar4 + 3,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 3),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 00ea0e1c to 00ea0e43 has its CatchHandler @ 00ea0e74 */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 00ea0e88  FUN_00ea0e88  size=88

void FUN_00ea0e88(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x48);
  puVar1 = PTR_DAT_019a24e0;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0x3c);
  uVar4 = *(undefined8 *)(param_2 + 0x34);
  lVar6 = *(long *)(param_2 + 0x20);
  lVar3 = *(long *)(param_2 + 0x18);
  lVar8 = *(long *)(param_2 + 0x30);
  lVar7 = *(long *)(param_2 + 0x28);
  *param_1 = plVar2;
  *(undefined8 *)((long)plVar2 + 0x3c) = uVar5;
  *(undefined8 *)((long)plVar2 + 0x34) = uVar4;
  plVar2[4] = lVar6;
  plVar2[3] = lVar3;
  plVar2[6] = lVar8;
  plVar2[5] = lVar7;
  return;
}


// ==== 00ea0ee0  FUN_00ea0ee0  size=220

void FUN_00ea0ee0(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long local_a8 [3];
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined7 uStack_3f;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined6 uStack_36;
  undefined1 auStack_28 [8];
  
  uStack_37 = 0;
  local_47 = *(undefined8 *)PTR_s_Fisheye44Forward_019a24d8;
  local_48 = 0x20;
  uStack_3f = (undefined7)*(undefined8 *)(PTR_s_Fisheye44Forward_019a24d8 + 8);
  uStack_38 = (undefined1)((ulong)*(undefined8 *)(PTR_s_Fisheye44Forward_019a24d8 + 8) >> 0x38);
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 00ea0f48 to 00ea0f57 has its CatchHandler @ 00ea0fec */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8[0] = (long)param_2 + 0x24;
  local_90 = 0;
  uStack_88 = 0;
  local_a8[1] = 8;
                    /* try { // try from 00ea0f70 to 00ea0f87 has its CatchHandler @ 00ea0fbc */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free((void *)CONCAT62(uStack_36,CONCAT11(uStack_37,uStack_38)));
  }
  return;
}


// ==== 00ea1008  FUN_00ea1008  size=116

void FUN_00ea1008(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00ea1028 to 00ea102f has its CatchHandler @ 00ea107c */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00ea1098  FUN_00ea1098  size=184

undefined8 FUN_00ea1098(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 == 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00ea1294(&local_38,param_2,param_1 + 3,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 00ea1150  FUN_00ea1150  size=40

void FUN_00ea1150(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00ea1294(param_2,param_1 + 0x18,plVar1,plVar2);
  return;
}


// ==== 00ea1178  FUN_00ea1178  size=92

void FUN_00ea1178(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  float fVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  fVar1 = *(float *)(param_2 + 0x18);
  local_18 = CONCAT44(((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_2 + 0x1c) >> 0x20)) / fVar1,
                      ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x1c)) /
                      fVar1);
  FUN_00ea1c14(&local_20,&local_18,(float *)(param_2 + 0x18));
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  *param_1 = local_20;
  return;
}


// ==== 00ea11d4  FUN_00ea11d4  size=192

undefined8 FUN_00ea11d4(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar5 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar7 = *pfVar5;
  if ((((fVar7 < 0.0) || (fVar6 = pfVar5[1], fVar6 < 0.0)) || ((float)((short)iVar2 + -1) < fVar7))
     || ((float)((iVar2 >> 0x10) + -1) < fVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00ea2544(&local_38,param_2,param_1 + 3,plVar1);
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_38;
    puVar4[1] = local_34;
  }
  return uVar3;
}


// ==== 00ea1294  FUN_00ea1294  size=1408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea1294(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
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
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 local_140;
  long *local_130;
  undefined8 local_128;
  undefined8 uStack_120;
  long local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [8];
  float local_c8;
  undefined8 *local_c0;
  undefined8 *puStack_b8;
  undefined8 *local_b0;
  long local_98;
  
  lVar1 = tpidr_el0;
  local_98 = *(long *)(lVar1 + 0x28);
  uVar10 = *(undefined8 *)*param_2;
  fVar14 = *(float *)((undefined8 *)*param_2 + 1);
  fVar11 = (float)uVar10 / fVar14;
  fVar14 = (float)((ulong)uVar10 >> 0x20) / fVar14;
  fVar21 = fVar11 * fVar11 + fVar14 * fVar14;
  fVar13 = fVar21;
  if (fVar21 != 0.0) {
    fVar13 = SQRT(fVar21);
  }
  if (1e-05 <= fVar13) {
    fVar7 = atanf(fVar13);
    fVar25 = fVar7 * fVar7;
    fVar27 = fVar25 * fVar25;
    fVar8 = (fVar7 * (param_3[4] + fVar27 * (param_3[3] + fVar25 * 1.0) +
                      param_3[5] * fVar25 * fVar27 + param_3[6] * fVar27 * fVar27)) / fVar13;
    fVar17 = param_3[10];
    fVar18 = 0.0;
    fVar22 = 0.0;
    fVar15 = 0.0;
    fVar19 = param_3[7];
    fVar20 = param_3[8];
    fVar24 = fVar11 * fVar8;
    fVar8 = fVar14 * fVar8;
    fVar9 = fVar24 * fVar24;
    fVar12 = fVar8 * fVar8;
    fVar29 = fVar9 + fVar12;
    fVar30 = fVar29 + fVar9 + fVar9;
    fVar31 = fVar29 + fVar12 + fVar12;
    fVar12 = fVar29 * fVar29;
    fVar32 = fVar24 * fVar8;
    fVar9 = fVar17 + fVar12 * (param_3[9] + fVar29 * 1.0);
    if (param_4 != (long *)0x0) {
      fVar17 = atan2f(fVar14,fVar11);
      fVar18 = 1.0 / (fVar21 + 1.0);
      fVar22 = (fVar11 * fVar18) / fVar13;
      fVar23 = (fVar14 * fVar18) / fVar13;
      local_140 = CONCAT44(fVar17,fVar7);
      FUN_00ea1814(auStack_d0,&local_140,param_3);
      fVar18 = (float)((ulong)local_c0 >> 0x20);
      fVar15 = (float)((ulong)puStack_b8 >> 0x20);
      fVar17 = (-fVar14 / fVar21) * fVar18 + fVar22 * SUB84(local_c0,0);
      fVar18 = (fVar11 / fVar21) * fVar18 + fVar23 * SUB84(local_c0,0);
      fVar22 = (-fVar14 / fVar21) * fVar15 + fVar22 * SUB84(puStack_b8,0);
      fVar15 = (fVar11 / fVar21) * fVar15 + fVar23 * SUB84(puStack_b8,0);
    }
    fVar23 = fVar20 + fVar20 + fVar32 * fVar19 * fVar31 + fVar9 * fVar8;
    fVar21 = fVar19 + fVar19 + fVar32 * fVar20 * fVar30 + fVar9 * fVar24;
    if (param_5 != (long *)0x0) {
      fVar7 = fVar7 / fVar13;
      fVar13 = fVar25 * fVar27 * fVar7;
      fVar9 = fVar27 * fVar27 * fVar7;
      local_100 = CONCAT44(fVar14 * fVar25 * fVar7,fVar11 * fVar25 * fVar7);
      uStack_f8 = CONCAT44(fVar14 * fVar27 * fVar7,fVar11 * fVar27 * fVar7);
      uStack_e8 = CONCAT44(fVar14 * fVar9,fVar11 * fVar9);
      uStack_f0 = CONCAT44(fVar14 * fVar13,fVar11 * fVar13);
      fVar14 = param_3[7];
      fVar13 = param_3[8];
      fVar19 = param_3[9];
      fVar25 = param_3[10];
      fVar7 = fVar24 + fVar24;
      fVar9 = fVar8 + fVar8;
      fVar28 = fVar13 + fVar13;
      fVar27 = fVar14 + fVar14;
      fVar11 = fVar12 + fVar25 * (fVar29 + fVar19 * 1.0);
      fVar26 = fVar32 + fVar27 * fVar30 * fVar13;
      fVar20 = fVar7 + fVar19 * fVar7 * (fVar29 + fVar29) * fVar25;
      fVar19 = fVar9 + fVar19 * fVar9 * (fVar29 + fVar29) * fVar25;
      fVar25 = fVar31 + fVar14 * fVar32 * fVar28;
      uStack_108 = CONCAT44(fVar8 + fVar9 * 4.0 + fVar14 * fVar24 * fVar28 +
                            fVar11 * fVar25 * fVar19,
                            fVar24 + fVar27 * fVar9 * fVar13 + fVar11 * fVar26 * fVar19);
      local_110 = CONCAT44(fVar7 + fVar14 * fVar8 * fVar28 + fVar11 * fVar25 * fVar20,
                           fVar8 + fVar27 * (fVar24 + fVar7 * 4.0) * fVar13 +
                           fVar11 * fVar26 * fVar20);
      *(float *)*param_5 = fVar21;
      *(float *)(*param_5 + 4) = fVar23;
      *(undefined4 *)(*param_5 + param_5[3] * 4) = 0x3f800000;
      *(undefined4 *)(*param_5 + param_5[3] * 8) = 0;
      *(undefined4 *)(*param_5 + param_5[3] * 4 + 4) = 0;
      *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0x3f800000;
      local_c8 = *param_3;
      local_c0 = &local_100;
      puStack_b8 = &local_110;
      local_118 = param_5[3];
      local_140 = *param_5 + local_118 * 0xc;
      uStack_120 = _UNK_0040fbe8;
      local_128 = _DAT_0040fbe0;
      local_130 = param_5;
      local_b0 = local_c0;
      FUN_00ea19f0(&local_140,auStack_d0,auStack_d8);
      lVar5 = param_5[3];
      fVar14 = *param_3;
      pfVar4 = (float *)(*param_5 + lVar5 * 0x1c);
      fVar13 = fVar14 * (fVar32 + fVar32) * fVar11;
      *pfVar4 = fVar13;
      pfVar4[1] = fVar14 * fVar31 * fVar11;
      pfVar4[lVar5] = fVar14 * fVar30 * fVar11;
      (pfVar4 + lVar5)[1] = fVar13;
      pfVar4[lVar5 * 2] = fVar14 * fVar29 * fVar26;
      *(float *)((long)pfVar4 + (lVar5 << 3 | 4U)) = fVar14 * fVar29 * fVar25;
      pfVar4[lVar5 * 3] = fVar14 * fVar12 * fVar26;
      (pfVar4 + lVar5 * 3)[1] = fVar14 * fVar12 * fVar25;
    }
  }
  else {
    fVar22 = (float)_UNK_00416a08;
    fVar15 = (float)((ulong)_UNK_00416a08 >> 0x20);
    fVar17 = (float)_DAT_00416a00;
    fVar18 = (float)((ulong)_DAT_00416a00 >> 0x20);
    fVar23 = fVar14;
    fVar21 = fVar11;
    if (param_5 != (long *)0x0) {
      lVar5 = param_5[2];
      lVar6 = param_5[3];
      puVar3 = (undefined8 *)*param_5;
      if (0 < lVar5) {
        do {
          *puVar3 = 0;
          lVar5 = lVar5 + -1;
          puVar3 = (undefined8 *)((long)puVar3 + lVar6 * 4);
        } while (lVar5 != 0);
        puVar3 = (undefined8 *)*param_5;
        lVar6 = param_5[3];
      }
      uVar10 = DAT_00418ae8;
      puVar3 = (undefined8 *)((long)puVar3 + lVar6 * 4);
      *puVar3 = DAT_00418018;
      *(undefined8 *)((long)puVar3 + lVar6 * 4) = uVar10;
      pfVar4 = (float *)*param_5;
      *pfVar4 = fVar11;
      pfVar4[1] = fVar14;
    }
  }
  if (param_4 != (long *)0x0) {
    fVar13 = *param_3;
    puVar3 = (undefined8 *)*param_4;
    auVar16._4_4_ = fVar18;
    auVar16._0_4_ = fVar17;
    auVar16._8_4_ = fVar22;
    auVar16._12_4_ = fVar15;
    auVar2._4_4_ = fVar18;
    auVar2._0_4_ = fVar17;
    auVar2._8_4_ = fVar22;
    auVar2._12_4_ = fVar15;
    auVar16 = NEON_ext(auVar16,auVar2,8,1);
    lVar5 = param_4[2];
    fVar14 = 1.0 / *(float *)(*param_2 + 8);
    *puVar3 = CONCAT44(auVar16._0_4_ * fVar13 * fVar14,fVar17 * fVar13 * fVar14);
    *(ulong *)((long)puVar3 + lVar5 * 4) =
         CONCAT44(auVar16._4_4_ * fVar13 * fVar14,fVar18 * fVar13 * fVar14);
    *(float *)(*param_4 + param_4[2] * 8) =
         fVar14 * fVar14 * -*param_3 *
         (((float *)*param_2)[1] * fVar18 + *(float *)*param_2 * fVar17);
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
         fVar14 * fVar14 * -*param_3 *
         (((float *)*param_2)[1] * fVar15 + *(float *)*param_2 * fVar22);
  }
  fVar14 = *param_3;
  fVar13 = param_3[2];
  *param_1 = fVar21 + fVar14 * param_3[1];
  param_1[1] = fVar23 + fVar14 * fVar13;
  if (*(long *)(lVar1 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ea1814  FUN_00ea1814  size=476

void FUN_00ea1814(float *param_1,float *param_2,long param_3)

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
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float local_58;
  float fStack_54;
  
  fVar1 = *(float *)(param_3 + 0xc);
  fVar11 = *(float *)(param_3 + 0x10);
  fVar10 = *(float *)(param_3 + 0x14);
  fVar9 = *(float *)(param_3 + 0x18);
  fVar6 = *(float *)(param_3 + 0x1c);
  fVar7 = *(float *)(param_3 + 0x20);
  fVar4 = *(float *)(param_3 + 0x24);
  fVar5 = *(float *)(param_3 + 0x28);
  fVar8 = *param_2;
  sincosf(param_2[1],&fStack_54,&local_58);
  fVar2 = fVar8 * fVar8;
  fVar12 = fVar2 * fVar2;
  fVar13 = fVar9 + fVar12 * fVar12 *
                   (fVar10 + fVar2 * fVar12 * (fVar11 + fVar12 * (fVar1 + fVar2 * 1.0)));
  fVar14 = fVar8 * fVar13;
  fVar3 = local_58 * fVar14;
  fVar15 = fStack_54 * fVar14;
  fVar14 = fVar14 * -fStack_54;
  fVar8 = fVar8 + (fVar9 + fVar8 * fVar2 * fVar12 * 8.0 *
                           (fVar10 + fVar8 * fVar12 * 6.0 *
                                     (fVar1 + (fVar8 + fVar8) * fVar11 * fVar8 * fVar2 * 4.0))) *
                  fVar13;
  fVar9 = fVar3 * fVar3;
  fVar11 = fVar15 * fVar15;
  fVar16 = fVar3 + fVar3;
  fVar17 = fVar15 + fVar15;
  local_58 = local_58 * fVar8;
  fStack_54 = fStack_54 * fVar8;
  fVar2 = fVar9 + fVar11;
  fVar10 = fVar6 + fVar6;
  fVar12 = fVar7 + fVar7;
  fVar1 = fVar5 + fVar2 * fVar2 * (fVar4 + fVar2 * 1.0);
  fVar8 = fVar10 + fVar3 * fVar15 * fVar7 * (fVar9 + fVar9 + fVar2);
  fVar11 = fVar12 + fVar3 * fVar15 * fVar6 * (fVar2 + fVar11 + fVar11);
  fVar13 = fVar4 + fVar16 * fVar5 * fVar16 * (fVar2 + fVar2);
  fVar4 = fVar4 + fVar17 * fVar5 * fVar17 * (fVar2 + fVar2);
  fVar9 = fVar10 + fVar3 * fVar7 * fVar17 + fVar1 * fVar8 * fVar4;
  fVar5 = fVar10 + fVar15 * fVar7 * (fVar3 + fVar16 * 4.0) + fVar1 * fVar8 * fVar13;
  fVar7 = fVar12 + fVar15 * fVar6 * fVar16 + fVar1 * fVar11 * fVar13;
  fVar2 = fVar12 + fVar3 * fVar6 * (fVar15 + fVar17 * 4.0) + fVar1 * fVar11 * fVar4;
  *param_1 = fVar8 + fVar1 * fVar3;
  param_1[1] = fVar11 + fVar1 * fVar15;
  *(ulong *)(param_1 + 6) =
       CONCAT44(fVar3 + fVar14 + fVar7 * fVar3 * fVar2,
                fStack_54 + local_58 + fVar7 * fStack_54 * fVar2);
  *(ulong *)(param_1 + 4) =
       CONCAT44(fVar14 + fVar5 + fVar14 * fVar9 * fVar3,
                local_58 + local_58 + fVar5 * fStack_54 * fVar9);
  return;
}


// ==== 00ea19f0  FUN_00ea19f0  size=548

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ea19f0(long *param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  fVar8 = *(float *)(param_2 + 8);
  pfVar5 = *(float **)(param_2 + 0x10);
  pfVar1 = *(float **)(param_2 + 0x18);
  pfVar2 = *(float **)(param_2 + 0x20);
  fVar9 = pfVar1[3];
  fVar16 = *pfVar2;
  fVar23 = pfVar2[1];
  fVar30 = pfVar1[1];
  fVar10 = pfVar1[2];
  fVar17 = pfVar2[2];
  fVar24 = pfVar2[3];
  fVar31 = *pfVar1;
  fVar11 = pfVar1[3];
  fVar18 = pfVar2[2];
  fVar25 = pfVar2[3];
  fVar32 = pfVar1[1];
  fVar12 = pfVar1[2];
  fVar19 = pfVar2[4];
  fVar26 = pfVar2[5];
  fVar33 = *pfVar1;
  fVar13 = pfVar1[3];
  fVar20 = pfVar2[4];
  fVar27 = pfVar2[5];
  fVar34 = pfVar1[1];
  fVar14 = pfVar1[2];
  fVar21 = pfVar2[6];
  fVar28 = pfVar2[7];
  fVar35 = *pfVar1;
  fVar15 = pfVar1[3];
  fVar22 = pfVar2[6];
  fVar29 = pfVar2[7];
  fVar36 = pfVar1[1];
  pfVar6 = (float *)*param_1;
  lVar7 = param_1[5];
  *pfVar6 = fVar8 * (*pfVar5 + *pfVar1 + *pfVar2 * pfVar1[2] * pfVar2[1]);
  pfVar6[1] = fVar8 * (pfVar5[1] + fVar30 + fVar16 * fVar9 * fVar23);
  pfVar6[lVar7] = fVar8 * (pfVar5[2] + fVar31 + fVar17 * fVar10 * fVar24);
  (pfVar6 + lVar7)[1] = fVar8 * (pfVar5[3] + fVar32 + fVar18 * fVar11 * fVar25);
  pfVar6[lVar7 * 2] = fVar8 * (pfVar5[4] + fVar33 + fVar19 * fVar12 * fVar26);
  *(float *)((long)pfVar6 + (lVar7 << 3 | 4U)) =
       fVar8 * (pfVar5[5] + fVar34 + fVar20 * fVar13 * fVar27);
  pfVar6[lVar7 * 3] = fVar8 * (pfVar5[6] + fVar35 + fVar21 * fVar14 * fVar28);
  (pfVar6 + lVar7 * 3)[1] = fVar8 * (pfVar5[7] + fVar36 + fVar22 * fVar15 * fVar29);
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ea1c14  FUN_00ea1c14  size=720

void FUN_00ea1c14(float *param_1,float *param_2,float *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  long lVar4;
  float fVar5;
  float __x;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_e8;
  float fStack_e4;
  float local_e0;
  float fStack_dc;
  undefined1 local_d8 [8];
  undefined8 local_d0;
  float local_c8;
  float fStack_c4;
  undefined8 local_c0;
  undefined4 local_b8;
  float local_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  float fStack_98;
  float fStack_94;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  fVar13 = *param_2;
  fVar14 = param_2[1];
  fVar5 = fVar13 + fVar13 * fVar14 * fVar14;
  if (1e-05 <= fVar5) {
    fVar5 = atanf(SQRT(fVar5));
    fVar13 = atan2f(fVar14,fVar13);
    lVar4 = 0;
    local_d0 = CONCAT44(fVar13,fVar5);
    while( true ) {
      FUN_00ea1814(&local_b0,&local_d0,param_3);
      fVar13 = ABS(local_b0 - *param_2);
      fVar5 = ABS(fStack_ac - param_2[1]);
      if (fVar5 <= fVar13) {
        fVar5 = fVar13;
      }
      if (fVar5 < 1e-05) break;
      auVar3._8_4_ = fStack_98;
      auVar3._0_8_ = local_a0;
      auVar9._8_4_ = fStack_98;
      auVar9._0_8_ = local_a0;
      fVar13 = (float)local_a0;
      fVar14 = (float)((ulong)local_a0 >> 0x20);
      fVar12 = fStack_ac - param_2[1];
      fVar11 = local_b0 - *param_2;
      auVar9._12_4_ = fStack_94;
      auVar3._12_4_ = fStack_94;
      auVar9 = NEON_ext(auVar9,auVar3,8,1);
      fVar6 = auVar9._0_4_ * fVar12 + fVar13 * fVar11;
      fVar7 = auVar9._4_4_ * fVar12 + fVar14 * fVar11;
      fVar10 = ABS(fVar6);
      fVar5 = ABS(fVar7);
      if (fVar5 <= fVar10) {
        fVar5 = fVar10;
      }
      if (fVar5 < 1e-05) break;
      local_c0 = CONCAT44(-fVar7,-fVar6);
      local_b0 = fStack_98 + fStack_98 * fVar13 * fVar13;
      fStack_ac = auVar9._0_4_ * fStack_94 + fVar13 * fVar14;
      local_a8 = CONCAT44(auVar9._4_4_ * fStack_94 + fVar14 * fVar14,fStack_ac);
      local_c8 = 0.001;
      FUN_0173dbfc(local_d8,&local_b0,(ulong)&local_b0 | 8,(ulong)&local_b0 | 0xc,&local_c0,
                   &local_c8);
      fVar13 = (fVar11 + fVar11 * fVar12 * fVar12) * 0.5;
      fVar5 = 1.0;
      while( true ) {
        fVar10 = (float)local_d0 + local_d8._0_4_ * fVar5;
        __x = (float)((ulong)local_d0 >> 0x20) + local_d8._4_4_ * fVar5;
        uVar2 = CONCAT44(__x,fVar10);
        fVar14 = tanf(fVar10);
        sincosf(__x,&fStack_dc,&local_e0);
        local_c0 = CONCAT44(fVar14 * fStack_dc,fVar14 * local_e0);
        local_b8 = 0x3f800000;
        FUN_00ea1ee4(&local_c8,&local_c0,param_3,0,0);
        fVar6 = (float)*(undefined8 *)param_2;
        fVar11 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
        fVar7 = (local_c8 - (float)*(undefined8 *)(param_3 + 1)) / *param_3;
        fVar12 = (fStack_c4 - (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) / *param_3;
        fVar8 = ABS(fVar7 - fVar6);
        fVar14 = ABS(fVar12 - fVar11);
        if (fVar14 <= fVar8) {
          fVar14 = fVar8;
        }
        if (fVar14 < 1e-05) goto LAB_00ea1e78;
        fVar7 = fVar7 - fVar6;
        fVar12 = fVar12 - fVar11;
        fVar14 = (fVar7 * fVar7 + fVar12 * fVar12) * 0.5;
        if (fVar14 < fVar13) break;
        fVar5 = fVar5 * 0.5;
        if (fVar5 < 0.0001) goto LAB_00ea1e6c;
      }
      local_d0 = uVar2;
      if (ABS(fVar14 - fVar13) < 1e-05) goto LAB_00ea1e78;
      lVar4 = lVar4 + 1;
      if (lVar4 == 100) break;
    }
LAB_00ea1e6c:
    fVar10 = (float)local_d0;
    __x = (float)((ulong)local_d0 >> 0x20);
LAB_00ea1e78:
    fVar5 = tanf(fVar10);
    sincosf(__x,&fStack_e4,&local_e8);
    *param_1 = local_e8 * fVar5;
    param_1[1] = fStack_e4 * fVar5;
  }
  else {
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
  }
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ea1ee4  FUN_00ea1ee4  size=1140

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea1ee4(float *param_1,float *param_2,float *param_3,undefined8 *param_4,float *param_5)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined8 local_130;
  float *local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [8];
  float local_b8;
  undefined8 *local_b0;
  undefined8 *puStack_a8;
  undefined8 *local_a0;
  long local_88;
  
  uVar2 = _UNK_00416a08;
  uVar23 = _DAT_00416a00;
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  fVar12 = (float)*(undefined8 *)param_2 / param_2[2];
  fVar13 = (float)((ulong)*(undefined8 *)param_2 >> 0x20) / param_2[2];
  fVar21 = fVar12 * fVar12 + fVar13 * fVar13;
  fVar7 = fVar21;
  if (fVar21 != 0.0) {
    fVar7 = SQRT(fVar21);
  }
  if (1e-05 <= fVar7) {
    fVar4 = atanf(fVar7);
    fVar25 = fVar4 * fVar4;
    fVar33 = fVar25 * fVar25;
    uVar23 = NEON_rev64(CONCAT44(fVar13,fVar12),4);
    fVar5 = (fVar4 * (param_3[4] + fVar33 * (param_3[3] + fVar25 * 1.0) +
                      param_3[5] * fVar25 * fVar33 + param_3[6] * fVar33 * fVar33)) / fVar7;
    fVar32 = (float)uVar23 * fVar5;
    fVar5 = (float)((ulong)uVar23 >> 0x20) * fVar5;
    fVar6 = fVar32 * fVar32;
    fVar8 = fVar5 * fVar5;
    fVar14 = param_3[9];
    fVar15 = 0.0;
    fVar19 = 0.0;
    fVar10 = 0.0;
    fVar27 = fVar8 + fVar6;
    fVar20 = fVar6 + fVar8;
    fVar29 = fVar27 + fVar6 + fVar6;
    fVar30 = fVar27 + fVar8 + fVar8;
    fVar8 = (float)*(undefined8 *)(param_3 + 7);
    fVar24 = (float)((ulong)*(undefined8 *)(param_3 + 7) >> 0x20);
    fVar31 = fVar27 * fVar27;
    fVar26 = fVar32 * fVar5;
    uVar23 = NEON_rev64(CONCAT44(fVar24 * fVar30,fVar8 * fVar29),4);
    fVar6 = fVar14 + fVar20 * 1.0 + param_3[10] * fVar31;
    fVar8 = (float)uVar23 + (fVar8 + fVar8) * fVar26;
    fVar24 = (float)((ulong)uVar23 >> 0x20) + (fVar24 + fVar24) * fVar26;
    uVar23 = NEON_rev64(CONCAT44(fVar5,fVar32),4);
    fVar16 = (float)((ulong)uVar23 >> 0x20);
    if (param_4 == (undefined8 *)0x0) {
      uVar23 = CONCAT44(fVar16 + fVar24 * fVar6,(float)uVar23 + fVar8 * fVar6);
      uVar2 = _DAT_00416a00;
      uVar3 = _UNK_00416a08;
    }
    else {
      fVar14 = atan2f(fVar13,fVar12);
      fVar15 = 1.0 / (fVar21 + 1.0);
      fVar19 = (fVar12 * fVar15) / fVar7;
      fVar22 = (fVar13 * fVar15) / fVar7;
      local_130 = (float *)CONCAT44(fVar14,fVar4);
      FUN_00ea1814(auStack_c0,&local_130,param_3);
      fVar15 = (float)((ulong)local_b0 >> 0x20);
      fVar10 = (float)((ulong)puStack_a8 >> 0x20);
      fVar14 = (-fVar13 / fVar21) * fVar15 + fVar19 * SUB84(local_b0,0);
      fVar15 = (fVar12 / fVar21) * fVar15 + fVar22 * SUB84(local_b0,0);
      fVar19 = (-fVar13 / fVar21) * fVar10 + fVar19 * SUB84(puStack_a8,0);
      fVar10 = (fVar12 / fVar21) * fVar10 + fVar22 * SUB84(puStack_a8,0);
      uVar23 = CONCAT44(fVar16 + fVar24 * fVar6,(float)uVar23 + fVar8 * fVar6);
      uVar2 = _DAT_00416a00;
      uVar3 = _UNK_00416a08;
    }
    fVar6 = (float)((ulong)uVar23 >> 0x20);
    _DAT_00416a00 = uVar2;
    _UNK_00416a08 = uVar3;
    fVar21 = (float)uVar23;
    if (param_5 != (float *)0x0) {
      fVar4 = fVar4 / fVar7;
      fVar7 = fVar25 * fVar33 * fVar4;
      fVar8 = fVar33 * fVar33 * fVar4;
      fVar24 = fVar32 + fVar32;
      fVar16 = fVar5 + fVar5;
      local_f0 = CONCAT44(fVar13 * fVar25 * fVar4,fVar12 * fVar25 * fVar4);
      uStack_e8 = CONCAT44(fVar13 * fVar33 * fVar4,fVar12 * fVar33 * fVar4);
      uStack_d8 = CONCAT44(fVar13 * fVar8,fVar12 * fVar8);
      uStack_e0 = CONCAT44(fVar13 * fVar7,fVar12 * fVar7);
      uVar18 = *(undefined8 *)(param_3 + 9);
      uVar28 = NEON_rev64(uVar18,4);
      fVar22 = (float)*(undefined8 *)(param_3 + 7);
      fVar25 = fVar22 + fVar22;
      fVar17 = (float)((ulong)*(undefined8 *)(param_3 + 7) >> 0x20);
      fVar33 = fVar17 + fVar17;
      uVar9 = NEON_ext(CONCAT44(fVar30,fVar29),CONCAT44(fVar5 * fVar5,fVar26),4,1);
      fVar8 = (float)((ulong)uVar18 >> 0x20);
      fVar7 = (fVar20 + fVar20) * fVar16 * (float)uVar28 + fVar16 * (float)uVar18;
      fVar12 = fVar24 * (float)((ulong)uVar28 >> 0x20) + (fVar20 + fVar20) * fVar24 * fVar8;
      fVar13 = (float)uVar9 * fVar17 + fVar26 * fVar25;
      fVar4 = (float)((ulong)uVar9 >> 0x20) * fVar33 + fVar29 * fVar22;
      fVar8 = fVar27 * (float)uVar18 + 1.0 + fVar31 * fVar8;
      local_100 = CONCAT44(fVar4 * fVar7 + (fVar16 * fVar22 + fVar32 * fVar33) * fVar8,
                           fVar13 * fVar7 +
                           ((fVar16 + fVar5 * 4.0) * fVar17 + fVar32 * fVar25) * fVar8);
      uStack_f8 = CONCAT44(fVar4 * fVar12 +
                           ((fVar24 + fVar32 * 4.0) * fVar22 + fVar5 * fVar33) * fVar8,
                           fVar13 * fVar12 + (fVar24 * fVar17 + fVar5 * fVar25) * fVar8);
      *(undefined8 *)param_5 = uVar23;
      *(undefined8 *)(param_5 + 4) = uVar3;
      *(undefined8 *)(param_5 + 2) = uVar2;
      local_b8 = *param_3;
      local_b0 = &local_f0;
      puStack_a8 = &local_100;
      local_130 = param_5 + 6;
      uStack_110 = _UNK_0040fbe8;
      local_118 = _DAT_0040fbe0;
      local_108 = 2;
      local_120 = param_5;
      local_a0 = local_b0;
      FUN_00ea2358(&local_130,auStack_c0,auStack_c8);
      fVar7 = *param_3;
      param_5[0x13] = fVar7 * fVar20 * fVar4;
      param_5[0x14] = fVar7 * fVar31 * fVar13;
      fVar12 = fVar7 * (fVar26 + fVar26) * fVar8;
      param_5[0xe] = fVar12;
      *(ulong *)(param_5 + 0xf) = CONCAT44(fVar30 * fVar8 * fVar7,fVar29 * fVar8 * fVar7);
      param_5[0x11] = fVar12;
      param_5[0x12] = fVar7 * fVar20 * fVar13;
      param_5[0x15] = fVar7 * fVar31 * fVar4;
    }
  }
  else {
    fVar14 = (float)_DAT_00416a00;
    fVar15 = (float)((ulong)_DAT_00416a00 >> 0x20);
    fVar19 = (float)_UNK_00416a08;
    fVar10 = (float)((ulong)_UNK_00416a08 >> 0x20);
    fVar21 = fVar12;
    fVar6 = fVar13;
    if (param_5 != (float *)0x0) {
      param_5[0x14] = 0.0;
      param_5[0x15] = 0.0;
      param_5[0x12] = 0.0;
      param_5[0x13] = 0.0;
      param_5[0x10] = 0.0;
      param_5[0x11] = 0.0;
      param_5[0xe] = 0.0;
      param_5[0xf] = 0.0;
      param_5[0xc] = 0.0;
      param_5[0xd] = 0.0;
      param_5[10] = 0.0;
      param_5[0xb] = 0.0;
      param_5[8] = 0.0;
      param_5[9] = 0.0;
      param_5[6] = 0.0;
      param_5[7] = 0.0;
      *(undefined8 *)(param_5 + 4) = uVar2;
      *(undefined8 *)(param_5 + 2) = uVar23;
      *param_5 = fVar12;
      param_5[1] = fVar13;
    }
  }
  if (param_4 != (undefined8 *)0x0) {
    fVar12 = *param_3;
    auVar11._4_4_ = fVar15;
    auVar11._0_4_ = fVar14;
    auVar11._8_4_ = fVar19;
    auVar11._12_4_ = fVar10;
    auVar11 = NEON_rev64(auVar11,4);
    fVar7 = 1.0 / param_2[2];
    param_4[1] = CONCAT44(auVar11._8_4_ * fVar12 * fVar7,auVar11._0_4_ * fVar12 * fVar7);
    *param_4 = CONCAT44(fVar19 * fVar12 * fVar7,fVar14 * fVar12 * fVar7);
    *(float *)(param_4 + 2) = fVar7 * fVar7 * -*param_3 * (param_2[1] * fVar15 + *param_2 * fVar14);
    *(float *)((long)param_4 + 0x14) =
         fVar7 * fVar7 * -*param_3 * (param_2[1] * fVar10 + *param_2 * fVar19);
  }
  fVar7 = *param_3;
  fVar12 = param_3[2];
  *param_1 = fVar21 + fVar7 * param_3[1];
  param_1[1] = fVar6 + fVar7 * fVar12;
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ea2358  FUN_00ea2358  size=492

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ea2358(long *param_1,long param_2)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  float fVar7;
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
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  fVar7 = *(float *)(param_2 + 8);
  pfVar5 = *(float **)(param_2 + 0x10);
  pfVar1 = *(float **)(param_2 + 0x18);
  pfVar2 = *(float **)(param_2 + 0x20);
  fVar8 = pfVar1[3];
  fVar15 = *pfVar2;
  fVar22 = pfVar2[1];
  fVar29 = pfVar1[1];
  fVar9 = pfVar1[2];
  fVar16 = pfVar2[2];
  fVar23 = pfVar2[3];
  fVar30 = *pfVar1;
  fVar10 = pfVar1[3];
  fVar17 = pfVar2[2];
  fVar24 = pfVar2[3];
  fVar31 = pfVar1[1];
  fVar11 = pfVar1[2];
  fVar18 = pfVar2[4];
  fVar25 = pfVar2[5];
  fVar32 = *pfVar1;
  fVar12 = pfVar1[3];
  fVar19 = pfVar2[4];
  fVar26 = pfVar2[5];
  fVar33 = pfVar1[1];
  fVar13 = pfVar1[2];
  fVar20 = pfVar2[6];
  fVar27 = pfVar2[7];
  fVar34 = *pfVar1;
  fVar14 = pfVar1[3];
  fVar21 = pfVar2[6];
  fVar28 = pfVar2[7];
  fVar35 = pfVar1[1];
  pfVar6 = (float *)*param_1;
  *pfVar6 = fVar7 * (*pfVar5 + *pfVar1 + *pfVar2 * pfVar1[2] * pfVar2[1]);
  pfVar6[1] = fVar7 * (pfVar5[1] + fVar29 + fVar15 * fVar8 * fVar22);
  pfVar6[2] = fVar7 * (pfVar5[2] + fVar30 + fVar16 * fVar9 * fVar23);
  pfVar6[3] = fVar7 * (pfVar5[3] + fVar31 + fVar17 * fVar10 * fVar24);
  pfVar6[4] = fVar7 * (pfVar5[4] + fVar32 + fVar18 * fVar11 * fVar25);
  pfVar6[5] = fVar7 * (pfVar5[5] + fVar33 + fVar19 * fVar12 * fVar26);
  pfVar6[6] = fVar7 * (pfVar5[6] + fVar34 + fVar20 * fVar13 * fVar27);
  pfVar6[7] = fVar7 * (pfVar5[7] + fVar35 + fVar21 * fVar14 * fVar28);
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ea2544  FUN_00ea2544  size=236

void FUN_00ea2544(undefined8 *param_1,undefined8 *param_2,float *param_3,long *param_4)

{
  float fVar1;
  undefined1 auStack_58 [8];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  local_28 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20)) / *param_3,
                      ((float)*(undefined8 *)*param_2 - (float)*(undefined8 *)(param_3 + 1)) /
                      *param_3);
  FUN_00ea1c14(param_1,&local_28);
  if (param_4 != (long *)0x0) {
    local_38 = *param_1;
    local_30 = 0x3f800000;
    FUN_00ea1ee4(auStack_58,&local_38,param_3,&local_50,0);
    fVar1 = 1.0 / (local_50 * local_44 - local_4c * local_48);
    *(float *)*param_4 = local_44 * fVar1;
    *(float *)(*param_4 + 4) = fVar1 * -local_4c;
    *(float *)(*param_4 + param_4[2] * 4) = fVar1 * -local_48;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar1 * local_50;
  }
  return;
}


// ==== 00ea2630  FUN_00ea2630  size=1456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ea2630(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  long lVar1;
  double *pdVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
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
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100 [2];
  double *local_f0;
  double dStack_e8;
  double *local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  pdVar2 = (double *)*param_2;
  dVar24 = *pdVar2 / pdVar2[2];
  dVar25 = pdVar2[1] / pdVar2[2];
  dVar16 = dVar24 * dVar24 + dVar25 * dVar25;
  dVar11 = dVar16;
  if (dVar16 != 0.0) {
    dVar11 = SQRT(dVar16);
  }
  if (DAT_00418830 <= dVar11) {
    dVar6 = atan(dVar11);
    dVar17 = dVar6 * dVar6;
    dVar15 = dVar17 * dVar17;
    dVar7 = (dVar6 * (dVar17 * param_3[3] + 1.0 + dVar15 * param_3[4] + dVar17 * dVar15 * param_3[5]
                     + param_3[6] * dVar15 * dVar15)) / dVar11;
    dVar13 = param_3[7];
    dVar14 = param_3[8];
    dVar23 = dVar24 * dVar7;
    dVar7 = dVar25 * dVar7;
    dVar8 = dVar23 * dVar23;
    dVar12 = dVar7 * dVar7;
    dVar26 = dVar8 + dVar12;
    dVar28 = dVar26 + dVar8 + dVar8;
    dVar27 = dVar26 * dVar26;
    dVar30 = dVar23 * dVar7;
    dVar29 = dVar26 + dVar12 + dVar12;
    dVar10 = 0.0;
    dVar8 = dVar26 * param_3[9] + 1.0 + dVar27 * param_3[10];
    dVar9 = dVar14 * dVar28 + dVar30 * (dVar13 + dVar13);
    dVar18 = dVar23 + dVar8 * dVar9;
    dVar13 = dVar7 + dVar8 * (dVar13 * dVar29 + dVar30 * (dVar14 + dVar14));
    dVar8 = dVar24;
    dVar12 = dVar25;
    if (param_4 != (long *)0x0) {
      dStack_138 = atan2(dVar25,dVar24);
      dVar8 = 1.0 / (dVar16 + 1.0);
      dVar14 = (dVar24 * dVar8) / dVar11;
      dVar12 = (dVar25 * dVar8) / dVar11;
      local_140 = dVar6;
      FUN_00ea2be0(local_100,&local_140,param_3);
      dVar9 = dVar14 * (double)local_e0 + (-dVar25 / dVar16) * dStack_d8;
      dVar10 = dVar12 * (double)local_e0 + (dVar24 / dVar16) * dStack_d8;
      dVar8 = dVar14 * (double)local_f0 + (-dVar25 / dVar16) * dStack_e8;
      dVar12 = dVar12 * (double)local_f0 + (dVar24 / dVar16) * dStack_e8;
    }
    if (param_5 != (long *)0x0) {
      dVar6 = dVar6 / dVar11;
      dStack_118 = dVar6 * dVar17 * dVar15;
      dStack_108 = dVar6 * dVar15 * dVar15;
      local_140 = dVar24 * dVar17 * dVar6;
      dStack_138 = dVar25 * dVar17 * dVar6;
      local_130 = dVar24 * dVar6 * dVar15;
      dStack_128 = dVar25 * dVar6 * dVar15;
      local_120 = dVar24 * dStack_118;
      dStack_118 = dVar25 * dStack_118;
      local_110 = dVar24 * dStack_108;
      dStack_108 = dVar25 * dStack_108;
      dVar14 = param_3[7];
      dVar11 = param_3[8];
      dVar6 = param_3[9];
      dVar24 = param_3[10];
      *(double *)*param_5 = dVar18;
      *(double *)(*param_5 + 8) = dVar13;
      dVar15 = dVar23 + dVar23;
      dVar17 = dVar7 + dVar7;
      *(undefined8 *)(*param_5 + param_5[3] * 8) = 0x3ff0000000000000;
      *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0;
      *(undefined8 *)(*param_5 + param_5[3] * 8 + 8) = 0;
      dVar21 = dVar14 + dVar14;
      dVar22 = dVar11 + dVar11;
      dVar16 = dVar28 * dVar11 + dVar21 * dVar30;
      dVar25 = dVar6 * dVar26 + 1.0 + dVar24 * dVar27;
      dVar19 = dVar15 * (dVar26 + dVar26) * dVar24 + dVar15 * dVar6;
      dVar20 = dVar17 * (dVar26 + dVar26) * dVar24 + dVar17 * dVar6;
      dVar24 = dVar30 * dVar22 + dVar14 * dVar29;
      dVar6 = dVar16 * dVar19 + dVar25 * ((dVar15 + dVar23 * 4.0) * dVar11 + dVar21 * dVar7);
      dVar19 = dVar24 * dVar19 + dVar25 * (dVar7 * dVar22 + dVar14 * dVar15);
      *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0x3ff0000000000000;
      dVar15 = dVar16 * dVar20 + dVar25 * (dVar11 * dVar17 + dVar21 * dVar23);
      dVar11 = dVar24 * dVar20 + dVar25 * (dVar23 * dVar22 + dVar14 * (dVar17 + dVar7 * 4.0));
      lVar5 = param_5[3];
      local_100[0] = *param_3;
      local_e0 = &local_d0;
      local_d0 = dVar6 * local_140 + dVar15 * dStack_138;
      dStack_c8 = dVar19 * local_140 + dVar11 * dStack_138;
      local_b0 = dVar6 * local_120 + dVar15 * dStack_118;
      dStack_a8 = dVar19 * local_120 + dVar11 * dStack_118;
      local_a0 = dVar6 * local_110 + dVar15 * dStack_108;
      dStack_98 = dVar19 * local_110 + dVar11 * dStack_108;
      local_f0 = &local_140;
      local_c0 = dVar6 * local_130 + dVar15 * dStack_128;
      dStack_b8 = dVar19 * local_130 + dVar11 * dStack_128;
      pdVar2 = (double *)(*param_5 + lVar5 * 0x18);
      pdVar2[1] = (dStack_c8 + dStack_138) * local_100[0];
      *pdVar2 = (local_d0 + local_140) * local_100[0];
      (pdVar2 + lVar5)[1] = (dStack_128 + dStack_b8) * local_100[0];
      pdVar2[lVar5] = (local_130 + local_c0) * local_100[0];
      (pdVar2 + lVar5 * 2)[1] = (dStack_118 + dStack_a8) * local_100[0];
      pdVar2[lVar5 * 2] = (local_120 + local_b0) * local_100[0];
      (pdVar2 + lVar5 * 3)[1] = (dStack_108 + dStack_98) * local_100[0];
      pdVar2[lVar5 * 3] = (local_110 + local_a0) * local_100[0];
      lVar5 = param_5[3];
      dVar11 = *param_3;
      pdVar2 = (double *)(*param_5 + lVar5 * 0x38);
      pdVar2[1] = dVar29 * dVar25 * dVar11;
      *pdVar2 = (dVar30 + dVar30) * dVar25 * dVar11;
      (pdVar2 + lVar5)[1] = (dVar30 + dVar30) * dVar25 * dVar11;
      pdVar2[lVar5] = dVar28 * dVar25 * dVar11;
      (pdVar2 + lVar5 * 2)[1] = dVar24 * dVar26 * dVar11;
      pdVar2[lVar5 * 2] = dVar16 * dVar26 * dVar11;
      (pdVar2 + lVar5 * 3)[1] = dVar24 * dVar27 * dVar11;
      pdVar2[lVar5 * 3] = dVar16 * dVar27 * dVar11;
    }
  }
  else {
    dVar9 = _DAT_004144f0;
    dVar10 = _UNK_004144f8;
    dVar8 = _DAT_0040ffd0;
    dVar12 = _UNK_0040ffd8;
    dVar18 = dVar24;
    dVar13 = dVar25;
    if (param_5 != (long *)0x0) {
      lVar5 = param_5[3];
      puVar3 = (undefined8 *)*param_5;
      if (0 < param_5[2]) {
        lVar4 = 0;
        do {
          *puVar3 = 0;
          puVar3[1] = 0;
          lVar4 = lVar4 + 1;
          puVar3 = puVar3 + lVar5;
        } while (lVar4 < param_5[2]);
        puVar3 = (undefined8 *)*param_5;
        lVar5 = param_5[3];
      }
      dVar10 = _UNK_004144f8;
      dVar9 = _DAT_004144f0;
      dVar12 = _UNK_0040ffd8;
      dVar8 = _DAT_0040ffd0;
      pdVar2 = (double *)(puVar3 + lVar5);
      pdVar2[1] = _UNK_0040ffd8;
      *pdVar2 = dVar8;
      (pdVar2 + lVar5)[1] = dVar10;
      pdVar2[lVar5] = dVar9;
      pdVar2 = (double *)*param_5;
      pdVar2[1] = dVar25;
      *pdVar2 = dVar24;
    }
  }
  if (param_4 != (long *)0x0) {
    dVar11 = *param_3;
    pdVar2 = (double *)*param_4;
    lVar5 = param_4[2];
    dVar16 = 1.0 / *(double *)(*param_2 + 0x10);
    *pdVar2 = dVar16 * dVar11 * dVar8;
    pdVar2[1] = dVar16 * dVar11 * dVar9;
    pdVar2[lVar5] = dVar16 * dVar11 * dVar12;
    (pdVar2 + lVar5)[1] = dVar16 * dVar11 * dVar10;
    *(double *)(*param_4 + param_4[2] * 0x10) =
         dVar16 * dVar16 * -*param_3 *
         (((double *)*param_2)[1] * dVar12 + *(double *)*param_2 * dVar8);
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
         dVar16 * dVar16 * -*param_3 *
         (((double *)*param_2)[1] * dVar10 + *(double *)*param_2 * dVar9);
  }
  dVar11 = *param_3;
  dVar16 = param_3[1];
  param_1[1] = param_3[2] + dVar13 * dVar11;
  *param_1 = dVar16 + dVar18 * dVar11;
  if (*(long *)(lVar1 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00ea2be0  FUN_00ea2be0  size=456

void FUN_00ea2be0(double *param_1,double *param_2,long param_3)

{
  double dVar1;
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
  double dVar15;
  double dVar16;
  double local_58;
  double local_48;
  
  dVar2 = *(double *)(param_3 + 0x48);
  dVar1 = *(double *)(param_3 + 0x50);
  dVar7 = *(double *)(param_3 + 0x18);
  dVar10 = *(double *)(param_3 + 0x20);
  dVar9 = *(double *)(param_3 + 0x28);
  dVar8 = *(double *)(param_3 + 0x30);
  dVar5 = *(double *)(param_3 + 0x38);
  dVar6 = *(double *)(param_3 + 0x40);
  dVar11 = *param_2;
  sincos(param_2[1],&local_48,&local_58);
  dVar3 = dVar11 * dVar11;
  dVar12 = dVar3 * dVar3;
  dVar13 = dVar3 * dVar7 + 1.0 + dVar12 * dVar10 + dVar3 * dVar12 * dVar9 + dVar12 * dVar12 * dVar8;
  dVar14 = dVar11 * dVar13;
  dVar4 = local_58 * dVar14;
  dVar15 = local_48 * dVar14;
  dVar14 = dVar14 * -local_48;
  dVar13 = dVar13 + (dVar10 * dVar11 * dVar3 * 4.0 + (dVar11 + dVar11) * dVar7 +
                     dVar11 * dVar12 * 6.0 * dVar9 + dVar11 * dVar3 * dVar12 * 8.0 * dVar8) * dVar11
  ;
  dVar7 = dVar4 * dVar4;
  dVar11 = dVar15 * dVar15;
  local_58 = local_58 * dVar13;
  local_48 = local_48 * dVar13;
  dVar13 = dVar7 + dVar11;
  dVar12 = dVar4 + dVar4;
  dVar16 = dVar15 + dVar15;
  dVar8 = dVar5 + dVar5;
  dVar9 = dVar6 + dVar6;
  dVar3 = dVar13 * dVar2 + 1.0 + dVar13 * dVar13 * dVar1;
  dVar10 = dVar6 * (dVar7 + dVar7 + dVar13) + dVar4 * dVar15 * dVar8;
  dVar11 = dVar5 * (dVar13 + dVar11 + dVar11) + dVar4 * dVar15 * dVar9;
  dVar7 = dVar12 * (dVar13 + dVar13) * dVar1 + dVar12 * dVar2;
  dVar1 = dVar16 * (dVar13 + dVar13) * dVar1 + dVar16 * dVar2;
  dVar2 = dVar10 * dVar7 + (dVar6 * (dVar12 + dVar4 * 4.0) + dVar15 * dVar8) * dVar3;
  dVar7 = dVar11 * dVar7 + (dVar5 * dVar12 + dVar15 * dVar9) * dVar3;
  dVar13 = dVar10 * dVar1 + (dVar6 * dVar16 + dVar4 * dVar8) * dVar3;
  dVar1 = dVar11 * dVar1 + (dVar5 * (dVar16 + dVar15 * 4.0) + dVar4 * dVar9) * dVar3;
  param_1[1] = dVar15 + dVar11 * dVar3;
  *param_1 = dVar4 + dVar10 * dVar3;
  param_1[3] = dVar14 + dVar14 * dVar2 + dVar4 * dVar13;
  param_1[2] = local_58 + local_58 * dVar2 + local_48 * dVar13;
  param_1[5] = dVar4 + dVar14 * dVar7 + dVar4 * dVar1;
  param_1[4] = local_48 + local_58 * dVar7 + local_48 * dVar1;
  return;
}


// ==== 00ea2da8  FUN_00ea2da8  size=860

void FUN_00ea2da8(double *param_1,double *param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  long lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 auVar13 [16];
  double dVar14;
  double __x;
  double dVar15;
  double dVar16;
  double dVar18;
  undefined1 auVar17 [16];
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double local_110;
  double dStack_108;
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
  double local_b0;
  double adStack_a8 [3];
  undefined8 local_48;
  
  dVar2 = DAT_00418830;
  dVar12 = *param_2;
  dVar1 = param_2[1];
  dVar7 = dVar12 * dVar12 + dVar1 * dVar1;
  if (DAT_00418830 <= dVar7) {
    dVar8 = atan(SQRT(dVar7));
    dStack_c8 = atan2(dVar1,dVar12);
    dVar7 = DAT_00418a78;
    dVar1 = DAT_00418a70;
    dVar12 = DAT_00417d48;
    lVar6 = 0;
    local_d0 = dVar8;
    while( true ) {
      FUN_00ea2be0(&local_c0,&local_d0,param_3);
      auVar13._0_8_ = ABS(local_c0 - *param_2);
      auVar13._8_8_ = ABS(dStack_b8 - param_2[1]);
      auVar13 = NEON_fmaxp(auVar13,auVar13,8);
      dVar8 = local_d0;
      __x = dStack_c8;
      if (auVar13._0_8_ < dVar1) break;
      dVar9 = adStack_a8[1];
      dVar24 = local_c0 - *param_2;
      dVar25 = dStack_b8 - param_2[1];
      dVar14 = adStack_a8[2];
      dVar15 = local_b0 * dVar24 + dVar9 * dVar25;
      dVar18 = adStack_a8[0] * dVar24 + dVar14 * dVar25;
      auVar23._0_8_ = ABS(dVar15);
      auVar23._8_8_ = ABS(dVar18);
      auVar13 = NEON_fmaxp(auVar23,auVar23,8);
      if (auVar13._0_8_ < dVar1) break;
      local_f0 = -dVar15;
      dStack_e8 = -dVar18;
      local_c0 = local_b0 * local_b0 + dVar9 * dVar9;
      dStack_b8 = adStack_a8[0] * local_b0 + dVar14 * dVar9;
      local_b0 = local_b0 * adStack_a8[0] + dVar9 * dVar14;
      adStack_a8[0] = adStack_a8[0] * adStack_a8[0] + dVar14 * dVar14;
      local_48 = 0x3f50624dd2f1a9fc;
      FUN_0173dc44(&local_e0,&local_c0,&local_b0,adStack_a8,&local_f0,&local_48);
      dVar5 = dStack_c8;
      dVar4 = local_d0;
      dVar3 = dStack_d8;
      dVar18 = local_e0;
      dVar22 = 1.0;
      dVar9 = *param_3;
      dVar20 = param_2[1];
      dVar19 = *param_2;
      dVar14 = param_3[1];
      dVar15 = param_3[2];
      dVar24 = (dVar24 * dVar24 + dVar25 * dVar25) * 0.5;
      while( true ) {
        dVar8 = dVar4 + dVar18 * dVar22;
        __x = dVar5 + dVar3 * dVar22;
        dVar10 = tan(dVar8);
        sincos(__x,&dStack_f8,&local_100);
        dVar21 = dVar10 * local_100;
        dVar10 = dVar10 * dStack_f8;
        dVar25 = dVar21 * dVar21 + dVar10 * dVar10;
        if (dVar25 != 0.0) {
          dVar25 = SQRT(dVar25);
        }
        if (dVar2 <= dVar25) {
          dVar11 = atan(dVar25);
          dVar16 = dVar11 * dVar11;
          dVar27 = dVar16 * dVar16;
          dVar25 = (dVar11 * (dVar16 * param_3[3] + 1.0 + dVar27 * param_3[4] +
                              dVar16 * dVar27 * param_3[5] + param_3[6] * dVar27 * dVar27)) / dVar25
          ;
          dVar27 = param_3[7];
          dVar26 = param_3[8];
          dVar11 = dVar21 * dVar25;
          dVar10 = dVar10 * dVar25;
          dVar25 = dVar11 * dVar11;
          dVar28 = dVar10 * dVar10;
          dVar29 = dVar25 + dVar28;
          dVar16 = dVar29 * param_3[9] + 1.0 + dVar29 * dVar29 * param_3[10];
          dVar21 = dVar11 + dVar16 * (dVar26 * (dVar29 + dVar25 + dVar25) +
                                     dVar11 * dVar10 * (dVar27 + dVar27));
          dVar10 = dVar10 + dVar16 * (dVar27 * (dVar29 + dVar28 + dVar28) +
                                     dVar11 * dVar10 * (dVar26 + dVar26));
        }
        dVar25 = ((dVar14 + dVar9 * dVar21) - dVar14) / dVar9;
        dVar10 = ((dVar15 + dVar9 * dVar10) - dVar15) / dVar9;
        auVar17._0_8_ = ABS(dVar25 - dVar19);
        auVar17._8_8_ = ABS(dVar10 - dVar20);
        auVar13 = NEON_fmaxp(auVar17,auVar17,8);
        if (auVar13._0_8_ < dVar1) goto LAB_00ea30ac;
        dVar25 = dVar25 - dVar19;
        dVar10 = dVar10 - dVar20;
        dVar25 = (dVar25 * dVar25 + dVar10 * dVar10) * 0.5;
        if (dVar25 < dVar24) break;
        dVar22 = dVar22 * 0.5;
        dVar8 = dVar4;
        __x = dVar5;
        if (dVar22 < dVar12) goto LAB_00ea30ac;
      }
      local_d0 = dVar8;
      dStack_c8 = __x;
      if ((ABS(dVar25 - dVar24) < dVar7) || (lVar6 = lVar6 + 1, lVar6 == 100)) break;
    }
LAB_00ea30ac:
    dVar12 = tan(dVar8);
    sincos(__x,&dStack_108,&local_110);
    *param_1 = dVar12 * local_110;
    param_1[1] = dVar12 * dStack_108;
  }
  else {
    dVar12 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = dVar12;
  }
  return;
}


// ==== 00ea3104  FUN_00ea3104  size=1128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea3104(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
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
  undefined1 local_d0 [16];
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_90;
  double dStack_88;
  
  dVar5 = _UNK_004144f8;
  dVar4 = _DAT_004144f0;
  dVar7 = _UNK_0040ffd8;
  dVar3 = _DAT_0040ffd0;
  dVar8 = *param_2 / param_2[2];
  dVar10 = param_2[1] / param_2[2];
  dVar14 = dVar8 * dVar8 + dVar10 * dVar10;
  dVar6 = dVar14;
  if (dVar14 != 0.0) {
    dVar6 = SQRT(dVar14);
  }
  if (dVar6 < DAT_00418830) {
    dVar12 = dVar8;
    dVar9 = dVar10;
    if (param_5 != (double *)0x0) {
      param_5[0x13] = 0.0;
      param_5[0x12] = 0.0;
      param_5[0x15] = 0.0;
      param_5[0x14] = 0.0;
      param_5[0xf] = 0.0;
      param_5[0xe] = 0.0;
      param_5[0x11] = 0.0;
      param_5[0x10] = 0.0;
      param_5[0xb] = 0.0;
      param_5[10] = 0.0;
      param_5[0xd] = 0.0;
      param_5[0xc] = 0.0;
      param_5[7] = 0.0;
      param_5[6] = 0.0;
      param_5[9] = 0.0;
      param_5[8] = 0.0;
      param_5[2] = 1.0;
      param_5[3] = 0.0;
      param_5[4] = 0.0;
      param_5[5] = 1.0;
      param_5[1] = dVar10;
      *param_5 = dVar8;
    }
  }
  else {
    dVar1 = atan(dVar6);
    dVar24 = dVar1 * dVar1;
    dVar13 = dVar24 * dVar24;
    dVar2 = (dVar1 * (dVar24 * param_3[3] + 1.0 + dVar13 * param_3[4] + dVar24 * dVar13 * param_3[5]
                     + param_3[6] * dVar13 * dVar13)) / dVar6;
    dVar9 = param_3[7];
    dVar11 = param_3[8];
    dVar29 = dVar8 * dVar2;
    dVar2 = dVar10 * dVar2;
    dVar3 = dVar29 * dVar29;
    dVar7 = dVar2 * dVar2;
    dVar30 = dVar3 + dVar7;
    dVar32 = dVar30 + dVar3 + dVar3;
    dVar31 = dVar30 * dVar30;
    dVar27 = dVar29 * dVar2;
    dVar33 = dVar30 + dVar7 + dVar7;
    dVar5 = 0.0;
    dVar3 = dVar30 * param_3[9] + 1.0 + dVar31 * param_3[10];
    dVar4 = dVar11 * dVar32 + dVar27 * (dVar9 + dVar9);
    dVar12 = dVar29 + dVar3 * dVar4;
    dVar9 = dVar2 + dVar3 * (dVar9 * dVar33 + dVar27 * (dVar11 + dVar11));
    dVar3 = dVar8;
    dVar7 = dVar10;
    if (param_4 != (double *)0x0) {
      dStack_88 = atan2(dVar10,dVar8);
      dVar3 = 1.0 / (dVar14 + 1.0);
      dVar11 = (dVar8 * dVar3) / dVar6;
      dVar7 = (dVar10 * dVar3) / dVar6;
      local_90 = dVar1;
      FUN_00ea2be0(local_d0,&local_90,param_3);
      dVar4 = dVar11 * local_b0 + (-dVar10 / dVar14) * dStack_a8;
      dVar5 = dVar7 * local_b0 + (dVar8 / dVar14) * dStack_a8;
      dVar3 = dVar11 * local_c0 + (-dVar10 / dVar14) * dStack_b8;
      dVar7 = dVar7 * local_c0 + (dVar8 / dVar14) * dStack_b8;
    }
    if (param_5 != (double *)0x0) {
      dVar1 = dVar1 / dVar6;
      dVar20 = dVar1 * dVar24 * dVar13;
      dVar6 = dVar1 * dVar13 * dVar13;
      dVar15 = dVar8 * dVar24 * dVar1;
      dVar16 = dVar10 * dVar24 * dVar1;
      dVar17 = dVar8 * dVar1 * dVar13;
      dVar19 = dVar10 * dVar1 * dVar13;
      dVar21 = dVar8 * dVar20;
      dVar20 = dVar10 * dVar20;
      dVar8 = dVar8 * dVar6;
      dVar10 = dVar10 * dVar6;
      dVar14 = param_3[9];
      dVar24 = param_3[10];
      dVar18 = param_3[7];
      dVar22 = param_3[8];
      dVar11 = dVar29 + dVar29;
      dVar13 = dVar2 + dVar2;
      *param_5 = dVar12;
      param_5[1] = dVar9;
      dVar25 = dVar18 + dVar18;
      dVar1 = dVar14 * dVar30 + 1.0 + dVar24 * dVar31;
      dVar23 = dVar22 + dVar22;
      dVar26 = dVar32 * dVar22 + dVar25 * dVar27;
      dVar6 = dVar11 * (dVar30 + dVar30) * dVar24 + dVar11 * dVar14;
      dVar14 = dVar13 * (dVar30 + dVar30) * dVar24 + dVar13 * dVar14;
      param_5[2] = 1.0;
      param_5[3] = 0.0;
      param_5[4] = 0.0;
      param_5[5] = 1.0;
      dVar28 = dVar27 * dVar23 + dVar18 * dVar33;
      dVar24 = dVar26 * dVar6 + dVar1 * ((dVar11 + dVar29 * 4.0) * dVar22 + dVar25 * dVar2);
      dVar22 = dVar26 * dVar14 + dVar1 * (dVar22 * dVar13 + dVar25 * dVar29);
      dVar25 = dVar28 * dVar6 + dVar1 * (dVar2 * dVar23 + dVar18 * dVar11);
      dVar11 = *param_3;
      dVar6 = dVar28 * dVar14 + dVar1 * (dVar29 * dVar23 + dVar18 * (dVar13 + dVar2 * 4.0));
      param_5[7] = (dVar25 * dVar15 + dVar6 * dVar16 + dVar16) * dVar11;
      param_5[6] = (dVar24 * dVar15 + dVar22 * dVar16 + dVar15) * dVar11;
      param_5[9] = (dVar19 + dVar25 * dVar17 + dVar6 * dVar19) * dVar11;
      param_5[8] = (dVar17 + dVar24 * dVar17 + dVar22 * dVar19) * dVar11;
      param_5[0xb] = (dVar20 + dVar25 * dVar21 + dVar6 * dVar20) * dVar11;
      param_5[10] = (dVar21 + dVar24 * dVar21 + dVar22 * dVar20) * dVar11;
      param_5[0xd] = (dVar10 + dVar25 * dVar8 + dVar6 * dVar10) * dVar11;
      param_5[0xc] = (dVar8 + dVar24 * dVar8 + dVar22 * dVar10) * dVar11;
      dVar6 = *param_3;
      param_5[0xf] = dVar33 * dVar1 * dVar6;
      param_5[0xe] = (dVar27 + dVar27) * dVar1 * dVar6;
      param_5[0x11] = (dVar27 + dVar27) * dVar1 * dVar6;
      param_5[0x10] = dVar32 * dVar1 * dVar6;
      param_5[0x13] = dVar28 * dVar30 * dVar6;
      param_5[0x12] = dVar26 * dVar30 * dVar6;
      param_5[0x15] = dVar28 * dVar31 * dVar6;
      param_5[0x14] = dVar26 * dVar31 * dVar6;
    }
  }
  if (param_4 != (double *)0x0) {
    dVar8 = *param_3;
    dVar6 = 1.0 / param_2[2];
    *param_4 = dVar6 * dVar8 * dVar3;
    param_4[2] = dVar7 * dVar8 * dVar6;
    param_4[1] = dVar4 * dVar8 * dVar6;
    param_4[3] = dVar6 * dVar8 * dVar5;
    param_4[4] = dVar6 * dVar6 * -*param_3 * (param_2[1] * dVar7 + *param_2 * dVar3);
    param_4[5] = dVar6 * dVar6 * -*param_3 * (param_2[1] * dVar5 + *param_2 * dVar4);
  }
  dVar3 = *param_3;
  dVar7 = param_3[1];
  param_1[1] = param_3[2] + dVar9 * dVar3;
  *param_1 = dVar7 + dVar12 * dVar3;
  return;
}


// ==== 00ea356c  FUN_00ea356c  size=236

void FUN_00ea356c(undefined8 *param_1,long *param_2,double *param_3,long *param_4)

{
  double dVar1;
  undefined1 auStack_90 [16];
  double local_80;
  double local_78;
  double local_70;
  double local_68;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  double local_30;
  double dStack_28;
  
  local_30 = (*(double *)*param_2 - param_3[1]) / *param_3;
  dStack_28 = (((double *)*param_2)[1] - param_3[2]) / *param_3;
  FUN_00ea2da8(param_1,&local_30);
  if (param_4 != (long *)0x0) {
    uStack_48 = param_1[1];
    local_50 = *param_1;
    local_40 = 0x3ff0000000000000;
    FUN_00ea3104(auStack_90,&local_50,param_3,&local_80,0);
    dVar1 = 1.0 / (local_80 * local_68 - local_78 * local_70);
    *(double *)*param_4 = local_68 * dVar1;
    *(double *)(*param_4 + 8) = dVar1 * -local_78;
    *(double *)(*param_4 + param_4[2] * 8) = dVar1 * -local_70;
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar1 * local_80;
  }
  return;
}


// ==== 00ea3658  FUN_00ea3658  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea3658(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a1240;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x58) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xb;
                    /* try { // try from 00ea36a8 to 00ea36cf has its CatchHandler @ 00ea3758 */
    FUN_00d401c8(param_1 + 5,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[5],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xb;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 00ea3774  FUN_00ea3774  size=20

void FUN_00ea3774(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2438 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00ea3788  FUN_00ea3788  size=40

void FUN_00ea3788(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2438 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00ea37b0  FUN_00ea37b0  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea37b0(long *param_1,undefined4 param_2,long *param_3)

{
  long lVar1;
  undefined *puVar2;
  char *local_40;
  long lStack_38;
  char *local_30;
  long local_28;
  undefined8 uStack_20;
  undefined1 auStack_18 [8];
  
  *(undefined4 *)(param_1 + 3) = param_2;
  param_1[4] = 0;
  puVar2 = PTR_DAT_019a24e8;
  lVar1 = _DAT_00413860;
  param_1[2] = _UNK_00413868;
  param_1[1] = lVar1;
  *param_1 = (long)(puVar2 + 0x10);
  local_40 = (char *)*param_3;
  if (param_3[1] - (long)local_40 == 0x60) {
    local_28 = 0;
    uStack_20 = 0;
    lStack_38 = 0xc;
                    /* try { // try from 00ea3800 to 00ea3827 has its CatchHandler @ 00ea38b0 */
    FUN_00ea4e60(param_1 + 6,&local_40,auStack_18);
    (**(code **)(*param_1 + 0x98))(1.0 / (double)param_1[6],param_1);
    if (local_28 != 0) {
      free(*(void **)(local_28 + -8));
    }
    (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
    FUN_00d3fdb0(param_1);
    (**(code **)(*param_1 + 0xa8))(param_1);
    return;
  }
  lStack_38 = param_3[1] - (long)local_40 >> 3;
  local_40 = "params.size()";
  local_30 = "static_cast<std::size_t>(Projection::kNumParams)";
  local_28 = 0xc;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("params.size() == static_cast<std::size_t>(Projection::kNumParams)",&local_40,
               &DAT_0040e0d9,0);
}


// ==== 00ea38cc  FUN_00ea38cc  size=20

void FUN_00ea38cc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2428 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00ea38e0  FUN_00ea38e0  size=40

void FUN_00ea38e0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_019a2428 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00ea3908  FUN_00ea3908  size=96

void FUN_00ea3908(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar2 = (long *)FUN_0068b3fc(0x90);
  puVar1 = PTR_DAT_019a24e8;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x48);
  lVar4 = *(long *)(param_2 + 0x40);
  plVar2[7] = *(long *)(param_2 + 0x38);
  plVar2[6] = lVar3;
  plVar2[9] = lVar5;
  plVar2[8] = lVar4;
  lVar6 = *(long *)(param_2 + 0x78);
  lVar5 = *(long *)(param_2 + 0x70);
  lVar4 = *(long *)(param_2 + 0x88);
  lVar3 = *(long *)(param_2 + 0x80);
  lVar8 = *(long *)(param_2 + 0x58);
  lVar7 = *(long *)(param_2 + 0x50);
  lVar10 = *(long *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x60);
  *param_1 = plVar2;
  plVar2[0xf] = lVar6;
  plVar2[0xe] = lVar5;
  plVar2[0x11] = lVar4;
  plVar2[0x10] = lVar3;
  plVar2[0xb] = lVar8;
  plVar2[10] = lVar7;
  plVar2[0xd] = lVar10;
  plVar2[0xc] = lVar9;
  return;
}


// ==== 00ea3968  FUN_00ea3968  size=124

void FUN_00ea3968(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 00ea39a8 to 00ea39b7 has its CatchHandler @ 00ea39e4 */
  local_40[0] = auStack_68;
  FUN_00ea3f34(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00ea3a00  FUN_00ea3a00  size=236

void FUN_00ea3a00(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  byte local_48;
  undefined8 local_47;
  undefined4 local_3f;
  undefined1 local_3b;
  void *local_38;
  
  local_47 = *(undefined8 *)PTR_s_BrownConrady_019a24f0;
  local_48 = 0x18;
  local_3f = 0x79646172;
  local_3b = 0;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 00ea3a78 to 00ea3a87 has its CatchHandler @ 00ea3b1c */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 10;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 8;
                    /* try { // try from 00ea3aa0 to 00ea3ab7 has its CatchHandler @ 00ea3aec */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,&local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00ea3b38  FUN_00ea3b38  size=8

undefined8 FUN_00ea3b38(void)

{
  return 0xc;
}


// ==== 00ea3b40  FUN_00ea3b40  size=20

void FUN_00ea3b40(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x30;
  param_1[1] = 0xc;
  return;
}


// ==== 00ea3b54  FUN_00ea3b54  size=116

void FUN_00ea3b54(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00ea3b74 to 00ea3b7b has its CatchHandler @ 00ea3bc8 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00ea3be4  FUN_00ea3be4  size=156

void FUN_00ea3be4(long *param_1,long *param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xc) {
    pdVar1 = (double *)*param_2;
    dVar2 = *pdVar1;
    param_1[7] = (long)pdVar1[1];
    param_1[6] = (long)dVar2;
    dVar3 = pdVar1[2];
    param_1[9] = (long)pdVar1[3];
    param_1[8] = (long)dVar3;
    dVar3 = pdVar1[4];
    param_1[0xb] = (long)pdVar1[5];
    param_1[10] = (long)dVar3;
    dVar3 = pdVar1[6];
    param_1[0xd] = (long)pdVar1[7];
    param_1[0xc] = (long)dVar3;
    dVar3 = pdVar1[8];
    param_1[0xf] = (long)pdVar1[9];
    param_1[0xe] = (long)dVar3;
    dVar3 = pdVar1[10];
    param_1[0x11] = (long)pdVar1[0xb];
    param_1[0x10] = (long)dVar3;
                    /* WARNING: Could not recover jumptable at 0x00ea3c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / dVar2);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xc;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 00ea3c80  FUN_00ea3c80  size=184

undefined8 FUN_00ea3c80(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 <= 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00ea4e98(&local_50,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 00ea3d38  FUN_00ea3d38  size=40

void FUN_00ea3d38(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00ea4e98(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 00ea3d60  FUN_00ea3d60  size=16

void FUN_00ea3d60(long param_1,undefined8 param_2)

{
  FUN_00ea52ac(param_2,param_1 + 0x30);
  return;
}


// ==== 00ea3d70  FUN_00ea3d70  size=452

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ea3d70(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double *pdVar6;
  long lVar7;
  double dVar8;
  double dVar9;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  double *local_90 [2];
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  pdVar6 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar9 = *pdVar6;
  if ((((dVar9 < 0.0) || (dVar8 = pdVar6[1], dVar8 < 0.0)) || ((double)((short)iVar2 + -1) < dVar9))
     || ((double)((iVar2 >> 0x10) + -1) < dVar8)) {
    uVar3 = 0;
    if (*(long *)(lVar1 + 0x28) != local_48) {
LAB_00ea3f30:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar3);
    }
  }
  else {
    lVar7 = *param_4;
    pdVar6 = (double *)(param_1 + 6);
    FUN_00ea52ac(&local_b0,param_2,pdVar6);
    if ((param_4 != (long *)0x0) && (lVar7 != 0)) {
      FUN_00ea5438(local_90,&local_b0,pdVar6,&local_e0,0);
      dVar9 = *pdVar6;
      pdVar4 = (double *)*param_4;
      lVar7 = param_4[2];
      pdVar4[1] = dStack_d8 / dVar9;
      *pdVar4 = local_e0 / dVar9;
      local_90[0] = &local_80;
      (pdVar4 + lVar7)[1] = dStack_c8 / dVar9;
      pdVar4[lVar7] = local_d0 / dVar9;
      local_60 = *pdVar6;
      pdVar4 = (double *)*param_4;
      pdVar6 = pdVar4 + param_4[2];
      dStack_68 = 1.0 / (*pdVar4 * pdVar6[1] - pdVar4[1] * *pdVar6);
      local_80 = pdVar6[1] * dStack_68;
      dStack_78 = dStack_68 * -pdVar4[1];
      local_70 = dStack_68 * -*pdVar6;
      dStack_68 = dStack_68 * *pdVar4;
      pdVar4[1] = dStack_78 / local_60;
      *pdVar4 = local_80 / local_60;
      pdVar6[1] = dStack_68 / local_60;
      *pdVar6 = local_70 / local_60;
    }
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_a8;
    *puVar5 = local_b0;
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_00ea3f30;
  }
  return;
}


// ==== 00ea3f34  FUN_00ea3f34  size=328

void FUN_00ea3f34(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  long *plVar4;
  double *pdVar5;
  float local_90;
  float local_8c;
  float local_88;
  undefined8 local_84;
  undefined8 uStack_7c;
  undefined8 local_74;
  undefined8 uStack_6c;
  float local_64;
  float *local_58;
  undefined8 uStack_50;
  long local_40;
  undefined8 uStack_38;
  undefined1 auStack_28 [8];
  
  plVar4 = (long *)FUN_0068b3fc(0x50);
  uVar2 = *param_2;
  pdVar5 = *(double **)*param_3;
  local_58 = &local_90;
  local_90 = (float)*pdVar5;
  local_8c = (float)pdVar5[1];
  local_88 = (float)pdVar5[2];
  uStack_7c = CONCAT44((float)pdVar5[6],(float)pdVar5[5]);
  local_84 = CONCAT44((float)pdVar5[4],(float)pdVar5[3]);
  uStack_6c = CONCAT44((float)pdVar5[10],(float)pdVar5[9]);
  local_74 = CONCAT44((float)pdVar5[8],(float)pdVar5[7]);
  dVar3 = pdVar5[0xb];
  puVar1 = PTR_DAT_019a24f8 + 0x10;
  plVar4[1] = DAT_00418ba0;
  *(undefined4 *)(plVar4 + 2) = uVar2;
  *(undefined4 *)((long)plVar4 + 0x14) = 0;
  *plVar4 = (long)puVar1;
  local_64 = (float)dVar3;
  uStack_50 = 0xc;
  local_40 = 0;
  uStack_38 = 0;
                    /* try { // try from 00ea3ffc to 00ea4023 has its CatchHandler @ 00ea407c */
  FUN_00ea4504(plVar4 + 4,&local_58,auStack_28);
  (**(code **)(*plVar4 + 0x98))(1.0 / *(float *)(plVar4 + 4),plVar4);
  if (local_40 != 0) {
    free(*(void **)(local_40 + -8));
  }
                    /* try { // try from 00ea403c to 00ea4063 has its CatchHandler @ 00ea4094 */
  (**(code **)(*plVar4 + 0xa8))(0x7f7fffff,plVar4);
  FUN_00d3e0a0(plVar4);
  (**(code **)(*plVar4 + 0xa8))(plVar4);
  *param_1 = plVar4;
  return;
}


// ==== 00ea40a8  FUN_00ea40a8  size=80

void FUN_00ea40a8(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x50);
  puVar1 = PTR_DAT_019a24f8;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar8 = *(long *)(param_2 + 0x38);
  lVar7 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x40);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x20);
  *param_1 = plVar2;
  plVar2[7] = lVar8;
  plVar2[6] = lVar7;
  plVar2[9] = lVar4;
  plVar2[8] = lVar3;
  plVar2[5] = lVar6;
  plVar2[4] = lVar5;
  return;
}


// ==== 00ea40f8  FUN_00ea40f8  size=232

void FUN_00ea40f8(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_a8;
  undefined8 uStack_a0;
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48;
  undefined8 local_47;
  undefined4 local_3f;
  undefined1 local_3b;
  void *local_38;
  undefined1 auStack_28 [8];
  
  local_47 = *(undefined8 *)PTR_s_BrownConrady_019a24f0;
  local_48 = 0x18;
  local_3f = 0x79646172;
  local_3b = 0;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 00ea416c to 00ea417b has its CatchHandler @ 00ea4210 */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8 = param_2 + 6;
  local_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 8;
                    /* try { // try from 00ea4194 to 00ea41ab has its CatchHandler @ 00ea41e0 */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,&local_48,uVar1,local_60,local_78,&local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00ea422c  FUN_00ea422c  size=20

void FUN_00ea422c(long *param_1,long param_2)

{
  param_1[3] = 0;
  param_1[4] = 0;
  *param_1 = param_2 + 0x20;
  param_1[1] = 0xc;
  return;
}


// ==== 00ea4240  FUN_00ea4240  size=116

void FUN_00ea4240(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00ea4260 to 00ea4267 has its CatchHandler @ 00ea42b4 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00ea42d0  FUN_00ea42d0  size=132

void FUN_00ea42d0(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  char *local_30;
  long lStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  lStack_28 = param_2[1];
  if (lStack_28 == 0xc) {
    param_2 = (long *)*param_2;
    lVar1 = *param_2;
    param_1[5] = param_2[1];
    param_1[4] = lVar1;
    lVar2 = param_2[2];
    param_1[7] = param_2[3];
    param_1[6] = lVar2;
    lVar2 = param_2[4];
    param_1[9] = param_2[5];
    param_1[8] = lVar2;
                    /* WARNING: Could not recover jumptable at 0x00ea4318. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x98))(1.0 / (float)lVar1);
    return;
  }
  local_30 = "params.size()";
  local_20 = "static_cast<Eigen::Index>(Projection::kNumParams)";
  uStack_18 = 0xc;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("params.size() == static_cast<Eigen::Index>(Projection::kNumParams)",&local_30,
               &DAT_0040e0d9,0);
}


// ==== 00ea4354  FUN_00ea4354  size=184

undefined8 FUN_00ea4354(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 <= 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00ea4524(&local_38,param_2,param_1 + 4,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 00ea440c  FUN_00ea440c  size=40

void FUN_00ea440c(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00ea4524(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 00ea4434  FUN_00ea4434  size=16

void FUN_00ea4434(long param_1,undefined8 param_2)

{
  FUN_00ea4938(param_2,param_1 + 0x20);
  return;
}


// ==== 00ea4444  FUN_00ea4444  size=192

undefined8 FUN_00ea4444(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar5 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar7 = *pfVar5;
  if ((((fVar7 < 0.0) || (fVar6 = pfVar5[1], fVar6 < 0.0)) || ((float)((short)iVar2 + -1) < fVar7))
     || ((float)((iVar2 >> 0x10) + -1) < fVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00ea4cf8(&local_38,param_2,param_1 + 4,plVar1);
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_38;
    puVar4[1] = local_34;
  }
  return uVar3;
}


// ==== 00ea4504  FUN_00ea4504  size=32

void FUN_00ea4504(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)*param_2;
  uVar2 = *puVar1;
  param_1[1] = puVar1[1];
  *param_1 = uVar2;
  uVar2 = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[2] = uVar2;
  uVar2 = puVar1[4];
  param_1[5] = puVar1[5];
  param_1[4] = uVar2;
  return;
}


// ==== 00ea4524  FUN_00ea4524  size=1044

void FUN_00ea4524(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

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
  
  pfVar1 = (float *)*param_2;
  fVar25 = param_3[5];
  fVar10 = param_3[10];
  fVar22 = param_3[6];
  fVar21 = param_3[7];
  fVar17 = 1.0 / pfVar1[2];
  fVar19 = *pfVar1 * fVar17;
  fVar20 = fVar17 * pfVar1[1];
  fVar5 = fVar19 * fVar19;
  fVar9 = fVar20 * fVar20;
  fVar8 = fVar5 + fVar9;
  fVar7 = fVar8 * fVar8;
  fVar16 = fVar5 + fVar5 + fVar8;
  fVar18 = fVar8 + fVar9 + fVar9;
  fVar6 = fVar8 * fVar7;
  fVar5 = *param_3;
  fVar2 = param_3[1];
  fVar3 = param_3[2];
  fVar4 = param_3[3];
  fVar15 = fVar19 * fVar20;
  fVar11 = fVar6 + param_3[0xb] * (fVar7 + fVar10 * (fVar8 + param_3[9] * 1.0));
  fVar12 = param_3[8] + fVar6 * (fVar25 + fVar7 * (param_3[4] + fVar8 * 1.0));
  fVar13 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar13 = 1.0;
  }
  fVar14 = fVar12 * fVar13;
  if (param_4 != (long *)0x0) {
    fVar25 = ((param_3[8] * 3.0 + fVar7 * (fVar25 + fVar25 + fVar8 * param_3[4])) * fVar11 -
             fVar12 * (fVar7 + param_3[0xb] * 3.0 * (fVar8 + (fVar10 + fVar10) * param_3[9]))) *
             fVar13 * fVar13;
    fVar25 = fVar25 + fVar25;
    fVar12 = fVar19 * fVar25;
    fVar10 = fVar20 * fVar12;
    fVar11 = (fVar20 + fVar20) * fVar21;
    fVar24 = (fVar19 + fVar19) * fVar22;
    fVar12 = fVar20 + fVar20 + fVar22 * (fVar19 * 6.0 + fVar21 * (fVar19 + fVar12 * fVar14));
    *(float *)*param_4 = fVar17 * fVar5 * fVar12;
    fVar23 = fVar5 * (fVar24 + fVar11 + fVar10);
    *(float *)(*param_4 + param_4[2] * 4) = fVar17 * fVar23;
    *(float *)(*param_4 + param_4[2] * 8) =
         fVar17 * fVar19 * -(fVar5 * fVar12) - fVar17 * fVar20 * fVar23;
    fVar11 = fVar11 + fVar24 + fVar10;
    *(float *)(*param_4 + 4) = fVar17 * fVar2 * fVar11;
    fVar9 = fVar2 * (fVar19 + fVar19 + fVar21 * (fVar20 * 6.0 + fVar22 * (fVar9 + fVar25 * fVar14)))
    ;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar17 * fVar9;
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
         fVar17 * fVar19 * -(fVar2 * fVar11) - fVar17 * fVar20 * fVar9;
  }
  fVar9 = fVar19 + fVar14 * (fVar16 + fVar21 * (fVar15 + fVar15) * fVar22);
  fVar10 = fVar20 + fVar14 * (fVar15 + fVar15 + fVar21 * fVar18 * fVar22);
  if (param_5 != (long *)0x0) {
    *(float *)*param_5 = fVar9;
    *(undefined4 *)(*param_5 + 4) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
    *(float *)(*param_5 + param_5[3] * 4 + 4) = fVar10;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0x3f800000;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc + 4) = 0x3f800000;
    fVar12 = *param_3;
    fVar17 = param_3[1];
    fVar11 = fVar13 * fVar19 * fVar12;
    *(float *)(*param_5 + param_5[3] * 0x10) = fVar8 * fVar11;
    fVar21 = fVar13 * fVar20 * fVar17;
    *(float *)(*param_5 + (param_5[3] << 4 | 4U)) = fVar8 * fVar21;
    *(float *)(*param_5 + param_5[3] * 0x14) = fVar7 * fVar11;
    *(float *)(*param_5 + param_5[3] * 0x14 + 4) = fVar7 * fVar21;
    *(float *)(*param_5 + param_5[3] * 0x18) = fVar15 * (*param_3 + *param_3);
    *(float *)(*param_5 + (param_5[3] * 0x18 | 4U)) = fVar18 * param_3[1];
    *(float *)(*param_5 + param_5[3] * 0x1c) = fVar16 * *param_3;
    *(float *)(*param_5 + param_5[3] * 0x1c + 4) = fVar15 * (param_3[1] + param_3[1]);
    *(float *)(*param_5 + param_5[3] * 0x20) = fVar6 * fVar11;
    *(float *)(*param_5 + (param_5[3] << 5 | 4U)) = fVar6 * fVar21;
    fVar11 = fVar14 * -(fVar13 * fVar19 * fVar12);
    *(float *)(*param_5 + param_5[3] * 0x24) = fVar8 * fVar11;
    fVar14 = fVar14 * -(fVar13 * fVar20 * fVar17);
    *(float *)(*param_5 + param_5[3] * 0x24 + 4) = fVar8 * fVar14;
    *(float *)(*param_5 + param_5[3] * 0x28) = fVar7 * fVar11;
    *(float *)(*param_5 + (param_5[3] * 0x28 | 4U)) = fVar7 * fVar14;
    *(float *)(*param_5 + param_5[3] * 0x2c) = fVar6 * fVar11;
    *(float *)(*param_5 + param_5[3] * 0x2c + 4) = fVar6 * fVar14;
  }
  *param_1 = fVar5 + fVar9 * fVar3;
  param_1[1] = fVar2 + fVar10 * fVar4;
  return;
}


// ==== 00ea4938  FUN_00ea4938  size=400

void FUN_00ea4938(float *param_1,long *param_2,float *param_3)

{
  bool bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float local_70;
  float fStack_6c;
  undefined4 local_68;
  float local_58;
  float fStack_54;
  
  fVar9 = *(float *)*param_2;
  fVar10 = ((float *)*param_2)[1];
  fVar4 = (fVar10 - param_3[3]) / param_3[1];
  fVar3 = (fVar9 - param_3[2]) / *param_3;
  fVar5 = fVar3 + fVar3 * fVar4 * fVar4;
  fVar6 = fVar5 * fVar5;
  fVar7 = param_3[8] + fVar5 * fVar6 * (param_3[5] + fVar6 * (param_3[4] + fVar5 * 1.0));
  fVar8 = 1.0 / fVar7;
  if (fVar7 == 0.0) {
    fVar8 = 1.0;
  }
  fVar8 = (fVar5 * fVar6 + param_3[0xb] * (fVar6 + param_3[10] * (fVar5 + param_3[9] * 1.0))) *
          fVar8;
  fVar3 = fVar3 * fVar8;
  fVar4 = fVar4 * fVar8;
  fVar8 = fVar3 * fVar3 * 3.0;
  fVar5 = fVar4 * (fVar3 + fVar3);
  fVar6 = fVar3 - (param_3[6] + fVar5 * param_3[7] * (fVar4 + fVar4 * fVar8));
  fVar4 = fVar4 - (param_3[7] + fVar5 * param_3[6] * (fVar3 * fVar3 + fVar8));
  iVar2 = 0x31;
  do {
    local_68 = 0x3f800000;
    local_70 = fVar6;
    fStack_6c = fVar4;
    FUN_00ea4ac8(&local_58,&local_70,param_3,&local_88,0);
    fVar7 = 1.0 / (local_88 * fStack_7c - fStack_84 * local_80);
    fVar3 = fVar9 - local_58;
    fVar5 = fVar10 - fStack_54;
    fVar8 = fVar5 * local_88 * fVar7 - fVar3 * fVar7 * fStack_84;
    fVar3 = fVar3 * fStack_7c * fVar7 - fVar5 * fVar7 * local_80;
    fVar6 = fVar6 + fVar3;
    fVar4 = fVar4 + fVar8;
    if (fVar3 + fVar3 * fVar8 * fVar8 < 9.9999994e-11) break;
    bVar1 = iVar2 != 0;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  *param_1 = fVar6;
  param_1[1] = fVar4;
  param_1[2] = 1.0;
  return;
}


// ==== 00ea4ac8  FUN_00ea4ac8  size=560

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea4ac8(float *param_1,undefined8 *param_2,float *param_3,undefined8 *param_4,
                 float *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  
  fVar24 = param_3[5];
  fVar19 = 1.0 / *(float *)(param_2 + 1);
  fVar27 = param_3[10];
  fVar14 = (float)*param_2 * fVar19;
  fVar15 = (float)((ulong)*param_2 >> 0x20) * fVar19;
  fVar8 = fVar14 * fVar14;
  fVar9 = fVar15 * fVar15;
  fVar16 = fVar8 + fVar9;
  fVar17 = fVar16 * fVar16;
  fVar7 = fVar14 * fVar15;
  fVar10 = fVar16 * fVar17;
  fVar12 = fVar16 + fVar9 + fVar9;
  fVar6 = param_3[2];
  fVar5 = param_3[3];
  fVar11 = param_3[8] + fVar10 * (fVar24 + fVar17 * (param_3[4] + fVar16 * 1.0));
  fVar28 = fVar10 + param_3[0xb] * (fVar17 + fVar27 * (fVar16 + param_3[9] * 1.0));
  fVar22 = (float)*(undefined8 *)(param_3 + 6);
  fVar8 = fVar8 + fVar8 + fVar16;
  fVar23 = (float)((ulong)*(undefined8 *)(param_3 + 6) >> 0x20);
  fVar18 = 1.0 / fVar28;
  if (fVar28 == 0.0) {
    fVar18 = 1.0;
  }
  fVar13 = fVar11 * fVar18;
  fVar3 = (float)*(undefined8 *)param_3;
  fVar4 = (float)((ulong)*(undefined8 *)param_3 >> 0x20);
  if (param_4 != (undefined8 *)0x0) {
    fVar24 = ((param_3[8] * 3.0 + fVar17 * (fVar24 + fVar24 + fVar16 * param_3[4])) * fVar28 -
             fVar11 * (fVar17 + param_3[0xb] * 3.0 * (fVar16 + (fVar27 + fVar27) * param_3[9]))) *
             fVar18 * fVar18;
    uVar1 = NEON_rev64(CONCAT44(fVar15 + fVar15,fVar14 + fVar14),4);
    fVar24 = fVar24 + fVar24;
    fVar11 = (float)((ulong)uVar1 >> 0x20);
    fVar25 = fVar14 * fVar24;
    fVar27 = (float)uVar1 * fVar23;
    fVar28 = fVar11 * fVar22;
    fVar26 = fVar15 * fVar25;
    auVar20._0_4_ =
         fVar3 * ((float)uVar1 * fVar22 + fVar14 * 6.0 * fVar23 + fVar14 + fVar25 * fVar13);
    auVar20._4_4_ = fVar4 * (fVar27 + fVar26 + fVar28);
    auVar20._8_4_ = fVar3 * (fVar28 + fVar27 + fVar26);
    auVar20._12_4_ = fVar4 * (fVar11 * fVar23 + fVar15 * 6.0 * fVar22 + fVar9 + fVar24 * fVar13);
    auVar21 = NEON_ext(auVar20,auVar20,8,1);
    param_4[1] = CONCAT44(auVar20._12_4_ * fVar19,auVar20._8_4_ * fVar19);
    *param_4 = CONCAT44(auVar20._4_4_ * fVar19,auVar20._0_4_ * fVar19);
    param_4[2] = (double)CONCAT44(fVar19 * -auVar20._4_4_ * fVar14,fVar19 * -auVar20._0_4_ * fVar14)
                 - (double)CONCAT44(fVar19 * auVar21._4_4_ * fVar15,fVar19 * auVar21._0_4_ * fVar15)
    ;
  }
  uVar2 = _UNK_00416a08;
  uVar1 = _DAT_00416a00;
  fVar9 = (fVar7 + fVar7) * fVar22 + fVar8 * fVar23 + fVar13 * fVar14;
  fVar11 = fVar12 * fVar22 + (fVar7 + fVar7) * fVar23 + fVar13 * fVar15;
  if (param_5 != (float *)0x0) {
    *param_5 = fVar9;
    param_5[1] = 0.0;
    param_5[2] = 0.0;
    param_5[3] = fVar11;
    *(undefined8 *)(param_5 + 6) = uVar2;
    *(undefined8 *)(param_5 + 4) = uVar1;
    fVar19 = fVar14 * (float)*(undefined8 *)param_3 * fVar18;
    fVar18 = fVar15 * (float)((ulong)*(undefined8 *)param_3 >> 0x20) * fVar18;
    *(ulong *)(param_5 + 10) = CONCAT44(fVar17 * fVar18,fVar17 * fVar19);
    *(ulong *)(param_5 + 8) = CONCAT44(fVar16 * fVar18,fVar16 * fVar19);
    fVar14 = -fVar19 * fVar13;
    fVar13 = -fVar18 * fVar13;
    param_5[0xc] = fVar7 * (*param_3 + *param_3);
    param_5[0xd] = fVar12 * param_3[1];
    param_5[0xe] = fVar8 * *param_3;
    fVar8 = param_3[1];
    *(ulong *)(param_5 + 0x10) = CONCAT44(fVar18 * fVar10,fVar19 * fVar10);
    *(ulong *)(param_5 + 0x14) = CONCAT44(fVar17 * fVar13,fVar17 * fVar14);
    *(ulong *)(param_5 + 0x12) = CONCAT44(fVar16 * fVar13,fVar16 * fVar14);
    param_5[0xf] = fVar7 * (fVar8 + fVar8);
    *(ulong *)(param_5 + 0x16) = CONCAT44(fVar13 * fVar10,fVar14 * fVar10);
  }
  *param_1 = fVar6 + fVar9 * fVar3;
  param_1[1] = fVar5 + fVar11 * fVar4;
  return;
}


// ==== 00ea4cf8  FUN_00ea4cf8  size=360

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00ea4cf8(undefined8 *param_1,undefined8 param_2,float *param_3,long *param_4)

{
  long lVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  undefined8 local_80 [2];
  float *local_70 [2];
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00ea4938(local_80);
  if (param_4 != (long *)0x0) {
    FUN_00ea4ac8(local_70,local_80,param_3,&local_98,0);
    fVar5 = *param_3;
    pfVar2 = (float *)*param_4;
    lVar4 = param_4[2];
    *pfVar2 = local_98 / fVar5;
    pfVar2[1] = local_94 / fVar5;
    local_70[0] = &local_60;
    pfVar2[lVar4] = local_90 / fVar5;
    (pfVar2 + lVar4)[1] = local_8c / fVar5;
    local_50 = *param_3;
    pfVar3 = (float *)*param_4;
    pfVar2 = pfVar3 + param_4[2];
    local_54 = 1.0 / (*pfVar3 * pfVar2[1] - pfVar3[1] * *pfVar2);
    local_60 = pfVar2[1] * local_54;
    local_5c = local_54 * -pfVar3[1];
    local_58 = local_54 * -*pfVar2;
    local_54 = local_54 * *pfVar3;
    *pfVar3 = local_60 / local_50;
    pfVar3[1] = local_5c / local_50;
    *pfVar2 = local_58 / local_50;
    pfVar2[1] = local_54 / local_50;
  }
  *param_1 = local_80[0];
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ea4e98  FUN_00ea4e98  size=1044

void FUN_00ea4e98(double *param_1,long *param_2,double *param_3,long *param_4,long *param_5)

{
  double *pdVar1;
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
  
  pdVar1 = (double *)*param_2;
  dVar25 = param_3[5];
  dVar10 = param_3[10];
  dVar22 = param_3[6];
  dVar21 = param_3[7];
  dVar17 = 1.0 / pdVar1[2];
  dVar19 = *pdVar1 * dVar17;
  dVar20 = dVar17 * pdVar1[1];
  dVar5 = dVar19 * dVar19;
  dVar9 = dVar20 * dVar20;
  dVar8 = dVar5 + dVar9;
  dVar7 = dVar8 * dVar8;
  dVar16 = dVar5 + dVar5 + dVar8;
  dVar18 = dVar8 + dVar9 + dVar9;
  dVar6 = dVar8 * dVar7;
  dVar5 = *param_3;
  dVar2 = param_3[1];
  dVar3 = param_3[2];
  dVar4 = param_3[3];
  dVar15 = dVar19 * dVar20;
  dVar11 = param_3[9] * dVar8 + 1.0 + dVar10 * dVar7 + param_3[0xb] * dVar6;
  dVar12 = dVar8 * param_3[4] + 1.0 + dVar7 * dVar25 + dVar6 * param_3[8];
  dVar13 = 1.0 / dVar11;
  if (dVar11 == 0.0) {
    dVar13 = 1.0;
  }
  dVar14 = dVar12 * dVar13;
  if (param_4 != (long *)0x0) {
    dVar25 = ((param_3[4] + dVar8 * (dVar25 + dVar25) + dVar7 * param_3[8] * 3.0) * dVar11 -
             dVar12 * (param_3[9] + (dVar10 + dVar10) * dVar8 + param_3[0xb] * 3.0 * dVar7)) *
             dVar13 * dVar13;
    dVar25 = dVar25 + dVar25;
    dVar12 = dVar19 * dVar25;
    dVar10 = dVar20 * dVar12;
    dVar11 = (dVar20 + dVar20) * dVar21;
    dVar24 = (dVar19 + dVar19) * dVar22;
    dVar12 = dVar14 + dVar12 * dVar19 + dVar21 * dVar19 * 6.0 + dVar22 * (dVar20 + dVar20);
    *(double *)*param_4 = dVar17 * dVar5 * dVar12;
    dVar23 = dVar5 * (dVar24 + dVar11 + dVar10);
    *(double *)(*param_4 + param_4[2] * 8) = dVar17 * dVar23;
    *(double *)(*param_4 + param_4[2] * 0x10) =
         dVar17 * dVar19 * -(dVar5 * dVar12) - dVar17 * dVar20 * dVar23;
    dVar11 = dVar11 + dVar24 + dVar10;
    *(double *)(*param_4 + 8) = dVar17 * dVar2 * dVar11;
    dVar9 = dVar2 * (dVar14 + dVar25 * dVar9 + dVar22 * dVar20 * 6.0 + dVar21 * (dVar19 + dVar19));
    *(double *)(*param_4 + param_4[2] * 8 + 8) = dVar17 * dVar9;
    *(double *)(*param_4 + (param_4[2] << 4 | 8U)) =
         dVar17 * dVar19 * -(dVar2 * dVar11) - dVar17 * dVar20 * dVar9;
  }
  dVar9 = (dVar15 + dVar15) * dVar22 + dVar21 * dVar16 + dVar14 * dVar19;
  dVar10 = dVar18 * dVar22 + dVar21 * (dVar15 + dVar15) + dVar14 * dVar20;
  if (param_5 != (long *)0x0) {
    *(double *)*param_5 = dVar9;
    *(undefined8 *)(*param_5 + 8) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 8) = 0;
    *(double *)(*param_5 + param_5[3] * 8 + 8) = dVar10;
    *(undefined8 *)(*param_5 + param_5[3] * 0x10) = 0x3ff0000000000000;
    *(undefined8 *)(*param_5 + (param_5[3] << 4 | 8U)) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18) = 0;
    *(undefined8 *)(*param_5 + param_5[3] * 0x18 + 8) = 0x3ff0000000000000;
    dVar12 = *param_3;
    dVar17 = param_3[1];
    dVar11 = dVar13 * dVar19 * dVar12;
    *(double *)(*param_5 + param_5[3] * 0x20) = dVar8 * dVar11;
    dVar21 = dVar13 * dVar20 * dVar17;
    *(double *)(*param_5 + (param_5[3] << 5 | 8U)) = dVar8 * dVar21;
    *(double *)(*param_5 + param_5[3] * 0x28) = dVar7 * dVar11;
    *(double *)(*param_5 + param_5[3] * 0x28 + 8) = dVar7 * dVar21;
    *(double *)(*param_5 + param_5[3] * 0x30) = dVar15 * (*param_3 + *param_3);
    *(double *)(*param_5 + (param_5[3] * 0x30 | 8U)) = dVar18 * param_3[1];
    *(double *)(*param_5 + param_5[3] * 0x38) = dVar16 * *param_3;
    *(double *)(*param_5 + param_5[3] * 0x38 + 8) = dVar15 * (param_3[1] + param_3[1]);
    *(double *)(*param_5 + param_5[3] * 0x40) = dVar6 * dVar11;
    *(double *)(*param_5 + (param_5[3] << 6 | 8U)) = dVar6 * dVar21;
    dVar11 = dVar14 * -(dVar13 * dVar19 * dVar12);
    *(double *)(*param_5 + param_5[3] * 0x48) = dVar8 * dVar11;
    dVar14 = dVar14 * -(dVar13 * dVar20 * dVar17);
    *(double *)(*param_5 + param_5[3] * 0x48 + 8) = dVar8 * dVar14;
    *(double *)(*param_5 + param_5[3] * 0x50) = dVar7 * dVar11;
    *(double *)(*param_5 + (param_5[3] * 0x50 | 8U)) = dVar7 * dVar14;
    *(double *)(*param_5 + param_5[3] * 0x58) = dVar6 * dVar11;
    *(double *)(*param_5 + param_5[3] * 0x58 + 8) = dVar6 * dVar14;
  }
  *param_1 = dVar3 + dVar9 * dVar5;
  param_1[1] = dVar4 + dVar10 * dVar2;
  return;
}


// ==== 00ea52ac  FUN_00ea52ac  size=396

void FUN_00ea52ac(double *param_1,long *param_2,double *param_3)

{
  bool bVar1;
  double dVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_78;
  double dStack_70;
  undefined8 local_68;
  
  dVar2 = DAT_00417e10;
  dVar10 = *(double *)*param_2;
  dVar11 = ((double *)*param_2)[1];
  dVar5 = (dVar11 - param_3[3]) / param_3[1];
  dVar4 = (dVar10 - param_3[2]) / *param_3;
  dVar6 = dVar5 * dVar5 + dVar4 * dVar4;
  dVar7 = dVar6 * dVar6;
  dVar8 = dVar6 * param_3[4] + 1.0 + dVar7 * param_3[5] + dVar6 * dVar7 * param_3[8];
  dVar9 = 1.0 / dVar8;
  if (dVar8 == 0.0) {
    dVar9 = 1.0;
  }
  dVar9 = (param_3[9] * dVar6 + 1.0 + param_3[10] * dVar7 + param_3[0xb] * dVar6 * dVar7) * dVar9;
  dVar4 = dVar4 * dVar9;
  dVar5 = dVar5 * dVar9;
  dVar9 = dVar4 * dVar4 * 3.0;
  dVar6 = dVar5 * (dVar4 + dVar4);
  dVar7 = dVar4 - (param_3[7] * (dVar9 + dVar5 * dVar5) + dVar6 * param_3[6]);
  dVar5 = dVar5 - (param_3[6] * (dVar4 * dVar4 + dVar9) + dVar6 * param_3[7]);
  iVar3 = 0x31;
  do {
    local_68 = 0x3ff0000000000000;
    local_78 = dVar7;
    dStack_70 = dVar5;
    FUN_00ea5438(&local_c0,&local_78,param_3,&local_b0,0);
    dVar8 = 1.0 / (local_b0 * dStack_98 - dStack_a8 * local_a0);
    dVar4 = dVar10 - local_c0;
    dVar6 = dVar11 - dStack_b8;
    dVar9 = dVar6 * local_b0 * dVar8 - dVar4 * dVar8 * dStack_a8;
    dVar4 = dVar4 * dStack_98 * dVar8 - dVar6 * dVar8 * local_a0;
    dVar7 = dVar7 + dVar4;
    dVar5 = dVar5 + dVar9;
    if (dVar9 * dVar9 + dVar4 * dVar4 < dVar2) break;
    bVar1 = iVar3 != 0;
    iVar3 = iVar3 + -1;
  } while (bVar1);
  *param_1 = dVar7;
  param_1[1] = dVar5;
  param_1[2] = 1.0;
  return;
}


// ==== 00ea5438  FUN_00ea5438  size=608

void FUN_00ea5438(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  double dVar1;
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
  
  dVar19 = 1.0 / param_2[2];
  dVar24 = param_3[5];
  dVar9 = param_3[10];
  dVar17 = *param_2 * dVar19;
  dVar18 = dVar19 * param_2[1];
  dVar21 = param_3[6];
  dVar20 = param_3[7];
  dVar6 = dVar17 * dVar17;
  dVar10 = dVar18 * dVar18;
  dVar13 = dVar6 + dVar10;
  dVar7 = dVar13 * dVar13;
  dVar5 = dVar17 * dVar18;
  dVar14 = dVar13 + dVar10 + dVar10;
  dVar8 = dVar13 * dVar7;
  dVar1 = *param_3;
  dVar3 = param_3[1];
  dVar2 = param_3[2];
  dVar4 = param_3[3];
  dVar11 = param_3[9] * dVar13 + 1.0 + dVar9 * dVar7 + param_3[0xb] * dVar8;
  dVar12 = dVar13 * param_3[4] + 1.0 + dVar7 * dVar24 + dVar8 * param_3[8];
  dVar16 = 1.0 / dVar11;
  dVar6 = dVar6 + dVar6 + dVar13;
  if (dVar11 == 0.0) {
    dVar16 = 1.0;
  }
  dVar15 = dVar12 * dVar16;
  if (param_4 != (double *)0x0) {
    dVar12 = ((param_3[4] + dVar13 * (dVar24 + dVar24) + dVar7 * param_3[8] * 3.0) * dVar11 -
             dVar12 * (param_3[9] + (dVar9 + dVar9) * dVar13 + param_3[0xb] * 3.0 * dVar7)) *
             dVar16 * dVar16;
    dVar12 = dVar12 + dVar12;
    dVar24 = dVar17 * dVar12;
    dVar11 = (dVar18 + dVar18) * dVar20;
    dVar9 = dVar18 * dVar24;
    dVar23 = (dVar17 + dVar17) * dVar21;
    dVar24 = dVar15 + dVar24 * dVar17 + dVar20 * dVar17 * 6.0 + dVar21 * (dVar18 + dVar18);
    dVar22 = dVar11 + dVar23 + dVar9;
    dVar10 = dVar3 * (dVar15 + dVar12 * dVar10 + dVar21 * dVar18 * 6.0 + dVar20 * (dVar17 + dVar17))
    ;
    dVar9 = dVar1 * (dVar23 + dVar11 + dVar9);
    *param_4 = dVar19 * dVar1 * dVar24;
    param_4[1] = dVar19 * dVar3 * dVar22;
    param_4[2] = dVar19 * dVar9;
    param_4[3] = dVar19 * dVar10;
    param_4[4] = dVar19 * dVar17 * -(dVar1 * dVar24) - dVar19 * dVar18 * dVar9;
    param_4[5] = dVar19 * dVar17 * -(dVar3 * dVar22) - dVar19 * dVar18 * dVar10;
  }
  dVar9 = (dVar5 + dVar5) * dVar21 + dVar20 * dVar6 + dVar15 * dVar17;
  dVar10 = dVar14 * dVar21 + dVar20 * (dVar5 + dVar5) + dVar15 * dVar18;
  if (param_5 != (double *)0x0) {
    *param_5 = dVar9;
    param_5[1] = 0.0;
    param_5[2] = 0.0;
    param_5[3] = dVar10;
    param_5[4] = 1.0;
    param_5[5] = 0.0;
    param_5[6] = 0.0;
    param_5[7] = 1.0;
    dVar11 = *param_3;
    dVar19 = param_3[1];
    dVar12 = dVar16 * dVar17 * dVar11;
    dVar20 = dVar16 * dVar18 * dVar19;
    param_5[8] = dVar13 * dVar12;
    param_5[9] = dVar13 * dVar20;
    param_5[10] = dVar7 * dVar12;
    param_5[0xb] = dVar7 * dVar20;
    dVar11 = dVar15 * -(dVar16 * dVar17 * dVar11);
    dVar15 = dVar15 * -(dVar16 * dVar18 * dVar19);
    param_5[0xc] = dVar5 * (*param_3 + *param_3);
    param_5[0xd] = dVar14 * param_3[1];
    param_5[0xe] = dVar6 * *param_3;
    dVar6 = param_3[1];
    param_5[0x11] = dVar8 * dVar20;
    param_5[0x12] = dVar13 * dVar11;
    param_5[0x13] = dVar13 * dVar15;
    param_5[0x14] = dVar7 * dVar11;
    param_5[0x15] = dVar7 * dVar15;
    param_5[0x16] = dVar8 * dVar11;
    param_5[0xf] = dVar5 * (dVar6 + dVar6);
    param_5[0x10] = dVar8 * dVar12;
    param_5[0x17] = dVar8 * dVar15;
  }
  *param_1 = dVar2 + dVar9 * dVar1;
  param_1[1] = dVar4 + dVar10 * dVar3;
  return;
}


// ==== 00ea57f0  FUN_00ea57f0  size=96

void FUN_00ea57f0(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  
  plVar2 = (long *)FUN_0068b3fc(0x90);
  puVar1 = PTR_DAT_019a2500;
  lVar3 = *(long *)(param_2 + 0x18);
  lVar5 = *(long *)(param_2 + 0x10);
  lVar4 = *(long *)(param_2 + 8);
  plVar2[4] = *(long *)(param_2 + 0x20);
  plVar2[3] = lVar3;
  plVar2[2] = lVar5;
  plVar2[1] = lVar4;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar3 = *(long *)(param_2 + 0x30);
  lVar5 = *(long *)(param_2 + 0x48);
  lVar4 = *(long *)(param_2 + 0x40);
  plVar2[7] = *(long *)(param_2 + 0x38);
  plVar2[6] = lVar3;
  plVar2[9] = lVar5;
  plVar2[8] = lVar4;
  lVar6 = *(long *)(param_2 + 0x78);
  lVar5 = *(long *)(param_2 + 0x70);
  lVar4 = *(long *)(param_2 + 0x88);
  lVar3 = *(long *)(param_2 + 0x80);
  lVar8 = *(long *)(param_2 + 0x58);
  lVar7 = *(long *)(param_2 + 0x50);
  lVar10 = *(long *)(param_2 + 0x68);
  lVar9 = *(long *)(param_2 + 0x60);
  *param_1 = plVar2;
  plVar2[0xf] = lVar6;
  plVar2[0xe] = lVar5;
  plVar2[0x11] = lVar4;
  plVar2[0x10] = lVar3;
  plVar2[0xb] = lVar8;
  plVar2[10] = lVar7;
  plVar2[0xd] = lVar10;
  plVar2[0xc] = lVar9;
  return;
}


// ==== 00ea5850  FUN_00ea5850  size=124

void FUN_00ea5850(undefined8 *param_1,long *param_2)

{
  undefined8 uVar1;
  undefined1 auStack_68 [24];
  long local_50;
  undefined1 *local_40 [2];
  undefined4 local_2c;
  undefined8 local_28;
  
  local_2c = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 0x48))(auStack_68,param_2);
                    /* try { // try from 00ea5890 to 00ea589f has its CatchHandler @ 00ea58cc */
  local_40[0] = auStack_68;
  FUN_00ea5d4c(&local_28,&local_2c,local_40);
  uVar1 = local_28;
  local_28 = 0;
  *param_1 = uVar1;
  if (local_50 != 0) {
    free(*(void **)(local_50 + -8));
  }
  return;
}


// ==== 00ea58e8  FUN_00ea58e8  size=224

void FUN_00ea58e8(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_d8;
  undefined8 uStack_d0;
  long local_c0;
  undefined8 uStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0 [4];
  undefined1 auStack_80 [16];
  undefined1 *local_70 [5];
  byte local_48 [16];
  void *local_38;
  
  local_48[0] = 0x10;
  local_48[1] = 0x52;
  local_48[2] = 0x61;
  local_48[3] = 0x74;
  local_48[4] = 0x69;
  local_48[5] = 0x6f;
  local_48[6] = 0x6e;
  local_48[7] = 0x61;
  local_48[8] = 0x6c;
  local_48[9] = 0;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_80,param_2);
                    /* try { // try from 00ea5954 to 00ea5963 has its CatchHandler @ 00ea59f8 */
  local_70[0] = auStack_80;
  (**(code **)(*param_2 + 0xc0))(auStack_b0,param_2);
  local_d8 = param_2 + 10;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 8;
                    /* try { // try from 00ea597c to 00ea5993 has its CatchHandler @ 00ea59c8 */
  local_a0[0] = auStack_b0;
  FUN_00d3ee18(param_1,local_48,uVar1,local_70,local_a0,&local_d8);
  if (local_c0 != 0) {
    free(*(void **)(local_c0 + -8));
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00ea5a14  FUN_00ea5a14  size=116

void FUN_00ea5a14(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00ea5a34 to 00ea5a3b has its CatchHandler @ 00ea5a88 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(&DAT_7fefffffffffffff,param_1);
  FUN_00d3fdb0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00ea5aa4  FUN_00ea5aa4  size=184

void FUN_00ea5aa4(double param_1,long *param_2)

{
  int iVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)((double)(int)(short)iVar1 * param_1) & 0xffffU |
             (int)((double)(iVar1 >> 0x10) * param_1) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  dVar2 = (double)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(dVar2 / param_1,param_2);
  auVar3 = NEON_fmov(0x3fe0000000000000,8);
  auVar4 = NEON_fmov(0xbfe0000000000000,8);
  param_2[6] = (long)((double)param_2[6] * param_1);
  param_2[8] = (long)(auVar4._8_8_ + ((double)param_2[8] + auVar3._8_8_) * param_1);
  param_2[7] = (long)(auVar4._0_8_ + ((double)param_2[7] + auVar3._0_8_) * param_1);
  return;
}


// ==== 00ea5b5c  FUN_00ea5b5c  size=184

undefined8 FUN_00ea5b5c(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined8 uVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_50;
  undefined8 uStack_48;
  
  pdVar4 = (double *)*param_2;
  dVar6 = pdVar4[2];
  if ((dVar6 <= 0.0) ||
     (dVar9 = pdVar4[1], dVar8 = *pdVar4, dVar7 = (double)(**(code **)(*param_1 + 0xa0))(),
     dVar7 < (dVar8 / dVar6) * (dVar8 / dVar6) + (dVar9 / dVar6) * (dVar9 / dVar6))) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00ea7244(&local_50,param_2,param_1 + 6,plVar1,plVar2);
    puVar5 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar5[1] = uStack_48;
    *puVar5 = local_50;
  }
  return uVar3;
}


// ==== 00ea5c14  FUN_00ea5c14  size=40

void FUN_00ea5c14(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00ea7244(param_2,param_1 + 0x30,plVar1,plVar2);
  return;
}


// ==== 00ea5c3c  FUN_00ea5c3c  size=88

void FUN_00ea5c3c(undefined8 *param_1,long param_2,long *param_3)

{
  undefined8 local_30;
  undefined8 uStack_28;
  double local_20;
  double dStack_18;
  
  local_20 = (*(double *)*param_3 - *(double *)(param_2 + 0x40)) / *(double *)(param_2 + 0x30);
  dStack_18 = (((double *)*param_3)[1] - *(double *)(param_2 + 0x48)) / *(double *)(param_2 + 0x38);
  FUN_00ea79c4(&local_30,&local_20,(double *)(param_2 + 0x30));
  param_1[2] = 0x3ff0000000000000;
  param_1[1] = uStack_28;
  *param_1 = local_30;
  return;
}


// ==== 00ea5c94  FUN_00ea5c94  size=184

undefined8 FUN_00ea5c94(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  double *pdVar5;
  double dVar6;
  double dVar7;
  undefined8 local_40;
  undefined8 uStack_38;
  
  pdVar5 = (double *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  dVar7 = *pdVar5;
  if ((((dVar7 < 0.0) || (dVar6 = pdVar5[1], dVar6 < 0.0)) || ((double)((short)iVar2 + -1) < dVar7))
     || ((double)((iVar2 >> 0x10) + -1) < dVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00ea7ff0(&local_40,param_2,param_1 + 6,plVar1);
    puVar4 = (undefined8 *)*param_3;
    uVar3 = 1;
    puVar4[1] = uStack_38;
    *puVar4 = local_40;
  }
  return uVar3;
}


// ==== 00ea5d4c  FUN_00ea5d4c  size=256

void FUN_00ea5d4c(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  long *plVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  
  plVar9 = (long *)FUN_0068b3fc(0x50);
  uVar2 = *param_2;
  pdVar10 = *(double **)*param_3;
  dVar3 = *pdVar10;
  dVar4 = pdVar10[1];
  dVar5 = pdVar10[2];
  dVar11 = pdVar10[4];
  dVar6 = pdVar10[3];
  dVar15 = pdVar10[6];
  dVar13 = pdVar10[5];
  dVar12 = pdVar10[8];
  dVar7 = pdVar10[7];
  dVar16 = pdVar10[10];
  dVar14 = pdVar10[9];
  dVar8 = pdVar10[0xb];
  *(float *)(plVar9 + 1) = 1.0 / (float)dVar3;
  puVar1 = PTR_DAT_019a2508 + 0x10;
  *(undefined4 *)(plVar9 + 2) = uVar2;
  *(undefined4 *)((long)plVar9 + 0x14) = 0;
  *plVar9 = (long)puVar1;
  plVar9[5] = CONCAT44((float)dVar6,(float)dVar5);
  plVar9[4] = CONCAT44((float)dVar4,(float)dVar3);
  plVar9[7] = CONCAT44((float)dVar7,(float)dVar15);
  plVar9[6] = CONCAT44((float)dVar13,(float)dVar11);
  plVar9[9] = CONCAT44((float)dVar8,(float)dVar16);
  plVar9[8] = CONCAT44((float)dVar14,(float)dVar12);
  *(undefined4 *)((long)plVar9 + 0xc) = 0x7f7fffff;
                    /* try { // try from 00ea5e20 to 00ea5e33 has its CatchHandler @ 00ea5e4c */
  FUN_00d3e0a0();
  (**(code **)(*plVar9 + 0xa8))(plVar9);
  *param_1 = plVar9;
  return;
}


// ==== 00ea5e60  FUN_00ea5e60  size=80

void FUN_00ea5e60(undefined8 *param_1,long param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  plVar2 = (long *)FUN_0068b3fc(0x50);
  puVar1 = PTR_DAT_019a2508;
  lVar3 = *(long *)(param_2 + 8);
  plVar2[2] = *(long *)(param_2 + 0x10);
  plVar2[1] = lVar3;
  *plVar2 = (long)(puVar1 + 0x10);
  lVar8 = *(long *)(param_2 + 0x38);
  lVar7 = *(long *)(param_2 + 0x30);
  lVar4 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x40);
  lVar6 = *(long *)(param_2 + 0x28);
  lVar5 = *(long *)(param_2 + 0x20);
  *param_1 = plVar2;
  plVar2[7] = lVar8;
  plVar2[6] = lVar7;
  plVar2[9] = lVar4;
  plVar2[8] = lVar3;
  plVar2[5] = lVar6;
  plVar2[4] = lVar5;
  return;
}


// ==== 00ea5eb0  FUN_00ea5eb0  size=224

void FUN_00ea5eb0(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  long *local_a8;
  undefined8 uStack_a0;
  long local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [8];
  undefined1 *local_78 [3];
  undefined1 *local_60 [3];
  byte local_48 [16];
  void *local_38;
  undefined1 auStack_28 [8];
  
  local_48[0] = 0x10;
  local_48[1] = 0x52;
  local_48[2] = 0x61;
  local_48[3] = 0x74;
  local_48[4] = 0x69;
  local_48[5] = 0x6f;
  local_48[6] = 0x6e;
  local_48[7] = 0x61;
  local_48[8] = 0x6c;
  local_48[9] = 0;
  uVar1 = (**(code **)(*param_2 + 0x80))();
  (**(code **)(*param_2 + 200))(auStack_28,param_2);
                    /* try { // try from 00ea5f1c to 00ea5f2b has its CatchHandler @ 00ea5fc0 */
  local_60[0] = auStack_28;
  (**(code **)(*param_2 + 0xc0))(auStack_80,param_2);
  local_a8 = param_2 + 6;
  local_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 8;
                    /* try { // try from 00ea5f44 to 00ea5f5b has its CatchHandler @ 00ea5f90 */
  local_78[0] = auStack_80;
  FUN_00d3d0f0(param_1,local_48,uVar1,local_60,local_78,&local_a8);
  if (local_90 != 0) {
    free(*(void **)(local_90 + -8));
  }
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  return;
}


// ==== 00ea5fdc  FUN_00ea5fdc  size=116

void FUN_00ea5fdc(long *param_1,undefined8 *param_2)

{
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  undefined8 uStack_20;
  
  uStack_38 = param_2[1];
  local_40 = *param_2;
  local_28 = 0;
  uStack_20 = 0;
                    /* try { // try from 00ea5ffc to 00ea6003 has its CatchHandler @ 00ea6050 */
  (**(code **)(*param_1 + 0x58))(param_1,&local_40);
  if (local_28 != 0) {
    free(*(void **)(local_28 + -8));
  }
  (**(code **)(*param_1 + 0xa8))(0x7f7fffff,param_1);
  FUN_00d3e0a0(param_1);
  (**(code **)(*param_1 + 0xa8))(param_1);
  return;
}


// ==== 00ea606c  FUN_00ea606c  size=188

void FUN_00ea606c(float param_1,long *param_2)

{
  int iVar1;
  float fVar2;
  uint local_14;
  
  iVar1 = (**(code **)(*param_2 + 0x80))();
  local_14 = (int)(param_1 * (float)(int)(short)iVar1) & 0xffffU |
             (int)(param_1 * (float)(iVar1 >> 0x10)) << 0x10;
  (**(code **)(*param_2 + 0x88))(param_2,&local_14);
  fVar2 = (float)(**(code **)(*param_2 + 0x90))(param_2);
  (**(code **)(*param_2 + 0x98))(fVar2 / param_1,param_2);
  *(float *)(param_2 + 4) = *(float *)(param_2 + 4) * param_1;
  *(ulong *)((long)param_2 + 0x24) =
       CONCAT44(((float)((ulong)*(undefined8 *)((long)param_2 + 0x24) >> 0x20) + 0.5) * param_1 +
                -0.5,((float)*(undefined8 *)((long)param_2 + 0x24) + 0.5) * param_1 + -0.5);
  return;
}


// ==== 00ea6128  FUN_00ea6128  size=184

undefined8 FUN_00ea6128(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  fVar4 = *(float *)((undefined8 *)*param_2 + 1);
  if ((fVar4 <= 0.0) ||
     (uVar7 = *(undefined8 *)*param_2, fVar5 = (float)uVar7 / fVar4,
     fVar4 = (float)((ulong)uVar7 >> 0x20) / fVar4, fVar6 = (float)(**(code **)(*param_1 + 0xa0))(),
     fVar6 < fVar5 * fVar5 + fVar4 * fVar4)) {
    uVar7 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    plVar2 = (long *)0x0;
    if (*param_5 != 0) {
      plVar2 = param_5;
    }
    FUN_00ea6320(&local_38,param_2,param_1 + 4,plVar1,plVar2);
    puVar3 = (undefined4 *)*param_3;
    uVar7 = 1;
    *puVar3 = local_38;
    puVar3[1] = local_34;
  }
  return uVar7;
}


// ==== 00ea61e0  FUN_00ea61e0  size=40

void FUN_00ea61e0(long param_1,undefined8 param_2,long *param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  
  plVar1 = (long *)0x0;
  if (*param_3 != 0) {
    plVar1 = param_3;
  }
  plVar2 = (long *)0x0;
  if (*param_4 != 0) {
    plVar2 = param_4;
  }
  FUN_00ea6320(param_2,param_1 + 0x20,plVar1,plVar2);
  return;
}


// ==== 00ea6208  FUN_00ea6208  size=88

void FUN_00ea6208(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 local_20;
  undefined8 local_18;
  
  uVar1 = *(undefined8 *)(param_2 + 0x20);
  local_18 = CONCAT44(((float)((ulong)*(undefined8 *)*param_3 >> 0x20) -
                      (float)((ulong)*(undefined8 *)(param_2 + 0x28) >> 0x20)) /
                      (float)((ulong)uVar1 >> 0x20),
                      ((float)*(undefined8 *)*param_3 - (float)*(undefined8 *)(param_2 + 0x28)) /
                      (float)uVar1);
  FUN_00ea6ac8(&local_20,&local_18,(undefined8 *)(param_2 + 0x20));
  *(undefined4 *)(param_1 + 1) = 0x3f800000;
  *param_1 = local_20;
  return;
}


// ==== 00ea6260  FUN_00ea6260  size=192

undefined8 FUN_00ea6260(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  undefined4 local_38;
  undefined4 local_34;
  
  pfVar5 = (float *)*param_2;
  iVar2 = (**(code **)(*param_1 + 0x80))();
  fVar7 = *pfVar5;
  if ((((fVar7 < 0.0) || (fVar6 = pfVar5[1], fVar6 < 0.0)) || ((float)((short)iVar2 + -1) < fVar7))
     || ((float)((iVar2 >> 0x10) + -1) < fVar6)) {
    uVar3 = 0;
  }
  else {
    plVar1 = (long *)0x0;
    if (*param_4 != 0) {
      plVar1 = param_4;
    }
    FUN_00ea7160(&local_38,param_2,param_1 + 4,plVar1);
    puVar4 = (undefined4 *)*param_3;
    uVar3 = 1;
    *puVar4 = local_38;
    puVar4[1] = local_34;
  }
  return uVar3;
}


// ==== 00ea6320  FUN_00ea6320  size=1624

void FUN_00ea6320(float *param_1,long *param_2,float *param_3,long *param_4,long *param_5)

{
  long lVar1;
  float *pfVar2;
  long lVar3;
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
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_b8;
  float fStack_b4;
  undefined1 auStack_b0 [16];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  pfVar2 = (float *)*param_2;
  fVar14 = pfVar2[1] / pfVar2[2];
  fVar15 = *pfVar2 / pfVar2[2];
  fVar4 = fVar15 * fVar15;
  fVar5 = fVar14 * fVar14;
  fVar11 = fVar4 + fVar5;
  fVar18 = param_3[10];
  fVar21 = param_3[0xb];
  fVar5 = fVar5 + fVar5;
  fVar13 = fVar11 * fVar11;
  fVar20 = fVar11 * fVar13;
  fVar12 = param_3[6] + fVar20 * (param_3[5] + fVar13 * (param_3[4] + fVar11 * 1.0));
  fVar17 = fVar20 + param_3[9] * (fVar13 + param_3[8] * (fVar11 + param_3[7] * 1.0));
  fVar16 = fVar12 / fVar17;
  fVar4 = fVar4 + fVar4;
  local_b8 = fVar15;
  fStack_b4 = fVar14;
  if (param_4 != (long *)0x0) {
    FUN_00ea6978(auStack_b0,&local_b8,param_3);
    fVar6 = 1.0 / *(float *)(*param_2 + 8);
    *(float *)*param_4 = local_a0 * fVar6 * *param_3;
    *(float *)(*param_4 + param_4[2] * 4) = fVar6 * local_98 * *param_3;
    fVar10 = fVar11 * -2.0 * fVar6;
    *(float *)(*param_4 + 4) = fVar6 * local_9c * param_3[1];
    fVar8 = (fVar11 + fVar11) * fVar10;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar6 * local_94 * param_3[1];
    fVar7 = fVar6 * -2.0;
    fVar9 = fVar13 + fVar10 * fVar11 * fVar8;
    fVar19 = param_3[10];
    fVar22 = param_3[0xb];
    fVar12 = (fVar17 * (fVar9 + param_3[6] * (fVar10 + param_3[4] * fVar8 * param_3[5])) -
             fVar12 * (fVar9 + param_3[9] * (fVar10 + param_3[7] * fVar8 * param_3[8]))) /
             (fVar17 * fVar17);
    *(float *)(*param_4 + param_4[2] * 8) =
         *param_3 *
         ((fVar11 * fVar7 - fVar6 * (fVar4 + fVar4)) +
         fVar22 * (fVar7 + fVar14 * fVar15 * (fVar19 + fVar19) *
                           (fVar15 * fVar12 - fVar16 * fVar15 * fVar6)));
    *(float *)(*param_4 + (param_4[2] << 3 | 4U)) =
         param_3[1] *
         (fVar7 + fVar14 * fVar15 * (fVar22 + fVar22) *
                  ((fVar11 * fVar7 - fVar6 * (fVar5 + fVar5)) +
                  fVar19 * (fVar14 * fVar12 - fVar16 * fVar14 * fVar6)));
  }
  fVar4 = fVar4 + fVar11 + fVar21 * (fVar15 + fVar16 * fVar14 * fVar15 * (fVar18 + fVar18));
  fVar14 = fVar14 + fVar15 * (fVar21 + fVar21) * (fVar11 + fVar5 + fVar18 * fVar14 * fVar16);
  if (param_5 != (long *)0x0) {
    *(float *)*param_5 = fVar4;
    *(undefined4 *)(*param_5 + param_5[3] * 4) = 0;
    *(undefined4 *)(*param_5 + 4) = 0;
    *(float *)(*param_5 + param_5[3] * 4 + 4) = fVar14;
    *(undefined4 *)(*param_5 + param_5[3] * 8) = 0x3f800000;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc) = 0;
    *(undefined4 *)(*param_5 + (param_5[3] << 3 | 4U)) = 0;
    *(undefined4 *)(*param_5 + param_5[3] * 0xc + 4) = 0x3f800000;
    fVar5 = fVar20 + param_3[6] * (fVar13 + param_3[5] * (fVar11 + param_3[4] * 1.0));
    fVar15 = fVar20 + param_3[9] * (fVar13 + param_3[8] * (fVar11 + param_3[7] * 1.0));
    *(float *)(*param_5 + param_5[3] * 0x10) = (fVar11 * local_b8) / fVar15;
    *(float *)(*param_5 + param_5[3] * 0x14) = (fVar13 * local_b8) / fVar15;
    *(float *)(*param_5 + param_5[3] * 0x18) = (fVar20 * local_b8) / fVar15;
    fVar12 = -local_b8;
    fVar16 = fVar15 * fVar15;
    *(float *)(*param_5 + param_5[3] * 0x1c) = (fVar5 * fVar11 * fVar12) / fVar16;
    *(float *)(*param_5 + param_5[3] * 0x20) = (fVar5 * fVar13 * fVar12) / fVar16;
    *(float *)(*param_5 + param_5[3] * 0x24) = (fVar5 * fVar20 * fVar12) / fVar16;
    *(float *)(*param_5 + (param_5[3] << 4 | 4U)) = (fVar11 * fStack_b4) / fVar15;
    fVar12 = -fStack_b4;
    *(float *)(*param_5 + param_5[3] * 0x14 + 4) = (fVar13 * fStack_b4) / fVar15;
    *(float *)(*param_5 + (param_5[3] * 0x18 | 4U)) = (fVar20 * fStack_b4) / fVar15;
    *(float *)(*param_5 + param_5[3] * 0x1c + 4) = (fVar5 * fVar11 * fVar12) / fVar16;
    *(float *)(*param_5 + (param_5[3] << 5 | 4U)) = (fVar5 * fVar13 * fVar12) / fVar16;
    *(float *)(*param_5 + param_5[3] * 0x24 + 4) = (fVar5 * fVar20 * fVar12) / fVar16;
    fVar5 = (local_b8 + local_b8) * fStack_b4;
    *(float *)(*param_5 + param_5[3] * 0x28) = fVar5;
    *(float *)(*param_5 + (param_5[3] * 0x28 | 4U)) =
         fVar11 + fStack_b4 * fStack_b4 + fStack_b4 * fStack_b4;
    *(float *)(*param_5 + param_5[3] * 0x2c) = fVar11 + local_b8 * local_b8 + local_b8 * local_b8;
    *(float *)(*param_5 + param_5[3] * 0x2c + 4) = fVar5;
    lVar3 = param_5[3];
    fVar5 = *param_3;
    pfVar2 = (float *)(*param_5 + lVar3 * 0x10);
    *pfVar2 = fVar5 * *pfVar2;
    pfVar2[lVar3] = fVar5 * pfVar2[lVar3];
    pfVar2[lVar3 * 2] = fVar5 * pfVar2[lVar3 * 2];
    pfVar2[lVar3 * 3] = fVar5 * pfVar2[lVar3 * 3];
    pfVar2[lVar3 * 4] = fVar5 * pfVar2[lVar3 * 4];
    pfVar2[lVar3 * 5] = fVar5 * pfVar2[lVar3 * 5];
    pfVar2[lVar3 * 6] = fVar5 * pfVar2[lVar3 * 6];
    pfVar2[lVar3 * 7] = fVar5 * pfVar2[lVar3 * 7];
    lVar3 = param_5[3];
    fVar5 = param_3[1];
    pfVar2 = (float *)(*param_5 + lVar3 * 0x10 + 4);
    *pfVar2 = fVar5 * *pfVar2;
    pfVar2[lVar3] = fVar5 * pfVar2[lVar3];
    pfVar2[lVar3 * 2] = fVar5 * pfVar2[lVar3 * 2];
    pfVar2[lVar3 * 3] = fVar5 * pfVar2[lVar3 * 3];
    pfVar2[lVar3 * 4] = fVar5 * pfVar2[lVar3 * 4];
    pfVar2[lVar3 * 5] = fVar5 * pfVar2[lVar3 * 5];
    pfVar2[lVar3 * 6] = fVar5 * pfVar2[lVar3 * 6];
    pfVar2[lVar3 * 7] = fVar5 * pfVar2[lVar3 * 7];
  }
  fVar5 = param_3[1];
  fVar11 = param_3[3];
  *param_1 = fVar4 + *param_3 * param_3[2];
  param_1[1] = fVar14 + fVar5 * fVar11;
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ea6978  FUN_00ea6978  size=336

void FUN_00ea6978(float *param_1,float *param_2,long param_3)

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
  
  fVar2 = *param_2;
  fVar1 = param_2[1];
  fVar3 = *(float *)(param_3 + 0x10);
  fVar5 = *(float *)(param_3 + 0x14);
  fVar4 = *(float *)(param_3 + 0x1c);
  fVar9 = *(float *)(param_3 + 0x20);
  fVar14 = fVar2 * fVar2;
  fVar15 = fVar1 * fVar1;
  fVar17 = fVar14 + fVar15;
  fVar18 = fVar17 * fVar17;
  fVar16 = fVar2 + fVar2;
  fVar19 = *(float *)(param_3 + 0x18) + fVar17 * fVar18 * (fVar5 + fVar18 * (fVar3 + fVar17 * 1.0));
  fVar7 = fVar17 * fVar18 + *(float *)(param_3 + 0x24) * (fVar18 + fVar9 * (fVar17 + fVar4 * 1.0));
  fVar21 = fVar1 + fVar1;
  fVar8 = *(float *)(param_3 + 0x18) * 3.0;
  fVar10 = *(float *)(param_3 + 0x24) * 3.0;
  fVar12 = *(float *)(param_3 + 0x28);
  fVar13 = *(float *)(param_3 + 0x2c);
  fVar11 = fVar2 * (fVar12 + fVar12);
  fVar20 = fVar19 / fVar7;
  fVar6 = ((fVar18 + fVar16 * fVar8 * (fVar16 + fVar3 * fVar17 * fVar16 * (fVar5 + fVar5))) * fVar7
          - fVar19 * (fVar18 + fVar16 * fVar10 *
                               (fVar16 + fVar4 * fVar17 * fVar16 * (fVar9 + fVar9)))) /
          (fVar7 * fVar7);
  fVar3 = ((fVar18 + fVar21 * fVar8 * (fVar3 + fVar21 * fVar17 * fVar21 * (fVar5 + fVar5))) * fVar7
          - fVar19 * (fVar18 + fVar21 * fVar10 *
                               (fVar21 + fVar4 * fVar17 * fVar21 * (fVar9 + fVar9)))) /
          (fVar7 * fVar7);
  fVar4 = fVar2 * (fVar13 + fVar13);
  *param_1 = fVar14 + fVar14 + fVar17 + fVar13 * (fVar2 + fVar20 * fVar1 * fVar11);
  param_1[1] = fVar1 + fVar4 * (fVar17 + fVar15 + fVar15 + fVar12 * fVar1 * fVar20);
  param_1[4] = fVar2 + fVar16 * 4.0 +
               fVar13 * (fVar1 + (fVar12 + fVar12) * (fVar2 + fVar6 * fVar20));
  param_1[5] = fVar1 + (fVar13 + fVar13) * (fVar16 + fVar12 * fVar1 * fVar6);
  param_1[6] = fVar21 + fVar13 * (fVar2 + fVar3 * fVar11);
  param_1[7] = fVar4 + fVar1 + fVar21 * 4.0 + fVar12 * (fVar1 + fVar3 * fVar20);
  return;
}


// ==== 00ea6ac8  FUN_00ea6ac8  size=712

void FUN_00ea6ac8(undefined8 *param_1,float *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined1 auVar2 [16];
  long lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined4 local_cc;
  undefined8 local_c8;
  undefined1 local_c0 [8];
  undefined8 local_b8;
  float local_b0;
  float fStack_ac;
  undefined8 local_a8;
  undefined8 local_a0;
  float fStack_98;
  float fStack_94;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  lVar3 = 0;
  local_b8 = *(undefined8 *)param_2;
  while( true ) {
    FUN_00ea6978(&local_b0,&local_b8,param_3);
    fVar4 = ABS(local_b0 - *param_2);
    fVar9 = ABS(fStack_ac - param_2[1]);
    if (fVar9 <= fVar4) {
      fVar9 = fVar4;
    }
    if (fVar9 < 1e-05) break;
    auVar2._8_4_ = fStack_98;
    auVar2._0_8_ = local_a0;
    auVar7._8_4_ = fStack_98;
    auVar7._0_8_ = local_a0;
    fVar4 = (float)local_a0;
    fVar12 = (float)((ulong)local_a0 >> 0x20);
    fVar11 = fStack_ac - param_2[1];
    fVar10 = local_b0 - *param_2;
    auVar7._12_4_ = fStack_94;
    auVar2._12_4_ = fStack_94;
    auVar7 = NEON_ext(auVar7,auVar2,8,1);
    fVar5 = auVar7._0_4_ * fVar11 + fVar4 * fVar10;
    fVar6 = auVar7._4_4_ * fVar11 + fVar12 * fVar10;
    fVar8 = ABS(fVar5);
    fVar9 = ABS(fVar6);
    if (fVar9 <= fVar8) {
      fVar9 = fVar8;
    }
    if (fVar9 < 1e-05) break;
    local_c8 = CONCAT44(-fVar6,-fVar5);
    local_b0 = fStack_98 + fStack_98 * fVar4 * fVar4;
    fStack_ac = auVar7._0_4_ * fStack_94 + fVar4 * fVar12;
    local_a8 = CONCAT44(auVar7._4_4_ * fStack_94 + fVar12 * fVar12,fStack_ac);
    local_cc = 0x3a83126f;
    FUN_0173dbfc(local_c0,&local_b0,(ulong)&local_b0 | 8,(ulong)&local_b0 | 0xc,&local_c8,&local_cc)
    ;
    fVar9 = *(float *)(param_3 + 5);
    fVar4 = *(float *)((long)param_3 + 0x2c);
    fVar12 = (fVar10 + fVar10 * fVar11 * fVar11) * 0.5;
    fVar5 = 1.0;
    while( true ) {
      fVar6 = (float)local_b8 + local_c0._0_4_ * fVar5;
      fVar11 = (float)((ulong)local_b8 >> 0x20) + local_c0._4_4_ * fVar5;
      uVar13 = CONCAT44(fVar11,fVar6);
      fVar15 = fVar6 * fVar6;
      fVar18 = fVar11 * fVar11;
      fVar19 = fVar15 + fVar18;
      fVar8 = fVar19 * fVar19;
      fVar14 = (*(float *)(param_3 + 3) +
               fVar19 * fVar8 *
               (*(float *)((long)param_3 + 0x14) + fVar8 * (*(float *)(param_3 + 2) + fVar19 * 1.0))
               ) / (*(float *)((long)param_3 + 0x24) +
                   fVar19 * fVar8 *
                   (*(float *)(param_3 + 4) +
                   fVar8 * (*(float *)((long)param_3 + 0x1c) + fVar19 * 1.0)));
      fVar8 = (float)*param_3;
      fVar10 = (float)((ulong)*param_3 >> 0x20);
      fVar16 = (float)param_3[1];
      fVar17 = (float)((ulong)param_3[1] >> 0x20);
      fVar8 = ((fVar16 + fVar8 * (fVar6 * fVar14 + (fVar9 + fVar9) * fVar6 * fVar11 +
                                 fVar4 * (fVar15 + fVar15 + fVar19))) - fVar16) / fVar8;
      fVar10 = ((fVar17 + fVar10 * (fVar9 * (fVar19 + fVar18 + fVar18) + fVar14 * fVar11 +
                                   fVar11 * (fVar4 + fVar4) * fVar6)) - fVar17) / fVar10;
      fVar11 = (float)*(undefined8 *)param_2;
      fVar14 = (float)((ulong)*(undefined8 *)param_2 >> 0x20);
      fVar15 = ABS(fVar8 - fVar11);
      fVar6 = ABS(fVar10 - fVar14);
      if (fVar6 <= fVar15) {
        fVar6 = fVar15;
      }
      if (fVar6 < 1e-05) {
        *param_1 = uVar13;
        if (*(long *)(lVar1 + 0x28) == local_88) {
          return;
        }
        goto LAB_00ea6d8c;
      }
      fVar8 = fVar8 - fVar11;
      fVar10 = fVar10 - fVar14;
      fVar6 = (fVar8 * fVar8 + fVar10 * fVar10) * 0.5;
      if (fVar6 < fVar12) break;
      fVar5 = fVar5 * 0.5;
      if (fVar5 < 0.0001) goto LAB_00ea6d38;
    }
    local_b8 = uVar13;
    if ((ABS(fVar6 - fVar12) < 1e-08) || (lVar3 = lVar3 + 1, lVar3 == 100)) break;
  }
LAB_00ea6d38:
  *param_1 = local_b8;
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
LAB_00ea6d8c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ea6d90  FUN_00ea6d90  size=976

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ea6d90(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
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
  float local_b8;
  float fStack_b4;
  undefined1 auStack_b0 [16];
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  long local_88;
  
  lVar1 = tpidr_el0;
  local_88 = *(long *)(lVar1 + 0x28);
  fVar13 = param_2[1] / param_2[2];
  fVar14 = *param_2 / param_2[2];
  fVar3 = fVar14 * fVar14;
  fVar5 = fVar13 * fVar13;
  fVar24 = fVar3 + fVar5;
  fVar19 = param_3[10];
  fVar15 = param_3[0xb];
  fVar5 = fVar5 + fVar5;
  fVar23 = fVar24 * fVar24;
  fVar25 = fVar24 * fVar23;
  fVar16 = param_3[6] + fVar25 * (param_3[5] + fVar23 * (param_3[4] + fVar24 * 1.0));
  fVar18 = fVar25 + param_3[9] * (fVar23 + param_3[8] * (fVar24 + param_3[7] * 1.0));
  fVar17 = fVar16 / fVar18;
  fVar3 = fVar3 + fVar3;
  local_b8 = fVar14;
  fStack_b4 = fVar13;
  if (param_4 != (float *)0x0) {
    FUN_00ea6978(auStack_b0,&local_b8,param_3);
    fVar4 = 1.0 / param_2[2];
    *param_4 = local_a0 * fVar4 * *param_3;
    param_4[2] = fVar4 * local_98 * *param_3;
    fVar7 = fVar4 * -2.0;
    param_4[1] = fVar4 * local_9c * param_3[1];
    fVar12 = fVar24 * -2.0 * fVar4;
    param_4[3] = fVar4 * local_94 * param_3[1];
    fVar8 = (fVar24 + fVar24) * fVar12;
    fVar9 = fVar23 + fVar12 * fVar24 * fVar8;
    fVar6 = param_3[10];
    fVar10 = param_3[0xb];
    fVar16 = (fVar18 * (fVar9 + param_3[6] * (fVar12 + param_3[4] * fVar8 * param_3[5])) -
             fVar16 * (fVar9 + param_3[9] * (fVar12 + param_3[7] * fVar8 * param_3[8]))) /
             (fVar18 * fVar18);
    param_4[4] = *param_3 *
                 ((fVar24 * fVar7 - fVar4 * (fVar3 + fVar3)) +
                 fVar10 * (fVar7 + fVar13 * fVar14 * (fVar6 + fVar6) *
                                   (fVar14 * fVar16 - fVar17 * fVar14 * fVar4)));
    param_4[5] = param_3[1] *
                 (fVar7 + fVar13 * fVar14 * (fVar10 + fVar10) *
                          ((fVar24 * fVar7 - fVar4 * (fVar5 + fVar5)) +
                          fVar6 * (fVar13 * fVar16 - fVar17 * fVar13 * fVar4)));
  }
  uVar2 = _UNK_00416a08;
  uVar11 = _DAT_00416a00;
  fVar3 = fVar3 + fVar24 + fVar15 * (fVar14 + fVar17 * fVar13 * fVar14 * (fVar19 + fVar19));
  fVar13 = fVar13 + fVar14 * (fVar15 + fVar15) * (fVar24 + fVar5 + fVar19 * fVar13 * fVar17);
  if (param_5 != (float *)0x0) {
    *param_5 = fVar3;
    param_5[1] = 0.0;
    param_5[2] = 0.0;
    param_5[3] = fVar13;
    *(undefined8 *)(param_5 + 6) = uVar2;
    *(undefined8 *)(param_5 + 4) = uVar11;
    uVar11 = NEON_rev64(CONCAT44(fStack_b4 * fStack_b4 + fStack_b4 * fStack_b4,
                                 local_b8 * local_b8 + local_b8 * local_b8),4);
    fVar19 = fVar24 + (float)uVar11;
    fVar4 = fVar24 + (float)((ulong)uVar11 >> 0x20);
    fVar8 = -local_b8;
    fVar9 = -fStack_b4;
    fVar14 = fVar25 + param_3[9] * (fVar23 + param_3[8] * (fVar24 + param_3[7] * 1.0));
    fVar20 = (local_b8 + local_b8) * fStack_b4;
    fVar6 = fVar25 + param_3[6] * (fVar23 + param_3[5] * (fVar24 + param_3[4] * 1.0));
    fVar7 = fVar14 * fVar14;
    fVar10 = (local_b8 * fVar24) / fVar14;
    fVar12 = (fStack_b4 * fVar24) / fVar14;
    fVar21 = (local_b8 * fVar23) / fVar14;
    fVar22 = (fStack_b4 * fVar23) / fVar14;
    fVar5 = (local_b8 * fVar25) / fVar14;
    fVar14 = (fStack_b4 * fVar25) / fVar14;
    fVar15 = (fVar24 * fVar8 * fVar6) / fVar7;
    fVar16 = (fVar24 * fVar9 * fVar6) / fVar7;
    fVar17 = (fVar23 * fVar8 * fVar6) / fVar7;
    fVar18 = (fVar23 * fVar9 * fVar6) / fVar7;
    fVar23 = (fVar8 * fVar25 * fVar6) / fVar7;
    fVar7 = (fVar9 * fVar25 * fVar6) / fVar7;
    param_5[0x14] = fVar20;
    param_5[0x17] = fVar20;
    *(ulong *)(param_5 + 0x15) = CONCAT44(fVar4,fVar19);
    *(ulong *)(param_5 + 8) = CONCAT44(fVar12,fVar10);
    *(ulong *)(param_5 + 10) = CONCAT44(fVar22,fVar21);
    *(ulong *)(param_5 + 0xc) = CONCAT44(fVar14,fVar5);
    *(ulong *)(param_5 + 0x10) = CONCAT44(fVar18,fVar17);
    *(ulong *)(param_5 + 0xe) = CONCAT44(fVar16,fVar15);
    *(ulong *)(param_5 + 0x12) = CONCAT44(fVar7,fVar23);
    fVar24 = *param_3;
    param_5[8] = fVar24 * fVar10;
    param_5[10] = fVar24 * fVar21;
    param_5[0xc] = fVar24 * fVar5;
    param_5[0xe] = fVar24 * fVar15;
    param_5[0x10] = fVar24 * fVar17;
    param_5[0x12] = fVar24 * fVar23;
    param_5[0x14] = fVar24 * fVar20;
    param_5[0x16] = fVar24 * fVar4;
    fVar5 = param_3[1];
    param_5[9] = fVar5 * fVar12;
    param_5[0xb] = fVar5 * fVar22;
    param_5[0xd] = fVar5 * fVar14;
    param_5[0xf] = fVar5 * fVar16;
    param_5[0x11] = fVar5 * fVar18;
    param_5[0x13] = fVar5 * fVar7;
    param_5[0x15] = fVar5 * fVar19;
    param_5[0x17] = fVar5 * fVar20;
  }
  fVar5 = param_3[1];
  fVar14 = param_3[3];
  *param_1 = fVar3 + *param_3 * param_3[2];
  param_1[1] = fVar13 + fVar5 * fVar14;
  if (*(long *)(lVar1 + 0x28) == local_88) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ea7160  FUN_00ea7160  size=228

void FUN_00ea7160(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,long *param_4)

{
  float fVar1;
  undefined1 auStack_58 [8];
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined8 local_38;
  undefined4 local_30;
  undefined8 local_28;
  
  local_28 = CONCAT44(((float)((ulong)*(undefined8 *)*param_2 >> 0x20) -
                      (float)((ulong)param_3[1] >> 0x20)) / (float)((ulong)*param_3 >> 0x20),
                      ((float)*(undefined8 *)*param_2 - (float)param_3[1]) / (float)*param_3);
  FUN_00ea6ac8(param_1,&local_28);
  if (param_4 != (long *)0x0) {
    local_38 = *param_1;
    local_30 = 0x3f800000;
    FUN_00ea6d90(auStack_58,&local_38,param_3,&local_50,0);
    fVar1 = 1.0 / (local_50 * local_44 - local_4c * local_48);
    *(float *)*param_4 = local_44 * fVar1;
    *(float *)(*param_4 + 4) = fVar1 * -local_4c;
    *(float *)(*param_4 + param_4[2] * 4) = fVar1 * -local_48;
    *(float *)(*param_4 + param_4[2] * 4 + 4) = fVar1 * local_50;
  }
  return;
}


