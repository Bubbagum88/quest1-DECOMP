// module-slam part 95 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00af8fbc  FUN_00af8fbc  [none]
//   00af9754  FUN_00af9754  [none]
//   00af9874  FUN_00af9874  [none]
//   00afa874  FUN_00afa874  [none]
//   00afb32c  FUN_00afb32c  [none]
//   00afb514  FUN_00afb514  [none]
//   00afb628  FUN_00afb628  [none]
//   00afb648  FUN_00afb648  [none]
//   00afb658  FUN_00afb658  [none]
//   00afb6a0  FUN_00afb6a0  [none]
//   00afb6ac  FUN_00afb6ac  [none]
//   00afb7b8  FUN_00afb7b8  [none]
//   00afba4c  FUN_00afba4c  [none]
//   00afba80  FUN_00afba80  [none]
//   00afbaa0  FUN_00afbaa0  [none]
//   00afbd50  FUN_00afbd50  [none]
//   00afbd98  FUN_00afbd98  [none]
//   00afbda4  FUN_00afbda4  [none]
//   00afbef8  FUN_00afbef8  [none]
//   00afc750  FUN_00afc750  [none]
//   00afcb00  FUN_00afcb00  [none]
//   00afcd40  FUN_00afcd40  [none]
//   00afd02c  FUN_00afd02c  [none]
//   00afd1f0  FUN_00afd1f0  [none]
//   00afd534  FUN_00afd534  [none]
//   00afd648  FUN_00afd648  [none]
//   00afd670  FUN_00afd670  [none]
//   00afd688  FUN_00afd688  [none]
//   00afd8d8  FUN_00afd8d8  [none]
//   00afd920  FUN_00afd920  [none]
//   00afd92c  FUN_00afd92c  [none]
//   00afea3c  FUN_00afea3c  [none]
//   00b01014  FUN_00b01014  [none]
//   00b013d4  FUN_00b013d4  [none]
//   00b0189c  FUN_00b0189c  [none]
//   00b01f10  FUN_00b01f10  [none]
//   00b02000  FUN_00b02000  [none]
//   00b02638  FUN_00b02638  [none]
//   00b026b8  FUN_00b026b8  [none]
//   00b02794  FUN_00b02794  [none]

// ==== 00af8fbc  FUN_00af8fbc  size=1668

void FUN_00af8fbc(long *param_1,int *param_2)

{
  char *pcVar1;
  void *pvVar2;
  char *pcVar3;
  char *pcVar4;
  char cVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  ulong uVar14;
  long lVar15;
  char *pcVar16;
  code *pcVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  undefined8 uVar21;
  uint local_190;
  int iStack_18c;
  undefined8 local_188;
  uint local_180 [8];
  long alStack_160 [4];
  long *local_140;
  uint local_130;
  undefined4 uStack_12c;
  undefined4 local_128;
  undefined4 uStack_124;
  void *local_120;
  uint *local_110 [4];
  uint **local_f0;
  undefined *local_e0;
  long lStack_d8;
  void *local_d0;
  long alStack_c0 [4];
  long *local_a0;
  long local_90 [4];
  long *local_70;
  long local_58;
  
  lVar8 = tpidr_el0;
  local_58 = *(long *)(lVar8 + 0x28);
  iVar10 = (**(code **)(*param_1 + 0x30))();
  iVar11 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
  plVar6 = param_1 + 0x3c;
  local_188 = *(undefined8 *)(param_1[0x14] + (long)iVar11 * 0xd0 + 0x80);
  iVar11 = (**(code **)(param_1[0x3c] + 0x30))(plVar6,&local_188);
  if (*(char *)(param_1[0x52] + (long)iVar11 * 0x150 + 0xe8) == '\0') {
    FUN_0191138c(&local_e0,"Attempted to access the value of an uninitialized optional object.");
    local_e0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00af9634 to 00af963b has its CatchHandler @ 00af968c */
    FUN_006be334(&local_e0);
    goto LAB_00af963c;
  }
  lVar15 = param_1[0x52] + (long)iVar11 * 0x150;
  plVar18 = (long *)(param_1[0x14] + (long)iVar10 * 0xd0);
  lVar20 = (long)iVar10;
  if ((plVar18[1] == *(long *)(lVar15 + 0xf8)) && (*plVar18 == *(long *)(lVar15 + 0xf0))) {
    iVar10 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_188);
    pcVar16 = (char *)(param_1[0x52] + (long)iVar10 * 0x150 + 0xe8);
    if (*pcVar16 != '\0') {
      *pcVar16 = '\0';
    }
    uVar12 = FUN_016deb68(param_1[0xc]);
    plVar18 = (long *)param_1[0x12];
    lVar15 = param_1[0xc];
    if (plVar18 == (long *)0x0) {
      local_110[0] = (uint *)0x0;
    }
    else if (param_1 + 0xe == plVar18) {
      local_110[0] = &local_130;
      (**(code **)(*plVar18 + 0x18))(plVar18,&local_130);
    }
    else {
      local_110[0] = (uint *)(**(code **)(*plVar18 + 0x10))(plVar18);
    }
    FUN_00901380(&local_e0,uVar12,lVar15,&local_130);
    if (&local_130 == local_110[0]) {
      pcVar17 = *(code **)(*(long *)local_110[0] + 0x20);
LAB_00af914c:
      (*pcVar17)();
    }
    else if (local_110[0] != (uint *)0x0) {
      pcVar17 = *(code **)(*(long *)local_110[0] + 0x28);
      goto LAB_00af914c;
    }
    local_130 = (uint)local_e0;
    uStack_12c = (undefined4)((ulong)local_e0 >> 0x20);
    local_128 = (undefined4)lStack_d8;
    local_120 = local_d0;
    if (local_a0 == (long *)0x0) {
      local_f0 = (uint **)0x0;
    }
    else if (alStack_c0 == local_a0) {
      local_f0 = local_110;
      (**(code **)(*local_a0 + 0x18))();
    }
    else {
                    /* try { // try from 00af9188 to 00af91b3 has its CatchHandler @ 00af964c */
      local_f0 = (uint **)(**(code **)(*local_a0 + 0x10))();
    }
    pvVar2 = local_d0;
    uVar12 = *(undefined4 *)((long)local_d0 + 0x34);
    if (local_a0 == (long *)0x0) {
      local_70 = (long *)0x0;
    }
    else if (alStack_c0 == local_a0) {
      local_70 = local_90;
      (**(code **)(*local_a0 + 0x18))(local_a0,local_90);
    }
    else {
                    /* try { // try from 00af91dc to 00af9207 has its CatchHandler @ 00af9648 */
      local_70 = (long *)(**(code **)(*local_a0 + 0x10))();
    }
    FUN_00901380(local_180,uVar12,pvVar2,local_90);
    if (local_90 == local_70) {
      pcVar17 = *(code **)(*local_70 + 0x20);
LAB_00af9244:
      (*pcVar17)();
    }
    else if (local_70 != (long *)0x0) {
      pcVar17 = *(code **)(*local_70 + 0x28);
      goto LAB_00af9244;
    }
    if (local_130 != local_180[0]) {
      do {
        local_90[0] = CONCAT44(local_128,uStack_12c);
                    /* try { // try from 00af92a0 to 00af92ab has its CatchHandler @ 00af96a4 */
        iVar10 = (**(code **)(*param_1 + 0x38))(param_1,local_90);
        lVar15 = param_1[0x14] + (long)iVar10 * 0xd0;
        local_190 = *(uint *)(lVar15 + 0x80);
        iStack_18c = *(int *)(lVar15 + 0x84);
        if ((local_190 == (uint)local_188) && (iStack_18c == local_188._4_4_)) {
                    /* try { // try from 00af92e0 to 00af92eb has its CatchHandler @ 00af96a0 */
          iVar10 = (**(code **)(*param_1 + 0x38))(param_1,local_90);
          plVar18 = (long *)(param_1[0x14] + (long)iVar10 * 0xd0);
          plVar19 = (long *)(param_1[0x14] + lVar20 * 0xd0);
          if ((*plVar18 != *plVar19) || (plVar18[1] != plVar19[1])) {
                    /* try { // try from 00af95ac to 00af95b7 has its CatchHandler @ 00af9644 */
            iVar10 = (**(code **)(*plVar6 + 0x30))(plVar6,&local_190);
            lVar15 = param_1[0x52];
                    /* try { // try from 00af95c8 to 00af95d3 has its CatchHandler @ 00af9640 */
            iVar11 = (**(code **)(*param_1 + 0x38))(param_1,local_90);
            pcVar16 = (char *)(lVar15 + (long)iVar10 * 0x150 + 0xe8);
            cVar5 = *pcVar16;
            puVar7 = (undefined8 *)(param_1[0x14] + (long)iVar11 * 0xd0);
            uVar21 = *puVar7;
            lVar15 = lVar15 + (long)iVar10 * 0x150;
            *(undefined8 *)(lVar15 + 0xf8) = puVar7[1];
            *(undefined8 *)(lVar15 + 0xf0) = uVar21;
            if (cVar5 == '\0') {
              *pcVar16 = '\x01';
            }
            break;
          }
        }
                    /* try { // try from 00af9324 to 00af935f has its CatchHandler @ 00af96a8 */
        local_130 = FUN_016debec(local_120,local_130);
        if (local_130 < *(uint *)((long)local_120 + 0x34)) {
          local_190 = local_130;
          if (local_f0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00af9610 to 00af9613 has its CatchHandler @ 00af969c */
            FUN_0069f780();
          }
          (**(code **)(*local_f0 + 0xc))(local_90,local_f0,&local_190);
          uStack_12c = (undefined4)local_90[0];
          local_128 = (undefined4)((ulong)local_90[0] >> 0x20);
        }
      } while (local_130 != local_180[0]);
    }
    if (alStack_160 == local_140) {
      pcVar17 = *(code **)(*local_140 + 0x20);
LAB_00af9378:
      (*pcVar17)();
    }
    else if (local_140 != (long *)0x0) {
      pcVar17 = *(code **)(*local_140 + 0x28);
      goto LAB_00af9378;
    }
    if (local_110 == local_f0) {
      pcVar17 = *(code **)(*local_f0 + 8);
LAB_00af93a8:
      (*pcVar17)();
    }
    else if (local_f0 != (uint **)0x0) {
      pcVar17 = *(code **)(*local_f0 + 10);
      goto LAB_00af93a8;
    }
    if (alStack_c0 == local_a0) {
      pcVar17 = *(code **)(*local_a0 + 0x20);
    }
    else {
      if (local_a0 == (long *)0x0) goto LAB_00af93dc;
      pcVar17 = *(code **)(*local_a0 + 0x28);
    }
    (*pcVar17)();
  }
LAB_00af93dc:
  if (2 < (*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xf)) {
                    /* try { // try from 00af9400 to 00af9407 has its CatchHandler @ 00af9688 */
    FUN_007369a0(&local_e0,param_1[0x14] + lVar20 * 0xd0);
                    /* try { // try from 00af9408 to 00af941f has its CatchHandler @ 00af966c */
    FUN_01911fec(&local_130,&local_e0,0,8,&local_e0);
    if (((byte)local_e0 & 1) != 0) {
      free(local_d0);
    }
    lVar15 = param_1[0x14] + lVar20 * 0xd0;
    bVar9 = (local_130 & 1) != 0;
    pvVar2 = (void *)((ulong)&local_130 | 1);
    if (bVar9) {
      pvVar2 = local_120;
    }
    pcVar16 = "Y";
    pcVar1 = "N";
    uVar14 = (ulong)((byte)local_130 >> 1);
    if (bVar9) {
      uVar14 = CONCAT44(uStack_124,local_128);
    }
    pcVar3 = pcVar1;
    if (*(char *)(lVar15 + 0xc0) != '\0') {
      pcVar3 = pcVar16;
    }
    pcVar4 = pcVar1;
    if (*(char *)(lVar15 + 0xc1) != '\0') {
      pcVar4 = pcVar16;
    }
    if (*(char *)(lVar15 + 0xc2) != '\0') {
      pcVar1 = pcVar16;
    }
                    /* try { // try from 00af9490 to 00af94bb has its CatchHandler @ 00af9650 */
    FUN_00919088(PTR_PTR_0199c4d0,3,"Delete anchor {}: registered {}, persistent {}, worldOrigin {}"
                 ,0x3e,pvVar2,uVar14,pcVar3,1,pcVar4,1,pcVar1,1);
    if ((local_130 & 1) != 0) {
      free(local_120);
    }
  }
  iVar10 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
  plVar6 = (long *)(param_1[0x14] + (long)iVar10 * 0xd0);
  lStack_d8 = plVar6[1];
  local_e0 = (undefined *)*plVar6;
  uVar14 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
  uVar13 = (uint)uVar14;
  if ((((-1 < (int)uVar13) && (uVar13 < *(uint *)((long)param_1 + 0x3c))) &&
      ((*(ulong *)(param_1[4] + (ulong)(uVar13 >> 6) * 8) >> (uVar14 & 0x3f) & 1) != 0)) &&
     (*(int *)(param_1[8] + (long)*param_2 * 4) == param_2[1])) {
    uVar12 = (**(code **)(*param_1 + 0x30))(param_1,param_2);
    (**(code **)(*param_1 + 0x18))(param_1,uVar12);
  }
  FUN_007da20c(param_1 + 0x14b,&local_e0);
  if (*(long *)(lVar8 + 0x28) == local_58) {
    return;
  }
LAB_00af963c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00af9754  FUN_00af9754  size=288

bool FUN_00af9754(float param_1,long param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  long lVar5;
  uint *puVar6;
  int iVar7;
  bool bVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  ulong uVar17;
  undefined2 uVar18;
  undefined2 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  puVar9 = *(uint **)(param_2 + 200);
  puVar6 = *(uint **)(param_2 + 0xd0);
  if (puVar9 == puVar6) {
    iVar15 = 0;
  }
  else {
    lVar5 = *(long *)(param_2 + 0xe0);
    iVar7 = *(int *)(param_2 + 0xf8);
    uVar13 = (ulong)((long)puVar6 + (-4 - (long)puVar9)) >> 2;
    uVar12 = *(long *)(param_2 + 0xe8) - lVar5 >> 3;
    iVar15 = 0;
    if (uVar13 == 0) goto LAB_00af981c;
    uVar13 = uVar13 + 1;
    uVar17 = uVar13 & 0x7ffffffffffffffe;
    iVar16 = 0;
    puVar14 = puVar9 + uVar17;
    puVar9 = puVar9 + 1;
    uVar10 = uVar17;
    do {
      puVar1 = puVar9 + -1;
      uVar4 = *puVar9;
      puVar9 = puVar9 + 2;
      iVar2 = iVar7;
      if (uVar12 != *puVar1 + 1) {
        iVar2 = 0;
      }
      uVar11 = ~*(ulong *)(lVar5 + (ulong)*puVar1 * 8);
      uVar20 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar11 = ~*(ulong *)(lVar5 + (ulong)uVar4 * 8);
      uVar18 = NEON_uaddlv(uVar20,1);
      uVar21 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar11
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar11)
                                                                             )))))));
      uVar19 = NEON_uaddlv(uVar21,1);
      iVar3 = iVar7;
      if (uVar12 != uVar4 + 1) {
        iVar3 = 0;
      }
      uVar10 = uVar10 - 2;
      iVar15 = ((int)CONCAT62((int6)((ulong)uVar20 >> 0x10),uVar18) - iVar2) + iVar15;
      iVar16 = ((int)CONCAT62((int6)((ulong)uVar21 >> 0x10),uVar19) - iVar3) + iVar16;
    } while (uVar10 != 0);
    bVar8 = uVar13 == uVar17;
    while (iVar15 = iVar16 + iVar15, puVar9 = puVar14, !bVar8) {
LAB_00af981c:
      puVar14 = puVar9 + 1;
      iVar16 = iVar7;
      if (uVar12 != *puVar9 + 1) {
        iVar16 = 0;
      }
      uVar13 = ~*(ulong *)(lVar5 + (ulong)*puVar9 * 8);
      uVar20 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar13
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar13)
                                                                             )))))));
      uVar18 = NEON_uaddlv(uVar20,1);
      iVar16 = (int)CONCAT62((int6)((ulong)uVar20 >> 0x10),uVar18) - iVar16;
      bVar8 = puVar6 == puVar14;
    }
  }
  return (float)*(uint *)(param_2 + 0xfc) * param_1 <
         (float)(ulong)(long)(int)(*(uint *)(param_2 + 0xfc) - iVar15);
}


// ==== 00af9874  FUN_00af9874  size=3836

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00af9874(float param_1,long param_2,undefined8 param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  long lVar6;
  ulong *__ptr;
  undefined *puVar7;
  undefined *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  bool bVar11;
  undefined4 uVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  long *plVar16;
  long lVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  uint *puVar21;
  code *pcVar22;
  short *psVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  int iVar28;
  ulong uVar29;
  uint *puVar30;
  int iVar31;
  ulong uVar32;
  uint *puVar33;
  ulong uVar34;
  long lVar35;
  long lVar36;
  undefined8 uVar37;
  short *psVar38;
  undefined2 uVar39;
  undefined2 uVar40;
  undefined8 uVar41;
  ulong *local_1b8;
  ulong *local_1b0;
  ulong *local_1a8;
  uint local_1a0 [2];
  undefined8 local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  uint local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  undefined8 local_a0;
  long *local_80;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar13 = *(uint *)(param_2 + 0xfc);
  uVar34 = (ulong)((float)uVar13 * param_1);
  if ((PTR_PTR_0199c4d0[0x10] & 0xe) != 0) {
    puVar33 = *(uint **)(param_2 + 200);
    puVar21 = *(uint **)(param_2 + 0xd0);
    if (puVar33 == puVar21) {
      iVar15 = 0;
    }
    else {
      lVar24 = *(long *)(param_2 + 0xe0);
      iVar14 = *(int *)(param_2 + 0xf8);
      uVar29 = (ulong)((long)puVar21 + (-4 - (long)puVar33)) >> 2;
      uVar26 = *(long *)(param_2 + 0xe8) - lVar24 >> 3;
      iVar15 = 0;
      if (uVar29 == 0) goto LAB_00af998c;
      uVar29 = uVar29 + 1;
      uVar32 = uVar29 & 0x7ffffffffffffffe;
      iVar31 = 0;
      puVar30 = puVar33 + uVar32;
      puVar33 = puVar33 + 1;
      uVar27 = uVar32;
      do {
        puVar1 = puVar33 + -1;
        uVar4 = *puVar33;
        puVar33 = puVar33 + 2;
        iVar28 = iVar14;
        if (uVar26 != *puVar1 + 1) {
          iVar28 = 0;
        }
        uVar19 = ~*(ulong *)(lVar24 + (ulong)*puVar1 * 8);
        uVar37 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar19 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar19 >> 8)),POPCOUNT((char)uVar19))))))));
        uVar19 = ~*(ulong *)(lVar24 + (ulong)uVar4 * 8);
        uVar39 = NEON_uaddlv(uVar37,1);
        uVar41 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar19 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar19 >> 8)),POPCOUNT((char)uVar19))))))));
        uVar40 = NEON_uaddlv(uVar41,1);
        iVar2 = iVar14;
        if (uVar26 != uVar4 + 1) {
          iVar2 = 0;
        }
        uVar27 = uVar27 - 2;
        iVar15 = ((int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar28) + iVar15;
        iVar31 = ((int)CONCAT62((int6)((ulong)uVar41 >> 0x10),uVar40) - iVar2) + iVar31;
      } while (uVar27 != 0);
      bVar11 = uVar29 == uVar32;
      while (iVar15 = iVar31 + iVar15, puVar33 = puVar30, !bVar11) {
LAB_00af998c:
        puVar30 = puVar33 + 1;
        iVar31 = iVar14;
        if (uVar26 != *puVar33 + 1) {
          iVar31 = 0;
        }
        uVar29 = ~*(ulong *)(lVar24 + (ulong)*puVar33 * 8);
        uVar37 = CONCAT17(POPCOUNT((char)(uVar29 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar29 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar29 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar29 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar29 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar29 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar29 >> 8)),POPCOUNT((char)uVar29))))))));
        uVar39 = NEON_uaddlv(uVar37,1);
        iVar31 = (int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar31;
        bVar11 = puVar21 == puVar30;
      }
    }
    FUN_008b30b4(PTR_PTR_0199c4d0,2,"Reducing total descriptors from {} to {} during load.",0x35,
                 (long)(int)(uVar13 - iVar15),uVar34);
    uVar13 = *(uint *)(param_2 + 0xfc);
  }
  puVar33 = *(uint **)(param_2 + 200);
  puVar21 = *(uint **)(param_2 + 0xd0);
  if (puVar33 == puVar21) {
    iVar15 = 0;
  }
  else {
    lVar24 = *(long *)(param_2 + 0xe0);
    iVar14 = *(int *)(param_2 + 0xf8);
    uVar29 = (ulong)((long)puVar21 + (-4 - (long)puVar33)) >> 2;
    uVar26 = *(long *)(param_2 + 0xe8) - lVar24 >> 3;
    iVar15 = 0;
    if (uVar29 == 0) goto LAB_00af9ab4;
    uVar29 = uVar29 + 1;
    uVar32 = uVar29 & 0x7ffffffffffffffe;
    iVar31 = 0;
    puVar30 = puVar33 + uVar32;
    puVar33 = puVar33 + 1;
    uVar27 = uVar32;
    do {
      puVar1 = puVar33 + -1;
      uVar4 = *puVar33;
      puVar33 = puVar33 + 2;
      iVar28 = iVar14;
      if (uVar26 != *puVar1 + 1) {
        iVar28 = 0;
      }
      uVar19 = ~*(ulong *)(lVar24 + (ulong)*puVar1 * 8);
      uVar37 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar19 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar19
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar19)
                                                                             )))))));
      uVar19 = ~*(ulong *)(lVar24 + (ulong)uVar4 * 8);
      uVar39 = NEON_uaddlv(uVar37,1);
      uVar41 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar19 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar19
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar19)
                                                                             )))))));
      uVar40 = NEON_uaddlv(uVar41,1);
      iVar2 = iVar14;
      if (uVar26 != uVar4 + 1) {
        iVar2 = 0;
      }
      uVar27 = uVar27 - 2;
      iVar15 = ((int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar28) + iVar15;
      iVar31 = ((int)CONCAT62((int6)((ulong)uVar41 >> 0x10),uVar40) - iVar2) + iVar31;
    } while (uVar27 != 0);
    bVar11 = uVar29 == uVar32;
    while (iVar15 = iVar31 + iVar15, puVar33 = puVar30, !bVar11) {
LAB_00af9ab4:
      puVar30 = puVar33 + 1;
      iVar31 = iVar14;
      if (uVar26 != *puVar33 + 1) {
        iVar31 = 0;
      }
      uVar29 = ~*(ulong *)(lVar24 + (ulong)*puVar33 * 8);
      uVar37 = CONCAT17(POPCOUNT((char)(uVar29 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar29 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar29 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar29 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar29 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar29 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar29
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar29)
                                                                             )))))));
      uVar39 = NEON_uaddlv(uVar37,1);
      iVar31 = (int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar31;
      bVar11 = puVar21 == puVar30;
    }
  }
  if ((ulong)(long)(int)(uVar13 - iVar15) <= uVar34) goto LAB_00afa83c;
  local_1b8 = (ulong *)0x0;
  local_1b0 = (ulong *)0x0;
  local_1a8 = (ulong *)0x0;
  puVar33 = *(uint **)(param_2 + 0x5f8);
  puVar21 = *(uint **)(param_2 + 0x600);
  iVar15 = *(int *)(param_2 + 0x62c);
  if (puVar33 == puVar21) {
    iVar14 = 0;
  }
  else {
    lVar24 = *(long *)(param_2 + 0x610);
    iVar31 = *(int *)(param_2 + 0x628);
    uVar29 = (ulong)((long)puVar21 + (-4 - (long)puVar33)) >> 2;
    uVar26 = *(long *)(param_2 + 0x618) - lVar24 >> 3;
    if (uVar29 == 0) {
      iVar14 = 0;
    }
    else {
      uVar29 = uVar29 + 1;
      uVar32 = uVar29 & 0x7ffffffffffffffe;
      iVar28 = 0;
      iVar14 = 0;
      puVar30 = puVar33 + 1;
      uVar27 = uVar32;
      do {
        puVar1 = puVar30 + -1;
        uVar13 = *puVar30;
        puVar30 = puVar30 + 2;
        iVar2 = iVar31;
        if (uVar26 != *puVar1 + 1) {
          iVar2 = 0;
        }
        uVar19 = ~*(ulong *)(lVar24 + (ulong)*puVar1 * 8);
        uVar37 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar19 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar19 >> 8)),POPCOUNT((char)uVar19))))))));
        uVar19 = ~*(ulong *)(lVar24 + (ulong)uVar13 * 8);
        uVar39 = NEON_uaddlv(uVar37,1);
        uVar41 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar19 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar19 >> 8)),POPCOUNT((char)uVar19))))))));
        uVar40 = NEON_uaddlv(uVar41,1);
        iVar3 = iVar31;
        if (uVar26 != uVar13 + 1) {
          iVar3 = 0;
        }
        uVar27 = uVar27 - 2;
        iVar28 = ((int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar2) + iVar28;
        iVar14 = ((int)CONCAT62((int6)((ulong)uVar41 >> 0x10),uVar40) - iVar3) + iVar14;
      } while (uVar27 != 0);
      iVar14 = iVar14 + iVar28;
      puVar33 = puVar33 + uVar32;
      if (uVar29 == uVar32) goto LAB_00af9c1c;
    }
    do {
      puVar30 = puVar33 + 1;
      iVar28 = iVar31;
      if (uVar26 != *puVar33 + 1) {
        iVar28 = 0;
      }
      uVar29 = ~*(ulong *)(lVar24 + (ulong)*puVar33 * 8);
      uVar37 = CONCAT17(POPCOUNT((char)(uVar29 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar29 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar29 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar29 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar29 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar29 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar29
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar29)
                                                                             )))))));
      uVar39 = NEON_uaddlv(uVar37,1);
      iVar14 = ((int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar28) + iVar14;
      puVar33 = puVar30;
    } while (puVar21 != puVar30);
  }
