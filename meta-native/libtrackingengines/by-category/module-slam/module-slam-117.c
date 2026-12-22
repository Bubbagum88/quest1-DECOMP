// module-slam part 117 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00bf14c8  FUN_00bf14c8  [none]
//   00bf1674  FUN_00bf1674  [none]
//   00bf18d4  FUN_00bf18d4  [none]
//   00bf20b0  FUN_00bf20b0  [none]
//   00bf2410  FUN_00bf2410  [none]
//   00bf2428  FUN_00bf2428  [none]
//   00bf51f4  FUN_00bf51f4  [none]
//   00bf52ec  FUN_00bf52ec  [none]
//   00bf5488  FUN_00bf5488  [none]
//   00bf5578  FUN_00bf5578  [none]
//   00bf5634  FUN_00bf5634  [none]
//   00bf5728  FUN_00bf5728  [none]
//   00bf5850  FUN_00bf5850  [none]
//   00bf5904  FUN_00bf5904  [none]
//   00bf5914  FUN_00bf5914  [none]
//   00bf59b4  FUN_00bf59b4  [none]
//   00bf5a70  FUN_00bf5a70  [none]
//   00bf5c3c  FUN_00bf5c3c  [none]
//   00bf5dd8  FUN_00bf5dd8  [none]
//   00bf5e18  FUN_00bf5e18  [none]
//   00bf5f14  FUN_00bf5f14  [none]
//   00bf60f8  FUN_00bf60f8  [none]
//   00bf6190  FUN_00bf6190  [none]
//   00bf61f4  FUN_00bf61f4  [none]
//   00bf62d4  FUN_00bf62d4  [none]
//   00bf63b4  FUN_00bf63b4  [none]
//   00bf6474  FUN_00bf6474  [none]
//   00bf666c  FUN_00bf666c  [none]
//   00bf66d0  FUN_00bf66d0  [none]
//   00bf66f0  FUN_00bf66f0  [none]
//   00bf67b0  FUN_00bf67b0  [none]
//   00bf68d8  FUN_00bf68d8  [none]
//   00bf693c  FUN_00bf693c  [none]
//   00bf6a1c  FUN_00bf6a1c  [none]
//   00bf6b6c  FUN_00bf6b6c  [none]
//   00bf6c4c  FUN_00bf6c4c  [none]
//   00bf6d2c  FUN_00bf6d2c  [none]
//   00bf6e0c  FUN_00bf6e0c  [none]
//   00bf6eec  FUN_00bf6eec  [none]
//   00bf6fcc  FUN_00bf6fcc  [none]
//   00bf708c  FUN_00bf708c  [none]
//   00bf71bc  FUN_00bf71bc  [none]
//   00bf73c0  FUN_00bf73c0  [none]
//   00bf7634  FUN_00bf7634  [none]
//   00bf76a4  FUN_00bf76a4  [none]
//   00bf77f8  FUN_00bf77f8  [none]
//   00bf7b08  FUN_00bf7b08  [none]
//   00bf7d20  FUN_00bf7d20  [none]
//   00bf7e64  FUN_00bf7e64  [none]
//   00bf85ac  FUN_00bf85ac  [none]
//   00bf8750  FUN_00bf8750  [none]
//   00bf8ad8  FUN_00bf8ad8  [none]

// ==== 00bf14c8  FUN_00bf14c8  size=424

void FUN_00bf14c8(long param_1,long param_2,long param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar10 = *(ulong *)(param_1 + 0x480);
  uVar9 = (param_3 - param_2 >> 5) * -0x71c71c71c71c71c7;
  uVar3 = uVar9;
  lVar5 = param_1;
  lVar4 = param_2;
  uVar2 = uVar9;
  if (uVar10 <= uVar9) {
    uVar3 = uVar10;
    uVar2 = uVar10;
  }
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
                    /* try { // try from 00bf151c to 00bf1527 has its CatchHandler @ 00bf1670 */
    FUN_00bf1674(lVar5,lVar4);
    lVar5 = lVar5 + 0x120;
    lVar4 = lVar4 + 0x120;
  }
  *(ulong *)(param_1 + 0x480) = uVar9;
  if (uVar10 <= uVar9 && uVar9 - uVar10 != 0) {
    lVar5 = uVar9 - uVar2;
    puVar6 = (undefined8 *)(param_2 + uVar2 * 0x120 + 0x9c);
    puVar7 = (undefined8 *)(param_1 + uVar2 * 0x120 + 0x9c);
    do {
      uVar8 = *(undefined8 *)((long)puVar6 + -0x9c);
      lVar5 = lVar5 + -1;
      *(undefined4 *)((long)puVar7 + -0x94) = *(undefined4 *)((long)puVar6 + -0x94);
      *(undefined8 *)((long)puVar7 + -0x9c) = uVar8;
      uVar8 = puVar6[-0x12];
      *(undefined4 *)(puVar7 + -0x11) = *(undefined4 *)(puVar6 + -0x11);
      puVar7[-0x12] = uVar8;
      uVar8 = *(undefined8 *)((long)puVar6 + -0x84);
      *(undefined4 *)((long)puVar7 + -0x7c) = *(undefined4 *)((long)puVar6 + -0x7c);
      *(undefined8 *)((long)puVar7 + -0x84) = uVar8;
      uVar8 = puVar6[-0xf];
      *(undefined4 *)(puVar7 + -0xe) = *(undefined4 *)(puVar6 + -0xe);
      puVar7[-0xf] = uVar8;
      uVar11 = *(undefined8 *)((long)puVar6 + -0x54);
      uVar8 = *(undefined8 *)((long)puVar6 + -0x5c);
      uVar13 = *(undefined8 *)((long)puVar6 + -100);
      uVar12 = *(undefined8 *)((long)puVar6 + -0x6c);
      *(undefined4 *)((long)puVar7 + -0x4c) = *(undefined4 *)((long)puVar6 + -0x4c);
      *(undefined8 *)((long)puVar7 + -0x54) = uVar11;
      *(undefined8 *)((long)puVar7 + -0x5c) = uVar8;
      *(undefined8 *)((long)puVar7 + -100) = uVar13;
      *(undefined8 *)((long)puVar7 + -0x6c) = uVar12;
      uVar11 = puVar6[-6];
      uVar8 = puVar6[-7];
      uVar13 = puVar6[-8];
      uVar12 = puVar6[-9];
      *(undefined4 *)(puVar7 + -5) = *(undefined4 *)(puVar6 + -5);
      puVar7[-6] = uVar11;
      puVar7[-7] = uVar8;
      puVar7[-8] = uVar13;
      puVar7[-9] = uVar12;
      uVar11 = *(undefined8 *)((long)puVar6 + -0xc);
      uVar8 = *(undefined8 *)((long)puVar6 + -0x14);
      uVar13 = *(undefined8 *)((long)puVar6 + -0x1c);
      uVar12 = *(undefined8 *)((long)puVar6 + -0x24);
      *(undefined4 *)((long)puVar7 + -4) = *(undefined4 *)((long)puVar6 + -4);
      *(undefined8 *)((long)puVar7 + -0xc) = uVar11;
      *(undefined8 *)((long)puVar7 + -0x14) = uVar8;
      *(undefined8 *)((long)puVar7 + -0x1c) = uVar13;
      *(undefined8 *)((long)puVar7 + -0x24) = uVar12;
      uVar11 = puVar6[1];
      uVar8 = *puVar6;
      puVar7[2] = puVar6[2];
      puVar7[1] = uVar11;
      *puVar7 = uVar8;
      uVar11 = puVar6[4];
      uVar8 = puVar6[3];
      puVar7[5] = puVar6[5];
      puVar7[4] = uVar11;
      puVar7[3] = uVar8;
      uVar11 = puVar6[7];
      uVar8 = puVar6[6];
      puVar7[8] = puVar6[8];
      puVar7[7] = uVar11;
      puVar7[6] = uVar8;
      puVar7[9] = puVar6[9];
      uVar8 = *(undefined8 *)((long)puVar6 + 0x54);
      *(undefined8 *)((long)puVar7 + 0x5c) = *(undefined8 *)((long)puVar6 + 0x5c);
      *(undefined8 *)((long)puVar7 + 0x54) = uVar8;
      uVar8 = *(undefined8 *)((long)puVar6 + 100);
      *(undefined4 *)((long)puVar7 + 0x6c) = *(undefined4 *)((long)puVar6 + 0x6c);
      *(undefined8 *)((long)puVar7 + 100) = uVar8;
      puVar1 = (undefined4 *)((long)puVar6 + 0x7c);
      uVar8 = *(undefined8 *)((long)puVar6 + 0x74);
      puVar6 = puVar6 + 0x24;
      *(undefined4 *)((long)puVar7 + 0x7c) = *puVar1;
      *(undefined8 *)((long)puVar7 + 0x74) = uVar8;
      puVar7 = puVar7 + 0x24;
    } while (lVar5 != 0);
  }
  return;
}


// ==== 00bf1674  FUN_00bf1674  size=544

void FUN_00bf1674(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = *param_2;
  *param_2 = *param_1;
  *param_1 = uVar2;
  uVar2 = param_2[1];
  param_2[1] = param_1[1];
  param_1[1] = uVar2;
  uVar2 = param_2[2];
  param_2[2] = param_1[2];
  param_1[2] = uVar2;
  uVar2 = param_2[3];
  param_2[3] = param_1[3];
  param_1[3] = uVar2;
  uVar2 = param_2[4];
  param_2[4] = param_1[4];
  param_1[4] = uVar2;
  uVar2 = param_2[5];
  param_2[5] = param_1[5];
  param_1[5] = uVar2;
  uVar2 = param_2[6];
  param_2[6] = param_1[6];
  param_1[6] = uVar2;
  uVar2 = param_2[7];
  param_2[7] = param_1[7];
  param_1[7] = uVar2;
  uVar2 = param_2[8];
  param_2[8] = param_1[8];
  param_1[8] = uVar2;
  uVar2 = param_2[9];
  param_2[9] = param_1[9];
  param_1[9] = uVar2;
  uVar2 = param_2[10];
  param_2[10] = param_1[10];
  param_1[10] = uVar2;
  uVar2 = param_2[0xb];
  param_2[0xb] = param_1[0xb];
  param_1[0xb] = uVar2;
  uVar1 = *(undefined8 *)(param_2 + 0xc);
  uVar4 = *(undefined8 *)(param_1 + 0xe);
  uVar3 = *(undefined8 *)(param_1 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0xc) = uVar1;
  *(undefined8 *)(param_2 + 0xe) = uVar4;
  *(undefined8 *)(param_2 + 0xc) = uVar3;
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar4 = *(undefined8 *)(param_1 + 0x12);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined8 *)(param_2 + 0x12) = uVar4;
  *(undefined8 *)(param_2 + 0x10) = uVar3;
  uVar2 = param_2[0x14];
  param_2[0x14] = param_1[0x14];
  param_1[0x14] = uVar2;
  uVar1 = *(undefined8 *)(param_2 + 0x15);
  uVar4 = *(undefined8 *)(param_1 + 0x17);
  uVar3 = *(undefined8 *)(param_1 + 0x15);
  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_2 + 0x17);
  *(undefined8 *)(param_1 + 0x15) = uVar1;
  *(undefined8 *)(param_2 + 0x17) = uVar4;
  *(undefined8 *)(param_2 + 0x15) = uVar3;
  uVar1 = *(undefined8 *)(param_2 + 0x19);
  uVar4 = *(undefined8 *)(param_1 + 0x1b);
  uVar3 = *(undefined8 *)(param_1 + 0x19);
  *(undefined8 *)(param_1 + 0x1b) = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x19) = uVar1;
  *(undefined8 *)(param_2 + 0x1b) = uVar4;
  *(undefined8 *)(param_2 + 0x19) = uVar3;
  uVar2 = param_2[0x1d];
  param_2[0x1d] = param_1[0x1d];
  param_1[0x1d] = uVar2;
  uVar1 = *(undefined8 *)(param_2 + 0x1e);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x1e);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_1 + 0x1e) = uVar1;
  *(undefined8 *)(param_2 + 0x20) = uVar4;
  *(undefined8 *)(param_2 + 0x1e) = uVar3;
  uVar1 = *(undefined8 *)(param_2 + 0x22);
  uVar4 = *(undefined8 *)(param_1 + 0x24);
  uVar3 = *(undefined8 *)(param_1 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x22) = uVar1;
  *(undefined8 *)(param_2 + 0x24) = uVar4;
  *(undefined8 *)(param_2 + 0x22) = uVar3;
  uVar2 = param_2[0x26];
  param_2[0x26] = param_1[0x26];
  param_1[0x26] = uVar2;
  uVar1 = *(undefined8 *)(param_2 + 0x27);
  uVar4 = *(undefined8 *)(param_1 + 0x29);
  uVar3 = *(undefined8 *)(param_1 + 0x27);
  *(undefined8 *)(param_1 + 0x29) = *(undefined8 *)(param_2 + 0x29);
  *(undefined8 *)(param_1 + 0x27) = uVar1;
  *(undefined8 *)(param_2 + 0x29) = uVar4;
  *(undefined8 *)(param_2 + 0x27) = uVar3;
  uVar2 = param_2[0x2b];
  param_2[0x2b] = param_1[0x2b];
  param_1[0x2b] = uVar2;
  uVar2 = param_2[0x2c];
  param_2[0x2c] = param_1[0x2c];
  param_1[0x2c] = uVar2;
  uVar1 = *(undefined8 *)(param_2 + 0x2d);
  uVar4 = *(undefined8 *)(param_1 + 0x2f);
  uVar3 = *(undefined8 *)(param_1 + 0x2d);
  *(undefined8 *)(param_1 + 0x2f) = *(undefined8 *)(param_2 + 0x2f);
  *(undefined8 *)(param_1 + 0x2d) = uVar1;
  *(undefined8 *)(param_2 + 0x2f) = uVar4;
  *(undefined8 *)(param_2 + 0x2d) = uVar3;
  uVar2 = param_2[0x31];
  param_2[0x31] = param_1[0x31];
  param_1[0x31] = uVar2;
  uVar2 = param_2[0x32];
  param_2[0x32] = param_1[0x32];
  param_1[0x32] = uVar2;
  uVar1 = *(undefined8 *)(param_2 + 0x33);
  uVar4 = *(undefined8 *)(param_1 + 0x35);
  uVar3 = *(undefined8 *)(param_1 + 0x33);
  *(undefined8 *)(param_1 + 0x35) = *(undefined8 *)(param_2 + 0x35);
  *(undefined8 *)(param_1 + 0x33) = uVar1;
  *(undefined8 *)(param_2 + 0x35) = uVar4;
  *(undefined8 *)(param_2 + 0x33) = uVar3;
  uVar2 = param_2[0x37];
  param_2[0x37] = param_1[0x37];
  param_1[0x37] = uVar2;
  uVar2 = param_2[0x38];
  param_2[0x38] = param_1[0x38];
  param_1[0x38] = uVar2;
  *(undefined8 *)(param_1 + 0x39) = *(undefined8 *)(param_2 + 0x39);
  uVar1 = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
  *(undefined8 *)(param_1 + 0x3c) = uVar1;
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  uVar1 = *(undefined8 *)(param_2 + 0x44);
  param_1[0x46] = param_2[0x46];
  *(undefined8 *)(param_1 + 0x44) = uVar1;
  return;
}


