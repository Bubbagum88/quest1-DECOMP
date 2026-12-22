// module-slam part 208 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   013f074c  FUN_013f074c  [none]
//   013f2214  FUN_013f2214  [none]
//   013f2230  FUN_013f2230  [none]
//   013f2274  FUN_013f2274  [none]
//   013f25e4  FUN_013f25e4  [none]
//   013f2740  FUN_013f2740  [none]
//   013f3014  FUN_013f3014  [none]
//   013f3164  FUN_013f3164  [none]
//   013f3490  FUN_013f3490  [none]
//   013f35ac  FUN_013f35ac  [none]
//   013f36f4  FUN_013f36f4  [none]
//   013f3868  FUN_013f3868  [none]
//   013f3ff8  FUN_013f3ff8  [none]
//   013f410c  FUN_013f410c  [none]
//   013f4188  FUN_013f4188  [none]
//   013f42bc  FUN_013f42bc  [none]
//   013f4440  FUN_013f4440  [none]
//   013f456c  FUN_013f456c  [none]
//   013f45b8  FUN_013f45b8  [none]
//   013f45fc  FUN_013f45fc  [none]
//   013fca94  FUN_013fca94  [none]
//   013fcba4  FUN_013fcba4  [none]
//   013fcce8  FUN_013fcce8  [none]
//   013fcfb4  FUN_013fcfb4  [none]
//   013fd110  FUN_013fd110  [none]
//   013fd30c  FUN_013fd30c  [none]
//   013fd468  FUN_013fd468  [none]
//   01402bcc  FUN_01402bcc  [none]
//   01402d74  FUN_01402d74  [none]
//   01402dd0  FUN_01402dd0  [none]
//   01402fec  FUN_01402fec  [none]
//   014030f8  FUN_014030f8  [none]
//   014037e4  FUN_014037e4  [none]
//   014039d4  FUN_014039d4  [none]
//   01403a2c  FUN_01403a2c  [none]
//   01403b20  FUN_01403b20  [none]
//   01403f4c  FUN_01403f4c  [none]
//   01404138  FUN_01404138  [none]
//   01404140  FUN_01404140  [none]
//   014041f8  FUN_014041f8  [none]
//   014042b8  FUN_014042b8  [none]
//   01404324  FUN_01404324  [none]
//   01404330  FUN_01404330  [none]
//   01404460  FUN_01404460  [none]
//   014044d4  FUN_014044d4  [none]
//   0140458c  FUN_0140458c  [none]
//   014046e0  FUN_014046e0  [none]
//   01404758  FUN_01404758  [none]
//   01404a54  FUN_01404a54  [none]
//   01404a9c  FUN_01404a9c  [none]
//   01404cb4  FUN_01404cb4  [none]
//   01404d70  FUN_01404d70  [none]
//   01404e34  FUN_01404e34  [none]
//   014050d8  FUN_014050d8  [none]
//   0140527c  FUN_0140527c  [none]
//   014052cc  FUN_014052cc  [none]
//   01405954  FUN_01405954  [none]
//   01405a28  FUN_01405a28  [none]
//   01405b00  FUN_01405b00  [none]
//   01405bf0  FUN_01405bf0  [none]
//   01406200  FUN_01406200  [none]
//   01406590  FUN_01406590  [none]

// ==== 013f074c  FUN_013f074c  size=5872

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_013f074c(long param_1,long param_2,undefined8 *param_3,ulong param_4,long param_5,
                undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10,
                long param_11,long param_12,long param_13,undefined8 param_14,undefined4 *param_15,
                undefined8 param_16,long param_17,ulong param_18,undefined8 *param_19)

{
  long *plVar1;
  long *__s;
  uint uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  long lVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 uVar12;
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
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int iVar26;
  undefined8 uVar27;
  long *plVar28;
  long *plVar29;
  long *plVar30;
  long *plVar31;
  long *plVar32;
  long *plVar33;
  ulong uVar34;
  long *plVar35;
  long *plVar36;
  long *plVar37;
  long *plVar38;
  undefined1 uVar39;
  int *piVar40;
  long *plVar41;
  long lVar42;
  undefined4 *puVar43;
  int iVar44;
  int *piVar45;
  long *__s_00;
  size_t sVar46;
  undefined8 *puVar47;
  char *pcVar48;
  char *pcVar49;
  long *plVar50;
  undefined8 *puVar51;
  float *pfVar52;
  long lVar53;
  long lVar54;
  long *plVar55;
  long lVar56;
  float *pfVar57;
  undefined4 *puVar58;
  int iVar59;
  char *pcVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  undefined8 uVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  undefined1 auVar68 [16];
  float fVar69;
  float fVar70;
  float fVar71;
  long lVar72;
  float fVar73;
  float fVar74;
  double dVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  undefined1 auVar96 [16];
  float fVar97;
  undefined1 auVar98 [16];
  float fVar99;
  double dVar100;
  float fVar101;
  float afStackY_1390 [744];
  float afStackY_7f0 [200];
  ulong local_368;
  ulong local_360;
  int local_354;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8 [2];
  undefined8 local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c0 [2];
  undefined8 local_2b0;
  undefined1 *local_2a0 [2];
  undefined8 *local_290 [3];
  undefined1 auStack_278 [4];
  undefined4 local_274;
  undefined8 local_270;
  float local_268;
  float local_260;
  float fStack_25c;
  float local_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 local_238;
  float local_230;
  long local_220 [2];
  ulong local_210;
  int local_208 [4];
  ulong local_1f8;
  float afStack_1f0 [12];
  long local_1c0;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  long local_1a0;
  float afStack_198 [30];
  long local_120;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  void *local_e8;
  void *local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined5 uStack_b8;
  undefined3 uStack_b3;
  undefined5 uStack_b0;
  undefined3 uStack_ab;
  undefined8 uStack_a8;
  long local_a0;
  undefined8 uStack_98;
  long local_88;
  
  lVar9 = tpidr_el0;
  local_88 = *(long *)(lVar9 + 0x28);
  if (((DAT_019d2610 & 1) == 0) && (iVar26 = FUN_0192134c(&DAT_019d2610), iVar26 != 0)) {
                    /* try { // try from 013f1db8 to 013f1dcf has its CatchHandler @ 013f1e54 */
    uVar27 = FUN_015967c8();
    DAT_019d2608 = (long *)FUN_01596830(uVar27,0x20,"TT GenerateSearchAndWarpBatched",0);
    FUN_01921464(&DAT_019d2610);
  }
  if (((DAT_019d2620 & 1) == 0) && (iVar26 = FUN_0192134c(&DAT_019d2620), iVar26 != 0)) {
                    /* try { // try from 013f1e00 to 013f1e17 has its CatchHandler @ 013f1e3c */
    uVar27 = FUN_015967c8();
    DAT_019d2618 = (long *)FUN_01596830(uVar27,4,&DAT_003b08aa,0);
    FUN_01921464(&DAT_019d2620);
  }
  lVar53 = *(long *)(param_1 + 0x28);
  iVar26 = *(int *)(param_1 + 0x1c);
  iVar5 = *(int *)(param_1 + 0x24);
  uVar27 = FUN_007f0050(lVar53 + 8);
  plVar28 = (long *)FUN_016f173c(uVar27,param_11 * 4 + 0x28,8,&local_1b0,0);
  *plVar28 = lVar53;
  plVar28[1] = param_11;
  __s_00 = plVar28 + 5;
  plVar28[3] = uStack_1a8;
  plVar28[2] = local_1b0;
  plVar28[4] = local_1a0;
  if (param_11 != 0) {
    memset(__s_00,0,param_11 * 4);
  }
  lVar53 = *(long *)(param_1 + 0x28);
                    /* try { // try from 013f0834 to 013f0853 has its CatchHandler @ 013f1ebc */
  uVar27 = FUN_007f0050(lVar53 + 8);
  sVar46 = param_11 * 0x10;
  plVar29 = (long *)FUN_016f173c(uVar27,sVar46 + 0x30,0x10,&local_1b0,0);
  *plVar29 = lVar53;
  plVar29[1] = param_11;
  plVar29[4] = local_1a0;
  plVar29[3] = uStack_1a8;
  plVar29[2] = local_1b0;
  lVar53 = *(long *)(param_1 + 0x28);
                    /* try { // try from 013f087c to 013f089f has its CatchHandler @ 013f1eb4 */
  uVar27 = FUN_007f0050(lVar53 + 8);
  plVar30 = (long *)FUN_016f173c(uVar27,param_11 * 0x28 + 0x28,8,&local_110,0);
  *plVar30 = lVar53;
  plVar30[1] = param_11;
  plVar1 = plVar30 + 5;
  lVar72 = NEON_fmov(0xbf800000,4);
  plVar30[4] = local_100;
  plVar30[3] = (long)uStack_108;
  plVar30[2] = (long)local_110;
  plVar41 = plVar1;
  lVar53 = param_11;
  if (param_11 != 0) {
    do {
      plVar41[1] = 0;
      *plVar41 = 0;
      plVar41[3] = 0;
      plVar41[2] = 0;
      plVar41[4] = 0;
      *(undefined2 *)((long)plVar41 + 6) = 0x101;
      plVar41[1] = 0;
      plVar41[2] = lVar72;
      *(undefined4 *)(plVar41 + 3) = 0xffffffff;
      lVar53 = lVar53 + -1;
      plVar41 = plVar41 + 5;
    } while (lVar53 != 0);
  }
  lVar53 = *(long *)(param_1 + 0x28);
  iVar7 = *(int *)(param_2 + 0x5c);
                    /* try { // try from 013f0914 to 013f0937 has its CatchHandler @ 013f1eac */
  uVar27 = FUN_007f0050(lVar53 + 8);
  lVar54 = param_11 * iVar7;
  plVar31 = (long *)FUN_016f173c(uVar27,lVar54 * 8 + 0x28,8,&local_110,0);
  *plVar31 = lVar53;
  plVar31[1] = lVar54;
  plVar31[4] = local_100;
  plVar31[3] = (long)uStack_108;
  plVar31[2] = (long)local_110;
  lVar53 = *(long *)(param_1 + 0x28);
                    /* try { // try from 013f0964 to 013f097f has its CatchHandler @ 013f1ea4 */
  uVar27 = FUN_007f0050(lVar53 + 8);
  plVar32 = (long *)FUN_016f173c(uVar27,sVar46 + 0x28,8,&local_110,0);
  *plVar32 = lVar53;
  plVar32[1] = param_11;
  plVar41 = plVar32 + 5;
  plVar32[4] = local_100;
  plVar32[3] = (long)uStack_108;
  plVar32[2] = (long)local_110;
  if (param_11 != 0) {
    memset(plVar41,0,sVar46);
  }
  lVar53 = *(long *)(param_1 + 0x28);
                    /* try { // try from 013f09cc to 013f09ef has its CatchHandler @ 013f1e9c */
  uVar27 = FUN_007f0050(lVar53 + 8);
  plVar33 = (long *)FUN_016f173c(uVar27,param_11 * 5 + 0x28,8,&local_110,0);
  *plVar33 = lVar53;
  plVar33[1] = param_11;
  __s = plVar33 + 5;
  plVar33[4] = local_100;
  plVar33[3] = (long)uStack_108;
  plVar33[2] = (long)local_110;
  if (param_11 != 0) {
    memset(__s,0,param_11 * 5);
  }
  local_120 = 0;
  local_1c0 = 0;
  if (param_4 != 0) {
    fVar62 = (float)*param_3;
    fVar63 = (float)((ulong)*param_3 >> 0x20);
    fVar65 = *(float *)(param_3 + 1);
    fVar61 = *(float *)((long)param_3 + 0xc);
    fVar66 = *(float *)(param_3 + 3);
    fVar67 = (float)((ulong)param_3[2] >> 0x20);
    puVar47 = (undefined8 *)(param_5 + 0x14);
    fVar76 = (float)param_3[2];
    uVar34 = param_4;
    do {
      lVar42 = local_120;
      fVar86 = *(float *)(puVar47 + 1);
      fVar91 = *(float *)((long)puVar47 + -4);
      fVar87 = (float)*puVar47;
      fVar69 = (float)((ulong)*puVar47 >> 0x20);
      dVar100 = (double)CONCAT44(fVar63 * fVar86 + fVar61 * fVar87 + fVar69 * fVar62,
                                 fVar62 * fVar86 + fVar61 * fVar91 + fVar87 * fVar65) -
                (double)CONCAT44(fVar91 * fVar65,fVar63 * fVar69);
      fVar97 = fVar91 * fVar67 - fVar87 * fVar76;
      dVar75 = (double)CONCAT44(fVar69 * fVar76,fVar87 * fVar66) -
               (double)CONCAT44(fVar91 * fVar66,fVar69 * fVar67);
      fVar101 = (fVar91 + fVar63 * (fVar86 * fVar65 + fVar61 * fVar69)) - fVar62 * fVar87;
      fVar97 = fVar97 + fVar97;
      fVar99 = ((fVar86 * fVar61 - fVar91 * fVar62) - fVar63 * fVar87) - fVar65 * fVar69;
      fVar73 = SUB84(dVar75,0);
      fVar73 = fVar73 + fVar73;
      fVar74 = (float)((ulong)dVar75 >> 0x20);
      fVar74 = fVar74 + fVar74;
      fVar88 = SUB84(dVar100,0);
      fVar92 = fVar88 * fVar88;
      fVar90 = (float)((ulong)dVar100 >> 0x20);
      fVar95 = fVar90 * fVar90;
      local_120 = local_120 + 1;
      auVar98._4_4_ = fVar95;
      auVar98._0_4_ = fVar92;
      auVar98._8_4_ = fVar101 * fVar101;
      auVar98._12_4_ = fVar99 * fVar99;
      auVar96._4_4_ = fVar95;
      auVar96._0_4_ = fVar92;
      auVar96._8_4_ = fVar101 * fVar101;
      auVar96._12_4_ = fVar99 * fVar99;
      auVar98 = NEON_ext(auVar98,auVar96,8,1);
      uVar27 = *(undefined8 *)((long)puVar47 + 0xc);
      lVar53 = local_1c0 * 3;
      lVar54 = local_1c0 * 3;
      local_1c0 = local_1c0 + 1;
      afStack_1f0[lVar54 + 2] =
           *(float *)((long)puVar47 + 0x14) +
           (fVar91 * fVar74 - fVar87 * fVar73) + fVar86 + fVar97 * fVar66;
      dVar75 = (double)CONCAT44(fVar69 * fVar73,fVar87 * fVar97) -
               (double)CONCAT44(fVar91 * fVar97,fVar69 * fVar74);
      fVar87 = SQRT(fVar92 + fVar95 + auVar98._0_4_ + auVar98._4_4_);
      fVar88 = fVar88 / fVar87;
      fVar90 = fVar90 / fVar87;
      fVar101 = fVar101 / fVar87;
      fVar99 = fVar99 / fVar87;
      *(ulong *)(afStack_1f0 + lVar53) =
           CONCAT44((float)((ulong)uVar27 >> 0x20) +
                    fVar67 + fVar74 * fVar86 + (float)((ulong)dVar75 >> 0x20),
                    (float)uVar27 + fVar76 + fVar73 * fVar86 + SUB84(dVar75,0));
      fVar73 = fVar90 + fVar90;
      fVar74 = fVar101 + fVar101;
      fVar86 = (fVar88 + fVar88) * fVar99;
      fVar87 = (fVar88 + fVar88) * fVar88;
      uVar34 = uVar34 - 1;
      lVar53 = lVar42 * 0x24;
      puVar47 = puVar47 + 0x1a;
      *(float *)((long)&uStack_1a8 + lVar53) = fVar74 * fVar88 - fVar73 * fVar99;
      *(float *)((long)&uStack_1a8 + lVar53 + 4) = fVar73 * fVar88 - fVar74 * fVar99;
      afStack_198[lVar42 * 9] = fVar74 * fVar88 + fVar73 * fVar99;
      afStack_198[lVar42 * 9 + 1] = fVar74 * fVar90 - fVar86;
      *(float *)((long)&local_1b0 + lVar53) = 1.0 - (fVar73 * fVar90 + fVar74 * fVar101);
      *(float *)((long)&local_1b0 + lVar53 + 4) = fVar73 * fVar88 + fVar74 * fVar99;
      afStack_198[lVar42 * 9 + -2] = 1.0 - (fVar87 + fVar74 * fVar101);
      afStack_198[lVar42 * 9 + -1] = fVar74 * fVar90 + fVar86;
      afStack_198[lVar42 * 9 + 2] = 1.0 - (fVar87 + fVar73 * fVar90);
    } while (uVar34 != 0);
  }
                    /* try { // try from 013f0c28 to 013f0c2f has its CatchHandler @ 013f1e74 */
  (**(code **)(*DAT_019d2608 + 0x10))();
  local_1f8 = param_4;
  if (param_4 == 0) {
    iVar7 = 0;
    local_210 = 0;
    plVar55 = plVar32;
  }
  else {
    piVar45 = local_208;
    memset(local_208,0xff,param_4 << 2);
    plVar55 = local_220;
    local_210 = param_4;
    memset(local_220,0xff,param_4 << 2);
    iVar7 = 0;
    piVar40 = (int *)(param_5 + 0x90);
    uVar34 = param_4;
    do {
      iVar59 = *piVar40;
      if (0 < iVar59) {
        *(int *)plVar55 = iVar59;
        *piVar45 = iVar7;
        iVar7 = iVar59 + iVar7;
      }
      piVar40 = piVar40 + 0x34;
      plVar55 = (long *)((long)plVar55 + 4);
      uVar34 = uVar34 - 1;
      piVar45 = piVar45 + 1;
    } while (uVar34 != 0);
  }
  if (param_18 != 0) {
    uStack_a8 = 0;
    uStack_b0 = 0;
    uStack_ab = 0;
    uStack_b8 = 0;
    uStack_b3 = 0;
    local_c0 = 0;
    uStack_d8 = 0;
    local_e0 = (void *)0x0;
    local_c8 = (void *)0x0;
    local_d0 = (void *)0x0;
    uStack_f8 = 0;
    local_100 = 0;
    local_e8 = (void *)0x0;
    local_f0 = 0;
    uStack_108 = (undefined8 *)0x0;
    local_110 = (undefined8 *)0x0;
    local_a0 = -0x100000000;
    uStack_98 = 0xff;
    if (0 < (long)(param_18 * 0x80)) {
      plVar55 = &local_a0;
      lVar53 = (param_18 & 0x1ffffffffffffff) + 1;
      puVar47 = param_19;
      do {
        if (&local_110 != puVar47) {
                    /* try { // try from 013f0d80 to 013f0dbf has its CatchHandler @ 013f1ff8 */
          FUN_00761578(puVar47,local_110,uStack_108);
          *(undefined1 *)(puVar47 + 3) = (undefined1)uStack_f8;
          *(undefined4 *)((long)puVar47 + 0x1c) = uStack_f8._4_4_;
          *(undefined4 *)(puVar47 + 4) = (undefined4)local_f0;
          FUN_0078fc58(puVar47 + 5,local_e8,local_e0);
          FUN_0078fc58(puVar47 + 8,local_d0,local_c8);
        }
        lVar53 = lVar53 + -1;
        *(ulong *)((long)puVar47 + 0x5d) = CONCAT53(uStack_b0,uStack_b3);
        puVar47[0xb] = CONCAT35(uStack_b3,uStack_b8);
        *(undefined4 *)(puVar47 + 0xd) = (undefined4)uStack_a8;
        *(undefined4 *)((long)puVar47 + 0x6c) = uStack_a8._4_4_;
        *(undefined1 *)(puVar47 + 0xf) = (undefined1)uStack_98;
        puVar47[0xe] = local_a0;
        puVar47 = puVar47 + 0x10;
      } while (1 < lVar53);
      if (local_d0 != (void *)0x0) {
        local_c8 = local_d0;
        free(local_d0);
      }
    }
    if (local_e8 != (void *)0x0) {
      local_e0 = local_e8;
      free(local_e8);
    }
    if (local_110 != (undefined8 *)0x0) {
      uStack_108 = local_110;
      free((void *)local_110[-1]);
    }
  }
  uVar23 = _UNK_00412ae8;
  uVar27 = _DAT_00412ae0;
  if (param_11 == 0) {
    local_368 = 0;
  }
  else {
    lVar53 = 0;
    pcVar48 = (char *)(param_19 + 0xf);
    pcVar49 = (char *)(param_12 + 2);
    local_368 = 0;
    local_354 = 0;
    puVar43 = param_15;
    do {
      lVar56 = (long)*pcVar49;
      lVar42 = (long)*(short *)(pcVar49 + -2);
      uVar64 = *(undefined8 *)((long)&uStack_1a8 + lVar56 * 0x24);
      local_250 = *(undefined8 *)((long)&local_1b0 + lVar56 * 0x24);
      local_238 = *(undefined8 *)(afStack_198 + lVar56 * 9);
      local_240 = *(undefined8 *)(afStack_198 + lVar56 * 9 + -2);
      local_230 = afStack_198[lVar56 * 9 + 2];
      uStack_248 = uVar64;
      uVar64 = uStack_248;
      uVar12 = local_250;
      uVar25 = local_238;
      uVar24 = local_240;
      lVar54 = (long)*pcVar49;
      pfVar4 = (float *)(param_7 + lVar42 * 0x40);
      pfVar52 = pfVar4 + 3;
      uStack_248._4_4_ = (float)((ulong)uVar64 >> 0x20);
      pfVar57 = pfVar4 + 4;
      fVar76 = pfVar4[5];
      local_250._4_4_ = (float)((ulong)local_250 >> 0x20);
      local_238._4_4_ = (float)((ulong)local_238 >> 0x20);
      local_260 = afStack_1f0[lVar54 * 3] +
                  (float)local_250 +
                  *pfVar52 * (uStack_248._4_4_ + *pfVar57 * (float)local_238 * fVar76);
      fStack_25c = afStack_1f0[lVar54 * 3 + 1] +
                   local_250._4_4_ +
                   *pfVar52 * (*pfVar57 + (float)local_240 * fVar76 * local_238._4_4_);
      local_240._4_4_ = (float)((ulong)local_240 >> 0x20);
      uStack_248._0_4_ = (float)uVar64;
      puVar47 = (undefined8 *)(param_5 + lVar56 * 0xd0);
      local_258 = afStack_1f0[lVar54 * 3 + 2] +
                  (float)uStack_248 +
                  *pfVar52 * (local_240._4_4_ + *pfVar57 * fVar76 * afStack_198[lVar56 * 9 + 2]);
      local_250 = uVar12;
      uStack_248 = uVar64;
      local_240 = uVar24;
      local_238 = uVar25;
                    /* try { // try from 013f0fb8 to 013f0fbb has its CatchHandler @ 013f1fe8 */
      if ((param_13 != 0) && (uVar34 = (**(code **)(*(long *)*puVar47 + 0x78))(), (uVar34 & 1) != 0)
         ) {
        lVar54 = param_7 + lVar42 * 0x40;
        local_268 = *(float *)(lVar54 + 0x34);
        fVar76 = (float)local_250 +
                 *pfVar4 * (uStack_248._4_4_ +
                           *(float *)(lVar54 + 4) * (float)local_238 * *(float *)(lVar54 + 8));
        fVar62 = local_250._4_4_ +
                 *pfVar4 * ((float)local_240 +
                           *(float *)(lVar54 + 4) * local_238._4_4_ * *(float *)(lVar54 + 8));
        uStack_108 = (undefined8 *)CONCAT44(fVar62,fVar76);
        local_270 = CONCAT44(fVar62 + fStack_25c * local_268,fVar76 + local_260 * local_268);
        local_268 = local_268 +
                    local_258 *
                    ((float)uStack_248 +
                    *pfVar4 * (local_240._4_4_ +
                              *(float *)(lVar54 + 4) * local_230 * *(float *)(lVar54 + 8)));
        local_290[0] = &local_270;
        local_2a0[0] = auStack_278;
        local_2b0 = 2;
        local_2c0[0] = 0;
        local_2e8[0] = 0;
        uStack_2d0 = uVar23;
        local_2d8 = uVar27;
                    /* try { // try from 013f1098 to 013f10ab has its CatchHandler @ 013f1fd8 */
        local_110 = &uStack_108;
        uVar34 = (**(code **)(*(long *)*puVar47 + 0xd0))
                           ((long *)*puVar47,local_290,local_2a0,local_2c0,local_2e8);
        if ((uVar34 & 1) != 0) {
                    /* try { // try from 013f10b4 to 013f10bf has its CatchHandler @ 013f1fc8 */
          FUN_01402d74(&local_110,local_274,param_13);
          fVar61 = -SUB84(local_110,0);
          fVar67 = -(float)((ulong)local_110 >> 0x20);
          fVar76 = -(float)uStack_108;
          fVar87 = *(float *)((ulong)&local_110 | 0xc);
          auVar68._0_4_ = fVar61 * fVar61;
          auVar68._4_4_ = fVar67 * fVar67;
          auVar68._8_4_ = fVar76 * fVar76;
          auVar68._12_4_ = fVar87 * fVar87;
          auVar98 = NEON_ext(auVar68,auVar68,8,1);
          lVar54 = param_5 + (long)*pcVar49 * 0xd0;
          fVar62 = (float)*(undefined8 *)(lVar54 + 0x10);
          fVar63 = (float)((ulong)*(undefined8 *)(lVar54 + 0x10) >> 0x20);
          fVar66 = *(float *)(lVar54 + 0x18);
          fVar65 = *(float *)(lVar54 + 0x1c);
          fVar73 = SQRT(auVar68._0_4_ + auVar68._4_4_ + auVar98._0_4_ + auVar98._4_4_);
          fVar61 = fVar61 / fVar73;
          fVar67 = fVar67 / fVar73;
          fVar76 = fVar76 / fVar73;
          fVar87 = fVar87 / fVar73;
          auVar19._4_4_ = fVar67;
          auVar19._0_4_ = fVar61;
          auVar19._8_4_ = fVar76;
          auVar19._12_4_ = fVar87;
          auVar20._4_4_ = fVar67;
          auVar20._0_4_ = fVar61;
          auVar20._8_4_ = fVar76;
          auVar20._12_4_ = fVar87;
          auVar98 = NEON_ext(auVar19,auVar20,8,1);
          fVar74 = (float)uStack_f8 * fVar61 - (float)local_100 * fVar76;
          fVar99 = (float)local_100 * fVar67 - local_100._4_4_ * fVar61;
          fVar73 = local_100._4_4_ * fVar76 - (float)uStack_f8 * fVar67;
          fVar74 = fVar74 + fVar74;
          fVar99 = fVar99 + fVar99;
          auVar21._4_4_ = fVar67;
          auVar21._0_4_ = fVar61;
          auVar21._8_4_ = fVar76;
          auVar21._12_4_ = fVar87;
          auVar22._4_4_ = fVar67;
          auVar22._0_4_ = fVar61;
          auVar22._8_4_ = fVar76;
          auVar22._12_4_ = fVar87;
          auVar96 = NEON_ext(auVar21,auVar22,4,1);
          fVar73 = fVar73 + fVar73;
          dVar75 = (double)CONCAT44(fVar63 * fVar87 + fVar67 * fVar65 + fVar61 * fVar66,
                                    fVar62 * fVar87 + fVar61 * fVar65 + auVar98._0_4_ * fVar63) -
                   (double)CONCAT44(auVar96._4_4_ * fVar62,auVar96._0_4_ * fVar66);
          fVar86 = SUB84(dVar75,0);
          fVar88 = (float)((ulong)dVar75 >> 0x20);
          fVar90 = (fVar66 * fVar87 + fVar65 * fVar76 + fVar67 * fVar62) - fVar61 * fVar63;
          fVar97 = (fVar73 * fVar76 - fVar99 * fVar61) + (fVar74 * fVar87 - local_100._4_4_);
          fVar101 = ((fVar65 * fVar87 - fVar61 * fVar62) - fVar67 * fVar63) - fVar66 * fVar76;
          fVar92 = (fVar73 * fVar87 - (float)local_100) + (fVar99 * fVar67 - fVar74 * fVar76);
          fVar71 = (fVar74 * fVar61 - fVar73 * fVar67) + (fVar99 * fVar87 - (float)uStack_f8);
          fVar83 = fVar97 * fVar62 - fVar92 * fVar63;
          fVar99 = fVar71 * fVar63 - fVar97 * fVar66;
          fVar77 = fVar66 * fVar92 - fVar71 * fVar62;
          fVar83 = fVar83 + fVar83;
          fVar99 = fVar99 + fVar99;
          fVar77 = fVar77 + fVar77;
          fVar76 = fVar86 * fVar86;
          fVar61 = fVar88 * fVar88;
          auVar10._4_4_ = fVar61;
          auVar10._0_4_ = fVar76;
          auVar10._8_4_ = fVar90 * fVar90;
          auVar10._12_4_ = fVar101 * fVar101;
          auVar11._4_4_ = fVar61;
          auVar11._0_4_ = fVar76;
          auVar11._8_4_ = fVar90 * fVar90;
          auVar11._12_4_ = fVar101 * fVar101;
          auVar98 = NEON_ext(auVar10,auVar11,8,1);
          fVar76 = SQRT(fVar76 + fVar61 + auVar98._0_4_ + auVar98._4_4_);
          fVar61 = (float)*param_3;
          fVar87 = (float)((ulong)*param_3 >> 0x20);
          fVar73 = *(float *)(param_3 + 1);
          fVar74 = *(float *)((long)param_3 + 0xc);
          fVar86 = fVar86 / fVar76;
          fVar88 = fVar88 / fVar76;
          fVar90 = fVar90 / fVar76;
          fVar101 = fVar101 / fVar76;
          fVar93 = *(float *)(param_3 + 3);
          fVar89 = *(float *)(param_3 + 2);
          fVar84 = *(float *)((long)param_3 + 0x14);
          auVar15._4_4_ = fVar88;
          auVar15._0_4_ = fVar86;
          auVar15._8_4_ = fVar90;
          auVar15._12_4_ = fVar101;
          auVar16._4_4_ = fVar88;
          auVar16._0_4_ = fVar86;
          auVar16._8_4_ = fVar90;
          auVar16._12_4_ = fVar101;
          auVar96 = NEON_ext(auVar15,auVar16,4,1);
          auVar17._4_4_ = fVar88;
          auVar17._0_4_ = fVar86;
          auVar17._8_4_ = fVar90;
          auVar17._12_4_ = fVar101;
          auVar18._4_4_ = fVar88;
          auVar18._0_4_ = fVar86;
          auVar18._8_4_ = fVar90;
          auVar18._12_4_ = fVar101;
          auVar98 = NEON_ext(auVar17,auVar18,8,1);
          fVar76 = ((fVar74 * fVar101 - fVar61 * fVar86) - fVar88 * fVar87) - fVar73 * fVar90;
          fVar67 = (fVar61 * fVar101 + fVar74 * fVar86 + fVar73 * fVar88) - fVar87 * fVar90;
          fVar79 = fVar93 * fVar88 - fVar84 * fVar90;
          dVar75 = (double)CONCAT44(fVar73 * fVar101 + auVar96._4_4_ * fVar74 + fVar87 * fVar86,
                                    fVar87 * fVar101 + auVar96._0_4_ * fVar74 +
                                    fVar61 * auVar98._0_4_) -
                   (double)CONCAT44(fVar61 * fVar88,fVar86 * fVar73);
          fVar81 = fVar89 * fVar90 - fVar93 * fVar86;
          fVar91 = fVar84 * fVar86 - fVar89 * fVar88;
          fVar79 = fVar79 + fVar79;
          fVar73 = SUB84(dVar75,0);
          fVar81 = fVar81 + fVar81;
          fVar91 = fVar91 + fVar91;
          fVar74 = (float)((ulong)dVar75 >> 0x20);
          fVar61 = fVar67 * fVar67;
          fVar87 = fVar73 * fVar73;
          auVar13._4_4_ = fVar87;
          auVar13._0_4_ = fVar61;
          auVar13._8_4_ = fVar74 * fVar74;
          auVar13._12_4_ = fVar76 * fVar76;
          auVar14._4_4_ = fVar87;
          auVar14._0_4_ = fVar61;
          auVar14._8_4_ = fVar74 * fVar74;
          auVar14._12_4_ = fVar76 * fVar76;
          auVar98 = NEON_ext(auVar13,auVar14,8,1);
          fVar61 = SQRT(fVar61 + fVar87 + auVar98._0_4_ + auVar98._4_4_);
          fVar67 = fVar67 / fVar61;
          fVar73 = fVar73 / fVar61;
          fVar74 = fVar74 / fVar61;
          fVar76 = fVar76 / fVar61;
          fVar95 = fVar73 + fVar73;
          fVar70 = fVar74 + fVar74;
          fVar78 = (fVar67 + fVar67) * fVar76;
          fVar87 = (fVar67 + fVar67) * fVar67;
          fVar69 = 1.0 - (fVar95 * fVar73 + fVar70 * fVar74);
          fVar61 = 1.0 - (fVar87 + fVar70 * fVar74);
          fVar94 = fVar95 * fVar67 - fVar70 * fVar76;
          fVar80 = fVar95 * fVar67 + fVar70 * fVar76;
          fVar82 = fVar70 * fVar67 - fVar95 * fVar76;
          fVar74 = fVar70 * fVar67 + fVar95 * fVar76;
          fVar85 = fVar70 * fVar73 - fVar78;
          fVar78 = fVar70 * fVar73 + fVar78;
          local_250 = CONCAT44(fVar80,fVar69);
          local_240 = CONCAT44(fVar78,fVar61);
          local_230 = 1.0 - (fVar87 + fVar95 * fVar73);
          uStack_248 = CONCAT44(fVar94,fVar82);
          local_238 = CONCAT44(fVar85,fVar74);
          fVar76 = pfVar4[5];
          fVar87 = *pfVar57;
          fVar67 = *pfVar52;
          local_260 = *(float *)(lVar54 + 0x20) +
                      fVar65 + fVar99 * fVar92 + (fVar83 * fVar63 - fVar77 * fVar66) +
                      fVar89 + fVar79 * fVar101 + (fVar91 * fVar88 - fVar81 * fVar90) +
                      fVar67 + fVar69 * (fVar94 + fVar87 * fVar74 * fVar76);
          fStack_25c = *(float *)(lVar54 + 0x24) +
                       fVar65 + fVar77 * fVar97 + (fVar66 * fVar99 - fVar83 * fVar62) +
                       fVar84 + fVar81 * fVar101 + (fVar79 * fVar90 - fVar91 * fVar86) +
                       fVar67 + fVar80 * (fVar87 + fVar61 * fVar76 * fVar85);
          local_258 = *(float *)(lVar54 + 0x28) +
                      (fVar77 * fVar62 - fVar99 * fVar63) + fVar65 + fVar83 * fVar71 +
                      (fVar81 * fVar86 - fVar79 * fVar88) + fVar93 + fVar91 * fVar101 +
                      fVar67 + fVar82 * (fVar87 + fVar78 * fVar76 * local_230);
        }
      }
      lVar54 = param_5 + lVar56 * 0xd0;
      puVar58 = (undefined4 *)(lVar54 + 0x94);
      pcVar60 = (char *)(param_10 + lVar42 * 0x70);
      plVar55 = (long *)((ulong)plVar55 & 0xffffffff00000000 | (ulong)*(uint *)(lVar54 + 0x30));
                    /* try { // try from 013f1474 to 013f149f has its CatchHandler @ 013f1ff0 */
      FUN_01462500(&local_110,pfVar4[0xd],pfVar4,&local_250,&local_260,*puVar47,plVar55,pfVar4 + 6,
                   (long)*(char *)(pfVar4 + 0xe),(long)*pcVar60,(int)pcVar49[2],
                   *(int *)(lVar54 + 0x90),*puVar58,param_2 + 0x7c);
      *puVar43 = (undefined4)local_f0;
      *(undefined2 *)(puVar43 + 2) = 0;
      puVar43[1] = local_f0._4_4_;
      *(char *)((long)puVar43 + 10) = pcVar49[3];
      *(undefined1 *)((long)puVar43 + 0xb) = local_110._4_1_;
      *(undefined1 *)(puVar43 + 3) = local_110._4_1_;
      *(char *)((long)puVar43 + 0xd) = *pcVar49;
      *(undefined2 *)((long)puVar43 + 0xe) = *(undefined2 *)(pcVar49 + -2);
      if ((char)local_110 == '\0') {
        uVar2 = ~(uint)(float)uStack_108 + (int)*pcVar60;
        uVar3 = *(int *)(lVar54 + 0x90) + ~local_110._4_4_;
        if ((int)uVar2 <= (int)uVar3) {
          uVar3 = uVar2;
        }
        if (*(int *)(param_2 + 0x5c) == -1) goto LAB_013f1da4;
        fVar62 = pfVar4[0xd];
        plVar35 = plVar31 + (long)local_354 + 5;
        lVar54 = param_5 + lVar56 * 0xd0;
        uStack_2f8 = *(undefined8 *)(param_2 + 0x50);
        local_300 = *(undefined8 *)(param_2 + 0x48);
        local_2f0 = *(undefined8 *)(param_2 + 0x58);
        fVar63 = 2.5 / SQRT(*(float *)(param_7 + lVar42 * 0x40 + 0x30));
        fVar76 = fVar62 + fVar63;
        fVar62 = fVar62 - fVar63;
        if (fVar62 <= *(float *)(param_2 + 0x30)) {
          fVar62 = *(float *)(param_2 + 0x30);
        }
        local_360 = local_360 & 0xffffffff00000000 |
                    (ulong)*(uint *)(lVar54 + (long)(int)local_110._4_4_ * 0x10 + 0x30);
        if (*(float *)(param_2 + 0x34) <= fVar76) {
          fVar76 = *(float *)(param_2 + 0x34);
        }
                    /* try { // try from 013f15dc to 013f15f7 has its CatchHandler @ 013f1fe0 */
        uVar34 = FUN_01464498((float)(int)pcVar49[1],*(undefined4 *)(param_2 + 0x84),
                              *(float *)(param_1 + 0xc) * (float)(1 << (ulong)(uVar3 & 0x1f)),
                              *(undefined4 *)(lVar54 + 200),fVar76,fVar62,&local_300,pfVar4,
                              local_360,*puVar47,&local_250,&local_260,(long)(int)local_110._4_4_,
                              *puVar58,(long)*(int *)(param_2 + 0x5c),plVar35);
        iVar59 = (int)uVar34;
        *(byte *)((long)puVar43 + 9) = (byte)(uVar34 >> 0x20) & 1;
        if (iVar59 < 2) {
          uVar39 = 4;
          goto LAB_013f0e94;
        }
        if ((uVar34 & 0xffffffff) == 0xffffffff) goto LAB_013f1da4;
                    /* try { // try from 013f1634 to 013f1647 has its CatchHandler @ 013f1fd0 */
        FUN_01464b40(uVar3,(ulong)&local_110 | 4,(ulong)&local_110 | 8,(long)iVar59,plVar35,*puVar58
                     ,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14));
        uVar34 = -(local_368 >> 0x1f) & 0xfffffff000000000 | local_368 << 4;
        plVar36 = (long *)((long)plVar41 + uVar34);
        *plVar36 = (long)iVar59;
        plVar36[1] = (long)plVar35;
        cVar8 = (char)((ulong)local_110 >> 0x20);
        *(char *)(puVar43 + 3) = cVar8;
        plVar35 = (long *)((long)(plVar29 + 6) + uVar34);
        plVar35[1] = uStack_f8;
        *plVar35 = local_100;
        lVar42 = param_10 + lVar42 * 0x70;
        lVar54 = lVar42 + (long)(int)(float)uStack_108 * 8;
        iVar44 = (int)local_368;
        plVar35 = plVar1 + (long)iVar44 * 5;
        *(undefined4 *)((long)plVar35 + 0x1c) = *(undefined4 *)(lVar54 + 0x10);
        *(undefined4 *)(plVar35 + 4) = *(undefined4 *)(lVar54 + 0x14);
        lVar54 = *(long *)(lVar42 + 8);
        uVar12 = *(undefined8 *)(param_1 + 0x18);
        uVar6 = *(undefined4 *)(param_1 + 0x20);
        *(undefined2 *)((long)plVar35 + 6) = 0x101;
        *(short *)((long)plVar35 + 4) = (short)uVar6;
        *(short *)plVar35 = (short)uVar12;
        *(short *)((long)plVar35 + 2) = (short)((ulong)uVar12 >> 0x20);
        plVar35[1] = lVar54 + (long)iVar5 * (long)iVar26 * (long)(int)(float)uStack_108;
        plVar35[2] = *(long *)(lVar42 + (long)(int)(float)uStack_108 * 8 + 0x40);
        *(uint *)(plVar35 + 3) = local_110._4_4_;
        uVar34 = -(local_368 >> 0x1f) & 0xfffffffc00000000 | local_368 << 2;
        pcVar60 = (char *)((long)__s + uVar34 + (long)iVar44);
        pcVar60[1] = pcVar49[1];
        local_368 = (ulong)(iVar44 + 1);
        *pcVar60 = cVar8 + (char)local_208[*pcVar49];
        pcVar60[3] = cVar8;
        local_354 = local_354 + iVar59;
        pcVar60[4] = *pcVar49;
        *(int *)((long)__s_00 + uVar34) = (int)lVar53;
        if (param_18 != 0) {
          *(uint *)(pcVar48 + -8) = local_110._4_4_;
          *(int *)(pcVar48 + -4) = (int)*(short *)((long)puVar43 + 0xe);
          *pcVar48 = *pcVar49;
        }
      }
      else {
        if ((char)local_110 == '\x01') {
          uVar39 = 2;
        }
        else {
          uVar39 = 3;
        }
LAB_013f0e94:
        *(undefined1 *)(puVar43 + 2) = uVar39;
      }
      lVar53 = lVar53 + 1;
      puVar43 = puVar43 + 4;
      pcVar49 = pcVar49 + 8;
      pcVar48 = pcVar48 + 0x80;
    } while (param_11 != lVar53);
  }
                    /* try { // try from 013f1790 to 013f1793 has its CatchHandler @ 013f1e6c */
  (**(code **)(*DAT_019d2608 + 0x18))();
  lVar53 = *(long *)(param_1 + 0x28);
                    /* try { // try from 013f17a0 to 013f17c7 has its CatchHandler @ 013f1e94 */
  uVar27 = FUN_007f0050(lVar53 + 8);
  lVar54 = (long)iVar7;
  plVar35 = (long *)FUN_016f173c(uVar27,lVar54 * 0x20 + 0x28,8,&local_110,0);
  *plVar35 = lVar53;
  plVar35[1] = lVar54;
  plVar35[4] = local_100;
  plVar35[3] = (long)uStack_108;
  plVar35[2] = (long)local_110;
  plVar55 = plVar35 + 5;
  lVar53 = lVar54;
  if (iVar7 != 0) {
    do {
      plVar55[1] = 0;
      *plVar55 = 0;
      plVar55[3] = 0;
      plVar55[2] = 0;
      *(undefined2 *)((long)plVar55 + 6) = 0x101;
      plVar55[1] = 0;
      plVar55[2] = lVar72;
      *(undefined4 *)(plVar55 + 3) = 0xffffffff;
      lVar53 = lVar53 + -1;
      plVar55 = plVar55 + 4;
    } while (lVar53 != 0);
  }
  if (0 < (int)param_4) {
    uVar34 = 0;
    plVar55 = (long *)(param_5 + 0x38);
    lVar53 = param_5;
    do {
      piVar45 = (int *)(param_5 + uVar34 * 0xd0 + 0x90);
      if (0 < *piVar45) {
        lVar72 = 0;
        plVar36 = plVar35 + (long)local_208[uVar34] * 4 + 8;
        plVar37 = plVar55;
        do {
          lVar42 = *plVar37;
          plVar36[-3] = (ulong)*(uint6 *)(plVar37 + -1) | 0x101000000000000;
          plVar36[-2] = lVar42;
          plVar36[-1] = *(long *)(lVar53 + lVar72 * 8 + 0x98);
          *(int *)plVar36 = (int)lVar72;
          lVar72 = lVar72 + 1;
          plVar36 = plVar36 + 4;
          plVar37 = plVar37 + 2;
        } while (lVar72 < *piVar45);
      }
      uVar34 = uVar34 + 1;
      plVar55 = plVar55 + 0x1a;
      lVar53 = lVar53 + 0xd0;
    } while (uVar34 != (param_4 & 0xffffffff));
  }
  lVar53 = *(long *)(param_1 + 0x28);
                    /* try { // try from 013f18d0 to 013f18f3 has its CatchHandler @ 013f1e8c */
  uVar27 = FUN_007f0050(lVar53 + 8);
  iVar26 = (int)local_368;
  sVar46 = (size_t)iVar26;
  plVar36 = (long *)FUN_016f173c(uVar27,sVar46 + 0x28,8,&local_110,0);
  *plVar36 = lVar53;
  plVar36[1] = sVar46;
  plVar55 = plVar36 + 5;
  plVar36[4] = local_100;
  plVar36[3] = (long)uStack_108;
  plVar36[2] = (long)local_110;
  if (iVar26 != 0) {
    memset(plVar55,0,sVar46);
  }
  lVar53 = *(long *)(param_1 + 0x28);
                    /* try { // try from 013f1934 to 013f194f has its CatchHandler @ 013f1e84 */
  uVar27 = FUN_007f0050(lVar53 + 8);
  plVar37 = (long *)FUN_016f173c(uVar27,sVar46 * 0x10 + 0x30,0x10,&local_110,0);
  *plVar37 = lVar53;
  plVar37[1] = sVar46;
  plVar37[4] = local_100;
  plVar37[3] = (long)uStack_108;
  plVar37[2] = (long)local_110;
  lVar53 = *(long *)(param_1 + 0x28);
                    /* try { // try from 013f1978 to 013f1993 has its CatchHandler @ 013f1e7c */
  uVar27 = FUN_007f0050(lVar53 + 8);
  plVar38 = (long *)FUN_016f173c(uVar27,sVar46 * 8 + 0x28,8,&local_110,0);
  *plVar38 = lVar53;
  plVar38[1] = sVar46;
  plVar38[4] = local_100;
  plVar38[3] = (long)uStack_108;
  plVar38[2] = (long)local_110;
                    /* try { // try from 013f19c0 to 013f1a3f has its CatchHandler @ 013f1ec4 */
  (**(code **)(*DAT_019d2618 + 0x10))();
  if ((iVar26 != -1) && (iVar7 != -1)) {
    plVar50 = plVar37 + 6;
    (**(code **)(**(long **)(param_1 + 0x30) + 0x18))
              (*(long **)(param_1 + 0x30),param_2,sVar46,plVar29 + 6,sVar46,plVar1,sVar46,plVar41,
               lVar54,plVar35 + 5,sVar46,__s,sVar46,plVar55,sVar46,plVar50,sVar46,plVar38 + 5,
               param_18,param_19);
    (**(code **)(*DAT_019d2618 + 0x18))();
    if (iVar26 < 1) {
      iVar26 = 0;
    }
    else {
      iVar26 = 0;
      puVar43 = (undefined4 *)((long)plVar38 + 0x2c);
      do {
        cVar8 = (char)*plVar55;
        iVar5 = (int)*__s_00;
        if (cVar8 == '\x03') {
          *(undefined1 *)(param_15 + (long)iVar5 * 4 + 2) = 7;
        }
        else if (cVar8 == '\x02') {
          *(undefined1 *)(param_15 + (long)iVar5 * 4 + 2) = 6;
        }
        else if (cVar8 == '\x01') {
          *(undefined1 *)(param_15 + (long)iVar5 * 4 + 2) = 5;
        }
        else {
          *(undefined1 *)(param_15 + (long)iVar5 * 4 + 2) = 1;
          puVar58 = (undefined4 *)(param_17 + (long)iVar26 * 0x20);
          iVar26 = iVar26 + 1;
          *puVar58 = puVar43[-1];
          puVar58[1] = *puVar43;
          lVar53 = *plVar50;
          *(long *)(puVar58 + 6) = plVar50[1];
          *(long *)(puVar58 + 4) = lVar53;
        }
        plVar50 = plVar50 + 2;
        plVar55 = (long *)((long)plVar55 + 1);
        __s_00 = (long *)((long)__s_00 + 4);
        local_368 = local_368 - 1;
        puVar43 = puVar43 + 2;
      } while (local_368 != 0);
    }
    local_100 = plVar38[4];
    uStack_108 = (undefined8 *)plVar38[3];
    local_110 = (undefined8 *)plVar38[2];
    lVar53 = *plVar38;
    puVar47 = &local_110;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1b18 to 013f1b27 has its CatchHandler @ 013f2210 */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_100 = plVar37[4];
    uStack_108 = (undefined8 *)plVar37[3];
    local_110 = (undefined8 *)plVar37[2];
    lVar53 = *plVar37;
    puVar47 = &local_110;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1b5c to 013f1b6b has its CatchHandler @ 013f220c */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_100 = plVar36[4];
    uStack_108 = (undefined8 *)plVar36[3];
    local_110 = (undefined8 *)plVar36[2];
    lVar53 = *plVar36;
    puVar47 = &local_110;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1b98 to 013f1ba7 has its CatchHandler @ 013f2208 */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_100 = plVar35[4];
    uStack_108 = (undefined8 *)plVar35[3];
    local_110 = (undefined8 *)plVar35[2];
    lVar53 = *plVar35;
    puVar47 = &local_110;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1bd8 to 013f1be7 has its CatchHandler @ 013f2204 */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_210 = 0;
    local_1a0 = plVar33[4];
    uStack_1a8 = plVar33[3];
    local_1b0 = plVar33[2];
    lVar53 = *plVar33;
    puVar47 = &local_1b0;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1c1c to 013f1c2b has its CatchHandler @ 013f2200 */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_1a0 = plVar32[4];
    uStack_1a8 = plVar32[3];
    local_1b0 = plVar32[2];
    lVar53 = *plVar32;
    puVar47 = &local_1b0;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1c58 to 013f1c67 has its CatchHandler @ 013f21fc */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_1a0 = plVar31[4];
    uStack_1a8 = plVar31[3];
    local_1b0 = plVar31[2];
    lVar53 = *plVar31;
    puVar47 = &local_1b0;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1c94 to 013f1ca3 has its CatchHandler @ 013f21f8 */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_1a0 = plVar30[4];
    uStack_1a8 = plVar30[3];
    local_1b0 = plVar30[2];
    lVar53 = *plVar30;
    puVar47 = &local_1b0;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1cd4 to 013f1ce3 has its CatchHandler @ 013f21f4 */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_1a0 = plVar29[4];
    uStack_1a8 = plVar29[3];
    local_1b0 = plVar29[2];
    lVar53 = *plVar29;
    puVar47 = &local_1b0;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1d10 to 013f1d1f has its CatchHandler @ 013f21f0 */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    local_1a0 = plVar28[4];
    uStack_1a8 = plVar28[3];
    local_1b0 = plVar28[2];
    lVar53 = *plVar28;
    puVar47 = &local_1b0;
    do {
      puVar51 = (undefined8 *)puVar47[2];
                    /* try { // try from 013f1d4c to 013f1d5b has its CatchHandler @ 013f21ec */
      uVar27 = FUN_007f0050(lVar53 + 8);
      FUN_016f194c(uVar27,puVar47);
      puVar47 = puVar51;
    } while (puVar51 != (undefined8 *)0x0);
    if (*(long *)(lVar9 + 0x28) == local_88) {
      return iVar26;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_013f1da4:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 013f2214  FUN_013f2214  size=28

void FUN_013f2214(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[1];
  *(undefined8 *)(param_1 + 8) = uVar1;
  uVar1 = *param_3;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_3 + 1);
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  return;
}


// ==== 013f2230  FUN_013f2230  size=68

void FUN_013f2230(long param_1)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + -0x10);
  if (*(char *)(lVar1 + 9) == '\x01') {
    *(long *)(lVar1 + 0x10) = *(long *)(lVar1 + 0x10) + -1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(released_)",
               "A Handle<> instance is being released before the heap had been released.",0x48);
}