LAB_00af9c1c:
                    /* try { // try from 00af9c1c to 00af9c63 has its CatchHandler @ 00afa6bc */
  lVar24 = FUN_00cb5624(param_2);
  puVar9 = local_1b0;
  __ptr = local_1b8;
  uVar26 = (*(long *)(lVar24 + 0x50) - *(long *)(lVar24 + 0x48) >> 3) * (long)(iVar15 - iVar14);
  uVar29 = (long)local_1a8 - (long)local_1b8 >> 4;
  if (uVar29 <= uVar26 && uVar26 - uVar29 != 0) {
    if (uVar26 >> 0x3c != 0) {
                    /* try { // try from 00afa6a4 to 00afa6af has its CatchHandler @ 00afa6bc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar24 = FUN_0068b3fc(uVar26 * 0x10);
    uVar29 = (long)puVar9 - (long)__ptr;
    local_1b0 = (ulong *)(lVar24 + uVar29);
    local_1a8 = (ulong *)(lVar24 + uVar26 * 0x10);
    puVar10 = local_1b0;
    if (uVar29 != 0) {
      uVar26 = uVar29;
      if ((long)uVar29 < 0) {
        uVar26 = 0xffffffffffffffff;
      }
      uVar27 = (long)__ptr - (long)puVar9;
      if (0 < (long)uVar26) {
        uVar26 = 1;
      }
      uVar32 = uVar27;
      if ((long)uVar27 <= (long)uVar29) {
        uVar32 = uVar29;
      }
      uVar19 = 0;
      do {
        lVar35 = lVar24 + uVar26 * (uVar32 >> 4) * 0x10 + uVar19;
        uVar25 = uVar19 - 0x10;
        *(undefined8 *)(lVar35 + -0x10) = *(undefined8 *)((long)puVar9 + (uVar19 - 0x10));
        *(undefined2 *)(lVar35 + -8) = *(undefined2 *)((long)puVar9 + (uVar19 - 8));
        *(uint *)(lVar35 + -4) =
             *(uint *)(lVar35 + -4) & 0x80000000 |
             *(uint *)((long)puVar9 + (uVar19 - 4)) & 0x7fffffff;
        *(uint *)((long)puVar9 + (uVar19 - 4)) = *(uint *)((long)puVar9 + (uVar19 - 4)) | 0x7fffffff
        ;
        uVar19 = uVar25;
      } while (uVar27 != uVar25);
      uVar26 = uVar29;
      if ((long)uVar29 < 0) {
        uVar26 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar26) {
        uVar26 = 1;
      }
      if ((long)uVar27 <= (long)uVar29) {
        uVar27 = uVar29;
      }
      puVar10 = (ulong *)(lVar24 + uVar26 * (uVar27 >> 4) * 0x10 + uVar25);
      __ptr = local_1b8;
    }
    local_1b8 = puVar10;
    if (__ptr != (ulong *)0x0) {
      free(__ptr);
    }
  }
                    /* try { // try from 00af9d28 to 00af9d7b has its CatchHandler @ 00afa6c0 */
  uVar12 = FUN_016deb68(*(undefined8 *)(param_2 + 0x250));
  plVar16 = *(long **)(param_2 + 0x280);
  uVar37 = *(undefined8 *)(param_2 + 0x250);
  if (plVar16 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_2 + 0x260) == plVar16) {
    local_120[0] = &local_140;
    (**(code **)(*plVar16 + 0x18))(plVar16,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar16 + 0x10))();
  }
  FUN_007291b0(&local_f0,uVar12,uVar37,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar22 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00af9db8:
    (*pcVar22)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar22 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00af9db8;
  }
  local_140 = local_f0;
  uStack_13c = uStack_ec;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00af9df4 to 00af9e1f has its CatchHandler @ 00afa6b4 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar12 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00af9e48 to 00af9e73 has its CatchHandler @ 00afa6b0 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar12,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar22 = *(code **)(*local_80 + 0x20);
LAB_00af9eb0:
    (*pcVar22)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar22 = *(code **)(*local_80 + 0x28);
    goto LAB_00af9eb0;
  }
  puVar8 = PTR_DAT_0199b308;
  puVar7 = PTR_DAT_0199b300;
  if (local_140 != local_190[0]) {
    plVar16 = (long *)(param_2 + 0x5f0);
    do {
      local_198 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 00af9f3c to 00af9f47 has its CatchHandler @ 00afa6d8 */
      iVar15 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))
                         ((long *)(param_2 + 0x1e0),&local_198);
      lVar24 = *(long *)(param_2 + 0x290);
      if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_0199aae8), iVar14 != 0))
      {
        *(uint *)PTR_DAT_0199aaf0 = *(uint *)PTR_DAT_0199aaf0 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199aae8);
      }
      for (puVar33 = (uint *)(lVar24 + (long)iVar15 * 0x150 + 0xa4);
          ((*(uint *)PTR_DAT_0199aaf0 ^ *puVar33) & 0x7fffffff) != 0;
          puVar33 = (uint *)(*(long *)(param_2 + 0x648) + ((ulong)*puVar33 & 0x1fffff) * 4)) {
        local_1a0[0] = *puVar33 & 0x7fffffff;
                    /* try { // try from 00af9fac to 00afa01b has its CatchHandler @ 00afa6e0 */
        uVar29 = (**(code **)(*plVar16 + 0x30))(plVar16,local_1a0);
        uVar13 = (uint)uVar29;
        if ((((-1 < (int)uVar13) && (uVar13 < *(uint *)(param_2 + 0x62c))) &&
            ((*(ulong *)(*(long *)(param_2 + 0x610) + (ulong)(uVar13 >> 6) * 8) >> (uVar29 & 0x3f) &
             1) != 0)) &&
           (*(uint *)(*(long *)(param_2 + 0x630) + ((ulong)local_1a0[0] & 0x1fffff) * 4) ==
            (local_1a0[0] >> 0x15 & 0x3ff))) {
          iVar15 = (**(code **)(*plVar16 + 0x30))(plVar16,local_1a0);
          lVar35 = *(long *)(param_2 + 0x668);
          lVar24 = FUN_00cb5624(param_2);
          psVar38 = *(short **)(lVar24 + 0x48);
          psVar5 = *(short **)(lVar24 + 0x50);
          if (psVar38 != psVar5) {
            puVar21 = (uint *)(lVar35 + (long)iVar15 * 0xb0 + 0x8c);
            do {
              if (((*puVar8 & 1) == 0) && (iVar15 = FUN_0192134c(puVar8), iVar15 != 0)) {
                *(uint *)puVar7 = *(uint *)puVar7 | 0x7fffffff;
                FUN_01921464(puVar8);
              }
              uVar13 = *puVar21;
              if (((*(uint *)puVar7 ^ uVar13) & 0x7fffffff) == 0) {
                uVar29 = 0;
              }
              else {
                uVar29 = 0;
                puVar30 = puVar21;
                do {
                  local_a0 = CONCAT44(local_a0._4_4_,uVar13) & 0xffffffff7fffffff;
                    /* try { // try from 00afa0dc to 00afa0e7 has its CatchHandler @ 00afa6e8 */
                  iVar15 = (**(code **)(*(long *)(param_2 + 0xc0) + 0x38))
                                     ((long *)(param_2 + 0xc0),&local_a0);
                  if (*(long *)(param_2 + 0x180) == *(long *)(param_2 + 0x188)) {
                    psVar23 = (short *)(*(long *)(param_2 + 0x168) + (long)iVar15 * 8);
                  }
                  else {
                    uVar26 = *(ulong *)(param_2 + 0x1c8);
                    if (uVar26 != 0) {
                      uVar26 = *(ulong *)(*(long *)(param_2 + 0x1b0) +
                                         ((ulong)(long)iVar15 >> 3 & 0x1ffffffffffffff8)) >>
                               ((long)iVar15 & 0x3fU) & 1;
                    }
                    psVar23 = (short *)(*(long *)(param_2 + 0x180) + uVar26 * 8);
                  }
                  puVar30 = (uint *)(*(long *)(param_2 + 0x118) + ((ulong)*puVar30 & 0x1fffff) * 4);
                  uVar13 = *puVar30;
                  if (*psVar23 == *psVar38) {
                    uVar29 = uVar29 + 1;
                  }
                } while (((*(uint *)puVar7 ^ uVar13) & 0x7fffffff) != 0);
              }
              local_a0 = uVar29;
              if (local_1b0 < local_1a8) {
                *local_1b0 = uVar29;
                *(short *)(local_1b0 + 1) = *psVar38;
                *(uint *)((long)local_1b0 + 0xc) =
                     *(uint *)((long)local_1b0 + 0xc) & 0x80000000 | local_1a0[0] & 0x7fffffff;
                local_1b0 = local_1b0 + 2;
              }
              else {
                    /* try { // try from 00afa134 to 00afa147 has its CatchHandler @ 00afa6e4 */
                FUN_00afbda4(&local_1b8,&local_a0,psVar38,local_1a0);
              }
              psVar38 = psVar38 + 4;
            } while (psVar38 != psVar5);
          }
        }
      }
                    /* try { // try from 00afa178 to 00afa1b7 has its CatchHandler @ 00afa6dc */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_198 = CONCAT44(local_198._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00afa6a0 to 00afa6a3 has its CatchHandler @ 00afa6c4 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_198);
        uStack_13c = (undefined4)local_a0;
        local_138 = (undefined4)(local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    (**(code **)(*local_150 + 0x20))();
  }
  else if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 0x28))();
  }
  if (local_120 == local_100) {
    pcVar22 = *(code **)(*local_100 + 8);
LAB_00afa230:
    (*pcVar22)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar22 = *(code **)(*local_100 + 10);
    goto LAB_00afa230;
  }
  if (alStack_d0 == local_b0) {
    pcVar22 = *(code **)(*local_b0 + 0x20);
LAB_00afa260:
    (*pcVar22)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar22 = *(code **)(*local_b0 + 0x28);
    goto LAB_00afa260;
  }
                    /* try { // try from 00afa268 to 00afa26f has its CatchHandler @ 00afa6c0 */
  FUN_00afbef8(local_1b8,local_1b0,&local_f0);
  lVar35 = _UNK_00413398;
  lVar24 = _DAT_00413390;
  if ((long)local_1b0 - (long)local_1b8 == 0) {
    uVar29 = 0;
  }
  else {
    uVar29 = (long)local_1b0 - (long)local_1b8 >> 4;
    uVar26 = 0;
    lVar36 = 0;
    do {
      puVar33 = *(uint **)(param_2 + 200);
      puVar21 = *(uint **)(param_2 + 0xd0);
      if (puVar33 == puVar21) {
        iVar15 = 0;
      }
      else {
        lVar17 = *(long *)(param_2 + 0xe0);
        iVar14 = *(int *)(param_2 + 0xf8);
        uVar27 = (ulong)((long)puVar21 + (-4 - (long)puVar33)) >> 2;
        uVar32 = *(long *)(param_2 + 0xe8) - lVar17 >> 3;
        iVar15 = 0;
        if (uVar27 == 0) goto LAB_00afa3c0;
        uVar27 = uVar27 + 1;
        uVar25 = uVar27 & 0x7ffffffffffffffe;
        iVar31 = 0;
        puVar30 = puVar33 + uVar25;
        puVar33 = puVar33 + 1;
        uVar19 = uVar25;
        do {
          puVar1 = puVar33 + -1;
          uVar13 = *puVar33;
          puVar33 = puVar33 + 2;
          iVar28 = iVar14;
          if (uVar32 != *puVar1 + 1) {
            iVar28 = 0;
          }
          uVar20 = ~*(ulong *)(lVar17 + (ulong)*puVar1 * 8);
          uVar37 = CONCAT17(POPCOUNT((char)(uVar20 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar20 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar20 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar20 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar20 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar20 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar20 >> 8)),POPCOUNT((char)uVar20))))))));
          uVar20 = ~*(ulong *)(lVar17 + (ulong)uVar13 * 8);
          uVar39 = NEON_uaddlv(uVar37,1);
          uVar41 = CONCAT17(POPCOUNT((char)(uVar20 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar20 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar20 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar20 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar20 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar20 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar20 >> 8)),POPCOUNT((char)uVar20))))))));
          uVar40 = NEON_uaddlv(uVar41,1);
          iVar2 = iVar14;
          if (uVar32 != uVar13 + 1) {
            iVar2 = 0;
          }
          uVar19 = uVar19 - 2;
          iVar15 = ((int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar28) + iVar15;
          iVar31 = ((int)CONCAT62((int6)((ulong)uVar41 >> 0x10),uVar40) - iVar2) + iVar31;
        } while (uVar19 != 0);
        bVar11 = uVar27 == uVar25;
        while (iVar15 = iVar31 + iVar15, puVar33 = puVar30, !bVar11) {
LAB_00afa3c0:
          puVar30 = puVar33 + 1;
          iVar31 = iVar14;
          if (uVar32 != *puVar33 + 1) {
            iVar31 = 0;
          }
          uVar27 = ~*(ulong *)(lVar17 + (ulong)*puVar33 * 8);
          uVar37 = CONCAT17(POPCOUNT((char)(uVar27 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar27 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar27 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar27 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar27 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar27 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar27 >> 8)),POPCOUNT((char)uVar27))))))));
          uVar39 = NEON_uaddlv(uVar37,1);
          iVar31 = (int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar31;
          bVar11 = puVar21 == puVar30;
        }
      }
      if ((ulong)(long)(*(int *)(param_2 + 0xfc) - iVar15) <= uVar34) break;
      local_f0 = local_f0 & 0x80000000 | *(uint *)((long)local_1b0 + -4) & 0x7fffffff;
                    /* try { // try from 00afa420 to 00afa42f has its CatchHandler @ 00afa6c8 */
      lVar17 = FUN_00afb32c(param_2,&local_f0,(short)local_1b0[-1],local_1b0[-2],param_3);
      lVar36 = lVar17 + lVar36;
      local_1b0 = local_1b0 + -2;
      if (2 < (*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xf)) {
        if (((DAT_019c1068 & 1) == 0) && (iVar15 = FUN_0192134c(&DAT_019c1068), iVar15 != 0)) {
          DAT_019c1088 = lVar35;
          DAT_019c1080 = lVar24;
          FUN_01921464(&DAT_019c1068);
        }
        lVar18 = FUN_018f5418();
        lVar17 = DAT_019c1080;
        if ((DAT_019c1080 <= lVar18) &&
           (lVar18 = FUN_0192a4f0(DAT_019c1080,DAT_019c1088 + lVar18,&DAT_019c1080),
           lVar18 == lVar17)) {
          puVar33 = *(uint **)(param_2 + 200);
          puVar21 = *(uint **)(param_2 + 0xd0);
          if (puVar33 == puVar21) {
            iVar15 = 0;
          }
          else {
            lVar17 = *(long *)(param_2 + 0xe0);
            iVar14 = *(int *)(param_2 + 0xf8);
            uVar29 = (ulong)((long)puVar21 + (-4 - (long)puVar33)) >> 2;
            uVar27 = *(long *)(param_2 + 0xe8) - lVar17 >> 3;
            iVar15 = 0;
            if (uVar29 == 0) goto LAB_00afa578;
            uVar29 = uVar29 + 1;
            uVar19 = uVar29 & 0x7ffffffffffffffe;
            iVar31 = 0;
            puVar30 = puVar33 + uVar19;
            puVar33 = puVar33 + 1;
            uVar32 = uVar19;
            do {
              puVar1 = puVar33 + -1;
              uVar13 = *puVar33;
              puVar33 = puVar33 + 2;
              iVar28 = iVar14;
              if (uVar27 != *puVar1 + 1) {
                iVar28 = 0;
              }
              uVar25 = ~*(ulong *)(lVar17 + (ulong)*puVar1 * 8);
              uVar37 = CONCAT17(POPCOUNT((char)(uVar25 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar25 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar25 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar25 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar25 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar25
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar25 >> 8)),
                                                              POPCOUNT((char)uVar25))))))));
              uVar25 = ~*(ulong *)(lVar17 + (ulong)uVar13 * 8);
              uVar39 = NEON_uaddlv(uVar37,1);
              uVar41 = CONCAT17(POPCOUNT((char)(uVar25 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar25 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar25 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar25 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar25 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar25
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar25 >> 8)),
                                                              POPCOUNT((char)uVar25))))))));
              uVar40 = NEON_uaddlv(uVar41,1);
              iVar2 = iVar14;
              if (uVar27 != uVar13 + 1) {
                iVar2 = 0;
              }
              uVar32 = uVar32 - 2;
              iVar15 = ((int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar28) + iVar15;
              iVar31 = ((int)CONCAT62((int6)((ulong)uVar41 >> 0x10),uVar40) - iVar2) + iVar31;
            } while (uVar32 != 0);
            bVar11 = uVar29 == uVar19;
            while (iVar15 = iVar31 + iVar15, puVar33 = puVar30, !bVar11) {
LAB_00afa578:
              puVar30 = puVar33 + 1;
              iVar31 = iVar14;
              if (uVar27 != *puVar33 + 1) {
                iVar31 = 0;
              }
              uVar29 = ~*(ulong *)(lVar17 + (ulong)*puVar33 * 8);
              uVar37 = CONCAT17(POPCOUNT((char)(uVar29 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar29 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar29 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar29 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar29 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar29
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar29 >> 8)),
                                                              POPCOUNT((char)uVar29))))))));
              uVar39 = NEON_uaddlv(uVar37,1);
              iVar31 = (int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar31;
              bVar11 = puVar21 == puVar30;
            }
          }
                    /* try { // try from 00afa2c0 to 00afa2df has its CatchHandler @ 00afa6b8 */
          FUN_0073fa30(PTR_PTR_0199c4d0,3,"Culled {} descriptors so far. {}/{} remain.",0x2b,lVar36,
                       (long)(*(int *)(param_2 + 0xfc) - iVar15),uVar34);
        }
      }
      uVar26 = uVar26 + 1;
      uVar29 = (long)local_1b0 - (long)local_1b8 >> 4;
    } while (uVar26 < uVar29);
  }
  puVar33 = *(uint **)(param_2 + 200);
  puVar21 = *(uint **)(param_2 + 0xd0);
  if (puVar33 == puVar21) {
    iVar15 = 0;
  }
  else {
    lVar24 = *(long *)(param_2 + 0xe0);
    iVar14 = *(int *)(param_2 + 0xf8);
    uVar26 = (ulong)((long)puVar21 + (-4 - (long)puVar33)) >> 2;
    uVar27 = *(long *)(param_2 + 0xe8) - lVar24 >> 3;
    iVar15 = 0;
    if (uVar26 == 0) goto LAB_00afa7b0;
    uVar26 = uVar26 + 1;
    uVar19 = uVar26 & 0x7ffffffffffffffe;
    iVar31 = 0;
    puVar30 = puVar33 + uVar19;
    puVar33 = puVar33 + 1;
    uVar32 = uVar19;
    do {
      puVar1 = puVar33 + -1;
      uVar13 = *puVar33;
      puVar33 = puVar33 + 2;
      iVar28 = iVar14;
      if (uVar27 != *puVar1 + 1) {
        iVar28 = 0;
      }
      uVar25 = ~*(ulong *)(lVar24 + (ulong)*puVar1 * 8);
      uVar37 = CONCAT17(POPCOUNT((char)(uVar25 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar25 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar25 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar25 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar25 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar25 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar25
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar25)
                                                                             )))))));
      uVar25 = ~*(ulong *)(lVar24 + (ulong)uVar13 * 8);
      uVar39 = NEON_uaddlv(uVar37,1);
      uVar41 = CONCAT17(POPCOUNT((char)(uVar25 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar25 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar25 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar25 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar25 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar25 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar25
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar25)
                                                                             )))))));
      uVar40 = NEON_uaddlv(uVar41,1);
      iVar2 = iVar14;
      if (uVar27 != uVar13 + 1) {
        iVar2 = 0;
      }
      uVar32 = uVar32 - 2;
      iVar15 = ((int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar28) + iVar15;
      iVar31 = ((int)CONCAT62((int6)((ulong)uVar41 >> 0x10),uVar40) - iVar2) + iVar31;
    } while (uVar32 != 0);
    bVar11 = uVar26 == uVar19;
    while (iVar15 = iVar31 + iVar15, puVar33 = puVar30, !bVar11) {
LAB_00afa7b0:
      puVar30 = puVar33 + 1;
      iVar31 = iVar14;
      if (uVar27 != *puVar33 + 1) {
        iVar31 = 0;
      }
      uVar26 = ~*(ulong *)(lVar24 + (ulong)*puVar33 * 8);
      uVar37 = CONCAT17(POPCOUNT((char)(uVar26 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar26 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar26 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar26 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar26 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar26 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar26
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar26)
                                                                             )))))));
      uVar39 = NEON_uaddlv(uVar37,1);
      iVar31 = (int)CONCAT62((int6)((ulong)uVar37 >> 0x10),uVar39) - iVar31;
      bVar11 = puVar21 == puVar30;
    }
  }
  if (((PTR_PTR_0199c4d0[0x10] & 0xf) != 0) &&
     (uVar34 < (ulong)(long)(*(int *)(param_2 + 0xfc) - iVar15))) {
                    /* try { // try from 00afa80c to 00afa827 has its CatchHandler @ 00afa870 */
    FUN_0069c7cc(PTR_PTR_0199c4d0,1,
                 "Could not remove enough descriptors by processing {} map points.",0x40,uVar29);
  }
  if (local_1b8 != (ulong *)0x0) {
    local_1b0 = local_1b8;
    free(local_1b8);
  }
