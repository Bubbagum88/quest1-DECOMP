// module-slam part 112 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00bc76a4  FUN_00bc76a4  [none]
//   00bc87cc  FUN_00bc87cc  [none]
//   00bc8868  FUN_00bc8868  [none]
//   00bc8c20  FUN_00bc8c20  [none]
//   00bc8cec  FUN_00bc8cec  [none]
//   00bc8d88  FUN_00bc8d88  [none]
//   00bc937c  FUN_00bc937c  [none]
//   00bc93c8  FUN_00bc93c8  [none]
//   00bc9508  FUN_00bc9508  [none]
//   00bc956c  FUN_00bc956c  [none]
//   00bc95d8  FUN_00bc95d8  [none]
//   00bc96e4  FUN_00bc96e4  [none]
//   00bc97a4  FUN_00bc97a4  [none]
//   00bca860  FUN_00bca860  [none]
//   00bca8fc  FUN_00bca8fc  [none]
//   00bcacb4  FUN_00bcacb4  [none]
//   00bcad80  FUN_00bcad80  [none]
//   00bcae1c  FUN_00bcae1c  [none]
//   00bcb3f0  FUN_00bcb3f0  [none]
//   00bcb43c  FUN_00bcb43c  [none]
//   00bcb558  FUN_00bcb558  [none]
//   00bcb5bc  FUN_00bcb5bc  [none]
//   00bcb628  FUN_00bcb628  [none]
//   00bcb6e4  FUN_00bcb6e4  [none]
//   00bcb7a4  FUN_00bcb7a4  [none]
//   00bcc8c4  FUN_00bcc8c4  [none]
//   00bcc9b4  FUN_00bcc9b4  [none]
//   00bcca50  FUN_00bcca50  [none]
//   00bcce08  FUN_00bcce08  [none]
//   00bcced4  FUN_00bcced4  [none]
//   00bccf70  FUN_00bccf70  [none]
//   00bcd554  FUN_00bcd554  [none]
//   00bcd5a0  FUN_00bcd5a0  [none]
//   00bcd6f4  FUN_00bcd6f4  [none]
//   00bcd758  FUN_00bcd758  [none]
//   00bcd7c4  FUN_00bcd7c4  [none]
//   00bcd8f8  FUN_00bcd8f8  [none]
//   00bcd960  FUN_00bcd960  [none]
//   00bcda20  FUN_00bcda20  [none]
//   00bceb48  FUN_00bceb48  [none]
//   00bcebe4  FUN_00bcebe4  [none]
//   00bcef9c  FUN_00bcef9c  [none]
//   00bcf068  FUN_00bcf068  [none]
//   00bcf104  FUN_00bcf104  [none]
//   00bcf6e4  FUN_00bcf6e4  [none]
//   00bcf730  FUN_00bcf730  [none]
//   00bcf870  FUN_00bcf870  [none]
//   00bcf9f4  FUN_00bcf9f4  [none]
//   00bcfa58  FUN_00bcfa58  [none]
//   00bcfac4  FUN_00bcfac4  [none]
//   00bcfc10  FUN_00bcfc10  [none]
//   00bcfe7c  FUN_00bcfe7c  [none]
//   00bd038c  FUN_00bd038c  [none]
//   00bd0768  FUN_00bd0768  [none]
//   00bd0b8c  FUN_00bd0b8c  [none]

// ==== 00bc76a4  FUN_00bc76a4  size=3004

/* WARNING: Type propagation algorithm not settling */

void FUN_00bc76a4(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 **ppuVar14;
  int extraout_w1;
  long lVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  undefined8 *unaff_x26;
  void **ppvVar21;
  long lVar22;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  void *local_1b0;
  void *pvStack_1a8;
  long local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 *local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 *local_110;
  long *local_108;
  long *local_100;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  pvStack_1a8 = (void *)0x0;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1b8 = 0;
  uVar12 = *(long *)(param_2 + 8) - *(long *)(param_2 + 6);
  if (uVar12 != 0) {
    uVar18 = (long)uVar12 >> 4;
    if (0x492492492492492 < uVar18) goto LAB_00bc8250;
                    /* try { // try from 00bc771c to 00bc771f has its CatchHandler @ 00bc83c4 */
    pvStack_1a8 = (void *)FUN_0068b3fc(uVar18 * 0x38);
    local_1a0 = (long)pvStack_1a8 + uVar18 * 0x38;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0._0_4_ = *param_2;
  local_d8 = param_2[1];
  local_1c4 = (int)(uVar12 >> 4);
  local_d0 = 2;
                    /* try { // try from 00bc7760 to 00bc7767 has its CatchHandler @ 00bc83b4 */
  local_1b0 = pvStack_1a8;
  FUN_00bb5a74(&local_1e0,(long)(uVar12 * 0x10000000) >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar22 = 0;
    lVar20 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar11 = (undefined8 *)(*(long *)(param_2 + 6) + lVar20 * 0x10);
      uStack_e0 = puVar11[1];
      local_e8 = *puVar11;
      local_1fc = 0;
                    /* try { // try from 00bc77b8 to 00bc77bf has its CatchHandler @ 00bc86f8 */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc77cc to 00bc77d7 has its CatchHandler @ 00bc854c */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),&local_f0);
                    /* try { // try from 00bc77d8 to 00bc77e7 has its CatchHandler @ 00bc86a8 */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar15 = local_208;
      local_208 = 0;
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 == (long *)0x0) {
        unaff_x26 = (undefined8 *)0x0;
        ppvVar21 = (void **)0x0;
      }
      else {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        unaff_x26 = (undefined8 *)((ulong)~uVar7 & 1);
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        ppvVar21 = (void **)((ulong)plVar19 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bc7838 to 00bc783f has its CatchHandler @ 00bc8544 */
      plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc7844 to 00bc784f has its CatchHandler @ 00bc860c */
      FUN_00fd852c(plVar9,1,2);
      *plVar9 = (long)puVar1;
      if (lVar15 == 0) {
                    /* try { // try from 00bc8238 to 00bc823b has its CatchHandler @ 00bc8590 */
        FUN_006b48cc();
LAB_00bc823c:
                    /* try { // try from 00bc823c to 00bc823f has its CatchHandler @ 00bc8554 */
        FUN_006b48cc();
LAB_00bc8240:
                    /* try { // try from 00bc8240 to 00bc8243 has its CatchHandler @ 00bc8538 */
        FUN_006b6680();
        goto LAB_00bc8244;
      }
                    /* try { // try from 00bc785c to 00bc7867 has its CatchHandler @ 00bc853c */
      FUN_00fd84d0(plVar9,lVar15);
      local_148 = plVar9;
                    /* try { // try from 00bc786c to 00bc7873 has its CatchHandler @ 00bc85d0 */
      plVar10 = (long *)FUN_00fd8478(lVar15);
      local_160 = 0;
      if (plVar10 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar10 + 0x28))(plVar10);
        local_160 = (ulong)plVar10 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bc823c;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      plVar10 = local_148;
      local_198 = &local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 *)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar21;
      local_170 = plVar9;
      if ((*(byte *)(lVar15 + 0x50) & 0x6c) != 0) goto LAB_00bc8240;
                    /* try { // try from 00bc7934 to 00bc7937 has its CatchHandler @ 00bc85a4 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_170;
      local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar9;
      }
      else {
        uVar12 = FUN_00fd844c(local_170);
        ppvVar21 = ppvStack_180;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 *)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar21;
          local_110 = (undefined8 *)CONCAT71(local_110._1_7_,uVar16);
          local_108 = plVar9;
          local_88 = (long *)0x0;
          uVar12 = FUN_00fd844c(plVar9);
          if ((uVar12 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar21;
            local_108 = (long *)0x0;
            local_90 = uVar16;
            local_88 = plVar9;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bc8868;
      local_78 = FUN_00bc8c20;
      FUN_00bc87cc(&local_130);
                    /* try { // try from 00bc7a04 to 00bc7a17 has its CatchHandler @ 00bc84e8 */
      FUN_00fd8658(lVar15,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar13 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bc87cc(&local_198);
                    /* try { // try from 00bc7a6c to 00bc7a6f has its CatchHandler @ 00bc8598 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar19 != (long *)0x0) && (unaff_x26 == (undefined8 *)0x0)) {
        (**(code **)(*plVar19 + 0x30))(plVar19);
      }
      FUN_00fd90b4(lVar15);
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        plVar19 = (long *)((ulong)plVar19 | (ulong)~uVar7 & 1);
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)((ulong)plVar19 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar19 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar19 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
                    /* try { // try from 00bc7b24 to 00bc7b27 has its CatchHandler @ 00bc84e4 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar19 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_220 & 3, local_220 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
      puVar11 = local_1e0;
      uVar7 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bc7c9c to 00bc7c9f has its CatchHandler @ 00bc826c */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bc8148;
      }
      uVar12 = (ulong)local_1fc;
      plVar19 = *(long **)((long)local_1e0 + lVar22 + 0x28);
      lVar15 = *plVar19;
      if ((lVar15 == 0) || (lVar13 = lVar15, (ulong)(plVar19[1] - lVar15) < uVar12)) {
        lVar15 = FUN_014cc7ac((long)local_1e0 + lVar22 + 8,uVar12,uVar12,0xffffffffffffffff);
        plVar19 = *(long **)((long)puVar11 + lVar22 + 0x28);
        lVar13 = *plVar19;
      }
      *plVar19 = lVar13 + uVar12;
      *(long *)((long)puVar11 + lVar22 + 0x50) = lVar15;
      *(ulong *)((long)puVar11 + lVar22 + 0x58) = lVar15 + uVar12;
      if ((uVar7 != 0) && (lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar11 + lVar22 + 0x60) = uVar12;
      *(long *)((long)puVar11 + lVar22 + 0x68) = lVar15;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x60);
                    /* try { // try from 00bc7bd8 to 00bc7c0b has its CatchHandler @ 00bc84e0 */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),&local_f0);
      lVar20 = lVar20 + 1;
      lVar22 = lVar22 + 0x70;
    } while (lVar20 < local_1c4);
  }
                    /* try { // try from 00bc7c1c to 00bc7c23 has its CatchHandler @ 00bc83b0 */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc7c30 to 00bc7c37 has its CatchHandler @ 00bc83ac */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bc7c38 to 00bc7c47 has its CatchHandler @ 00bc83a4 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar20 = local_208;
  local_208 = 0;
  plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar19 == (long *)0x0) {
    uVar7 = 0;
    puVar11 = (undefined8 *)0x0;
  }
  else {
    uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar19 + 0x28))(plVar19);
    puVar11 = (undefined8 *)((ulong)plVar19 | (ulong)~uVar8 & 1);
  }
                    /* try { // try from 00bc7cac to 00bc7cb3 has its CatchHandler @ 00bc839c */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc7cb8 to 00bc7cc3 has its CatchHandler @ 00bc838c */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar20 == 0) {
LAB_00bc8244:
                    /* try { // try from 00bc8244 to 00bc8247 has its CatchHandler @ 00bc8418 */
    FUN_006b48cc();
LAB_00bc8248:
                    /* try { // try from 00bc8248 to 00bc824b has its CatchHandler @ 00bc8348 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bc7cd8 to 00bc7ce3 has its CatchHandler @ 00bc8418 */
    FUN_00fd84d0(plVar9,lVar20);
    local_148 = plVar9;
                    /* try { // try from 00bc7ce8 to 00bc7cef has its CatchHandler @ 00bc8380 */
    plVar10 = (long *)FUN_00fd8478(lVar20);
    local_160 = 0;
    if (plVar10 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar10 + 0x28))(plVar10);
      local_160 = (ulong)plVar10 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bc8248;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
      (**(code **)(*plVar10 + 0x30))();
    }
    plVar10 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = puVar11;
    local_168 = plVar9;
    if ((*(byte *)(lVar20 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bc7db4 to 00bc7db7 has its CatchHandler @ 00bc83d4 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar12 = FUN_00fd844c(local_168);
        puVar11 = local_178;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_170._0_1_;
          local_178 = (undefined8 *)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = puVar11;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar16);
          local_100 = plVar9;
          unaff_x26 = puVar11;
        }
        else {
          uVar16 = 0;
          plVar9 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bc7e3c to 00bc7e43 has its CatchHandler @ 00bc8308 */
      ppuVar14 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar14 + 5) = 0;
      ppuVar14[6] = (undefined8 *)0x0;
      if ((plVar9 != (long *)0x0) && (uVar12 = FUN_00fd844c(plVar9), (uVar12 & 1) == 0)) {
        puVar11 = ppuVar14[6];
        local_110 = (undefined8 *)0x0;
        ppuVar14[4] = unaff_x26;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar14[1] = ppuStack_128;
        *ppuVar14 = local_130;
        ppuVar14[3] = local_118;
        ppuVar14[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar11 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar14 + 5) == '\0') {
            FUN_00fd90b4();
            puVar11 = ppuVar14[6];
          }
                    /* try { // try from 00bc7e94 to 00bc7e97 has its CatchHandler @ 00bc8260 */
          FUN_006bf548(puVar11);
        }
        *(undefined1 *)(ppuVar14 + 5) = uVar16;
        ppuVar14[6] = plVar9;
      }
      local_80 = FUN_00bc8d88;
      local_78 = FUN_00bc937c;
      local_b0 = ppuVar14;
      FUN_00bc8cec(&local_130);
                    /* try { // try from 00bc7ec0 to 00bc7ed3 has its CatchHandler @ 00bc82e8 */
      FUN_00fd8658(lVar20,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar22 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bc8cec(&local_198);
                    /* try { // try from 00bc7f28 to 00bc7f2b has its CatchHandler @ 00bc82e4 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar19 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar19 + 0x30))(plVar19);
      }
      FUN_00fd90b4(lVar20);
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 == (long *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        uVar12 = (ulong)plVar19 | (ulong)~uVar7 & 1;
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)(uVar12 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar12 & 3) == 0)) {
        (**(code **)(*(long *)(uVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
                    /* try { // try from 00bc7fe0 to 00bc7fe3 has its CatchHandler @ 00bc82e0 */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar19 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar19 == (long *)0x0) || (uVar12 = local_220 & 3, local_220 = 0, uVar12 != 0)) {
        if (local_1f8 == local_1f0) goto LAB_00bc8148;
      }
      else {
        (**(code **)(*plVar19 + 0x30))();
        if (local_1f8 == local_1f0) goto LAB_00bc8148;
      }
      puVar1 = PTR_PTR_0199d768;
      if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bc8044 to 00bc805f has its CatchHandler @ 00bc8268 */
        FUN_00bba1ec(PTR_PTR_0199d768,1,"Deleting {} corrupted entrees. key type: {}, data type: {}"
                     ,0x3a,(long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
      }
      uVar2 = *param_2;
      uVar3 = param_2[1];
                    /* try { // try from 00bc8064 to 00bc806f has its CatchHandler @ 00bc82dc */
      FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bc8074 to 00bc8087 has its CatchHandler @ 00bc82c4 */
      FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                   *(undefined8 *)(param_2 + 4));
      ppuVar14 = local_130;
      local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bc8090 to 00bc8097 has its CatchHandler @ 00bc8270 */
      FUN_009019e0(ppuVar14);
      if (ppuVar14 != (undefined8 **)0x0) {
        lVar20 = FUN_0192a880(0xffffffffffffffff,ppuVar14 + 1);
        if (lVar20 == 0) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
        ppuVar14 = local_130;
        if ((local_130 != (undefined8 **)0x0) &&
           (lVar20 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar20 == 0)) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
      }
      if (local_b0 != (undefined8 **)0x0) {
        ppuStack_a8 = local_b0;
        free(local_b0);
      }
      if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bc810c to 00bc811f has its CatchHandler @ 00bc8264 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Failed to clean up invalid entry",0x20);
      }