// ==== 013f2274  FUN_013f2274  size=880

void FUN_013f2274(undefined1 *param_1,long param_2,undefined8 *param_3,ulong param_4,uint param_5,
                 int param_6)

{
  undefined8 *puVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  int iVar22;
  long lVar23;
  undefined1 *puVar24;
  ulong uVar25;
  undefined8 *puVar26;
  int iVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  float fVar32;
  ulong uVar33;
  int iVar34;
  int iVar37;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar38;
  float fVar39;
  
  uVar12 = 0;
  if (0 < (int)param_5) {
    iVar7 = *(int *)(param_2 + 0x60);
    uVar10 = (uint)param_4;
    if ((int)uVar10 < iVar7) {
      uVar5 = param_6 << 1 | 1;
      lVar9 = (long)-param_6;
      iVar6 = -param_6;
      if (param_6 * -2 < 0 != SBORROW4(-param_6,param_6)) {
        iVar6 = param_6;
      }
      uVar3 = iVar6 + param_6;
      uVar2 = (ulong)uVar3 + 1;
      uVar8 = uVar2 & 0x1ffffffe0;
      uVar25 = uVar2 & 0x1fffffff8;
      uVar12 = 0;
      while( true ) {
        uVar11 = (uint)param_4;
        fVar39 = (float)(1 << (ulong)(uVar10 & 0x1f)) / (float)(1 << (ulong)(uVar11 & 0x1f));
        fVar32 = fVar39 + -1.0;
        uVar13 = (uint)(*(int *)(param_2 + 100) == 0);
        uVar33 = CONCAT44(fVar32,fVar32) ^
                 (CONCAT44(fVar32,fVar32) ^ CONCAT44(fVar32 * 0.5,fVar32 * 0.5)) &
                 CONCAT44((int)(uVar13 << 0x1f) >> 0x1f,(int)(uVar13 << 0x1f) >> 0x1f);
        fVar32 = (float)uVar33 + (float)*param_3 * fVar39;
        fVar39 = (float)(uVar33 >> 0x20) + (float)((ulong)*param_3 >> 0x20) * fVar39;
        iVar34 = (int)(float)(int)fVar32;
        iVar37 = (int)(float)(int)fVar39;
        if ((((iVar34 < param_6) ||
             ((int)*(short *)(param_2 +
                             (-(param_4 >> 0x1f & 1) & 0xfffffff000000000 |
                             (param_4 & 0xffffffff) << 4)) <= iVar34 + param_6)) ||
            (iVar37 < param_6)) ||
           ((int)*(short *)(param_2 + (long)(int)uVar11 * 0x10 + 2) <= iVar37 + param_6)) break;
        uVar35 = NEON_scvtf(CONCAT44(iVar37,iVar34),4);
        *(ulong *)(param_1 + uVar12 * 8 + 0x10) =
             CONCAT44((fVar39 + (float)param_6) - (float)((ulong)uVar35 >> 0x20),
                      (fVar32 + (float)param_6) - (float)uVar35);
        if (-1 < param_6) {
          lVar20 = param_2 + (long)(int)uVar11 * 0x10;
          lVar31 = (long)*(short *)(lVar20 + 4);
          lVar18 = *(long *)(param_1 + 8);
          uVar33 = (ulong)(uVar5 * uVar5 * (int)uVar12);
          lVar30 = *(long *)(lVar20 + 8);
          lVar4 = lVar18 + (ulong)(uVar5 * uVar5 * (int)uVar12);
          lVar19 = (lVar9 + iVar37) * lVar31;
          lVar14 = (long)iVar34;
          lVar17 = lVar19 + lVar14;
          iVar34 = 0;
          lVar29 = 0;
          puVar15 = (undefined8 *)(lVar30 + lVar9 + 0x10 + lVar17);
          lVar16 = lVar30 + lVar9 + lVar17;
          lVar17 = lVar30 + lVar17;
          lVar20 = lVar9;
          iVar37 = param_6;
          do {
            lVar28 = lVar9;
            if ((uVar3 < 7) || (iVar22 = uVar5 * (int)lVar29, (int)(iVar22 + uVar3) < iVar22)) {
LAB_013f2574:
              iVar22 = iVar37 + (int)lVar28;
              iVar27 = (iVar6 + 1) - (int)lVar28;
              puVar24 = (undefined1 *)(lVar17 + lVar28);
              do {
                iVar27 = iVar27 + -1;
                *(undefined1 *)(lVar4 + iVar22) = *puVar24;
                iVar22 = iVar22 + 1;
                puVar24 = puVar24 + 1;
              } while (iVar27 != 0);
            }
            else {
              lVar23 = (long)(int)((param_6 << 1 | 1U) * (int)lVar29);
              if (((ulong)(lVar30 + lVar19 + lVar9 + lVar14 + lVar29 * lVar31) <
                   lVar18 + uVar2 + uVar33 + lVar23) &&
                 (lVar18 + uVar33 + lVar23 <
                  lVar30 + lVar9 + (ulong)uVar3 + 1 + lVar19 + lVar14 + lVar29 * lVar31))
              goto LAB_013f2574;
              uVar21 = uVar8;
              puVar26 = puVar15;
              iVar22 = iVar34;
              if (uVar3 < 0x1f) {
                uVar21 = 0;
LAB_013f2544:
                iVar22 = iVar34 + (int)uVar21;
                lVar28 = uVar21 - uVar25;
                puVar26 = (undefined8 *)(lVar16 + uVar21);
                do {
                  lVar28 = lVar28 + 8;
                  *(undefined8 *)(lVar4 + iVar22) = *puVar26;
                  iVar22 = iVar22 + 8;
                  puVar26 = puVar26 + 1;
                } while (lVar28 != 0);
                lVar28 = uVar25 + lVar9;
                if (uVar2 != uVar25) goto LAB_013f2574;
              }
              else {
                do {
                  uVar35 = puVar26[-2];
                  uVar38 = puVar26[1];
                  uVar36 = *puVar26;
                  puVar1 = (undefined8 *)(lVar4 + iVar22);
                  uVar21 = uVar21 - 0x20;
                  puVar1[1] = puVar26[-1];
                  *puVar1 = uVar35;
                  puVar1[3] = uVar38;
                  puVar1[2] = uVar36;
                  puVar26 = puVar26 + 4;
                  iVar22 = iVar22 + 0x20;
                } while (uVar21 != 0);
                if (uVar2 != uVar8) {
                  uVar21 = uVar8;
                  lVar28 = uVar8 + lVar9;
                  if ((uVar2 & 0x18) == 0) goto LAB_013f2574;
                  goto LAB_013f2544;
                }
              }
            }
            lVar20 = lVar20 + 1;
            lVar29 = lVar29 + 1;
            iVar34 = iVar34 + uVar5;
            puVar15 = (undefined8 *)((long)puVar15 + lVar31);
            lVar16 = lVar16 + lVar31;
            lVar17 = lVar17 + lVar31;
            iVar37 = iVar37 + uVar5;
          } while (iVar6 + 1 != (int)lVar20);
        }
        uVar12 = uVar12 + 1;
        if ((param_5 <= uVar12) ||
           (param_4 = uVar12 + (long)(int)uVar10, (long)iVar7 <= (long)param_4)) break;
      }
    }
  }
  *param_1 = (char)uVar12;
  return;
}