LAB_00afa83c:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00afa874  FUN_00afa874  size=2576

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afa874(float param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  uint *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  void *__ptr;
  undefined *puVar7;
  void *pvVar8;
  void *pvVar9;
  bool bVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  code *pcVar17;
  long lVar18;
  ulong uVar19;
  ulong uVar20;
  ulong uVar21;
  int iVar22;
  ulong uVar23;
  uint *puVar24;
  int iVar25;
  int iVar26;
  ulong uVar27;
  uint *puVar28;
  ulong uVar29;
  long lVar30;
  undefined2 uVar31;
  undefined2 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 local_e8;
  long local_e0;
  void **ppvStack_d8;
  long *local_d0;
  void *local_c8;
  void *local_c0;
  long local_b8;
  long lStack_b0;
  undefined8 local_a8;
  undefined **local_a0;
  long *plStack_98;
  undefined ***local_80;
  long local_68;
  
  puVar7 = PTR_PTR_0199c4d0;
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  uVar29 = (ulong)((float)*(uint *)(param_2 + 0xfc) * param_1);
  if ((PTR_PTR_0199c4d0[0x10] & 0xe) != 0) {
    puVar28 = *(uint **)(param_2 + 200);
    puVar16 = *(uint **)(param_2 + 0xd0);
    if (puVar28 == puVar16) {
      iVar11 = 0;
    }
    else {
      lVar18 = *(long *)(param_2 + 0xe0);
      iVar25 = *(int *)(param_2 + 0xf8);
      uVar23 = (ulong)((long)puVar16 + (-4 - (long)puVar28)) >> 2;
      uVar20 = *(long *)(param_2 + 0xe8) - lVar18 >> 3;
      iVar11 = 0;
      if (uVar23 == 0) goto LAB_00afa990;
      uVar23 = uVar23 + 1;
      uVar27 = uVar23 & 0x7ffffffffffffffe;
      iVar26 = 0;
      puVar24 = puVar28 + uVar27;
      puVar28 = puVar28 + 1;
      uVar21 = uVar27;
      do {
        puVar1 = puVar28 + -1;
        uVar5 = *puVar28;
        puVar28 = puVar28 + 2;
        iVar22 = iVar25;
        if (uVar20 != *puVar1 + 1) {
          iVar22 = 0;
        }
        uVar14 = ~*(ulong *)(lVar18 + (ulong)*puVar1 * 8);
        uVar33 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar14 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14))))))));
        uVar14 = ~*(ulong *)(lVar18 + (ulong)uVar5 * 8);
        uVar31 = NEON_uaddlv(uVar33,1);
        uVar34 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar14 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14))))))));
        uVar32 = NEON_uaddlv(uVar34,1);
        iVar3 = iVar25;
        if (uVar20 != uVar5 + 1) {
          iVar3 = 0;
        }
        uVar21 = uVar21 - 2;
        iVar11 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar22) + iVar11;
        iVar26 = ((int)CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar32) - iVar3) + iVar26;
      } while (uVar21 != 0);
      bVar10 = uVar23 == uVar27;
      while (iVar11 = iVar26 + iVar11, puVar28 = puVar24, !bVar10) {
LAB_00afa990:
        puVar24 = puVar28 + 1;
        iVar26 = iVar25;
        if (uVar20 != *puVar28 + 1) {
          iVar26 = 0;
        }
        uVar23 = ~*(ulong *)(lVar18 + (ulong)*puVar28 * 8);
        uVar33 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar23 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar23 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar23 >> 8)),POPCOUNT((char)uVar23))))))));
        uVar31 = NEON_uaddlv(uVar33,1);
        iVar26 = (int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar26;
        bVar10 = puVar16 == puVar24;
      }
    }
    FUN_00afd534(PTR_PTR_0199c4d0,2,"Reducing total descriptors from {} to {} for root {}.",0x35,
                 (long)(int)(*(uint *)(param_2 + 0xfc) - iVar11),uVar29,*param_3,param_3[1]);
  }
  FUN_00cb7e38(&local_e8,param_2,param_3);
  puVar28 = *(uint **)(param_2 + 200);
  puVar16 = *(uint **)(param_2 + 0xd0);
  if (puVar28 == puVar16) {
    iVar11 = 0;
  }
  else {
    lVar18 = *(long *)(param_2 + 0xe0);
    iVar25 = *(int *)(param_2 + 0xf8);
    uVar23 = (ulong)((long)puVar16 + (-4 - (long)puVar28)) >> 2;
    uVar20 = *(long *)(param_2 + 0xe8) - lVar18 >> 3;
    iVar11 = 0;
    if (uVar23 == 0) goto LAB_00afaacc;
    uVar23 = uVar23 + 1;
    uVar27 = uVar23 & 0x7ffffffffffffffe;
    iVar26 = 0;
    puVar24 = puVar28 + uVar27;
    puVar28 = puVar28 + 1;
    uVar21 = uVar27;
    do {
      puVar1 = puVar28 + -1;
      uVar5 = *puVar28;
      puVar28 = puVar28 + 2;
      iVar22 = iVar25;
      if (uVar20 != *puVar1 + 1) {
        iVar22 = 0;
      }
      uVar14 = ~*(ulong *)(lVar18 + (ulong)*puVar1 * 8);
      uVar33 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar14
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar14)
                                                                             )))))));
      uVar14 = ~*(ulong *)(lVar18 + (ulong)uVar5 * 8);
      uVar31 = NEON_uaddlv(uVar33,1);
      uVar34 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar14
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar14)
                                                                             )))))));
      uVar32 = NEON_uaddlv(uVar34,1);
      iVar3 = iVar25;
      if (uVar20 != uVar5 + 1) {
        iVar3 = 0;
      }
      uVar21 = uVar21 - 2;
      iVar11 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar22) + iVar11;
      iVar26 = ((int)CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar32) - iVar3) + iVar26;
    } while (uVar21 != 0);
    bVar10 = uVar23 == uVar27;
    while (iVar11 = iVar26 + iVar11, puVar28 = puVar24, !bVar10) {
LAB_00afaacc:
      puVar24 = puVar28 + 1;
      iVar26 = iVar25;
      if (uVar20 != *puVar28 + 1) {
        iVar26 = 0;
      }
      uVar23 = ~*(ulong *)(lVar18 + (ulong)*puVar28 * 8);
      uVar33 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar23 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar23 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar23
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar23)
                                                                             )))))));
      uVar31 = NEON_uaddlv(uVar33,1);
      iVar26 = (int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar26;
      bVar10 = puVar16 == puVar24;
    }
  }
  if ((ulong)(long)(*(int *)(param_2 + 0xfc) - iVar11) <= uVar29) goto LAB_00afb2e8;
  local_b8 = 0;
  local_c8 = (void *)0x0;
  local_c0 = (void *)0x0;
  puVar28 = *(uint **)(param_2 + 0x5f8);
  puVar16 = *(uint **)(param_2 + 0x600);
  iVar11 = *(int *)(param_2 + 0x62c);
  if (puVar28 == puVar16) {
    iVar25 = 0;
  }
  else {
    lVar18 = *(long *)(param_2 + 0x610);
    iVar26 = *(int *)(param_2 + 0x628);
    uVar23 = (ulong)((long)puVar16 + (-4 - (long)puVar28)) >> 2;
    uVar20 = *(long *)(param_2 + 0x618) - lVar18 >> 3;
    if (uVar23 == 0) {
      iVar25 = 0;
    }
    else {
      uVar23 = uVar23 + 1;
      uVar27 = uVar23 & 0x7ffffffffffffffe;
      iVar22 = 0;
      iVar25 = 0;
      puVar24 = puVar28 + 1;
      uVar21 = uVar27;
      do {
        puVar1 = puVar24 + -1;
        uVar5 = *puVar24;
        puVar24 = puVar24 + 2;
        iVar3 = iVar26;
        if (uVar20 != *puVar1 + 1) {
          iVar3 = 0;
        }
        uVar14 = ~*(ulong *)(lVar18 + (ulong)*puVar1 * 8);
        uVar33 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar14 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14))))))));
        uVar14 = ~*(ulong *)(lVar18 + (ulong)uVar5 * 8);
        uVar31 = NEON_uaddlv(uVar33,1);
        uVar34 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                          CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                                   CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                            CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                     CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                              CONCAT12(POPCOUNT((char)(uVar14 >>
                                                                                      0x10)),
                                                                       CONCAT11(POPCOUNT((char)(
                                                  uVar14 >> 8)),POPCOUNT((char)uVar14))))))));
        uVar32 = NEON_uaddlv(uVar34,1);
        iVar4 = iVar26;
        if (uVar20 != uVar5 + 1) {
          iVar4 = 0;
        }
        uVar21 = uVar21 - 2;
        iVar22 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar3) + iVar22;
        iVar25 = ((int)CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar32) - iVar4) + iVar25;
      } while (uVar21 != 0);
      iVar25 = iVar25 + iVar22;
      puVar28 = puVar28 + uVar27;
      if (uVar23 == uVar27) goto LAB_00afac30;
    }
    do {
      puVar24 = puVar28 + 1;
      iVar22 = iVar26;
      if (uVar20 != *puVar28 + 1) {
        iVar22 = 0;
      }
      uVar23 = ~*(ulong *)(lVar18 + (ulong)*puVar28 * 8);
      uVar33 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar23 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar23 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar23
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar23)
                                                                             )))))));
      uVar31 = NEON_uaddlv(uVar33,1);
      iVar25 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar22) + iVar25;
      puVar28 = puVar24;
    } while (puVar16 != puVar24);
  }
LAB_00afac30:
                    /* try { // try from 00afac30 to 00afac77 has its CatchHandler @ 00afb238 */
  lStack_b0 = param_2;
  lVar18 = FUN_00cb5624(param_2);
  pvVar8 = local_c0;
  __ptr = local_c8;
  uVar20 = (*(long *)(lVar18 + 0x50) - *(long *)(lVar18 + 0x48) >> 3) * (long)(iVar11 - iVar25);
  uVar23 = local_b8 - (long)local_c8 >> 4;
  if (uVar23 <= uVar20 && uVar20 - uVar23 != 0) {
    if (uVar20 >> 0x3c != 0) {
                    /* try { // try from 00afb1c0 to 00afb1cb has its CatchHandler @ 00afb238 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar18 = FUN_0068b3fc(uVar20 * 0x10);
    uVar23 = (long)pvVar8 - (long)__ptr;
    local_c0 = (void *)(lVar18 + uVar23);
    local_b8 = lVar18 + uVar20 * 0x10;
    pvVar9 = local_c0;
    if (uVar23 != 0) {
      uVar20 = uVar23;
      if ((long)uVar23 < 0) {
        uVar20 = 0xffffffffffffffff;
      }
      uVar21 = (long)__ptr - (long)pvVar8;
      if (0 < (long)uVar20) {
        uVar20 = 1;
      }
      uVar27 = uVar21;
      if ((long)uVar21 <= (long)uVar23) {
        uVar27 = uVar23;
      }
      uVar14 = 0;
      do {
        lVar2 = lVar18 + uVar20 * (uVar27 >> 4) * 0x10 + uVar14;
        uVar19 = uVar14 - 0x10;
        *(undefined8 *)(lVar2 + -0x10) = *(undefined8 *)((long)pvVar8 + (uVar14 - 0x10));
        *(undefined2 *)(lVar2 + -8) = *(undefined2 *)((long)pvVar8 + (uVar14 - 8));
        *(uint *)(lVar2 + -4) =
             *(uint *)(lVar2 + -4) & 0x80000000 |
             *(uint *)((long)pvVar8 + (uVar14 - 4)) & 0x7fffffff;
        *(uint *)((long)pvVar8 + (uVar14 - 4)) = *(uint *)((long)pvVar8 + (uVar14 - 4)) | 0x7fffffff
        ;
        uVar14 = uVar19;
      } while (uVar21 != uVar19);
      uVar20 = uVar23;
      if ((long)uVar23 < 0) {
        uVar20 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar20) {
        uVar20 = 1;
      }
      if ((long)uVar21 <= (long)uVar23) {
        uVar21 = uVar23;
      }
      pvVar9 = (void *)(lVar18 + uVar20 * (uVar21 >> 4) * 0x10 + uVar19);
      __ptr = local_c8;
    }
    local_c8 = pvVar9;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  ppvStack_d8 = &local_c8;
  local_d0 = &lStack_b0;
  plStack_98 = &local_e0;
  local_a0 = &PTR_FUN_0193fd48;
  local_a8 = local_e8;
                    /* try { // try from 00afad64 to 00afad73 has its CatchHandler @ 00afb1dc */
  local_e0 = param_2;
  local_80 = &local_a0;
  FUN_00cbf7fc(param_2,&local_a8,&local_a0);
  if (&local_a0 == local_80) {
    pcVar17 = (code *)(*local_80)[4];
LAB_00afad98:
    (*pcVar17)();
  }
  else if (local_80 != (undefined ***)0x0) {
    pcVar17 = (code *)(*local_80)[5];
    goto LAB_00afad98;
  }
                    /* try { // try from 00afada0 to 00afada7 has its CatchHandler @ 00afb1cc */
  FUN_00afbef8(local_c8,local_c0,&local_a0);
  lVar2 = _UNK_00413398;
  lVar18 = _DAT_00413390;
  if ((long)local_c0 - (long)local_c8 == 0) {
    uVar23 = 0;
  }
  else {
    uVar23 = (long)local_c0 - (long)local_c8 >> 4;
    uVar20 = 0;
    lVar30 = 0;
    do {
      puVar28 = *(uint **)(param_2 + 200);
      puVar16 = *(uint **)(param_2 + 0xd0);
      if (puVar28 == puVar16) {
        iVar11 = 0;
      }
      else {
        lVar12 = *(long *)(param_2 + 0xe0);
        iVar25 = *(int *)(param_2 + 0xf8);
        uVar21 = (ulong)((long)puVar16 + (-4 - (long)puVar28)) >> 2;
        uVar27 = *(long *)(param_2 + 0xe8) - lVar12 >> 3;
        iVar11 = 0;
        if (uVar21 == 0) goto LAB_00afaef0;
        uVar21 = uVar21 + 1;
        uVar19 = uVar21 & 0x7ffffffffffffffe;
        iVar26 = 0;
        puVar24 = puVar28 + uVar19;
        puVar28 = puVar28 + 1;
        uVar14 = uVar19;
        do {
          puVar1 = puVar28 + -1;
          uVar5 = *puVar28;
          puVar28 = puVar28 + 2;
          iVar22 = iVar25;
          if (uVar27 != *puVar1 + 1) {
            iVar22 = 0;
          }
          uVar15 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
          uVar33 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15))))))));
          uVar15 = ~*(ulong *)(lVar12 + (ulong)uVar5 * 8);
          uVar31 = NEON_uaddlv(uVar33,1);
          uVar34 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar15 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar15 >> 8)),POPCOUNT((char)uVar15))))))));
          uVar32 = NEON_uaddlv(uVar34,1);
          iVar3 = iVar25;
          if (uVar27 != uVar5 + 1) {
            iVar3 = 0;
          }
          uVar14 = uVar14 - 2;
          iVar11 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar22) + iVar11;
          iVar26 = ((int)CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar32) - iVar3) + iVar26;
        } while (uVar14 != 0);
        bVar10 = uVar21 == uVar19;
        while (iVar11 = iVar26 + iVar11, puVar28 = puVar24, !bVar10) {
LAB_00afaef0:
          puVar24 = puVar28 + 1;
          iVar26 = iVar25;
          if (uVar27 != *puVar28 + 1) {
            iVar26 = 0;
          }
          uVar21 = ~*(ulong *)(lVar12 + (ulong)*puVar28 * 8);
          uVar33 = CONCAT17(POPCOUNT((char)(uVar21 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar21 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar21 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar21 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar21 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar21 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar21 >> 8)),POPCOUNT((char)uVar21))))))));
          uVar31 = NEON_uaddlv(uVar33,1);
          iVar26 = (int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar26;
          bVar10 = puVar16 == puVar24;
        }
      }
      if ((ulong)(long)(*(int *)(param_2 + 0xfc) - iVar11) <= uVar29) break;
      local_a0 = (undefined **)
                 CONCAT44(local_a0._4_4_,
                          (uint)local_a0 & 0x80000000 | *(uint *)((long)local_c0 + -4) & 0x7fffffff)
      ;
                    /* try { // try from 00afaf50 to 00afaf5f has its CatchHandler @ 00afb248 */
      lVar12 = FUN_00afb32c(param_2,&local_a0,*(undefined2 *)((long)local_c0 + -8),
                            *(undefined8 *)((long)local_c0 + -0x10),param_4);
      lVar30 = lVar12 + lVar30;
      local_c0 = (void *)((long)local_c0 + -0x10);
      if (2 < (*(uint *)(puVar7 + 0x10) & 0xf)) {
        if (((DAT_019c1070 & 1) == 0) && (iVar11 = FUN_0192134c(&DAT_019c1070), iVar11 != 0)) {
          DAT_019c1098 = lVar2;
          DAT_019c1090 = lVar18;
          FUN_01921464(&DAT_019c1070);
        }
        lVar13 = FUN_018f5418();
        lVar12 = DAT_019c1090;
        if ((DAT_019c1090 <= lVar13) &&
           (lVar13 = FUN_0192a4f0(DAT_019c1090,DAT_019c1098 + lVar13,&DAT_019c1090),
           lVar13 == lVar12)) {
          puVar28 = *(uint **)(param_2 + 200);
          puVar16 = *(uint **)(param_2 + 0xd0);
          if (puVar28 == puVar16) {
            iVar11 = 0;
          }
          else {
            lVar12 = *(long *)(param_2 + 0xe0);
            iVar25 = *(int *)(param_2 + 0xf8);
            uVar23 = (ulong)((long)puVar16 + (-4 - (long)puVar28)) >> 2;
            uVar21 = *(long *)(param_2 + 0xe8) - lVar12 >> 3;
            iVar11 = 0;
            if (uVar23 == 0) goto LAB_00afb0a0;
            uVar23 = uVar23 + 1;
            uVar14 = uVar23 & 0x7ffffffffffffffe;
            iVar26 = 0;
            puVar24 = puVar28 + uVar14;
            puVar28 = puVar28 + 1;
            uVar27 = uVar14;
            do {
              puVar1 = puVar28 + -1;
              uVar5 = *puVar28;
              puVar28 = puVar28 + 2;
              iVar22 = iVar25;
              if (uVar21 != *puVar1 + 1) {
                iVar22 = 0;
              }
              uVar19 = ~*(ulong *)(lVar12 + (ulong)*puVar1 * 8);
              uVar33 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar19 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar19
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar19 >> 8)),
                                                              POPCOUNT((char)uVar19))))))));
              uVar19 = ~*(ulong *)(lVar12 + (ulong)uVar5 * 8);
              uVar31 = NEON_uaddlv(uVar33,1);
              uVar34 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar19 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar19
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar19 >> 8)),
                                                              POPCOUNT((char)uVar19))))))));
              uVar32 = NEON_uaddlv(uVar34,1);
              iVar3 = iVar25;
              if (uVar21 != uVar5 + 1) {
                iVar3 = 0;
              }
              uVar27 = uVar27 - 2;
              iVar11 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar22) + iVar11;
              iVar26 = ((int)CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar32) - iVar3) + iVar26;
            } while (uVar27 != 0);
            bVar10 = uVar23 == uVar14;
            while (iVar11 = iVar26 + iVar11, puVar28 = puVar24, !bVar10) {
LAB_00afb0a0:
              puVar24 = puVar28 + 1;
              iVar26 = iVar25;
              if (uVar21 != *puVar28 + 1) {
                iVar26 = 0;
              }
              uVar23 = ~*(ulong *)(lVar12 + (ulong)*puVar28 * 8);
              uVar33 = CONCAT17(POPCOUNT((char)(uVar23 >> 0x38)),
                                CONCAT16(POPCOUNT((char)(uVar23 >> 0x30)),
                                         CONCAT15(POPCOUNT((char)(uVar23 >> 0x28)),
                                                  CONCAT14(POPCOUNT((char)(uVar23 >> 0x20)),
                                                           CONCAT13(POPCOUNT((char)(uVar23 >> 0x18))
                                                                    ,CONCAT12(POPCOUNT((char)(uVar23
                                                                                             >> 0x10
                                                  )),CONCAT11(POPCOUNT((char)(uVar23 >> 8)),
                                                              POPCOUNT((char)uVar23))))))));
              uVar31 = NEON_uaddlv(uVar33,1);
              iVar26 = (int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar26;
              bVar10 = puVar16 == puVar24;
            }
          }
                    /* try { // try from 00afadf0 to 00afae0f has its CatchHandler @ 00afb228 */
          FUN_0073fa30(puVar7,3,"Culled {} descriptors so far. {}/{} remain.",0x2b,lVar30,
                       (long)(*(int *)(param_2 + 0xfc) - iVar11),uVar29);
        }
      }
      uVar20 = uVar20 + 1;
      uVar23 = (long)local_c0 - (long)local_c8 >> 4;
    } while (uVar20 < uVar23);
  }
  puVar28 = *(uint **)(param_2 + 200);
  puVar16 = *(uint **)(param_2 + 0xd0);
  if (puVar28 == puVar16) {
    iVar11 = 0;
  }
  else {
    lVar18 = *(long *)(param_2 + 0xe0);
    iVar25 = *(int *)(param_2 + 0xf8);
    uVar20 = (ulong)((long)puVar16 + (-4 - (long)puVar28)) >> 2;
    uVar21 = *(long *)(param_2 + 0xe8) - lVar18 >> 3;
    iVar11 = 0;
    if (uVar20 == 0) goto LAB_00afb264;
    uVar20 = uVar20 + 1;
    uVar14 = uVar20 & 0x7ffffffffffffffe;
    iVar26 = 0;
    puVar24 = puVar28 + uVar14;
    puVar28 = puVar28 + 1;
    uVar27 = uVar14;
    do {
      puVar1 = puVar28 + -1;
      uVar5 = *puVar28;
      puVar28 = puVar28 + 2;
      iVar22 = iVar25;
      if (uVar21 != *puVar1 + 1) {
        iVar22 = 0;
      }
      uVar19 = ~*(ulong *)(lVar18 + (ulong)*puVar1 * 8);
      uVar33 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar19 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar19
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar19)
                                                                             )))))));
      uVar19 = ~*(ulong *)(lVar18 + (ulong)uVar5 * 8);
      uVar31 = NEON_uaddlv(uVar33,1);
      uVar34 = CONCAT17(POPCOUNT((char)(uVar19 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar19 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar19 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar19 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar19 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar19 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar19
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar19)
                                                                             )))))));
      uVar32 = NEON_uaddlv(uVar34,1);
      iVar3 = iVar25;
      if (uVar21 != uVar5 + 1) {
        iVar3 = 0;
      }
      uVar27 = uVar27 - 2;
      iVar11 = ((int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar22) + iVar11;
      iVar26 = ((int)CONCAT62((int6)((ulong)uVar34 >> 0x10),uVar32) - iVar3) + iVar26;
    } while (uVar27 != 0);
    bVar10 = uVar20 == uVar14;
    while (iVar11 = iVar26 + iVar11, puVar28 = puVar24, !bVar10) {
LAB_00afb264:
      puVar24 = puVar28 + 1;
      iVar26 = iVar25;
      if (uVar21 != *puVar28 + 1) {
        iVar26 = 0;
      }
      uVar20 = ~*(ulong *)(lVar18 + (ulong)*puVar28 * 8);
      uVar33 = CONCAT17(POPCOUNT((char)(uVar20 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(uVar20 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(uVar20 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(uVar20 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(uVar20 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(uVar20 >> 0x10)
                                                                             ),
                                                                     CONCAT11(POPCOUNT((char)(uVar20
                                                                                             >> 8)),
                                                                              POPCOUNT((char)uVar20)
                                                                             )))))));
      uVar31 = NEON_uaddlv(uVar33,1);
      iVar26 = (int)CONCAT62((int6)((ulong)uVar33 >> 0x10),uVar31) - iVar26;
      bVar10 = puVar16 == puVar24;
    }
  }
  if (((puVar7[0x10] & 0xf) != 0) && (uVar29 < (ulong)(long)(*(int *)(param_2 + 0xfc) - iVar11))) {
                    /* try { // try from 00afb2b8 to 00afb2d3 has its CatchHandler @ 00afb31c */
    FUN_0069c7cc(PTR_PTR_0199c4d0,1,
                 "Could not remove enough descriptors by processing {} map points.",0x40,uVar23);
  }
  if (local_c8 != (void *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
LAB_00afb2e8:
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00afb32c  FUN_00afb32c  size=488

ulong FUN_00afb32c(long param_1,undefined8 param_2,uint param_3,long param_4,long param_5)

{
  undefined *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  uint *puVar6;
  uint uVar7;
  
  iVar3 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))(param_1 + 0x5f0);
  puVar1 = PTR_DAT_0199b2c0;
  puVar6 = (uint *)(*(long *)(param_1 + 0x668) + (long)iVar3 * 0xb0 + 0x8c);
  uVar7 = *puVar6;
  if (((*PTR_DAT_0199b2b8 & 1) == 0) && (iVar3 = FUN_0192134c(PTR_DAT_0199b2b8), iVar3 != 0)) {
    *(uint *)puVar1 = *(uint *)puVar1 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199b2b8);
  }
  uVar5 = 0;
  if ((param_4 != param_5) && (((*(uint *)puVar1 ^ *puVar6) & 0x7fffffff) != 0)) {
    uVar5 = 0;
    uVar7 = uVar7 & 0x1fffff;
    do {
      iVar3 = (**(code **)(*(long *)(param_1 + 0xc0) + 0x30))((long *)(param_1 + 0xc0),puVar6);
      if (*(long *)(param_1 + 0x180) == *(long *)(param_1 + 0x188)) {
        if ((uint)*(ushort *)(*(long *)(param_1 + 0x168) + (long)iVar3 * 8) == (param_3 & 0xffff))
        goto LAB_00afb40c;
      }
      else {
        uVar4 = *(ulong *)(param_1 + 0x1c8);
        if (uVar4 != 0) {
          uVar4 = *(ulong *)(*(long *)(param_1 + 0x1b0) +
                            ((ulong)(long)iVar3 >> 3 & 0x1ffffffffffffff8)) >> ((long)iVar3 & 0x3fU)
                  & 1;
        }
        if ((uint)*(ushort *)(*(long *)(param_1 + 0x180) + uVar4 * 8) == (param_3 & 0xffff)) {
LAB_00afb40c:
          FUN_00cbcb94(param_1,puVar6);
          uVar5 = uVar5 + 1;
        }
      }
      uVar2 = *puVar6 & 0x1fffff;
      if ((*puVar6 & 0x1fffff) == uVar7) {
        puVar6 = (uint *)(*(long *)(param_1 + 0x118) + (ulong)uVar7 * 4);
        uVar2 = *puVar6 & 0x1fffff;
      }
      uVar7 = uVar2;
    } while ((uVar5 < (ulong)(param_4 - param_5)) &&
            (((*(uint *)puVar1 ^ *puVar6) & 0x7fffffff) != 0));
  }
  if ((uVar5 < (ulong)(param_4 - param_5)) && ((*(uint *)(PTR_PTR_0199c4d0 + 0x10) & 0xf) != 0)) {
    FUN_00afd92c(PTR_PTR_0199c4d0,1,"Could not reduce descriptors of type {} from {} to {}",0x35,
                 param_3,param_4,param_5);
  }
  return uVar5;
}


