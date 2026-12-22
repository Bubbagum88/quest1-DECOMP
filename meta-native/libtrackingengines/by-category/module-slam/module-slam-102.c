// module-slam part 102 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b47e1c  FUN_00b47e1c  [none]
//   00b4bde0  FUN_00b4bde0  [none]
//   00b4bee8  FUN_00b4bee8  [none]
//   00b4bff4  FUN_00b4bff4  [none]
//   00b4c278  FUN_00b4c278  [none]
//   00b4c4fc  FUN_00b4c4fc  [none]
//   00b4c544  FUN_00b4c544  [none]
//   00b4c654  FUN_00b4c654  [none]
//   00b4c6e4  FUN_00b4c6e4  [none]
//   00b4c97c  FUN_00b4c97c  [none]
//   00b4cb50  FUN_00b4cb50  [none]
//   00b50648  FUN_00b50648  [none]
//   00b50ac4  FUN_00b50ac4  [none]
//   00b514f8  FUN_00b514f8  [none]
//   00b518a0  FUN_00b518a0  [none]
//   00b51c48  FUN_00b51c48  [none]
//   00b5202c  FUN_00b5202c  [none]
//   00b52414  FUN_00b52414  [none]
//   00b52800  FUN_00b52800  [none]
//   00b52a30  FUN_00b52a30  [none]
//   00b52aa8  FUN_00b52aa8  [none]
//   00b52b00  FUN_00b52b00  [none]

// ==== 00b47e1c  FUN_00b47e1c  size=15180

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00b47e1c(long *param_1,char *param_2,long param_3)