LAB_00bc8148:
      pvVar6 = pvStack_1a8;
      pvVar5 = local_1b0;
      local_1b0 = (void *)0x0;
      pvStack_1a8 = (void *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = pvVar6;
      param_1[2] = pvVar5;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar11 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar11) {
          puVar17 = local_1d8 + -0xe;
          (**(code **)*puVar17)(puVar17);
          local_1d8 = puVar17;
        }
        local_1d8 = puVar11;
        free(local_1e0);
      }
      pvVar6 = local_1b0;
      pvVar5 = pvStack_1a8;
      if (local_1b0 != (void *)0x0) {
        while (pvVar5 != pvVar6) {
          FUN_0068f824((void *)((long)pvVar5 + -0x38));
          pvVar5 = (void *)((long)pvVar5 + -0x38);
        }
        pvStack_1a8 = pvVar6;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 00bc824c to 00bc824f has its CatchHandler @ 00bc83d4 */
  FUN_006b6680();
LAB_00bc8250:
                    /* try { // try from 00bc8250 to 00bc825b has its CatchHandler @ 00bc83c4 */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00bc87cc  FUN_00bc87cc  size=148

void FUN_00bc87cc(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bc882c to 00bc8833 has its CatchHandler @ 00bc8860 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bc884c to 00bc884f has its CatchHandler @ 00bc8864 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bc8868  FUN_00bc8868  size=752

void FUN_00bc8868(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bc88e0:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bc88d0:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bc88e0;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bc88d0;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bc8928;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bc8938;
LAB_00bc8954:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bc8968;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bc89b4;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bc8ac0 to 00bc8adb has its CatchHandler @ 00bc8b64 */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bc8928:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bc8954;
LAB_00bc8938:
                    /* try { // try from 00bc8938 to 00bc89a7 has its CatchHandler @ 00bc8b64 */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bc8968:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bc89b4:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bc8ae8 to 00bc8aeb has its CatchHandler @ 00bc8b5c */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bc8a18 to 00bc8a23 has its CatchHandler @ 00bc8bb0 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bc8a30 to 00bc8a37 has its CatchHandler @ 00bc8b58 */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc8aec to 00bc8aef has its CatchHandler @ 00bc8bb0 */
  FUN_006b6160();
}


// ==== 00bc8c20  FUN_00bc8c20  size=200

undefined8 FUN_00bc8c20(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bc8cc0 to 00bc8cc3 has its CatchHandler @ 00bc8ce8 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bc87cc(param_2);
  return 0;
}


// ==== 00bc8cec  FUN_00bc8cec  size=148

void FUN_00bc8cec(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bc8d4c to 00bc8d53 has its CatchHandler @ 00bc8d80 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bc8d6c to 00bc8d6f has its CatchHandler @ 00bc8d84 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bc8d88  FUN_00bc8d88  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bc8d88(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  void *__ptr;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 local_108;
  int local_100;
  undefined8 local_f8;
  long *local_f0 [2];
  int local_e0 [2];
  void *local_d8;
  void *local_d0;
  undefined1 auStack_a0 [56];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_d8 = (void *)*param_3;
    *param_3 = 0;
    local_108 = 0;
    local_e0[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_e0);
    if (local_e0[0] == 0) {
      if (local_d8 != (void *)0x0) {
        local_d0 = local_d8;
        free(local_d8);
      }
    }
    else if (local_e0[0] == 1) {
      FUN_018f5594(&local_d8);
    }
    FUN_018f5594(&local_108);
  }
  piVar6 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_f0[0] = (long *)0x0;
      iVar2 = *piVar6;
    }
    else {
      uVar5 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar5 & 1) == 0) goto LAB_00bc8e40;
      iVar2 = *piVar6;
      local_f0[0] = plVar9;
    }
    if (iVar2 != 0) goto LAB_00bc8e50;
LAB_00bc8e6c:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bc8e78 to 00bc8e7b has its CatchHandler @ 00bc9270 */
    piVar6 = (int *)FUN_01765d64();
    if (*piVar6 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bc8ebc;
      }
      else {
        lVar8 = 0;
        lVar10 = 0;
        lVar7 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar7 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
                    /* try { // try from 00bc901c to 00bc9023 has its CatchHandler @ 00bc92b0 */
          FUN_00eda608(auStack_a0);
          FUN_014cb7ac(local_e0,0,*(undefined8 *)(*(long *)*param_4 + lVar8 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar8 + 0x58));
                    /* try { // try from 00bc9040 to 00bc904f has its CatchHandler @ 00bc9080 */
          FUN_00bc93c8(local_e0,auStack_a0,0);
          FUN_014cb7d8(local_e0);
          lVar11 = param_4[2];
          lVar1 = *(long *)(lVar11 + 0x18);
          if (lVar1 == *(long *)(lVar11 + 0x20)) {
                    /* try { // try from 00bc8fe8 to 00bc8fef has its CatchHandler @ 00bc927c */
            FUN_00901d38(lVar11 + 0x10,auStack_a0);
          }
          else {
                    /* try { // try from 00bc9068 to 00bc9073 has its CatchHandler @ 00bc9284 */
            FUN_00eda5b4(lVar1,auStack_a0);
            *(long *)(lVar11 + 0x18) = lVar1 + 0x38;
          }
          FUN_0068f824(auStack_a0);
          lVar10 = lVar10 + 1;
          lVar7 = lVar7 + 0x48;
          lVar8 = lVar8 + 0x70;
        } while (lVar10 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bc8ebc;
    }
  }
  else {
LAB_00bc8e40:
    local_f0[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar6 == 0) goto LAB_00bc8e6c;
LAB_00bc8e50:
                    /* try { // try from 00bc8e50 to 00bc8e5b has its CatchHandler @ 00bc92a8 */
    FUN_007bace8(auStack_a0,piVar6);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bc8e9c to 00bc8eaf has its CatchHandler @ 00bc92a8 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bc8ebc:
  local_100 = 0;
  uVar5 = param_4[4];
  plVar9 = (long *)(uVar5 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[4] = 0, (uVar5 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bc922c to 00bc922f has its CatchHandler @ 00bc92a0 */
    FUN_006b60c0();
  }
  else {
    uVar5 = FUN_00fd844c(lVar7);
    if ((uVar5 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_100;
      if (local_100 == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_f8;
        local_f8 = 0;
      }
                    /* try { // try from 00bc8f20 to 00bc8f2b has its CatchHandler @ 00bc930c */
      FUN_00fd9030(lVar7,local_f0);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bc8f38 to 00bc8f3f has its CatchHandler @ 00bc929c */
      FUN_006bf548(lVar7);
      if (local_100 == 1) {
        FUN_018f5594(&local_f8);
      }
      plVar9 = (long *)((ulong)local_f0[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar5 = (ulong)local_f0[0] & 3, local_f0[0] = (long *)0x0, uVar5 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bc9230 to 00bc9233 has its CatchHandler @ 00bc930c */
  FUN_006b6160();
}


// ==== 00bc937c  FUN_00bc937c  size=76

undefined8 FUN_00bc937c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bc8cec(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bc93c8  FUN_00bc93c8  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00bc93c8(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 00bc9454 to 00bc945f has its CatchHandler @ 00bc94c0 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00ed9e0c(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 00bc9508  FUN_00bc9508  size=100

void FUN_00bc9508(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942910;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bc956c  FUN_00bc956c  size=108

void FUN_00bc956c(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942910;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bc95d8  FUN_00bc95d8  size=124

void FUN_00bc95d8(long param_1)

{
  void *pvVar1;
  undefined1 auStack_58 [16];
  void *local_48;
  void *local_40;
  
                    /* try { // try from 00bc95f0 to 00bc95f7 has its CatchHandler @ 00bc9698 */
  FUN_00bc76a4(auStack_58,param_1 + 0xa0);
                    /* try { // try from 00bc95f8 to 00bc9603 has its CatchHandler @ 00bc9654 */
  FUN_00bc75e4(param_1,auStack_58);
  pvVar1 = local_48;
  if (local_48 != (void *)0x0) {
    while (local_40 != pvVar1) {
      FUN_0068f824((void *)((long)local_40 + -0x38));
      local_40 = (void *)((long)local_40 + -0x38);
    }
    local_40 = pvVar1;
    free(local_48);
  }
  return;
}


// ==== 00bc96e4  FUN_00bc96e4  size=172

void FUN_00bc96e4(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bc9788 to 00bc978f has its CatchHandler @ 00bc9790 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bc97a4  FUN_00bc97a4  size=2936

/* WARNING: Type propagation algorithm not settling */

void FUN_00bc97a4(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 **ppuVar14;
  int extraout_w1;
  long lVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  long *plVar18;
  long lVar19;
  undefined8 *unaff_x26;
  void **ppvVar20;
  long lVar21;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  void *local_1b0;
  void *pvStack_1a8;
  long local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 *local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 *local_110;
  long *local_108;
  long *local_100;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  pvStack_1a8 = (void *)0x0;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1b8 = 0;
  uVar12 = *(long *)(param_2 + 8) - *(long *)(param_2 + 6);
  if (uVar12 != 0) {
    if ((ulong)((long)uVar12 >> 4) >> 0x3b != 0) goto LAB_00bca30c;
                    /* try { // try from 00bc9808 to 00bc980b has its CatchHandler @ 00bca480 */
    pvStack_1a8 = (void *)FUN_0068b3fc(uVar12 * 2);
    local_1a0 = (long)pvStack_1a8 + ((long)uVar12 >> 4) * 0x20;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0._0_4_ = *param_2;
  local_d8 = param_2[1];
  local_1c4 = (int)(uVar12 >> 4);
  local_d0 = 2;
                    /* try { // try from 00bc9848 to 00bc984f has its CatchHandler @ 00bca470 */
  local_1b0 = pvStack_1a8;
  FUN_00bb5a74(&local_1e0,(long)(uVar12 * 0x10000000) >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar21 = 0;
    lVar19 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar11 = (undefined8 *)(*(long *)(param_2 + 6) + lVar19 * 0x10);
      uStack_e0 = puVar11[1];
      local_e8 = *puVar11;
      local_1fc = 0;
                    /* try { // try from 00bc98a0 to 00bc98a7 has its CatchHandler @ 00bca7b4 */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc98b4 to 00bc98bf has its CatchHandler @ 00bca608 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),&local_f0);
                    /* try { // try from 00bc98c0 to 00bc98cf has its CatchHandler @ 00bca764 */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar15 = local_208;
      local_208 = 0;
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar18 == (long *)0x0) {
        unaff_x26 = (undefined8 *)0x0;
        ppvVar20 = (void **)0x0;
      }
      else {
        uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
        unaff_x26 = (undefined8 *)((ulong)~uVar7 & 1);
        uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
        ppvVar20 = (void **)((ulong)plVar18 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bc9920 to 00bc9927 has its CatchHandler @ 00bca600 */
      plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc992c to 00bc9937 has its CatchHandler @ 00bca6c8 */
      FUN_00fd852c(plVar9,1,2);
      *plVar9 = (long)puVar1;
      if (lVar15 == 0) {
                    /* try { // try from 00bca2f4 to 00bca2f7 has its CatchHandler @ 00bca64c */
        FUN_006b48cc();
LAB_00bca2f8:
                    /* try { // try from 00bca2f8 to 00bca2fb has its CatchHandler @ 00bca610 */
        FUN_006b48cc();
LAB_00bca2fc:
                    /* try { // try from 00bca2fc to 00bca2ff has its CatchHandler @ 00bca5f4 */
        FUN_006b6680();
        goto LAB_00bca300;
      }
                    /* try { // try from 00bc9944 to 00bc994f has its CatchHandler @ 00bca5f8 */
      FUN_00fd84d0(plVar9,lVar15);
      local_148 = plVar9;
                    /* try { // try from 00bc9954 to 00bc995b has its CatchHandler @ 00bca68c */
      plVar10 = (long *)FUN_00fd8478(lVar15);
      local_160 = 0;
      if (plVar10 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar10 + 0x28))(plVar10);
        local_160 = (ulong)plVar10 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bca2f8;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      plVar10 = local_148;
      local_198 = &local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 *)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar20;
      local_170 = plVar9;
      if ((*(byte *)(lVar15 + 0x50) & 0x6c) != 0) goto LAB_00bca2fc;
                    /* try { // try from 00bc9a1c to 00bc9a1f has its CatchHandler @ 00bca660 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_170;
      local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar9;
      }
      else {
        uVar12 = FUN_00fd844c(local_170);
        ppvVar20 = ppvStack_180;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 *)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar20;
          local_110 = (undefined8 *)CONCAT71(local_110._1_7_,uVar16);
          local_108 = plVar9;
          local_88 = (long *)0x0;
          uVar12 = FUN_00fd844c(plVar9);
          if ((uVar12 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar20;
            local_108 = (long *)0x0;
            local_90 = uVar16;
            local_88 = plVar9;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bca8fc;
      local_78 = FUN_00bcacb4;
      FUN_00bca860(&local_130);
                    /* try { // try from 00bc9aec to 00bc9aff has its CatchHandler @ 00bca5a4 */
      FUN_00fd8658(lVar15,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar13 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bca860(&local_198);
                    /* try { // try from 00bc9b54 to 00bc9b57 has its CatchHandler @ 00bca654 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar18 != (long *)0x0) && (unaff_x26 == (undefined8 *)0x0)) {
        (**(code **)(*plVar18 + 0x30))(plVar18);
      }
      FUN_00fd90b4(lVar15);
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar18 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
        plVar18 = (long *)((ulong)plVar18 | (ulong)~uVar7 & 1);
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)((ulong)plVar18 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar18 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar18 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar18 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar18 + 0x30))();
      }
                    /* try { // try from 00bc9c0c to 00bc9c0f has its CatchHandler @ 00bca5a0 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar18 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar18 != (long *)0x0) && (uVar12 = local_220 & 3, local_220 = 0, uVar12 == 0)) {
        (**(code **)(*plVar18 + 0x30))();
      }
      puVar11 = local_1e0;
      uVar7 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bc9d84 to 00bc9d87 has its CatchHandler @ 00bca328 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bca230;
      }
      uVar12 = (ulong)local_1fc;
      plVar18 = *(long **)((long)local_1e0 + lVar21 + 0x28);
      lVar15 = *plVar18;
      if ((lVar15 == 0) || (lVar13 = lVar15, (ulong)(plVar18[1] - lVar15) < uVar12)) {
        lVar15 = FUN_014cc7ac((long)local_1e0 + lVar21 + 8,uVar12,uVar12,0xffffffffffffffff);
        plVar18 = *(long **)((long)puVar11 + lVar21 + 0x28);
        lVar13 = *plVar18;
      }
      *plVar18 = lVar13 + uVar12;
      *(long *)((long)puVar11 + lVar21 + 0x50) = lVar15;
      *(ulong *)((long)puVar11 + lVar21 + 0x58) = lVar15 + uVar12;
      if ((uVar7 != 0) && (lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar11 + lVar21 + 0x60) = uVar12;
      *(long *)((long)puVar11 + lVar21 + 0x68) = lVar15;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar21 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar21 + 0x60);
                    /* try { // try from 00bc9cc0 to 00bc9cf3 has its CatchHandler @ 00bca59c */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),&local_f0);
      lVar19 = lVar19 + 1;
      lVar21 = lVar21 + 0x70;
    } while (lVar19 < local_1c4);
  }
                    /* try { // try from 00bc9d04 to 00bc9d0b has its CatchHandler @ 00bca46c */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bc9d18 to 00bc9d1f has its CatchHandler @ 00bca468 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bc9d20 to 00bc9d2f has its CatchHandler @ 00bca460 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar19 = local_208;
  local_208 = 0;
  plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar18 == (long *)0x0) {
    uVar7 = 0;
    puVar11 = (undefined8 *)0x0;
  }
  else {
    uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar18 + 0x28))(plVar18);
    puVar11 = (undefined8 *)((ulong)plVar18 | (ulong)~uVar8 & 1);
  }
                    /* try { // try from 00bc9d94 to 00bc9d9b has its CatchHandler @ 00bca458 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bc9da0 to 00bc9dab has its CatchHandler @ 00bca448 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar19 == 0) {
LAB_00bca300:
                    /* try { // try from 00bca300 to 00bca303 has its CatchHandler @ 00bca4d4 */
    FUN_006b48cc();
LAB_00bca304:
                    /* try { // try from 00bca304 to 00bca307 has its CatchHandler @ 00bca404 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bc9dc0 to 00bc9dcb has its CatchHandler @ 00bca4d4 */
    FUN_00fd84d0(plVar9,lVar19);
    local_148 = plVar9;
                    /* try { // try from 00bc9dd0 to 00bc9dd7 has its CatchHandler @ 00bca43c */
    plVar10 = (long *)FUN_00fd8478(lVar19);
    local_160 = 0;
    if (plVar10 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar10 + 0x28))(plVar10);
      local_160 = (ulong)plVar10 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bca304;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
      (**(code **)(*plVar10 + 0x30))();
    }
    plVar10 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = puVar11;
    local_168 = plVar9;
    if ((*(byte *)(lVar19 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bc9e9c to 00bc9e9f has its CatchHandler @ 00bca490 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar12 = FUN_00fd844c(local_168);
        puVar11 = local_178;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_170._0_1_;
          local_178 = (undefined8 *)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = puVar11;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar16);
          local_100 = plVar9;
          unaff_x26 = puVar11;
        }
        else {
          uVar16 = 0;
          plVar9 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bc9f24 to 00bc9f2b has its CatchHandler @ 00bca3c4 */
      ppuVar14 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar14 + 5) = 0;
      ppuVar14[6] = (undefined8 *)0x0;
      if ((plVar9 != (long *)0x0) && (uVar12 = FUN_00fd844c(plVar9), (uVar12 & 1) == 0)) {
        puVar11 = ppuVar14[6];
        local_110 = (undefined8 *)0x0;
        ppuVar14[4] = unaff_x26;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar14[1] = ppuStack_128;
        *ppuVar14 = local_130;
        ppuVar14[3] = local_118;
        ppuVar14[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar11 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar14 + 5) == '\0') {
            FUN_00fd90b4();
            puVar11 = ppuVar14[6];
          }
                    /* try { // try from 00bc9f7c to 00bc9f7f has its CatchHandler @ 00bca31c */
          FUN_006bf548(puVar11);
        }
        *(undefined1 *)(ppuVar14 + 5) = uVar16;
        ppuVar14[6] = plVar9;
      }
      local_80 = FUN_00bcae1c;
      local_78 = FUN_00bcb3f0;
      local_b0 = ppuVar14;
      FUN_00bcad80(&local_130);
                    /* try { // try from 00bc9fa8 to 00bc9fbb has its CatchHandler @ 00bca3a4 */
      FUN_00fd8658(lVar19,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar21 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar21 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bcad80(&local_198);
                    /* try { // try from 00bca010 to 00bca013 has its CatchHandler @ 00bca3a0 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar18 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar18 + 0x30))(plVar18);
      }
      FUN_00fd90b4(lVar19);
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar18 == (long *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar18 + 0x28))(plVar18);
        uVar12 = (ulong)plVar18 | (ulong)~uVar7 & 1;
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)(uVar12 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar12 & 3) == 0)) {
        (**(code **)(*(long *)(uVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar18 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar18 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar18 + 0x30))();
      }
                    /* try { // try from 00bca0c8 to 00bca0cb has its CatchHandler @ 00bca39c */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar18 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar18 == (long *)0x0) || (uVar12 = local_220 & 3, local_220 = 0, uVar12 != 0)) {
        if (local_1f8 == local_1f0) goto LAB_00bca230;
      }
      else {
        (**(code **)(*plVar18 + 0x30))();
        if (local_1f8 == local_1f0) goto LAB_00bca230;
      }
      puVar1 = PTR_PTR_0199d768;
      if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bca12c to 00bca147 has its CatchHandler @ 00bca324 */
        FUN_00bba1ec(PTR_PTR_0199d768,1,"Deleting {} corrupted entrees. key type: {}, data type: {}"
                     ,0x3a,(long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
      }
      uVar2 = *param_2;
      uVar3 = param_2[1];
                    /* try { // try from 00bca14c to 00bca157 has its CatchHandler @ 00bca398 */
      FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bca15c to 00bca16f has its CatchHandler @ 00bca380 */
      FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                   *(undefined8 *)(param_2 + 4));
      ppuVar14 = local_130;
      local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bca178 to 00bca17f has its CatchHandler @ 00bca32c */
      FUN_009019e0(ppuVar14);
      if (ppuVar14 != (undefined8 **)0x0) {
        lVar19 = FUN_0192a880(0xffffffffffffffff,ppuVar14 + 1);
        if (lVar19 == 0) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
        ppuVar14 = local_130;
        if ((local_130 != (undefined8 **)0x0) &&
           (lVar19 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar19 == 0)) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
      }
      if (local_b0 != (undefined8 **)0x0) {
        ppuStack_a8 = local_b0;
        free(local_b0);
      }
      if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bca1f4 to 00bca207 has its CatchHandler @ 00bca320 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Failed to clean up invalid entry",0x20);
      }
LAB_00bca230:
      pvVar6 = pvStack_1a8;
      pvVar5 = local_1b0;
      local_1b0 = (void *)0x0;
      pvStack_1a8 = (void *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = pvVar6;
      param_1[2] = pvVar5;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar11 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar11) {
          puVar17 = local_1d8 + -0xe;
          (**(code **)*puVar17)(puVar17);
          local_1d8 = puVar17;
        }
        local_1d8 = puVar11;
        free(local_1e0);
      }
      if (local_1b0 != (void *)0x0) {
        pvStack_1a8 = local_1b0;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 00bca308 to 00bca30b has its CatchHandler @ 00bca490 */
  FUN_006b6680();
LAB_00bca30c:
                    /* try { // try from 00bca30c to 00bca317 has its CatchHandler @ 00bca480 */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00bca860  FUN_00bca860  size=148

void FUN_00bca860(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bca8c0 to 00bca8c7 has its CatchHandler @ 00bca8f4 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bca8e0 to 00bca8e3 has its CatchHandler @ 00bca8f8 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bca8fc  FUN_00bca8fc  size=752

void FUN_00bca8fc(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bca974:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bca964:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bca974;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bca964;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bca9bc;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bca9cc;
LAB_00bca9e8:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bca9fc;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bcaa48;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bcab54 to 00bcab6f has its CatchHandler @ 00bcabf8 */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bca9bc:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bca9e8;
LAB_00bca9cc:
                    /* try { // try from 00bca9cc to 00bcaa3b has its CatchHandler @ 00bcabf8 */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bca9fc:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bcaa48:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bcab7c to 00bcab7f has its CatchHandler @ 00bcabf0 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bcaaac to 00bcaab7 has its CatchHandler @ 00bcac44 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bcaac4 to 00bcaacb has its CatchHandler @ 00bcabec */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bcab80 to 00bcab83 has its CatchHandler @ 00bcac44 */
  FUN_006b6160();
}


// ==== 00bcacb4  FUN_00bcacb4  size=200

undefined8 FUN_00bcacb4(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bcad54 to 00bcad57 has its CatchHandler @ 00bcad7c */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bca860(param_2);
  return 0;
}


// ==== 00bcad80  FUN_00bcad80  size=148

void FUN_00bcad80(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bcade0 to 00bcade7 has its CatchHandler @ 00bcae14 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bcae00 to 00bcae03 has its CatchHandler @ 00bcae18 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bcae1c  FUN_00bcae1c  size=852

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bcae1c(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  void *__ptr;
  long lVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  undefined8 local_f0;
  int local_e8;
  undefined8 local_e0;
  long *local_d8 [3];
  int local_c0 [2];
  void *local_b8;
  void *local_b0;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  undefined4 local_70;
  undefined2 local_6c;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_b8 = (void *)*param_3;
    *param_3 = 0;
    local_f0 = 0;
    local_c0[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_c0);
    if (local_c0[0] == 0) {
      if (local_b8 != (void *)0x0) {
        local_b0 = local_b8;
        free(local_b8);
      }
    }
    else if (local_c0[0] == 1) {
      FUN_018f5594(&local_b8);
    }
    FUN_018f5594(&local_f0);
  }
  piVar6 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_d8[0] = (long *)0x0;
      iVar2 = *piVar6;
    }
    else {
      uVar5 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar5 & 1) == 0) goto LAB_00bcaed4;
      iVar2 = *piVar6;
      local_d8[0] = plVar9;
    }
    if (iVar2 != 0) goto LAB_00bcaee4;