// ==== 013f25e4  FUN_013f25e4  size=284

void FUN_013f25e4(byte *param_1,int param_2,ulong param_3,long param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if ('\0' < (char)*param_1) {
    uVar2 = (uint)*param_1;
    if (uVar2 < 2) {
      uVar2 = 1;
    }
    uVar3 = 0;
    if ((ulong)(long)param_2 <= param_3) {
      uVar3 = param_3 - (long)param_2;
    }
    uVar8 = (ulong)uVar2 - 1;
    if (uVar8 <= uVar3) {
      uVar3 = uVar8;
    }
    lVar7 = 0;
    if (3 < uVar3) {
      uVar4 = 0;
      if ((ulong)(long)param_2 <= param_3) {
        uVar4 = param_3 - (long)param_2;
      }
      if (uVar8 <= uVar4) {
        uVar4 = uVar8;
      }
      lVar7 = 0;
      if ((param_2 <= (int)uVar4 + param_2) && (uVar4 >> 0x20 == 0)) {
        uVar10 = (ulong)param_2;
        uVar4 = 0;
        if (uVar10 <= param_3) {
          uVar4 = param_3 - uVar10;
        }
        if (uVar8 <= uVar4) {
          uVar4 = uVar8;
        }
        if (((byte *)(param_4 + (uVar4 + uVar10) * 8 + 8) <= param_1 + 0x40) ||
           (lVar7 = 0, param_1 + uVar4 * 8 + 0x48 <= (byte *)(param_4 + (long)param_2 * 8))) {
          uVar8 = uVar3 + 1;
          uVar4 = 4;
          if ((uVar8 & 3) != 0) {
            uVar4 = uVar8 & 3;
          }
          pbVar6 = param_1 + 0x50;
          lVar7 = uVar8 - uVar4;
          lVar5 = ~uVar3 + uVar4;
          iVar9 = param_2;
          do {
            puVar1 = (undefined8 *)(param_4 + (long)iVar9 * 8);
            uVar11 = *puVar1;
            uVar13 = puVar1[3];
            uVar12 = puVar1[2];
            lVar5 = lVar5 + 4;
            iVar9 = iVar9 + 4;
            *(undefined8 *)(pbVar6 + -8) = puVar1[1];
            *(undefined8 *)(pbVar6 + -0x10) = uVar11;
            *(undefined8 *)(pbVar6 + 8) = uVar13;
            *(undefined8 *)pbVar6 = uVar12;
            pbVar6 = pbVar6 + 0x20;
          } while (lVar5 != 0);
        }
      }
    }
    param_2 = param_2 + (int)lVar7;
    lVar5 = (ulong)uVar2 - lVar7;
    pbVar6 = param_1 + lVar7 * 8 + 0x40;
    do {
      if (param_3 <= (ulong)(long)param_2) {
        return;
      }
      lVar5 = lVar5 + -1;
      *(undefined8 *)pbVar6 = *(undefined8 *)(param_4 + (long)param_2 * 8);
      param_2 = param_2 + 1;
      pbVar6 = pbVar6 + 8;
    } while (lVar5 != 0);
  }
  return;
}


// ==== 013f2740  FUN_013f2740  size=2080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_013f2740(int *param_1,float param_2,long param_3,int param_4,undefined8 *param_5,
                 long *param_6,undefined8 *param_7,long param_8,long param_9,undefined8 param_10,
                 undefined8 param_11,long param_12,long *param_13)

{
  uint uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  undefined1 uVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined8 uVar12;
  long *plVar13;
  long *plVar14;
  int *piVar15;
  char cVar16;
  ulong uVar17;
  long lVar18;
  float *pfVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  float *pfVar23;
  int *piVar24;
  int *piVar25;
  ulong uVar26;
  float *pfVar27;
  long lVar28;
  ulong uVar29;
  long *plVar30;
  ulong uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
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
  undefined1 auVar48 [16];
  float fVar49;
  undefined1 auVar50 [16];
  float fVar51;
  float fVar52;
  float fVar53;
  double dVar54;
  float fVar55;
  long local_18d0;
  long lStack_18c8;
  long local_18c0;
  long local_10d0;
  int local_10c8 [2];
  int local_10c0 [1024];
  long local_c0;
  long local_b8;
  undefined4 local_b0 [8];
  long local_90;
  long lStack_88;
  long local_80;
  int local_74;
  
  uVar31 = *(ulong *)param_6[2];
  iVar21 = (int)uVar31;
  if (((iVar21 == 0) || (param_8 == 0)) || (*(long *)param_7[2] == 0)) {
    *param_1 = 0;
    param_1[0x404] = 0;
    param_1[0x405] = 0;
    param_1[0x402] = 0;
    param_1[0x403] = 0;
  }
  else {
    FUN_013f3014(local_10c8,param_3,8,uVar31 & 0xffffffff);
    lVar28 = *(long *)param_7[2];
                    /* try { // try from 013f27c4 to 013f27e7 has its CatchHandler @ 013f2fa8 */
    uVar12 = FUN_007f0050(param_3 + 8);
    plVar13 = (long *)FUN_016f173c(uVar12,lVar28 * 0x30 + 0x30,0x10,&local_18d0,0);
    *plVar13 = param_3;
    plVar13[1] = lVar28;
    uVar29 = 0;
    plVar13[4] = local_18c0;
    plVar13[3] = lStack_18c8;
    plVar13[2] = local_18d0;
    uVar11 = _UNK_00415c78;
    uVar12 = _DAT_00415c70;
    if (*(long *)param_7[2] != 0) {
      piVar24 = (int *)*param_7;
      uVar26 = 0;
      piVar25 = piVar24 + *(long *)param_7[2] * 0xc;
      do {
        lVar28 = 0;
        piVar15 = (int *)(param_9 + 4);
        lVar20 = param_8 << 3;
        do {
          if ((piVar15[-1] == *piVar24) && (*piVar15 == piVar24[1])) {
            if (lVar20 != 0) {
              puVar2 = (undefined8 *)(param_12 + (lVar28 >> 0x1b));
              fVar36 = (float)puVar2[1];
              fVar38 = (float)((ulong)puVar2[1] >> 0x20);
              fVar33 = (float)*puVar2;
              fVar35 = (float)((ulong)*puVar2 >> 0x20);
              fVar32 = *(float *)(puVar2 + 2);
              fVar34 = *(float *)((long)puVar2 + 0x14);
              fVar37 = *(float *)(puVar2 + 3);
              uVar29 = uVar29 | 1L << (uVar26 & 0x3f);
              goto LAB_013f2858;
            }
            break;
          }
          lVar20 = lVar20 + -8;
          lVar28 = lVar28 + 0x100000000;
          piVar15 = piVar15 + 2;
        } while (lVar20 != 0);
        fVar32 = 0.0;
        fVar36 = (float)uVar11;
        fVar38 = (float)((ulong)uVar11 >> 0x20);
        fVar33 = (float)uVar12;
        fVar35 = (float)((ulong)uVar12 >> 0x20);
        fVar34 = 0.0;
        fVar37 = 0.0;
LAB_013f2858:
        fVar42 = *(float *)(param_5 + 1);
        fVar43 = *(float *)((long)param_5 + 0xc);
        auVar48._4_4_ = fVar35;
        auVar48._0_4_ = fVar33;
        auVar48._8_4_ = fVar36;
        auVar48._12_4_ = fVar38;
        auVar50._4_4_ = fVar35;
        auVar50._0_4_ = fVar33;
        auVar50._8_4_ = fVar36;
        auVar50._12_4_ = fVar38;
        auVar48 = NEON_ext(auVar48,auVar50,8,1);
        fVar40 = (float)*param_5;
        fVar41 = (float)((ulong)*param_5 >> 0x20);
        auVar7._4_4_ = fVar35;
        auVar7._0_4_ = fVar33;
        auVar7._8_4_ = fVar36;
        auVar7._12_4_ = fVar38;
        auVar8._4_4_ = fVar35;
        auVar8._0_4_ = fVar33;
        auVar8._8_4_ = fVar36;
        auVar8._12_4_ = fVar38;
        auVar50 = NEON_ext(auVar7,auVar8,4,1);
        dVar54 = (double)CONCAT44(fVar41 * fVar38 + fVar35 * fVar43 + fVar33 * fVar42,
                                  fVar40 * fVar38 + fVar33 * fVar43 + auVar48._0_4_ * fVar41) -
                 (double)CONCAT44(auVar50._4_4_ * fVar40,auVar50._0_4_ * fVar42);
        fVar47 = ((fVar43 * fVar38 - fVar33 * fVar40) - fVar35 * fVar41) - fVar42 * fVar36;
        fVar49 = (fVar42 * fVar38 + fVar43 * fVar36 + fVar35 * fVar40) - fVar33 * fVar41;
        fVar55 = fVar37 * fVar41 - fVar42 * fVar34;
        fVar45 = fVar32 * fVar42 - fVar37 * fVar40;
        fVar33 = fVar34 * fVar40 - fVar32 * fVar41;
        fVar55 = fVar55 + fVar55;
        fVar45 = fVar45 + fVar45;
        fVar33 = fVar33 + fVar33;
        fVar36 = SUB84(dVar54,0);
        fVar35 = fVar36 * fVar36;
        fVar39 = (float)((ulong)dVar54 >> 0x20);
        fVar38 = fVar39 * fVar39;
        auVar9._4_4_ = fVar38;
        auVar9._0_4_ = fVar35;
        auVar9._8_4_ = fVar49 * fVar49;
        auVar9._12_4_ = fVar47 * fVar47;
        auVar10._4_4_ = fVar38;
        auVar10._0_4_ = fVar35;
        auVar10._8_4_ = fVar49 * fVar49;
        auVar10._12_4_ = fVar47 * fVar47;
        auVar48 = NEON_ext(auVar9,auVar10,8,1);
        fVar35 = SQRT(fVar35 + fVar38 + auVar48._0_4_ + auVar48._4_4_);
        fVar51 = *(float *)(param_5 + 2);
        fVar52 = *(float *)((long)param_5 + 0x14);
        fVar53 = *(float *)(param_5 + 3);
        fVar36 = fVar36 / fVar35;
        fVar39 = fVar39 / fVar35;
        fVar49 = fVar49 / fVar35;
        fVar47 = fVar47 / fVar35;
        fVar38 = fVar39 + fVar39;
        fVar44 = fVar49 + fVar49;
        fVar46 = (fVar36 + fVar36) * fVar47;
        fVar35 = (fVar36 + fVar36) * fVar36;
        piVar24 = piVar24 + 0xc;
        pfVar23 = (float *)(plVar13 + uVar26 * 6 + 6);
        uVar26 = uVar26 + 1;
        pfVar23[2] = fVar44 * fVar36 + fVar38 * fVar47;
        pfVar23[3] = fVar51 + fVar43 + fVar55 * fVar32 + (fVar33 * fVar41 - fVar45 * fVar42);
        pfVar23[6] = fVar44 * fVar39 - fVar46;
        pfVar23[7] = fVar52 + fVar43 + fVar45 * fVar34 + (fVar42 * fVar55 - fVar33 * fVar40);
        pfVar23[8] = fVar44 * fVar36 - fVar38 * fVar47;
        pfVar23[9] = fVar44 * fVar39 + fVar46;
        *pfVar23 = 1.0 - (fVar38 * fVar39 + fVar44 * fVar49);
        pfVar23[1] = fVar38 * fVar36 - fVar44 * fVar47;
        pfVar23[4] = fVar38 * fVar36 + fVar44 * fVar47;
        pfVar23[5] = 1.0 - (fVar35 + fVar44 * fVar49);
        pfVar23[10] = 1.0 - (fVar35 + fVar38 * fVar39);
        pfVar23[0xb] = fVar53 + fVar43 + fVar33 * fVar37 + (fVar45 * fVar40 - fVar55 * fVar41);
      } while (piVar24 != piVar25);
    }
    local_10d0 = 0x200;
    memset(&local_18d0,0,0x800);
                    /* try { // try from 013f2a60 to 013f2a8f has its CatchHandler @ 013f2f60 */
    uVar12 = FUN_007f0050(param_3 + 8);
    plVar14 = (long *)FUN_016f173c(uVar12,(long)iVar21 * 0x14 + 0x28,8,&local_90,0);
    *plVar14 = param_3;
    plVar14[1] = (long)iVar21;
    plVar14[4] = local_80;
    pfVar23 = (float *)(plVar14 + 5);
    plVar14[3] = lStack_88;
    plVar14[2] = local_90;
    if (iVar21 < 1) {
      lVar28 = 0;
    }
    else {
      uVar26 = 0;
      lVar28 = 0;
      do {
        lVar20 = *param_6;
        if (((*(short *)(*param_13 + uVar26 * 4) < 0) ||
            (*(short *)(*param_13 + uVar26 * 4 + 2) < 0)) &&
           (uVar17 = (ulong)*(byte *)(lVar20 + uVar26 * 0x68 + 0x34),
           (uVar29 >> (uVar17 & 0x3f) & 1) != 0)) {
          pfVar19 = (float *)(plVar13 + uVar17 * 6 + 6);
          lVar18 = lVar20 + uVar26 * 0x68;
          fVar35 = *(float *)(lVar18 + 0xc);
          fVar32 = *(float *)(lVar18 + 4);
          fVar33 = *(float *)(lVar18 + 8);
          fVar36 = fVar32 + pfVar19[8] * (fVar33 + pfVar19[9] * fVar35 * pfVar19[10]) + pfVar19[0xb]
          ;
          if (0.0 <= fVar36) {
            fVar38 = fVar32 + pfVar19[4] * (fVar33 + pfVar19[5] * fVar35 * pfVar19[6]) + pfVar19[7];
            fVar32 = *pfVar19 + fVar32 * (pfVar19[1] + fVar33 * pfVar19[2] * fVar35) + pfVar19[3];
            fVar33 = 1.0 / SQRT(fVar32 + fVar32 * (fVar38 + fVar38 * fVar36 * fVar36));
            iVar21 = (int)((fVar32 * fVar33 + 0.25) * 8.0);
            iVar22 = (int)((fVar38 * fVar33 + 0.25) * 8.0);
            plVar30 = &local_90;
            if (7 < iVar21) {
              plVar30 = (long *)&local_74;
            }
            local_90 = CONCAT44(local_90._4_4_,iVar21);
            plVar3 = (long *)local_b0;
            if (-1 < iVar21) {
              plVar3 = plVar30;
            }
            local_b0[0] = 0;
            local_74 = 7;
            iVar21 = (int)((fVar36 * fVar33 + 0.25) * 8.0);
            plVar30 = &local_90;
            if (7 < iVar22) {
              plVar30 = (long *)&local_74;
            }
            local_90 = CONCAT44(local_90._4_4_,iVar22);
            plVar4 = (long *)local_b0;
            if (-1 < iVar22) {
              plVar4 = plVar30;
            }
            local_b0[0] = 0;
            local_74 = 7;
            plVar30 = &local_90;
            if (7 < iVar21) {
              plVar30 = (long *)&local_74;
            }
            local_90 = CONCAT44(local_90._4_4_,iVar21);
            local_b0[0] = 0;
            local_74 = 7;
            plVar5 = (long *)local_b0;
            if (-1 < iVar21) {
              plVar5 = plVar30;
            }
            cVar16 = '\0';
            uVar1 = (int)*plVar5 + ((int)*plVar4 + (int)*plVar3 * 8) * 8;
            uVar17 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2;
            *(int *)((long)&local_18d0 + uVar17) = *(int *)((long)&local_18d0 + uVar17) + 1;
            if (1 < param_4) {
              fVar35 = fVar33 * param_2;
              fVar34 = *(float *)(lVar20 + uVar26 * 0x68 + 0x38) * 1.4;
              if (fVar34 < fVar35) {
                cVar16 = '\0';
                do {
                  fVar35 = fVar35 * 0.5;
                  cVar16 = cVar16 + '\x01';
                  if (fVar35 <= fVar34) break;
                } while (cVar16 + 1 < param_4);
              }
            }
            pfVar19 = pfVar23 + lVar28 * 5;
            lVar28 = lVar28 + 1;
            *pfVar19 = fVar32 * fVar33;
            pfVar19[1] = fVar38 * fVar33;
            pfVar19[2] = fVar36 * fVar33;
            pfVar19[3] = (float)uVar26;
            *(char *)(pfVar19 + 4) = cVar16;
          }
        }
        uVar26 = uVar26 + 1;
      } while (uVar26 != (uVar31 & 0xffffffff));
      if (local_10d0 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
    }
    uVar1 = local_10c8[0] * local_10c8[0] * local_10c8[0];
    if (0 < (int)uVar1) {
      iVar21 = 0;
      uVar31 = (ulong)uVar1;
      piVar24 = local_10c0 + 1;
      plVar30 = &local_18d0;
      do {
        piVar24[-1] = iVar21;
        *piVar24 = 0;
        uVar31 = uVar31 - 1;
        piVar24 = piVar24 + 2;
        iVar21 = (int)*plVar30 + iVar21;
        plVar30 = (long *)((long)plVar30 + 4);
      } while (uVar31 != 0);
    }
    if (lVar28 * 0x14 != 0) {
      pfVar19 = pfVar23 + lVar28 * 5;
      do {
        fVar32 = *pfVar23;
        fVar33 = pfVar23[1];
        fVar35 = pfVar23[2];
        fVar36 = (float)local_10c8[0];
        local_74 = local_10c8[0] + -1;
        iVar22 = (int)((fVar32 + 0.25) * fVar36);
        iVar21 = (int)((fVar33 + 0.25) * fVar36);
        plVar30 = &local_90;
        if (local_10c8[0] <= iVar22) {
          plVar30 = (long *)&local_74;
        }
        fVar38 = pfVar23[3];
        uVar6 = *(undefined1 *)(pfVar23 + 4);
        local_b0[0] = 0;
        local_90 = CONCAT44(local_90._4_4_,iVar22);
        plVar3 = (long *)local_b0;
        if (-1 < iVar22) {
          plVar3 = plVar30;
        }
        local_90 = CONCAT44(local_90._4_4_,iVar21);
        plVar30 = &local_90;
        if (local_10c8[0] <= iVar21) {
          plVar30 = (long *)&local_74;
        }
        iVar22 = (int)((fVar35 + 0.25) * fVar36);
        local_b0[0] = 0;
        plVar4 = (long *)local_b0;
        if (-1 < iVar21) {
          plVar4 = plVar30;
        }
        plVar30 = &local_90;
        if (local_10c8[0] <= iVar22) {
          plVar30 = (long *)&local_74;
        }
        local_90 = CONCAT44(local_90._4_4_,iVar22);
        local_b0[0] = 0;
        plVar5 = (long *)local_b0;
        if (-1 < iVar22) {
          plVar5 = plVar30;
        }
        lVar28 = (long)((int)*plVar5 + ((int)*plVar4 + (int)*plVar3 * local_10c8[0]) * local_10c8[0]
                       );
        pfVar23 = pfVar23 + 5;
        pfVar27 = (float *)(local_b8 + (long)local_10c0[lVar28 * 2] * 0x14 +
                           (long)local_10c0[lVar28 * 2 + 2] * 0x14);
        *pfVar27 = fVar32;
        pfVar27[1] = fVar33;
        pfVar27[2] = fVar35;
        *(undefined1 *)(pfVar27 + 4) = uVar6;
        pfVar27[3] = fVar38;
        local_10c0[lVar28 * 2 + 1] = local_10c0[lVar28 * 2 + 1] + 1;
      } while (pfVar23 != pfVar19);
    }
    *param_1 = local_10c8[0];
    *(long *)(param_1 + 0x402) = local_c0;
    __memcpy_chk(param_1 + 2,local_10c0,local_c0 << 3,0x1010);
    lVar28 = local_b8;
    local_c0 = 0;
    local_b8 = 0;
    *(long *)(param_1 + 0x404) = lVar28;
    local_80 = plVar14[4];
    lStack_88 = plVar14[3];
    local_90 = plVar14[2];
    lVar28 = *plVar14;
    plVar14 = &local_90;
    do {
      plVar30 = (long *)plVar14[2];
                    /* try { // try from 013f2ea0 to 013f2eaf has its CatchHandler @ 013f3010 */
      uVar12 = FUN_007f0050(lVar28 + 8);
      FUN_016f194c(uVar12,plVar14);
      plVar14 = plVar30;
    } while (plVar30 != (long *)0x0);
    local_18c0 = plVar13[4];
    lStack_18c8 = plVar13[3];
    local_18d0 = plVar13[2];
    lVar28 = *plVar13;
    plVar13 = &local_18d0;
    do {
      plVar14 = (long *)plVar13[2];
                    /* try { // try from 013f2edc to 013f2eeb has its CatchHandler @ 013f300c */
      uVar12 = FUN_007f0050(lVar28 + 8);
      FUN_016f194c(uVar12,plVar13);
      lVar20 = local_b8;
      plVar13 = plVar14;
    } while (plVar14 != (long *)0x0);
    local_b8 = 0;
    if (lVar20 != 0) {
      local_18c0 = *(undefined8 *)(lVar20 + -8);
      lStack_18c8 = *(undefined8 *)(lVar20 + -0x10);
      local_18d0 = *(long *)(lVar20 + -0x18);
      lVar28 = *(long *)(lVar20 + -0x28);
      plVar13 = &local_18d0;
      do {
        plVar14 = (long *)plVar13[2];
                    /* try { // try from 013f2f20 to 013f2f2f has its CatchHandler @ 013f3008 */
        uVar12 = FUN_007f0050(lVar28 + 8);
        FUN_016f194c(uVar12,plVar13);
        plVar13 = plVar14;
      } while (plVar14 != (long *)0x0);
    }
  }
  return;
}


// ==== 013f3014  FUN_013f3014  size=244

void FUN_013f3014(int *param_1,long param_2,int param_3,int param_4)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  size_t __n;
  long local_50;
  long lStack_48;
  long local_40;
  
  iVar1 = param_3 * param_3 * param_3;
  *param_1 = param_3;
  *(long *)(param_1 + 0x402) = (long)iVar1;
  if (iVar1 != 0) {
    memset(param_1 + 2,0,(long)iVar1 << 3);
  }
  param_1[0x404] = 0;
  param_1[0x405] = 0;
                    /* try { // try from 013f3060 to 013f3083 has its CatchHandler @ 013f3108 */
  uVar2 = FUN_007f0050(param_2 + 8);
  __n = ((long)param_4 + (long)param_4 * 4) * 4;
  plVar3 = (long *)FUN_016f173c(uVar2,__n + 0x28,8,&local_50,0);
  *plVar3 = param_2;
  plVar3[1] = (long)param_4;
  plVar3[4] = local_40;
  plVar3[3] = lStack_48;
  plVar3[2] = local_50;
  if (param_4 != 0) {
    memset(plVar3 + 5,0,__n);
  }
  lVar4 = *(long *)(param_1 + 0x404);
  *(long **)(param_1 + 0x404) = plVar3 + 5;
  if (lVar4 != 0) {
    lStack_48 = *(undefined8 *)(lVar4 + -0x10);
    local_50 = *(long *)(lVar4 + -0x18);
    local_40 = *(undefined8 *)(lVar4 + -8);
    lVar4 = *(long *)(lVar4 + -0x28);
    plVar3 = &local_50;
    do {
      plVar5 = (long *)plVar3[2];
                    /* try { // try from 013f30dc to 013f30eb has its CatchHandler @ 013f3160 */
      uVar2 = FUN_007f0050(lVar4 + 8);
      FUN_016f194c(uVar2,plVar3);
      plVar3 = plVar5;
    } while (plVar5 != (long *)0x0);
  }
  return;
}


// ==== 013f3164  FUN_013f3164  size=812

void FUN_013f3164(long *param_1,int param_2,char param_3,long *param_4,int *param_5,
                 undefined8 param_6,undefined8 param_7,long *param_8,long param_9)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  char cVar5;
  ushort uVar6;
  int iVar7;
  short sVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  long lVar19;
  float fVar20;
  long local_b0;
  long lStack_a8;
  long local_a0;
  undefined1 local_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  ulong uStack_78;
  
  if ((*(long *)param_4[2] != 0) && (iVar15 = *param_5, iVar15 * iVar15 * iVar15 != 0)) {
    lVar4 = param_1[1];
    uVar6 = *(ushort *)(*param_1 + 4);
    if ((short)uVar6 < 0) {
      uVar10 = 0;
    }
    else {
      uVar10 = 0;
      do {
        if (-1 < *(short *)(lVar4 + (long)(short)uVar10 * 2)) break;
        uVar10 = (uint)(short)((short)uVar10 + 1);
      } while ((int)uVar10 <= (int)(short)uVar6);
    }
    uVar1 = uVar6 + 1;
    uVar11 = uVar1 & 0xffff;
    uVar2 = 0;
    if (uVar11 == uVar1) {
      uVar2 = uVar10;
    }
    iVar15 = 0;
    if (uVar11 != (uVar2 & 0xffff)) {
      iVar15 = 0;
      iVar16 = 0;
      iVar17 = 0;
      fVar20 = 0.0;
      uVar10 = uVar2 & 0xffff | (uint)uVar6 << 0x10;
      do {
        lVar12 = param_1[2];
        lVar19 = (long)(short)uVar10;
        uVar11 = uVar10;
        uVar1 = uVar10;
        if (((*(int *)(lVar12 + lVar19 * 0x28 + 8) == param_2) &&
            (piVar18 = (int *)(lVar12 + lVar19 * 0x28 + 0x24), *piVar18 == -1)) &&
           (*(char *)(lVar12 + lVar19 * 0x28 + 0x21) != '\0')) {
          cVar5 = *(char *)(lVar12 + lVar19 * 0x28 + 0x1e);
          if ((long)cVar5 == -1) {
LAB_013f3458:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          if ((cVar5 != '\0') && (param_1[7] == 0)) goto LAB_013f3458;
          if (cVar5 != '\0') {
            lVar12 = param_1[7] + (long)((int)param_1[8] * (int)(short)uVar10) * 0x40 + 0xc;
            lVar13 = (long)cVar5 << 6;
            do {
              if (*(char *)(lVar12 + -0xc) == param_3) {
                lStack_a8 = param_4[1];
                local_b0 = *param_4;
                local_a0 = param_4[2];
                local_98 = 1;
                iVar15 = iVar15 + 1;
                uVar9 = FUN_014037e4(lVar12,&local_b0,param_5,param_1[5] + lVar19 * 0x28,
                                     (long)*(char *)(param_1[3] + lVar19 * 0x40 + 0x38));
                *piVar18 = (int)(short)uVar9;
                if (((uint)uVar9 >> 0xf & 1) == 0) {
                  sVar8 = (short)((ulong)uVar9 >> 0x20);
                  iVar7 = (int)(short)((ulong)uVar9 >> 0x10);
                  if (0 < sVar8) {
                    fVar20 = fVar20 + (float)iVar7 / (float)(int)sVar8;
                  }
                  lVar12 = *param_8 + lVar19 * 0x28;
                  lVar19 = *(long *)(lVar12 + 0x20);
                  *(long *)(lVar12 + 0x20) = lVar19 + 1;
                  piVar3 = (int *)(lVar12 + lVar19 * 8);
                  *piVar3 = *piVar18;
                  piVar3[1] = iVar7;
                  uStack_78 = *(ulong *)(param_9 + 0xe8);
                  uStack_88 = (ulong)*(byte *)(*param_4 + (long)*piVar18 * 0x68 + 0x34);
                  if (uStack_78 <= uStack_88) {
                    local_90 = "mapPoints[trackInfo.mapPointIndex].hostSubmapIdx";
                    local_80 = 
                    "trackerOutput.mapToFrameTrackerMetrics.numMatchedMapPointsPerSubmap.size()";
                    /* WARNING: Subroutine does not return */
                    FUN_007053f8("mapPoints[trackInfo.mapPointIndex].hostSubmapIdx < trackerOutput.mapToFrameTrackerMetrics.numMatchedMapPointsPerSubmap.size()"
                                 ,&local_90,&DAT_0040e0d9,0);
                  }
                  iVar17 = iVar17 + iVar7;
                  iVar16 = iVar16 + 1;
                  *(int *)(param_9 + 0xc0 + uStack_88 * 4) =
                       *(int *)(param_9 + 0xc0 + uStack_88 * 4) + 1;
                }
                break;
              }
              lVar13 = lVar13 + -0x40;
              lVar12 = lVar12 + 0x40;
            } while (lVar13 != 0);
          }
        }
        do {
          uVar14 = uVar1;
          uVar2 = uVar14 + 1;
          uVar1 = (uint)(short)uVar2;
          uVar11 = uVar11 & 0xffff0000 | uVar2 & 0xffff;
          if ((int)uVar10 >> 0x10 < (int)uVar1) break;
        } while (*(short *)(lVar4 + (long)(int)uVar1 * 2) < 0);
        uVar10 = uVar11;
      } while ((uint)uVar6 != (uVar14 & 0xffff));
      if (0 < iVar16) {
        *(float *)(param_9 + 0x120) = (float)iVar17 / (float)iVar16;
        *(float *)(param_9 + 0x124) = fVar20 / (float)iVar16;
      }
    }
    *(int *)(param_9 + 300) = iVar15;
  }
  return;
}