{
  uint *puVar1;
  long *plVar2;
  int *piVar3;
  int iVar4;
  void *pvVar5;
  long ******pppppplVar6;
  ulong uVar7;
  long lVar8;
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
  bool bVar21;
  undefined8 ******ppppppuVar22;
  bool bVar23;
  int iVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  uint uVar29;
  uint *puVar30;
  long *plVar31;
  long lVar32;
  undefined8 ******ppppppuVar33;
  ulong uVar34;
  code *pcVar35;
  long *******ppppppplVar36;
  long ******pppppplVar37;
  long *******ppppppplVar38;
  uint *puVar39;
  long *plVar40;
  char *pcVar41;
  ulong *puVar42;
  undefined8 *******pppppppuVar43;
  undefined8 *****pppppuVar44;
  long lVar45;
  long lVar46;
  long ******pppppplVar47;
  ulong uVar48;
  long *******ppppppplVar49;
  ulong uVar50;
  ulong uVar51;
  uint *puVar52;
  long *plVar53;
  ulong uVar54;
  long lVar55;
  void *pvVar56;
  long *plVar57;
  int *piVar58;
  ulong *puVar59;
  byte *pbVar60;
  undefined8 ******ppppppuVar61;
  undefined8 *******pppppppuVar62;
  long lVar63;
  undefined8 ******ppppppuVar64;
  undefined8 *puVar65;
  long *******ppppppplVar66;
  undefined8 *******pppppppuVar67;
  undefined2 uVar68;
  undefined2 uVar69;
  undefined8 uVar70;
  double dVar71;
  long *****ppppplVar72;
  long *****ppppplVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  double dVar86;
  double dVar87;
  float fVar88;
  double dVar89;
  double dVar90;
  double dVar91;
  double dVar92;
  double dVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  double dVar98;
  double dVar99;
  double dVar100;
  float fVar102;
  undefined8 uVar101;
  double dVar103;
  double dVar104;
  double dVar105;
  double dVar106;
  float fVar107;
  double dVar108;
  double dVar109;
  double dVar110;
  float fVar111;
  float fVar112;
  double dVar113;
  float fVar115;
  undefined1 auVar114 [16];
  float fVar116;
  double dVar117;
  double dVar118;
  double dVar119;
  double dVar120;
  float fVar121;
  double dVar122;
  undefined8 local_2c8;
  uint local_2c0 [2];
  ulong local_2b8;
  void *local_2b0;
  undefined8 local_2a8;
  ulong local_2a0;
  void *local_298;
  int local_290;
  uint uStack_28c;
  int local_288 [2];
  undefined8 local_280;
  long *******local_278;
  long *******local_270;
  long local_268;
  long *******local_260;
  long *******local_258;
  long local_250;
  float local_248;
  float fStack_244;
  undefined8 *******local_240;
  undefined8 *******local_238;
  long local_230;
  undefined8 local_228;
  long *******local_220;
  long local_218;
  void *local_210;
  ulong uStack_208;
  void *local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  ulong *local_1e8;
  ulong *local_1e0;
  undefined8 local_1d8;
  void *local_1d0;
  undefined8 uStack_1c8;
  long *local_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  undefined *local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  float local_188;
  long alStack_180 [4];
  long *local_160;
  undefined8 local_150;
  float fStack_148;
  float fStack_144;
  void *local_140;
  float local_138;
  long *local_130 [4];
  long **local_110;
  undefined8 local_100;
  undefined8 uStack_f8;
  void *local_f0;
  float fStack_e8;
  float fStack_e4;
  void *local_e0;
  float local_d8;
  void **local_c0;
  undefined8 local_b0;
  ulong local_a8;
  void *local_a0;
  long *local_90;
  long local_78;
  
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  puVar30 = (uint *)param_1[0x3d];
  puVar39 = (uint *)param_1[0x3e];
  if (puVar30 == puVar39) {
    iVar24 = 0;
  }
  else {
    lVar45 = param_1[0x40];
    iVar26 = (int)param_1[0x43];
    uVar51 = (ulong)((long)puVar39 + (-4 - (long)puVar30)) >> 2;
    uVar50 = param_1[0x41] - lVar45 >> 3;
    iVar24 = 0;
    if (uVar51 == 0) goto LAB_00b47f24;
    uVar51 = uVar51 + 1;
    uVar54 = uVar51 & 0x7ffffffffffffffe;
    iVar27 = 0;
    puVar52 = puVar30 + uVar54;
    puVar30 = puVar30 + 1;
    uVar48 = uVar54;
    do {
      puVar1 = puVar30 + -1;
      uVar29 = *puVar30;
      puVar30 = puVar30 + 2;
      iVar28 = iVar26;
      if (uVar50 != *puVar1 + 1) {
        iVar28 = 0;
      }
      uVar34 = ~*(ulong *)(lVar45 + (ulong)*puVar1 * 8);
      uVar101 = CONCAT17(POPCOUNT((char)(uVar34 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar34 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar34 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar34 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar34 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar34 >> 0x10
                                                                                     )),
                                                                      CONCAT11(POPCOUNT((char)(
                                                  uVar34 >> 8)),POPCOUNT((char)uVar34))))))));
      uVar34 = ~*(ulong *)(lVar45 + (ulong)uVar29 * 8);
      uVar68 = NEON_uaddlv(uVar101,1);
      uVar70 = CONCAT17(POPCOUNT((char)(uVar34 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar34 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar34 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar34 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar34 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar34 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar34
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar34)
                                                                             )))))));
      uVar69 = NEON_uaddlv(uVar70,1);
      iVar4 = iVar26;
      if (uVar50 != uVar29 + 1) {
        iVar4 = 0;
      }
      uVar48 = uVar48 - 2;
      iVar24 = ((int)CONCAT62((int6)((ulong)uVar101 >> 0x10),uVar68) - iVar28) + iVar24;
      iVar27 = ((int)CONCAT62((int6)((ulong)uVar70 >> 0x10),uVar69) - iVar4) + iVar27;
    } while (uVar48 != 0);
    bVar23 = uVar51 == uVar54;
    while (iVar24 = iVar27 + iVar24, puVar30 = puVar52, !bVar23) {
LAB_00b47f24:
      puVar52 = puVar30 + 1;
      iVar27 = iVar26;
      if (uVar50 != *puVar30 + 1) {
        iVar27 = 0;
      }
      uVar51 = ~*(ulong *)(lVar45 + (ulong)*puVar30 * 8);
      uVar101 = CONCAT17(POPCOUNT((char)(uVar51 >> 0x38)),
                         CONCAT16(POPCOUNT((char)(uVar51 >> 0x30)),
                                  CONCAT15(POPCOUNT((char)(uVar51 >> 0x28)),
                                           CONCAT14(POPCOUNT((char)(uVar51 >> 0x20)),
                                                    CONCAT13(POPCOUNT((char)(uVar51 >> 0x18)),
                                                             CONCAT12(POPCOUNT((char)(uVar51 >> 0x10
                                                                                     )),
                                                                      CONCAT11(POPCOUNT((char)(
                                                  uVar51 >> 8)),POPCOUNT((char)uVar51))))))));
      uVar68 = NEON_uaddlv(uVar101,1);
      iVar27 = (int)CONCAT62((int6)((ulong)uVar101 >> 0x10),uVar68) - iVar27;
      bVar23 = puVar39 == puVar52;
    }
  }
  if (*(int *)((long)param_1 + 0x21c) == iVar24) {
    uVar25 = 1;
    goto LAB_00b495c8;
  }
  local_1e8 = (ulong *)0x0;
  local_1e0 = (ulong *)0x0;
  uStack_1c8 = 0;
  local_1d0 = (void *)0x0;
  uStack_1b8 = 0;
  local_1c0 = (long *)0x0;
  local_1b0 = 0x3f800000;
  local_1d8 = 0;
                    /* try { // try from 00b47f88 to 00b47f93 has its CatchHandler @ 00b4bc70 */
  FUN_00b87e48(param_1,&local_1e8);
  puVar42 = local_1e0;
  if (local_1e8 == local_1e0) {
    iVar24 = 0;
  }
  else {
    puVar59 = local_1e8;
    iVar26 = 0;
    do {
                    /* try { // try from 00b47fc4 to 00b47fcf has its CatchHandler @ 00b4bcac */
      iVar24 = (**(code **)(param_1[0x56] + 0x30))(param_1 + 0x56,puVar59);
      uVar51 = *puVar59;
      local_100 = param_1[0x6c] + (long)iVar24 * 0xc0;
                    /* try { // try from 00b47fe4 to 00b47ff7 has its CatchHandler @ 00b4bcbc */
      lVar45 = FUN_00b4bff4(&local_1d0,local_100,&DAT_00452dc3,&local_100,&local_150);
      *(ulong *)(lVar45 + 0x20) = uVar51;
      puVar59 = puVar59 + 1;
      iVar24 = *(int *)(param_1[0x6c] + (long)iVar24 * 0xc0 + 0x90);
      if (iVar24 <= iVar26) {
        iVar24 = iVar26;
      }
      iVar26 = iVar24;
    } while (puVar42 != puVar59);
  }
  uStack_208 = 0;
  local_210 = (void *)0x0;
  uStack_1f8 = 0;
  local_200 = (void *)0x0;
  local_1f0 = 0x3f800000;
                    /* try { // try from 00b4803c to 00b4808f has its CatchHandler @ 00b4bc80 */
  uVar25 = FUN_016deb68(param_1[0x4a]);
  plVar31 = (long *)param_1[0x50];
  lVar45 = param_1[0x4a];
  if (plVar31 == (long *)0x0) {
    local_130[0] = (long *)0x0;
  }
  else if (param_1 + 0x4c == plVar31) {
    local_130[0] = &local_150;
    (**(code **)(*plVar31 + 0x18))(plVar31,&local_150);
  }
  else {
    local_130[0] = (long *)(**(code **)(*plVar31 + 0x10))();
  }
  FUN_007291b0(&local_100,uVar25,lVar45,&local_150);
  if (&local_150 == local_130[0]) {
    pcVar35 = *(code **)(*local_130[0] + 0x20);
LAB_00b480cc:
    (*pcVar35)();
  }
  else if (local_130[0] != (long *)0x0) {
    pcVar35 = *(code **)(*local_130[0] + 0x28);
    goto LAB_00b480cc;
  }
  local_150._0_4_ = (float)local_100;
  local_150._4_4_ = (float)(local_100 >> 0x20);
  fStack_148 = (float)uStack_f8;
  local_140 = local_f0;
  if (local_c0 == (void **)0x0) {
    local_110 = (long **)0x0;
  }
  else if (&local_e0 == local_c0) {
    local_110 = local_130;
    (**(code **)((long)*local_c0 + 0x18))();
  }
  else {
                    /* try { // try from 00b48108 to 00b48133 has its CatchHandler @ 00b4bb88 */
    local_110 = (long **)(**(code **)((long)*local_c0 + 0x10))();
  }
  pvVar5 = local_f0;
  uVar25 = *(undefined4 *)((long)local_f0 + 0x34);
  if (local_c0 == (void **)0x0) {
    local_90 = (long *)0x0;
  }
  else if (&local_e0 == local_c0) {
    local_90 = &local_b0;
    (**(code **)((long)*local_c0 + 0x18))(local_c0,&local_b0);
  }
  else {
                    /* try { // try from 00b4815c to 00b48187 has its CatchHandler @ 00b4bb84 */
    local_90 = (long *)(**(code **)((long)*local_c0 + 0x10))();
  }
  FUN_007291b0(&local_1a0,uVar25,pvVar5,&local_b0);
  if (&local_b0 == local_90) {
    pcVar35 = *(code **)(*local_90 + 0x20);
LAB_00b481c4:
    (*pcVar35)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar35 = *(code **)(*local_90 + 0x28);
    goto LAB_00b481c4;
  }
  if ((float)local_150 != local_1a0._0_4_) {
    do {
      fVar77 = fStack_148;
      fVar74 = local_150._4_4_;
      local_228 = (long *******)CONCAT44(fStack_148,local_150._4_4_);
                    /* try { // try from 00b48234 to 00b48263 has its CatchHandler @ 00b4bcd0 */
      iVar26 = (**(code **)(param_1[0x3c] + 0x30))(param_1 + 0x3c,&local_228);
      local_b0 = (undefined *)(param_1[0x52] + (long)iVar26 * 0x150);
      lVar45 = FUN_00b4c278(&local_210,local_b0,&DAT_00452dc3,&local_b0,&local_240);
      *(float *)(lVar45 + 0x20) = fVar74;
      *(float *)(lVar45 + 0x24) = fVar77;
                    /* try { // try from 00b48270 to 00b482ab has its CatchHandler @ 00b4bccc */
      local_150._0_4_ = (float)FUN_016debec(local_140,(float)local_150);
      if ((uint)(float)local_150 < (uint)*(float *)((long)local_140 + 0x34)) {
        local_228 = (long *******)CONCAT44(local_228._4_4_,(float)local_150);
        if (local_110 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b4b868 to 00b4b86b has its CatchHandler @ 00b4bca8 */
          FUN_0069f780();
        }
        (*(code *)(*local_110)[6])(&local_b0,local_110,&local_228);
        local_150._4_4_ = SUB84(local_b0,0);
        fStack_148 = (float)((ulong)local_b0 >> 0x20);
      }
    } while ((float)local_150 != local_1a0._0_4_);
  }
  if (alStack_180 == local_160) {
    pcVar35 = *(code **)(*local_160 + 0x20);
LAB_00b482c4:
    (*pcVar35)();
  }
  else if (local_160 != (long *)0x0) {
    pcVar35 = *(code **)(*local_160 + 0x28);
    goto LAB_00b482c4;
  }
  if (local_130 == local_110) {
    pcVar35 = (code *)(*local_110)[4];
LAB_00b482f4:
    (*pcVar35)();
  }
  else if (local_110 != (long **)0x0) {
    pcVar35 = (code *)(*local_110)[5];
    goto LAB_00b482f4;
  }
  if (&local_e0 == local_c0) {
    pcVar35 = *(code **)((long)*local_c0 + 0x20);
LAB_00b48324:
    (*pcVar35)();
    plVar31 = local_1c0;
  }
  else {
    plVar31 = local_1c0;
    if (local_c0 != (void **)0x0) {
      pcVar35 = *(code **)((long)*local_c0 + 0x28);
      goto LAB_00b48324;
    }
  }
  for (; puVar42 = local_1e0, plVar31 != (long *)0x0; plVar31 = (long *)*plVar31) {
  }
  if (local_1e8 != local_1e0) {
    plVar31 = param_1 + 0x56;
    plVar57 = param_1 + 0x3c;
    plVar2 = param_1 + 0x70;
    pbVar60 = PTR_DAT_01999790;
    puVar59 = local_1e8;
    do {
                    /* try { // try from 00b48390 to 00b4839b has its CatchHandler @ 00b4bba4 */
      iVar26 = (**(code **)(*plVar31 + 0x30))(plVar31,puVar59);
      lVar55 = (long)iVar26;
      lVar45 = param_1[0x6c] + (long)iVar26 * 0xc0;
      iVar26 = *(int *)(lVar45 + 0x90);
      if ((*(char *)(lVar45 + 0x10) == '\0') && ((PTR_PTR_0199d228[0x10] & 0xf) != 0)) {
                    /* try { // try from 00b48448 to 00b4844f has its CatchHandler @ 00b4bb04 */
        FUN_0071614c(&local_100,param_1[0x6c] + lVar55 * 0xc0);
                    /* try { // try from 00b48450 to 00b48467 has its CatchHandler @ 00b4baec */
        FUN_01911fec(&local_150,&local_100,0,8,&local_100);
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        pvVar5 = (void *)((ulong)&local_150 | 1);
        uVar51 = (ulong)((byte)local_150 >> 1);
        if (((uint)(float)local_150 & 1) != 0) {
          pvVar5 = local_140;
          uVar51 = CONCAT44(fStack_144,fStack_148);
        }
                    /* try { // try from 00b48498 to 00b484b7 has its CatchHandler @ 00b4bad4 */
        FUN_006e9650(PTR_PTR_0199d228,1,"Node don\'t have pose, uid {}  level {} ",0x27,pvVar5,
                     uVar51,(long)iVar26);
        if (((uint)(float)local_150 & 1) != 0) {
          free(local_140);
        }
      }
      if (iVar26 < 2) {
        local_100 = *puVar59;
                    /* try { // try from 00b483ec to 00b483f7 has its CatchHandler @ 00b4bb60 */
        iVar27 = (**(code **)(*plVar31 + 0x38))(plVar31,&local_100);
        lVar45 = param_1[0x6c];
        if (((*pbVar60 & 1) == 0) && (iVar28 = FUN_0192134c(pbVar60), iVar28 != 0)) {
          *(undefined4 *)PTR_DAT_01999798 = 0xffffffff;
          FUN_01921464(pbVar60);
        }
        iVar27 = *(int *)(lVar45 + (long)iVar27 * 0xc0 + 0x40);
        if (iVar27 == *(int *)PTR_DAT_01999798) {
          iVar28 = 0;
        }
        else {
          iVar28 = 0;
          do {
            iVar27 = *(int *)(param_1[0x78] + (long)iVar27 * 4);
            iVar28 = iVar28 + 1;
          } while (iVar27 != *(int *)PTR_DAT_01999798);
        }
                    /* try { // try from 00b484ec to 00b484f7 has its CatchHandler @ 00b4bb5c */
        iVar27 = (**(code **)(*plVar31 + 0x30))(plVar31,puVar59);
        lVar45 = param_1[0x6c];
        if (iVar28 == *(int *)(lVar45 + (long)iVar27 * 0xc0 + 0x44)) goto LAB_00b48510;
LAB_00b49560:
        uVar25 = 0;
        pvVar5 = local_210;
        puVar65 = (undefined8 *)local_200;
        goto joined_r0x00b4b860;
      }
      local_100 = *puVar59;
                    /* try { // try from 00b483c4 to 00b483cf has its CatchHandler @ 00b4bb58 */
      lVar45 = FUN_00b884cc(param_1,&local_100);
      if (lVar45 != 0) goto LAB_00b49560;
      lVar45 = param_1[0x6c];
LAB_00b48510:
      if ((*(int *)(lVar45 + lVar55 * 0xc0 + 0xa4) == 0) && ((PTR_PTR_0199d228[0x10] & 0xf) != 0)) {
                    /* try { // try from 00b48590 to 00b485af has its CatchHandler @ 00b4bb50 */
        iVar27 = (**(code **)(*plVar31 + 0x30))(plVar31,puVar59);
        FUN_0071614c(&local_100,param_1[0x6c] + (long)iVar27 * 0xc0);
                    /* try { // try from 00b485b0 to 00b485c7 has its CatchHandler @ 00b4bacc */
        FUN_01911fec(&local_150,&local_100,0,8,&local_100);
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        pvVar5 = (void *)((ulong)&local_150 | 1);
        uVar51 = (ulong)((byte)local_150 >> 1);
        if (((uint)(float)local_150 & 1) != 0) {
          pvVar5 = local_140;
          uVar51 = CONCAT44(fStack_144,fStack_148);
        }
                    /* try { // try from 00b485f8 to 00b4861b has its CatchHandler @ 00b4bac8 */
        FUN_0099597c(PTR_PTR_0199d228,1,"L1+ node has zero children, level {}  uid {}  maxLevel {}",
                     0x39,(long)iVar26,pvVar5,uVar51,(long)iVar24);
        if (((uint)(float)local_150 & 1) != 0) {
          free(local_140);
        }
      }
      if (1 < iVar26) {
        local_100 = *puVar59;
                    /* try { // try from 00b4853c to 00b48547 has its CatchHandler @ 00b4bb54 */
        iVar27 = (**(code **)(*plVar31 + 0x38))(plVar31,&local_100);
        lVar45 = param_1[0x6c];
        if (((*PTR_DAT_0199a7e0 & 1) == 0) && (iVar28 = FUN_0192134c(PTR_DAT_0199a7e0), iVar28 != 0)
           ) {
          *(undefined8 *)PTR_DAT_0199a7e8 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7e0);
        }
        plVar53 = (long *)(lVar45 + (long)iVar27 * 0xc0 + 0x94);
        while( true ) {
          if (((int)*plVar53 == *(int *)PTR_DAT_0199a7e8) &&
             (*(int *)((long)plVar53 + 4) == *(int *)(PTR_DAT_0199a7e8 + 4))) break;
          local_1a0 = (undefined *)*plVar53;
          iVar27 = (**(code **)(*plVar31 + 0x38))(plVar31,&local_1a0);
          lVar45 = param_1[0x6c];
          if (*(int *)(lVar45 + (long)iVar27 * 0xc0 + 0x90) != iVar26 + -1) goto LAB_00b49560;
          lVar63 = (long)iVar27;
          plVar40 = (long *)(lVar45 + lVar55 * 0xc0);
          lVar45 = lVar45 + lVar63 * 0xc0;
          if ((*(long *)(lVar45 + 0x50) != *plVar40) || (*(long *)(lVar45 + 0x58) != plVar40[1]))
          goto LAB_00b49560;
                    /* try { // try from 00b486e8 to 00b486f7 has its CatchHandler @ 00b4bc90 */
          FUN_00b884fc(&local_100,param_1,&local_1a0);
          if (((int)local_100 != (int)*puVar59) || (local_100._4_4_ != *(int *)((long)puVar59 + 4)))
          goto LAB_00b49560;
          if (((param_2[6] != '\0') &&
              (lVar45 = param_1[0x6c], *(char *)(lVar45 + lVar55 * 0xc0 + 0x10) != '\0')) &&
             (pcVar41 = (char *)(lVar45 + lVar63 * 0xc0 + 0x10), *pcVar41 != '\0')) {
            lVar32 = lVar45 + lVar63 * 0xc0;
            lVar46 = lVar45 + lVar55 * 0xc0;
            uVar101 = *(undefined8 *)(lVar32 + 0x60);
            dVar99 = (double)(float)uVar101;
            dVar100 = (double)(float)((ulong)uVar101 >> 0x20);
            dVar87 = (double)(float)*(undefined8 *)(lVar46 + 0x20);
            dVar89 = (double)(float)((ulong)*(undefined8 *)(lVar46 + 0x20) >> 0x20);
            dVar90 = (double)(float)*(undefined8 *)(lVar46 + 0x28);
            dVar92 = (double)(float)((ulong)*(undefined8 *)(lVar46 + 0x28) >> 0x20);
            dVar71 = (double)*(float *)(lVar46 + 0x38);
            dVar91 = (double)(float)*(undefined8 *)(lVar46 + 0x30);
            dVar110 = (double)(float)((ulong)*(undefined8 *)(lVar46 + 0x30) >> 0x20);
            fVar74 = *(float *)(lVar32 + 0x70);
            fVar77 = *(float *)(lVar32 + 0x74);
            fVar82 = *(float *)(lVar32 + 0x78);
            dVar106 = SQRT(dVar90 * dVar90 + dVar87 * dVar87 + dVar92 * dVar92 + dVar89 * dVar89);
            dVar98 = (double)(float)*(undefined8 *)(lVar32 + 0x68);
            dVar103 = (double)(float)((ulong)*(undefined8 *)(lVar32 + 0x68) >> 0x20);
            dVar93 = (double)fVar74;
            dVar86 = (double)fVar82;
            dVar87 = dVar87 / dVar106;
            dVar89 = dVar89 / dVar106;
            dVar90 = dVar90 / dVar106;
            dVar92 = dVar92 / dVar106;
            dVar104 = (double)fVar77;
            dVar106 = SQRT(dVar98 * dVar98 + dVar99 * dVar99 + dVar103 * dVar103 + dVar100 * dVar100
                          );
            dVar108 = dVar86 * dVar89 - dVar104 * dVar90;
            dVar113 = dVar93 * dVar90 - dVar86 * dVar87;
            dVar117 = dVar104 * dVar87 - dVar93 * dVar89;
            dVar99 = dVar99 / dVar106;
            dVar100 = dVar100 / dVar106;
            dVar98 = dVar98 / dVar106;
            dVar103 = dVar103 / dVar106;
            dVar117 = dVar117 + dVar117;
            dVar108 = dVar108 + dVar108;
            dVar113 = dVar113 + dVar113;
            dVar105 = ((dVar92 * dVar103 - dVar87 * dVar99) - dVar89 * dVar100) - dVar90 * dVar98;
            dVar106 = (dVar92 * dVar98 + dVar90 * dVar103 + dVar87 * dVar100) - dVar89 * dVar99;
            dVar118 = (dVar92 * dVar99 + dVar87 * dVar103 + dVar89 * dVar98) - dVar90 * dVar100;
            dVar99 = (dVar90 * dVar99 + dVar92 * dVar100 + dVar89 * dVar103) - dVar87 * dVar98;
            dVar100 = SQRT(dVar106 * dVar106 + dVar118 * dVar118 +
                           dVar105 * dVar105 + dVar99 * dVar99);
            dVar106 = dVar106 / dVar100;
            dVar105 = dVar105 / dVar100;
            fVar96 = (float)(dVar118 / dVar100);
            fVar102 = (float)(dVar99 / dVar100);
            auVar114._8_4_ = SUB84(dVar105,0);
            auVar114._0_8_ = dVar106;
            auVar114._12_4_ = (int)((ulong)dVar105 >> 0x20);
            fVar94 = SQRT(fVar96 * fVar96 + fVar102 * fVar102 +
                          (float)dVar106 * (float)dVar106 +
                          (float)auVar114._8_8_ * (float)auVar114._8_8_);
            dVar99 = dVar93 + dVar108 * dVar92 + (dVar117 * dVar89 - dVar90 * dVar113) + dVar91;
            dVar100 = dVar104 + dVar113 * dVar92 + (dVar90 * dVar108 - dVar117 * dVar87) + dVar110;
            fStack_e8 = (float)(dVar86 + dVar117 * dVar92 + (dVar87 * dVar113 - dVar89 * dVar108) +
                               dVar71);
            auVar80._8_4_ = SUB84(dVar100,0);
            auVar80._0_8_ = dVar99;
            auVar80._12_4_ = (int)((ulong)dVar100 >> 0x20);
            uStack_f8 = CONCAT44((float)dVar105 / fVar94,(float)dVar106 / fVar94);
            local_100 = CONCAT44(fVar102 / fVar94,fVar96 / fVar94);
            local_f0 = (void *)CONCAT44((float)auVar80._8_8_,(float)dVar99);
            if (*pcVar41 == '\0') {
                    /* try { // try from 00b4b870 to 00b4b87f has its CatchHandler @ 00b4bb34 */
              FUN_0191138c(&local_150,
                           "Attempted to access the value of an uninitialized optional object.");
              local_150 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b4b890 to 00b4b897 has its CatchHandler @ 00b4bb24 */
              FUN_006be334(&local_150);
              goto LAB_00b4b898;
            }
            lVar45 = lVar45 + lVar63 * 0xc0;
            dVar87 = -dVar87;
            dVar89 = -dVar89;
            dVar90 = -dVar90;
            uVar101 = *(undefined8 *)(lVar45 + 0x20);
            dVar99 = SQRT(dVar87 * dVar87 + dVar90 * dVar90 + dVar89 * dVar89 + dVar92 * dVar92);
            dVar103 = (double)(float)uVar101;
            dVar104 = (double)(float)((ulong)uVar101 >> 0x20);
            fVar94 = *(float *)(lVar45 + 0x30);
            fVar96 = *(float *)(lVar45 + 0x34);
            fVar102 = *(float *)(lVar45 + 0x38);
            dVar87 = dVar87 / dVar99;
            dVar89 = dVar89 / dVar99;
            dVar90 = dVar90 / dVar99;
            dVar92 = dVar92 / dVar99;
            dVar98 = dVar110 * dVar90 - dVar71 * dVar89;
            dVar113 = dVar71 * dVar87 - dVar90 * dVar91;
            dVar106 = (double)(float)*(undefined8 *)(lVar45 + 0x28);
            dVar93 = (double)(float)((ulong)*(undefined8 *)(lVar45 + 0x28) >> 0x20);
            dVar109 = (double)fVar94;
            dVar120 = (double)fVar102;
            dVar99 = dVar89 * dVar91 - dVar110 * dVar87;
            dVar119 = (double)fVar96;
            dVar98 = dVar98 + dVar98;
            dVar113 = dVar113 + dVar113;
            dVar99 = dVar99 + dVar99;
            dVar117 = dVar120 * dVar89 - dVar119 * dVar90;
            dVar108 = dVar109 * dVar90 - dVar120 * dVar87;
            dVar122 = dVar119 * dVar87 - dVar109 * dVar89;
            dVar100 = SQRT(dVar106 * dVar106 + dVar103 * dVar103 +
                           dVar93 * dVar93 + dVar104 * dVar104);
            dVar122 = dVar122 + dVar122;
            dVar117 = dVar117 + dVar117;
            dVar108 = dVar108 + dVar108;
            dVar103 = dVar103 / dVar100;
            dVar104 = dVar104 / dVar100;
            dVar106 = dVar106 / dVar100;
            dVar93 = dVar93 / dVar100;
            dVar86 = ((dVar92 * dVar93 - dVar87 * dVar103) - dVar89 * dVar104) - dVar90 * dVar106;
            dVar105 = (dVar92 * dVar106 + dVar90 * dVar93 + dVar87 * dVar104) - dVar89 * dVar103;
            dVar118 = (dVar92 * dVar103 + dVar87 * dVar93 + dVar89 * dVar106) - dVar90 * dVar104;
            dVar100 = (dVar90 * dVar103 + dVar92 * dVar104 + dVar89 * dVar93) - dVar87 * dVar106;
            dVar106 = SQRT(dVar105 * dVar105 + dVar118 * dVar118 +
                           dVar86 * dVar86 + dVar100 * dVar100);
            dVar105 = dVar105 / dVar106;
            dVar86 = dVar86 / dVar106;
            local_150._0_4_ = (float)(dVar118 / dVar106);
            local_150._4_4_ = (float)(dVar100 / dVar106);
            auVar9._8_4_ = SUB84(dVar86,0);
            auVar9._0_8_ = dVar105;
            auVar9._12_4_ = (int)((ulong)dVar86 >> 0x20);
            fStack_144 = SQRT((float)local_150 * (float)local_150 +
                              local_150._4_4_ * local_150._4_4_ +
                              (float)dVar105 * (float)dVar105 +
                              (float)auVar9._8_8_ * (float)auVar9._8_8_);
            dVar91 = -dVar91 + dVar98 * dVar92 + (dVar99 * dVar89 - dVar90 * dVar113) +
                     dVar109 + dVar117 * dVar92 + (dVar122 * dVar89 - dVar90 * dVar108);
            dVar110 = -dVar110 + dVar113 * dVar92 + (dVar90 * dVar98 - dVar99 * dVar87) +
                      dVar119 + dVar108 * dVar92 + (dVar90 * dVar117 - dVar122 * dVar87);
            local_138 = (float)((dVar99 * dVar92 - dVar71) + (dVar87 * dVar113 - dVar89 * dVar98) +
                               dVar120 + dVar122 * dVar92 + (dVar87 * dVar108 - dVar89 * dVar117));
            auVar11._8_4_ = SUB84(dVar110,0);
            auVar11._0_8_ = dVar91;
            auVar11._12_4_ = (int)((ulong)dVar110 >> 0x20);
            local_150._0_4_ = (float)local_150 / fStack_144;
            local_150._4_4_ = local_150._4_4_ / fStack_144;
            fStack_148 = (float)dVar105 / fStack_144;
            fStack_144 = (float)dVar86 / fStack_144;
            local_140 = (void *)CONCAT44((float)auVar11._8_8_,(float)dVar91);
            if (SQRT(fVar94 + fVar94 * (fVar96 + fVar96 * fVar102 * fVar102)) <=
                SQRT(fVar74 + fVar74 * (fVar77 + fVar77 * fVar82 * fVar82))) {
                    /* try { // try from 00b48630 to 00b486a3 has its CatchHandler @ 00b4bc94 */
              uVar51 = FUN_00b468cc(0x461c4000,&local_150,(undefined8 *)(lVar32 + 0x60),
                                    "child/parent streaming_rig round trip check");
            }
            else {
                    /* try { // try from 00b48af4 to 00b48b13 has its CatchHandler @ 00b4bc94 */
              uVar51 = FUN_00b468cc(0x461c4000,&local_100,(undefined8 *)(lVar45 + 0x20),
                                    "child/parent streaming_rig round trip check");
            }
            if ((uVar51 & 1) == 0) goto LAB_00b49560;
          }
          plVar53 = (long *)(param_1[0x61] + (long)(int)*plVar53 * 8);
        }
      }
      if (iVar26 == 1) {
        local_100 = *puVar59;
                    /* try { // try from 00b48b34 to 00b48b3f has its CatchHandler @ 00b4bb20 */
        iVar27 = (**(code **)(*plVar31 + 0x38))(plVar31,&local_100);
        lVar45 = param_1[0x6c];
        if (((*PTR_DAT_0199a7f0 & 1) == 0) && (iVar28 = FUN_0192134c(PTR_DAT_0199a7f0), iVar28 != 0)
           ) {
          *(undefined8 *)PTR_DAT_0199a7d8 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199a7f0);
        }
        plVar53 = (long *)(lVar45 + (long)iVar27 * 0xc0 + 0x9c);
        while( true ) {
          if (((int)*plVar53 == *(int *)PTR_DAT_0199a7d8) &&
             (*(int *)((long)plVar53 + 4) == *(int *)(PTR_DAT_0199a7d8 + 4))) break;
          local_1a0 = (undefined *)*plVar53;
          iVar27 = (**(code **)(*plVar57 + 0x38))(plVar57,&local_1a0);
          lVar45 = param_1[0x52] + (long)iVar27 * 0x150;
          plVar40 = (long *)(param_1[0x6c] + lVar55 * 0xc0);
          if ((*(long *)(lVar45 + 0x40) != *plVar40) || (*(long *)(lVar45 + 0x48) != plVar40[1]))
          goto LAB_00b49560;
                    /* try { // try from 00b48c14 to 00b48c1f has its CatchHandler @ 00b4bc88 */
          iVar28 = (**(code **)(*plVar57 + 0x38))(plVar57,&local_1a0);
          lVar45 = param_1[0x52];
          if ((*(int *)(lVar45 + (long)iVar28 * 0x150 + 0x70) != (int)*puVar59) ||
             (*(int *)(lVar45 + (long)iVar28 * 0x150 + 0x74) != *(int *)((long)puVar59 + 4)))
          goto LAB_00b49560;
          if ((param_2[6] != '\0') && (*(char *)(param_1[0x6c] + lVar55 * 0xc0 + 0x10) != '\0')) {
            lVar63 = (long)iVar27;
            pcVar41 = (char *)(lVar45 + lVar63 * 0x150 + 0x10);
            if (*pcVar41 != '\0') {
              lVar32 = lVar45 + lVar63 * 0x150;
              lVar46 = param_1[0x6c] + lVar55 * 0xc0;
              uVar101 = *(undefined8 *)(lVar32 + 0x50);
              dVar99 = (double)(float)uVar101;
              dVar100 = (double)(float)((ulong)uVar101 >> 0x20);
              dVar87 = (double)(float)*(undefined8 *)(lVar46 + 0x20);
              dVar89 = (double)(float)((ulong)*(undefined8 *)(lVar46 + 0x20) >> 0x20);
              dVar90 = (double)(float)*(undefined8 *)(lVar46 + 0x28);
              dVar92 = (double)(float)((ulong)*(undefined8 *)(lVar46 + 0x28) >> 0x20);
              dVar71 = (double)*(float *)(lVar46 + 0x38);
              dVar91 = (double)(float)*(undefined8 *)(lVar46 + 0x30);
              dVar110 = (double)(float)((ulong)*(undefined8 *)(lVar46 + 0x30) >> 0x20);
              fVar74 = *(float *)(lVar32 + 0x60);
              fVar77 = *(float *)(lVar32 + 100);
              fVar82 = *(float *)(lVar32 + 0x68);
              dVar106 = SQRT(dVar90 * dVar90 + dVar87 * dVar87 + dVar92 * dVar92 + dVar89 * dVar89);
              dVar98 = (double)(float)*(undefined8 *)(lVar32 + 0x58);
              dVar103 = (double)(float)((ulong)*(undefined8 *)(lVar32 + 0x58) >> 0x20);
              dVar93 = (double)fVar74;
              dVar86 = (double)fVar82;
              dVar87 = dVar87 / dVar106;
              dVar89 = dVar89 / dVar106;
              dVar90 = dVar90 / dVar106;
              dVar92 = dVar92 / dVar106;
              dVar104 = (double)fVar77;
              dVar106 = SQRT(dVar98 * dVar98 + dVar99 * dVar99 +
                             dVar103 * dVar103 + dVar100 * dVar100);
              dVar108 = dVar86 * dVar89 - dVar104 * dVar90;
              dVar113 = dVar93 * dVar90 - dVar86 * dVar87;
              dVar117 = dVar104 * dVar87 - dVar93 * dVar89;
              dVar99 = dVar99 / dVar106;
              dVar100 = dVar100 / dVar106;
              dVar98 = dVar98 / dVar106;
              dVar103 = dVar103 / dVar106;
              dVar117 = dVar117 + dVar117;
              dVar108 = dVar108 + dVar108;
              dVar113 = dVar113 + dVar113;
              dVar105 = ((dVar92 * dVar103 - dVar87 * dVar99) - dVar89 * dVar100) - dVar90 * dVar98;
              dVar106 = (dVar92 * dVar98 + dVar90 * dVar103 + dVar87 * dVar100) - dVar89 * dVar99;
              dVar118 = (dVar92 * dVar99 + dVar87 * dVar103 + dVar89 * dVar98) - dVar90 * dVar100;
              dVar99 = (dVar90 * dVar99 + dVar92 * dVar100 + dVar89 * dVar103) - dVar87 * dVar98;
              dVar100 = SQRT(dVar106 * dVar106 + dVar118 * dVar118 +
                             dVar105 * dVar105 + dVar99 * dVar99);
              dVar106 = dVar106 / dVar100;
              dVar105 = dVar105 / dVar100;
              fVar96 = (float)(dVar118 / dVar100);
              fVar102 = (float)(dVar99 / dVar100);
              auVar20._8_4_ = SUB84(dVar105,0);
              auVar20._0_8_ = dVar106;
              auVar20._12_4_ = (int)((ulong)dVar105 >> 0x20);
              fVar94 = SQRT(fVar96 * fVar96 + fVar102 * fVar102 +
                            (float)dVar106 * (float)dVar106 +
                            (float)auVar20._8_8_ * (float)auVar20._8_8_);
              dVar99 = dVar93 + dVar108 * dVar92 + (dVar117 * dVar89 - dVar90 * dVar113) + dVar91;
              dVar100 = dVar104 + dVar113 * dVar92 + (dVar90 * dVar108 - dVar117 * dVar87) + dVar110
              ;
              fStack_e8 = (float)(dVar86 + dVar117 * dVar92 + (dVar87 * dVar113 - dVar89 * dVar108)
                                 + dVar71);
              auVar19._8_4_ = SUB84(dVar100,0);
              auVar19._0_8_ = dVar99;
              auVar19._12_4_ = (int)((ulong)dVar100 >> 0x20);
              uStack_f8 = CONCAT44((float)dVar105 / fVar94,(float)dVar106 / fVar94);
              local_100 = CONCAT44(fVar102 / fVar94,fVar96 / fVar94);
              local_f0 = (void *)CONCAT44((float)auVar19._8_8_,(float)dVar99);
              if (*pcVar41 == '\0') goto LAB_00b4b898;
              lVar45 = lVar45 + lVar63 * 0x150;
              dVar87 = -dVar87;
              dVar89 = -dVar89;
              dVar90 = -dVar90;
              uVar101 = *(undefined8 *)(lVar45 + 0x20);
              dVar99 = SQRT(dVar87 * dVar87 + dVar90 * dVar90 + dVar89 * dVar89 + dVar92 * dVar92);
              dVar103 = (double)(float)uVar101;
              dVar104 = (double)(float)((ulong)uVar101 >> 0x20);
              fVar94 = *(float *)(lVar45 + 0x30);
              fVar96 = *(float *)(lVar45 + 0x34);
              fVar102 = *(float *)(lVar45 + 0x38);
              dVar87 = dVar87 / dVar99;
              dVar89 = dVar89 / dVar99;
              dVar90 = dVar90 / dVar99;
              dVar92 = dVar92 / dVar99;
              dVar98 = dVar110 * dVar90 - dVar71 * dVar89;
              dVar113 = dVar71 * dVar87 - dVar90 * dVar91;
              dVar106 = (double)(float)*(undefined8 *)(lVar45 + 0x28);
              dVar93 = (double)(float)((ulong)*(undefined8 *)(lVar45 + 0x28) >> 0x20);
              dVar109 = (double)fVar94;
              dVar120 = (double)fVar102;
              dVar99 = dVar89 * dVar91 - dVar110 * dVar87;
              dVar119 = (double)fVar96;
              dVar98 = dVar98 + dVar98;
              dVar113 = dVar113 + dVar113;
              dVar99 = dVar99 + dVar99;
              dVar117 = dVar120 * dVar89 - dVar119 * dVar90;
              dVar108 = dVar109 * dVar90 - dVar120 * dVar87;
              dVar122 = dVar119 * dVar87 - dVar109 * dVar89;
              dVar100 = SQRT(dVar106 * dVar106 + dVar103 * dVar103 +
                             dVar93 * dVar93 + dVar104 * dVar104);
              dVar122 = dVar122 + dVar122;
              dVar117 = dVar117 + dVar117;
              dVar108 = dVar108 + dVar108;
              dVar103 = dVar103 / dVar100;
              dVar104 = dVar104 / dVar100;
              dVar106 = dVar106 / dVar100;
              dVar93 = dVar93 / dVar100;
              dVar86 = ((dVar92 * dVar93 - dVar87 * dVar103) - dVar89 * dVar104) - dVar90 * dVar106;
              dVar105 = (dVar92 * dVar106 + dVar90 * dVar93 + dVar87 * dVar104) - dVar89 * dVar103;
              dVar118 = (dVar92 * dVar103 + dVar87 * dVar93 + dVar89 * dVar106) - dVar90 * dVar104;
              dVar100 = (dVar90 * dVar103 + dVar92 * dVar104 + dVar89 * dVar93) - dVar87 * dVar106;
              dVar106 = SQRT(dVar105 * dVar105 + dVar118 * dVar118 +
                             dVar86 * dVar86 + dVar100 * dVar100);
              dVar105 = dVar105 / dVar106;
              dVar86 = dVar86 / dVar106;
              local_150._0_4_ = (float)(dVar118 / dVar106);
              local_150._4_4_ = (float)(dVar100 / dVar106);
              auVar10._8_4_ = SUB84(dVar86,0);
              auVar10._0_8_ = dVar105;
              auVar10._12_4_ = (int)((ulong)dVar86 >> 0x20);
              fStack_144 = SQRT((float)local_150 * (float)local_150 +
                                local_150._4_4_ * local_150._4_4_ +
                                (float)dVar105 * (float)dVar105 +
                                (float)auVar10._8_8_ * (float)auVar10._8_8_);
              dVar91 = -dVar91 + dVar98 * dVar92 + (dVar99 * dVar89 - dVar90 * dVar113) +
                       dVar109 + dVar117 * dVar92 + (dVar122 * dVar89 - dVar90 * dVar108);
              dVar110 = -dVar110 + dVar113 * dVar92 + (dVar90 * dVar98 - dVar99 * dVar87) +
                        dVar119 + dVar108 * dVar92 + (dVar90 * dVar117 - dVar122 * dVar87);
              local_138 = (float)((dVar99 * dVar92 - dVar71) + (dVar87 * dVar113 - dVar89 * dVar98)
                                 + dVar120 + dVar122 * dVar92 +
                                   (dVar87 * dVar108 - dVar89 * dVar117));
              auVar12._8_4_ = SUB84(dVar110,0);
              auVar12._0_8_ = dVar91;
              auVar12._12_4_ = (int)((ulong)dVar110 >> 0x20);
              local_150._0_4_ = (float)local_150 / fStack_144;
              local_150._4_4_ = local_150._4_4_ / fStack_144;
              fStack_148 = (float)dVar105 / fStack_144;
              fStack_144 = (float)dVar86 / fStack_144;
              local_140 = (void *)CONCAT44((float)auVar12._8_8_,(float)dVar91);
              if (SQRT(fVar94 + fVar94 * (fVar96 + fVar96 * fVar102 * fVar102)) <=
                  SQRT(fVar74 + fVar74 * (fVar77 + fVar77 * fVar82 * fVar82))) {
                    /* try { // try from 00b48b64 to 00b48bd7 has its CatchHandler @ 00b4bc8c */
                uVar51 = FUN_00b468cc(0x461c4000,&local_150,(undefined8 *)(lVar32 + 0x50),
                                      "child/parent streaming_rig round trip check");
              }
              else {
                    /* try { // try from 00b4903c to 00b4905b has its CatchHandler @ 00b4bc8c */
                uVar51 = FUN_00b468cc(0x461c4000,&local_100,(undefined8 *)(lVar45 + 0x20),
                                      "child/parent streaming_rig round trip check");
              }
              if ((uVar51 & 1) == 0) goto LAB_00b49560;
            }
          }
          plVar53 = (long *)(param_1[0x47] + (long)(int)*plVar53 * 8);
        }
      }
      pbVar60 = PTR_DAT_01999790;
      if (param_2[7] != '\0') {
                    /* try { // try from 00b4907c to 00b49087 has its CatchHandler @ 00b4bad0 */
        iVar27 = (**(code **)(*plVar31 + 0x30))(plVar31,puVar59);
        lVar45 = param_1[0x6c];
        if (((*pbVar60 & 1) == 0) && (iVar28 = FUN_0192134c(pbVar60), iVar28 != 0)) {
          *(undefined4 *)PTR_DAT_01999798 = 0xffffffff;
          FUN_01921464(pbVar60);
        }
        for (piVar58 = (int *)(lVar45 + (long)iVar27 * 0xc0 + 0x40);
            *piVar58 != *(int *)PTR_DAT_01999798;
            piVar58 = (int *)(param_1[0x78] + (long)*piVar58 * 4)) {
          local_240 = (undefined8 *******)CONCAT44(local_240._4_4_,*piVar58);
                    /* try { // try from 00b490d4 to 00b49103 has its CatchHandler @ 00b4bc9c */
          iVar27 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_240);
          lVar45 = param_1[0x7b];
          piVar3 = (int *)(lVar45 + (long)iVar27 * 0x40 + 0x30);
          uVar51 = (**(code **)(*plVar31 + 0x30))(plVar31,piVar3);
          uVar29 = (uint)uVar51;
          if ((((-1 < (int)uVar29) && (uVar29 < *(uint *)((long)param_1 + 0x2ec))) &&
              ((*(ulong *)(param_1[0x5a] + (ulong)(uVar29 >> 6) * 8) >> (uVar51 & 0x3f) & 1) != 0))
             && (*(int *)(param_1[0x5e] + (long)*piVar3 * 4) ==
                 *(int *)(lVar45 + (long)iVar27 * 0x40 + 0x34))) {
                    /* try { // try from 00b4914c to 00b49157 has its CatchHandler @ 00b4bb4c */
            iVar27 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_240);
            local_b0 = *(undefined **)(param_1[0x7b] + (long)iVar27 * 0x40 + 0x30);
            local_228 = (long *******)*puVar59;
                    /* try { // try from 00b49174 to 00b49187 has its CatchHandler @ 00b4bb48 */
            FUN_00cbb0ec(&local_100,param_1,&local_b0,&local_228);
            if ((char)local_100 == '\0') goto LAB_00b4b910;
            fStack_148 = fStack_e8;
            fStack_144 = fStack_e4;
            local_150._0_4_ = SUB84(local_f0,0);
            local_150._4_4_ = (float)((ulong)local_f0 >> 0x20);
            local_138 = local_d8;
            local_140 = local_e0;
                    /* try { // try from 00b491bc to 00b491c7 has its CatchHandler @ 00b4bb44 */
            iVar27 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_240);
            lVar45 = param_1[0x7b] + (long)iVar27 * 0x40;
            uStack_f8 = *(undefined8 *)(lVar45 + 0x18);
            local_100 = *(ulong *)(lVar45 + 0x10);
            fStack_e8 = *(float *)(lVar45 + 0x28);
            local_f0 = *(void **)(lVar45 + 0x20);
                    /* try { // try from 00b491f4 to 00b4921f has its CatchHandler @ 00b4bba0 */
            iVar27 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_240);
            iVar27 = (**(code **)(*plVar31 + 0x30))
                               (plVar31,param_1[0x7b] + (long)iVar27 * 0x40 + 0x30);
            if (*(char *)(param_1[0x6c] + (long)iVar27 * 0xc0 + 0x10) == '\0') goto LAB_00b4b8e8;
            lVar45 = param_1[0x6c] + (long)iVar27 * 0xc0;
            fVar94 = -*(float *)(lVar45 + 0x20);
            fVar74 = -*(float *)(lVar45 + 0x24);
            fVar77 = -*(float *)(lVar45 + 0x28);
            uVar101 = *(undefined8 *)(lVar45 + 0x34);
            fVar82 = *(float *)(lVar45 + 0x30);
            fVar96 = *(float *)(lVar45 + 0x2c);
                    /* try { // try from 00b49278 to 00b49283 has its CatchHandler @ 00b4bb40 */
            iVar27 = (**(code **)(*plVar31 + 0x30))(plVar31,puVar59);
            if (*(char *)(param_1[0x6c] + (long)iVar27 * 0xc0 + 0x10) == '\0') goto LAB_00b4b8c0;
            lVar45 = param_1[0x6c] + (long)iVar27 * 0xc0;
            fVar85 = *(float *)(lVar45 + 0x38);
            fVar102 = fVar94 * fVar94;
            fVar75 = fVar74 * fVar74;
            auVar13._4_4_ = fVar75;
            auVar13._0_4_ = fVar102;
            auVar13._8_4_ = fVar77 * fVar77;
            auVar13._12_4_ = fVar96 * fVar96;
            auVar14._4_4_ = fVar75;
            auVar14._0_4_ = fVar102;
            auVar14._8_4_ = fVar77 * fVar77;
            auVar14._12_4_ = fVar96 * fVar96;
            auVar80 = NEON_ext(auVar13,auVar14,8,1);
            fVar76 = (float)*(undefined8 *)(lVar45 + 0x20);
            fVar84 = (float)((ulong)*(undefined8 *)(lVar45 + 0x20) >> 0x20);
            fVar78 = *(float *)(lVar45 + 0x28);
            fVar83 = *(float *)(lVar45 + 0x2c);
            fVar102 = SQRT(fVar102 + fVar75 + auVar80._0_4_ + auVar80._4_4_);
            fVar94 = fVar94 / fVar102;
            fVar74 = fVar74 / fVar102;
            fVar77 = fVar77 / fVar102;
            fVar96 = fVar96 / fVar102;
            fVar102 = (float)*(undefined8 *)(lVar45 + 0x30);
            fVar88 = (float)((ulong)*(undefined8 *)(lVar45 + 0x30) >> 0x20);
            auVar15._4_4_ = fVar74;
            auVar15._0_4_ = fVar94;
            auVar15._8_4_ = fVar77;
            auVar15._12_4_ = fVar96;
            auVar16._4_4_ = fVar74;
            auVar16._0_4_ = fVar94;
            auVar16._8_4_ = fVar77;
            auVar16._12_4_ = fVar96;
            auVar80 = NEON_ext(auVar15,auVar16,8,1);
            auVar17._4_4_ = fVar74;
            auVar17._0_4_ = fVar94;
            auVar17._8_4_ = fVar77;
            auVar17._12_4_ = fVar96;
            auVar18._4_4_ = fVar74;
            auVar18._0_4_ = fVar94;
            auVar18._8_4_ = fVar77;
            auVar18._12_4_ = fVar96;
            auVar114 = NEON_ext(auVar17,auVar18,4,1);
            fVar121 = (float)((ulong)uVar101 >> 0x20);
            fVar97 = auVar80._0_4_;
            fVar112 = auVar114._0_4_;
            fVar115 = auVar114._4_4_;
            dVar91 = (double)CONCAT44(fVar115 * fVar102,fVar112 * fVar85) -
                     (double)CONCAT44(fVar94 * fVar85,fVar97 * fVar88);
            fVar75 = (float)uVar101;
            fVar116 = fVar82 * fVar74 - fVar75 * fVar94;
            dVar90 = (double)CONCAT44(fVar121 * fVar94,fVar75 * fVar97) -
                     (double)CONCAT44(fVar82 * fVar115,fVar121 * fVar112);
            fVar95 = ((fVar96 * fVar83 - fVar94 * fVar76) - fVar74 * fVar84) - fVar78 * fVar77;
            fVar79 = fVar94 * fVar88 - fVar74 * fVar102;
            fVar116 = fVar116 + fVar116;
            fVar79 = fVar79 + fVar79;
            dVar110 = (double)CONCAT44(fVar96 * fVar84 + fVar74 * fVar83 + fVar115 * fVar76,
                                       fVar96 * fVar76 + fVar94 * fVar83 + fVar112 * fVar78) -
                      (double)CONCAT44(fVar94 * fVar78,fVar97 * fVar84);
            fVar84 = (fVar77 + fVar83 * fVar96 * fVar78 + fVar94 * fVar84) - fVar74 * fVar76;
            fVar77 = SUB84(dVar91,0);
            fVar77 = fVar77 + fVar77;
            fVar76 = (float)((ulong)dVar91 >> 0x20);
            fVar76 = fVar76 + fVar76;
            fVar78 = SUB84(dVar90,0);
            fVar78 = fVar78 + fVar78;
            fVar83 = (float)((ulong)dVar90 >> 0x20);
            fVar83 = fVar83 + fVar83;
            fVar107 = SUB84(dVar110,0);
            auVar81._0_4_ = fVar107 * fVar107;
            fVar111 = (float)((ulong)dVar110 >> 0x20);
            auVar81._4_4_ = fVar111 * fVar111;
            auVar81._8_4_ = fVar84 * fVar84;
            auVar81._12_4_ = fVar95 * fVar95;
            dVar110 = (double)CONCAT44(fVar115 * fVar77,fVar112 * fVar79) -
                      (double)CONCAT44(fVar94 * fVar79,fVar97 * fVar76);
            auVar80 = NEON_ext(auVar81,auVar81,8,1);
            local_188 = (fVar94 * fVar83 - fVar74 * fVar78) + (fVar116 * fVar96 - fVar121) +
                        (fVar94 * fVar76 - fVar74 * fVar77) + fVar96 + fVar79 * fVar85;
            dVar91 = (double)CONCAT44(fVar115 * fVar78,fVar112 * fVar116) -
                     (double)CONCAT44(fVar94 * fVar116,fVar97 * fVar83);
            fVar74 = SQRT(auVar81._0_4_ + auVar81._4_4_ + auVar80._0_4_ + auVar80._4_4_);
            uStack_198 = CONCAT44(fVar95 / fVar74,fVar84 / fVar74);
            local_1a0 = (undefined *)CONCAT44(fVar111 / fVar74,fVar107 / fVar74);
            local_190 = CONCAT44(-fVar75 + fVar83 * fVar96 + (float)((ulong)dVar91 >> 0x20) +
                                 fVar88 + fVar96 * fVar76 + (float)((ulong)dVar110 >> 0x20),
                                 -fVar82 + fVar78 * fVar96 + SUB84(dVar91,0) +
                                 fVar102 + fVar96 * fVar77 + SUB84(dVar110,0));
                    /* try { // try from 00b49410 to 00b4944b has its CatchHandler @ 00b4bb9c */
            uVar51 = FUN_00b468cc(0x437a0000,&local_150,&local_100,"Edge relative pose inconsistent"
                                 );
            if (((uVar51 & 1) == 0) ||
               (uVar51 = FUN_00b468cc(0x447a0000,&local_100,&local_1a0,
                                      "Edge relative pose via streaming_rig inconsistent"),
               (uVar51 & 1) == 0)) goto LAB_00b49560;
          }
        }
      }
                    /* try { // try from 00b49454 to 00b49493 has its CatchHandler @ 00b4bb98 */
      uVar51 = FUN_00b457e8(param_1,puVar59,&local_1d0);
      if ((((uVar51 & 1) == 0) || (uVar51 = FUN_00c3b180(param_1), (uVar51 & 1) == 0)) ||
         ((iVar26 == 1 &&
          (uVar51 = FUN_00b47428(param_1,puVar59,param_2,param_3), (uVar51 & 1) == 0))))
      goto LAB_00b49560;
      puVar59 = puVar59 + 1;
    } while (puVar59 != puVar42);
  }
  if (param_2[5] != '\0') {
                    /* try { // try from 00b49610 to 00b49663 has its CatchHandler @ 00b4bb3c */
    uVar25 = FUN_016deb68(param_1[0xc]);
    plVar31 = (long *)param_1[0x12];
    lVar45 = param_1[0xc];
    if (plVar31 == (long *)0x0) {
      local_130[0] = (long *)0x0;
    }
    else if (param_1 + 0xe == plVar31) {
      local_130[0] = &local_150;
      (**(code **)(*plVar31 + 0x18))(plVar31,&local_150);
    }
    else {
      local_130[0] = (long *)(**(code **)(*plVar31 + 0x10))();
    }
    FUN_00901380(&local_100,uVar25,lVar45,&local_150);
    if (&local_150 == local_130[0]) {
      pcVar35 = *(code **)(*local_130[0] + 0x20);
LAB_00b496a0:
      (*pcVar35)();
    }
    else if (local_130[0] != (long *)0x0) {
      pcVar35 = *(code **)(*local_130[0] + 0x28);
      goto LAB_00b496a0;
    }
    local_150._0_4_ = (float)local_100;
    local_150._4_4_ = (float)(local_100 >> 0x20);
    fStack_148 = (float)uStack_f8;
    local_140 = local_f0;
    if (local_c0 == (void **)0x0) {
      local_110 = (long **)0x0;
    }
    else if (&local_e0 == local_c0) {
      local_110 = local_130;
      (**(code **)((long)*local_c0 + 0x18))();
    }
    else {
                    /* try { // try from 00b496dc to 00b49707 has its CatchHandler @ 00b4ba94 */
      local_110 = (long **)(**(code **)((long)*local_c0 + 0x10))();
    }
    pvVar5 = local_f0;
    uVar25 = *(undefined4 *)((long)local_f0 + 0x34);
    if (local_c0 == (void **)0x0) {
      local_90 = (long *)0x0;
    }
    else if (&local_e0 == local_c0) {
      local_90 = &local_b0;
      (**(code **)((long)*local_c0 + 0x18))(local_c0,&local_b0);
    }
    else {
                    /* try { // try from 00b49730 to 00b4975b has its CatchHandler @ 00b4ba90 */
      local_90 = (long *)(**(code **)((long)*local_c0 + 0x10))();
    }
    FUN_00901380(&local_1a0,uVar25,pvVar5,&local_b0);
    if (&local_b0 == local_90) {
      pcVar35 = *(code **)(*local_90 + 0x20);
LAB_00b49798:
      (*pcVar35)();
    }
    else if (local_90 != (long *)0x0) {
      pcVar35 = *(code **)(*local_90 + 0x28);
      goto LAB_00b49798;
    }
    if ((float)local_150 != local_1a0._0_4_) {
      do {
        local_b0 = (undefined *)CONCAT44(fStack_148,local_150._4_4_);
                    /* try { // try from 00b497f8 to 00b49803 has its CatchHandler @ 00b4bc98 */
        (**(code **)(*param_1 + 0x38))(param_1,&local_b0);
                    /* try { // try from 00b4980c to 00b49847 has its CatchHandler @ 00b4bca4 */
        local_150._0_4_ = (float)FUN_016debec(local_140,(float)local_150);
        if ((uint)(float)local_150 < (uint)*(float *)((long)local_140 + 0x34)) {
          local_228 = (long *******)CONCAT44(local_228._4_4_,(float)local_150);
          if (local_110 == (long **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b4b86c to 00b4b86f has its CatchHandler @ 00b4bc84 */
            FUN_0069f780();
          }
          (*(code *)(*local_110)[6])(&local_b0,local_110,&local_228);
          local_150._4_4_ = SUB84(local_b0,0);
          fStack_148 = (float)((ulong)local_b0 >> 0x20);
        }
      } while ((float)local_150 != local_1a0._0_4_);
    }
    if (alStack_180 == local_160) {
      pcVar35 = *(code **)(*local_160 + 0x20);
LAB_00b49854:
      (*pcVar35)();
    }
    else if (local_160 != (long *)0x0) {
      pcVar35 = *(code **)(*local_160 + 0x28);
      goto LAB_00b49854;
    }
    if (local_130 == local_110) {
      pcVar35 = (code *)(*local_110)[4];
LAB_00b49884:
      (*pcVar35)();
    }
    else if (local_110 != (long **)0x0) {
      pcVar35 = (code *)(*local_110)[5];
      goto LAB_00b49884;
    }
    if (&local_e0 == local_c0) {
      pcVar35 = *(code **)((long)*local_c0 + 0x20);
    }
    else {
      if (local_c0 == (void **)0x0) goto LAB_00b498b8;
      pcVar35 = *(code **)((long)*local_c0 + 0x28);
    }
    (*pcVar35)();
  }
LAB_00b498b8:
  local_220 = (long *******)0x0;
  local_218 = 0;
  local_230 = 0;
  local_238 = (undefined8 *******)0x0;
  local_240 = &local_238;
  local_228 = (long *******)&local_220;
                    /* try { // try from 00b498dc to 00b4992f has its CatchHandler @ 00b4bb7c */
  uVar25 = FUN_016deb68(param_1[0x4a]);
  plVar31 = (long *)param_1[0x50];
  lVar45 = param_1[0x4a];
  if (plVar31 == (long *)0x0) {
    local_130[0] = (long *)0x0;
  }
  else if (param_1 + 0x4c == plVar31) {
    local_130[0] = &local_150;
    (**(code **)(*plVar31 + 0x18))(plVar31,&local_150);
  }
  else {
    local_130[0] = (long *)(**(code **)(*plVar31 + 0x10))();
  }
  FUN_007291b0(&local_100,uVar25,lVar45,&local_150);
  if (&local_150 == local_130[0]) {
    pcVar35 = *(code **)(*local_130[0] + 0x20);
LAB_00b4996c:
    (*pcVar35)();
  }
  else if (local_130[0] != (long *)0x0) {
    pcVar35 = *(code **)(*local_130[0] + 0x28);
    goto LAB_00b4996c;
  }
  local_150._0_4_ = (float)local_100;
  local_150._4_4_ = (float)(local_100 >> 0x20);
  fStack_148 = (float)uStack_f8;
  local_140 = local_f0;
  if (local_c0 == (void **)0x0) {
    local_110 = (long **)0x0;
  }
  else if (&local_e0 == local_c0) {
    local_110 = local_130;
    (**(code **)((long)*local_c0 + 0x18))();
  }
  else {
                    /* try { // try from 00b499a8 to 00b499d3 has its CatchHandler @ 00b4bb1c */
    local_110 = (long **)(**(code **)((long)*local_c0 + 0x10))();
  }
  pvVar5 = local_f0;
  uVar25 = *(undefined4 *)((long)local_f0 + 0x34);
  if (local_c0 == (void **)0x0) {
    local_90 = (long *)0x0;
  }
  else if (&local_e0 == local_c0) {
    local_90 = &local_b0;
    (**(code **)((long)*local_c0 + 0x18))(local_c0,&local_b0);
  }
  else {
                    /* try { // try from 00b499fc to 00b49a27 has its CatchHandler @ 00b4bb18 */
    local_90 = (long *)(**(code **)((long)*local_c0 + 0x10))();
  }
  FUN_007291b0(&local_1a0,uVar25,pvVar5,&local_b0);
  if (&local_b0 == local_90) {
    pcVar35 = *(code **)(*local_90 + 0x20);
LAB_00b49a64:
    (*pcVar35)();
  }
  else if (local_90 != (long *)0x0) {
    pcVar35 = *(code **)(*local_90 + 0x28);
    goto LAB_00b49a64;
  }
  if ((float)local_150 != local_1a0._0_4_) {
    plVar31 = param_1 + 0xbe;
    plVar57 = param_1 + 0x3c;
    plVar2 = param_1 + 0x7e;
LAB_00b49aec:
    local_248 = local_150._4_4_;
    fStack_244 = fStack_148;
    if (local_150._4_4_ != -NAN) {
      local_b0 = (undefined *)CONCAT44(fStack_148,local_150._4_4_);
                    /* try { // try from 00b49b0c to 00b49b17 has its CatchHandler @ 00b4bb78 */
      auVar80 = FUN_00cb7fb8(param_1,&local_b0);
      pppppplVar37 = auVar80._0_8_;
      for (ppppppplVar49 = local_220; ppppppplVar49 != (long *******)0x0;
          ppppppplVar49 = (long *******)*ppppppplVar49) {
        pppppplVar47 = ppppppplVar49[4];
        bVar23 = auVar80._8_8_ < ppppppplVar49[5];
        if (pppppplVar37 != pppppplVar47) {
          bVar23 = pppppplVar37 < pppppplVar47;
        }
        if (!bVar23) {
          bVar23 = ppppppplVar49[5] < auVar80._8_8_;
          if (pppppplVar37 != pppppplVar47) {
            bVar23 = pppppplVar47 < pppppplVar37;
          }
          if (!bVar23) {
            if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b4b6f8 to 00b4b70b has its CatchHandler @ 00b4ba6c */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,
                                 *(undefined8 *)(PTR_PTR_0199d228 + 8),
                                 "VERIFICATION ERROR: Seems like the same PGR is loaded twice!",0x3c
                                );
            }
            goto LAB_00b4b70c;
          }
          ppppppplVar49 = ppppppplVar49 + 1;
        }
      }
      local_b0 = (undefined *)CONCAT44(fStack_244,local_248);
                    /* try { // try from 00b49b28 to 00b49c1b has its CatchHandler @ 00b4bb8c */
      auVar80 = FUN_00cb7fb8(param_1,&local_b0);
      pppppplVar37 = auVar80._0_8_;
      ppppppplVar49 = (long *******)&local_220;
      ppppppplVar38 = (long *******)&local_220;
      ppppppplVar36 = local_220;
      while (ppppppplVar36 != (long *******)0x0) {
        while( true ) {
          ppppppplVar38 = ppppppplVar36;
          pppppplVar47 = ppppppplVar38[4];
          bVar23 = auVar80._8_8_ < ppppppplVar38[5];
          if (pppppplVar37 != pppppplVar47) {
            bVar23 = pppppplVar37 < pppppplVar47;
          }
          if (!bVar23) break;
          ppppppplVar49 = ppppppplVar38;
          ppppppplVar36 = (long *******)*ppppppplVar38;
          if ((long *******)*ppppppplVar38 == (long *******)0x0) {
            pppppplVar37 = *ppppppplVar38;
            goto joined_r0x00b49c0c;
          }
        }
        bVar23 = ppppppplVar38[5] < auVar80._8_8_;
        if (pppppplVar37 != pppppplVar47) {
          bVar23 = pppppplVar47 < pppppplVar37;
        }
        if (!bVar23) break;
        ppppppplVar49 = ppppppplVar38 + 1;
        ppppppplVar36 = (long *******)*ppppppplVar49;
      }
      pppppplVar37 = *ppppppplVar49;
joined_r0x00b49c0c:
      if (pppppplVar37 == (long ******)0x0) {
        pppppplVar37 = (long ******)FUN_0068b3fc(0x30);
        *(undefined1 (*) [16])(pppppplVar37 + 4) = auVar80;
        *pppppplVar37 = (long *****)0x0;
        pppppplVar37[1] = (long *****)0x0;
        pppppplVar37[2] = (long *****)ppppppplVar38;
        *ppppppplVar49 = pppppplVar37;
        if ((long *******)*local_228 != (long *******)0x0) {
          pppppplVar37 = *ppppppplVar49;
          local_228 = (long *******)*local_228;
        }
        FUN_0068b434(local_220,pppppplVar37);
        local_218 = local_218 + 1;
      }
      local_b0 = (undefined *)CONCAT44(fStack_244,local_248);
                    /* try { // try from 00b49c6c to 00b49c77 has its CatchHandler @ 00b4bb70 */
      pcVar41 = (char *)FUN_00cb7fe8(param_1,&local_b0);
      if (*pcVar41 != '\0') {
                    /* try { // try from 00b49c88 to 00b49c93 has its CatchHandler @ 00b4bb64 */
        iVar24 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
        if (*(char *)(param_1[0x52] + (long)iVar24 * 0x150 + 0xe8) != '\0') {
                    /* try { // try from 00b49cb0 to 00b49ce7 has its CatchHandler @ 00b4bb74 */
          iVar24 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
          if (*(char *)(param_1[0x52] + (long)iVar24 * 0x150 + 0xe8) == '\0') goto LAB_00b4b938;
          FUN_00cb7eb8(&local_260,param_1,param_1[0x52] + (long)iVar24 * 0x150 + 0xf0);
        }
        local_258 = (long *******)0x0;
        local_250 = 0;
        local_270 = (long *******)0x0;
        local_268 = 0;
                    /* try { // try from 00b49d00 to 00b49d0b has its CatchHandler @ 00b4bb6c */
        local_278 = (long *******)&local_270;
        local_260 = (long *******)&local_258;
        (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
        local_b0 = (undefined *)CONCAT44(fStack_244,local_248);
                    /* try { // try from 00b49d1c to 00b49d27 has its CatchHandler @ 00b4bb68 */
        iVar24 = (**(code **)(*plVar57 + 0x38))(plVar57,&local_b0);
        lVar45 = param_1[0x52];
        if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar26 = FUN_0192134c(PTR_DAT_0199aef0), iVar26 != 0)
           ) {
          *(undefined8 *)PTR_DAT_0199aee8 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199aef0);
        }
        plVar53 = (long *)(lVar45 + (long)iVar24 * 0x150 + 0x110);