// ==== 00afb514  FUN_00afb514  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afb514(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                 undefined8 param_13,undefined8 param_14)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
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
  uStack_138 = param_10;
  local_140 = param_9;
  uStack_128 = param_12;
  uStack_130 = param_11;
  local_120 = param_13;
  uStack_118 = param_14;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00afb594 to 00afb5c3 has its CatchHandler @ 00afb608 */
  local_160 = param_5;
  uStack_158 = param_6;
  local_150 = param_7;
  uStack_148 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xddddd,&local_160,0);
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


// ==== 00afb628  FUN_00afb628  size=32

void FUN_00afb628(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  *puVar1 = &PTR_FUN_0193fc48;
  return;
}


// ==== 00afb648  FUN_00afb648  size=16

void FUN_00afb648(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0193fc48;
  return;
}


// ==== 00afb658  FUN_00afb658  size=72

long FUN_00afb658(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper11map_culling16cullMapAtL1LevelERNS0_7VegaMapERKNS_19VersionedHandleImplINS0_9KeyRigSoAELb0EEEfiN3gsl4spanIKNS0_20PublishingSubmapDataELm18446744073709551615EEEPNSt6__ndk16vectorINS0_18MapPointStatisticsENSE_9allocatorISG_EEEEE4$_55"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper11map_culling16cullMapAtL1LevelERNS0_7VegaMapERKNS_19VersionedHandleImplINS0_9KeyRigSoAELb0EEEfiN3gsl4spanIKNS0_20PublishingSubmapDataELm18446744073709551615EEEPNSt6__ndk16vectorINS0_18MapPointStatisticsENSE_9allocatorISG_EEEEE4$_55"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00afb6a0  FUN_00afb6a0  size=12

undefined ** FUN_00afb6a0(void)

{
  return &PTR_PTR_0193fca8;
}


// ==== 00afb6ac  FUN_00afb6ac  size=268

long * FUN_00afb6ac(long *param_1,uint *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined1 auStack_40 [8];
  undefined8 local_38;
  
  plVar5 = (long *)*param_1;
  puVar2 = (undefined8 *)FUN_00afb7b8(plVar5,param_1[1],&local_38,auStack_40,param_2);
  puVar7 = (undefined8 *)*puVar2;
  if (puVar7 == (undefined8 *)0x0) {
    puVar7 = (undefined8 *)FUN_0068b3fc(0x20);
    uVar1 = *param_2;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = local_38;
    *(uint *)((long)puVar7 + 0x1c) = uVar1 & 0x7fffffff;
    *puVar2 = puVar7;
    puVar3 = puVar7;
    if (*(long *)*plVar5 != 0) {
      *plVar5 = *(long *)*plVar5;
      puVar3 = (undefined8 *)*puVar2;
    }
    FUN_0068b434(plVar5[1],puVar3);
    plVar5[2] = plVar5[2] + 1;
    param_1[1] = (long)puVar7;
    plVar5 = (long *)puVar7[1];
  }
  else {
    param_1[1] = (long)puVar7;
    plVar5 = (long *)puVar7[1];
  }
  if (plVar5 == (long *)0x0) {
    plVar5 = puVar7 + 2;
    plVar4 = (long *)*plVar5;
    if ((undefined8 *)*plVar4 != puVar7) {
      do {
        lVar6 = *plVar5;
        plVar5 = (long *)(lVar6 + 0x10);
        plVar4 = (long *)*plVar5;
      } while (*plVar4 != lVar6);
    }
  }
  else {
    do {
      plVar4 = plVar5;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
  param_1[1] = (long)plVar4;
  return param_1;
}


// ==== 00afb7b8  FUN_00afb7b8  size=660

long * FUN_00afb7b8(long *param_1,long *param_2,long *param_3,long *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  bool bVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  
  plVar6 = param_1 + 1;
  if (plVar6 != param_2) {
    uVar3 = *param_5;
    uVar1 = uVar3 & 0x1fffff;
    uVar2 = *(uint *)((long)param_2 + 0x1c) & 0x1fffff;
    if (uVar1 == uVar2) {
      uVar2 = uVar3 >> 0x15 & 0x3ff;
      uVar4 = *(uint *)((long)param_2 + 0x1c) >> 0x15 & 0x3ff;
      if (uVar4 <= uVar2) {
        if (uVar2 <= uVar4) {
LAB_00afb7f4:
          *param_3 = (long)param_2;
          *param_4 = (long)param_2;
          return param_4;
        }
LAB_00afb91c:
        plVar9 = (long *)param_2[1];
        if ((long *)param_2[1] == (long *)0x0) {
          plVar9 = param_2 + 2;
          plVar8 = (long *)*plVar9;
          if ((long *)*plVar8 != param_2) {
            do {
              lVar10 = *plVar9;
              plVar9 = (long *)(lVar10 + 0x10);
              plVar8 = (long *)*plVar9;
            } while (*plVar8 != lVar10);
          }
        }
        else {
          do {
            plVar8 = plVar9;
            plVar9 = (long *)*plVar8;
          } while ((long *)*plVar8 != (long *)0x0);
        }
        if (plVar8 == plVar6) {
LAB_00afb994:
          if (param_2[1] == 0) {
            *param_3 = (long)param_2;
            return param_2 + 1;
          }
          *param_3 = (long)plVar8;
          return plVar8;
        }
        uVar2 = *(uint *)((long)plVar8 + 0x1c) & 0x1fffff;
        bVar7 = uVar2 <= uVar1;
        if (uVar1 == uVar2) {
          bVar7 = (*(uint *)((long)plVar8 + 0x1c) >> 0x15 & 0x3ff) <= (uVar3 >> 0x15 & 0x3ff);
        }
        if (!bVar7) goto LAB_00afb994;
        if ((long *)*plVar6 != (long *)0x0) {
          uVar2 = uVar3 >> 0x15 & 0x3ff;
          plVar9 = param_1 + 1;
          plVar6 = (long *)*plVar6;
          do {
            while( true ) {
              plVar8 = plVar6;
              uVar3 = *(uint *)((long)plVar8 + 0x1c) & 0x1fffff;
              if (uVar1 == uVar3) break;
              if (uVar3 <= uVar1) {
                if (uVar3 < uVar1) goto LAB_00afb9c4;
                goto LAB_00afba34;
              }
LAB_00afba00:
              plVar9 = plVar8;
              plVar6 = (long *)*plVar8;
              if ((long *)*plVar8 == (long *)0x0) {
                *param_3 = (long)plVar8;
                return plVar8;
              }
            }
            uVar3 = *(uint *)((long)plVar8 + 0x1c) >> 0x15 & 0x3ff;
            if (uVar2 < uVar3) goto LAB_00afba00;
            if (uVar2 <= uVar3) break;
LAB_00afb9c4:
            plVar9 = plVar8 + 1;
            plVar6 = (long *)*plVar9;
          } while ((long *)*plVar9 != (long *)0x0);
LAB_00afba34:
          *param_3 = (long)plVar8;
          return plVar9;
        }
        goto LAB_00afba10;
      }
    }
    else if (uVar2 <= uVar1) {
      if (uVar1 <= uVar2) goto LAB_00afb7f4;
      goto LAB_00afb91c;
    }
  }
  plVar8 = (long *)*param_2;
  plVar9 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar5 = plVar8;
    if (plVar8 == (long *)0x0) {
      plVar9 = param_2 + 2;
      if (*(long **)*plVar9 == param_2) {
        do {
          lVar10 = *plVar9;
          plVar9 = (long *)(lVar10 + 0x10);
        } while (*(long *)*plVar9 == lVar10);
      }
      plVar9 = (long *)*plVar9;
    }
    else {
      do {
        plVar9 = plVar5;
        plVar5 = (long *)plVar9[1];
      } while ((long *)plVar9[1] != (long *)0x0);
    }
    uVar3 = *param_5;
    uVar1 = *(uint *)((long)plVar9 + 0x1c) & 0x1fffff;
    uVar2 = uVar3 & 0x1fffff;
    bVar7 = uVar2 <= uVar1;
    if (uVar1 == uVar2) {
      bVar7 = (uVar3 >> 0x15 & 0x3ff) <= (*(uint *)((long)plVar9 + 0x1c) >> 0x15 & 0x3ff);
    }
    if (bVar7) {
      if ((long *)*plVar6 != (long *)0x0) {
        uVar1 = uVar3 >> 0x15 & 0x3ff;
        plVar9 = param_1 + 1;
        plVar6 = (long *)*plVar6;
        do {
          while( true ) {
            plVar8 = plVar6;
            uVar3 = *(uint *)((long)plVar8 + 0x1c) & 0x1fffff;
            if (uVar2 == uVar3) break;
            if (uVar3 <= uVar2) {
              if (uVar3 < uVar2) goto LAB_00afb8bc;
              goto LAB_00afb934;
            }
LAB_00afb8f8:
            plVar9 = plVar8;
            plVar6 = (long *)*plVar8;
            if ((long *)*plVar8 == (long *)0x0) {
              *param_3 = (long)plVar8;
              return plVar8;
            }
          }
          uVar3 = *(uint *)((long)plVar8 + 0x1c) >> 0x15 & 0x3ff;
          if (uVar1 < uVar3) goto LAB_00afb8f8;
          if (uVar1 <= uVar3) break;
LAB_00afb8bc:
          plVar9 = plVar8 + 1;
          plVar6 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
LAB_00afb934:
        *param_3 = (long)plVar8;
        return plVar9;
      }
LAB_00afba10:
      *param_3 = (long)plVar6;
      return plVar6;
    }
  }
  if (plVar8 == (long *)0x0) {
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar9;
  return plVar9 + 1;
}


// ==== 00afba4c  FUN_00afba4c  size=52

void FUN_00afba4c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar1 = &PTR_FUN_0193fcc8;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  return;
}


// ==== 00afba80  FUN_00afba80  size=32

void FUN_00afba80(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_0193fcc8;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


// ==== 00afbaa0  FUN_00afbaa0  size=680

void FUN_00afbaa0(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  uint *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  uint *puVar10;
  long lVar11;
  long lVar12;
  uint uVar13;
  int *piVar14;
  undefined8 local_78;
  undefined8 local_70;
  int local_68;
  int iStack_64;
  
  local_78 = *param_2;
  *param_2 = 0xffffffffffffffff;
  lVar8 = *(long *)(param_1 + 8);
  iVar5 = (**(code **)(*(long *)(lVar8 + 0x2b0) + 0x38))(lVar8 + 0x2b0,&local_78);
  puVar3 = PTR_DAT_0199ab30;
  piVar14 = (int *)(*(long *)(lVar8 + 0x360) + (long)iVar5 * 0xc0 + 0x9c);
  puVar2 = (uint *)PTR_DAT_0199ab60;
  if (((*PTR_DAT_0199ab28 & 1) == 0) &&
     (iVar5 = FUN_0192134c(PTR_DAT_0199ab28), puVar2 = (uint *)PTR_DAT_0199ab60, iVar5 != 0)) {
    *(undefined8 *)puVar3 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199ab28);
    puVar2 = (uint *)PTR_DAT_0199ab60;
  }
  while( true ) {
    local_68 = *piVar14;
    iStack_64 = piVar14[1];
    if ((local_68 == *(int *)puVar3) && (iStack_64 == *(int *)(puVar3 + 4))) break;
    lVar9 = *(long *)(param_1 + 8);
    iVar5 = (**(code **)(*(long *)(lVar9 + 0x1e0) + 0x30))(lVar9 + 0x1e0,&local_68);
    puVar10 = (uint *)(*(long *)(lVar9 + 0x290) + (long)iVar5 * 0x150 + 0xa4);
    uVar13 = *puVar10;
    if (((*PTR_DAT_0199ab58 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199ab58), iVar5 != 0)) {
      *puVar2 = *puVar2 | 0x7fffffff;
      FUN_01921464(PTR_DAT_0199ab58);
    }
    if (((*puVar2 ^ *puVar10) & 0x7fffffff) != 0) {
      uVar13 = uVar13 & 0x1fffff;
      do {
        lVar11 = *(long *)(param_1 + 8);
        iVar5 = (**(code **)(*(long *)(lVar11 + 0x5f0) + 0x30))(lVar11 + 0x5f0,puVar10);
        if (*(int *)(*(long *)(lVar11 + 0x668) + (long)iVar5 * 0xb0 + 0x9c) <
            **(int **)(param_1 + 0x10)) {
          if (**(long **)(param_1 + 0x18) != 0) {
            lVar11 = *(long *)(param_1 + 8);
            uVar6 = (**(code **)(*(long *)(lVar11 + 0x5f0) + 0x30))(lVar11 + 0x5f0,puVar10);
            puVar7 = *(undefined8 **)(lVar11 + 0x660);
            if ((puVar7 != (undefined8 *)0x0) &&
               (lVar11 = (**(code **)*puVar7)(puVar7,uVar6), lVar11 != 0)) {
              FUN_00d1e408(lVar11,2);
              lVar12 = **(long **)(param_1 + 0x18);
              uVar1 = *(ulong *)(lVar12 + 8);
              if (uVar1 < *(ulong *)(lVar12 + 0x10)) {
                    /* try { // try from 00afbc5c to 00afbc67 has its CatchHandler @ 00afbd48 */
                FUN_0092d9b0(uVar1,lVar11);
                *(ulong *)(lVar12 + 8) = uVar1 + 0x138;
              }
              else {
                FUN_0092d720(lVar12,lVar11);
              }
            }
          }
          local_70 = CONCAT44(iStack_64,local_68);
          FUN_00cbc3d8(*(undefined8 *)(param_1 + 8),&local_70,puVar10,1,1);
          **(long **)(param_1 + 0x20) = **(long **)(param_1 + 0x20) + 1;
        }
        uVar4 = *puVar10 & 0x1fffff;
        if ((*puVar10 & 0x1fffff) == uVar13) {
          puVar10 = (uint *)(*(long *)(lVar9 + 0x648) + (ulong)uVar13 * 4);
          uVar4 = *puVar10 & 0x1fffff;
        }
        uVar13 = uVar4;
      } while (((*puVar2 ^ *puVar10) & 0x7fffffff) != 0);
    }
    piVar14 = (int *)(*(long *)(lVar8 + 0x238) + (long)*piVar14 * 8);
  }
  return;
}


// ==== 00afbd50  FUN_00afbd50  size=72

long FUN_00afbd50(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN10perception6mapper11map_culling30deleteUnusedMapPointsInSubtreeERNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEEiPNSt6__ndk16vectorINS0_18MapPointStatisticsENS7_9allocatorIS9_EEEEE4$_56"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN10perception6mapper11map_culling30deleteUnusedMapPointsInSubtreeERNS0_7VegaMapENS_19VersionedHandleImplINS0_12GraphNodeSoAELb0EEEiPNSt6__ndk16vectorINS0_18MapPointStatisticsENS7_9allocatorIS9_EEEEE4$_56"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00afbd98  FUN_00afbd98  size=12

undefined ** FUN_00afbd98(void)

{
  return &PTR_PTR_0193fd28;
}


// ==== 00afbda4  FUN_00afbda4  size=340

void FUN_00afbda4(long *param_1,undefined8 *param_2,undefined2 *param_3,uint *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  void *__ptr;
  long lVar8;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar8 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar8 + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 3;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 4);
  }
  puVar5 = (undefined8 *)(lVar4 + lVar8 * 0x10);
  *puVar5 = *param_2;
  *(undefined2 *)(puVar5 + 1) = *param_3;
  *(uint *)((long)puVar5 + 0xc) = *(uint *)((long)puVar5 + 0xc) & 0x80000000 | *param_4 & 0x7fffffff
  ;
  puVar2 = puVar5 + 2;
  if (__ptr != pvVar3) {
    lVar8 = 0;
    do {
      lVar7 = lVar8 + -0x10;
      *(undefined8 *)((long)puVar5 + lVar8 + -0x10) = *(undefined8 *)((long)__ptr + lVar8 + -0x10);
      *(undefined2 *)((long)puVar5 + lVar8 + -8) = *(undefined2 *)((long)__ptr + lVar8 + -8);
      *(uint *)((long)puVar5 + lVar8 + -4) =
           *(uint *)((long)puVar5 + lVar8 + -4) & 0x80000000 |
           *(uint *)((long)__ptr + lVar8 + -4) & 0x7fffffff;
      *(uint *)((long)__ptr + lVar8 + -4) = *(uint *)((long)__ptr + lVar8 + -4) | 0x7fffffff;
      lVar8 = lVar7;
    } while ((long)pvVar3 - (long)__ptr != lVar7);
    __ptr = (void *)*param_1;
    puVar5 = (undefined8 *)((long)puVar5 + lVar7);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x10;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00afbef8  FUN_00afbef8  size=2136

void FUN_00afbef8(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  long lVar15;
  ulong *puVar16;
  
LAB_00afbf1c:
  puVar13 = param_2 + -2;
  puVar14 = param_1;
LAB_00afbf28:
  param_1 = puVar14;
  lVar9 = (long)param_2 - (long)param_1;
  uVar7 = lVar9 >> 4;
  switch(uVar7) {
  case 0:
  case 1:
    goto switchD_00afc5e0_caseD_0;
  case 2:
    uVar7 = *param_1;
    uVar10 = param_2[-2];
    if (uVar10 <= uVar7) {
      if (uVar10 < uVar7) {
        return;
      }
      if ((ushort)param_2[-1] <= (ushort)param_1[1]) {
        if ((ushort)param_2[-1] < (ushort)param_1[1]) {
          return;
        }
        uVar1 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
        uVar2 = *(uint *)((long)param_2 - 4) & 0x1fffff;
        bVar5 = uVar2 <= uVar1;
        if (uVar1 == uVar2) {
          bVar5 = (*(uint *)((long)param_2 - 4) >> 0x15 & 0x3ff) <=
                  (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff);
        }
        if (bVar5) {
          return;
        }
      }
    }
    *param_1 = uVar10;
    param_2[-2] = uVar7;
    uVar7 = param_1[1];
    *(short *)(param_1 + 1) = (short)param_2[-1];
    *(short *)(param_2 + -1) = (short)uVar7;
    uVar2 = *(uint *)((long)param_1 + 0xc);
    *(uint *)((long)param_1 + 0xc) = uVar2 | 0x7fffffff;
    uVar1 = *(uint *)((long)param_2 - 4) & 0x1fffff;
    *(uint *)((long)param_1 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
    *(uint *)((long)param_1 + 0xc) =
         uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)param_2 - 4) >> 0x15 & 0x3ff) << 0x15;
    *(uint *)((long)param_2 - 4) = *(uint *)((long)param_2 - 4) & 0x80000000 | uVar2 & 0x7fffffff;
    return;
  case 3:
    FUN_00afc750(param_1,param_1 + 2,puVar13,param_3);
    return;
  case 4:
    FUN_00afcb00(param_1,param_1 + 2,param_1 + 4,puVar13,param_3);
    return;
  case 5:
    FUN_00afcd40(param_1,param_1 + 2,param_1 + 4,param_1 + 6,puVar13,param_3);
    return;
  }
  if (lVar9 < 0x70) {
    FUN_00afd02c(param_1,param_2,param_3);
    return;
  }
  uVar10 = uVar7;
  if ((long)uVar7 < 0) {
    uVar10 = uVar7 + 1;
  }
  lVar15 = (long)uVar10 >> 1;
  puVar14 = param_1 + lVar15 * 2;
  if (lVar9 < 0x3e71) {
    iVar6 = FUN_00afc750(param_1,puVar14,puVar13,param_3);
    uVar10 = *puVar14;
    uVar7 = *param_1;
    if (uVar7 <= uVar10) goto LAB_00afbfc4;
  }
  else {
    uVar10 = uVar7 + 3;
    if (-1 < (long)uVar7) {
      uVar10 = uVar7;
    }
    lVar9 = (uVar10 & 0x3ffffffffffffffc) * 4;
    iVar6 = FUN_00afcd40(param_1,(long)param_1 + lVar9,puVar14,(long)puVar14 + lVar9,puVar13,param_3
                        );
    uVar10 = *puVar14;
    uVar7 = *param_1;
    if (uVar7 <= uVar10) {
LAB_00afbfc4:
      if (uVar7 < uVar10) {
LAB_00afbfcc:
        if (param_1 != param_2 + -4) {
          puVar8 = param_2 + -4;
          do {
            uVar12 = *puVar8;
            if (uVar10 < uVar12) {
LAB_00afc04c:
              *param_1 = uVar12;
              *puVar8 = uVar7;
              uVar7 = param_1[1];
              iVar6 = iVar6 + 1;
              *(short *)(param_1 + 1) = (short)puVar8[1];
              *(short *)(puVar8 + 1) = (short)uVar7;
              uVar2 = *(uint *)((long)param_1 + 0xc);
              *(uint *)((long)param_1 + 0xc) = uVar2 | 0x7fffffff;
              uVar1 = *(uint *)((long)puVar8 + 0xc) & 0x1fffff;
              *(uint *)((long)param_1 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
              *(uint *)((long)param_1 + 0xc) =
                   uVar2 & 0x80000000 |
                   uVar1 | (*(uint *)((long)puVar8 + 0xc) >> 0x15 & 0x3ff) << 0x15;
              *(uint *)((long)puVar8 + 0xc) =
                   *(uint *)((long)puVar8 + 0xc) & 0x80000000 | uVar2 & 0x7fffffff;
              puVar16 = param_1 + 2;
              if (puVar8 <= puVar16) goto LAB_00afc21c;
              goto LAB_00afc0d0;
            }
            if (uVar10 <= uVar12) {
              if ((ushort)param_1[lVar15 * 2 + 1] < (ushort)puVar8[1]) goto LAB_00afc04c;
              if ((ushort)param_1[lVar15 * 2 + 1] <= (ushort)puVar8[1]) {
                uVar4 = *(uint *)((long)param_1 + lVar15 * 0x10 + 0xc);
                uVar1 = uVar4 & 0x1fffff;
                uVar2 = *(uint *)((long)puVar8 + 0xc) & 0x1fffff;
                if (uVar1 == uVar2) {
                  if ((uVar4 >> 0x15 & 0x3ff) < (*(uint *)((long)puVar8 + 0xc) >> 0x15 & 0x3ff))
                  goto LAB_00afc04c;
                }
                else if (uVar1 < uVar2) goto LAB_00afc04c;
              }
            }
            puVar8 = puVar8 + -2;
          } while (param_1 != puVar8);
        }
        uVar10 = *puVar13;
        puVar14 = param_1 + 2;
        if (uVar7 <= uVar10) {
          if (uVar10 <= uVar7) {
            if ((ushort)param_2[-1] < (ushort)param_1[1]) goto LAB_00afc478;
            if ((ushort)param_2[-1] <= (ushort)param_1[1]) {
              uVar1 = *(uint *)((long)param_2 - 4) & 0x1fffff;
              uVar2 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
              bVar5 = uVar2 <= uVar1;
              if (uVar1 == uVar2) {
                bVar5 = (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff) <=
                        (*(uint *)((long)param_2 - 4) >> 0x15 & 0x3ff);
              }
              if (!bVar5) goto LAB_00afc478;
            }
          }
          if (puVar14 == puVar13) {
            return;
          }
          puVar14 = param_1 + 4;
          while (uVar12 = puVar14[-2], uVar7 <= uVar12) {
            if (uVar12 <= uVar7) {
              if ((ushort)puVar14[-1] < (ushort)param_1[1]) break;
              if ((ushort)puVar14[-1] <= (ushort)param_1[1]) {
                uVar1 = *(uint *)((long)puVar14 - 4) & 0x1fffff;
                uVar2 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
                bVar5 = uVar2 <= uVar1;
                if (uVar1 == uVar2) {
                  bVar5 = (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff) <=
                          (*(uint *)((long)puVar14 - 4) >> 0x15 & 0x3ff);
                }
                if (!bVar5) break;
              }
            }
            puVar14 = puVar14 + 2;
            if (param_2 == puVar14) {
              return;
            }
          }
          puVar14[-2] = uVar10;
          param_2[-2] = uVar12;
          uVar7 = puVar14[-1];
          *(short *)(puVar14 + -1) = (short)param_2[-1];
          *(short *)(param_2 + -1) = (short)uVar7;
          uVar2 = *(uint *)((long)puVar14 - 4);
          *(uint *)((long)puVar14 - 4) = uVar2 | 0x7fffffff;
          uVar1 = *(uint *)((long)param_2 - 4) & 0x1fffff;
          *(uint *)((long)puVar14 - 4) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
          *(uint *)((long)puVar14 - 4) =
               uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)param_2 - 4) >> 0x15 & 0x3ff) << 0x15;
          *(uint *)((long)param_2 - 4) =
               *(uint *)((long)param_2 - 4) & 0x80000000 | uVar2 & 0x7fffffff;
        }
LAB_00afc478:
        puVar8 = puVar13;
        if (puVar14 == puVar13) {
          return;
        }
        do {
          uVar10 = *param_1;
          uVar7 = *puVar14;
          while (uVar10 <= uVar7) {
            if (uVar7 <= uVar10) {
              if ((ushort)puVar14[1] < (ushort)param_1[1]) break;
              if ((ushort)puVar14[1] <= (ushort)param_1[1]) {
                uVar1 = *(uint *)((long)puVar14 + 0xc) & 0x1fffff;
                uVar2 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
                if (uVar1 == uVar2) {
                  if ((*(uint *)((long)puVar14 + 0xc) >> 0x15 & 0x3ff) <
                      (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff)) break;
                }
                else if (uVar1 < uVar2) break;
              }
            }
            puVar14 = puVar14 + 2;
            uVar7 = *puVar14;
          }
          do {
            do {
              do {
                puVar16 = puVar8;
                puVar8 = puVar16 + -2;
                uVar12 = *puVar8;
              } while (uVar12 < uVar10);
              if (uVar10 < uVar12) goto LAB_00afc544;
            } while ((ushort)puVar16[-1] < (ushort)param_1[1]);
            if ((ushort)param_1[1] < (ushort)puVar16[-1]) break;
            uVar1 = *(uint *)((long)puVar16 + -4) & 0x1fffff;
            uVar2 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
            bVar5 = uVar2 <= uVar1;
            if (uVar1 == uVar2) {
              bVar5 = (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff) <=
                      (*(uint *)((long)puVar16 + -4) >> 0x15 & 0x3ff);
            }
          } while (!bVar5);
LAB_00afc544:
          if (puVar8 <= puVar14) goto LAB_00afbf28;
          *puVar14 = uVar12;
          *puVar8 = uVar7;
          uVar7 = puVar14[1];
          *(short *)(puVar14 + 1) = (short)puVar16[-1];
          *(short *)(puVar16 + -1) = (short)uVar7;
          uVar2 = *(uint *)((long)puVar14 + 0xc);
          *(uint *)((long)puVar14 + 0xc) = uVar2 | 0x7fffffff;
          uVar1 = *(uint *)((long)puVar16 + -4) & 0x1fffff;
          *(uint *)((long)puVar14 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
          *(uint *)((long)puVar14 + 0xc) =
               uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)puVar16 + -4) >> 0x15 & 0x3ff) << 0x15;
          puVar14 = puVar14 + 2;
          *(uint *)((long)puVar16 + -4) =
               *(uint *)((long)puVar16 + -4) & 0x80000000 | uVar2 & 0x7fffffff;
        } while( true );
      }
      if ((ushort)param_1[1] <= (ushort)param_1[lVar15 * 2 + 1]) {
        if ((ushort)param_1[1] < (ushort)param_1[lVar15 * 2 + 1]) goto LAB_00afbfcc;
        uVar4 = *(uint *)((long)param_1 + lVar15 * 0x10 + 0xc);
        uVar1 = uVar4 & 0x1fffff;
        uVar2 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
        if (uVar1 == uVar2) {
          if ((*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff) <= (uVar4 >> 0x15 & 0x3ff))
          goto LAB_00afbfcc;
        }
        else if (uVar2 <= uVar1) goto LAB_00afbfcc;
      }
    }
  }
  puVar16 = param_1 + 2;
  puVar8 = puVar13;
  if (puVar16 < puVar13) {
LAB_00afc0d0:
    uVar7 = *puVar14;
    do {
      uVar10 = *puVar16;
      if (uVar10 <= uVar7) {
        if (uVar10 < uVar7) goto LAB_00afc134;
        if ((ushort)puVar16[1] <= (ushort)puVar14[1]) {
          if ((ushort)puVar16[1] < (ushort)puVar14[1]) goto LAB_00afc134;
          uVar1 = *(uint *)((long)puVar14 + 0xc) & 0x1fffff;
          uVar2 = *(uint *)((long)puVar16 + 0xc) & 0x1fffff;
          bVar5 = uVar2 <= uVar1;
          if (uVar1 == uVar2) {
            bVar5 = (*(uint *)((long)puVar16 + 0xc) >> 0x15 & 0x3ff) <=
                    (*(uint *)((long)puVar14 + 0xc) >> 0x15 & 0x3ff);
          }
          if (bVar5) goto LAB_00afc134;
        }
      }
      puVar16 = puVar16 + 2;
    } while( true );
  }
