// module-slam part 106 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b89ff0  FUN_00b89ff0  [none]
//   00b8af48  FUN_00b8af48  [none]
//   00b8b4a8  FUN_00b8b4a8  [none]
//   00b8b934  FUN_00b8b934  [none]
//   00b8b954  FUN_00b8b954  [none]
//   00b8b964  FUN_00b8b964  [none]
//   00b8b9ac  FUN_00b8b9ac  [none]
//   00b8b9b8  FUN_00b8b9b8  [none]
//   00b8bae8  FUN_00b8bae8  [none]
//   00b8bb28  FUN_00b8bb28  [none]
//   00b8bf50  FUN_00b8bf50  [none]
//   00b8c1c4  FUN_00b8c1c4  [none]
//   00b8c2f8  FUN_00b8c2f8  [none]
//   00b8c4cc  FUN_00b8c4cc  [none]
//   00b8c5a8  FUN_00b8c5a8  [none]
//   00b8c5e0  FUN_00b8c5e0  [none]
//   00b8c628  FUN_00b8c628  [none]
//   00b8c668  FUN_00b8c668  [none]
//   00b8c748  FUN_00b8c748  [none]
//   00b8c868  FUN_00b8c868  [none]
//   00b8c98c  FUN_00b8c98c  [none]
//   00b8ca28  FUN_00b8ca28  [none]
//   00b8cbec  FUN_00b8cbec  [none]
//   00b8cd5c  FUN_00b8cd5c  [none]
//   00b8cd80  FUN_00b8cd80  [none]
//   00b8cf58  FUN_00b8cf58  [none]
//   00b8d07c  FUN_00b8d07c  [none]
//   00b8d0c8  FUN_00b8d0c8  [none]
//   00b8d154  FUN_00b8d154  [none]
//   00b8d7bc  FUN_00b8d7bc  [none]
//   00b8d8dc  FUN_00b8d8dc  [none]
//   00b8d978  FUN_00b8d978  [none]
//   00b8de08  FUN_00b8de08  [none]
//   00b8defc  FUN_00b8defc  [none]
//   00b8e15c  FUN_00b8e15c  [none]
//   00b8e65c  FUN_00b8e65c  [none]
//   00b8ebf8  FUN_00b8ebf8  [none]
//   00b8ed7c  FUN_00b8ed7c  [none]
//   00b8f340  FUN_00b8f340  [none]
//   00b8f518  FUN_00b8f518  [none]
//   00b8f650  FUN_00b8f650  [none]
//   00b8f780  FUN_00b8f780  [none]
//   00b8fa9c  FUN_00b8fa9c  [none]
//   00b8fb2c  FUN_00b8fb2c  [none]
//   00b8fdc4  FUN_00b8fdc4  [none]
//   00b8ffe8  FUN_00b8ffe8  [none]
//   00b90514  FUN_00b90514  [none]
//   00b90880  FUN_00b90880  [none]
//   00b90b54  FUN_00b90b54  [none]

// ==== 00b89ff0  FUN_00b89ff0  size=3624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00b89ff0(long param_1,uint *param_2,int *param_3)

{
  uint *puVar1;
  long *plVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined2 uVar13;
  undefined2 uVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined8 uVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined4 *puVar33;
  long lVar34;
  undefined *puVar35;
  bool bVar36;
  undefined4 uVar37;
  int iVar38;
  uint uVar39;
  int iVar40;
  uint *puVar41;
  long *__ptr;
  long *plVar42;
  ulong uVar43;
  undefined8 *puVar44;
  ulong uVar45;
  code *pcVar46;
  uint *puVar47;
  long lVar48;
  ulong uVar49;
  ulong uVar50;
  uint *puVar51;
  ulong uVar52;
  int iVar53;
  ulong uVar54;
  long *plVar55;
  long lVar56;
  undefined8 uVar57;
  float fVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  undefined1 uVar63;
  undefined1 uVar64;
  undefined1 uVar65;
  undefined1 uVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  float fVar72;
  float fVar73;
  float fVar74;
  double dVar75;
  float fVar76;
  float fVar77;
  double dVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  double dVar83;
  undefined1 auVar84 [16];
  float fVar85;
  undefined1 auVar86 [16];
  undefined1 auVar87 [16];
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  float fVar104;
  float fVar105;
  float fVar106;
  float fVar107;
  double dVar108;
  float fVar109;
  int local_208;
  int iStack_204;
  undefined8 local_200;
  undefined8 local_1f8;
  uint local_1f0;
  uint uStack_1ec;
  undefined4 *local_1e8;
  undefined4 *local_1e0;
  undefined4 *local_1d8;
  uint local_1d0 [8];
  long alStack_1b0 [4];
  long *local_190;
  uint local_180;
  uint uStack_17c;
  uint local_178;
  long local_170;
  uint *local_160 [4];
  uint **local_140;
  undefined1 local_130 [8];
  uint local_128;
  long local_120;
  long alStack_110 [4];
  long *local_f0;
  long local_e0;
  long lStack_d8;
  undefined8 local_d0;
  undefined4 local_c8;
  long *local_c0;
  long local_a8;
  
  lVar8 = tpidr_el0;
  local_a8 = *(long *)(lVar8 + 0x28);
  puVar41 = *(uint **)(param_1 + 0x1e8);
  puVar47 = *(uint **)(param_1 + 0x1f0);
  if (puVar41 == puVar47) {
    iVar38 = 0;
  }
  else {
    lVar48 = *(long *)(param_1 + 0x200);
    iVar40 = *(int *)(param_1 + 0x218);
    uVar52 = (ulong)((long)puVar47 + (-4 - (long)puVar41)) >> 2;
    uVar50 = *(long *)(param_1 + 0x208) - lVar48 >> 3;
    iVar38 = 0;
    if (uVar52 == 0) goto LAB_00b8a104;
    uVar52 = uVar52 + 1;
    uVar54 = uVar52 & 0x7ffffffffffffffe;
    iVar53 = 0;
    puVar51 = puVar41 + uVar54;
    puVar41 = puVar41 + 1;
    uVar49 = uVar54;
    do {
      puVar1 = puVar41 + -1;
      uVar39 = *puVar41;
      puVar41 = puVar41 + 2;
      iVar5 = iVar40;
      if (uVar50 != *puVar1 + 1) {
        iVar5 = 0;
      }
      uVar43 = ~*(ulong *)(lVar48 + (ulong)*puVar1 * 8);
      cVar59 = POPCOUNT((char)(uVar43 >> 0x10));
      cVar61 = POPCOUNT((char)(uVar43 >> 0x18));
      uVar45 = ~*(ulong *)(lVar48 + (ulong)uVar39 * 8);
      uVar13 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar43 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar43 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar43 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar43 >> 0x20)),
                                                               CONCAT13(cVar61,CONCAT12(cVar59,
                                                  CONCAT11(POPCOUNT((char)(uVar43 >> 8)),
                                                           POPCOUNT((char)uVar43)))))))),1);
      cVar60 = POPCOUNT((char)(uVar45 >> 0x10));
      cVar62 = POPCOUNT((char)(uVar45 >> 0x18));
      uVar14 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar45 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar45 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar45 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar45 >> 0x20)),
                                                               CONCAT13(cVar62,CONCAT12(cVar60,
                                                  CONCAT11(POPCOUNT((char)(uVar45 >> 8)),
                                                           POPCOUNT((char)uVar45)))))))),1);
      iVar6 = iVar40;
      if (uVar50 != uVar39 + 1) {
        iVar6 = 0;
      }
      uVar49 = uVar49 - 2;
      iVar38 = (CONCAT13(cVar61,CONCAT12(cVar59,uVar13)) - iVar5) + iVar38;
      iVar53 = (CONCAT13(cVar62,CONCAT12(cVar60,uVar14)) - iVar6) + iVar53;
    } while (uVar49 != 0);
    bVar36 = uVar52 == uVar54;
    while (iVar38 = iVar53 + iVar38, puVar41 = puVar51, !bVar36) {
LAB_00b8a104:
      puVar51 = puVar41 + 1;
      iVar53 = iVar40;
      if (uVar50 != *puVar41 + 1) {
        iVar53 = 0;
      }
      uVar52 = ~*(ulong *)(lVar48 + (ulong)*puVar41 * 8);
      cVar59 = POPCOUNT((char)(uVar52 >> 0x10));
      cVar60 = POPCOUNT((char)(uVar52 >> 0x18));
      uVar13 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar52 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar52 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar52 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar52 >> 0x20)),
                                                               CONCAT13(cVar60,CONCAT12(cVar59,
                                                  CONCAT11(POPCOUNT((char)(uVar52 >> 8)),
                                                           POPCOUNT((char)uVar52)))))))),1);
      iVar53 = CONCAT13(cVar60,CONCAT12(cVar59,uVar13)) - iVar53;
      bVar36 = puVar47 == puVar51;
    }
  }
  if ((uint)(*(int *)(param_1 + 0x21c) - iVar38) < 2) goto LAB_00b8adc4;
  local_1e8 = (undefined4 *)0x0;
  local_1e0 = (undefined4 *)0x0;
  local_1d8 = (undefined4 *)0x0;
  puVar41 = *(uint **)(param_1 + 0x2b8);
  puVar47 = *(uint **)(param_1 + 0x2c0);
  uVar39 = *(uint *)(param_1 + 0x2ec);
  if (puVar41 == puVar47) {
    iVar38 = 0;
  }
  else {
    lVar48 = *(long *)(param_1 + 0x2d0);
    iVar40 = *(int *)(param_1 + 0x2e8);
    uVar52 = (ulong)((long)puVar47 + (-4 - (long)puVar41)) >> 2;
    uVar50 = *(long *)(param_1 + 0x2d8) - lVar48 >> 3;
    iVar38 = 0;
    if (uVar52 == 0) goto LAB_00b8a220;
    uVar52 = uVar52 + 1;
    uVar54 = uVar52 & 0x7ffffffffffffffe;
    iVar53 = 0;
    puVar51 = puVar41 + uVar54;
    puVar41 = puVar41 + 1;
    uVar49 = uVar54;
    do {
      puVar1 = puVar41 + -1;
      uVar7 = *puVar41;
      puVar41 = puVar41 + 2;
      iVar5 = iVar40;
      if (uVar50 != *puVar1 + 1) {
        iVar5 = 0;
      }
      uVar43 = ~*(ulong *)(lVar48 + (ulong)*puVar1 * 8);
      cVar59 = POPCOUNT((char)(uVar43 >> 0x10));
      cVar61 = POPCOUNT((char)(uVar43 >> 0x18));
      uVar45 = ~*(ulong *)(lVar48 + (ulong)uVar7 * 8);
      uVar13 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar43 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar43 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar43 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar43 >> 0x20)),
                                                               CONCAT13(cVar61,CONCAT12(cVar59,
                                                  CONCAT11(POPCOUNT((char)(uVar43 >> 8)),
                                                           POPCOUNT((char)uVar43)))))))),1);
      cVar60 = POPCOUNT((char)(uVar45 >> 0x10));
      cVar62 = POPCOUNT((char)(uVar45 >> 0x18));
      uVar14 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar45 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar45 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar45 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar45 >> 0x20)),
                                                               CONCAT13(cVar62,CONCAT12(cVar60,
                                                  CONCAT11(POPCOUNT((char)(uVar45 >> 8)),
                                                           POPCOUNT((char)uVar45)))))))),1);
      iVar6 = iVar40;
      if (uVar50 != uVar7 + 1) {
        iVar6 = 0;
      }
      uVar49 = uVar49 - 2;
      iVar38 = (CONCAT13(cVar61,CONCAT12(cVar59,uVar13)) - iVar5) + iVar38;
      iVar53 = (CONCAT13(cVar62,CONCAT12(cVar60,uVar14)) - iVar6) + iVar53;
    } while (uVar49 != 0);
    bVar36 = uVar52 == uVar54;
    while (iVar38 = iVar53 + iVar38, puVar41 = puVar51, !bVar36) {
LAB_00b8a220:
      puVar51 = puVar41 + 1;
      iVar53 = iVar40;
      if (uVar50 != *puVar41 + 1) {
        iVar53 = 0;
      }
      uVar52 = ~*(ulong *)(lVar48 + (ulong)*puVar41 * 8);
      cVar59 = POPCOUNT((char)(uVar52 >> 0x10));
      cVar60 = POPCOUNT((char)(uVar52 >> 0x18));
      uVar13 = NEON_uaddlv(CONCAT17(POPCOUNT((char)(uVar52 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar52 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar52 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar52 >> 0x20)),
                                                               CONCAT13(cVar60,CONCAT12(cVar59,
                                                  CONCAT11(POPCOUNT((char)(uVar52 >> 8)),
                                                           POPCOUNT((char)uVar52)))))))),1);
      iVar53 = CONCAT13(cVar60,CONCAT12(cVar59,uVar13)) - iVar53;
      bVar36 = puVar47 == puVar51;
    }
  }
  iVar38 = uVar39 - iVar38;
  if (iVar38 != 0) {
    if (iVar38 < 0) {
                    /* try { // try from 00b8ae08 to 00b8ae13 has its CatchHandler @ 00b8ae24 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b8a26c to 00b8a26f has its CatchHandler @ 00b8ae24 */
    local_1e0 = (undefined4 *)FUN_0068b3fc((long)iVar38 << 6);
    local_1d8 = local_1e0 + (long)iVar38 * 0x10;
  }
  local_1e8 = local_1e0;
  if (uVar39 == 0) {
    __ptr = (long *)0x0;
  }
  else {
    lVar56 = (ulong)uVar39 * 0x20;
                    /* try { // try from 00b8a288 to 00b8a28f has its CatchHandler @ 00b8ae20 */
    __ptr = (long *)FUN_0068b3fc(lVar56);
    lVar34 = _UNK_00415c78;
    lVar48 = _DAT_00415c70;
    uVar52 = lVar56 - 0x20;
    plVar42 = __ptr;
    if (uVar52 != 0) {
      uVar52 = (uVar52 >> 5) + 1;
      uVar49 = uVar52 & 0xffffffffffffffe;
      plVar42 = __ptr + 4;
      uVar50 = uVar49;
      do {
        plVar42[-3] = lVar34;
        plVar42[-4] = lVar48;
        plVar42[1] = lVar34;
        *plVar42 = lVar48;
        plVar42[-2] = 0;
        plVar42[2] = 0;
        *(undefined4 *)(plVar42 + -1) = 0;
        *(undefined4 *)(plVar42 + 3) = 0;
        uVar50 = uVar50 - 2;
        plVar42 = plVar42 + 8;
      } while (uVar50 != 0);
      plVar42 = __ptr + uVar49 * 4;
      if (uVar52 == uVar49) goto LAB_00b8a318;
    }
    lVar34 = _UNK_00415c78;
    lVar48 = _DAT_00415c70;
    do {
      plVar42[1] = lVar34;
      *plVar42 = lVar48;
      plVar42[2] = 0;
      *(undefined4 *)(plVar42 + 3) = 0;
      plVar42 = plVar42 + 4;
    } while (plVar42 != __ptr + (ulong)uVar39 * 4);
  }
LAB_00b8a318:
                    /* try { // try from 00b8a31c to 00b8a36f has its CatchHandler @ 00b8ae34 */
  uVar37 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar42 = *(long **)(param_1 + 0x280);
  uVar57 = *(undefined8 *)(param_1 + 0x250);
  if (plVar42 == (long *)0x0) {
    local_160[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x260) == plVar42) {
    local_160[0] = &local_180;
    (**(code **)(*plVar42 + 0x18))(plVar42,&local_180);
  }
  else {
    local_160[0] = (uint *)(**(code **)(*plVar42 + 0x10))();
  }
  FUN_007291b0(local_130,uVar37,uVar57,&local_180);
  if (&local_180 == local_160[0]) {
    pcVar46 = *(code **)(*(long *)local_160[0] + 0x20);
LAB_00b8a3ac:
    (*pcVar46)();
  }
  else if (local_160[0] != (uint *)0x0) {
    pcVar46 = *(code **)(*(long *)local_160[0] + 0x28);
    goto LAB_00b8a3ac;
  }
  local_180 = local_130._0_4_;
  uStack_17c = local_130._4_4_;
  local_178 = local_128;
  local_170 = local_120;
  if (local_f0 == (long *)0x0) {
    local_140 = (uint **)0x0;
  }
  else if (alStack_110 == local_f0) {
    local_140 = local_160;
    (**(code **)(*local_f0 + 0x18))();
  }
  else {
                    /* try { // try from 00b8a3e8 to 00b8a413 has its CatchHandler @ 00b8ae1c */
    local_140 = (uint **)(**(code **)(*local_f0 + 0x10))();
  }
  uVar37 = *(undefined4 *)(local_120 + 0x34);
  if (local_f0 == (long *)0x0) {
    local_c0 = (long *)0x0;
  }
  else if (alStack_110 == local_f0) {
    local_c0 = &local_e0;
    (**(code **)(*local_f0 + 0x18))(local_f0,&local_e0);
  }
  else {
                    /* try { // try from 00b8a43c to 00b8a467 has its CatchHandler @ 00b8ae18 */
    local_c0 = (long *)(**(code **)(*local_f0 + 0x10))();
  }
  FUN_007291b0(local_1d0,uVar37,local_120,&local_e0);
  if (&local_e0 == local_c0) {
    pcVar46 = *(code **)(*local_c0 + 0x20);
LAB_00b8a4a8:
    (*pcVar46)();
  }
  else if (local_c0 != (long *)0x0) {
    pcVar46 = *(code **)(*local_c0 + 0x28);
    goto LAB_00b8a4a8;
  }
  puVar35 = PTR_DAT_0199b7a8;
  lVar34 = _UNK_00415c78;
  lVar48 = _DAT_00415c70;
  if (local_180 != local_1d0[0]) {
    plVar42 = (long *)(param_1 + 0x1e0);
    plVar2 = (long *)(param_1 + 0x3f0);
    do {
      local_1f0 = uStack_17c;
      uStack_1ec = local_178;
                    /* try { // try from 00b8a570 to 00b8a57b has its CatchHandler @ 00b8ae60 */
      if (((*param_2 == 0xffffffff) || ((uStack_17c == *param_2 && (local_178 == param_2[1])))) &&
         (iVar38 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_1f0),
         0 < *(int *)(*(long *)(param_1 + 0x290) + (long)iVar38 * 0x150 + 0x118))) {
        if (*param_3 != -1) {
                    /* try { // try from 00b8a5ac to 00b8a5b7 has its CatchHandler @ 00b8ae48 */
          iVar38 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_1f0);
          local_e0 = *(long *)(*(long *)(param_1 + 0x290) + (long)iVar38 * 0x150 + 0x70);
          local_1f8 = *(undefined8 *)param_3;
                    /* try { // try from 00b8a5d8 to 00b8a5e7 has its CatchHandler @ 00b8ae44 */
          uVar52 = FUN_00cbad20(param_1,&local_e0,&local_1f8);
          if ((uVar52 & 1) == 0) goto LAB_00b8acb8;
        }
        local_e0 = CONCAT44(uStack_1ec,local_1f0);
                    /* try { // try from 00b8a5fc to 00b8a607 has its CatchHandler @ 00b8ae4c */
        iVar38 = (**(code **)(*plVar42 + 0x38))(plVar42,&local_e0);
        local_1f8 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar38 * 0x150 + 0x70);
        local_1e0 = local_1e8;
        local_200 = local_200 & 0xffffffff00000000;
                    /* try { // try from 00b8a630 to 00b8a63b has its CatchHandler @ 00b8ae58 */
        iVar38 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))
                           ((long *)(param_1 + 0x2b0),&local_1f8);
        puVar44 = (undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar38 * 0xc0);
        lStack_d8 = lVar34;
        local_e0 = lVar48;
        local_d0 = 0;
        local_c8 = 0;
        if (local_1e0 < local_1d8) {
          *local_1e0 = (int)local_200;
          *(undefined8 *)(local_1e0 + 1) = local_1f8;
          uVar57 = *puVar44;
          *(undefined8 *)(local_1e0 + 6) = puVar44[1];
          *(undefined8 *)(local_1e0 + 4) = uVar57;
          *(long *)(local_1e0 + 10) = lVar34;
          *(long *)(local_1e0 + 8) = lVar48;
          local_1e0[0xe] = 0;
          *(undefined8 *)(local_1e0 + 0xc) = 0;
          local_1e0 = local_1e0 + 0x10;
        }
        else {
                    /* try { // try from 00b8a6a0 to 00b8a6b3 has its CatchHandler @ 00b8ae40 */
          FUN_00952134(&local_1e8,&local_200,&local_1f8,puVar44,&local_e0);
        }
                    /* try { // try from 00b8a6b4 to 00b8a6cb has its CatchHandler @ 00b8ae54 */
        FUN_00c3f364(param_1,&local_1e8,0,0,0);
        for (puVar33 = local_1e8; puVar33 != local_1e0; puVar33 = puVar33 + 0x10) {
          lVar56 = *(long *)(puVar33 + 8);
          plVar55 = __ptr + (long)(int)puVar33[1] * 4;
          plVar55[1] = *(long *)(puVar33 + 10);
          *plVar55 = lVar56;
          *(undefined4 *)(plVar55 + 2) = puVar33[0xc];
          *(undefined4 *)((long)plVar55 + 0x14) = puVar33[0xd];
          *(undefined4 *)(plVar55 + 3) = puVar33[0xe];
        }
        local_e0 = CONCAT44(uStack_1ec,local_1f0);
                    /* try { // try from 00b8a71c to 00b8a727 has its CatchHandler @ 00b8ae50 */
        iVar38 = (**(code **)(*plVar42 + 0x38))(plVar42,&local_e0);
        lVar56 = *(long *)(param_1 + 0x290);
        if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar40 = FUN_0192134c(PTR_DAT_0199b7b0), iVar40 != 0)
           ) {
          *(undefined8 *)puVar35 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199b7b0);
        }
        plVar55 = (long *)(lVar56 + (long)iVar38 * 0x150 + 0x110);
        while( true ) {
          if (((int)*plVar55 == *(int *)puVar35) &&
             (*(int *)((long)plVar55 + 4) == *(int *)(puVar35 + 4))) break;
                    /* try { // try from 00b8ab2c to 00b8ab37 has its CatchHandler @ 00b8ae78 */
          local_e0 = *plVar55;
          iVar38 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_e0);
          local_200 = *(ulong *)(*(long *)(param_1 + 0x460) + (long)iVar38 * 0x120 + 0x30);
                    /* try { // try from 00b8ab54 to 00b8ab5f has its CatchHandler @ 00b8ae7c */
          uVar52 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_200);
          uVar39 = (uint)uVar52;
          if ((-1 < (int)uVar39) &&
             ((uVar39 < *(uint *)(param_1 + 0x21c) &&
              ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar39 >> 6) * 8) >> (uVar52 & 0x3f)
               & 1) != 0)))) {
            iVar38 = *(int *)(*(long *)(param_1 + 0x220) + (long)(int)local_200 * 4);
            if (iVar38 == local_200._4_4_) {
              local_208 = (int)local_200;
                    /* try { // try from 00b8aba8 to 00b8abb3 has its CatchHandler @ 00b8ae68 */
              iStack_204 = iVar38;
              iVar38 = (**(code **)(*plVar42 + 0x38))(plVar42,&local_208);
              pfVar3 = (float *)(__ptr + (long)(int)local_1f8 * 4);
              fVar70 = pfVar3[6];
              uVar57 = *(undefined8 *)(pfVar3 + 4);
              fVar92 = *pfVar3;
              fVar94 = pfVar3[1];
              pfVar4 = (float *)(__ptr + (long)*(int *)(*(long *)(param_1 + 0x290) +
                                                        (long)iVar38 * 0x150 + 0x70) * 4);
              fVar93 = pfVar3[2];
              fVar95 = pfVar3[3];
              fVar76 = -*pfVar4;
              fVar99 = -pfVar4[1];
              fVar71 = -pfVar4[2];
              fVar72 = pfVar4[5];
              fVar82 = pfVar4[6];
              fVar58 = pfVar4[4];
              fVar79 = pfVar4[3];
                    /* try { // try from 00b8ac20 to 00b8ac2b has its CatchHandler @ 00b8ae70 */
              iVar38 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_200);
              lVar56 = *(long *)(param_1 + 0x290) + (long)iVar38 * 0x150;
              fVar77 = -*(float *)(lVar56 + 0x50);
              fVar15 = -*(float *)(lVar56 + 0x54);
              fVar67 = -*(float *)(lVar56 + 0x58);
              uVar26 = *(undefined8 *)(lVar56 + 100);
              fVar16 = *(float *)(lVar56 + 0x60);
              fVar80 = *(float *)(lVar56 + 0x5c);
                    /* try { // try from 00b8ac74 to 00b8ac7f has its CatchHandler @ 00b8ae6c */
              iVar38 = (**(code **)(*plVar42 + 0x30))(plVar42,&local_1f0);
              lVar56 = *(long *)(param_1 + 0x290) + (long)iVar38 * 0x150;
              fVar88 = *(float *)(lVar56 + 0x50);
              fVar89 = *(float *)(lVar56 + 0x54);
              fVar90 = *(float *)(lVar56 + 0x58);
              fVar91 = *(float *)(lVar56 + 0x5c);
              fVar73 = *(float *)(lVar56 + 0x68);
              uVar17 = *(undefined8 *)(lVar56 + 0x60);
                    /* try { // try from 00b8aca8 to 00b8acb3 has its CatchHandler @ 00b8ae64 */
              iVar38 = (**(code **)(*plVar2 + 0x30))(plVar2,&local_e0);
              fVar69 = fVar76 * fVar76;
              fVar107 = fVar99 * fVar99;
              uVar63 = (undefined1)((uint)fVar107 >> 8);
              uVar64 = (undefined1)((uint)fVar107 >> 0x10);
              uVar65 = (undefined1)((uint)fVar107 >> 0x18);
              auVar86[4] = SUB41(fVar107,0);
              auVar86._0_4_ = fVar69;
              auVar86[5] = uVar63;
              auVar86[6] = uVar64;
              auVar86[7] = uVar65;
              auVar86._8_4_ = fVar71 * fVar71;
              auVar86._12_4_ = fVar79 * fVar79;
              auVar87[4] = SUB41(fVar107,0);
              auVar87._0_4_ = fVar69;
              auVar87[5] = uVar63;
              auVar87[6] = uVar64;
              auVar87[7] = uVar65;
              auVar87._8_4_ = fVar71 * fVar71;
              auVar87._12_4_ = fVar79 * fVar79;
              auVar86 = NEON_ext(auVar86,auVar87,8,1);
              fVar68 = fVar77 * fVar77;
              fVar74 = fVar15 * fVar15;
              auVar18._4_4_ = fVar74;
              auVar18._0_4_ = fVar68;
              auVar18._8_4_ = fVar67 * fVar67;
              auVar18._12_4_ = fVar80 * fVar80;
              auVar19._4_4_ = fVar74;
              auVar19._0_4_ = fVar68;
              auVar19._8_4_ = fVar67 * fVar67;
              auVar19._12_4_ = fVar80 * fVar80;
              auVar87 = NEON_ext(auVar18,auVar19,8,1);
              fVar69 = SQRT(fVar69 + fVar107 + auVar86._0_4_ + auVar86._4_4_);
              fVar76 = fVar76 / fVar69;
              fVar99 = fVar99 / fVar69;
              fVar71 = fVar71 / fVar69;
              fVar79 = fVar79 / fVar69;
              fVar69 = SQRT(fVar68 + fVar74 + auVar87._0_4_ + auVar87._4_4_);
              auVar27._4_4_ = fVar99;
              auVar27._0_4_ = fVar76;
              auVar27._8_4_ = fVar71;
              auVar27._12_4_ = fVar79;
              auVar28._4_4_ = fVar99;
              auVar28._0_4_ = fVar76;
              auVar28._8_4_ = fVar71;
              auVar28._12_4_ = fVar79;
              auVar86 = NEON_ext(auVar27,auVar28,8,1);
              fVar107 = (float)uVar57;
              fVar109 = (float)((ulong)uVar57 >> 0x20);
              auVar29._4_4_ = fVar99;
              auVar29._0_4_ = fVar76;
              auVar29._8_4_ = fVar71;
              auVar29._12_4_ = fVar79;
              auVar30._4_4_ = fVar99;
              auVar30._0_4_ = fVar76;
              auVar30._8_4_ = fVar71;
              auVar30._12_4_ = fVar79;
              auVar87 = NEON_ext(auVar29,auVar30,4,1);
              fVar68 = auVar86._0_4_;
              fVar77 = fVar77 / fVar69;
              fVar15 = fVar15 / fVar69;
              uVar63 = SUB41(fVar15,0);
              uVar64 = (undefined1)((uint)fVar15 >> 8);
              uVar65 = (undefined1)((uint)fVar15 >> 0x10);
              uVar66 = (undefined1)((uint)fVar15 >> 0x18);
              fVar67 = fVar67 / fVar69;
              fVar80 = fVar80 / fVar69;
              fVar96 = fVar58 * fVar99 - fVar72 * fVar76;
              fVar74 = auVar87._0_4_;
              fVar85 = auVar87._4_4_;
              fVar97 = fVar76 * fVar109 - fVar99 * fVar107;
              dVar83 = (double)CONCAT44(fVar85 * fVar107,fVar74 * fVar70) -
                       (double)CONCAT44(fVar76 * fVar70,fVar68 * fVar109);
              dVar75 = (double)CONCAT44(fVar82 * fVar76,fVar72 * fVar68) -
                       (double)CONCAT44(fVar58 * fVar85,fVar82 * fVar74);
              fVar96 = fVar96 + fVar96;
              fVar97 = fVar97 + fVar97;
              fVar81 = SUB84(dVar83,0);
              fVar69 = (float)((ulong)dVar83 >> 0x20);
              fVar81 = fVar81 + fVar81;
              fVar69 = fVar69 + fVar69;
              fVar100 = SUB84(dVar75,0);
              fVar100 = fVar100 + fVar100;
              fVar101 = (float)((ulong)dVar75 >> 0x20);
              fVar101 = fVar101 + fVar101;
              dVar78 = (double)CONCAT44(fVar85 * fVar81,fVar74 * fVar97) -
                       (double)CONCAT44(fVar76 * fVar97,fVar68 * fVar69);
              dVar83 = (double)CONCAT44(fVar85 * fVar100,fVar74 * fVar96) -
                       (double)CONCAT44(fVar76 * fVar96,fVar68 * fVar101);
              auVar9[4] = uVar63;
              auVar9._0_4_ = fVar77;
              auVar9[5] = uVar64;
              auVar9[6] = uVar65;
              auVar9[7] = uVar66;
              auVar9._8_4_ = fVar67;
              auVar9._12_4_ = fVar80;
              auVar10[4] = uVar63;
              auVar10._0_4_ = fVar77;
              auVar10[5] = uVar64;
              auVar10[6] = uVar65;
              auVar10[7] = uVar66;
              auVar10._8_4_ = fVar67;
              auVar10._12_4_ = fVar80;
              auVar86 = NEON_ext(auVar9,auVar10,8,1);
              fVar104 = (float)((ulong)uVar26 >> 0x20);
              fVar98 = auVar86._0_4_;
              fVar68 = (fVar92 * fVar79 + fVar95 * fVar76 + fVar93 * fVar99) - fVar94 * fVar71;
              fVar85 = ((fVar95 * fVar79 - fVar92 * fVar76) - fVar94 * fVar99) - fVar93 * fVar71;
              fVar74 = (fVar94 * fVar79 + fVar95 * fVar99 + fVar92 * fVar71) - fVar93 * fVar76;
              fVar71 = (fVar93 * fVar79 + fVar95 * fVar71 + fVar94 * fVar76) - fVar92 * fVar99;
              auVar11[4] = uVar63;
              auVar11._0_4_ = fVar77;
              auVar11[5] = uVar64;
              auVar11[6] = uVar65;
              auVar11[7] = uVar66;
              auVar11._8_4_ = fVar67;
              auVar11._12_4_ = fVar80;
              auVar12[4] = uVar63;
              auVar12._0_4_ = fVar77;
              auVar12[5] = uVar64;
              auVar12[6] = uVar65;
              auVar12[7] = uVar66;
              auVar12._8_4_ = fVar67;
              auVar12._12_4_ = fVar80;
              auVar86 = NEON_ext(auVar11,auVar12,4,1);
              fVar103 = (float)uVar26;
              fVar92 = auVar86._0_4_;
              fVar93 = auVar86._4_4_;
              dVar75 = (double)CONCAT44(fVar104 * fVar77,fVar103 * fVar98) -
                       (double)CONCAT44(fVar16 * fVar93,fVar104 * fVar92);
              fVar94 = SUB84(dVar75,0);
              fVar95 = (float)((ulong)dVar75 >> 0x20);
              fVar102 = fVar16 * fVar15 - fVar103 * fVar77;
              fVar94 = fVar94 + fVar94;
              fVar95 = fVar95 + fVar95;
              fVar102 = fVar102 + fVar102;
              fVar105 = fVar68 * fVar68;
              fVar106 = fVar74 * fVar74;
              auVar31._4_4_ = fVar106;
              auVar31._0_4_ = fVar105;
              auVar31._8_4_ = fVar71 * fVar71;
              auVar31._12_4_ = fVar85 * fVar85;
              auVar32._4_4_ = fVar106;
              auVar32._0_4_ = fVar105;
              auVar32._8_4_ = fVar71 * fVar71;
              auVar32._12_4_ = fVar85 * fVar85;
              auVar86 = NEON_ext(auVar31,auVar32,8,1);
              dVar108 = (double)CONCAT44(fVar93 * fVar94,fVar92 * fVar102) -
                        (double)CONCAT44(fVar77 * fVar102,fVar98 * fVar95);
              fVar82 = (fVar76 * fVar101 - fVar99 * fVar100) + (fVar96 * fVar79 - fVar82) +
                       (fVar76 * fVar69 - fVar99 * fVar81) + fVar70 + fVar97 * fVar79;
              fVar100 = -fVar58 + fVar100 * fVar79 + SUB84(dVar83,0) +
                        fVar107 + fVar81 * fVar79 + SUB84(dVar78,0);
              fVar101 = -fVar72 + fVar101 * fVar79 + (float)((ulong)dVar83 >> 0x20) +
                        fVar109 + fVar69 * fVar79 + (float)((ulong)dVar78 >> 0x20);
              fVar69 = SQRT(fVar105 + fVar106 + auVar86._0_4_ + auVar86._4_4_);
              dVar75 = (double)CONCAT44(fVar100 * fVar93,fVar82 * fVar92) -
                       (double)CONCAT44(fVar82 * fVar77,fVar101 * fVar98);
              fVar81 = fVar101 * fVar77 - fVar100 * fVar15;
              fVar68 = fVar68 / fVar69;
              fVar74 = fVar74 / fVar69;
              fVar71 = fVar71 / fVar69;
              fVar85 = fVar85 / fVar69;
              fVar76 = SUB84(dVar75,0);
              fVar76 = fVar76 + fVar76;
              fVar79 = (float)((ulong)dVar75 >> 0x20);
              fVar79 = fVar79 + fVar79;
              fVar81 = fVar81 + fVar81;
              fVar107 = (fVar68 * fVar80 + fVar85 * fVar77 + fVar71 * fVar15) - fVar74 * fVar67;
              fVar70 = (fVar74 * fVar80 + fVar85 * fVar15 + fVar68 * fVar67) - fVar71 * fVar77;
              fVar72 = (fVar71 * fVar80 + fVar85 * fVar67 + fVar74 * fVar77) - fVar68 * fVar15;
              fVar67 = ((fVar85 * fVar80 - fVar68 * fVar77) - fVar74 * fVar15) - fVar71 * fVar67;
              dVar83 = (double)CONCAT44(fVar93 * fVar76,fVar92 * fVar81) -
                       (double)CONCAT44(fVar77 * fVar81,fVar98 * fVar79);
              fVar69 = fVar107 * fVar107;
              fVar99 = fVar70 * fVar70;
              auVar20._4_4_ = fVar99;
              auVar20._0_4_ = fVar69;
              auVar20._8_4_ = fVar72 * fVar72;
              auVar20._12_4_ = fVar67 * fVar67;
              auVar21._4_4_ = fVar99;
              auVar21._0_4_ = fVar69;
              auVar21._8_4_ = fVar72 * fVar72;
              auVar21._12_4_ = fVar67 * fVar67;
              auVar86 = NEON_ext(auVar20,auVar21,8,1);
              fVar69 = SQRT(fVar69 + fVar99 + auVar86._0_4_ + auVar86._4_4_);
              fVar107 = fVar107 / fVar69;
              fVar70 = fVar70 / fVar69;
              fVar72 = fVar72 / fVar69;
              fVar67 = fVar67 / fVar69;
              fVar58 = (float)uVar17;
              fVar69 = (float)((ulong)uVar17 >> 0x20);
              auVar22._4_4_ = fVar70;
              auVar22._0_4_ = fVar107;
              auVar22._8_4_ = fVar72;
              auVar22._12_4_ = fVar67;
              auVar23._4_4_ = fVar70;
              auVar23._0_4_ = fVar107;
              auVar23._8_4_ = fVar72;
              auVar23._12_4_ = fVar67;
              auVar86 = NEON_ext(auVar22,auVar23,4,1);
              auVar24._4_4_ = fVar70;
              auVar24._0_4_ = fVar107;
              auVar24._8_4_ = fVar72;
              auVar24._12_4_ = fVar67;
              auVar25._4_4_ = fVar70;
              auVar25._0_4_ = fVar107;
              auVar25._8_4_ = fVar72;
              auVar25._12_4_ = fVar67;
              auVar87 = NEON_ext(auVar24,auVar25,8,1);
              fVar85 = fVar107 * fVar69 - fVar70 * fVar58;
              dVar75 = (double)CONCAT44(auVar86._4_4_ * fVar58,auVar86._0_4_ * fVar73) -
                       (double)CONCAT44(fVar107 * fVar73,auVar87._0_4_ * fVar69);
              fVar98 = SUB84(dVar75,0);
              fVar97 = (float)((ulong)dVar75 >> 0x20);
              fVar71 = (fVar88 * fVar67 + fVar91 * fVar107 + fVar90 * fVar70) - fVar89 * fVar72;
              fVar99 = (fVar89 * fVar67 + fVar91 * fVar70 + fVar88 * fVar72) - fVar90 * fVar107;
              fVar85 = fVar85 + fVar85;
              fVar74 = (fVar90 * fVar67 + fVar91 * fVar72 + fVar89 * fVar107) - fVar88 * fVar70;
              fVar98 = fVar98 + fVar98;
              fVar97 = fVar97 + fVar97;
              fVar68 = ((fVar91 * fVar67 - fVar88 * fVar107) - fVar89 * fVar70) - fVar90 * fVar72;
              dVar75 = (double)CONCAT44(auVar86._4_4_ * fVar98,auVar86._0_4_ * fVar85) -
                       (double)CONCAT44(fVar107 * fVar85,auVar87._0_4_ * fVar97);
              auVar84._0_4_ = fVar71 * fVar71;
              auVar84._4_4_ = fVar99 * fVar99;
              auVar84._8_4_ = fVar74 * fVar74;
              auVar84._12_4_ = fVar68 * fVar68;
              auVar86 = NEON_ext(auVar84,auVar84,8,1);
              lVar56 = *(long *)(param_1 + 0x460) + (long)iVar38 * 0x120;
              fVar69 = -fVar103 + fVar95 * fVar80 + (float)((ulong)dVar108 >> 0x20) +
                       fVar101 + fVar79 * fVar80 + (float)((ulong)dVar83 >> 0x20) +
                       fVar69 + fVar97 * fVar67 + (float)((ulong)dVar75 >> 0x20);
              *(ulong *)(lVar56 + 0x20) =
                   CONCAT17((char)((uint)fVar69 >> 0x18),
                            CONCAT16((char)((uint)fVar69 >> 0x10),
                                     CONCAT15((char)((uint)fVar69 >> 8),
                                              CONCAT14(SUB41(fVar69,0),
                                                       -fVar16 + fVar94 * fVar80 + SUB84(dVar108,0)
                                                       + fVar100 + fVar76 * fVar80 + SUB84(dVar83,0)
                                                       + fVar58 + fVar98 * fVar67 + SUB84(dVar75,0))
                                             )));
              fVar69 = SQRT(auVar84._0_4_ + auVar84._4_4_ + auVar86._0_4_ + auVar86._4_4_);
              fVar99 = fVar99 / fVar69;
              *(ulong *)(lVar56 + 0x18) = CONCAT44(fVar68 / fVar69,fVar74 / fVar69);
              *(ulong *)(lVar56 + 0x10) =
                   CONCAT17((char)((uint)fVar99 >> 0x18),
                            CONCAT16((char)((uint)fVar99 >> 0x10),
                                     CONCAT15((char)((uint)fVar99 >> 8),
                                              CONCAT14(SUB41(fVar99,0),fVar71 / fVar69))));
              *(float *)(lVar56 + 0x28) =
                   (fVar77 * fVar95 - fVar15 * fVar94) + (fVar80 * fVar102 - fVar104) +
                   (fVar77 * fVar79 - fVar15 * fVar76) + fVar80 + fVar81 * fVar82 +
                   (fVar107 * fVar97 - fVar70 * fVar98) + fVar67 + fVar85 * fVar73;
            }
          }
          plVar55 = (long *)(*(long *)(param_1 + 0x448) + (long)(int)*plVar55 * 8);
        }
      }