LAB_00b49d4c:
        if (((int)*plVar53 != *(int *)PTR_DAT_0199aee8) ||
           (*(int *)((long)plVar53 + 4) != *(int *)(PTR_DAT_0199aee8 + 4))) {
                    /* try { // try from 00b49d80 to 00b49d8b has its CatchHandler @ 00b4bba8 */
          local_b0 = (undefined *)*plVar53;
          iVar24 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_b0);
          lVar45 = param_1[0x8c];
          lVar55 = (long)iVar24;
          puVar65 = (undefined8 *)(lVar45 + (long)iVar24 * 0x120);
          ppppppplVar38 = (long *******)&local_270;
          ppppppplVar49 = (long *******)&local_270;
          if (local_270 != (long *******)0x0) {
            pppppplVar37 = (long ******)*puVar65;
            pppppplVar47 = *(long *******)(lVar45 + lVar55 * 0x120 + 8);
            ppppppplVar49 = local_270;
            do {
              pppppplVar6 = ppppppplVar49[4];
              bVar23 = pppppplVar47 < ppppppplVar49[5];
              if (pppppplVar37 != pppppplVar6) {
                bVar23 = pppppplVar37 < pppppplVar6;
              }
              if (!bVar23) {
                bVar23 = ppppppplVar49[5] < pppppplVar47;
                if (pppppplVar37 != pppppplVar6) {
                  bVar23 = pppppplVar6 < pppppplVar37;
                }
                if (!bVar23) {
                  if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b4a28c to 00b4a29f has its CatchHandler @ 00b4ba70 */
                    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,
                                       *(undefined8 *)(PTR_PTR_0199d228 + 8),
                                       "VERIFICATION ERROR: Seems like the same edge is contained twice in energy-graph!"
                                       ,0x50);
                  }
                  goto LAB_00b4a2a0;
                }
                ppppppplVar49 = ppppppplVar49 + 1;
              }
              ppppppplVar49 = (long *******)*ppppppplVar49;
              ppppppplVar36 = local_270;
            } while (ppppppplVar49 != (long *******)0x0);
            do {
              while( true ) {
                ppppppplVar66 = ppppppplVar36;
                pppppplVar6 = ppppppplVar66[4];
                bVar23 = pppppplVar47 < ppppppplVar66[5];
                if (pppppplVar37 != pppppplVar6) {
                  bVar23 = pppppplVar37 < pppppplVar6;
                }
                ppppppplVar49 = ppppppplVar66;
                if (!bVar23) break;
                ppppppplVar38 = ppppppplVar66;
                ppppppplVar36 = (long *******)*ppppppplVar66;
                if ((long *******)*ppppppplVar66 == (long *******)0x0) {
                  pppppplVar37 = *ppppppplVar66;
                  goto joined_r0x00b49e7c;
                }
              }
              bVar23 = ppppppplVar66[5] < pppppplVar47;
              if (pppppplVar37 != pppppplVar6) {
                bVar23 = pppppplVar6 < pppppplVar37;
              }
              if (!bVar23) break;
              ppppppplVar38 = ppppppplVar66 + 1;
              ppppppplVar36 = (long *******)*ppppppplVar38;
            } while ((long *******)*ppppppplVar38 != (long *******)0x0);
          }
          pppppplVar37 = *ppppppplVar38;
          ppppppplVar66 = ppppppplVar38;