LAB_00afc21c:
  if (puVar16 != puVar14) {
    uVar7 = *puVar16;
    uVar10 = *puVar14;
    if (uVar7 < uVar10) {
LAB_00afc27c:
      *puVar16 = uVar10;
      *puVar14 = uVar7;
      uVar7 = puVar16[1];
      iVar6 = iVar6 + 1;
      *(short *)(puVar16 + 1) = (short)puVar14[1];
      *(short *)(puVar14 + 1) = (short)uVar7;
      uVar2 = *(uint *)((long)puVar16 + 0xc);
      *(uint *)((long)puVar16 + 0xc) = uVar2 | 0x7fffffff;
      uVar1 = *(uint *)((long)puVar14 + 0xc) & 0x1fffff;
      *(uint *)((long)puVar16 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
      *(uint *)((long)puVar16 + 0xc) =
           uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)puVar14 + 0xc) >> 0x15 & 0x3ff) << 0x15;
      *(uint *)((long)puVar14 + 0xc) =
           *(uint *)((long)puVar14 + 0xc) & 0x80000000 | uVar2 & 0x7fffffff;
    }
    else if (uVar7 <= uVar10) {
      if ((ushort)puVar16[1] < (ushort)puVar14[1]) goto LAB_00afc27c;
      if ((ushort)puVar16[1] <= (ushort)puVar14[1]) {
        uVar1 = *(uint *)((long)puVar16 + 0xc) & 0x1fffff;
        uVar2 = *(uint *)((long)puVar14 + 0xc) & 0x1fffff;
        bVar5 = uVar2 <= uVar1;
        if (uVar1 == uVar2) {
          bVar5 = (*(uint *)((long)puVar14 + 0xc) >> 0x15 & 0x3ff) <=
                  (*(uint *)((long)puVar16 + 0xc) >> 0x15 & 0x3ff);
        }
        if (!bVar5) goto LAB_00afc27c;
      }
    }
  }
  if (iVar6 == 0) {
    uVar7 = FUN_00afd1f0(param_1,puVar16,param_3);
    uVar10 = FUN_00afd1f0(puVar16 + 2,param_2,param_3);
    if ((uVar10 & 1) != 0) goto LAB_00afc5c0;
    puVar14 = puVar16 + 2;
    if ((uVar7 & 1) != 0) goto LAB_00afbf28;
  }
  if ((long)param_2 - (long)puVar16 <= (long)puVar16 - (long)param_1) {
    FUN_00afbef8(puVar16 + 2,param_2,param_3);
    param_2 = puVar16;
    goto LAB_00afbf1c;
  }
  FUN_00afbef8(param_1,puVar16,param_3);
  puVar14 = puVar16 + 2;
  goto LAB_00afbf28;
LAB_00afc134:
  puVar11 = puVar8 + -2;
  uVar12 = *puVar11;
  if (uVar12 <= uVar7) {
    do {
      if (uVar7 <= uVar12) {
        if ((ushort)puVar14[1] < (ushort)puVar8[-1]) break;
        if ((ushort)puVar14[1] <= (ushort)puVar8[-1]) {
          uVar1 = *(uint *)((long)puVar14 + 0xc) & 0x1fffff;
          uVar2 = *(uint *)((long)puVar8 - 4) & 0x1fffff;
          if (uVar1 == uVar2) {
            if ((*(uint *)((long)puVar14 + 0xc) >> 0x15 & 0x3ff) <
                (*(uint *)((long)puVar8 - 4) >> 0x15 & 0x3ff)) break;
          }
          else if (uVar1 < uVar2) break;
        }
      }
      uVar12 = puVar8[-4];
      puVar8 = puVar8 + -2;
    } while (uVar12 <= uVar7);
    puVar11 = puVar8 + -2;
  }
  if (puVar11 < puVar16) goto LAB_00afc21c;
  *puVar16 = uVar12;
  *puVar11 = uVar10;
  uVar7 = puVar16[1];
  iVar6 = iVar6 + 1;
  *(short *)(puVar16 + 1) = (short)puVar8[-1];
  *(short *)(puVar8 + -1) = (short)uVar7;
  uVar1 = *(uint *)((long)puVar16 + 0xc);
  puVar3 = puVar11;
  if (puVar14 != puVar16) {
    puVar3 = puVar14;
  }
  *(uint *)((long)puVar16 + 0xc) = uVar1 | 0x7fffffff;
  uVar2 = *(uint *)((long)puVar8 - 4) & 0x1fffff;
  *(uint *)((long)puVar16 + 0xc) = (uVar1 | 0x7fffffff) & 0xffe00000 | uVar2;
  *(uint *)((long)puVar16 + 0xc) =
       uVar1 & 0x80000000 | uVar2 | (*(uint *)((long)puVar8 - 4) >> 0x15 & 0x3ff) << 0x15;
  puVar16 = puVar16 + 2;
  *(uint *)((long)puVar8 - 4) = *(uint *)((long)puVar8 - 4) & 0x80000000 | uVar1 & 0x7fffffff;
  puVar8 = puVar11;
  puVar14 = puVar3;
  goto LAB_00afc0d0;
LAB_00afc5c0:
  param_2 = puVar16;
  if ((uVar7 & 1) != 0) {
switchD_00afc5e0_caseD_0:
    return;
  }
  goto LAB_00afbf1c;
}


// ==== 00afc750  FUN_00afc750  size=944