LAB_00b8acb8:
                    /* try { // try from 00b8acc0 to 00b8acfb has its CatchHandler @ 00b8ae74 */
      local_180 = FUN_016debec(local_170,local_180);
      if (local_180 < *(uint *)(local_170 + 0x34)) {
        local_1f0 = local_180;
        if (local_140 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b8ae04 to 00b8ae07 has its CatchHandler @ 00b8ae5c */
          FUN_0069f780();
        }
        (**(code **)(*local_140 + 0xc))(&local_e0,local_140,&local_1f0);
        uStack_17c = (uint)local_e0;
        local_178 = (uint)((ulong)local_e0 >> 0x20);
      }
    } while (local_180 != local_1d0[0]);
  }
  if (alStack_1b0 == local_190) {
    (**(code **)(*local_190 + 0x20))();
  }
  else if (local_190 != (long *)0x0) {
    (**(code **)(*local_190 + 0x28))();
  }
  if (local_160 == local_140) {
    pcVar46 = *(code **)(*local_140 + 8);
LAB_00b8ad74:
    (*pcVar46)();
  }
  else if (local_140 != (uint **)0x0) {
    pcVar46 = *(code **)(*local_140 + 10);
    goto LAB_00b8ad74;
  }
  if (alStack_110 == local_f0) {
    pcVar46 = *(code **)(*local_f0 + 0x20);
LAB_00b8ada4:
    (*pcVar46)();
  }
  else if (local_f0 != (long *)0x0) {
    pcVar46 = *(code **)(*local_f0 + 0x28);
    goto LAB_00b8ada4;
  }
  if (__ptr != (long *)0x0) {
    free(__ptr);
  }
  if (local_1e8 != (undefined4 *)0x0) {
    local_1e0 = local_1e8;
    free(local_1e8);
  }
LAB_00b8adc4:
  if (*(long *)(lVar8 + 0x28) == local_a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b8af48  FUN_00b8af48  size=1368

void FUN_00b8af48(undefined1 *param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  uint uVar9;
  ulong uVar10;
  char *pcVar11;
  undefined8 uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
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
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined8 local_78;
  undefined *local_70 [2];
  
  uVar13 = *(ulong *)(param_3 + 0x20);
  lVar14 = *(long *)(param_3 + 8);
  lVar15 = *(long *)(param_3 + 0x10);
  uVar10 = uVar13 + *(long *)(param_3 + 0x28);
  plVar17 = (long *)(lVar14 + (uVar10 / 0x55) * 8);
  if (lVar15 == lVar14) {
    lVar16 = 0;
  }
  else {
    lVar16 = *plVar17 + (uVar10 % 0x55) * 0x30;
  }
  do {
    if (lVar15 == lVar14) {
      if (lVar16 == 0) goto LAB_00b8b08c;
    }
    else if (lVar16 == *(long *)(lVar14 + (uVar13 / 0x55) * 8) + (uVar13 % 0x55) * 0x30) {
LAB_00b8b08c:
      uVar10 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,param_4 + 0x10);
      uVar9 = (uint)uVar10;
      if (((-1 < (int)uVar9) && (uVar9 < *(uint *)(param_2 + 0x21c))) &&
         ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar9 >> 6) * 8) >> (uVar10 & 0x3f) & 1)
          != 0)) {
        iVar1 = *(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(param_4 + 0x10) * 4);
        if (iVar1 == *(int *)(param_4 + 0x14)) {
          local_78 = CONCAT44(iVar1,*(int *)(param_4 + 0x10));
                    /* try { // try from 00b8b0e0 to 00b8b0eb has its CatchHandler @ 00b8b4a0 */
          pcVar11 = (char *)FUN_00cb7fe8(param_2,&local_78);
          if (*pcVar11 == '\0') goto LAB_00b8b460;
          fVar23 = *(float *)(pcVar11 + 0x24);
          fVar22 = *(float *)(pcVar11 + 0x28);
          fVar28 = -(float)*(undefined8 *)(pcVar11 + 0x10);
          fVar29 = -(float)((ulong)*(undefined8 *)(pcVar11 + 0x10) >> 0x20);
          fVar18 = -*(float *)(pcVar11 + 0x18);
          fVar30 = *(float *)(pcVar11 + 0x1c);
          fVar26 = *(float *)(pcVar11 + 0x20);
          fVar27 = *(float *)(param_4 + 0x28);
          fVar24 = *(float *)(param_4 + 0x2c);
          fVar19 = *(float *)(param_4 + 0x20);
          fVar25 = *(float *)(param_4 + 0x24);
          fVar20 = fVar28 * fVar28;
          fVar21 = fVar29 * fVar29;
          auVar31._4_4_ = fVar21;
          auVar31._0_4_ = fVar20;
          auVar31._8_4_ = fVar18 * fVar18;
          auVar31._12_4_ = fVar30 * fVar30;
          auVar2._4_4_ = fVar21;
          auVar2._0_4_ = fVar20;
          auVar2._8_4_ = fVar18 * fVar18;
          auVar2._12_4_ = fVar30 * fVar30;
          auVar31 = NEON_ext(auVar31,auVar2,8,1);
          fVar20 = SQRT(fVar20 + fVar21 + auVar31._0_4_ + auVar31._4_4_);
          fVar28 = fVar28 / fVar20;
          fVar29 = fVar29 / fVar20;
          fVar18 = fVar18 / fVar20;
          fVar30 = fVar30 / fVar20;
          fVar20 = fVar23 * fVar18 - fVar22 * fVar29;
          fVar32 = fVar22 * fVar28 - fVar26 * fVar18;
          fVar33 = fVar26 * fVar29 - fVar23 * fVar28;
          fVar20 = fVar20 + fVar20;
          fVar32 = fVar32 + fVar32;
          fVar33 = fVar33 + fVar33;
          fVar21 = (fVar24 * fVar28 + fVar19 * fVar30 + fVar25 * fVar18) - fVar27 * fVar29;
          fVar35 = (fVar24 * fVar29 + fVar25 * fVar30 + fVar27 * fVar28) - fVar19 * fVar18;
          fVar36 = (fVar27 * fVar30 + fVar24 * fVar18 + fVar19 * fVar29) - fVar25 * fVar28;
          fVar34 = ((fVar24 * fVar30 - fVar19 * fVar28) - fVar25 * fVar29) - fVar27 * fVar18;
          fVar22 = (fVar32 * fVar28 - fVar20 * fVar29) + (fVar33 * fVar30 - fVar22);
          fVar26 = (fVar20 * fVar30 - fVar26) + (fVar33 * fVar29 - fVar32 * fVar18);
          fVar23 = (fVar20 * fVar18 - fVar33 * fVar28) + (fVar32 * fVar30 - fVar23);
          fVar18 = fVar21 * fVar21;
          fVar20 = fVar35 * fVar35;
          fVar29 = fVar27 * fVar26 - fVar19 * fVar22;
          fVar30 = fVar19 * fVar23 - fVar25 * fVar26;
          auVar5._4_4_ = fVar20;
          auVar5._0_4_ = fVar18;
          auVar5._8_4_ = fVar36 * fVar36;
          auVar5._12_4_ = fVar34 * fVar34;
          auVar6._4_4_ = fVar20;
          auVar6._0_4_ = fVar18;
          auVar6._8_4_ = fVar36 * fVar36;
          auVar6._12_4_ = fVar34 * fVar34;
          auVar31 = NEON_ext(auVar5,auVar6,8,1);
          fVar29 = fVar29 + fVar29;
          fVar28 = fVar25 * fVar22 - fVar27 * fVar23;
          fVar30 = fVar30 + fVar30;
          fVar18 = fVar18 + fVar20;
          fVar20 = auVar31._0_4_ + auVar31._4_4_;
          fVar28 = fVar28 + fVar28;
          fVar22 = fVar24 + fVar30 * fVar22;
          fVar32 = fVar25 * fVar30 - fVar27 * fVar29;
          fVar25 = fVar25 * fVar28;
          fVar26 = fVar24 + fVar28 * fVar26;
          fVar27 = fVar27 * fVar28 - fVar19 * fVar30;
          fVar28 = *(float *)(param_4 + 0x30);
          fVar30 = *(float *)(param_4 + 0x34);
          fVar24 = fVar24 + fVar29 * fVar23;
          fVar23 = *(float *)(param_4 + 0x38);
          goto LAB_00b8b3d8;
        }
      }
      *param_1 = 0;
      return;
    }
    lVar14 = lVar16;
    if (lVar16 == *plVar17) {
      lVar14 = plVar17[-1] + 0xff0;
    }
    uVar10 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))(param_2 + 0x1e0,lVar14 + -0x30);
    uVar9 = (uint)uVar10;
    if (((-1 < (int)uVar9) && (uVar9 < *(uint *)(param_2 + 0x21c))) &&
       (((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar9 >> 6) * 8) >> (uVar10 & 0x3f) & 1)
         != 0 && (*(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(lVar14 + -0x30) * 4) ==
                  *(int *)(lVar14 + -0x2c))))) {
      lVar14 = lVar16;
      if (lVar16 == *plVar17) {
        lVar16 = plVar17[-1] + 0xff0;
        lVar14 = plVar17[-1] + 0xff0;
      }
      local_78 = *(undefined8 *)(lVar16 + -0x30);
                    /* try { // try from 00b8b278 to 00b8b447 has its CatchHandler @ 00b8b4a4 */
      pcVar11 = (char *)FUN_00cb7fe8(param_2,&local_78);
      if (*pcVar11 == '\0') {
        FUN_0191138c(local_70,"Attempted to access the value of an uninitialized optional object.");
        local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b8b458 to 00b8b45f has its CatchHandler @ 00b8b48c */
        FUN_006be334(local_70);
LAB_00b8b460:
                    /* try { // try from 00b8b460 to 00b8b46f has its CatchHandler @ 00b8b4a0 */
        FUN_0191138c(local_70,"Attempted to access the value of an uninitialized optional object.");
        local_70[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b8b480 to 00b8b487 has its CatchHandler @ 00b8b488 */
        uVar12 = FUN_006be334(local_70);
                    /* catch() { ... } // from try @ 00b8b480 with catch @ 00b8b488 */
                    /* catch() { ... } // from try @ 00b8b458 with catch @ 00b8b48c */
        FUN_01923760(local_70);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar12);
      }
      fVar23 = *(float *)(pcVar11 + 0x24);
      fVar22 = *(float *)(pcVar11 + 0x28);
      fVar28 = -(float)*(undefined8 *)(pcVar11 + 0x10);
      fVar29 = -(float)((ulong)*(undefined8 *)(pcVar11 + 0x10) >> 0x20);
      fVar18 = -*(float *)(pcVar11 + 0x18);
      fVar30 = *(float *)(pcVar11 + 0x1c);
      fVar26 = *(float *)(pcVar11 + 0x20);
      fVar27 = *(float *)(lVar14 + -0x18);
      fVar24 = *(float *)(lVar14 + -0x14);
      fVar19 = *(float *)(lVar14 + -0x20);
      fVar25 = *(float *)(lVar14 + -0x1c);
      fVar20 = fVar28 * fVar28;
      fVar21 = fVar29 * fVar29;
      auVar3._4_4_ = fVar21;
      auVar3._0_4_ = fVar20;
      auVar3._8_4_ = fVar18 * fVar18;
      auVar3._12_4_ = fVar30 * fVar30;
      auVar4._4_4_ = fVar21;
      auVar4._0_4_ = fVar20;
      auVar4._8_4_ = fVar18 * fVar18;
      auVar4._12_4_ = fVar30 * fVar30;
      auVar31 = NEON_ext(auVar3,auVar4,8,1);
      fVar20 = SQRT(fVar20 + fVar21 + auVar31._0_4_ + auVar31._4_4_);
      fVar28 = fVar28 / fVar20;
      fVar29 = fVar29 / fVar20;
      fVar18 = fVar18 / fVar20;
      fVar30 = fVar30 / fVar20;
      fVar20 = fVar23 * fVar18 - fVar22 * fVar29;
      fVar32 = fVar22 * fVar28 - fVar26 * fVar18;
      fVar33 = fVar26 * fVar29 - fVar23 * fVar28;
      fVar20 = fVar20 + fVar20;
      fVar32 = fVar32 + fVar32;
      fVar33 = fVar33 + fVar33;
      fVar21 = (fVar24 * fVar28 + fVar19 * fVar30 + fVar25 * fVar18) - fVar27 * fVar29;
      fVar35 = (fVar24 * fVar29 + fVar25 * fVar30 + fVar27 * fVar28) - fVar19 * fVar18;
      fVar36 = (fVar27 * fVar30 + fVar24 * fVar18 + fVar19 * fVar29) - fVar25 * fVar28;
      fVar34 = ((fVar24 * fVar30 - fVar19 * fVar28) - fVar25 * fVar29) - fVar27 * fVar18;
      fVar22 = (fVar32 * fVar28 - fVar20 * fVar29) + (fVar33 * fVar30 - fVar22);
      fVar26 = (fVar20 * fVar30 - fVar26) + (fVar33 * fVar29 - fVar32 * fVar18);
      fVar23 = (fVar20 * fVar18 - fVar33 * fVar28) + (fVar32 * fVar30 - fVar23);
      fVar18 = fVar21 * fVar21;
      fVar20 = fVar35 * fVar35;
      fVar29 = fVar27 * fVar26 - fVar19 * fVar22;
      fVar30 = fVar19 * fVar23 - fVar25 * fVar26;
      auVar7._4_4_ = fVar20;
      auVar7._0_4_ = fVar18;
      auVar7._8_4_ = fVar36 * fVar36;
      auVar7._12_4_ = fVar34 * fVar34;
      auVar8._4_4_ = fVar20;
      auVar8._0_4_ = fVar18;
      auVar8._8_4_ = fVar36 * fVar36;
      auVar8._12_4_ = fVar34 * fVar34;
      auVar31 = NEON_ext(auVar7,auVar8,8,1);
      fVar29 = fVar29 + fVar29;
      fVar28 = fVar25 * fVar22 - fVar27 * fVar23;
      fVar30 = fVar30 + fVar30;
      fVar18 = fVar18 + fVar20;
      fVar20 = auVar31._0_4_ + auVar31._4_4_;
      fVar28 = fVar28 + fVar28;
      fVar22 = fVar24 + fVar30 * fVar22;
      fVar32 = fVar25 * fVar30 - fVar27 * fVar29;
      fVar25 = fVar25 * fVar28;
      fVar26 = fVar24 + fVar28 * fVar26;
      fVar27 = fVar27 * fVar28 - fVar19 * fVar30;
      fVar28 = *(float *)(lVar14 + -0x10);
      fVar30 = *(float *)(lVar14 + -0xc);
      fVar24 = fVar24 + fVar29 * fVar23;
      fVar23 = *(float *)(lVar14 + -8);
LAB_00b8b3d8:
      fVar18 = SQRT(fVar18 + fVar20);
      *(float *)(param_1 + 0x20) = fVar28 + fVar26 + fVar32;
      *(float *)(param_1 + 0x24) = fVar30 + fVar24 + fVar27;
      *(float *)(param_1 + 0x28) = fVar23 + (fVar19 * fVar29 - fVar25) + fVar22;
      *(ulong *)(param_1 + 0x18) = CONCAT44(fVar34 / fVar18,fVar36 / fVar18);
      *(ulong *)(param_1 + 0x10) = CONCAT44(fVar35 / fVar18,fVar21 / fVar18);
      *param_1 = 1;
      return;
    }
    if (lVar16 == *plVar17) {
      plVar17 = plVar17 + -1;
      lVar16 = *plVar17 + 0xff0;
    }
    uVar13 = *(ulong *)(param_3 + 0x20);
    lVar14 = *(long *)(param_3 + 8);
    lVar15 = *(long *)(param_3 + 0x10);
    lVar16 = lVar16 + -0x30;
  } while( true );
}