joined_r0x00b49e7c:
          if (pppppplVar37 == (long ******)0x0) {
                    /* try { // try from 00b4a01c to 00b4a027 has its CatchHandler @ 00b4bba8 */
            pppppplVar37 = (long ******)FUN_0068b3fc(0x30);
            ppppplVar73 = (long *****)puVar65[1];
            ppppplVar72 = (long *****)*puVar65;
            *pppppplVar37 = (long *****)0x0;
            pppppplVar37[1] = (long *****)0x0;
            pppppplVar37[2] = (long *****)ppppppplVar49;
            pppppplVar37[5] = ppppplVar73;
            pppppplVar37[4] = ppppplVar72;
            *ppppppplVar66 = pppppplVar37;
            if ((long *******)*local_278 != (long *******)0x0) {
              pppppplVar37 = *ppppppplVar66;
              local_278 = (long *******)*local_278;
            }
            FUN_0068b434(local_270,pppppplVar37);
            local_268 = local_268 + 1;
            lVar45 = param_1[0x8c];
            iVar24 = *(int *)(lVar45 + lVar55 * 0x120 + 0x30);
          }
          else {
            iVar24 = *(int *)(lVar45 + lVar55 * 0x120 + 0x30);
          }
          if (iVar24 == -1) {
            if (uStack_208 != 0) {
              puVar42 = (ulong *)(lVar45 + lVar55 * 0x120);
              uVar51 = *puVar42;
              uVar50 = puVar42[1];
              uVar101 = CONCAT17(POPCOUNT((char)(uStack_208 >> 0x38)),
                                 CONCAT16(POPCOUNT((char)(uStack_208 >> 0x30)),
                                          CONCAT15(POPCOUNT((char)(uStack_208 >> 0x28)),
                                                   CONCAT14(POPCOUNT((char)(uStack_208 >> 0x20)),
                                                            CONCAT13(POPCOUNT((char)(uStack_208 >>
                                                                                    0x18)),
                                                                     CONCAT12(POPCOUNT((char)(
                                                  uStack_208 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_208 >> 8)),
                                                           POPCOUNT((char)uStack_208))))))));
              uVar68 = NEON_uaddlv(uVar101,1);
              uVar54 = CONCAT62((int6)((ulong)uVar101 >> 0x10),uVar68) & 0xffffffff;
              uVar48 = uVar50 ^ uVar51;
              if (uVar54 < 2) {
                uVar34 = uStack_208 - 1 & uVar48;
              }
              else {
                uVar34 = uVar48;
                if (uStack_208 <= uVar48) {
                  uVar34 = 0;
                  if (uStack_208 != 0) {
                    uVar34 = uVar48 / uStack_208;
                  }
                  uVar34 = uVar48 - uVar34 * uStack_208;
                }
              }
              plVar40 = *(long **)((long)local_210 + uVar34 * 8);
              if ((plVar40 != (long *)0x0) && (plVar40 = (long *)*plVar40, plVar40 != (long *)0x0))
              {
                if (uVar54 < 2) {
                  do {
                    if (uVar48 == plVar40[1]) {
                      if ((plVar40[2] == uVar51) && (plVar40[3] == uVar50)) goto LAB_00b4a2a0;
                    }
                    else if ((plVar40[1] & uStack_208 - 1) != uVar34) break;
                    plVar40 = (long *)*plVar40;
                  } while (plVar40 != (long *)0x0);
                }
                else {
                  do {
                    uVar54 = plVar40[1];
                    if (uVar48 == uVar54) {
                      if ((plVar40[2] == uVar51) && (plVar40[3] == uVar50)) goto LAB_00b4a2a0;
                    }
                    else {
                      if (uStack_208 <= uVar54) {
                        uVar7 = 0;
                        if (uStack_208 != 0) {
                          uVar7 = uVar54 / uStack_208;
                        }
                        uVar54 = uVar54 - uVar7 * uStack_208;
                      }
                      if (uVar54 != uVar34) break;
                    }
                    plVar40 = (long *)*plVar40;
                  } while (plVar40 != (long *)0x0);
                }
              }
            }
            goto LAB_00b4a174;
          }
          local_2a8 = (undefined *)CONCAT44(*(undefined4 *)(lVar45 + lVar55 * 0x120 + 0x34),iVar24);
                    /* try { // try from 00b49e9c to 00b49ea7 has its CatchHandler @ 00b4bb38 */
          pcVar41 = (char *)FUN_00cb7fe8(param_1,&local_2a8);
          if ((*pcVar41 != '\0') && (uStack_208 != 0)) {
            uVar101 = CONCAT17(POPCOUNT((char)(uStack_208 >> 0x38)),
                               CONCAT16(POPCOUNT((char)(uStack_208 >> 0x30)),
                                        CONCAT15(POPCOUNT((char)(uStack_208 >> 0x28)),
                                                 CONCAT14(POPCOUNT((char)(uStack_208 >> 0x20)),
                                                          CONCAT13(POPCOUNT((char)(uStack_208 >>
                                                                                  0x18)),
                                                                   CONCAT12(POPCOUNT((char)(
                                                  uStack_208 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uStack_208 >> 8)),
                                                           POPCOUNT((char)uStack_208))))))));
            uVar68 = NEON_uaddlv(uVar101,1);
            puVar42 = (ulong *)(param_1[0x8c] + lVar55 * 0x120);
            uVar51 = *puVar42;
            uVar50 = puVar42[1];
            uVar54 = CONCAT62((int6)((ulong)uVar101 >> 0x10),uVar68) & 0xffffffff;
            uVar48 = uVar50 ^ uVar51;
            if (uVar54 < 2) {
              uVar34 = uStack_208 - 1 & uVar48;
            }
            else {
              uVar34 = uVar48;
              if (uStack_208 <= uVar48) {
                uVar34 = 0;
                if (uStack_208 != 0) {
                  uVar34 = uVar48 / uStack_208;
                }
                uVar34 = uVar48 - uVar34 * uStack_208;
              }
            }
            plVar40 = *(long **)((long)local_210 + uVar34 * 8);
            if ((plVar40 != (long *)0x0) && (plVar40 = (long *)*plVar40, plVar40 != (long *)0x0)) {
              if (1 < uVar54) {
                do {
                  uVar54 = plVar40[1];
                  if (uVar48 == uVar54) {
                    if ((plVar40[2] == uVar51) && (plVar40[3] == uVar50)) goto LAB_00b49fa8;
                  }
                  else {
                    if (uStack_208 <= uVar54) {
                      uVar7 = 0;
                      if (uStack_208 != 0) {
                        uVar7 = uVar54 / uStack_208;
                      }
                      uVar54 = uVar54 - uVar7 * uStack_208;
                    }
                    if (uVar54 != uVar34) goto LAB_00b4a2a0;
                  }
                  plVar40 = (long *)*plVar40;
                  if (plVar40 == (long *)0x0) goto LAB_00b4a2a0;
                } while( true );
              }
              do {
                if (uVar48 == plVar40[1]) {
                  if ((plVar40[2] == uVar51) && (plVar40[3] == uVar50)) goto LAB_00b49fa8;
                }
                else if ((plVar40[1] & uStack_208 - 1) != uVar34) break;
                plVar40 = (long *)*plVar40;
                if (plVar40 == (long *)0x0) break;
              } while( true );
            }
          }
          goto LAB_00b4a2a0;
        }
                    /* try { // try from 00b4a328 to 00b4a333 has its CatchHandler @ 00b4ba38 */
        iVar24 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
        if (*(int *)(param_1[0x52] + (long)iVar24 * 0x150 + 0x11c) == -1) goto LAB_00b4a680;
                    /* try { // try from 00b4a354 to 00b4a387 has its CatchHandler @ 00b4ba58 */
        iVar24 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
        iVar24 = (**(code **)(param_1[0x8f] + 0x30))
                           (param_1 + 0x8f,param_1[0x52] + (long)iVar24 * 0x150 + 0x11c);
        lVar45 = param_1[0x97];
        lVar55 = (long)iVar24;
        iVar24 = *(int *)(lVar45 + (long)iVar24 * 400 + 0x30);
        if (iVar24 == -1) {
          if (uStack_208 == 0) goto LAB_00b4a680;
          puVar42 = (ulong *)(lVar45 + lVar55 * 400);
          uVar51 = *puVar42;
          uVar50 = puVar42[1];
          uVar101 = CONCAT17(POPCOUNT((char)(uStack_208 >> 0x38)),
                             CONCAT16(POPCOUNT((char)(uStack_208 >> 0x30)),
                                      CONCAT15(POPCOUNT((char)(uStack_208 >> 0x28)),
                                               CONCAT14(POPCOUNT((char)(uStack_208 >> 0x20)),
                                                        CONCAT13(POPCOUNT((char)(uStack_208 >> 0x18)
                                                                         ),
                                                                 CONCAT12(POPCOUNT((char)(uStack_208
                                                                                         >> 0x10)),
                                                                          CONCAT11(POPCOUNT((char)(
                                                  uStack_208 >> 8)),POPCOUNT((char)uStack_208)))))))
                            );
          uVar68 = NEON_uaddlv(uVar101,1);
          uVar54 = CONCAT62((int6)((ulong)uVar101 >> 0x10),uVar68) & 0xffffffff;
          uVar48 = uVar50 ^ uVar51;
          if (uVar54 < 2) {
            uVar34 = uStack_208 - 1 & uVar48;
          }
          else {
            uVar34 = uVar48;
            if (uStack_208 <= uVar48) {
              uVar34 = 0;
              if (uStack_208 != 0) {
                uVar34 = uVar48 / uStack_208;
              }
              uVar34 = uVar48 - uVar34 * uStack_208;
            }
          }
          plVar53 = *(long **)((long)local_210 + uVar34 * 8);
          if ((plVar53 == (long *)0x0) || (plVar53 = (long *)*plVar53, plVar53 == (long *)0x0))
          goto LAB_00b4a680;
          if (1 < uVar54) goto LAB_00b4a608;
          goto LAB_00b4a658;
        }
        local_b0 = (undefined *)CONCAT44(*(undefined4 *)(lVar45 + lVar55 * 400 + 0x34),iVar24);
                    /* try { // try from 00b4a3b8 to 00b4a3c3 has its CatchHandler @ 00b4b9c0 */
        pcVar41 = (char *)FUN_00cb7fe8(param_1,&local_b0);
        if ((*pcVar41 == '\0') || (uStack_208 == 0)) goto LAB_00b4a2a0;
        uVar101 = CONCAT17(POPCOUNT((char)(uStack_208 >> 0x38)),
                           CONCAT16(POPCOUNT((char)(uStack_208 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)(uStack_208 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)(uStack_208 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)(uStack_208 >> 0x18)),
                                                               CONCAT12(POPCOUNT((char)(uStack_208
                                                                                       >> 0x10)),
                                                                        CONCAT11(POPCOUNT((char)(
                                                  uStack_208 >> 8)),POPCOUNT((char)uStack_208)))))))
                          );
        uVar68 = NEON_uaddlv(uVar101,1);
        uVar54 = CONCAT62((int6)((ulong)uVar101 >> 0x10),uVar68) & 0xffffffff;
        puVar42 = (ulong *)(param_1[0x97] + lVar55 * 400);
        uVar51 = *puVar42;
        uVar50 = puVar42[1];
        uVar48 = uVar50 ^ uVar51;
        if (uVar54 < 2) {
          uVar34 = uStack_208 - 1 & uVar48;
        }
        else {
          uVar34 = uVar48;
          if (uStack_208 <= uVar48) {
            uVar34 = 0;
            if (uStack_208 != 0) {
              uVar34 = uVar48 / uStack_208;
            }
            uVar34 = uVar48 - uVar34 * uStack_208;
          }
        }
        plVar53 = *(long **)((long)local_210 + uVar34 * 8);
        if ((plVar53 == (long *)0x0) || (plVar53 = (long *)*plVar53, plVar53 == (long *)0x0))
        goto LAB_00b4a2a0;
        if (1 < uVar54) goto LAB_00b4a494;
        goto LAB_00b4a4e8;
      }
    }
LAB_00b4b70c:
    bVar21 = false;
    goto LAB_00b4b710;
  }
  bVar21 = true;
LAB_00b4b710:
  if (alStack_180 == local_160) {
    pcVar35 = *(code **)(*local_160 + 0x20);
LAB_00b4b73c:
    (*pcVar35)();
  }
  else if (local_160 != (long *)0x0) {
    pcVar35 = *(code **)(*local_160 + 0x28);
    goto LAB_00b4b73c;
  }
  if (local_130 == local_110) {
    pcVar35 = (code *)(*local_110)[4];
LAB_00b4b76c:
    (*pcVar35)();
  }
  else if (local_110 != (long **)0x0) {
    pcVar35 = (code *)(*local_110)[5];
    goto LAB_00b4b76c;
  }
  if (&local_e0 == local_c0) {
    pcVar35 = *(code **)((long)*local_c0 + 0x20);
LAB_00b4b79c:
    (*pcVar35)();
  }
  else if (local_c0 != (void **)0x0) {
    pcVar35 = *(code **)((long)*local_c0 + 0x28);
    goto LAB_00b4b79c;
  }
  if (bVar21) {
                    /* try { // try from 00b4b7a4 to 00b4b7ab has its CatchHandler @ 00b4bb14 */
    uVar51 = FUN_00b47758(param_1);
    if ((uVar51 & 1) == 0) {
      if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b4b7fc to 00b4b80f has its CatchHandler @ 00b4ba5c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,*(undefined8 *)(PTR_PTR_0199d228 + 8),
                           "VERIFICATION ERROR: at least one descriptor belongs to multi-point!",
                           0x43);
      }
      goto LAB_00b4b840;
    }
                    /* try { // try from 00b4b7bc to 00b4b7c3 has its CatchHandler @ 00b4ba60 */
    if ((param_2[4] != '\0') && (uVar51 = FUN_00b433c0(param_1), (uVar51 & 1) == 0)) {
      if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b4b82c to 00b4b83f has its CatchHandler @ 00b4ba34 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,*(undefined8 *)(PTR_PTR_0199d228 + 8),
                           "VERIFICATION ERROR: GRAPH IS NOT CONNECTED!",0x2b);
      }
      goto LAB_00b4b840;
    }
    if (param_2[3] != '\0') {
                    /* try { // try from 00b4b7d4 to 00b4b7db has its CatchHandler @ 00b4bb14 */
      FUN_00b46d00(param_1);
    }
    uVar25 = 1;
  }
  else {
LAB_00b4b840:
    uVar25 = 0;
  }
  FUN_00b4c4fc(&local_240,local_238);
  FUN_0068cfac(&local_228,local_220);
  pvVar5 = local_210;
  puVar65 = (undefined8 *)local_200;
joined_r0x00b4b860:
  while (puVar65 != (undefined8 *)0x0) {
    pvVar56 = (void *)*puVar65;
    local_210 = pvVar5;
    free(puVar65);
    pvVar5 = local_210;
    puVar65 = (undefined8 *)pvVar56;
  }
  local_210 = (void *)0x0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
  pvVar5 = local_1d0;
  plVar31 = local_1c0;
  if (local_1e8 != (ulong *)0x0) {
    local_1e0 = local_1e8;
    free(local_1e8);
    pvVar5 = local_1d0;
    plVar31 = local_1c0;
  }
  while (plVar31 != (long *)0x0) {
    plVar57 = (long *)*plVar31;
    local_1d0 = pvVar5;
    free(plVar31);
    pvVar5 = local_1d0;
    plVar31 = plVar57;
  }
  local_1d0 = (void *)0x0;
  if (pvVar5 != (void *)0x0) {
    free(pvVar5);
  }
LAB_00b495c8:
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return uVar25;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00b49fa8:
  local_2a8 = *(undefined **)(param_1[0x8c] + lVar55 * 0x120 + 0x30);
                    /* try { // try from 00b49fb4 to 00b49fbf has its CatchHandler @ 00b4ba64 */
  auVar80 = FUN_00cb7fb8(param_1,&local_2a8);
  lVar45 = param_1[0x8c];
  plVar40 = (long *)(lVar45 + lVar55 * 0x120);
  if ((auVar80._0_8_ != *plVar40) || (auVar80._8_8_ != plVar40[1])) goto LAB_00b4a2a0;
  if ((*(float *)(lVar45 + lVar55 * 0x120 + 0x30) == local_248) &&
     (*(float *)(lVar45 + lVar55 * 0x120 + 0x34) == fStack_244)) goto LAB_00b4b470;
LAB_00b4a174:
  ppppppplVar49 = (long *******)&local_258;
  ppppppplVar38 = (long *******)&local_258;
  if (local_258 != (long *******)0x0) {
    ppppppplVar36 = local_258;
    do {
      while( true ) {
        ppppppplVar49 = ppppppplVar36;
        iVar24 = *(int *)((long)ppppppplVar49 + 0x1c);
        bVar23 = local_b0._4_4_ < *(uint *)(ppppppplVar49 + 4);
        if ((int)local_b0 != iVar24) {
          bVar23 = (int)local_b0 < iVar24;
        }
        if (!bVar23) break;
        ppppppplVar36 = (long *******)*ppppppplVar49;
        ppppppplVar38 = ppppppplVar49;
        if ((long *******)*ppppppplVar49 == (long *******)0x0) {
          pppppplVar37 = *ppppppplVar49;
          goto joined_r0x00b4a1fc;
        }
      }
      bVar23 = *(uint *)(ppppppplVar49 + 4) < local_b0._4_4_;
      if ((int)local_b0 != iVar24) {
        bVar23 = iVar24 < (int)local_b0;
      }
      if (!bVar23) break;
      ppppppplVar38 = ppppppplVar49 + 1;
      ppppppplVar36 = (long *******)*ppppppplVar38;
    } while ((long *******)*ppppppplVar38 != (long *******)0x0);
  }
  pppppplVar37 = *ppppppplVar38;
joined_r0x00b4a1fc:
  if (pppppplVar37 == (long ******)0x0) {
                    /* try { // try from 00b4a200 to 00b4a20b has its CatchHandler @ 00b4ba74 */
    pppppplVar37 = (long ******)FUN_0068b3fc(0x28);
    *(undefined4 *)((long)pppppplVar37 + 0x24) = 0;
    *pppppplVar37 = (long *****)0x0;
    pppppplVar37[1] = (long *****)0x0;
    pppppplVar37[2] = (long *****)ppppppplVar49;
    *(undefined **)((long)pppppplVar37 + 0x1c) = local_b0;
    *ppppppplVar38 = pppppplVar37;
    if ((long *******)*local_260 != (long *******)0x0) {
      local_260 = (long *******)*local_260;
      pppppplVar37 = *ppppppplVar38;
    }
    FUN_0068b434(local_258,pppppplVar37);
    local_250 = local_250 + 1;
  }
  plVar53 = (long *)(param_1[0x89] + (long)(int)*plVar53 * 8);
  goto LAB_00b49d4c;
LAB_00b4b470:
  if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b4b490 to 00b4b4a3 has its CatchHandler @ 00b4b984 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,*(undefined8 *)(PTR_PTR_0199d228 + 8),
                       "VERIFICATION ERROR: cannot have self-edges in energy-graph!\n",0x3c);
  }
  goto LAB_00b4a2a0;
LAB_00b4a608:
  do {
    uVar54 = plVar53[1];
    if (uVar48 == uVar54) {
      if ((plVar53[2] == uVar51) && (plVar53[3] == uVar50)) goto LAB_00b4a2a0;
    }
    else {
      if (uStack_208 <= uVar54) {
        uVar7 = 0;
        if (uStack_208 != 0) {
          uVar7 = uVar54 / uStack_208;
        }
        uVar54 = uVar54 - uVar7 * uStack_208;
      }
      if (uVar54 != uVar34) break;
    }
    plVar53 = (long *)*plVar53;
  } while (plVar53 != (long *)0x0);
  goto LAB_00b4a680;
LAB_00b4a658:
  do {
    if (uVar48 == plVar53[1]) {
      if ((plVar53[2] == uVar51) && (plVar53[3] == uVar50)) goto LAB_00b4a2a0;
    }
    else if ((plVar53[1] & uStack_208 - 1) != uVar34) break;
    plVar53 = (long *)*plVar53;
  } while (plVar53 != (long *)0x0);