LAB_00bcaf00:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bcaf0c to 00bcaf0f has its CatchHandler @ 00bcb2f8 */
    piVar6 = (int *)FUN_01765d64();
    if (*piVar6 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bcaf50;
      }
      else {
        lVar8 = 0;
        lVar10 = 0;
        lVar7 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar7 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
          local_88 = 0;
          uStack_80 = 0;
          local_78 = 0;
          local_70 = 0;
          local_6c = 0;
          FUN_014cb7ac(local_c0,0,*(undefined8 *)(*(long *)*param_4 + lVar8 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar8 + 0x58));
                    /* try { // try from 00bcb0d4 to 00bcb0e3 has its CatchHandler @ 00bcb114 */
          FUN_00a780f8(local_c0,&local_88,0);
          FUN_014cb7d8(local_c0);
          lVar11 = param_4[2];
          lVar1 = *(long *)(lVar11 + 0x18);
          if (lVar1 == *(long *)(lVar11 + 0x20)) {
                    /* try { // try from 00bcb07c to 00bcb083 has its CatchHandler @ 00bcb304 */
            FUN_00bcb43c(lVar11 + 0x10,&local_88);
          }
          else {
                    /* try { // try from 00bcb0fc to 00bcb107 has its CatchHandler @ 00bcb30c */
            FUN_00edb1bc(lVar1,&local_88);
            *(long *)(lVar11 + 0x18) = lVar1 + 0x20;
          }
          lVar10 = lVar10 + 1;
          lVar7 = lVar7 + 0x48;
          lVar8 = lVar8 + 0x70;
        } while (lVar10 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bcaf50;
    }
  }
  else {
LAB_00bcaed4:
    local_d8[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar6 == 0) goto LAB_00bcaf00;
LAB_00bcaee4:
                    /* try { // try from 00bcaee4 to 00bcaeef has its CatchHandler @ 00bcb32c */
    FUN_007bace8(local_c0,piVar6);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bcaf30 to 00bcaf43 has its CatchHandler @ 00bcb32c */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bcaf50:
  local_e8 = 0;
  uVar5 = param_4[4];
  plVar9 = (long *)(uVar5 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[4] = 0, (uVar5 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bcb2bc to 00bcb2bf has its CatchHandler @ 00bcb324 */
    FUN_006b60c0();
  }
  else {
    uVar5 = FUN_00fd844c(lVar7);
    if ((uVar5 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_e8;
      if (local_e8 == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_e0;
        local_e0 = 0;
      }
                    /* try { // try from 00bcafb4 to 00bcafbf has its CatchHandler @ 00bcb380 */
      FUN_00fd9030(lVar7,local_d8);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bcafcc to 00bcafd3 has its CatchHandler @ 00bcb320 */
      FUN_006bf548(lVar7);
      if (local_e8 == 1) {
        FUN_018f5594(&local_e0);
      }
      plVar9 = (long *)((ulong)local_d8[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar5 = (ulong)local_d8[0] & 3, local_d8[0] = (long *)0x0, uVar5 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bcb2c0 to 00bcb2c3 has its CatchHandler @ 00bcb380 */
  FUN_006b6160();
}


// ==== 00bcb3f0  FUN_00bcb3f0  size=76

undefined8 FUN_00bcb3f0(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bcad80(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bcb43c  FUN_00bcb43c  size=260

void FUN_00bcb43c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *__ptr;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1;
  uVar3 = lVar2 >> 4;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x3fffffffffffffe < (ulong)(lVar2 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar5 = lVar2 + lVar4 * 0x20;
                    /* try { // try from 00bcb4b4 to 00bcb4bf has its CatchHandler @ 00bcb540 */
  FUN_00edb1bc(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar4 = lVar5 + 0x20;
  if (pvVar6 != __ptr) {
    do {
      lVar5 = lVar5 + -0x20;
      pvVar6 = (void *)((long)pvVar6 + -0x20);
      FUN_00edb1d0(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
  }
  *param_1 = lVar5;
  param_1[1] = lVar4;
  param_1[2] = lVar2 + uVar1 * 0x20;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00bcb558  FUN_00bcb558  size=100

void FUN_00bcb558(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942970;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bcb5bc  FUN_00bcb5bc  size=108

void FUN_00bcb5bc(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942970;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bcb628  FUN_00bcb628  size=72

void FUN_00bcb628(long param_1)

{
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_30;
  
                    /* try { // try from 00bcb63c to 00bcb643 has its CatchHandler @ 00bcb68c */
  FUN_00bc97a4(auStack_48,param_1 + 0xa0);
                    /* try { // try from 00bcb644 to 00bcb64f has its CatchHandler @ 00bcb670 */
  FUN_00bc96e4(param_1,auStack_48);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00bcb6e4  FUN_00bcb6e4  size=172

void FUN_00bcb6e4(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bcb788 to 00bcb78f has its CatchHandler @ 00bcb790 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bcb7a4  FUN_00bcb7a4  size=2976

void FUN_00bcb7a4(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  undefined8 **ppuVar13;
  void *__ptr;
  int extraout_w1;
  long *plVar14;
  long lVar15;
  undefined1 uVar16;
  void **ppvVar17;
  undefined8 ***pppuVar18;
  undefined8 *puVar19;
  undefined8 ***pppuVar20;
  long lVar21;
  long lVar22;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  undefined8 *local_1b0;
  undefined8 *puStack_1a8;
  undefined8 local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 ***local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 ***local_110;
  long *local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  puStack_1a8 = (undefined8 *)0x0;
  local_1a0 = 0;
  local_1b0 = (undefined8 *)0x0;
  local_1b8 = 0;
                    /* try { // try from 00bcb7fc to 00bcb803 has its CatchHandler @ 00bcc4a8 */
  FUN_00bcc8c4(&local_1b0,*(long *)(param_2 + 8) - *(long *)(param_2 + 6) >> 4);
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_2;
  local_d8 = param_2[1];
  local_d0 = 2;
  local_1c4 = (int)((ulong)(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) >> 4);
                    /* try { // try from 00bcb83c to 00bcb843 has its CatchHandler @ 00bcc498 */
  FUN_00bb5a74(&local_1e0,(*(long *)(param_2 + 8) - *(long *)(param_2 + 6)) * 0x10000000 >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar22 = 0;
    lVar21 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar10 = (undefined8 *)(*(long *)(param_2 + 6) + lVar21 * 0x10);
      uStack_e0 = puVar10[1];
      local_e8 = *puVar10;
      local_1fc = 0;
                    /* try { // try from 00bcb888 to 00bcb88f has its CatchHandler @ 00bcc7dc */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bcb89c to 00bcb8a7 has its CatchHandler @ 00bcc630 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),local_f0);
                    /* try { // try from 00bcb8a8 to 00bcb8b7 has its CatchHandler @ 00bcc78c */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar15 = local_208;
      local_208 = 0;
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar14 == (long *)0x0) {
        uVar6 = 0;
        ppvVar17 = (void **)0x0;
      }
      else {
        uVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
        uVar6 = ~uVar6 & 1;
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        ppvVar17 = (void **)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bcb908 to 00bcb90f has its CatchHandler @ 00bcc628 */
      plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bcb914 to 00bcb91f has its CatchHandler @ 00bcc6f0 */
      FUN_00fd852c(plVar8,1,2);
      *plVar8 = (long)puVar1;
      if (lVar15 == 0) {
                    /* try { // try from 00bcc328 to 00bcc32b has its CatchHandler @ 00bcc674 */
        FUN_006b48cc();
LAB_00bcc32c:
                    /* try { // try from 00bcc32c to 00bcc32f has its CatchHandler @ 00bcc638 */
        FUN_006b48cc();
LAB_00bcc330:
                    /* try { // try from 00bcc330 to 00bcc333 has its CatchHandler @ 00bcc61c */
        FUN_006b6680();
        goto LAB_00bcc334;
      }
                    /* try { // try from 00bcb92c to 00bcb937 has its CatchHandler @ 00bcc620 */
      FUN_00fd84d0(plVar8,lVar15);
      local_148 = plVar8;
                    /* try { // try from 00bcb93c to 00bcb943 has its CatchHandler @ 00bcc6b4 */
      plVar9 = (long *)FUN_00fd8478(lVar15);
      local_160 = 0;
      if (plVar9 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar9 + 0x28))(plVar9);
        local_160 = (ulong)plVar9 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bcc32c;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar9 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) && (uVar11 = local_160 & 3, local_160 = 0, uVar11 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      plVar9 = local_148;
      local_198 = (undefined8 **)local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 ***)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar17;
      local_170 = plVar8;
      if ((*(byte *)(lVar15 + 0x50) & 0x6c) != 0) goto LAB_00bcc330;
                    /* try { // try from 00bcba04 to 00bcba07 has its CatchHandler @ 00bcc688 */
      puVar10 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar10;
      local_138 = (long *)puVar10[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar8 = local_170;
      local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar8;
      }
      else {
        uVar11 = FUN_00fd844c(local_170);
        ppvVar17 = ppvStack_180;
        if ((uVar11 & 1) == 0) {
          uVar16 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 ***)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar17;
          local_110 = (undefined8 ***)CONCAT71(local_110._1_7_,uVar16);
          local_108 = plVar8;
          local_88 = (long *)0x0;
          uVar11 = FUN_00fd844c(plVar8);
          if ((uVar11 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 ***)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar17;
            local_108 = (long *)0x0;
            local_90 = uVar16;
            local_88 = plVar8;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bcca50;
      local_78 = FUN_00bcce08;
      FUN_00bcc9b4(&local_130);
                    /* try { // try from 00bcbad4 to 00bcbae7 has its CatchHandler @ 00bcc5cc */
      FUN_00fd8658(lVar15,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar8 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar12 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      FUN_00bcc9b4(&local_198);
                    /* try { // try from 00bcbb3c to 00bcbb3f has its CatchHandler @ 00bcc67c */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar6 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar15);
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar14 == (long *)0x0) {
        uVar11 = 0;
      }
      else {
        uVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
        uVar11 = (ulong)plVar14 | (ulong)~uVar6 & 1;
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)(uVar11 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar11 & 3) == 0)) {
        (**(code **)(*(long *)(uVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar11 = local_210 & 3, local_210 = 0, uVar11 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00bcbbf4 to 00bcbbf7 has its CatchHandler @ 00bcc5c8 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar14 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar11 = local_220 & 3, local_220 = 0, uVar11 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar10 = local_1e0;
      uVar6 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bcbd78 to 00bcbd7b has its CatchHandler @ 00bcc350 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bcc224;
      }
      uVar11 = (ulong)local_1fc;
      plVar14 = *(long **)((long)local_1e0 + lVar22 + 0x28);
      lVar15 = *plVar14;
      if ((lVar15 == 0) || (lVar12 = lVar15, (ulong)(plVar14[1] - lVar15) < uVar11)) {
        lVar15 = FUN_014cc7ac((long)local_1e0 + lVar22 + 8,uVar11,uVar11,0xffffffffffffffff);
        plVar14 = *(long **)((long)puVar10 + lVar22 + 0x28);
        lVar12 = *plVar14;
      }
      *plVar14 = lVar12 + uVar11;
      *(long *)((long)puVar10 + lVar22 + 0x50) = lVar15;
      *(ulong *)((long)puVar10 + lVar22 + 0x58) = lVar15 + uVar11;
      if ((uVar6 != 0) && (lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar10 + lVar22 + 0x60) = uVar11;
      *(long *)((long)puVar10 + lVar22 + 0x68) = lVar15;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x60);
                    /* try { // try from 00bcbca8 to 00bcbce7 has its CatchHandler @ 00bcc5c4 */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),local_f0);
      lVar21 = lVar21 + 1;
      lVar22 = lVar22 + 0x70;
    } while (lVar21 < local_1c4);
  }
  pppuVar20 = &local_130;
                    /* try { // try from 00bcbcf8 to 00bcbcff has its CatchHandler @ 00bcc494 */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bcbd0c to 00bcbd13 has its CatchHandler @ 00bcc490 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bcbd14 to 00bcbd23 has its CatchHandler @ 00bcc488 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar21 = local_208;
  local_208 = 0;
  plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar6 = 0;
    pppuVar18 = (undefined8 ***)0x0;
  }
  else {
    uVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar6 = ~uVar6 & 1;
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    pppuVar18 = (undefined8 ***)((ulong)plVar14 | (ulong)~uVar7 & 1);
  }
                    /* try { // try from 00bcbd88 to 00bcbd8f has its CatchHandler @ 00bcc480 */
  plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bcbd94 to 00bcbd9f has its CatchHandler @ 00bcc470 */
  FUN_00fd852c(plVar8,1,2);
  *plVar8 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
LAB_00bcc334:
                    /* try { // try from 00bcc334 to 00bcc337 has its CatchHandler @ 00bcc4fc */
    FUN_006b48cc();
LAB_00bcc338:
                    /* try { // try from 00bcc338 to 00bcc33b has its CatchHandler @ 00bcc42c */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bcbdb4 to 00bcbdbf has its CatchHandler @ 00bcc4fc */
    FUN_00fd84d0(plVar8,lVar21);
    local_148 = plVar8;
                    /* try { // try from 00bcbdc4 to 00bcbdcb has its CatchHandler @ 00bcc464 */
    plVar9 = (long *)FUN_00fd8478(lVar21);
    local_160 = 0;
    if (plVar9 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar7 = (**(code **)(*plVar9 + 0x28))(plVar9);
      local_160 = (ulong)plVar9 | (ulong)~uVar7 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bcc338;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar9 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar11 = local_160 & 3, local_160 = 0, uVar11 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    plVar9 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = pppuVar18;
    local_168 = plVar8;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bcbe90 to 00bcbe93 has its CatchHandler @ 00bcc4b8 */
      puVar10 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar10;
      local_138 = (long *)puVar10[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar8 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar11 = FUN_00fd844c(local_168);
        pppuVar18 = local_178;
        if ((uVar11 & 1) == 0) {
          uVar16 = local_170._0_1_;
          local_178 = (undefined8 ***)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = pppuVar18;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar16);
          local_100 = plVar8;
          pppuVar20 = pppuVar18;
        }
        else {
          uVar16 = 0;
          plVar8 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bcbf18 to 00bcbf1f has its CatchHandler @ 00bcc3ec */
      ppuVar13 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar13 + 5) = 0;
      ppuVar13[6] = (undefined8 *)0x0;
      if ((plVar8 != (long *)0x0) && (uVar11 = FUN_00fd844c(plVar8), (uVar11 & 1) == 0)) {
        puVar10 = ppuVar13[6];
        local_110 = (undefined8 ***)0x0;
        ppuVar13[4] = pppuVar20;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar13[1] = ppuStack_128;
        *ppuVar13 = local_130;
        ppuVar13[3] = local_118;
        ppuVar13[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar10 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar13 + 5) == '\0') {
            FUN_00fd90b4();
            puVar10 = ppuVar13[6];
          }
                    /* try { // try from 00bcbf70 to 00bcbf73 has its CatchHandler @ 00bcc344 */
          FUN_006bf548(puVar10);
        }
        *(undefined1 *)(ppuVar13 + 5) = uVar16;
        ppuVar13[6] = plVar8;
      }
      local_80 = FUN_00bccf70;
      local_78 = FUN_00bcd554;
      local_b0 = ppuVar13;
      FUN_00bcced4(&local_130);
                    /* try { // try from 00bcbf9c to 00bcbfaf has its CatchHandler @ 00bcc3cc */
      FUN_00fd8658(lVar21,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar8 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar22 == 0)) {
        (**(code **)(*plVar8 + 0x10))(plVar8);
        FUN_01910a4c(plVar8);
      }
      FUN_00bcced4(&local_198);
                    /* try { // try from 00bcc004 to 00bcc007 has its CatchHandler @ 00bcc3c8 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar6 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar14 == (long *)0x0) {
        uVar11 = 0;
      }
      else {
        uVar6 = (**(code **)(*plVar14 + 0x28))(plVar14);
        uVar11 = (ulong)plVar14 | (ulong)~uVar6 & 1;
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)(uVar11 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar11 & 3) == 0)) {
        (**(code **)(*(long *)(uVar11 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar14 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar11 = local_210 & 3, local_210 = 0, uVar11 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00bcc0bc to 00bcc0bf has its CatchHandler @ 00bcc3c4 */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar14 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar14 == (long *)0x0) || (uVar11 = local_220 & 3, local_220 = 0, uVar11 != 0)) {
        if (local_1f8 != local_1f0) goto LAB_00bcc100;
      }
      else {
        (**(code **)(*plVar14 + 0x30))();
        if (local_1f8 != local_1f0) {
LAB_00bcc100:
          puVar1 = PTR_PTR_0199d768;
          if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bcc120 to 00bcc13b has its CatchHandler @ 00bcc34c */
            FUN_00bba1ec(PTR_PTR_0199d768,1,
                         "Deleting {} corrupted entrees. key type: {}, data type: {}",0x3a,
                         (long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
          }
          uVar2 = *param_2;
          uVar3 = param_2[1];
                    /* try { // try from 00bcc140 to 00bcc14b has its CatchHandler @ 00bcc3c0 */
          FUN_008a396c(&local_b0,&local_1f8);
                    /* try { // try from 00bcc150 to 00bcc163 has its CatchHandler @ 00bcc3a8 */
          FUN_00b9c254(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                       *(undefined8 *)(param_2 + 4));
          ppuVar13 = local_130;
          local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bcc16c to 00bcc173 has its CatchHandler @ 00bcc354 */
          FUN_009019e0(ppuVar13);
          if (ppuVar13 != (undefined8 **)0x0) {
            lVar21 = FUN_0192a880(0xffffffffffffffff,ppuVar13 + 1);
            if (lVar21 == 0) {
              (*(code *)(*ppuVar13)[2])(ppuVar13);
            }
            ppuVar13 = local_130;
            if ((local_130 != (undefined8 **)0x0) &&
               (lVar21 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar21 == 0)) {
              (*(code *)(*ppuVar13)[2])(ppuVar13);
            }
          }
          if (local_b0 != (undefined8 **)0x0) {
            ppuStack_a8 = local_b0;
            free(local_b0);
          }
          if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bcc1e8 to 00bcc1fb has its CatchHandler @ 00bcc348 */
            thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                               "Failed to clean up invalid entry",0x20);
          }
        }
      }
LAB_00bcc224:
      puVar19 = puStack_1a8;
      puVar10 = local_1b0;
      local_1b0 = (undefined8 *)0x0;
      puStack_1a8 = (undefined8 *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = puVar19;
      param_1[2] = puVar10;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar10 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar10) {
          puVar19 = local_1d8 + -0xe;
          (**(code **)*puVar19)(puVar19);
          local_1d8 = puVar19;
        }
        local_1d8 = puVar10;
        free(local_1e0);
      }
      puVar10 = local_1b0;
      puVar19 = puStack_1a8;
      if (local_1b0 != (undefined8 *)0x0) {
        while (puVar5 = puVar19, puVar5 != puVar10) {
          puVar19 = puVar5 + -4;
          __ptr = (void *)*puVar19;
          if (__ptr != (void *)0x0) {
            puVar5[-3] = __ptr;
            free(__ptr);
          }
        }
        puStack_1a8 = puVar10;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
      goto LAB_00bcc340;
    }
  }
                    /* try { // try from 00bcc33c to 00bcc33f has its CatchHandler @ 00bcc4b8 */
  FUN_006b6680();
LAB_00bcc340:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bcc8c4  FUN_00bcc8c4  size=240

void FUN_00bcc8c4(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  void *__ptr;
  undefined8 *__ptr_00;
  undefined8 *puVar4;
  long lVar5;
  
  __ptr_00 = (undefined8 *)*param_1;
  if ((ulong)(param_1[2] - (long)__ptr_00 >> 5) < param_2) {
    if (param_2 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar4 = (undefined8 *)param_1[1];
    lVar3 = FUN_0068b3fc(param_2 * 0x20);
    lVar1 = lVar3 + ((long)puVar4 - (long)__ptr_00);
    lVar3 = lVar3 + param_2 * 0x20;
    lVar5 = lVar1;
    if ((long)puVar4 - (long)__ptr_00 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
    }
    else {
      do {
        lVar5 = lVar5 + -0x20;
        puVar4 = puVar4 + -4;
        FUN_00ec8074(lVar5,puVar4);
      } while (__ptr_00 != puVar4);
      __ptr_00 = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)param_1[1];
      *param_1 = lVar5;
      param_1[1] = lVar1;
      param_1[2] = lVar3;
      while (puVar2 = puVar4, puVar2 != __ptr_00) {
        puVar4 = puVar2 + -4;
        __ptr = (void *)*puVar4;
        if (__ptr != (void *)0x0) {
          puVar2[-3] = __ptr;
          free(__ptr);
        }
      }
    }
    if (__ptr_00 != (undefined8 *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00bcc9b4  FUN_00bcc9b4  size=148

void FUN_00bcc9b4(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bcca14 to 00bcca1b has its CatchHandler @ 00bcca48 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bcca34 to 00bcca37 has its CatchHandler @ 00bcca4c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bcca50  FUN_00bcca50  size=752

void FUN_00bcca50(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bccac8:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bccab8:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bccac8;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bccab8;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bccb10;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bccb20;
LAB_00bccb3c:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bccb50;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bccb9c;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bccca8 to 00bcccc3 has its CatchHandler @ 00bccd4c */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bccb10:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bccb3c;
LAB_00bccb20:
                    /* try { // try from 00bccb20 to 00bccb8f has its CatchHandler @ 00bccd4c */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bccb50:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bccb9c:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bcccd0 to 00bcccd3 has its CatchHandler @ 00bccd44 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bccc00 to 00bccc0b has its CatchHandler @ 00bccd98 */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bccc18 to 00bccc1f has its CatchHandler @ 00bccd40 */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bcccd4 to 00bcccd7 has its CatchHandler @ 00bccd98 */
  FUN_006b6160();
}


// ==== 00bcce08  FUN_00bcce08  size=200

undefined8 FUN_00bcce08(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bccea8 to 00bcceab has its CatchHandler @ 00bcced0 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bcc9b4(param_2);
  return 0;
}


// ==== 00bcced4  FUN_00bcced4  size=148

void FUN_00bcced4(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bccf34 to 00bccf3b has its CatchHandler @ 00bccf68 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bccf54 to 00bccf57 has its CatchHandler @ 00bccf6c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bccf70  FUN_00bccf70  size=840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bccf70(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  int *piVar5;
  void *__ptr;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 local_e8;
  int local_e0;
  undefined8 local_d8;
  long *local_d0;
  undefined1 auStack_c8 [8];
  void *local_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  int local_a0 [2];
  void *local_98;
  void *local_90;
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_98 = (void *)*param_3;
    *param_3 = 0;
    local_e8 = 0;
    local_a0[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_a0);
    if (local_a0[0] == 0) {
      if (local_98 != (void *)0x0) {
        local_90 = local_98;
        free(local_98);
      }
    }
    else if (local_a0[0] == 1) {
      FUN_018f5594(&local_98);
    }
    FUN_018f5594(&local_e8);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar8 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar8 == (long *)0x0) {
      local_d0 = (long *)0x0;
      iVar2 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar8 + 0x28))(plVar8);
      if ((uVar4 & 1) == 0) goto LAB_00bcd01c;
      iVar2 = *piVar5;
      local_d0 = plVar8;
    }
    if (iVar2 != 0) goto LAB_00bcd02c;
LAB_00bcd048:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bcd054 to 00bcd057 has its CatchHandler @ 00bcd448 */
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bcd098;
      }
      else {
        lVar10 = 0;
        lVar7 = 0;
        lVar6 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar6 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
          pvStack_b8 = (void *)0x0;
          local_c0 = (void *)0x0;
          uStack_a8 = 0;
          uStack_b0 = 0;
          FUN_014cb7ac(local_a0,0,*(undefined8 *)(*(long *)*param_4 + lVar10 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar10 + 0x58));
                    /* try { // try from 00bcd200 to 00bcd20f has its CatchHandler @ 00bcd260 */
          FUN_008f7128(local_a0,&local_c0,0);
          FUN_014cb7d8(local_a0);
          lVar9 = param_4[2];
          lVar1 = *(long *)(lVar9 + 0x18);
          if (lVar1 == *(long *)(lVar9 + 0x20)) {
                    /* try { // try from 00bcd244 to 00bcd24b has its CatchHandler @ 00bcd454 */
            FUN_00bcd5a0(lVar9 + 0x10,&local_c0);
          }
          else {
                    /* try { // try from 00bcd228 to 00bcd233 has its CatchHandler @ 00bcd45c */
            FUN_00ec7f48(lVar1,&local_c0);
            *(long *)(lVar9 + 0x18) = lVar1 + 0x20;
          }
          if (local_c0 != (void *)0x0) {
            pvStack_b8 = local_c0;
            free(local_c0);
          }
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 0x48;
          lVar10 = lVar10 + 0x70;
        } while (lVar7 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bcd098;
    }
  }
  else {
LAB_00bcd01c:
    local_d0 = (long *)((ulong)plVar8 | 1);
    if (*piVar5 == 0) goto LAB_00bcd048;
LAB_00bcd02c:
                    /* try { // try from 00bcd02c to 00bcd037 has its CatchHandler @ 00bcd48c */
    FUN_007bace8(auStack_c8,piVar5);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bcd078 to 00bcd08b has its CatchHandler @ 00bcd48c */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bcd098:
  local_e0 = 0;
  uVar4 = param_4[4];
  plVar8 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar8 != (long *)0x0) && (param_4[4] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar8 + 0x30))();
  }
  lVar6 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar6 == 0) {
                    /* try { // try from 00bcd408 to 00bcd40b has its CatchHandler @ 00bcd484 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar6);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar6 + 0x88) = local_e0;
      if (local_e0 == 1) {
        *(undefined8 *)(lVar6 + 0x90) = local_d8;
        local_d8 = 0;
      }
                    /* try { // try from 00bcd0fc to 00bcd107 has its CatchHandler @ 00bcd4e4 */
      FUN_00fd9030(lVar6,&local_d0);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar6);
      }
                    /* try { // try from 00bcd114 to 00bcd11b has its CatchHandler @ 00bcd480 */
      FUN_006bf548(lVar6);
      if (local_e0 == 1) {
        FUN_018f5594(&local_d8);
      }
      plVar8 = (long *)((ulong)local_d0 & 0xfffffffffffffffc);
      if ((plVar8 != (long *)0x0) &&
         (uVar4 = (ulong)local_d0 & 3, local_d0 = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar8 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bcd40c to 00bcd40f has its CatchHandler @ 00bcd4e4 */
  FUN_006b6160();
}


// ==== 00bcd554  FUN_00bcd554  size=76

undefined8 FUN_00bcd554(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bcced4(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bcd5a0  FUN_00bcd5a0  size=316

void FUN_00bcd5a0(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__ptr;
  long lVar3;
  ulong uVar4;
  undefined8 *__ptr_00;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  
  lVar5 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar5 + 1;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - *param_1;
  uVar4 = lVar3 >> 4;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x3fffffffffffffe < (ulong)(lVar3 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar6 = lVar3 + lVar5 * 0x20;
                    /* try { // try from 00bcd618 to 00bcd623 has its CatchHandler @ 00bcd6dc */
  FUN_00ec7f48(lVar6,param_2);
  __ptr_00 = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  lVar3 = lVar3 + uVar1 * 0x20;
  lVar5 = lVar6 + 0x20;
  if (puVar7 == __ptr_00) {
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
  }
  else {
    do {
      lVar6 = lVar6 + -0x20;
      puVar7 = puVar7 + -4;
      FUN_00ec8074(lVar6,puVar7);
    } while (__ptr_00 != puVar7);
    __ptr_00 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = lVar6;
    param_1[1] = lVar5;
    param_1[2] = lVar3;
    while (puVar2 = puVar7, puVar2 != __ptr_00) {
      puVar7 = puVar2 + -4;
      __ptr = (void *)*puVar7;
      if (__ptr != (void *)0x0) {
        puVar2[-3] = __ptr;
        free(__ptr);
      }
    }
  }
  if (__ptr_00 == (undefined8 *)0x0) {
    return;
  }
  free(__ptr_00);
  return;
}


// ==== 00bcd6f4  FUN_00bcd6f4  size=100

void FUN_00bcd6f4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019429d0;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bcd758  FUN_00bcd758  size=108

void FUN_00bcd758(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019429d0;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bcd7c4  FUN_00bcd7c4  size=144

void FUN_00bcd7c4(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *__ptr;
  undefined1 auStack_58 [16];
  undefined8 *local_48;
  undefined8 *local_40;
  
                    /* try { // try from 00bcd7dc to 00bcd7e3 has its CatchHandler @ 00bcd8ac */
  FUN_00bcb7a4(auStack_58,param_1 + 0xa0);
                    /* try { // try from 00bcd7e4 to 00bcd7ef has its CatchHandler @ 00bcd854 */
  FUN_00bcb6e4(param_1,auStack_58);
  puVar2 = local_48;
  if (local_48 != (undefined8 *)0x0) {
    while (puVar1 = local_40, puVar1 != puVar2) {
      local_40 = puVar1 + -4;
      __ptr = (void *)*local_40;
      if (__ptr != (void *)0x0) {
        puVar1[-3] = __ptr;
        free(__ptr);
      }
    }
    local_40 = puVar2;
    free(local_48);
  }
  return;
}


// ==== 00bcd8f8  FUN_00bcd8f8  size=104

void FUN_00bcd8f8(long *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) &&
     (pvVar2 = (void *)param_1[0x11], pvVar2 != (void *)0x0)) {
    pvVar1 = (void *)param_1[0x12];
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0x70);
        FUN_00ed6cec(pvVar1);
      } while (pvVar2 != pvVar1);
      __ptr = (void *)param_1[0x11];
    }
    param_1[0x12] = (long)pvVar2;
    free(__ptr);
  }
                    /* WARNING: Could not recover jumptable at 0x00bcd95c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00bcd960  FUN_00bcd960  size=172

void FUN_00bcd960(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bcda04 to 00bcda0b has its CatchHandler @ 00bcda0c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bcda20  FUN_00bcda20  size=3004

/* WARNING: Type propagation algorithm not settling */

void FUN_00bcda20(undefined8 *param_1,undefined4 *param_2)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long lVar13;
  undefined8 **ppuVar14;
  int extraout_w1;
  long lVar15;
  undefined1 uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  undefined8 *unaff_x26;
  void **ppvVar21;
  long lVar22;
  long local_228;
  ulong local_220;
  long local_218;
  ulong local_210;
  long local_208;
  uint local_1fc;
  void *local_1f8;
  void *local_1f0;
  undefined8 local_1e8;
  undefined8 *local_1e0;
  undefined8 *local_1d8;
  int local_1c4;
  undefined8 *local_1c0;
  int local_1b8;
  void *local_1b0;
  void *pvStack_1a8;
  long local_1a0;
  undefined8 **local_198;
  undefined8 **ppuStack_190;
  undefined8 **local_188;
  void **ppvStack_180;
  undefined8 *local_178;
  long *local_170;
  long *local_168;
  ulong local_160;
  undefined1 auStack_158 [16];
  long *local_148;
  undefined8 local_140;
  long *local_138;
  undefined8 **local_130;
  undefined8 **ppuStack_128;
  undefined8 **local_120;
  void **local_118;
  undefined8 *local_110;
  long *local_108;
  long *local_100;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 **local_b0;
  undefined8 **ppuStack_a8;
  undefined8 **local_a0;
  void **ppvStack_98;
  undefined1 local_90;
  long *local_88;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_1c0 = (undefined8 *)0xffffffffffffffff;
  pvStack_1a8 = (void *)0x0;
  local_1a0 = 0;
  local_1b0 = (void *)0x0;
  local_1b8 = 0;
  uVar12 = *(long *)(param_2 + 8) - *(long *)(param_2 + 6);
  if (uVar12 != 0) {
    uVar18 = (long)uVar12 >> 4;
    if (0x249249249249249 < uVar18) goto LAB_00bce5cc;
                    /* try { // try from 00bcda98 to 00bcda9b has its CatchHandler @ 00bce740 */
    pvStack_1a8 = (void *)FUN_0068b3fc(uVar18 * 0x70);
    local_1a0 = (long)pvStack_1a8 + uVar18 * 0x70;
  }
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_f0._0_4_ = *param_2;
  local_d8 = param_2[1];
  local_1c4 = (int)(uVar12 >> 4);
  local_d0 = 2;
                    /* try { // try from 00bcdadc to 00bcdae3 has its CatchHandler @ 00bce730 */
  local_1b0 = pvStack_1a8;
  FUN_00bb5a74(&local_1e0,(long)(uVar12 * 0x10000000) >> 0x20);
  local_1f8 = (void *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = 0;
  if (0 < local_1c4) {
    lVar22 = 0;
    lVar20 = 0;
    puVar1 = PTR_DAT_01997920 + 0x10;
    do {
      puVar11 = (undefined8 *)(*(long *)(param_2 + 6) + lVar20 * 0x10);
      uStack_e0 = puVar11[1];
      local_e8 = *puVar11;
      local_1fc = 0;
                    /* try { // try from 00bcdb34 to 00bcdb3b has its CatchHandler @ 00bcea74 */
      FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bcdb48 to 00bcdb53 has its CatchHandler @ 00bce8c8 */
      (**(code **)(**(long **)(param_2 + 4) + 0x38))(&local_228,*(long **)(param_2 + 4),&local_f0);
                    /* try { // try from 00bcdb54 to 00bcdb63 has its CatchHandler @ 00bcea24 */
      FUN_00bb5b80(&local_210,&local_220,&local_228);
      lVar15 = local_208;
      local_208 = 0;
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 == (long *)0x0) {
        unaff_x26 = (undefined8 *)0x0;
        ppvVar21 = (void **)0x0;
      }
      else {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        unaff_x26 = (undefined8 *)((ulong)~uVar7 & 1);
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        ppvVar21 = (void **)((ulong)plVar19 | (ulong)~uVar7 & 1);
      }
                    /* try { // try from 00bcdbb4 to 00bcdbbb has its CatchHandler @ 00bce8c0 */
      plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bcdbc0 to 00bcdbcb has its CatchHandler @ 00bce988 */
      FUN_00fd852c(plVar9,1,2);
      *plVar9 = (long)puVar1;
      if (lVar15 == 0) {
                    /* try { // try from 00bce5b4 to 00bce5b7 has its CatchHandler @ 00bce90c */
        FUN_006b48cc();
LAB_00bce5b8:
                    /* try { // try from 00bce5b8 to 00bce5bb has its CatchHandler @ 00bce8d0 */
        FUN_006b48cc();
LAB_00bce5bc:
                    /* try { // try from 00bce5bc to 00bce5bf has its CatchHandler @ 00bce8b4 */
        FUN_006b6680();
        goto LAB_00bce5c0;
      }
                    /* try { // try from 00bcdbd8 to 00bcdbe3 has its CatchHandler @ 00bce8b8 */
      FUN_00fd84d0(plVar9,lVar15);
      local_148 = plVar9;
                    /* try { // try from 00bcdbe8 to 00bcdbef has its CatchHandler @ 00bce94c */
      plVar10 = (long *)FUN_00fd8478(lVar15);
      local_160 = 0;
      if (plVar10 == (long *)0x0) {
        local_160 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar10 + 0x28))(plVar10);
        local_160 = (ulong)plVar10 | (ulong)~uVar7 & 1;
      }
      FUN_00fd7768(auStack_158,&local_160);
      if (local_148 == (long *)0x0) goto LAB_00bce5b8;
      FUN_00fd781c(local_148 + 0xb,auStack_158);
      FUN_00fd77b8(auStack_158);
      plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
      if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
        (**(code **)(*plVar10 + 0x30))();
      }
      plVar10 = local_148;
      local_198 = &local_f0;
      ppuStack_190 = &local_1c0;
      local_188 = (undefined8 **)&local_1fc;
      local_148 = (long *)0x0;
      local_178 = (undefined8 *)CONCAT71(local_178._1_7_,1);
      ppvStack_180 = ppvVar21;
      local_170 = plVar9;
      if ((*(byte *)(lVar15 + 0x50) & 0x6c) != 0) goto LAB_00bce5bc;
                    /* try { // try from 00bcdcb0 to 00bcdcb3 has its CatchHandler @ 00bce920 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_170;
      local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
      local_108 = (long *)0x0;
      if (local_170 == (long *)0x0) {
        local_90 = 0;
        local_88 = plVar9;
      }
      else {
        uVar12 = FUN_00fd844c(local_170);
        ppvVar21 = ppvStack_180;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_178._0_1_;
          ppvStack_180 = (void **)0x0;
          local_178 = (undefined8 *)((ulong)local_178 & 0xffffffffffffff00);
          local_170 = (long *)0x0;
          local_90 = 0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_120 = local_188;
          local_118 = ppvVar21;
          local_110 = (undefined8 *)CONCAT71(local_110._1_7_,uVar16);
          local_108 = plVar9;
          local_88 = (long *)0x0;
          uVar12 = FUN_00fd844c(plVar9);
          if ((uVar12 & 1) == 0) {
            local_118 = (void **)0x0;
            local_110 = (undefined8 *)((ulong)local_110 & 0xffffffffffffff00);
            ppuStack_a8 = ppuStack_128;
            local_b0 = local_130;
            local_a0 = local_120;
            ppvStack_98 = ppvVar21;
            local_108 = (long *)0x0;
            local_90 = uVar16;
            local_88 = plVar9;
          }
        }
        else {
          local_90 = 0;
          local_88 = (long *)0x0;
        }
      }
      local_80 = FUN_00bcebe4;
      local_78 = FUN_00bcef9c;
      FUN_00bceb48(&local_130);
                    /* try { // try from 00bcdd80 to 00bcdd93 has its CatchHandler @ 00bce864 */
      FUN_00fd8658(lVar15,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar13 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar13 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bceb48(&local_198);
                    /* try { // try from 00bcdde8 to 00bcddeb has its CatchHandler @ 00bce914 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar19 != (long *)0x0) && (unaff_x26 == (undefined8 *)0x0)) {
        (**(code **)(*plVar19 + 0x30))(plVar19);
      }
      FUN_00fd90b4(lVar15);
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        plVar19 = (long *)((ulong)plVar19 | (ulong)~uVar7 & 1);
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)((ulong)plVar19 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar19 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar19 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
                    /* try { // try from 00bcdea0 to 00bcdea3 has its CatchHandler @ 00bce860 */
      FUN_00bb8b10(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar19 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_220 & 3, local_220 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
      puVar11 = local_1e0;
      uVar7 = local_1fc;
      if (local_1b8 != 0) {
                    /* try { // try from 00bce018 to 00bce01b has its CatchHandler @ 00bce5e8 */
        (**(code **)(**(long **)(param_2 + 4) + 0x48))();
        goto LAB_00bce4c4;
      }
      uVar12 = (ulong)local_1fc;
      plVar19 = *(long **)((long)local_1e0 + lVar22 + 0x28);
      lVar15 = *plVar19;
      if ((lVar15 == 0) || (lVar13 = lVar15, (ulong)(plVar19[1] - lVar15) < uVar12)) {
        lVar15 = FUN_014cc7ac((long)local_1e0 + lVar22 + 8,uVar12,uVar12,0xffffffffffffffff);
        plVar19 = *(long **)((long)puVar11 + lVar22 + 0x28);
        lVar13 = *plVar19;
      }
      *plVar19 = lVar13 + uVar12;
      *(long *)((long)puVar11 + lVar22 + 0x50) = lVar15;
      *(ulong *)((long)puVar11 + lVar22 + 0x58) = lVar15 + uVar12;
      if ((uVar7 != 0) && (lVar15 == 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      *(ulong *)((long)puVar11 + lVar22 + 0x60) = uVar12;
      *(long *)((long)puVar11 + lVar22 + 0x68) = lVar15;
      uStack_c0 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x68);
      local_c8 = *(undefined8 *)((long)local_1e0 + lVar22 + 0x60);
                    /* try { // try from 00bcdf54 to 00bcdf87 has its CatchHandler @ 00bce85c */
      (**(code **)(**(long **)(param_2 + 4) + 0x40))(*(long **)(param_2 + 4),&local_f0);
      lVar20 = lVar20 + 1;
      lVar22 = lVar22 + 0x70;
    } while (lVar20 < local_1c4);
  }
                    /* try { // try from 00bcdf98 to 00bcdf9f has its CatchHandler @ 00bce72c */
  FUN_00728708(&local_220,*(undefined8 *)(param_2 + 2));
                    /* try { // try from 00bcdfac to 00bcdfb3 has its CatchHandler @ 00bce728 */
  (**(code **)(**(long **)(param_2 + 4) + 0x50))(&local_228);
                    /* try { // try from 00bcdfb4 to 00bcdfc3 has its CatchHandler @ 00bce720 */
  FUN_00b9ef0c(&local_210,&local_220,&local_228);
  lVar20 = local_208;
  local_208 = 0;
  plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
  if (plVar19 == (long *)0x0) {
    uVar7 = 0;
    puVar11 = (undefined8 *)0x0;
  }
  else {
    uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar19 + 0x28))(plVar19);
    puVar11 = (undefined8 *)((ulong)plVar19 | (ulong)~uVar8 & 1);
  }
                    /* try { // try from 00bce028 to 00bce02f has its CatchHandler @ 00bce718 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bce034 to 00bce03f has its CatchHandler @ 00bce708 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar20 == 0) {
LAB_00bce5c0:
                    /* try { // try from 00bce5c0 to 00bce5c3 has its CatchHandler @ 00bce794 */
    FUN_006b48cc();
LAB_00bce5c4:
                    /* try { // try from 00bce5c4 to 00bce5c7 has its CatchHandler @ 00bce6c4 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bce054 to 00bce05f has its CatchHandler @ 00bce794 */
    FUN_00fd84d0(plVar9,lVar20);
    local_148 = plVar9;
                    /* try { // try from 00bce064 to 00bce06b has its CatchHandler @ 00bce6fc */
    plVar10 = (long *)FUN_00fd8478(lVar20);
    local_160 = 0;
    if (plVar10 == (long *)0x0) {
      local_160 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar10 + 0x28))(plVar10);
      local_160 = (ulong)plVar10 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_158,&local_160);
    if (local_148 == (long *)0x0) goto LAB_00bce5c4;
    FUN_00fd781c(local_148 + 0xb,auStack_158);
    FUN_00fd77b8(auStack_158);
    plVar10 = (long *)(local_160 & 0xfffffffffffffffc);
    if ((plVar10 != (long *)0x0) && (uVar12 = local_160 & 3, local_160 = 0, uVar12 == 0)) {
      (**(code **)(*plVar10 + 0x30))();
    }
    plVar10 = local_148;
    local_198 = &local_1e0;
    ppuStack_190 = (undefined8 **)&local_1c4;
    local_188 = &local_1c0;
    ppvStack_180 = &local_1f8;
    local_148 = (long *)0x0;
    local_170 = (long *)CONCAT71(local_170._1_7_,1);
    local_178 = puVar11;
    local_168 = plVar9;
    if ((*(byte *)(lVar20 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bce130 to 00bce133 has its CatchHandler @ 00bce750 */
      puVar11 = (undefined8 *)FUN_01002a1c();
      local_140 = *puVar11;
      local_138 = (long *)puVar11[1];
      if (local_138 != (long *)0x0) {
        FUN_0192a820(1,local_138 + 1);
      }
      plVar9 = local_168;
      local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
      local_100 = (long *)0x0;
      if (local_168 == (long *)0x0) {
        uVar16 = 0;
      }
      else {
        uVar12 = FUN_00fd844c(local_168);
        puVar11 = local_178;
        if ((uVar12 & 1) == 0) {
          uVar16 = local_170._0_1_;
          local_178 = (undefined8 *)0x0;
          local_170 = (long *)((ulong)local_170 & 0xffffffffffffff00);
          local_168 = (long *)0x0;
          ppuStack_128 = ppuStack_190;
          local_130 = local_198;
          local_118 = ppvStack_180;
          local_120 = local_188;
          local_110 = puVar11;
          local_108 = (long *)CONCAT71(local_108._1_7_,uVar16);
          local_100 = plVar9;
          unaff_x26 = puVar11;
        }
        else {
          uVar16 = 0;
          plVar9 = (long *)0x0;
        }
      }
      local_80 = (code *)PTR_FUN_019996d0;
      local_78 = (code *)0x0;
                    /* try { // try from 00bce1b8 to 00bce1bf has its CatchHandler @ 00bce684 */
      ppuVar14 = (undefined8 **)FUN_0068b3fc(0x38);
      *(undefined1 *)(ppuVar14 + 5) = 0;
      ppuVar14[6] = (undefined8 *)0x0;
      if ((plVar9 != (long *)0x0) && (uVar12 = FUN_00fd844c(plVar9), (uVar12 & 1) == 0)) {
        puVar11 = ppuVar14[6];
        local_110 = (undefined8 *)0x0;
        ppuVar14[4] = unaff_x26;
        local_108 = (long *)((ulong)local_108 & 0xffffffffffffff00);
        ppuVar14[1] = ppuStack_128;
        *ppuVar14 = local_130;
        ppuVar14[3] = local_118;
        ppuVar14[2] = local_120;
        local_100 = (long *)0x0;
        if (puVar11 != (undefined8 *)0x0) {
          if (*(char *)(ppuVar14 + 5) == '\0') {
            FUN_00fd90b4();
            puVar11 = ppuVar14[6];
          }
                    /* try { // try from 00bce210 to 00bce213 has its CatchHandler @ 00bce5dc */
          FUN_006bf548(puVar11);
        }
        *(undefined1 *)(ppuVar14 + 5) = uVar16;
        ppuVar14[6] = plVar9;
      }
      local_80 = FUN_00bcf104;
      local_78 = FUN_00bcf6e4;
      local_b0 = ppuVar14;
      FUN_00bcf068(&local_130);
                    /* try { // try from 00bce23c to 00bce24f has its CatchHandler @ 00bce664 */
      FUN_00fd8658(lVar20,&local_b0,&local_140,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_138;
      if ((local_138 != (long *)0x0) &&
         (lVar22 = FUN_0192a880(0xffffffffffffffff,local_138 + 1), lVar22 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bcf068(&local_198);
                    /* try { // try from 00bce2a4 to 00bce2a7 has its CatchHandler @ 00bce660 */
      FUN_006b4a24(local_148);
      if (local_148 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar19 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar19 + 0x30))(plVar19);
      }
      FUN_00fd90b4(lVar20);
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if (plVar19 == (long *)0x0) {
        uVar12 = 0;
      }
      else {
        uVar7 = (**(code **)(*plVar19 + 0x28))(plVar19);
        uVar12 = (ulong)plVar19 | (ulong)~uVar7 & 1;
      }
      if (plVar10 != (long *)0x0) {
        FUN_00fd90b4(plVar10);
      }
      if (((long *)(uVar12 & 0xfffffffffffffffc) != (long *)0x0) && ((uVar12 & 3) == 0)) {
        (**(code **)(*(long *)(uVar12 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_208 != 0) {
        FUN_00fd90b4();
        local_208 = 0;
      }
      plVar19 = (long *)(local_210 & 0xfffffffffffffffc);
      if ((plVar19 != (long *)0x0) && (uVar12 = local_210 & 3, local_210 = 0, uVar12 == 0)) {
        (**(code **)(*plVar19 + 0x30))();
      }
                    /* try { // try from 00bce35c to 00bce35f has its CatchHandler @ 00bce65c */
      FUN_00ba2044(local_228);
      if (local_228 != 0) {
        FUN_00fd90b4();
      }
      if (local_218 != 0) {
        FUN_00fd90b4();
        local_218 = 0;
      }
      plVar19 = (long *)(local_220 & 0xfffffffffffffffc);
      if ((plVar19 == (long *)0x0) || (uVar12 = local_220 & 3, local_220 = 0, uVar12 != 0)) {
        if (local_1f8 == local_1f0) goto LAB_00bce4c4;
      }
      else {
        (**(code **)(*plVar19 + 0x30))();
        if (local_1f8 == local_1f0) goto LAB_00bce4c4;
      }
      puVar1 = PTR_PTR_0199d768;
      if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bce3c0 to 00bce3db has its CatchHandler @ 00bce5e4 */
        FUN_00bba1ec(PTR_PTR_0199d768,1,"Deleting {} corrupted entrees. key type: {}, data type: {}"
                     ,0x3a,(long)local_1f0 - (long)local_1f8 >> 4,*param_2,param_2[1]);
      }
      uVar2 = *param_2;
      uVar3 = param_2[1];
                    /* try { // try from 00bce3e0 to 00bce3eb has its CatchHandler @ 00bce658 */
      FUN_00728e14(&local_b0,&local_1f8);
                    /* try { // try from 00bce3f0 to 00bce403 has its CatchHandler @ 00bce640 */
      FUN_00b9bb20(&local_130,uVar2,uVar3,&local_b0,*(undefined8 *)(param_2 + 2),
                   *(undefined8 *)(param_2 + 4));
      ppuVar14 = local_130;
      local_130 = (undefined8 **)0x0;
                    /* try { // try from 00bce40c to 00bce413 has its CatchHandler @ 00bce5ec */
      FUN_009019e0(ppuVar14);
      if (ppuVar14 != (undefined8 **)0x0) {
        lVar20 = FUN_0192a880(0xffffffffffffffff,ppuVar14 + 1);
        if (lVar20 == 0) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
        ppuVar14 = local_130;
        if ((local_130 != (undefined8 **)0x0) &&
           (lVar20 = FUN_0192a880(0xffffffffffffffff,local_130 + 1), lVar20 == 0)) {
          (*(code *)(*ppuVar14)[2])(ppuVar14);
        }
      }
      if (local_b0 != (undefined8 **)0x0) {
        ppuStack_a8 = local_b0;
        free(local_b0);
      }
      if (((puVar1[0x10] & 0xf) != 0) && (extraout_w1 != 0)) {
                    /* try { // try from 00bce488 to 00bce49b has its CatchHandler @ 00bce5e0 */
        thunk_FUN_01849690(1,*(undefined8 *)puVar1,*(undefined8 *)(puVar1 + 8),
                           "Failed to clean up invalid entry",0x20);
      }
LAB_00bce4c4:
      pvVar6 = pvStack_1a8;
      pvVar5 = local_1b0;
      local_1b0 = (void *)0x0;
      pvStack_1a8 = (void *)0x0;
      *param_1 = local_1c0;
      *(int *)(param_1 + 1) = local_1b8;
      param_1[3] = pvVar6;
      param_1[2] = pvVar5;
      param_1[4] = local_1a0;
      local_1a0 = 0;
      if (local_1f8 != (void *)0x0) {
        local_1f0 = local_1f8;
        free(local_1f8);
      }
      puVar11 = local_1e0;
      if (local_1e0 != (undefined8 *)0x0) {
        while (local_1d8 != puVar11) {
          puVar17 = local_1d8 + -0xe;
          (**(code **)*puVar17)(puVar17);
          local_1d8 = puVar17;
        }
        local_1d8 = puVar11;
        free(local_1e0);
      }
      pvVar6 = local_1b0;
      pvVar5 = pvStack_1a8;
      if (local_1b0 != (void *)0x0) {
        while (pvVar5 != pvVar6) {
          FUN_00ed6cec((void *)((long)pvVar5 + -0x70));
          pvVar5 = (void *)((long)pvVar5 + -0x70);
        }
        pvStack_1a8 = pvVar6;
        free(local_1b0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
                    /* try { // try from 00bce5c8 to 00bce5cb has its CatchHandler @ 00bce750 */
  FUN_006b6680();
LAB_00bce5cc:
                    /* try { // try from 00bce5cc to 00bce5d7 has its CatchHandler @ 00bce740 */
                    /* WARNING: Subroutine does not return */
  FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
}


// ==== 00bceb48  FUN_00bceb48  size=148

void FUN_00bceb48(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x28) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x18);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x18) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x28);
      cVar2 = *(char *)(param_1 + 0x20);
      *(undefined1 *)(param_1 + 0x20) = 0;
      *(undefined8 *)(param_1 + 0x28) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bceba8 to 00bcebaf has its CatchHandler @ 00bcebdc */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x28);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x20) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x28);
      }
                    /* try { // try from 00bcebc8 to 00bcebcb has its CatchHandler @ 00bcebe0 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x28) = 0;
    }
  }
  return;
}


// ==== 00bcebe4  FUN_00bcebe4  size=752

void FUN_00bcebe4(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  int iVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  undefined4 *puVar6;
  long lVar7;
  undefined4 uVar8;
  long *plVar9;
  undefined8 local_80;
  long *local_78 [3];
  undefined1 auStack_60 [8];
  int local_58 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar5 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_80 = 0;
    if (local_58 == piVar5) {
LAB_00bcec5c:
      FUN_018f5594(&local_50);
    }
    else {
      iVar1 = *piVar5;
      *piVar5 = 2;
      if (iVar1 != 1) {
LAB_00bcec4c:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00bcec5c;
      }
      FUN_018f5594((undefined8 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined8 *)(param_1 + 0xa0) = local_40;
        *(undefined8 *)(param_1 + 0x98) = uStack_48;
        *(undefined8 *)(param_1 + 0x90) = local_50;
      }
      else if (local_58[0] == 1) goto LAB_00bcec4c;
      *piVar5 = local_58[0];
    }
    FUN_018f5594(&local_80);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_78[0] = (long *)0x0;
      iVar1 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar4 & 1) == 0) goto LAB_00bceca4;
      iVar1 = *piVar5;
      local_78[0] = plVar9;
    }
    if (iVar1 != 0) goto LAB_00bcecb4;
LAB_00bcecd0:
    uVar8 = *(undefined4 *)(param_1 + 0x90);
    cVar2 = *(char *)(param_1 + 0xa0);
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 != 0) goto LAB_00bcece4;
    if (cVar2 != '\0') {
      *(undefined4 *)param_4[2] = uVar8;
      goto LAB_00bced30;
    }
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
                    /* try { // try from 00bcee3c to 00bcee57 has its CatchHandler @ 00bceee0 */
      FUN_00bb90c0(PTR_PTR_0199d768,1,"Map data not found for key type: {}, data type: {}, uid: {}."
                   ,0x3c,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 1;
  }
  else {
LAB_00bceca4:
    local_78[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar5 == 0) goto LAB_00bcecd0;
LAB_00bcecb4:
                    /* try { // try from 00bcecb4 to 00bced23 has its CatchHandler @ 00bceee0 */
    FUN_006ba064(auStack_60,piVar5);
LAB_00bcece4:
    if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
      puVar6 = (undefined4 *)*param_4;
      FUN_00bb90c0(PTR_PTR_0199d768,1,
                   "An internal error occured while querying map data for key type: {}, data type: {}, uid: {}."
                   ,0x5b,*puVar6,puVar6[6],*(undefined8 *)(puVar6 + 2),*(undefined8 *)(puVar6 + 4));
    }
    lVar7 = param_4[1];
    uVar8 = 2;
  }
  *(undefined4 *)(lVar7 + 8) = uVar8;