// ==== 00bf18d4  FUN_00bf18d4  size=1436

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf18d4(long *param_1,long param_2,long *param_3,long *param_4,undefined1 (*param_5) [16],
                 long param_6,long *param_7,undefined8 param_8,long param_9,undefined8 *param_10,
                 long param_11,long *param_12,long param_13)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined7 uVar13;
  char cVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  long lVar18;
  long lVar19;
  undefined8 *puVar20;
  long *plVar21;
  undefined1 auVar22 [16];
  double dVar23;
  byte local_88;
  undefined7 uStack_87;
  char cStack_80;
  undefined4 local_7f;
  undefined1 local_7b;
  void *local_78;
  
  puVar11 = PTR_DAT_019980e0;
  *param_1 = (long)(PTR_DAT_0199da38 + 0x10);
  puVar12 = PTR_DAT_019980e8;
  param_1[4] = (long)(puVar11 + 0x10);
  param_1[2] = (long)(param_1 + 4);
  param_1[3] = (long)(param_1 + 0x11);
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[1] = (long)(puVar12 + 0x10);
  param_1[6] = 0;
  param_1[7] = 0;
  lVar16 = FUN_0192a880(1,PTR_DAT_019980f0);
  param_1[8] = lVar16;
  param_1[0xd] = 0;
  puVar11 = PTR_DAT_019980f8;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = (long)(param_1 + 0xf);
  param_1[0x10] = 0;
  param_1[0x11] = (long)(puVar11 + 0x10);
  lVar16 = FUN_0192a880(1,PTR_DAT_01998100);
  param_1[0x19] = 0;
  param_1[0x12] = lVar16;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = (long)(param_1 + 0x19);
  param_1[0x1a] = 0;
  param_1[0x1b] = param_2;
                    /* try { // try from 00bf19cc to 00bf19d7 has its CatchHandler @ 00bf1ec0 */
  FUN_01911874(param_1 + 0x1c,param_13);
  lVar18 = *(long *)(param_13 + 0x20);
  lVar16 = *(long *)(param_13 + 0x18);
  plVar2 = param_1 + 0x2a;
  *(undefined8 *)((long)param_1 + 0x105) = *(undefined8 *)(param_13 + 0x25);
  param_1[0x20] = lVar18;
  param_1[0x1f] = lVar16;
  auVar22 = *param_5;
  lVar18 = *(long *)(param_5[1] + 8);
  lVar16 = *(long *)param_5[1];
  param_1[0x23] = auVar22._8_8_;
  param_1[0x22] = auVar22._0_8_;
  param_1[0x25] = lVar18;
  param_1[0x24] = lVar16;
  lVar18 = *(long *)(param_5[2] + 8);
  lVar16 = *(long *)param_5[2];
  param_1[0x28] = *(long *)param_5[3];
  uVar6 = s_Unable_to_read_from__dev_urandom_00392667._20_8_;
  param_1[0x27] = lVar18;
  param_1[0x26] = lVar16;
  local_88 = 0x18;
  local_7f = 0x6d6f646e;
  uStack_87 = (undefined7)uVar6;
  uVar13 = uStack_87;
  cStack_80 = SUB81(uVar6,7);
  cVar14 = cStack_80;
  local_7b = 0;
                    /* try { // try from 00bf1a30 to 00bf1a3b has its CatchHandler @ 00bf1e98 */
  FUN_01910f98(plVar2,&local_88);
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  lVar18 = _UNK_00411e18;
  lVar16 = _DAT_00411e10;
  plVar3 = param_1 + 0x2f;
  param_1[0x2c] = _UNK_00411e18;
  param_1[0x2b] = lVar16;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  local_88 = 0x18;
  local_7f = 0x6d6f646e;
  local_7b = 0;
                    /* try { // try from 00bf1a84 to 00bf1a8f has its CatchHandler @ 00bf1e70 */
  uStack_87 = uVar13;
  cStack_80 = cVar14;
  FUN_01910f98(plVar3,&local_88);
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  lVar10 = _UNK_00415c78;
  lVar9 = _DAT_00415c70;
  param_1[0x31] = lVar18;
  param_1[0x30] = lVar16;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  lVar19 = *param_4;
  *param_4 = 0;
  param_1[0x48] = 0;
  param_1[0x6c] = 0;
  lVar8 = _UNK_004137b8;
  lVar7 = _DAT_004137b0;
  param_1[0x34] = lVar19;
  *(undefined2 *)(param_1 + 0x36) = 0;
  param_1[0x39] = 0;
  *(undefined4 *)(param_1 + 0x49) = 0;
  *(undefined1 *)(param_1 + 0x4a) = 0;
  param_1[0x45] = lVar18;
  param_1[0x44] = lVar16;
  param_1[0x47] = lVar10;
  param_1[0x46] = lVar9;
  param_1[0x6b] = lVar10;
  param_1[0x6a] = lVar9;
  *(undefined4 *)(param_1 + 0x6d) = 0;
  auVar22 = NEON_fmov(0x3f800000,4);
  *(long *)((long)param_1 + 700) = lVar8;
  *(long *)((long)param_1 + 0x2b4) = lVar7;
  *(long *)((long)param_1 + 0x2cc) = lVar8;
  *(long *)((long)param_1 + 0x2c4) = lVar7;
  *(undefined4 *)((long)param_1 + 0x2d4) = 0x3f800000;
  param_1[0x53] = lVar8;
  param_1[0x52] = lVar7;
  param_1[0x55] = lVar8;
  param_1[0x54] = lVar7;
  lVar16 = NEON_fmov(0x3f800000,4);
  *(undefined4 *)(param_1 + 0x56) = 0x3f800000;
  param_1[0x5c] = 0;
  param_1[0x5b] = 0;
  param_1[0x5e] = 0;
  param_1[0x5d] = 0;
  *(undefined4 *)(param_1 + 0x5f) = 0;
  *(undefined8 *)((long)param_1 + 0x32c) = 0;
  *(undefined8 *)((long)param_1 + 0x33c) = 0;
  *(undefined8 *)((long)param_1 + 0x334) = 0;
  param_1[0x4d] = auVar22._8_8_;
  param_1[0x4c] = auVar22._0_8_;
  param_1[0x4f] = 0;
  param_1[0x51] = 0;
  param_1[0x50] = 0;
  param_1[0x4e] = lVar16;
  *(undefined8 *)((long)param_1 + 0x344) = 0x3aaa64c33aaa64c3;
  uVar6 = DAT_00418d00;
  *(undefined4 *)(param_1 + 0x6e) = 0x3a83126f;
  *(undefined8 *)((long)param_1 + 0x304) = 0;
  *(undefined8 *)((long)param_1 + 0x2fc) = 0;
  *(undefined8 *)((long)param_1 + 0x314) = 0;
  *(undefined8 *)((long)param_1 + 0x30c) = 0;
  *(undefined8 *)((long)param_1 + 0x324) = 0;
  *(undefined8 *)((long)param_1 + 0x31c) = 0;
  *(undefined8 *)((long)param_1 + 0x374) = uVar6;
  param_1[0x70] = -1;
  param_1[0x71] = param_6;
  lVar16 = *param_7;
  *param_7 = 0;
  *(undefined1 *)(param_1 + 0x73) = 1;
  param_1[0x72] = lVar16;
  lVar16 = *param_3;
  *param_3 = 0;
  param_1[0x74] = lVar16;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  param_1[0x77] = 0;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  iVar5 = *(int *)(param_13 + 0x18);
  param_1[0x7d] = 0;
  param_1[0x7c] = 0;
  param_1[0x7b] = 0;
  if (iVar5 != 0) {
    if (iVar5 < 0) {
                    /* try { // try from 00bf1e68 to 00bf1e6f has its CatchHandler @ 00bf1ed4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x7b);
    }
                    /* try { // try from 00bf1bdc to 00bf1bdf has its CatchHandler @ 00bf1ed4 */
    puVar17 = (undefined8 *)FUN_0068b3fc((long)iVar5 * 0x18);
    puVar20 = puVar17 + (long)iVar5 * 3;
    param_1[0x7c] = (long)puVar17;
    param_1[0x7b] = (long)puVar17;
    param_1[0x7d] = (long)puVar20;
    do {
      *puVar17 = 0;
      puVar17[1] = 0;
      puVar17[2] = 0;
      *(undefined2 *)puVar17 = 0xffff;
      *(undefined8 *)((long)puVar17 + 4) = 0xffffffffffffffff;
      puVar17 = puVar17 + 3;
    } while (puVar17 != puVar20);
    param_1[0x7c] = (long)puVar20;
  }
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x82) = 0x3f800000;
  param_1[0x87] = 0;
  param_1[0x8c] = 0;
  param_1[0x9e] = 0;
  if (param_11 != 0) {
    param_1[0x9e] = 1;
    lVar16 = *param_12;
    param_1[0x8f] = param_12[1];
    param_1[0x8e] = lVar16;
    lVar16 = param_12[2];
    *(int *)(param_1 + 0x91) = (int)param_12[3];
    param_1[0x90] = lVar16;
    if (param_11 != 1) {
      param_1[0x9e] = 2;
      lVar16 = param_12[4];
      param_1[0x93] = param_12[5];
      param_1[0x92] = lVar16;
      lVar16 = param_12[6];
      *(int *)(param_1 + 0x95) = (int)param_12[7];
      param_1[0x94] = lVar16;
      if (param_11 != 2) {
        plVar21 = param_12 + 8;
        do {
          lVar16 = param_1[0x9e];
          param_1[0x9e] = lVar16 + 1;
          lVar18 = *plVar21;
          plVar4 = param_1 + lVar16 * 4 + 0x8e;
          plVar4[1] = plVar21[1];
          *plVar4 = lVar18;
          plVar1 = plVar21 + 3;
          lVar16 = plVar21[2];
          plVar21 = plVar21 + 4;
          *(int *)(plVar4 + 3) = (int)*plVar1;
          plVar4[2] = lVar16;
        } while (plVar21 != param_12 + param_11 * 4);
      }
    }
  }
  if (param_1[0x72] != 0) {
    if (*(char *)(param_1[2] + 8) == '\0') {
      plVar21 = param_1 + 0x2b;
      *(undefined1 *)(param_1[2] + 8) = 1;
                    /* try { // try from 00bf1cf0 to 00bf1d13 has its CatchHandler @ 00bf1f0c */
      lVar16 = FUN_00adf8c0(plVar21,plVar2,plVar21);
      lVar18 = FUN_00adf8c0(plVar21,plVar2,plVar21);
      plVar2 = param_1 + 0x30;
      param_1[0x2d] = lVar16;
      param_1[0x2e] = lVar18;
                    /* try { // try from 00bf1d1c to 00bf1d3f has its CatchHandler @ 00bf1f08 */
      lVar16 = FUN_00adf8c0(plVar2,plVar3,plVar2);
      lVar18 = FUN_00adf8c0(plVar2,plVar3,plVar2);
      param_1[0x32] = lVar16;
      param_1[0x33] = lVar18;
      if (*(char *)((long)param_1 + 0xfc) != '\0') {
        dVar23 = 0.0;
        puVar17 = param_10;
        lVar16 = param_9;
        if (param_9 != 0) {
          do {
                    /* try { // try from 00bf1d80 to 00bf1da3 has its CatchHandler @ 00bf1f10 */
            uVar15 = (**(code **)(*(long *)*puVar17 + 0x78))();
            if (dVar23 == 0.0 && ((uVar15 ^ 0xffffffff) & 1) == 0) {
              dVar23 = (double)(**(code **)(*(long *)*puVar17 + 0xb0))();
            }
            lVar16 = lVar16 + -1;
            puVar17 = puVar17 + 1;
          } while (lVar16 != 0);
        }
        param_1[0xa0] = (long)dVar23;
      }
      if (param_9 != 0) {
        param_9 = param_9 << 3;
        do {
                    /* try { // try from 00bf1dc8 to 00bf1dcf has its CatchHandler @ 00bf1f14 */
          (**(code **)(*(long *)*param_10 + 0x18))(&local_88);
          lVar16 = param_1[0x87];
          param_9 = param_9 + -8;
          param_10 = param_10 + 1;
          param_1[0x87] = lVar16 + 1;
          param_1[lVar16 + 0x83] = CONCAT71(uStack_87,local_88);
          lVar18 = param_1[0x8c];
          lVar16 = param_1[param_1[0x87] + 0x82];
          param_1[0x8c] = lVar18 + 1;
          param_1[lVar18 + 0x88] = lVar16;
        } while (param_9 != 0);
      }
      return;
    }
                    /* try { // try from 00bf1e4c to 00bf1e67 has its CatchHandler @ 00bf1f18 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(locked_)","The heap is being locked multiple times.",0x28);
  }
                    /* try { // try from 00bf1e30 to 00bf1e4b has its CatchHandler @ 00bf1f1c */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(perceptualHealthMonitor_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 00bf20b0  FUN_00bf20b0  size=520

void FUN_00bf20b0(long *param_1)

{
  undefined8 *__ptr;
  long *plVar1;
  long lVar2;
  void *pvVar3;
  
  *param_1 = (long)(PTR_DAT_0199da38 + 0x10);
  if (2 < (*(uint *)(PTR_PTR_0199da28 + 0x10) & 0xf)) {
                    /* try { // try from 00bf20ec to 00bf20ff has its CatchHandler @ 00bf22b8 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199da28,*(undefined8 *)(PTR_PTR_0199da28 + 8),
                       "Destroying VegaTracker",0x16);
  }
  if (*(long **)PTR_DAT_01997910 != (long *)0x0) {
                    /* try { // try from 00bf2118 to 00bf211b has its CatchHandler @ 00bf22bc */
    (**(code **)(**(long **)PTR_DAT_01997910 + 0x138))();
  }
  lVar2 = param_1[2];
  if (*(char *)(lVar2 + 8) != '\x01') {
                    /* try { // try from 00bf2280 to 00bf22b7 has its CatchHandler @ 00bf22c0 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(locked_)","The heap is being released but has never been locked.",0x35);
  }
  if (*(char *)(lVar2 + 9) != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"!(released_)","The heap is being released multiple times.",0x2a);
  }
  *(undefined1 *)(lVar2 + 9) = 1;
  lVar2 = param_1[0x87];
  param_1[0x9e] = 0;
  param_1[0x8c] = 0;
  for (; lVar2 != 0; lVar2 = lVar2 + -1) {
    plVar1 = (long *)param_1[lVar2 + 0x82];
    param_1[lVar2 + 0x82] = 0;
    if (plVar1 != (long *)0x0) {
      (**(code **)(*plVar1 + 8))();
    }
  }
  param_1[0x87] = 0;
  __ptr = (undefined8 *)param_1[0x80];
  while (__ptr != (undefined8 *)0x0) {
    pvVar3 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar3;
  }
  pvVar3 = (void *)param_1[0x7e];
  param_1[0x7e] = 0;
  if (pvVar3 != (void *)0x0) {
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x7b];
  if (pvVar3 != (void *)0x0) {
    param_1[0x7c] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x78];
  if (pvVar3 != (void *)0x0) {
    param_1[0x79] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[0x75];
  if (pvVar3 != (void *)0x0) {
    param_1[0x76] = (long)pvVar3;
    free(pvVar3);
  }
  plVar1 = (long *)param_1[0x74];
  param_1[0x74] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = (long *)param_1[0x72];
  param_1[0x72] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  if ((char)param_1[0x4a] != '\0') {
    *(undefined1 *)(param_1 + 0x4a) = 0;
  }
  plVar1 = (long *)param_1[0x34];
  param_1[0x44] = 0;
  param_1[0x39] = 0;
  param_1[0x34] = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  FUN_01911034(param_1 + 0x2f);
  FUN_01911034(param_1 + 0x2a);
  if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
    free((void *)param_1[0x1e]);
  }
  param_1[1] = (long)(PTR_DAT_019980e8 + 0x10);
  FUN_006f0830(param_1 + 0x11);
  FUN_006f02fc(param_1 + 4);
  return;
}


// ==== 00bf2410  FUN_00bf2410  size=24

void FUN_00bf2410(void *param_1)

{
  FUN_00bf20b0();
  free(param_1);
  return;
}


// ==== 00bf2428  FUN_00bf2428  size=10416

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00bf2428(long param_1,undefined4 *param_2,undefined8 param_3,long param_4,long param_5,
                 char *param_6,long param_7,undefined1 *param_8)

{
  long *plVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  undefined1 auVar5 [16];
  long lVar6;
  undefined8 uVar7;
  bool bVar8;
  undefined4 uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  uint uVar16;
  undefined8 uVar17;
  ulong uVar18;
  ulong *puVar19;
  undefined1 *puVar20;
  char *pcVar21;
  uint *puVar22;
  char *pcVar23;
  uint uVar24;
  long lVar25;
  long lVar26;
  long *plVar27;
  undefined4 *puVar28;
  ulong uVar29;
  undefined4 *puVar30;
  int iVar31;
  char *pcVar32;
  undefined4 *puVar33;
  int *piVar34;
  undefined8 uVar35;
  long lVar36;
  undefined8 uVar37;
  size_t __n;
  undefined8 *puVar38;
  ulong uVar39;
  long *plVar40;
  undefined8 *puVar41;
  undefined8 *puVar42;
  float *pfVar43;
  undefined4 *puVar44;
  float *pfVar45;
  undefined1 uVar46;
  ulong uVar47;
  float fVar48;
  float fVar49;
  double dVar50;
  undefined *puVar51;
  undefined8 uVar52;
  double dVar53;
  float fVar54;
  float fVar55;
  long lVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  long lVar61;
  long lVar62;
  long lVar63;
  long lVar64;
  float fVar65;
  long lVar66;
  long lVar67;
  undefined8 uVar68;
  undefined1 auVar69 [16];
  uint local_5e24;
  undefined4 *local_5dc8;
  undefined8 *local_5db0;
  undefined8 uStack_5da8;
  long local_5d98;
  undefined8 uStack_5d90;
  undefined8 local_5d88;
  long local_5d80 [2];
  long *local_5d70;
  undefined8 *local_5d50;
  long local_5d40;
  long *local_5d30;
  undefined1 auStack_5d10 [192];
  undefined1 auStack_5c50 [40];
  long local_5c28;
  undefined1 auStack_5c20 [40];
  long local_5bf8;
  undefined8 local_5bf0;
  undefined8 uStack_5be8;
  undefined4 local_5be0;
  long *local_5bd8;
  undefined8 auStack_5bc8 [10];
  ulong local_5b78;
  undefined4 *local_5b70;
  undefined4 *local_5b68;
  undefined4 *local_5b60;
  undefined8 local_5b58 [12];
  uint local_5af8 [2];
  float local_5af0 [12];
  undefined1 local_5ac0 [488];
  long local_58d8;
  long local_58d0 [4];
  size_t local_58b0;
  undefined8 local_5868;
  long *local_5860;
  long local_5858;
  long local_5850;
  undefined1 local_5848 [8];
  size_t local_5840;
  float local_5838 [4];
  size_t local_5828;
  undefined4 local_5820 [2];
  undefined8 local_5818;
  undefined1 local_5810;
  undefined8 local_57f0;
  long alStack_57e8 [2];
  long alStack_57d8 [4];
  undefined4 local_57b8;
  long local_57b0 [3];
  undefined4 local_5798 [58];
  long local_56b0;
  long local_5610;
  undefined8 local_5600;
  uint uStack_55f8;
  undefined2 uStack_55f4;
  undefined2 uStack_55f2;
  uint uStack_55f0;
  undefined2 uStack_55ec;
  undefined2 uStack_55ea;
  int iStack_55e8;
  undefined2 uStack_55e4;
  undefined2 uStack_55e2;
  undefined4 uStack_55e0;
  undefined2 uStack_55dc;
  undefined2 local_55da;
  undefined4 local_55d8;
  undefined2 uStack_55d4;
  undefined2 uStack_55d2;
  undefined6 uStack_55d0;
  undefined2 uStack_55ca;
  undefined4 uStack_55c8;
  undefined2 uStack_55c4;
  undefined2 uStack_55c2;
  undefined8 uStack_55c0;
  undefined4 uStack_55b8;
  undefined2 uStack_55b4;
  undefined2 uStack_55b2;
  undefined8 uStack_55b0;
  undefined8 local_55a8;
  long local_55a0;
  undefined4 local_5598;
  undefined1 auStack_5590 [16];
  long local_5580;
  long local_5568;
  char acStack_5560 [40];
  long local_5538;
  char acStack_5530 [480];
  ulong local_5350;
  undefined1 auStack_5340 [40];
  long local_5318;
  long local_5310 [3];
  long alStack_52f8 [37];
  ulong local_51d0;
  undefined8 uStack_51c0;
  undefined4 auStack_51b8 [2998];
  long local_22e0;
  undefined1 auStack_22d8 [40];
  long local_22b0;
  undefined1 auStack_22a8 [40];
  long local_2280;
  undefined8 uStack_2278;
  undefined8 uStack_2270;
  undefined4 local_2268;
  long local_2260;
  long lStack_2258;
  char local_2250 [44];
  char acStack_2224 [44];
  undefined1 local_21f8;
  undefined8 local_21f0;
  undefined1 local_21e7;
  char local_21e4 [52];
  undefined8 uStack_21b0;
  undefined1 auStack_21a7 [567];
  ulong local_1f70;
  undefined1 local_1f5e;
  char local_1f58;
  undefined2 local_1f50;
  undefined2 local_1f4e;
  undefined8 local_1f48;
  undefined1 local_1f40;
  undefined8 local_1f20;
  uint uStack_1f18;
  undefined4 uStack_1f14;
  uint uStack_1f10;
  undefined4 uStack_1f0c;
  undefined8 uStack_1f08;
  undefined8 local_1f00;
  undefined8 uStack_1ef8;
  undefined8 local_1ef0;
  undefined8 uStack_1ee8;
  undefined8 local_1ee0;
  undefined8 uStack_1ed8;
  undefined8 local_1ed0;
  undefined8 uStack_1ec8;
  undefined8 local_1670;
  undefined8 local_1668;
  undefined8 local_1660;
  float local_1658;
  undefined8 local_1644;
  undefined8 uStack_163c;
  undefined8 uStack_1634;
  undefined8 uStack_162c;
  undefined4 local_1624;
  undefined8 local_15c0;
  undefined8 uStack_15b8;
  undefined8 local_15b0;
  undefined4 local_15a8;
  int *local_1580;
  long *local_1570;
  long local_1560;
  char local_1548;
  long local_1540;
  undefined8 *local_1530;
  undefined4 local_1100;
  undefined1 *local_10f8;
  long *local_10e8;
  undefined4 *local_10d8;
  long *local_10c8;
  undefined4 *local_10b8;
  long *local_10a8;
  long local_1078;
  long *local_1068;
  undefined8 *local_1058;
  long *local_1048;
  undefined4 *local_1038;
  long *local_1028;
  undefined1 auStack_1010 [1016];
  char local_c18;
  undefined2 local_c10;
  undefined2 local_c0e;
  undefined8 local_c08;
  undefined1 local_c00;
  undefined1 auStack_be0 [32];
  undefined8 local_bc0;
  undefined8 uStack_bb8;
  long local_ba0;
  long local_b98;
  long local_b88;
  long local_b80;
  undefined8 auStack_b60 [3];
  undefined8 auStack_b48 [37];
  long local_a20;
  long local_a10;
  undefined8 *local_a08;
  undefined8 local_a00;
  undefined1 auStack_9f8 [8];
  size_t local_9f0;
  long local_9e8;
  long local_9e0;
  undefined8 local_9d0;
  undefined4 uStack_9c8;
  undefined4 uStack_9c4;
  undefined4 uStack_9c0;
  undefined4 uStack_9bc;
  undefined4 uStack_9b8;
  undefined8 local_9b0;
  undefined8 uStack_9a8;
  undefined8 local_9a0;
  undefined4 local_998;
  undefined8 local_990;
  undefined8 uStack_988;
  undefined8 local_980;
  undefined8 local_978;
  undefined4 local_970;
  undefined1 *local_968;
  undefined8 local_960;
  undefined2 local_958;
  undefined8 local_954;
  undefined8 uStack_94c;
  undefined4 local_944;
  undefined2 local_940;
  undefined8 local_93c;
  undefined4 local_934;
  undefined8 local_930;
  undefined4 local_928;
  undefined1 local_924;
  undefined8 local_920;
  undefined2 local_918;
  undefined4 local_914;
  undefined2 local_910;
  undefined8 local_90c;
  undefined1 local_904;
  undefined8 local_900;
  undefined2 local_8f8;
  undefined1 local_8f4;
  undefined4 local_8f0;
  undefined8 local_8ec;
  undefined8 uStack_8e4;
  undefined1 local_8dc;
  undefined8 local_8d8;
  undefined8 local_8d0;
  undefined4 local_8c8;
  undefined2 local_8c4;
  undefined4 local_8c0;
  undefined1 local_8bc;
  undefined8 local_8b8;
  undefined8 uStack_8b0;
  undefined8 local_8a8;
  undefined4 local_8a0;
  undefined8 local_89c;
  undefined8 uStack_894;
  undefined8 local_88c;
  undefined2 local_884;
  undefined4 local_880;
  undefined1 local_87c;
  undefined4 local_878;
  undefined2 local_874;
  undefined1 local_872;
  undefined4 local_870;
  undefined1 local_86c;
  undefined8 local_868;
  undefined8 uStack_860;
  undefined4 local_858;
  undefined8 local_854;
  undefined4 local_84c;
  undefined2 local_848;
  undefined4 local_844;
  undefined1 local_840;
  undefined8 local_83c;
  undefined8 uStack_834;
  undefined4 local_82c;
  undefined8 local_828;
  undefined8 uStack_820;
  undefined2 local_818;
  undefined1 local_816;
  undefined8 local_810;
  undefined4 auStack_808 [10];
  ulong local_7e0;
  long lStack_7d8;
  long *local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  long lStack_7b8;
  undefined4 *local_7b0;
  ulong uStack_7a8;
  undefined8 *local_7a0;
  long lStack_798;
  undefined8 *local_790;
  undefined1 auStack_788 [16];
  long local_778;
  undefined8 local_770;
  undefined1 local_768;
  undefined1 auStack_760 [212];
  float afStack_68c [171];
  ulong local_3e0;
  char local_3c8;
  undefined2 local_3c0;
  undefined2 local_3be;
  undefined8 local_3b8;
  undefined1 local_3b0;
  undefined4 local_390 [2];
  undefined8 local_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined4 local_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  undefined4 local_348;
  undefined8 local_340;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined8 local_328;
  undefined8 local_320;
  long local_2d0;
  undefined8 local_2c0 [3];
  undefined4 local_2a8 [74];
  undefined8 local_180;
  long *local_170;
  long local_168;
  long *local_160;
  undefined1 local_158;
  undefined8 local_148;
  undefined8 local_120;
  undefined8 local_118;
  undefined4 auStack_110 [10];
  long local_e8;
  undefined2 local_e0;
  char cStack_d0;
  undefined2 local_c8;
  undefined2 local_c6;
  undefined8 local_c0;
  undefined1 local_b8;
  long local_98;
  
  lVar6 = tpidr_el0;
  local_98 = *(long *)(lVar6 + 0x28);
  if (*(long *)(param_1 + 0x1a0) == 0) {
    pcVar23 = "(trackTracker_) != nullptr";
LAB_00bf4bcc:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,pcVar23,&DAT_0040e0d9,0);
  }
  if (*(long **)(param_1 + 0x3a0) == (long *)0x0) {
    pcVar23 = "(poseEstimator_) != nullptr";
    goto LAB_00bf4bcc;
  }
  uVar10 = (**(code **)(**(long **)(param_1 + 0x3a0) + 0x40))();
  cStack_d0 = 0;
  local_c8 = 10;
  if ((uVar10 & 1) == 0) {
    local_c6 = 0x68;
    local_c0 = 0x7ffffffe;
    local_b8 = 0;
                    /* try { // try from 00bf24f4 to 00bf24f7 has its CatchHandler @ 00bf4f00 */
    FUN_00f16a28(&local_c8);
  }
  else {
    local_c6 = 0x67;
    local_c0 = 0x7ffffffe;
    local_b8 = 0;
                    /* try { // try from 00bf24d8 to 00bf24db has its CatchHandler @ 00bf4f08 */
    FUN_00f16a28(&local_c8);
  }
  cStack_d0 = '\x01';
  uVar17 = *(undefined8 *)(param_2 + 2);
  puVar42 = (undefined8 *)(param_7 + 0x28);
  *puVar42 = uVar17;
  puVar44 = (undefined4 *)(param_7 + 0x20);
  *puVar44 = *param_2;
  lVar11 = *(long *)(param_5 + 8);
  lVar56 = *(long *)(param_5 + 0x10);
  if (*(long *)(param_1 + 0x228) < 0) {
    *(undefined8 *)(param_1 + 0x228) = uVar17;
  }
  local_5820[0] = 0x6f000a;
  local_5818 = 0x7ffffffe;
  local_5810 = 0;
  if ((uVar10 & 1) != 0) {
                    /* try { // try from 00bf255c to 00bf2563 has its CatchHandler @ 00bf4ef8 */
    FUN_00f16a28(local_5820);
  }
  uVar47 = (lVar56 - lVar11 >> 3) * -0x1111111111111111;
  __n = (size_t)(int)uVar47;
  local_5840 = __n;
  local_5828 = __n;
  if (uVar47 << 0x20 != 0) {
    memset(local_5848,0xff,__n);
  }
  if (0 < (int)uVar47) {
    uVar18 = 0;
    puVar28 = param_2 + 0xe;
    do {
      fVar48 = (float)puVar28[6];
      local_5848[uVar18] = (char)uVar18;
      fVar49 = fVar48;
      if (INFINITY <= ABS(fVar48)) {
        fVar49 = -800.0;
      }
      if (ABS(fVar48) <= INFINITY) {
        fVar48 = fVar49;
      }
      local_5838[uVar18] = fVar48;
      lVar56 = *(long *)(param_2 + uVar18 * 2 + 4);
      uVar18 = uVar18 + 1;
      lVar11 = **(long **)(param_7 + 0x728);
      **(long **)(param_7 + 0x728) = lVar11 + 1;
      *(float *)(*(long *)(param_7 + 0x718) + lVar11 * 4) = (float)((double)lVar56 / 1000000000.0);
      lVar11 = **(long **)(param_7 + 0x708);
      **(long **)(param_7 + 0x708) = lVar11 + 1;
      *(undefined4 *)(*(long *)(param_7 + 0x6f8) + lVar11 * 4) = *puVar28;
      puVar28 = puVar28 + 1;
    } while ((uVar47 & 0xffffffff) != uVar18);
  }
  local_5858 = 0;
  local_5860 = (long *)0x0;
  local_5850 = 0;
  lVar11 = local_5858;
  if (*(char *)(param_1 + 0x10b) != '\0') {
    lVar56 = *(long *)(param_1 + 0x18);
    lVar11 = (long)*(int *)(param_1 + 0xf8);
                    /* try { // try from 00bf266c to 00bf2687 has its CatchHandler @ 00bf5078 */
    uVar17 = FUN_007f0050(lVar56 + 8);
    plVar12 = (long *)FUN_016f173c(uVar17,lVar11 * 4 + 0x28,8,&local_5600,0);
    plVar40 = local_5860;
    *plVar12 = lVar56;
    plVar12[1] = lVar11;
    plVar12[4] = CONCAT26(uStack_55ea,CONCAT24(uStack_55ec,uStack_55f0));
    plVar12[3] = CONCAT26(uStack_55f2,CONCAT24(uStack_55f4,uStack_55f8));
    plVar12[2] = CONCAT44(local_5600._4_4_,(uint)local_5600);
    local_5850 = 0;
    local_5860 = plVar12 + 5;
    if (plVar40 != (long *)0x0) {
      lVar56 = plVar40[-1];
      lVar25 = plVar40[-2];
      uStack_55f0 = (uint)lVar56;
      uStack_55ec = (undefined2)((ulong)lVar56 >> 0x20);
      uStack_55ea = (undefined2)((ulong)lVar56 >> 0x30);
      uStack_55f8 = (uint)lVar25;
      uStack_55f4 = (undefined2)((ulong)lVar25 >> 0x20);
      uStack_55f2 = (undefined2)((ulong)lVar25 >> 0x30);
      local_5600._0_4_ = (uint)plVar40[-3];
      local_5600._4_4_ = (int)((ulong)plVar40[-3] >> 0x20);
      lVar56 = plVar40[-5];
      puVar41 = &local_5600;
      do {
        puVar38 = (undefined8 *)puVar41[2];
                    /* try { // try from 00bf26d4 to 00bf26e3 has its CatchHandler @ 00bf51ec */
        uVar17 = FUN_007f0050(lVar56 + 8);
        FUN_016f194c(uVar17,puVar41);
        puVar41 = puVar38;
      } while (puVar38 != (undefined8 *)0x0);
    }
  }
  local_5858 = lVar11;
  uVar7 = _UNK_00415c78;
  uVar17 = _DAT_00415c70;
  local_5850 = 0;
  local_390[0] = 0xffffffff;
  uVar68 = NEON_fmov(0xbf800000,4);
  local_160 = &local_5850;
  local_388 = 0xffffffffffffffff;
  local_370 = 0;
  uStack_378 = _UNK_00415c78;
  local_380 = _DAT_00415c70;
  local_368 = 0;
  local_350 = 0;
  uStack_358 = _UNK_00415c78;
  local_360 = _DAT_00415c70;
  local_348 = 0;
  local_330 = 0;
  uStack_32c = 0;
  local_340 = 0;
  uStack_338 = 0;
  uStack_334 = 0;
  local_2d0 = 0;
  local_180 = 0;
  local_158 = 0;
  local_148 = 0;
  local_120 = 0;
  local_e8 = 0;
  local_e0 = 0;
  local_5868 = 0;
  local_328 = uVar68;
  local_170 = local_5860;
  local_168 = local_5858;
  local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
  if (((local_5840 == 0xffffffffffffffff) ||
      (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600),
      *(long *)(param_2 + 0xc) == -1)) ||
     (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600),
     local_5828 == 0xffffffffffffffff)) goto LAB_00bf4bb4;
                    /* try { // try from 00bf27d0 to 00bf27f3 has its CatchHandler @ 00bf5070 */
  puVar28 = local_390;
  uVar18 = (**(code **)(**(long **)(param_1 + 0x3a0) + 0x18))
                     (*(long **)(param_1 + 0x3a0),*(undefined4 *)(param_7 + 0x20),
                      *(undefined8 *)(param_7 + 0x28),local_5840,local_5848,*(long *)(param_2 + 0xc)
                      ,param_2 + 4);
  puVar51 = PTR_PTR_0199da28;
  if ((uVar18 & 1) != 0) {
                    /* try { // try from 00bf2804 to 00bf281f has its CatchHandler @ 00bf5110 */
    uVar18 = (**(code **)(**(long **)(param_1 + 0x3a0) + 0x40))();
    if ((uVar18 & 1) == 0) {
      local_5e24 = 0;
    }
    else {
      local_5e24 = (**(code **)(**(long **)(param_1 + 0x3a0) + 0x50))();
    }
                    /* try { // try from 00bf2890 to 00bf28ab has its CatchHandler @ 00bf5110 */
    (**(code **)(**(long **)(param_1 + 0x3a0) + 0x20))();
    *(ulong *)(param_7 + 0x198) = CONCAT44(local_330,uStack_334);
    *(undefined4 *)(param_7 + 0x1a0) = uStack_32c;
    FUN_00f16bdc(local_5820);
    local_3c8 = 0;
    local_3c0 = 10;
    if ((uVar10 & 1) == 0) {
      local_3be = 0x6a;
      local_3b8 = 0x7ffffffe;
      local_3b0 = 0;
                    /* try { // try from 00bf2900 to 00bf2903 has its CatchHandler @ 00bf4e78 */
      FUN_00f16a28(&local_3c0);
    }
    else {
      local_3be = 0x69;
      local_3b8 = 0x7ffffffe;
      local_3b0 = 0;
                    /* try { // try from 00bf28e0 to 00bf28e3 has its CatchHandler @ 00bf4e7c */
      FUN_00f16a28(&local_3c0);
    }
    local_3c8 = '\x01';
    local_58b0 = __n;
    if (uVar47 << 0x20 != 0) {
      memset(local_58d0,0,-(uVar47 >> 0x1f & 1) & 0xfffffff800000000 | (uVar47 & 0xffffffff) << 3);
    }
    local_58d8 = 0;
    FUN_00bf60f8(local_5b58,__n);
    local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
    if ((local_58b0 != 0xffffffffffffffff) &&
       (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600), local_58d8 != -1)) {
      lVar11 = *(long *)(param_5 + 8);
      uVar47 = (*(long *)(param_5 + 0x10) - lVar11 >> 3) * -0x1111111111111111;
      if (0 < (int)uVar47) {
        uVar18 = 0;
        while( true ) {
                    /* try { // try from 00bf29c0 to 00bf29cb has its CatchHandler @ 00bf5138 */
          FUN_015c7b6c(&local_5600,lVar11 + uVar18 * 0x78,5);
          lVar11 = CONCAT26(uStack_55f2,CONCAT24(uStack_55f4,uStack_55f8));
          local_58d0[uVar18] = lVar11;
          if (lVar11 != 0) {
            FUN_0192a790(0xffffffff,PTR_DAT_01997970 + (long)iStack_55e8 * 4);
          }
          plVar40 = (long *)CONCAT26(uStack_55ea,CONCAT24(uStack_55ec,uStack_55f0));
          if ((plVar40 == (long *)0x0) ||
             (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar40 + 1), lVar11 != 0)) {
            lVar11 = local_58d0[uVar18];
          }
          else {
            (**(code **)(*plVar40 + 0x10))(plVar40);
            FUN_01910a4c(plVar40);
            lVar11 = local_58d0[uVar18];
          }
          if (lVar11 != 0) {
            local_5600._0_4_ = 0;
            local_5600._4_4_ = 0x1010000;
            uStack_55f0 = 0;
            uStack_55ec = 0;
            uStack_55f8 = 0;
            uStack_55f4 = 0;
            uStack_55f2 = 0;
            uStack_55ea = 0x101;
            uStack_55e0 = 0;
            uStack_55dc = 0;
            iStack_55e8 = 0;
            uStack_55e4 = 0;
            uStack_55e2 = 0;
            local_55da = 0x101;
            uStack_55d0 = 0;
            local_55d8 = 0;
            uStack_55d4 = 0;
            uStack_55d2 = 0;
            uStack_55ca = 0x101;
            uStack_55c0._0_6_ = 0;
            uStack_55c8 = 0;
            uStack_55c4 = 0;
            uStack_55c2 = 0;
            uStack_55c0._6_2_ = 0x101;
            uStack_55b0._0_6_ = 0;
            uStack_55b8 = 0;
            uStack_55b4 = 0;
            uStack_55b2 = 0;
            uStack_55b0._6_2_ = 0x101;
            local_55a8 = 0;
            local_5ac0[uVar18 * 0xa0] = (char)uVar18;
            uVar35 = local_55a8;
            iVar31 = *(int *)(lVar11 + 0x78);
            uVar4 = *(int *)(lVar11 + 0x70) - iVar31;
            if (0 < (int)uVar4) {
              puVar41 = (undefined8 *)(lVar11 + 0x10 + (long)iVar31 * 0x10);
              uVar52 = puVar41[1];
              uVar37 = *puVar41;
              uStack_55f8 = (uint)uVar52;
              uStack_55f4 = (undefined2)((ulong)uVar52 >> 0x20);
              uStack_55f2 = (undefined2)((ulong)uVar52 >> 0x30);
              local_5600._0_4_ = (uint)uVar37;
              local_5600._4_4_ = (int)((ulong)uVar37 >> 0x20);
              if (uVar4 != 1) {
                lVar56 = (ulong)uVar4 - 1;
                puVar22 = &uStack_55f0;
                do {
                  iVar31 = iVar31 + 1;
                  puVar41 = (undefined8 *)(lVar11 + 0x10 + (long)iVar31 * 0x10);
                  uVar37 = *puVar41;
                  lVar56 = lVar56 + -1;
                  *(undefined8 *)(puVar22 + 2) = puVar41[1];
                  *(undefined8 *)puVar22 = uVar37;
                  puVar22 = puVar22 + 4;
                } while (lVar56 != 0);
              }
            }
            uStack_1ef8 = CONCAT26(uStack_55d2,CONCAT24(uStack_55d4,local_55d8));
            local_1f00 = CONCAT26(local_55da,CONCAT24(uStack_55dc,uStack_55e0));
            uStack_1ee8 = CONCAT26(uStack_55c2,CONCAT24(uStack_55c4,uStack_55c8));
            local_1ef0 = CONCAT26(uStack_55ca,uStack_55d0);
            uStack_1ed8 = CONCAT26(uStack_55b2,CONCAT24(uStack_55b4,uStack_55b8));
            local_1ee0 = CONCAT26(uStack_55c0._6_2_,(undefined6)uStack_55c0);
            local_1ed0 = CONCAT26(uStack_55b0._6_2_,(undefined6)uStack_55b0);
            uVar37 = CONCAT26(uStack_55f2,CONCAT24(uStack_55f4,uStack_55f8));
            local_1f20 = CONCAT44(local_5600._4_4_,(uint)local_5600);
            uStack_1f08 = CONCAT26(uStack_55e2,CONCAT24(uStack_55e4,iStack_55e8));
            uVar52 = CONCAT26(uStack_55ea,CONCAT24(uStack_55ec,uStack_55f0));
            uStack_1ec8 = local_55a8;
            uStack_1f18 = uStack_55f8;
            uStack_1f14 = (undefined4)((ulong)uVar37 >> 0x20);
            uStack_1f10 = uStack_55f0;
            uStack_1f0c = (undefined4)((ulong)uVar52 >> 0x20);
            uVar16 = *(uint *)(lVar11 + 0xa0);
            local_5b58[uVar18 * 0x14 + 1] = uVar37;
            local_5b58[uVar18 * 0x14] = local_1f20;
            local_5b58[uVar18 * 0x14 + 3] = uStack_1f08;
            local_5b58[uVar18 * 0x14 + 2] = uVar52;
            *(undefined8 *)(local_5af8 + uVar18 * 0x28 + -6) = uStack_1ed8;
            *(undefined8 *)(local_5af8 + uVar18 * 0x28 + -8) = local_1ee0;
            *(undefined8 *)(local_5af8 + uVar18 * 0x28 + -2) = uVar35;
            *(undefined8 *)(local_5af8 + uVar18 * 0x28 + -4) = local_1ed0;
            local_5b58[uVar18 * 0x14 + 5] = uStack_1ef8;
            local_5b58[uVar18 * 0x14 + 4] = local_1f00;
            *(undefined8 *)(local_5af8 + uVar18 * 0x28 + -10) = uStack_1ee8;
            local_5b58[uVar18 * 0x14 + 6] = local_1ef0;
            local_5af8[uVar18 * 0x28] = uVar4;
            local_5af8[uVar18 * 0x28 + 1] = uVar16;
          }
          uVar18 = uVar18 + 1;
          if (uVar18 == (uVar47 & 0xffffffff)) break;
          lVar11 = *(long *)(param_5 + 8);
        }
      }
      local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
      if ((*(long *)(param_1 + 0x460) != -1) &&
         (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600),
         *(long *)(param_1 + 0x4f0) != -1)) {
        lVar11 = param_1 + 0x440;
                    /* try { // try from 00bf2b5c to 00bf2b6f has its CatchHandler @ 00bf4ef4 */
        FUN_015f17c0(auStack_760,*(long *)(param_1 + 0x460),lVar11,*(long *)(param_1 + 0x4f0),
                     param_1 + 0x470);
        local_5b68 = (undefined4 *)0x0;
        local_5b70 = (undefined4 *)0x0;
        local_5b60 = (undefined4 *)0x0;
        if (local_3e0 != 0) {
          puVar30 = (undefined4 *)(param_4 + 0x18);
          uVar47 = 0;
          pfVar43 = local_5af0;
          pfVar45 = afStack_68c;
          uVar18 = local_3e0;
          do {
            if (local_58d0[uVar47] != 0) {
              local_5600._0_4_ = *puVar30;
              if (local_5b68 == local_5b60) {
                    /* try { // try from 00bf2c70 to 00bf2c7b has its CatchHandler @ 00bf5118 */
                FUN_00705744(&local_5b70,&local_5600);
              }
              else {
                *local_5b68 = *puVar30;
                local_5b68 = local_5b68 + 1;
              }
              fVar49 = pfVar45[-1];
              fVar48 = *pfVar45 * (float)param_2[uVar47 + 0xe];
              if (*(int *)(local_58d0[uVar47] + 0xa0) == 0) {
                *pfVar43 = fVar49;
                pfVar43[1] = fVar48;
                pfVar43[2] = fVar49 + 0.020833334;
                pfVar43[3] = fVar48 * 0.375;
                fVar48 = fVar48 * 0.375 * 0.375;
                fVar49 = fVar49 + 0.020833334 + 0.020833334;
                pfVar43[4] = fVar49;
                pfVar43[5] = fVar48;
                fVar48 = fVar48 * 0.375;
                fVar49 = fVar49 + 0.020833334;
                pfVar43[6] = fVar49;
                pfVar43[7] = fVar48;
                fVar48 = fVar48 * 0.375;
                fVar49 = fVar49 + 0.020833334;
                pfVar43[8] = fVar49;
                pfVar43[9] = fVar48;
                fVar49 = fVar49 * 0.25;
                fVar48 = fVar48 * 0.375;
              }
              else {
                if (*(int *)(local_58d0[uVar47] + 0xa0) != 1) {
                    /* try { // try from 00bf4be0 to 00bf4bfb has its CatchHandler @ 00bf5120 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(0,"Fatal error","Invalid SubsampleMethod",0x17);
                }
                fVar54 = fVar48 * 1.5 * 0.5;
                fVar48 = fVar49 + 0.041666668 + 0.011666667;
                *pfVar43 = fVar49 + 0.041666668;
                pfVar43[1] = fVar54;
                fVar54 = fVar54 * 0.21000001;
                fVar49 = fVar48 + 0.011666667;
                pfVar43[2] = fVar48;
                pfVar43[3] = fVar54;
                fVar54 = fVar54 * 0.21000001;
                fVar65 = fVar49 + 0.011666667;
                pfVar43[4] = fVar49;
                pfVar43[5] = fVar54;
                fVar54 = fVar54 * 0.21000001;
                fVar55 = fVar65 + 0.011666667;
                fVar48 = fVar54 * 0.21000001;
                pfVar43[6] = fVar65;
                pfVar43[7] = fVar54;
                fVar49 = fVar55 * 0.14;
                pfVar43[8] = fVar55;
                pfVar43[9] = fVar48;
                fVar48 = fVar48 * 0.21000001;
              }
              pfVar43[10] = fVar49 + 0.083333336;
              pfVar43[0xb] = fVar48;
              uVar18 = local_3e0;
            }
            uVar47 = uVar47 + 1;
            pfVar43 = pfVar43 + 0x28;
            puVar30 = puVar30 + 8;
            pfVar45 = pfVar45 + 0x38;
          } while (uVar47 < uVar18);
        }
        uVar24 = (uint)(*(char *)(param_1 + 0x1b1) == '\0');
        uVar16 = (uint)(*(char *)(param_1 + 0x1b0) == '\0');
        uVar4 = uVar16 | local_5e24 | uVar24;
        uVar46 = (undefined1)uVar4;
        uVar47 = (ulong)uVar4;
        lVar56 = param_7;
        local_5dc8 = param_2;
        if (uVar16 == 0 && ((local_5e24 & 1) == 0 && uVar24 == 0)) goto LAB_00bf2dd4;
        if ((*(uint *)(PTR_PTR_0199da28 + 0x10) & 0xf) < 3) goto LAB_00bf2dd4;
        if ((DAT_019c4f50 & 1) == 0) goto LAB_00bf4c4c;
LAB_00bf2d5c:
        uVar46 = (undefined1)uVar47;
        lVar13 = FUN_018f5418();
        lVar25 = DAT_019c4fa0;
        if (lVar13 < DAT_019c4fa0) {
LAB_00bf2dc4:
          FUN_0192a790(1,&DAT_019c4fb0);
        }
        else {
          lVar13 = FUN_0192a4f0(DAT_019c4fa0,DAT_019c4fa8 + lVar13);
          if (lVar13 != lVar25) goto LAB_00bf2dc4;
          uVar9 = FUN_0192a640(0,&DAT_019c4fb0);
                    /* try { // try from 00bf2da4 to 00bf2dbf has its CatchHandler @ 00bf4cdc */
          FUN_006bebd8(PTR_PTR_0199da28,3,
                       "{}Performing big search to recover from bad map tracking or new reloc.",0x46
                       ,uVar9);
        }
LAB_00bf2dd4:
        local_9d0 = 0;
        uStack_9c8 = 0;
        local_a10 = 0;
        local_a08 = (undefined8 *)0x0;
        local_a00 = 0;
        local_9f0 = 0;
        local_9e0 = 0;
        local_9e8 = 0;
        uStack_9bc = (undefined4)_UNK_004137b8;
        uStack_9b8 = (undefined4)((ulong)_UNK_004137b8 >> 0x20);
        uStack_9c4 = (undefined4)_DAT_004137b0;
        uStack_9c0 = (undefined4)((ulong)_DAT_004137b0 >> 0x20);
        local_9a0 = 0;
        uStack_9a8 = uVar7;
        local_9b0 = uVar17;
        local_998 = 0;
        local_980 = 0;
        local_990 = 0;
        uStack_988 = 0;
        local_970 = 0xffffffff;
        local_960 = DAT_00417d58;
        uStack_94c = _UNK_0040fc68;
        local_954 = _DAT_0040fc60;
        local_93c = DAT_00418b10;
        local_934 = 3;
        local_944 = 0x3f800000;
        local_958 = 0;
        local_940 = 0x101;
        local_930 = DAT_00418df8;
        local_928 = 0x14;
        local_924 = 1;
        local_920 = DAT_00418030;
        local_918 = 0x46;
        local_910 = 4000;
        local_914 = 0x3f4ccccd;
        local_90c = DAT_00418f48;
        local_904 = 1;
        local_900 = DAT_00418fe8;
        local_8f8 = 0x28;
        local_8f4 = 0;
        local_8f0 = 0;
        local_8ec = 0xffffffffffffffff;
        uStack_8e4 = DAT_00418f50;
        local_8dc = 0;
        local_8d0 = DAT_004190b8;
        local_8d8 = 0x343960000;
        local_8c8 = 0x43c80000;
        local_8c0 = 0x3f000000;
        local_8c4 = 1;
        local_8bc = 0;
        uStack_8b0 = _UNK_00413448;
        local_8b8 = _DAT_00413440;
        local_8a8 = DAT_004184f8;
        local_8a0 = 1;
        uStack_894 = _UNK_00410cf8;
        local_89c = _DAT_00410cf0;
        local_88c = 0xa3e4ccccd;
        local_884 = 0x101;
        local_878 = 200;
        local_880 = 0x7fffffff;
        local_872 = 1;
        local_870 = 1;
        local_87c = 0;
        local_874 = 0;
        local_86c = 0;
        uStack_860 = _UNK_004121f8;
        local_868 = _DAT_004121f0;
        local_858 = 0x40800000;
        local_854 = 0xffffffffffffffff;
        local_84c = 0xffffffff;
        local_848 = 0;
        local_844 = 0x40a00000;
        local_840 = 4;
        uStack_834 = _UNK_00415378;
        local_83c = _DAT_00415370;
        local_82c = 0;
        uStack_820 = _UNK_00414118;
        local_828 = _DAT_00414110;
        local_818 = 0x100;
        local_816 = 0;
        local_778 = 0;
        lStack_7d8 = 0;
        local_7e0 = 0;
        uStack_7c8 = 0;
        local_7d0 = (long *)0x0;
        lStack_7b8 = 0;
        local_7c0 = 0;
        uStack_7a8 = 0;
        local_7b0 = (undefined4 *)0x0;
        lStack_798 = 0;
        local_7a0 = (undefined8 *)0x0;
        local_790 = (undefined8 *)0x0;
        local_770 = 0xffffffffffffffff;
        local_768 = 0;
        local_978 = uVar68;
        if (local_58d8 == -1) goto LAB_00bf4bb4;
        local_a08 = local_5b58;
        local_a10 = local_58d8;
        if (*(long *)(param_1 + 0x460) == -1) goto LAB_00bf4bb4;
        local_9f0 = local_5840;
        local_9e8 = *(long *)(param_1 + 0x460);
        local_9e0 = lVar11;
        __memcpy_chk(auStack_9f8,local_5848,local_5840,0x298);
        uStack_9c8 = (undefined4)uStack_378;
        uStack_9c4 = (undefined4)((ulong)uStack_378 >> 0x20);
        local_9d0 = local_380;
        uStack_9c0 = (undefined4)local_370;
        uStack_9bc = (undefined4)((ulong)local_370 >> 0x20);
        uStack_9b8 = local_368;
        uStack_9a8 = uStack_358;
        local_9b0 = local_360;
        local_9a0 = local_350;
        uStack_988 = CONCAT44(uStack_334,uStack_338);
        local_980 = CONCAT44(uStack_32c,local_330);
        local_998 = local_348;
        local_978 = local_328;
        local_990 = local_340;
        local_768 = local_e0._1_1_;
        local_970 = *puVar44;
        local_968 = auStack_760;
        local_5b78 = 0;
        local_a20 = 0;
        uVar47 = *(ulong *)(param_1 + 0x220);
        lVar11 = param_1 + 0x1d0;
        if (uVar47 != 0) {
          lVar25 = local_2d0 << 3;
          if (lVar25 == 0) {
            if (uVar47 < 2) {
              uVar39 = 0;
            }
            else {
              uVar39 = uVar47 & 0xfffffffffffffffe;
              uVar18 = uVar39;
              do {
                uVar18 = uVar18 - 2;
              } while (uVar18 != 0);
              if (uVar47 == uVar39) {
                uVar47 = 0;
                goto LAB_00bf3218;
              }
            }
            uVar47 = uVar47 - uVar39;
            do {
              uVar47 = uVar47 - 1;
            } while (uVar47 != 0);
          }
          else {
            uVar18 = 0;
            do {
              lVar13 = local_a20;
              if (*(char *)(param_1 + uVar18 + 0x1b8) != '\x01') {
                piVar34 = (int *)(lVar11 + uVar18 * 8);
                lVar36 = 0;
                lVar15 = lVar25;
                piVar14 = (int *)((long)&local_320 + 4);
                do {
                  if ((piVar14[-1] == *piVar34) && (*piVar14 == piVar34[1])) {
                    if (lVar15 != 0) {
                      lVar36 = lVar36 >> 0x1b;
                      uVar52 = *(undefined8 *)((long)local_2c0 + lVar36);
                      uVar35 = *(undefined8 *)piVar34;
                      uVar9 = *(undefined4 *)((long)local_2a8 + lVar36);
                      uVar37 = *(undefined8 *)((long)local_2c0 + lVar36 + 0x10);
                      lVar15 = local_a20 * 4;
                      lVar26 = local_a20 * 4;
                      local_a20 = local_a20 + 1;
                      auStack_b60[lVar26 + 1] = *(undefined8 *)((long)local_2c0 + lVar36 + 8);
                      auStack_b60[lVar15] = uVar52;
                      *(undefined4 *)(auStack_b48 + lVar13 * 4) = uVar9;
                      puVar41 = auStack_5bc8 + local_5b78;
                      local_5b78 = local_5b78 + 1;
                      *puVar41 = uVar35;
                      auStack_b48[lVar13 * 4 + -1] = uVar37;
                    }
                    break;
                  }
                  lVar36 = lVar36 + 0x100000000;
                  lVar15 = lVar15 + -8;
                  piVar14 = piVar14 + 2;
                } while (lVar15 != 0);
              }
              uVar18 = uVar18 + 1;
            } while (uVar18 != uVar47);
            uVar47 = local_5b78;
            if (local_5b78 == 0xffffffffffffffff) goto LAB_00bf4bb4;
          }
        }
LAB_00bf3218:
        local_7a0 = auStack_5bc8;
        uStack_7a8 = uVar47;
        if (local_a20 == -1) goto LAB_00bf4bb4;
        lStack_798 = local_a20;
        uVar18 = (local_e8 * 0xc >> 2) * -0x5555555555555555;
        local_790 = auStack_b60;
        uVar47 = uVar18;
        if (local_7e0 <= uVar18) {
          uVar47 = local_7e0;
        }
        if (uVar47 != 0) {
          if (uVar47 < 8) {
            uVar29 = 0;
          }
          else {
            auVar69._8_8_ = 0;
            auVar69._0_8_ = uVar47 - 1;
            bVar8 = SUB168(auVar69 * ZEXT816(0xc),8) == 0;
            uVar39 = (uVar47 - 1) * 0xc;
            uVar29 = 0;
            if (((((!CARRY8((long)&local_810 + 4,uVar39)) && (bVar8)) &&
                 (!CARRY8((ulong)auStack_808,uVar39))) &&
                ((bVar8 && (!CARRY8((ulong)&local_810,uVar39))))) && (bVar8)) {
              uVar29 = uVar47 & 0xfffffffffffffff8;
              plVar40 = &local_810;
              plVar12 = &local_e8;
              uVar39 = uVar29;
              do {
                lVar15 = plVar12[-3];
                lVar36 = plVar12[-4];
                lVar13 = plVar12[-1];
                lVar25 = plVar12[-2];
                lVar26 = plVar12[-6];
                lVar64 = plVar12[3];
                lVar63 = plVar12[2];
                lVar62 = plVar12[5];
                lVar61 = plVar12[4];
                lVar67 = plVar12[1];
                lVar66 = *plVar12;
                uVar39 = uVar39 - 8;
                plVar40[1] = plVar12[-5];
                *plVar40 = lVar26;
                plVar40[3] = lVar15;
                plVar40[2] = lVar36;
                plVar40[9] = lVar64;
                plVar40[8] = lVar63;
                plVar40[0xb] = lVar62;
                plVar40[10] = lVar61;
                plVar40[5] = lVar13;
                plVar40[4] = lVar25;
                plVar40[7] = lVar67;
                plVar40[6] = lVar66;
                plVar40 = plVar40 + 0xc;
                plVar12 = plVar12 + 0xc;
              } while (uVar39 != 0);
              if (uVar47 == uVar29) goto LAB_00bf32bc;
            }
          }
          lVar25 = uVar47 - uVar29;
          puVar30 = auStack_110 + uVar29 * 3;
          puVar33 = auStack_808 + uVar29 * 3;
          do {
            uVar9 = *puVar30;
            lVar25 = lVar25 + -1;
            *(undefined8 *)(puVar33 + -2) = *(undefined8 *)(puVar30 + -2);
            *puVar33 = uVar9;
            puVar30 = puVar30 + 3;
            puVar33 = puVar33 + 3;
          } while (lVar25 != 0);
        }
LAB_00bf32bc:
        bVar8 = local_7e0 <= uVar18;
        lVar25 = uVar18 - local_7e0;
        local_7e0 = uVar18;
        if (bVar8 && lVar25 != 0) {
          lVar25 = uVar18 - uVar47;
          puVar41 = (undefined8 *)((long)&local_118 + uVar47 * 0xc);
          puVar38 = (undefined8 *)((long)&local_810 + uVar47 * 0xc);
          do {
            uVar35 = *puVar41;
            lVar25 = lVar25 + -1;
            *(undefined4 *)(puVar38 + 1) = *(undefined4 *)(puVar41 + 1);
            *puVar38 = uVar35;
            puVar41 = (undefined8 *)((long)puVar41 + 0xc);
            puVar38 = (undefined8 *)((long)puVar38 + 0xc);
          } while (lVar25 != 0);
        }
        local_818 = CONCAT11(local_818._1_1_,uVar46) & 0xff01;
        if (*(long *)(local_5dc8 + 0xc) == -1) goto LAB_00bf4bb4;
        local_778 = *(long *)(local_5dc8 + 0x12);
        lStack_7b8 = *(long *)(local_5dc8 + 0xc);
        local_7b0 = param_2 + 4;
        __memcpy_chk(auStack_788,local_5dc8 + 0xe,local_778 << 2,0x28);
        local_770 = local_388;
        if (*(char *)(param_1 + 0x10b) != '\0') {
          lVar25 = *local_160;
          if ((lVar25 == -1) || ((local_170 == (long *)0x0 && (lVar25 != 0)))) goto LAB_00bf4bb4;
          local_7d0 = local_170;
          lStack_7d8 = lVar25;
        }
                    /* try { // try from 00bf337c to 00bf337f has its CatchHandler @ 00bf4ef0 */
        uVar47 = FUN_017653d8();
        uVar35 = *(undefined8 *)(param_1 + 0x18);
                    /* try { // try from 00bf3394 to 00bf339f has its CatchHandler @ 00bf4eec */
        (**(code **)(**(long **)(param_1 + 0x1a0) + 0x18))
                  (&local_5600,*(long **)(param_1 + 0x1a0),0);
                    /* try { // try from 00bf33a0 to 00bf33b3 has its CatchHandler @ 00bf4ee8 */
        FUN_015bd3b4(auStack_5d10,uVar35,lVar56,&local_5600);
        uVar35 = *(undefined8 *)(param_1 + 0x18);
                    /* try { // try from 00bf33c4 to 00bf33cf has its CatchHandler @ 00bf4ee0 */
        (**(code **)(**(long **)(param_1 + 0x1a0) + 0x10))
                  (&local_5600,*(long **)(param_1 + 0x1a0),__n);
                    /* try { // try from 00bf33d0 to 00bf33df has its CatchHandler @ 00bf4ed8 */
        FUN_00bf51f4(local_5d80,uVar35,&local_5600);
        if (*(char *)(param_1 + 0x10a) == '\0') {
          plVar40 = (long *)0x0;
        }
        else {
          lVar25 = *(long *)(param_1 + 0x18);
                    /* try { // try from 00bf33f0 to 00bf3407 has its CatchHandler @ 00bf4f18 */
          uVar35 = FUN_007f0050(lVar25 + 8);
          plVar12 = (long *)FUN_016f173c(uVar35,0x38,8,&local_5600,0);
          *plVar12 = lVar25;
          plVar12[1] = 1;
          plVar12[4] = CONCAT26(uStack_55ea,CONCAT24(uStack_55ec,uStack_55f0));
          plVar12[3] = CONCAT26(uStack_55f2,CONCAT24(uStack_55f4,uStack_55f8));
          plVar12[2] = (long)local_5600;
          plVar40 = plVar12 + 5;
          *plVar40 = 0;
          plVar12[6] = 0;
        }
        uStack_bb8 = uVar7;
        local_bc0 = uVar17;
        uStack_55f8 = 0;
        uStack_55f4 = 0;
        uStack_55f2 = 0;
        local_5600._0_4_ = 0;
        local_5600._4_4_ = 0;
        iStack_55e8 = 0;
        uStack_55e4 = 0;
        uStack_55e2 = 0;
        uStack_55f0 = 0;
        uStack_55ec = 0;
        uStack_55ea = 0;
                    /* try { // try from 00bf345c to 00bf3463 has its CatchHandler @ 00bf4ecc */
        local_5bd8 = plVar40;
        FUN_00bf5e18(&local_ba0,&local_5600);
        if ((((*(char *)(param_1 + 0xfc) == '\0') || (NAN((float)local_990 - (float)local_990))) ||
            (NAN(local_990._4_4_ - local_990._4_4_))) ||
           ((NAN((float)uStack_988 - (float)uStack_988) || (*(long *)(param_1 + 0x388) == 0)))) {
          uVar18 = 0;
        }
        else {
                    /* try { // try from 00bf34b8 to 00bf3527 has its CatchHandler @ 00bf5074 */
          uVar18 = FUN_00faa1dc((float)*(double *)(param_1 + 0x500),*(undefined8 *)(lVar56 + 0x28),
                                param_1 + 0x250,param_1 + 0x260,&local_a10,
                                *(long *)(param_1 + 0x388),auStack_be0);
          uVar18 = uVar18 & 0xffffffff;
        }
        local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
        if (local_58b0 == 0xffffffffffffffff) goto LAB_00bf4bb4;
        (**(code **)(**(long **)(param_1 + 0x1a0) + 0x40))
                  (*(long **)(param_1 + 0x1a0),local_58b0,local_58d0);
        puVar20 = auStack_be0;
        if ((uVar18 & 1) == 0) {
          puVar20 = (undefined1 *)0x0;
        }
        (**(code **)(**(long **)(param_1 + 0x1a0) + 0x20))
                  (*(long **)(param_1 + 0x1a0),&local_a10,local_5d80,auStack_5d10,puVar20);
                    /* try { // try from 00bf3528 to 00bf352f has its CatchHandler @ 00bf507c */
        local_5dc8 = (undefined4 *)FUN_017653d8();
        local_5600._0_4_ = 0x66000a;
        uStack_55f8 = 0x7ffffffe;
        uStack_55f4 = 0;
        uStack_55f2 = 0;
        uStack_55f0 = uStack_55f0 & 0xffffff00;
                    /* try { // try from 00bf3548 to 00bf354f has its CatchHandler @ 00bf4ec8 */
        FUN_00f16a28(&local_5600);
                    /* try { // try from 00bf3550 to 00bf3557 has its CatchHandler @ 00bf4eb4 */
        FUN_015c7f58(param_5);
                    /* try { // try from 00bf3558 to 00bf355f has its CatchHandler @ 00bf4eb0 */
        FUN_00f16bdc(&local_5600);
        puVar51 = PTR_DAT_01997970;
        if (*(char *)(param_1 + 0x10c) != '\0') {
          puVar19 = *(ulong **)(lVar56 + 0x6a0);
          uVar18 = *puVar19;
          iVar31 = (int)(*(long *)(param_5 + 0x10) - *(long *)(param_5 + 8) >> 3) * -0x11111111;
          uVar39 = (ulong)iVar31;
          if (uVar39 < uVar18) {
            lVar13 = uVar18 << 5;
            lVar25 = uVar18 - (long)iVar31;
            do {
              lVar36 = *(long *)(lVar56 + 0x690) + lVar13;
              if (*(long *)(lVar36 + -0x18) != 0) {
                FUN_0192a790(0xffffffff,puVar51 + (long)*(int *)(lVar36 + -8) * 4);
              }
              plVar12 = *(long **)(lVar36 + -0x10);
              if ((plVar12 != (long *)0x0) &&
                 (lVar36 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar36 == 0)) {
                (**(code **)(*plVar12 + 0x10))(plVar12);
                FUN_01910a4c(plVar12);
              }
              lVar25 = lVar25 + -1;
              lVar13 = lVar13 + -0x20;
            } while (lVar25 != 0);
            puVar19 = *(ulong **)(lVar56 + 0x6a0);
          }
          *puVar19 = uVar39;
          if (uVar18 < uVar39) {
            lVar13 = uVar39 - uVar18;
            lVar25 = uVar18 << 5;
            do {
              lVar13 = lVar13 + -1;
              lVar36 = *(long *)(lVar56 + 0x690) + lVar25;
              lVar25 = lVar25 + 0x20;
              *(undefined8 *)(lVar36 + 8) = 0;
              *(undefined8 *)(lVar36 + 0x10) = 0;
              *(undefined4 *)(lVar36 + 0x18) = 6;
            } while (lVar13 != 0);
          }
          lVar25 = **(long **)(lVar56 + 0x6a0);
          local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
          if ((lVar25 == -1) ||
             ((*(long *)(lVar56 + 0x690) == 0 &&
              (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600), lVar25 != 0)))
             ) goto LAB_00bf4bb4;
                    /* try { // try from 00bf3728 to 00bf3753 has its CatchHandler @ 00bf507c */
          FUN_00bf52ec(param_5,lVar25,*(long *)(lVar56 + 0x690),4);
        }
        if (local_3c8 == '\0') {
                    /* try { // try from 00bf4bfc to 00bf4c0b has its CatchHandler @ 00bf507c */
          FUN_0191138c(&local_5600,
                       "Attempted to access the value of an uninitialized optional object.");
          local_5600 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00bf4c1c to 00bf4c23 has its CatchHandler @ 00bf4e68 */
          FUN_006be334(&local_5600);
        }
        else {
          FUN_00f16bdc(&local_3c0);
          local_c18 = 0;
          local_c10 = 10;
          if ((uVar10 & 1) == 0) {
            local_c0e = 0x6c;
            local_c08 = 0x7ffffffe;
            local_c00 = 0;
                    /* try { // try from 00bf37a4 to 00bf37a7 has its CatchHandler @ 00bf4e58 */
            FUN_00f16a28(&local_c10);
          }
          else {
            local_c0e = 0x6b;
            local_c08 = 0x7ffffffe;
            local_c00 = 0;
                    /* try { // try from 00bf3788 to 00bf378b has its CatchHandler @ 00bf4e60 */
            FUN_00f16a28(&local_c10);
          }
          local_c18 = '\x01';
                    /* try { // try from 00bf37b0 to 00bf37b3 has its CatchHandler @ 00bf4ea8 */
          lVar56 = FUN_017653d8();
          local_5600._0_4_ = *(int *)(param_1 + 0xf8);
          uStack_55f8 = 1;
          uStack_55f4 = 0;
          uStack_55f2 = 0;
          local_5600._4_4_ = (int)(uint)local_5600 >> 0x1f;
                    /* try { // try from 00bf37cc to 00bf37db has its CatchHandler @ 00bf4ea0 */
          FUN_00bf5488(auStack_1010,*(undefined8 *)(param_1 + 0x18),&local_5600);
          uVar35 = *(undefined8 *)(param_1 + 0x18);
                    /* try { // try from 00bf37ec to 00bf37f3 has its CatchHandler @ 00bf4e98 */
          (**(code **)(**(long **)(param_1 + 0x3a0) + 0x58))(&local_5600);
                    /* try { // try from 00bf37f4 to 00bf380b has its CatchHandler @ 00bf4e90 */
          FUN_015bd6f8(&local_1f20,uVar35,param_7,&local_5600);
                    /* try { // try from 00bf3820 to 00bf383b has its CatchHandler @ 00bf4e8c */
          uVar18 = (**(code **)(**(long **)(param_1 + 0x3a0) + 0x30))
                             (*(long **)(param_1 + 0x3a0),local_5d80,auStack_1010,param_1 + 0x3c0,
                              param_1 + 0x3a8,&local_1f20,0);
          if ((uVar18 & 1) == 0) {
            if ((PTR_PTR_0199da28[0x10] & 0xe) != 0) {
                    /* try { // try from 00bf3918 to 00bf392b has its CatchHandler @ 00bf4e3c */
              thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199da28,
                                 *(undefined8 *)(PTR_PTR_0199da28 + 8),
                                 "Pose estimate was not updated, returning without further processing frame!"
                                 ,0x4a);
            }
            bVar8 = false;
            goto LAB_00bf4a40;
          }
          uVar18 = *(ulong *)(param_1 + 0x220);
          if (uVar18 != 0) {
            uVar39 = 0;
            do {
              if ((*(char *)(param_1 + uVar39 + 0x1b8) == '\x02') &&
                 (lVar25 = *local_1570, lVar25 != 0)) {
                piVar34 = (int *)(lVar11 + uVar39 * 8);
                lVar13 = lVar25 << 3;
                piVar14 = local_1580;
                do {
                  if ((*piVar14 == *piVar34) && (piVar14[1] == piVar34[1])) {
                    if ((piVar14 != local_1580 + lVar25 * 2) && (local_1548 == '\0')) {
                      *(undefined1 *)(local_1560 + ((long)piVar14 - (long)local_1580 >> 3)) = 2;
                      uVar18 = *(ulong *)(param_1 + 0x220);
                    }
                    break;
                  }
                  lVar13 = lVar13 + -8;
                  piVar14 = piVar14 + 2;
                } while (lVar13 != 0);
              }
              uVar39 = uVar39 + 1;
            } while (uVar39 < uVar18);
          }
                    /* try { // try from 00bf3934 to 00bf395b has its CatchHandler @ 00bf4f10 */
          lVar25 = FUN_017653d8();
          if (local_c18 != '\0') goto code_r0x00bf3948;
        }
                    /* try { // try from 00bf4c24 to 00bf4c33 has its CatchHandler @ 00bf4f10 */
        FUN_0191138c(&local_5600,
                     "Attempted to access the value of an uninitialized optional object.");
        local_5600 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00bf4c44 to 00bf4c4b has its CatchHandler @ 00bf4e00 */
        FUN_006be334(&local_5600);
LAB_00bf4c4c:
        iVar31 = FUN_0192134c(&DAT_019c4f50);
        if (iVar31 != 0) {
          DAT_019c4fb0 = 0;
          DAT_019c4fa8 = _UNK_0040fba8;
          DAT_019c4fa0 = _DAT_0040fba0;
          FUN_01921464(&DAT_019c4f50);
        }
        goto LAB_00bf2d5c;
      }
    }
    goto LAB_00bf4bb4;
  }
                    /* try { // try from 00bf2848 to 00bf284b has its CatchHandler @ 00bf4e88 */
  if (((PTR_PTR_0199da28[0x10] & 0xe) != 0) &&
     (uVar10 = (**(code **)(**(long **)(param_1 + 0x3a0) + 0x40))(), (uVar10 & 1) != 0)) {
                    /* try { // try from 00bf2854 to 00bf2867 has its CatchHandler @ 00bf4e40 */
    thunk_FUN_01849690(2,*(undefined8 *)puVar51,*(undefined8 *)(puVar51 + 8),
                       "Frame preparation failed, returning without further processing frame!",0x45)
    ;
  }
  plVar40 = local_5860;
  bVar8 = false;
  local_5850 = 0;
  local_5860 = (long *)0x0;
  goto joined_r0x00bf4b14;