// ==== 00b8b4a8  FUN_00b8b4a8  size=1104

void FUN_00b8b4a8(undefined8 *param_1,long param_2,long param_3)

{
  long *plVar1;
  int iVar2;
  undefined4 uVar3;
  long lVar4;
  undefined1 auVar5 [16];
  bool bVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  int local_c0;
  int iStack_bc;
  undefined8 local_b8;
  undefined *local_b0 [2];
  undefined8 local_a0 [2];
  float local_90;
  float fStack_8c;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float fStack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  uVar10 = *(ulong *)(param_3 + 0x20);
  lVar12 = *(long *)(param_3 + 8);
  lVar11 = *(long *)(param_3 + 0x10);
  uVar9 = uVar10 + *(long *)(param_3 + 0x28);
  plVar14 = (long *)(lVar12 + (uVar9 / 0x55) * 8);
  if (lVar11 == lVar12) {
    lVar15 = 0;
  }
  else {
    lVar15 = *plVar14 + (uVar9 % 0x55) * 0x30;
  }
  plVar1 = (long *)(param_2 + 0x1e0);
  bVar6 = false;
  do {
    if (lVar11 == lVar12) {
      if (lVar15 == 0) goto LAB_00b8b898;
    }
    else if (lVar15 == *(long *)(lVar12 + (uVar10 / 0x55) * 8) + (uVar10 % 0x55) * 0x30)
    goto LAB_00b8b898;
    lVar12 = lVar15;
    if (lVar15 == *plVar14) {
      lVar12 = plVar14[-1] + 0xff0;
    }
                    /* try { // try from 00b8b5d0 to 00b8b5d7 has its CatchHandler @ 00b8b918 */
    uVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,lVar12 + -0x30);
    uVar7 = (uint)uVar9;
    if ((((-1 < (int)uVar7) && (uVar7 < *(uint *)(param_2 + 0x21c))) &&
        ((*(ulong *)(*(long *)(param_2 + 0x200) + (ulong)(uVar7 >> 6) * 8) >> (uVar9 & 0x3f) & 1) !=
         0)) && (*(int *)(*(long *)(param_2 + 0x220) + (long)*(int *)(lVar12 + -0x30) * 4) ==
                 *(int *)(lVar12 + -0x2c))) {
      lVar12 = lVar15;
      if (lVar15 == *plVar14) {
        lVar12 = plVar14[-1] + 0xff0;
      }
      local_a0[0] = *(undefined8 *)(lVar12 + -0x30);
                    /* try { // try from 00b8b63c to 00b8b647 has its CatchHandler @ 00b8b914 */
      iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,local_a0);
      local_b8 = *(undefined8 *)(*(long *)(param_2 + 0x290) + (long)iVar8 * 0x150 + 0x70);
                    /* try { // try from 00b8b664 to 00b8b66f has its CatchHandler @ 00b8b910 */
      iVar8 = (**(code **)(*(long *)(param_2 + 0x2b0) + 0x30))((long *)(param_2 + 0x2b0),&local_b8);
      lVar11 = *plVar14;
      lVar12 = lVar15;
      if (lVar15 == lVar11) {
        lVar12 = plVar14[-1] + 0xff0;
      }
      lVar13 = *(long *)(param_2 + 0x360) + (long)iVar8 * 0xc0;
      iVar8 = *(int *)(lVar13 + 0xa8);
      iVar2 = *(int *)(lVar13 + 0xac);
      if ((*(int *)(lVar12 + -0x30) == iVar8) && (*(int *)(lVar12 + -0x2c) == iVar2)) {
        if (lVar15 == lVar11) {
          lVar15 = plVar14[-1] + 0xff0;
        }
        uVar3 = *(undefined4 *)(lVar15 + -0x2c);
        uVar27 = *(undefined8 *)(lVar15 + -0x18);
        uVar26 = *(undefined8 *)(lVar15 + -0x20);
        uVar23 = *(undefined4 *)(lVar15 + -0x10);
        uVar20 = *(undefined4 *)(lVar15 + -0xc);
        uVar18 = *(undefined4 *)(lVar15 + -8);
        if (bVar6) {
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar15 + -0x30);
          *(undefined4 *)((long)param_1 + 0x14) = uVar3;
          param_1[5] = uVar27;
          param_1[4] = uVar26;
          *(undefined4 *)(param_1 + 6) = uVar23;
          *(undefined4 *)((long)param_1 + 0x34) = uVar20;
          *(undefined4 *)(param_1 + 7) = uVar18;
        }
        else {
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)(lVar15 + -0x30);
          *(undefined4 *)((long)param_1 + 0x14) = uVar3;
          param_1[5] = uVar27;
          param_1[4] = uVar26;
          *(undefined4 *)(param_1 + 6) = uVar23;
          *(undefined4 *)((long)param_1 + 0x34) = uVar20;
          *(undefined4 *)(param_1 + 7) = uVar18;
          *(undefined1 *)param_1 = 1;
        }
LAB_00b8b898:
        if (*(long *)(lVar4 + 0x28) == local_68) {
          return;
        }
LAB_00b8b8f4:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      if (!bVar6) {
        lVar12 = lVar15;
        if (lVar15 == lVar11) {
          lVar12 = plVar14[-1] + 0xff0;
        }
        local_b0[0] = *(undefined **)(lVar12 + -0x30);
                    /* try { // try from 00b8b6e0 to 00b8b6f3 has its CatchHandler @ 00b8b90c */
        local_c0 = iVar8;
        iStack_bc = iVar2;
        FUN_00cbb388(local_a0,param_2,local_b0,&local_c0);
        lVar12 = lVar15;
        if (lVar15 == *plVar14) {
          lVar12 = plVar14[-1] + 0xff0;
        }
        if ((char)local_a0[0] == '\0') {
                    /* try { // try from 00b8b8cc to 00b8b8db has its CatchHandler @ 00b8b908 */
          FUN_0191138c(local_b0,"Attempted to access the value of an uninitialized optional object."
                      );
          local_b0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00b8b8ec to 00b8b8f3 has its CatchHandler @ 00b8b8f8 */
          FUN_006be334(local_b0);
          goto LAB_00b8b8f4;
        }
        fVar16 = *(float *)(lVar12 + -0x20);
        fVar19 = *(float *)(lVar12 + -0x1c);
        fVar29 = *(float *)(lVar12 + -0x18);
        fVar28 = *(float *)(lVar12 + -0x14);
        fVar32 = ((fVar28 * fStack_84 - fVar16 * local_90) - fStack_8c * fVar19) - local_88 * fVar29
        ;
        fVar31 = (local_90 + fVar29 * (fStack_84 + fVar19 * fVar28 * fStack_8c)) - local_88 * fVar16
        ;
        fVar25 = (fVar19 + local_88 * (fStack_84 + fVar16 * fVar28 * local_90)) - fVar29 * fStack_8c
        ;
        fVar34 = fVar16 * local_7c - fVar19 * local_80;
        fVar35 = fVar19 * fStack_78 - fVar29 * local_7c;
        fVar33 = fVar29 * local_80 - fVar16 * fStack_78;
        fVar34 = fVar34 + fVar34;
        fVar35 = fVar35 + fVar35;
        fVar33 = fVar33 + fVar33;
        fVar21 = (fVar16 + fStack_8c * (fStack_84 + fVar29 * fVar28 * local_88)) - fVar19 * local_90
        ;
        fVar17 = *(float *)(lVar12 + -0xc) +
                 fVar28 + fVar33 * local_7c + (fVar29 * fVar35 - fVar16 * fVar34);
        fVar22 = fVar25 * fVar25;
        fVar24 = fVar31 * fVar31;
        auVar30._4_4_ = fVar24;
        auVar30._0_4_ = fVar22;
        auVar30._8_4_ = fVar21 * fVar21;
        auVar30._12_4_ = fVar32 * fVar32;
        auVar5._4_4_ = fVar24;
        auVar5._0_4_ = fVar22;
        auVar5._8_4_ = fVar21 * fVar21;
        auVar5._12_4_ = fVar32 * fVar32;
        auVar30 = NEON_ext(auVar30,auVar5,8,1);
        fVar24 = SQRT(fVar22 + fVar24 + auVar30._0_4_ + auVar30._4_4_);
        fVar22 = *(float *)(lVar12 + -0x10) +
                 fVar28 + fVar35 * local_80 + (fVar19 * fVar34 - fVar29 * fVar33);
        uVar26 = CONCAT44(fVar31 / fVar24,fVar25 / fVar24);
        uVar27 = CONCAT44(fVar32 / fVar24,fVar21 / fVar24);
        fVar16 = *(float *)(lVar12 + -8) +
                 (fVar16 * fVar33 - fVar19 * fVar35) + fVar28 + fVar34 * fStack_78;
        if (bVar6) {
          *(int *)(param_1 + 2) = iVar8;
          *(int *)((long)param_1 + 0x14) = iVar2;
          param_1[5] = uVar27;
          param_1[4] = uVar26;
          *(float *)(param_1 + 6) = fVar22;
          *(float *)((long)param_1 + 0x34) = fVar17;
          *(float *)(param_1 + 7) = fVar16;
        }
        else {
          *(int *)(param_1 + 2) = iVar8;
          *(int *)((long)param_1 + 0x14) = iVar2;
          param_1[5] = uVar27;
          param_1[4] = uVar26;
          *(float *)(param_1 + 6) = fVar22;
          *(float *)((long)param_1 + 0x34) = fVar17;
          *(float *)(param_1 + 7) = fVar16;
          bVar6 = true;
          *(undefined1 *)param_1 = 1;
        }
      }
    }
    if (lVar15 == *plVar14) {
      plVar14 = plVar14 + -1;
      lVar15 = *plVar14 + 0xff0;
    }
    uVar10 = *(ulong *)(param_3 + 0x20);
    lVar12 = *(long *)(param_3 + 8);
    lVar11 = *(long *)(param_3 + 0x10);
    lVar15 = lVar15 + -0x30;
  } while( true );
}


// ==== 00b8b934  FUN_00b8b934  size=32

void FUN_00b8b934(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_019419e0;
  return;
}


// ==== 00b8b954  FUN_00b8b954  size=16

void FUN_00b8b954(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_019419e0;
  return;
}


// ==== 00b8b964  FUN_00b8b964  size=72

long FUN_00b8b964(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper13resetAllPosesERNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEEE3$_0"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper13resetAllPosesERNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEEE3$_0"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b8b9ac  FUN_00b8b9ac  size=12

undefined ** FUN_00b8b9ac(void)

{
  return &PTR_PTR_01941a40;
}


// ==== 00b8b9b8  FUN_00b8b9b8  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8b9b8(uint *param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  if (*(long *)(param_2 + 8) != *(long *)(param_2 + 0x10)) {
    uVar2 = *(uint *)(*(long *)(param_2 + 0x10) + -4);
    iVar5 = 0x40;
    if ((ulong)(uVar2 + 1) == *(long *)(param_2 + 0x18) - *(long *)(param_2 + 8) >> 2) {
      iVar5 = 0x40 - *(int *)(param_2 + 0x38);
    }
    uVar8 = *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar2 * 8);
    uVar6 = ~uVar8;
    uVar6 = (uVar6 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar6 & 0x5555555555555555) << 1;
    uVar6 = (uVar6 & 0xcccccccccccccccc) >> 2 | (uVar6 & 0x3333333333333333) << 2;
    uVar6 = (uVar6 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar6 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar6 = (uVar6 & 0xff00ff00ff00ff00) >> 8 | (uVar6 & 0xff00ff00ff00ff) << 8;
    uVar6 = (uVar6 & 0xffff0000ffff0000) >> 0x10 | (uVar6 & 0xffff0000ffff) << 0x10;
    uVar6 = LZCOUNT(uVar6 >> 0x20 | uVar6 << 0x20);
    uVar8 = 1L << (uVar6 & 0x3f) | uVar8;
    uVar10 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    *(ulong *)(*(long *)(param_2 + 0x20) + (ulong)uVar2 * 8) = uVar8;
    if (iVar5 == (int)CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9)) {
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -4;
    }
    uVar10 = *param_3;
    uVar2 = (int)uVar6 + uVar2 * 0x40;
    puVar4 = (undefined8 *)(*(long *)(param_2 + 0x70) + (ulong)uVar2 * 0x120);
    uVar11 = *param_5;
    puVar4[1] = param_3[1];
    *puVar4 = uVar10;
    uVar10 = *param_4;
    puVar4[3] = param_4[1];
    puVar4[2] = uVar10;
    uVar7 = param_4[2];
    uVar1 = *(undefined4 *)(param_4 + 3);
    puVar4[6] = uVar11;
    uVar11 = _UNK_004137b8;
    uVar10 = _DAT_004137b0;
    puVar4[0x1e] = 0;
    *(undefined4 *)(puVar4 + 0x1f) = 0;
    puVar4[9] = 0;
    puVar4[8] = 0;
    puVar4[0xb] = 0;
    puVar4[10] = 0;
    puVar4[0xd] = 0;
    puVar4[0xc] = 0;
    puVar4[0xf] = 0;
    puVar4[0xe] = 0;
    puVar4[0x11] = 0;
    puVar4[0x10] = 0;
    puVar4[0x13] = 0;
    puVar4[0x12] = 0;
    puVar4[0x15] = 0;
    puVar4[0x14] = 0;
    puVar4[0x17] = 0;
    puVar4[0x16] = 0;
    puVar4[0x19] = 0;
    puVar4[0x18] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1c] = 0;
    *(undefined8 *)((long)puVar4 + 0x104) = uVar11;
    *(undefined8 *)((long)puVar4 + 0xfc) = uVar10;
    *(undefined4 *)(puVar4 + 5) = uVar1;
    puVar4[4] = uVar7;
    *(undefined4 *)((long)puVar4 + 0x117) = 0;
    puVar4[0x22] = 0;
    *(undefined8 *)(*(long *)(param_2 + 0x58) + (ulong)uVar2 * 8) = 0xffffffffffffffff;
    uVar3 = *(uint *)(*(long *)(param_2 + 0x40) + (long)(int)uVar2 * 4);
    *param_1 = uVar2;
    param_1[1] = uVar3;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_006bb370(1,"!(full())","No more free slots. Capacity: {}",0x20,*(undefined4 *)(param_2 + 0x3c)
              );
}


// ==== 00b8bae8  FUN_00b8bae8  size=64

void FUN_00b8bae8(long param_1)

{
  FUN_00b8bb28(param_1,0,0);
  *(undefined8 *)(param_1 + 0x5c8) = 0;
  *(undefined8 *)(param_1 + 0x5c0) = 0;
  *(undefined8 *)(param_1 + 0x5b8) = 0;
  *(undefined4 *)(param_1 + 0x618) = 0;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(undefined8 *)(param_1 + 0x5d8) = 0;
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  *(undefined8 *)(param_1 + 0x600) = 0;
  *(undefined8 *)(param_1 + 0x5f8) = 0;
  *(undefined8 *)(param_1 + 0x608) = 0;
  return;
}