// ==== 013f3490  FUN_013f3490  size=284

void FUN_013f3490(undefined8 param_1,uint *param_2,long param_3)

{
  uint uVar1;
  char *local_40;
  long lStack_38;
  char *local_30;
  undefined8 uStack_28;
  
  if (param_3 < 3) {
    local_40 = "version";
    local_30 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_28 = 3;
    lStack_38 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_40,
                 &DAT_0040e0d9,0);
  }
  uVar1 = *param_2 ^ (int)*param_2 >> 0x1f;
  if (uVar1 != 0) {
    switch(uVar1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888();
    default:
                    /* WARNING: Subroutine does not return */
      FUN_00f50888();
    }
  }
  FUN_014365f0(param_1);
  FUN_01436940(*(undefined8 *)(param_2 + 2),param_1,"Slope","");
  FUN_01436940(*(undefined8 *)(param_2 + 4),param_1,"OffsetPa","");
  local_40 = (char *)0x7261656e694c0c;
  FUN_0143673c(param_1,"Name","",&local_40);
  if (((ulong)local_40 & 1) != 0) {
    free(local_30);
  }
  return;
}


// ==== 013f35ac  FUN_013f35ac  size=304

void FUN_013f35ac(undefined8 param_1,long param_2,long param_3)

{
  long lVar1;
  byte local_98 [16];
  void *local_88;
  byte local_80 [16];
  void *local_70;
  char *local_68;
  long lStack_60;
  char *local_58;
  undefined8 uStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_3 < 3) {
    local_68 = "version";
    local_58 = "calib_structs::kMinimumCalibrationFormatVersion";
    uStack_50 = 3;
    lStack_60 = param_3;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("version >= calib_structs::kMinimumCalibrationFormatVersion",&local_68,
                 &DAT_0040e0d9,0);
  }
  FUN_014365f0(param_1);
                    /* try { // try from 013f35e4 to 013f3623 has its CatchHandler @ 013f36e0 */
  FUN_01911874(local_80,param_2);
  FUN_0143673c(param_1,"Label","",local_80);
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  FUN_01911874(local_98,param_2 + 0x18);
  FUN_0143673c(param_1,"SerialNumber","",local_98);
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
                    /* try { // try from 013f3650 to 013f365b has its CatchHandler @ 013f36dc */
  FUN_013f3490(&local_68,param_2 + 0x30,param_3);
  FUN_014366a8(param_1,"PressureModel","",&local_68);
  FUN_0147da84(&local_68);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013f36f4  FUN_013f36f4  size=364

void FUN_013f36f4(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  void *local_50;
  char local_48;
  byte local_40;
  undefined7 uStack_3f;
  void *local_30;
  char local_28;
  
  FUN_01436114(&local_40,param_2,"Slope","");
  if (local_28 == '\x02') {
                    /* try { // try from 013f372c to 013f3737 has its CatchHandler @ 013f3840 */
    FUN_01911874(&local_60,&local_40);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_50;
    param_1[1] = uStack_58;
    *param_1 = CONCAT71(uStack_5f,local_60);
  }
  else {
    if (local_28 != '\x01') {
                    /* try { // try from 013f380c to 013f380f has its CatchHandler @ 013f3818 */
      FUN_00c5c824();
LAB_013f3810:
                    /* try { // try from 013f3810 to 013f3813 has its CatchHandler @ 013f3814 */
      uVar1 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 013f3810 with catch @ 013f3814 */
                    /* catch() { ... } // from try @ 013f3784 with catch @ 013f381c */
      if ((local_48 == '\x02') && ((local_60 & 1) != 0)) {
        free(local_50);
      }
      if ((local_28 == '\x02') && ((local_40 & 1) != 0)) {
        free(local_30);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar1);
    }
    uVar1 = CONCAT71(uStack_3f,local_40);
    FUN_01436114(&local_60,param_2,"OffsetPa","");
    if (local_48 == '\x02') {
                    /* try { // try from 013f3784 to 013f378f has its CatchHandler @ 013f381c */
      FUN_01911874(&local_78,&local_60);
      param_1[2] = local_68;
      param_1[1] = uStack_70;
      *param_1 = local_78;
      *(undefined1 *)(param_1 + 3) = 2;
      if ((local_48 == '\x02') && ((local_60 & 1) != 0)) {
        free(local_50);
      }
    }
    else {
      if (local_48 != '\x01') goto LAB_013f3810;
      *(undefined1 *)(param_1 + 3) = 1;
      *param_1 = uVar1;
      param_1[1] = CONCAT71(uStack_5f,local_60);
    }
  }
  if ((local_28 == '\x02') && ((local_40 & 1) != 0)) {
    free(local_30);
  }
  return;
}


// ==== 013f3868  FUN_013f3868  size=1620

void FUN_013f3868(ulong *param_1,undefined8 param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  ulong uVar6;
  ulong uVar7;
  void *pvVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 in_x4;
  undefined8 in_x5;
  ulong local_190;
  undefined8 uStack_188;
  void *local_180;
  char local_178;
  byte local_168;
  undefined1 uStack_167;
  undefined6 uStack_166;
  ulong uStack_160;
  void *local_158;
  char local_150;
  byte local_148;
  undefined1 uStack_147;
  undefined6 uStack_146;
  ulong uStack_140;
  void *local_138;
  char local_130;
  byte local_128;
  undefined7 uStack_127;
  undefined8 uStack_120;
  void *local_118;
  char local_110;
  uint local_108 [2];
  undefined8 uStack_100;
  void *local_f8;
  char local_f0;
  ulong *local_e8;
  long *local_e0;
  void *local_d8;
  ulong *local_d0;
  uint uStack_c8;
  undefined4 uStack_c4;
  void *local_c0;
  char local_b8;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_98;
  ulong uStack_90;
  void *pvStack_88;
  uint local_80 [2];
  undefined8 local_78;
  undefined8 uStack_70;
  uint local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_78 = 0;
  uStack_70 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_98 = 0;
  local_a0 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  uStack_90 = 0;
  local_80[0] = 0;
  FUN_01435e40(&local_148,param_2,"Label","");
  if (local_130 == '\x02') {
                    /* try { // try from 013f38cc to 013f38d7 has its CatchHandler @ 013f3f74 */
    FUN_01911874(&local_d0,&local_148);
    *(undefined1 *)(param_1 + 9) = 2;
    param_1[2] = (ulong)local_c0;
    param_1[1] = CONCAT44(uStack_c4,uStack_c8);
    *param_1 = (ulong)local_d0;
  }
  else {
    if (local_130 != '\x01') {
                    /* try { // try from 013f3d98 to 013f3d9b has its CatchHandler @ 013f3f3c */
      FUN_00c5c824();
LAB_013f3d9c:
                    /* try { // try from 013f3d9c to 013f3d9f has its CatchHandler @ 013f3e00 */
      FUN_00c5c824();
LAB_013f3da0:
                    /* try { // try from 013f3da0 to 013f3dbb has its CatchHandler @ 013f3df8 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","logic error; switch must return",0x1f);
    }
    local_b0 = CONCAT62(uStack_146,CONCAT11(uStack_147,local_148));
    local_a0 = local_138;
    uStack_a8 = uStack_140;
    local_148 = 0;
    uStack_147 = 0;
    FUN_01435e40(&local_168,param_2,"SerialNumber","");
    if (local_150 == '\x02') {
                    /* try { // try from 013f3934 to 013f393f has its CatchHandler @ 013f3f44 */
      FUN_01911874(&local_d0,&local_168);
      *(undefined1 *)(param_1 + 9) = 2;
      param_1[2] = (ulong)local_c0;
      param_1[1] = CONCAT44(uStack_c4,uStack_c8);
      *param_1 = (ulong)local_d0;
    }
    else {
      if (local_150 != '\x01') goto LAB_013f3d9c;
      if ((local_98 & 1) != 0) {
        free(pvStack_88);
      }
      local_98 = CONCAT62(uStack_166,CONCAT11(uStack_167,local_168));
      pvStack_88 = local_158;
      local_168 = 0;
      uStack_167 = 0;
      local_58 = 0;
      uStack_50 = 0;
      uStack_90 = uStack_160;
      local_60 = 0;
      FUN_01435a38(&local_d0,param_2,"PressureModel","");
      if (local_b8 != '\x02') {
        if (local_b8 == '\x01') {
          local_e0 = (long *)CONCAT44(uStack_c4,uStack_c8);
          local_e8 = local_d0;
          if (local_e0 != (long *)0x0) {
            FUN_0192a820(1,local_e0 + 1);
          }
          local_d8 = local_c0;
                    /* try { // try from 013f3a14 to 013f3a2b has its CatchHandler @ 013f3e88 */
          FUN_013f3ff8(local_108,&local_e8,"Name","");
          if (local_f0 == '\x02') {
                    /* try { // try from 013f3a38 to 013f3a43 has its CatchHandler @ 013f3dfc */
            FUN_01911874(&local_128,local_108);
            local_190 = CONCAT71(uStack_127,local_128);
            local_178 = '\x02';
            uStack_188 = uStack_120;
            local_180 = local_118;
joined_r0x013f3a64:
            if ((local_f0 == '\x02') && (((byte)local_108[0] & 1) != 0)) {
              free(local_f8);
            }
            if ((local_e0 != (long *)0x0) &&
               (lVar9 = FUN_0192a880(0xffffffffffffffff,local_e0 + 1), lVar9 == 0)) {
              (**(code **)(*local_e0 + 0x10))(local_e0);
              FUN_01910a4c(local_e0);
            }
            goto LAB_013f3b00;
          }
          if (local_f0 == '\x01') {
            if (local_108[0] != 0) goto LAB_013f3da0;
                    /* try { // try from 013f3a7c to 013f3a87 has its CatchHandler @ 013f3e04 */
            FUN_013f36f4(&local_128,&local_e8);
                    /* try { // try from 013f3a88 to 013f3a93 has its CatchHandler @ 013f3dd0 */
            FUN_013f410c(&local_190,&local_128);
            if ((local_110 == '\x02') && ((local_128 & 1) != 0)) {
              free(local_118);
            }
            local_110 = '\0';
            goto joined_r0x013f3a64;
          }
        }
        else {
                    /* try { // try from 013f3dbc to 013f3dbf has its CatchHandler @ 013f3dcc */
          FUN_00c5c824();
LAB_013f3dc0:
                    /* try { // try from 013f3dc0 to 013f3dc3 has its CatchHandler @ 013f3dc8 */
          FUN_00c5c824();
        }
                    /* try { // try from 013f3dc4 to 013f3dc7 has its CatchHandler @ 013f3e04 */
        uVar10 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 013f3dc0 with catch @ 013f3dc8 */
                    /* catch() { ... } // from try @ 013f3b80 with catch @ 013f3e34 */
        if (local_178 == '\x02') {
          if ((local_190 & 1) != 0) {
            free(local_180);
          }
        }
        else if (local_178 == '\x01') {
                    /* try { // try from 013f3e5c to 013f3e6b has its CatchHandler @ 013f3e84 */
          FUN_00f9aab4(local_190 & 0xffffffff,(uint)local_190 ^ (int)(uint)local_190 >> 0x1f,
                       &local_d0,(ulong)&local_190 | 8,in_x4,in_x5,0,0);
        }
        if (((local_150 == '\x02') || (local_150 == '\x01')) && ((local_168 & 1) != 0)) {
          free(local_158);
        }
        if (((local_130 == '\x02') || (local_130 == '\x01')) && ((local_148 & 1) != 0)) {
          free(local_138);
        }
                    /* try { // try from 013f3fa4 to 013f3fb7 has its CatchHandler @ 013f3ff0 */
        FUN_00f9aab4(local_80[0],local_80[0] ^ (int)local_80[0] >> 0x1f,&local_d0,&local_78,in_x4,
                     in_x5,0,0);
        if (((byte)local_98 & 1) == 0) {
          if ((local_b0 & 1) != 0) {
LAB_013f3fe0:
            free(local_a0);
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar10);
          }
        }
        else {
          free(pvStack_88);
          if (((byte)local_b0 & 1) != 0) goto LAB_013f3fe0;
        }
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar10);
      }
                    /* try { // try from 013f39c4 to 013f39cf has its CatchHandler @ 013f3ec0 */
      FUN_01911874(local_108,&local_d0);
      local_190 = (ulong)local_108[0];
      local_178 = '\x02';
      uStack_188 = uStack_100;
      local_180 = local_f8;
LAB_013f3b00:
      if (local_b8 == '\x02') {
        if (((ulong)local_d0 & 1) != 0) {
          free(local_c0);
        }
      }
      else if (((local_b8 == '\x01') &&
               (plVar2 = (long *)CONCAT44(uStack_c4,uStack_c8), plVar2 != (long *)0x0)) &&
              (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar9 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
                    /* try { // try from 013f3b60 to 013f3b73 has its CatchHandler @ 013f3f40 */
      FUN_00f9aab4(local_60,local_60 ^ (int)local_60 >> 0x1f,&local_d0,&local_58,in_x4,in_x5,0,0);
      if (local_178 == '\x02') {
                    /* try { // try from 013f3b80 to 013f3b8b has its CatchHandler @ 013f3e34 */
        FUN_01911874(&local_d0,&local_190);
        param_1[2] = (ulong)local_c0;
        param_1[1] = CONCAT44(uStack_c4,uStack_c8);
        *param_1 = (ulong)local_d0;
        *(undefined1 *)(param_1 + 9) = 2;
      }
      else {
        if (local_178 != '\x01') goto LAB_013f3dc0;
        if (local_80[0] == (uint)local_190) {
          local_d0 = (ulong *)((ulong)&local_190 | 8);
                    /* try { // try from 013f3c04 to 013f3c4b has its CatchHandler @ 013f3e30 */
          FUN_013f45b8(local_80[0],local_80[0] ^ (int)local_80[0] >> 0x1f,&local_d0,&local_78,in_x4,
                       in_x5,0,0);
        }
        else {
          uStack_c8 = (uint)local_190 ^ (int)(uint)local_190 >> 0x1f;
          local_d0 = (ulong *)local_80;
          FUN_013f45fc(local_190 & 0xffffffff,uStack_c8,&local_d0,(ulong)&local_190 | 8,in_x4,in_x5,
                       0,0);
        }
        pvVar8 = pvStack_88;
        uVar7 = uStack_90;
        uVar6 = local_98;
        pvVar5 = local_a0;
        uVar4 = uStack_a8;
        uVar3 = local_b0;
        uStack_a8 = 0;
        local_a0 = (void *)0x0;
        local_b0 = 0;
        param_1[1] = uVar4;
        *param_1 = uVar3;
        uStack_90 = 0;
        pvStack_88 = (void *)0x0;
        local_98 = 0;
        param_1[2] = (ulong)pvVar5;
        local_d0 = param_1 + 7;
        param_1[5] = (ulong)pvVar8;
        param_1[4] = uVar7;
        param_1[3] = uVar6;
                    /* try { // try from 013f3c8c to 013f3c9f has its CatchHandler @ 013f3e2c */
        FUN_00f9aedc(local_80[0],local_80[0] ^ (int)local_80[0] >> 0x1f,&local_d0,&local_78,in_x4,
                     in_x5,0,0);
        *(uint *)(param_1 + 6) = local_80[0] ^ (int)local_80[0] >> 0x1f;
        *(undefined1 *)(param_1 + 9) = 1;
      }
      if (local_178 == '\x02') {
        if ((local_190 & 1) != 0) {
          free(local_180);
        }
      }
      else if (local_178 == '\x01') {
                    /* try { // try from 013f3bc8 to 013f3bd7 has its CatchHandler @ 013f3e28 */
        FUN_00f9aab4(local_190 & 0xffffffff,(uint)local_190 ^ (int)(uint)local_190 >> 0x1f,&local_d0
                     ,(ulong)&local_190 | 8,in_x4,in_x5,0,0);
      }
    }
    if (((local_150 == '\x02') || (local_150 == '\x01')) && ((local_168 & 1) != 0)) {
      free(local_158);
    }
  }
  if (((local_130 == '\x02') || (local_130 == '\x01')) && ((local_148 & 1) != 0)) {
    free(local_138);
  }
                    /* try { // try from 013f3d20 to 013f3d33 has its CatchHandler @ 013f3ff4 */
  FUN_00f9aab4(local_80[0],local_80[0] ^ (int)local_80[0] >> 0x1f,&local_d0,&local_78,in_x4,in_x5,0,
               0);
  if ((local_98 & 1) != 0) {
    free(pvStack_88);
  }
  if ((local_b0 & 1) == 0) {
    if (*(long *)(lVar1 + 0x28) != local_48) {
LAB_013f3d94:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_a0);
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_013f3d94;
  }
  return;
}


// ==== 013f3ff8  FUN_013f3ff8  size=276