LAB_00b4a680:
                    /* try { // try from 00b4a688 to 00b4a71f has its CatchHandler @ 00b4ba78 */
  (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
  (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
  (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
  (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
  (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
  (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
  (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
  (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
                    /* try { // try from 00b4a720 to 00b4a72f has its CatchHandler @ 00b4b9dc */
  FUN_00cb8418(&local_b0,param_1,&local_248);
  if (*param_2 != '\0') {
                    /* try { // try from 00b4a73c to 00b4a74b has its CatchHandler @ 00b4b9bc */
    FUN_00cb8418(&local_b0,param_1,&local_248);
                    /* try { // try from 00b4a760 to 00b4a76b has its CatchHandler @ 00b4b9b0 */
    if (((int)local_b0 != -1) &&
       (iVar24 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_248),
       lVar45 = param_1[0x52] + (long)iVar24 * 0x150,
       *(long *)(lVar45 + 0xc0) == *(long *)(lVar45 + 0xb8))) {
      if ((PTR_PTR_0199d228[0x10] & 0xf) == 0) {
LAB_00b4a2a0:
        bVar23 = true;
      }
      else {
        bVar23 = true;
                    /* try { // try from 00b4b458 to 00b4b46b has its CatchHandler @ 00b4b98c */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,*(undefined8 *)(PTR_PTR_0199d228 + 8),
                           "VERIFICATION ERROR: keyrig has empty BoW vector!\n",0x31);
      }
      goto LAB_00b4a2a4;
    }
  }
  local_280 = (undefined *)0xffffffffffffffff;
                    /* try { // try from 00b4a78c to 00b4a79b has its CatchHandler @ 00b4b9d0 */
  FUN_00cba174(param_1,&local_248,&local_280);
  local_b0 = (undefined *)CONCAT44(fStack_244,local_248);
                    /* try { // try from 00b4a7ac to 00b4a7b7 has its CatchHandler @ 00b4b9cc */
  iVar24 = (**(code **)(*plVar57 + 0x38))(plVar57,&local_b0);
  lVar45 = param_1[0x52];
  if (((*PTR_DAT_01999780 & 1) == 0) && (iVar26 = FUN_0192134c(PTR_DAT_01999780), iVar26 != 0)) {
    *(uint *)PTR_DAT_01999788 = *(uint *)PTR_DAT_01999788 | 0x7fffffff;
    FUN_01921464(PTR_DAT_01999780);
  }
  for (puVar30 = (uint *)(lVar45 + (long)iVar24 * 0x150 + 0xa4);
      ((*(uint *)PTR_DAT_01999788 ^ *puVar30) & 0x7fffffff) != 0;
      puVar30 = (uint *)(param_1[0xc9] + ((ulong)*puVar30 & 0x1fffff) * 4)) {
    local_2c0[0] = *puVar30 & 0x7fffffff;
                    /* try { // try from 00b4a810 to 00b4a817 has its CatchHandler @ 00b4b9d8 */
    iVar24 = (**(code **)(*plVar31 + 0x38))(plVar31,local_2c0);
                    /* try { // try from 00b4a81c to 00b4a827 has its CatchHandler @ 00b4b9d4 */
    uVar51 = FUN_00b8849c(param_1,local_2c0);
    lVar45 = param_1[0xcd];
    if (((*(float *)(lVar45 + (long)iVar24 * 0xb0 + 0x84) != local_248) ||
        (lVar55 = (long)iVar24, *(float *)(lVar45 + lVar55 * 0xb0 + 0x88) != fStack_244)) ||
       ((param_2[2] != '\0' &&
        ((*(char *)(lVar45 + lVar55 * 0xb0 + 0xad) == '\0' &&
         (uVar51 < (ulong)(long)*(int *)(param_3 + 8))))))) goto LAB_00b4a2a0;
                    /* try { // try from 00b4a8a8 to 00b4a8b3 has its CatchHandler @ 00b4b9c4 */
    iVar24 = (**(code **)(*plVar31 + 0x38))(plVar31,local_2c0);
    lVar45 = param_1[0xcd];
    if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar26 = FUN_0192134c(PTR_DAT_0199ad28), iVar26 != 0)) {
      *(undefined4 *)PTR_DAT_0199ad30 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199ad28);
    }
    piVar58 = (int *)(lVar45 + (long)iVar24 * 0xb0 + 0x90);
LAB_00b4a8d8:
    if (*piVar58 != *(int *)PTR_DAT_0199ad30) {
                    /* try { // try from 00b4a900 to 00b4a90b has its CatchHandler @ 00b4b9c8 */
      local_290 = *piVar58;
      iVar24 = (**(code **)(param_1[0xde] + 0x38))(param_1 + 0xde,&local_290);
      lVar63 = (long)iVar24;
      lVar45 = param_1[0xf2] + lVar63 * 0x40;
      if (((local_2c0[0] ^ *(uint *)(lVar45 + 0x30)) & 0x7fffffff) == 0) {
        local_b0 = (undefined *)0xffffffffffffffff;
        if (*(int *)(lVar45 + 0x34) == -1) {
          local_b0 = (undefined *)CONCAT44(fStack_244,local_248);
          goto LAB_00b4aabc;
        }
                    /* try { // try from 00b4a94c to 00b4a953 has its CatchHandler @ 00b4b9b8 */
        iVar24 = (**(code **)(*plVar2 + 0x30))(plVar2);
        local_b0 = *(undefined **)(param_1[0x8c] + (long)iVar24 * 0x120 + 0x30);
        if (local_258 != (long *******)0x0) {
          lVar45 = param_1[0xf2] + lVar63 * 0x40;
          iVar24 = *(int *)(lVar45 + 0x34);
          uVar29 = *(uint *)(lVar45 + 0x38);
          ppppppplVar49 = local_258;
          do {
            iVar26 = *(int *)((long)ppppppplVar49 + 0x1c);
            bVar23 = uVar29 < *(uint *)(ppppppplVar49 + 4);
            if (iVar24 != iVar26) {
              bVar23 = iVar24 < iVar26;
            }
            if (!bVar23) {
              bVar23 = *(uint *)(ppppppplVar49 + 4) < uVar29;
              if (iVar24 != iVar26) {
                bVar23 = iVar26 < iVar24;
              }
              ppppppplVar36 = (long *******)&local_258;
              ppppppplVar38 = local_258;
              if (!bVar23) goto LAB_00b4aa04;
              ppppppplVar49 = ppppppplVar49 + 1;
            }
            ppppppplVar49 = (long *******)*ppppppplVar49;
            if (ppppppplVar49 == (long *******)0x0) break;
          } while( true );
        }
      }
      goto LAB_00b4a2a0;
    }
    if (*(char *)(param_3 + 0x27) != '\0') {
      lVar45 = param_1[0xcd];
      piVar58 = (int *)(lVar45 + lVar55 * 0xb0 + 0x94);
      if (*piVar58 < 0) {
        if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
          local_2a8 = local_280;
                    /* try { // try from 00b4b57c to 00b4b58b has its CatchHandler @ 00b4b96c */
          FUN_00cbeed8(&local_b0,param_1,&local_2a8);
          pvVar5 = (void *)((ulong)&local_b0 | 1);
          uVar51 = (ulong)local_b0 >> 1 & 0x7f;
          if (((ulong)local_b0 & 1) != 0) {
            pvVar5 = local_a0;
            uVar51 = local_a8;
          }
                    /* try { // try from 00b4b5b0 to 00b4b5cb has its CatchHandler @ 00b4b968 */
          FUN_00b4c544(PTR_PTR_0199d228,1,"invalid point Uid {} found under root {}",0x28,*piVar58,
                       pvVar5,uVar51);
          if (((ulong)local_b0 & 1) != 0) {
            free(local_a0);
          }
        }
        goto LAB_00b4a2a0;
      }
      iVar24 = (int)local_280;
      uVar29 = local_280._4_4_;
      pppppppuVar62 = &local_238;
      pppppppuVar43 = local_238;
      while (pppppppuVar67 = pppppppuVar62, pppppppuVar43 != (undefined8 *******)0x0) {
        while( true ) {
          pppppppuVar62 = pppppppuVar43;
          iVar26 = *(int *)(pppppppuVar62 + 4);
          bVar23 = local_280._4_4_ < *(uint *)((long)pppppppuVar62 + 0x24);
          if ((int)local_280 != iVar26) {
            bVar23 = (int)local_280 < iVar26;
          }
          if (bVar23) break;
          bVar23 = *(uint *)((long)pppppppuVar62 + 0x24) < local_280._4_4_;
          if ((int)local_280 != iVar26) {
            bVar23 = iVar26 < (int)local_280;
          }
          if (!bVar23) goto LAB_00b4ac30;
          pppppppuVar67 = pppppppuVar62 + 1;
          pppppppuVar43 = (undefined8 *******)*pppppppuVar67;
          if ((undefined8 *******)*pppppppuVar67 == (undefined8 *******)0x0) goto LAB_00b4ac30;
        }
        pppppppuVar43 = (undefined8 *******)*pppppppuVar62;
      }
LAB_00b4ac30:
      ppppppuVar61 = *pppppppuVar67;
      if (ppppppuVar61 == (undefined8 ******)0x0) {
                    /* try { // try from 00b4ac38 to 00b4ac3f has its CatchHandler @ 00b4b990 */
        ppppppuVar61 = (undefined8 ******)FUN_0068b3fc(0x40);
        *(int *)(ppppppuVar61 + 4) = iVar24;
        *(uint *)((long)ppppppuVar61 + 0x24) = uVar29;
        ppppppuVar61[6] = (undefined8 *****)0x0;
        ppppppuVar61[7] = (undefined8 *****)0x0;
        *ppppppuVar61 = (undefined8 *****)0x0;
        ppppppuVar61[1] = (undefined8 *****)0x0;
        ppppppuVar61[2] = pppppppuVar62;
        ppppppuVar61[5] = ppppppuVar61 + 6;
        *pppppppuVar67 = ppppppuVar61;
        ppppppuVar33 = ppppppuVar61;
        if ((undefined8 *******)*local_240 != (undefined8 *******)0x0) {
          ppppppuVar33 = *pppppppuVar67;
          local_240 = (undefined8 *******)*local_240;
        }
        FUN_0068b434(local_238,ppppppuVar33);
        local_230 = local_230 + 1;
        lVar45 = param_1[0xcd];
      }
      pppppuVar44 = ppppppuVar61[6];
      if (pppppuVar44 != (undefined8 *****)0x0) {
        piVar58 = (int *)(lVar45 + lVar55 * 0xb0 + 0x94);
        iVar24 = *piVar58;
        do {
          if (*(int *)((long)pppppuVar44 + 0x1c) <= iVar24) {
            if (iVar24 <= *(int *)((long)pppppuVar44 + 0x1c)) {
              if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                local_2a8 = local_280;
                    /* try { // try from 00b4b4c4 to 00b4b4d3 has its CatchHandler @ 00b4b980 */
                FUN_00cbeed8(&local_b0,param_1,&local_2a8);
                pvVar5 = (void *)((ulong)&local_b0 | 1);
                uVar51 = (ulong)local_b0 >> 1 & 0x7f;
                if (((ulong)local_b0 & 1) != 0) {
                  pvVar5 = local_a0;
                  uVar51 = local_a8;
                }
                    /* try { // try from 00b4b4f8 to 00b4b513 has its CatchHandler @ 00b4b97c */
                FUN_00b4c544(PTR_PTR_0199d228,1,"duplicate point Uid {} found under root {}",0x2a,
                             *piVar58,pvVar5,uVar51);
                if (((ulong)local_b0 & 1) != 0) {
                  free(local_a0);
                }
              }
              goto LAB_00b4a2a0;
            }
            pppppuVar44 = pppppuVar44 + 1;
          }
          pppppuVar44 = (undefined8 *****)*pppppuVar44;
        } while (pppppuVar44 != (undefined8 *****)0x0);
      }
      iVar24 = (int)local_280;
      uVar29 = local_280._4_4_;
      pppppppuVar62 = &local_238;
      pppppppuVar43 = local_238;
      while (pppppppuVar67 = pppppppuVar62, pppppppuVar43 != (undefined8 *******)0x0) {
        while( true ) {
          pppppppuVar62 = pppppppuVar43;
          iVar26 = *(int *)(pppppppuVar62 + 4);
          bVar23 = local_280._4_4_ < *(uint *)((long)pppppppuVar62 + 0x24);
          if ((int)local_280 != iVar26) {
            bVar23 = (int)local_280 < iVar26;
          }
          if (bVar23) break;
          bVar23 = *(uint *)((long)pppppppuVar62 + 0x24) < local_280._4_4_;
          if ((int)local_280 != iVar26) {
            bVar23 = iVar26 < (int)local_280;
          }
          if (!bVar23) goto LAB_00b4ad68;
          pppppppuVar67 = pppppppuVar62 + 1;
          pppppppuVar43 = (undefined8 *******)*pppppppuVar67;
          if ((undefined8 *******)*pppppppuVar67 == (undefined8 *******)0x0) goto LAB_00b4ad68;
        }
        pppppppuVar43 = (undefined8 *******)*pppppppuVar62;
      }
LAB_00b4ad68:
      ppppppuVar61 = *pppppppuVar67;
      if (ppppppuVar61 == (undefined8 ******)0x0) {
                    /* try { // try from 00b4ad70 to 00b4ae5f has its CatchHandler @ 00b4b994 */
        ppppppuVar61 = (undefined8 ******)FUN_0068b3fc(0x40);
        *(int *)(ppppppuVar61 + 4) = iVar24;
        *(uint *)((long)ppppppuVar61 + 0x24) = uVar29;
        ppppppuVar61[6] = (undefined8 *****)0x0;
        ppppppuVar61[7] = (undefined8 *****)0x0;
        *ppppppuVar61 = (undefined8 *****)0x0;
        ppppppuVar61[1] = (undefined8 *****)0x0;
        ppppppuVar61[2] = pppppppuVar62;
        ppppppuVar61[5] = ppppppuVar61 + 6;
        *pppppppuVar67 = ppppppuVar61;
        ppppppuVar33 = ppppppuVar61;
        if ((undefined8 *******)*local_240 != (undefined8 *******)0x0) {
          ppppppuVar33 = *pppppppuVar67;
          local_240 = (undefined8 *******)*local_240;
        }
        FUN_0068b434(local_238,ppppppuVar33);
        local_230 = local_230 + 1;
        lVar45 = param_1[0xcd];
      }
      ppppppuVar64 = ppppppuVar61 + 6;
      piVar58 = (int *)(lVar45 + lVar55 * 0xb0 + 0x94);
      ppppppuVar33 = ppppppuVar64;
      if ((undefined8 ******)*ppppppuVar64 != (undefined8 ******)0x0) {
        iVar24 = *piVar58;
        ppppppuVar33 = ppppppuVar61 + 6;
        ppppppuVar22 = (undefined8 ******)*ppppppuVar64;
        do {
          while (ppppppuVar64 = ppppppuVar22, *(int *)((long)ppppppuVar64 + 0x1c) <= iVar24) {
            if (iVar24 <= *(int *)((long)ppppppuVar64 + 0x1c)) goto LAB_00b4ae4c;
            ppppppuVar33 = ppppppuVar64 + 1;
            ppppppuVar22 = (undefined8 ******)*ppppppuVar33;
            if ((undefined8 ******)*ppppppuVar33 == (undefined8 ******)0x0) goto LAB_00b4ae4c;
          }
          ppppppuVar33 = ppppppuVar64;
          ppppppuVar22 = (undefined8 ******)*ppppppuVar64;
        } while ((undefined8 ******)*ppppppuVar64 != (undefined8 ******)0x0);
      }
LAB_00b4ae4c:
      if (*ppppppuVar33 == (undefined8 *****)0x0) {
        pppppuVar44 = (undefined8 *****)FUN_0068b3fc(0x20);
        iVar24 = *piVar58;
        *pppppuVar44 = (undefined8 ****)0x0;
        pppppuVar44[1] = (undefined8 ****)0x0;
        pppppuVar44[2] = ppppppuVar64;
        *(int *)((long)pppppuVar44 + 0x1c) = iVar24;
        *ppppppuVar33 = pppppuVar44;
        if ((undefined8 *****)*ppppppuVar61[5] != (undefined8 *****)0x0) {
          ppppppuVar61[5] = (undefined8 *****)*ppppppuVar61[5];
          pppppuVar44 = *ppppppuVar33;
        }
        FUN_0068b434(ppppppuVar61[6],pppppuVar44);
        ppppppuVar61[7] = (undefined8 *****)((long)ppppppuVar61[7] + 1);
      }
    }
  }
                    /* try { // try from 00b4aee8 to 00b4aef7 has its CatchHandler @ 00b4b9ac */
  FUN_00cb8418(&local_b0,param_1,&local_248);
  if ((int)local_b0 != -1) {
    local_b0 = (undefined *)CONCAT44(fStack_244,local_248);
                    /* try { // try from 00b4af14 to 00b4af1f has its CatchHandler @ 00b4b998 */
    iVar24 = (**(code **)(*plVar57 + 0x38))(plVar57,&local_b0);
    lVar45 = param_1[0x52];
    if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar26 = FUN_0192134c(PTR_DAT_0199aef0), iVar26 != 0)) {
      *(undefined8 *)PTR_DAT_0199aee8 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199aef0);
    }
    piVar58 = (int *)(lVar45 + (long)iVar24 * 0x150 + 0x110);
    do {
      if ((*piVar58 == *(int *)PTR_DAT_0199aee8) && (piVar58[1] == *(uint *)(PTR_DAT_0199aee8 + 4)))
      break;
                    /* try { // try from 00b4af80 to 00b4b02b has its CatchHandler @ 00b4ba68 */
      local_290 = *piVar58;
      uStack_28c = piVar58[1];
      iVar24 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_290);
      ppppppplVar49 = (long *******)&local_258;
      ppppppplVar38 = local_258;
      while (ppppppplVar36 = ppppppplVar49, ppppppplVar38 != (long *******)0x0) {
        while( true ) {
          ppppppplVar36 = ppppppplVar38;
          iVar26 = *(int *)((long)ppppppplVar36 + 0x1c);
          bVar23 = uStack_28c < *(uint *)(ppppppplVar36 + 4);
          if (local_290 != iVar26) {
            bVar23 = local_290 < iVar26;
          }
          if (bVar23) break;
          bVar23 = *(uint *)(ppppppplVar36 + 4) < uStack_28c;
          if (local_290 != iVar26) {
            bVar23 = iVar26 < local_290;
          }
          if (!bVar23) goto LAB_00b4b01c;
          ppppppplVar49 = ppppppplVar36 + 1;
          ppppppplVar38 = (long *******)*ppppppplVar49;
          if ((long *******)*ppppppplVar49 == (long *******)0x0) goto LAB_00b4b01c;
        }
        ppppppplVar49 = ppppppplVar36;
        ppppppplVar38 = (long *******)*ppppppplVar36;
      }
LAB_00b4b01c:
      pppppplVar37 = *ppppppplVar49;
      if (pppppplVar37 == (long ******)0x0) {
        pppppplVar37 = (long ******)FUN_0068b3fc(0x28);
        *(undefined4 *)((long)pppppplVar37 + 0x24) = 0;
        *pppppplVar37 = (long *****)0x0;
        pppppplVar37[1] = (long *****)0x0;
        pppppplVar37[2] = (long *****)ppppppplVar36;
        *(ulong *)((long)pppppplVar37 + 0x1c) = CONCAT44(uStack_28c,local_290);
        *ppppppplVar49 = pppppplVar37;
        pppppplVar47 = pppppplVar37;
        if ((long *******)*local_260 != (long *******)0x0) {
          local_260 = (long *******)*local_260;
          pppppplVar47 = *ppppppplVar49;
        }
        FUN_0068b434(local_258,pppppplVar47);
        local_250 = local_250 + 1;
      }
      lVar45 = (long)iVar24;
      ppppppplVar49 = (long *******)&local_258;
      ppppppplVar38 = local_258;
      if ((*(uint *)((long)pppppplVar37 + 0x24) !=
           (uint)*(ushort *)(param_1[0x8c] + (long)iVar24 * 0x120 + 0x114)) &&
         ((PTR_PTR_0199d228[0x10] & 0xf) != 0)) {
                    /* try { // try from 00b4b0b0 to 00b4b0cf has its CatchHandler @ 00b4ba54 */
        iVar24 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
        FUN_0071614c(&local_b0,param_1[0x52] + (long)iVar24 * 0x150);
                    /* try { // try from 00b4b0d0 to 00b4b0e7 has its CatchHandler @ 00b4ba30 */
        FUN_01911fec(&local_2a8,&local_b0,0,8,&local_b0);
        if (((ulong)local_b0 & 1) != 0) {
          free(local_a0);
        }
                    /* try { // try from 00b4b104 to 00b4b10f has its CatchHandler @ 00b4ba18 */
        iVar24 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
        lVar63 = param_1[0x52];
                    /* try { // try from 00b4b124 to 00b4b12f has its CatchHandler @ 00b4ba14 */
        iVar26 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_248);
        lVar55 = param_1[0x52];
                    /* try { // try from 00b4b148 to 00b4b14f has its CatchHandler @ 00b4ba10 */
        FUN_0071614c(&local_b0,param_1[0x8c] + lVar45 * 0x120);
                    /* try { // try from 00b4b150 to 00b4b167 has its CatchHandler @ 00b4b9f8 */
        FUN_01911fec(local_2c0,&local_b0,0,8,&local_b0);
        if (((ulong)local_b0 & 1) != 0) {
          free(local_a0);
        }
                    /* try { // try from 00b4b198 to 00b4b19f has its CatchHandler @ 00b4b9e4 */
        iVar27 = (**(code **)(*plVar57 + 0x30))(plVar57,param_1[0x8c] + lVar45 * 0x120 + 0x30);
        bVar23 = ((ulong)local_2a8 & 1) != 0;
        pvVar5 = (void *)((ulong)&local_2a8 | 1);
        if (bVar23) {
          pvVar5 = local_298;
        }
        uVar51 = (ulong)local_2a8 >> 1 & 0x7f;
        if (bVar23) {
          uVar51 = local_2a0;
        }
        uVar50 = (ulong)((byte)local_2c0[0] >> 1);
        pvVar56 = (void *)((ulong)local_2c0 | 1);
        if ((local_2c0[0] & 1) != 0) {
          uVar50 = local_2b8;
          pvVar56 = local_2b0;
        }
                    /* try { // try from 00b4b220 to 00b4b247 has its CatchHandler @ 00b4b9e0 */
        FUN_00b4cb50(PTR_PTR_0199d228,1,
                     "Bad energyEdge residuals  host uid {} frameID{} images {} target uid {} frameID {} targetLoaded {}"
                     ,0x62,pvVar5,uVar51,*(undefined8 *)(lVar63 + (long)iVar24 * 0x150 + 0x120),
                     (long)*(int *)(lVar55 + (long)iVar26 * 0x150 + 0xa0),pvVar56,uVar50,
                     *(undefined8 *)(param_1[0x52] + (long)iVar27 * 0x150 + 0x120),
                     *(int *)(param_1[0x8c] + lVar45 * 0x120 + 0x30) != -1);
        if ((local_2c0[0] & 1) != 0) {
          free(local_2b0);
        }
        ppppppplVar38 = local_258;
        if (((ulong)local_2a8 & 1) != 0) {
          free(local_298);
          ppppppplVar38 = local_258;
        }
      }
      while (ppppppplVar36 = ppppppplVar49, ppppppplVar38 != (long *******)0x0) {
        while( true ) {
          ppppppplVar49 = ppppppplVar38;
          iVar24 = *(int *)((long)ppppppplVar49 + 0x1c);
          bVar23 = uStack_28c < *(uint *)(ppppppplVar49 + 4);
          if (local_290 != iVar24) {
            bVar23 = local_290 < iVar24;
          }
          if (bVar23) break;
          bVar23 = *(uint *)(ppppppplVar49 + 4) < uStack_28c;
          if (local_290 != iVar24) {
            bVar23 = iVar24 < local_290;
          }
          if (!bVar23) goto LAB_00b4b300;
          ppppppplVar36 = ppppppplVar49 + 1;
          ppppppplVar38 = (long *******)*ppppppplVar36;
          if ((long *******)*ppppppplVar36 == (long *******)0x0) goto LAB_00b4b300;
        }
        ppppppplVar38 = (long *******)*ppppppplVar49;
      }