// ==== 00b8bb28  FUN_00b8bb28  size=964

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8bb28(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 *__s;
  ulong uVar5;
  int *piVar6;
  long lVar7;
  undefined1 auStack_60 [8];
  byte local_58;
  char local_57 [8];
  undefined4 local_4f;
  undefined1 local_4b;
  void *local_48;
  
  *param_1 = param_2;
  param_1[1] = -1;
  piVar6 = param_1 + 6;
  param_1[8] = 0;
  param_1[9] = 0;
  piVar6[0] = 0;
  piVar6[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  if (param_2 == 0) {
    *param_1 = 0;
    param_1[4] = 0;
    param_1[5] = 0;
  }
  else {
    if (param_2 < 0) {
                    /* try { // try from 00b8bee4 to 00b8beeb has its CatchHandler @ 00b8bf30 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(piVar6);
    }
    lVar7 = (long)param_2;
                    /* try { // try from 00b8bb74 to 00b8bb7b has its CatchHandler @ 00b8bf30 */
    __s = (undefined4 *)FUN_0068b3fc(lVar7 * 4);
    *(undefined4 **)(param_1 + 6) = __s;
    *(undefined4 **)(param_1 + 10) = __s + lVar7;
    memset(__s,0,lVar7 * 4);
    *(undefined4 **)(param_1 + 8) = __s + lVar7;
    *param_1 = param_2;
    *(undefined4 **)(param_1 + 4) = __s;
    *__s = 0xffffffff;
    if ((1 < param_2) && (__s[1] = 0xffffffff, 2 < *param_1)) {
      lVar7 = 2;
      do {
        *(undefined4 *)(*(long *)(param_1 + 4) + lVar7 * 4) = 0xffffffff;
        lVar7 = lVar7 + 1;
      } while (lVar7 < *param_1);
    }
  }
  uVar3 = _UNK_0040fbd8;
  uVar2 = _DAT_0040fbd0;
  uVar5 = 5;
  param_1[0x10] = 0x6fcbd068;
  lVar7 = 4;
  param_1[0x16c] = 5;
  param_1[0x16d] = 0;
  *(undefined8 *)(param_1 + 0xe) = uVar3;
  *(undefined8 *)(param_1 + 0xc) = uVar2;
  do {
    param_1[uVar5 + 0xc] =
         (int)uVar5 + (param_1[lVar7 + 0xc] ^ (uint)param_1[lVar7 + 0xc] >> 0x1e) * 0x6c078965;
    lVar7 = *(long *)(param_1 + 0x16c);
    uVar5 = lVar7 + 1;
    *(ulong *)(param_1 + 0x16c) = uVar5;
  } while (uVar5 < 0x15f);
  uVar4 = (param_1[0x16a] ^ param_1[0xba]) << 1;
  if ((param_1[0x16a] ^ param_1[0xba]) < 0) {
    uVar4 = uVar4 ^ 0x71dcf;
  }
  uVar4 = param_1[0xc] & 0xfff80000U | uVar4 & 0x7ffff;
  param_1[0xc] = uVar4;
  if (uVar4 == 0) {
    lVar7 = 0x34;
    do {
      if (lVar7 == 0x5ac) {
        param_1[0xc] = -0x80000000;
        break;
      }
      piVar6 = (int *)((long)param_1 + lVar7);
      lVar7 = lVar7 + 4;
    } while (*piVar6 == 0);
  }
  if (param_3 == 0xffffffff) {
    local_58 = 0x18;
    local_4f = 0x6d6f646e;
    local_4b = 0;
                    /* try { // try from 00b8bdb4 to 00b8bdbf has its CatchHandler @ 00b8bf0c */
    local_57 = (char  [8])s_Unable_to_read_from__dev_urandom_00392667._20_8_;
    FUN_01910f98(auStack_60,&local_58);
    if ((local_58 & 1) != 0) {
      free(local_48);
    }
                    /* try { // try from 00b8bdd0 to 00b8bdd7 has its CatchHandler @ 00b8befc */
    uVar4 = FUN_0191104c(auStack_60);
    FUN_01911034(auStack_60);
    if (2 < (*(uint *)(PTR_PTR_0199d6b8 + 0x10) & 0xf)) {
                    /* try { // try from 00b8be04 to 00b8be1f has its CatchHandler @ 00b8beec */
      FUN_006e0b30(PTR_PTR_0199d6b8,3,"RandomVersionSlotMap random seed w/ {} ({})",0x2b,uVar4,
                   (long)(int)uVar4);
    }
    uVar1 = (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 1;
    uVar5 = 3;
    param_1[0xc] = uVar4;
    param_1[0xd] = uVar1;
    param_1[0xe] = (uVar1 ^ uVar1 >> 0x1e) * 0x6c078965 + 2;
    param_1[0x16c] = 3;
    param_1[0x16d] = 0;
    lVar7 = 2;
    do {
      param_1[uVar5 + 0xc] =
           (int)uVar5 + (param_1[lVar7 + 0xc] ^ (uint)param_1[lVar7 + 0xc] >> 0x1e) * 0x6c078965;
      lVar7 = *(long *)(param_1 + 0x16c);
      uVar5 = lVar7 + 1;
      *(ulong *)(param_1 + 0x16c) = uVar5;
    } while (uVar5 < 0x15f);
    uVar4 = (param_1[0x16a] ^ param_1[0xba]) << 1;
    if ((param_1[0x16a] ^ param_1[0xba]) < 0) {
      uVar4 = uVar4 ^ 0x71dcf;
    }
    uVar4 = param_1[0xc] & 0xfff80000U | uVar4 & 0x7ffff;
    param_1[0xc] = uVar4;
    if (uVar4 == 0) {
      lVar7 = 0x34;
      do {
        if (lVar7 == 0x5ac) goto LAB_00b8bec4;
        piVar6 = (int *)((long)param_1 + lVar7);
        lVar7 = lVar7 + 4;
      } while (*piVar6 == 0);
    }
  }
  else {
    if (2 < (*(uint *)(PTR_PTR_0199d6b8 + 0x10) & 0xf)) {
                    /* try { // try from 00b8bcbc to 00b8bcd7 has its CatchHandler @ 00b8bef4 */
      FUN_006e0b30(PTR_PTR_0199d6b8,3,"RandomVersionSlotMap deterministic seed w/ {} ({})",0x32,
                   param_3,(long)(int)param_3);
    }
    uVar4 = (param_3 ^ param_3 >> 0x1e) * 0x6c078965 + 1;
    uVar5 = 3;
    param_1[0xc] = param_3;
    param_1[0xd] = uVar4;
    param_1[0xe] = (uVar4 ^ uVar4 >> 0x1e) * 0x6c078965 + 2;
    param_1[0x16c] = 3;
    param_1[0x16d] = 0;
    lVar7 = 2;
    do {
      param_1[uVar5 + 0xc] =
           (int)uVar5 + (param_1[lVar7 + 0xc] ^ (uint)param_1[lVar7 + 0xc] >> 0x1e) * 0x6c078965;
      lVar7 = *(long *)(param_1 + 0x16c);
      uVar5 = lVar7 + 1;
      *(ulong *)(param_1 + 0x16c) = uVar5;
    } while (uVar5 < 0x15f);
    uVar4 = (param_1[0x16a] ^ param_1[0xba]) << 1;
    if ((param_1[0x16a] ^ param_1[0xba]) < 0) {
      uVar4 = uVar4 ^ 0x71dcf;
    }
    uVar4 = param_1[0xc] & 0xfff80000U | uVar4 & 0x7ffff;
    param_1[0xc] = uVar4;
    if (uVar4 == 0) {
      lVar7 = 0x34;
      do {
        if (lVar7 == 0x5ac) {
LAB_00b8bec4:
          param_1[0xc] = -0x80000000;
          return;
        }
        piVar6 = (int *)((long)param_1 + lVar7);
        lVar7 = lVar7 + 4;
      } while (*piVar6 == 0);
    }
  }
  return;
}


// ==== 00b8bf50  FUN_00b8bf50  size=420

void FUN_00b8bf50(long param_1,undefined8 param_2,int param_3,undefined4 param_4,uint param_5)

{
  void *pvVar1;
  int iVar2;
  void *__s;
  long lVar3;
  size_t __n;
  long lVar4;
  void *pvVar5;
  char *local_80;
  ulong uStack_78;
  char *local_70;
  long lStack_68;
  
  iVar2 = (int)param_2;
  FUN_00b8bb28(param_1,param_2,param_4);
  lVar3 = (long)iVar2;
                    /* try { // try from 00b8bf8c to 00b8bf97 has its CatchHandler @ 00b8c0f4 */
  FUN_00b8c1c4(param_1 + 0x5b8,lVar3);
  lVar4 = (long)param_3;
  *(uint *)(param_1 + 0x5d0) = param_5;
  *(undefined8 *)(param_1 + 0x5d8) = 0;
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  if (param_3 == 0) {
    pvVar5 = (void *)0x0;
    __s = (void *)0x0;
  }
  else {
    if (param_3 < 0) {
                    /* try { // try from 00b8c0ec to 00b8c0f3 has its CatchHandler @ 00b8c104 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x5d8);
    }
    __n = lVar4 * 0x10;
                    /* try { // try from 00b8bfbc to 00b8bfc3 has its CatchHandler @ 00b8c104 */
    __s = (void *)FUN_0068b3fc(__n);
    *(void **)(param_1 + 0x5d8) = __s;
    *(void **)(param_1 + 0x5e8) = (void *)((long)__s + lVar4 * 0x10);
    pvVar5 = (void *)(__n + (long)__s);
    memset(__s,0xff,__n);
    *(void **)(param_1 + 0x5e0) = pvVar5;
  }
  pvVar1 = (void *)0x0;
  if ((long)pvVar5 - (long)__s != 0) {
    pvVar1 = __s;
  }
  *(undefined8 *)(param_1 + 0x5f8) = 0;
  *(undefined8 *)(param_1 + 0x608) = 0;
  *(void **)(param_1 + 0x5f0) = pvVar1;
  *(long *)(param_1 + 0x600) = (long)pvVar5 - (long)__s >> 4;
  *(undefined4 *)(param_1 + 0x618) = 0;
  if (param_3 < iVar2) {
    local_80 = "maxSubmapSize";
    local_70 = "historyCapacity";
    uStack_78 = lVar3;
    lStack_68 = lVar4;
                    /* try { // try from 00b8c060 to 00b8c07b has its CatchHandler @ 00b8c124 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("maxSubmapSize <= historyCapacity",&local_80,&DAT_0040e0d9,0);
  }
  if ((int)param_5 < 0) {
    uStack_78 = (ulong)(int)param_5;
    local_80 = "relocSubmapCapacity";
    local_70 = "0";
    lStack_68 = 0;
                    /* try { // try from 00b8c098 to 00b8c0b3 has its CatchHandler @ 00b8c120 */
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("relocSubmapCapacity >= 0",&local_80,&DAT_0040e0d9,0);
  }
  if ((int)param_5 < iVar2) {
    return;
  }
  uStack_78 = (ulong)param_5;
  local_80 = "relocSubmapCapacity";
  local_70 = "maxSubmapSize";
  lStack_68 = lVar3;
                    /* try { // try from 00b8c0d0 to 00b8c0eb has its CatchHandler @ 00b8c11c */
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("relocSubmapCapacity < maxSubmapSize",&local_80,&DAT_0040e0d9,0);
}


// ==== 00b8c1c4  FUN_00b8c1c4  size=196

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8c1c4(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x88888888888888 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b8c1fc to 00b8c287 has its CatchHandler @ 00b8c288 */
    puVar3 = (undefined8 *)FUN_0068b3fc(param_2 * 0x1e0);
    uVar2 = _UNK_00411948;
    uVar1 = _DAT_00411940;
    puVar4 = puVar3 + param_2 * 0x3c;
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar4;
    do {
      puVar3[0x39] = 0;
      puVar3[0x38] = 0;
      puVar3[0x3b] = 0;
      puVar3[0x3a] = 0;
      puVar3[0x35] = 0;
      puVar3[0x34] = 0;
      puVar3[0x37] = 0;
      puVar3[0x36] = 0;
      puVar3[0x31] = 0;
      puVar3[0x30] = 0;
      puVar3[0x33] = 0;
      puVar3[0x32] = 0;
      puVar3[0x2d] = 0;
      puVar3[0x2c] = 0;
      puVar3[0x2f] = 0;
      puVar3[0x2e] = 0;
      puVar3[0x29] = 0;
      puVar3[0x28] = 0;
      puVar3[0x2b] = 0;
      puVar3[0x2a] = 0;
      puVar3[0x25] = 0;
      puVar3[0x24] = 0;
      puVar3[0x27] = 0;
      puVar3[0x26] = 0;
      puVar3[0x21] = 0;
      puVar3[0x20] = 0;
      puVar3[0x23] = 0;
      puVar3[0x22] = 0;
      puVar3[0x1d] = 0;
      puVar3[0x1c] = 0;
      puVar3[0x1f] = 0;
      puVar3[0x1e] = 0;
      puVar3[0x19] = 0;
      puVar3[0x18] = 0;
      puVar3[0x1b] = 0;
      puVar3[0x1a] = 0;
      puVar3[0x15] = 0;
      puVar3[0x14] = 0;
      puVar3[0x17] = 0;
      puVar3[0x16] = 0;
      puVar3[0x11] = 0;
      puVar3[0x10] = 0;
      puVar3[0x13] = 0;
      puVar3[0x12] = 0;
      puVar3[0xd] = 0;
      puVar3[0xc] = 0;
      puVar3[0xf] = 0;
      puVar3[0xe] = 0;
      puVar3[9] = 0;
      puVar3[8] = 0;
      puVar3[0xb] = 0;
      puVar3[10] = 0;
      puVar3[5] = 0;
      puVar3[4] = 0;
      puVar3[7] = 0;
      puVar3[6] = 0;
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3[3] = 0;
      puVar3[2] = 0;
      puVar3[1] = uVar2;
      *puVar3 = uVar1;
      *(undefined1 *)(puVar3 + 2) = 0;
      *(undefined1 *)(puVar3 + 0x22) = 0;
      puVar3 = puVar3 + 0x3c;
    } while (puVar3 != puVar4);
    param_1[1] = puVar4;
  }
  return;
}


// ==== 00b8c2f8  FUN_00b8c2f8  size=436

void FUN_00b8c2f8(undefined8 *param_1,long param_2,int param_3)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  uint uVar10;
  ulong local_50;
  undefined1 auStack_48 [8];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00b8c324 to 00b8c3af has its CatchHandler @ 00b8c4ac */
  FUN_00866258(param_1,(long)*(int *)(param_2 + 0xc));
  uVar6 = *(uint *)(param_2 + 4);
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar8 = (ulong)(uVar6 + 1);
LAB_00b8c378:
    if (uVar6 + 1 == (int)uVar8) goto LAB_00b8c384;
  }
  else if ((int)uVar6 < 1) {
    uVar8 = 0;
    if (uVar6 == 0xffffffff) goto LAB_00b8c384;
  }
  else {
    uVar8 = 0;
    do {
      if (-1 < *(int *)(*(long *)(param_2 + 0x10) + uVar8 * 4)) goto LAB_00b8c378;
      uVar8 = uVar8 + 1;
    } while (uVar6 != uVar8);
    uVar8 = (ulong)uVar6;
    if (uVar6 + 1 == uVar6) goto LAB_00b8c384;
  }
  do {
    local_50 = uVar8 & 0xffffffff;
    uVar10 = (uint)uVar8;
    uVar8 = (ulong)(int)uVar10;
    local_50 = local_50 |
               (ulong)*(uint *)(*(long *)(param_2 + 0x10) +
                               (-(local_50 >> 0x1f) & 0xfffffffc00000000 | local_50 << 2)) << 0x20;
    lVar9 = *(long *)(param_2 + 0x5b8);
    if (*(int *)(lVar9 + (long)(int)uVar10 * 0x1e0 + 8) == param_3) {
      puVar4 = (ulong *)param_1[1];
      if (puVar4 < (ulong *)param_1[2]) {
        *puVar4 = local_50;
        *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(lVar9 + uVar8 * 0x1e0 + 0xc);
        param_1[1] = (long)puVar4 + 0xc;
      }
      else {
                    /* try { // try from 00b8c454 to 00b8c45f has its CatchHandler @ 00b8c4b0 */
        FUN_00b8d7bc(param_1,&local_50);
      }
    }
    uVar7 = *(uint *)(param_2 + 4);
    uVar1 = uVar7;
    if ((int)uVar7 <= (int)uVar10) {
      uVar1 = uVar10;
    }
    uVar2 = (long)(int)uVar7;
    if ((long)(int)uVar7 <= (long)uVar8) {
      uVar2 = uVar8;
    }
    uVar10 = uVar10 - 1;
    do {
      uVar8 = uVar8 + 1;
      uVar7 = uVar1;
      if (uVar8 - uVar2 == 1) break;
      uVar7 = uVar10 + 1;
      uVar10 = uVar7;
    } while (*(int *)(*(long *)(param_2 + 0x10) + uVar8 * 4) < 0);
  } while (uVar6 != uVar7);
LAB_00b8c384:
  uVar3 = *param_1;
  uVar5 = param_1[1];
  uVar8 = FUN_016ec6a0();
  if ((uVar8 & 1) == 0) {
    FUN_00b8ed7c(uVar3,uVar5,auStack_48);
  }
  else {
    FUN_00b8d8dc(uVar3,uVar5);
  }
  return;
}


// ==== 00b8c4cc  FUN_00b8c4cc  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8c4cc(int *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined1 local_140 [264];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (0 < *param_1) {
    lVar4 = 0;
    do {
      *(undefined4 *)(*(long *)(param_1 + 4) + lVar4 * 4) = 0xffffffff;
      lVar4 = lVar4 + 1;
    } while (lVar4 < *param_1);
  }
  puVar5 = *(undefined8 **)(param_1 + 0x16e);
  puVar6 = *(undefined8 **)(param_1 + 0x170);
  param_1[1] = -1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x182] = 0;
  param_1[0x183] = 0;
  param_1[0x17e] = 0;
  uVar3 = _UNK_00411948;
  uVar2 = _DAT_00411940;
  param_1[0x17f] = 0;
  for (; puVar5 != puVar6; puVar5 = puVar5 + 0x3c) {
    puVar5[1] = uVar3;
    *puVar5 = uVar2;
    local_140[0] = 0;
                    /* try { // try from 00b8c564 to 00b8c56b has its CatchHandler @ 00b8c5a4 */
    FUN_0079ad88(puVar5 + 2,local_140);
    if (*(char *)(puVar5 + 0x22) != '\0') {
      *(undefined1 *)(puVar5 + 0x22) = 0;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b8c5a8  FUN_00b8c5a8  size=56

bool FUN_00b8c5a8(long param_1,ulong *param_2)

{
  ulong uVar1;
  
  if ((-1 < (int)*param_2) && (-1 < *(int *)((long)param_2 + 4))) {
    uVar1 = *param_2;
    return *(int *)(*(long *)(param_1 + 0x10) +
                   (-(uVar1 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar1 & 0xffffffff) << 2)) ==
           (int)(uVar1 >> 0x20);
  }
  return false;
}


// ==== 00b8c5e0  FUN_00b8c5e0  size=72

undefined4 FUN_00b8c5e0(long param_1,ulong *param_2)

{
  ulong uVar1;
  
  if (((-1 < (int)(uint)*param_2) && (-1 < (int)*(uint *)((long)param_2 + 4))) &&
     (uVar1 = *param_2,
     *(int *)(*(long *)(param_1 + 0x10) +
             (-(uVar1 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar1 & 0xffffffff) << 2)) ==
     (int)(uVar1 >> 0x20))) {
    return *(undefined4 *)(*(long *)(param_1 + 0x5b8) + (ulong)(uint)*param_2 * 0x1e0 + 8);
  }
  return 0;
}


// ==== 00b8c628  FUN_00b8c628  size=64

undefined4 FUN_00b8c628(long param_1,ulong param_2)

{
  uint uVar1;
  
  uVar1 = (uint)(param_2 >> 0x20);
  if ((-1 < (int)(uVar1 | (uint)param_2)) &&
     (*(uint *)(*(long *)(param_1 + 0x10) +
               (-(ulong)((uint)param_2 >> 0x1f) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2))
      == uVar1)) {
    return *(undefined4 *)(*(long *)(param_1 + 0x5b8) + (param_2 & 0xffffffff) * 0x1e0 + 0xc);
  }
  return 0xffffffff;
}


// ==== 00b8c668  FUN_00b8c668  size=224

undefined8 FUN_00b8c668(int *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  
  if (param_1[3] == *param_1) {
    return 0xffffffffffffffff;
  }
  uVar4 = FUN_00b8c748();
  iVar3 = (int)uVar4;
  puVar5 = (undefined4 *)(*(long *)(param_1 + 0x16e) + (long)iVar3 * 0x1e0);
  *puVar5 = *(undefined4 *)param_2;
  puVar5[1] = *(undefined4 *)((long)param_2 + 4);
  *(undefined4 *)(*(long *)(param_1 + 0x16e) + (long)iVar3 * 0x1e0 + 8) = param_3;
  iVar2 = param_1[0x186];
  param_1[0x186] = iVar2 + 1;
  *(int *)(*(long *)(param_1 + 0x16e) + (long)iVar3 * 0x1e0 + 0xc) = iVar2 + 1;
  uVar7 = *(ulong *)(param_1 + 0x17e);
  uVar6 = *(ulong *)(param_1 + 0x180);
  uVar10 = *param_2;
  if (uVar7 == uVar6) {
    uVar8 = 0;
    if (uVar7 != 0) {
      uVar8 = (*(long *)(param_1 + 0x182) + 1U) / uVar7;
    }
    lVar9 = (*(long *)(param_1 + 0x182) + 1U) - uVar8 * uVar7;
    *(long *)(param_1 + 0x182) = lVar9;
  }
  else {
    lVar9 = *(long *)(param_1 + 0x182);
    uVar7 = uVar7 + 1;
    *(ulong *)(param_1 + 0x17e) = uVar7;
  }
  uVar8 = (uVar7 + lVar9) - 1;
  uVar7 = 0;
  if (uVar6 != 0) {
    uVar7 = uVar8 / uVar6;
  }
  puVar1 = (undefined8 *)(*(long *)(param_1 + 0x17c) + (uVar8 - uVar7 * uVar6) * 0x10);
  *puVar1 = uVar4;
  puVar1[1] = uVar10;
  return uVar4;
}


// ==== 00b8c748  FUN_00b8c748  size=288

undefined8 FUN_00b8c748(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  
  iVar2 = param_1[2];
  lVar9 = (long)iVar2;
  iVar1 = *(int *)(*(long *)(param_1 + 4) + lVar9 * 4);
  iVar5 = FUN_00731d68(param_1 + 0xc,0,0x7fffffff);
  puVar4 = PTR_PTR_0199d6b8;
  iVar6 = iVar5;
  iVar3 = -iVar1;
  if (-1 < iVar1) {
    iVar3 = iVar1;
  }
  while (iVar3 == iVar5) {
    if ((puVar4[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)puVar4,*(undefined8 *)(puVar4 + 8),
                         "RandomVersionSlotMap created duplicate random SubmapId version",0x3e);
    }
    iVar6 = FUN_00731d68(param_1 + 0xc,0,0x7fffffff);
    iVar3 = iVar6;
  }
  *(int *)(*(long *)(param_1 + 4) + lVar9 * 4) = iVar6;
  iVar6 = param_1[2];
  iVar1 = param_1[1];
  if (param_1[1] <= iVar2) {
    iVar1 = iVar2;
  }
  param_1[1] = iVar1;
  if (iVar6 < *param_1) {
    lVar7 = (long)*param_1 - (long)iVar6;
    piVar8 = (int *)(*(long *)(param_1 + 4) + (long)iVar6 * 4);
    do {
      iVar6 = iVar6 + 1;
      if (*piVar8 < 1) break;
      param_1[2] = iVar6;
      lVar7 = lVar7 + -1;
      piVar8 = piVar8 + 1;
    } while (lVar7 != 0);
  }
  param_1[3] = param_1[3] + 1;
  return CONCAT44(*(undefined4 *)(*(long *)(param_1 + 4) + lVar9 * 4),iVar2);
}


// ==== 00b8c868  FUN_00b8c868  size=288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b8c868(long param_1,ulong *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  undefined1 local_140 [264];
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((-1 < (int)(uint)*param_2) && (-1 < (int)*(uint *)((long)param_2 + 4))) {
    uVar7 = *param_2;
    iVar5 = (int)(uVar7 >> 0x20);
    if (*(int *)(*(long *)(param_1 + 0x10) +
                (-(uVar7 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar7 & 0xffffffff) << 2)) == iVar5) {
      if (-1 < (long)uVar7) {
        iVar6 = (int)uVar7;
        *(int *)(*(long *)(param_1 + 0x10) + (long)iVar6 * 4) = -iVar5;
        if (*(int *)(param_1 + 4) == iVar6) {
          uVar7 = uVar7 & 0xffffffff;
          do {
            iVar5 = (int)uVar7;
            uVar1 = iVar5 - 1;
            uVar7 = (ulong)uVar1;
            *(uint *)(param_1 + 4) = uVar1;
            if (iVar5 < 1) break;
          } while (*(int *)(*(long *)(param_1 + 0x10) + (ulong)uVar1 * 4) < 0);
        }
        if (iVar6 < *(int *)(param_1 + 8)) {
          *(int *)(param_1 + 8) = iVar6;
        }
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
        uVar7 = (ulong)(uint)*param_2;
      }
      uVar4 = _DAT_00411940;
      lVar8 = *(long *)(param_1 + 0x5b8);
      puVar3 = (undefined8 *)(lVar8 + (long)(int)uVar7 * 0x1e0);
      puVar3[1] = _UNK_00411948;
      *puVar3 = uVar4;
      local_140[0] = 0;
                    /* try { // try from 00b8c924 to 00b8c92b has its CatchHandler @ 00b8c988 */
      FUN_0079ad88(puVar3 + 2,local_140);
      lVar8 = lVar8 + (long)(int)uVar7 * 0x1e0;
      if (*(char *)(lVar8 + 0x110) != '\0') {
        *(undefined1 *)(lVar8 + 0x110) = 0;
      }
      uVar4 = 1;
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return;
      }
      goto LAB_00b8c95c;
    }
  }
  uVar4 = 0;
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00b8c95c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00b8c98c  FUN_00b8c98c  size=156

void FUN_00b8c98c(undefined8 *param_1,long param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  uVar2 = *param_3;
  if (*(int *)(*(long *)(param_2 + 0x10) +
              (-(uVar2 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar2 & 0xffffffff) << 2)) ==
      (int)(uVar2 >> 0x20)) {
    *param_1 = *(undefined8 *)(*(long *)(param_2 + 0x5b8) + (long)(int)uVar2 * 0x1e0);
    return;
  }
  lVar3 = *(long *)(param_2 + 0x5f8);
  if (lVar3 != 0) {
    uVar4 = *(ulong *)(param_2 + 0x608);
    uVar5 = *(ulong *)(param_2 + 0x600);
    do {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar4 / uVar5;
      }
      lVar6 = uVar4 - uVar1 * uVar5;
      if ((*(int *)(*(long *)(param_2 + 0x5f0) + lVar6 * 0x10) == (int)uVar2) &&
         (lVar6 = *(long *)(param_2 + 0x5f0) + lVar6 * 0x10,
         *(int *)(lVar6 + 4) == *(int *)((long)param_3 + 4))) {
        *param_1 = *(undefined8 *)(lVar6 + 8);
        return;
      }
      lVar3 = lVar3 + -1;
      uVar4 = uVar4 + 1;
    } while (lVar3 != 0);
  }
  *param_1 = 0xffffffffffffffff;
  return;
}


// ==== 00b8ca28  FUN_00b8ca28  size=452

void FUN_00b8ca28(undefined1 *param_1,long param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  
  uVar2 = *(uint *)(param_2 + 4);
  if (*(int *)(param_2 + 0xc) == 0) {
    uVar8 = (ulong)(uVar2 + 1);
LAB_00b8ca7c:
    if (uVar2 + 1 == (int)uVar8) goto LAB_00b8ca88;
  }
  else if ((int)uVar2 < 1) {
    uVar8 = 0;
    if (uVar2 == 0xffffffff) goto LAB_00b8ca88;
  }
  else {
    uVar8 = 0;
    do {
      if (-1 < *(int *)(*(long *)(param_2 + 0x10) + uVar8 * 4)) goto LAB_00b8ca7c;
      uVar8 = uVar8 + 1;
    } while (uVar2 != uVar8);
    uVar8 = (ulong)uVar2;
    if (uVar2 + 1 == uVar2) goto LAB_00b8ca88;
  }
  uVar8 = uVar8 & 0xffffffff;
  lVar9 = *(long *)(param_2 + 0x5b8);
  iVar7 = 0;
  lVar10 = (long)(int)uVar2;
  uVar12 = 0xffffffff;
  iVar11 = 0x7fffffff;
  uVar13 = 0xffffffff;
  do {
    uVar6 = (uint)uVar8;
    lVar4 = (long)(int)uVar6;
    if ((*(int *)(lVar9 + (long)(int)uVar6 * 0x1e0) == *param_3) &&
       (*(int *)(lVar9 + lVar4 * 0x1e0 + 4) == param_3[1])) {
      uVar3 = *(uint *)(*(long *)(param_2 + 0x10) +
                       (-(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2));
      iVar7 = iVar7 + 1;
      if ((int)(uVar3 | uVar6) < 0) {
        if (-1 < iVar11) {
          iVar11 = -1;
          goto LAB_00b8cb48;
        }
      }
      else if (*(int *)(lVar9 + uVar8 * 0x1e0 + 0xc) < iVar11) {
        iVar11 = *(int *)(lVar9 + uVar8 * 0x1e0 + 0xc);
LAB_00b8cb48:
        uVar12 = (ulong)uVar3;
        uVar13 = uVar8;
      }
    }
    lVar1 = lVar10;
    if (lVar10 <= lVar4) {
      lVar1 = lVar4;
    }
    do {
      lVar5 = lVar4;
      lVar4 = lVar1 + 1;
      if (lVar10 <= lVar5) break;
      lVar4 = lVar5 + 1;
    } while (*(int *)(*(long *)(param_2 + 0x10) + 4 + lVar5 * 4) < 0);
    uVar8 = (ulong)((int)lVar5 + 1);
  } while (uVar2 + 1 != (int)lVar4);
  if ((iVar7 < 2) || ((*(uint *)(PTR_PTR_01998578 + 0x10) & 0xf) == 0)) {
    if (iVar7 < 1) {
LAB_00b8ca88:
      *param_1 = 0;
      return;
    }
  }
  else {
    FUN_006e9650(PTR_PTR_01998578,1,"{} found {} submap records hold the same query krHandle",0x37,
                 "findSubmapId",0xc,iVar7);
  }
  *(ulong *)(param_1 + 4) = uVar13 | uVar12 << 0x20;
  *param_1 = 1;
  return;
}


// ==== 00b8cbec  FUN_00b8cbec  size=368

bool FUN_00b8cbec(long param_1,ulong *param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar3 = *param_2;
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) +
                  (-(uVar3 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar3 & 0xffffffff) << 2));
  iVar5 = (int)(uVar3 >> 0x20);
  if (iVar1 == iVar5) {
    lVar6 = *(long *)(param_1 + 0x5b8);
    iVar2 = (int)uVar3;
    puVar7 = (undefined4 *)(lVar6 + (long)iVar2 * 0x1e0);
    *param_3 = *puVar7;
    param_3[1] = puVar7[1];
    *(undefined8 *)(param_3 + 2) = *(undefined8 *)(puVar7 + 2);
    FUN_0073e2e4(param_3 + 4,puVar7 + 4);
    if (*(char *)(param_3 + 0x44) == '\0') {
      if (*(char *)(puVar7 + 0x44) != '\0') {
        lVar6 = lVar6 + (long)iVar2 * 0x1e0;
        uVar4 = *(undefined8 *)(lVar6 + 0x120);
        *(undefined8 *)(param_3 + 0x4a) = *(undefined8 *)(lVar6 + 0x128);
        *(undefined8 *)(param_3 + 0x48) = uVar4;
        uVar4 = *(undefined8 *)(lVar6 + 0x130);
        *(undefined8 *)(param_3 + 0x4e) = *(undefined8 *)(lVar6 + 0x138);
        *(undefined8 *)(param_3 + 0x4c) = uVar4;
        uVar4 = *(undefined8 *)(lVar6 + 0x140);
        param_3[0x52] = *(undefined4 *)(lVar6 + 0x148);
        *(undefined8 *)(param_3 + 0x50) = uVar4;
        uVar9 = *(undefined8 *)(lVar6 + 0x180);
        uVar8 = *(undefined8 *)(lVar6 + 0x198);
        uVar4 = *(undefined8 *)(lVar6 + 400);
        uVar13 = *(undefined8 *)(lVar6 + 0x168);
        uVar12 = *(undefined8 *)(lVar6 + 0x160);
        uVar11 = *(undefined8 *)(lVar6 + 0x178);
        uVar10 = *(undefined8 *)(lVar6 + 0x170);
        *(undefined8 *)(param_3 + 0x62) = *(undefined8 *)(lVar6 + 0x188);
        *(undefined8 *)(param_3 + 0x60) = uVar9;
        *(undefined8 *)(param_3 + 0x66) = uVar8;
        *(undefined8 *)(param_3 + 100) = uVar4;
        *(undefined8 *)(param_3 + 0x5a) = uVar13;
        *(undefined8 *)(param_3 + 0x58) = uVar12;
        *(undefined8 *)(param_3 + 0x5e) = uVar11;
        *(undefined8 *)(param_3 + 0x5c) = uVar10;
        uVar9 = *(undefined8 *)(lVar6 + 0x1c0);
        uVar8 = *(undefined8 *)(lVar6 + 0x1d8);
        uVar4 = *(undefined8 *)(lVar6 + 0x1d0);
        uVar13 = *(undefined8 *)(lVar6 + 0x1a8);
        uVar12 = *(undefined8 *)(lVar6 + 0x1a0);
        uVar11 = *(undefined8 *)(lVar6 + 0x1b8);
        uVar10 = *(undefined8 *)(lVar6 + 0x1b0);
        *(undefined8 *)(param_3 + 0x72) = *(undefined8 *)(lVar6 + 0x1c8);
        *(undefined8 *)(param_3 + 0x70) = uVar9;
        *(undefined8 *)(param_3 + 0x76) = uVar8;
        *(undefined8 *)(param_3 + 0x74) = uVar4;
        *(undefined8 *)(param_3 + 0x6a) = uVar13;
        *(undefined8 *)(param_3 + 0x68) = uVar12;
        *(undefined8 *)(param_3 + 0x6e) = uVar11;
        *(undefined8 *)(param_3 + 0x6c) = uVar10;
        uVar8 = *(undefined8 *)(lVar6 + 0x158);
        uVar4 = *(undefined8 *)(lVar6 + 0x150);
        *(undefined1 *)(param_3 + 0x44) = 1;
        *(undefined8 *)(param_3 + 0x56) = uVar8;
        *(undefined8 *)(param_3 + 0x54) = uVar4;
      }
    }
    else if (*(char *)(puVar7 + 0x44) == '\0') {
      *(undefined1 *)(param_3 + 0x44) = 0;
    }
    else {
      lVar6 = lVar6 + (long)iVar2 * 0x1e0;
      uVar4 = *(undefined8 *)(lVar6 + 0x120);
      *(undefined8 *)(param_3 + 0x4a) = *(undefined8 *)(lVar6 + 0x128);
      *(undefined8 *)(param_3 + 0x48) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 0x130);
      *(undefined8 *)(param_3 + 0x4e) = *(undefined8 *)(lVar6 + 0x138);
      *(undefined8 *)(param_3 + 0x4c) = uVar4;
      param_3[0x50] = *(undefined4 *)(lVar6 + 0x140);
      param_3[0x51] = *(undefined4 *)(lVar6 + 0x144);
      param_3[0x52] = *(undefined4 *)(lVar6 + 0x148);
      uVar4 = *(undefined8 *)(lVar6 + 0x150);
      *(undefined8 *)(param_3 + 0x56) = *(undefined8 *)(lVar6 + 0x158);
      *(undefined8 *)(param_3 + 0x54) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 0x160);
      *(undefined8 *)(param_3 + 0x5a) = *(undefined8 *)(lVar6 + 0x168);
      *(undefined8 *)(param_3 + 0x58) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 0x170);
      *(undefined8 *)(param_3 + 0x5e) = *(undefined8 *)(lVar6 + 0x178);
      *(undefined8 *)(param_3 + 0x5c) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 0x180);
      *(undefined8 *)(param_3 + 0x62) = *(undefined8 *)(lVar6 + 0x188);
      *(undefined8 *)(param_3 + 0x60) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 400);
      *(undefined8 *)(param_3 + 0x66) = *(undefined8 *)(lVar6 + 0x198);
      *(undefined8 *)(param_3 + 100) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 0x1a0);
      *(undefined8 *)(param_3 + 0x6a) = *(undefined8 *)(lVar6 + 0x1a8);
      *(undefined8 *)(param_3 + 0x68) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 0x1b0);
      *(undefined8 *)(param_3 + 0x6e) = *(undefined8 *)(lVar6 + 0x1b8);
      *(undefined8 *)(param_3 + 0x6c) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 0x1c0);
      *(undefined8 *)(param_3 + 0x72) = *(undefined8 *)(lVar6 + 0x1c8);
      *(undefined8 *)(param_3 + 0x70) = uVar4;
      uVar4 = *(undefined8 *)(lVar6 + 0x1d0);
      *(undefined8 *)(param_3 + 0x76) = *(undefined8 *)(lVar6 + 0x1d8);
      *(undefined8 *)(param_3 + 0x74) = uVar4;
    }
  }
  return iVar1 == iVar5;
}


// ==== 00b8cd5c  FUN_00b8cd5c  size=36

void FUN_00b8cd5c(long param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(long *)(param_1 + 0x5b8) + (long)*param_2 * 0x1e0);
  *puVar1 = *param_3;
  puVar1[1] = param_3[1];
  return;
}


// ==== 00b8cd80  FUN_00b8cd80  size=472