code_r0x00bf3948:
  FUN_00f16bdc(&local_c10);
  local_1f58 = 0;
  local_1f50 = 10;
  if ((uVar10 & 1) == 0) {
    local_1f4e = 0x6e;
    local_1f48 = 0x7ffffffe;
    local_1f40 = 0;
                    /* try { // try from 00bf39b0 to 00bf39b3 has its CatchHandler @ 00bf4df0 */
    FUN_00f16a28(&local_1f50);
  }
  else {
    local_1f4e = 0x6d;
    local_1f48 = 0x7ffffffe;
    local_1f40 = 0;
                    /* try { // try from 00bf3994 to 00bf3997 has its CatchHandler @ 00bf4df8 */
    FUN_00f16a28(&local_1f50);
  }
  local_1f58 = '\x01';
  uVar17 = *(undefined8 *)(param_7 + 0x28);
  pcVar23 = (char *)(param_1 + 0x1b0);
                    /* try { // try from 00bf39cc to 00bf39db has its CatchHandler @ 00bf4e50 */
  FUN_00fa9ff8(&local_1f20,pcVar23);
  local_5d88 = *(undefined8 *)(param_1 + 0x228);
  *(undefined8 *)(param_1 + 0x228) = uVar17;
                    /* try { // try from 00bf39f4 to 00bf3a07 has its CatchHandler @ 00bf4e48 */
  (**(code **)(**(long **)(param_1 + 0x390) + 0x18))
            (local_2250,*(long **)(param_1 + 0x390),&local_1f20);
  *pcVar23 = local_2250[0];
  *(char *)(param_7 + 0x3b) = local_2250[0];
  *(undefined1 *)(param_7 + 0x3a) = local_1f5e;
  local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
  if (param_6 != (char *)0x0) {
    *(undefined8 *)(param_6 + 0x10) = *(undefined8 *)(param_6 + 8);
    if (*param_6 != '\0') {
      *(undefined8 *)(param_6 + 0x28) = *(undefined8 *)(param_6 + 0x20);
    }
    local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
    if (((*local_5d70 == -1) ||
        (((local_5d80[0] == 0 &&
          (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600), *local_5d70 != 0))
         || (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600),
            *local_5d30 == -1)))) ||
       ((local_5d40 == 0 &&
        (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600), *local_5d30 != 0))))
    goto LAB_00bf4bb4;
    local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
    if ((*(long *)(param_1 + 0x3b0) - *(long *)(param_1 + 0x3a8) == -4) ||
       (((*(long *)(param_1 + 0x3a8) == 0 &&
         (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600),
         *(long *)(param_1 + 0x3b0) != 0)) ||
        (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600),
        *(long *)(param_1 + 0x4f0) == -1)))) goto LAB_00bf4bb4;
    dVar57 = (double)(float)local_1668;
    dVar58 = (double)(float)((ulong)local_1668 >> 0x20);
    dVar59 = (double)(float)local_1660;
    dVar60 = (double)(float)((ulong)local_1660 >> 0x20);
    dVar50 = (double)(float)local_1670;
    dVar53 = (double)(float)((ulong)local_1670 >> 0x20);
    local_55d8 = SUB84(dVar60,0);
    uStack_55d4 = (undefined2)((ulong)dVar60 >> 0x20);
    uStack_55d2 = (undefined2)((ulong)dVar60 >> 0x30);
    uStack_55e0 = SUB84(dVar59,0);
    uStack_55dc = (undefined2)((ulong)dVar59 >> 0x20);
    local_55da = (undefined2)((ulong)dVar59 >> 0x30);
    dVar59 = SQRT(dVar57 * dVar57 + dVar50 * dVar50 + dVar58 * dVar58 + dVar53 * dVar53);
    local_5600 = (undefined *)(dVar50 / dVar59);
    dVar53 = dVar53 / dVar59;
    dVar57 = dVar57 / dVar59;
    dVar58 = dVar58 / dVar59;
    uStack_55f8 = SUB84(dVar53,0);
    uStack_55f4 = (undefined2)((ulong)dVar53 >> 0x20);
    uStack_55f2 = (undefined2)((ulong)dVar53 >> 0x30);
    iStack_55e8 = SUB84(dVar58,0);
    uStack_55e4 = (undefined2)((ulong)dVar58 >> 0x20);
    uStack_55e2 = (undefined2)((ulong)dVar58 >> 0x30);
    uStack_55f0 = SUB84(dVar57,0);
    uStack_55ec = (undefined2)((ulong)dVar57 >> 0x20);
    uStack_55ea = (undefined2)((ulong)dVar57 >> 0x30);
    uStack_55d0 = SUB86((double)local_1658,0);
    uStack_55ca = (undefined2)((ulong)(double)local_1658 >> 0x30);
    puVar28 = (undefined4 *)*local_1530;
    if ((puVar28 == (undefined4 *)0xffffffffffffffff) ||
       ((((local_1540 == 0 && (puVar28 != (undefined4 *)0x0)) || (*local_1570 == -1)) ||
        ((local_1580 == (int *)0x0 && (*local_1570 != 0)))))) goto LAB_00bf4bb4;
                    /* try { // try from 00bf3b30 to 00bf3b4b has its CatchHandler @ 00bf4e34 */
    FUN_016285a0(param_1 + 0x3d8);
  }
  lVar11 = *(long *)(param_1 + 0x3c0);
  lVar13 = *(long *)(param_1 + 0x3c8) - lVar11;
  if (lVar13 == -0x14) {
LAB_00bf4bb4:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  lVar36 = *local_5d30;
  if ((lVar11 == 0) && (lVar13 != 0)) goto LAB_00bf4bb4;
  lVar15 = *(long *)(param_1 + 0x3a8);
  lVar26 = *(long *)(param_1 + 0x3b0) - lVar15;
  if ((lVar26 == -4) || ((lVar15 == 0 && (lVar26 != 0)))) goto LAB_00bf4bb4;
  dVar57 = (double)(float)*(undefined8 *)(param_7 + 0x1b8);
  dVar58 = (double)(float)((ulong)*(undefined8 *)(param_7 + 0x1b8) >> 0x20);
  dVar50 = (double)(float)*(undefined8 *)(param_7 + 0x1b0);
  dVar53 = (double)(float)((ulong)*(undefined8 *)(param_7 + 0x1b0) >> 0x20);
  dVar59 = SQRT(dVar57 * dVar57 + dVar50 * dVar50 + dVar58 * dVar58 + dVar53 * dVar53);
  local_5600 = (undefined *)(dVar50 / dVar59);
  dVar53 = dVar53 / dVar59;
  dVar57 = dVar57 / dVar59;
  dVar58 = dVar58 / dVar59;
  uStack_55f8 = SUB84(dVar53,0);
  uStack_55f4 = (undefined2)((ulong)dVar53 >> 0x20);
  uStack_55f2 = (undefined2)((ulong)dVar53 >> 0x30);
  iStack_55e8 = SUB84(dVar58,0);
  uStack_55e4 = (undefined2)((ulong)dVar58 >> 0x20);
  uStack_55e2 = (undefined2)((ulong)dVar58 >> 0x30);
  uStack_55f0 = SUB84(dVar57,0);
  uStack_55ec = (undefined2)((ulong)dVar57 >> 0x20);
  uStack_55ea = (undefined2)((ulong)dVar57 >> 0x30);
  dVar50 = (double)(float)*(undefined8 *)(param_7 + 0x1c0);
  dVar53 = (double)(float)((ulong)*(undefined8 *)(param_7 + 0x1c0) >> 0x20);
  local_55d8 = SUB84(dVar53,0);
  uStack_55d4 = (undefined2)((ulong)dVar53 >> 0x20);
  uStack_55d2 = (undefined2)((ulong)dVar53 >> 0x30);
  uStack_55e0 = SUB84(dVar50,0);
  uStack_55dc = (undefined2)((ulong)dVar50 >> 0x20);
  local_55da = (undefined2)((ulong)dVar50 >> 0x30);
  uStack_55d0 = SUB86((double)*(float *)(param_7 + 0x1c8),0);
  uStack_55ca = (undefined2)((ulong)(double)*(float *)(param_7 + 0x1c8) >> 0x30);
                    /* try { // try from 00bf3bfc to 00bf3c1b has its CatchHandler @ 00bf4e44 */
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x28))
            (*(long **)(param_1 + 0x1a0),(lVar13 >> 2) * -0x3333333333333333,lVar11,lVar26 >> 2,
             lVar15,&local_5600,auStack_1010,local_5d80,auStack_5d10,param_6,0,puVar28);
  if (param_6 != (char *)0x0) {
                    /* try { // try from 00bf3c2c to 00bf3c37 has its CatchHandler @ 00bf4e38 */
    FUN_016293bc(&local_5600,*(undefined8 *)(param_1 + 0x100),param_6,
                 *(undefined4 *)(param_7 + 0x20));
    lVar11 = CONCAT26(uStack_55f2,CONCAT24(uStack_55f4,uStack_55f8)) - (long)local_5600;
    if (lVar11 == -0x40) goto LAB_00bf4bb4;
    if ((local_5600 == (undefined *)0x0) && (lVar11 != 0)) goto LAB_00bf4bb4;
                    /* try { // try from 00bf3c6c to 00bf3c6f has its CatchHandler @ 00bf4e18 */
    (**(code **)(**(long **)(param_1 + 0x3a0) + 0x28))
              (*(long **)(param_1 + 0x3a0),*(undefined4 *)(param_7 + 0x20),lVar11 >> 6);
    if (local_5600 != (undefined *)0x0) {
      uStack_55f8 = (uint)local_5600;
      uStack_55f4 = (undefined2)((ulong)local_5600 >> 0x20);
      uStack_55f2 = (undefined2)((ulong)local_5600 >> 0x30);
      free(local_5600);
    }
  }
  lVar11 = *local_5d30 - lVar36;
  iVar31 = (int)lVar11;
  if (0 < iVar31) {
    lVar11 = lVar11 << 0x20;
    if ((lVar11 == -0x100000000) || ((lVar11 != 0 && (local_5d40 == 0)))) goto LAB_00bf4bb4;
                    /* try { // try from 00bf3cc8 to 00bf3ccb has its CatchHandler @ 00bf4e10 */
    (**(code **)(**(long **)(param_1 + 0x3a0) + 0x38))
              (*(long **)(param_1 + 0x3a0),(long)iVar31,local_5d40 + ((lVar36 << 0x20) >> 0x1a));
  }
                    /* try { // try from 00bf3cd8 to 00bf3e63 has its CatchHandler @ 00bf4f3c */
  FUN_015bdc74(puVar44,puVar42,local_2250[2],auStack_5d10,&local_1f20,param_1 + 0x168,param_1 + 400,
               param_7);
  uVar10 = (**(code **)(**(long **)(param_1 + 0x3a0) + 0x40))();
  if ((uVar10 & 1) == 0) {
    (**(code **)(**(long **)(param_1 + 0x390) + 0x10))();
    bVar8 = false;
    uVar10 = local_1f70;
  }
  else {
    *(undefined8 *)(param_1 + 0x1c8) = 0;
    puVar41 = &local_21f0;
    if (local_1f70 * 0x40 != 0) {
      *(undefined8 *)(param_1 + 0x1c8) = 1;
      *(undefined1 *)(param_1 + 0x1b8) = local_21e7;
      if (puVar41 + local_1f70 * 8 != &uStack_21b0) {
        lVar11 = local_1f70 * 0x40 + -0x40;
        puVar20 = auStack_21a7;
        do {
          lVar13 = *(long *)(param_1 + 0x1c8);
          uVar46 = *puVar20;
          lVar11 = lVar11 + -0x40;
          *(long *)(param_1 + 0x1c8) = lVar13 + 1;
          *(undefined1 *)(param_1 + lVar13 + 0x1b8) = uVar46;
          puVar20 = puVar20 + 0x40;
        } while (lVar11 != 0);
      }
    }
    *(undefined1 *)(param_7 + 0x3c) = local_21f8;
    *(undefined1 *)(param_1 + 0x1b1) = local_21f8;
    FUN_00faa560(pcVar23,&local_1f20);
    *(char *)(param_1 + 0x398) = local_2250[1];
    if ((char)uStack_1f18 == '\0') {
      plVar12 = *(long **)(param_7 + 0xe0);
      lVar11 = **(long **)(param_7 + 0xf0);
      local_5580 = 0;
      if (lVar11 != 0) {
        local_5580 = 1;
        lVar13 = plVar12[1];
        puVar51 = (undefined *)*plVar12;
        uStack_55f8 = (uint)lVar13;
        uStack_55f4 = (undefined2)((ulong)lVar13 >> 0x20);
        uStack_55f2 = (undefined2)((ulong)lVar13 >> 0x30);
        local_5600._0_4_ = (uint)puVar51;
        local_5600._4_4_ = (int)((ulong)puVar51 >> 0x20);
        lVar13 = plVar12[2];
        iStack_55e8 = (int)plVar12[3];
        uStack_55f0 = (uint)lVar13;
        uStack_55ec = (undefined2)((ulong)lVar13 >> 0x20);
        uStack_55ea = (undefined2)((ulong)lVar13 >> 0x30);
        local_5600 = puVar51;
        if (lVar11 != 1) {
          local_5580 = 2;
          lVar36 = plVar12[5];
          lVar13 = plVar12[4];
          local_55d8 = (undefined4)lVar36;
          uStack_55d4 = (undefined2)((ulong)lVar36 >> 0x20);
          uStack_55d2 = (undefined2)((ulong)lVar36 >> 0x30);
          uStack_55e0 = (undefined4)lVar13;
          uStack_55dc = (undefined2)((ulong)lVar13 >> 0x20);
          local_55da = (undefined2)((ulong)lVar13 >> 0x30);
          uStack_55c8 = (int)plVar12[7];
          uStack_55d0 = (undefined6)plVar12[6];
          uStack_55ca = (undefined2)((ulong)plVar12[6] >> 0x30);
          if (lVar11 != 2) {
            plVar27 = plVar12 + 8;
            do {
              lVar13 = local_5580;
              local_5580 = local_5580 + 1;
              lVar36 = *plVar27;
              *(long *)(&uStack_55f8 + lVar13 * 8) = plVar27[1];
              (&local_5600)[lVar13 * 4] = lVar36;
              plVar1 = plVar27 + 3;
              lVar36 = plVar27[2];
              plVar27 = plVar27 + 4;
              (&iStack_55e8)[lVar13 * 8] = (int)*plVar1;
              *(long *)(&uStack_55f0 + lVar13 * 8) = lVar36;
            } while (plVar27 != plVar12 + lVar11 * 4);
          }
        }
      }
      uVar39 = *(ulong *)(param_1 + 0x4f0);
      uVar18 = (local_5580 << 5) >> 5;
      uVar10 = uVar18;
      if (uVar39 <= uVar18) {
        uVar10 = uVar39;
      }
      if (uVar10 != 0) {
        piVar14 = &iStack_55e8;
        piVar34 = (int *)(param_1 + 0x488);
        uVar29 = uVar10;
        do {
          uVar17 = *(undefined8 *)(piVar14 + -6);
          uVar29 = uVar29 - 1;
          *(undefined8 *)(piVar34 + -4) = *(undefined8 *)(piVar14 + -4);
          *(undefined8 *)(piVar34 + -6) = uVar17;
          *(undefined8 *)(piVar34 + -2) = *(undefined8 *)(piVar14 + -2);
          *piVar34 = *piVar14;
          piVar14 = piVar14 + 8;
          piVar34 = piVar34 + 8;
        } while (uVar29 != 0);
      }
      *(ulong *)(param_1 + 0x4f0) = uVar18;
      if (uVar39 < uVar18) {
        uVar39 = local_5580 * 0x20;
        uVar18 = uVar39;
        if ((long)uVar39 < 0) {
          uVar18 = 0xffffffffffffffff;
        }
        uVar29 = local_5580 * -0x20;
        if (0 < (long)uVar18) {
          uVar18 = 1;
        }
        if (uVar29 == uVar39 || local_5580 * -0x40 < 0 != SBORROW8(uVar29,uVar39)) {
          uVar29 = uVar39;
        }
        lVar11 = uVar18 * (uVar29 >> 5) - uVar10;
        puVar22 = &uStack_55f0 + uVar10 * 8;
        puVar38 = (undefined8 *)(uVar10 * 0x20 + param_1 + 0x480);
        do {
          uVar17 = *(undefined8 *)(puVar22 + -4);
          lVar11 = lVar11 + -1;
          puVar38[-1] = *(undefined8 *)(puVar22 + -2);
          puVar38[-2] = uVar17;
          uVar17 = *(undefined8 *)puVar22;
          *(uint *)(puVar38 + 1) = puVar22[2];
          *puVar38 = uVar17;
          puVar22 = puVar22 + 8;
          puVar38 = puVar38 + 4;
        } while (lVar11 != 0);
      }
      if (**(long **)(param_7 + 0xd0) != 0) {
        uVar10 = 0;
        lVar11 = 0x90;
        do {
          plVar12 = *(long **)(param_1 + 0x418 + uVar10 * 8);
          local_5d98 = 0;
          uStack_5d90 = 0;
          puVar38 = (undefined8 *)(*(long *)(param_7 + 0xc0) + lVar11);
          local_5db0 = puVar38 + -0x10;
          uStack_5da8 = *puVar38;
                    /* try { // try from 00bf4920 to 00bf4927 has its CatchHandler @ 00bf4f24 */
          (**(code **)(*plVar12 + 0x58))(plVar12,&local_5db0);
          if (local_5d98 != 0) {
            free(*(void **)(local_5d98 + -8));
          }
          uVar10 = uVar10 + 1;
          lVar11 = lVar11 + 0xb0;
        } while (uVar10 < **(ulong **)(param_7 + 0xd0));
      }
    }
    if ((param_8 != (undefined1 *)0x0) && (*param_8 = 0, (local_1f70 & 0x3ffffffffffffff) != 0)) {
      puVar38 = puVar41 + local_1f70 * 8;
      do {
        lVar11 = *(long *)(param_8 + 0x58);
        *(long *)(param_8 + 0x58) = lVar11 + 1;
        uVar17 = *puVar41;
        *(undefined8 *)(param_8 + lVar11 * 8 + 8) = uVar17;
        if (*(char *)((long)puVar41 + 0xc) != '\0') {
          lVar11 = *(long *)(param_8 + 0x88);
          *(long *)(param_8 + 0x88) = lVar11 + 1;
          *(undefined4 *)(param_8 + lVar11 * 4 + 0x60) = *(undefined4 *)((long)puVar41 + 0x1c);
        }
        if ((((-1 < *(int *)(param_1 + 0x380)) && (-1 < *(int *)(param_1 + 900))) &&
            (*(int *)(param_1 + 0x380) == (int)uVar17)) &&
           ((*(int *)((long)puVar41 + 4) == *(int *)(param_1 + 900) &&
            (*(char *)((long)puVar41 + 9) == '\x03')))) {
          *(undefined8 *)(param_1 + 0x380) = 0xffffffffffffffff;
          *param_8 = 1;
        }
        puVar41 = puVar41 + 8;
      } while (puVar41 != puVar38);
    }
    if ((*(char *)(param_1 + 0x1b0) != '\0') && (*(char *)(param_1 + 0x1b1) != '\0'))
    goto LAB_00bf4004;
    if ((*(uint *)(PTR_PTR_0199da28 + 0x10) & 0xf) < 3) goto LAB_00bf4004;
    if ((DAT_019c4f58 & 1) == 0) goto LAB_00bf4ca4;
LAB_00bf3eb4:
    lVar13 = FUN_018f5418();
    lVar11 = DAT_019c4fc0;
    if (lVar13 < DAT_019c4fc0) {
LAB_00bf3ff4:
      FUN_0192a790(1,&DAT_019c4fd0);
    }
    else {
      lVar13 = FUN_0192a4f0(DAT_019c4fc0,DAT_019c4fc8 + lVar13);
      if (lVar13 != lVar11) goto LAB_00bf3ff4;
      uVar9 = FUN_0192a640(0,&DAT_019c4fd0);
                    /* try { // try from 00bf3f1c to 00bf3f3f has its CatchHandler @ 00bf4cd8 */
      FUN_00bf708c(PTR_PTR_0199da28,3,
                   "{}VegaTracker::track returned {} track measurement(s) {} track-to-landmark association(s) and {} closed track ID(s) while reporting poor tracking quality. (isTrackerHealthy = {}, isMapTrackingHealthy = {})"
                   ,0xcd,uVar9,*local_5d30,*local_5d70,*local_5d50,*(undefined1 *)(param_1 + 0x1b0),
                   *(undefined1 *)(param_1 + 0x1b1));
    }
LAB_00bf4004:
    if (local_1f58 == '\0') {
                    /* try { // try from 00bf4c7c to 00bf4c8b has its CatchHandler @ 00bf4f3c */
      FUN_0191138c(&local_5600,"Attempted to access the value of an uninitialized optional object.")
      ;
      local_5600 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00bf4c9c to 00bf4ca3 has its CatchHandler @ 00bf4de0 */
      FUN_006be334(&local_5600);
LAB_00bf4ca4:
      iVar31 = FUN_0192134c(&DAT_019c4f58);
      if (iVar31 != 0) {
        DAT_019c4fd0 = 0;
        DAT_019c4fc8 = _UNK_0040fba8;
        DAT_019c4fc0 = _DAT_0040fba0;
        FUN_01921464(&DAT_019c4f58);
      }
      goto LAB_00bf3eb4;
    }
                    /* try { // try from 00bf4018 to 00bf401b has its CatchHandler @ 00bf4f3c */
    FUN_00f16bdc(&local_1f50);
    if ((**(byte **)(param_1 + 0xd8) & 1) != 0) {
                    /* try { // try from 00bf402c to 00bf4037 has its CatchHandler @ 00bf4ddc */
      auVar69 = FUN_00faa614(&local_5d88,puVar42,*(undefined8 *)(param_1 + 0x388));
      uVar17 = local_57f0;
      local_5568 = 0;
      local_5538 = 0;
      local_5350 = 0;
      local_5318 = 0;
      local_51d0 = 0;
      local_22e0 = 0;
      local_22b0 = 0;
      uStack_2270 = 0;
      uStack_2278 = 0;
      local_5600._0_4_ = CONCAT31(local_5600._1_3_,1);
      lStack_2258 = 0;
      local_2260 = 0;
      local_2280 = 0;
      local_2268 = 0;
      uStack_55ec = (undefined2)uStack_163c;
      uStack_55ea = (undefined2)((ulong)uStack_163c >> 0x10);
      iStack_55e8 = (int)((ulong)uStack_163c >> 0x20);
      uStack_55f4 = (undefined2)local_1644;
      uStack_55f2 = (undefined2)((ulong)local_1644 >> 0x10);
      uStack_55f0 = (uint)((ulong)local_1644 >> 0x20);
      local_5600._4_4_ = uStack_1f14;
      uStack_55f8 = uStack_1f10;
      uStack_55dc = (undefined2)uStack_162c;
      local_55da = (undefined2)((ulong)uStack_162c >> 0x10);
      local_55d8 = (undefined4)((ulong)uStack_162c >> 0x20);
      uStack_55e4 = (undefined2)uStack_1634;
      uStack_55e2 = (undefined2)((ulong)uStack_1634 >> 0x10);
      uStack_55e0 = (undefined4)((ulong)uStack_1634 >> 0x20);
      uStack_55d4 = (undefined2)local_1624;
      uStack_55d2 = (undefined2)((uint)local_1624 >> 0x10);
      uStack_55c8 = (undefined4)uStack_15b8;
      uStack_55c4 = (undefined2)((ulong)uStack_15b8 >> 0x20);
      uStack_55c2 = (undefined2)((ulong)uStack_15b8 >> 0x30);
      uStack_55d0 = (undefined6)local_15c0;
      uStack_55ca = (undefined2)((ulong)local_15c0 >> 0x30);
      uStack_55c0._0_6_ = (undefined6)local_15b0;
      uStack_55c0._6_2_ = (undefined2)((ulong)local_15b0 >> 0x30);
      uStack_55b8 = local_15a8;
      lVar11 = *local_10e8;
      alStack_57e8[1] = 0;
      if (lVar11 != 0) {
        alStack_57e8[1] = 1;
        local_57f0 = CONCAT71(local_57f0._1_7_,*local_10f8);
        if (lVar11 != 1) {
          alStack_57e8[1] = 2;
          lVar11 = lVar11 + -2;
          local_57f0._2_6_ = SUB86(uVar17,2);
          local_57f0._0_2_ = CONCAT11(local_10f8[1],*local_10f8);
          if (lVar11 != 0) {
            puVar20 = local_10f8 + 2;
            do {
              lVar11 = lVar11 + -1;
              puVar2 = (undefined1 *)((long)&local_57f0 + alStack_57e8[1]);
              alStack_57e8[1] = alStack_57e8[1] + 1;
              *puVar2 = *puVar20;
              puVar20 = puVar20 + 1;
            } while (lVar11 != 0);
          }
        }
      }
      local_55a0 = alStack_57e8[1];
      __memcpy_chk(&uStack_55b0,&local_57f0,alStack_57e8[1],0x3360);
      local_5598 = local_1100;
      lVar11 = *local_10c8;
      alStack_57d8[2] = 0;
      if (lVar11 != 0) {
        alStack_57d8[2] = 1;
        local_57f0 = CONCAT44(local_57f0._4_4_,*local_10d8);
        if (lVar11 != 1) {
          alStack_57d8[2] = 2;
          local_57f0 = CONCAT44(local_10d8[1],*local_10d8);
          if (lVar11 != 2) {
            lVar11 = lVar11 * 4 + -8;
            puVar44 = local_10d8 + 2;
            do {
              lVar11 = lVar11 + -4;
              lVar13 = alStack_57d8[2] * 4;
              alStack_57d8[2] = alStack_57d8[2] + 1;
              *(undefined4 *)((long)&local_57f0 + lVar13) = *puVar44;
              puVar44 = puVar44 + 1;
            } while (lVar11 != 0);
          }
        }
      }
      local_5568 = alStack_57d8[2];
      __memcpy_chk(auStack_5590,&local_57f0,alStack_57d8[2] << 2,0x3340);
      lVar11 = *local_10a8;
      alStack_57d8[2] = 0;
      if (lVar11 != 0) {
        alStack_57d8[2] = 1;
        local_57f0 = CONCAT44(local_57f0._4_4_,*local_10b8);
        if (lVar11 != 1) {
          alStack_57d8[2] = 2;
          local_57f0 = CONCAT44(local_10b8[1],*local_10b8);
          if (lVar11 != 2) {
            lVar11 = lVar11 * 4 + -8;
            puVar44 = local_10b8 + 2;
            do {
              lVar11 = lVar11 + -4;
              lVar13 = alStack_57d8[2] * 4;
              alStack_57d8[2] = alStack_57d8[2] + 1;
              *(undefined4 *)((long)&local_57f0 + lVar13) = *puVar44;
              puVar44 = puVar44 + 1;
            } while (lVar11 != 0);
          }
        }
      }
      local_5538 = alStack_57d8[2];
      __memcpy_chk(acStack_5560,&local_57f0,alStack_57d8[2] << 2,0x3310);
      local_5610 = 0;
      if (*local_1068 != 0) {
        plVar12 = (long *)(local_1078 + 0x20);
        lVar11 = *local_1068 * 0x30;
        lVar13 = 0;
        do {
          local_5610 = lVar13 + 1;
          *(undefined1 *)(&local_57f0 + lVar13 * 6) = 0;
          if ((char)plVar12[-4] != '\0') {
            lVar36 = plVar12[-2];
            alStack_57d8[lVar13 * 6] = plVar12[-1];
            alStack_57d8[lVar13 * 6 + -1] = lVar36;
            lVar36 = *plVar12;
            *(int *)(alStack_57d8 + lVar13 * 6 + 2) = (int)plVar12[1];
            alStack_57d8[lVar13 * 6 + 1] = lVar36;
            *(undefined1 *)(&local_57f0 + lVar13 * 6) = 1;
          }
          lVar11 = lVar11 + -0x30;
          plVar12 = plVar12 + 6;
          lVar13 = local_5610;
        } while (lVar11 != 0);
      }
      FUN_00bf71bc(acStack_5530,&local_57f0,&local_57f0 + local_5610 * 6);
      lVar11 = *local_1028;
      alStack_57d8[2] = 0;
      if (lVar11 != 0) {
        alStack_57d8[2] = 1;
        local_57f0 = CONCAT44(local_57f0._4_4_,*local_1038);
        if (lVar11 != 1) {
          alStack_57d8[2] = 2;
          local_57f0 = CONCAT44(local_1038[1],*local_1038);
          if (lVar11 != 2) {
            lVar11 = lVar11 * 4 + -8;
            puVar44 = local_1038 + 2;
            do {
              lVar11 = lVar11 + -4;
              lVar13 = alStack_57d8[2] * 4;
              alStack_57d8[2] = alStack_57d8[2] + 1;
              *(undefined4 *)((long)&local_57f0 + lVar13) = *puVar44;
              puVar44 = puVar44 + 1;
            } while (lVar11 != 0);
          }
        }
      }
      local_5318 = alStack_57d8[2];
      __memcpy_chk(auStack_5340,&local_57f0,alStack_57d8[2] << 2,0x30f0);
      lVar11 = *local_1048;
      local_56b0 = 0;
      if (lVar11 != 0) {
        local_56b0 = 1;
        alStack_57e8[0] = local_1058[1];
        local_57f0 = *local_1058;
        alStack_57d8[0]._0_4_ = *(undefined4 *)(local_1058 + 3);
        alStack_57e8[1] = local_1058[2];
        if (lVar11 != 1) {
          local_56b0 = 2;
          alStack_57d8[2] = local_1058[5];
          alStack_57d8[1] = local_1058[4];
          local_57b8 = *(undefined4 *)(local_1058 + 7);
          alStack_57d8[3] = local_1058[6];
          if (lVar11 != 2) {
            puVar42 = local_1058 + 8;
            do {
              lVar13 = local_56b0;
              local_56b0 = local_56b0 + 1;
              uVar17 = *puVar42;
              alStack_57e8[lVar13 * 4] = puVar42[1];
              (&local_57f0)[lVar13 * 4] = uVar17;
              puVar41 = puVar42 + 3;
              lVar36 = puVar42[2];
              puVar42 = puVar42 + 4;
              *(undefined4 *)(alStack_57d8 + lVar13 * 4) = *(undefined4 *)puVar41;
              alStack_57d8[lVar13 * 4 + -1] = lVar36;
            } while (puVar42 != local_1058 + lVar11 * 4);
          }
        }
      }
      uVar39 = local_51d0;
      uVar18 = (local_56b0 << 5) >> 5;
      uVar10 = uVar18;
      if (local_51d0 <= uVar18) {
        uVar10 = local_51d0;
      }
      if (uVar10 != 0) {
        plVar12 = alStack_57d8;
        plVar27 = alStack_52f8;
        uVar29 = uVar10;
        do {
          lVar13 = plVar12[-3];
          lVar36 = plVar12[-1];
          lVar11 = *plVar12;
          uVar29 = uVar29 - 1;
          plVar27[-2] = plVar12[-2];
          plVar27[-3] = lVar13;
          plVar27[-1] = lVar36;
          *(int *)plVar27 = (int)lVar11;
          plVar12 = plVar12 + 4;
          plVar27 = plVar27 + 4;
        } while (uVar29 != 0);
      }
      local_51d0 = uVar18;
      if (uVar39 < uVar18) {
        uVar29 = local_56b0 * 0x20;
        uVar18 = local_56b0 * -0x20;
        uVar39 = uVar29;
        if ((long)uVar29 < 0) {
          uVar39 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar39) {
          uVar39 = 1;
        }
        if (uVar18 == uVar29 || local_56b0 * -0x40 < 0 != SBORROW8(uVar18,uVar29)) {
          uVar18 = uVar29;
        }
        plVar12 = alStack_57d8 + uVar10 * 4 + -1;
        lVar11 = uVar39 * (uVar18 >> 5) - uVar10;
        plVar27 = alStack_52f8 + uVar10 * 4 + -1;
        do {
          plVar1 = plVar12 + -1;
          lVar15 = plVar12[-2];
          lVar36 = *plVar12;
          lVar13 = plVar12[1];
          lVar11 = lVar11 + -1;
          plVar12 = plVar12 + 4;
          plVar27[-1] = *plVar1;
          plVar27[-2] = lVar15;
          *(int *)(plVar27 + 1) = (int)lVar13;
          *plVar27 = lVar36;
          plVar27 = plVar27 + 4;
        } while (lVar11 != 0);
      }
      local_22b0 = local_5c28;
      __memcpy_chk(auStack_22d8,auStack_5c50,local_5c28 << 2,0x88);
      local_2280 = local_5bf8;
      __memcpy_chk(auStack_22a8,auStack_5c20,local_5bf8 << 2,0x58);
      uStack_2270 = uStack_5be8;
      uStack_2278 = local_5bf0;
      local_2268 = local_5be0;
      if (local_5bd8 != (long *)0x0) {
        lStack_2258 = local_5bd8[1];
        local_2260 = *local_5bd8;
      }
      if (local_2d0 == 0) {
        local_320 = 0xffffffffffffffff;
      }
      if (*local_5d70 != 0) {
        lVar11 = *local_5d70 << 6;
        puVar42 = (undefined8 *)(local_5d80[0] + 0xc);
        do {
          if ((*(int *)(puVar42 + -1) == (int)local_320) &&
             (*(int *)((long)puVar42 + -4) == (int)((ulong)local_320 >> 0x20))) {
            uVar17 = *puVar42;
            auStack_51b8[local_22e0 * 3] = *(undefined4 *)(puVar42 + 1);
            *(undefined8 *)((long)&uStack_51c0 + local_22e0 * 0xc) = uVar17;
            local_22e0 = local_22e0 + 1;
          }
          lVar11 = lVar11 + -0x40;
          puVar42 = puVar42 + 8;
        } while (lVar11 != 0);
      }
      plVar12 = *(long **)PTR_DAT_01997910;
      if (plVar12 != (long *)0x0) {
                    /* try { // try from 00bf4660 to 00bf466f has its CatchHandler @ 00bf4ce0 */
        (**(code **)(*plVar12 + 0x50))(plVar12,param_7,&local_5600,local_5be0,0);
      }
      lVar11 = *(long *)(param_1 + 0x3c0);
      lVar13 = *(long *)(param_1 + 0x3c8) - lVar11;
      local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600);
      if ((lVar13 == -0x14) ||
         ((lVar11 == 0 &&
          (local_5600 = (undefined *)CONCAT44(local_5600._4_4_,(uint)local_5600), lVar13 != 0))))
      goto LAB_00bf4bb4;
                    /* try { // try from 00bf46fc to 00bf470b has its CatchHandler @ 00bf4ce4 */
      FUN_00c4ea60((double)(lVar25 - lVar56) / 1000000000.0,
                   (double)(long)((long)local_5dc8 - uVar47) / 1000000000.0,
                   (double)auVar69._0_8_ / 1000000000.0,auVar69._8_8_ >> 0x20,
                   *(undefined8 *)(param_1 + 0xd8),(lVar13 >> 2) * -0x3333333333333333,lVar11,
                   auVar69._8_8_ & 0xffffffff,local_2250);
      uVar10 = local_5350;
      local_2280 = 0;
      local_22b0 = 0;
      local_22e0 = 0;
      local_51d0 = 0;
      if (local_5350 != 0) {
        uVar47 = local_5350 - 1;
        if (uVar47 != 0) {
          lVar11 = local_5350 * 0x30;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = uVar47;
          uVar47 = 0;
          if (((char *)(lVar11 + -0x30) <= acStack_5560 + lVar11) &&
             (SUB168(auVar5 * ZEXT816(0x30),8) == 0)) {
            uVar18 = 0;
            uVar47 = local_5350 & 0xfffffffffffffffe;
            pcVar21 = acStack_5560 + lVar11;
            do {
              pcVar32 = acStack_5530 + (uVar10 + (uVar18 ^ 0xfffffffffffffffe)) * 0x30;
              cVar3 = *pcVar32;
              if (*pcVar21 != '\0') {
                *pcVar21 = '\0';
              }
              if (cVar3 != '\0') {
                *pcVar32 = '\0';
              }
              uVar18 = uVar18 + 2;
              pcVar21 = pcVar21 + -0x60;
            } while (uVar47 != uVar18);
            if (uVar10 == uVar47) goto LAB_00bf4944;
          }
        }
        lVar11 = uVar10 - uVar47;
        pcVar21 = acStack_5560 + uVar47 * -0x30 + uVar10 * 0x30;
        do {
          if (*pcVar21 != '\0') {
            *pcVar21 = '\0';
          }
          lVar11 = lVar11 + -1;
          pcVar21 = pcVar21 + -0x30;
        } while (lVar11 != 0);
      }
    }