undefined8 FUN_00afc750(ulong *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = *param_1;
  uVar4 = *param_2;
  if (uVar4 <= uVar5) {
    if (uVar4 < uVar5) goto LAB_00afc768;
    if ((ushort)param_2[1] <= (ushort)param_1[1]) {
      if ((ushort)param_2[1] < (ushort)param_1[1]) {
LAB_00afc768:
        uVar5 = *param_3;
        if (uVar5 <= uVar4) {
          if (uVar5 < uVar4) {
            return 0;
          }
          if ((ushort)param_3[1] <= (ushort)param_2[1]) {
            if ((ushort)param_3[1] < (ushort)param_2[1]) {
              return 0;
            }
            uVar1 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
            uVar2 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
            if (uVar1 == uVar2) {
              if ((*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) <=
                  (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff)) {
                return 0;
              }
            }
            else if (uVar2 <= uVar1) {
              return 0;
            }
          }
        }
        *param_2 = uVar5;
        *param_3 = uVar4;
        uVar4 = param_2[1];
        *(short *)(param_2 + 1) = (short)param_3[1];
        *(short *)(param_3 + 1) = (short)uVar4;
        uVar2 = *(uint *)((long)param_2 + 0xc);
        *(uint *)((long)param_2 + 0xc) = uVar2 | 0x7fffffff;
        uVar1 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
        *(uint *)((long)param_2 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
        *(uint *)((long)param_2 + 0xc) =
             uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) << 0x15;
        *(uint *)((long)param_3 + 0xc) =
             *(uint *)((long)param_3 + 0xc) & 0x80000000 | uVar2 & 0x7fffffff;
        uVar4 = *param_1;
        uVar5 = *param_2;
        if (uVar5 <= uVar4) {
          if (uVar5 < uVar4) {
            return 1;
          }
          if ((ushort)param_2[1] <= (ushort)param_1[1]) {
            if ((ushort)param_2[1] < (ushort)param_1[1]) {
              return 1;
            }
            uVar1 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
            uVar2 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
            if (uVar1 == uVar2) {
              if ((*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff) <=
                  (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff)) {
                return 1;
              }
            }
            else if (uVar2 <= uVar1) {
              return 1;
            }
          }
        }
        *param_1 = uVar5;
        *param_2 = uVar4;
        uVar4 = param_1[1];
        *(short *)(param_1 + 1) = (short)param_2[1];
        *(short *)(param_2 + 1) = (short)uVar4;
        uVar2 = *(uint *)((long)param_1 + 0xc);
        *(uint *)((long)param_1 + 0xc) = uVar2 | 0x7fffffff;
        uVar1 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
        *(uint *)((long)param_1 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
        *(uint *)((long)param_1 + 0xc) =
             uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff) << 0x15;
        *(uint *)((long)param_2 + 0xc) =
             *(uint *)((long)param_2 + 0xc) & 0x80000000 | uVar2 & 0x7fffffff;
        return 2;
      }
      uVar1 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
      uVar2 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
      bVar3 = uVar2 <= uVar1;
      if (uVar1 == uVar2) {
        bVar3 = (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff);
      }
      if (bVar3) goto LAB_00afc768;
    }
  }
  uVar6 = *param_3;
  if (uVar4 < uVar6) {
LAB_00afc858:
    *param_1 = uVar6;
    *param_3 = uVar5;
    uVar4 = param_1[1];
    *(short *)(param_1 + 1) = (short)param_3[1];
    *(short *)(param_3 + 1) = (short)uVar4;
    uVar2 = *(uint *)((long)param_1 + 0xc);
    *(uint *)((long)param_1 + 0xc) = uVar2 | 0x7fffffff;
    uVar1 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
    *(uint *)((long)param_1 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
    *(uint *)((long)param_1 + 0xc) =
         uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) << 0x15;
    *(uint *)((long)param_3 + 0xc) =
         *(uint *)((long)param_3 + 0xc) & 0x80000000 | uVar2 & 0x7fffffff;
    return 1;
  }
  if (uVar4 <= uVar6) {
    if ((ushort)param_2[1] < (ushort)param_3[1]) goto LAB_00afc858;
    if ((ushort)param_2[1] <= (ushort)param_3[1]) {
      uVar1 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
      uVar2 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
      bVar3 = uVar2 <= uVar1;
      if (uVar1 == uVar2) {
        bVar3 = (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff);
      }
      if (!bVar3) goto LAB_00afc858;
    }
  }
  *param_1 = uVar4;
  *param_2 = uVar5;
  uVar4 = param_1[1];
  *(short *)(param_1 + 1) = (short)param_2[1];
  *(short *)(param_2 + 1) = (short)uVar4;
  uVar2 = *(uint *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = uVar2 | 0x7fffffff;
  uVar1 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
  *(uint *)((long)param_1 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
  *(uint *)((long)param_1 + 0xc) =
       uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) & 0x80000000 | uVar2 & 0x7fffffff;
  uVar4 = *param_2;
  uVar5 = *param_3;
  if (uVar5 <= uVar4) {
    if (uVar5 < uVar4) {
      return 1;
    }
    if ((ushort)param_3[1] <= (ushort)param_2[1]) {
      if ((ushort)param_3[1] < (ushort)param_2[1]) {
        return 1;
      }
      uVar1 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
      if ((uVar2 & 0x1fffff) == uVar1) {
        if ((*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) <= (uVar2 >> 0x15 & 0x3ff)) {
          return 1;
        }
      }
      else if (uVar1 <= (uVar2 & 0x1fffff)) {
        return 1;
      }
    }
  }
  *param_2 = uVar5;
  *param_3 = uVar4;
  uVar4 = param_2[1];
  *(short *)(param_2 + 1) = (short)param_3[1];
  *(short *)(param_3 + 1) = (short)uVar4;
  uVar2 = *(uint *)((long)param_2 + 0xc);
  *(uint *)((long)param_2 + 0xc) = uVar2 | 0x7fffffff;
  uVar1 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
  *(uint *)((long)param_2 + 0xc) = (uVar2 | 0x7fffffff) & 0xffe00000 | uVar1;
  *(uint *)((long)param_2 + 0xc) =
       uVar2 & 0x80000000 | uVar1 | (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_3 + 0xc) = *(uint *)((long)param_3 + 0xc) & 0x80000000 | uVar2 & 0x7fffffff;
  return 2;
}


// ==== 00afcb00  FUN_00afcb00  size=576

int FUN_00afcb00(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  
  iVar5 = FUN_00afc750();
  uVar6 = *param_3;
  uVar7 = *param_4;
  if (uVar7 <= uVar6) {
    if (uVar7 < uVar6) {
      return iVar5;
    }
    if ((ushort)param_4[1] <= (ushort)param_3[1]) {
      if ((ushort)param_4[1] < (ushort)param_3[1]) {
        return iVar5;
      }
      uVar2 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
      uVar3 = *(uint *)((long)param_4 + 0xc) & 0x1fffff;
      bVar4 = uVar3 <= uVar2;
      if (uVar2 == uVar3) {
        bVar4 = (*(uint *)((long)param_4 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff);
      }
      if (bVar4) {
        return iVar5;
      }
    }
  }
  *param_3 = uVar7;
  *param_4 = uVar6;
  uVar6 = param_3[1];
  *(short *)(param_3 + 1) = (short)param_4[1];
  *(short *)(param_4 + 1) = (short)uVar6;
  uVar3 = *(uint *)((long)param_3 + 0xc);
  *(uint *)((long)param_3 + 0xc) = uVar3 | 0x7fffffff;
  uVar2 = *(uint *)((long)param_4 + 0xc) & 0x1fffff;
  *(uint *)((long)param_3 + 0xc) = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar2;
  *(uint *)((long)param_3 + 0xc) =
       uVar3 & 0x80000000 | uVar2 | (*(uint *)((long)param_4 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_4 + 0xc) = *(uint *)((long)param_4 + 0xc) & 0x80000000 | uVar3 & 0x7fffffff;
  uVar6 = *param_2;
  uVar7 = *param_3;
  if (uVar7 <= uVar6) {
    iVar1 = iVar5 + 1;
    if (uVar7 < uVar6) {
      return iVar1;
    }
    if ((ushort)param_3[1] <= (ushort)param_2[1]) {
      if ((ushort)param_3[1] < (ushort)param_2[1]) {
        return iVar1;
      }
      uVar2 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
      uVar3 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
      bVar4 = uVar3 <= uVar2;
      if (uVar2 == uVar3) {
        bVar4 = (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff);
      }
      if (bVar4) {
        return iVar1;
      }
    }
  }
  *param_2 = uVar7;
  *param_3 = uVar6;
  uVar6 = param_2[1];
  *(short *)(param_2 + 1) = (short)param_3[1];
  *(short *)(param_3 + 1) = (short)uVar6;
  uVar3 = *(uint *)((long)param_2 + 0xc);
  *(uint *)((long)param_2 + 0xc) = uVar3 | 0x7fffffff;
  uVar2 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
  *(uint *)((long)param_2 + 0xc) = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar2;
  *(uint *)((long)param_2 + 0xc) =
       uVar3 & 0x80000000 | uVar2 | (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_3 + 0xc) = *(uint *)((long)param_3 + 0xc) & 0x80000000 | uVar3 & 0x7fffffff;
  uVar6 = *param_1;
  uVar7 = *param_2;
  if (uVar7 <= uVar6) {
    iVar1 = iVar5 + 2;
    if (uVar7 < uVar6) {
      return iVar1;
    }
    if ((ushort)param_2[1] <= (ushort)param_1[1]) {
      if ((ushort)param_2[1] < (ushort)param_1[1]) {
        return iVar1;
      }
      uVar2 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
      uVar3 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
      bVar4 = uVar3 <= uVar2;
      if (uVar2 == uVar3) {
        bVar4 = (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff);
      }
      if (bVar4) {
        return iVar1;
      }
    }
  }
  *param_1 = uVar7;
  *param_2 = uVar6;
  uVar6 = param_1[1];
  *(short *)(param_1 + 1) = (short)param_2[1];
  *(short *)(param_2 + 1) = (short)uVar6;
  uVar3 = *(uint *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = uVar3 | 0x7fffffff;
  uVar2 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
  *(uint *)((long)param_1 + 0xc) = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar2;
  *(uint *)((long)param_1 + 0xc) =
       uVar3 & 0x80000000 | uVar2 | (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) & 0x80000000 | uVar3 & 0x7fffffff;
  return iVar5 + 3;
}


// ==== 00afcd40  FUN_00afcd40  size=748

int FUN_00afcd40(ulong *param_1,ulong *param_2,ulong *param_3,ulong *param_4,ulong *param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  
  iVar5 = FUN_00afcb00();
  uVar6 = *param_4;
  uVar7 = *param_5;
  if (uVar7 <= uVar6) {
    if (uVar7 < uVar6) {
      return iVar5;
    }
    if ((ushort)param_5[1] <= (ushort)param_4[1]) {
      if ((ushort)param_5[1] < (ushort)param_4[1]) {
        return iVar5;
      }
      uVar2 = *(uint *)((long)param_4 + 0xc) & 0x1fffff;
      uVar3 = *(uint *)((long)param_5 + 0xc) & 0x1fffff;
      bVar4 = uVar3 <= uVar2;
      if (uVar2 == uVar3) {
        bVar4 = (*(uint *)((long)param_5 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_4 + 0xc) >> 0x15 & 0x3ff);
      }
      if (bVar4) {
        return iVar5;
      }
    }
  }
  *param_4 = uVar7;
  *param_5 = uVar6;
  uVar6 = param_4[1];
  *(short *)(param_4 + 1) = (short)param_5[1];
  *(short *)(param_5 + 1) = (short)uVar6;
  uVar3 = *(uint *)((long)param_4 + 0xc);
  *(uint *)((long)param_4 + 0xc) = uVar3 | 0x7fffffff;
  uVar2 = *(uint *)((long)param_5 + 0xc) & 0x1fffff;
  *(uint *)((long)param_4 + 0xc) = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar2;
  *(uint *)((long)param_4 + 0xc) =
       uVar3 & 0x80000000 | uVar2 | (*(uint *)((long)param_5 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_5 + 0xc) = *(uint *)((long)param_5 + 0xc) & 0x80000000 | uVar3 & 0x7fffffff;
  uVar6 = *param_3;
  uVar7 = *param_4;
  if (uVar7 <= uVar6) {
    iVar1 = iVar5 + 1;
    if (uVar7 < uVar6) {
      return iVar1;
    }
    if ((ushort)param_4[1] <= (ushort)param_3[1]) {
      if ((ushort)param_4[1] < (ushort)param_3[1]) {
        return iVar1;
      }
      uVar2 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
      uVar3 = *(uint *)((long)param_4 + 0xc) & 0x1fffff;
      bVar4 = uVar3 <= uVar2;
      if (uVar2 == uVar3) {
        bVar4 = (*(uint *)((long)param_4 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff);
      }
      if (bVar4) {
        return iVar1;
      }
    }
  }
  *param_3 = uVar7;
  *param_4 = uVar6;
  uVar6 = param_3[1];
  *(short *)(param_3 + 1) = (short)param_4[1];
  *(short *)(param_4 + 1) = (short)uVar6;
  uVar3 = *(uint *)((long)param_3 + 0xc);
  *(uint *)((long)param_3 + 0xc) = uVar3 | 0x7fffffff;
  uVar2 = *(uint *)((long)param_4 + 0xc) & 0x1fffff;
  *(uint *)((long)param_3 + 0xc) = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar2;
  *(uint *)((long)param_3 + 0xc) =
       uVar3 & 0x80000000 | uVar2 | (*(uint *)((long)param_4 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_4 + 0xc) = *(uint *)((long)param_4 + 0xc) & 0x80000000 | uVar3 & 0x7fffffff;
  uVar6 = *param_2;
  uVar7 = *param_3;
  if (uVar7 <= uVar6) {
    iVar1 = iVar5 + 2;
    if (uVar7 < uVar6) {
      return iVar1;
    }
    if ((ushort)param_3[1] <= (ushort)param_2[1]) {
      if ((ushort)param_3[1] < (ushort)param_2[1]) {
        return iVar1;
      }
      uVar2 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
      uVar3 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
      bVar4 = uVar3 <= uVar2;
      if (uVar2 == uVar3) {
        bVar4 = (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff);
      }
      if (bVar4) {
        return iVar1;
      }
    }
  }
  *param_2 = uVar7;
  *param_3 = uVar6;
  uVar6 = param_2[1];
  *(short *)(param_2 + 1) = (short)param_3[1];
  *(short *)(param_3 + 1) = (short)uVar6;
  uVar3 = *(uint *)((long)param_2 + 0xc);
  *(uint *)((long)param_2 + 0xc) = uVar3 | 0x7fffffff;
  uVar2 = *(uint *)((long)param_3 + 0xc) & 0x1fffff;
  *(uint *)((long)param_2 + 0xc) = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar2;
  *(uint *)((long)param_2 + 0xc) =
       uVar3 & 0x80000000 | uVar2 | (*(uint *)((long)param_3 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_3 + 0xc) = *(uint *)((long)param_3 + 0xc) & 0x80000000 | uVar3 & 0x7fffffff;
  uVar6 = *param_1;
  uVar7 = *param_2;
  if (uVar7 <= uVar6) {
    iVar1 = iVar5 + 3;
    if (uVar7 < uVar6) {
      return iVar1;
    }
    if ((ushort)param_2[1] <= (ushort)param_1[1]) {
      if ((ushort)param_2[1] < (ushort)param_1[1]) {
        return iVar1;
      }
      uVar2 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
      uVar3 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
      bVar4 = uVar3 <= uVar2;
      if (uVar2 == uVar3) {
        bVar4 = (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff) <=
                (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff);
      }
      if (bVar4) {
        return iVar1;
      }
    }
  }
  *param_1 = uVar7;
  *param_2 = uVar6;
  uVar6 = param_1[1];
  *(short *)(param_1 + 1) = (short)param_2[1];
  *(short *)(param_2 + 1) = (short)uVar6;
  uVar3 = *(uint *)((long)param_1 + 0xc);
  *(uint *)((long)param_1 + 0xc) = uVar3 | 0x7fffffff;
  uVar2 = *(uint *)((long)param_2 + 0xc) & 0x1fffff;
  *(uint *)((long)param_1 + 0xc) = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar2;
  *(uint *)((long)param_1 + 0xc) =
       uVar3 & 0x80000000 | uVar2 | (*(uint *)((long)param_2 + 0xc) >> 0x15 & 0x3ff) << 0x15;
  *(uint *)((long)param_2 + 0xc) = *(uint *)((long)param_2 + 0xc) & 0x80000000 | uVar3 & 0x7fffffff;
  return iVar5 + 4;
}


// ==== 00afd02c  FUN_00afd02c  size=452

void FUN_00afd02c(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong *puVar7;
  ulong uVar8;
  ushort uVar9;
  uint uVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  ulong *puVar14;
  uint *puVar15;
  ushort uVar16;
  
  FUN_00afc750(param_1,param_1 + 2,param_1 + 4,param_3);
  if (param_1 + 6 != param_2) {
    lVar6 = 0;
    puVar14 = param_1 + 6;
    puVar11 = param_1 + 4;
    do {
      puVar7 = puVar14;
      uVar8 = *puVar7;
      if (*puVar11 < uVar8) {
        uVar9 = (ushort)puVar7[1];
LAB_00afd0b0:
        uVar2 = *(uint *)((long)puVar7 + 0xc);
        *(uint *)((long)puVar7 + 0xc) = uVar2 | 0x7fffffff;
        *puVar7 = *puVar11;
        puVar14 = puVar11 + 1;
        *(short *)(puVar7 + 1) = (short)*puVar14;
        puVar15 = (uint *)((long)puVar11 + 0xc);
        uVar10 = *puVar15;
        *(uint *)((long)puVar7 + 0xc) = uVar2 & 0x80000000 | uVar10 & 0x7fffffff;
        *puVar15 = uVar10 | 0x7fffffff;
        if (puVar11 != param_1) {
          lVar13 = lVar6;
          do {
            uVar5 = *(ulong *)((long)param_1 + lVar13 + 0x10);
            if (uVar5 < uVar8) {
              uVar16 = *(ushort *)((long)param_1 + lVar13 + 0x18);
            }
            else {
              lVar12 = lVar13;
              if (uVar8 < uVar5) break;
              uVar16 = *(ushort *)((long)param_1 + lVar13 + 0x18);
              if (uVar9 <= uVar16) {
                if (uVar9 < uVar16) break;
                uVar3 = *(uint *)((long)param_1 + lVar13 + 0x1c);
                uVar1 = uVar3 & 0x1fffff;
                bVar4 = (uVar2 & 0x1fffff) <= uVar1;
                if (uVar1 == (uVar2 & 0x1fffff)) {
                  bVar4 = (uVar2 >> 0x15 & 0x3ff) <= (uVar3 >> 0x15 & 0x3ff);
                }
                if (bVar4) break;
              }
            }
            *(ulong *)((long)param_1 + lVar13 + 0x20) = uVar5;
            uVar10 = *(uint *)((long)param_1 + lVar13 + 0x1c);
            lVar12 = lVar13 + -0x10;
            *(ushort *)((long)param_1 + lVar13 + 0x28) = uVar16;
            *(uint *)((long)param_1 + lVar13 + 0x2c) =
                 *(uint *)((long)param_1 + lVar13 + 0x2c) & 0x80000000 | uVar10 & 0x7fffffff;
            *(uint *)((long)param_1 + lVar13 + 0x1c) = uVar10 | 0x7fffffff;
            lVar13 = lVar12;
          } while (lVar12 != -0x20);
          puVar15 = (uint *)((long)param_1 + lVar12 + 0x2c);
          puVar14 = (ulong *)((long)param_1 + lVar12 + 0x28);
          puVar11 = (ulong *)((long)param_1 + lVar12 + 0x20);
        }
        *puVar11 = uVar8;
        *(ushort *)puVar14 = uVar9;
        *puVar15 = uVar10 & 0x80000000 | uVar2 & 0x7fffffff;
      }
      else if (*puVar11 <= uVar8) {
        uVar9 = (ushort)puVar7[1];
        if ((ushort)puVar11[1] < uVar9) goto LAB_00afd0b0;
        if ((ushort)puVar11[1] <= uVar9) {
          uVar2 = *(uint *)((long)puVar11 + 0xc) & 0x1fffff;
          uVar10 = *(uint *)((long)puVar7 + 0xc) & 0x1fffff;
          bVar4 = uVar10 <= uVar2;
          if (uVar2 == uVar10) {
            bVar4 = (*(uint *)((long)puVar7 + 0xc) >> 0x15 & 0x3ff) <=
                    (*(uint *)((long)puVar11 + 0xc) >> 0x15 & 0x3ff);
          }
          if (!bVar4) goto LAB_00afd0b0;
        }
      }
      lVar6 = lVar6 + 0x10;
      puVar14 = puVar7 + 2;
      puVar11 = puVar7;
    } while (puVar7 + 2 != param_2);
  }
  return;
}


// ==== 00afd1f0  FUN_00afd1f0  size=836

uint FUN_00afd1f0(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  ushort uVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  uint extraout_w9;
  uint uVar8;
  ulong *puVar9;
  ulong uVar10;
  ushort uVar11;
  uint uVar12;
  ulong *puVar13;
  long lVar14;
  long lVar15;
  uint *puVar16;
  ulong *puVar17;
  
  switch((long)param_2 - (long)param_1 >> 4) {
  case 0:
  case 1:
    return 1;
  case 2:
    uVar10 = *param_1;
    uVar5 = param_2[-2];
    if (uVar5 <= uVar10) {
      if (uVar5 < uVar10) {
        return 1;
      }
      if ((ushort)param_2[-1] <= (ushort)param_1[1]) {
        if ((ushort)param_2[-1] < (ushort)param_1[1]) {
          return 1;
        }
        uVar8 = *(uint *)((long)param_1 + 0xc) & 0x1fffff;
        uVar6 = *(uint *)((long)param_2 + -4) & 0x1fffff;
        bVar3 = uVar6 <= uVar8;
        if (uVar8 == uVar6) {
          bVar3 = (*(uint *)((long)param_2 + -4) >> 0x15 & 0x3ff) <=
                  (*(uint *)((long)param_1 + 0xc) >> 0x15 & 0x3ff);
        }
        if (bVar3) {
          return 1;
        }
      }
    }
    *param_1 = uVar5;
    param_2[-2] = uVar10;
    uVar10 = param_1[1];
    *(short *)(param_1 + 1) = (short)param_2[-1];
    *(short *)(param_2 + -1) = (short)uVar10;
    uVar6 = *(uint *)((long)param_1 + 0xc);
    *(uint *)((long)param_1 + 0xc) = uVar6 | 0x7fffffff;
    uVar8 = *(uint *)((long)param_2 + -4) & 0x1fffff;
    *(uint *)((long)param_1 + 0xc) = (uVar6 | 0x7fffffff) & 0xffe00000 | uVar8;
    *(uint *)((long)param_1 + 0xc) =
         uVar6 & 0x80000000 | uVar8 | (*(uint *)((long)param_2 + -4) >> 0x15 & 0x3ff) << 0x15;
    *(uint *)((long)param_2 + -4) = *(uint *)((long)param_2 + -4) & 0x80000000 | uVar6 & 0x7fffffff;
    break;
  case 3:
    FUN_00afc750(param_1,param_1 + 2,param_2 + -2,param_3);
    break;
  case 4:
    FUN_00afcb00(param_1,param_1 + 2,param_1 + 4,param_2 + -2,param_3);
    break;
  case 5:
    FUN_00afcd40(param_1,param_1 + 2,param_1 + 4,param_1 + 6,param_2 + -2);
    break;
  default:
    FUN_00afc750(param_1,param_1 + 2,param_1 + 4,param_3);
    uVar8 = extraout_w9;
    if (param_1 + 6 != param_2) {
      lVar7 = 0;
      uVar8 = 0;
      puVar17 = param_1 + 6;
      puVar13 = param_1 + 4;
      do {
        puVar9 = puVar17;
        uVar10 = *puVar9;
        if (*puVar13 < uVar10) {
          uVar11 = (ushort)puVar9[1];
LAB_00afd2e0:
          uVar6 = *(uint *)((long)puVar9 + 0xc);
          *(uint *)((long)puVar9 + 0xc) = uVar6 | 0x7fffffff;
          *puVar9 = *puVar13;
          puVar17 = puVar13 + 1;
          *(short *)(puVar9 + 1) = (short)*puVar17;
          puVar16 = (uint *)((long)puVar13 + 0xc);
          uVar12 = *puVar16;
          *(uint *)((long)puVar9 + 0xc) = uVar6 & 0x80000000 | uVar12 & 0x7fffffff;
          *puVar16 = uVar12 | 0x7fffffff;
          if (puVar13 != param_1) {
            lVar15 = lVar7;
            do {
              uVar5 = *(ulong *)((long)param_1 + lVar15 + 0x10);
              if (uVar5 < uVar10) {
                uVar4 = *(ushort *)((long)param_1 + lVar15 + 0x18);
              }
              else {
                lVar14 = lVar15;
                if (uVar10 < uVar5) break;
                uVar4 = *(ushort *)((long)param_1 + lVar15 + 0x18);
                if (uVar11 <= uVar4) {
                  if (uVar11 < uVar4) break;
                  uVar2 = *(uint *)((long)param_1 + lVar15 + 0x1c);
                  uVar1 = uVar2 & 0x1fffff;
                  bVar3 = (uVar6 & 0x1fffff) <= uVar1;
                  if (uVar1 == (uVar6 & 0x1fffff)) {
                    bVar3 = (uVar6 >> 0x15 & 0x3ff) <= (uVar2 >> 0x15 & 0x3ff);
                  }
                  if (bVar3) break;
                }
              }
              *(ulong *)((long)param_1 + lVar15 + 0x20) = uVar5;
              uVar12 = *(uint *)((long)param_1 + lVar15 + 0x1c);
              lVar14 = lVar15 + -0x10;
              *(ushort *)((long)param_1 + lVar15 + 0x28) = uVar4;
              *(uint *)((long)param_1 + lVar15 + 0x2c) =
                   *(uint *)((long)param_1 + lVar15 + 0x2c) & 0x80000000 | uVar12 & 0x7fffffff;
              *(uint *)((long)param_1 + lVar15 + 0x1c) = uVar12 | 0x7fffffff;
              lVar15 = lVar14;
            } while (lVar14 != -0x20);
            puVar17 = (ulong *)((long)param_1 + lVar14 + 0x28);
            puVar16 = (uint *)((long)param_1 + lVar14 + 0x2c);
            puVar13 = (ulong *)((long)param_1 + lVar14 + 0x20);
          }
          uVar8 = uVar8 + 1;
          *puVar13 = uVar10;
          *(ushort *)puVar17 = uVar11;
          *puVar16 = uVar12 & 0x80000000 | uVar6 & 0x7fffffff;
          if (uVar8 == 8) {
            uVar6 = 0;
            uVar8 = (uint)(puVar9 + 2 == param_2);
            goto LAB_00afd520;
          }
        }
        else if (*puVar13 <= uVar10) {
          uVar11 = (ushort)puVar9[1];
          if ((ushort)puVar13[1] < uVar11) goto LAB_00afd2e0;
          if ((ushort)puVar13[1] <= uVar11) {
            uVar6 = *(uint *)((long)puVar13 + 0xc) & 0x1fffff;
            uVar12 = *(uint *)((long)puVar9 + 0xc) & 0x1fffff;
            bVar3 = uVar12 <= uVar6;
            if (uVar6 == uVar12) {
              bVar3 = (*(uint *)((long)puVar9 + 0xc) >> 0x15 & 0x3ff) <=
                      (*(uint *)((long)puVar13 + 0xc) >> 0x15 & 0x3ff);
            }
            if (!bVar3) goto LAB_00afd2e0;
          }
        }
        lVar7 = lVar7 + 0x10;
        puVar17 = puVar9 + 2;
        puVar13 = puVar9;
      } while (puVar9 + 2 != param_2);
    }
    uVar6 = 1;
LAB_00afd520:
    return uVar6 | uVar8 & 1;
  }
  return 1;
}


// ==== 00afd534  FUN_00afd534  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afd534(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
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
  local_120 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998920;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00afd5b8 to 00afd5e3 has its CatchHandler @ 00afd628 */
  local_150 = param_7;
  uStack_148 = param_8;
  local_140 = param_5;
  local_130 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf44,&local_140,0);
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


// ==== 00afd648  FUN_00afd648  size=40

void FUN_00afd648(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0193fd48;
  puVar1[1] = uVar2;
  return;
}


// ==== 00afd670  FUN_00afd670  size=24

void FUN_00afd670(long param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_0193fd48;
  param_2[1] = *(undefined8 *)(param_1 + 8);
  return;
}


// ==== 00afd688  FUN_00afd688  size=592

void FUN_00afd688(long param_1,uint *param_2)

{
  uint *puVar1;
  short *psVar2;
  long *plVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  short *psVar8;
  long lVar9;
  short *psVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  uint *puVar15;
  long local_70;
  uint local_68 [2];
  
  plVar14 = *(long **)(param_1 + 8);
  lVar9 = *plVar14;
  uVar7 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0);
  uVar5 = (uint)uVar7;
  if ((((-1 < (int)uVar5) && (uVar5 < *(uint *)(lVar9 + 0x62c))) &&
      ((*(ulong *)(*(long *)(lVar9 + 0x610) + (ulong)(uVar5 >> 6) * 8) >> (uVar7 & 0x3f) & 1) != 0))
     && (*(uint *)(*(long *)(lVar9 + 0x630) + ((ulong)*param_2 & 0x1fffff) * 4) ==
         (*param_2 >> 0x15 & 0x3ff))) {
    lVar9 = *plVar14;
    iVar6 = (**(code **)(*(long *)(lVar9 + 0x5f0) + 0x30))(lVar9 + 0x5f0,param_2);
    lVar11 = *(long *)(lVar9 + 0x668);
    lVar9 = FUN_00cb5624(*plVar14);
    puVar4 = PTR_DAT_0199b300;
    psVar2 = *(short **)(lVar9 + 0x50);
    if (*(short **)(lVar9 + 0x48) != psVar2) {
      puVar1 = (uint *)(lVar11 + (long)iVar6 * 0xb0 + 0x8c);
      psVar10 = *(short **)(lVar9 + 0x48);
      do {
        while( true ) {
          lVar9 = plVar14[1];
          plVar3 = (long *)plVar14[2];
          lVar11 = *plVar3;
          if (((*PTR_DAT_0199b308 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_0199b308), iVar6 != 0)
             ) {
            *(uint *)puVar4 = *(uint *)puVar4 | 0x7fffffff;
            FUN_01921464(PTR_DAT_0199b308);
          }
          uVar5 = *puVar1;
          if (((*(uint *)puVar4 ^ uVar5) & 0x7fffffff) == 0) {
            lVar12 = 0;
          }
          else {
            lVar12 = 0;
            puVar15 = puVar1;
            do {
              local_68[0] = uVar5 & 0x7fffffff;
              lVar13 = *plVar3;
              iVar6 = (**(code **)(*(long *)(lVar13 + 0xc0) + 0x38))
                                ((long *)(lVar13 + 0xc0),local_68);
              if (*(long *)(lVar13 + 0x180) == *(long *)(lVar13 + 0x188)) {
                psVar8 = (short *)(*(long *)(lVar13 + 0x168) + (long)iVar6 * 8);
              }
              else {
                uVar7 = *(ulong *)(lVar13 + 0x1c8);
                if (uVar7 != 0) {
                  uVar7 = *(ulong *)(*(long *)(lVar13 + 0x1b0) +
                                    ((ulong)(long)iVar6 >> 3 & 0x1ffffffffffffff8)) >>
                          ((long)iVar6 & 0x3fU) & 1;
                }
                psVar8 = (short *)(*(long *)(lVar13 + 0x180) + uVar7 * 8);
              }
              puVar15 = (uint *)(*(long *)(lVar11 + 0x118) + ((ulong)*puVar15 & 0x1fffff) * 4);
              uVar5 = *puVar15;
              if (*psVar8 == *psVar10) {
                lVar12 = lVar12 + 1;
              }
            } while (((*(uint *)puVar4 ^ uVar5) & 0x7fffffff) != 0);
          }
          plVar3 = *(long **)(lVar9 + 8);
          local_70 = lVar12;
          if (*(long **)(lVar9 + 0x10) <= plVar3) break;
          *plVar3 = lVar12;
          psVar8 = psVar10 + 4;
          *(short *)(plVar3 + 1) = *psVar10;
          *(uint *)((long)plVar3 + 0xc) =
               *(uint *)((long)plVar3 + 0xc) & 0x80000000 | *param_2 & 0x7fffffff;
          *(long **)(lVar9 + 8) = plVar3 + 2;
          psVar10 = psVar8;
          if (psVar8 == psVar2) {
            return;
          }
        }
        FUN_00afbda4(lVar9,&local_70,psVar10,param_2);
        psVar10 = psVar10 + 4;
      } while (psVar10 != psVar2);
    }
  }
  return;
}


// ==== 00afd8d8  FUN_00afd8d8  size=72

long FUN_00afd8d8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZZN10perception6mapper11map_culling29runEmergencyDescriptorCullingERNS0_7VegaMapERKN5OSSDK4UuidINS0_18MapperGraphNodeTagEEEfmENK4$_59clIRKZNS1_12_GLOBAL__N_130emergencyDescriptorCullingImplISA_EEbS3_OT_mmEUlRKNS_26CompactVersionedHandleImplINS0_11MapPointSoAELb0ELi21ELi10EEEE_EEDaSF_EUlSK_E_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZZN10perception6mapper11map_culling29runEmergencyDescriptorCullingERNS0_7VegaMapERKN5OSSDK4UuidINS0_18MapperGraphNodeTagEEEfmENK4$_59clIRKZNS1_12_GLOBAL__N_130emergencyDescriptorCullingImplISA_EEbS3_OT_mmEUlRKNS_26CompactVersionedHandleImplINS0_11MapPointSoAELb0ELi21ELi10EEEE_EEDaSF_EUlSK_E_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00afd920  FUN_00afd920  size=12

undefined ** FUN_00afd920(void)

{
  return &PTR_PTR_0193fda8;
}


// ==== 00afd92c  FUN_00afd92c  size=232

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afd92c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  ulong local_140 [3];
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
  local_140[0] = param_5 & 0xffff;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_140[1] = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00afd9a4 to 00afd9cf has its CatchHandler @ 00afda14 */
  local_140[2] = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x442,local_140,0);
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


// ==== 00afea3c  FUN_00afea3c  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00afea3c(undefined *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_170;
  undefined1 *local_168;
  long local_160;
  ulong uStack_158;
  undefined1 auStack_150 [128];
  undefined *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  long lStack_b8;
  undefined8 **local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  long local_80;
  long lStack_78;
  undefined8 **local_70;
  
  puVar8 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_2;
  uVar5 = param_2[1];
  uVar11 = param_2[2];
  uVar6 = param_2[3];
  local_170 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_158 = _UNK_004125e8;
  local_160 = _DAT_004125e0;
  local_168 = auStack_150;
                    /* try { // try from 00afea90 to 00afea93 has its CatchHandler @ 00afecac */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_158 < uVar20 + local_160) {
                    /* try { // try from 00afeadc to 00afeae3 has its CatchHandler @ 00afeca8 */
      (*(code *)*local_170)(&local_170);
    }
    uVar13 = uStack_158 - local_160;
    uVar3 = uVar13;
    if (uVar20 <= uVar13) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar12 = local_168 + local_160;
      puVar15 = puVar10;
      uVar17 = uVar3;
      if ((7 < uVar3) &&
         ((puVar10 + uVar3 <= puVar12 || (local_168 + local_160 + uVar3 <= puVar10)))) {
        if (uVar3 < 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar3 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(local_168 + local_160 + 0x10);
          puVar16 = (undefined8 *)(puVar10 + 0x10);
          uVar17 = uVar18;
          do {
            puVar7 = puVar16 + -1;
            uVar21 = puVar16[-2];
            uVar23 = puVar16[1];
            uVar22 = *puVar16;
            uVar17 = uVar17 - 0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar21;
            puVar14[1] = uVar23;
            *puVar14 = uVar22;
            puVar14 = puVar14 + 4;
          } while (uVar17 != 0);
          if (uVar3 == uVar18) goto LAB_00afeaac;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_00afebd4;
          }
        }
        if (uVar13 <= uVar20) {
          uVar20 = uVar13;
        }
        uVar13 = uVar20 & 0xfffffffffffffff8;
        puVar12 = puVar12 + uVar13;
        lVar19 = uVar18 - uVar13;
        puVar14 = (undefined8 *)(local_168 + local_160 + uVar18);
        puVar16 = (undefined8 *)(puVar10 + uVar18);
        do {
          lVar19 = lVar19 + 8;
          *puVar14 = *puVar16;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar19 != 0);
        puVar15 = puVar10 + uVar13;
        uVar17 = uVar3 - uVar13;
        if (uVar20 == uVar13) goto LAB_00afeaac;
      }
LAB_00afebd4:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_00afeaac:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_160 = local_160 + uVar3;
    if (puVar10 == puVar1) {
      uStack_88 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00afec08 to 00afeca7 has its CatchHandler @ 00afecac */
      local_d0 = puVar2;
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_b0 = &local_170;
      local_90 = param_1;
      FUN_0068fde8(&local_d0,"Check \'{}\' failed: ",0x13,0xc,&local_90,0);
      local_c0 = local_160;
      lStack_b8 = local_160;
      local_d0 = puVar2;
      local_b0 = &local_170;
      FUN_0068fde8(&local_d0,param_3,param_4,0,&local_90,0);
      local_90 = puVar9 + 0x10;
      local_70 = &local_170;
      uStack_c8 = 0;
      lStack_b8 = 0;
      uStack_a8 = 0;
      uStack_98 = 0;
      local_80 = local_160;
      lStack_78 = local_160;
      local_d0 = puVar4;
      local_c0 = uVar5;
      local_b0 = (undefined8 **)uVar11;
      local_a0 = uVar6;
      FUN_0068fde8(&local_90,"\n  {}: {}\n  {}: {}",0x12,0x3cac,&local_d0,0);
      uVar11 = FUN_0068fc8c(&local_170);
                    /* catch() { ... } // from try @ 00afeadc with catch @ 00afeca8 */
                    /* catch() { ... } // from try @ 00afea90 with catch @ 00afecac
                       catch() { ... } // from try @ 00afec08 with catch @ 00afecac */
      local_170 = (undefined8 *)(puVar8 + 0x10);
      if (local_168 != auStack_150) {
        free(local_168);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


// ==== 00b01014  FUN_00b01014  size=440

void FUN_00b01014(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  long lVar1;
  undefined *puVar2;
  void *__ptr;
  long lVar3;
  void *__ptr_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar8 [16];
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  *param_1 = (long)(PTR_DAT_0199c570 + 0x10);
  lVar3 = *param_2;
  lVar1 = param_2[1];
  lVar6 = param_2[3];
  lVar4 = param_2[2];
  param_1[5] = param_2[4];
  param_1[4] = lVar6;
  param_1[3] = lVar4;
  param_1[2] = lVar1;
  param_1[1] = lVar3;
  lVar3 = param_4[4];
  lVar1 = param_4[5];
  lVar7 = param_4[7];
  lVar5 = param_4[6];
  lVar4 = param_4[2];
  lVar6 = param_4[3];
  *(int *)(param_1 + 0xe) = (int)param_4[8];
  param_1[0xb] = lVar1;
  param_1[10] = lVar3;
  param_1[0xd] = lVar7;
  param_1[0xc] = lVar5;
  param_1[9] = lVar6;
  param_1[8] = lVar4;
  lVar3 = *param_4;
  auVar13 = NEON_fmov(0x3e800000,4);
  param_1[7] = param_4[1];
  param_1[6] = lVar3;
  lVar3 = *param_3;
  *param_3 = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0xffffffff;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x62] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0xf] = lVar3;
  param_1[0x10] = param_5;
  auVar8._0_4_ = (float)DAT_00418018 / (float)(double)param_2[3];
  fVar9 = (float)((ulong)DAT_00418018 >> 0x20) / (float)(double)param_2[3];
  auVar8._4_4_ = auVar8._0_4_;
  auVar8._8_4_ = fVar9;
  auVar8._12_4_ = fVar9;
  auVar8 = NEON_ext(auVar8,auVar8,4,1);
  param_1[0x65] = auVar8._8_8_;
  param_1[100] = auVar8._0_8_;
  fVar9 = auVar8._0_4_;
  fVar10 = auVar8._4_4_;
  fVar11 = auVar8._8_4_;
  fVar12 = auVar8._12_4_;
  auVar14._0_8_ = CONCAT44(fVar10 * auVar13._4_4_,fVar9 * auVar13._0_4_);
  auVar14._8_4_ = fVar11 * auVar13._8_4_;
  auVar14._12_4_ = fVar12 * auVar13._12_4_;
  param_1[0x67] = CONCAT44(fVar12 * 0.5,fVar11 * 0.5);
  param_1[0x66] = CONCAT44(fVar10 * 0.5,fVar9 * 0.5);
  auVar13._0_8_ = CONCAT44(fVar10 * 0.03125,fVar9 * 0.03125);
  auVar13._8_4_ = fVar11 * 0.03125;
  auVar13._12_4_ = fVar12 * 0.03125;
  param_1[0x69] = auVar14._8_8_;
  param_1[0x68] = auVar14._0_8_;
  param_1[0x6b] = CONCAT44(fVar12 * 0.125,fVar11 * 0.125);
  param_1[0x6a] = CONCAT44(fVar10 * 0.125,fVar9 * 0.125);
  param_1[0x6d] = CONCAT44(fVar12 * 0.0625,fVar11 * 0.0625);
  param_1[0x6c] = CONCAT44(fVar10 * 0.0625,fVar9 * 0.0625);
  param_1[0x6f] = auVar13._8_8_;
  param_1[0x6e] = auVar13._0_8_;
  param_1[0x70] = 0;
  puVar2 = PTR_DAT_0199c578;
  if (0 < *(int *)(PTR_DAT_0199c578 + 0x10)) {
                    /* try { // try from 00b01148 to 00b0114f has its CatchHandler @ 00b0126c */
    lVar3 = FUN_0068b3fc(0xb60);
                    /* try { // try from 00b01188 to 00b0118b has its CatchHandler @ 00b011cc */
    FUN_016995bc((float)*(double *)(PTR_DAT_0199c590 + 0x10),lVar3,*(undefined4 *)(puVar2 + 0x10),
                 PTR_DAT_0199c580[0x10] & 1,*(undefined4 *)(PTR_DAT_0199c588 + 0x10));
    __ptr_00 = (void *)param_1[0x70];
    param_1[0x70] = lVar3;
    if (__ptr_00 != (void *)0x0) {
      __ptr = *(void **)((long)__ptr_00 + 0x5c0);
      if (__ptr != (void *)0x0) {
        *(void **)((long)__ptr_00 + 0x5c8) = __ptr;
        free(__ptr);
      }
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 00b013d4  FUN_00b013d4  size=1224

void FUN_00b013d4(long param_1,undefined4 param_2,undefined8 param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,ulong param_9,undefined8 param_10,
                 undefined8 param_11,long param_12,byte param_13)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  long lVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  long *plVar17;
  long *plVar18;
  int iVar19;
  undefined1 auVar20 [16];
  long *local_c0;
  undefined4 auStack_b8 [4];
  long local_a8;
  char *local_a0;
  undefined *puStack_98;
  char *local_90;
  long lStack_88;
  char **local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  iVar19 = (int)param_9;
  local_a8 = (long)iVar19;
  if (param_7 != 0) {
    lVar6 = param_7 * 0x110;
    plVar13 = (long *)(param_8 + 0x100);
    do {
      if (*plVar13 != local_a8) {
        local_a0 = "T_AnchorFromCamera.size()";
        local_90 = "numCameras";
        puStack_98 = (undefined *)*plVar13;
        lStack_88 = local_a8;
                    /* WARNING: Subroutine does not return */
        FUN_006f059c("T_AnchorFromCamera.size() == numCameras",&local_a0,&DAT_0040e0d9,0);
      }
      lVar6 = lVar6 + -0x110;
      plVar13 = plVar13 + 0x22;
    } while (lVar6 != 0);
  }
  if (0 < iVar19) {
    uVar4 = param_9 & 0xffffffff;
    piVar7 = (int *)(param_12 + 0x60);
    puVar8 = auStack_b8;
    do {
      if (*piVar7 < 1) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(param_1 + 8);
      }
      *puVar8 = uVar9;
      uVar4 = uVar4 - 1;
      piVar7 = piVar7 + 0x1a;
      puVar8 = puVar8 + 1;
    } while (uVar4 != 0);
  }
  plVar13 = (long *)(param_1 + 0x90);
  *(long *)(param_1 + 0x98) = *plVar13;
  lVar6 = (long)*(int *)(param_1 + 8) * (long)iVar19;
  iVar19 = (int)lVar6;
  if (iVar19 != 0) {
    FUN_00b04030(plVar13,lVar6);
  }
  plVar18 = (long *)(param_1 + 0xd8);
  *(long *)(param_1 + 0xe0) = *plVar18;
  if (param_5 == 0) {
    iVar16 = 0;
    if ((param_13 & 1) == 0) goto LAB_00b015b0;
LAB_00b01590:
    uVar3 = 0;
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    uVar9 = uVar5;
  }
  else {
    auVar20 = FUN_006f596c(plVar18,param_5);
    lVar15 = 0;
    iVar16 = 0;
    plVar17 = (long *)(param_8 + 0x100);
    do {
      if (((*plVar17 == -1) || (local_a8 == -1)) || (iVar19 - iVar16 == -1)) {
LAB_00b0182c:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(auVar20._0_8_,auVar20._8_8_);
      }
      plVar2 = *(long **)(param_6 + lVar15 * 8);
      auVar20._8_8_ = *(undefined8 *)(param_4 + lVar15 * 8);
      auVar20._0_8_ = plVar2;
      if ((iVar19 != iVar16) && (*plVar13 == 0)) goto LAB_00b0182c;
      auVar20 = (**(code **)(*plVar2 + 0x18))();
      iVar16 = auVar20._0_4_ + iVar16;
      if (iVar19 < iVar16) {
        puStack_98 = (undefined *)(long)iVar16;
        local_a0 = "numQueriesTotal";
        local_90 = "maxNumQueries";
        lStack_88 = lVar6;
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("numQueriesTotal <= maxNumQueries",&local_a0,&DAT_0040e0d9,0);
      }
      plVar17 = plVar17 + 0x22;
      *(int *)(*plVar18 + lVar15 * 4) = auVar20._0_4_;
      lVar15 = lVar15 + 1;
    } while (param_5 != lVar15);
    if ((param_13 & 1) != 0) goto LAB_00b01590;
LAB_00b015b0:
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar9 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
  }
  lVar6 = *(long *)(param_1 + 0xa8);
  uVar14 = (ulong)iVar16;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = uVar5;
  *(undefined4 *)(param_1 + 0x60) = uVar9;
  uVar4 = *(long *)(param_1 + 0xb0) - lVar6 >> 2;
  if (uVar4 < uVar14) {
    FUN_006f596c((long *)(param_1 + 0xa8),uVar14 - uVar4);
  }
  else if (uVar14 < uVar4) {
    *(ulong *)(param_1 + 0xb0) = lVar6 + uVar14 * 4;
  }
  lVar6 = *(long *)(param_1 + 0xc0);
  lVar15 = *(long *)(param_1 + 200) - lVar6 >> 3;
  uVar4 = lVar15 * -0x5555555555555555;
  if (uVar14 <= uVar4) {
    if (uVar14 <= uVar4 && uVar4 - uVar14 != 0) {
      *(ulong *)(param_1 + 200) = lVar6 + uVar14 * 0x18;
    }
  }
  else {
    FUN_00b04294((long *)(param_1 + 0xc0),uVar14 + lVar15 * 0x5555555555555555);
  }
  FUN_00b0189c(param_1,param_2,param_3,param_4,param_7,param_8,param_5,param_6,param_9,param_10,
               param_11,param_12);
  if (iVar16 < *(int *)(param_1 + 0x28)) {
    puVar8 = *(undefined4 **)(param_1 + 0xa8);
    uVar4 = *(long *)(param_1 + 0xb0) - (long)puVar8;
    if (0 < (long)uVar4) {
      uVar4 = uVar4 >> 2;
      uVar14 = (uVar4 - (uVar4 != 0)) + 1;
      if (7 < uVar14) {
        uVar10 = uVar14 & 0xfffffffffffffff8;
        puVar11 = (undefined8 *)(puVar8 + 4);
        uVar4 = uVar4 - uVar10;
        puVar8 = puVar8 + uVar10;
        uVar12 = uVar10;
        do {
          puVar11[-1] = 0x1000000010;
          puVar11[-2] = 0x1000000010;
          puVar11[1] = 0x1000000010;
          *puVar11 = 0x1000000010;
          uVar12 = uVar12 - 8;
          puVar11 = puVar11 + 4;
        } while (uVar12 != 0);
        if (uVar14 == uVar10) goto LAB_00b017d8;
      }
      lVar6 = uVar4 + 1;
      do {
        lVar6 = lVar6 + -1;
        *puVar8 = 0x10;
        puVar8 = puVar8 + 1;
      } while (1 < lVar6);
    }
  }
  else {
    plVar13 = *(long **)(param_1 + 0x80);
    if (plVar13 == (long *)0x0) {
      FUN_00b01f10(param_1);
    }
    else {
      local_a0 = PTR_DAT_0199c598 + 0x10;
      local_90 = (char *)0x0;
      puStack_98 = PTR_FUN_0199c5a0;
      lStack_88 = param_1;
      local_80 = &local_a0;
      (**(code **)(*plVar13 + 0x10))(&local_c0,plVar13,&local_a0);
      plVar13 = local_c0;
      local_c0 = (long *)0x0;
      plVar18 = *(long **)(param_1 + 0x88);
      *(long **)(param_1 + 0x88) = plVar13;
      if (plVar18 != (long *)0x0) {
        lVar6 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1);
        if (lVar6 == 0) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
        }
        plVar13 = local_c0;
        if ((local_c0 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar6 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
        }
      }
      if (&local_a0 == local_80) {
        (**(code **)(*local_80 + 0x20))();
        if (*(long *)(lVar1 + 0x28) == local_68) {
          return;
        }
        goto LAB_00b01828;
      }
      if (local_80 != (char **)0x0) {
        (**(code **)(*local_80 + 0x28))();
        if (*(long *)(lVar1 + 0x28) == local_68) {
          return;
        }
        goto LAB_00b01828;
      }
    }
  }
LAB_00b017d8:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_00b01828:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b0189c  FUN_00b0189c  size=1612

void FUN_00b0189c(long param_1,undefined4 param_2,long param_3,undefined8 *param_4,ulong param_5,
                 long param_6,long param_7,undefined8 *param_8,long param_9,undefined8 *param_10,
                 long param_11,undefined8 *param_12)

{
  long *plVar1;
  ulong *puVar2;
  double *pdVar3;
  bool bVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uVar24;
  double dVar25;
  undefined8 uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 *local_68;
  
  local_68 = (undefined8 *)0x0;
  lVar18 = param_3 * 8;
  *(undefined4 *)(param_1 + 0x108) = param_2;
  local_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  if (lVar18 == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  else {
    if (lVar18 < 0) {
                    /* try { // try from 00b01ed0 to 00b01ed7 has its CatchHandler @ 00b01ef0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00b018e8 to 00b018ef has its CatchHandler @ 00b01ef0 */
    puStack_70 = (undefined8 *)FUN_0068b3fc(lVar18);
    local_68 = puStack_70 + ((param_3 << 3) >> 3);
    puVar10 = puStack_70;
    if (param_3 != 0) {
      puVar7 = param_4;
      if ((0x17 < lVar18 - 8U) &&
         ((param_4 + param_3 <= puStack_70 || (puStack_70 + param_3 <= param_4)))) {
        uVar11 = (lVar18 - 8U >> 3) + 1;
        uVar12 = uVar11 & 0x3ffffffffffffffc;
        puVar7 = puStack_70 + 2;
        puVar10 = puStack_70 + uVar12;
        puVar14 = param_4 + 2;
        uVar9 = uVar12;
        do {
          puVar6 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar21 = puVar14[1];
          uVar20 = *puVar14;
          uVar9 = uVar9 - 4;
          puVar14 = puVar14 + 4;
          puVar7[-1] = *puVar6;
          puVar7[-2] = uVar17;
          puVar7[1] = uVar21;
          *puVar7 = uVar20;
          puVar7 = puVar7 + 4;
        } while (uVar9 != 0);
        puVar7 = param_4 + uVar12;
        if (uVar11 == uVar12) goto LAB_00b01960;
      }
      puVar14 = puVar10;
      do {
        puVar6 = puVar7 + 1;
        puVar10 = puVar14 + 1;
        *puVar14 = *puVar7;
        puVar7 = puVar6;
        puVar14 = puVar10;
      } while (param_4 + param_3 != puVar6);
    }
  }
LAB_00b01960:
  puVar14 = local_68;
  puVar7 = puStack_70;
  pvVar5 = *(void **)(param_1 + 0x110);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x118) = pvVar5;
    local_78 = puStack_70;
    free(pvVar5);
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
  }
  lVar18 = param_7 * 8;
  *(undefined8 **)(param_1 + 0x110) = puVar7;
  *(undefined8 **)(param_1 + 0x118) = puVar10;
  *(undefined8 **)(param_1 + 0x120) = puVar14;
  local_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  if (lVar18 == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  else {
    if (lVar18 < 0) {
                    /* try { // try from 00b01ed8 to 00b01edf has its CatchHandler @ 00b01eec */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00b01998 to 00b0199f has its CatchHandler @ 00b01eec */
    puStack_70 = (undefined8 *)FUN_0068b3fc(lVar18);
    local_68 = puStack_70 + ((param_7 << 3) >> 3);
    puVar10 = puStack_70;
    if (param_7 != 0) {
      puVar7 = param_8;
      if ((0x17 < lVar18 - 8U) &&
         ((param_8 + param_7 <= puStack_70 || (puStack_70 + param_7 <= param_8)))) {
        uVar11 = (lVar18 - 8U >> 3) + 1;
        uVar12 = uVar11 & 0x3ffffffffffffffc;
        puVar7 = puStack_70 + 2;
        puVar10 = puStack_70 + uVar12;
        puVar14 = param_8 + 2;
        uVar9 = uVar12;
        do {
          puVar6 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar21 = puVar14[1];
          uVar20 = *puVar14;
          uVar9 = uVar9 - 4;
          puVar14 = puVar14 + 4;
          puVar7[-1] = *puVar6;
          puVar7[-2] = uVar17;
          puVar7[1] = uVar21;
          *puVar7 = uVar20;
          puVar7 = puVar7 + 4;
        } while (uVar9 != 0);
        puVar7 = param_8 + uVar12;
        if (uVar11 == uVar12) goto LAB_00b01a10;
      }
      puVar14 = puVar10;
      do {
        puVar6 = puVar7 + 1;
        puVar10 = puVar14 + 1;
        *puVar14 = *puVar7;
        puVar7 = puVar6;
        puVar14 = puVar10;
      } while (param_8 + param_7 != puVar6);
    }
  }
LAB_00b01a10:
  puVar14 = local_68;
  puVar7 = puStack_70;
  pvVar5 = *(void **)(param_1 + 0x140);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x148) = pvVar5;
    local_78 = puStack_70;
    free(pvVar5);
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x150) = 0;
  }
  *(undefined8 **)(param_1 + 0x140) = puVar7;
  *(undefined8 **)(param_1 + 0x148) = puVar10;
  lVar18 = param_9 * 8;
  *(undefined8 **)(param_1 + 0x150) = puVar14;
  local_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  if (lVar18 == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  else {
    if (lVar18 < 0) {
                    /* try { // try from 00b01ee0 to 00b01ee7 has its CatchHandler @ 00b01ee8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00b01a4c to 00b01a53 has its CatchHandler @ 00b01ee8 */
    puStack_70 = (undefined8 *)FUN_0068b3fc(lVar18);
    local_68 = puStack_70 + ((param_9 << 3) >> 3);
    puVar10 = puStack_70;
    if (param_9 != 0) {
      puVar7 = param_10;
      if ((0x17 < lVar18 - 8U) &&
         ((param_10 + param_9 <= puStack_70 || (puStack_70 + param_9 <= param_10)))) {
        uVar11 = (lVar18 - 8U >> 3) + 1;
        uVar12 = uVar11 & 0x3ffffffffffffffc;
        puVar7 = puStack_70 + 2;
        puVar10 = puStack_70 + uVar12;
        puVar14 = param_10 + 2;
        uVar9 = uVar12;
        do {
          puVar6 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar21 = puVar14[1];
          uVar20 = *puVar14;
          uVar9 = uVar9 - 4;
          puVar14 = puVar14 + 4;
          puVar7[-1] = *puVar6;
          puVar7[-2] = uVar17;
          puVar7[1] = uVar21;
          *puVar7 = uVar20;
          puVar7 = puVar7 + 4;
        } while (uVar9 != 0);
        puVar7 = param_10 + uVar12;
        if (uVar11 == uVar12) goto LAB_00b01ac8;
      }
      puVar14 = puVar10;
      do {
        puVar6 = puVar7 + 1;
        puVar10 = puVar14 + 1;
        *puVar14 = *puVar7;
        puVar7 = puVar6;
        puVar14 = puVar10;
      } while (param_10 + param_9 != puVar6);
    }
  }
LAB_00b01ac8:
  puVar14 = local_68;
  puVar7 = puStack_70;
  pvVar5 = *(void **)(param_1 + 0x158);
  local_78 = puStack_70;
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x160) = pvVar5;
    free(pvVar5);
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(undefined8 *)(param_1 + 0x168) = 0;
  }
  uVar9 = *(ulong *)(param_1 + 0x310);
  uVar12 = (param_11 * 0x68 >> 3) * 0x4ec4ec4ec4ec4ec5;
  uVar11 = uVar12;
  if (uVar9 <= uVar12) {
    uVar11 = uVar9;
  }
  *(undefined8 **)(param_1 + 0x158) = puVar7;
  *(undefined8 **)(param_1 + 0x160) = puVar10;
  *(undefined8 **)(param_1 + 0x168) = puVar14;
  if (uVar11 != 0) {
    puVar10 = (undefined8 *)(param_1 + 0x170);
    puVar7 = param_12;
    uVar16 = uVar11;
    do {
      uVar21 = puVar7[2];
      uVar20 = puVar7[5];
      uVar17 = puVar7[4];
      uVar24 = puVar7[1];
      uVar22 = *puVar7;
      uVar16 = uVar16 - 1;
      puVar10[3] = puVar7[3];
      puVar10[2] = uVar21;
      puVar10[5] = uVar20;
      puVar10[4] = uVar17;
      puVar10[1] = uVar24;
      *puVar10 = uVar22;
      puVar14 = puVar7 + 9;
      uVar26 = puVar7[8];
      uVar21 = puVar7[0xb];
      uVar20 = puVar7[10];
      uVar17 = puVar7[0xc];
      uVar24 = puVar7[7];
      uVar22 = puVar7[6];
      puVar7 = puVar7 + 0xd;
      puVar10[9] = *puVar14;
      puVar10[8] = uVar26;
      puVar10[0xb] = uVar21;
      puVar10[10] = uVar20;
      puVar10[0xc] = uVar17;
      puVar10[7] = uVar24;
      puVar10[6] = uVar22;
      puVar10 = puVar10 + 0xd;
    } while (uVar16 != 0);
  }
  *(ulong *)(param_1 + 0x310) = uVar12;
  if (uVar9 <= uVar12 && uVar12 - uVar9 != 0) {
    lVar18 = uVar12 - uVar11;
    param_12 = param_12 + uVar11 * 0xd;
    puVar10 = (undefined8 *)(uVar11 * 0x68 + param_1 + 0x170);
    do {
      uVar21 = param_12[2];
      uVar20 = param_12[5];
      uVar17 = param_12[4];
      uVar24 = param_12[1];
      uVar22 = *param_12;
      lVar18 = lVar18 + -1;
      puVar10[3] = param_12[3];
      puVar10[2] = uVar21;
      puVar10[5] = uVar20;
      puVar10[4] = uVar17;
      puVar10[1] = uVar24;
      *puVar10 = uVar22;
      puVar7 = param_12 + 9;
      uVar26 = param_12[8];
      uVar21 = param_12[0xb];
      uVar20 = param_12[10];
      uVar17 = param_12[0xc];
      uVar24 = param_12[7];
      uVar22 = param_12[6];
      param_12 = param_12 + 0xd;
      puVar10[9] = *puVar7;
      puVar10[8] = uVar26;
      puVar10[0xb] = uVar21;
      puVar10[10] = uVar20;
      puVar10[0xc] = uVar17;
      puVar10[7] = uVar24;
      puVar10[6] = uVar22;
      puVar10 = puVar10 + 0xd;
    } while (lVar18 != 0);
  }
  lVar18 = *(long *)(param_1 + 0x128);
  lVar15 = *(long *)(param_1 + 0x130);
  plVar1 = (long *)(param_1 + 0x128);
  lVar8 = lVar15 - lVar18 >> 4;
  bVar4 = param_5 < (ulong)(lVar8 * -0xf0f0f0f0f0f0f0f);
  lVar8 = param_5 + lVar8 * 0xf0f0f0f0f0f0f0f;
  if (!bVar4 && lVar8 != 0) {
    FUN_00b044e0(plVar1,lVar8);
    goto LAB_00b01c88;
  }
  if (bVar4) {
    lVar8 = lVar18 + param_5 * 0x110;
    if (lVar15 != lVar8) {
      uVar11 = (lVar15 + ~param_5 * 0x110) - lVar18;
      if (0x10f < uVar11) {
        uVar11 = uVar11 / 0x110 + 1;
        uVar12 = uVar11 & 0x1fffffffffffffe;
        puVar10 = (undefined8 *)(lVar15 + -0x120);
        uVar9 = uVar12;
        do {
          puVar10[0x22] = 0;
          *puVar10 = 0;
          uVar9 = uVar9 - 2;
          puVar10 = puVar10 + -0x44;
        } while (uVar9 != 0);
        lVar15 = lVar15 + uVar12 * -0x110;
        if (uVar11 == uVar12) goto LAB_00b01c80;
      }
      do {
        lVar18 = lVar15 + -0x110;
        *(undefined8 *)(lVar15 + -0x10) = 0;
        lVar15 = lVar18;
      } while (lVar8 != lVar18);
    }
LAB_00b01c80:
    *(long *)(param_1 + 0x130) = lVar8;
  }
  if (param_5 == 0) {
    return;
  }
LAB_00b01c88:
  lVar18 = 0;
  uVar11 = 0;
  do {
    lVar15 = *plVar1;
    lVar8 = param_6 + uVar11 * 0x110;
    lVar13 = lVar15 + uVar11 * 0x110;
    uVar9 = *(ulong *)(lVar8 + 0x100);
    uVar12 = *(ulong *)(lVar13 + 0x100);
    *(ulong *)(lVar13 + 0x100) = uVar9;
    if (uVar12 < uVar9) {
      lVar13 = uVar9 - uVar12;
      lVar15 = lVar15 + uVar12 * 0x40;
      do {
        puVar10 = (undefined8 *)(lVar15 + lVar18);
        lVar13 = lVar13 + -1;
        lVar15 = lVar15 + 0x40;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0x3ff0000000000000;
        puVar10[5] = 0;
        puVar10[6] = 0;
        puVar10[4] = 0;
      } while (lVar13 != 0);
    }
    puVar2 = (ulong *)(lVar8 + 0x100);
    if (*puVar2 != 0) {
      uVar9 = 0;
      lVar15 = lVar18;
      do {
        pdVar3 = (double *)(param_6 + lVar15);
        dVar33 = pdVar3[1];
        dVar28 = *pdVar3;
        dVar27 = pdVar3[6];
        dVar30 = pdVar3[5];
        dVar29 = pdVar3[4];
        dVar23 = -pdVar3[2];
        dVar25 = pdVar3[3];
        dVar19 = SQRT(dVar23 * dVar23 + dVar28 * dVar28 + dVar25 * dVar25 + dVar33 * dVar33);
        dVar31 = -dVar28 / dVar19;
        dVar32 = -dVar33 / dVar19;
        dVar23 = dVar23 / dVar19;
        dVar25 = dVar25 / dVar19;
        dVar33 = dVar27 * dVar31 - pdVar3[4] * dVar23;
        dVar19 = pdVar3[5] * dVar23 - dVar27 * dVar32;
        dVar28 = pdVar3[4] * dVar32 - pdVar3[5] * dVar31;
        dVar28 = dVar28 + dVar28;
        pdVar3 = (double *)(*plVar1 + lVar15);
        dVar19 = dVar19 + dVar19;
        dVar33 = dVar33 + dVar33;
        pdVar3[1] = dVar32;
        *pdVar3 = dVar31;
        pdVar3[3] = dVar25;
        pdVar3[2] = dVar23;
        pdVar3[5] = -dVar30 + dVar33 * dVar25 + (dVar23 * dVar19 - dVar28 * dVar31);
        pdVar3[4] = -dVar29 + dVar19 * dVar25 + (dVar28 * dVar32 - dVar23 * dVar33);
        pdVar3[6] = (dVar28 * dVar25 - dVar27) + (dVar31 * dVar33 - dVar32 * dVar19);
        uVar9 = uVar9 + 1;
        lVar15 = lVar15 + 0x40;
      } while (uVar9 < *puVar2);
    }
    uVar11 = uVar11 + 1;
    lVar18 = lVar18 + 0x110;
  } while (uVar11 != param_5);
  return;
}


// ==== 00b01f10  FUN_00b01f10  size=240

void FUN_00b01f10(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar4 = param_1[0x18];
  lVar5 = param_1[0x19] - lVar4;
  plVar3 = param_1;
  if (lVar5 != -0x18) {
    plVar3 = (long *)param_1[0xf];
    if ((param_1[0x12] != 0) || (lVar5 == 0)) {
      lVar1 = param_1[0x2b];
      lVar6 = param_1[0x2c] - lVar1;
      if ((lVar6 != -8) && (((lVar1 != 0 || (lVar6 == 0)) && (param_1[0x62] != -1)))) {
        lVar2 = param_1[0x15];
        lVar7 = param_1[0x16] - lVar2;
        if ((lVar7 != -4) && (((lVar2 != 0 || (lVar7 == 0)) && ((lVar4 != 0 || (lVar5 == 0)))))) {
          lVar5 = (lVar5 >> 3) * -0x5555555555555555;
          (**(code **)(*plVar3 + 0x18))
                    (plVar3,param_1 + 6,lVar5,param_1[0x12],lVar6 >> 3,lVar1,param_1[0x62],
                     param_1 + 0x2e,lVar7 >> 2,lVar2,lVar5,lVar4);
          if ((param_1[0x70] == 0) || (plVar3 = (long *)FUN_016dd554(), ((ulong)plVar3 & 1) == 0)) {
            return;
          }
          lVar4 = param_1[0x16] - param_1[0x15];
          if ((lVar4 != -4) &&
             ((plVar3 = (long *)param_1[0x70], param_1[0x15] != 0 || (lVar4 == 0)))) {
            FUN_01699760(plVar3,lVar4 >> 2);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(plVar3);
}


// ==== 00b02000  FUN_00b02000  size=1548

void FUN_00b02000(long param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  undefined8 *puVar1;
  short *psVar2;
  long lVar3;
  undefined1 (*pauVar4) [12];
  int *piVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  long lVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  int iVar18;
  long lVar19;
  float *pfVar20;
  long lVar21;
  int iVar22;
  int *piVar23;
  int *piVar24;
  ulong uVar25;
  float *pfVar26;
  long lVar27;
  long *plVar28;
  void *__ptr;
  long lVar29;
  ulong uVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  undefined8 uVar40;
  float fVar41;
  float fVar42;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  float *local_d8 [3];
  float local_c0;
  float local_bc;
  float fStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  
  plVar28 = *(long **)(param_1 + 0x88);
  if (plVar28 != (long *)0x0) {
    *(undefined8 *)(param_1 + 0x88) = 0;
                    /* try { // try from 00b02048 to 00b0204f has its CatchHandler @ 00b0260c */
    FUN_007eff9c(plVar28);
    lVar14 = FUN_0192a880(0xffffffffffffffff,plVar28 + 1);
    if (lVar14 == 0) {
      (**(code **)(*plVar28 + 0x10))(plVar28);
    }
  }
  lVar14 = *(long *)(param_1 + 0xc0);
  lVar29 = *(long *)(param_1 + 200);
  *(undefined8 *)param_2[2] = 0;
  *(undefined8 *)param_3[2] = 0;
  *(undefined8 *)param_4[2] = 0;
  __ptr = *(void **)(param_1 + 0xf0);
  *(void **)(param_1 + 0xf8) = __ptr;
  lVar15 = *(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8);
  uVar25 = lVar15 >> 2;
  if ((ulong)(*(long *)(param_1 + 0x100) - (long)__ptr >> 6) < uVar25) {
    if (uVar25 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar15 = FUN_0068b3fc(lVar15 * 0x10);
    *(long *)(param_1 + 0xf0) = lVar15;
    *(long *)(param_1 + 0xf8) = lVar15;
    *(ulong *)(param_1 + 0x100) = lVar15 + uVar25 * 0x40;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  lVar15 = *(long *)(param_1 + 0x140);
  if (*(long *)(param_1 + 0x148) != lVar15) {
    lVar19 = *(long *)(param_1 + 0xd8);
    uVar25 = 0;
    lVar27 = 0;
    do {
      iVar22 = *(int *)(lVar19 + uVar25 * 4);
      if (iVar22 == -1) goto LAB_00b0216c;
      plVar28 = *(long **)(lVar15 + uVar25 * 8);
      if ((*(long *)(param_1 + 0xa8) == 0) && (iVar22 != 0)) goto LAB_00b0216c;
      uStack_a8 = param_4[1];
      local_b0 = *param_4;
      local_a0 = param_4[2];
      local_98 = *(undefined1 *)(param_4 + 3);
      (**(code **)(*plVar28 + 0x20))
                (plVar28,(long)iVar22,*(long *)(param_1 + 0xa8) + lVar27 * 4,
                 (undefined8 *)(param_1 + 0xf0),&local_b0);
      lVar19 = *(long *)(param_1 + 0xd8);
      lVar15 = *(long *)(param_1 + 0x140);
      lVar21 = uVar25 * 4;
      uVar25 = uVar25 + 1;
      lVar27 = lVar27 + *(int *)(lVar19 + lVar21);
    } while (uVar25 < (ulong)(*(long *)(param_1 + 0x148) - lVar15 >> 3));
  }
  uVar25 = (lVar29 - lVar14 >> 3) * -0x5555555555555555;
  if (*(long *)(param_1 + 0x118) != *(long *)(param_1 + 0x110)) {
    uVar16 = 0;
    do {
      lVar14 = *(long *)(param_5 + 0xe8);
      uVar16 = uVar16 + 1;
      *(long *)(param_5 + 0xe8) = lVar14 + 1;
      *(undefined4 *)(param_5 + 0xc0 + lVar14 * 4) = 0;
    } while (uVar16 < (ulong)(*(long *)(param_1 + 0x118) - *(long *)(param_1 + 0x110) >> 3));
  }
  iVar22 = (int)uVar25;
  if (0 < iVar22) {
    uVar16 = 0;
    iVar18 = 0;
    uVar30 = 0;
    fVar39 = 0.0;
    uVar40 = NEON_fmov(0xbf800000,4);
    do {
      if (*(int *)(*(long *)(param_1 + 0xa8) + uVar16 * 4) == 0) {
        lVar29 = *(long *)(param_1 + 0xc0);
        pfVar20 = (float *)(lVar29 + uVar16 * 0x18);
        cVar8 = *(char *)(pfVar20 + 5);
        lVar27 = (long)cVar8;
        lVar14 = *(long *)(param_1 + 0xf0);
        lVar15 = *(long *)param_2[2];
        plVar28 = *(long **)(*(long *)(param_1 + 0x158) + lVar27 * 8);
        *(long *)param_2[2] = lVar15 + 1;
        puVar1 = (undefined8 *)(*param_2 + lVar15 * 0x40);
        *(undefined1 *)(puVar1 + 1) = 0xff;
        *puVar1 = 0xffffffffffffffff;
        puVar1[6] = uVar40;
        lVar19 = *param_2;
        lVar15 = *(long *)param_2[2] + -1;
        psVar2 = (short *)(lVar19 + lVar15 * 0x40);
        *(undefined4 *)psVar2 =
             *(undefined4 *)(lVar14 + (-(uVar30 >> 0x1f) & 0xffffffc000000000 | uVar30 << 6));
        *(undefined4 *)(psVar2 + 2) = *(undefined4 *)(param_1 + 0x108);
        *(char *)(psVar2 + 4) = cVar8;
        pfVar26 = pfVar20 + 2;
        *(byte *)((long)psVar2 + 9) = *(byte *)pfVar26;
        fVar33 = *pfVar20;
        fVar34 = pfVar20[1];
        iVar9 = 1 << (ulong)(*(byte *)pfVar26 & 0x1f);
        fVar35 = (float)iVar9;
        if (*(int *)(param_1 + lVar27 * 0x68 + 0x1d4) == 0) {
          fVar33 = fVar33 + 0.5;
          fVar31 = -0.5;
          fVar34 = fVar34 + 0.5;
        }
        else {
          fVar31 = (float)(iVar9 + -1);
        }
        lVar21 = lVar19 + lVar15 * 0x40;
        local_d8[0] = (float *)(lVar21 + 0xc);
        *local_d8[0] = fVar33 + fVar35 * fVar31;
        *(float *)(lVar21 + 0x10) = fVar34 * fVar35 + fVar31;
        (**(code **)(*plVar28 + 0x108))(&local_c0,plVar28,local_d8);
        fVar31 = local_c0 + local_c0 * (local_bc + local_bc * fStack_b8 * fStack_b8);
        fVar33 = fStack_b8;
        fVar34 = local_bc;
        fVar35 = local_c0;
        if (0.0 < fVar31) {
          fVar31 = SQRT(fVar31);
          fVar35 = local_c0 / fVar31;
          fVar34 = local_bc / fVar31;
          fVar33 = fStack_b8 / fVar31;
        }
        *(float *)(lVar21 + 0x14) = fVar35;
        *(float *)(lVar21 + 0x18) = fVar34;
        *(float *)(lVar21 + 0x1c) = fVar33;
        lVar29 = lVar29 + uVar16 * 0x18;
        lVar3 = param_1 + (long)(char)*(byte *)pfVar26 * 0x10;
        uVar11 = *(undefined8 *)(lVar3 + 800);
        *(undefined8 *)(lVar21 + 0x28) = *(undefined8 *)(lVar3 + 0x328);
        *(undefined8 *)(lVar21 + 0x20) = uVar11;
        iVar9 = *(int *)(lVar29 + 0x10);
        piVar17 = (int *)(lVar29 + 0xc);
        fVar33 = (float)(iVar9 - *piVar17) / (float)iVar9;
        if (*(char *)(lVar29 + 0x15) != '\0') {
          fVar33 = fVar33 * 0.5;
        }
        *(float *)(lVar21 + 0x38) = fVar33;
        piVar5 = *(int **)(param_1 + 0x110);
        piVar6 = *(int **)(param_1 + 0x118);
        lVar21 = (long)(int)uVar30;
        piVar24 = piVar5;
        if (piVar5 != piVar6) {
          lVar3 = lVar14 + lVar21 * 0x40;
          piVar23 = piVar5;
          do {
            if ((*piVar23 == *(int *)(lVar3 + 4)) &&
               (piVar24 = piVar23, piVar23[1] == *(int *)(lVar3 + 8))) break;
            piVar23 = piVar23 + 2;
            piVar24 = piVar6;
          } while (piVar6 != piVar23);
        }
        pauVar4 = (undefined1 (*) [12])
                  (*(long *)(param_1 + 0x128) +
                   (long)(int)((ulong)((long)piVar24 - (long)piVar5) >> 3) * 0x110 + lVar27 * 0x40);
        auVar13 = *(undefined1 (*) [12])(pauVar4[1] + 4);
        lVar14 = lVar14 + lVar21 * 0x40;
        lVar27 = ((long)piVar24 - (long)piVar5) * 0x20000000 >> 0x1e;
        auVar12._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
        auVar12._0_12_ = *pauVar4;
        fVar34 = (float)SUB128(*pauVar4,0);
        fVar31 = (float)auVar12._8_8_;
        auVar10._12_4_ = (int)((ulong)*(double *)pauVar4[2] >> 0x20);
        auVar10._0_12_ = auVar13;
        fVar33 = (float)auVar13._0_8_;
        fVar38 = *(float *)(lVar14 + 0x10);
        fVar37 = *(float *)(lVar14 + 0x14);
        fVar35 = *(float *)(lVar14 + 0xc);
        fVar33 = SQRT(fVar34 * fVar34 + fVar31 * fVar31 +
                      fVar33 * fVar33 + (float)auVar10._8_8_ * (float)auVar10._8_8_);
        fVar34 = fVar34 / fVar33;
        fVar31 = fVar31 / fVar33;
        fVar32 = (float)*(double *)*(undefined1 (*) [12])(pauVar4[1] + 4) / fVar33;
        fVar33 = (float)*(double *)pauVar4[2] / fVar33;
        fVar36 = fVar37 * fVar31 - fVar38 * fVar32;
        fVar41 = fVar35 * fVar32 - fVar37 * fVar34;
        fVar42 = fVar38 * fVar34 - fVar35 * fVar31;
        fVar36 = fVar36 + fVar36;
        fVar41 = fVar41 + fVar41;
        fVar42 = fVar42 + fVar42;
        fVar35 = fVar35 + fVar36 * fVar33 + (fVar42 * fVar31 - fVar41 * fVar32) +
                 (float)*(double *)(pauVar4[2] + 8);
        fVar32 = fVar38 + fVar41 * fVar33 + (fVar36 * fVar32 - fVar42 * fVar34) +
                 (float)*(double *)(pauVar4[3] + 4);
        fVar33 = (fVar41 * fVar34 - fVar36 * fVar31) + fVar37 + fVar42 * fVar33 +
                 (float)*(double *)pauVar4[4];
        *(float *)(lVar19 + lVar15 * 0x40 + 0x30) =
             1.0 / SQRT(fVar35 + fVar35 * (fVar32 + fVar32 * fVar33 * fVar33));
        *(int *)(param_5 + 0xc0 + lVar27) = *(int *)(param_5 + 0xc0 + lVar27) + 1;
        iVar9 = *(int *)(lVar29 + 0x10);
        iVar7 = *piVar17;
        if (0 < iVar9) {
          fVar39 = fVar39 + (float)iVar7 / (float)iVar9;
        }
        if (*(long *)(param_5 + 0x138) != 0) {
          lVar14 = param_7 + lVar21 * 0x80;
          *(int *)(lVar14 + 0x74) = (int)*psVar2;
          *(int *)(lVar14 + 0x70) = (int)(char)*(byte *)((long)psVar2 + 9);
          *(char *)(lVar14 + 0x78) = (char)psVar2[4];
          *(int *)(lVar14 + 0x60) = *piVar17;
          *(undefined1 *)(lVar14 + 100) = 1;
        }
        uVar30 = (ulong)((int)uVar30 + 1);
        iVar18 = iVar7 + iVar18;
      }
      uVar16 = uVar16 + 1;
    } while (uVar16 != (uVar25 & 0xffffffff));
    if (0 < iVar22) {
      *(float *)(param_5 + 0x120) = (float)iVar18 / (float)iVar22;
      *(float *)(param_5 + 0x124) = fVar39 / (float)iVar22;
    }
  }
  lVar14 = *(long *)(param_1 + 0xf0);
  lVar29 = *(long *)(param_1 + 0xf8) - lVar14;
  if ((lVar29 != -0x40) && ((lVar14 != 0 || (lVar29 == 0)))) {
    uStack_f0 = param_3[1];
    local_f8 = *param_3;
    local_e8 = param_3[2];
    local_e0 = *(undefined1 *)(param_3 + 3);
    FUN_00d2fc80(lVar29 >> 6,lVar14,&local_f8);
    return;
  }
LAB_00b0216c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b02638  FUN_00b02638  size=108

void FUN_00b02638(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  
  FUN_015c8390(auStack_58);
  uVar1 = FUN_0068b3fc(0xe8);
                    /* try { // try from 00b0266c to 00b0267f has its CatchHandler @ 00b026a4 */
  FUN_00b5c1e4(uVar1,auStack_58,param_4 & 1,param_5,param_6);
  local_38 = 0;
  *param_1 = uVar1;
  FUN_00b026b8(&local_38);
  return;
}


// ==== 00b026b8  FUN_00b026b8  size=220

void FUN_00b026b8(undefined8 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  void *pvVar3;
  long *__ptr;
  long lVar4;
  
  __ptr = (long *)*param_1;
  *param_1 = 0;
  if (__ptr != (long *)0x0) {
    puVar1 = PTR_DAT_0199bcb8 + 0x80;
    *__ptr = (long)(PTR_DAT_0199bcb8 + 0x10);
    __ptr[0x18] = (long)puVar1;
    if ((*(byte *)(__ptr + 0x1a) & 1) != 0) {
      free((void *)__ptr[0x1c]);
    }
    plVar2 = (long *)__ptr[0x19];
    __ptr[0x19] = 0;
    if (plVar2 != (long *)0x0) {
      (**(code **)(*plVar2 + 8))();
    }
    pvVar3 = (void *)__ptr[0x14];
    *__ptr = (long)(PTR_DAT_0199bcc0 + 0x10);
    if (pvVar3 != (void *)0x0) {
      __ptr[0x15] = (long)pvVar3;
      free(pvVar3);
    }
    lVar4 = __ptr[0x13];
    if (lVar4 != 0) {
      plVar2 = __ptr + lVar4 * 3 + 5;
      do {
        pvVar3 = (void *)plVar2[-1];
        if (pvVar3 != (void *)0x0) {
          *plVar2 = (long)pvVar3;
          free(pvVar3);
        }
        lVar4 = lVar4 + -1;
        plVar2 = plVar2 + -3;
      } while (lVar4 != 0);
    }
    pvVar3 = (void *)__ptr[3];
    __ptr[0x13] = 0;
    if (pvVar3 != (void *)0x0) {
      __ptr[4] = (long)pvVar3;
      free(pvVar3);
    }
    free(__ptr);
    return;
  }
  return;
}


// ==== 00b02794  FUN_00b02794  size=440

void FUN_00b02794(long *param_1,long *param_2,long *param_3,long *param_4,long param_5)

{
  long lVar1;
  undefined *puVar2;
  void *__ptr;
  long lVar3;
  void *__ptr_00;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar8 [16];
  float fVar12;
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  
  *param_1 = (long)(PTR_DAT_0199bcc8 + 0x10);
  lVar3 = *param_2;
  lVar1 = param_2[1];
  lVar6 = param_2[3];
  lVar4 = param_2[2];
  param_1[5] = param_2[4];
  param_1[4] = lVar6;
  param_1[3] = lVar4;
  param_1[2] = lVar1;
  param_1[1] = lVar3;
  lVar3 = param_4[4];
  lVar1 = param_4[5];
  lVar7 = param_4[7];
  lVar5 = param_4[6];
  lVar4 = param_4[2];
  lVar6 = param_4[3];
  *(int *)(param_1 + 0xe) = (int)param_4[8];
  param_1[0xb] = lVar1;
  param_1[10] = lVar3;
  param_1[0xd] = lVar7;
  param_1[0xc] = lVar5;
  param_1[9] = lVar6;
  param_1[8] = lVar4;
  lVar3 = *param_4;
  auVar13 = NEON_fmov(0x3e800000,4);
  param_1[7] = param_4[1];
  param_1[6] = lVar3;
  lVar3 = *param_3;
  *param_3 = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  *(undefined4 *)(param_1 + 0x21) = 0xffffffff;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x19] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x62] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0xf] = lVar3;
  param_1[0x10] = param_5;
  auVar8._0_4_ = (float)DAT_00418018 / (float)(double)param_2[3];
  fVar9 = (float)((ulong)DAT_00418018 >> 0x20) / (float)(double)param_2[3];
  auVar8._4_4_ = auVar8._0_4_;
  auVar8._8_4_ = fVar9;
  auVar8._12_4_ = fVar9;
  auVar8 = NEON_ext(auVar8,auVar8,4,1);
  param_1[0x65] = auVar8._8_8_;
  param_1[100] = auVar8._0_8_;
  fVar9 = auVar8._0_4_;
  fVar10 = auVar8._4_4_;
  fVar11 = auVar8._8_4_;
  fVar12 = auVar8._12_4_;
  auVar14._0_8_ = CONCAT44(fVar10 * auVar13._4_4_,fVar9 * auVar13._0_4_);
  auVar14._8_4_ = fVar11 * auVar13._8_4_;
  auVar14._12_4_ = fVar12 * auVar13._12_4_;
  param_1[0x67] = CONCAT44(fVar12 * 0.5,fVar11 * 0.5);
  param_1[0x66] = CONCAT44(fVar10 * 0.5,fVar9 * 0.5);
  auVar13._0_8_ = CONCAT44(fVar10 * 0.03125,fVar9 * 0.03125);
  auVar13._8_4_ = fVar11 * 0.03125;
  auVar13._12_4_ = fVar12 * 0.03125;
  param_1[0x69] = auVar14._8_8_;
  param_1[0x68] = auVar14._0_8_;
  param_1[0x6b] = CONCAT44(fVar12 * 0.125,fVar11 * 0.125);
  param_1[0x6a] = CONCAT44(fVar10 * 0.125,fVar9 * 0.125);
  param_1[0x6d] = CONCAT44(fVar12 * 0.0625,fVar11 * 0.0625);
  param_1[0x6c] = CONCAT44(fVar10 * 0.0625,fVar9 * 0.0625);
  param_1[0x6f] = auVar13._8_8_;
  param_1[0x6e] = auVar13._0_8_;
  param_1[0x70] = 0;
  puVar2 = PTR_DAT_0199c578;
  if (0 < *(int *)(PTR_DAT_0199c578 + 0x10)) {
                    /* try { // try from 00b028c8 to 00b028cf has its CatchHandler @ 00b029ec */
    lVar3 = FUN_0068b3fc(0xb60);
                    /* try { // try from 00b02908 to 00b0290b has its CatchHandler @ 00b0294c */
    FUN_016995bc((float)*(double *)(PTR_DAT_0199c590 + 0x10),lVar3,*(undefined4 *)(puVar2 + 0x10),
                 PTR_DAT_0199c580[0x10] & 1,*(undefined4 *)(PTR_DAT_0199c588 + 0x10));
    __ptr_00 = (void *)param_1[0x70];
    param_1[0x70] = lVar3;
    if (__ptr_00 != (void *)0x0) {
      __ptr = *(void **)((long)__ptr_00 + 0x5c0);
      if (__ptr != (void *)0x0) {
        *(void **)((long)__ptr_00 + 0x5c8) = __ptr;
        free(__ptr);
      }
      free(__ptr_00);
      return;
    }
  }
  return;
}