bool FUN_00b8cd80(long param_1,ulong *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char *pcVar9;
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
  
  uVar5 = *param_2;
  iVar2 = *(int *)(*(long *)(param_1 + 0x10) +
                  (-(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2));
  iVar3 = (int)(uVar5 >> 0x20);
  if (iVar2 == iVar3) {
    lVar4 = *(long *)(param_1 + 0x5b8);
    lVar7 = lVar4 + (long)(int)uVar5 * 0x1e0;
    uVar1 = *(undefined4 *)(param_3 + 1);
    lVar6 = (long)(int)uVar5;
    *(undefined8 *)(lVar7 + 0x20) = *param_3;
    *(undefined4 *)(lVar7 + 0x28) = uVar1;
    if (*(char *)(lVar7 + 0x10) == '\0') {
      uVar10 = param_3[2];
      *(undefined8 *)(lVar7 + 0x38) = param_3[3];
      *(undefined8 *)(lVar7 + 0x30) = uVar10;
      uVar10 = param_3[4];
      lVar8 = lVar4 + lVar6 * 0x1e0;
      *(undefined4 *)(lVar8 + 0x48) = *(undefined4 *)(param_3 + 5);
      *(undefined8 *)(lVar8 + 0x40) = uVar10;
      uVar11 = param_3[0x13];
      uVar10 = param_3[0x12];
      uVar13 = param_3[0x15];
      uVar12 = param_3[0x14];
      uVar15 = param_3[0xb];
      uVar14 = param_3[10];
      uVar17 = param_3[0xd];
      uVar16 = param_3[0xc];
      uVar21 = param_3[0xf];
      uVar20 = param_3[0xe];
      uVar19 = param_3[0x11];
      uVar18 = param_3[0x10];
      uVar23 = param_3[0x17];
      uVar22 = param_3[0x16];
      uVar27 = param_3[7];
      uVar26 = param_3[6];
      uVar25 = param_3[9];
      uVar24 = param_3[8];
      *(undefined1 *)(lVar8 + 0xe0) = 0;
      *(undefined8 *)(lVar8 + 0x78) = uVar15;
      *(undefined8 *)(lVar8 + 0x70) = uVar14;
      *(undefined8 *)(lVar8 + 0x88) = uVar17;
      *(undefined8 *)(lVar8 + 0x80) = uVar16;
      *(undefined8 *)(lVar8 + 200) = uVar13;
      *(undefined8 *)(lVar8 + 0xc0) = uVar12;
      *(undefined8 *)(lVar8 + 0xd8) = uVar23;
      *(undefined8 *)(lVar8 + 0xd0) = uVar22;
      *(undefined8 *)(lVar8 + 0x58) = uVar27;
      *(undefined8 *)(lVar8 + 0x50) = uVar26;
      *(undefined8 *)(lVar8 + 0x68) = uVar25;
      *(undefined8 *)(lVar8 + 0x60) = uVar24;
      *(undefined8 *)(lVar8 + 0xa8) = uVar19;
      *(undefined8 *)(lVar8 + 0xa0) = uVar18;
      *(undefined8 *)(lVar8 + 0xb8) = uVar11;
      *(undefined8 *)(lVar8 + 0xb0) = uVar10;
      *(undefined8 *)(lVar8 + 0x98) = uVar21;
      *(undefined8 *)(lVar8 + 0x90) = uVar20;
      if (*(char *)(param_3 + 0x18) != '\0') {
        uVar10 = param_3[0x1a];
        lVar4 = lVar4 + lVar6 * 0x1e0;
        *(undefined8 *)(lVar4 + 0xf8) = param_3[0x1b];
        *(undefined8 *)(lVar4 + 0xf0) = uVar10;
        uVar10 = param_3[0x1c];
        *(undefined4 *)(lVar4 + 0x108) = *(undefined4 *)(param_3 + 0x1d);
        *(undefined8 *)(lVar4 + 0x100) = uVar10;
        *(undefined1 *)(lVar8 + 0xe0) = 1;
      }
      *(char *)(lVar7 + 0x10) = '\x01';
      return iVar2 == iVar3;
    }
    uVar10 = param_3[2];
    lVar8 = lVar4 + lVar6 * 0x1e0;
    *(undefined8 *)(lVar7 + 0x38) = param_3[3];
    *(undefined8 *)(lVar7 + 0x30) = uVar10;
    *(undefined4 *)(lVar8 + 0x40) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(lVar8 + 0x44) = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined4 *)(lVar8 + 0x48) = *(undefined4 *)(param_3 + 5);
    uVar10 = param_3[6];
    *(undefined8 *)(lVar8 + 0x58) = param_3[7];
    *(undefined8 *)(lVar8 + 0x50) = uVar10;
    uVar10 = param_3[8];
    *(undefined8 *)(lVar8 + 0x68) = param_3[9];
    *(undefined8 *)(lVar8 + 0x60) = uVar10;
    uVar10 = param_3[10];
    *(undefined8 *)(lVar8 + 0x78) = param_3[0xb];
    *(undefined8 *)(lVar8 + 0x70) = uVar10;
    uVar10 = param_3[0xc];
    *(undefined8 *)(lVar8 + 0x88) = param_3[0xd];
    *(undefined8 *)(lVar8 + 0x80) = uVar10;
    uVar10 = param_3[0xe];
    *(undefined8 *)(lVar8 + 0x98) = param_3[0xf];
    *(undefined8 *)(lVar8 + 0x90) = uVar10;
    uVar10 = param_3[0x10];
    *(undefined8 *)(lVar8 + 0xa8) = param_3[0x11];
    *(undefined8 *)(lVar8 + 0xa0) = uVar10;
    uVar10 = param_3[0x12];
    *(undefined8 *)(lVar8 + 0xb8) = param_3[0x13];
    *(undefined8 *)(lVar8 + 0xb0) = uVar10;
    uVar10 = param_3[0x14];
    *(undefined8 *)(lVar8 + 200) = param_3[0x15];
    *(undefined8 *)(lVar8 + 0xc0) = uVar10;
    uVar10 = param_3[0x16];
    *(undefined8 *)(lVar8 + 0xd8) = param_3[0x17];
    *(undefined8 *)(lVar8 + 0xd0) = uVar10;
    pcVar9 = (char *)(lVar8 + 0xe0);
    if (*pcVar9 == '\0') {
      if (*(char *)(param_3 + 0x18) != '\0') {
        uVar10 = param_3[0x1a];
        lVar4 = lVar4 + lVar6 * 0x1e0;
        *(undefined8 *)(lVar4 + 0xf8) = param_3[0x1b];
        *(undefined8 *)(lVar4 + 0xf0) = uVar10;
        uVar10 = param_3[0x1c];
        *(undefined4 *)(lVar4 + 0x108) = *(undefined4 *)(param_3 + 0x1d);
        *(undefined8 *)(lVar4 + 0x100) = uVar10;
        *pcVar9 = '\x01';
        return iVar2 == iVar3;
      }
    }
    else {
      if (*(char *)(param_3 + 0x18) == '\0') {
        *pcVar9 = '\0';
        return iVar2 == iVar3;
      }
      uVar10 = param_3[0x1a];
      lVar4 = lVar4 + lVar6 * 0x1e0;
      *(undefined8 *)(lVar4 + 0xf8) = param_3[0x1b];
      *(undefined8 *)(lVar4 + 0xf0) = uVar10;
      *(undefined4 *)(lVar4 + 0x100) = *(undefined4 *)(param_3 + 0x1c);
      *(undefined4 *)(lVar4 + 0x104) = *(undefined4 *)((long)param_3 + 0xe4);
      *(undefined4 *)(lVar4 + 0x108) = *(undefined4 *)(param_3 + 0x1d);
    }
  }
  return iVar2 == iVar3;
}


// ==== 00b8cf58  FUN_00b8cf58  size=292

bool FUN_00b8cf58(long param_1,ulong *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar6 = *param_2;
  iVar1 = *(int *)(*(long *)(param_1 + 0x10) +
                  (-(uVar6 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar6 & 0xffffffff) << 2));
  iVar2 = (int)(uVar6 >> 0x20);
  if (iVar1 == iVar2) {
    lVar4 = *(long *)(param_1 + 0x5b8);
    uVar7 = *param_3;
    iVar5 = (int)uVar6;
    lVar3 = lVar4 + (long)iVar5 * 0x1e0;
    *(undefined8 *)(lVar3 + 0x128) = param_3[1];
    *(undefined8 *)(lVar3 + 0x120) = uVar7;
    if (*(char *)(lVar3 + 0x110) == '\0') {
      uVar7 = param_3[2];
      lVar4 = lVar4 + (long)iVar5 * 0x1e0;
      *(undefined8 *)(lVar3 + 0x138) = param_3[3];
      *(undefined8 *)(lVar3 + 0x130) = uVar7;
      uVar7 = param_3[4];
      *(undefined4 *)(lVar4 + 0x148) = *(undefined4 *)(param_3 + 5);
      *(undefined8 *)(lVar4 + 0x140) = uVar7;
      uVar9 = param_3[0xc];
      uVar8 = param_3[0xf];
      uVar7 = param_3[0xe];
      uVar11 = param_3[9];
      uVar10 = param_3[8];
      uVar13 = param_3[0xb];
      uVar12 = param_3[10];
      *(undefined8 *)(lVar4 + 0x188) = param_3[0xd];
      *(undefined8 *)(lVar4 + 0x180) = uVar9;
      *(undefined8 *)(lVar4 + 0x198) = uVar8;
      *(undefined8 *)(lVar4 + 400) = uVar7;
      *(undefined8 *)(lVar4 + 0x168) = uVar11;
      *(undefined8 *)(lVar4 + 0x160) = uVar10;
      *(undefined8 *)(lVar4 + 0x178) = uVar13;
      *(undefined8 *)(lVar4 + 0x170) = uVar12;
      uVar9 = param_3[0x14];
      uVar8 = param_3[0x17];
      uVar7 = param_3[0x16];
      uVar11 = param_3[0x11];
      uVar10 = param_3[0x10];
      uVar13 = param_3[0x13];
      uVar12 = param_3[0x12];
      *(undefined8 *)(lVar4 + 0x1c8) = param_3[0x15];
      *(undefined8 *)(lVar4 + 0x1c0) = uVar9;
      *(undefined8 *)(lVar4 + 0x1d8) = uVar8;
      *(undefined8 *)(lVar4 + 0x1d0) = uVar7;
      *(undefined8 *)(lVar4 + 0x1a8) = uVar11;
      *(undefined8 *)(lVar4 + 0x1a0) = uVar10;
      *(undefined8 *)(lVar4 + 0x1b8) = uVar13;
      *(undefined8 *)(lVar4 + 0x1b0) = uVar12;
      uVar7 = param_3[6];
      *(undefined8 *)(lVar4 + 0x158) = param_3[7];
      *(undefined8 *)(lVar4 + 0x150) = uVar7;
      *(undefined1 *)(lVar3 + 0x110) = 1;
      return iVar1 == iVar2;
    }
    uVar7 = param_3[2];
    lVar4 = lVar4 + (long)iVar5 * 0x1e0;
    *(undefined8 *)(lVar3 + 0x138) = param_3[3];
    *(undefined8 *)(lVar3 + 0x130) = uVar7;
    *(undefined4 *)(lVar4 + 0x140) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)(lVar4 + 0x144) = *(undefined4 *)((long)param_3 + 0x24);
    *(undefined4 *)(lVar4 + 0x148) = *(undefined4 *)(param_3 + 5);
    uVar7 = param_3[6];
    *(undefined8 *)(lVar4 + 0x158) = param_3[7];
    *(undefined8 *)(lVar4 + 0x150) = uVar7;
    uVar7 = param_3[8];
    *(undefined8 *)(lVar4 + 0x168) = param_3[9];
    *(undefined8 *)(lVar4 + 0x160) = uVar7;
    uVar7 = param_3[10];
    *(undefined8 *)(lVar4 + 0x178) = param_3[0xb];
    *(undefined8 *)(lVar4 + 0x170) = uVar7;
    uVar7 = param_3[0xc];
    *(undefined8 *)(lVar4 + 0x188) = param_3[0xd];
    *(undefined8 *)(lVar4 + 0x180) = uVar7;
    uVar7 = param_3[0xe];
    *(undefined8 *)(lVar4 + 0x198) = param_3[0xf];
    *(undefined8 *)(lVar4 + 400) = uVar7;
    uVar7 = param_3[0x10];
    *(undefined8 *)(lVar4 + 0x1a8) = param_3[0x11];
    *(undefined8 *)(lVar4 + 0x1a0) = uVar7;
    uVar7 = param_3[0x12];
    *(undefined8 *)(lVar4 + 0x1b8) = param_3[0x13];
    *(undefined8 *)(lVar4 + 0x1b0) = uVar7;
    uVar7 = param_3[0x14];
    *(undefined8 *)(lVar4 + 0x1c8) = param_3[0x15];
    *(undefined8 *)(lVar4 + 0x1c0) = uVar7;
    uVar7 = param_3[0x16];
    *(undefined8 *)(lVar4 + 0x1d8) = param_3[0x17];
    *(undefined8 *)(lVar4 + 0x1d0) = uVar7;
  }
  return iVar1 == iVar2;
}


// ==== 00b8d07c  FUN_00b8d07c  size=76

undefined8 FUN_00b8d07c(long param_1,ulong *param_2,undefined4 param_3)

{
  ulong uVar1;
  
  if (((-1 < (int)(uint)*param_2) && (-1 < (int)*(uint *)((long)param_2 + 4))) &&
     (uVar1 = *param_2,
     *(int *)(*(long *)(param_1 + 0x10) +
             (-(uVar1 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar1 & 0xffffffff) << 2)) ==
     (int)(uVar1 >> 0x20))) {
    *(undefined4 *)(*(long *)(param_1 + 0x5b8) + (ulong)(uint)*param_2 * 0x1e0 + 8) = param_3;
    return 1;
  }
  return 0;
}


// ==== 00b8d0c8  FUN_00b8d0c8  size=140

void FUN_00b8d0c8(long param_1,ulong param_2)

{
  uint uVar1;
  undefined4 local_34;
  ulong *local_30;
  undefined *puStack_28;
  undefined4 *local_20;
  undefined *puStack_18;
  ulong uStack_8;
  
  uVar1 = (uint)(param_2 >> 0x20);
  if (((int)(uVar1 | (uint)param_2) < 0) ||
     (*(uint *)(*(long *)(param_1 + 0x10) +
               (-(param_2 >> 0x1f & 1) & 0xfffffffc00000000 | (param_2 & 0xffffffff) << 2)) != uVar1
     )) {
    local_34 = 0;
  }
  else {
    local_34 = *(undefined4 *)(*(long *)(param_1 + 0x5b8) + (param_2 & 0xffffffff) * 0x1e0 + 8);
  }
  local_30 = &uStack_8;
  local_20 = &local_34;
  puStack_28 = PTR_FUN_01998980;
  puStack_18 = PTR_FUN_0199d6c0;
  uStack_8 = param_2;
  FUN_018808a0("{} status: {}",0xd,0xff,&local_30);
  return;
}


// ==== 00b8d154  FUN_00b8d154  size=1492

void FUN_00b8d154(long param_1,ulong *param_2,undefined8 param_3,undefined1 *param_4,long param_5)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  ulong *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  int iVar12;
  int *piVar13;
  ulong *puVar14;
  long lVar15;
  uint uVar16;
  ulong uVar17;
  uint uVar18;
  undefined1 *puVar19;
  uint uVar20;
  int local_ac;
  int local_a8;
  uint local_a4;
  uint local_9c;
  ulong local_88;
  int local_80;
  int iStack_7c;
  undefined8 local_78;
  ulong *local_70;
  ulong *local_68;
  
  puVar5 = PTR_PTR_01998578;
  lVar11 = param_1;
  puVar19 = param_4;
  puVar14 = param_2;
  if (param_1 != 0) {
    do {
      uVar8 = FUN_017732fc();
      if (((*PTR_DAT_0199a420 & 1) == 0) &&
         (iVar12 = FUN_0192134c(PTR_DAT_0199a420), puVar6 = PTR_DAT_0199a470, iVar12 != 0)) {
        *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
        *(undefined8 *)(puVar6 + 8) = 0;
        *(undefined4 *)(puVar6 + 0xf) = 0;
                    /* try { // try from 00b8d27c to 00b8d27f has its CatchHandler @ 00b8d72c */
        FUN_017734ec(iVar12,uVar8);
        FUN_01921464(PTR_DAT_0199a420);
      }
      if ((PTR_DAT_0199a470[0x10] & 1) == 0) {
        uVar9 = FUN_018b10ec();
      }
      else {
        uVar9 = FUN_018b10dc(*puVar19);
      }
      if ((((uVar9 & 1) != 0) &&
          ((((int)*puVar14 < 0 || (*(int *)((long)puVar14 + 4) < 0)) ||
           (uVar9 = *puVar14,
           *(int *)(*(long *)(param_5 + 0x10) +
                   (-(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2)) !=
           (int)(uVar9 >> 0x20))))) && ((puVar5[0x10] & 0xe) != 0)) {
        FUN_00751564(puVar5,2,
                     "Active submap {} in tracker has tracking or validating status despite being invalid in SubmapRecords"
                     ,100,*puVar14);
      }
      lVar11 = lVar11 + -1;
      puVar19 = puVar19 + 1;
      puVar14 = puVar14 + 1;
    } while (lVar11 != 0);
  }
  uVar2 = *(uint *)(param_5 + 4);
  uVar9 = (ulong)uVar2;
  if (*(int *)(param_5 + 0xc) == 0) {
    uVar10 = (ulong)(uVar2 + 1);
LAB_00b8d2d8:
    if (uVar2 + 1 == (int)uVar10) {
      return;
    }
  }
  else if ((int)uVar2 < 1) {
    uVar10 = 0;
    if (uVar2 == 0xffffffff) {
      return;
    }
  }
  else {
    uVar10 = 0;
    do {
      if (-1 < *(int *)(*(long *)(param_5 + 0x10) + uVar10 * 4)) goto LAB_00b8d2d8;
      uVar10 = uVar10 + 1;
    } while (uVar9 != uVar10);
    uVar10 = (ulong)uVar2;
    if (uVar2 + 1 == uVar2) {
      return;
    }
  }
  lVar11 = *(long *)(param_5 + 0x10);
  bVar3 = false;
  do {
    uVar17 = uVar10 & 0xffffffff;
    uVar18 = *(uint *)(lVar11 + (-(uVar17 >> 0x1f) & 0xfffffffc00000000 | uVar17 << 2));
    uVar16 = (uint)uVar10;
    piVar13 = (int *)(*(long *)(param_5 + 0x5b8) + (long)(int)uVar16 * 0x1e0);
    iVar12 = *piVar13;
    iVar1 = piVar13[1];
    local_78 = (ulong *)(uVar17 | (ulong)uVar18 << 0x20);
    puVar14 = param_2;
    lVar15 = param_1 * 8;
    if (param_1 == 0) {
      if (param_2 != param_2 + param_1) {
LAB_00b8d384:
        lVar11 = ((long)puVar14 - (long)param_2) * 0x20000000 >> 0x20;
                    /* try { // try from 00b8d394 to 00b8d397 has its CatchHandler @ 00b8d770 */
        uVar9 = FUN_018b10ec(param_4[lVar11]);
        if ((uVar9 & 1) == 0) {
                    /* try { // try from 00b8d434 to 00b8d43f has its CatchHandler @ 00b8d768 */
          FUN_00b8c868(param_5,&local_78);
        }
        else {
                    /* try { // try from 00b8d39c to 00b8d3cb has its CatchHandler @ 00b8d76c */
          uVar8 = FUN_017732fc();
          if (((*PTR_DAT_0199a420 & 1) == 0) &&
             (iVar7 = FUN_0192134c(PTR_DAT_0199a420), puVar5 = PTR_DAT_0199a470, iVar7 != 0)) {
            *(undefined8 *)PTR_DAT_0199a470 = 0x7a27dce595c2;
            *(undefined8 *)(puVar5 + 8) = 0;
            *(undefined4 *)(puVar5 + 0xf) = 0;
                    /* try { // try from 00b8d4f0 to 00b8d4f7 has its CatchHandler @ 00b8d728 */
            FUN_017734ec(uVar8);
            FUN_01921464(PTR_DAT_0199a420);
          }
          if (((PTR_DAT_0199a470[0x10] & 1) == 0) ||
             (uVar9 = FUN_018b10dc(param_4[lVar11]), (uVar9 & 1) != 0)) {
            if (-1 < (int)((uint)local_78 | local_78._4_4_)) {
              if (*(uint *)(*(long *)(param_5 + 0x10) +
                           (-((ulong)local_78 >> 0x1f & 1) & 0xfffffffc00000000 |
                           ((ulong)local_78 & 0xffffffff) << 2)) == local_78._4_4_) {
                iVar7 = *(int *)(*(long *)(param_5 + 0x5b8) + ((ulong)local_78 & 0xffffffff) * 0x1e0
                                + 8);
                if (iVar7 == 2) goto LAB_00b8d480;
                if ((iVar7 == 3) &&
                   (local_9c = uVar18, local_ac = iVar12, local_a8 = iVar1, local_a4 = uVar16,
                   !bVar3)) {
                  bVar3 = true;
                }
              }
              if (*(uint *)(*(long *)(param_5 + 0x10) +
                           (-((ulong)local_78 >> 0x1f & 1) & 0xfffffffc00000000 |
                           ((ulong)local_78 & 0xffffffff) << 2)) == local_78._4_4_) {
                *(undefined4 *)
                 (*(long *)(param_5 + 0x5b8) + ((ulong)local_78 & 0xffffffff) * 0x1e0 + 8) = 2;
              }
            }
          }
        }
LAB_00b8d480:
        uVar9 = (ulong)*(uint *)(param_5 + 4);
        lVar11 = *(long *)(param_5 + 0x10);
      }
    }
    else {
      do {
        if (((uint)*puVar14 == uVar16) && (*(uint *)((long)puVar14 + 4) == uVar18)) {
          if (puVar14 != param_2 + param_1) goto LAB_00b8d384;
          break;
        }
        lVar15 = lVar15 + -8;
        puVar14 = puVar14 + 1;
      } while (lVar15 != 0);
    }
    uVar20 = (uint)uVar9;
    uVar18 = uVar20;
    if ((long)(int)uVar20 <= (long)(int)uVar16) {
      uVar18 = uVar16;
    }
    iVar12 = uVar18 + 1;
    uVar17 = (long)(int)uVar16 + 1;
    do {
      uVar10 = uVar17;
      if ((long)(int)uVar20 <= (long)(uVar10 - 1)) goto LAB_00b8d304;
      uVar17 = uVar10 + 1;
    } while (*(int *)(lVar11 + uVar10 * 4) < 0);
    iVar12 = (int)(uVar10 + 1) + -1;
LAB_00b8d304:
  } while (uVar2 + 1 != iVar12);
  if (!bVar3) {
    return;
  }
  local_78 = (ulong *)0x0;
  local_70 = (ulong *)0x0;
  local_68 = (ulong *)0x0;
  iVar12 = *(int *)(param_5 + 0x5d0);
  if (iVar12 == 0) {
    iVar12 = *(int *)(param_5 + 0xc);
  }
  else {
    if (iVar12 < 0) {
                    /* try { // try from 00b8d71c to 00b8d727 has its CatchHandler @ 00b8d748 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00b8d538 to 00b8d53b has its CatchHandler @ 00b8d748 */
    local_78 = (ulong *)FUN_0068b3fc((long)iVar12 << 3);
    local_68 = local_78 + iVar12;
    iVar12 = *(int *)(param_5 + 0xc);
  }
  if (iVar12 != 0) {
    if ((int)uVar20 < 1) {
      uVar9 = 0;
      if (uVar20 == 0xffffffff) goto LAB_00b8d6ec;
    }
    else {
      uVar10 = 0;
      do {
        if (-1 < *(int *)(*(long *)(param_5 + 0x10) + uVar10 * 4)) {
          uVar9 = uVar10 & 0xffffffff;
          if (uVar20 + 1 == (int)uVar10) goto LAB_00b8d6ec;
          break;
        }
        uVar10 = uVar10 + 1;
      } while (uVar9 != uVar10);
    }
    lVar11 = *(long *)(param_5 + 0x10);
    local_70 = local_78;
    do {
      uVar10 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
      uVar2 = *(uint *)(lVar11 + uVar10);
      local_88 = uVar9 | (ulong)uVar2 << 0x20;
      uVar18 = (uint)uVar9;
      piVar13 = (int *)(*(long *)(param_5 + 0x5b8) + (long)(int)uVar18 * 0x1e0);
      local_80 = *piVar13;
      iStack_7c = piVar13[1];
      if (((((-1 < (int)(uVar2 | uVar18)) && (*(uint *)(lVar11 + uVar10) == uVar2)) &&
           (*(int *)(*(long *)(param_5 + 0x5b8) + uVar9 * 0x1e0 + 8) == 3)) &&
          ((local_a4 != uVar18 || uVar2 != local_9c && (local_80 == local_ac)))) &&
         (iStack_7c == local_a8)) {
        if (local_70 == local_68) {
                    /* try { // try from 00b8d67c to 00b8d687 has its CatchHandler @ 00b8d744 */
          FUN_0069c6e4(&local_78,&local_88);
        }
        else {
          *local_70 = local_88;
          local_70 = local_70 + 1;
        }
      }
      puVar14 = local_70;
      uVar16 = *(uint *)(param_5 + 4);
      lVar11 = *(long *)(param_5 + 0x10);
      uVar2 = uVar16;
      if ((long)(int)uVar16 <= (long)(int)uVar18) {
        uVar2 = uVar18;
      }
      iVar12 = uVar2 + 1;
      uVar10 = (long)(int)uVar18 + 1;
      do {
        uVar9 = uVar10;
        if ((long)(int)uVar16 <= (long)(uVar9 - 1)) goto LAB_00b8d5ec;
        uVar10 = uVar9 + 1;
      } while (*(int *)(lVar11 + uVar9 * 4) < 0);
      iVar12 = (int)(uVar9 + 1) + -1;
LAB_00b8d5ec:
      uVar9 = uVar9 & 0xffffffff;
      puVar4 = local_78;
    } while (uVar20 + 1 != iVar12);
    for (; puVar4 != puVar14; puVar4 = puVar4 + 1) {
                    /* try { // try from 00b8d6d0 to 00b8d6db has its CatchHandler @ 00b8d74c */
      FUN_00b8c868(param_5,puVar4);
    }
  }
LAB_00b8d6ec:
  if (local_78 != (ulong *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00b8d7bc  FUN_00b8d7bc  size=288

void FUN_00b8d7bc(undefined8 *param_1,undefined8 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 2;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0xc);
  }
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 2) * 4);
  *puVar2 = *param_2;
  *(undefined4 *)(puVar2 + 1) = *param_3;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = (long)puVar2 + 0xc;
  param_1[2] = lVar3 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00b8d8dc  FUN_00b8d8dc  size=92

void FUN_00b8d8dc(undefined8 param_1,undefined8 param_2)

{
  void *local_40;
  void *local_38;
  undefined8 local_30;
  void *local_28;
  void *local_20;
  undefined8 local_18;
  
  local_28 = (void *)0x0;
  local_20 = (void *)0x0;
  local_18 = 0;
  local_40 = (void *)0x0;
  local_38 = (void *)0x0;
  local_30 = 0;
                    /* try { // try from 00b8d8fc to 00b8d90b has its CatchHandler @ 00b8d938 */
  FUN_00b8d978(&local_28,&local_40,param_1,param_2,0);
  if (local_40 != (void *)0x0) {
    local_38 = local_40;
    free(local_40);
  }
  if (local_28 != (void *)0x0) {
    local_20 = local_28;
    free(local_28);
  }
  return;
}


// ==== 00b8d978  FUN_00b8d978  size=1168

void FUN_00b8d978(undefined8 param_1,long *param_2,int *param_3,int *param_4,ulong param_5)

{
  bool bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  long lVar8;
  int *piVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  int *piVar17;
  ulong unaff_x21;
  ulong uVar18;
  undefined4 local_78 [2];
  undefined8 local_70;
  long *local_68;
  int *local_60;
  ulong uStack_58;
  
  lVar8 = (long)param_4 - (long)param_3;
  if (0x17 < lVar8) {
    if (lVar8 < 0x180) {
      piVar9 = param_3 + 3;
      if (param_3 + 3 != param_4) {
        if (param_3[2] < param_3[5]) {
          lVar8 = 0;
          do {
            lVar12 = lVar8;
            piVar7 = (int *)((long)param_3 + lVar12 + 0x18);
            if (param_4 <= piVar7) break;
            lVar8 = lVar12 + 0xc;
          } while (*(int *)((long)param_3 + lVar12 + 0x14) < *(int *)((long)param_3 + lVar12 + 0x20)
                  );
          if ((param_3 < (int *)((long)param_3 + lVar12 + 0xc)) && (lVar12 != -0x18)) {
            lVar8 = 0;
            piVar9 = param_3;
            do {
              lVar5 = lVar12 + lVar8;
              uVar16 = *(undefined8 *)piVar9;
              lVar6 = lVar8 + lVar12;
              lVar8 = lVar8 + -0xc;
              *(undefined8 *)piVar9 = *(undefined8 *)((long)param_3 + lVar5 + 0xc);
              *(undefined8 *)((long)param_3 + lVar5 + 0xc) = uVar16;
              iVar4 = piVar9[2];
              piVar9[2] = *(int *)((long)param_3 + lVar5 + 0x14);
              piVar9 = piVar9 + 3;
              *(int *)((long)param_3 + lVar5 + 0x14) = iVar4;
            } while (piVar9 < (int *)((long)param_3 + lVar6));
          }
        }
        else {
          piVar9 = param_3 + 5;
          do {
            piVar7 = piVar9 + 1;
            if (param_4 <= piVar7) break;
            piVar11 = piVar9 + 3;
            iVar4 = *piVar9;
            piVar9 = piVar11;
          } while (*piVar11 <= iVar4);
        }
        piVar9 = piVar7 + 3;
        if (piVar7 != param_3) {
          piVar9 = piVar7;
        }
      }
      for (; piVar9 < param_4; piVar9 = piVar9 + 3) {
        iVar4 = piVar9[2];
        piVar7 = param_3;
        if ((long)piVar9 - (long)param_3 == 0) {
          uVar16 = *(undefined8 *)piVar9;
          piVar11 = piVar9;
          if (param_3 < piVar9) goto LAB_00b8dde4;
        }
        else {
          uVar13 = ((long)piVar9 - (long)param_3 >> 2) * -0x5555555555555555;
          do {
            uVar15 = uVar13 >> 1;
            uVar18 = uVar13 + ~uVar15;
            uVar13 = uVar15;
            if (iVar4 <= piVar7[uVar15 * 3 + 2]) {
              piVar7 = piVar7 + uVar15 * 3 + 3;
              uVar13 = uVar18;
            }
          } while (uVar13 != 0);
          uVar16 = *(undefined8 *)piVar9;
          piVar11 = piVar9;
          if (piVar7 < piVar9) {
LAB_00b8dde4:
            do {
              piVar17 = piVar11 + -3;
              *(undefined8 *)piVar11 = *(undefined8 *)piVar17;
              piVar11[2] = piVar11[-1];
              piVar11 = piVar17;
            } while (piVar7 < piVar17);
          }
        }
        *(undefined8 *)piVar7 = uVar16;
        piVar7[2] = iVar4;
      }
    }
    else {
      uVar18 = (lVar8 >> 2) * -0x5555555555555555;
      uVar13 = 0;
      local_78[0] = 7;
      uVar15 = uVar18;
      do {
        uVar10 = uVar15 >> 1;
        uVar13 = uVar15 & 1 | uVar13;
        bVar1 = 0x3f < uVar15;
        uVar15 = uVar10;
      } while (bVar1);
      uVar13 = uVar13 + uVar10;
      local_70 = param_1;
      local_68 = param_2;
      do {
        if (param_3 + 3 == param_4) {
          uVar15 = 1;
          uVar10 = uVar15;
          if (1 < (long)uVar13) goto LAB_00b8dbcc;
        }
        else {
          if (param_3[2] < param_3[5]) {
            lVar8 = 0;
            do {
              lVar12 = lVar8;
              piVar7 = (int *)((long)param_3 + lVar12 + 0x18);
              if (param_4 <= piVar7) break;
              lVar8 = lVar12 + 0xc;
            } while (*(int *)((long)param_3 + lVar12 + 0x14) <
                     *(int *)((long)param_3 + lVar12 + 0x20));
            piVar9 = (int *)((long)param_3 + lVar12 + 0xc);
            if ((param_3 < piVar9) && (piVar11 = param_3, lVar12 != -0x18)) {
              do {
                uVar16 = *(undefined8 *)piVar11;
                *(undefined8 *)piVar11 = *(undefined8 *)piVar9;
                *(undefined8 *)piVar9 = uVar16;
                iVar4 = piVar11[2];
                piVar11[2] = piVar9[2];
                piVar9[2] = iVar4;
                piVar11 = piVar11 + 3;
                piVar9 = piVar9 + -3;
              } while (piVar11 < piVar9);
            }
          }
          else {
            piVar9 = param_3 + 5;
            do {
              piVar7 = piVar9 + 1;
              if (param_4 <= piVar7) break;
              piVar11 = piVar9 + 3;
              iVar4 = *piVar9;
              piVar9 = piVar11;
            } while (*piVar11 <= iVar4);
          }
          uVar15 = ((long)piVar7 - (long)param_3 >> 2) * -0x5555555555555555;
          uVar10 = uVar15;
          if ((long)uVar15 < (long)uVar13) {
LAB_00b8dbcc:
            uVar15 = uVar13;
            if ((long)uVar18 <= (long)uVar13) {
              uVar15 = uVar18;
            }
            piVar9 = param_3 + uVar10 * 3 + 3;
            if (uVar10 != 0) {
              piVar9 = param_3 + uVar10 * 3;
            }
            for (; piVar9 < param_3 + uVar15 * 3; piVar9 = piVar9 + 3) {
              iVar4 = piVar9[2];
              piVar7 = param_3;
              if ((long)piVar9 - (long)param_3 != 0) {
                uVar10 = ((long)piVar9 - (long)param_3 >> 2) * -0x5555555555555555;
                do {
                  uVar14 = uVar10 >> 1;
                  uVar2 = uVar10 + ~uVar14;
                  uVar10 = uVar14;
                  if (iVar4 <= piVar7[uVar14 * 3 + 2]) {
                    piVar7 = piVar7 + uVar14 * 3 + 3;
                    uVar10 = uVar2;
                  }
                } while (uVar10 != 0);
              }
              uVar16 = *(undefined8 *)piVar9;
              piVar11 = piVar9;
              while (piVar7 < piVar11) {
                *(undefined8 *)piVar11 = *(undefined8 *)(piVar11 + -3);
                piVar11[2] = piVar11[-1];
                piVar11 = piVar11 + -3;
              }
              *(undefined8 *)piVar7 = uVar16;
              piVar7[2] = iVar4;
            }
          }
        }
        puVar3 = (undefined8 *)local_68[1];
        local_60 = param_3;
        uStack_58 = uVar15;
        if (puVar3 < (undefined8 *)local_68[2]) {
          puVar3[1] = uVar15;
          *puVar3 = param_3;
          local_68[1] = (long)(puVar3 + 2);
        }
        else {
          FUN_00732258(local_68,&local_60);
        }
        unaff_x21 = unaff_x21 & 0xffffffffffff0000 | param_5 & 0xffff;
        FUN_00b8de08(local_78,unaff_x21);
        uVar18 = uVar18 - uVar15;
        param_3 = param_3 + uVar15 * 3;
      } while (uVar18 != 0);
      lVar8 = *local_68;
      lVar12 = local_68[1] - lVar8;
      while (uVar13 = lVar12 >> 4, 1 < uVar13) {
        lVar6 = uVar13 - 2;
        if ((0x20 < lVar12) &&
           (lVar6 = uVar13 - 3,
           *(long *)(lVar8 + uVar13 * 0x10 + -8) <= *(long *)(lVar8 + (uVar13 - 3) * 0x10 + 8))) {
          lVar6 = uVar13 - 2;
        }
        param_4 = (int *)((ulong)param_4 & 0xffffffffffff0000 | param_5 & 0xffff);
        FUN_00b8defc(local_78,lVar6,param_4);
        lVar8 = *local_68;
        lVar12 = local_68[1] - lVar8;
      }
    }
  }
  return;
}


// ==== 00b8de08  FUN_00b8de08  size=244

void FUN_00b8de08(long param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong unaff_x20;
  ulong uVar8;
  ulong unaff_x21;
  
  lVar1 = **(long **)(param_1 + 0x10);
  lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
  uVar3 = lVar4 >> 4;
  if (1 < uVar3) {
    do {
      lVar2 = uVar3 - 2;
      if (lVar4 < 0x21) {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
LAB_00b8ded0:
        if (lVar5 < lVar6) {
          return;
        }
        uVar8 = unaff_x20 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = lVar2;
        unaff_x20 = uVar8;
      }
      else {
        lVar6 = *(long *)(lVar1 + lVar2 * 0x10 + 8);
        lVar5 = *(long *)(lVar1 + uVar3 * 0x10 + -8);
        lVar7 = *(long *)(lVar1 + (uVar3 - 3) * 0x10 + 8);
        if ((lVar5 + lVar6 < lVar7) &&
           ((lVar4 < 0x31 || (lVar6 + lVar7 < *(long *)(lVar1 + uVar3 * 0x10 + -0x38)))))
        goto LAB_00b8ded0;
        uVar8 = unaff_x21 & 0xffffffffffff0000 | param_2 & 0xffff;
        lVar1 = uVar3 - 3;
        unaff_x21 = uVar8;
        if (lVar5 <= lVar7) {
          lVar1 = lVar2;
        }
      }
      FUN_00b8defc(param_1,lVar1,uVar8);
      lVar1 = **(long **)(param_1 + 0x10);
      lVar4 = (*(long **)(param_1 + 0x10))[1] - lVar1;
      uVar3 = lVar4 >> 4;
    } while (1 < uVar3);
  }
  return;
}


// ==== 00b8defc  FUN_00b8defc  size=608

void FUN_00b8defc(long param_1,long param_2,undefined2 param_3)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  undefined8 uVar16;
  
  lVar6 = **(long **)(param_1 + 0x10);
  lVar15 = (*(long **)(param_1 + 0x10))[1];
  plVar1 = (long *)(lVar6 + param_2 * 0x10);
  plVar2 = (long *)(lVar6 + (param_2 + 1) * 0x10);
  lVar7 = *plVar1;
  uVar10 = plVar1[1];
  lVar3 = *plVar2;
  uVar12 = plVar2[1];
  plVar1[1] = uVar12 + uVar10;
  if ((lVar15 - lVar6 >> 4) + -3 == param_2) {
    lVar6 = **(long **)(param_1 + 0x10) + param_2 * 0x10;
    uVar16 = *(undefined8 *)(lVar6 + 0x20);
    puVar5 = (undefined8 *)(**(long **)(param_1 + 0x10) + (param_2 + 1) * 0x10);
    puVar5[1] = *(undefined8 *)(lVar6 + 0x28);
    *puVar5 = uVar16;
  }
  *(long *)(*(long *)(param_1 + 0x10) + 8) = *(long *)(*(long *)(param_1 + 0x10) + 8) + -0x10;
  iVar4 = *(int *)(lVar3 + 8);
  if (*(int *)(lVar7 + 8) < iVar4) {
    uVar9 = 0xffffffffffffffff;
    uVar13 = 0;
  }
  else {
    if (((long)uVar10 < 2) || (*(int *)(lVar7 + 0x14) < iVar4)) {
      uVar9 = 0;
      uVar11 = 1;
    }
    else {
      uVar11 = 1;
      do {
        uVar9 = uVar11;
        uVar13 = uVar9 << 1 | 1;
        uVar11 = uVar10;
        if (0 < (long)uVar13) {
          uVar11 = uVar13;
        }
      } while (((long)uVar11 < (long)uVar10) && (iVar4 <= *(int *)(lVar7 + uVar11 * 0xc + 8)));
    }
    uVar13 = uVar10;
    if ((long)uVar11 <= (long)uVar10) {
      uVar13 = uVar11;
    }
  }
  lVar6 = lVar7 + uVar9 * 0xc + 0xc;
  lVar15 = (lVar7 + uVar13 * 0xc) - lVar6;
  if (lVar15 != 0) {
    uVar11 = (lVar15 >> 2) * -0x5555555555555555;
    do {
      uVar13 = uVar11 >> 1;
      lVar15 = lVar6 + uVar13 * 0xc;
      uVar9 = uVar11 + ~uVar13;
      uVar11 = uVar13;
      if (iVar4 <= *(int *)(lVar15 + 8)) {
        lVar6 = lVar15 + 0xc;
        uVar11 = uVar9;
      }
    } while (uVar11 != 0);
  }
  lVar7 = uVar10 + (lVar6 - lVar7 >> 2) * 0x5555555555555555;
  if (lVar7 != 0) {
    lVar15 = uVar12 - 1;
    iVar4 = *(int *)(lVar6 + lVar7 * 0xc + -4);
    if (*(int *)(lVar3 + lVar15 * 0xc + 8) <= iVar4) {
      if (((long)uVar12 < 2) || (iVar4 < *(int *)(lVar3 + uVar12 * 0xc + -0x10))) {
        uVar11 = 0;
        uVar10 = 1;
      }
      else {
        uVar10 = 1;
        do {
          uVar11 = uVar10;
          uVar9 = uVar11 << 1 | 1;
          uVar10 = uVar12;
          if (0 < (long)uVar9) {
            uVar10 = uVar9;
          }
        } while (((long)uVar10 < (long)uVar12) &&
                (*(int *)(lVar3 + (lVar15 - uVar10) * 0xc + 8) <= iVar4));
      }
      uVar9 = uVar12;
      if ((long)uVar10 <= (long)uVar12) {
        uVar9 = uVar10;
      }
      uVar12 = lVar15 - uVar11;
      lVar15 = lVar15 - uVar9;
    }
    lVar15 = lVar3 + lVar15 * 0xc + 0xc;
    lVar8 = (lVar3 + uVar12 * 0xc) - lVar15;
    if (lVar8 != 0) {
      uVar10 = (lVar8 >> 2) * -0x5555555555555555;
      lVar8 = lVar15;
      do {
        uVar12 = uVar10 >> 1;
        lVar14 = lVar8 + uVar12 * 0xc;
        lVar15 = lVar14 + 0xc;
        uVar10 = uVar10 + ~uVar12;
        if (*(int *)(lVar14 + 8) <= iVar4) {
          lVar15 = lVar8;
          uVar10 = uVar12;
        }
        lVar8 = lVar15;
      } while (uVar10 != 0);
    }
    if (lVar15 - lVar3 != 0) {
      lVar15 = (lVar15 - lVar3 >> 2) * -0x5555555555555555;
      if (lVar15 < lVar7) {
        FUN_00b8e65c();
        return;
      }
      FUN_00b8e15c(param_1,lVar6,lVar7,lVar3,lVar15,param_3);
      return;
    }
  }
  return;
}