LAB_00bced30:
  local_58[0] = 0;
  uVar4 = param_4[3];
  plVar9 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (param_4[3] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar7 = param_4[5];
  cVar2 = *(char *)(param_4 + 4);
  *(undefined1 *)(param_4 + 4) = 0;
  param_4[5] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 00bcee64 to 00bcee67 has its CatchHandler @ 00bceed8 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00bced94 to 00bced9f has its CatchHandler @ 00bcef2c */
      FUN_00fd9030(lVar7,local_78);
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 00bcedac to 00bcedb3 has its CatchHandler @ 00bceed4 */
      FUN_006bf548(lVar7);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar9 = (long *)((ulong)local_78[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar4 = (ulong)local_78[0] & 3, local_78[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bcee68 to 00bcee6b has its CatchHandler @ 00bcef2c */
  FUN_006b6160();
}


// ==== 00bcef9c  FUN_00bcef9c  size=200

undefined8 FUN_00bcef9c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 4) = 0;
    param_3[5] = 0;
    if ((param_2[5] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar6 = param_2[1];
      uVar5 = *param_2;
      param_3[2] = param_2[2];
      param_3[1] = uVar6;
      *param_3 = uVar5;
      uVar5 = param_2[3];
      param_2[3] = 0;
      param_3[3] = uVar5;
      uVar3 = param_2[3];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[3] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 4);
      *(undefined1 *)(param_2 + 4) = 0;
      uVar5 = param_2[5];
      param_2[5] = 0;
      lVar4 = param_3[5];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 4) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[5];
        }
                    /* try { // try from 00bcf03c to 00bcf03f has its CatchHandler @ 00bcf064 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 4) = uVar2;
      param_3[5] = uVar5;
    }
  }
  FUN_00bceb48(param_2);
  return 0;
}


// ==== 00bcf068  FUN_00bcf068  size=148

void FUN_00bcf068(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x30) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x20);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x20) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x30);
      cVar2 = *(char *)(param_1 + 0x28);
      *(undefined1 *)(param_1 + 0x28) = 0;
      *(undefined8 *)(param_1 + 0x30) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bcf0c8 to 00bcf0cf has its CatchHandler @ 00bcf0fc */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x30);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x28) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x30);
      }
                    /* try { // try from 00bcf0e8 to 00bcf0eb has its CatchHandler @ 00bcf100 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x30) = 0;
    }
  }
  return;
}


// ==== 00bcf104  FUN_00bcf104  size=828

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bcf104(long param_1,ulong *param_2,undefined8 *param_3,undefined8 *param_4)

{
  long lVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  int *piVar5;
  void *__ptr;
  long lVar6;
  long lVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  undefined8 local_138;
  int local_130;
  undefined8 local_128;
  long *local_120 [2];
  int local_110 [2];
  void *local_108;
  void *local_100;
  undefined1 auStack_a0 [64];
  
  param_4 = (undefined8 *)*param_4;
  if (param_3 != (undefined8 *)0x0) {
    local_108 = (void *)*param_3;
    *param_3 = 0;
    local_138 = 0;
    local_110[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_110);
    if (local_110[0] == 0) {
      if (local_108 != (void *)0x0) {
        local_100 = local_108;
        free(local_108);
      }
    }
    else if (local_110[0] == 1) {
      FUN_018f5594(&local_108);
    }
    FUN_018f5594(&local_138);
  }
  piVar5 = (int *)(param_1 + 0x88);
  plVar8 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar8 == (long *)0x0) {
      local_120[0] = (long *)0x0;
      iVar2 = *piVar5;
    }
    else {
      uVar4 = (**(code **)(*plVar8 + 0x28))(plVar8);
      if ((uVar4 & 1) == 0) goto LAB_00bcf1b0;
      iVar2 = *piVar5;
      local_120[0] = plVar8;
    }
    if (iVar2 != 0) goto LAB_00bcf1c0;
LAB_00bcf1dc:
    __ptr = *(void **)(param_1 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bcf1e8 to 00bcf1eb has its CatchHandler @ 00bcf5d4 */
    piVar5 = (int *)FUN_01765d64();
    if (*piVar5 == 0) {
      if (*(int *)param_4[1] < 1) {
        if (__ptr == (void *)0x0) goto LAB_00bcf22c;
      }
      else {
        lVar10 = 0;
        lVar7 = 0;
        lVar6 = (long)__ptr + 0x20;
        do {
          if (*(int *)(lVar6 + -0x20) != 0) {
            *(undefined4 *)(param_4[2] + 8) = 2;
            break;
          }
                    /* try { // try from 00bcf384 to 00bcf38b has its CatchHandler @ 00bcf614 */
          FUN_00ed6cd4(local_110);
          FUN_014cb7ac(auStack_a0,0,*(undefined8 *)(*(long *)*param_4 + lVar10 + 0x50),
                       *(undefined8 *)(*(long *)*param_4 + lVar10 + 0x58));
                    /* try { // try from 00bcf3a8 to 00bcf3b7 has its CatchHandler @ 00bcf3e8 */
          FUN_00bcf730(auStack_a0,local_110,0);
          FUN_014cb7d8(auStack_a0);
          lVar9 = param_4[2];
          lVar1 = *(long *)(lVar9 + 0x18);
          if (lVar1 == *(long *)(lVar9 + 0x20)) {
                    /* try { // try from 00bcf350 to 00bcf357 has its CatchHandler @ 00bcf5e0 */
            FUN_00bcf870(lVar9 + 0x10,local_110);
          }
          else {
                    /* try { // try from 00bcf3d0 to 00bcf3db has its CatchHandler @ 00bcf5e8 */
            FUN_00ed68c4(lVar1,local_110);
            *(long *)(lVar9 + 0x18) = lVar1 + 0x70;
          }
          FUN_00ed6cec(local_110);
          lVar7 = lVar7 + 1;
          lVar6 = lVar6 + 0x48;
          lVar10 = lVar10 + 0x70;
        } while (lVar7 < *(int *)param_4[1]);
      }
      free(__ptr);
      goto LAB_00bcf22c;
    }
  }
  else {
LAB_00bcf1b0:
    local_120[0] = (long *)((ulong)plVar8 | 1);
    if (*piVar5 == 0) goto LAB_00bcf1dc;
LAB_00bcf1c0:
                    /* try { // try from 00bcf1c0 to 00bcf1cb has its CatchHandler @ 00bcf60c */
    FUN_007bace8(local_110,piVar5);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bcf20c to 00bcf21f has its CatchHandler @ 00bcf60c */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while loading map data.",0x31);
  }
  *(undefined4 *)(param_4[2] + 8) = 2;