LAB_00bf4944:
    bVar8 = *pcVar23 != '\0';
    uVar10 = local_1f70;
  }
  if (uVar10 != 0) {
    uVar47 = uVar10 - 1;
    if (uVar47 != 0) {
      uVar39 = uVar10 << 6 | 0x2c;
      uVar18 = uVar47 >> 0x3a;
      pcVar23 = (char *)(uVar47 * 0x40);
      uVar47 = 0;
      if ((pcVar23 < local_2250 + uVar39 || (long)pcVar23 - (long)(local_2250 + uVar39) == 0) &&
         (uVar18 == 0)) {
        uVar18 = 0;
        uVar47 = uVar10 & 0xfffffffffffffffe;
        pcVar23 = local_2250 + uVar39;
        do {
          cVar3 = local_21e4[(uVar10 + (uVar18 ^ 0x3fffffffffffffe)) * 0x40];
          if (*pcVar23 != '\0') {
            *pcVar23 = '\0';
          }
          if (cVar3 != '\0') {
            local_21e4[(uVar10 + (uVar18 ^ 0x3fffffffffffffe)) * 0x40] = '\0';
          }
          uVar18 = uVar18 + 2;
          pcVar23 = pcVar23 + -0x80;
        } while (uVar47 != uVar18);
        if (uVar10 == uVar47) goto LAB_00bf4a20;
      }
    }
    lVar11 = uVar10 - uVar47;
    pcVar23 = acStack_2224 + uVar10 * 0x40 + uVar47 * -0x40;
    do {
      if (*pcVar23 != '\0') {
        *pcVar23 = '\0';
      }
      lVar11 = lVar11 + -1;
      pcVar23 = pcVar23 + -0x40;
    } while (lVar11 != 0);
  }