// ==== 00b8e15c  FUN_00b8e15c  size=1280

void FUN_00b8e15c(int *param_1,undefined8 *param_2,ulong param_3,undefined8 *param_4,long param_5)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  int iVar14;
  ulong uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  
  if (param_3 == 1) {
    uVar8 = *param_2;
    uVar9 = *(undefined4 *)(param_2 + 1);
    if ((long)param_2 + 0xc != (long)param_4 + param_5 * 0xc) {
      puVar13 = param_2;
      do {
        param_2 = (undefined8 *)((long)puVar13 + 0xc);
        *puVar13 = *param_2;
        *(undefined4 *)(puVar13 + 1) = *(undefined4 *)((long)puVar13 + 0x14);
        puVar13 = param_2;
      } while ((undefined8 *)((long)param_4 + param_5 * 0xc + -0xc) != param_2);
    }
  }
  else {
    uVar19 = param_5 - 1;
    if (uVar19 != 0) {
      FUN_00b8ebf8(*(undefined8 *)(param_1 + 2),param_2,(long)param_2 + param_3 * 0xc);
      puVar13 = (undefined8 *)**(long **)(param_1 + 2);
      *param_2 = *param_4;
      puVar11 = (undefined8 *)((long)param_4 + 0xc);
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_4 + 1);
      param_2 = (undefined8 *)((long)param_2 + 0xc);
      iVar3 = *param_1;
LAB_00b8e268:
      iVar14 = iVar3;
      lVar18 = 0;
      uVar17 = 0;
      puVar10 = puVar11;
      do {
        while (iVar3 = iVar14, *(int *)(puVar10 + 1) <= *(int *)(puVar13 + 1)) {
          param_3 = param_3 - 1;
          *param_2 = *puVar13;
          puVar11 = puVar13 + 1;
          puVar13 = (undefined8 *)((long)puVar13 + 0xc);
          *(undefined4 *)(param_2 + 1) = *(undefined4 *)puVar11;
          param_2 = (undefined8 *)((long)param_2 + 0xc);
          puVar11 = puVar10;
          if (param_3 == 1) goto LAB_00b8e598;
          lVar18 = 0;
          uVar17 = uVar17 + 1;
          if ((long)iVar14 <= (long)uVar17) goto LAB_00b8e2f4;
        }
        uVar17 = 0;
        uVar19 = uVar19 - 1;
        *param_2 = *puVar10;
        puVar11 = puVar10 + 1;
        puVar10 = (undefined8 *)((long)puVar10 + 0xc);
        *(undefined4 *)(param_2 + 1) = *(undefined4 *)puVar11;
        puVar12 = (undefined8 *)((long)param_2 + 0xc);
        puVar16 = puVar13;
        if (uVar19 == 0) goto LAB_00b8e5cc;
        lVar18 = lVar18 + 1;
        param_2 = puVar12;
      } while (lVar18 < iVar14);
LAB_00b8e2f4:
      iVar14 = iVar3;
      uVar17 = uVar19;
      iVar3 = *(int *)(puVar10 + 1);
      if (*(int *)(puVar13 + 1) < iVar3) {
        uVar15 = 0xffffffffffffffff;
        uVar20 = 0;
      }
      else {
        if (((long)param_3 < 2) || (*(int *)((long)puVar13 + 0x14) < iVar3)) {
          uVar15 = 0;
          uVar19 = 1;
        }
        else {
          uVar19 = 1;
          do {
            uVar15 = uVar19;
            uVar20 = uVar15 << 1 | 1;
            uVar19 = param_3;
            if (0 < (long)uVar20) {
              uVar19 = uVar20;
            }
          } while (((long)uVar19 < (long)param_3) &&
                  (iVar3 <= *(int *)((long)puVar13 + uVar19 * 0xc + 8)));
        }
        uVar20 = param_3;
        if ((long)uVar19 <= (long)param_3) {
          uVar20 = uVar19;
        }
      }
      lVar18 = (long)puVar13 + uVar15 * 0xc + 0xc;
      lVar4 = (long)puVar13 + (uVar20 * 0xc - lVar18);
      if (lVar4 != 0) {
        uVar19 = (lVar4 >> 2) * -0x5555555555555555;
        do {
          uVar20 = uVar19 >> 1;
          lVar4 = lVar18 + uVar20 * 0xc;
          uVar15 = uVar19 + ~uVar20;
          uVar19 = uVar20;
          if (iVar3 <= *(int *)(lVar4 + 8)) {
            lVar18 = lVar4 + 0xc;
            uVar19 = uVar15;
          }
        } while (uVar19 != 0);
      }
      lVar18 = lVar18 - (long)puVar13;
      if (lVar18 != 0) {
        lVar4 = (lVar18 >> 2) * 4;
        puVar16 = (undefined8 *)((long)puVar13 + lVar4);
        puVar12 = (undefined8 *)((long)param_2 + lVar4);
        do {
          lVar5 = lVar4 + -0xc;
          *(undefined8 *)((long)param_2 + lVar4 + -0xc) =
               *(undefined8 *)((long)puVar13 + lVar4 + -0xc);
          *(undefined4 *)((long)param_2 + lVar4 + -4) = *(undefined4 *)((long)puVar13 + lVar4 + -4);
          lVar4 = lVar5;
        } while (lVar5 != 0);
        param_3 = param_3 + (lVar18 >> 2) * 0x5555555555555555;
        puVar13 = puVar16;
        param_2 = puVar12;
        if ((long)param_3 < 2) goto LAB_00b8e5cc;
      }
      puVar11 = (undefined8 *)((long)puVar10 + 0xc);
      uVar19 = uVar17 - 1;
      *param_2 = *puVar10;
      *(undefined4 *)(param_2 + 1) = *(undefined4 *)(puVar10 + 1);
      puVar12 = (undefined8 *)((long)param_2 + 0xc);
      puVar16 = puVar13;
      if (uVar19 != 0) {
        iVar3 = *(int *)(puVar13 + 1);
        if (iVar3 < *(int *)((long)puVar10 + 0x14)) {
          if (((long)uVar17 < 3) || (*(int *)(puVar10 + 4) <= iVar3)) {
            uVar20 = 0;
            uVar15 = 1;
          }
          else {
            uVar15 = 1;
            do {
              uVar20 = uVar15;
              uVar2 = uVar20 << 1 | 1;
              uVar15 = uVar19;
              if (0 < (long)uVar2) {
                uVar15 = uVar2;
              }
            } while (((long)uVar15 < (long)uVar19) &&
                    (iVar3 < *(int *)((long)puVar11 + uVar15 * 0xc + 8)));
          }
          if ((long)uVar17 <= (long)uVar15) {
            uVar15 = uVar19;
          }
        }
        else {
          uVar20 = 0xffffffffffffffff;
          uVar15 = 0;
        }
        lVar4 = (long)puVar11 + uVar20 * 0xc + 0xc;
        lVar5 = (long)puVar11 + (uVar15 * 0xc - lVar4);
        if (lVar5 != 0) {
          uVar17 = (lVar5 >> 2) * -0x5555555555555555;
          lVar5 = lVar4;
          do {
            uVar15 = uVar17 >> 1;
            lVar7 = lVar5 + uVar15 * 0xc;
            lVar4 = lVar7 + 0xc;
            uVar17 = uVar17 + ~uVar15;
            if (*(int *)(lVar7 + 8) <= iVar3) {
              lVar4 = lVar5;
              uVar17 = uVar15;
            }
            lVar5 = lVar4;
          } while (uVar17 != 0);
        }
        lVar4 = lVar4 - (long)puVar11;
        if (lVar4 != 0) {
          lVar5 = lVar4 >> 2;
          puVar10 = (undefined8 *)((long)puVar10 + lVar5 * 4 + 0xc);
          puVar6 = puVar12;
          do {
            *puVar6 = *puVar11;
            puVar1 = puVar11 + 1;
            puVar11 = (undefined8 *)((long)puVar11 + 0xc);
            *(undefined4 *)(puVar6 + 1) = *(undefined4 *)puVar1;
            puVar6 = (undefined8 *)((long)puVar6 + 0xc);
          } while (puVar11 != puVar10);
          uVar19 = uVar19 + lVar5 * 0x5555555555555555;
          puVar12 = (undefined8 *)((long)puVar12 + lVar5 * 4);
          puVar11 = puVar10;
          if (uVar19 == 0) {
            uVar17 = 0;
            goto LAB_00b8e5cc;
          }
        }
        param_3 = param_3 - 1;
        *puVar12 = *puVar13;
        puVar10 = puVar13 + 1;
        puVar13 = (undefined8 *)((long)puVar13 + 0xc);
        *(undefined4 *)(puVar12 + 1) = *(undefined4 *)puVar10;
        param_2 = (undefined8 *)((long)puVar12 + 0xc);
        if (param_3 == 1) goto LAB_00b8e598;
        puVar10 = puVar11;
        iVar3 = iVar14 + -1;
        if ((0x48 < lVar18) || (0x48 < lVar4)) goto LAB_00b8e2f4;
        iVar3 = 2;
        if (0 < iVar14) {
          iVar3 = iVar14 + 1;
        }
        goto LAB_00b8e268;
      }
      uVar17 = 0;
      puVar10 = puVar11;
LAB_00b8e5cc:
      if (0 < iVar14) {
        iVar14 = 1;
      }
      *param_1 = iVar14;
      param_2 = puVar12;
      puVar13 = puVar16;
      puVar11 = puVar10;
      if (param_3 != 1) {
        if (param_3 == 0) {
          return;
        }
        puVar13 = (undefined8 *)((long)puVar16 + param_3 * 0xc);
        do {
          *puVar12 = *puVar16;
          puVar11 = puVar16 + 1;
          puVar16 = (undefined8 *)((long)puVar16 + 0xc);
          *(undefined4 *)(puVar12 + 1) = *(undefined4 *)puVar11;
          puVar12 = (undefined8 *)((long)puVar12 + 0xc);
        } while (puVar16 != puVar13);
        return;
      }
      goto LAB_00b8e5e0;
    }
    uVar8 = *param_4;
    uVar9 = *(undefined4 *)(param_4 + 1);
    if (param_4 != param_2) {
      do {
        puVar13 = (undefined8 *)((long)param_4 + -0xc);
        *param_4 = *puVar13;
        *(undefined4 *)(param_4 + 1) = *(undefined4 *)((long)param_4 + -4);
        param_4 = puVar13;
      } while (param_2 != puVar13);
    }
  }
  *param_2 = uVar8;
  *(undefined4 *)(param_2 + 1) = uVar9;
  return;
LAB_00b8e598:
  uVar17 = uVar19;
  if (0 < iVar14) {
    iVar14 = 1;
  }
  *param_1 = iVar14;
LAB_00b8e5e0:
  if (uVar17 != 0) {
    puVar12 = (undefined8 *)((long)puVar11 + uVar17 * 0xc);
    puVar10 = param_2;
    do {
      *puVar10 = *puVar11;
      puVar16 = puVar11 + 1;
      puVar11 = (undefined8 *)((long)puVar11 + 0xc);
      *(undefined4 *)(puVar10 + 1) = *(undefined4 *)puVar16;
      puVar10 = (undefined8 *)((long)puVar10 + 0xc);
    } while (puVar11 != puVar12);
  }
  param_2 = (undefined8 *)((long)param_2 + uVar17 * 0xc);
  *param_2 = *puVar13;
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(puVar13 + 1);
  return;
}


// ==== 00b8e65c  FUN_00b8e65c  size=1436