LAB_00b4b300:
      pppppplVar37 = *ppppppplVar36;
      if (pppppplVar37 == (long ******)0x0) {
                    /* try { // try from 00b4b308 to 00b4b30f has its CatchHandler @ 00b4ba68 */
        pppppplVar37 = (long ******)FUN_0068b3fc(0x28);
        *(undefined4 *)((long)pppppplVar37 + 0x24) = 0;
        *pppppplVar37 = (long *****)0x0;
        pppppplVar37[1] = (long *****)0x0;
        pppppplVar37[2] = (long *****)ppppppplVar49;
        *(ulong *)((long)pppppplVar37 + 0x1c) = CONCAT44(uStack_28c,local_290);
        *ppppppplVar36 = pppppplVar37;
        pppppplVar47 = pppppplVar37;
        if ((long *******)*local_260 != (long *******)0x0) {
          local_260 = (long *******)*local_260;
          pppppplVar47 = *ppppppplVar36;
        }
        FUN_0068b434(local_258,pppppplVar47);
        local_250 = local_250 + 1;
      }
      if (*(uint *)((long)pppppplVar37 + 0x24) !=
          (uint)*(ushort *)(param_1[0x8c] + lVar45 * 0x120 + 0x114)) goto LAB_00b4a2a0;
      piVar58 = (int *)(param_1[0x89] + (long)*piVar58 * 8);
    } while( true );
  }
  local_b0 = (undefined *)CONCAT44(fStack_244,local_248);
                    /* try { // try from 00b4b398 to 00b4b3a3 has its CatchHandler @ 00b4b99c */
  iVar24 = (**(code **)(*plVar57 + 0x38))(plVar57,&local_b0);
  lVar45 = param_1[0x52];
  if (((*PTR_DAT_0199a4b8 & 1) == 0) && (iVar26 = FUN_0192134c(PTR_DAT_0199a4b8), iVar26 != 0)) {
    *(undefined4 *)PTR_DAT_0199a4c0 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199a4b8);
  }
  for (piVar58 = (int *)(lVar45 + (long)iVar24 * 0x150 + 0xac); *piVar58 != *(int *)PTR_DAT_0199a4c0
      ; piVar58 = (int *)(param_1[0xd8] + (long)*piVar58 * 4)) {
    local_2c8 = CONCAT44(fStack_244,local_248);
    local_a8 = 0;
    local_b0 = (undefined *)0x0;
    local_a0 = (void *)0x0;
                    /* try { // try from 00b4b3f8 to 00b4b40b has its CatchHandler @ 00b4ba3c */
    uVar51 = FUN_00cc2ffc(param_1,*piVar58,&local_2c8,1,&local_b0);
    if (((ulong)local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((uVar51 & 1) == 0) goto LAB_00b4a2a0;
  }
  bVar23 = false;
LAB_00b4a2a4:
  FUN_0068cfac(&local_278,local_270);
  FUN_0068cfac(&local_260,local_258);
  bVar21 = !bVar23;
  if (bVar23) goto LAB_00b4b710;
                    /* try { // try from 00b4a2d0 to 00b4a30b has its CatchHandler @ 00b4bb90 */
  local_150._0_4_ = (float)FUN_016debec(local_140,(float)local_150);
  if ((uint)(float)local_150 < (uint)*(float *)((long)local_140 + 0x34)) {
    local_260 = (long *******)CONCAT44(local_260._4_4_,(float)local_150);
    if (local_110 == (long **)0x0) goto LAB_00b4b960;
    (*(code *)(*local_110)[6])(&local_b0,local_110,&local_260);
    local_150._4_4_ = SUB84(local_b0,0);
    fStack_148 = (float)((ulong)local_b0 >> 0x20);
  }
  if ((float)local_150 == local_1a0._0_4_) goto LAB_00b4b710;
  goto LAB_00b49aec;
LAB_00b4a494:
  do {
    uVar54 = plVar53[1];
    if (uVar48 == uVar54) {
      if ((plVar53[2] == uVar51) && (plVar53[3] == uVar50)) goto LAB_00b4a50c;
    }
    else {
      if (uStack_208 <= uVar54) {
        uVar7 = 0;
        if (uStack_208 != 0) {
          uVar7 = uVar54 / uStack_208;
        }
        uVar54 = uVar54 - uVar7 * uStack_208;
      }
      if (uVar54 != uVar34) goto LAB_00b4a2a0;
    }
    plVar53 = (long *)*plVar53;
    bVar23 = true;
  } while (plVar53 != (long *)0x0);
  goto LAB_00b4a2a4;
  while( true ) {
    plVar53 = (long *)*plVar53;
    bVar23 = true;
    if (plVar53 == (long *)0x0) break;
LAB_00b4a4e8:
    if (uVar48 == plVar53[1]) {
      if ((plVar53[2] == uVar51) && (plVar53[3] == uVar50)) goto LAB_00b4a50c;
    }
    else if ((plVar53[1] & uStack_208 - 1) != uVar34) goto LAB_00b4a2a0;
  }
  goto LAB_00b4a2a4;
LAB_00b4a50c:
  local_b0 = *(undefined **)(param_1[0x97] + lVar55 * 400 + 0x30);
                    /* try { // try from 00b4a51c to 00b4a527 has its CatchHandler @ 00b4b978 */
  auVar80 = FUN_00cb7fb8(param_1,&local_b0);
  lVar45 = param_1[0x97];
  plVar53 = (long *)(lVar45 + lVar55 * 400);
  bVar23 = true;
  if ((auVar80._0_8_ != *plVar53) || (auVar80._8_8_ != plVar53[1])) goto LAB_00b4a2a4;
  if ((*(float *)(lVar45 + lVar55 * 400 + 0x30) == local_248) &&
     (*(float *)(lVar45 + lVar55 * 400 + 0x34) == fStack_244)) {
    if ((PTR_PTR_0199d228[0x10] & 0xf) == 0) {
      bVar23 = true;
    }
    else {
      bVar23 = true;
                    /* try { // try from 00b4a5a4 to 00b4a5b7 has its CatchHandler @ 00b4b974 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,*(undefined8 *)(PTR_PTR_0199d228 + 8),
                         "VERIFICATION ERROR: cannot have self-edges in IMUenergy-graph!\n",0x3f);
    }
    goto LAB_00b4a2a4;
  }
  goto LAB_00b4a680;
LAB_00b4aa04:
  do {
    ppppppplVar49 = ppppppplVar38;
    iVar26 = *(int *)((long)ppppppplVar49 + 0x1c);
    bVar23 = uVar29 < *(uint *)(ppppppplVar49 + 4);
    if (iVar24 != iVar26) {
      bVar23 = iVar24 < iVar26;
    }
    if (bVar23) {
      ppppppplVar38 = (long *******)*ppppppplVar49;
      ppppppplVar36 = ppppppplVar49;
    }
    else {
      bVar23 = *(uint *)(ppppppplVar49 + 4) < uVar29;
      if (iVar24 != iVar26) {
        bVar23 = iVar26 < iVar24;
      }
      if (!bVar23) break;
      ppppppplVar36 = ppppppplVar49 + 1;
      ppppppplVar38 = (long *******)*ppppppplVar36;
    }
  } while (ppppppplVar38 != (long *******)0x0);
  pppppplVar37 = *ppppppplVar36;
  if (pppppplVar37 == (long ******)0x0) {
                    /* try { // try from 00b4aa5c to 00b4aa63 has its CatchHandler @ 00b4b988 */
    pppppplVar37 = (long ******)FUN_0068b3fc(0x28);
    *(int *)((long)pppppplVar37 + 0x1c) = iVar24;
    *(uint *)(pppppplVar37 + 4) = uVar29;
    *(undefined4 *)((long)pppppplVar37 + 0x24) = 0;
    *pppppplVar37 = (long *****)0x0;
    pppppplVar37[1] = (long *****)0x0;
    pppppplVar37[2] = (long *****)ppppppplVar49;
    *ppppppplVar36 = pppppplVar37;
    pppppplVar47 = pppppplVar37;
    if ((long *******)*local_260 != (long *******)0x0) {
      local_260 = (long *******)*local_260;
      pppppplVar47 = *ppppppplVar36;
    }
    FUN_0068b434(local_258,pppppplVar47);
    local_250 = local_250 + 1;
  }
  *(int *)((long)pppppplVar37 + 0x24) = *(int *)((long)pppppplVar37 + 0x24) + 1;
LAB_00b4aabc:
                    /* try { // try from 00b4aabc to 00b4aacb has its CatchHandler @ 00b4b9b4 */
  FUN_00cb8418(&local_2a8,param_1,&local_b0);
  if ((int)local_2a8 != -1) {
                    /* try { // try from 00b4aae0 to 00b4aaeb has its CatchHandler @ 00b4b9a8 */
    iVar24 = (**(code **)(*plVar57 + 0x30))(plVar57,&local_b0);
    if (*(int *)(param_1[0x52] + (long)iVar24 * 0x150 +
                 (long)*(char *)(param_1[0xf2] + lVar63 * 0x40 + 0x3c) * 4 + 0x80) == -1)
    goto LAB_00b4a2a0;
    local_2a8 = local_b0;
                    /* try { // try from 00b4ab24 to 00b4ab33 has its CatchHandler @ 00b4b9a4 */
    local_288[0] = FUN_00cbb684(param_1,&local_2a8,local_2c0);
    if (local_288[0] == -1) goto LAB_00b4a2a0;
                    /* try { // try from 00b4ab4c to 00b4ab57 has its CatchHandler @ 00b4b9a0 */
    iVar24 = (**(code **)(param_1[0xd0] + 0x30))(param_1 + 0xd0,local_288);
    if (*(char *)(param_1[0xdb] + (long)iVar24 * 8 + 4) == '\0') {
      if ((PTR_PTR_0199d228[0x10] & 0xf) != 0) {
                    /* try { // try from 00b4b548 to 00b4b55b has its CatchHandler @ 00b4b970 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d228,*(undefined8 *)(PTR_PTR_0199d228 + 8),
                           "VERIFICATION ERROR: observed point is not registered!",0x35);
      }
      goto LAB_00b4a2a0;
    }
  }
  piVar58 = (int *)(param_1[0xe6] + (long)*piVar58 * 4);
  goto LAB_00b4a8d8;
LAB_00b4b898:
                    /* try { // try from 00b4b898 to 00b4b8a7 has its CatchHandler @ 00b4bb0c */
  FUN_0191138c(&local_150,"Attempted to access the value of an uninitialized optional object.");
  local_150 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b4b8b8 to 00b4b8bf has its CatchHandler @ 00b4bb08 */
  FUN_006be334(&local_150);
LAB_00b4b8c0:
                    /* try { // try from 00b4b8c0 to 00b4b8cf has its CatchHandler @ 00b4bac4 */
  FUN_0191138c(&local_b0,"Attempted to access the value of an uninitialized optional object.");
  local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b4b8e0 to 00b4b8e7 has its CatchHandler @ 00b4bab4 */
  FUN_006be334(&local_b0);
LAB_00b4b8e8:
                    /* try { // try from 00b4b8e8 to 00b4b8f7 has its CatchHandler @ 00b4bab0 */
  FUN_0191138c(&local_b0,"Attempted to access the value of an uninitialized optional object.");
  local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b4b908 to 00b4b90f has its CatchHandler @ 00b4baac */
  FUN_006be334(&local_b0);
LAB_00b4b910:
                    /* try { // try from 00b4b910 to 00b4b91f has its CatchHandler @ 00b4baa8 */
  FUN_0191138c(&local_1a0,"Attempted to access the value of an uninitialized optional object.");
  local_1a0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b4b930 to 00b4b937 has its CatchHandler @ 00b4ba98 */
  FUN_006be334(&local_1a0);
LAB_00b4b938:
                    /* try { // try from 00b4b938 to 00b4b947 has its CatchHandler @ 00b4ba8c */
  FUN_0191138c(&local_b0,"Attempted to access the value of an uninitialized optional object.");
  local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b4b958 to 00b4b95f has its CatchHandler @ 00b4ba7c */
  FUN_006be334(&local_b0);
LAB_00b4b960:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b4b960 to 00b4b963 has its CatchHandler @ 00b4bb10 */
  FUN_0069f780();
}


// ==== 00b4bde0  FUN_00b4bde0  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b4bde0(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b4be58 to 00b4be83 has its CatchHandler @ 00b4bec8 */
  local_140 = param_7;
  uStack_138 = param_8;
  local_130 = param_1;
  local_120 = param_2;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_5,param_6,0xaad,&local_140,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 00b4bee8  FUN_00b4bee8  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b4bee8(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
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
  uStack_138 = 0;
  uStack_128 = 0;
  local_120 = param_9;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b4bf64 to 00b4bf8f has its CatchHandler @ 00b4bfd4 */
  local_150 = param_5;
  uStack_148 = param_6;
  local_140 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x444d,&local_150,0);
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


// ==== 00b4bff4  FUN_00b4bff4  size=624

long * FUN_00b4bff4(long *param_1,ulong *param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00b4c078:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00b4c078;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar12 = ((long *)*param_4)[1];
  lVar4 = *(long *)*param_4;
  plVar7[4] = -1;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[3] = lVar12;
  plVar7[2] = lVar4;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00b4c190 to 00b4c197 has its CatchHandler @ 00b4c264 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00b4c200;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00b4c200;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00b4c158;
LAB_00b4c1b8:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00b4c23c;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00b4c200:
    if (plVar2 == (long *)0x0) goto LAB_00b4c1b8;
LAB_00b4c158:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00b4c23c:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00b4c278  FUN_00b4c278  size=624

long * FUN_00b4c278(long *param_1,ulong *param_2,undefined8 param_3,long *param_4)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00b4c2fc:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00b4c2fc;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x28);
  lVar12 = ((long *)*param_4)[1];
  lVar4 = *(long *)*param_4;
  plVar7[4] = -1;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  plVar7[3] = lVar12;
  plVar7[2] = lVar4;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00b4c414 to 00b4c41b has its CatchHandler @ 00b4c4e8 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
      goto joined_r0x00b4c484;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00b4c484;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00b4c3dc;
LAB_00b4c43c:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x24 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00b4c4c0;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x24 * 8);
joined_r0x00b4c484:
    if (plVar2 == (long *)0x0) goto LAB_00b4c43c;
LAB_00b4c3dc:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00b4c4c0:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00b4c4fc  FUN_00b4c4fc  size=72

void FUN_00b4c4fc(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00b4c4fc(param_1,*param_2);
    FUN_00b4c4fc(param_1,param_2[1]);
    FUN_0068cfac(param_2 + 5,param_2[6]);
    free(param_2);
    return;
  }
  return;
}


// ==== 00b4c544  FUN_00b4c544  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b4c544(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_138 [2];
  undefined4 *local_130;
  undefined *puStack_128;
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
  local_130 = local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_0199d238;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b4c5c4 to 00b4c5ef has its CatchHandler @ 00b4c634 */
  local_138[0] = param_5;
  local_120 = param_6;
  uStack_118 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xdf,&local_130,0);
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


// ==== 00b4c654  FUN_00b4c654  size=144

void FUN_00b4c654(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00b4c6e4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00b4c6e4  FUN_00b4c6e4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b4c6e4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00b4c738 to 00b4c73f has its CatchHandler @ 00b4c954 */
  local_290 = auStack_278;
  FUN_00b4c97c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00b4c8e4;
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
                    /* try { // try from 00b4c7bc to 00b4c94f has its CatchHandler @ 00b4c958 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00b4c824:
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
    goto LAB_00b4c824;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00b4c8c0:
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
    goto LAB_00b4c8c0;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00b4c8e4:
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


// ==== 00b4c97c  FUN_00b4c97c  size=388

void FUN_00b4c97c(undefined8 *param_1,int *param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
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
                    /* try { // try from 00b4c9d4 to 00b4c9df has its CatchHandler @ 00b4cb24 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00b4c9f8 to 00b4ca03 has its CatchHandler @ 00b4cb08 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00b4ca0c to 00b4ca17 has its CatchHandler @ 00b4cb00 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00b4ca18 to 00b4ca4b has its CatchHandler @ 00b4cb0c */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00b4ca84 to 00b4cacb has its CatchHandler @ 00b4cb34 */
  FUN_018f91a8(&local_130,(long)*param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00b4cb50  FUN_00b4cb50  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b4cb50(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,byte param_12)

{
  long lVar1;
  undefined *puVar2;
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
  ulong local_120;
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
  local_120 = (ulong)param_12 & 1;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_158 = 0;
  uStack_148 = 0;
  uStack_138 = param_10;
  local_140 = param_9;
  local_130 = param_11;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b4cbe0 to 00b4cc0f has its CatchHandler @ 00b4cc54 */
  local_170 = param_5;
  uStack_168 = param_6;
  local_160 = param_7;
  local_150 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x74d34d,&local_170,0);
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


// ==== 00b50648  FUN_00b50648  size=880

void FUN_00b50648(undefined8 param_1,undefined8 param_2,undefined4 *param_3,long param_4)

{
  byte local_168 [16];
  void *local_158;
  byte local_150 [16];
  void *local_140;
  byte local_138 [16];
  void *local_128;
  byte local_120 [16];
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  byte local_f0 [16];
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0 [16];
  void *local_b0;
  byte local_a8 [16];
  void *local_98;
  byte local_90 [16];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  byte local_60 [16];
  void *local_50;
  byte local_48 [16];
  void *local_38;
  undefined4 local_24;
  
  FUN_01912ccc(local_48,"mm_num_map_points_");
  local_24 = *param_3;
  param_4 = param_4 + 0x58;
                    /* try { // try from 00b50680 to 00b50693 has its CatchHandler @ 00b50aa8 */
  FUN_00b514f8(param_4,local_48,local_48,&local_24);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  FUN_01912ccc(local_60,"mm_num_pointresidual_",param_2);
  local_24 = param_3[1];
                    /* try { // try from 00b506c0 to 00b506d3 has its CatchHandler @ 00b50a94 */
  FUN_00b518a0(param_4,local_60,local_60,&local_24);
  if ((local_60[0] & 1) != 0) {
    free(local_50);
  }
  FUN_01912ccc(local_78,"mm_num_descriptor_",param_2);
  local_24 = param_3[2];
                    /* try { // try from 00b50700 to 00b50713 has its CatchHandler @ 00b50a80 */
  FUN_00b518a0(param_4,local_78,local_78,&local_24);
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
  FUN_01912ccc(local_90,"mm_num_pointobservation_",param_2);
  local_24 = param_3[3];
                    /* try { // try from 00b50740 to 00b50753 has its CatchHandler @ 00b50a6c */
  FUN_00b518a0(param_4,local_90,local_90,&local_24);
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  FUN_01912ccc(local_a8,"mm_num_imagepatch_",param_2);
  local_24 = param_3[4];
                    /* try { // try from 00b50780 to 00b50793 has its CatchHandler @ 00b50a58 */
  FUN_00b518a0(param_4,local_a8,local_a8,&local_24);
  if ((local_a8[0] & 1) != 0) {
    free(local_98);
  }
  FUN_01912ccc(local_c0,"mm_num_energyedge_",param_2);
  local_24 = param_3[5];
                    /* try { // try from 00b507c0 to 00b507d3 has its CatchHandler @ 00b50a44 */
  FUN_00b518a0(param_4,local_c0,local_c0,&local_24);
  if ((local_c0[0] & 1) != 0) {
    free(local_b0);
  }
  FUN_01912ccc(local_d8,"mm_num_imuenergyedge_",param_2);
  local_24 = param_3[6];
                    /* try { // try from 00b50800 to 00b50813 has its CatchHandler @ 00b50a30 */
  FUN_00b518a0(param_4,local_d8,local_d8,&local_24);
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  FUN_01912ccc(local_f0,"mm_num_keyimage_",param_2);
  local_24 = param_3[7];
                    /* try { // try from 00b50840 to 00b50853 has its CatchHandler @ 00b50a1c */
  FUN_00b518a0(param_4,local_f0,local_f0,&local_24);
  if ((local_f0[0] & 1) != 0) {
    free(local_e0);
  }
  FUN_01912ccc(local_108,"mm_num_keyrig_",param_2);
  local_24 = param_3[8];
                    /* try { // try from 00b50880 to 00b50893 has its CatchHandler @ 00b50a08 */
  FUN_00b518a0(param_4,local_108,local_108,&local_24);
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  FUN_01912ccc(local_120,"mm_num_graphnode_",param_2);
  local_24 = param_3[9];
                    /* try { // try from 00b508c0 to 00b508d3 has its CatchHandler @ 00b509f4 */
  FUN_00b518a0(param_4,local_120,local_120,&local_24);
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  FUN_01912ccc(local_138,"mm_num_graphedge_",param_2);
  local_24 = param_3[10];
                    /* try { // try from 00b50900 to 00b50913 has its CatchHandler @ 00b509e0 */
  FUN_00b518a0(param_4,local_138,local_138,&local_24);
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  FUN_01912ccc(local_150,"mm_num_geoinfo_",param_2);
  local_24 = param_3[0xb];
                    /* try { // try from 00b50940 to 00b50953 has its CatchHandler @ 00b509cc */
  FUN_00b518a0(param_4,local_150,local_150,&local_24);
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  FUN_01912ccc(local_168,"mm_num_anchor_",param_2);
  local_24 = param_3[0xc];
                    /* try { // try from 00b50980 to 00b50993 has its CatchHandler @ 00b509b8 */
  FUN_00b518a0(param_4,local_168,local_168,&local_24);
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  return;
}


// ==== 00b50ac4  FUN_00b50ac4  size=2072

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b50ac4(long *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong local_330;
  undefined8 uStack_328;
  char *local_320;
  byte local_318;
  char local_317 [8];
  undefined7 uStack_30f;
  undefined4 uStack_308;
  uint uStack_304;
  ulong local_300;
  undefined8 uStack_2f8;
  char *local_2f0;
  ulong local_2e0;
  undefined8 uStack_2d8;
  char *local_2d0;
  uint local_2c8;
  undefined1 uStack_2c4;
  undefined1 uStack_2c3;
  undefined1 uStack_2c2;
  undefined1 uStack_2c1;
  undefined1 uStack_2c0;
  undefined1 local_2bf;
  void *local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  char *local_2a0;
  byte local_290;
  char local_28f [8];
  char acStack_287 [6];
  char cStack_281;
  char cStack_280;
  char acStack_27f [6];
  undefined1 uStack_279;
  byte local_278;
  char local_277 [8];
  char acStack_26f [6];
  char cStack_269;
  char cStack_268;
  char acStack_267 [6];
  undefined1 uStack_261;
  byte local_260;
  char local_25f [8];
  undefined7 uStack_257;
  char cStack_250;
  undefined4 uStack_24f;
  undefined1 uStack_24b;
  undefined2 uStack_24a;
  byte local_248;
  char local_247 [8];
  undefined2 local_23f;
  void *local_238;
  ulong local_230;
  undefined8 uStack_228;
  char *local_220;
  ulong local_210;
  undefined8 uStack_208;
  char *local_200;
  ulong local_1f0;
  undefined8 uStack_1e8;
  char *local_1e0;
  ulong local_1d0;
  undefined8 uStack_1c8;
  char *local_1c0;
  byte local_1b8;
  char local_1b7 [6];
  char acStack_1b1 [2];
  char acStack_1af [6];
  undefined1 local_1a9;
  void *local_1a8;
  byte local_1a0;
  char local_19f [8];
  undefined7 uStack_197;
  char cStack_190;
  undefined4 uStack_18f;
  undefined1 uStack_18b;
  undefined2 uStack_18a;
  byte local_188;
  char local_187 [6];
  char acStack_181 [2];
  char acStack_17f [6];
  undefined1 local_179;
  void *local_178;
  byte local_170 [16];
  void *local_160;
  byte local_158;
  char local_157 [8];
  undefined7 uStack_14f;
  char cStack_148;
  undefined2 uStack_147;
  undefined1 uStack_145;
  undefined4 uStack_144;
  byte local_140 [16];
  void *local_130;
  byte local_128;
  char local_127 [6];
  char acStack_121 [2];
  char acStack_11f [6];
  undefined1 local_119;
  void *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_108 = 0;
  local_110 = 0;
  local_c0 = 0x3f800000;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  local_a8 = 0;
  local_98 = 0x3f800000;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_70 = 0x3f800000;
  uStack_60 = 0;
  local_68 = 0;
  uStack_50 = 0;
  local_58 = 0;
  local_48 = 0x3f800000;
                    /* try { // try from 00b50b20 to 00b50b3f has its CatchHandler @ 00b514e4 */
  FUN_01912490(&local_110,"oculus_offline_map_merge");
  FUN_01912490(&uStack_f8,"telemetry");
  local_128 = 0x1c;
  local_127[0] = s_mm_base_map_id_003a7486[0];
  local_127[1] = s_mm_base_map_id_003a7486[1];
  local_127[2] = s_mm_base_map_id_003a7486[2];
  local_127[3] = s_mm_base_map_id_003a7486[3];
  local_127[4] = s_mm_base_map_id_003a7486[4];
  local_127[5] = s_mm_base_map_id_003a7486[5];
  acStack_121[0] = s_mm_base_map_id_003a7486[6];
  acStack_121[1] = s_mm_base_map_id_003a7486[7];
  acStack_11f[0] = s_mm_base_map_id_003a7486[8];
  acStack_11f[1] = s_mm_base_map_id_003a7486[9];
  acStack_11f[2] = s_mm_base_map_id_003a7486[10];
  acStack_11f[3] = s_mm_base_map_id_003a7486[0xb];
  acStack_11f[4] = s_mm_base_map_id_003a7486[0xc];
  acStack_11f[5] = s_mm_base_map_id_003a7486[0xd];
  local_119 = 0;
                    /* try { // try from 00b50b68 to 00b50b6f has its CatchHandler @ 00b514cc */
  FUN_01911874(local_140,param_2 + 0x30);
                    /* try { // try from 00b50b78 to 00b50b8b has its CatchHandler @ 00b514b4 */
  FUN_00b51c48(&local_e0,&local_128,&local_128,local_140);
  if ((local_140[0] & 1) != 0) {
    free(local_130);
  }
  if ((local_128 & 1) != 0) {
    free(local_118);
  }
  local_158 = 0x24;
  uStack_147 = 0x6469;
  uStack_14f = (undefined7)s_mm_incoming_map_id_003a7473._8_8_;
  cStack_148 = SUB81(s_mm_incoming_map_id_003a7473._8_8_,7);
  local_157[0] = s_mm_incoming_map_id_003a7473[0];
  local_157[1] = s_mm_incoming_map_id_003a7473[1];
  local_157[2] = s_mm_incoming_map_id_003a7473[2];
  local_157[3] = s_mm_incoming_map_id_003a7473[3];
  local_157[4] = s_mm_incoming_map_id_003a7473[4];
  local_157[5] = s_mm_incoming_map_id_003a7473[5];
  local_157[6] = s_mm_incoming_map_id_003a7473[6];
  local_157[7] = s_mm_incoming_map_id_003a7473[7];
  uStack_145 = 0;
                    /* try { // try from 00b50bd4 to 00b50bdb has its CatchHandler @ 00b5149c */
  FUN_01911874(local_170,param_2 + 0x48);
                    /* try { // try from 00b50bdc to 00b50bef has its CatchHandler @ 00b51484 */
  FUN_00b51c48(&local_e0,&local_158,&local_158,local_170);
  if ((local_170[0] & 1) != 0) {
    free(local_160);
  }
  if ((local_158 & 1) != 0) {
    free((void *)CONCAT44(uStack_144,CONCAT13(uStack_145,CONCAT21(uStack_147,cStack_148))));
  }
  local_188 = 0x1c;
  local_187[0] = s_mm_num_matches_0037cffe[0];
  local_187[1] = s_mm_num_matches_0037cffe[1];
  local_187[2] = s_mm_num_matches_0037cffe[2];
  local_187[3] = s_mm_num_matches_0037cffe[3];
  local_187[4] = s_mm_num_matches_0037cffe[4];
  local_187[5] = s_mm_num_matches_0037cffe[5];
  acStack_181[0] = s_mm_num_matches_0037cffe[6];
  acStack_181[1] = s_mm_num_matches_0037cffe[7];
  acStack_17f[0] = s_mm_num_matches_0037cffe[8];
  acStack_17f[1] = s_mm_num_matches_0037cffe[9];
  acStack_17f[2] = s_mm_num_matches_0037cffe[10];
  acStack_17f[3] = s_mm_num_matches_0037cffe[0xb];
  acStack_17f[4] = s_mm_num_matches_0037cffe[0xc];
  acStack_17f[5] = s_mm_num_matches_0037cffe[0xd];
  local_179 = 0;
  local_2c8 = *(uint *)(param_2 + 0x74);
                    /* try { // try from 00b50c40 to 00b50c53 has its CatchHandler @ 00b5146c */
  FUN_00b514f8(&local_b8,&local_188,&local_188,&local_2c8);
  if ((local_188 & 1) != 0) {
    free(local_178);
  }
  local_1a0 = 0x28;
  uStack_18f = 0x736e6f69;
  uStack_197 = (undefined7)s_mm_ransac_iterations_0037ad6f._8_8_;
  cStack_190 = SUB81(s_mm_ransac_iterations_0037ad6f._8_8_,7);
  local_19f[0] = s_mm_ransac_iterations_0037ad6f[0];
  local_19f[1] = s_mm_ransac_iterations_0037ad6f[1];
  local_19f[2] = s_mm_ransac_iterations_0037ad6f[2];
  local_19f[3] = s_mm_ransac_iterations_0037ad6f[3];
  local_19f[4] = s_mm_ransac_iterations_0037ad6f[4];
  local_19f[5] = s_mm_ransac_iterations_0037ad6f[5];
  local_19f[6] = s_mm_ransac_iterations_0037ad6f[6];
  local_19f[7] = s_mm_ransac_iterations_0037ad6f[7];
  uStack_18b = 0;
  local_2c8 = *(uint *)(param_2 + 0x80);
                    /* try { // try from 00b50c94 to 00b50ca7 has its CatchHandler @ 00b51454 */
  FUN_00b514f8(&local_b8,&local_1a0,&local_1a0,&local_2c8);
  if ((local_1a0 & 1) != 0) {
    free((void *)CONCAT26(uStack_18a,CONCAT15(uStack_18b,CONCAT41(uStack_18f,cStack_190))));
  }
  local_1b8 = 0x1c;
  local_1b7[0] = s_mm_num_inliers_0037a1af[0];
  local_1b7[1] = s_mm_num_inliers_0037a1af[1];
  local_1b7[2] = s_mm_num_inliers_0037a1af[2];
  local_1b7[3] = s_mm_num_inliers_0037a1af[3];
  local_1b7[4] = s_mm_num_inliers_0037a1af[4];
  local_1b7[5] = s_mm_num_inliers_0037a1af[5];
  acStack_1b1[0] = s_mm_num_inliers_0037a1af[6];
  acStack_1b1[1] = s_mm_num_inliers_0037a1af[7];
  acStack_1af[0] = s_mm_num_inliers_0037a1af[8];
  acStack_1af[1] = s_mm_num_inliers_0037a1af[9];
  acStack_1af[2] = s_mm_num_inliers_0037a1af[10];
  acStack_1af[3] = s_mm_num_inliers_0037a1af[0xb];
  acStack_1af[4] = s_mm_num_inliers_0037a1af[0xc];
  acStack_1af[5] = s_mm_num_inliers_0037a1af[0xd];
  local_1a9 = 0;
  local_2c8 = *(uint *)(param_2 + 0x78);
                    /* try { // try from 00b50ce8 to 00b50cfb has its CatchHandler @ 00b5143c */
  FUN_00b514f8(&local_b8,&local_1b8,&local_1b8,&local_2c8);
  if ((local_1b8 & 1) != 0) {
    free(local_1a8);
  }
                    /* try { // try from 00b50d0c to 00b50d13 has its CatchHandler @ 00b514e4 */
  local_1c0 = (char *)FUN_0068b3fc(0x30);
  uVar3 = s_mm_num_inliers_after_duplicate_r_00394d04._16_8_;
  uVar2 = s_mm_num_inliers_after_duplicate_r_00394d04._8_8_;
  uVar1 = s_mm_num_inliers_after_duplicate_r_00394d04._0_8_;
  uVar5 = CONCAT26(s_mm_num_inliers_after_duplicate_r_00394d04._30_2_,
                   s_mm_num_inliers_after_duplicate_r_00394d04._24_6_);
  uStack_1c8 = _UNK_00411138;
  local_1d0 = _DAT_00411130;
  *(ulong *)(local_1c0 + 0x1e) =
       CONCAT62(s_mm_num_inliers_after_duplicate_r_00394d04._32_6_,
                s_mm_num_inliers_after_duplicate_r_00394d04._30_2_);
  *(undefined8 *)(local_1c0 + 8) = uVar2;
  *(undefined8 *)local_1c0 = uVar1;
  *(undefined8 *)(local_1c0 + 0x18) = uVar5;
  *(undefined8 *)(local_1c0 + 0x10) = uVar3;
  local_1c0[0x26] = '\0';
  local_2c8 = *(uint *)(param_2 + 0x7c);
                    /* try { // try from 00b50d48 to 00b50d5b has its CatchHandler @ 00b51424 */
  FUN_00b514f8(&local_b8,&local_1d0,&local_1d0,&local_2c8);
  if ((local_1d0 & 1) != 0) {
    free(local_1c0);
  }
                    /* try { // try from 00b50d6c to 00b50d73 has its CatchHandler @ 00b514e4 */
  local_1e0 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_mm_merged_matched_inlier_points_00378608._0_8_;
  uVar1 = CONCAT71(s_mm_merged_matched_inlier_points_00378608._16_7_,
                   s_mm_merged_matched_inlier_points_00378608[0xf]);
  uVar5 = CONCAT17(s_mm_merged_matched_inlier_points_00378608[0xf],
                   s_mm_merged_matched_inlier_points_00378608._8_7_);
  uStack_1e8 = _UNK_00411918;
  local_1f0 = _DAT_00411910;
  *(undefined8 *)(local_1e0 + 0x17) = s_mm_merged_matched_inlier_points_00378608._23_8_;
  *(undefined8 *)(local_1e0 + 0xf) = uVar1;
  *(undefined8 *)(local_1e0 + 8) = uVar5;
  *(undefined8 *)local_1e0 = uVar2;
  local_1e0[0x1f] = '\0';
  local_2c8 = *(uint *)(param_2 + 0x60);
                    /* try { // try from 00b50da8 to 00b50dbb has its CatchHandler @ 00b5140c */
  FUN_00b514f8(&local_b8,&local_1f0,&local_1f0,&local_2c8);
  if ((local_1f0 & 1) != 0) {
    free(local_1e0);
  }
                    /* try { // try from 00b50dcc to 00b50dd3 has its CatchHandler @ 00b514e4 */
  local_200 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_mm_merged_adjacent_points_003785ee._0_8_;
  uVar1 = CONCAT17(s_mm_merged_adjacent_points_003785ee[0x10],
                   s_mm_merged_adjacent_points_003785ee._9_7_);
  uVar5 = CONCAT71(s_mm_merged_adjacent_points_003785ee._9_7_,
                   s_mm_merged_adjacent_points_003785ee[8]);
  uStack_208 = _UNK_0040ef28;
  local_210 = _DAT_0040ef20;
  *(undefined8 *)(local_200 + 0x11) = s_mm_merged_adjacent_points_003785ee._17_8_;
  *(undefined8 *)(local_200 + 9) = uVar1;
  *(undefined8 *)(local_200 + 8) = uVar5;
  *(undefined8 *)local_200 = uVar2;
  local_200[0x19] = '\0';
  local_2c8 = *(uint *)(param_2 + 100);
                    /* try { // try from 00b50e08 to 00b50e1b has its CatchHandler @ 00b513f4 */
  FUN_00b514f8(&local_b8,&local_210,&local_210,&local_2c8);
  if ((local_210 & 1) != 0) {
    free(local_200);
  }
                    /* try { // try from 00b50e2c to 00b50e33 has its CatchHandler @ 00b514e4 */
  local_220 = (char *)FUN_0068b3fc(0x20);
  uVar2 = _UNK_00413c88;
  uVar4 = _DAT_00413c80;
  uVar1 = s_mm_final_map_num_points_00378698._0_8_;
  uVar5 = CONCAT17(s_mm_final_map_num_points_00378698[0xf],s_mm_final_map_num_points_00378698._8_7_)
  ;
  uStack_228 = _UNK_00413c88;
  local_230 = _DAT_00413c80;
  *(ulong *)(local_220 + 0xf) =
       CONCAT71(s_mm_final_map_num_points_00378698._16_7_,s_mm_final_map_num_points_00378698[0xf]);
  *(undefined8 *)(local_220 + 8) = uVar5;
  *(undefined8 *)local_220 = uVar1;
  local_220[0x17] = '\0';
  local_2c8 = *(uint *)(param_2 + 0x6c);
                    /* try { // try from 00b50e6c to 00b50e7f has its CatchHandler @ 00b513dc */
  FUN_00b514f8(&local_b8,&local_230,&local_230,&local_2c8);
  if ((local_230 & 1) != 0) {
    free(local_220);
  }
  local_248 = 0x12;
  local_23f = 0x74;
  local_247[0] = s_mm_result_00376113[0];
  local_247[1] = s_mm_result_00376113[1];
  local_247[2] = s_mm_result_00376113[2];
  local_247[3] = s_mm_result_00376113[3];
  local_247[4] = s_mm_result_00376113[4];
  local_247[5] = s_mm_result_00376113[5];
  local_247[6] = s_mm_result_00376113[6];
  local_247[7] = s_mm_result_00376113[7];
  local_2c8 = (uint)*(byte *)(param_2 + 0x70);
                    /* try { // try from 00b50eb8 to 00b50ecb has its CatchHandler @ 00b513c4 */
  FUN_00b518a0(&local_b8,&local_248,&local_248,&local_2c8);
  if ((local_248 & 1) != 0) {
    free(local_238);
  }
  local_260 = 0x28;
  uStack_24f = 0x73736563;
  uStack_257 = (undefined7)s_mm_alignment_success_00379387._8_8_;
  cStack_250 = SUB81(s_mm_alignment_success_00379387._8_8_,7);
  local_25f[0] = s_mm_alignment_success_00379387[0];
  local_25f[1] = s_mm_alignment_success_00379387[1];
  local_25f[2] = s_mm_alignment_success_00379387[2];
  local_25f[3] = s_mm_alignment_success_00379387[3];
  local_25f[4] = s_mm_alignment_success_00379387[4];
  local_25f[5] = s_mm_alignment_success_00379387[5];
  local_25f[6] = s_mm_alignment_success_00379387[6];
  local_25f[7] = s_mm_alignment_success_00379387[7];
  uStack_24b = 0;
  local_2c8 = (uint)*(byte *)(param_2 + 0x84);
                    /* try { // try from 00b50f0c to 00b50f1f has its CatchHandler @ 00b513ac */
  FUN_00b518a0(&local_b8,&local_260,&local_260,&local_2c8);
  if ((local_260 & 1) != 0) {
    free((void *)CONCAT26(uStack_24a,CONCAT15(uStack_24b,CONCAT41(uStack_24f,cStack_250))));
  }
  local_278 = 0x2c;
  acStack_26f[0] = s_mm_refinement_error_sq_0038640f[8];
  acStack_26f[1] = s_mm_refinement_error_sq_0038640f[9];
  acStack_26f[2] = s_mm_refinement_error_sq_0038640f[10];
  acStack_26f[3] = s_mm_refinement_error_sq_0038640f[0xb];
  acStack_26f[4] = s_mm_refinement_error_sq_0038640f[0xc];
  acStack_26f[5] = s_mm_refinement_error_sq_0038640f[0xd];
  local_277[0] = s_mm_refinement_error_sq_0038640f[0];
  local_277[1] = s_mm_refinement_error_sq_0038640f[1];
  local_277[2] = s_mm_refinement_error_sq_0038640f[2];
  local_277[3] = s_mm_refinement_error_sq_0038640f[3];
  local_277[4] = s_mm_refinement_error_sq_0038640f[4];
  local_277[5] = s_mm_refinement_error_sq_0038640f[5];
  local_277[6] = s_mm_refinement_error_sq_0038640f[6];
  local_277[7] = s_mm_refinement_error_sq_0038640f[7];
  cStack_269 = (char)s_mm_refinement_error_sq_0038640f._14_2_;
  cStack_268 = SUB21(s_mm_refinement_error_sq_0038640f._14_2_,1);
  acStack_267[0] = s_mm_refinement_error_sq_0038640f[0x10];
  acStack_267[1] = s_mm_refinement_error_sq_0038640f[0x11];
  acStack_267[2] = s_mm_refinement_error_sq_0038640f[0x12];
  acStack_267[3] = s_mm_refinement_error_sq_0038640f[0x13];
  acStack_267[4] = s_mm_refinement_error_sq_0038640f[0x14];
  acStack_267[5] = s_mm_refinement_error_sq_0038640f[0x15];
  uStack_261 = 0;
  uVar5 = *(undefined8 *)(param_2 + 0xe8);
  local_2c8 = (uint)uVar5;
  uStack_2c4 = (undefined1)((ulong)uVar5 >> 0x20);
  uStack_2c3 = (undefined1)((ulong)uVar5 >> 0x28);
  uStack_2c2 = (undefined1)((ulong)uVar5 >> 0x30);
  uStack_2c1 = (undefined1)((ulong)uVar5 >> 0x38);
                    /* try { // try from 00b50f60 to 00b50f73 has its CatchHandler @ 00b51394 */
  FUN_00b5202c(&local_90,&local_278,&local_278,&local_2c8);
  if ((local_278 & 1) != 0) {
    free((void *)CONCAT17(uStack_261,CONCAT61(acStack_267,cStack_268)));
  }
  local_290 = 0x2c;
  acStack_287[0] = s_mm_alignment_rms_error_0038442a[8];
  acStack_287[1] = s_mm_alignment_rms_error_0038442a[9];
  acStack_287[2] = s_mm_alignment_rms_error_0038442a[10];
  acStack_287[3] = s_mm_alignment_rms_error_0038442a[0xb];
  acStack_287[4] = s_mm_alignment_rms_error_0038442a[0xc];
  acStack_287[5] = s_mm_alignment_rms_error_0038442a[0xd];
  local_28f[0] = s_mm_alignment_rms_error_0038442a[0];
  local_28f[1] = s_mm_alignment_rms_error_0038442a[1];
  local_28f[2] = s_mm_alignment_rms_error_0038442a[2];
  local_28f[3] = s_mm_alignment_rms_error_0038442a[3];
  local_28f[4] = s_mm_alignment_rms_error_0038442a[4];
  local_28f[5] = s_mm_alignment_rms_error_0038442a[5];
  local_28f[6] = s_mm_alignment_rms_error_0038442a[6];
  local_28f[7] = s_mm_alignment_rms_error_0038442a[7];
  cStack_281 = (char)s_mm_alignment_rms_error_0038442a._14_2_;
  cStack_280 = SUB21(s_mm_alignment_rms_error_0038442a._14_2_,1);
  acStack_27f[0] = s_mm_alignment_rms_error_0038442a[0x10];
  acStack_27f[1] = s_mm_alignment_rms_error_0038442a[0x11];
  acStack_27f[2] = s_mm_alignment_rms_error_0038442a[0x12];
  acStack_27f[3] = s_mm_alignment_rms_error_0038442a[0x13];
  acStack_27f[4] = s_mm_alignment_rms_error_0038442a[0x14];
  acStack_27f[5] = s_mm_alignment_rms_error_0038442a[0x15];
  uStack_279 = 0;
  uVar5 = *(undefined8 *)(param_2 + 0xf0);
  local_2c8 = (uint)uVar5;
  uStack_2c4 = (undefined1)((ulong)uVar5 >> 0x20);
  uStack_2c3 = (undefined1)((ulong)uVar5 >> 0x28);
  uStack_2c2 = (undefined1)((ulong)uVar5 >> 0x30);
  uStack_2c1 = (undefined1)((ulong)uVar5 >> 0x38);
                    /* try { // try from 00b50fb0 to 00b50fc3 has its CatchHandler @ 00b5137c */
  FUN_00b5202c(&local_90,&local_290,&local_290,&local_2c8);
  if ((local_290 & 1) != 0) {
    free((void *)CONCAT17(uStack_279,CONCAT61(acStack_27f,cStack_280)));
  }
                    /* try { // try from 00b50fd4 to 00b50fdb has its CatchHandler @ 00b514e4 */
  local_2a0 = (char *)FUN_0068b3fc(0x20);
  uVar3 = s_mm_alignment_precheck_success_0037945c._0_8_;
  uVar1 = CONCAT53(s_mm_alignment_precheck_success_0037945c._16_5_,
                   s_mm_alignment_precheck_success_0037945c._13_3_);
  uVar5 = CONCAT35(s_mm_alignment_precheck_success_0037945c._13_3_,
                   s_mm_alignment_precheck_success_0037945c._8_5_);
  uStack_2a8 = _UNK_004152a8;
  local_2b0 = _DAT_004152a0;
  *(undefined8 *)(local_2a0 + 0x15) = s_mm_alignment_precheck_success_0037945c._21_8_;
  *(undefined8 *)(local_2a0 + 0xd) = uVar1;
  *(undefined8 *)(local_2a0 + 8) = uVar5;
  *(undefined8 *)local_2a0 = uVar3;
  local_2a0[0x1d] = '\0';
  local_2c8 = (uint)*(byte *)(param_2 + 0xe0);
                    /* try { // try from 00b51010 to 00b51023 has its CatchHandler @ 00b51364 */
  FUN_00b518a0(&local_b8,&local_2b0,&local_2b0,&local_2c8);
  if ((local_2b0 & 1) != 0) {
    free(local_2a0);
  }
  uStack_2c3 = 0;
  local_2c8 = 0x73616208;
  uStack_2c4 = 0x65;
                    /* try { // try from 00b51050 to 00b5105b has its CatchHandler @ 00b5134c */
  FUN_00b50648();
  if ((local_2c8 & 1) != 0) {
    free(local_2b8);
  }
  local_2bf = 0;
  local_2c8 = 0x636e6910;
  uStack_2c4 = 0x6f;
  uStack_2c3 = 0x6d;
  uStack_2c2 = 0x69;
  uStack_2c1 = 0x6e;
  uStack_2c0 = 0x67;
                    /* try { // try from 00b51090 to 00b5109b has its CatchHandler @ 00b51348 */
  FUN_00b50648();
  if ((local_2c8 & 1) != 0) {
    free(local_2b8);
  }
  uStack_2c1 = 0;
  local_2c8 = 0x72656d0c;
  uStack_2c4 = 0x67;
  uStack_2c3 = 0x65;
  uStack_2c2 = 100;
                    /* try { // try from 00b510d0 to 00b510db has its CatchHandler @ 00b51344 */
  FUN_00b50648();
  if ((local_2c8 & 1) != 0) {
    free(local_2b8);
  }
                    /* try { // try from 00b510ec to 00b510f3 has its CatchHandler @ 00b514e4 */
  local_2d0 = (char *)FUN_0068b3fc(0x20);
  uVar1 = s_mm_align_maps_time_taken_00391bb2._8_8_;
  uVar5 = s_mm_align_maps_time_taken_00391bb2._0_8_;
  uStack_2d8 = _UNK_0040fb98;
  local_2e0 = _DAT_0040fb90;
  *(undefined8 *)(local_2d0 + 0x10) = s_mm_align_maps_time_taken_00391bb2._16_8_;
  *(undefined8 *)(local_2d0 + 8) = uVar1;
  *(undefined8 *)local_2d0 = uVar5;
  local_2d0[0x18] = '\0';
  uVar5 = *(undefined8 *)(param_2 + 0x1d8);
  local_2c8 = (uint)uVar5;
  uStack_2c4 = (undefined1)((ulong)uVar5 >> 0x20);
  uStack_2c3 = (undefined1)((ulong)uVar5 >> 0x28);
  uStack_2c2 = (undefined1)((ulong)uVar5 >> 0x30);
  uStack_2c1 = (undefined1)((ulong)uVar5 >> 0x38);
                    /* try { // try from 00b51128 to 00b5113b has its CatchHandler @ 00b5132c */
  FUN_00b5202c(&local_90,&local_2e0,&local_2e0,&local_2c8);
  if ((local_2e0 & 1) != 0) {
    free(local_2d0);
  }
                    /* try { // try from 00b5114c to 00b51153 has its CatchHandler @ 00b514e4 */
  local_2f0 = (char *)FUN_0068b3fc(0x20);
  uVar1 = s_mm_merge_map_time_taken_00391bcb._0_8_;
  uVar5 = CONCAT17(s_mm_merge_map_time_taken_00391bcb[0xf],s_mm_merge_map_time_taken_00391bcb._8_7_)
  ;
  *(ulong *)(local_2f0 + 0xf) =
       CONCAT71(s_mm_merge_map_time_taken_00391bcb._16_7_,s_mm_merge_map_time_taken_00391bcb[0xf]);
  *(undefined8 *)(local_2f0 + 8) = uVar5;
  *(undefined8 *)local_2f0 = uVar1;
  uStack_2f8 = uVar2;
  local_300 = uVar4;
  local_2f0[0x17] = '\0';
  uVar5 = *(undefined8 *)(param_2 + 0x1d0);
  local_2c8 = (uint)uVar5;
  uStack_2c4 = (undefined1)((ulong)uVar5 >> 0x20);
  uStack_2c3 = (undefined1)((ulong)uVar5 >> 0x28);
  uStack_2c2 = (undefined1)((ulong)uVar5 >> 0x30);
  uStack_2c1 = (undefined1)((ulong)uVar5 >> 0x38);
                    /* try { // try from 00b51184 to 00b51197 has its CatchHandler @ 00b51314 */
  FUN_00b5202c(&local_90,&local_300,&local_300,&local_2c8);
  if ((local_300 & 1) != 0) {
    free(local_2f0);
  }
  local_318 = 0x26;
  uStack_30f = (undefined7)s_mm_early_stop_stage_003a3679._8_8_;
  uStack_308 = CONCAT31(0x656761,SUB81(s_mm_early_stop_stage_003a3679._8_8_,7));
  local_317[0] = s_mm_early_stop_stage_003a3679[0];
  local_317[1] = s_mm_early_stop_stage_003a3679[1];
  local_317[2] = s_mm_early_stop_stage_003a3679[2];
  local_317[3] = s_mm_early_stop_stage_003a3679[3];
  local_317[4] = s_mm_early_stop_stage_003a3679[4];
  local_317[5] = s_mm_early_stop_stage_003a3679[5];
  local_317[6] = s_mm_early_stop_stage_003a3679[6];
  local_317[7] = s_mm_early_stop_stage_003a3679[7];
  uStack_304 = uStack_304 & 0xffffff00;
  local_2c8 = *(uint *)(param_2 + 0x1e8);
                    /* try { // try from 00b511d8 to 00b511eb has its CatchHandler @ 00b512fc */
  FUN_00b518a0(&local_b8,&local_318,&local_318,&local_2c8);
  if ((local_318 & 1) != 0) {
    free((void *)CONCAT44(uStack_304,uStack_308));
  }
                    /* try { // try from 00b511fc to 00b51203 has its CatchHandler @ 00b514e4 */
  local_320 = (char *)FUN_0068b3fc(0x30);
  uStack_328 = _UNK_004121b8;
  local_330 = _DAT_004121b0;
  uVar3 = s_mm_map_merge_termination_latency_003706cd._24_8_;
  uVar2 = s_mm_map_merge_termination_latency_003706cd._16_8_;
  uVar1 = s_mm_map_merge_termination_latency_003706cd._8_8_;
  uVar5 = s_mm_map_merge_termination_latency_003706cd._0_8_;
  local_320[0x20] = '\0';
  *(undefined8 *)(local_320 + 8) = uVar1;
  *(undefined8 *)local_320 = uVar5;
  *(undefined8 *)(local_320 + 0x18) = uVar3;
  *(undefined8 *)(local_320 + 0x10) = uVar2;
  uVar5 = *(undefined8 *)(param_2 + 0x1e0);
  local_2c8 = (uint)uVar5;
  uStack_2c4 = (undefined1)((ulong)uVar5 >> 0x20);
  uStack_2c3 = (undefined1)((ulong)uVar5 >> 0x28);
  uStack_2c2 = (undefined1)((ulong)uVar5 >> 0x30);
  uStack_2c1 = (undefined1)((ulong)uVar5 >> 0x38);
                    /* try { // try from 00b51230 to 00b51243 has its CatchHandler @ 00b512e4 */
  FUN_00b5202c(&local_90,&local_330,&local_330,&local_2c8);
  if ((local_330 & 1) != 0) {
    free(local_320);
  }
  if (*param_1 != 0) {
                    /* try { // try from 00b5125c to 00b51263 has its CatchHandler @ 00b514e4 */
    uVar4 = FUN_0101185c(*param_1,&local_110);
    if ((uVar4 & 1) == 0) {
      if ((*(uint *)(PTR_PTR_0199d278 + 0x10) & 0xe) != 0) {
                    /* try { // try from 00b512a8 to 00b512bb has its CatchHandler @ 00b512e0 */
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199d278,*(undefined8 *)(PTR_PTR_0199d278 + 8),
                           "Failed to log telemetry!",0x18);
      }
    }
    else if (2 < (*(uint *)(PTR_PTR_0199d278 + 0x10) & 0xf)) {
                    /* try { // try from 00b51284 to 00b51297 has its CatchHandler @ 00b512dc */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199d278,*(undefined8 *)(PTR_PTR_0199d278 + 8),
                         "Successfully logged telemetry!",0x1e);
    }
  }
  FUN_006dcf2c(&local_110);
  return;
}


// ==== 00b514f8  FUN_00b514f8  size=896

undefined1  [16] FUN_00b514f8(long *param_1,byte *param_2,long *param_3,undefined4 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x27;
  undefined2 uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00b51538 to 00b5153f has its CatchHandler @ 00b5189c */
  uVar7 = FUN_01914734(auStack_58,pbVar2,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x27 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x27 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x27)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_00b516f8;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00b516f8;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_00b516f8;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x27) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_00b516f8;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00b516f8;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_00b516f8;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x30);
  lVar17 = param_3[1];
  lVar12 = *param_3;
  plVar14[4] = param_3[2];
  plVar14[3] = lVar17;
  plVar14[2] = lVar12;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  uVar3 = *param_4;
  *plVar14 = 0;
  plVar14[1] = uVar7;
  *(undefined4 *)(plVar14 + 5) = uVar3;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 00b5179c to 00b517a3 has its CatchHandler @ 00b51878 */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x27 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
      goto joined_r0x00b5180c;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x27 = uVar7;
      goto joined_r0x00b5180c;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x27 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
    if (plVar9 == (long *)0x0) goto LAB_00b517c4;
LAB_00b51760:
    *plVar14 = *plVar9;
LAB_00b51844:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
joined_r0x00b5180c:
    if (plVar9 != (long *)0x0) goto LAB_00b51760;
LAB_00b517c4:
    plVar9 = param_1 + 2;
    *plVar14 = *plVar9;
    *plVar9 = (long)plVar14;
    *(long **)(lVar12 + unaff_x27 * 8) = plVar9;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00b51844;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00b51858:
  auVar18._8_8_ = uVar8;
  auVar18._0_8_ = plVar14;
  return auVar18;
LAB_00b516f8:
  uVar8 = 0;
  goto LAB_00b51858;
}