LAB_00bf4a20:
  if (local_1f58 != '\0') {
                    /* try { // try from 00bf4a34 to 00bf4a37 has its CatchHandler @ 00bf4e14 */
    FUN_00f16bdc(&local_1f50);
  }
LAB_00bf4a40:
  FUN_00bf5578(&local_1f20);
  FUN_00bf5634(auStack_1010);
  if (local_c18 != '\0') {
                    /* try { // try from 00bf4a6c to 00bf4a6f has its CatchHandler @ 00bf4e84 */
    FUN_00f16bdc(&local_c10);
  }
  if (local_b88 != 0) {
    local_b80 = local_b88;
    free(*(void **)(local_b88 + -8));
  }
  if (local_ba0 != 0) {
    local_b98 = local_ba0;
    free(*(void **)(local_ba0 + -8));
  }
  if (plVar40 != (long *)0x0) {
    lVar11 = plVar40[-1];
    lVar56 = plVar40[-2];
    uStack_55f0 = (uint)lVar11;
    uStack_55ec = (undefined2)((ulong)lVar11 >> 0x20);
    uStack_55ea = (undefined2)((ulong)lVar11 >> 0x30);
    uStack_55f8 = (uint)lVar56;
    uStack_55f4 = (undefined2)((ulong)lVar56 >> 0x20);
    uStack_55f2 = (undefined2)((ulong)lVar56 >> 0x30);
    local_5600._0_4_ = (uint)plVar40[-3];
    local_5600._4_4_ = (int)((ulong)plVar40[-3] >> 0x20);
    lVar11 = plVar40[-5];
    puVar42 = &local_5600;
    do {
      puVar41 = (undefined8 *)puVar42[2];
                    /* try { // try from 00bf4abc to 00bf4acb has its CatchHandler @ 00bf51e8 */
      uVar17 = FUN_007f0050(lVar11 + 8);
      FUN_016f194c(uVar17,puVar42);
      puVar42 = puVar41;
    } while (puVar41 != (undefined8 *)0x0);
  }
  FUN_00bf5728(local_5d80);
  FUN_00bf5850(auStack_5d10);
  if (local_5b70 != (undefined4 *)0x0) {
    local_5b68 = local_5b70;
    free(local_5b70);
  }
  if (local_3c8 != '\0') {
                    /* try { // try from 00bf4afc to 00bf4b03 has its CatchHandler @ 00bf4e80 */
    FUN_00f16bdc(&local_3c0);
  }
  plVar40 = local_5860;
  local_5850 = 0;
  local_5860 = (long *)0x0;
joined_r0x00bf4b14:
  local_5860 = (long *)0x0;
  local_5850 = 0;
  if (plVar40 != (long *)0x0) {
    local_5850 = 0;
    local_5860 = (long *)0x0;
    lVar11 = plVar40[-1];
    lVar56 = plVar40[-2];
    uStack_55f0 = (uint)lVar11;
    uStack_55ec = (undefined2)((ulong)lVar11 >> 0x20);
    uStack_55ea = (undefined2)((ulong)lVar11 >> 0x30);
    uStack_55f8 = (uint)lVar56;
    uStack_55f4 = (undefined2)((ulong)lVar56 >> 0x20);
    uStack_55f2 = (undefined2)((ulong)lVar56 >> 0x30);
    local_5600._0_4_ = (uint)plVar40[-3];
    local_5600._4_4_ = (int)((ulong)plVar40[-3] >> 0x20);
    lVar11 = plVar40[-5];
    puVar42 = &local_5600;
    do {
      puVar41 = (undefined8 *)puVar42[2];
                    /* try { // try from 00bf4b38 to 00bf4b47 has its CatchHandler @ 00bf51f0 */
      uVar17 = FUN_007f0050(lVar11 + 8);
      FUN_016f194c(uVar17,puVar42);
      puVar42 = puVar41;
    } while (puVar41 != (undefined8 *)0x0);
  }
                    /* try { // try from 00bf4b50 to 00bf4b57 has its CatchHandler @ 00bf506c */
  FUN_00f16bdc(local_5820);
  if (cStack_d0 != '\0') {
                    /* try { // try from 00bf4b6c to 00bf4b6f has its CatchHandler @ 00bf4f20 */
    FUN_00f16bdc(&local_c8);
  }
  if (*(long *)(lVar6 + 0x28) == local_98) {
    return bVar8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bf51f4  FUN_00bf51f4  size=140

void FUN_00bf51f4(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar1 = PTR_DAT_0199c290;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = puVar1;
  puVar1 = PTR_DAT_0199b188;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = puVar1;
  puVar1 = PTR_DAT_0199b178;
  *(undefined1 *)(param_1 + 3) = 1;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[10] = puVar1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
                    /* try { // try from 00bf5258 to 00bf526b has its CatchHandler @ 00bf5280 */
  FUN_00bf6474(param_2,param_3,param_1,param_1 + 0xd);
  return;
}


// ==== 00bf52ec  FUN_00bf52ec  size=328

void FUN_00bf52ec(long param_1,ulong param_2,long param_3,undefined4 param_4)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  char *local_70;
  ulong local_68;
  long *local_60;
  ulong local_58;
  
  puVar1 = PTR_DAT_01997970;
  lVar3 = *(long *)(param_1 + 8);
  uVar4 = (*(long *)(param_1 + 0x10) - lVar3 >> 3) * -0x1111111111111111;
  if (uVar4 <= param_2) {
    if (*(long *)(param_1 + 0x10) != lVar3) {
      lVar6 = 0;
      uVar4 = 0;
      do {
        FUN_015c7b6c(&local_70,lVar3 + lVar6,param_4);
                    /* try { // try from 00bf5388 to 00bf5397 has its CatchHandler @ 00bf5434 */
        FUN_009603ac(param_3,&local_70,param_4);
        if (local_68 != 0) {
          FUN_0192a790(0xffffffff,puVar1 + (long)(int)local_58 * 4);
        }
        plVar2 = local_60;
        if ((local_60 != (long *)0x0) &&
           (lVar3 = FUN_0192a880(0xffffffffffffffff,local_60 + 1), lVar3 == 0)) {
          (**(code **)(*plVar2 + 0x10))(plVar2);
          FUN_01910a4c(plVar2);
        }
        lVar3 = *(long *)(param_1 + 8);
        uVar4 = uVar4 + 1;
        lVar6 = lVar6 + 0x78;
        param_3 = param_3 + 0x20;
        uVar5 = (*(long *)(param_1 + 0x10) - lVar3 >> 3) * -0x1111111111111111;
      } while (uVar4 <= uVar5 && uVar5 - uVar4 != 0);
    }
    return;
  }
  local_70 = "static_cast<size_t>(storage.size())";
  local_60 = (long *)0x3d0c5d;
  local_68 = param_2;
  local_58 = uVar4;
                    /* WARNING: Subroutine does not return */
  FUN_006dc9b4("static_cast<size_t>(storage.size()) >= frames_.size()",&local_70,&DAT_0040e0d9,0);
}


// ==== 00bf5488  FUN_00bf5488  size=128

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf5488(undefined8 *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = PTR_DAT_0199b188;
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  param_1[0x74] = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[0x77] = uVar2;
  param_1[0x76] = uVar1;
  *(undefined4 *)((long)param_1 + 0x3c4) = 0;
  *(undefined4 *)(param_1 + 0x79) = 0;
  param_1[0x7a] = 0;
  *(undefined1 *)(param_1 + 0x7b) = 0;
  param_1[0x7c] = 0;
                    /* try { // try from 00bf54e0 to 00bf54f3 has its CatchHandler @ 00bf5508 */
  FUN_00bf67b0(param_2,param_3,param_1,param_1 + 0x7c);
  return;
}


// ==== 00bf5578  FUN_00bf5578  size=152

void FUN_00bf5578(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_28 [8];
  
  plVar1 = (long *)(param_1 + 0xf08);
  if (*(long *)(param_1 + 0xf08) == 0) {
    *plVar1 = 0;
  }
  else {
                    /* try { // try from 00bf5598 to 00bf55a3 has its CatchHandler @ 00bf5610 */
    FUN_00bf693c(&local_50,*(long *)(param_1 + 0xf08),auStack_28);
    lVar3 = *plVar1;
    *plVar1 = 0;
    if (lVar3 != 0) {
      uStack_48 = *(undefined8 *)(lVar3 + -0x10);
      local_50 = *(undefined8 *)(lVar3 + -0x18);
      local_40 = *(undefined8 *)(lVar3 + -8);
      lVar3 = *(long *)(lVar3 + -0x28);
      puVar4 = &local_50;
      do {
        puVar5 = *(undefined1 **)((long)puVar4 + 0x10);
                    /* try { // try from 00bf55d0 to 00bf55df has its CatchHandler @ 00bf5630 */
        uVar2 = FUN_007f0050(lVar3 + 8);
        FUN_016f194c(uVar2,puVar4);
        puVar4 = (undefined8 *)puVar5;
      } while (puVar5 != (undefined1 *)0x0);
    }
  }
  *(undefined8 *)(param_1 + 0x880) = 0;
  *(undefined8 *)(param_1 + 0x3f0) = 0;
  *(undefined8 *)(param_1 + 0x360) = 0;
  return;
}


// ==== 00bf5634  FUN_00bf5634  size=236

void FUN_00bf5634(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  plVar3 = *(long **)(param_1 + 0x3e0);
  if (plVar3 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x3e0) = 0;
    plVar3 = *(long **)(param_1 + 0x3d0);
    *(undefined8 *)(param_1 + 0x3d0) = 0;
  }
  else {
    lVar2 = *plVar3;
    plVar3[2] = 0;
    *plVar3 = 0;
    if (lVar2 != 0) {
      uStack_48 = *(undefined8 *)(lVar2 + -0x10);
      local_50 = *(undefined8 *)(lVar2 + -0x18);
      local_40 = *(undefined8 *)(lVar2 + -8);
      lVar2 = *(long *)(lVar2 + -0x28);
      puVar4 = &local_50;
      do {
        puVar5 = *(undefined1 **)((long)puVar4 + 0x10);
                    /* try { // try from 00bf5680 to 00bf568f has its CatchHandler @ 00bf5724 */
        uVar1 = FUN_007f0050(lVar2 + 8);
        FUN_016f194c(uVar1,puVar4);
        puVar4 = (undefined8 *)puVar5;
      } while (puVar5 != (undefined1 *)0x0);
    }
    lVar2 = *(long *)(param_1 + 0x3e0);
    *(undefined8 *)(param_1 + 0x3e0) = 0;
    if (lVar2 != 0) {
      uStack_48 = *(undefined8 *)(lVar2 + -0x10);
      local_50 = *(undefined8 *)(lVar2 + -0x18);
      local_40 = *(undefined8 *)(lVar2 + -8);
      lVar2 = *(long *)(lVar2 + -0x28);
      puVar4 = &local_50;
      do {
        puVar5 = *(undefined1 **)((long)puVar4 + 0x10);
                    /* try { // try from 00bf56c4 to 00bf56d3 has its CatchHandler @ 00bf5720 */
        uVar1 = FUN_007f0050(lVar2 + 8);
        FUN_016f194c(uVar1,puVar4);
        puVar4 = (undefined8 *)puVar5;
      } while (puVar5 != (undefined1 *)0x0);
    }
    plVar3 = *(long **)(param_1 + 0x3d0);
    *(undefined8 *)(param_1 + 0x3d0) = 0;
  }
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  return;
}


// ==== 00bf5728  FUN_00bf5728  size=260