void FUN_00b8e65c(int *param_1,undefined8 *param_2,long param_3,undefined8 *param_4,ulong param_5)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  long lVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  
  uVar19 = param_3 - 1;
  if (uVar19 == 0) {
    uVar9 = *param_2;
    uVar12 = *(undefined4 *)(param_2 + 1);
    if ((long)param_2 + 0xc != (long)param_4 + param_5 * 0xc) {
      puVar13 = param_2;
      do {
        param_2 = (undefined8 *)((long)puVar13 + 0xc);
        *puVar13 = *param_2;
        *(undefined4 *)(puVar13 + 1) = *(undefined4 *)((long)puVar13 + 0x14);
        puVar13 = param_2;
      } while ((undefined8 *)((long)param_4 + param_5 * 0xc + -0xc) != param_2);
    }
  }
  else {
    if (param_5 != 1) {
      FUN_00b8ebf8(*(undefined8 *)(param_1 + 2),param_4,(long)param_4 + param_5 * 0xc);
      puVar13 = (undefined8 *)((long)param_2 + param_3 * 0xc);
      lVar14 = param_5 * 0xc + -0xc;
      param_4 = (undefined8 *)((long)param_4 + lVar14);
      lVar10 = **(long **)(param_1 + 2);
      *param_4 = *(undefined8 *)((long)puVar13 + -0xc);
      puVar11 = (undefined8 *)(lVar10 + lVar14);
      *(undefined4 *)(param_4 + 1) = *(undefined4 *)((long)puVar13 + -4);
      param_4 = (undefined8 *)((long)param_4 + -0xc);
      iVar2 = *param_1;
LAB_00b8e780:
      iVar17 = iVar2;
      lVar14 = 0;
      lVar10 = 0;
      puVar15 = puVar13 + -3;
      do {
        while (puVar13 = param_4, *(int *)(puVar11 + 1) <= *(int *)(puVar15 + 1)) {
          param_5 = param_5 - 1;
          *puVar13 = *puVar11;
          puVar7 = puVar11 + 1;
          puVar11 = (undefined8 *)((long)puVar11 + -0xc);
          *(undefined4 *)(puVar13 + 1) = *(undefined4 *)puVar7;
          param_4 = (undefined8 *)((long)puVar13 + -0xc);
          if (param_5 == 1) {
            puVar13 = (undefined8 *)((long)puVar15 + 0xc);
            goto LAB_00b8eb10;
          }
          lVar10 = 0;
          lVar14 = lVar14 + 1;
          if (iVar17 <= lVar14) goto LAB_00b8e814;
        }
        uVar19 = uVar19 - 1;
        *puVar13 = *puVar15;
        *(undefined4 *)(puVar13 + 1) = *(undefined4 *)(puVar15 + 1);
        param_4 = (undefined8 *)((long)puVar13 + -0xc);
        uVar4 = param_5;
        if (uVar19 == 0) goto LAB_00b8eb44;
        lVar14 = 0;
        lVar10 = lVar10 + 1;
        puVar15 = (undefined8 *)((long)puVar15 + -0xc);
      } while (lVar10 < iVar17);
LAB_00b8e814:
      param_4 = (undefined8 *)((long)puVar13 + -0xc);
      puVar15 = (undefined8 *)((long)puVar15 + 0xc);
      iVar2 = iVar17;
LAB_00b8e818:
      iVar17 = iVar2;
      lVar14 = uVar19 - 1;
      iVar2 = *(int *)(puVar11 + 1);
      uVar4 = uVar19;
      lVar10 = lVar14;
      if (*(int *)((long)param_2 + lVar14 * 0xc + 8) < iVar2) {
        if (((long)uVar19 < 2) || (iVar2 <= *(int *)((long)param_2 + uVar19 * 0xc + -0x10))) {
          uVar4 = 0;
          uVar18 = 1;
        }
        else {
          uVar18 = 1;
          do {
            uVar4 = uVar18;
            uVar5 = uVar4 << 1 | 1;
            uVar18 = uVar19;
            if (0 < (long)uVar5) {
              uVar18 = uVar5;
            }
          } while (((long)uVar18 < (long)uVar19) &&
                  (*(int *)((long)param_2 + (lVar14 - uVar18) * 0xc + 8) < iVar2));
        }
        uVar5 = uVar19;
        if ((long)uVar18 <= (long)uVar19) {
          uVar5 = uVar18;
        }
        lVar10 = lVar14 - uVar5;
        uVar4 = lVar14 - uVar4;
      }
      lVar10 = (long)param_2 + lVar10 * 0xc + 0xc;
      lVar14 = (long)param_2 + (uVar4 * 0xc - lVar10);
      if (lVar14 != 0) {
        uVar4 = (lVar14 >> 2) * -0x5555555555555555;
        do {
          uVar5 = uVar4 >> 1;
          lVar14 = lVar10 + uVar5 * 0xc;
          uVar18 = uVar4 + ~uVar5;
          uVar4 = uVar5;
          if (iVar2 <= *(int *)(lVar14 + 8)) {
            lVar10 = lVar14 + 0xc;
            uVar4 = uVar18;
          }
        } while (uVar4 != 0);
      }
      lVar16 = lVar10 - (long)param_2 >> 2;
      lVar14 = uVar19 + lVar16 * 0x5555555555555555;
      puVar7 = param_4;
      puVar13 = puVar15;
      if (lVar14 != 0) {
        puVar13 = (undefined8 *)((long)puVar15 + lVar14 * -0xc);
        lVar3 = uVar19 * -0xc + lVar16 * 4;
        puVar7 = param_4 + 1;
        puVar6 = (undefined4 *)((long)puVar15 + -4);
        do {
          lVar3 = lVar3 + 0xc;
          puVar7[-1] = *(undefined8 *)(puVar6 + -2);
          *(undefined4 *)puVar7 = *puVar6;
          puVar7 = (undefined8 *)((long)puVar7 + -0xc);
          puVar6 = puVar6 + -3;
        } while (lVar3 != 0);
        param_4 = (undefined8 *)((long)param_4 + lVar14 * -0xc);
        puVar7 = param_4;
        uVar19 = lVar16 * -0x5555555555555555;
        if (lVar10 - (long)param_2 == 0) {
          uVar19 = 0;
          puVar15 = puVar13;
          uVar4 = param_5;
LAB_00b8eb44:
          if (0 < iVar17) {
            iVar17 = 1;
          }
          *param_1 = iVar17;
          puVar13 = puVar15;
          if (uVar4 != 1) {
            if (uVar4 == 0) {
              return;
            }
            puVar13 = (undefined8 *)**(long **)(param_1 + 2);
            param_4 = (undefined8 *)((long)param_4 + (1 - uVar4) * 0xc);
            puVar11 = (undefined8 *)((long)puVar13 + uVar4 * 0xc);
            do {
              *param_4 = *puVar13;
              puVar15 = puVar13 + 1;
              puVar13 = (undefined8 *)((long)puVar13 + 0xc);
              *(undefined4 *)(param_4 + 1) = *(undefined4 *)puVar15;
              param_4 = (undefined8 *)((long)param_4 + 0xc);
            } while (puVar13 != puVar11);
            return;
          }
LAB_00b8eb58:
          if (uVar19 != 0) {
            lVar10 = uVar19 * -0xc;
            puVar15 = param_4 + 1;
            puVar6 = (undefined4 *)((long)puVar13 + -4);
            do {
              lVar10 = lVar10 + 0xc;
              puVar15[-1] = *(undefined8 *)(puVar6 + -2);
              *(undefined4 *)puVar15 = *puVar6;
              puVar15 = (undefined8 *)((long)puVar15 + -0xc);
              puVar6 = puVar6 + -3;
            } while (lVar10 != 0);
          }
          *(undefined8 *)((long)param_4 + uVar19 * -0xc) = *puVar11;
          *(undefined4 *)((long)param_4 + uVar19 * -0xc + 8) = *(undefined4 *)(puVar11 + 1);
          return;
        }
      }
      uVar18 = param_5 - 1;
      *puVar7 = *puVar11;
      puVar15 = puVar11 + 1;
      puVar11 = (undefined8 *)((long)puVar11 + -0xc);
      *(undefined4 *)(puVar7 + 1) = *(undefined4 *)puVar15;
      param_4 = (undefined8 *)((long)puVar7 + -0xc);
      if (uVar18 == 1) goto LAB_00b8eb10;
      lVar3 = param_5 - 2;
      lVar16 = **(long **)(param_1 + 2);
      iVar2 = *(int *)((long)puVar13 + -4);
      uVar4 = uVar18;
      lVar10 = lVar3;
      if (*(int *)(lVar16 + lVar3 * 0xc + 8) <= iVar2) {
        if (((long)param_5 < 3) || (iVar2 < *(int *)(lVar16 + param_5 * 0xc + -0x1c))) {
          uVar4 = 0;
          uVar5 = 1;
        }
        else {
          uVar5 = 1;
          do {
            uVar4 = uVar5;
            uVar1 = uVar4 << 1 | 1;
            uVar5 = uVar18;
            if (0 < (long)uVar1) {
              uVar5 = uVar1;
            }
          } while (((long)uVar5 <= lVar3) && (*(int *)(lVar16 + (lVar3 - uVar5) * 0xc + 8) <= iVar2)
                  );
        }
        if ((long)param_5 <= (long)uVar5) {
          uVar5 = uVar18;
        }
        lVar10 = lVar3 - uVar5;
        uVar4 = lVar3 - uVar4;
      }
      lVar10 = lVar16 + lVar10 * 0xc + 0xc;
      lVar3 = (lVar16 + uVar4 * 0xc) - lVar10;
      if (lVar3 != 0) {
        uVar4 = (lVar3 >> 2) * -0x5555555555555555;
        lVar3 = lVar10;
        do {
          uVar5 = uVar4 >> 1;
          lVar8 = lVar3 + uVar5 * 0xc;
          lVar10 = lVar8 + 0xc;
          uVar4 = uVar4 + ~uVar5;
          if (*(int *)(lVar8 + 8) <= iVar2) {
            lVar10 = lVar3;
            uVar4 = uVar5;
          }
          lVar3 = lVar10;
        } while (uVar4 != 0);
      }
      lVar8 = lVar10 - lVar16 >> 2;
      uVar4 = lVar8 * -0x5555555555555555;
      lVar3 = uVar18 + lVar8 * 0x5555555555555555;
      if (lVar3 != 0) {
        puVar11 = (undefined8 *)((long)puVar11 + lVar3 * -0xc);
        param_4 = (undefined8 *)((long)param_4 + lVar3 * -0xc);
        puVar15 = (undefined8 *)((long)puVar11 + 0xc);
        puVar6 = (undefined4 *)((long)puVar7 + (lVar8 + param_5 * -3) * 4 + 0x14);
        do {
          *(undefined8 *)(puVar6 + -2) = *puVar15;
          puVar7 = puVar15 + 1;
          puVar15 = (undefined8 *)((long)puVar15 + 0xc);
          *puVar6 = *(undefined4 *)puVar7;
          puVar6 = puVar6 + 3;
        } while (puVar15 != (undefined8 *)((long)puVar11 + lVar3 * 0xc + 0xc));
        puVar15 = puVar13;
        uVar18 = uVar4;
        if (lVar10 - lVar16 < 0x18) goto LAB_00b8eb44;
      }
      param_5 = uVar18;
      puVar15 = (undefined8 *)((long)puVar13 + -0xc);
      uVar19 = uVar19 - 1;
      *param_4 = *(undefined8 *)((long)puVar13 + -0xc);
      *(undefined4 *)(param_4 + 1) = *(undefined4 *)((long)puVar13 + -4);
      param_4 = (undefined8 *)((long)param_4 + -0xc);
      uVar4 = param_5;
      if (uVar19 == 0) goto LAB_00b8eb44;
      iVar2 = iVar17 + -1;
      if ((6 < lVar14) || (6 < lVar3)) goto LAB_00b8e818;
      iVar2 = 2;
      if (0 < iVar17) {
        iVar2 = iVar17 + 1;
      }
      goto LAB_00b8e780;
    }
    uVar9 = *param_4;
    uVar12 = *(undefined4 *)(param_4 + 1);
    if (param_4 != param_2) {
      do {
        puVar13 = (undefined8 *)((long)param_4 + -0xc);
        *param_4 = *puVar13;
        *(undefined4 *)(param_4 + 1) = *(undefined4 *)((long)param_4 + -4);
        param_4 = puVar13;
      } while (param_2 != puVar13);
    }
  }
  *param_2 = uVar9;
  *(undefined4 *)(param_2 + 1) = uVar12;
  return;
LAB_00b8eb10:
  if (0 < iVar17) {
    iVar17 = 1;
  }
  *param_1 = iVar17;
  goto LAB_00b8eb58;
}


// ==== 00b8ebf8  FUN_00b8ebf8  size=388

void FUN_00b8ebf8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  
  lVar3 = param_1[2];
  puVar2 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar6 = lVar3 - (long)puVar2 >> 2;
  if (uVar9 < (ulong)(lVar6 * -0x5555555555555555) || uVar9 + lVar6 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar2 >> 2;
    puVar4 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar2));
    puVar8 = puVar4;
    if (uVar9 < (ulong)(lVar3 * -0x5555555555555555) || uVar9 + lVar3 * 0x5555555555555555 == 0) {
      puVar8 = param_3;
    }
    if (puVar8 != param_2) {
      do {
        *puVar2 = *param_2;
        puVar1 = param_2 + 1;
        param_2 = (undefined8 *)((long)param_2 + 0xc);
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)puVar1;
        puVar2 = (undefined8 *)((long)puVar2 + 0xc);
      } while (param_2 != puVar8);
    }
    if ((ulong)(lVar3 * -0x5555555555555555) <= uVar9 && uVar9 + lVar3 * 0x5555555555555555 != 0) {
      puVar2 = (undefined8 *)param_1[1];
      while (puVar8 != param_3) {
        uVar5 = *puVar4;
        *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar4 + 1);
        *puVar2 = uVar5;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc);
        puVar2 = (undefined8 *)((long)puVar2 + 0xc);
        puVar8 = puVar4;
      }
      param_1[1] = puVar2;
      return;
    }
LAB_00b8ed60:
    param_1[1] = puVar2;
    return;
  }
  if (puVar2 != (undefined8 *)0x0) {
    param_1[1] = puVar2;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x1555555555555556) {
    uVar7 = (lVar3 >> 2) * 0x5555555555555556;
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar3 >> 2) * -0x5555555555555555)) {
      uVar9 = 0x1555555555555555;
    }
    if (uVar9 < 0x1555555555555556) {
      puVar2 = (undefined8 *)FUN_0068b3fc(uVar9 * 0xc);
      *param_1 = puVar2;
      param_1[1] = puVar2;
      param_1[2] = (void *)((long)puVar2 + uVar9 * 0xc);
      puVar4 = puVar2;
      if (param_2 != param_3) {
        do {
          puVar8 = (undefined8 *)((long)param_2 + 0xc);
          uVar5 = *param_2;
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(param_2 + 1);
          puVar2 = (undefined8 *)((long)puVar4 + 0xc);
          *puVar4 = uVar5;
          puVar4 = puVar2;
          param_2 = puVar8;
        } while (param_3 != puVar8);
      }
      goto LAB_00b8ed60;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00b8ed7c  FUN_00b8ed7c  size=1476

void FUN_00b8ed7c(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  
LAB_00b8edb8:
  puVar16 = (undefined8 *)((long)param_2 - 0xc);
  puVar17 = param_1;
LAB_00b8edc0:
  param_1 = puVar17;
  uVar5 = (long)param_2 - (long)param_1;
  switch(((long)uVar5 >> 2) * -0x5555555555555555) {
  case 0:
  case 1:
    goto switchD_00b8f1a0_caseD_0;
  case 2:
    if (*(int *)((long)param_2 - 4) <= *(int *)(param_1 + 1)) {
      return;
    }
    uVar12 = *param_1;
    *param_1 = *(undefined8 *)((long)param_2 - 0xc);
    *(undefined8 *)((long)param_2 - 0xc) = uVar12;
    break;
  case 3:
    iVar3 = *(int *)((long)param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 1);
    if (iVar3 <= iVar2) {
      if (*(int *)((long)param_2 - 4) <= iVar3) {
        return;
      }
      uVar12 = *(undefined8 *)((long)param_1 + 0xc);
      *(undefined8 *)((long)param_1 + 0xc) = *(undefined8 *)((long)param_2 - 0xc);
      *(undefined8 *)((long)param_2 - 0xc) = uVar12;
      uVar11 = *(undefined4 *)((long)param_1 + 0x14);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 - 4);
      *(undefined4 *)((long)param_2 - 4) = uVar11;
      iVar3 = *(int *)(param_1 + 1);
      if (*(int *)((long)param_1 + 0x14) <= iVar3) {
        return;
      }
      uVar12 = *param_1;
      *(int *)(param_1 + 1) = *(int *)((long)param_1 + 0x14);
      *(int *)((long)param_1 + 0x14) = iVar3;
      *param_1 = *(undefined8 *)((long)param_1 + 0xc);
      *(undefined8 *)((long)param_1 + 0xc) = uVar12;
      return;
    }
    uVar12 = *param_1;
    if (*(int *)((long)param_2 - 4) <= iVar3) {
      uVar15 = *(undefined8 *)((long)param_1 + 0xc);
      *(undefined8 *)((long)param_1 + 0xc) = uVar12;
      *(int *)(param_1 + 1) = iVar3;
      *(int *)((long)param_1 + 0x14) = iVar2;
      *param_1 = uVar15;
      if (*(int *)((long)param_2 - 4) <= iVar2) {
        return;
      }
      *(undefined8 *)((long)param_1 + 0xc) = *(undefined8 *)((long)param_2 - 0xc);
      *(undefined8 *)((long)param_2 - 0xc) = uVar12;
      uVar11 = *(undefined4 *)((long)param_1 + 0x14);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 - 4);
      goto LAB_00b8f200;
    }
    *param_1 = *(undefined8 *)((long)param_2 - 0xc);
    *(undefined8 *)((long)param_2 - 0xc) = uVar12;
    break;
  case 4:
    FUN_00b8f340(param_1,(long)param_1 + 0xc,param_1 + 3,puVar16,param_3);
    return;
  case 5:
    FUN_00b8f518(param_1,(long)param_1 + 0xc,param_1 + 3,(long)param_1 + 0x24,puVar16,param_3);
    return;
  default:
    if ((long)uVar5 < 0x54) {
      FUN_00b8f650(param_1,param_2,param_3);
      return;
    }
    if ((long)uVar5 < 0x2ed5) {
      puVar17 = (undefined8 *)((long)param_1 + ((ulong)((uint)uVar5 & 0xffff) / 0x18) * 0xc);
      piVar7 = (int *)(puVar17 + 1);
      iVar2 = *piVar7;
      iVar3 = *(int *)(param_1 + 1);
      if (iVar3 < iVar2) {
        uVar12 = *param_1;
        if (iVar2 < *(int *)((long)param_2 - 4)) {
          iVar3 = 1;
          *param_1 = *(undefined8 *)((long)param_2 - 0xc);
          *(undefined8 *)((long)param_2 - 0xc) = uVar12;
          uVar11 = *(undefined4 *)(param_1 + 1);
          *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_2 - 4);
          *(undefined4 *)((long)param_2 - 4) = uVar11;
        }
        else {
          *param_1 = *puVar17;
          *puVar17 = uVar12;
          *(int *)(param_1 + 1) = iVar2;
          *piVar7 = iVar3;
          if (iVar3 < *(int *)((long)param_2 - 4)) {
            *puVar17 = *(undefined8 *)((long)param_2 - 0xc);
            *(undefined8 *)((long)param_2 - 0xc) = uVar12;
            iVar3 = *piVar7;
            *piVar7 = *(int *)((long)param_2 - 4);
            *(int *)((long)param_2 - 4) = iVar3;
            goto LAB_00b8f0cc;
          }
LAB_00b8f0dc:
          iVar3 = 1;
        }
      }
      else if (iVar2 < *(int *)((long)param_2 - 4)) {
        uVar12 = *puVar17;
        *puVar17 = *(undefined8 *)((long)param_2 - 0xc);
        *(undefined8 *)((long)param_2 - 0xc) = uVar12;
        iVar3 = *piVar7;
        *piVar7 = *(int *)((long)param_2 - 4);
        *(int *)((long)param_2 - 4) = iVar3;
        iVar3 = *piVar7;
        iVar2 = *(int *)(param_1 + 1);
        if (iVar3 <= iVar2) goto LAB_00b8f0dc;
        uVar12 = *param_1;
        *param_1 = *puVar17;
        *puVar17 = uVar12;
        *(int *)(param_1 + 1) = iVar3;
        *piVar7 = iVar2;
LAB_00b8f0cc:
        iVar3 = 2;
      }
      else {
        iVar3 = 0;
      }
    }
    else {
      puVar17 = (undefined8 *)((long)param_1 + (uVar5 / 0x18) * 0xc);
      lVar6 = (uVar5 / 0x30) * 0xc;
      iVar3 = FUN_00b8f518(param_1,(long)param_1 + lVar6,puVar17,(long)puVar17 + lVar6,puVar16,
                           param_3);
    }
    iVar2 = *(int *)(param_1 + 1);
    if (iVar2 <= *(int *)(puVar17 + 1)) goto LAB_00b8ee98;
    puVar10 = (undefined8 *)((long)param_1 + 0xc);
    puVar9 = puVar16;
    if (puVar10 < puVar16) goto LAB_00b8ef20;
    goto LAB_00b8eee8;
  }
  uVar11 = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_2 - 4);
LAB_00b8f200:
  *(undefined4 *)((long)param_2 - 4) = uVar11;
  return;
LAB_00b8ee98:
  puVar10 = param_2;
  while (puVar14 = puVar10, param_1 + 3 != puVar14) {
    puVar10 = (undefined8 *)((long)puVar14 - 0xc);
    if (*(int *)(puVar17 + 1) < *(int *)(puVar14 + -2)) goto code_r0x00b8eeb8;
  }
  puVar10 = (undefined8 *)((long)param_1 + 0xc);
  if (iVar2 <= *(int *)((long)param_2 - 4)) {
    if (puVar10 == puVar16) {
      return;
    }
    puVar10 = param_1 + 3;
    while (iVar2 <= *(int *)((long)puVar10 - 4)) {
      puVar10 = (undefined8 *)((long)puVar10 + 0xc);
      if (param_2 == puVar10) {
        return;
      }
    }
    uVar12 = *(undefined8 *)((long)puVar10 - 0xc);
    *(undefined8 *)((long)puVar10 - 0xc) = *(undefined8 *)((long)param_2 - 0xc);
    *(undefined8 *)((long)param_2 - 0xc) = uVar12;
    uVar11 = *(undefined4 *)((long)puVar10 - 4);
    *(undefined4 *)((long)puVar10 - 4) = *(undefined4 *)((long)param_2 - 4);
    *(undefined4 *)((long)param_2 - 4) = uVar11;
  }
  puVar14 = puVar16;
  if (puVar10 == puVar16) {
    return;
  }
  while( true ) {
    puVar17 = (undefined8 *)((long)puVar10 - 0xc);
    do {
      puVar9 = puVar17;
      puVar17 = (undefined8 *)((long)puVar9 + 0xc);
    } while (*(int *)(param_1 + 1) <= *(int *)((long)puVar9 + 0x14));
    puVar10 = puVar9 + 3;
    do {
      puVar13 = puVar14;
      puVar14 = (undefined8 *)((long)puVar13 + -0xc);
    } while (*(int *)((long)puVar13 + -4) < *(int *)(param_1 + 1));
    if (puVar14 <= puVar17) break;
    uVar12 = *puVar17;
    *puVar17 = *puVar14;
    *puVar14 = uVar12;
    uVar11 = *(undefined4 *)((long)puVar9 + 0x14);
    *(undefined4 *)((long)puVar9 + 0x14) = *(undefined4 *)((long)puVar13 + -4);
    *(undefined4 *)((long)puVar13 + -4) = uVar11;
  }
  goto LAB_00b8edc0;
code_r0x00b8eeb8:
  uVar12 = *param_1;
  puVar9 = puVar14 + -3;
  iVar3 = iVar3 + 1;
  *param_1 = *puVar9;
  *puVar9 = uVar12;
  uVar11 = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar14 + -2);
  *(undefined4 *)(puVar14 + -2) = uVar11;
  puVar10 = (undefined8 *)((long)param_1 + 0xc);
  if (puVar10 < puVar9) {
LAB_00b8ef20:
    while( true ) {
      puVar14 = (undefined8 *)((long)puVar10 - 0xc);
      do {
        puVar13 = puVar14;
        puVar14 = (undefined8 *)((long)puVar13 + 0xc);
      } while (*(int *)(puVar17 + 1) < *(int *)((long)puVar13 + 0x14));
      puVar10 = puVar13 + 3;
      do {
        puVar8 = puVar9;
        puVar9 = (undefined8 *)((long)puVar8 + -0xc);
      } while (*(int *)((long)puVar8 + -4) <= *(int *)(puVar17 + 1));
      if (puVar9 < puVar14) break;
      uVar12 = *puVar14;
      iVar3 = iVar3 + 1;
      *puVar14 = *puVar9;
      *puVar9 = uVar12;
      uVar11 = *(undefined4 *)((long)puVar13 + 0x14);
      puVar1 = puVar9;
      if (puVar17 != puVar14) {
        puVar1 = puVar17;
      }
      *(undefined4 *)((long)puVar13 + 0x14) = *(undefined4 *)((long)puVar8 + -4);
      *(undefined4 *)((long)puVar8 + -4) = uVar11;
      puVar17 = puVar1;
    }
    if (puVar14 == puVar17) goto LAB_00b8ef94;
  }
  else {
LAB_00b8eee8:
    puVar14 = (undefined8 *)((long)param_1 + 0xc);
    if (puVar14 == puVar17) goto LAB_00b8ef94;
  }
  if (*(int *)(puVar14 + 1) < *(int *)(puVar17 + 1)) {
    uVar12 = *puVar14;
    iVar3 = iVar3 + 1;
    *puVar14 = *puVar17;
    *puVar17 = uVar12;
    uVar11 = *(undefined4 *)(puVar14 + 1);
    *(undefined4 *)(puVar14 + 1) = *(undefined4 *)(puVar17 + 1);
    *(undefined4 *)(puVar17 + 1) = uVar11;
  }
LAB_00b8ef94:
  if (iVar3 == 0) {
    uVar5 = FUN_00b8f780(param_1,puVar14,param_3);
    uVar4 = FUN_00b8f780((undefined8 *)((long)puVar14 + 0xcU),param_2,param_3);
    if ((uVar4 & 1) != 0) goto LAB_00b8f180;
    puVar17 = (undefined8 *)((long)puVar14 + 0xcU);
    if ((uVar5 & 1) != 0) goto LAB_00b8edc0;
  }
  if (((long)param_2 - (long)puVar14 >> 2) * -0x5555555555555555 <=
      ((long)puVar14 - (long)param_1 >> 2) * -0x5555555555555555) {
    FUN_00b8ed7c((long)puVar14 + 0xc,param_2,param_3);
    param_2 = puVar14;
    goto LAB_00b8edb8;
  }
  FUN_00b8ed7c(param_1,puVar14,param_3);
  puVar17 = (undefined8 *)((long)puVar14 + 0xc);
  goto LAB_00b8edc0;
LAB_00b8f180:
  param_2 = puVar14;
  if ((uVar5 & 1) != 0) {
switchD_00b8f1a0_caseD_0:
    return;
  }
  goto LAB_00b8edb8;
}


// ==== 00b8f340  FUN_00b8f340  size=472

int FUN_00b8f340(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_2 + 1);
  iVar4 = *(int *)(param_3 + 1);
  if (*(int *)(param_1 + 1) < iVar2) {
    uVar3 = *param_1;
    if (iVar2 < iVar4) {
      *param_1 = *param_3;
      *param_3 = uVar3;
      iVar4 = *(int *)(param_1 + 1);
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_3 + 1);
      *(int *)(param_3 + 1) = iVar4;
      iVar2 = 1;
      if (*(int *)(param_4 + 1) <= iVar4) {
        return 1;
      }
      goto LAB_00b8f460;
    }
    *param_1 = *param_2;
    *param_2 = uVar3;
    iVar2 = *(int *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(int *)(param_2 + 1) = iVar2;
    iVar4 = *(int *)(param_3 + 1);
    if (iVar4 <= iVar2) {
LAB_00b8f450:
      iVar2 = 1;
      if (*(int *)(param_4 + 1) <= iVar4) {
        return 1;
      }
      goto LAB_00b8f460;
    }
    uVar3 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar3;
    iVar4 = *(int *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
    *(int *)(param_3 + 1) = iVar4;
  }
  else {
    if (iVar4 <= iVar2) {
      iVar2 = 0;
      if (*(int *)(param_4 + 1) <= iVar4) {
        return 0;
      }
      goto LAB_00b8f460;
    }
    uVar3 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar3;
    iVar4 = *(int *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
    *(int *)(param_3 + 1) = iVar4;
    if (*(int *)(param_2 + 1) <= *(int *)(param_1 + 1)) goto LAB_00b8f450;
    uVar3 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar3;
    uVar1 = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar1;
    iVar4 = *(int *)(param_3 + 1);
  }
  iVar2 = 2;
  if (*(int *)(param_4 + 1) <= iVar4) {
    return 2;
  }
LAB_00b8f460:
  uVar3 = *param_3;
  *param_3 = *param_4;
  *param_4 = uVar3;
  uVar1 = *(undefined4 *)(param_3 + 1);
  *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_4 + 1);
  *(undefined4 *)(param_4 + 1) = uVar1;
  if (*(int *)(param_3 + 1) <= *(int *)(param_2 + 1)) {
    return iVar2 + 1;
  }
  uVar3 = *param_2;
  *param_2 = *param_3;
  *param_3 = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 1);
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
  *(undefined4 *)(param_3 + 1) = uVar1;
  if (*(int *)(param_1 + 1) < *(int *)(param_2 + 1)) {
    uVar3 = *param_1;
    *param_1 = *param_2;
    *param_2 = uVar3;
    uVar1 = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar1;
    return iVar2 + 3;
  }
  return iVar2 + 2;
}


// ==== 00b8f518  FUN_00b8f518  size=312