void FUN_013f3ff8(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 013f4030 to 013f403b has its CatchHandler @ 013f40bc */
    FUN_013f4188(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 013f4030 with catch @ 013f40bc */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 013f4064 with catch @ 013f40d8 */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 013f4064 to 013f40bb has its CatchHandler @ 013f40d8 */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 013f410c  FUN_013f410c  size=36

void FUN_013f410c(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x18] = 0;
                    /* try { // try from 013f4120 to 013f4123 has its CatchHandler @ 013f4130 */
  FUN_013f42bc();
  return;
}


// ==== 013f4188  FUN_013f4188  size=280

void FUN_013f4188(undefined4 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int iVar8;
  byte *__s1;
  byte local_68;
  char local_67 [8];
  char acStack_5f [6];
  char cStack_59;
  char cStack_58;
  char acStack_57 [6];
  undefined1 uStack_51;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_2;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  __n = uVar1;
  if (5 < uVar1) {
    __n = 6;
  }
  if (__n == 0) {
    if (uVar1 != 6) goto LAB_013f4204;
  }
  else {
    __s1 = *(byte **)(param_2 + 0x10);
    if ((bVar2 & 1) == 0) {
      __s1 = param_2 + 1;
    }
    iVar8 = memcmp(__s1,"Linear",__n);
    if ((uVar1 != 6) || (iVar8 != 0)) {
LAB_013f4204:
      local_68 = 0x2c;
      acStack_5f[0] = s_enumFromString_invalid_003a72e5[8];
      acStack_5f[1] = s_enumFromString_invalid_003a72e5[9];
      acStack_5f[2] = s_enumFromString_invalid_003a72e5[10];
      acStack_5f[3] = s_enumFromString_invalid_003a72e5[0xb];
      acStack_5f[4] = s_enumFromString_invalid_003a72e5[0xc];
      acStack_5f[5] = s_enumFromString_invalid_003a72e5[0xd];
      local_67[0] = s_enumFromString_invalid_003a72e5[0];
      local_67[1] = s_enumFromString_invalid_003a72e5[1];
      local_67[2] = s_enumFromString_invalid_003a72e5[2];
      local_67[3] = s_enumFromString_invalid_003a72e5[3];
      local_67[4] = s_enumFromString_invalid_003a72e5[4];
      local_67[5] = s_enumFromString_invalid_003a72e5[5];
      local_67[6] = s_enumFromString_invalid_003a72e5[6];
      local_67[7] = s_enumFromString_invalid_003a72e5[7];
      cStack_59 = (char)s_enumFromString_invalid_003a72e5._14_2_;
      cStack_58 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
      acStack_57[0] = s_enumFromString_invalid_003a72e5[0x10];
      acStack_57[1] = s_enumFromString_invalid_003a72e5[0x11];
      acStack_57[2] = s_enumFromString_invalid_003a72e5[0x12];
      acStack_57[3] = s_enumFromString_invalid_003a72e5[0x13];
      acStack_57[4] = s_enumFromString_invalid_003a72e5[0x14];
      acStack_57[5] = s_enumFromString_invalid_003a72e5[0x15];
      uStack_51 = 0;
                    /* try { // try from 013f4228 to 013f4233 has its CatchHandler @ 013f42a0 */
      FUN_014ca77c(&local_50,&local_68);
      uVar7 = uStack_40;
      uVar6 = uStack_48;
      uVar4 = CONCAT71(uStack_47,uStack_48);
      uStack_48 = 0;
      uStack_47 = 0;
      uStack_40 = 0;
      uVar5 = CONCAT17(uVar6,uStack_4f);
      *(undefined1 *)param_1 = local_50;
      *(undefined8 *)(param_1 + 2) = uVar4;
      *(undefined8 *)(param_1 + 4) = uVar7;
      local_50 = 0;
      uStack_4f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar5;
      *(undefined1 *)(param_1 + 6) = 2;
      if ((local_68 & 1) != 0) {
        free((void *)CONCAT17(uStack_51,CONCAT61(acStack_57,cStack_58)));
      }
      goto LAB_013f427c;
    }
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 6) = 1;
LAB_013f427c:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013f42bc  FUN_013f42bc  size=380

void FUN_013f42bc(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 3) == '\x02') {
    if ((char)param_1[6] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 013f43d0 to 013f43df has its CatchHandler @ 013f4438 */
      FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[6] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 6) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 6) = 2;
    return;
  }
  if (*(char *)(param_2 + 3) == '\x01') {
    if ((char)param_1[6] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[6] == '\x01') {
      FUN_013f4440(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 6) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined8 *)(param_1 + 4) = uVar3;
    *(undefined8 *)(param_1 + 2) = uVar2;
    return;
  }
  if ((char)param_1[6] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[6] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 013f4378 to 013f4387 has its CatchHandler @ 013f443c */
    FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


// ==== 013f4440  FUN_013f4440  size=252

void FUN_013f4440(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_70 [2];
  uint *local_60;
  undefined4 local_58;
  undefined1 *local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  local_50 = (undefined1 *)local_70;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_70[0] = param_2;
  uVar3 = FUN_013f456c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_50,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_40 = param_2[1];
    local_48 = *param_2;
    local_50 = (undefined1 *)((ulong)local_50 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_60 = (uint *)&local_48;
      FUN_013f45b8(0,0,&local_60,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_58 = 0;
                    /* try { // try from 013f44b8 to 013f44f7 has its CatchHandler @ 013f4540 */
      local_60 = param_1;
      FUN_013f45fc(0,0,&local_60,&local_48,param_5,param_6,0,0);
    }
                    /* try { // try from 013f4500 to 013f4513 has its CatchHandler @ 013f453c */
    FUN_00f9aab4((ulong)local_50 & 0xffffffff,(uint)local_50 ^ (int)(uint)local_50 >> 0x1f,&local_60
                 ,&local_48,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013f456c  FUN_013f456c  size=76

/* WARNING: Switch with 1 destination removed at 0x013f45b0 : 19 cases all go to same destination */

undefined8 FUN_013f456c(undefined8 param_1,int param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    uVar1 = **(undefined8 **)*param_3;
    param_4[1] = (*(undefined8 **)*param_3)[1];
    *param_4 = uVar1;
    return 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 013f45b8  FUN_013f45b8  size=68

/* WARNING: Switch with 1 destination removed at 0x013f45f4 : 19 cases all go to same destination */

void FUN_013f45b8(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(undefined8 *)*param_3;
    param_4[1] = ((undefined8 *)*param_3)[1];
    *param_4 = uVar1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 013f45fc  FUN_013f45fc  size=124

/* WARNING: Switch with 1 destination removed at 0x013f4670 : 19 cases all go to same destination */

void FUN_013f45fc(undefined8 param_1,int param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_18 [8];
  
  if (param_2 == 0) {
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 013f461c to 013f462b has its CatchHandler @ 013f4678 */
    FUN_00f9aab4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + 0x10) = param_4[1];
    *(undefined8 *)(lVar2 + 8) = uVar3;
    *(int *)*param_3 = (int)param_3[1];
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_00f50888();
}


// ==== 013fca94  FUN_013fca94  size=232

void FUN_013fca94(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_0143510c(param_1);
  FUN_01435394(param_2[3],param_1);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  pvVar3 = malloc(0x28);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      uVar4 = *param_2;
      puVar1[1] = param_2[1];
      *puVar1 = uVar4;
      puVar1[2] = param_2[2];
                    /* try { // try from 013fcb00 to 013fcb0b has its CatchHandler @ 013fcb7c */
      local_68 = puVar1;
      FUN_01410880(auStack_58,&local_68);
      FUN_01435120(param_1,auStack_58);
      FUN_0147da84(auStack_58);
      if (local_68 != (undefined8 *)0x0) {
        free((void *)local_68[-1]);
      }
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 013fcb60 to 013fcb77 has its CatchHandler @ 013fcb80 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 013fcba4  FUN_013fcba4  size=276

void FUN_013fcba4(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 *local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [48];
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  FUN_014365f0(param_1);
                    /* try { // try from 013fcbcc to 013fcbd7 has its CatchHandler @ 013fccbc */
  FUN_013fca94(auStack_58,param_2);
  FUN_01436614(param_1,"UnitQuaternion","",auStack_58);
  FUN_0147da84(auStack_58);
  local_68 = (undefined8 *)0x0;
  uStack_60 = 0;
  pvVar3 = malloc(0x28);
  if (pvVar3 != (void *)0x0) {
    puVar1 = (undefined8 *)((long)pvVar3 + 0x10U & 0xfffffffffffffff0);
    puVar1[-1] = pvVar3;
    if (puVar1 != (undefined8 *)0x0) {
      uStack_60 = 3;
      uVar4 = *(undefined8 *)(param_2 + 0x20);
      puVar1[1] = *(undefined8 *)(param_2 + 0x28);
      *puVar1 = uVar4;
      puVar1[2] = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 013fcc30 to 013fcc3b has its CatchHandler @ 013fccb8 */
      local_68 = puVar1;
      FUN_01410880(auStack_58,&local_68);
      FUN_01436614(param_1,"Translation","",auStack_58);
      FUN_0147da84(auStack_58);
      if (local_68 != (undefined8 *)0x0) {
        free((void *)local_68[-1]);
      }
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  uVar4 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 013fcc9c to 013fccb3 has its CatchHandler @ 013fccc4 */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 013fcce8  FUN_013fcce8  size=576

void FUN_013fcce8(double *param_1,long param_2)

{
  long lVar1;
  double dVar2;
  double *pdVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  long lVar6;
  void *pvVar7;
  uint uVar8;
  uint extraout_w8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double local_98;
  double dStack_90;
  double local_88;
  byte local_80;
  undefined7 uStack_7f;
  undefined1 local_78;
  undefined7 uStack_77;
  void *local_70;
  byte local_68;
  byte local_60;
  char local_5f [8];
  undefined7 uStack_57;
  char cStack_50;
  undefined1 uStack_4f;
  undefined6 uStack_4e;
  byte local_48;
  undefined6 uStack_47;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined1 uStack_39;
  void *local_38;
  char local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (**(int **)(param_2 + 0x10) != 1) {
                    /* try { // try from 013fceec to 013fcf07 has its CatchHandler @ 013fcfb0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
  }
                    /* try { // try from 013fcd18 to 013fcd1b has its CatchHandler @ 013fcf40 */
  lVar6 = FUN_0147e1a0();
  if (lVar6 == 2) {
    FUN_01434eb0(&local_80,param_2,0);
    if (local_68 == 1) {
                    /* try { // try from 013fcd40 to 013fcd53 has its CatchHandler @ 013fcf28 */
      FUN_0141105c(&local_48,param_2,1,3);
      if (local_30 == '\x01') {
        uVar8 = (uint)local_68;
        if (local_68 != 1) goto LAB_013fcf0c;
        pdVar3 = (double *)CONCAT17(uStack_41,CONCAT61(uStack_47,local_48));
        dVar9 = pdVar3[2];
        dVar11 = pdVar3[1];
        dVar10 = *pdVar3;
        *(undefined1 *)(param_1 + 4) = 1;
        dVar2 = (double)CONCAT71(uStack_7f,local_80);
        dVar12 = SQRT(dVar9 * dVar9 + dVar10 * dVar10 + dVar2 * dVar2 + dVar11 * dVar11);
        param_1[1] = dVar11 / dVar12;
        *param_1 = dVar10 / dVar12;
        param_1[3] = dVar2 / dVar12;
        param_1[2] = dVar9 / dVar12;
LAB_013fce8c:
        lVar6 = CONCAT17(uStack_41,CONCAT61(uStack_47,local_48));
        if (lVar6 != 0) {
          free(*(void **)(lVar6 + -8));
        }
      }
      else {
        if (local_30 != '\x02') goto LAB_013fcf1c;
                    /* try { // try from 013fce54 to 013fce5f has its CatchHandler @ 013fcf48 */
        FUN_01911874(&local_98,&local_48);
        param_1[2] = local_88;
        param_1[1] = dStack_90;
        *param_1 = local_98;
        *(undefined1 *)(param_1 + 4) = 2;
        if (local_30 == '\x02') {
          if ((local_48 & 1) != 0) {
            free(local_38);
          }
        }
        else if (local_30 == '\x01') goto LAB_013fce8c;
      }
    }
    else {
      if (local_68 != 2) {
                    /* try { // try from 013fcf08 to 013fcf0b has its CatchHandler @ 013fcf88 */
        FUN_00c5c824();
        uVar8 = extraout_w8;
LAB_013fcf0c:
        if (uVar8 == 2) {
                    /* try { // try from 013fcf14 to 013fcf1b has its CatchHandler @ 013fcf44 */
          FUN_00fa105c(&local_80);
LAB_013fcf1c:
                    /* try { // try from 013fcf1c to 013fcf1f has its CatchHandler @ 013fcf48 */
          FUN_00c5c824();
        }
                    /* try { // try from 013fcf20 to 013fcf23 has its CatchHandler @ 013fcf44 */
        FUN_00c5c824();
        goto LAB_013fcf24;
      }
                    /* try { // try from 013fce24 to 013fce2f has its CatchHandler @ 013fcf88 */
      FUN_01911874(&local_48,&local_80);
      *(undefined1 *)(param_1 + 4) = 2;
      param_1[2] = (double)local_38;
      param_1[1] = (double)CONCAT17(uStack_39,uStack_40);
      *param_1 = (double)CONCAT17(uStack_41,CONCAT61(uStack_47,local_48));
    }
    if ((local_68 == 2) && (pvVar7 = local_70, (local_80 & 1) != 0)) {
LAB_013fceb4:
      free(pvVar7);
    }
  }
  else {
    local_60 = 0x20;
    uStack_4f = 0;
    uStack_57 = (undefined7)s_so3FromJson_size_0039dba4._8_8_;
    cStack_50 = SUB81(s_so3FromJson_size_0039dba4._8_8_,7);
    local_5f[0] = s_so3FromJson_size_0039dba4[0];
    local_5f[1] = s_so3FromJson_size_0039dba4[1];
    local_5f[2] = s_so3FromJson_size_0039dba4[2];
    local_5f[3] = s_so3FromJson_size_0039dba4[3];
    local_5f[4] = s_so3FromJson_size_0039dba4[4];
    local_5f[5] = s_so3FromJson_size_0039dba4[5];
    local_5f[6] = s_so3FromJson_size_0039dba4[6];
    local_5f[7] = s_so3FromJson_size_0039dba4[7];
                    /* try { // try from 013fcdc8 to 013fcdd3 has its CatchHandler @ 013fcf2c */
    FUN_014ca77c(&local_80,&local_60);
    pvVar7 = local_70;
    uVar5 = local_78;
    dVar2 = (double)CONCAT71(uStack_77,local_78);
    local_78 = 0;
    uStack_77 = 0;
    local_70 = (void *)0x0;
    local_48 = (byte)uStack_7f;
    uStack_47 = (undefined6)((uint7)uStack_7f >> 8);
    uVar4 = CONCAT17(uVar5,uStack_7f);
    *(byte *)param_1 = local_80;
    param_1[1] = dVar2;
    param_1[2] = (double)pvVar7;
    local_80 = 0;
    uStack_7f = 0;
    *(undefined8 *)((long)param_1 + 1) = uVar4;
    *(undefined1 *)(param_1 + 4) = 2;
    if ((local_60 & 1) != 0) {
      pvVar7 = (void *)CONCAT62(uStack_4e,CONCAT11(uStack_4f,cStack_50));
      goto LAB_013fceb4;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_013fcf24:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013fcfb4  FUN_013fcfb4  size=348

void FUN_013fcfb4(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  byte local_30 [8];
  long *local_28;
  void *local_20;
  char local_18;
  
  FUN_01435c10(local_30);
  if (local_18 == '\x01') {
                    /* try { // try from 013fcfd4 to 013fcfdf has its CatchHandler @ 013fd094 */
    FUN_013fcce8(param_1,local_30);
    plVar1 = local_28;
  }
  else {
    if (local_18 != '\x02') {
                    /* try { // try from 013fd090 to 013fd093 has its CatchHandler @ 013fd098 */
      uVar3 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 013fcfd4 with catch @ 013fd094 */
                    /* catch() { ... } // from try @ 013fd020 with catch @ 013fd098
                       catch() { ... } // from try @ 013fd090 with catch @ 013fd098 */
      if (local_18 == '\x02') {
        if ((local_30[0] & 1) != 0) {
          free(local_20);
        }
      }
      else if (((local_18 == '\x01') && (local_28 != (long *)0x0)) &&
              (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
        (**(code **)(*local_28 + 0x10))(local_28);
        FUN_01910a4c(local_28);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
                    /* try { // try from 013fd020 to 013fd02b has its CatchHandler @ 013fd098 */
    FUN_01911874(&local_48,local_30);
    *(undefined1 *)(param_1 + 4) = 2;
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
    plVar1 = local_28;
  }
  if (local_18 == '\x02') {
    if ((local_30[0] & 1) != 0) {
      free(local_20);
      return;
    }
  }
  else if (((local_18 == '\x01') && (plVar1 != (long *)0x0)) &&
          (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 013fd110  FUN_013fd110  size=396

void FUN_013fd110(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint extraout_w8;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  byte local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  void *local_70;
  char local_68;
  byte local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  void *local_50;
  undefined8 uStack_48;
  byte local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_013fcfb4(&local_60,param_2,"UnitQuaternion","");
  if (local_40 == 1) {
                    /* try { // try from 013fd150 to 013fd16b has its CatchHandler @ 013fd29c */
    FUN_014111d0(&local_80,param_2,"Translation","",3);
    if (local_68 == '\x01') {
      uVar3 = (uint)local_40;
      if (local_40 != 1) goto LAB_013fd280;
      puVar2 = (undefined8 *)CONCAT71(uStack_7f,local_80);
      param_1[1] = uStack_58;
      *param_1 = CONCAT71(uStack_5f,local_60);
      param_1[3] = uStack_48;
      param_1[2] = local_50;
      uVar5 = puVar2[1];
      uVar4 = *puVar2;
      uVar6 = puVar2[2];
      *(undefined1 *)(param_1 + 8) = 1;
      param_1[5] = uVar5;
      param_1[4] = uVar4;
      param_1[6] = uVar6;
LAB_013fd21c:
      if (CONCAT71(uStack_7f,local_80) != 0) {
        free(*(void **)(CONCAT71(uStack_7f,local_80) + -8));
      }
    }
    else {
      if (local_68 != '\x02') goto LAB_013fd290;
                    /* try { // try from 013fd1e4 to 013fd1ef has its CatchHandler @ 013fd2a4 */
      FUN_01911874(&local_98,&local_80);
      param_1[2] = local_88;
      param_1[1] = uStack_90;
      *param_1 = local_98;
      *(undefined1 *)(param_1 + 8) = 2;
      if (local_68 == '\x02') {
        if ((local_80 & 1) != 0) {
          free(local_70);
        }
      }
      else if (local_68 == '\x01') goto LAB_013fd21c;
    }
  }
  else {
    if (local_40 != 2) {
                    /* try { // try from 013fd27c to 013fd27f has its CatchHandler @ 013fd2e4 */
      FUN_00c5c824();
      uVar3 = extraout_w8;
LAB_013fd280:
      if (uVar3 == 2) {
                    /* try { // try from 013fd288 to 013fd28f has its CatchHandler @ 013fd2a0 */
        FUN_00fa105c(&local_60);
LAB_013fd290:
                    /* try { // try from 013fd290 to 013fd293 has its CatchHandler @ 013fd2a4 */
        FUN_00c5c824();
      }
                    /* try { // try from 013fd294 to 013fd297 has its CatchHandler @ 013fd2a0 */
      FUN_00c5c824();
      goto LAB_013fd298;
    }
                    /* try { // try from 013fd1b4 to 013fd1bf has its CatchHandler @ 013fd2e4 */
    FUN_01911874(&local_80,&local_60);
    *(undefined1 *)(param_1 + 8) = 2;
    param_1[2] = local_70;
    param_1[1] = uStack_78;
    *param_1 = CONCAT71(uStack_7f,local_80);
  }
  if ((local_40 == 2) && ((local_60 & 1) != 0)) {
    free(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_013fd298:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 013fd30c  FUN_013fd30c  size=348

void FUN_013fd30c(undefined8 *param_1)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  byte local_30 [8];
  long *local_28;
  void *local_20;
  char local_18;
  
  FUN_01435a38(local_30);
  if (local_18 == '\x01') {
                    /* try { // try from 013fd32c to 013fd337 has its CatchHandler @ 013fd3ec */
    FUN_013fd110(param_1,local_30);
    plVar1 = local_28;
  }
  else {
    if (local_18 != '\x02') {
                    /* try { // try from 013fd3e8 to 013fd3eb has its CatchHandler @ 013fd3f0 */
      uVar3 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 013fd32c with catch @ 013fd3ec */
                    /* catch() { ... } // from try @ 013fd378 with catch @ 013fd3f0
                       catch() { ... } // from try @ 013fd3e8 with catch @ 013fd3f0 */
      if (local_18 == '\x02') {
        if ((local_30[0] & 1) != 0) {
          free(local_20);
        }
      }
      else if (((local_18 == '\x01') && (local_28 != (long *)0x0)) &&
              (lVar2 = FUN_0192a880(0xffffffffffffffff,local_28 + 1), lVar2 == 0)) {
        (**(code **)(*local_28 + 0x10))(local_28);
        FUN_01910a4c(local_28);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar3);
    }
                    /* try { // try from 013fd378 to 013fd383 has its CatchHandler @ 013fd3f0 */
    FUN_01911874(&local_48,local_30);
    *(undefined1 *)(param_1 + 8) = 2;
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
    plVar1 = local_28;
  }
  if (local_18 == '\x02') {
    if ((local_30[0] & 1) != 0) {
      free(local_20);
      return;
    }
  }
  else if (((local_18 == '\x01') && (plVar1 != (long *)0x0)) &&
          (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 013fd468  FUN_013fd468  size=24

void FUN_013fd468(long *param_1)

{
  *param_1 = (long)*(int *)PTR_DAT_019a4ee0 + 1;
  return;
}


// ==== 01402bcc  FUN_01402bcc  size=348

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01402bcc(float param_1,float *param_2,int param_3,undefined8 param_4,undefined8 param_5,
                 undefined8 param_6,float *param_7,undefined8 *param_8,undefined8 *param_9)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  char *local_70;
  double local_68;
  char *local_60;
  undefined8 uStack_58;
  
  uVar2 = _UNK_00415c78;
  uVar3 = _DAT_00415c70;
  iVar1 = param_3;
  if (param_3 < 0) {
    iVar1 = param_3 + 1;
  }
  *param_2 = param_1 / (float)param_3;
  param_2[1] = (float)(iVar1 >> 1);
  *(undefined8 *)(param_2 + 10) = uVar2;
  *(undefined8 *)(param_2 + 8) = uVar3;
  local_80 = param_9[4];
  uStack_98 = param_9[1];
  local_a0 = *param_9;
  uStack_88 = param_9[3];
  uStack_90 = param_9[2];
  FUN_00bf5e18(param_2 + 0x10,&local_a0);
  if (param_3 < 1) {
    local_68 = (double)(long)param_3;
    local_70 = "numberOfRows";
    local_60 = "0";
    uStack_58 = 0;
                    /* try { // try from 01402cd0 to 01402ceb has its CatchHandler @ 01402d30 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("numberOfRows > 0",&local_70,&DAT_0040e0d9,0);
  }
  if (0.0 < param_1) {
    param_2[4] = *param_7;
    param_2[5] = param_7[1];
    param_2[6] = param_7[2];
    uVar3 = *param_8;
    *(undefined8 *)(param_2 + 10) = param_8[1];
    *(undefined8 *)(param_2 + 8) = uVar3;
                    /* try { // try from 01402c80 to 01402c93 has its CatchHandler @ 01402d28 */
    FUN_0146063c(param_2 + 0x10,param_4,param_5,param_6);
    return;
  }
  local_68 = (double)param_1;
  local_70 = "readoutTimeSeconds";
  local_60 = "0.0";
  uStack_58 = 0;
                    /* try { // try from 01402d0c to 01402d27 has its CatchHandler @ 01402d2c */
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("readoutTimeSeconds > 0.0",&local_70,&DAT_0040e0d9,0);
}


// ==== 01402d74  FUN_01402d74  size=92

void FUN_01402d74(float param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = param_1;
  local_8 = 0.0;
  fVar3 = param_2[1];
  pfVar1 = &local_c;
  if (param_1 <= fVar3 + fVar3) {
    pfVar1 = &local_4;
  }
  local_c = fVar3 + fVar3;
  pfVar2 = &local_8;
  if (0.0 <= param_1) {
    pfVar2 = pfVar1;
  }
  FUN_01461558((*pfVar2 - fVar3) * *param_2,param_2 + 0x10,param_2 + 4,param_2 + 8);
  return;
}


// ==== 01402dd0  FUN_01402dd0  size=540

undefined8
FUN_01402dd0(float param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6,
            float *param_7,undefined8 *param_8,uint param_9,undefined1 param_10)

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
  
  if (0.07 <= param_7[2]) {
    fVar1 = (float)param_8[2];
    fVar2 = (float)((ulong)param_8[2] >> 0x20);
    fVar3 = (float)param_8[1];
    fVar12 = (float)((ulong)param_8[1] >> 0x20);
    fVar9 = (float)*param_8;
    fVar10 = (float)((ulong)*param_8 >> 0x20);
    fVar5 = fVar1 * fVar1 + fVar3 * fVar3 + fVar9 * fVar9;
    fVar6 = fVar2 * fVar2 + fVar12 * fVar12 + fVar10 * fVar10;
    fVar4 = fVar1 * fVar2 + fVar3 * fVar12 + fVar9 * fVar10;
    fVar8 = fVar5 * fVar6 - fVar4 * fVar4;
    if ((1.1920929e-07 <= fVar8) && (fVar5 * 0.2 * fVar6 < fVar8)) {
      *param_4 = *param_5 + *param_7 * (param_5[3] + param_7[1] * param_5[6] * param_7[2]);
      param_4[1] = param_5[1] + *param_7 * (param_5[4] + param_7[1] * param_5[7] * param_7[2]);
      param_4[2] = param_5[2] + *param_7 * (param_5[5] + param_7[1] * param_5[8] * param_7[2]);
      param_4[3] = *param_6;
      fVar8 = (float)(1 << (ulong)(param_9 & 0x1f)) / fVar8;
      fVar6 = fVar6 * fVar8;
      fVar7 = -fVar4 * fVar8;
      fVar4 = -fVar4 * fVar8;
      fVar5 = fVar5 * fVar8;
      param_4[4] = param_6[1];
      fVar8 = fVar10 * fVar7 + fVar9 * fVar6;
      param_4[5] = param_6[2];
      fVar11 = fVar10 * fVar5 + fVar9 * fVar4;
      fVar10 = fVar2 * fVar7 + fVar1 * fVar6;
      fVar9 = fVar12 * fVar7 + fVar3 * fVar6;
      param_4[6] = *param_5 + fVar8 * (param_5[3] + fVar9 * param_5[6] * fVar10);
      param_4[7] = param_5[1] + fVar8 * (param_5[4] + fVar9 * param_5[7] * fVar10);
      fVar12 = fVar12 * fVar5 + fVar3 * fVar4;
      param_4[8] = param_5[2] + fVar8 * (param_5[5] + fVar9 * param_5[8] * fVar10);
      fVar9 = fVar2 * fVar5 + fVar1 * fVar4;
      param_4[9] = *param_5 + fVar11 * (param_5[3] + fVar12 * param_5[6] * fVar9);
      param_4[10] = param_5[1] + fVar11 * (param_5[4] + fVar12 * param_5[7] * fVar9);
      fVar3 = param_5[8];
      fVar2 = param_5[5];
      fVar1 = param_5[2];
      param_4[0xc] = param_2;
      param_4[0xd] = param_1;
      param_4[0xf] = param_3;
      *(undefined2 *)((long)param_4 + 0x3a) = 0;
      *(char *)(param_4 + 0xe) = (char)param_9;
      param_4[0xb] = fVar1 + fVar11 * (fVar2 + fVar12 * fVar3 * fVar9);
      *(undefined1 *)((long)param_4 + 0x39) = param_10;
      return 1;
    }
  }
  return 0;
}


// ==== 01402fec  FUN_01402fec  size=268

void FUN_01402fec(float *param_1,float *param_2,float *param_3)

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
  
  fVar4 = param_1[2];
  fVar12 = param_1[3];
  fVar6 = param_2[8];
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar9 = param_2[5];
  fVar3 = param_2[2];
  *(ulong *)param_1 =
       CONCAT44((float)((ulong)*(undefined8 *)(param_2 + 6) >> 0x20) * fVar4 +
                (float)((ulong)*(undefined8 *)(param_2 + 3) >> 0x20) * fVar2 +
                (float)((ulong)*(undefined8 *)param_2 >> 0x20) * fVar1,
                (float)*(undefined8 *)(param_2 + 6) * fVar4 +
                (float)*(undefined8 *)(param_2 + 3) * fVar2 + (float)*(undefined8 *)param_2 * fVar1)
  ;
  param_1[2] = fVar1 + fVar3 * (fVar2 + fVar9 * fVar4 * fVar6);
  fVar7 = param_1[4];
  fVar14 = param_1[5];
  fVar1 = param_2[7];
  fVar9 = param_2[8];
  fVar6 = param_2[2];
  fVar4 = param_1[6];
  fVar5 = param_1[7];
  fVar10 = param_2[4];
  fVar15 = param_2[5];
  fVar2 = param_2[1];
  param_1[3] = *param_2 + fVar12 * (param_2[3] + fVar7 * param_2[6] * fVar14) + *param_3;
  fVar3 = param_1[8];
  fVar11 = param_1[9];
  param_1[4] = fVar2 + fVar12 * (fVar10 + fVar7 * fVar1 * fVar14) + param_3[1];
  fVar2 = param_1[10];
  fVar8 = param_1[0xb];
  param_1[5] = fVar6 + fVar12 * (fVar15 + fVar7 * fVar9 * fVar14) + param_3[2];
  fVar1 = param_2[6];
  fVar7 = param_2[3];
  fVar6 = (float)*(undefined8 *)(param_2 + 7);
  fVar9 = (float)((ulong)*(undefined8 *)(param_2 + 7) >> 0x20);
  fVar14 = *param_2;
  fVar15 = (float)*(undefined8 *)(param_2 + 4);
  fVar13 = (float)((ulong)*(undefined8 *)(param_2 + 4) >> 0x20);
  fVar10 = (float)*(undefined8 *)(param_2 + 1);
  fVar12 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  *(ulong *)(param_1 + 8) =
       CONCAT44(fVar14 + fVar11 * (fVar7 + fVar2 * fVar1 * fVar8),
                fVar9 * fVar3 + fVar13 * fVar5 + fVar12 * fVar4);
  *(ulong *)(param_1 + 6) =
       CONCAT44(fVar6 * fVar3 + fVar15 * fVar5 + fVar10 * fVar4,
                fVar14 + fVar4 * (fVar7 + fVar5 * fVar1 * fVar3));
  *(ulong *)(param_1 + 10) =
       CONCAT44(fVar9 * fVar8 + fVar13 * fVar2 + fVar12 * fVar11,
                fVar6 * fVar8 + fVar15 * fVar2 + fVar10 * fVar11);
  return;
}


// ==== 014030f8  FUN_014030f8  size=1772

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_014030f8(float *param_1,float *param_2,float *param_3,float *param_4,float *param_5,
            long *param_6,float *param_7)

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
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_170 [2];
  undefined8 local_160;
  undefined8 uStack_158;
  float *local_148 [2];
  undefined8 local_138;
  float *local_128 [3];
  undefined8 local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  float *local_e8 [2];
  undefined8 local_d8;
  float *local_c8 [3];
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined8 local_8c;
  
  fVar13 = param_1[5];
  fVar6 = param_1[3];
  fVar11 = param_1[4];
  fVar3 = (float)*(undefined8 *)(param_3 + 7);
  fVar8 = (float)((ulong)*(undefined8 *)(param_3 + 7) >> 0x20);
  fVar4 = (float)*(undefined8 *)(param_3 + 4);
  fVar2 = (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
  fVar1 = (float)*(undefined8 *)(param_3 + 1);
  fVar9 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar7 = *param_2 + *param_3 + fVar6 * (param_3[3] + fVar11 * param_3[6] * fVar13);
  fVar14 = (float)*(undefined8 *)(param_2 + 1) + fVar3 * fVar13 + fVar4 * fVar11 + fVar1 * fVar6;
  fVar6 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20) +
          fVar8 * fVar13 + fVar2 * fVar11 + fVar9 * fVar6;
  if (*(short *)((long)param_1 + 0x3a) == 0) {
    fVar5 = param_1[1];
    fVar13 = param_1[2];
    fVar10 = *param_1;
    fVar11 = param_1[0xd];
    fVar4 = fVar3 * fVar13 + fVar4 * fVar5 + fVar1 * fVar10 + fVar14 * fVar11;
    fVar9 = fVar8 * fVar13 + fVar2 * fVar5 + fVar9 * fVar10 + fVar6 * fVar11;
    local_8c = CONCAT44(fVar9,fVar4);
    local_90 = fVar11 + fVar7 * (*param_3 + fVar10 * (param_3[3] + fVar5 * param_3[6] * fVar13));
    fVar1 = local_90 * local_90;
    if (fVar1 + fVar4 * fVar4 + fVar9 * fVar9 < fVar11 * fVar11 * 0.05) {
      return 0;
    }
    fVar2 = (float)(**(code **)(*param_6 + 0xa0))(param_6);
    if (fVar9 <= 0.0) {
      return 0;
    }
    if (fVar2 * fVar9 * fVar9 <= fVar1 + fVar4 * fVar4) {
      return 0;
    }
    local_c8[0] = &local_90;
    local_e8[0] = &local_a8;
    local_d8 = 2;
    local_110[0] = 0;
    uStack_f8 = _UNK_00412ae8;
    local_100 = _DAT_00412ae0;
    (**(code **)(*param_6 + 0xe8))(&local_b0,param_6,local_c8,local_e8,local_110);
    fVar1 = local_a8 + fVar7 * (local_98 * fVar6 + local_a0 * fVar14);
    fVar9 = local_a4 + fVar7 * (local_94 * fVar6 + local_9c * fVar14);
    fVar2 = param_5[1] + fVar1 * param_5[3] * fVar9;
    fVar4 = *param_5 + fVar1 * param_5[2] * fVar9;
    param_1[0xd] = param_1[0xd] -
                   (fVar4 + (local_b0 - *param_4) * fVar2 * (local_ac - param_4[1])) /
                   (fVar1 + fVar4 * fVar9 * fVar2 + 0.25);
  }
  fVar1 = *param_1;
  if (0.9 <= ABS(fVar1)) {
    fVar2 = param_1[1];
    fVar4 = 0.0;
    fVar3 = fVar1 * fVar1 + 0.0 + fVar2 * fVar2;
    fVar8 = -fVar2;
    fVar9 = fVar1;
    if (0.0 < fVar3) {
      fVar3 = SQRT(fVar3);
      fVar8 = fVar8 / fVar3;
      fVar4 = 0.0 / fVar3;
      fVar9 = fVar1 / fVar3;
    }
    fVar3 = param_1[2];
    fVar10 = fVar1 * fVar1 + fVar2 * fVar2;
    fVar11 = fVar1 * -fVar3;
    fVar13 = fVar2 * -fVar3;
  }
  else {
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar8 = 0.0;
    fVar11 = fVar3 + fVar3 * fVar2 * fVar2;
    fVar9 = -fVar3;
    fVar4 = fVar2;
    if (0.0 < fVar11 + 0.0) {
      fVar4 = SQRT(fVar11 + 0.0);
      fVar8 = 0.0 / fVar4;
      fVar9 = fVar9 / fVar4;
      fVar4 = fVar2 / fVar4;
    }
    fVar13 = fVar2 * -fVar1;
    fVar10 = fVar3 * -fVar1;
  }
  fVar5 = fVar11 + fVar11 * (fVar10 + fVar10 * fVar13 * fVar13);
  if (0.0 < fVar5) {
    fVar5 = SQRT(fVar5);
    fVar11 = fVar11 / fVar5;
    fVar13 = fVar13 / fVar5;
    fVar10 = fVar10 / fVar5;
  }
  fVar5 = param_1[0xd];
  local_90 = fVar5 + fVar7 * (*param_3 + fVar1 * (param_3[3] + fVar2 * param_3[6] * fVar3));
  fVar12 = (float)*(undefined8 *)(param_3 + 7) * fVar3 + (float)*(undefined8 *)(param_3 + 4) * fVar2
           + (float)*(undefined8 *)(param_3 + 1) * fVar1 + fVar14 * fVar5;
  fVar2 = (float)((ulong)*(undefined8 *)(param_3 + 7) >> 0x20) * fVar3 +
          (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20) * fVar2 +
          (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20) * fVar1 + fVar6 * fVar5;
  local_8c = CONCAT44(fVar2,fVar12);
  fVar1 = local_90 * local_90;
  if (((fVar5 * fVar5 * 0.05 <= fVar1 + fVar12 * fVar12 + fVar2 * fVar2) &&
      (fVar3 = (float)(**(code **)(*param_6 + 0xa0))(param_6), 0.0 < fVar2)) &&
     (fVar1 + fVar12 * fVar12 < fVar3 * fVar2 * fVar2)) {
    local_128[0] = &local_90;
    local_148[0] = &local_a8;
    local_138 = 2;
    local_170[0] = 0;
    uStack_158 = _UNK_00412ae8;
    local_160 = _DAT_00412ae0;
    (**(code **)(*param_6 + 0xe8))(&local_b0,param_6,local_128,local_148,local_170);
    local_b0 = *param_4 - local_b0;
    local_ac = param_4[1] - local_ac;
    fVar23 = *param_7;
    fVar21 = *param_5;
    fVar22 = param_5[1];
    fVar24 = param_5[2];
    fVar25 = param_5[3];
    fVar2 = local_a8 + param_3[3] * (local_a0 + param_3[4] * local_98 * param_3[5]);
    fVar15 = local_a8 + param_3[6] * (local_a0 + param_3[7] * local_98 * param_3[8]);
    fVar3 = local_a4 + param_3[6] * (local_9c + param_3[7] * local_94 * param_3[8]);
    fVar5 = local_a8 + *param_3 * (local_a0 + param_3[1] * local_98 * param_3[2]);
    fVar12 = local_a4 + *param_3 * (local_9c + param_3[1] * local_94 * param_3[2]);
    fVar1 = local_a4 + param_3[3] * (local_9c + param_3[4] * local_94 * param_3[5]);
    local_a8 = local_a8 + fVar7 * (local_98 * fVar6 + local_a0 * fVar14);
    local_a4 = local_a4 + fVar7 * (local_94 * fVar6 + local_9c * fVar14);
    fVar6 = fVar12 + fVar8 * (fVar1 + fVar9 * fVar3 * fVar4);
    fVar12 = fVar12 + fVar11 * (fVar1 + fVar13 * fVar3 * fVar10);
    fVar3 = fVar5 + fVar8 * (fVar2 + fVar9 * fVar15 * fVar4);
    fVar5 = fVar5 + fVar11 * (fVar2 + fVar13 * fVar15 * fVar10);
    fVar14 = fVar23 * local_a8 + fVar21 * fVar23 * local_a4 * fVar22;
    fVar15 = fVar23 * local_a8 + fVar24 * fVar23 * local_a4 * fVar25;
    fVar17 = fVar23 * fVar3 + fVar21 * fVar23 * fVar6 * fVar22;
    fVar19 = fVar23 * fVar5 + fVar21 * fVar23 * fVar12 * fVar22;
    fVar1 = fVar23 * fVar3 + fVar24 * fVar23 * fVar6 * fVar25;
    fVar23 = fVar23 * fVar5 + fVar24 * fVar23 * fVar12 * fVar25;
    fVar24 = fVar14 + fVar3 * fVar15 * fVar6;
    fVar2 = param_1[0xc] + fVar14 + local_a8 * fVar15 * local_a4;
    fVar21 = param_1[0xf] + fVar17 + fVar3 * fVar1 * fVar6;
    fVar7 = param_1[0xf] + fVar19 + fVar5 * fVar23 * fVar12;
    fVar22 = local_b0 + fVar17 * local_ac * fVar1;
    fVar17 = 1.0 / fVar21;
    fVar1 = fVar7;
    if (fVar21 <= fVar7) {
      fVar1 = fVar21;
    }
    fVar25 = fVar19 + fVar3 * fVar23 * fVar6;
    if (fVar21 == 0.0) {
      fVar17 = 0.0;
    }
    fVar16 = fVar17 * fVar25;
    fVar7 = fVar7 - fVar16 * fVar25;
    fVar18 = fVar17 * fVar24;
    fVar21 = 1.0 / fVar7;
    fVar25 = (fVar14 + fVar5 * fVar15 * fVar12) - fVar18 * fVar25;
    if (fVar7 == 0.0) {
      fVar21 = 0.0;
    }
    fVar20 = fVar25 * fVar21;
    fVar19 = (local_b0 + fVar19 * local_ac * fVar23) - fVar22 * fVar16;
    fVar23 = fVar2 - (fVar24 + fVar18 * fVar25 * fVar20);
    fVar7 = 1.0 / fVar23;
    if (fVar23 == 0.0) {
      fVar7 = 0.0;
    }
    fVar7 = fVar7 * ((local_b0 + fVar14 * local_ac * fVar15) - (fVar18 + fVar22 * fVar20 * fVar19));
    fVar15 = fVar21 * fVar19 - fVar20 * fVar7;
    fVar14 = fVar17 * fVar22 - (fVar18 + fVar7 * fVar16 * fVar15);
    param_1[0xf] = fVar1;
    param_1[0xc] = fVar2;
    param_1[0xd] = fVar7 + param_1[0xd];
    param_1[1] = param_1[1] + fVar14 + fVar9 * fVar15 * fVar13;
    param_1[2] = param_1[2] + fVar14 + fVar4 * fVar15 * fVar10;
    *param_1 = *param_1 + fVar15 + fVar11 * fVar8 * fVar14;
    fVar8 = 1.0 / (param_7[1] * param_7[1] *
                  (float)(1 << (ulong)(((int)*(char *)(param_1 + 0xe) & 0xfU) << 1)));
    fVar4 = (fVar3 + fVar3 * fVar6 * fVar6) * fVar8;
    fVar9 = fVar8 * (fVar5 + fVar5 * fVar12 * fVar12);
    if (fVar4 <= fVar9) {
      fVar9 = fVar4;
    }
    fVar8 = fVar8 * (local_a8 + local_a8 * local_a4 * local_a4);
    if (fVar9 <= fVar1) {
      fVar1 = fVar9;
    }
    param_1[0xf] = fVar1;
    if (fVar8 <= fVar2) {
      fVar2 = fVar8;
    }
    param_1[0xc] = fVar2;
    *(short *)((long)param_1 + 0x3a) = *(short *)((long)param_1 + 0x3a) + 1;
    return 1;
  }
  return 0;
}


// ==== 014037e4  FUN_014037e4  size=432

ulong FUN_014037e4(undefined8 *param_1,long *param_2,long param_3,undefined8 param_4,int param_5,
                  long param_6)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  long lVar13;
  int *piVar14;
  int local_868 [512];
  ulong local_68;
  
  FUN_016dcb8c(local_868,*(undefined4 *)(param_6 + 4),param_3,param_1);
  if (local_68 == 0) {
    uVar5 = 0xffff00000000;
    uVar6 = 0xffff0000;
    uVar7 = 0xffff;
  }
  else {
    uVar9 = (uint)*(short *)(param_6 + 8);
    uVar12 = uVar9;
    if ((local_68 & 0x3fffffffffffffff) == 0) {
      uVar10 = 0xffffffff;
    }
    else {
      piVar14 = local_868;
      uVar10 = 0xffffffff;
      do {
        piVar1 = (int *)(param_3 + 8 + (long)*piVar14 * 8);
        iVar2 = piVar1[1];
        if (iVar2 == -1) {
LAB_01403990:
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        if ((*(long *)(param_3 + 0x1010) == 0) && (iVar2 != 0)) goto LAB_01403990;
        if (iVar2 != 0) {
          pcVar8 = (char *)(*(long *)(param_3 + 0x1010) + (long)*piVar1 * 0x14 + 0x10);
          lVar13 = (long)iVar2 * 0x14;
          uVar11 = uVar10;
          do {
            uVar4 = uVar12;
            uVar3 = uVar9;
            uVar10 = uVar11;
            if (((*(char *)(param_6 + 0x1c) == '\0') || (*pcVar8 == param_5)) &&
               (*(float *)(param_6 + 4) <=
                (float)*(undefined8 *)(pcVar8 + -0x10) * (float)*param_1 +
                *(float *)(pcVar8 + -8) +
                *(float *)(param_1 + 1) *
                (float)((ulong)*(undefined8 *)(pcVar8 + -0x10) >> 0x20) *
                (float)((ulong)*param_1 >> 0x20))) {
              uVar4 = FUN_016b00dc(*param_2 + (long)*(int *)(pcVar8 + -4) * 0x68 + 0x40,param_4);
              uVar3 = uVar12;
              uVar10 = *(uint *)(pcVar8 + -4);
              if ((int)uVar12 <= (int)uVar4) {
                uVar4 = uVar12;
                uVar3 = uVar9;
                uVar10 = uVar11;
              }
            }
            uVar9 = uVar3;
            uVar12 = uVar4;
            lVar13 = lVar13 + -0x14;
            pcVar8 = pcVar8 + 0x14;
            uVar11 = uVar10;
          } while (lVar13 != 0);
        }
        piVar14 = piVar14 + 1;
      } while (piVar14 != local_868 + local_68);
    }
    uVar6 = (ulong)(uVar12 << 0x10);
    uVar5 = (ulong)(uVar9 & 0xffff) << 0x20;
    uVar7 = (ulong)(uVar10 & 0xffff);
  }
  return uVar6 | uVar7 | uVar5;
}


// ==== 014039d4  FUN_014039d4  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_014039d4(long *param_1,int param_2)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_01997290;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = (long)(puVar1 + 0x10);
  param_1[1] = (long)(param_1 + 2);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[5] = (long)(param_1 + 6);
  lVar2 = _DAT_00415df0;
  lVar3 = _UNK_00415df8;
  if ((param_2 == 0) || (lVar2 = _DAT_00411ee0, lVar3 = _UNK_00411ee8, param_2 == 1)) {
    param_1[9] = lVar3;
    param_1[8] = lVar2;
  }
  return;
}


// ==== 01403a2c  FUN_01403a2c  size=240

void FUN_01403a2c(long param_1)

{
  uint uVar1;
  int iVar2;
  ulong *puVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined1 auStack_18 [4];
  uint local_14;
  
  FUN_0068cf68(param_1 + 0x28,*(undefined8 *)(param_1 + 0x30));
  *(undefined8 **)(param_1 + 0x28) = (undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  puVar3 = (ulong *)(param_1 + 0x20);
  uVar5 = *puVar3;
  uVar4 = (uint)uVar5;
  uVar1 = uVar4;
  if (((uVar5 & 0xfffffae0) != 0) ||
     (local_14 = uVar4, uVar1 = FUN_0192a4c0(uVar5 & 0xffffffff,uVar4 & 0xffffffdf | 0x80,puVar3),
     uVar1 != uVar4)) {
    local_14 = uVar1;
    FUN_006b83f0(puVar3,&local_14,0xe0,auStack_18);
  }
  puVar6 = (undefined8 *)(param_1 + 0x10);
  FUN_0068cfac(param_1 + 8,*puVar6);
  *(undefined8 **)(param_1 + 8) = puVar6;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *puVar6 = 0;
  uVar1 = FUN_0192a8b0(400,puVar3);
                    /* try { // try from 01403adc to 01403aeb has its CatchHandler @ 01403b1c */
  if (((uVar1 & 0xf) != 0) &&
     ((((uVar1 & 0xf) != 0xc || (iVar2 = FUN_01609de8(puVar3,1,0xc), iVar2 < 1)) &&
      (uVar5 = FUN_0192a8b0(0xf,puVar3), (uVar5 & 0xf) != 0)))) {
                    /* try { // try from 01403b08 to 01403b17 has its CatchHandler @ 01403b1c */
    FUN_01609de8(puVar3,0x7fffffff,0xf);
  }
  return;
}


// ==== 01403b20  FUN_01403b20  size=936

/* WARNING: Type propagation algorithm not settling */

void FUN_01403b20(long param_1,undefined8 param_2,long param_3)

{
  ulong *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  uint uVar34;
  int iVar35;
  undefined8 *puVar36;
  long lVar37;
  long *plVar38;
  uint uVar39;
  long *plVar40;
  ulong uVar41;
  long *plVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  uint local_1b0 [2];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 uStack_c8;
  undefined7 local_c7;
  undefined1 uStack_c0;
  undefined8 uStack_bf;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 auStack_38 [8];
  
  local_1b0[0] = *(uint *)(param_3 + 0x60);
  FUN_0069cb74(&local_1a8,param_3);
  plVar40 = (long *)(param_1 + 0x30);
  plVar42 = (long *)*plVar40;
  plVar38 = plVar40;
  if (plVar42 == (long *)0x0) {
LAB_01403bb0:
    lVar37 = *plVar40;
  }
  else {
    plVar40 = (long *)(param_1 + 0x30);
    do {
      while (plVar38 = plVar42, *(uint *)(plVar38 + 4) <= local_1b0[0]) {
        if (local_1b0[0] <= *(uint *)(plVar38 + 4)) goto LAB_01403bb0;
        plVar40 = plVar38 + 1;
        plVar42 = (long *)*plVar40;
        if ((long *)*plVar40 == (long *)0x0) goto LAB_01403bb0;
      }
      plVar40 = plVar38;
      plVar42 = (long *)*plVar38;
    } while ((long *)*plVar38 != (long *)0x0);
    lVar37 = *plVar38;
  }
  if (lVar37 == 0) {
                    /* try { // try from 01403bb8 to 01403bc3 has its CatchHandler @ 01403ed0 */
    puVar36 = (undefined8 *)FUN_0068b3fc(0x180);
    uVar33 = uStack_58;
    uVar32 = local_60;
    uVar31 = uStack_68;
    uVar30 = local_70;
    uVar29 = uStack_78;
    uVar28 = local_80;
    uVar27 = uStack_88;
    uVar26 = local_90;
    uVar25 = uStack_98;
    uVar24 = local_a0;
    uVar23 = uStack_a8;
    uVar22 = local_b0;
    uVar21 = uStack_108;
    uVar20 = local_110;
    uVar19 = uStack_118;
    uVar18 = local_120;
    uVar17 = uStack_128;
    uVar16 = local_130;
    uVar15 = uStack_138;
    uVar14 = local_140;
    uVar13 = uStack_150;
    uVar12 = local_158;
    uVar11 = uStack_160;
    uVar10 = local_168;
    uVar9 = uStack_170;
    uVar8 = local_178;
    uVar7 = uStack_180;
    uVar6 = local_188;
    uVar5 = uStack_190;
    uVar4 = local_198;
    uVar3 = uStack_1a0;
    uVar2 = local_1a8;
    uStack_1a0 = 0;
    local_1a8 = 0;
    uStack_190 = 0;
    local_198 = 0;
    *(uint *)(puVar36 + 4) = local_1b0[0];
    uStack_170 = 0;
    local_178 = 0;
    uStack_180 = 0;
    local_188 = 0;
    uStack_150 = 0;
    local_158 = 0;
    uStack_160 = 0;
    local_168 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_58 = 0;
    local_60 = 0;
    puVar36[6] = uVar3;
    puVar36[5] = uVar2;
    puVar36[10] = uVar7;
    puVar36[9] = uVar6;
    *(undefined4 *)(puVar36 + 0x11) = local_148;
    puVar36[7] = uVar4;
    puVar36[8] = uVar5;
    puVar36[0xb] = uVar8;
    puVar36[0xc] = uVar9;
    puVar36[0xf] = uVar12;
    puVar36[0x10] = uVar13;
    puVar36[0x14] = uVar16;
    puVar36[0x15] = uVar17;
    puVar36[0xe] = uVar11;
    puVar36[0xd] = uVar10;
    puVar36[0x13] = uVar15;
    puVar36[0x12] = uVar14;
    puVar36[0x17] = uVar19;
    puVar36[0x16] = uVar18;
    puVar36[0x18] = uVar20;
    puVar36[0x19] = uVar21;
    *(undefined8 *)((long)puVar36 + 0x111) = uStack_bf;
    *(ulong *)((long)puVar36 + 0x109) = CONCAT17(uStack_c0,local_c7);
    puVar36[0x1b] = uStack_f8;
    puVar36[0x1a] = local_100;
    puVar36[0x1d] = uStack_e8;
    puVar36[0x1c] = uStack_f0;
    puVar36[0x26] = uVar24;
    puVar36[0x27] = uVar25;
    puVar36[0x2a] = uVar28;
    puVar36[0x2b] = uVar29;
    puVar36[0x25] = uVar23;
    puVar36[0x24] = uVar22;
    puVar36[0x1f] = uStack_d8;
    puVar36[0x1e] = local_e0;
    puVar36[0x21] = CONCAT71(local_c7,uStack_c8);
    puVar36[0x20] = uStack_d0;
    puVar36[0x29] = uVar27;
    puVar36[0x28] = uVar26;
    puVar36[0x2d] = uVar31;
    puVar36[0x2c] = uVar30;
    puVar36[0x2e] = uVar32;
    puVar36[0x2f] = uVar33;
    *puVar36 = 0;
    puVar36[1] = 0;
    puVar36[2] = plVar38;
    *plVar40 = (long)puVar36;
    if (**(long **)(param_1 + 0x28) != 0) {
      *(long *)(param_1 + 0x28) = **(long **)(param_1 + 0x28);
      puVar36 = (undefined8 *)*plVar40;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x30),puVar36);
    *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + 1;
  }
  FUN_0068c678(&local_1a8);
  puVar1 = (ulong *)(param_1 + 0x20);
  uVar41 = *puVar1;
  uVar39 = (uint)uVar41;
  uVar34 = uVar39;
  if (((uVar41 & 0xfffffae0) != 0) ||
     (local_1b0[0] = uVar39,
     uVar34 = FUN_0192a4c0(uVar41 & 0xffffffff,uVar39 & 0xffffffdf | 0x80,puVar1), uVar34 != uVar39)
     ) {
    local_1b0[0] = uVar34;
    FUN_006b83f0(puVar1,local_1b0,0xe0,auStack_38);
  }
  uVar34 = *(uint *)(param_3 + 0x60);
  plVar40 = *(long **)(param_1 + 0x10);
  plVar38 = (long *)(param_1 + 0x10);
  dVar43 = *(double *)(param_3 + 200);
  if (*(double *)(param_3 + 200) <= *(double *)(param_1 + 0x40)) {
    dVar43 = *(double *)(param_1 + 0x40);
  }
  dVar44 = *(double *)(param_3 + 0xd0);
  if (dVar43 <= *(double *)(param_3 + 0xd0)) {
    dVar44 = dVar43;
  }
  dVar43 = *(double *)(param_3 + 0xd8);
  if (*(double *)(param_3 + 0xd8) <= *(double *)(param_1 + 0x48)) {
    dVar43 = *(double *)(param_1 + 0x48);
  }
  plVar42 = plVar38;
  dVar45 = *(double *)(param_3 + 0xe0);
  if (dVar43 <= *(double *)(param_3 + 0xe0)) {
    dVar45 = dVar43;
  }
  while (plVar40 != (long *)0x0) {
    while (plVar42 = plVar40, uVar34 < *(uint *)(plVar42 + 4)) {
      plVar38 = plVar42;
      plVar40 = (long *)*plVar42;
      if ((long *)*plVar42 == (long *)0x0) {
        lVar37 = *plVar42;
        goto joined_r0x01403db4;
      }
    }
    if (uVar34 <= *(uint *)(plVar42 + 4)) break;
    plVar38 = plVar42 + 1;
    plVar40 = (long *)*plVar38;
  }
  lVar37 = *plVar38;
joined_r0x01403db4:
  if (lVar37 == 0) {
                    /* try { // try from 01403db8 to 01403dc3 has its CatchHandler @ 01403ecc */
    puVar36 = (undefined8 *)FUN_0068b3fc(0x38);
    *(uint *)(puVar36 + 4) = uVar34;
    puVar36[5] = dVar44;
    puVar36[6] = dVar45;
    *puVar36 = 0;
    puVar36[1] = 0;
    puVar36[2] = plVar42;
    *plVar38 = (long)puVar36;
    if (**(long **)(param_1 + 8) != 0) {
      *(long *)(param_1 + 8) = **(long **)(param_1 + 8);
      puVar36 = (undefined8 *)*plVar38;
    }
    FUN_0068b434(*(undefined8 *)(param_1 + 0x10),puVar36);
    *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + 1;
  }
  if (2 < (*(uint *)(PTR_PTR_019a4f90 + 0x10) & 0xf)) {
                    /* try { // try from 01403e34 to 01403e4f has its CatchHandler @ 01403ee0 */
    FUN_007b032c(*(undefined8 *)(param_3 + 200),*(undefined8 *)(param_3 + 0xd0),
                 *(undefined8 *)(param_3 + 0xd8),*(undefined8 *)(param_3 + 0xe0),PTR_PTR_019a4f90,3,
                 "Camera {} registered, min/max exposure: {}/{}, min/max gain: {}/{}.",0x43,
                 *(undefined4 *)(param_3 + 0x60));
  }
  uVar34 = FUN_0192a8b0(400,puVar1);
                    /* try { // try from 01403e88 to 01403e97 has its CatchHandler @ 01403ec8 */
  if (((uVar34 & 0xf) != 0) &&
     ((((uVar34 & 0xf) != 0xc || (iVar35 = FUN_01609de8(puVar1,1,0xc), iVar35 < 1)) &&
      (uVar41 = FUN_0192a8b0(0xf,puVar1), (uVar41 & 0xf) != 0)))) {
                    /* try { // try from 01403eb4 to 01403ec3 has its CatchHandler @ 01403ec8 */
    FUN_01609de8(puVar1,0x7fffffff,0xf);
  }
  return;
}


// ==== 01403f4c  FUN_01403f4c  size=380

void FUN_01403f4c(long param_1,undefined8 param_2,undefined8 param_3,long *param_4,long param_5)

{
  ulong *puVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  char *local_50;
  long lStack_48;
  char *local_40;
  long lStack_38;
  undefined1 auStack_28 [8];
  
  uVar4 = *(uint *)(param_1 + 0x20);
  puVar1 = (ulong *)(param_1 + 0x20);
  uVar3 = uVar4;
  if (((uVar4 & 0xfffffa80) != 0) ||
     (local_50._0_4_ = uVar4, uVar3 = FUN_0192a4c0(uVar4,uVar4 + 0x800,puVar1), uVar3 != uVar4)) {
    local_50._0_4_ = uVar3;
    FUN_0073f1d0(puVar1,&local_50,0,auStack_28);
  }
  lStack_38 = *(long *)(param_1 + 0x18);
  if (param_5 == lStack_38) {
    plVar2 = *(long **)(param_1 + 8);
    while (plVar2 != (long *)(param_1 + 0x10)) {
      lVar8 = plVar2[5];
      param_4[1] = plVar2[6];
      *param_4 = lVar8;
      plVar6 = (long *)plVar2[1];
      if ((long *)plVar2[1] == (long *)0x0) {
        plVar6 = plVar2 + 2;
        plVar7 = (long *)*plVar6;
        if ((long *)*plVar7 != plVar2) {
          do {
            lVar8 = *plVar6;
            plVar6 = (long *)(lVar8 + 0x10);
            plVar7 = (long *)*plVar6;
          } while (*plVar7 != lVar8);
        }
      }
      else {
        do {
          plVar7 = plVar6;
          plVar6 = (long *)*plVar7;
        } while ((long *)*plVar7 != (long *)0x0);
      }
      param_4 = param_4 + 2;
      plVar2 = plVar7;
    }
                    /* try { // try from 01403fd4 to 01403fdb has its CatchHandler @ 014040c8 */
    if (((((*puVar1 & 0x300) == 0) || (uVar5 = FUN_01437120(puVar1), (uVar5 & 1) == 0)) &&
        (uVar4 = FUN_0192a7f0(0xfffff800,puVar1), (uVar4 & 0xfffff810) == 0x810)) &&
       (uVar4 = FUN_0192a8b0(0x10,puVar1), (uVar4 >> 4 & 1) != 0)) {
                    /* try { // try from 014040b4 to 014040c3 has its CatchHandler @ 014040c8 */
      FUN_01609de8(puVar1,0x7fffffff,0x10);
    }
    return;
  }
  local_50 = "outSettings.size()";
  local_40 = "cache->size()";
  lStack_48 = param_5;
                    /* try { // try from 01404088 to 014040a3 has its CatchHandler @ 014040cc */
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("outSettings.size() == cache->size()",&local_50,
               "Invalid count of camera exposure settings",0x29);
}


// ==== 01404138  FUN_01404138  size=8

undefined1  [16] FUN_01404138(long param_1)

{
  undefined1 auVar1 [16];
  
  auVar1._0_8_ = *(ulong *)(param_1 + 0x40);
  auVar1._8_8_ = 0;
  return auVar1;
}


// ==== 01404140  FUN_01404140  size=180

void FUN_01404140(long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  *param_1 = (long)(PTR_DAT_01997290 + 0x10);
  FUN_0068cf68(param_1 + 5,param_1[6]);
  uVar5 = *(uint *)(param_1 + 4);
                    /* try { // try from 014041e0 to 014041eb has its CatchHandler @ 014041f4 */
  if ((0x7ff < uVar5) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar3 = 0;
    uVar4 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar3 & 0xfffffffc) * 8) == ((ulong)(param_1 + 4) | 1)) {
        *(undefined8 *)(puVar1 + (uVar3 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar5) break;
        uVar5 = uVar5 + 0x800;
      }
      uVar4 = uVar4 - 1;
      uVar3 = uVar3 + 4;
    } while (uVar4 != 0);
  }
  FUN_0068cfac(param_1 + 1,param_1[2]);
  return;
}


// ==== 014041f8  FUN_014041f8  size=188

void FUN_014041f8(long *param_1)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  
  *param_1 = (long)(PTR_DAT_01997290 + 0x10);
  FUN_0068cf68(param_1 + 5,param_1[6]);
  uVar5 = *(uint *)(param_1 + 4);
                    /* try { // try from 014042a0 to 014042ab has its CatchHandler @ 014042b4 */
  if ((0x7ff < uVar5) &&
     ((uVar2 = *(uint *)PTR_DAT_01997298, uVar2 != 0 ||
      (uVar2 = FUN_014371e4(PTR_DAT_01997298), uVar2 != 0)))) {
    puVar1 = PTR_DAT_019972a0;
    uVar3 = 0;
    uVar4 = (ulong)uVar2;
    do {
      if (*(ulong *)(puVar1 + (uVar3 & 0xfffffffc) * 8) == ((ulong)(param_1 + 4) | 1)) {
        *(undefined8 *)(puVar1 + (uVar3 & 0xfffffffc) * 8) = 0;
        if (0xfffff7ff < uVar5) break;
        uVar5 = uVar5 + 0x800;
      }
      uVar4 = uVar4 - 1;
      uVar3 = uVar3 + 4;
    } while (uVar4 != 0);
  }
  FUN_0068cfac(param_1 + 1,param_1[2]);
  free(param_1);
  return;
}


// ==== 014042b8  FUN_014042b8  size=108

void FUN_014042b8(long *param_1,byte param_2)

{
  undefined *puVar1;
  
  param_1[0xc4] = -1;
  param_1[0xc5] = -1;
  param_1[0xcb] = 0x3fe0000000000000;
  puVar1 = PTR_DAT_01997268;
  param_1[0xad] = 0;
  param_1[0xaf] = 0;
  param_1[0xca] = 0;
  *(undefined4 *)(param_1 + 0xcc) = 0;
  param_1[0xd5] = 0;
  param_1[0xde] = 0;
  param_1[0xe7] = 0;
  param_1[0xf0] = 0;
  param_1[0xb9] = 0;
  param_1[0xb8] = 0;
  param_1[0xbb] = 0;
  param_1[0xba] = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = 0;
  param_1[0xbf] = 0;
  param_1[0xbe] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  param_1[0xc3] = 0;
  param_1[0xc2] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  *(byte *)(param_1 + 0xf3) = param_2 & 1;
  return;
}


// ==== 01404324  FUN_01404324  size=12

void FUN_01404324(long param_1,undefined4 param_2)

{
  FUN_01404330(param_1 + 8,param_2);
  return;
}


// ==== 01404330  FUN_01404330  size=304

void FUN_01404330(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  undefined1 *puVar3;
  ulong uVar4;
  
  uVar4 = *(ulong *)(param_1 + 0x560);
  lVar2 = uVar4 - param_2;
  if (param_2 <= uVar4 && lVar2 != 0) {
    lVar1 = param_1 + uVar4 * 0x158;
    do {
      lVar1 = lVar1 + -0x158;
      FUN_0068c678(lVar1);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  *(ulong *)(param_1 + 0x560) = param_2;
  if (uVar4 < param_2) {
    lVar2 = param_2 - uVar4;
    puVar3 = (undefined1 *)(param_1 + uVar4 * 0x158 + 0xbf);
    do {
      *(undefined1 **)(puVar3 + -0xbf) = &DAT_0040e0d9;
      *(undefined8 *)(puVar3 + -0xb7) = 0;
      *(undefined8 *)(puVar3 + -0xa7) = 0;
      *(undefined8 *)(puVar3 + -0xaf) = 0;
      *(undefined1 **)(puVar3 + -0x9f) = &DAT_0040e0d9;
      *(undefined8 *)(puVar3 + -0x97) = 0;
      *(undefined8 *)(puVar3 + -0x87) = 0;
      *(undefined8 *)(puVar3 + -0x8f) = 0;
      *(undefined1 **)(puVar3 + -0x7f) = &DAT_0040e0d9;
      *(undefined8 *)(puVar3 + -0x77) = 0;
      *(undefined8 *)(puVar3 + -0x67) = 0;
      *(undefined8 *)(puVar3 + -0x6f) = 0;
      *(undefined4 *)(puVar3 + -0x5f) = 0xffffffff;
      *(undefined1 **)(puVar3 + -0x57) = &DAT_0040e0d9;
      *(undefined8 *)(puVar3 + -0x4f) = 0;
      *(undefined8 *)(puVar3 + -0x3f) = 0;
      *(undefined8 *)(puVar3 + -0x47) = 0;
      *(undefined1 **)(puVar3 + -0x37) = &DAT_0040e0d9;
      *(undefined8 *)(puVar3 + -8) = 0;
      *(undefined8 *)(puVar3 + -0x10) = 0;
      *(undefined8 *)(puVar3 + -0x17) = 0;
      *(undefined8 *)(puVar3 + -0x1f) = 0;
      *(undefined8 *)(puVar3 + -0x27) = 0;
      *(undefined8 *)(puVar3 + -0x2f) = 0;
      *puVar3 = 1;
      *(undefined8 *)(puVar3 + 1) = 0;
      *(undefined8 *)(puVar3 + 0x11) = 0x7ff8000000000000;
      *(undefined8 *)(puVar3 + 9) = 0x7ff8000000000000;
      *(undefined8 *)(puVar3 + 0x21) = 0x7ff8000000000000;
      *(undefined8 *)(puVar3 + 0x19) = 0x7ff8000000000000;
      *(undefined8 *)(puVar3 + 0x29) = 0x7ff8000000000000;
      puVar3[0x31] = 1;
      *(undefined1 **)(puVar3 + 0x39) = &DAT_0040e0d9;
      *(undefined8 *)(puVar3 + 0x51) = 0;
      *(undefined8 *)(puVar3 + 0x41) = 0;
      *(undefined8 *)(puVar3 + 0x49) = 0;
      *(undefined1 **)(puVar3 + 0x59) = &DAT_0040e0d9;
      *(undefined8 *)(puVar3 + 0x71) = 0;
      *(undefined8 *)(puVar3 + 0x61) = 0;
      *(undefined8 *)(puVar3 + 0x69) = 0;
      *(undefined1 **)(puVar3 + 0x79) = &DAT_0040e0d9;
      *(undefined8 *)(puVar3 + 0x89) = 0;
      *(undefined8 *)(puVar3 + 0x81) = 0;
      *(undefined8 *)(puVar3 + 0x91) = 0;
      lVar2 = lVar2 + -1;
      puVar3 = puVar3 + 0x158;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 01404460  FUN_01404460  size=116

void FUN_01404460(long param_1)

{
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 local_20;
  
  *(undefined8 *)(param_1 + 0x578) = 0;
  *(undefined8 *)(param_1 + 0x5c0) = 0;
  *(undefined8 *)(param_1 + 0x620) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x628) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x650) = 0;
  *(undefined8 *)(param_1 + 0x658) = 0x3fe0000000000000;
  local_20 = 0;
  uStack_38 = 0;
  local_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_148 = 0;
  local_150 = 0;
  FUN_014044d4(param_1 + 0x660,&local_150);
  return;
}


// ==== 014044d4  FUN_014044d4  size=184

undefined4 * FUN_014044d4(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  memcpy(param_1 + 2,param_2 + 2,*(long *)(param_2 + 0x12) << 4);
  *(undefined8 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
  memcpy(param_1 + 0x14,param_2 + 0x14,*(long *)(param_2 + 0x24) << 4);
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x36) = *(undefined8 *)(param_2 + 0x36);
  memcpy(param_1 + 0x26,param_2 + 0x26,*(long *)(param_2 + 0x36) << 4);
  *(undefined8 *)(param_2 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  memcpy(param_1 + 0x38,param_2 + 0x38,*(long *)(param_2 + 0x48) << 4);
  *(undefined8 *)(param_2 + 0x48) = 0;
  uVar1 = *(undefined8 *)(param_2 + 0x4a);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x4a) = uVar1;
  return param_1;
}


// ==== 0140458c  FUN_0140458c  size=340

void FUN_0140458c(long param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  
  uVar5 = *(ulong *)(param_1 + 0x5c0);
  iVar2 = (int)*(undefined8 *)(param_1 + 0x568);
  uVar3 = (ulong)iVar2;
  *(ulong *)(param_1 + 0x5c0) = uVar3;
  if (uVar5 < uVar3) {
    uVar7 = uVar3 - uVar5;
    if (uVar7 < 4) {
LAB_01404640:
      lVar4 = uVar3 - uVar5;
      puVar6 = (undefined8 *)(param_1 + uVar5 * 0x10 + 0x580);
      do {
        lVar4 = lVar4 + -1;
        puVar6[1] = 0x7ff8000000000000;
        *puVar6 = 0x7ff8000000000000;
        puVar6 = puVar6 + 2;
      } while (lVar4 != 0);
    }
    else {
      lVar8 = uVar5 * 0x10;
      uVar10 = ~uVar5 + (long)iVar2;
      lVar4 = lVar8 + param_1;
      bVar1 = uVar10 >> 0x3c != 0;
      uVar10 = uVar10 * 0x10;
      if ((((CARRY8(lVar4 + 0x580,uVar10)) || (bVar1)) || (CARRY8(lVar4 + 0x588,uVar10))) || (bVar1)
         ) goto LAB_01404640;
      uVar9 = uVar7 & 0xfffffffffffffffc;
      uVar5 = uVar5 + uVar9;
      puVar6 = (undefined8 *)(lVar8 + param_1 + 0x5a0);
      uVar10 = uVar9;
      do {
        puVar6[-3] = 0x7ff8000000000000;
        puVar6[-4] = 0x7ff8000000000000;
        puVar6[-1] = 0x7ff8000000000000;
        puVar6[-2] = 0x7ff8000000000000;
        puVar6[1] = 0x7ff8000000000000;
        *puVar6 = 0x7ff8000000000000;
        puVar6[3] = 0x7ff8000000000000;
        puVar6[2] = 0x7ff8000000000000;
        uVar10 = uVar10 - 4;
        puVar6 = puVar6 + 8;
      } while (uVar10 != 0);
      if (uVar7 != uVar9) goto LAB_01404640;
    }
    uVar3 = (ulong)(int)*(undefined8 *)(param_1 + 0x568);
    uVar5 = *(ulong *)(param_1 + 0x650);
    *(ulong *)(param_1 + 0x650) = uVar3;
    uVar7 = uVar3 - uVar5;
    if (uVar3 < uVar5 || uVar7 == 0) {
LAB_014045b4:
      FUN_01406200(param_1 + 0x660);
      return;
    }
  }
  else {
    uVar5 = *(ulong *)(param_1 + 0x650);
    *(ulong *)(param_1 + 0x650) = uVar3;
    uVar7 = uVar3 - uVar5;
    if (uVar3 < uVar5 || uVar7 == 0) goto LAB_014045b4;
  }
  if (3 < uVar7) {
    uVar9 = uVar7 & 0xfffffffffffffffc;
    lVar4 = uVar5 * 8;
    uVar5 = uVar5 + uVar9;
    puVar6 = (undefined8 *)(param_1 + lVar4 + 0x640);
    uVar10 = uVar9;
    do {
      puVar6[-1] = 0x7ff8000000000000;
      puVar6[-2] = 0x7ff8000000000000;
      puVar6[1] = 0x7ff8000000000000;
      *puVar6 = 0x7ff8000000000000;
      uVar10 = uVar10 - 4;
      puVar6 = puVar6 + 4;
    } while (uVar10 != 0);
    if (uVar7 == uVar9) goto LAB_014046d4;
  }
  lVar4 = uVar3 - uVar5;
  puVar6 = (undefined8 *)(param_1 + uVar5 * 8 + 0x630);
  do {
    lVar4 = lVar4 + -1;
    *puVar6 = 0x7ff8000000000000;
    puVar6 = puVar6 + 1;
  } while (lVar4 != 0);
LAB_014046d4:
  FUN_01406200(param_1 + 0x660,*(undefined8 *)(param_1 + 0x568));
  return;
}


// ==== 014046e0  FUN_014046e0  size=120

void FUN_014046e0(long param_1,ulong param_2,long param_3)

{
  long lVar1;
  double dVar2;
  
  FUN_01404758(param_1 + (param_2 & 0xffffffff) * 0x158 + 8,param_3);
  dVar2 = *(double *)(param_3 + 0xe8);
  if (NAN(dVar2)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(std::isnan(cameraConfig.gammaFactor))",
                 "Camera metadata is missing the gamma factor.",0x2c);
  }
  lVar1 = *(long *)(param_1 + 0x578);
  *(long *)(param_1 + 0x578) = lVar1 + 1;
  *(bool *)(param_1 + lVar1 + 0x570) = dVar2 != 1.0;
  return;
}


// ==== 01404758  FUN_01404758  size=708

undefined8 * FUN_01404758(undefined8 *param_1,undefined8 *param_2)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  if (param_1 == param_2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    uVar4 = param_2[0x15];
    param_1[0x16] = param_2[0x16];
    param_1[0x15] = uVar4;
    uVar4 = *(undefined8 *)((long)param_2 + 0xe1);
    uVar6 = param_2[0x1c];
    uVar5 = param_2[0x1b];
    uVar8 = param_2[0x1a];
    uVar7 = param_2[0x19];
    uVar10 = param_2[0x18];
    uVar9 = param_2[0x17];
    *(undefined8 *)((long)param_1 + 0xe9) = *(undefined8 *)((long)param_2 + 0xe9);
    *(undefined8 *)((long)param_1 + 0xe1) = uVar4;
    param_1[0x1c] = uVar6;
    param_1[0x1b] = uVar5;
    param_1[0x1a] = uVar8;
    param_1[0x19] = uVar7;
    param_1[0x18] = uVar10;
    param_1[0x17] = uVar9;
  }
  else {
    pcVar3 = (char *)*param_2;
    sVar1 = param_2[1];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if ((code *)param_1[3] != (code *)0x0) {
                    /* try { // try from 014047ac to 014047af has its CatchHandler @ 01404a40 */
      (*(code *)param_1[3])(*param_1,param_1[1],param_1[2]);
    }
    *param_1 = pcVar2;
    param_1[1] = sVar1;
    param_1[2] = 0;
    param_1[3] = free;
    pcVar3 = (char *)param_2[4];
    sVar1 = param_2[5];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if ((code *)param_1[7] != (code *)0x0) {
                    /* try { // try from 014047f4 to 014047f7 has its CatchHandler @ 01404a3c */
      (*(code *)param_1[7])(param_1[4],param_1[5],param_1[6]);
    }
    param_1[4] = pcVar2;
    param_1[5] = sVar1;
    param_1[6] = 0;
    param_1[7] = free;
    pcVar3 = (char *)param_2[8];
    sVar1 = param_2[9];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if ((code *)param_1[0xb] != (code *)0x0) {
                    /* try { // try from 01404834 to 01404837 has its CatchHandler @ 01404a38 */
      (*(code *)param_1[0xb])(param_1[8],param_1[9],param_1[10]);
    }
    param_1[8] = pcVar2;
    param_1[9] = sVar1;
    param_1[10] = 0;
    param_1[0xb] = free;
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
    pcVar3 = (char *)param_2[0xd];
    sVar1 = param_2[0xe];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if ((code *)param_1[0x10] != (code *)0x0) {
                    /* try { // try from 0140487c to 0140487f has its CatchHandler @ 01404a34 */
      (*(code *)param_1[0x10])(param_1[0xd],param_1[0xe],param_1[0xf]);
    }
    param_1[0xd] = pcVar2;
    param_1[0xe] = sVar1;
    param_1[0xf] = 0;
    param_1[0x10] = free;
    pcVar3 = (char *)param_2[0x11];
    sVar1 = param_2[0x12];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if ((code *)param_1[0x14] != (code *)0x0) {
                    /* try { // try from 014048bc to 014048bf has its CatchHandler @ 01404a30 */
      (*(code *)param_1[0x14])(param_1[0x11],param_1[0x12],param_1[0x13]);
    }
    param_1[0x11] = pcVar2;
    param_1[0x12] = sVar1;
    param_1[0x13] = 0;
    param_1[0x14] = free;
    uVar4 = param_2[0x15];
    param_1[0x16] = param_2[0x16];
    param_1[0x15] = uVar4;
    uVar4 = *(undefined8 *)((long)param_2 + 0xe1);
    uVar6 = param_2[0x1c];
    uVar5 = param_2[0x1b];
    uVar8 = param_2[0x1a];
    uVar7 = param_2[0x19];
    uVar10 = param_2[0x18];
    uVar9 = param_2[0x17];
    *(undefined8 *)((long)param_1 + 0xe9) = *(undefined8 *)((long)param_2 + 0xe9);
    *(undefined8 *)((long)param_1 + 0xe1) = uVar4;
    param_1[0x1c] = uVar6;
    param_1[0x1b] = uVar5;
    param_1[0x1a] = uVar8;
    param_1[0x19] = uVar7;
    param_1[0x18] = uVar10;
    param_1[0x17] = uVar9;
    pcVar3 = (char *)param_2[0x1f];
    sVar1 = param_2[0x20];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if ((code *)param_1[0x22] != (code *)0x0) {
                    /* try { // try from 01404924 to 01404927 has its CatchHandler @ 01404a2c */
      (*(code *)param_1[0x22])(param_1[0x1f],param_1[0x20],param_1[0x21]);
    }
    param_1[0x1f] = pcVar2;
    param_1[0x20] = sVar1;
    param_1[0x21] = 0;
    param_1[0x22] = free;
    pcVar3 = (char *)param_2[0x23];
    sVar1 = param_2[0x24];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if ((code *)param_1[0x26] != (code *)0x0) {
                    /* try { // try from 01404964 to 01404967 has its CatchHandler @ 01404a28 */
      (*(code *)param_1[0x26])(param_1[0x23],param_1[0x24],param_1[0x25]);
    }
    param_1[0x23] = pcVar2;
    param_1[0x24] = sVar1;
    param_1[0x25] = 0;
    param_1[0x26] = free;
    pcVar3 = (char *)param_2[0x27];
    sVar1 = param_2[0x28];
    pcVar2 = (char *)malloc(sVar1 + 1);
    if (pcVar2 == (char *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pcVar3 = strncpy(pcVar2,pcVar3,sVar1);
    pcVar3[sVar1] = '\0';
    if ((code *)param_1[0x2a] != (code *)0x0) {
                    /* try { // try from 014049a4 to 014049a7 has its CatchHandler @ 01404a1c */
      (*(code *)param_1[0x2a])(param_1[0x27],param_1[0x28],param_1[0x29]);
    }
    param_1[0x27] = pcVar2;
    param_1[0x28] = sVar1;
    param_1[0x29] = 0;
    param_1[0x2a] = free;
  }
  return param_1;
}


// ==== 01404a54  FUN_01404a54  size=72

void FUN_01404a54(undefined8 param_1,long param_2,long param_3,long param_4,long param_5)

{
  if (((param_3 != -1) && (((param_2 != 0 || (param_3 == 0)) && (param_5 != -1)))) &&
     ((param_4 != 0 || (param_5 == 0)))) {
    FUN_01404a9c(param_1,param_3,param_2,param_5,param_4);
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 01404a9c  FUN_01404a9c  size=536

void FUN_01404a9c(long *param_1,long param_2,long param_3,undefined8 param_4,long *param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  ulong uVar7;
  long lVar8;
  long alStack_d0 [8];
  long local_90;
  undefined1 auStack_88 [32];
  long local_68;
  long local_58;
  
  plVar1 = param_1 + 0xb9;
  FUN_01910b30(plVar1);
  if (param_2 != 0) {
    plVar2 = (long *)(param_3 + 0x68);
    lVar4 = param_2 * 0x70;
    do {
      if (*plVar2 != 0) {
        lVar4 = plVar2[-8];
        goto LAB_01404b04;
      }
      lVar4 = lVar4 + -0x70;
      plVar2 = plVar2 + 0xe;
    } while (lVar4 != 0);
  }
  lVar4 = -1;
LAB_01404b04:
  param_1[0xc4] = lVar4;
  FUN_01910b6c(plVar1);
  if ((char)param_1[0xf3] != '\0') {
    FUN_01406590(param_1 + 0xcc,param_2,param_3);
  }
  uVar7 = (ulong)((int)param_1[0xcc] - 1U & 3);
  lVar4 = param_1[uVar7 * 9 + 0xd5];
  if (lVar4 != -1) {
    local_68 = param_1[0xca];
    __memcpy_chk(auStack_88,param_1 + 0xc6,local_68 << 3,0x28);
    if ((param_1[((ulong)*(uint *)(param_1 + 0xcc) & 3) * 9 + 0xd5] != -1) && (local_68 != -1)) {
      plVar2 = param_1 + uVar7 * 9 + 0xcd;
      (**(code **)(*param_1 + 0x40))
                (param_1,param_2,param_3,param_1[((ulong)*(uint *)(param_1 + 0xcc) & 3) * 9 + 0xd5],
                 param_1 + ((ulong)*(uint *)(param_1 + 0xcc) & 3) * 9 + 0xcd,lVar4,plVar2,param_8,
                 local_68,auStack_88,&local_58);
      lVar3 = param_1[0xb8];
      if ((lVar3 != 0) && (!NAN((double)param_1[0xb0]))) {
        local_90 = lVar3;
        __memcpy_chk(alStack_d0,param_1 + 0xb0,lVar3 << 4,0x48);
        lVar3 = local_90 << 4;
        if (lVar3 != 0) {
          plVar5 = alStack_d0;
          plVar6 = plVar2;
          do {
            lVar8 = *plVar5;
            lVar3 = lVar3 + -0x10;
            plVar6[1] = plVar5[1];
            *plVar6 = lVar8;
            plVar5 = plVar5 + 2;
            plVar6 = plVar6 + 2;
          } while (lVar3 != 0);
        }
      }
      FUN_01910b30(plVar1);
      param_1[0xca] = local_68;
      memcpy(param_1 + 0xc6,auStack_88,local_68 << 3);
      param_1[0xcb] = local_58;
      param_1[0xc5] = param_1[0xc4];
      FUN_018f547c(param_1 + 0xbe);
      FUN_01910b6c(plVar1);
      for (lVar4 = lVar4 << 4; lVar4 != 0; lVar4 = lVar4 + -0x10) {
        lVar3 = *plVar2;
        param_5[1] = plVar2[1];
        *param_5 = lVar3;
        plVar2 = plVar2 + 2;
        param_5 = param_5 + 2;
      }
      *(int *)(param_1 + 0xcc) = (int)param_1[0xcc] + -1;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 01404cb4  FUN_01404cb4  size=16

undefined1  [16] FUN_01404cb4(void)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = DAT_00418178;
  return auVar1;
}


// ==== 01404d70  FUN_01404d70  size=132

void FUN_01404d70(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_01997268;
  param_1[0xf0] = 0;
  param_1[0xe7] = 0;
  param_1[0xde] = 0;
  param_1[0xd5] = 0;
  param_1[0xca] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  FUN_018f5564(param_1 + 0xbe);
  FUN_01910d74(param_1 + 0xb9);
  lVar3 = param_1[0xad];
  param_1[0xb8] = 0;
  param_1[0xaf] = 0;
  if (lVar3 != 0) {
    plVar2 = param_1 + lVar3 * 0x2b + -0x2a;
    do {
      FUN_0068c678(plVar2);
      lVar3 = lVar3 + -1;
      plVar2 = plVar2 + -0x2b;
    } while (lVar3 != 0);
  }
  param_1[0xad] = 0;
  return;
}


// ==== 01404e34  FUN_01404e34  size=528

void FUN_01404e34(double param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  ushort *puVar2;
  void *pvVar3;
  long lVar4;
  ulong unaff_x22;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 local_e8;
  void *local_e0;
  void *pvStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  void *local_c0;
  void *pvStack_b8;
  undefined8 uStack_b0;
  void *local_a8;
  void *local_a0;
  undefined8 uStack_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  double local_78;
  double local_70;
  double local_68;
  
  if (param_2 != 0) {
    lVar6 = 0;
    do {
      puVar2 = (ushort *)(param_3 + lVar6 * 0x10);
      local_78 = (double)NEON_ucvtf((ulong)*puVar2);
      local_78 = local_78 * 0.5;
      local_70 = (double)NEON_ucvtf((ulong)puVar2[2]);
      local_70 = local_70 * 0.5;
      local_68 = local_70;
      if (local_70 <= local_78) {
        local_68 = local_78;
      }
      local_68 = local_68 * param_1;
      local_80 = 0;
      unaff_x22 = unaff_x22 & 0xffffffff00000000 | (ulong)CONCAT22(puVar2[2],*puVar2);
      uStack_98 = 0;
      local_a0 = (void *)0x0;
      local_88 = (undefined8 *)0x0;
      local_90 = (undefined8 *)0x0;
      pvStack_b8 = (void *)0x0;
      local_c0 = (void *)0x0;
      local_a8 = (void *)0x0;
      uStack_b0 = 0;
                    /* try { // try from 01404ee0 to 01404f1f has its CatchHandler @ 01405048 */
      FUN_016f1e70(&local_c0,&local_78,unaff_x22);
      puVar1 = local_90;
      puVar5 = (undefined8 *)(param_4 + lVar6 * 0x28);
      *puVar5 = *local_90;
      if (puVar5 != local_90) {
        FUN_006e1e38(param_4 + lVar6 * 0x28 + 8,local_90[1],local_90[2]);
      }
      puVar7 = (undefined8 *)(param_4 + lVar6 * 0x28 + 0x20);
      *puVar7 = puVar1[4];
      if (*(short *)(param_3 + lVar6 * 0x10 + 0xc) == 7) {
                    /* try { // try from 01404f40 to 01404f4b has its CatchHandler @ 01405044 */
        FUN_014050d8(&local_e8,puVar5);
        *puVar5 = local_e8;
        if (&local_e8 == puVar5) {
          if (local_e0 != (void *)0x0) {
            pvStack_d8 = local_e0;
            free(local_e0);
          }
        }
        else {
          lVar4 = param_4 + lVar6 * 0x28;
          puVar1 = (undefined8 *)(lVar4 + 8);
          pvVar3 = (void *)*puVar1;
          if (pvVar3 != (void *)0x0) {
            *(void **)(param_4 + lVar6 * 0x28 + 0x10) = pvVar3;
            free(pvVar3);
            *puVar1 = 0;
            *(undefined8 *)(lVar4 + 0x10) = 0;
            *(undefined8 *)(lVar4 + 0x18) = 0;
          }
          *(void **)(lVar4 + 0x10) = pvStack_d8;
          *puVar1 = local_e0;
          *(undefined8 *)(param_4 + lVar6 * 0x28 + 0x18) = local_d0;
          *puVar7 = local_c8;
        }
      }
      puVar1 = local_90;
      puVar5 = local_88;
      if (local_90 != (undefined8 *)0x0) {
        while (puVar7 = puVar5, puVar7 != puVar1) {
          pvVar3 = (void *)puVar7[-4];
          puVar5 = puVar7 + -5;
          if (pvVar3 != (void *)0x0) {
            puVar7[-3] = pvVar3;
            free(pvVar3);
          }
        }
        local_88 = puVar1;
        free(local_90);
      }
      if (local_a8 != (void *)0x0) {
        local_a0 = local_a8;
        free(local_a8);
      }
      if (local_c0 != (void *)0x0) {
        pvStack_b8 = local_c0;
        free(local_c0);
      }
      lVar6 = lVar6 + 1;
    } while (lVar6 != param_2);
  }
  return;
}


// ==== 014050d8  FUN_014050d8  size=388

void FUN_014050d8(uint *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 local_38;
  
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar5 = param_2[1];
  local_38 = 0;
  iVar4 = *param_2 * 5;
  iVar2 = iVar4 + 3;
  if (-1 < iVar4) {
    iVar2 = iVar4;
  }
  uVar1 = iVar2 >> 2;
  uVar7 = (ulong)(int)(uVar1 * uVar5);
  uVar3 = uVar7 >> 6;
  uVar6 = uVar7 & 0x3f;
  if (uVar6 != 0) {
    uVar3 = uVar3 + 1;
  }
  *param_1 = uVar1;
  param_1[1] = uVar5;
  if (uVar3 != 0) {
                    /* try { // try from 01405138 to 0140513f has its CatchHandler @ 0140525c */
    FUN_00736328(param_1 + 2,uVar3,&local_38);
  }
  *(ulong *)(param_1 + 8) = uVar7;
  if (uVar6 != 0) {
    *(ulong *)(*(long *)(param_1 + 4) + -8) =
         *(ulong *)(*(long *)(param_1 + 4) + -8) & (-1L << uVar6 ^ 0xffffffffffffffffU);
  }
  if ((0 < (int)param_1[1]) && (3 < iVar4)) {
    iVar2 = 0;
    iVar4 = 0;
    do {
      uVar5 = 0;
      do {
        while ((uVar5 / 5) * 5 + 4 == uVar5) {
          uVar6 = (ulong)(int)(uVar5 + iVar2 * *param_1);
          uVar3 = uVar6 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)(*(long *)(param_1 + 2) + uVar3) =
               1L << (uVar6 & 0x3f) | *(ulong *)(*(long *)(param_1 + 2) + uVar3);
          uVar5 = uVar5 + 1;
          if (uVar1 == uVar5) goto LAB_0140518c;
        }
        if ((*(ulong *)(*(long *)(param_2 + 2) + ((ulong)(long)iVar4 >> 3 & 0x1ffffffffffffff8)) >>
             ((long)iVar4 & 0x3fU) & 1) != 0) {
          uVar6 = (ulong)(int)(uVar5 + iVar2 * *param_1);
          uVar3 = uVar6 >> 3 & 0x1ffffffffffffff8;
          *(ulong *)(*(long *)(param_1 + 2) + uVar3) =
               1L << (uVar6 & 0x3f) | *(ulong *)(*(long *)(param_1 + 2) + uVar3);
        }
        iVar4 = iVar4 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar1 != uVar5);
LAB_0140518c:
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[1]);
  }
  return;
}


// ==== 0140527c  FUN_0140527c  size=80

undefined1  [16] FUN_0140527c(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  
  uVar1 = *(ulong *)(param_1 + 0x50);
  uVar2 = *(ulong *)(param_1 + 0x58);
  uVar3 = uVar1;
  if ((uVar2 & 0xffff00000000) == 0x700000000) {
    uVar2 = uVar2 & 0xffff0000ffffffff;
    uVar3 = (uVar1 & 0xffff) + (uVar1 & 0xffff) * 4 >> 2;
  }
  auVar4._8_8_ = *(undefined8 *)(param_1 + 0x68);
  auVar4._0_8_ = uVar1 >> 0x10 & 0xffff0000 | uVar3 & 0xffff | (uVar2 & 0xffff) << 0x20 |
                 0x101000000000000;
  return auVar4;
}


// ==== 014052cc  FUN_014052cc  size=988

void FUN_014052cc(byte *param_1,int param_2,long param_3)

{
  ulong uVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  long lVar7;
  long lVar8;
  uint *local_1c0;
  uint *local_1b8;
  uint *puStack_1b0;
  uint local_1a4;
  byte local_1a0 [16];
  void *local_190;
  byte local_188;
  void *local_178;
  long local_160;
  long local_158;
  char local_150;
  byte local_148;
  void *local_138;
  char *local_130;
  ulong uStack_128;
  char *local_120;
  long local_118;
  void *local_108;
  long local_f0;
  long local_e8;
  byte local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte *local_c0;
  byte *pbStack_b8;
  byte local_b0 [16];
  void *local_a0;
  byte local_98 [16];
  void *local_88;
  undefined8 local_80;
  undefined1 local_78;
  ulong local_70 [2];
  void *local_60;
  ushort local_58;
  undefined1 local_56;
  void *local_48;
  undefined2 local_40;
  undefined2 uStack_3e;
  undefined4 uStack_3c;
  undefined1 local_38;
  
  local_70[0] = 0;
  local_70[1] = 0;
  local_60 = (void *)0x0;
  local_56 = 0;
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  local_58 = 0x2c02;
  uVar1 = *(ulong *)(param_1 + 8);
  local_c0 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    local_c0 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
  pbStack_b8 = local_c0 + uVar1;
                    /* try { // try from 01405330 to 01405337 has its CatchHandler @ 014056d8 */
  FUN_01911874(local_b0,local_70);
                    /* try { // try from 01405340 to 01405343 has its CatchHandler @ 014056c8 */
  FUN_01911874(local_98,&local_58);
  local_80 = CONCAT44(uStack_3c,CONCAT22(uStack_3e,local_40));
  local_1b8 = (uint *)0x0;
  puStack_1b0 = (uint *)0x0;
  local_1c0 = (uint *)0x0;
  local_78 = local_38;
                    /* try { // try from 01405360 to 0140536b has its CatchHandler @ 014056b8 */
  FUN_01405954(&local_130,&local_c0);
                    /* try { // try from 0140536c to 01405377 has its CatchHandler @ 014056a8 */
  FUN_01405a28(local_1a0,&local_c0);
  if (local_150 == '\0') goto LAB_014053b8;
  while( true ) {
    if (((local_e0 != 0) && (local_160 == local_f0)) && (local_158 == local_e8)) break;
    while( true ) {
                    /* try { // try from 014053bc to 014053cb has its CatchHandler @ 014056e4 */
      local_1a4 = FUN_01912dbc(local_d8,0,10);
      if (local_1b8 < puStack_1b0) {
        *local_1b8 = local_1a4;
        local_1b8 = local_1b8 + 1;
      }
      else {
                    /* try { // try from 014053e8 to 014053f3 has its CatchHandler @ 014056e0 */
        FUN_006c160c(&local_1c0,&local_1a4);
      }
                    /* try { // try from 014053f8 to 01405407 has its CatchHandler @ 014056e8 */
      local_e0 = FUN_01405bf0(&local_130,&local_f0,local_e8,local_d8);
      local_e0 = local_e0 & 1;
      if (local_150 != '\0') break;
LAB_014053b8:
      if (local_e0 == 0) goto LAB_01405420;
    }
  }
LAB_01405420:
  if ((local_148 & 1) == 0) {
    if ((local_188 & 1) != 0) goto LAB_01405490;
LAB_01405430:
    if ((local_1a0[0] & 1) != 0) goto LAB_014054a0;
LAB_01405438:
    if ((local_d8[0] & 1) != 0) goto LAB_014054b0;
LAB_01405440:
    if (((byte)local_118 & 1) != 0) goto LAB_014054c0;
LAB_01405448:
    if (((byte)local_130 & 1) != 0) goto LAB_014054d0;
LAB_01405450:
    if ((local_98[0] & 1) != 0) goto LAB_014054e0;
LAB_01405458:
    if ((local_b0[0] & 1) != 0) goto LAB_014054f0;
LAB_01405460:
    if ((local_58 & 1) != 0) goto LAB_01405500;
LAB_01405468:
    if ((local_70[0] & 1) != 0) goto LAB_01405510;
LAB_01405470:
    if (local_1c0 == local_1b8) goto LAB_0140558c;
  }
  else {
    free(local_138);
    if ((local_188 & 1) == 0) goto LAB_01405430;
LAB_01405490:
    free(local_178);
    if ((local_1a0[0] & 1) == 0) goto LAB_01405438;
LAB_014054a0:
    free(local_190);
    if ((local_d8[0] & 1) == 0) goto LAB_01405440;
LAB_014054b0:
    free(local_c8);
    if (((byte)local_118 & 1) == 0) goto LAB_01405448;
LAB_014054c0:
    free(local_108);
    if (((byte)local_130 & 1) == 0) goto LAB_01405450;
LAB_014054d0:
    free(local_120);
    if ((local_98[0] & 1) == 0) goto LAB_01405458;
LAB_014054e0:
    free(local_88);
    if ((local_b0[0] & 1) == 0) goto LAB_01405460;
LAB_014054f0:
    free(local_a0);
    if ((local_58 & 1) == 0) goto LAB_01405468;
LAB_01405500:
    free(local_48);
    if ((local_70[0] & 1) == 0) goto LAB_01405470;
LAB_01405510:
    free(local_60);
    if (local_1c0 == local_1b8) goto LAB_0140558c;
  }
  puVar6 = local_1c0;
  do {
    uVar2 = *puVar6;
    uStack_128 = (ulong)(int)uVar2;
    if ((int)uVar2 < 0) {
      local_130 = "camIdx";
      local_120 = "0";
      local_118 = 0;
                    /* try { // try from 01405654 to 0140566f has its CatchHandler @ 014057e4 */
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("camIdx >= 0",&local_130,&DAT_0040e0d9,0);
    }
    if (param_2 <= (int)uVar2) {
      local_118 = (long)param_2;
      local_130 = "camIdx";
      local_120 = "numCameras";
                    /* try { // try from 0140568c to 014056a7 has its CatchHandler @ 014057e0 */
      uStack_128 = (ulong)uVar2;
                    /* WARNING: Subroutine does not return */
      FUN_006ee780("camIdx < numCameras",&local_130,&DAT_0040e0d9,0);
    }
    lVar8 = *(long *)(param_3 + 0x78);
    puVar3 = (uint *)(param_3 + 0x68);
    for (lVar7 = lVar8 * 4; lVar7 != 0; lVar7 = lVar7 + -4) {
      if (uVar2 == *puVar3) {
        local_130 = "camIdx";
        local_120 = "otherIdx";
                    /* try { // try from 01405620 to 0140563b has its CatchHandler @ 014057e8 */
        local_118 = uStack_128;
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("camIdx != otherIdx",&local_130,&DAT_0040e0d9,0);
      }
      puVar3 = puVar3 + 1;
    }
    puVar6 = puVar6 + 1;
    *(long *)(param_3 + 0x78) = lVar8 + 1;
    ((uint *)(param_3 + 0x68))[lVar8] = uVar2;
  } while (puVar6 != local_1b8);
LAB_0140558c:
  if (0 < param_2) {
    iVar5 = 0;
    do {
      piVar4 = (int *)(param_3 + 0x68);
      for (lVar7 = *(long *)(param_3 + 0x78) << 2; lVar7 != 0; lVar7 = lVar7 + -4) {
        if (iVar5 == *piVar4) goto LAB_014055b4;
        piVar4 = piVar4 + 1;
      }
      lVar7 = *(long *)(param_3 + 0x90);
      *(long *)(param_3 + 0x90) = lVar7 + 1;
      *(int *)(param_3 + 0x80 + lVar7 * 4) = iVar5;
LAB_014055b4:
      iVar5 = iVar5 + 1;
    } while (iVar5 != param_2);
  }
  if (local_1c0 != (uint *)0x0) {
    local_1b8 = local_1c0;
    free(local_1c0);
  }
  return;
}


// ==== 01405954  FUN_01405954  size=152

void FUN_01405954(undefined8 param_1,undefined8 *param_2)

{
  byte local_60 [16];
  void *local_50;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_01911874(local_60,param_2 + 2);
                    /* try { // try from 01405980 to 01405983 has its CatchHandler @ 01405a0c */
  FUN_01911874(local_48,param_2 + 5);
  local_28 = *(undefined1 *)(param_2 + 9);
  local_30 = param_2[8];
                    /* try { // try from 01405998 to 014059a3 has its CatchHandler @ 014059ec */
  FUN_01405b00(param_1,local_60,*param_2,param_2[1]);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((local_60[0] & 1) != 0) {
    free(local_50);
    return;
  }
  return;
}


// ==== 01405a28  FUN_01405a28  size=156

void FUN_01405a28(undefined8 param_1,long param_2)

{
  byte local_60 [16];
  void *local_50;
  byte local_48 [16];
  void *local_38;
  undefined8 local_30;
  undefined1 local_28;
  
  FUN_01911874(local_60,param_2 + 0x10);
                    /* try { // try from 01405a54 to 01405a57 has its CatchHandler @ 01405ae4 */
  FUN_01911874(local_48,param_2 + 0x28);
  local_28 = *(undefined1 *)(param_2 + 0x48);
  local_30 = *(undefined8 *)(param_2 + 0x40);
                    /* try { // try from 01405a6c to 01405a7b has its CatchHandler @ 01405ac4 */
  FUN_01405b00(param_1,local_60,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 8));
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  if ((local_60[0] & 1) != 0) {
    free(local_50);
    return;
  }
  return;
}


// ==== 01405b00  FUN_01405b00  size=144

void FUN_01405b00(long param_1,long param_2,long param_3,long param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined8 uVar3;
  
  FUN_01911874();
                    /* try { // try from 01405b28 to 01405b2f has its CatchHandler @ 01405bd4 */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_2 + 0x30);
  uVar1 = *(undefined1 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(long *)(param_1 + 0x40) = param_3;
  *(long *)(param_1 + 0x48) = param_4;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined1 *)(param_1 + 0x38) = uVar1;
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  if (param_3 == param_4) {
    bVar2 = 0;
  }
  else {
                    /* try { // try from 01405b60 to 01405b6f has its CatchHandler @ 01405b90 */
    bVar2 = FUN_01405bf0(param_1,param_1 + 0x40,param_4,(undefined8 *)(param_1 + 0x58));
  }
  *(byte *)(param_1 + 0x50) = bVar2 & 1;
  return;
}


// ==== 01405bf0  FUN_01405bf0  size=1552

undefined8 FUN_01405bf0(byte *param_1,long *param_2,byte *param_3,ulong *param_4)

{
  byte *pbVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  byte bVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte bVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  if (*(int *)(param_1 + 0x34) == 0) {
    if ((byte *)*param_2 == param_3) {
      return 0;
    }
    pbVar14 = (byte *)*param_2;
    do {
      pbVar12 = pbVar14;
      bVar5 = param_1[0x18];
      if ((bVar5 & 1) == 0) {
        lVar3 = (long)(char)*pbVar12;
        if (bVar5 >> 1 != 0) goto LAB_01405c74;
LAB_01405cb0:
        if ((param_1[0x31] == 0) || (iVar2 = isspace((int)lVar3), iVar2 == 0)) break;
      }
      else {
        lVar3 = (long)(char)*pbVar12;
        if (*(long *)(param_1 + 0x20) == 0) goto LAB_01405cb0;
LAB_01405c74:
        lVar3 = FUN_019120a4(param_1 + 0x18,lVar3,0);
        pbVar12 = (byte *)*param_2;
        if (lVar3 == -1) break;
      }
      pbVar14 = pbVar12 + 1;
      *param_2 = (long)pbVar14;
      pbVar12 = param_3;
    } while (pbVar14 != param_3);
    if (*(int *)(param_1 + 0x34) != 0) goto LAB_01405c20;
    if (pbVar12 == param_3) {
      return 0;
    }
    if ((*param_1 & 1) == 0) {
      if (*param_1 >> 1 == 0) goto LAB_01406110;
LAB_01405da4:
      lVar3 = FUN_019120a4(param_1,(long)(char)*pbVar12,0);
      pbVar14 = (byte *)*param_2;
      if (lVar3 != -1) goto LAB_0140612c;
LAB_01406138:
      if (pbVar14 != param_3) {
        do {
          bVar5 = param_1[0x18];
          if ((bVar5 & 1) == 0) {
            bVar11 = *pbVar14;
            if (bVar5 >> 1 == 0) goto LAB_014061c8;
LAB_01406194:
            lVar3 = FUN_019120a4(param_1 + 0x18,bVar11,0);
            if (lVar3 != -1) break;
            pbVar14 = (byte *)*param_2;
            bVar11 = *pbVar14;
          }
          else {
            bVar11 = *pbVar14;
            if (*(long *)(param_1 + 0x20) != 0) goto LAB_01406194;
LAB_014061c8:
            if ((param_1[0x31] != 0) && (iVar2 = isspace((int)(char)bVar11), iVar2 != 0)) break;
          }
          if ((*param_1 & 1) == 0) {
            if (*param_1 >> 1 != 0) goto LAB_01406150;
LAB_014061e8:
            if ((param_1[0x30] != 0) && (iVar2 = ispunct((int)(char)bVar11), iVar2 != 0)) break;
          }
          else {
            if (*(long *)(param_1 + 8) == 0) goto LAB_014061e8;
LAB_01406150:
            lVar3 = FUN_019120a4(param_1,bVar11,0);
            if (lVar3 != -1) break;
            pbVar14 = (byte *)*param_2;
          }
          pbVar14 = pbVar14 + 1;
          *param_2 = (long)pbVar14;
        } while (pbVar14 != param_3);
      }
    }
    else {
      if (*(long *)(param_1 + 8) != 0) goto LAB_01405da4;
LAB_01406110:
      pbVar14 = pbVar12;
      if ((param_1[0x30] == 0) || (iVar2 = ispunct((int)(char)*pbVar12), iVar2 == 0))
      goto LAB_01406138;
LAB_0140612c:
      *param_2 = (long)(pbVar14 + 1);
    }
  }
  else {
    pbVar12 = (byte *)*param_2;
LAB_01405c20:
    if (pbVar12 == param_3) {
      if (param_1[0x38] != 0) {
        return 0;
      }
      param_1[0x38] = 1;
      pbVar14 = (byte *)*param_2;
      bVar5 = (byte)*param_4;
      uVar6 = (ulong)bVar5;
      uVar9 = (long)pbVar14 - (long)param_3;
      if ((bVar5 & 1) == 0) {
        if (0x16 < uVar9) {
          uVar6 = (ulong)(bVar5 >> 1);
          uVar4 = 0x16;
LAB_01405ef8:
          FUN_0191195c(param_4,uVar4,uVar9 - uVar4,uVar6,0,uVar6,0);
          uVar6 = (ulong)(byte)*param_4;
        }
      }
      else {
        uVar6 = *param_4;
        uVar4 = (uVar6 & 0xfffffffffffffffe) - 1;
        if (uVar4 < uVar9) {
          uVar6 = param_4[1];
          goto LAB_01405ef8;
        }
      }
      pbVar12 = (byte *)param_4[2];
      if ((uVar6 & 1) == 0) {
        pbVar12 = (byte *)((long)param_4 + 1);
      }
      uVar6 = (long)pbVar14 - (long)param_3;
      if (uVar6 != 0) {
        if ((0x1f < uVar6) && ((pbVar14 <= pbVar12 || (pbVar12 + uVar6 <= param_3)))) {
          uVar8 = uVar6 & 0xffffffffffffffe0;
          pbVar10 = param_3 + 0x10;
          pbVar7 = pbVar12 + uVar8;
          param_3 = param_3 + uVar8;
          pbVar12 = pbVar12 + 0x10;
          uVar4 = uVar8;
          do {
            pbVar13 = pbVar10 + -8;
            uVar15 = *(undefined8 *)(pbVar10 + -0x10);
            uVar17 = *(undefined8 *)(pbVar10 + 8);
            uVar16 = *(undefined8 *)pbVar10;
            pbVar10 = pbVar10 + 0x20;
            uVar4 = uVar4 - 0x20;
            *(undefined8 *)(pbVar12 + -8) = *(undefined8 *)pbVar13;
            *(undefined8 *)(pbVar12 + -0x10) = uVar15;
            *(undefined8 *)(pbVar12 + 8) = uVar17;
            *(undefined8 *)pbVar12 = uVar16;
            pbVar12 = pbVar12 + 0x20;
          } while (uVar4 != 0);
          pbVar12 = pbVar7;
          if (uVar8 == uVar6) goto LAB_014060ec;
        }
        do {
          pbVar10 = param_3 + 1;
          pbVar7 = pbVar12 + 1;
          *pbVar12 = *param_3;
          param_3 = pbVar10;
          pbVar12 = pbVar7;
        } while (pbVar14 != pbVar10);
      }
LAB_014060ec:
      *pbVar12 = 0;
      if ((*param_4 & 1) != 0) {
        param_4[1] = uVar9;
        return 1;
      }
      bVar5 = (byte)((int)uVar9 << 1);
      goto LAB_01406054;
    }
    if ((*param_1 & 1) == 0) {
      if (*param_1 >> 1 == 0) goto LAB_01405ce0;
LAB_01405c3c:
      lVar3 = FUN_019120a4(param_1,(long)(char)*pbVar12,0);
      if (lVar3 != -1) goto LAB_01405cf4;
LAB_01405d10:
      if (param_1[0x38] == 0) {
        bVar5 = param_1[0x18];
        if ((bVar5 & 1) == 0) {
          if (bVar5 >> 1 == 0) {
LAB_01405f40:
            if ((param_1[0x31] != 0) && (iVar2 = isspace((int)*(char *)*param_2), iVar2 != 0))
            goto LAB_01405f54;
            goto LAB_01405d18;
          }
        }
        else if (*(long *)(param_1 + 0x20) == 0) goto LAB_01405f40;
        lVar3 = FUN_019120a4(param_1 + 0x18,(long)*(char *)*param_2,0);
        if (lVar3 != -1) goto LAB_01405f54;
      }
LAB_01405d18:
      pbVar14 = (byte *)*param_2;
      pbVar10 = param_1 + 0x18;
      if ((*pbVar10 & 1) == 0) {
        if (*pbVar10 >> 1 == 0) goto LAB_01405dc8;
LAB_01405d34:
        lVar3 = FUN_019120a4(pbVar10,(long)(char)*pbVar14,0);
        pbVar14 = (byte *)*param_2;
        if (lVar3 != -1) goto LAB_01405ddc;
      }
      else {
        if (*(long *)(param_1 + 0x20) != 0) goto LAB_01405d34;
LAB_01405dc8:
        if ((param_1[0x31] != 0) && (iVar2 = isspace((int)(char)*pbVar14), iVar2 != 0)) {
LAB_01405ddc:
          pbVar14 = pbVar14 + 1;
          *param_2 = (long)pbVar14;
          pbVar12 = pbVar14;
        }
      }
      while (pbVar14 != param_3) {
        if ((*pbVar10 & 1) == 0) {
          bVar5 = *pbVar14;
          if (*pbVar10 >> 1 == 0) goto LAB_01405e50;
LAB_01405e1c:
          lVar3 = FUN_019120a4(pbVar10,bVar5,0);
          if (lVar3 != -1) break;
          pbVar14 = (byte *)*param_2;
          bVar5 = *pbVar14;
        }
        else {
          bVar5 = *pbVar14;
          if (*(long *)(param_1 + 0x20) != 0) goto LAB_01405e1c;
LAB_01405e50:
          if ((param_1[0x31] != 0) && (iVar2 = isspace((int)(char)bVar5), iVar2 != 0)) break;
        }
        if ((*param_1 & 1) == 0) {
          if (*param_1 >> 1 == 0) goto LAB_01405e98;
LAB_01405e70:
          lVar3 = FUN_019120a4(param_1,bVar5,0);
          if (lVar3 != -1) break;
          pbVar14 = (byte *)*param_2;
        }
        else {
          if (*(long *)(param_1 + 8) != 0) goto LAB_01405e70;
LAB_01405e98:
          if ((param_1[0x30] != 0) && (iVar2 = ispunct((int)(char)bVar5), iVar2 != 0)) break;
        }
        pbVar14 = pbVar14 + 1;
        *param_2 = (long)pbVar14;
      }
    }
    else {
      if (*(long *)(param_1 + 8) != 0) goto LAB_01405c3c;
LAB_01405ce0:
      if ((param_1[0x30] == 0) || (iVar2 = ispunct((int)(char)*pbVar12), iVar2 == 0))
      goto LAB_01405d10;
LAB_01405cf4:
      if (param_1[0x38] != 0) {
        *param_2 = *param_2 + 1;
        param_1[0x38] = 0;
        goto LAB_01405f5c;
      }
    }
LAB_01405f54:
    param_1[0x38] = 1;
  }
LAB_01405f5c:
  pbVar14 = (byte *)*param_2;
  bVar5 = (byte)*param_4;
  uVar6 = (ulong)bVar5;
  uVar9 = (long)pbVar14 - (long)pbVar12;
  if ((bVar5 & 1) == 0) {
    if (0x16 < uVar9) {
      uVar6 = (ulong)(bVar5 >> 1);
      uVar4 = 0x16;
LAB_01405f98:
      FUN_0191195c(param_4,uVar4,uVar9 - uVar4,uVar6,0,uVar6,0);
      uVar6 = (ulong)(byte)*param_4;
    }
  }
  else {
    uVar6 = *param_4;
    uVar4 = (uVar6 & 0xfffffffffffffffe) - 1;
    if (uVar4 < uVar9) {
      uVar6 = param_4[1];
      goto LAB_01405f98;
    }
  }
  pbVar10 = (byte *)param_4[2];
  if ((uVar6 & 1) == 0) {
    pbVar10 = (byte *)((long)param_4 + 1);
  }
  if (pbVar12 != pbVar14) {
    if ((0x1f < uVar9) && ((pbVar14 <= pbVar10 || (pbVar10 + uVar9 <= pbVar12)))) {
      uVar4 = uVar9 & 0xffffffffffffffe0;
      pbVar7 = pbVar12 + 0x10;
      pbVar13 = pbVar10 + uVar4;
      pbVar12 = pbVar12 + uVar4;
      pbVar10 = pbVar10 + 0x10;
      uVar6 = uVar4;
      do {
        pbVar1 = pbVar7 + -8;
        uVar15 = *(undefined8 *)(pbVar7 + -0x10);
        uVar17 = *(undefined8 *)(pbVar7 + 8);
        uVar16 = *(undefined8 *)pbVar7;
        pbVar7 = pbVar7 + 0x20;
        uVar6 = uVar6 - 0x20;
        *(undefined8 *)(pbVar10 + -8) = *(undefined8 *)pbVar1;
        *(undefined8 *)(pbVar10 + -0x10) = uVar15;
        *(undefined8 *)(pbVar10 + 8) = uVar17;
        *(undefined8 *)pbVar10 = uVar16;
        pbVar10 = pbVar10 + 0x20;
      } while (uVar6 != 0);
      pbVar10 = pbVar13;
      if (uVar9 == uVar4) goto LAB_01406044;
    }
    do {
      pbVar13 = pbVar12 + 1;
      pbVar7 = pbVar10 + 1;
      *pbVar10 = *pbVar12;
      pbVar10 = pbVar7;
      pbVar12 = pbVar13;
    } while (pbVar14 != pbVar13);
  }
LAB_01406044:
  *pbVar10 = 0;
  if ((*param_4 & 1) != 0) {
    param_4[1] = uVar9;
    return 1;
  }
  bVar5 = (byte)((int)uVar9 << 1);
LAB_01406054:
  *(byte *)param_4 = bVar5;
  return 1;
}


// ==== 01406200  FUN_01406200  size=912

void FUN_01406200(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  char *local_30;
  ulong uStack_28;
  char *local_20;
  undefined8 uStack_18;
  
  if (4 < (int)param_2) {
    uStack_28 = (ulong)param_2;
    local_30 = "numCameras";
    local_20 = "perception::slam::kMaxNumCameras";
    uStack_18 = 4;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("numCameras <= perception::slam::kMaxNumCameras",&local_30,&DAT_0040e0d9,0);
  }
  uVar4 = (ulong)(int)param_2;
  uVar2 = *(undefined8 *)(PTR_DAT_019a4fb8 + 0x10);
  uVar3 = *(undefined8 *)(PTR_DAT_019a4fc0 + 0x10);
  uVar5 = *(ulong *)(param_1 + 0x12);
  *param_1 = 0;
  *(ulong *)(param_1 + 0x12) = uVar4;
  if (uVar5 < uVar4) {
    uVar9 = uVar4 - uVar5;
    uVar7 = uVar5;
    if (3 < uVar9) {
      bVar1 = ~uVar5 + uVar4 >> 0x3c == 0;
      uVar10 = (~uVar5 + uVar4) * 0x10;
      if ((((!CARRY8((long)param_1 + (uVar5 << 4 | 8),uVar10)) && (bVar1)) &&
          (!CARRY8((ulong)(param_1 + uVar5 * 4 + 4),uVar10))) && (bVar1)) {
        uVar10 = uVar9 & 0xfffffffffffffffc;
        uVar7 = uVar5 + uVar10;
        puVar8 = (undefined8 *)(param_1 + uVar5 * 4 + 10);
        uVar5 = uVar10;
        do {
          uVar5 = uVar5 - 4;
          puVar8[-4] = uVar2;
          puVar8[-3] = uVar3;
          puVar8[-2] = uVar2;
          puVar8[-1] = uVar3;
          *puVar8 = uVar2;
          puVar8[1] = uVar3;
          puVar8[2] = uVar2;
          puVar8[3] = uVar3;
          puVar8 = puVar8 + 8;
        } while (uVar5 != 0);
        if (uVar9 == uVar10) goto LAB_01406268;
      }
    }
    lVar6 = uVar4 - uVar7;
    puVar8 = (undefined8 *)(param_1 + uVar7 * 4);
    do {
      puVar8[1] = uVar2;
      puVar8[2] = uVar3;
      lVar6 = lVar6 + -1;
      puVar8 = puVar8 + 2;
    } while (lVar6 != 0);
  }
LAB_01406268:
  uVar5 = *(ulong *)(param_1 + 0x24);
  *(ulong *)(param_1 + 0x24) = uVar4;
  if (uVar5 < uVar4) {
    uVar9 = uVar4 - uVar5;
    uVar7 = uVar5;
    if (3 < uVar9) {
      bVar1 = ~uVar5 + uVar4 >> 0x3c == 0;
      uVar10 = (~uVar5 + uVar4) * 0x10;
      if (((!CARRY8((ulong)(param_1 + uVar5 * 4 + 0x14),uVar10)) && (bVar1)) &&
         ((!CARRY8((ulong)(param_1 + uVar5 * 4 + 0x16),uVar10) && (bVar1)))) {
        uVar10 = uVar9 & 0xfffffffffffffffc;
        uVar7 = uVar5 + uVar10;
        puVar8 = (undefined8 *)(param_1 + uVar5 * 4 + 0x1c);
        uVar5 = uVar10;
        do {
          uVar5 = uVar5 - 4;
          puVar8[-4] = uVar2;
          puVar8[-3] = uVar3;
          puVar8[-2] = uVar2;
          puVar8[-1] = uVar3;
          *puVar8 = uVar2;
          puVar8[1] = uVar3;
          puVar8[2] = uVar2;
          puVar8[3] = uVar3;
          puVar8 = puVar8 + 8;
        } while (uVar5 != 0);
        if (uVar9 == uVar10) goto LAB_014062a0;
      }
    }
    lVar6 = uVar4 - uVar7;
    puVar8 = (undefined8 *)(param_1 + uVar7 * 4 + 0x16);
    do {
      puVar8[-1] = uVar2;
      *puVar8 = uVar3;
      lVar6 = lVar6 + -1;
      puVar8 = puVar8 + 2;
    } while (lVar6 != 0);
  }
LAB_014062a0:
  uVar5 = *(ulong *)(param_1 + 0x36);
  *(ulong *)(param_1 + 0x36) = uVar4;
  if (uVar5 < uVar4) {
    uVar9 = uVar4 - uVar5;
    uVar7 = uVar5;
    if (3 < uVar9) {
      bVar1 = ~uVar5 + uVar4 >> 0x3c == 0;
      uVar10 = (~uVar5 + uVar4) * 0x10;
      if (((!CARRY8((ulong)(param_1 + uVar5 * 4 + 0x26),uVar10)) && (bVar1)) &&
         ((!CARRY8((ulong)(param_1 + uVar5 * 4 + 0x28),uVar10) && (bVar1)))) {
        uVar10 = uVar9 & 0xfffffffffffffffc;
        uVar7 = uVar5 + uVar10;
        puVar8 = (undefined8 *)(param_1 + uVar5 * 4 + 0x2e);
        uVar5 = uVar10;
        do {
          uVar5 = uVar5 - 4;
          puVar8[-4] = uVar2;
          puVar8[-3] = uVar3;
          puVar8[-2] = uVar2;
          puVar8[-1] = uVar3;
          *puVar8 = uVar2;
          puVar8[1] = uVar3;
          puVar8[2] = uVar2;
          puVar8[3] = uVar3;
          puVar8 = puVar8 + 8;
        } while (uVar5 != 0);
        if (uVar9 == uVar10) goto LAB_014062d8;
      }
    }
    lVar6 = uVar4 - uVar7;
    puVar8 = (undefined8 *)(param_1 + uVar7 * 4 + 0x28);
    do {
      puVar8[-1] = uVar2;
      *puVar8 = uVar3;
      lVar6 = lVar6 + -1;
      puVar8 = puVar8 + 2;
    } while (lVar6 != 0);
  }
LAB_014062d8:
  uVar5 = *(ulong *)(param_1 + 0x48);
  *(ulong *)(param_1 + 0x48) = uVar4;
  if (uVar5 < uVar4) {
    uVar9 = uVar4 - uVar5;
    uVar7 = uVar5;
    if (3 < uVar9) {
      bVar1 = ~uVar5 + uVar4 >> 0x3c == 0;
      uVar10 = (~uVar5 + uVar4) * 0x10;
      if ((((!CARRY8((ulong)(param_1 + uVar5 * 4 + 0x38),uVar10)) && (bVar1)) &&
          (!CARRY8((ulong)(param_1 + uVar5 * 4 + 0x3a),uVar10))) && (bVar1)) {
        uVar10 = uVar9 & 0xfffffffffffffffc;
        uVar7 = uVar5 + uVar10;
        puVar8 = (undefined8 *)(param_1 + uVar5 * 4 + 0x40);
        uVar5 = uVar10;
        do {
          uVar5 = uVar5 - 4;
          puVar8[-4] = uVar2;
          puVar8[-3] = uVar3;
          puVar8[-2] = uVar2;
          puVar8[-1] = uVar3;
          *puVar8 = uVar2;
          puVar8[1] = uVar3;
          puVar8[2] = uVar2;
          puVar8[3] = uVar3;
          puVar8 = puVar8 + 8;
        } while (uVar5 != 0);
        if (uVar9 == uVar10) goto LAB_01406310;
      }
    }
    lVar6 = uVar4 - uVar7;
    puVar8 = (undefined8 *)(param_1 + uVar7 * 4 + 0x3a);
    do {
      puVar8[-1] = uVar2;
      *puVar8 = uVar3;
      lVar6 = lVar6 + -1;
      puVar8 = puVar8 + 2;
    } while (lVar6 != 0);
  }
LAB_01406310:
  *(undefined8 *)(param_1 + 0x4a) = *(undefined8 *)(PTR_DAT_019a4fc8 + 0x10);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(PTR_DAT_019a4fd0 + 0x10);
  return;
}


// ==== 01406590  FUN_01406590  size=664

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_01406590(uint *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  double *pdVar9;
  double dVar10;
  
  if ((int)*(ulong *)(param_1 + 0x12) == 0) {
    return 1;
  }
  uVar1 = *param_1;
  uVar8 = 0;
  uVar6 = *(ulong *)(param_1 + 0x12) & 0xffffffff;
  plVar7 = (long *)(param_3 + 0x68);
  pdVar9 = (double *)(param_1 + ((ulong)uVar1 & 3) * 0x12);
  while ((*plVar7 == 0 ||
         ((dVar10 = *(double *)(param_1 + 0x4a), ABS((double)plVar7[-0xb] - pdVar9[1]) < dVar10 &&
          (ABS((double)plVar7[-10] - pdVar9[2]) < *(double *)(param_1 + 0x4c)))))) {
    uVar8 = uVar8 + 1;
    plVar7 = plVar7 + 0xe;
    pdVar9 = pdVar9 + 2;
    if (uVar6 <= uVar8) {
      return 1;
    }
  }
  uVar8 = 0;
  plVar7 = (long *)(param_3 + 0x68);
  pdVar9 = (double *)(param_1 + (ulong)(uVar1 + 1 & 3) * 0x12);
  while ((*plVar7 == 0 ||
         ((ABS((double)plVar7[-0xb] - pdVar9[1]) < dVar10 &&
          (ABS((double)plVar7[-10] - pdVar9[2]) < *(double *)(param_1 + 0x4c)))))) {
    uVar8 = uVar8 + 1;
    plVar7 = plVar7 + 0xe;
    pdVar9 = pdVar9 + 2;
    if (uVar6 <= uVar8) {
      return 1;
    }
  }
  uVar8 = 0;
  plVar7 = (long *)(param_3 + 0x68);
  pdVar9 = (double *)(param_1 + (ulong)(uVar1 + 2 & 3) * 0x12);
  while ((*plVar7 == 0 ||
         ((ABS((double)plVar7[-0xb] - pdVar9[1]) < dVar10 &&
          (ABS((double)plVar7[-10] - pdVar9[2]) < *(double *)(param_1 + 0x4c)))))) {
    uVar8 = uVar8 + 1;
    plVar7 = plVar7 + 0xe;
    pdVar9 = pdVar9 + 2;
    if (uVar6 <= uVar8) {
      return 1;
    }
  }
  uVar8 = 0;
  plVar7 = (long *)(param_3 + 0x68);
  pdVar9 = (double *)(param_1 + (ulong)(uVar1 - 1 & 3) * 0x12);
  while ((*plVar7 == 0 ||
         ((ABS((double)plVar7[-0xb] - pdVar9[1]) < dVar10 &&
          (ABS((double)plVar7[-10] - pdVar9[2]) < *(double *)(param_1 + 0x4c)))))) {
    uVar8 = uVar8 + 1;
    plVar7 = plVar7 + 0xe;
    pdVar9 = pdVar9 + 2;
    if (uVar6 <= uVar8) {
      return 1;
    }
  }
  if ((PTR_PTR_019a4fa8[0x10] & 0xe) != 0) {
    if (((DAT_01a127d0 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_01a127d0), iVar4 != 0)) {
      DAT_01a127f0 = 0;
      DAT_01a127e8 = _UNK_0040fba8;
      DAT_01a127e0 = _DAT_0040fba0;
      FUN_01921464(&DAT_01a127d0);
    }
    lVar5 = FUN_018f5418();
    lVar2 = DAT_01a127e0;
    if ((lVar5 < DAT_01a127e0) ||
       (lVar5 = FUN_0192a4f0(DAT_01a127e0,DAT_01a127e8 + lVar5), lVar5 != lVar2)) {
      FUN_0192a790(1,&DAT_01a127f0);
    }
    else {
      uVar3 = FUN_0192a640(0,&DAT_01a127f0);
      FUN_006bebd8(PTR_PTR_019a4fa8,2,
                   "{}Failed to find exposure settings in history.Setting the exposure commands is probably taking more than 3/4 frames"
                   ,0x73,uVar3);
    }
  }
  return 0;
}