// ==== 00b518a0  FUN_00b518a0  size=896

undefined1  [16] FUN_00b518a0(long *param_1,byte *param_2,long *param_3,undefined4 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x27;
  undefined2 uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00b518e0 to 00b518e7 has its CatchHandler @ 00b51c44 */
  uVar7 = FUN_01914734(auStack_58,pbVar2,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x27 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x27 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x27)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_00b51aa0;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00b51aa0;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_00b51aa0;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x27) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_00b51aa0;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00b51aa0;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_00b51aa0;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x30);
  lVar17 = param_3[1];
  lVar12 = *param_3;
  plVar14[4] = param_3[2];
  plVar14[3] = lVar17;
  plVar14[2] = lVar12;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  uVar3 = *param_4;
  *plVar14 = 0;
  plVar14[1] = uVar7;
  *(undefined4 *)(plVar14 + 5) = uVar3;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 00b51b44 to 00b51b4b has its CatchHandler @ 00b51c20 */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x27 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
      goto joined_r0x00b51bb4;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x27 = uVar7;
      goto joined_r0x00b51bb4;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x27 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
    if (plVar9 == (long *)0x0) goto LAB_00b51b6c;
LAB_00b51b08:
    *plVar14 = *plVar9;
LAB_00b51bec:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
joined_r0x00b51bb4:
    if (plVar9 != (long *)0x0) goto LAB_00b51b08;