ulong FUN_00b8f518(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                  undefined8 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  
  uVar3 = FUN_00b8f340();
  if (*(int *)(param_4 + 1) < *(int *)(param_5 + 1)) {
    uVar4 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar4;
    uVar1 = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = *(undefined4 *)(param_5 + 1);
    *(undefined4 *)(param_5 + 1) = uVar1;
    iVar2 = (int)uVar3;
    if (*(int *)(param_4 + 1) <= *(int *)(param_3 + 1)) {
      return (ulong)(iVar2 + 1);
    }
    uVar4 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar4;
    uVar1 = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_4 + 1);
    *(undefined4 *)(param_4 + 1) = uVar1;
    if (*(int *)(param_3 + 1) <= *(int *)(param_2 + 1)) {
      return (ulong)(iVar2 + 2);
    }
    uVar4 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar4;
    uVar1 = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_3 + 1);
    *(undefined4 *)(param_3 + 1) = uVar1;
    if (*(int *)(param_2 + 1) <= *(int *)(param_1 + 1)) {
      return (ulong)(iVar2 + 3);
    }
    uVar4 = *param_1;
    uVar3 = (ulong)(iVar2 + 4);
    *param_1 = *param_2;
    *param_2 = uVar4;
    uVar1 = *(undefined4 *)(param_1 + 1);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
    *(undefined4 *)(param_2 + 1) = uVar1;
  }
  return uVar3;
}


// ==== 00b8f650  FUN_00b8f650  size=304

void FUN_00b8f650(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  
  iVar2 = *(int *)((long)param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 1);
  iVar4 = *(int *)(param_1 + 4);
  if (iVar3 < iVar2) {
    uVar10 = *param_1;
    if (iVar2 < iVar4) {
      uVar8 = param_1[3];
      param_1[3] = uVar10;
      *(int *)(param_1 + 1) = iVar4;
      *param_1 = uVar8;
    }
    else {
      uVar8 = *(undefined8 *)((long)param_1 + 0xc);
      *(undefined8 *)((long)param_1 + 0xc) = uVar10;
      *(int *)(param_1 + 1) = iVar2;
      *param_1 = uVar8;
      *(int *)((long)param_1 + 0x14) = iVar3;
      if (iVar4 <= iVar3) goto LAB_00b8f6f4;
      uVar8 = param_1[3];
      param_1[3] = uVar10;
      *(int *)((long)param_1 + 0x14) = iVar4;
      *(undefined8 *)((long)param_1 + 0xc) = uVar8;
    }
    *(int *)(param_1 + 4) = iVar3;
  }
  else if (iVar2 < iVar4) {
    uVar10 = param_1[3];
    uVar8 = *(undefined8 *)((long)param_1 + 0xc);
    *(int *)((long)param_1 + 0x14) = iVar4;
    *(undefined8 *)((long)param_1 + 0xc) = uVar10;
    param_1[3] = uVar8;
    *(int *)(param_1 + 4) = iVar2;
    if (iVar3 < iVar4) {
      uVar8 = *param_1;
      *param_1 = uVar10;
      *(int *)(param_1 + 1) = iVar4;
      *(int *)((long)param_1 + 0x14) = iVar3;
      *(undefined8 *)((long)param_1 + 0xc) = uVar8;
    }
  }
LAB_00b8f6f4:
  if ((undefined8 *)((long)param_1 + 0x24) != param_2) {
    lVar6 = 0;
    puVar7 = param_1 + 3;
    puVar9 = (undefined8 *)((long)param_1 + 0x24);
    do {
      iVar2 = *(int *)(puVar9 + 1);
      if (*(int *)(puVar7 + 1) < iVar2) {
        uVar10 = *puVar9;
        lVar5 = lVar6;
        do {
          lVar11 = lVar5;
          *(undefined8 *)((long)param_1 + lVar11 + 0x24) =
               *(undefined8 *)((long)param_1 + lVar11 + 0x18);
          *(undefined4 *)((long)param_1 + lVar11 + 0x2c) =
               *(undefined4 *)((long)param_1 + lVar11 + 0x20);
          puVar7 = param_1;
          if (lVar11 == -0x18) goto LAB_00b8f710;
          lVar5 = lVar11 + -0xc;
        } while (*(int *)((long)param_1 + lVar11 + 0x14) < iVar2);
        puVar7 = (undefined8 *)((long)param_1 + lVar11 + 0x18);
LAB_00b8f710:
        *puVar7 = uVar10;
        *(int *)(puVar7 + 1) = iVar2;
      }
      puVar1 = (undefined8 *)((long)puVar9 + 0xc);
      lVar6 = lVar6 + 0xc;
      puVar7 = puVar9;
      puVar9 = puVar1;
    } while (puVar1 != param_2);
  }
  return;
}


// ==== 00b8f780  FUN_00b8f780  size=796

bool FUN_00b8f780(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  long lVar12;
  
  switch(((long)param_2 - (long)param_1 >> 2) * -0x5555555555555555) {
  case 0:
  case 1:
    return true;
  case 2:
    if (*(int *)((long)param_2 + -4) <= *(int *)(param_1 + 1)) {
      return true;
    }
    uVar10 = *param_1;
    *param_1 = *(undefined8 *)((long)param_2 + -0xc);
    *(undefined8 *)((long)param_2 + -0xc) = uVar10;
    break;
  case 3:
    iVar7 = *(int *)((long)param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 1);
    if (iVar7 <= iVar2) {
      if (*(int *)((long)param_2 + -4) <= iVar7) {
        return true;
      }
      uVar10 = *(undefined8 *)((long)param_1 + 0xc);
      *(undefined8 *)((long)param_1 + 0xc) = *(undefined8 *)((long)param_2 + -0xc);
      *(undefined8 *)((long)param_2 + -0xc) = uVar10;
      uVar6 = *(undefined4 *)((long)param_1 + 0x14);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + -4);
      *(undefined4 *)((long)param_2 + -4) = uVar6;
      iVar7 = *(int *)(param_1 + 1);
      if (*(int *)((long)param_1 + 0x14) <= iVar7) {
        return true;
      }
      uVar10 = *param_1;
      *(int *)(param_1 + 1) = *(int *)((long)param_1 + 0x14);
      *(int *)((long)param_1 + 0x14) = iVar7;
      *param_1 = *(undefined8 *)((long)param_1 + 0xc);
      *(undefined8 *)((long)param_1 + 0xc) = uVar10;
      return true;
    }
    uVar10 = *param_1;
    if (*(int *)((long)param_2 + -4) <= iVar7) {
      uVar8 = *(undefined8 *)((long)param_1 + 0xc);
      *(undefined8 *)((long)param_1 + 0xc) = uVar10;
      *(int *)(param_1 + 1) = iVar7;
      *(int *)((long)param_1 + 0x14) = iVar2;
      *param_1 = uVar8;
      if (*(int *)((long)param_2 + -4) <= iVar2) {
        return true;
      }
      *(undefined8 *)((long)param_1 + 0xc) = *(undefined8 *)((long)param_2 + -0xc);
      *(undefined8 *)((long)param_2 + -0xc) = uVar10;
      uVar6 = *(undefined4 *)((long)param_1 + 0x14);
      *(undefined4 *)((long)param_1 + 0x14) = *(undefined4 *)((long)param_2 + -4);
      goto LAB_00b8f828;
    }
    *param_1 = *(undefined8 *)((long)param_2 + -0xc);
    *(undefined8 *)((long)param_2 + -0xc) = uVar10;
    break;
  case 4:
    FUN_00b8f340(param_1,(long)param_1 + 0xc,param_1 + 3,(long)param_2 + -0xc,param_3);
    return true;
  case 5:
    FUN_00b8f518(param_1,(long)param_1 + 0xc,param_1 + 3,(long)param_1 + 0x24,(long)param_2 + -0xc);
    return true;
  default:
    iVar7 = *(int *)((long)param_1 + 0x14);
    iVar2 = *(int *)(param_1 + 1);
    iVar3 = *(int *)(param_1 + 4);
    if (iVar2 < iVar7) {
      uVar10 = *param_1;
      if (iVar7 < iVar3) {
        uVar8 = param_1[3];
        param_1[3] = uVar10;
        *(int *)(param_1 + 1) = iVar3;
        *param_1 = uVar8;
      }
      else {
        uVar8 = *(undefined8 *)((long)param_1 + 0xc);
        *(undefined8 *)((long)param_1 + 0xc) = uVar10;
        *(int *)(param_1 + 1) = iVar7;
        *param_1 = uVar8;
        *(int *)((long)param_1 + 0x14) = iVar2;
        if (iVar3 <= iVar2) goto LAB_00b8f9d0;
        uVar8 = param_1[3];
        param_1[3] = uVar10;
        *(int *)((long)param_1 + 0x14) = iVar3;
        *(undefined8 *)((long)param_1 + 0xc) = uVar8;
      }
      *(int *)(param_1 + 4) = iVar2;
    }
    else if (iVar7 < iVar3) {
      uVar10 = param_1[3];
      uVar8 = *(undefined8 *)((long)param_1 + 0xc);
      *(int *)((long)param_1 + 0x14) = iVar3;
      *(undefined8 *)((long)param_1 + 0xc) = uVar10;
      param_1[3] = uVar8;
      *(int *)(param_1 + 4) = iVar7;
      if (iVar2 < iVar3) {
        uVar8 = *param_1;
        *param_1 = uVar10;
        *(int *)(param_1 + 1) = iVar3;
        *(int *)((long)param_1 + 0x14) = iVar2;
        *(undefined8 *)((long)param_1 + 0xc) = uVar8;
      }
    }
LAB_00b8f9d0:
    if ((undefined8 *)((long)param_1 + 0x24) != param_2) {
      lVar5 = 0;
      iVar7 = 0;
      puVar9 = param_1 + 3;
      puVar11 = (undefined8 *)((long)param_1 + 0x24);
      do {
        iVar2 = *(int *)(puVar11 + 1);
        if (*(int *)(puVar9 + 1) < iVar2) {
          uVar10 = *puVar11;
          lVar4 = lVar5;
          do {
            lVar12 = lVar4;
            *(undefined8 *)((long)param_1 + lVar12 + 0x24) =
                 *(undefined8 *)((long)param_1 + lVar12 + 0x18);
            *(undefined4 *)((long)param_1 + lVar12 + 0x2c) =
                 *(undefined4 *)((long)param_1 + lVar12 + 0x20);
            puVar9 = param_1;
            if (lVar12 == -0x18) goto LAB_00b8f9f0;
            lVar4 = lVar12 + -0xc;
          } while (*(int *)((long)param_1 + lVar12 + 0x14) < iVar2);
          puVar9 = (undefined8 *)((long)param_1 + lVar12 + 0x18);
LAB_00b8f9f0:
          iVar7 = iVar7 + 1;
          *puVar9 = uVar10;
          *(int *)(puVar9 + 1) = iVar2;
          if (iVar7 == 8) {
            return (undefined8 *)((long)puVar11 + 0xc) == param_2;
          }
        }
        puVar1 = (undefined8 *)((long)puVar11 + 0xc);
        lVar5 = lVar5 + 0xc;
        puVar9 = puVar11;
        puVar11 = puVar1;
      } while (puVar1 != param_2);
    }
    return true;
  }
  uVar6 = *(undefined4 *)(param_1 + 1);
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)((long)param_2 + -4);
LAB_00b8f828:
  *(undefined4 *)((long)param_2 + -4) = uVar6;
  return true;
}


// ==== 00b8fa9c  FUN_00b8fa9c  size=144

void FUN_00b8fa9c(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_00b8fb2c(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00b8fb2c  FUN_00b8fb2c  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00b8fb2c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 00b8fb80 to 00b8fb87 has its CatchHandler @ 00b8fd9c */
  local_290 = auStack_278;
  FUN_00b8fdc4(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00b8fd2c;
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
                    /* try { // try from 00b8fc04 to 00b8fd97 has its CatchHandler @ 00b8fda0 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00b8fc6c:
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
    goto LAB_00b8fc6c;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00b8fd08:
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
    goto LAB_00b8fd08;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00b8fd2c:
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


// ==== 00b8fdc4  FUN_00b8fdc4  size=444

void FUN_00b8fdc4(undefined8 *param_1,undefined4 *param_2,long param_3)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_150 [8];
  undefined1 auStack_148 [8];
  undefined *local_140;
  undefined *apuStack_138 [3];
  undefined4 auStack_120 [2];
  undefined8 local_118 [13];
  undefined8 local_b0;
  undefined4 local_a8;
  undefined *local_a0 [8];
  undefined8 *local_60;
  long local_58;
  undefined1 auStack_50 [8];
  byte local_48 [8];
  ulong local_40;
  void *local_38;
  
  local_58 = param_3;
  FUN_018f6ed4(local_a0);
  local_a0[0] = PTR_DAT_01997cc0 + 0x10;
  local_140 = PTR_DAT_01997cc8 + 0x18;
  apuStack_138[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00b8fe1c to 00b8fe27 has its CatchHandler @ 00b8ffbc */
  local_60 = param_1;
  FUN_018f68dc(apuStack_138,local_a0);
  local_b0 = 0;
  local_a8 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_140 + -0x18);
                    /* try { // try from 00b8fe40 to 00b8fe4b has its CatchHandler @ 00b8ff88 */
    FUN_01881648(auStack_150,&local_58);
    lVar3 = (long)apuStack_138 + lVar5 + -8;
                    /* try { // try from 00b8fe54 to 00b8fe5f has its CatchHandler @ 00b8ff80 */
    FUN_018f668c(auStack_148,lVar3);
                    /* try { // try from 00b8fe60 to 00b8fe93 has its CatchHandler @ 00b8ffa4 */
    FUN_018f6604(local_48,lVar3,auStack_150);
    FUN_0190cce0(local_48);
    plVar6 = *(long **)((long)local_118 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_150);
      FUN_0190cccc(auStack_50,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_150);
      FUN_0190cce0(auStack_50);
    }
    FUN_0190cce0(auStack_148);
    FUN_0190cce0(auStack_150);
  }
                    /* try { // try from 00b8fecc to 00b8fed7 has its CatchHandler @ 00b8ffcc */
  FUN_00b8ffe8(local_48,*param_2);
  uVar4 = (ulong)(local_48[0] >> 1);
  pvVar2 = (void *)((ulong)local_48 | 1);
  if ((local_48[0] & 1) != 0) {
    uVar4 = local_40;
    pvVar2 = local_38;
  }
                    /* try { // try from 00b8fef4 to 00b8fefb has its CatchHandler @ 00b8ff8c */
  FUN_01910e40(&local_140,pvVar2,uVar4);
  if ((local_48[0] & 1) != 0) {
    free(local_38);
  }
  lVar3 = *(long *)(local_140 + -0x18);
  *(undefined4 *)((long)auStack_120 + lVar3 + 4) = 5;
                    /* try { // try from 00b8ff28 to 00b8ff4b has its CatchHandler @ 00b8ffcc */
  FUN_018f6838((long)apuStack_138 + lVar3 + -8,*(undefined4 *)((long)auStack_120 + lVar3));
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
  FUN_018f88b8(&local_140);
  FUN_018f6ec0(local_a0);
  return;
}


// ==== 00b8ffe8  FUN_00b8ffe8  size=924

void FUN_00b8ffe8(undefined8 *param_1,undefined4 param_2)

{
  ulong uVar1;
  void *pvVar2;
  ulong *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ushort local_a8;
  undefined1 local_a6;
  void *local_98;
  byte local_90 [8];
  ulong local_88;
  void *local_80;
  byte local_78;
  undefined4 local_77;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  
  switch(param_2) {
  case 0:
    local_78 = 6;
    local_77 = 0x3d2820;
                    /* try { // try from 00b90030 to 00b90043 has its CatchHandler @ 00b904c4 */
    puVar3 = (ulong *)FUN_019120fc(&local_78,0,"Invalid");
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
                    /* try { // try from 00b9005c to 00b9006b has its CatchHandler @ 00b90498 */
    FUN_019131c0(local_90,0);
    uVar1 = (ulong)(local_90[0] >> 1);
    pvVar2 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar1 = local_88;
      pvVar2 = local_80;
    }
                    /* try { // try from 00b90088 to 00b9008f has its CatchHandler @ 00b90478 */
    puVar3 = (ulong *)FUN_01911f28(&local_60,pvVar2,uVar1);
    uStack_38 = puVar3[1];
    local_40 = *puVar3;
    local_30 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    local_a8 = 0x2902;
    local_a6 = 0;
                    /* try { // try from 00b900bc to 00b900c7 has its CatchHandler @ 00b90420 */
    puVar4 = (undefined8 *)FUN_01911f28(&local_40,(ulong)&local_a8 | 1,1);
    break;
  case 1:
    local_78 = 6;
    local_77 = 0x3d2820;
                    /* try { // try from 00b900e0 to 00b900f3 has its CatchHandler @ 00b90410 */
    puVar3 = (ulong *)FUN_019120fc(&local_78,0,"Trackable");
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
                    /* try { // try from 00b9010c to 00b9011b has its CatchHandler @ 00b90400 */
    FUN_019131c0(local_90,1);
    uVar1 = (ulong)(local_90[0] >> 1);
    pvVar2 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar1 = local_88;
      pvVar2 = local_80;
    }
                    /* try { // try from 00b90138 to 00b9013f has its CatchHandler @ 00b903f0 */
    puVar3 = (ulong *)FUN_01911f28(&local_60,pvVar2,uVar1);
    uStack_38 = puVar3[1];
    local_40 = *puVar3;
    local_30 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    local_a8 = 0x2902;
    local_a6 = 0;
                    /* try { // try from 00b9016c to 00b90177 has its CatchHandler @ 00b903ec */
    puVar4 = (undefined8 *)FUN_01911f28(&local_40,(ulong)&local_a8 | 1,1);
    break;
  case 2:
    local_78 = 6;
    local_77 = 0x3d2820;
                    /* try { // try from 00b90190 to 00b901a3 has its CatchHandler @ 00b903dc */
    puVar3 = (ulong *)FUN_019120fc(&local_78,0,"Tracking");
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
                    /* try { // try from 00b901bc to 00b901cb has its CatchHandler @ 00b903cc */
    FUN_019131c0(local_90,2);
    uVar1 = (ulong)(local_90[0] >> 1);
    pvVar2 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar1 = local_88;
      pvVar2 = local_80;
    }
                    /* try { // try from 00b901e8 to 00b901ef has its CatchHandler @ 00b903bc */
    puVar3 = (ulong *)FUN_01911f28(&local_60,pvVar2,uVar1);
    uStack_38 = puVar3[1];
    local_40 = *puVar3;
    local_30 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    local_a8 = 0x2902;
    local_a6 = 0;
                    /* try { // try from 00b9021c to 00b90227 has its CatchHandler @ 00b903b8 */
    puVar4 = (undefined8 *)FUN_01911f28(&local_40,(ulong)&local_a8 | 1,1);
    break;
  case 3:
    local_78 = 6;
    local_77 = 0x3d2820;
                    /* try { // try from 00b90240 to 00b90253 has its CatchHandler @ 00b903a8 */
    puVar3 = (ulong *)FUN_019120fc(&local_78,0,"RelocRequest");
    local_50 = (void *)puVar3[2];
    uStack_58 = puVar3[1];
    local_60 = *puVar3;
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
                    /* try { // try from 00b9026c to 00b9027b has its CatchHandler @ 00b90398 */
    FUN_019131c0(local_90,3);
    uVar1 = (ulong)(local_90[0] >> 1);
    pvVar2 = (void *)((ulong)local_90 | 1);
    if ((local_90[0] & 1) != 0) {
      uVar1 = local_88;
      pvVar2 = local_80;
    }
                    /* try { // try from 00b90298 to 00b9029f has its CatchHandler @ 00b90388 */
    puVar3 = (ulong *)FUN_01911f28(&local_60,pvVar2,uVar1);
    uStack_38 = puVar3[1];
    local_40 = *puVar3;
    local_30 = (void *)puVar3[2];
    puVar3[1] = 0;
    puVar3[2] = 0;
    *puVar3 = 0;
    local_a8 = 0x2902;
    local_a6 = 0;
                    /* try { // try from 00b902cc to 00b902d7 has its CatchHandler @ 00b90384 */
    puVar4 = (undefined8 *)FUN_01911f28(&local_40,(ulong)&local_a8 | 1,1);
    break;
  default:
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar6 = puVar4[1];
  uVar5 = *puVar4;
  param_1[2] = puVar4[2];
  param_1[1] = uVar6;
  *param_1 = uVar5;
  puVar4[1] = 0;
  puVar4[2] = 0;
  *puVar4 = 0;
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_40 & 1) != 0) {
    free(local_30);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
    return;
  }
  return;
}


// ==== 00b90514  FUN_00b90514  size=804

void FUN_00b90514(long param_1,ulong *param_2,undefined8 *param_3)

{
  long *plVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  void *pvVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 local_98;
  ulong local_90;
  ulong local_88;
  void *local_80;
  undefined1 local_78 [8];
  ulong local_70;
  ulong local_68;
  void *local_60;
  int local_58;
  int iStack_54;
  undefined8 local_50;
  int local_48;
  int iStack_44;
  
  local_70 = *param_2;
  iVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0,&local_70);
  plVar1 = (long *)(param_1 + 0x2b0);
  local_50 = *(undefined8 *)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 0x70);
  iVar8 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_50);
  for (iVar8 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0 + 0x80); iVar8 != -1;
      iVar8 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0 + 0x80)) {
    iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_50);
    local_50 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0 + 0x80);
    iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_50);
  }
  iVar8 = (int)local_50;
  local_50._4_4_ = (int)((ulong)local_50 >> 0x20);
  iVar9 = local_50._4_4_;
  local_48 = (int)local_50;
  iStack_44 = local_50._4_4_;
  local_50 = 0xffffffffffffffff;
  FUN_00cb7e38(&local_58,param_1,param_3);
  if (local_58 == -1) {
    iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_48);
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0);
    uVar12 = *puVar5;
    param_3[1] = puVar5[1];
    *param_3 = uVar12;
    if ((*(uint *)(PTR_PTR_0199d6e0 + 0x10) & 0xf) < 3) {
      return;
    }
    iVar8 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_48);
    lVar10 = *(long *)(param_1 + 0x360);
    local_90 = CONCAT44(iStack_44,local_48);
    FUN_00cbeed8(&local_70,param_1,&local_90);
    uVar3 = local_70 >> 1 & 0x7f;
    pvVar2 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar3 = local_68;
      pvVar2 = local_60;
    }
                    /* try { // try from 00b907f4 to 00b9080f has its CatchHandler @ 00b90838 */
    FUN_006e4788(PTR_PTR_0199d6e0,3,"Initialize metaTopNode to L{}: {}",0x21,
                 (long)*(int *)(lVar10 + (long)iVar8 * 0xc0 + 0x90),pvVar2,uVar3);
  }
  else {
    if ((local_58 == iVar8) && (iStack_54 == iVar9)) {
      return;
    }
    iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_48);
    puVar5 = (undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0);
    uVar12 = *puVar5;
    param_3[1] = puVar5[1];
    *param_3 = uVar12;
    if ((*(uint *)(PTR_PTR_0199d6e0 + 0x10) & 0xf) < 3) {
      return;
    }
    iVar8 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_58);
    lVar10 = *(long *)(param_1 + 0x360);
    FUN_00cbeed8(&local_70,param_1,local_78);
                    /* try { // try from 00b906a4 to 00b906af has its CatchHandler @ 00b90864 */
    iVar9 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_48);
    local_98 = CONCAT44(iStack_44,local_48);
    lVar11 = *(long *)(param_1 + 0x360);
                    /* try { // try from 00b906c0 to 00b906d3 has its CatchHandler @ 00b90860 */
    FUN_00cbeed8(&local_90,param_1,&local_98);
    bVar7 = (local_70 & 1) != 0;
    pvVar2 = (void *)((ulong)&local_70 | 1);
    if (bVar7) {
      pvVar2 = local_60;
    }
    uVar3 = local_70 >> 1 & 0x7f;
    if (bVar7) {
      uVar3 = local_68;
    }
    uVar4 = local_90 >> 1 & 0x7f;
    pvVar6 = (void *)((ulong)&local_90 | 1);
    if ((local_90 & 1) != 0) {
      uVar4 = local_88;
      pvVar6 = local_80;
    }
                    /* try { // try from 00b90728 to 00b90747 has its CatchHandler @ 00b90848 */
    FUN_00b90b54(PTR_PTR_0199d6e0,3,"Re-assign  metaTopNode from L{}: {} to L{}: {}",0x2e,
                 (long)*(int *)(lVar10 + (long)iVar8 * 0xc0 + 0x90),pvVar2,uVar3,
                 (long)*(int *)(lVar11 + (long)iVar9 * 0xc0 + 0x90),pvVar6,uVar4);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  return;
}


// ==== 00b90880  FUN_00b90880  size=632

void FUN_00b90880(long param_1,long *param_2)

{
  long *plVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  undefined8 local_a0;
  byte local_98 [8];
  ulong local_90;
  void *local_88;
  undefined1 local_80 [8];
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  undefined8 local_60;
  int local_58;
  int iStack_54;
  int local_48;
  int iStack_44;
  
  if ((*param_2 != 0) || (param_2[1] != 0)) {
    FUN_00cb7e38(&local_48,param_1,param_2);
    local_60 = CONCAT44(iStack_44,local_48);
    plVar1 = (long *)(param_1 + 0x2b0);
    iVar8 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_60);
    puVar6 = (undefined8 *)PTR_PTR_0199d6e0;
    for (iVar8 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0 + 0x80);
        PTR_PTR_0199d6e0 = (undefined *)puVar6, iVar8 != -1;
        iVar8 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0 + 0x80)) {
      iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_60);
      local_60 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0 + 0x80);
      iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_60);
      puVar6 = (undefined8 *)PTR_PTR_0199d6e0;
    }
    local_58 = (int)local_60;
    local_60._4_4_ = (int)((ulong)local_60 >> 0x20);
    iStack_54 = local_60._4_4_;
    local_60 = 0xffffffffffffffff;
    if ((local_58 != local_48) || (iStack_54 != iStack_44)) {
      if (((*(byte *)(puVar6 + 2) & 0xf) != 0) &&
         (thunk_FUN_01849690(1,*puVar6,puVar6[1],
                             "There is operation(s) that modify the tree structure w/o properly update MapMetaData!"
                             ,0x55), (*(byte *)(puVar6 + 2) & 0xf) != 0)) {
        iVar8 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_48);
        lVar10 = *(long *)(param_1 + 0x360);
        FUN_00cbeed8(local_78,param_1,local_80);
                    /* try { // try from 00b909ec to 00b909f7 has its CatchHandler @ 00b90b38 */
        iVar9 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_58);
        local_a0 = CONCAT44(iStack_54,local_58);
        lVar11 = *(long *)(param_1 + 0x360);
                    /* try { // try from 00b90a08 to 00b90a1b has its CatchHandler @ 00b90b28 */
        FUN_00cbeed8(local_98,param_1,&local_a0);
        bVar7 = (local_78[0] & 1) != 0;
        pvVar2 = (void *)((ulong)local_78 | 1);
        if (bVar7) {
          pvVar2 = local_68;
        }
        uVar3 = (ulong)(local_78[0] >> 1);
        if (bVar7) {
          uVar3 = local_70;
        }
        uVar4 = (ulong)(local_98[0] >> 1);
        pvVar5 = (void *)((ulong)local_98 | 1);
        if ((local_98[0] & 1) != 0) {
          uVar4 = local_90;
          pvVar5 = local_88;
        }
                    /* try { // try from 00b90a74 to 00b90a93 has its CatchHandler @ 00b90af8 */
        FUN_00b90b54(PTR_PTR_0199d6e0,1,"Force update topNode L{}: {} to L{}: {}",0x27,
                     (long)*(int *)(lVar10 + (long)iVar8 * 0xc0 + 0x90),pvVar2,uVar3,
                     (long)*(int *)(lVar11 + (long)iVar9 * 0xc0 + 0x90),pvVar5,uVar4);
        if ((local_98[0] & 1) != 0) {
          free(local_88);
        }
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
      }
      iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_58);
      plVar1 = (long *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0);
      lVar10 = *plVar1;
      param_2[1] = plVar1[1];
      *param_2 = lVar10;
    }
  }
  return;
}


// ==== 00b90b54  FUN_00b90b54  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b90b54(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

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
  uStack_148 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  local_120 = param_9;
  uStack_118 = param_10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b90bd0 to 00b90bfb has its CatchHandler @ 00b90c40 */
  local_150 = param_5;
  local_140 = param_6;
  uStack_138 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd3d3,&local_150,0);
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