void FUN_00bf5728(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined1 auStack_38 [8];
  
  plVar3 = (long *)(param_1 + 0x68);
  lVar4 = *plVar3;
  if (lVar4 == 0) {
    *plVar3 = 0;
    plVar3 = *(long **)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  else {
    lVar2 = *(long *)(lVar4 + 0x30);
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(undefined8 *)(lVar4 + 0x30) = 0;
    if (lVar2 != 0) {
      uStack_58 = *(undefined8 *)(lVar2 + -0x18);
      local_60 = *(undefined8 *)(lVar2 + -0x20);
      local_50 = *(undefined8 *)(lVar2 + -0x10);
      lVar2 = *(long *)(lVar2 + -0x30);
      puVar5 = &local_60;
      do {
        puVar6 = *(undefined1 **)((long)puVar5 + 0x10);
                    /* try { // try from 00bf577c to 00bf578b has its CatchHandler @ 00bf584c */
        uVar1 = FUN_007f0050(lVar2 + 8);
        FUN_016f194c(uVar1,puVar5);
        puVar5 = (undefined8 *)puVar6;
      } while (puVar6 != (undefined1 *)0x0);
    }
                    /* try { // try from 00bf5794 to 00bf57a3 has its CatchHandler @ 00bf582c */
    FUN_00bf66f0(&local_60,lVar4,auStack_38);
    lVar4 = *plVar3;
    *plVar3 = 0;
    if (lVar4 != 0) {
      uStack_58 = *(undefined8 *)(lVar4 + -0x10);
      local_60 = *(undefined8 *)(lVar4 + -0x18);
      local_50 = *(undefined8 *)(lVar4 + -8);
      lVar4 = *(long *)(lVar4 + -0x28);
      puVar5 = &local_60;
      do {
        puVar6 = *(undefined1 **)((long)puVar5 + 0x10);
                    /* try { // try from 00bf57d0 to 00bf57df has its CatchHandler @ 00bf5848 */
        uVar1 = FUN_007f0050(lVar4 + 8);
        FUN_016f194c(uVar1,puVar5);
        puVar5 = (undefined8 *)puVar6;
      } while (puVar6 != (undefined1 *)0x0);
    }
    plVar3 = *(long **)(param_1 + 0x60);
    *(undefined8 *)(param_1 + 0x60) = 0;
  }
  if (plVar3 != (long *)0x0) {
    (**(code **)(*plVar3 + 8))();
  }
  return;
}


// ==== 00bf5850  FUN_00bf5850  size=148

void FUN_00bf5850(long param_1)

{
  long *plVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_28 [8];
  
  plVar1 = (long *)(param_1 + 0x140);
  if (*(long *)(param_1 + 0x140) == 0) {
    *plVar1 = 0;
  }
  else {
                    /* try { // try from 00bf5870 to 00bf587b has its CatchHandler @ 00bf58e4 */
    FUN_00bf61f4(&local_50,*(long *)(param_1 + 0x140),auStack_28);
    lVar3 = *plVar1;
    *plVar1 = 0;
    if (lVar3 != 0) {
      uStack_48 = *(undefined8 *)(lVar3 + -0x10);
      local_50 = *(undefined8 *)(lVar3 + -0x18);
      local_40 = *(undefined8 *)(lVar3 + -8);
      lVar3 = *(long *)(lVar3 + -0x28);
      puVar4 = &local_50;
      do {
        puVar5 = *(undefined1 **)((long)puVar4 + 0x10);
                    /* try { // try from 00bf58a8 to 00bf58b7 has its CatchHandler @ 00bf5900 */
        uVar2 = FUN_007f0050(lVar3 + 8);
        FUN_016f194c(uVar2,puVar4);
        puVar4 = (undefined8 *)puVar5;
      } while (puVar5 != (undefined1 *)0x0);
    }
  }
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  return;
}


// ==== 00bf5904  FUN_00bf5904  size=16

bool FUN_00bf5904(long param_1)

{
  return *(char *)(param_1 + 0x398) == '\0';
}


// ==== 00bf5914  FUN_00bf5914  size=160

void FUN_00bf5914(undefined8 *param_1,long param_2,int param_3)

{
  long lVar1;
  undefined8 local_e8 [4];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_a8;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar1 = (long)param_3;
  (**(code **)(**(long **)(param_2 + 0x1a0) + 0x18))(&local_60,*(long **)(param_2 + 0x1a0),lVar1);
  (**(code **)(**(long **)(param_2 + 0x3a0) + 0x58))(local_e8);
  param_1[5] = 4;
  param_1[4] = 4;
  param_1[0x11] = lVar1;
  param_1[0x12] = 0x12;
  param_1[1] = uStack_58;
  *param_1 = local_60;
  param_1[2] = local_50;
  param_1[3] = local_40;
  param_1[6] = 4;
  param_1[7] = uStack_c0;
  param_1[8] = local_a8;
  param_1[9] = local_a8;
  param_1[10] = local_a8;
  param_1[0xb] = local_c8;
  param_1[0xc] = uStack_48;
  param_1[0xd] = lVar1;
  param_1[0xe] = local_e8[0];
  param_1[0xf] = uStack_38;
  param_1[0x10] = lVar1;
  return;
}


// ==== 00bf59b4  FUN_00bf59b4  size=188

void FUN_00bf59b4(long param_1,undefined8 param_2)

{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  iVar3 = FUN_00fa9f84(param_1 + 0x1b0);
  if (iVar3 == -1) {
    if ((PTR_PTR_0199da28[0x10] & 0xf) != 0) {
      FUN_00751564(PTR_PTR_0199da28,1,"Cannot stop tracking of an un-tracked map with id: {}",0x35,
                   param_2);
      return;
    }
  }
  else {
    pvVar1 = (void *)(param_1 + 0x1d0 + (long)iVar3 * 8);
    pvVar2 = (void *)((long)pvVar1 + 8);
    memmove(pvVar1,pvVar2,(param_1 + 0x1d0 + *(long *)(param_1 + 0x220) * 8) - (long)pvVar2);
    pvVar1 = (void *)(param_1 + 0x1b8 + (long)iVar3);
    pvVar2 = (void *)((long)pvVar1 + 1);
    *(long *)(param_1 + 0x220) = *(long *)(param_1 + 0x220) + -1;
    memmove(pvVar1,pvVar2,(param_1 + 0x1b8 + *(long *)(param_1 + 0x1c8)) - (long)pvVar2);
    *(long *)(param_1 + 0x1c8) = *(long *)(param_1 + 0x1c8) + -1;
  }
  return;
}


// ==== 00bf5a70  FUN_00bf5a70  size=460

void FUN_00bf5a70(long param_1,long param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  ulong uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x220);
  piVar1 = (int *)(param_1 + 0x1d0);
joined_r0x00bf5a94:
  uVar2 = uVar2 - 1;
  if ((int)uVar2 < 0) {
    lVar5 = *(long *)(param_2 + 0x18);
    lVar4 = *(long *)(param_2 + 0x20);
    if (lVar4 != lVar5) {
      uVar9 = 0;
      do {
        lVar7 = *(long *)(param_1 + 0x220) * 8;
        if (lVar7 != 0) {
          piVar8 = (int *)(lVar5 + uVar9 * 0x30);
          piVar3 = piVar1;
          do {
            if ((*piVar3 == *piVar8) && (piVar3[1] == piVar8[1])) {
              if (piVar3 != piVar1 + *(long *)(param_1 + 0x220) * 2) goto LAB_00bf5b24;
              break;
            }
            lVar7 = lVar7 + -8;
            piVar3 = piVar3 + 2;
          } while (lVar7 != 0);
        }
        FUN_00bf5c3c(param_1,param_2,uVar9);
        lVar5 = *(long *)(param_2 + 0x18);
        lVar4 = *(long *)(param_2 + 0x20);
LAB_00bf5b24:
        uVar9 = (ulong)((int)uVar9 + 1) & 0xff;
        uVar6 = (lVar4 - lVar5 >> 4) * -0x5555555555555555;
      } while (uVar9 <= uVar6 && uVar6 - uVar9 != 0);
    }
    if ((*(char *)(param_2 + 0x50) != '\0') &&
       (*(undefined8 *)(param_1 + 0x380) = *(undefined8 *)(param_2 + 0x60),
       2 < (*(uint *)(PTR_PTR_0199da28 + 0x10) & 0xf))) {
      FUN_00751564(PTR_PTR_0199da28,3,"ViT submap {} detected.",0x17);
    }
    if (*(long *)(param_1 + 0x220) != -1) {
      (**(code **)(**(long **)(param_1 + 0x3a0) + 0x10))
                (*(long **)(param_1 + 0x3a0),*(long *)(param_1 + 0x220),piVar1,
                 *(undefined8 *)(param_1 + 0x380),param_2);
                    /* WARNING: Could not recover jumptable at 0x00bf5c34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(**(long **)(param_1 + 0x1a0) + 0x38))(*(long **)(param_1 + 0x1a0),param_2);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  piVar3 = *(int **)(param_2 + 0x18);
  piVar8 = *(int **)(param_2 + 0x20);
  if (piVar3 == piVar8) goto LAB_00bf5b04;
  do {
    if ((*piVar3 == (int)*(undefined8 *)(piVar1 + (ulong)uVar2 * 2)) &&
       (piVar3[1] == (int)((ulong)*(undefined8 *)(piVar1 + (ulong)uVar2 * 2) >> 0x20)))
    goto LAB_00bf5b04;
    piVar3 = piVar3 + 0xc;
  } while (piVar8 != piVar3);
  goto LAB_00bf5ab8;
LAB_00bf5b04:
  if (piVar3 == piVar8) {
LAB_00bf5ab8:
    FUN_00bf59b4(param_1);
  }
  goto joined_r0x00bf5a94;
}


// ==== 00bf5c3c  FUN_00bf5c3c  size=412

void FUN_00bf5c3c(long param_1,long param_2,ulong param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined1 uVar4;
  long lVar5;
  undefined8 uVar6;
  int *piVar7;
  int *piVar8;
  
  uVar6 = *(undefined8 *)(*(long *)(param_2 + 0x18) + (param_3 & 0xff) * 0x30);
  lVar5 = *(long *)(param_1 + 0x220);
  iVar3 = (int)((ulong)uVar6 >> 0x20);
  if (lVar5 == 0) {
    *(undefined1 *)(param_1 + 0x1b1) = 0;
    cVar1 = *(char *)(param_2 + 0x50);
  }
  else {
    cVar1 = *(char *)(param_2 + 0x50);
  }
  if (((cVar1 != '\0') && (*(int *)(param_2 + 0x60) == (int)uVar6)) &&
     (*(int *)(param_2 + 100) == iVar3)) {
    bVar2 = true;
    goto LAB_00bf5d40;
  }
  piVar7 = *(int **)(param_2 + 0x30);
  piVar8 = *(int **)(param_2 + 0x38);
  if (piVar7 == piVar8) {
LAB_00bf5cf0:
    piVar8 = piVar7;
    if (*piVar8 != 0x7ffffffe) goto LAB_00bf5d28;
LAB_00bf5d18:
    if (piVar8[1] != 0x7fffffff) goto LAB_00bf5d28;
  }
  else {
    do {
      if (((*piVar7 != 0x7ffffffe) || (piVar7[1] != 0x7ffffffe)) &&
         ((piVar7[2] == (int)uVar6 && (piVar7[3] == iVar3)))) goto LAB_00bf5cf0;
      piVar7 = piVar7 + 0x30;
    } while (piVar8 != piVar7);
    if (*piVar8 == 0x7ffffffe) goto LAB_00bf5d18;
LAB_00bf5d28:
    iVar3 = FUN_00fa9f84(param_1 + 0x1b0,*(undefined8 *)piVar8);
    if (iVar3 < 0) {
      if ((PTR_PTR_0199da28[0x10] & 0xf) != 0) {
        FUN_00751564(PTR_PTR_0199da28,1,
                     "relativePose.toSubmapId {} cannot be found in tracking states, cannot start tracking on new submap!"
                     ,99,*(undefined8 *)piVar8);
        return;
      }
      return;
    }
    lVar5 = *(long *)(param_1 + 0x220);
  }
  bVar2 = false;
LAB_00bf5d40:
  *(long *)(param_1 + 0x220) = lVar5 + 1;
  *(undefined8 *)(param_1 + 0x1d0 + lVar5 * 8) = uVar6;
  if (*(char *)(param_1 + 0x109) == '\0') {
    uVar4 = 2;
    if (!bVar2 && *(char *)(param_1 + 0x108) != '\0') {
      uVar4 = 3;
    }
  }
  else {
    uVar4 = 3;
  }
  lVar5 = *(long *)(param_1 + 0x1c8);
  *(long *)(param_1 + 0x1c8) = lVar5 + 1;
  *(undefined1 *)(param_1 + lVar5 + 0x1b8) = uVar4;
  return;
}


// ==== 00bf5dd8  FUN_00bf5dd8  size=64

void FUN_00bf5dd8(long param_1,undefined8 *param_2)

{
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined1 local_18;
  
  uStack_28 = param_2[1];
  local_30 = *param_2;
  local_20 = param_2[2];
  local_18 = *(undefined1 *)(param_2 + 3);
  (**(code **)(**(long **)(param_1 + 0x1a0) + 0x48))(*(long **)(param_1 + 0x1a0),&local_30);
  return;
}


// ==== 00bf5e18  FUN_00bf5e18  size=184

void FUN_00bf5e18(long *param_1,long *param_2)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (param_2[1] != 0) {
                    /* try { // try from 00bf5e3c to 00bf5e43 has its CatchHandler @ 00bf5ed0 */
    FUN_00bf5f14(param_1);
    lVar3 = param_2[1];
    if (lVar3 != 0) {
      puVar5 = (undefined8 *)*param_1;
      lVar4 = 0;
      do {
        uVar1 = param_2[2];
        uVar2 = 0;
        if (uVar1 != 0) {
          uVar2 = (ulong)(lVar4 + param_2[3]) / uVar1;
        }
        puVar6 = (undefined8 *)(*param_2 + ((lVar4 + param_2[3]) - uVar2 * uVar1) * 0x28);
        lVar4 = lVar4 + 1;
        *puVar5 = *puVar6;
        *(undefined4 *)(puVar5 + 1) = *(undefined4 *)(puVar6 + 1);
        *(undefined4 *)((long)puVar5 + 0xc) = *(undefined4 *)((long)puVar6 + 0xc);
        *(undefined4 *)(puVar5 + 2) = *(undefined4 *)(puVar6 + 2);
        *(undefined4 *)((long)puVar5 + 0x14) = *(undefined4 *)((long)puVar6 + 0x14);
        *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar6 + 3);
        *(undefined4 *)((long)puVar5 + 0x1c) = *(undefined4 *)((long)puVar6 + 0x1c);
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(puVar6 + 4);
        puVar5 = puVar5 + 5;
      } while (lVar3 != lVar4);
    }
  }
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  return;
}


// ==== 00bf5f14  FUN_00bf5f14  size=484

void FUN_00bf5f14(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  
  puVar6 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar6 >> 3) * -0x3333333333333333) < param_2) {
    lVar5 = (long)puVar6 - *param_1 >> 3;
    uVar1 = lVar5 * -0x3333333333333333 + param_2;
    if (0x666666666666666 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar9 = param_1[2] - *param_1 >> 3;
    uVar10 = lVar9 * -0x6666666666666666;
    if (uVar1 <= uVar10) {
      uVar1 = uVar10;
    }
    if (0x333333333333332 < (ulong)(lVar9 * -0x3333333333333333)) {
      uVar1 = 0x666666666666666;
    }
    if (uVar1 == 0) {
      uVar10 = 0;
    }
    else {
      if ((0x666666666666666 < uVar1) ||
         (pvVar3 = malloc(uVar1 * 0x28 + 0x10), pvVar3 == (void *)0x0)) {
LAB_00bf5fcc:
        uVar4 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar4,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      uVar10 = (long)pvVar3 + 0x10U & 0xfffffffffffffff0;
      *(void **)(uVar10 - 8) = pvVar3;
      if (uVar10 == 0) goto LAB_00bf5fcc;
    }
    puVar8 = (undefined8 *)(uVar10 + lVar5 * 8);
    puVar7 = puVar8 + param_2 * 5;
    puVar6 = puVar8;
    do {
      *puVar6 = 0xffffffffffffffff;
      *(undefined4 *)(puVar6 + 4) = 0xc4480000;
      puVar6 = puVar6 + 5;
    } while (puVar6 != puVar7);
    lVar5 = *param_1;
    lVar9 = param_1[1];
    if (lVar9 != lVar5) {
      lVar11 = 0;
      do {
        lVar2 = lVar9 + lVar11;
        lVar12 = lVar11 + -0x28;
        *(undefined8 *)((long)puVar8 + lVar11 + -0x28) = *(undefined8 *)(lVar2 + -0x28);
        uVar4 = *(undefined8 *)(lVar2 + -0x20);
        *(undefined4 *)((long)puVar8 + lVar11 + -0x18) = *(undefined4 *)(lVar2 + -0x18);
        *(undefined8 *)((long)puVar8 + lVar11 + -0x20) = uVar4;
        uVar4 = *(undefined8 *)(lVar2 + -0x14);
        *(undefined4 *)((long)puVar8 + lVar11 + -0xc) = *(undefined4 *)(lVar2 + -0xc);
        *(undefined8 *)((long)puVar8 + lVar11 + -0x14) = uVar4;
        *(undefined4 *)((long)puVar8 + lVar11 + -8) = *(undefined4 *)(lVar2 + -8);
        lVar11 = lVar12;
      } while (lVar5 - lVar9 != lVar12);
      lVar5 = *param_1;
      puVar8 = (undefined8 *)((long)puVar8 + lVar12);
    }
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar7;
    param_1[2] = uVar10 + uVar1 * 0x28;
    if (lVar5 != 0) {
      free(*(void **)(lVar5 + -8));
      return;
    }
  }
  else {
    puVar8 = puVar6;
    if (param_2 != 0) {
      puVar8 = puVar6 + param_2 * 5;
      do {
        *puVar6 = 0xffffffffffffffff;
        *(undefined4 *)(puVar6 + 4) = 0xc4480000;
        puVar6 = puVar6 + 5;
      } while (puVar6 != puVar8);
    }
    param_1[1] = (long)puVar8;
  }
  return;
}


// ==== 00bf60f8  FUN_00bf60f8  size=152

void FUN_00bf60f8(long param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  undefined2 *puVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined8 uVar6;
  
  uVar2 = *(ulong *)(param_1 + 0x280);
  *(ulong *)(param_1 + 0x280) = param_2;
  if (uVar2 < param_2) {
    lVar1 = param_2 - uVar2;
    auVar5 = NEON_fmov(0xbf800000,4);
    puVar3 = (undefined2 *)(param_1 + uVar2 * 0xa0 + 0x56);
    do {
      *(undefined8 *)(puVar3 + -0x2b) = 0x101000000000000;
      *(undefined8 *)(puVar3 + -0x27) = 0;
      *(undefined8 *)(puVar3 + -0x24) = 0;
      puVar3[-0x20] = 0x101;
      *(undefined8 *)(puVar3 + -0x1f) = 0;
      *(undefined8 *)(puVar3 + -0x1c) = 0;
      puVar3[-0x18] = 0x101;
      *(undefined8 *)(puVar3 + -0x17) = 0;
      *(undefined8 *)(puVar3 + -0x14) = 0;
      puVar3[-0x10] = 0x101;
      *(undefined8 *)(puVar3 + -0xc) = 0;
      *(undefined8 *)(puVar3 + -0xf) = 0;
      puVar3[-8] = 0x101;
      *(undefined8 *)(puVar3 + -7) = 0;
      *(undefined8 *)(puVar3 + -4) = 0;
      *puVar3 = 0x101;
      *(undefined8 *)(puVar3 + 1) = 0;
      *(undefined8 *)(puVar3 + 5) = 0;
      uVar6 = auVar5._8_8_;
      *(undefined8 *)(puVar3 + 0xd) = uVar6;
      uVar4 = auVar5._0_8_;
      *(undefined8 *)(puVar3 + 9) = uVar4;
      *(undefined8 *)(puVar3 + 0x15) = uVar6;
      *(undefined8 *)(puVar3 + 0x11) = uVar4;
      *(undefined8 *)(puVar3 + 0x1d) = uVar6;
      *(undefined8 *)(puVar3 + 0x19) = uVar4;
      *(undefined1 *)(puVar3 + 0x21) = 0xff;
      lVar1 = lVar1 + -1;
      puVar3 = puVar3 + 0x50;
    } while (lVar1 != 0);
  }
  return;
}


// ==== 00bf6190  FUN_00bf6190  size=96

void FUN_00bf6190(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    uStack_38 = *(undefined8 *)(lVar2 + -0x10);
    local_40 = *(undefined8 *)(lVar2 + -0x18);
    local_30 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_40;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf61c8 to 00bf61d7 has its CatchHandler @ 00bf61f0 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00bf61f4  FUN_00bf61f4  size=216

void FUN_00bf61f4(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6244 to 00bf6253 has its CatchHandler @ 00bf62d0 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x70) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf628c to 00bf629b has its CatchHandler @ 00bf62cc */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00bf62d4(param_1,param_2,param_3);
  return;
}


// ==== 00bf62d4  FUN_00bf62d4  size=216

void FUN_00bf62d4(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6324 to 00bf6333 has its CatchHandler @ 00bf63b0 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf636c to 00bf637b has its CatchHandler @ 00bf63ac */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00bf63b4(param_1,param_2,param_3);
  return;
}


// ==== 00bf63b4  FUN_00bf63b4  size=184

void FUN_00bf63b4(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = param_2[3];
  param_2[5] = 0;
  param_2[3] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf63f8 to 00bf6407 has its CatchHandler @ 00bf6470 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *param_2;
  param_2[2] = 0;
  *param_2 = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -0x20);
    local_40 = *(undefined8 *)(lVar2 + -0x10);
    lVar2 = *(long *)(lVar2 + -0x30);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6440 to 00bf644f has its CatchHandler @ 00bf646c */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00bf6474  FUN_00bf6474  size=500

void FUN_00bf6474(long param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined1 *puVar6;
  long local_70;
  long lStack_68;
  long local_60;
  
  lVar1 = param_1 + 8;
  uVar2 = FUN_007f0050(lVar1);
  plVar3 = (long *)FUN_016f173c(uVar2,0x70,8,&local_70,0);
  *plVar3 = param_1;
  plVar3[1] = 1;
  plVar5 = plVar3 + 5;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar3[4] = local_60;
  lVar4 = *param_4;
  *param_4 = (long)plVar5;
  if (lVar4 != 0) {
    lStack_68 = *(long *)(lVar4 + -0x10);
    local_70 = *(long *)(lVar4 + -0x18);
    local_60 = *(long *)(lVar4 + -8);
    lVar4 = *(long *)(lVar4 + -0x28);
    plVar5 = &local_70;
    do {
      puVar6 = *(undefined1 **)((long)plVar5 + 0x10);
                    /* try { // try from 00bf6504 to 00bf6513 has its CatchHandler @ 00bf6668 */
      uVar2 = FUN_007f0050(lVar4 + 8);
      FUN_016f194c(uVar2,plVar5);
      plVar5 = (long *)puVar6;
    } while (puVar6 != (undefined1 *)0x0);
    plVar5 = (long *)*param_4;
  }
  lVar4 = *param_2;
  uVar2 = FUN_007f0050(lVar1);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 << 6 | 0x28,8,&local_70,0);
  *plVar3 = param_1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar3[4] = local_60;
  *plVar5 = (long)(plVar3 + 5);
  plVar5[1] = plVar3[1];
  plVar5[2] = 0;
  lVar4 = param_2[1];
  uVar2 = FUN_007f0050(lVar1);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 * 4 + 0x28,8,&local_70,0);
  *plVar3 = param_1;
  plVar3[1] = lVar4;
  plVar3[4] = local_60;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar5[3] = (long)(plVar3 + 5);
  plVar5[4] = plVar3[1];
  plVar5[5] = 0;
  lVar4 = param_2[2];
  uVar2 = FUN_007f0050(lVar1);
  plVar3 = (long *)FUN_016f173c(uVar2,lVar4 << 6 | 0x30,0x10,&local_70,0);
  *plVar3 = param_1;
  plVar3[1] = lVar4;
  plVar3[3] = lStack_68;
  plVar3[2] = local_70;
  plVar3[4] = local_60;
  plVar5[6] = (long)(plVar3 + 6);
  plVar5[7] = plVar3[1];
  plVar5[8] = 0;
  lVar1 = *plVar5;
  lVar4 = plVar5[1];
  *(undefined1 *)(param_3 + 3) = 0;
  param_3[1] = lVar4;
  param_3[2] = (long)(plVar5 + 2);
  *param_3 = lVar1;
  lVar1 = plVar5[3];
  lVar4 = plVar5[4];
  *(undefined1 *)(param_3 + 7) = 0;
  param_3[5] = lVar4;
  param_3[6] = (long)(plVar5 + 5);
  param_3[4] = lVar1;
  lVar1 = plVar5[6];
  lVar4 = plVar5[7];
  *(undefined1 *)(param_3 + 0xb) = 0;
  param_3[9] = lVar4;
  param_3[10] = (long)(plVar5 + 8);
  param_3[8] = lVar1;
  return;
}


// ==== 00bf666c  FUN_00bf666c  size=96

void FUN_00bf666c(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    uStack_38 = *(undefined8 *)(lVar2 + -0x10);
    local_40 = *(undefined8 *)(lVar2 + -0x18);
    local_30 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_40;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf66a4 to 00bf66b3 has its CatchHandler @ 00bf66cc */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00bf66d0  FUN_00bf66d0  size=32

void FUN_00bf66d0(long param_1)

{
  long *plVar1;
  
  plVar1 = *(long **)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00bf66e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00bf66f0  FUN_00bf66f0  size=184

void FUN_00bf66f0(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = param_2[3];
  param_2[5] = 0;
  param_2[3] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6734 to 00bf6743 has its CatchHandler @ 00bf67ac */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *param_2;
  param_2[2] = 0;
  *param_2 = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf677c to 00bf678b has its CatchHandler @ 00bf67a8 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00bf67b0  FUN_00bf67b0  size=292

void FUN_00bf67b0(long param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined1 *puVar5;
  long local_70;
  long lStack_68;
  long local_60;
  
  uVar1 = FUN_007f0050(param_1 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,0x40,8,&local_70,0);
  *plVar2 = param_1;
  plVar2[1] = 1;
  plVar4 = plVar2 + 5;
  plVar2[3] = lStack_68;
  plVar2[2] = local_70;
  plVar2[4] = local_60;
  lVar3 = *param_4;
  *param_4 = (long)plVar4;
  if (lVar3 != 0) {
    lStack_68 = *(long *)(lVar3 + -0x10);
    local_70 = *(long *)(lVar3 + -0x18);
    local_60 = *(long *)(lVar3 + -8);
    lVar3 = *(long *)(lVar3 + -0x28);
    plVar4 = &local_70;
    do {
      puVar5 = *(undefined1 **)((long)plVar4 + 0x10);
                    /* try { // try from 00bf6840 to 00bf684f has its CatchHandler @ 00bf68d4 */
      uVar1 = FUN_007f0050(lVar3 + 8);
      FUN_016f194c(uVar1,plVar4);
      plVar4 = (long *)puVar5;
    } while (puVar5 != (undefined1 *)0x0);
    plVar4 = (long *)*param_4;
  }
  lVar3 = *param_2;
  uVar1 = FUN_007f0050(param_1 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,lVar3 * 4 + 0x28,8,&local_70,0);
  *plVar2 = param_1;
  plVar2[1] = lVar3;
  plVar2[3] = lStack_68;
  plVar2[2] = local_70;
  plVar2[4] = local_60;
  *plVar4 = (long)(plVar2 + 5);
  lVar3 = plVar2[1];
  plVar4[2] = 0;
  plVar4[1] = lVar3;
  *param_3 = (long)(plVar2 + 5);
  param_3[1] = lVar3;
  param_3[2] = (long)(plVar4 + 2);
  *(undefined1 *)(param_3 + 3) = 0;
  return;
}


// ==== 00bf68d8  FUN_00bf68d8  size=96

void FUN_00bf68d8(long *param_1)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  
  lVar2 = *param_1;
  *param_1 = 0;
  if (lVar2 != 0) {
    uStack_38 = *(undefined8 *)(lVar2 + -0x10);
    local_40 = *(undefined8 *)(lVar2 + -0x18);
    local_30 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_40;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6910 to 00bf691f has its CatchHandler @ 00bf6938 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00bf693c  FUN_00bf693c  size=216

void FUN_00bf693c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0x168);
  *(undefined8 *)(param_2 + 0x178) = 0;
  *(undefined8 *)(param_2 + 0x168) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf698c to 00bf699b has its CatchHandler @ 00bf6a18 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0x150);
  *(undefined8 *)(param_2 + 0x160) = 0;
  *(undefined8 *)(param_2 + 0x150) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x18);
    local_60 = *(undefined8 *)(lVar2 + -0x20);
    local_50 = *(undefined8 *)(lVar2 + -0x10);
    lVar2 = *(long *)(lVar2 + -0x30);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf69d4 to 00bf69e3 has its CatchHandler @ 00bf6a14 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00bf6a1c(param_1,param_2,param_3);
  return;
}


// ==== 00bf6a1c  FUN_00bf6a1c  size=328