LAB_00bcf22c:
  local_130 = 0;
  uVar4 = param_4[4];
  plVar8 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar8 != (long *)0x0) && (param_4[4] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar8 + 0x30))();
  }
  lVar6 = param_4[6];
  cVar3 = *(char *)(param_4 + 5);
  *(undefined1 *)(param_4 + 5) = 0;
  param_4[6] = 0;
  if (lVar6 == 0) {
                    /* try { // try from 00bcf594 to 00bcf597 has its CatchHandler @ 00bcf604 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar6);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar6 + 0x88) = local_130;
      if (local_130 == 1) {
        *(undefined8 *)(lVar6 + 0x90) = local_128;
        local_128 = 0;
      }
                    /* try { // try from 00bcf290 to 00bcf29b has its CatchHandler @ 00bcf674 */
      FUN_00fd9030(lVar6,local_120);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar6);
      }
                    /* try { // try from 00bcf2a8 to 00bcf2af has its CatchHandler @ 00bcf600 */
      FUN_006bf548(lVar6);
      if (local_130 == 1) {
        FUN_018f5594(&local_128);
      }
      plVar8 = (long *)((ulong)local_120[0] & 0xfffffffffffffffc);
      if ((plVar8 != (long *)0x0) &&
         (uVar4 = (ulong)local_120[0] & 3, local_120[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar8 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bcf598 to 00bcf59b has its CatchHandler @ 00bcf674 */
  FUN_006b6160();
}


// ==== 00bcf6e4  FUN_00bcf6e4  size=76

undefined8 FUN_00bcf6e4(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *__ptr;
  
  if (param_1 == 1) {
    __ptr = (void *)*param_2;
    if (__ptr != (void *)0x0) {
      FUN_00bcf068(__ptr);
      free(__ptr);
      return 0x38;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    *param_2 = 0;
  }
  return 0x38;
}


// ==== 00bcf730  FUN_00bcf730  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00bcf730(long param_1,undefined8 param_2,undefined4 param_3)

{
  long lVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_a8 [8];
  long local_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  long local_58;
  void *pvStack_50;
  long local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    lVar4 = 0;
    lVar5 = 0;
  }
  else {
    lVar4 = *(long *)(param_1 + 0x10);
    lVar5 = lVar4 + *(long *)(param_1 + 0x20);
  }
  FUN_013fd468(auStack_a8);
  local_68 = *(undefined4 *)PTR_DAT_0199a818;
  uStack_64 = *(undefined4 *)PTR_DAT_0199a820;
  pvStack_50 = (void *)0x0;
  local_58 = 0;
  uStack_40 = 0;
  local_48 = 0;
  local_38 = 0xffff;
  uStack_70 = _UNK_00411e18;
  local_78 = _DAT_00411e10;
                    /* try { // try from 00bcf7bc to 00bcf7c7 has its CatchHandler @ 00bcf828 */
  local_a0 = param_1;
  lStack_98 = param_1;
  local_90 = lVar4;
  lStack_88 = lVar5;
  local_80 = lVar4;
  local_60 = param_3;
  FUN_00ed5ff0(param_2,auStack_a8);
  lVar2 = local_48;
  __ptr = pvStack_50;
  lVar1 = local_78;
  lVar4 = local_80;
  lVar5 = local_90;
  if ((local_58 < 0) && (pvStack_50 != (void *)0x0)) {
    uVar3 = FUN_008f6e28();
    if ((uVar3 & 1) == 0) {
      free(__ptr);
    }
    else {
      sdallocx(__ptr,lVar2 << 1,0);
    }
  }
  return (lVar4 - lVar5) + lVar1;
}


// ==== 00bcf870  FUN_00bcf870  size=364

void FUN_00bcf870(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar3 = lVar2 * -0x2492492492492492;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x124924924924923 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x249249249249249;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x70);
  }
  lVar5 = lVar2 + lVar4 * 0x10;
                    /* try { // try from 00bcf924 to 00bcf92f has its CatchHandler @ 00bcf9dc */
  FUN_00ed68c4(lVar5,param_2);
  __ptr = (void *)*param_1;
  pvVar6 = (void *)param_1[1];
  lVar2 = lVar2 + uVar1 * 0x70;
  lVar4 = lVar5 + 0x70;
  if (pvVar6 == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
  }
  else {
    do {
      lVar5 = lVar5 + -0x70;
      pvVar6 = (void *)((long)pvVar6 + -0x70);
      FUN_00ed6de4(lVar5,pvVar6);
    } while (__ptr != pvVar6);
    __ptr = (void *)*param_1;
    pvVar6 = (void *)param_1[1];
    *param_1 = lVar5;
    param_1[1] = lVar4;
    param_1[2] = lVar2;
    while (pvVar6 != __ptr) {
      pvVar6 = (void *)((long)pvVar6 + -0x70);
      FUN_00ed6cec(pvVar6);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00bcf9f4  FUN_00bcf9f4  size=100

void FUN_00bcf9f4(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942a30;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bcfa58  FUN_00bcfa58  size=108

void FUN_00bcfa58(long *param_1)

{
  void *__ptr;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942a30;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bcfac4  FUN_00bcfac4  size=124

void FUN_00bcfac4(long param_1)

{
  void *pvVar1;
  undefined1 auStack_58 [16];
  void *local_48;
  void *local_40;
  
                    /* try { // try from 00bcfadc to 00bcfae3 has its CatchHandler @ 00bcfb84 */
  FUN_00bcda20(auStack_58,param_1 + 0xa0);
                    /* try { // try from 00bcfae4 to 00bcfaef has its CatchHandler @ 00bcfb40 */
  FUN_00bcd960(param_1,auStack_58);
  pvVar1 = local_48;
  if (local_48 != (void *)0x0) {
    while (local_40 != pvVar1) {
      FUN_00ed6cec((void *)((long)local_40 + -0x70));
      local_40 = (void *)((long)local_40 + -0x70);
    }
    local_40 = pvVar1;
    free(local_48);
  }
  return;
}


// ==== 00bcfc10  FUN_00bcfc10  size=540

void FUN_00bcfc10(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 ulong param_5)

{
  ulong uVar1;
  long lVar2;
  void *__ptr;
  undefined8 *__ptr_00;
  void *__ptr_01;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  void *pvVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  void *local_a0;
  ulong local_98;
  undefined8 *local_90;
  long local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_00bcfe7c(&local_a0,param_2,param_3);
  if (local_88 != 0) {
    if (local_98 != 0) {
      uVar9 = CONCAT17(POPCOUNT((char)(local_98 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(local_98 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(local_98 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(local_98 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(local_98 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(local_98 >> 0x10
                                                                                   )),
                                                                    CONCAT11(POPCOUNT((char)(
                                                  local_98 >> 8)),POPCOUNT((char)local_98))))))));
      uVar8 = NEON_uaddlv(uVar9,1);
      uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
      uVar3 = param_5 ^ param_4;
      if (uVar6 < 2) {
        uVar4 = local_98 - 1 & uVar3;
      }
      else {
        uVar4 = uVar3;
        if (local_98 <= uVar3) {
          uVar4 = 0;
          if (local_98 != 0) {
            uVar4 = uVar3 / local_98;
          }
          uVar4 = uVar3 - uVar4 * local_98;
        }
      }
      plVar5 = *(long **)((long)local_a0 + uVar4 * 8);
      if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
        if (uVar6 < 2) {
          do {
            if (uVar3 == plVar5[1]) {
              if ((plVar5[2] == param_4) && (plVar5[3] == param_5)) goto LAB_00bcfd3c;
            }
            else if ((plVar5[1] & local_98 - 1) != uVar4) break;
            plVar5 = (long *)*plVar5;
          } while (plVar5 != (long *)0x0);
        }
        else {
          do {
            uVar6 = plVar5[1];
            if (uVar3 == uVar6) {
              if ((plVar5[2] == param_4) && (plVar5[3] == param_5)) goto LAB_00bcfd3c;
            }
            else {
              if (local_98 <= uVar6) {
                uVar1 = 0;
                if (local_98 != 0) {
                  uVar1 = uVar6 / local_98;
                }
                uVar6 = uVar6 - uVar1 * local_98;
              }
              if (uVar6 != uVar4) break;
            }
            plVar5 = (long *)*plVar5;
          } while (plVar5 != (long *)0x0);
        }
      }
    }
    if ((PTR_PTR_0199d8c0[0x10] & 0xf) != 0) {
                    /* try { // try from 00bcfd90 to 00bcfdb3 has its CatchHandler @ 00bcfe30 */
      FUN_0073c878(PTR_PTR_0199d8c0,1,"RootUid {} cannot be found in MapDB!",0x24,param_4,param_5);
    }
  }
  param_1[8] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  __ptr = local_a0;
  __ptr_00 = local_90;
joined_r0x00bcfdc8:
  while (__ptr_00 != (undefined8 *)0x0) {
    __ptr_01 = (void *)__ptr_00[4];
    pvVar7 = (void *)*__ptr_00;
    local_a0 = __ptr;
    if (__ptr_01 != (void *)0x0) {
      __ptr_00[5] = __ptr_01;
      free(__ptr_01);
    }
    free(__ptr_00);
    __ptr = local_a0;
    __ptr_00 = (undefined8 *)pvVar7;
  }
  local_a0 = (void *)0x0;
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00bcfd3c:
                    /* try { // try from 00bcfd3c to 00bcfd4f has its CatchHandler @ 00bcfe2c */
  FUN_00bd038c(&local_78,&local_a0,param_4,param_5);
  param_1[2] = uStack_70;
  param_1[1] = local_78;
  param_1[4] = uStack_60;
  param_1[3] = local_68;
  param_1[6] = uStack_50;
  param_1[5] = local_58;
  param_1[8] = uStack_40;
  param_1[7] = local_48;
  *(undefined1 *)param_1 = 1;
  __ptr = local_a0;
  __ptr_00 = local_90;
  goto joined_r0x00bcfdc8;
}


// ==== 00bcfe7c  FUN_00bcfe7c  size=992

void FUN_00bcfe7c(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  void *__ptr;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  ulong uVar10;
  long *local_110;
  ulong uStack_108;
  void *local_100;
  long lStack_f8;
  undefined4 local_f0;
  long *local_e0;
  int local_d8;
  void *local_d0;
  void *local_c8;
  undefined1 auStack_b8 [8];
  int local_b0;
  void *local_a8;
  void *local_a0;
  undefined1 auStack_90 [8];
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  (**(code **)(*param_2 + 0x20))(&local_e0,param_2);
  plVar5 = local_e0;
  local_e0 = (long *)0x0;
                    /* try { // try from 00bcfec4 to 00bcfecf has its CatchHandler @ 00bd02c8 */
  FUN_00922d50(auStack_b8,plVar5);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  plVar5 = local_e0;
  if ((local_e0 != (long *)0x0) &&
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_e0 + 1), lVar2 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  if (local_b0 != 0) {
    if ((*(byte *)((long)PTR_PTR_0199d8c0 + 0x10) & 0xe) != 0) {
                    /* try { // try from 00bcff2c to 00bcff3f has its CatchHandler @ 00bd02c0 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199d8c0,
                         *(undefined8 *)((long)PTR_PTR_0199d8c0 + 8),
                         "No LiParent exists in MapDB yet!",0x20);
    }
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *(undefined4 *)(param_1 + 4) = 0x3f800000;
    goto LAB_00bd0168;
  }
                    /* try { // try from 00bcff7c to 00bcff87 has its CatchHandler @ 00bd02bc */
  (**(code **)(*param_3 + 0x20))(&local_110,param_3,&local_a8);
  plVar5 = local_110;
  local_110 = (long *)0x0;
                    /* try { // try from 00bcff90 to 00bcff9b has its CatchHandler @ 00bd0268 */
  FUN_00a6ccd4(&local_e0,plVar5);
  if ((plVar5 != (long *)0x0) && (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar5 + 0x10))(plVar5);
  }
  plVar5 = local_110;
  if ((local_110 == (long *)0x0) ||
     (lVar2 = FUN_0192a880(0xffffffffffffffff,local_110 + 1), lVar2 != 0)) {
    if (local_d8 == 0) goto LAB_00bd0028;
LAB_00bcffe0:
    if ((PTR_PTR_0199d8c0[0x10] & 0xf) != 0) {
                    /* try { // try from 00bcfff8 to 00bd000b has its CatchHandler @ 00bd0260 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d8c0,*(undefined8 *)(PTR_PTR_0199d8c0 + 8),
                         "Failed to load LiParent data contracts",0x26);
    }
LAB_00bd0148:
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *(undefined4 *)(param_1 + 4) = 0x3f800000;
  }
  else {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    if (local_d8 != 0) goto LAB_00bcffe0;
LAB_00bd0028:
    if ((long)local_a0 - (long)local_a8 >> 4 !=
        ((long)local_c8 - (long)local_d0 >> 4) * -0x3333333333333333) {
      if ((PTR_PTR_0199d8c0[0x10] & 0xf) != 0) {
                    /* try { // try from 00bd012c to 00bd0147 has its CatchHandler @ 00bd025c */
        FUN_008b30b4(PTR_PTR_0199d8c0,1,"Failed to load all LiParent data contracts: {}/{}",0x31);
      }
      goto LAB_00bd0148;
    }
    uStack_108 = 0;
    local_110 = (long *)0x0;
    lStack_f8 = 0;
    local_100 = (void *)0x0;
    local_f0 = 0x3f800000;
    if (local_c8 == local_d0) {
      plVar5 = (long *)0x0;
      uVar7 = 0;
    }
    else {
      lVar9 = 0;
      lVar2 = 0;
      uVar10 = 1;
      while( true ) {
        uStack_68 = ((undefined8 *)((long)local_a8 + lVar2))[1];
        local_70 = *(undefined8 *)((long)local_a8 + lVar2);
                    /* try { // try from 00bd0098 to 00bd00eb has its CatchHandler @ 00bd0320 */
        puVar3 = (undefined8 *)FUN_0068f824((long)local_d0 + lVar9);
        uStack_78 = puVar3[1];
        local_80 = *puVar3;
        local_88 = &local_80;
        lVar4 = FUN_00bd47fc(&local_110,&local_80,&DAT_00457986,&local_88,auStack_90);
        puVar3 = *(undefined8 **)(lVar4 + 0x28);
        if (puVar3 == *(undefined8 **)(lVar4 + 0x30)) {
          FUN_00732258(lVar4 + 0x20,&local_70);
        }
        else {
          puVar3[1] = uStack_68;
          *puVar3 = local_70;
          *(undefined8 **)(lVar4 + 0x28) = puVar3 + 2;
        }
        uVar6 = ((long)local_c8 - (long)local_d0 >> 4) * -0x3333333333333333;
        plVar5 = local_110;
        uVar7 = uStack_108;
        if (uVar6 < uVar10 || uVar6 - uVar10 == 0) break;
        lVar2 = lVar2 + 0x10;
        lVar9 = lVar9 + 0x50;
        uVar10 = uVar10 + 1;
      }
    }
    *param_1 = (long)plVar5;
    param_1[1] = uVar7;
    param_1[2] = (long)local_100;
    local_110 = (long *)0x0;
    uStack_108 = 0;
    param_1[3] = lStack_f8;
    *(undefined4 *)(param_1 + 4) = local_f0;
    if (lStack_f8 == 0) {
      lStack_f8 = 0;
      puVar3 = (undefined8 *)local_100;
      while (puVar3 != (undefined8 *)0x0) {
        __ptr = (void *)puVar3[4];
        pvVar8 = (void *)*puVar3;
        if (__ptr != (void *)0x0) {
          puVar3[5] = __ptr;
          free(__ptr);
        }
        free(puVar3);
        puVar3 = (undefined8 *)pvVar8;
      }
    }
    else {
      uVar10 = *(ulong *)((long)local_100 + 8);
      if ((uVar7 & uVar7 - 1) == 0) {
        uVar10 = uVar10 & uVar7 - 1;
      }
      else if (uVar7 <= uVar10) {
        uVar6 = 0;
        if (uVar7 != 0) {
          uVar6 = uVar10 / uVar7;
        }
        uVar10 = uVar10 - uVar6 * uVar7;
      }
      plVar5[uVar10] = (long)(param_1 + 2);
      local_100 = (void *)0x0;
      lStack_f8 = 0;
    }
    plVar5 = local_110;
    local_110 = (long *)0x0;
    if (plVar5 != (long *)0x0) {
      free(plVar5);
    }
  }
  if (local_d0 != (void *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
LAB_00bd0168:
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00bd038c  FUN_00bd038c  size=888

void FUN_00bd038c(ulong *param_1,long *param_2,ulong param_3,ulong param_4)

{
  ulong *puVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  ulong *local_88;
  ulong *local_80;
  ulong *local_78;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  ulong uStack_58;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  uVar5 = param_2[1];
  local_70 = param_3;
  uStack_68 = param_4;
  if (uVar5 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar5))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar9 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    uVar4 = param_4 ^ param_3;
    if (uVar9 < 2) {
      uVar6 = uVar5 - 1 & uVar4;
    }
    else {
      uVar6 = uVar4;
      if (uVar5 <= uVar4) {
        uVar6 = 0;
        if (uVar5 != 0) {
          uVar6 = uVar4 / uVar5;
        }
        uVar6 = uVar4 - uVar6 * uVar5;
      }
    }
    plVar7 = *(long **)(*param_2 + uVar6 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar9 < 2) {
        do {
          if (uVar4 == plVar7[1]) {
            if ((plVar7[2] == param_3) && (plVar7[3] == param_4)) goto LAB_00bd04b8;
          }
          else if ((plVar7[1] & uVar5 - 1) != uVar6) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar9 = plVar7[1];
          if (uVar4 == uVar9) {
            if ((plVar7[2] == param_3) && (plVar7[3] == param_4)) goto LAB_00bd04b8;
          }
          else {
            if (uVar5 <= uVar9) {
              uVar10 = 0;
              if (uVar5 != 0) {
                uVar10 = uVar9 / uVar5;
              }
              uVar9 = uVar9 - uVar10 * uVar5;
            }
            if (uVar9 != uVar6) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
LAB_00bd06d8:
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_00bd04b8:
  local_88 = (ulong *)0x0;
  local_80 = (ulong *)0x0;
  local_78 = (ulong *)0x0;
                    /* try { // try from 00bd04c0 to 00bd04c7 has its CatchHandler @ 00bd0708 */
  local_88 = (ulong *)FUN_0068b3fc(0xa0);
  uVar4 = uStack_68;
  uVar5 = local_70;
  local_78 = local_88 + 0x14;
  local_80 = local_88 + 2;
  local_88[1] = uStack_68;
  *local_88 = local_70;
LAB_00bd0514:
  uStack_58 = local_80[-1];
  local_60 = local_80[-2];
  local_80 = local_80 + -2;
  if ((local_60 != uVar5) || (uStack_58 != uVar4)) {
    puVar1 = (ulong *)param_1[6];
    if (puVar1 == (ulong *)param_1[7]) {
                    /* try { // try from 00bd056c to 00bd0577 has its CatchHandler @ 00bd0710 */
      FUN_00732258(param_1 + 5,&local_60);
    }
    else {
      puVar1[1] = uStack_58;
      *puVar1 = local_60;
      param_1[6] = (ulong)(puVar1 + 2);
    }
  }
  uVar9 = param_2[1];
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar10 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    uVar6 = uStack_58 ^ local_60;
    if (uVar10 < 2) {
      uVar8 = uVar9 - 1 & uVar6;
    }
    else {
      uVar8 = uVar6;
      if (uVar9 <= uVar6) {
        uVar8 = 0;
        if (uVar9 != 0) {
          uVar8 = uVar6 / uVar9;
        }
        uVar8 = uVar6 - uVar8 * uVar9;
      }
    }
    plVar7 = *(long **)(*param_2 + uVar8 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar10 < 2) {
        do {
          if (uVar6 == plVar7[1]) {
            if ((plVar7[2] == local_60) && (plVar7[3] == uStack_58)) goto LAB_00bd0668;
          }
          else if ((plVar7[1] & uVar9 - 1) != uVar8) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar7[1];
          if (uVar6 == uVar10) {
            if ((plVar7[2] == local_60) && (plVar7[3] == uStack_58)) goto LAB_00bd0668;
          }
          else {
            if (uVar9 <= uVar10) {
              uVar2 = 0;
              if (uVar9 != 0) {
                uVar2 = uVar10 / uVar9;
              }
              uVar10 = uVar10 - uVar2 * uVar9;
            }
            if (uVar10 != uVar8) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  puVar1 = (ulong *)param_1[3];
  if (puVar1 == (ulong *)param_1[4]) {
                    /* try { // try from 00bd055c to 00bd0567 has its CatchHandler @ 00bd0714 */
    FUN_00732258(param_1 + 2,&local_60);
  }
  else {
    puVar1[1] = uStack_58;
    *puVar1 = local_60;
    param_1[3] = (ulong)(puVar1 + 2);
  }
  goto LAB_00bd0508;
LAB_00bd0668:
                    /* try { // try from 00bd0670 to 00bd0677 has its CatchHandler @ 00bd070c */
  FUN_0096b724(&local_88,local_80,plVar7[4],plVar7[5]);
LAB_00bd0508:
  if (local_88 == local_80) goto LAB_00bd067c;
  goto LAB_00bd0514;
LAB_00bd067c:
  if (((PTR_PTR_0199d8c0[0x10] & 0xf) != 0) && (param_1[3] - param_1[2] < param_1[6] - param_1[5]))
  {
                    /* try { // try from 00bd06ac to 00bd06c7 has its CatchHandler @ 00bd0704 */
    FUN_0073c878(PTR_PTR_0199d8c0,1,"TreeStructure of {} has root node greater than L2!",0x32,
                 local_70,uStack_68);
  }
  if (local_88 != (ulong *)0x0) {
    local_80 = local_88;
    free(local_88);
  }
  goto LAB_00bd06d8;
}


// ==== 00bd0768  FUN_00bd0768  size=780

void FUN_00bd0768(long *param_1,long *param_2,long *param_3,uint param_4)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long *local_98;
  long *local_90 [2];
  long local_80;
  long lStack_78;
  long local_70;
  undefined1 auStack_68 [16];
  void *local_58;
  void *local_50;
  
  uVar6 = (ulong)param_4;
  (**(code **)(*param_2 + 0x48))(local_90);
  plVar2 = local_90[0];
  local_90[0] = (long *)0x0;
                    /* try { // try from 00bd07a0 to 00bd07ab has its CatchHandler @ 00bd0ad4 */
  FUN_00922d50(auStack_68,plVar2);
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_90[0];
  if ((local_90[0] != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_90[0] + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
                    /* try { // try from 00bd0808 to 00bd0813 has its CatchHandler @ 00bd0acc */
  (**(code **)(*param_3 + 0x48))(&local_98,param_3,&local_58);
  plVar2 = local_98;
  local_98 = (long *)0x0;
                    /* try { // try from 00bd081c to 00bd0827 has its CatchHandler @ 00bd0a78 */
  FUN_00bd977c(local_90,plVar2);
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_98;
  lVar3 = local_80;
  lVar8 = lStack_78;
  if ((local_98 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar3 = local_80, lVar8 = lStack_78,
     lVar4 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    lVar3 = local_80;
    lVar8 = lStack_78;
  }
  local_80 = lVar3;
  lStack_78 = lVar8;
  if (((int)param_4 < 1) ||
     (uVar5 = (lVar8 - lVar3 >> 3) * 0x6db6db6db6db6db7, uVar5 < uVar6 || uVar5 - uVar6 == 0)) {
                    /* try { // try from 00bd08cc to 00bd08ef has its CatchHandler @ 00bd0b2c */
    uVar6 = FUN_016ec6a0();
    if ((uVar6 & 1) == 0) {
      FUN_00bdae10(lVar3,lVar8);
    }
    else {
      FUN_00bd9858(lVar3,lVar8);
    }
  }
  else {
                    /* try { // try from 00bd0898 to 00bd08ab has its CatchHandler @ 00bd0a74 */
    uVar5 = FUN_016ec6a0();
    if ((uVar5 & 1) == 0) {
      if (0x38 < uVar6 * 0x38) {
        uVar1 = param_4 - 1;
        if (-1 < (int)(param_4 - 2)) {
          uVar1 = param_4 - 2;
        }
        lVar4 = ((long)((ulong)uVar1 << 0x20) >> 0x21) + 1;
        lVar7 = lVar3 + (long)((int)uVar1 >> 1) * 0x38;
        do {
                    /* try { // try from 00bd0924 to 00bd0933 has its CatchHandler @ 00bd0b30 */
          FUN_00bdb898(lVar3,uVar6,lVar7);
          lVar4 = lVar4 + -1;
          lVar7 = lVar7 + -0x38;
        } while (0 < lVar4);
      }
      for (lVar4 = lVar3 + uVar6 * 0x38; lVar4 != lVar8; lVar4 = lVar4 + 0x38) {
        if (*(long *)(lVar3 + 0x18) < *(long *)(lVar4 + 0x18)) {
                    /* try { // try from 00bd09f0 to 00bd0a0b has its CatchHandler @ 00bd0b34 */
          FUN_00eda6b8(lVar4,lVar3);
          FUN_00bdb898(lVar3,uVar6,lVar3);
        }
      }
      if (0x38 < uVar6 * 0x38) {
        lVar4 = lVar3 + uVar6 * 0x38;
        lVar8 = uVar6 + 1;
        do {
                    /* try { // try from 00bd096c to 00bd0987 has its CatchHandler @ 00bd0b38 */
          lVar4 = lVar4 + -0x38;
          FUN_00eda6b8(lVar3,lVar4);
          FUN_00bdb898(lVar3,lVar8 + -2,lVar3);
          lVar8 = lVar8 + -1;
        } while (2 < lVar8);
      }
    }
    else {
      FUN_00bd9858(lVar3,lVar8);
    }
    lVar3 = lStack_78 - local_80 >> 3;
    uVar5 = lVar3 * 0x6db6db6db6db6db7;
    if (uVar6 <= uVar5) {
      if (uVar6 <= uVar5 && uVar5 - uVar6 != 0) {
        lVar8 = local_80 + uVar6 * 0x38;
        lVar3 = lStack_78;
        while (lStack_78 = lVar8, lVar3 != lVar8) {
          lVar3 = lVar3 + -0x38;
          FUN_0068f824(lVar3);
        }
      }
    }
    else {
                    /* try { // try from 00bd09cc to 00bd09cf has its CatchHandler @ 00bd0b2c */
      FUN_00bdba14(&local_80,uVar6 + lVar3 * -0x6db6db6db6db6db7);
    }
  }
  param_1[1] = lStack_78;
  *param_1 = local_80;
  param_1[2] = local_70;
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 00bd0b8c  FUN_00bd0b8c  size=308

undefined8
FUN_00bd0b8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined4 param_5,undefined4 param_6,long *param_7)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  long *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  byte local_4d;
  byte local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_90 = param_1;
  uStack_88 = param_2;
  FUN_00eda608(&local_80);
  local_80 = 0x10;
  uStack_70 = uStack_88;
  local_78 = local_90;
                    /* try { // try from 00bd0bdc to 00bd0bef has its CatchHandler @ 00bd0d20 */
  local_68 = FUN_0068f824(param_4);
  local_60 = FUN_0068f824(param_3);
  local_4d = local_4d | 1;
  local_4c = local_4c | 1;
                    /* try { // try from 00bd0c18 to 00bd0c2b has its CatchHandler @ 00bd0d1c */
  local_58 = param_5;
  uStack_54 = param_6;
  (**(code **)(*param_7 + 0xb0))(&local_98,param_7,&local_90,&local_80);
  plVar2 = local_98;
  local_98 = (long *)0x0;
                    /* try { // try from 00bd0c34 to 00bd0c3b has its CatchHandler @ 00bd0cc0 */
  FUN_00901734(plVar2);
  if ((plVar2 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  plVar2 = local_98;
  if ((local_98 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_98 + 1), lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  FUN_0068f824(&local_80);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