LAB_00b51b6c:
    plVar9 = param_1 + 2;
    *plVar14 = *plVar9;
    *plVar9 = (long)plVar14;
    *(long **)(lVar12 + unaff_x27 * 8) = plVar9;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_00b51bec;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00b51c00:
  auVar18._8_8_ = uVar8;
  auVar18._0_8_ = plVar14;
  return auVar18;
LAB_00b51aa0:
  uVar8 = 0;
  goto LAB_00b51c00;
}


// ==== 00b51c48  FUN_00b51c48  size=916

undefined1  [16] FUN_00b51c48(long *param_1,byte *param_2,long *param_3,long *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00b51c88 to 00b51c8f has its CatchHandler @ 00b52028 */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar11 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x27 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x27 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar10, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x27)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00b51e48;
              uVar11 = 0;
              while (*(byte *)((long)plVar13 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar3 >> 1 == uVar11) goto LAB_00b51e48;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00b51e48;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar13[1];
          if (uVar11 != uVar6) {
            if (uVar14 <= uVar11) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar11 / uVar14;
              }
              uVar11 = uVar11 - uVar4 * uVar14;
            }
            if (uVar11 != unaff_x27) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00b51e48;
              uVar11 = 0;
              while (*(byte *)((long)plVar13 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar3 >> 1 == uVar11) goto LAB_00b51e48;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00b51e48;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x40);
  lVar16 = *param_3;
  lVar8 = param_3[2];
  plVar13[3] = param_3[1];
  plVar13[2] = lVar16;
  plVar13[4] = lVar8;
  param_3[1] = 0;
  param_3[2] = 0;
  *param_3 = 0;
  lVar16 = param_4[1];
  lVar8 = *param_4;
  plVar13[7] = param_4[2];
  plVar13[6] = lVar16;
  plVar13[5] = lVar8;
  param_4[1] = 0;
  param_4[2] = 0;
  *param_4 = 0;
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar14) {
      uVar11 = uVar14;
    }
                    /* try { // try from 00b51f00 to 00b51f07 has its CatchHandler @ 00b51fdc */
    FUN_006e01a0(param_1,uVar11);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x27 = uVar14 - 1 & uVar6;
      lVar8 = *param_1;
      plVar9 = *(long **)(lVar8 + unaff_x27 * 8);
      goto joined_r0x00b51f70;
    }
    if (uVar6 < uVar14) {
      lVar8 = *param_1;
      plVar9 = *(long **)(lVar8 + uVar6 * 8);
      unaff_x27 = uVar6;
      goto joined_r0x00b51f70;
    }
    uVar11 = 0;
    if (uVar14 != 0) {
      uVar11 = uVar6 / uVar14;
    }
    unaff_x27 = uVar6 - uVar11 * uVar14;
    lVar8 = *param_1;
    plVar9 = *(long **)(lVar8 + unaff_x27 * 8);
    if (plVar9 == (long *)0x0) goto LAB_00b51f28;
LAB_00b51ec0:
    *plVar13 = *plVar9;
LAB_00b51fa8:
    *plVar9 = (long)plVar13;
  }
  else {
    lVar8 = *param_1;
    plVar9 = *(long **)(lVar8 + unaff_x27 * 8);
joined_r0x00b51f70:
    if (plVar9 != (long *)0x0) goto LAB_00b51ec0;
LAB_00b51f28:
    plVar9 = param_1 + 2;
    *plVar13 = *plVar9;
    *plVar9 = (long)plVar13;
    *(long **)(lVar8 + unaff_x27 * 8) = plVar9;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar11 = 0;
        if (uVar14 != 0) {
          uVar11 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar11 * uVar14;
      }
      plVar9 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_00b51fa8;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00b51fbc:
  auVar17._8_8_ = uVar7;
  auVar17._0_8_ = plVar13;
  return auVar17;
LAB_00b51e48:
  uVar7 = 0;
  goto LAB_00b51fbc;
}


// ==== 00b5202c  FUN_00b5202c  size=896

undefined1  [16] FUN_00b5202c(long *param_1,byte *param_2,long *param_3,long *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  void *pvVar11;
  long *plVar12;
  ulong uVar13;
  ulong unaff_x27;
  undefined2 uVar14;
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar13 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar13 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00b5206c to 00b52073 has its CatchHandler @ 00b523d0 */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar13);
  uVar13 = param_1[1];
  if (uVar13 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar13 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar13))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar14) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x27 = uVar13 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar13 <= uVar6) {
        uVar4 = 0;
        if (uVar13 != 0) {
          uVar4 = uVar6 / uVar13;
        }
        unaff_x27 = uVar6 - uVar4 * uVar13;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar12 = (long *)*puVar9, plVar12 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar12[1] != uVar6) && ((plVar12[1] & uVar13 - 1) != unaff_x27)) break;
          bVar3 = *(byte *)(plVar12 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar12[3];
          }
          if (sVar1 == __n) {
            pvVar11 = (void *)plVar12[4];
            if ((bVar3 & 1) == 0) {
              pvVar11 = (void *)((long)plVar12 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00b5222c;
              uVar10 = 0;
              while (*(byte *)((long)plVar12 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00b5222c;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar11,pbVar2,__n), iVar5 == 0))
            goto LAB_00b5222c;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar12[1];
          if (uVar10 != uVar6) {
            if (uVar13 <= uVar10) {
              uVar4 = 0;
              if (uVar13 != 0) {
                uVar4 = uVar10 / uVar13;
              }
              uVar10 = uVar10 - uVar4 * uVar13;
            }
            if (uVar10 != unaff_x27) break;
          }
          bVar3 = *(byte *)(plVar12 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar12[3];
          }
          if (sVar1 == __n) {
            pvVar11 = (void *)plVar12[4];
            if ((bVar3 & 1) == 0) {
              pvVar11 = (void *)((long)plVar12 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00b5222c;
              uVar10 = 0;
              while (*(byte *)((long)plVar12 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00b5222c;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar11,pbVar2,__n), iVar5 == 0))
            goto LAB_00b5222c;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
  plVar12 = (long *)FUN_0068b3fc(0x30);
  lVar16 = param_3[1];
  lVar15 = *param_3;
  plVar12[4] = param_3[2];
  plVar12[3] = lVar16;
  plVar12[2] = lVar15;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  lVar15 = *param_4;
  *plVar12 = 0;
  plVar12[1] = uVar6;
  plVar12[5] = lVar15;
  if ((uVar13 == 0) || (*(float *)(param_1 + 4) * (float)uVar13 < (float)(param_1[3] + 1))) {
    uVar13 = (ulong)(uVar13 < 3 || (uVar13 & uVar13 - 1) != 0) | uVar13 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar13) {
      uVar10 = uVar13;
    }
                    /* try { // try from 00b522d0 to 00b522d7 has its CatchHandler @ 00b523ac */
    FUN_006e01a0(param_1,uVar10);
    uVar13 = param_1[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_x27 = uVar13 - 1 & uVar6;
      lVar15 = *param_1;
      plVar8 = *(long **)(lVar15 + unaff_x27 * 8);
      goto joined_r0x00b52340;
    }
    if (uVar6 < uVar13) {
      lVar15 = *param_1;
      plVar8 = *(long **)(lVar15 + uVar6 * 8);
      unaff_x27 = uVar6;
      goto joined_r0x00b52340;
    }
    uVar10 = 0;
    if (uVar13 != 0) {
      uVar10 = uVar6 / uVar13;
    }
    unaff_x27 = uVar6 - uVar10 * uVar13;
    lVar15 = *param_1;
    plVar8 = *(long **)(lVar15 + unaff_x27 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00b522f8;
LAB_00b52294:
    *plVar12 = *plVar8;
LAB_00b52378:
    *plVar8 = (long)plVar12;
  }
  else {
    lVar15 = *param_1;
    plVar8 = *(long **)(lVar15 + unaff_x27 * 8);
joined_r0x00b52340:
    if (plVar8 != (long *)0x0) goto LAB_00b52294;
LAB_00b522f8:
    plVar8 = param_1 + 2;
    *plVar12 = *plVar8;
    *plVar8 = (long)plVar12;
    *(long **)(lVar15 + unaff_x27 * 8) = plVar8;
    if (*plVar12 != 0) {
      uVar6 = *(ulong *)(*plVar12 + 8);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar6 = uVar6 & uVar13 - 1;
      }
      else if (uVar13 <= uVar6) {
        uVar10 = 0;
        if (uVar13 != 0) {
          uVar10 = uVar6 / uVar13;
        }
        uVar6 = uVar6 - uVar10 * uVar13;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_00b52378;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00b5238c:
  auVar17._8_8_ = uVar7;
  auVar17._0_8_ = plVar12;
  return auVar17;
LAB_00b5222c:
  uVar7 = 0;
  goto LAB_00b5238c;
}


// ==== 00b52414  FUN_00b52414  size=560

void FUN_00b52414(long *param_1,long *param_2,long *param_3,long *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  
  puVar1 = PTR_DAT_019980e0;
  *param_1 = (long)(PTR_DAT_0199d2a0 + 0x10);
  puVar2 = PTR_DAT_019980e8;
  param_1[4] = (long)(puVar1 + 0x10);
  param_1[2] = (long)(param_1 + 4);
  param_1[3] = (long)(param_1 + 0x11);
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[1] = (long)(puVar2 + 0x10);
  param_1[6] = 0;
  param_1[7] = 0;
  lVar3 = FUN_0192a880(1,PTR_DAT_019980f0);
  param_1[8] = lVar3;
  param_1[0xd] = 0;
  puVar1 = PTR_DAT_019980f8;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = (long)(param_1 + 0xf);
  param_1[0x10] = 0;
  param_1[0x11] = (long)(puVar1 + 0x10);
  lVar3 = FUN_0192a880(1,PTR_DAT_01998100);
  puVar2 = PTR_DAT_01997690;
  puVar1 = PTR_DAT_01997680;
  param_1[0x19] = 0;
  param_1[0x12] = lVar3;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x1a] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = (long)(param_1 + 0x19);
  param_1[0x1ac] = 0;
  *(undefined1 *)(param_1 + 0x1b1) = 0;
  param_1[0x1ae] = 0;
  param_1[0x1b0] = 0;
  param_1[0x1af] = 0;
                    /* try { // try from 00b52520 to 00b52527 has its CatchHandler @ 00b52654 */
  FUN_01724580(*(undefined8 *)(puVar2 + 0x10),param_1 + 0x1b2,*(undefined4 *)(puVar1 + 0x10));
  lVar3 = *param_2;
  *param_2 = 0;
  param_1[0x1bc] = lVar3;
  lVar3 = *param_3;
  *param_3 = 0;
  plVar4 = (long *)param_1[0x1bc];
  param_1[0x1bd] = lVar3;
  if (plVar4 != (long *)0x0) {
                    /* try { // try from 00b52550 to 00b52553 has its CatchHandler @ 00b52644 */
    plVar4 = (long *)(**(code **)(*plVar4 + 0x38))();
  }
  param_1[0x1be] = (long)plVar4;
  param_1[0x1cb] = 0;
                    /* try { // try from 00b52594 to 00b5259b has its CatchHandler @ 00b5264c */
  FUN_00b52800(param_1 + 0x1cc,param_1[2],*(undefined4 *)(PTR_DAT_0199c638 + 0x10),
               *(undefined4 *)(PTR_DAT_01997870 + 0x10),*(undefined4 *)(PTR_DAT_0199af30 + 0x10),1,
               *(undefined4 *)(PTR_DAT_01998ad0 + 0x10));
  lVar3 = *param_4;
  *param_4 = 0;
  param_1[0x1e1] = lVar3;
  param_1[0x1e2] = -0x100000000;
  if (param_1[0x1bc] == 0) {
                    /* try { // try from 00b525f0 to 00b5260b has its CatchHandler @ 00b52674 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(frameToFrameTracker_) != nullptr",&DAT_0040e0d9,0);
  }
  if (param_1[0x1be] == 0) {
                    /* try { // try from 00b5260c to 00b52627 has its CatchHandler @ 00b52670 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(trackToPointBookkeeper_) != nullptr",&DAT_0040e0d9,0);
  }
  if (*(char *)(param_1[2] + 8) == '\0') {
    *(undefined1 *)(param_1[2] + 8) = 1;
    return;
  }
                    /* try { // try from 00b52628 to 00b52643 has its CatchHandler @ 00b5266c */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","The heap is being locked multiple times.",0x28);
}


// ==== 00b52800  FUN_00b52800  size=404

void FUN_00b52800(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,uint param_6,int param_7)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  long local_108;
  long local_100;
  long lStack_f8;
  long local_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  void *local_d0;
  void *pvStack_c8;
  long local_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  undefined4 local_a0;
  long local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  long local_68;
  
  *(undefined8 *)(param_1 + 0xa0) = 0;
  if (0 < param_7) {
    puVar1 = PTR_DAT_0199c640 + 0x10;
    do {
                    /* try { // try from 00b52878 to 00b5288f has its CatchHandler @ 00b529cc */
      FUN_00b06f04(&local_108,param_2,param_3,param_4,param_5,param_6 & 1);
                    /* try { // try from 00b52890 to 00b52897 has its CatchHandler @ 00b52994 */
      plVar14 = (long *)FUN_0068b3fc(0xc0);
      lVar13 = local_a8;
      lVar12 = lStack_b0;
      lVar11 = local_b8;
      lVar10 = local_c0;
      pvVar9 = pvStack_c8;
      pvVar8 = local_d0;
      lVar7 = local_d8;
      lVar6 = lStack_e0;
      lVar5 = local_e8;
      lVar4 = local_f0;
      lVar3 = lStack_f8;
      lVar15 = local_100;
      local_100 = 0;
      lStack_f8 = 0;
      local_f0 = 0;
      plVar14[1] = 0;
      plVar14[2] = 0;
      *plVar14 = (long)puVar1;
      plVar14[3] = local_108;
      plVar14[5] = lVar3;
      plVar14[4] = lVar15;
      local_e8 = 0;
      lStack_e0 = 0;
      local_d8 = 0;
      plVar14[8] = lVar6;
      plVar14[7] = lVar5;
      local_d0 = (void *)0x0;
      pvStack_c8 = (void *)0x0;
      local_c0 = 0;
      plVar14[0xb] = (long)pvVar9;
      plVar14[10] = (long)pvVar8;
      lVar15 = *(long *)(param_1 + 0xa0);
      plVar14[6] = lVar4;
      local_b8 = 0;
      lStack_b0 = 0;
      local_a8 = 0;
      plVar14[0xe] = lVar12;
      plVar14[0xd] = lVar11;
      plVar14[9] = lVar7;
      *(long *)(param_1 + 0xa0) = lVar15 + 1;
      plVar14[0x12] = lStack_90;
      plVar14[0x11] = local_98;
      plVar14[0xf] = lVar13;
      puVar2 = (undefined8 *)(param_1 + lVar15 * 0x10);
      plVar14[0x14] = lStack_80;
      plVar14[0x13] = local_88;
      *(undefined4 *)(plVar14 + 0x10) = local_a0;
      plVar14[0xc] = lVar10;
      plVar14[0x16] = lStack_70;
      plVar14[0x15] = local_78;
      *puVar2 = plVar14 + 3;
      puVar2[1] = plVar14;
      plVar14[0x17] = local_68;
      lStack_90 = 0;
      local_78 = 0;
      lStack_70 = 0;
      local_68 = 0;
      FUN_0176bf28(&local_98);
      local_a8 = 0;
      if (local_d0 != (void *)0x0) {
        pvStack_c8 = local_d0;
        free(local_d0);
      }
      param_7 = param_7 + -1;
    } while (param_7 != 0);
  }
  return;
}


// ==== 00b52a30  FUN_00b52a30  size=120

void FUN_00b52a30(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  
  lVar3 = *(long *)(param_1 + 0xa0);
  if (lVar3 != 0) {
    puVar4 = (undefined8 *)(param_1 + lVar3 * 0x10 + -8);
    do {
      plVar2 = (long *)*puVar4;
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_01910a4c(plVar2);
      }
      lVar3 = lVar3 + -1;
      puVar4 = puVar4 + -2;
    } while (lVar3 != 0);
  }
  *(undefined8 *)(param_1 + 0xa0) = 0;
  return;
}


// ==== 00b52aa8  FUN_00b52aa8  size=88

void FUN_00b52aa8(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined8 *)param_1[7];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = (void *)param_1[5];
  param_1[5] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[1] = pvVar1;
  free(pvVar1);
  return;
}


// ==== 00b52b00  FUN_00b52b00  size=276

void FUN_00b52b00(long param_1)

{
  void *__ptr;
  long *plVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  uVar4 = *(ulong *)(param_1 + 0xc80);
  if (uVar4 != 0) {
    uVar5 = 0;
    lVar6 = param_1 + uVar4 * 0x140;
    do {
      lVar2 = uVar4 + ~uVar5;
      lVar7 = param_1 + lVar2 * 0x140;
      lVar8 = *(long *)(lVar7 + 0x138);
      if (lVar8 != 0) {
        lVar9 = lVar8 * 0x18;
        do {
          __ptr = *(void **)(lVar6 + lVar9 + -0x80);
          if (__ptr != (void *)0x0) {
            *(void **)(lVar6 + lVar9 + -0x78) = __ptr;
            free(__ptr);
          }
          lVar8 = lVar8 + -1;
          lVar9 = lVar9 + -0x18;
        } while (lVar8 != 0);
      }
      *(undefined8 *)(lVar7 + 0x138) = 0;
      lVar7 = param_1 + lVar2 * 0x140;
      plVar1 = *(long **)(lVar7 + 0xd0);
      *(undefined8 *)(lVar7 + 0xd0) = 0;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
      pcVar3 = (char *)(param_1 + lVar2 * 0x140 + 0x10);
      if (*pcVar3 != '\0') {
        *pcVar3 = '\0';
      }
      plVar1 = *(long **)(param_1 + lVar2 * 0x140 + 8);
      if ((plVar1 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar2 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_01910a4c(plVar1);
      }
      uVar5 = uVar5 + 1;
      lVar6 = lVar6 + -0x140;
    } while (uVar5 != uVar4);
  }
  *(undefined8 *)(param_1 + 0xc80) = 0;
  return;
}