void FUN_00bf6a1c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0x148);
  if (lVar2 != 0) {
    lVar3 = lVar2 * 0x30;
    do {
      lVar3 = lVar3 + -0x30;
      if (*(char *)(*(long *)(param_2 + 0x138) + lVar3) != '\0') {
        *(undefined1 *)(*(long *)(param_2 + 0x138) + lVar3) = 0;
      }
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_2 + 0x138);
  *(undefined8 *)(param_2 + 0x148) = 0;
  *(undefined8 *)(param_2 + 0x138) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x18);
    local_60 = *(undefined8 *)(lVar2 + -0x20);
    local_50 = *(undefined8 *)(lVar2 + -0x10);
    lVar2 = *(long *)(lVar2 + -0x30);
    puVar4 = &local_60;
    do {
      puVar5 = *(undefined1 **)((long)puVar4 + 0x10);
                    /* try { // try from 00bf6aa4 to 00bf6ab3 has its CatchHandler @ 00bf6b68 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar4);
      puVar4 = (undefined8 *)puVar5;
    } while (puVar5 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0x130);
  if (lVar2 != 0) {
    lVar3 = lVar2 * 0x30;
    do {
      lVar3 = lVar3 + -0x30;
      if (*(char *)(*(long *)(param_2 + 0x120) + lVar3) != '\0') {
        *(undefined1 *)(*(long *)(param_2 + 0x120) + lVar3) = 0;
      }
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_2 + 0x120);
  *(undefined8 *)(param_2 + 0x130) = 0;
  *(undefined8 *)(param_2 + 0x120) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x18);
    local_60 = *(undefined8 *)(lVar2 + -0x20);
    local_50 = *(undefined8 *)(lVar2 + -0x10);
    lVar2 = *(long *)(lVar2 + -0x30);
    puVar4 = &local_60;
    do {
      puVar5 = *(undefined1 **)((long)puVar4 + 0x10);
                    /* try { // try from 00bf6b24 to 00bf6b33 has its CatchHandler @ 00bf6b64 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar4);
      puVar4 = (undefined8 *)puVar5;
    } while (puVar5 != (undefined1 *)0x0);
  }
  FUN_00bf6b6c(param_1,param_2,param_3);
  return;
}


// ==== 00bf6b6c  FUN_00bf6b6c  size=216

void FUN_00bf6b6c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0x108);
  *(undefined8 *)(param_2 + 0x118) = 0;
  *(undefined8 *)(param_2 + 0x108) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6bbc to 00bf6bcb has its CatchHandler @ 00bf6c48 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0xf0);
  *(undefined8 *)(param_2 + 0x100) = 0;
  *(undefined8 *)(param_2 + 0xf0) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6c04 to 00bf6c13 has its CatchHandler @ 00bf6c44 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00bf6c4c(param_1,param_2,param_3);
  return;
}


// ==== 00bf6c4c  FUN_00bf6c4c  size=216

void FUN_00bf6c4c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0xd8);
  *(undefined8 *)(param_2 + 0xe8) = 0;
  *(undefined8 *)(param_2 + 0xd8) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6c9c to 00bf6cab has its CatchHandler @ 00bf6d28 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0xc0);
  *(undefined8 *)(param_2 + 0xd0) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x18);
    local_60 = *(undefined8 *)(lVar2 + -0x20);
    local_50 = *(undefined8 *)(lVar2 + -0x10);
    lVar2 = *(long *)(lVar2 + -0x30);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6ce4 to 00bf6cf3 has its CatchHandler @ 00bf6d24 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00bf6d2c(param_1,param_2,param_3);
  return;
}


// ==== 00bf6d2c  FUN_00bf6d2c  size=216

void FUN_00bf6d2c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0xa8);
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6d7c to 00bf6d8b has its CatchHandler @ 00bf6e08 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0x90);
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6dc4 to 00bf6dd3 has its CatchHandler @ 00bf6e04 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00bf6e0c(param_1,param_2,param_3);
  return;
}


// ==== 00bf6e0c  FUN_00bf6e0c  size=216

void FUN_00bf6e0c(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x78) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x18);
    local_60 = *(undefined8 *)(lVar2 + -0x20);
    local_50 = *(undefined8 *)(lVar2 + -0x10);
    lVar2 = *(long *)(lVar2 + -0x30);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6e5c to 00bf6e6b has its CatchHandler @ 00bf6ee8 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x70) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6ea4 to 00bf6eb3 has its CatchHandler @ 00bf6ee4 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00bf6eec(param_1,param_2,param_3);
  return;
}


// ==== 00bf6eec  FUN_00bf6eec  size=216

void FUN_00bf6eec(undefined8 param_1,long param_2,undefined8 param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  lVar2 = *(long *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x18);
    local_60 = *(undefined8 *)(lVar2 + -0x20);
    local_50 = *(undefined8 *)(lVar2 + -0x10);
    lVar2 = *(long *)(lVar2 + -0x30);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6f3c to 00bf6f4b has its CatchHandler @ 00bf6fc8 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *(long *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  if (lVar2 != 0) {
    uStack_58 = *(undefined8 *)(lVar2 + -0x10);
    local_60 = *(undefined8 *)(lVar2 + -0x18);
    local_50 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_60;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf6f84 to 00bf6f93 has its CatchHandler @ 00bf6fc4 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  FUN_00bf6fcc(param_1,param_2,param_3);
  return;
}


// ==== 00bf6fcc  FUN_00bf6fcc  size=184

void FUN_00bf6fcc(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  lVar2 = param_2[3];
  param_2[5] = 0;
  param_2[3] = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf7010 to 00bf701f has its CatchHandler @ 00bf7088 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  lVar2 = *param_2;
  param_2[2] = 0;
  *param_2 = 0;
  if (lVar2 != 0) {
    uStack_48 = *(undefined8 *)(lVar2 + -0x10);
    local_50 = *(undefined8 *)(lVar2 + -0x18);
    local_40 = *(undefined8 *)(lVar2 + -8);
    lVar2 = *(long *)(lVar2 + -0x28);
    puVar3 = &local_50;
    do {
      puVar4 = *(undefined1 **)((long)puVar3 + 0x10);
                    /* try { // try from 00bf7058 to 00bf7067 has its CatchHandler @ 00bf7084 */
      uVar1 = FUN_007f0050(lVar2 + 8);
      FUN_016f194c(uVar1,puVar3);
      puVar3 = (undefined8 *)puVar4;
    } while (puVar4 != (undefined1 *)0x0);
  }
  return;
}


// ==== 00bf708c  FUN_00bf708c  size=272

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf708c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte param_9,byte param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_178;
  undefined8 *puStack_170;
  undefined *local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulong uStack_130;
  undefined8 local_128;
  ulong uStack_120;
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
  puStack_170 = &local_178;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_168 = PTR_FUN_01997438;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_130 = (ulong)param_9 & 1;
  uStack_120 = (ulong)param_10 & 1;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00bf7128 to 00bf7157 has its CatchHandler @ 00bf719c */
  local_178 = param_5;
  uStack_160 = param_6;
  uStack_150 = param_7;
  uStack_140 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x77444f,&puStack_170,0);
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


// ==== 00bf71bc  FUN_00bf71bc  size=400

void FUN_00bf71bc(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined4 uVar4;
  char cVar5;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  ulong uVar12;
  undefined8 uVar13;
  
  uVar7 = *(ulong *)(param_1 + 0x1e0);
  uVar6 = (param_3 - param_2 >> 4) * -0x5555555555555555;
  uVar3 = uVar6;
  if (uVar7 <= uVar6) {
    uVar3 = uVar7;
  }
  if (uVar3 == 0) {
    uVar10 = uVar7;
    if (uVar7 == 0) goto LAB_00bf72d8;
  }
  else {
    lVar9 = 0;
    uVar10 = uVar3;
    do {
      if (*(char *)(param_1 + lVar9) == '\0') {
        if (*(char *)(param_2 + lVar9) != '\0') {
          lVar1 = param_2 + lVar9;
          uVar13 = *(undefined8 *)(lVar1 + 0x10);
          puVar8 = (undefined1 *)(param_1 + lVar9);
          *(undefined8 *)(puVar8 + 0x18) = *(undefined8 *)(lVar1 + 0x18);
          *(undefined8 *)(puVar8 + 0x10) = uVar13;
          uVar4 = *(undefined4 *)(lVar1 + 0x28);
          uVar13 = *(undefined8 *)(lVar1 + 0x20);
          *puVar8 = 1;
          *(undefined4 *)(puVar8 + 0x28) = uVar4;
          *(undefined8 *)(puVar8 + 0x20) = uVar13;
        }
        cVar5 = *(char *)(param_2 + lVar9);
      }
      else if (*(char *)(param_2 + lVar9) == '\0') {
        *(undefined1 *)(param_1 + lVar9) = 0;
        cVar5 = *(char *)(param_2 + lVar9);
      }
      else {
        lVar1 = param_2 + lVar9;
        uVar13 = *(undefined8 *)(lVar1 + 0x10);
        lVar2 = param_1 + lVar9;
        *(undefined8 *)(lVar2 + 0x18) = *(undefined8 *)(lVar1 + 0x18);
        *(undefined8 *)(lVar2 + 0x10) = uVar13;
        *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(lVar1 + 0x20);
        *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(lVar1 + 0x24);
        *(undefined4 *)(lVar2 + 0x28) = *(undefined4 *)(lVar1 + 0x28);
        cVar5 = *(char *)(param_2 + lVar9);
      }
      if (cVar5 != '\0') {
        *(undefined1 *)(param_2 + lVar9) = 0;
      }
      uVar10 = uVar10 - 1;
      lVar9 = lVar9 + 0x30;
    } while (uVar10 != 0);
    uVar10 = *(ulong *)(param_1 + 0x1e0);
    if (*(ulong *)(param_1 + 0x1e0) <= uVar3) goto LAB_00bf72d8;
  }
  pcVar11 = (char *)(param_1 + uVar3 * 0x30);
  uVar12 = uVar3;
  do {
    if (*pcVar11 != '\0') {
      *pcVar11 = '\0';
      uVar10 = *(ulong *)(param_1 + 0x1e0);
    }
    uVar12 = uVar12 + 1;
    pcVar11 = pcVar11 + 0x30;
  } while (uVar12 < uVar10);
LAB_00bf72d8:
  *(ulong *)(param_1 + 0x1e0) = uVar6;
  if (uVar7 <= uVar6 && uVar6 - uVar7 != 0) {
    lVar9 = uVar6 - uVar3;
    pcVar11 = (char *)(param_2 + uVar3 * 0x30);
    puVar8 = (undefined1 *)(param_1 + uVar3 * 0x30);
    do {
      *puVar8 = 0;
      if (*pcVar11 != '\0') {
        uVar13 = *(undefined8 *)(pcVar11 + 0x10);
        *(undefined8 *)(puVar8 + 0x18) = *(undefined8 *)(pcVar11 + 0x18);
        *(undefined8 *)(puVar8 + 0x10) = uVar13;
        uVar4 = *(undefined4 *)(pcVar11 + 0x28);
        uVar13 = *(undefined8 *)(pcVar11 + 0x20);
        *puVar8 = 1;
        *(undefined4 *)(puVar8 + 0x28) = uVar4;
        *(undefined8 *)(puVar8 + 0x20) = uVar13;
        if (*pcVar11 != '\0') {
          *pcVar11 = '\0';
        }
      }
      lVar9 = lVar9 + -1;
      pcVar11 = pcVar11 + 0x30;
      puVar8 = puVar8 + 0x30;
    } while (lVar9 != 0);
  }
  return;
}


// ==== 00bf73c0  FUN_00bf73c0  size=404

void FUN_00bf73c0(undefined8 *param_1,long *param_2,uint param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  undefined8 local_b0 [4];
  long *local_90;
  undefined *local_88;
  undefined *local_80;
  undefined8 local_78;
  long lStack_70;
  undefined **local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  *param_1 = *param_4;
  param_1[1] = param_4[1];
  *param_4 = 0;
  param_4[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0x1a] = 0;
  param_1[0x27] = 0;
                    /* try { // try from 00bf7420 to 00bf7447 has its CatchHandler @ 00bf7584 */
  FUN_015c8390(local_b0);
  (**(code **)(*param_2 + 0x20))(&local_90,param_2,local_b0,param_3 & 1,param_9,param_10);
  plVar3 = local_90;
  local_90 = (long *)0x0;
  plVar2 = (long *)param_1[0x1a];
  param_1[0x1a] = plVar3;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
    plVar3 = local_90;
    local_90 = (long *)0x0;
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 8))();
    }
  }
  local_b0[0] = *(undefined8 *)*param_1;
                    /* try { // try from 00bf7490 to 00bf74a7 has its CatchHandler @ 00bf7580 */
  FUN_00ce6da0(param_1[0x1a],local_b0,param_5,param_6,param_7,param_8);
  local_78 = *param_1;
  lStack_70 = param_1[1];
  plVar3 = (long *)param_1[0x1a];
  if (lStack_70 != 0) {
    FUN_0192a820(1,lStack_70 + 8);
  }
  local_60 = &local_80;
  local_80 = PTR_DAT_0199c280 + 0x10;
  local_88 = PTR_DAT_0199c288 + 0x10;
                    /* try { // try from 00bf74f4 to 00bf74ff has its CatchHandler @ 00bf7554 */
  (**(code **)(*plVar3 + 0x28))(plVar3,&local_88);
  local_88 = PTR_DAT_0199c278 + 0x10;
  if (local_60 != (undefined **)0x0) {
    (**(code **)*local_60)();
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bf7634  FUN_00bf7634  size=112

int FUN_00bf7634(int *param_1,long param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  
  puVar1 = param_3;
  if (param_2 == 0) {
LAB_00bf7674:
    if (puVar1 != param_3 + param_2 * 0x28) {
      return (int)((ulong)((long)puVar1 - (long)param_3) >> 6) * -0x33333333;
    }
  }
  else {
    lVar2 = param_2 * 0x140;
    do {
      if (*param_1 == (int)*(undefined8 *)*puVar1 &&
          param_1[1] == (int)((ulong)*(undefined8 *)*puVar1 >> 0x20)) goto LAB_00bf7674;
      lVar2 = lVar2 + -0x140;
      puVar1 = puVar1 + 0x28;
    } while (lVar2 != 0);
  }
  return -1;
}


// ==== 00bf76a4  FUN_00bf76a4  size=308

void FUN_00bf76a4(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 local_38;
  
  local_48 = (undefined8 *)0x0;
  local_58 = (undefined8 *)0x0;
  local_50 = (undefined8 *)0x0;
  puVar3 = *(undefined8 **)(param_1 + 0x18);
  puVar1 = *(undefined8 **)(param_1 + 0x20);
  if ((long)puVar1 - (long)puVar3 == 0) {
    local_48 = (undefined8 *)0x0;
  }
  else {
    lVar2 = (long)puVar1 - (long)puVar3 >> 4;
    if ((ulong)(lVar2 * -0x5555555555555555) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00bf76f0 to 00bf76f3 has its CatchHandler @ 00bf77d8 */
    local_50 = (undefined8 *)FUN_0068b3fc(lVar2 * 0x5555555555555558);
    local_48 = local_50 + lVar2 * 0xaaaaaaaaaaaaaab;
  }
  local_58 = local_50;
  if (puVar3 == puVar1) {
    lVar2 = 0;
LAB_00bf7784:
    if ((local_58 != (undefined8 *)0x0) || (lVar2 == 0)) {
                    /* try { // try from 00bf7790 to 00bf77d7 has its CatchHandler @ 00bf77d8 */
      FUN_00bf77f8(lVar2 >> 3,local_58,param_2,param_3,param_4);
      if (local_58 != (undefined8 *)0x0) {
        local_50 = local_58;
        free(local_58);
      }
      return;
    }
LAB_00bf77c8:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  local_38 = *puVar3;
  if (local_48 <= local_50) goto LAB_00bf7728;
  do {
    *local_50 = local_38;
    local_50 = local_50 + 1;
    while( true ) {
      if (puVar1 + -6 == puVar3) {
        lVar2 = (long)local_50 - (long)local_58;
        if (lVar2 == -8) goto LAB_00bf77c8;
        goto LAB_00bf7784;
      }
      puVar3 = puVar3 + 6;
      local_38 = *puVar3;
      if (local_50 < local_48) break;
LAB_00bf7728:
                    /* try { // try from 00bf7728 to 00bf7733 has its CatchHandler @ 00bf77dc */
      FUN_0069c6e4(&local_58,&local_38);
    }
  } while( true );
}


// ==== 00bf77f8  FUN_00bf77f8  size=748

void FUN_00bf77f8(long param_1,int *param_2,undefined8 *param_3,long param_4,undefined8 *param_5)

{
  bool bVar1;
  ulong uVar2;
  undefined8 *puVar3;
  void *__src;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  void *__dest;
  long lVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  size_t __n;
  undefined4 *local_78;
  undefined4 *local_70;
  
  if (0 < (int)param_3[400]) {
    lVar13 = (long)(int)param_3[400];
    do {
      uVar14 = *(undefined8 *)param_3[(lVar13 + -1) * 0x28];
      iVar9 = (int)((ulong)uVar14 >> 0x20);
      piVar11 = param_2;
      lVar8 = param_1 * 8;
      if (param_1 == 0) {
        if (param_2 == param_2 + param_1 * 2) goto LAB_00bf78c0;
      }
      else {
        do {
          if ((*piVar11 == (int)uVar14) && (piVar11[1] == iVar9)) {
            if (piVar11 != param_2 + param_1 * 2) goto LAB_00bf785c;
            break;
          }
          lVar8 = lVar8 + -8;
          piVar11 = piVar11 + 2;
        } while (lVar8 != 0);
LAB_00bf78c0:
        lVar8 = param_3[400];
        if (lVar8 == -1) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
        puVar10 = param_3;
        if (lVar8 == 0) {
LAB_00bf7908:
          if (puVar10 == param_3 + lVar8 * 0x28) goto LAB_00bf792c;
          iVar9 = (int)((long)puVar10 - (long)param_3 >> 6) * -0x33333333;
        }
        else {
          lVar12 = lVar8 * 0x140;
          do {
            if ((int)uVar14 == (int)*(undefined8 *)*puVar10 &&
                iVar9 == (int)((ulong)*(undefined8 *)*puVar10 >> 0x20)) goto LAB_00bf7908;
            lVar12 = lVar12 + -0x140;
            puVar10 = puVar10 + 0x28;
          } while (lVar12 != 0);
LAB_00bf792c:
          iVar9 = -1;
        }
        lVar8 = (long)iVar9;
        if (2 < (*(uint *)(PTR_PTR_0199da48 + 0x10) & 0xf)) {
          FUN_00bf7d20(PTR_PTR_0199da48,3,
                       "Stop tracking map with ID {} at index: {} in contexts: {}",0x39,uVar14,lVar8
                      );
        }
        puVar10 = param_3 + lVar8 * 0x28;
        FUN_00ce7528(&local_78,puVar10[0x1a],uVar14);
        __src = (void *)*param_5;
        __n = param_5[1] - (long)__src;
        uVar2 = ((long)__n >> 2) + ((long)local_70 - (long)local_78 >> 2);
        puVar5 = local_78;
        puVar6 = local_70;
        if ((ulong)(param_5[2] - (long)__src >> 2) < uVar2) {
          if (uVar2 >> 0x3e != 0) {
                    /* try { // try from 00bf7ad8 to 00bf7ae3 has its CatchHandler @ 00bf7ae4 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00bf79b8 to 00bf79bb has its CatchHandler @ 00bf7ae8 */
          __dest = (void *)FUN_0068b3fc(uVar2 * 4);
          if (0 < (long)__n) {
            memcpy(__dest,__src,__n);
          }
          *param_5 = __dest;
          param_5[1] = (void *)((long)__dest + ((long)__n >> 2) * 4);
          param_5[2] = (void *)((long)__dest + uVar2 * 4);
          puVar5 = local_78;
          puVar6 = local_70;
          if (__src != (void *)0x0) {
            free(__src);
            puVar5 = local_78;
            puVar6 = local_70;
          }
        }
        for (; puVar7 = local_70, puVar5 != local_70; puVar5 = puVar5 + 1) {
          puVar4 = (undefined4 *)param_5[1];
          if (puVar4 == (undefined4 *)param_5[2]) {
            local_70 = puVar6;
                    /* try { // try from 00bf7aa4 to 00bf7aaf has its CatchHandler @ 00bf7aec */
            FUN_006c160c(param_5,puVar5);
          }
          else {
            *puVar4 = *puVar5;
            param_5[1] = puVar4 + 1;
            local_70 = puVar6;
          }
          puVar6 = local_70;
          local_70 = puVar7;
        }
        lVar12 = *(long *)(param_4 + 0xa0);
        *(long *)(param_4 + 0xa0) = lVar12 + 1;
        puVar3 = (undefined8 *)(param_4 + lVar12 * 0x10);
        *puVar3 = *puVar10;
        puVar3[1] = param_3[lVar8 * 0x28 + 1];
        *puVar10 = 0;
        puVar10[1] = 0;
        local_70 = puVar6;
        FUN_00bf7b08(param_3,puVar10);
        puVar10 = *(undefined8 **)(param_4 + *(long *)(param_4 + 0xa0) * 0x10 + -0x10);
        *puVar10 = 0xffffffffffffffff;
        puVar10[3] = 0;
        puVar10[6] = 0;
        puVar10[0xc] = 0;
        puVar10[8] = puVar10[7];
        puVar10[0x13] = puVar10[0x12];
        if (local_78 != (undefined4 *)0x0) {
          local_70 = local_78;
          free(local_78);
        }
      }
LAB_00bf785c:
      bVar1 = 1 < lVar13;
      lVar13 = lVar13 + -1;
    } while (bVar1);
  }
  return;
}


// ==== 00bf7b08  FUN_00bf7b08  size=536

long FUN_00bf7b08(long param_1,long param_2)

{
  void *__ptr;
  long *plVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar5 = *(long *)(param_1 + 0xc80);
  lVar11 = *(long *)(param_2 + 0x138);
  if (lVar11 != 0) {
    puVar7 = (undefined8 *)(param_2 + lVar11 * 0x18 + 200);
    do {
      __ptr = (void *)puVar7[-1];
      if (__ptr != (void *)0x0) {
        *puVar7 = __ptr;
        free(__ptr);
      }
      lVar11 = lVar11 + -1;
      puVar7 = puVar7 + -3;
    } while (lVar11 != 0);
  }
  plVar1 = *(long **)(param_2 + 0xd0);
  *(undefined8 *)(param_2 + 0x138) = 0;
  *(undefined8 *)(param_2 + 0xd0) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  lVar5 = ((param_1 + lVar5 * 0x140) - param_2) + -0x140;
  if (*(char *)(param_2 + 0x10) != '\0') {
    *(undefined1 *)(param_2 + 0x10) = 0;
  }
  plVar1 = *(long **)(param_2 + 8);
  if ((plVar1 != (long *)0x0) && (lVar11 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar11 == 0)
     ) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (lVar5 != 0) {
    lVar11 = param_2 - param_1 >> 6;
    uVar6 = 0;
    puVar7 = (undefined8 *)(param_1 + lVar11 * 0x40 + 0x228);
    do {
      lVar10 = uVar6 + lVar11 * -0x3333333333333333;
      puVar8 = (undefined8 *)(param_1 + lVar10 * 0x140);
      uVar4 = puVar8[0x28];
      uVar12 = puVar8[0x29];
      puVar8[0x28] = 0;
      puVar8[0x29] = 0;
      *puVar8 = uVar4;
      puVar8[1] = uVar12;
      *(undefined1 *)(puVar8 + 2) = 0;
      if (*(char *)(puVar8 + 0x2a) != '\0') {
        lVar2 = param_1 + (lVar10 + 1) * 0x140;
        uVar4 = *(undefined8 *)(lVar2 + 0x20);
        lVar3 = param_1 + lVar10 * 0x140;
        *(undefined8 *)(lVar3 + 0x28) = *(undefined8 *)(lVar2 + 0x28);
        *(undefined8 *)(lVar3 + 0x20) = uVar4;
        uVar4 = *(undefined8 *)(lVar2 + 0x30);
        *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(lVar2 + 0x38);
        *(undefined8 *)(lVar3 + 0x30) = uVar4;
        uVar13 = *(undefined8 *)(lVar2 + 0x70);
        uVar12 = *(undefined8 *)(lVar2 + 0x88);
        uVar4 = *(undefined8 *)(lVar2 + 0x80);
        uVar15 = *(undefined8 *)(lVar2 + 0x58);
        uVar14 = *(undefined8 *)(lVar2 + 0x50);
        uVar17 = *(undefined8 *)(lVar2 + 0x68);
        uVar16 = *(undefined8 *)(lVar2 + 0x60);
        *(undefined8 *)(lVar3 + 0x78) = *(undefined8 *)(lVar2 + 0x78);
        *(undefined8 *)(lVar3 + 0x70) = uVar13;
        *(undefined8 *)(lVar3 + 0x88) = uVar12;
        *(undefined8 *)(lVar3 + 0x80) = uVar4;
        *(undefined8 *)(lVar3 + 0x58) = uVar15;
        *(undefined8 *)(lVar3 + 0x50) = uVar14;
        *(undefined8 *)(lVar3 + 0x68) = uVar17;
        *(undefined8 *)(lVar3 + 0x60) = uVar16;
        uVar13 = *(undefined8 *)(lVar2 + 0xb0);
        uVar12 = *(undefined8 *)(lVar2 + 200);
        uVar4 = *(undefined8 *)(lVar2 + 0xc0);
        uVar15 = *(undefined8 *)(lVar2 + 0x98);
        uVar14 = *(undefined8 *)(lVar2 + 0x90);
        uVar17 = *(undefined8 *)(lVar2 + 0xa8);
        uVar16 = *(undefined8 *)(lVar2 + 0xa0);
        *(undefined8 *)(lVar3 + 0xb8) = *(undefined8 *)(lVar2 + 0xb8);
        *(undefined8 *)(lVar3 + 0xb0) = uVar13;
        *(undefined8 *)(lVar3 + 200) = uVar12;
        *(undefined8 *)(lVar3 + 0xc0) = uVar4;
        *(undefined8 *)(lVar3 + 0x98) = uVar15;
        *(undefined8 *)(lVar3 + 0x90) = uVar14;
        *(undefined8 *)(lVar3 + 0xa8) = uVar17;
        *(undefined8 *)(lVar3 + 0xa0) = uVar16;
        uVar4 = *(undefined8 *)(lVar2 + 0x40);
        *(undefined8 *)(lVar3 + 0x48) = *(undefined8 *)(lVar2 + 0x48);
        *(undefined8 *)(lVar3 + 0x40) = uVar4;
        *(undefined1 *)(puVar8 + 2) = 1;
        *(undefined1 *)(puVar8 + 0x2a) = 0;
      }
      lVar2 = param_1 + (lVar10 + 1) * 0x140;
      uVar4 = *(undefined8 *)(lVar2 + 0xd0);
      lVar3 = param_1 + lVar10 * 0x140;
      *(undefined8 *)(lVar2 + 0xd0) = 0;
      *(undefined8 *)(lVar3 + 0xd0) = uVar4;
      lVar10 = *(long *)(lVar2 + 0x138);
      *(long *)(lVar3 + 0x138) = lVar10;
      if (lVar10 != 0) {
        uVar9 = 0;
        puVar8 = puVar7;
        do {
          puVar8[-0x29] = 0;
          uVar9 = uVar9 + 1;
          puVar8[-0x29] = puVar8[-1];
          puVar8[-0x2a] = puVar8[-2];
          puVar8[-0x28] = *puVar8;
          puVar8[-2] = 0;
          puVar8[-1] = 0;
          *puVar8 = 0;
          puVar8 = puVar8 + 3;
        } while (uVar9 < *(ulong *)(lVar2 + 0x138));
      }
      uVar6 = uVar6 + 1;
      puVar7 = puVar7 + 0x28;
      *(ulong *)(lVar2 + 0x138) = 0;
    } while (uVar6 < (ulong)((lVar5 >> 6) * -0x3333333333333333));
  }
  *(long *)(param_1 + 0xc80) = *(long *)(param_1 + 0xc80) + -1;
  return param_2;
}


// ==== 00bf7d20  FUN_00bf7d20  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00bf7d20(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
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
  puStack_140 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_138 = PTR_FUN_01998980;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00bf7da0 to 00bf7dcb has its CatchHandler @ 00bf7e10 */
  local_148 = param_5;
  uStack_130 = param_6;
  uStack_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0x43f,&puStack_140,0);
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


// ==== 00bf7e64  FUN_00bf7e64  size=1864

void FUN_00bf7e64(undefined8 *param_1,int *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5,long *param_6,undefined8 param_7,undefined8 param_8,long param_9
                 ,uint *param_10,undefined8 param_11,long param_12,byte param_13)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  ulong uVar9;
  ulong uVar10;
  uint *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  ulong uVar14;
  uint uVar15;
  long *plVar16;
  void *pvVar17;
  size_t sVar18;
  void *unaff_x28;
  long lVar19;
  undefined8 local_80;
  long lStack_78;
  char *local_70;
  long lStack_68;
  
  if ((int)param_7 < 0) {
LAB_00bf851c:
    lStack_78 = (long)(int)param_7;
    local_80 = "closestKeyframeId";
    local_70 = "0";
    lStack_68 = 0;
    pcVar8 = "closestKeyframeId >= 0";
LAB_00bf858c:
                    /* WARNING: Subroutine does not return */
    FUN_006ee780(pcVar8,&local_80,&DAT_0040e0d9,0);
  }
  if (param_12 != 0) {
    lStack_78 = *(undefined8 *)(param_12 + 0xc0);
    lStack_68 = *(undefined8 *)(param_3 + 0xc0);
    if (((int)lStack_78 != (int)lStack_68) ||
       ((int)((ulong)lStack_78 >> 0x20) != (int)((ulong)lStack_68 >> 0x20))) {
      local_80 = "targetMap->getSubmapId()";
      local_70 = "sourceMap.getSubmapId()";
      FUN_00bf8ef8("targetMap->getSubmapId() == sourceMap.getSubmapId()",&local_80,&DAT_0040e0d9,0);
      goto LAB_00bf851c;
    }
    lStack_78 = (long)*(int *)(param_12 + 200);
    lStack_68 = (long)*(int *)(param_3 + 200);
    if (*(int *)(param_12 + 200) <= *(int *)(param_3 + 200)) {
      pcVar8 = "targetMap->getRevision() > sourceMap.getRevision()";
      local_80 = "targetMap->getRevision()";
      local_70 = "sourceMap.getRevision()";
      goto LAB_00bf858c;
    }
  }
  param_1[1] = *param_1;
  param_1[4] = param_1[3];
  param_1[0xc6] = param_1[0xc5];
  param_1[0xc3] = param_1[0xc2];
  uVar9 = (ulong)(*(long *)(param_3 + 0xa0) - *(long *)(param_3 + 0x98)) >> 2;
  uVar14 = uVar9;
  if ((param_12 != 0) &&
     (uVar14 = (ulong)(*(long *)(param_12 + 0xa0) - *(long *)(param_12 + 0x98)) >> 2,
     (int)uVar14 <= (int)uVar9)) {
    uVar14 = uVar9;
  }
  plVar16 = param_1 + 6;
  uVar9 = uVar14 & 0x3f;
  uVar10 = (ulong)(long)(int)uVar14 >> 6;
  if (uVar9 != 0) {
    uVar10 = uVar10 + 1;
  }
  param_1[7] = *plVar16;
  param_1[9] = 0;
  local_80 = (char *)0x0;
  if (uVar10 != 0) {
    FUN_00736328(plVar16,uVar10,&local_80);
  }
  param_1[9] = (long)(int)uVar14;
  if (uVar9 != 0) {
    *(ulong *)(param_1[7] + -8) = *(ulong *)(param_1[7] + -8) & (-1L << uVar9 ^ 0xffffffffffffffffU)
    ;
  }
  pvVar17 = (void *)param_1[0xc5];
  iVar4 = param_2[1];
  if ((ulong)(param_1[199] - (long)pvVar17 >> 4) < (ulong)(long)iVar4) {
    if (iVar4 < 0) goto LAB_00bf85a0;
    lVar19 = (long)iVar4 * 0x10;
    sVar18 = param_1[0xc6] - (long)pvVar17;
    unaff_x28 = (void *)FUN_0068b3fc(lVar19);
    if (0 < (long)sVar18) {
      memcpy(unaff_x28,pvVar17,sVar18);
    }
    param_1[0xc5] = unaff_x28;
    param_1[0xc6] = (long)unaff_x28 + sVar18;
    param_1[199] = (void *)((long)unaff_x28 + lVar19);
    if (pvVar17 != (void *)0x0) {
      free(pvVar17);
    }
  }
  pvVar17 = (void *)param_1[0xc2];
  iVar4 = param_2[1];
  if ((ulong)(param_1[0xc4] - (long)pvVar17 >> 2) < (ulong)(long)iVar4) {
    if (iVar4 < 0) goto LAB_00bf85a0;
    lVar19 = (long)iVar4 * 4;
    sVar18 = param_1[0xc3] - (long)pvVar17;
    unaff_x28 = (void *)FUN_0068b3fc(lVar19);
    if (0 < (long)sVar18) {
      memcpy(unaff_x28,pvVar17,sVar18);
    }
    param_1[0xc2] = unaff_x28;
    param_1[0xc3] = (long)unaff_x28 + sVar18;
    param_1[0xc4] = (void *)((long)unaff_x28 + lVar19);
    if (pvVar17 != (void *)0x0) {
      free(pvVar17);
    }
  }
  puVar2 = param_1 + 0xc5;
  puVar3 = param_1 + 0xc2;
  if (param_9 != 0) {
    if (param_12 == 0) {
      param_9 = param_9 << 2;
      do {
        unaff_x28 = (void *)((ulong)unaff_x28 & 0xffffffff00000000 | (ulong)*param_10);
        uVar14 = FUN_01698dac(param_11,unaff_x28,*(undefined8 *)(param_3 + 0xc0));
        uVar9 = (ulong)(long)(int)uVar14 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)(*plVar16 + uVar9) = *(ulong *)(*plVar16 + uVar9) | 1L << (uVar14 & 0x3f);
        if (-1 < (int)uVar14) {
          if ((((uVar14 & 0xffffffff) <
                (ulong)(*(long *)(param_3 + 0xa0) - *(long *)(param_3 + 0x98) >> 2)) &&
              (iVar4 = *(int *)(*(long *)(param_3 + 0x98) + (uVar14 & 0xffffffff) * 4), -1 < iVar4))
             && (uVar14 = FUN_00bf85ac(0x7f7fffff,*(undefined8 *)(param_2 + 4),param_6,param_3,
                                       param_4,iVar4,puVar2), (uVar14 & 1) != 0)) {
            puVar11 = (uint *)param_1[0xc3];
            if (puVar11 == (uint *)param_1[0xc4]) {
              FUN_006c160c(puVar3,param_10);
            }
            else {
              *puVar11 = *param_10;
              param_1[0xc3] = puVar11 + 1;
            }
          }
        }
        param_9 = param_9 + -4;
        param_10 = param_10 + 1;
      } while (param_9 != 0);
    }
    else {
      param_9 = param_9 << 2;
      do {
        unaff_x28 = (void *)((ulong)unaff_x28 & 0xffffffff00000000 | (ulong)*param_10);
        uVar14 = FUN_01698dac(param_11,unaff_x28,*(undefined8 *)(param_3 + 0xc0));
        uVar9 = (ulong)(long)(int)uVar14 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)(*plVar16 + uVar9) = *(ulong *)(*plVar16 + uVar9) | 1L << (uVar14 & 0x3f);
        if (-1 < (int)uVar14) {
          uVar14 = uVar14 & 0xffffffff;
          if (((uVar14 < (ulong)(*(long *)(param_3 + 0xa0) - *(long *)(param_3 + 0x98) >> 2)) &&
              (iVar4 = *(int *)(*(long *)(param_3 + 0x98) + uVar14 * 4), -1 < iVar4)) &&
             ((uVar14 < (ulong)(*(long *)(param_12 + 0xa0) - *(long *)(param_12 + 0x98) >> 2) &&
              ((-1 < *(int *)(*(long *)(param_12 + 0x98) + uVar14 * 4) &&
               (uVar14 = FUN_00bf85ac(0x7f7fffff,*(undefined8 *)(param_2 + 4),param_6,param_3,
                                      param_4,iVar4,puVar2), (uVar14 & 1) != 0)))))) {
            puVar11 = (uint *)param_1[0xc3];
            if (puVar11 == (uint *)param_1[0xc4]) {
              FUN_006c160c(puVar3,param_10);
            }
            else {
              *puVar11 = *param_10;
              param_1[0xc3] = puVar11 + 1;
            }
          }
        }
        param_9 = param_9 + -4;
        param_10 = param_10 + 1;
      } while (param_9 != 0);
    }
  }
  if ((ulong)((long)(param_1[0xc6] - param_1[0xc5]) >> 4) < (ulong)(long)param_2[1]) {
    pvVar17 = (void *)param_1[3];
    iVar4 = *param_2;
    if ((ulong)(param_1[5] - (long)pvVar17 >> 2) < (ulong)(long)iVar4) {
      if (iVar4 < 0) goto LAB_00bf85a0;
      lVar19 = (long)iVar4 * 4;
      sVar18 = param_1[4] - (long)pvVar17;
      pvVar7 = (void *)FUN_0068b3fc(lVar19);
      if (0 < (long)sVar18) {
        memcpy(pvVar7,pvVar17,sVar18);
      }
      param_1[3] = pvVar7;
      param_1[4] = (long)pvVar7 + sVar18;
      param_1[5] = (void *)((long)pvVar7 + lVar19);
      if (pvVar17 != (void *)0x0) {
        free(pvVar17);
      }
    }
    FUN_00bf8750(param_3,param_7,*param_2,param_2[2],plVar16,param_1 + 3,param_12);
    lStack_68 = (long)*param_2;
    lVar19 = param_1[4] - param_1[3];
    uVar14 = lVar19 >> 2;
    if (*param_2 < (int)uVar14) {
      lStack_78 = lVar19 * 0x40000000 >> 0x20;
      local_80 = "numberOfPointsConsideredForTracking";
      local_70 = "s.maxNumProjections";
      pcVar8 = "numberOfPointsConsideredForTracking <= s.maxNumProjections";
      goto LAB_00bf858c;
    }
    pvVar17 = (void *)*param_1;
    if ((ulong)(param_1[2] - (long)pvVar17 >> 4) < uVar14) {
      if (uVar14 >> 0x3c != 0) {
LAB_00bf85a0:
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      sVar18 = param_1[1] - (long)pvVar17;
      pvVar7 = (void *)FUN_0068b3fc(lVar19 * 4);
      if (0 < (long)sVar18) {
        memcpy(pvVar7,pvVar17,sVar18);
      }
      *param_1 = pvVar7;
      param_1[1] = (long)pvVar7 + sVar18;
      param_1[2] = (void *)((long)pvVar7 + uVar14 * 0x10);
      if (pvVar17 != (void *)0x0) {
        free(pvVar17);
      }
    }
    puVar13 = (undefined4 *)param_1[4];
    for (puVar12 = (undefined4 *)param_1[3]; puVar12 != puVar13; puVar12 = puVar12 + 1) {
      FUN_00bf85ac(0x3f800000,*(undefined8 *)(param_2 + 4),param_6,param_3,param_4,*puVar12,param_1)
      ;
    }
    if ((param_13 & 1) == 0) {
      FUN_00bf8ad8(puVar2,param_1[0xc6],*param_1,param_1[1]);
    }
    else {
      iVar4 = param_2[1];
      sVar5 = (**(code **)(*param_6 + 0x80))(param_6);
      iVar6 = (**(code **)(*param_6 + 0x80))(param_6);
      local_80 = (char *)CONCAT44(iVar6 >> 0x10,(int)sVar5);
      FUN_015f235c(param_1 + 10,iVar4,&local_80,param_1,puVar2,param_1 + 0x11);
    }
    if (param_12 != 0) {
      uVar14 = (ulong)(*(long *)(param_3 + 0xa0) - *(long *)(param_3 + 0x98)) >> 2;
      uVar15 = (uint)((ulong)(*(long *)(param_12 + 0xa0) - *(long *)(param_12 + 0x98)) >> 2);
      if ((int)uVar14 < (int)uVar15) {
        do {
          if (((-1 < (int)uVar14) &&
              ((uVar14 & 0xffffffff) <
               (ulong)(*(long *)(param_12 + 0xa0) - *(long *)(param_12 + 0x98) >> 2))) &&
             (iVar4 = *(int *)(*(long *)(param_12 + 0x98) + (uVar14 & 0xffffffff) * 4), 0 < iVar4))
          {
            FUN_00bf85ac(0x3f800000,*(undefined8 *)(param_2 + 4),param_6,param_12,param_5,-iVar4,
                         puVar2);
          }
          uVar1 = (int)uVar14 + 1;
          uVar14 = (ulong)uVar1;
        } while (uVar15 != uVar1);
      }
    }
    puVar12 = (undefined4 *)param_1[0xc3];
    if ((ulong)((long)puVar12 - param_1[0xc2] >> 2) <
        (ulong)((long)(param_1[0xc6] - param_1[0xc5]) >> 4)) {
      do {
        local_80 = (char *)CONCAT44(local_80._4_4_,0xffffffff);
        if (puVar12 < (undefined4 *)param_1[0xc4]) {
          puVar13 = puVar12 + 1;
          *puVar12 = 0xffffffff;
          param_1[0xc3] = puVar13;
        }
        else {
          FUN_006c160c(puVar3,&local_80);
          puVar13 = (undefined4 *)param_1[0xc3];
        }
        puVar12 = puVar13;
      } while ((ulong)((long)puVar13 - param_1[0xc2] >> 2) <
               (ulong)((long)(param_1[0xc6] - param_1[0xc5]) >> 4));
    }
  }
  return;
}


// ==== 00bf85ac  FUN_00bf85ac  size=420

void FUN_00bf85ac(undefined4 param_1,double param_2,undefined8 param_3,long param_4,double *param_5,
                 uint param_6,long param_7)

{
  long lVar1;
  uint uVar2;
  undefined8 *puVar3;
  long lVar4;
  bool bVar5;
  double *pdVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 local_80;
  uint uStack_78;
  undefined4 uStack_74;
  char local_70 [8];
  double local_68;
  double dStack_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uVar2 = -param_6;
  if (-1 < (int)param_6) {
    uVar2 = param_6;
  }
  uVar8 = (ulong)uVar2;
  lVar7 = *(long *)(param_4 + 0x38);
  lVar1 = lVar7 + uVar8 * 0x80;
  if (*(char *)(lVar1 + 0x54) == '\0') {
    fVar9 = ABS(*(float *)(lVar1 + 0x20));
    bVar5 = false;
    if ((fVar9 == INFINITY) || (NAN(fVar9))) goto LAB_00bf8720;
    if ((*(char *)(param_4 + 4) != '\0') && (0 < *(int *)(param_4 + 0xe8))) {
      pdVar6 = (double *)FUN_00e0fca4(param_4);
      dVar10 = param_5[9];
      dVar11 = param_5[10];
      dVar12 = param_5[0xb];
      lVar1 = lVar7 + uVar8 * 0x80;
      if ((*(double *)(lVar1 + 0x10) +
          param_5[4] * dVar11 + param_5[1] * dVar10 + param_5[7] * dVar12) * pdVar6[1] +
          *pdVar6 * (*(double *)(lVar1 + 8) +
                    param_5[3] * dVar11 + dVar10 * *param_5 + dVar12 * param_5[6]) +
          (*(double *)(lVar1 + 0x18) +
          param_5[5] * dVar11 + param_5[2] * dVar10 + param_5[8] * dVar12) * pdVar6[2] < -param_2)
      goto LAB_00bf85e8;
    }
    lVar7 = lVar7 + uVar8 * 0x80;
    FUN_00bf91a4(local_70,param_3,param_5,lVar7 + 8,lVar7 + 0x44);
    if (local_70[0] != '\0') {
      local_80 = CONCAT44((float)dStack_60,(float)local_68);
      puVar3 = *(undefined8 **)(param_7 + 8);
      uStack_78 = param_6;
      uStack_74 = param_1;
      if (puVar3 < *(undefined8 **)(param_7 + 0x10)) {
        puVar3[1] = CONCAT44(param_1,param_6);
        *puVar3 = local_80;
        *(undefined8 **)(param_7 + 8) = puVar3 + 2;
      }
      else {
        FUN_00732258(param_7,&local_80);
      }
    }
    bVar5 = local_70[0] != '\0';
  }
  else {
LAB_00bf85e8:
    bVar5 = false;
  }
LAB_00bf8720:
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar5);
}


// ==== 00bf8750  FUN_00bf8750  size=904

void FUN_00bf8750(long param_1,int param_2,int param_3,int param_4,long *param_5,long param_6,
                 long param_7)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined4 local_68;
  undefined4 local_64;
  
  lVar10 = *(long *)(param_1 + 0x50);
  lVar11 = (long)*(int *)(*(long *)(param_1 + 0x68) + (long)param_2 * 4);
  lVar5 = lVar10 + lVar11 * 0xf8;
  lVar12 = *(long *)(lVar5 + 0xc0);
  lVar5 = *(long *)(lVar5 + 200);
  if (lVar12 != lVar5) {
    if (param_7 == 0) {
      do {
        uVar6 = (ulong)(long)*(int *)(lVar12 + 0x20) >> 6;
        uVar8 = *(ulong *)(*param_5 + uVar6 * 8);
        uVar9 = 1L << ((long)*(int *)(lVar12 + 0x20) & 0x3fU);
        if ((uVar9 & uVar8) == 0) {
          *(ulong *)(*param_5 + uVar6 * 8) = uVar9 | uVar8;
          uVar3 = *(uint *)(lVar12 + 0x20);
          if (((int)uVar3 < 0) ||
             ((ulong)(*(long *)(param_1 + 0xa0) - *(long *)(param_1 + 0x98) >> 2) <= (ulong)uVar3))
          {
            local_64 = 0xffffffff;
            puVar7 = *(undefined4 **)(param_6 + 8);
            if (*(undefined4 **)(param_6 + 0x10) <= puVar7) goto LAB_00bf87b0;
          }
          else {
            local_64 = *(undefined4 *)(*(long *)(param_1 + 0x98) + (ulong)uVar3 * 4);
            puVar7 = *(undefined4 **)(param_6 + 8);
            if (*(undefined4 **)(param_6 + 0x10) <= puVar7) {
LAB_00bf87b0:
              FUN_006c160c(param_6,&local_64);
              param_3 = param_3 + -1;
              if (param_3 != 0) goto LAB_00bf87c4;
              break;
            }
          }
          *puVar7 = local_64;
          *(undefined4 **)(param_6 + 8) = puVar7 + 1;
          param_3 = param_3 + -1;
          if (param_3 == 0) break;
        }
LAB_00bf87c4:
        lVar12 = lVar12 + 0x28;
      } while (lVar5 != lVar12);
    }
    else {
      do {
        uVar3 = *(uint *)(lVar12 + 0x20);
        uVar6 = (ulong)uVar3;
        if (((-1 < (int)uVar3) &&
            (uVar6 < (ulong)(*(long *)(param_7 + 0xa0) - *(long *)(param_7 + 0x98) >> 2))) &&
           (-1 < *(int *)(*(long *)(param_7 + 0x98) + uVar6 * 4))) {
          uVar6 = 1L << (uVar6 & 0x3f);
          uVar8 = *(ulong *)(*param_5 + (ulong)(uVar3 >> 6) * 8);
          if ((uVar6 & uVar8) == 0) {
            *(ulong *)(*param_5 + (ulong)(uVar3 >> 6) * 8) = uVar6 | uVar8;
            uVar3 = *(uint *)(lVar12 + 0x20);
            if (((int)uVar3 < 0) ||
               ((ulong)(*(long *)(param_1 + 0xa0) - *(long *)(param_1 + 0x98) >> 2) <= (ulong)uVar3)
               ) {
              local_64 = 0xffffffff;
              puVar7 = *(undefined4 **)(param_6 + 8);
              if (puVar7 < *(undefined4 **)(param_6 + 0x10)) goto LAB_00bf884c;
            }
            else {
              local_64 = *(undefined4 *)(*(long *)(param_1 + 0x98) + (ulong)uVar3 * 4);
              puVar7 = *(undefined4 **)(param_6 + 8);
              if (puVar7 < *(undefined4 **)(param_6 + 0x10)) {
LAB_00bf884c:
                *puVar7 = local_64;
                *(undefined4 **)(param_6 + 8) = puVar7 + 1;
                param_3 = param_3 + -1;
                if (param_3 != 0) goto LAB_00bf885c;
                break;
              }
            }
            FUN_006c160c(param_6,&local_64);
            param_3 = param_3 + -1;
            if (param_3 == 0) break;
          }
        }
LAB_00bf885c:
        lVar12 = lVar12 + 0x28;
      } while (lVar5 != lVar12);
    }
  }
  if (param_3 != 0) {
    lVar10 = lVar10 + lVar11 * 0xf8;
    piVar1 = *(int **)(lVar10 + 0xd8);
    piVar2 = *(int **)(lVar10 + 0xe0);
    if (piVar1 != piVar2) {
      for (param_4 = param_4 + -1; param_4 != 0; param_4 = param_4 + -1) {
        lVar5 = *(long *)(param_1 + 0x50) +
                (long)*(int *)(*(long *)(param_1 + 0x68) + (long)*piVar1 * 4) * 0xf8;
        lVar12 = *(long *)(lVar5 + 0xc0);
        lVar5 = *(long *)(lVar5 + 200);
        if (lVar12 != lVar5) {
          if (param_7 == 0) {
            do {
              uVar6 = (ulong)(long)*(int *)(lVar12 + 0x20) >> 6;
              uVar8 = *(ulong *)(*param_5 + uVar6 * 8);
              uVar9 = 1L << ((long)*(int *)(lVar12 + 0x20) & 0x3fU);
              if ((uVar9 & uVar8) == 0) {
                *(ulong *)(*param_5 + uVar6 * 8) = uVar9 | uVar8;
                uVar3 = *(uint *)(lVar12 + 0x20);
                if (((int)uVar3 < 0) ||
                   ((ulong)(*(long *)(param_1 + 0xa0) - *(long *)(param_1 + 0x98) >> 2) <=
                    (ulong)uVar3)) {
                  local_68 = 0xffffffff;
                  puVar7 = *(undefined4 **)(param_6 + 8);
                  uVar4 = 0xffffffff;
                  if (*(undefined4 **)(param_6 + 0x10) <= puVar7) goto LAB_00bf8950;
                }
                else {
                  local_68 = *(undefined4 *)(*(long *)(param_1 + 0x98) + (ulong)uVar3 * 4);
                  puVar7 = *(undefined4 **)(param_6 + 8);
                  uVar4 = local_68;
                  if (*(undefined4 **)(param_6 + 0x10) <= puVar7) {
LAB_00bf8950:
                    FUN_006c160c(param_6,&local_68);
                    param_3 = param_3 + -1;
                    if (param_3 != 0) goto LAB_00bf8964;
                    break;
                  }
                }
                *puVar7 = uVar4;
                *(undefined4 **)(param_6 + 8) = puVar7 + 1;
                param_3 = param_3 + -1;
                if (param_3 == 0) break;
              }
LAB_00bf8964:
              lVar12 = lVar12 + 0x28;
            } while (lVar5 != lVar12);
          }
          else {
            do {
              uVar3 = *(uint *)(lVar12 + 0x20);
              uVar6 = (ulong)uVar3;
              if (((-1 < (int)uVar3) &&
                  (uVar6 < (ulong)(*(long *)(param_7 + 0xa0) - *(long *)(param_7 + 0x98) >> 2))) &&
                 (-1 < *(int *)(*(long *)(param_7 + 0x98) + uVar6 * 4))) {
                uVar6 = 1L << (uVar6 & 0x3f);
                uVar8 = *(ulong *)(*param_5 + (ulong)(uVar3 >> 6) * 8);
                if ((uVar6 & uVar8) == 0) {
                  *(ulong *)(*param_5 + (ulong)(uVar3 >> 6) * 8) = uVar6 | uVar8;
                  uVar3 = *(uint *)(lVar12 + 0x20);
                  if (((int)uVar3 < 0) ||
                     ((ulong)(*(long *)(param_1 + 0xa0) - *(long *)(param_1 + 0x98) >> 2) <=
                      (ulong)uVar3)) {
                    uVar4 = 0xffffffff;
                    local_68 = 0xffffffff;
                    puVar7 = *(undefined4 **)(param_6 + 8);
                    if (puVar7 < *(undefined4 **)(param_6 + 0x10)) goto LAB_00bf89ec;
                  }
                  else {
                    local_68 = *(undefined4 *)(*(long *)(param_1 + 0x98) + (ulong)uVar3 * 4);
                    puVar7 = *(undefined4 **)(param_6 + 8);
                    uVar4 = local_68;
                    if (puVar7 < *(undefined4 **)(param_6 + 0x10)) {
LAB_00bf89ec:
                      *puVar7 = uVar4;
                      *(undefined4 **)(param_6 + 8) = puVar7 + 1;
                      param_3 = param_3 + -1;
                      if (param_3 != 0) goto LAB_00bf89fc;
                      break;
                    }
                  }
                  FUN_006c160c(param_6,&local_68);
                  param_3 = param_3 + -1;
                  if (param_3 == 0) break;
                }
              }
LAB_00bf89fc:
              lVar12 = lVar12 + 0x28;
            } while (lVar5 != lVar12);
          }
        }
        if (param_3 == 0) {
          return;
        }
        piVar1 = piVar1 + 2;
        if (piVar1 == piVar2) {
          return;
        }
      }
    }
  }
  return;
}


// ==== 00bf8ad8  FUN_00bf8ad8  size=712

undefined8 * FUN_00bf8ad8(long *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  void *__ptr;
  size_t __n;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  
  uVar13 = (long)param_4 - (long)param_3;
  if (0 < (long)uVar13) {
    puVar7 = (undefined8 *)param_1[1];
    lVar6 = *param_1;
    lVar15 = (long)uVar13 >> 4;
    uVar14 = (long)param_2 - lVar6;
    if (param_1[2] - (long)puVar7 >> 4 < lVar15) {
      uVar11 = lVar15 + ((long)puVar7 - lVar6 >> 4);
      if (uVar11 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar6 = param_1[2] - lVar6;
      uVar10 = lVar6 >> 3;
      if (uVar11 <= uVar10) {
        uVar11 = uVar10;
      }
      if (0x7fffffffffffffe < (ulong)(lVar6 >> 4)) {
        uVar11 = 0xfffffffffffffff;
      }
      if (uVar11 == 0) {
        lVar6 = 0;
      }
      else {
        if (uVar11 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar6 = FUN_0068b3fc(uVar11 << 4);
      }
      puVar9 = (undefined8 *)(lVar6 + ((long)uVar14 >> 4) * 0x10);
      uVar14 = uVar13;
      if ((long)uVar13 < 0) {
        uVar14 = 0xffffffffffffffff;
      }
      if (0 < (long)uVar14) {
        uVar14 = 1;
      }
      uVar10 = (long)param_3 - (long)param_4;
      if ((long)param_3 - (long)param_4 <= (long)uVar13) {
        uVar10 = uVar13;
      }
      puVar5 = puVar9 + lVar15 * 2;
      lVar15 = uVar14 * (uVar10 >> 4) * 0x10;
      puVar8 = puVar9;
      do {
        uVar16 = *param_3;
        lVar15 = lVar15 + -0x10;
        puVar8[1] = param_3[1];
        *puVar8 = uVar16;
        puVar8 = puVar8 + 2;
        param_3 = param_3 + 2;
      } while (lVar15 != 0);
      __n = (long)param_2 - *param_1;
      if (0 < (long)__n) {
        memcpy((void *)((long)puVar9 - __n),(void *)*param_1,__n);
      }
      puVar8 = puVar5;
      if (puVar7 != param_2) {
        do {
          puVar12 = param_2 + 2;
          uVar16 = *param_2;
          puVar5 = puVar8 + 2;
          puVar8[1] = param_2[1];
          *puVar8 = uVar16;
          param_2 = puVar12;
          puVar8 = puVar5;
        } while (puVar7 != puVar12);
      }
      __ptr = (void *)*param_1;
      *param_1 = (long)((long)puVar9 - __n);
      param_1[1] = (long)puVar5;
      param_1[2] = lVar6 + uVar11 * 0x10;
      param_2 = puVar9;
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
    }
    else {
      lVar4 = (long)puVar7 - (long)param_2 >> 4;
      puVar5 = param_4;
      puVar9 = puVar7;
      if (lVar4 < lVar15) {
        for (puVar5 = param_3 + lVar4 * 2; puVar5 != param_4; puVar5 = puVar5 + 2) {
          uVar16 = *puVar5;
          puVar9[1] = puVar5[1];
          *puVar9 = uVar16;
          puVar9 = puVar9 + 2;
        }
        param_1[1] = (long)puVar9;
        puVar5 = param_3 + lVar4 * 2;
        if ((long)puVar7 - (long)param_2 < 1) {
          return param_2;
        }
      }
      uVar11 = (long)puVar9 - (long)(param_2 + lVar15 * 2);
      puVar12 = puVar9;
      for (puVar8 = puVar9 + lVar15 * -2; puVar8 < puVar7; puVar8 = puVar8 + 2) {
        uVar16 = *puVar8;
        puVar12[1] = puVar8[1];
        *puVar12 = uVar16;
        puVar12 = puVar12 + 2;
      }
      param_1[1] = (long)puVar12;
      if (uVar11 != 0) {
        uVar10 = uVar11;
        if ((long)uVar11 < 0) {
          uVar10 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar10) {
          uVar10 = 1;
        }
        uVar3 = uVar13;
        if ((long)uVar13 < 0) {
          uVar3 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar3) {
          uVar3 = 1;
        }
        uVar1 = (long)param_3 - (long)param_4;
        if ((long)param_3 - (long)param_4 <= (long)uVar13) {
          uVar1 = uVar13;
        }
        uVar13 = uVar14;
        if ((long)uVar14 < 0) {
          uVar13 = 0xffffffffffffffff;
        }
        if (0 < (long)uVar13) {
          uVar13 = 1;
        }
        uVar2 = lVar6 - (long)param_2;
        if (lVar6 - (long)param_2 <= (long)uVar14) {
          uVar2 = uVar14;
        }
        uVar13 = (lVar6 + uVar3 * (uVar1 >> 4) * 0x10 + uVar13 * (uVar2 >> 4) * 0x10) - (long)puVar9
        ;
        if ((long)uVar13 <= (long)uVar11) {
          uVar13 = uVar11;
        }
        lVar6 = uVar10 * (uVar13 >> 4) * 0x10;
        puVar7 = puVar9 + -1;
        do {
          lVar15 = lVar6 + -0x10;
          *(undefined4 *)(puVar7 + -1) = *(undefined4 *)((long)param_2 + lVar6 + -0x10);
          *(undefined4 *)((long)puVar7 + -4) = *(undefined4 *)((long)param_2 + lVar6 + -0xc);
          *puVar7 = *(undefined8 *)((long)param_2 + lVar6 + -8);
          lVar6 = lVar15;
          puVar7 = puVar7 + -2;
        } while (lVar15 != 0);
      }
      puVar7 = param_2;
      if (puVar5 != param_3) {
        do {
          *(undefined4 *)puVar7 = *(undefined4 *)param_3;
          *(undefined4 *)((long)puVar7 + 4) = *(undefined4 *)((long)param_3 + 4);
          puVar9 = param_3 + 1;
          param_3 = param_3 + 2;
          puVar7[1] = *puVar9;
          puVar7 = puVar7 + 2;
        } while (param_3 != puVar5);
      }
    }
  }
  return param_2;
}


