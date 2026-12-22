// module-hand part 22 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d28650  FUN_00d28650  [none]
//   00d28b84  FUN_00d28b84  [none]
//   00d28cd8  FUN_00d28cd8  [none]
//   00d29208  FUN_00d29208  [none]
//   00de5f18  FUN_00de5f18  [none]
//   00de72e8  FUN_00de72e8  [none]
//   00de7478  FUN_00de7478  [none]
//   00de75e4  FUN_00de75e4  [none]
//   00de7754  FUN_00de7754  [none]
//   00de787c  FUN_00de787c  [none]
//   00de79b8  FUN_00de79b8  [none]
//   00de7a58  FUN_00de7a58  [none]
//   00de7b78  FUN_00de7b78  [none]
//   00de8a2c  FUN_00de8a2c  [none]
//   00de8ae0  FUN_00de8ae0  [none]
//   00de8b94  FUN_00de8b94  [none]
//   00de8c70  FUN_00de8c70  [none]
//   00de99ec  FUN_00de99ec  [none]
//   00dea15c  FUN_00dea15c  [none]
//   00dea414  FUN_00dea414  [none]
//   00dea818  FUN_00dea818  [none]
//   00deace8  FUN_00deace8  [none]
//   00deaf14  FUN_00deaf14  [none]
//   00deaff0  FUN_00deaff0  [none]
//   00deb140  FUN_00deb140  [none]
//   00deb464  FUN_00deb464  [none]
//   00deb904  FUN_00deb904  [none]
//   00debc48  FUN_00debc48  [none]
//   00debe38  FUN_00debe38  [none]
//   00dec070  FUN_00dec070  [none]
//   00dec428  FUN_00dec428  [none]
//   00dec4c8  FUN_00dec4c8  [none]
//   00dec70c  FUN_00dec70c  [none]
//   00dec718  FUN_00dec718  [none]
//   00dec8c0  FUN_00dec8c0  [none]
//   00ded324  FUN_00ded324  [none]
//   00ded40c  FUN_00ded40c  [none]
//   00ded54c  FUN_00ded54c  [none]
//   00ded794  FUN_00ded794  [none]

// ==== 00d28650  FUN_00d28650  size=1292

void FUN_00d28650(undefined8 param_1,ushort *param_2,long param_3,uint *param_4,undefined4 param_5,
                 ushort *param_6,undefined4 *param_7)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined1 auStack_10e8 [64];
  undefined1 auStack_10a8 [8];
  void *local_10a0;
  void *local_1098;
  ulong local_1088;
  undefined1 auStack_1080 [1032];
  undefined1 auStack_c78 [1032];
  undefined1 auStack_870 [1032];
  undefined1 auStack_468 [1032];
  
  memset(auStack_468,0,0x404);
  memset(auStack_870,0,0x404);
  memset(auStack_c78,0,0x404);
  memset(auStack_1080,0,0x404);
  uVar2 = *param_2;
  iVar1 = *(int *)(param_2 + 2);
  uVar10 = *(undefined8 *)(*(long *)(param_2 + 0xc) + 8);
  FUN_00d28b84(auStack_10a8,param_3,param_5);
  if (-1 < (int)(*param_4 | param_4[1])) {
                    /* try { // try from 00d286f4 to 00d28703 has its CatchHandler @ 00d28b64 */
    FUN_00e1d044(auStack_10e8,param_2,param_4);
    FUN_0185ce34(param_6,auStack_10e8);
    FUN_0185c458(auStack_10e8);
  }
  uVar11 = (ulong)CONCAT24(uVar2,(uint)uVar2 | iVar1 << 0x10) | 0x101000000000000;
                    /* try { // try from 00d2872c to 00d28747 has its CatchHandler @ 00d28b68 */
  FUN_0173cf30(auStack_468,uVar11,uVar10,auStack_10a8,1,1);
  if (-1 < (int)(*param_4 | param_4[1])) {
                    /* try { // try from 00d28778 to 00d2878b has its CatchHandler @ 00d28b60 */
    FUN_0173cf30(auStack_c78,
                 (ulong)CONCAT24(*param_6,(uint)*param_6 | *(int *)(param_6 + 2) << 0x10) |
                 0x101000000000000,*(undefined8 *)(*(long *)(param_6 + 0xc) + 8),auStack_10a8,1,1);
  }
  if (local_1098 != local_10a0) {
    uVar9 = 0;
    do {
      lVar8 = uVar9 * 8;
      uVar9 = uVar9 + 1;
      *(ulong *)((long)local_10a0 + lVar8) = ~*(ulong *)((long)local_10a0 + lVar8);
    } while (uVar9 < (ulong)((long)local_1098 - (long)local_10a0 >> 3));
  }
  if ((local_1088 & 0x3f) != 0) {
    *(ulong *)((long)local_1098 + -8) =
         *(ulong *)((long)local_1098 + -8) & (-1L << (local_1088 & 0x3f) ^ 0xffffffffffffffffU);
  }
                    /* try { // try from 00d287e0 to 00d287fb has its CatchHandler @ 00d28b68 */
  FUN_0173cf30(auStack_870,uVar11,uVar10,auStack_10a8,1,1);
  if (-1 < (int)(*param_4 | param_4[1])) {
                    /* try { // try from 00d2882c to 00d2883f has its CatchHandler @ 00d28b5c */
    FUN_0173cf30(auStack_1080,
                 (ulong)CONCAT24(*param_6,(uint)*param_6 | *(int *)(param_6 + 2) << 0x10) |
                 0x101000000000000,*(undefined8 *)(*(long *)(param_6 + 0xc) + 8),auStack_10a8,1,1);
  }
  if (local_10a0 != (void *)0x0) {
    local_1098 = local_10a0;
    free(local_10a0);
  }
  uVar2 = param_2[0x20];
  iVar1 = *(int *)(param_2 + 0x22);
  uVar10 = *(undefined8 *)(*(long *)(param_2 + 0x2c) + 8);
  FUN_00d28b84(auStack_10a8,param_3 + 0x40,param_5);
  if (-1 < (int)(*param_4 | param_4[1])) {
                    /* try { // try from 00d2887c to 00d2888b has its CatchHandler @ 00d28b64 */
    FUN_00e1d044(auStack_10e8,param_2 + 0x20,param_4);
    FUN_0185ce34(param_6 + 0x20,auStack_10e8);
    FUN_0185c458(auStack_10e8);
  }
  uVar11 = (ulong)CONCAT24(uVar2,(uint)uVar2 | iVar1 << 0x10) | 0x101000000000000;
                    /* try { // try from 00d288b4 to 00d288cf has its CatchHandler @ 00d28b68 */
  FUN_0173cf30(auStack_468,uVar11,uVar10,auStack_10a8,1,1);
  if (-1 < (int)(*param_4 | param_4[1])) {
                    /* try { // try from 00d28900 to 00d28913 has its CatchHandler @ 00d28b60 */
    FUN_0173cf30(auStack_c78,
                 (ulong)CONCAT24(param_6[0x20],
                                 (uint)param_6[0x20] | *(int *)(param_6 + 0x22) << 0x10) |
                 0x101000000000000,*(undefined8 *)(*(long *)(param_6 + 0x2c) + 8),auStack_10a8,1,1);
  }
  if (local_1098 != local_10a0) {
    uVar9 = 0;
    do {
      lVar8 = uVar9 * 8;
      uVar9 = uVar9 + 1;
      *(ulong *)((long)local_10a0 + lVar8) = ~*(ulong *)((long)local_10a0 + lVar8);
    } while (uVar9 < (ulong)((long)local_1098 - (long)local_10a0 >> 3));
  }
  if ((local_1088 & 0x3f) != 0) {
    *(ulong *)((long)local_1098 + -8) =
         *(ulong *)((long)local_1098 + -8) & (-1L << (local_1088 & 0x3f) ^ 0xffffffffffffffffU);
  }
                    /* try { // try from 00d28968 to 00d28983 has its CatchHandler @ 00d28b68 */
  FUN_0173cf30(auStack_870,uVar11,uVar10,auStack_10a8,1,1);
  if (-1 < (int)(*param_4 | param_4[1])) {
                    /* try { // try from 00d289b4 to 00d289c7 has its CatchHandler @ 00d28b5c */
    FUN_0173cf30(auStack_1080,
                 (ulong)CONCAT24(param_6[0x20],
                                 (uint)param_6[0x20] | *(int *)(param_6 + 0x22) << 0x10) |
                 0x101000000000000,*(undefined8 *)(*(long *)(param_6 + 0x2c) + 8),auStack_10a8,1,1);
  }
  if (local_10a0 != (void *)0x0) {
    local_1098 = local_10a0;
    free(local_10a0);
  }
  uVar3 = FUN_0173d168(auStack_468,5);
  uVar4 = FUN_0173d168(auStack_468,0x19);
  uVar5 = FUN_0173d168(auStack_468,0x32);
  uVar6 = FUN_0173d168(auStack_468,0x4b);
  uVar7 = FUN_0173d168(auStack_468,0x5f);
  param_7[4] = uVar7;
  *param_7 = uVar3;
  param_7[1] = uVar4;
  param_7[2] = uVar5;
  param_7[3] = uVar6;
  uVar3 = FUN_0173d168(auStack_870,5);
  uVar4 = FUN_0173d168(auStack_870,0x19);
  uVar5 = FUN_0173d168(auStack_870,0x32);
  uVar6 = FUN_0173d168(auStack_870,0x4b);
  uVar7 = FUN_0173d168(auStack_870,0x5f);
  param_7[9] = uVar7;
  param_7[5] = uVar3;
  param_7[6] = uVar4;
  param_7[7] = uVar5;
  param_7[8] = uVar6;
  uVar3 = FUN_0173d168(auStack_c78,5);
  uVar4 = FUN_0173d168(auStack_c78,0x19);
  uVar5 = FUN_0173d168(auStack_c78,0x32);
  uVar6 = FUN_0173d168(auStack_c78,0x4b);
  uVar7 = FUN_0173d168(auStack_c78,0x5f);
  param_7[0xe] = uVar7;
  param_7[10] = uVar3;
  param_7[0xb] = uVar4;
  param_7[0xc] = uVar5;
  param_7[0xd] = uVar6;
  uVar3 = FUN_0173d168(auStack_1080,5);
  uVar4 = FUN_0173d168(auStack_1080,0x19);
  uVar5 = FUN_0173d168(auStack_1080,0x32);
  uVar6 = FUN_0173d168(auStack_1080,0x4b);
  uVar7 = FUN_0173d168(auStack_1080,0x5f);
  param_7[0xf] = uVar3;
  param_7[0x10] = uVar4;
  param_7[0x11] = uVar5;
  param_7[0x12] = uVar6;
  param_7[0x13] = uVar7;
  return;
}


// ==== 00d28b84  FUN_00d28b84  size=308

void FUN_00d28b84(uint *param_1,uint *param_2,char param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 local_38;
  
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  uVar8 = *param_2;
  uVar7 = param_2[1];
  *param_1 = uVar8;
  param_1[1] = uVar7;
  uVar12 = (ulong)(int)(uVar7 * uVar8);
  uVar5 = uVar12 >> 6;
  uVar6 = uVar12 & 0x3f;
  if (uVar6 != 0) {
    uVar5 = uVar5 + 1;
  }
  local_38 = 0;
  if (uVar5 != 0) {
                    /* try { // try from 00d28bd4 to 00d28bdb has its CatchHandler @ 00d28cb8 */
    FUN_00736328(param_1 + 2,uVar5,&local_38);
  }
  *(ulong *)(param_1 + 8) = uVar12;
  if (uVar6 != 0) {
    *(ulong *)(*(long *)(param_1 + 4) + -8) =
         *(ulong *)(*(long *)(param_1 + 4) + -8) & (-1L << uVar6 ^ 0xffffffffffffffffU);
  }
  uVar8 = param_2[1];
  if (uVar8 != 0) {
    uVar7 = *param_2;
    uVar6 = 0;
    uVar9 = uVar7;
    do {
      if (uVar9 != 0) {
        lVar10 = *(long *)(param_2 + 6);
        uVar5 = 0;
        iVar3 = *(int *)(lVar10 + 0x18);
        iVar1 = *(int *)(lVar10 + 0x24);
        iVar2 = *(int *)(lVar10 + 0x28);
        iVar4 = *(int *)(lVar10 + 0x20);
        lVar10 = *(long *)(lVar10 + 8);
        do {
          if (*(char *)(lVar10 + (ulong)(uint)(iVar1 * (int)uVar6 * (iVar2 + iVar4 * iVar3)) + uVar5
                       ) == param_3) {
            uVar12 = (ulong)(int)((int)uVar5 + (int)uVar6 * *param_1);
            uVar11 = uVar12 >> 3 & 0x1ffffffffffffff8;
            *(ulong *)(*(long *)(param_1 + 2) + uVar11) =
                 1L << (uVar12 & 0x3f) | *(ulong *)(*(long *)(param_1 + 2) + uVar11);
            uVar7 = *param_2;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar7);
        uVar8 = param_2[1];
        uVar9 = uVar7;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar8);
  }
  return;
}


// ==== 00d28cd8  FUN_00d28cd8  size=1292

void FUN_00d28cd8(uint *param_1,ushort *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,uint *param_6,ushort *param_7,long param_8)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  undefined1 auStack_10a8 [8];
  void *local_10a0;
  void *local_1098;
  ulong local_1088;
  undefined1 auStack_1080 [1032];
  undefined1 auStack_c78 [1032];
  undefined1 auStack_870 [1032];
  undefined1 auStack_468 [1032];
  
  plVar11 = *(long **)(param_1 + 2);
  if ((plVar11 != (long *)0x0) && (uVar12 = (ulong)*param_1, -1 < (int)*param_1)) {
    memset(auStack_468,0,0x404);
    memset(auStack_870,0,0x404);
    memset(auStack_c78,0,0x404);
    memset(auStack_1080,0,0x404);
    uVar9 = (plVar11[1] - *plVar11 >> 3) * -0x7063e7063e7063e7;
    if (uVar9 < uVar12 || uVar9 - uVar12 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914bb8(plVar11);
    }
    FUN_00e0e748(*plVar11 + uVar12 * 0x148,param_4,param_5,param_1 + 6);
    uVar2 = *param_2;
    iVar1 = *(int *)(param_2 + 2);
    uVar10 = *(undefined8 *)(*(long *)(param_2 + 0xc) + 8);
    FUN_00d28b84(auStack_10a8,param_1 + 6,0);
    uVar12 = (ulong)CONCAT24(uVar2,(uint)uVar2 | iVar1 << 0x10) | 0x101000000000000;
                    /* try { // try from 00d28ddc to 00d28df7 has its CatchHandler @ 00d291ec */
    FUN_0173cf30(auStack_468,uVar12,uVar10,auStack_10a8,1,1);
    if (-1 < (int)(*param_6 | param_6[1])) {
                    /* try { // try from 00d28e28 to 00d28e3b has its CatchHandler @ 00d291e8 */
      FUN_0173cf30(auStack_c78,
                   (ulong)CONCAT24(*param_7,(uint)*param_7 | *(int *)(param_7 + 2) << 0x10) |
                   0x101000000000000,*(undefined8 *)(*(long *)(param_7 + 0xc) + 8),auStack_10a8,1,1)
      ;
    }
    if (local_1098 != local_10a0) {
      uVar9 = 0;
      do {
        lVar8 = uVar9 * 8;
        uVar9 = uVar9 + 1;
        *(ulong *)((long)local_10a0 + lVar8) = ~*(ulong *)((long)local_10a0 + lVar8);
      } while (uVar9 < (ulong)((long)local_1098 - (long)local_10a0 >> 3));
    }
    if ((local_1088 & 0x3f) != 0) {
      *(ulong *)((long)local_1098 + -8) =
           *(ulong *)((long)local_1098 + -8) & (-1L << (local_1088 & 0x3f) ^ 0xffffffffffffffffU);
    }
                    /* try { // try from 00d28e90 to 00d28eab has its CatchHandler @ 00d291ec */
    FUN_0173cf30(auStack_870,uVar12,uVar10,auStack_10a8,1,1);
    if (-1 < (int)(*param_6 | param_6[1])) {
                    /* try { // try from 00d28edc to 00d28eef has its CatchHandler @ 00d291e4 */
      FUN_0173cf30(auStack_1080,
                   (ulong)CONCAT24(*param_7,(uint)*param_7 | *(int *)(param_7 + 2) << 0x10) |
                   0x101000000000000,*(undefined8 *)(*(long *)(param_7 + 0xc) + 8),auStack_10a8,1,1)
      ;
    }
    if (local_10a0 != (void *)0x0) {
      local_1098 = local_10a0;
      free(local_10a0);
    }
    uVar2 = param_2[0x20];
    iVar1 = *(int *)(param_2 + 0x22);
    uVar10 = *(undefined8 *)(*(long *)(param_2 + 0x2c) + 8);
    FUN_00d28b84(auStack_10a8,param_1 + 0x16,0);
    uVar12 = (ulong)CONCAT24(uVar2,(uint)uVar2 | iVar1 << 0x10) | 0x101000000000000;
                    /* try { // try from 00d28f34 to 00d28f4f has its CatchHandler @ 00d291ec */
    FUN_0173cf30(auStack_468,uVar12,uVar10,auStack_10a8,1,1);
    if (-1 < (int)(*param_6 | param_6[1])) {
                    /* try { // try from 00d28f80 to 00d28f93 has its CatchHandler @ 00d291e8 */
      FUN_0173cf30(auStack_c78,
                   (ulong)CONCAT24(param_7[0x20],
                                   (uint)param_7[0x20] | *(int *)(param_7 + 0x22) << 0x10) |
                   0x101000000000000,*(undefined8 *)(*(long *)(param_7 + 0x2c) + 8),auStack_10a8,1,1
                  );
    }
    if (local_1098 != local_10a0) {
      uVar9 = 0;
      do {
        lVar8 = uVar9 * 8;
        uVar9 = uVar9 + 1;
        *(ulong *)((long)local_10a0 + lVar8) = ~*(ulong *)((long)local_10a0 + lVar8);
      } while (uVar9 < (ulong)((long)local_1098 - (long)local_10a0 >> 3));
    }
    if ((local_1088 & 0x3f) != 0) {
      *(ulong *)((long)local_1098 + -8) =
           *(ulong *)((long)local_1098 + -8) & (-1L << (local_1088 & 0x3f) ^ 0xffffffffffffffffU);
    }
                    /* try { // try from 00d28fe8 to 00d29003 has its CatchHandler @ 00d291ec */
    FUN_0173cf30(auStack_870,uVar12,uVar10,auStack_10a8,1,1);
    if (-1 < (int)(*param_6 | param_6[1])) {
                    /* try { // try from 00d29034 to 00d29047 has its CatchHandler @ 00d291e4 */
      FUN_0173cf30(auStack_1080,
                   (ulong)CONCAT24(param_7[0x20],
                                   (uint)param_7[0x20] | *(int *)(param_7 + 0x22) << 0x10) |
                   0x101000000000000,*(undefined8 *)(*(long *)(param_7 + 0x2c) + 8),auStack_10a8,1,1
                  );
    }
    if (local_10a0 != (void *)0x0) {
      local_1098 = local_10a0;
      free(local_10a0);
    }
    uVar3 = FUN_0173d168(auStack_468,5);
    uVar4 = FUN_0173d168(auStack_468,0x19);
    uVar5 = FUN_0173d168(auStack_468,0x32);
    uVar6 = FUN_0173d168(auStack_468,0x4b);
    uVar7 = FUN_0173d168(auStack_468,0x5f);
    *(undefined4 *)(param_8 + 0x60) = uVar7;
    *(undefined4 *)(param_8 + 0x50) = uVar3;
    *(undefined4 *)(param_8 + 0x54) = uVar4;
    *(undefined4 *)(param_8 + 0x58) = uVar5;
    *(undefined4 *)(param_8 + 0x5c) = uVar6;
    uVar3 = FUN_0173d168(auStack_870,5);
    uVar4 = FUN_0173d168(auStack_870,0x19);
    uVar5 = FUN_0173d168(auStack_870,0x32);
    uVar6 = FUN_0173d168(auStack_870,0x4b);
    uVar7 = FUN_0173d168(auStack_870,0x5f);
    *(undefined4 *)(param_8 + 0x74) = uVar7;
    *(undefined4 *)(param_8 + 100) = uVar3;
    *(undefined4 *)(param_8 + 0x68) = uVar4;
    *(undefined4 *)(param_8 + 0x6c) = uVar5;
    *(undefined4 *)(param_8 + 0x70) = uVar6;
    uVar3 = FUN_0173d168(auStack_c78,5);
    uVar4 = FUN_0173d168(auStack_c78,0x19);
    uVar5 = FUN_0173d168(auStack_c78,0x32);
    uVar6 = FUN_0173d168(auStack_c78,0x4b);
    uVar7 = FUN_0173d168(auStack_c78,0x5f);
    *(undefined4 *)(param_8 + 0x88) = uVar7;
    *(undefined4 *)(param_8 + 0x78) = uVar3;
    *(undefined4 *)(param_8 + 0x7c) = uVar4;
    *(undefined4 *)(param_8 + 0x80) = uVar5;
    *(undefined4 *)(param_8 + 0x84) = uVar6;
    uVar3 = FUN_0173d168(auStack_1080,5);
    uVar4 = FUN_0173d168(auStack_1080,0x19);
    uVar5 = FUN_0173d168(auStack_1080,0x32);
    uVar6 = FUN_0173d168(auStack_1080,0x4b);
    uVar7 = FUN_0173d168(auStack_1080,0x5f);
    *(undefined4 *)(param_8 + 0x8c) = uVar3;
    *(undefined4 *)(param_8 + 0x90) = uVar4;
    *(undefined4 *)(param_8 + 0x94) = uVar5;
    *(undefined4 *)(param_8 + 0x98) = uVar6;
    *(undefined4 *)(param_8 + 0x9c) = uVar7;
  }
  return;
}


// ==== 00d29208  FUN_00d29208  size=172

ulong FUN_00d29208(double param_1,undefined8 *param_2)

{
  double dVar1;
  long *plVar2;
  ulong uVar3;
  ulong uVar4;
  double *pdVar5;
  double dVar6;
  
  dVar1 = DAT_004188c0;
  plVar2 = (long *)param_2[1];
  if (plVar2 != (long *)0x0) {
    uVar3 = (ulong)*(int *)((long)param_2 + 4);
    uVar4 = (plVar2[1] - *plVar2 >> 3) * -0x7063e7063e7063e7;
    if (uVar3 <= uVar4 && uVar4 - uVar3 != 0) {
      pdVar5 = (double *)(*plVar2 + uVar3 * 0x148);
      do {
        dVar6 = *pdVar5;
        if (param_1 + DAT_004189b0 < dVar6) {
          *(int *)((long)param_2 + 4) = (int)uVar3;
          if (dVar6 < param_1 + dVar1) {
            *(int *)param_2 = (int)uVar3;
            return 1;
          }
          *(undefined4 *)param_2 = 0xffffffff;
          return 0;
        }
        uVar3 = uVar3 + 1;
        pdVar5 = pdVar5 + 0x29;
      } while (uVar3 < uVar4);
    }
    plVar2 = (long *)0x0;
    *param_2 = 0xffffffffffffffff;
  }
  return (ulong)plVar2 & 0xffffffff;
}


// ==== 00de5f18  FUN_00de5f18  size=3656

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00de5f18(long *param_1,long *param_2,long param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  size_t sVar3;
  byte *pbVar4;
  long *plVar5;
  long *plVar6;
  byte bVar7;
  byte bVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  ulong uVar12;
  byte *pbVar13;
  void *pvVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  size_t sVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  size_t *psVar22;
  byte *pbVar23;
  void *pvVar24;
  void *pvVar25;
  void *pvVar26;
  char *pcVar27;
  undefined4 uVar28;
  undefined1 auStack_1b8 [24];
  byte *local_1a0;
  byte *local_198;
  void *local_188;
  void *local_180;
  char *local_170;
  char *local_168;
  byte *local_160;
  byte local_158;
  undefined7 local_157;
  undefined1 uStack_150;
  undefined1 local_14f;
  undefined6 uStack_14e;
  void *local_148;
  byte local_140;
  char local_13f [7];
  undefined1 uStack_138;
  undefined4 local_137;
  undefined1 local_133;
  undefined4 *local_130;
  byte local_128;
  undefined7 uStack_127;
  byte local_120;
  undefined2 uStack_11f;
  undefined5 uStack_11d;
  undefined1 local_118;
  undefined7 uStack_117;
  undefined1 local_108;
  undefined1 local_100;
  undefined4 *local_f8;
  undefined4 *local_f0;
  undefined4 *puStack_e8;
  undefined1 local_e0;
  undefined1 local_d0;
  void *local_c8;
  void *local_c0;
  byte *local_b0;
  byte *local_a8;
  void *local_90;
  ulong local_88;
  byte *local_80;
  byte local_78 [8];
  ulong local_70;
  void *local_68;
  
  lVar9 = _UNK_00415c78;
  lVar17 = _DAT_00415c70;
  lVar16 = *param_2;
  *param_2 = 0;
  *param_1 = lVar16;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0x12] = param_3;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x15] = lVar9;
  param_1[0x14] = lVar17;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  if (lVar16 == 0) {
    uVar15 = FUN_01920e78(0x10);
                    /* try { // try from 00de6cb0 to 00de6cbb has its CatchHandler @ 00de6dc8 */
    FUN_019114c0(uVar15,"Empty nn model passed into RNNMotionModel");
                    /* try { // try from 00de6cbc to 00de6cd3 has its CatchHandler @ 00de6dc0 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar15,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  plVar5 = *(long **)(lVar16 + 8);
  plVar6 = *(long **)(lVar16 + 0x10);
  if (plVar6 != (long *)0x0) {
    FUN_0192a820(1,plVar6 + 1);
  }
                    /* try { // try from 00de5fc0 to 00de5fd7 has its CatchHandler @ 00de7018 */
  FUN_00de72e8(local_78,plVar5,"connectionType",0xe);
  uVar12 = (ulong)(local_78[0] >> 1);
  if ((local_78[0] & 1) != 0) {
    uVar12 = local_70;
  }
                    /* try { // try from 00de5ff4 to 00de600f has its CatchHandler @ 00de7014 */
  if ((uVar12 != 0xd) ||
     (iVar11 = FUN_01912414(local_78,0,0xffffffffffffffff,"convolutional",0xd), iVar11 != 0)) {
    uVar15 = FUN_01920e78(0x10);
    local_88 = (ulong)(local_78[0] >> 1);
    local_90 = (void *)((ulong)local_78 | 1);
    if ((local_78[0] & 1) != 0) {
      local_88 = local_70;
      local_90 = local_68;
    }
                    /* try { // try from 00de6b40 to 00de6b5b has its CatchHandler @ 00de7004 */
    FUN_018808a0(&local_170,"Unknown connection type: {}",0x1b,0xd,&local_90);
                    /* try { // try from 00de6b60 to 00de6b87 has its CatchHandler @ 00de6fe0 */
    FUN_01911438(uVar15,&local_170);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar15,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 00de6014 to 00de602b has its CatchHandler @ 00de6fd8 */
  FUN_00de72e8(&local_90,plVar5,"rnnType",7);
  uVar12 = (ulong)local_90 >> 1 & 0x7f;
  if (((ulong)local_90 & 1) != 0) {
    uVar12 = local_88;
  }
  if (uVar12 != 4) {
LAB_00de6b8c:
    uVar15 = FUN_01920e78(0x10);
    local_a8 = (byte *)(ulong)((byte)local_90 >> 1);
    local_b0 = (byte *)((ulong)&local_90 | 1);
    if (((byte)local_90 & 1) != 0) {
      local_a8 = (byte *)local_88;
      local_b0 = local_80;
    }
                    /* try { // try from 00de6bbc to 00de6bd7 has its CatchHandler @ 00de6fc4 */
    FUN_018808a0(&local_170,"Unknown rnn type: {}",0x14,0xd,&local_b0);
                    /* try { // try from 00de6bdc to 00de6c03 has its CatchHandler @ 00de6fa0 */
    FUN_01911438(uVar15,&local_170);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar15,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 00de6048 to 00de6063 has its CatchHandler @ 00de6fd4 */
  iVar11 = FUN_01912414(&local_90,0,0xffffffffffffffff,&DAT_00392112,4);
  if (iVar11 != 0) goto LAB_00de6b8c;
                    /* try { // try from 00de6068 to 00de60af has its CatchHandler @ 00de704c */
  uVar28 = FUN_00de7478(plVar5,"translationScale",0x10);
  *(undefined4 *)(param_1 + 0x13) = uVar28;
  uVar12 = FUN_00de75e4(plVar5,"rnnSize",7);
  param_1[0x11] = uVar12 & 0xffffffff;
  iVar11 = FUN_00de75e4(plVar5,"rnnLayers",9);
  if (iVar11 != 1) {
    uVar15 = FUN_01920e78(0x10);
                    /* try { // try from 00de6ce4 to 00de6cef has its CatchHandler @ 00de6dbc */
    FUN_019114c0(uVar15,"Only rnnLayers of 1 is supported");
                    /* try { // try from 00de6cf0 to 00de6d07 has its CatchHandler @ 00de704c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar15,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 00de60b8 to 00de60d3 has its CatchHandler @ 00de6f98 */
  FUN_00de72e8(&local_170,plVar5,"inputChannelNames",0x11);
  pcVar27 = (char *)(ulong)((byte)local_170 >> 1);
  pbVar13 = (byte *)((ulong)&local_170 | 1);
  if (((ulong)local_170 & 1) != 0) {
    pcVar27 = local_168;
    pbVar13 = local_160;
  }
                    /* try { // try from 00de60f0 to 00de60f7 has its CatchHandler @ 00de6f84 */
  FUN_016e0294(&local_b0,pbVar13,pcVar27);
  if (((byte)local_170 & 1) != 0) {
    free(local_160);
  }
  uVar12 = (ulong)(*local_b0 >> 1);
  if ((*local_b0 & 1) != 0) {
    uVar12 = *(ulong *)(local_b0 + 8);
  }
                    /* try { // try from 00de6128 to 00de613f has its CatchHandler @ 00de6f80 */
  if ((uVar12 != 0x17) ||
     (iVar11 = FUN_01912414(local_b0,0,0xffffffffffffffff,"current pose estimation",0x17),
     iVar11 != 0)) {
    uVar15 = FUN_01920e78(0x10);
    uVar12 = *(ulong *)(local_b0 + 8);
    local_160 = *(byte **)(local_b0 + 0x10);
    local_170 = "ANNOTATE_inputChannelNames";
    local_168 = (char *)0x0;
    if ((*local_b0 & 1) == 0) {
      local_160 = local_b0 + 1;
      uVar12 = (ulong)(*local_b0 >> 1);
    }
    local_158 = (byte)uVar12;
    local_157 = (undefined7)(uVar12 >> 8);
                    /* try { // try from 00de6c40 to 00de6c5b has its CatchHandler @ 00de6f70 */
    FUN_018808a0(&local_c8,
                 "Error: in annotation {}, expected \'current pose estimation\', (got \'{}\').",0x48
                 ,0xdc,&local_170);
                    /* try { // try from 00de6c60 to 00de6c87 has its CatchHandler @ 00de6f4c */
    FUN_01911438(uVar15,&local_c8);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar15,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 00de6144 to 00de614b has its CatchHandler @ 00de6f44 */
  local_170 = (char *)FUN_0068b3fc(4);
  local_168 = local_170 + 4;
  local_170[0] = '\x1a';
  local_170[1] = '\0';
  local_170[2] = '\0';
  local_170[3] = '\0';
                    /* try { // try from 00de6160 to 00de616b has its CatchHandler @ 00de6f2c */
  local_160 = (byte *)local_168;
  FUN_00de7754(param_1 + 1,&local_170);
  if (local_170 != (char *)0x0) {
    local_168 = local_170;
    free(local_170);
  }
  lVar16 = param_1[0x11];
                    /* try { // try from 00de6180 to 00de6187 has its CatchHandler @ 00de6f24 */
  local_170 = (char *)FUN_0068b3fc(0xc);
  uVar15 = DAT_00418ba8;
  local_168 = local_170 + 0xc;
  *(int *)local_170 = (int)lVar16;
  *(undefined8 *)(local_170 + 4) = uVar15;
                    /* try { // try from 00de61a4 to 00de61af has its CatchHandler @ 00de6f20 */
  local_160 = (byte *)local_168;
  FUN_00de787c(param_1 + 5,&local_170);
  if (local_170 != (char *)0x0) {
    local_168 = local_170;
    free(local_170);
  }
  lVar16 = param_1[0x11];
                    /* try { // try from 00de61c4 to 00de61cb has its CatchHandler @ 00de6f18 */
  local_170 = (char *)FUN_0068b3fc(0xc);
  local_168 = local_170 + 0xc;
  *(int *)local_170 = (int)lVar16;
  *(undefined8 *)(local_170 + 4) = uVar15;
                    /* try { // try from 00de61e0 to 00de61eb has its CatchHandler @ 00de6f14 */
  local_160 = (byte *)local_168;
  FUN_00de787c(param_1 + 0xb,&local_170);
  if (local_170 != (char *)0x0) {
    local_168 = local_170;
    free(local_170);
  }
  uVar12 = param_1[9] - param_1[8];
  if (0 < (long)uVar12) {
    uVar12 = uVar12 >> 2;
    memset((void *)param_1[8],0,(uVar12 - (uVar12 != 0)) * 4 + 4);
  }
  uVar12 = param_1[0xf] - param_1[0xe];
  if (0 < (long)uVar12) {
    uVar12 = uVar12 >> 2;
    memset((void *)param_1[0xe],0,(uVar12 - (uVar12 != 0)) * 4 + 4);
  }
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  param_1[0x15] = lVar9;
  param_1[0x14] = lVar17;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x22] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  local_170 = (char *)CONCAT71(local_170._1_7_,3);
                    /* try { // try from 00de628c to 00de6293 has its CatchHandler @ 00de6f0c */
  local_168 = (char *)FUN_0068b3fc(8);
  local_160 = (byte *)((long)local_168 + 8);
  uStack_150 = 0;
  local_140 = 0;
  local_158 = (byte)local_160;
  local_157 = (undefined7)((ulong)local_160 >> 8);
  *(undefined8 *)local_168 = 0x1a00000001;
  _local_13f = CONCAT17(3,local_13f);
  lVar17 = param_1[0x11];
  local_130 = (undefined4 *)0x0;
  local_128 = 0;
  uStack_127 = 0;
  local_120 = 0;
  uStack_11f = 0;
  uStack_11d = 0;
                    /* try { // try from 00de62c4 to 00de62cb has its CatchHandler @ 00de6ed4 */
  local_130 = (undefined4 *)FUN_0068b3fc(0x10);
  puVar1 = local_130 + 4;
  *(undefined8 *)(local_130 + 2) = uVar15;
  local_118 = 0;
  local_108 = 0;
  local_f0 = (undefined4 *)0x0;
  puStack_e8 = (undefined4 *)0x0;
  local_128 = (byte)puVar1;
  uStack_127 = (undefined7)((ulong)puVar1 >> 8);
  uStack_11f = (undefined2)((ulong)puVar1 >> 8);
  uStack_11d = (undefined5)((ulong)puVar1 >> 0x18);
  *local_130 = 1;
  local_130[1] = (int)lVar17;
  local_100 = 3;
  local_f8 = (undefined4 *)0x0;
  local_120 = local_128;
                    /* try { // try from 00de62fc to 00de6303 has its CatchHandler @ 00de6ec8 */
  local_f8 = (undefined4 *)FUN_0068b3fc(0x10);
  local_f0 = local_f8 + 4;
  *local_f8 = 1;
  local_f8[1] = (int)lVar17;
  *(undefined8 *)(local_f8 + 2) = uVar15;
  local_e0 = 0;
  local_d0 = 0;
                    /* try { // try from 00de6320 to 00de632f has its CatchHandler @ 00de6e7c */
  puStack_e8 = local_f0;
  FUN_00de7a58(&local_c8,&local_170,3);
  if (local_f8 != (undefined4 *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (local_130 != (undefined4 *)0x0) {
    local_128 = (byte)local_130;
    uStack_127 = (undefined7)((ulong)local_130 >> 8);
    free(local_130);
  }
  if (local_168 != (char *)0x0) {
    local_160 = (byte *)local_168;
    free(local_168);
  }
  lVar17 = (long)local_c0 - (long)local_c8;
  if ((lVar17 == -0x38) || ((local_c8 == (void *)0x0 && (lVar17 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00de6398 to 00de63a3 has its CatchHandler @ 00de6e74 */
  (**(code **)(*plVar5 + 0x28))(&local_188,plVar5,(lVar17 >> 3) * 0x6db6db6db6db6db7);
  if ((long)local_180 - (long)local_188 != 0x140) {
    uVar15 = FUN_01920e78(0x10);
    local_1a0 = (byte *)(((long)local_180 - (long)local_188 >> 4) * -0x3333333333333333);
    local_198 = (byte *)0x0;
                    /* try { // try from 00de6d34 to 00de6d4f has its CatchHandler @ 00de6dac */
    FUN_018808a0(&local_170,"Expected 4 output elements; found {}",0x24,4,&local_1a0);
                    /* try { // try from 00de6d54 to 00de6d7b has its CatchHandler @ 00de6d88 */
    FUN_01911438(uVar15,&local_170);
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar15,PTR_PTR_01998008,PTR_FUN_01998010);
  }
                    /* try { // try from 00de63b4 to 00de63cf has its CatchHandler @ 00de6e6c */
  FUN_00de72e8(&local_170,plVar5,"outputNames",0xb);
  pcVar27 = (char *)((ulong)local_170 >> 1 & 0x7f);
  pbVar13 = (byte *)((ulong)&local_170 | 1);
  if (((ulong)local_170 & 1) != 0) {
    pcVar27 = local_168;
    pbVar13 = local_160;
  }
                    /* try { // try from 00de63ec to 00de63f3 has its CatchHandler @ 00de6e58 */
  FUN_016e0294(&local_1a0,pbVar13,pcVar27);
  if (((ulong)local_170 & 1) != 0) {
    free(local_160);
  }
  local_158 = 0x10;
  local_157 = 0x206e6564646968;
  uStack_150 = 0x31;
  local_170 = (char *)0x31206c6c65630c;
  local_14f = 0;
  local_140 = 0x18;
  local_137 = 0x65736f70;
  local_13f[0] = s_current_pose_0039fd95[0];
  local_13f[1] = s_current_pose_0039fd95[1];
  local_13f[2] = s_current_pose_0039fd95[2];
  local_13f[3] = s_current_pose_0039fd95[3];
  local_13f[4] = s_current_pose_0039fd95[4];
  local_13f[5] = s_current_pose_0039fd95[5];
  local_13f[6] = s_current_pose_0039fd95[6];
  uStack_138 = s_current_pose_0039fd95[7];
  local_128 = 0x12;
  local_133 = 0;
  uStack_127 = (undefined7)s_next_pose_0039fd8b._0_8_;
  local_120 = SUB81(s_next_pose_0039fd8b._0_8_,7);
  uStack_11f = 0x65;
                    /* try { // try from 00de6490 to 00de6497 has its CatchHandler @ 00de6e48 */
  pbVar13 = (byte *)FUN_0068b3fc(0x60);
                    /* try { // try from 00de649c to 00de64a7 has its CatchHandler @ 00de6dd8 */
  FUN_01911874(pbVar13,&local_170);
                    /* try { // try from 00de64b0 to 00de64db has its CatchHandler @ 00de7020 */
  FUN_01911874(pbVar13 + 0x18,&local_158);
  FUN_01911874(pbVar13 + 0x30,&local_140);
  FUN_01911874(pbVar13 + 0x48,&local_128);
  if ((local_128 & 1) == 0) {
    if ((local_140 & 1) == 0) goto LAB_00de64ec;
LAB_00de6598:
    free(local_130);
    if ((local_158 & 1) != 0) goto LAB_00de65a8;
LAB_00de64f4:
    if (((ulong)local_170 & 1) == 0) goto LAB_00de64fc;
LAB_00de65b8:
    free(local_160);
    lVar17 = (long)local_198 - (long)local_1a0;
    pbVar23 = local_1a0;
  }
  else {
    free((void *)CONCAT71(uStack_117,local_118));
    if ((local_140 & 1) != 0) goto LAB_00de6598;
LAB_00de64ec:
    if ((local_158 & 1) == 0) goto LAB_00de64f4;
LAB_00de65a8:
    free(local_148);
    if (((ulong)local_170 & 1) != 0) goto LAB_00de65b8;
LAB_00de64fc:
    lVar17 = (long)local_198 - (long)local_1a0;
    pbVar23 = local_1a0;
  }
  if (lVar17 != 0x60) {
    uVar15 = FUN_01920e78(0x10);
                    /* try { // try from 00de65dc to 00de65e7 has its CatchHandler @ 00de6d84 */
    FUN_019114c0(uVar15,"expectedOutputNames and nnOutputs should be same size");
                    /* try { // try from 00de65e8 to 00de65ff has its CatchHandler @ 00de6d7c */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar15,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  bVar7 = *pbVar13;
  psVar22 = (size_t *)(pbVar13 + 8);
  bVar8 = *pbVar23;
  sVar18 = (size_t)(bVar7 >> 1);
  sVar3 = sVar18;
  if ((bVar7 & 1) != 0) {
    sVar3 = *psVar22;
  }
  sVar2 = (ulong)(bVar8 >> 1);
  if ((bVar8 & 1) != 0) {
    sVar2 = *(size_t *)(pbVar23 + 8);
  }
  local_1a0 = pbVar23;
  if (sVar3 != sVar2) {
LAB_00de6a5c:
    pcVar27 = (char *)0x0;
    pbVar20 = pbVar13;
    goto LAB_00de6a64;
  }
  pbVar19 = *(byte **)(pbVar13 + 0x10);
  pbVar20 = *(byte **)(pbVar23 + 0x10);
  if ((bVar7 & 1) == 0) {
    pbVar19 = pbVar13 + 1;
  }
  if ((bVar8 & 1) == 0) {
    pbVar20 = pbVar23 + 1;
  }
  pbVar21 = pbVar13;
  if ((bVar7 & 1) == 0) {
    while (sVar3 != 0) {
      if (pbVar21[1] != *pbVar20) goto LAB_00de6a5c;
      pbVar20 = pbVar20 + 1;
      sVar18 = sVar18 - 1;
      pbVar21 = pbVar21 + 1;
      sVar3 = sVar18;
    }
  }
  else if ((sVar3 != 0) && (iVar11 = memcmp(pbVar19,pbVar20,sVar3), iVar11 != 0)) goto LAB_00de6a5c;
  pbVar20 = pbVar13 + 0x18;
  bVar7 = *pbVar20;
  bVar8 = pbVar23[0x18];
  psVar22 = (size_t *)(pbVar13 + 0x20);
  uVar12 = (ulong)(bVar7 >> 1);
  sVar3 = uVar12;
  if ((bVar7 & 1) != 0) {
    sVar3 = *psVar22;
  }
  sVar18 = (ulong)(bVar8 >> 1);
  if ((bVar8 & 1) != 0) {
    sVar18 = *(size_t *)(pbVar23 + 0x20);
  }
  if (sVar3 != sVar18) {
LAB_00de6c8c:
    pcVar27 = (char *)0x1;
    goto LAB_00de6a64;
  }
  pbVar21 = *(byte **)(pbVar23 + 0x28);
  pbVar19 = pbVar13 + 0x19;
  pbVar4 = pbVar19;
  if ((bVar7 & 1) != 0) {
    pbVar4 = *(byte **)(pbVar13 + 0x28);
  }
  if ((bVar8 & 1) == 0) {
    pbVar21 = pbVar23 + 0x19;
  }
  if ((bVar7 & 1) == 0) {
    if (sVar3 != 0) {
      pcVar27 = (char *)0x1;
      do {
        if (*pbVar19 != *pbVar21) goto LAB_00de6a64;
        uVar12 = uVar12 - 1;
        pbVar19 = pbVar19 + 1;
        pbVar21 = pbVar21 + 1;
      } while (uVar12 != 0);
    }
  }
  else if ((sVar3 != 0) && (iVar11 = memcmp(pbVar4,pbVar21,sVar3), iVar11 != 0)) goto LAB_00de6c8c;
  pbVar20 = pbVar13 + 0x30;
  bVar7 = *pbVar20;
  bVar8 = pbVar23[0x30];
  psVar22 = (size_t *)(pbVar13 + 0x38);
  uVar12 = (ulong)(bVar7 >> 1);
  sVar3 = uVar12;
  if ((bVar7 & 1) != 0) {
    sVar3 = *psVar22;
  }
  sVar18 = (ulong)(bVar8 >> 1);
  if ((bVar8 & 1) != 0) {
    sVar18 = *(size_t *)(pbVar23 + 0x38);
  }
  if (sVar3 == sVar18) {
    pbVar21 = *(byte **)(pbVar23 + 0x40);
    pbVar19 = pbVar13 + 0x31;
    pbVar4 = pbVar19;
    if ((bVar7 & 1) != 0) {
      pbVar4 = *(byte **)(pbVar13 + 0x40);
    }
    if ((bVar8 & 1) == 0) {
      pbVar21 = pbVar23 + 0x31;
    }
    if ((bVar7 & 1) == 0) {
      if (sVar3 != 0) {
        pcVar27 = (char *)0x2;
        do {
          if (*pbVar19 != *pbVar21) goto LAB_00de6a64;
          uVar12 = uVar12 - 1;
          pbVar19 = pbVar19 + 1;
          pbVar21 = pbVar21 + 1;
        } while (uVar12 != 0);
      }
    }
    else if ((sVar3 != 0) && (iVar11 = memcmp(pbVar4,pbVar21,sVar3), iVar11 != 0))
    goto LAB_00de6c94;
    pbVar20 = pbVar13 + 0x48;
    bVar7 = *pbVar20;
    bVar8 = pbVar23[0x48];
    psVar22 = (size_t *)(pbVar13 + 0x50);
    uVar12 = (ulong)(bVar7 >> 1);
    sVar3 = uVar12;
    if ((bVar7 & 1) != 0) {
      sVar3 = *psVar22;
    }
    sVar18 = (ulong)(bVar8 >> 1);
    if ((bVar8 & 1) != 0) {
      sVar18 = *(size_t *)(pbVar23 + 0x50);
    }
    if (sVar3 == sVar18) {
      pbVar21 = *(byte **)(pbVar23 + 0x58);
      pbVar19 = pbVar13 + 0x49;
      pbVar4 = pbVar19;
      if ((bVar7 & 1) != 0) {
        pbVar4 = *(byte **)(pbVar13 + 0x58);
      }
      if ((bVar8 & 1) == 0) {
        pbVar21 = pbVar23 + 0x49;
      }
      if ((bVar7 & 1) == 0) {
        if (sVar3 != 0) {
          pcVar27 = (char *)0x3;
          do {
            if (*pbVar19 != *pbVar21) goto LAB_00de6a64;
            uVar12 = uVar12 - 1;
            pbVar19 = pbVar19 + 1;
            pbVar21 = pbVar21 + 1;
          } while (uVar12 != 0);
        }
LAB_00de67cc:
        if ((pbVar13[0x48] & 1) != 0) {
          free(*(void **)(pbVar13 + 0x58));
        }
        if ((pbVar13[0x30] & 1) == 0) {
          bVar7 = pbVar13[0x18];
        }
        else {
          free(*(void **)(pbVar13 + 0x40));
          bVar7 = pbVar13[0x18];
        }
        if ((bVar7 & 1) == 0) {
          bVar7 = *pbVar13;
        }
        else {
          free(*(void **)(pbVar13 + 0x28));
          bVar7 = *pbVar13;
        }
        if ((bVar7 & 1) == 0) {
          free(pbVar13);
          pbVar13 = local_1a0;
        }
        else {
          free(*(void **)(pbVar13 + 0x10));
          free(pbVar13);
          pbVar13 = local_1a0;
        }
        pvVar14 = local_188;
        if (pbVar13 != (byte *)0x0) {
          local_1a0 = pbVar13;
          if (local_198 == pbVar13) {
            free(pbVar13);
            pvVar14 = local_188;
          }
          else {
            do {
              pbVar23 = local_198 + -0x18;
              if ((*pbVar23 & 1) != 0) {
                free(*(void **)(local_198 + -8));
              }
              local_198 = pbVar23;
            } while (pbVar13 != pbVar23);
            free(local_1a0);
            pvVar14 = local_188;
          }
        }
        pvVar24 = local_c8;
        if (pvVar14 != (void *)0x0) {
          pvVar24 = local_180;
          local_188 = pvVar14;
          if (local_180 == pvVar14) {
            free(pvVar14);
            pvVar24 = local_c8;
          }
          else {
            do {
              if ((*(byte *)((long)pvVar24 + -0x18) & 1) != 0) {
                free(*(void **)((long)pvVar24 + -8));
              }
              pvVar25 = *(void **)((long)pvVar24 + -0x48);
              pvVar26 = (void *)((long)pvVar24 + -0x50);
              if (pvVar25 != (void *)0x0) {
                *(void **)((long)pvVar24 + -0x40) = pvVar25;
                free(pvVar25);
              }
              pvVar24 = pvVar26;
            } while (pvVar14 != pvVar26);
            free(local_188);
            pvVar24 = local_c8;
          }
        }
        if (pvVar24 == (void *)0x0) {
          pbVar13 = local_b0;
        }
        else {
          local_c8 = pvVar24;
          if (local_c0 == pvVar24) {
            free(pvVar24);
            pbVar13 = local_b0;
          }
          else {
            do {
              pvVar14 = *(void **)((long)local_c0 + -0x30);
              pvVar25 = (void *)((long)local_c0 + -0x38);
              if (pvVar14 != (void *)0x0) {
                *(void **)((long)local_c0 + -0x28) = pvVar14;
                free(pvVar14);
              }
              local_c0 = pvVar25;
            } while (pvVar24 != pvVar25);
            free(local_c8);
            pbVar13 = local_b0;
          }
        }
        if (pbVar13 != (byte *)0x0) {
          local_b0 = pbVar13;
          if (local_a8 == pbVar13) {
            free(pbVar13);
          }
          else {
            do {
              pbVar23 = local_a8 + -0x18;
              if ((*pbVar23 & 1) != 0) {
                free(*(void **)(local_a8 + -8));
              }
              local_a8 = pbVar23;
            } while (pbVar13 != pbVar23);
            free(local_b0);
          }
        }
        if (((byte)local_90 & 1) != 0) {
          free(local_80);
        }
        if ((local_78[0] & 1) != 0) {
          free(local_68);
        }
        if ((plVar6 != (long *)0x0) &&
           (lVar17 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), lVar17 == 0)) {
          (**(code **)(*plVar6 + 0x10))(plVar6);
          FUN_01910a4c(plVar6);
        }
        return;
      }
      if ((sVar3 == 0) || (iVar11 = memcmp(pbVar4,pbVar21,sVar3), iVar11 == 0)) goto LAB_00de67cc;
    }
    pcVar27 = (char *)0x3;
  }
  else {
LAB_00de6c94:
    pcVar27 = (char *)0x2;
  }
LAB_00de6a64:
  uVar15 = FUN_01920e78(0x10);
  local_1a0 = local_1a0 + (long)pcVar27 * 0x18;
  bVar10 = (*pbVar20 & 1) != 0;
  sVar3 = (ulong)(*pbVar20 >> 1);
  if (bVar10) {
    sVar3 = *psVar22;
  }
  local_148 = *(void **)(local_1a0 + 8);
  pbVar23 = *(byte **)(local_1a0 + 0x10);
  local_160 = pbVar20 + 1;
  if (bVar10) {
    local_160 = *(byte **)(pbVar13 + (long)pcVar27 * 0x18 + 0x10);
  }
  local_158 = (byte)sVar3;
  local_157 = (undefined7)(sVar3 >> 8);
  if ((*local_1a0 & 1) == 0) {
    pbVar23 = local_1a0 + 1;
    local_148 = (void *)(ulong)(*local_1a0 >> 1);
  }
  local_168 = (char *)0x0;
  uStack_150 = SUB81(pbVar23,0);
  local_14f = (undefined1)((ulong)pbVar23 >> 8);
  uStack_14e = (undefined6)((ulong)pbVar23 >> 0x10);
                    /* try { // try from 00de6ac4 to 00de6adf has its CatchHandler @ 00de7078 */
  local_170 = pcVar27;
  FUN_018808a0(auStack_1b8,
               "Found mistch in expectedOutputNames and nnOutputs at entry {}: {} vs. {}!",0x49,
               0xdd4,&local_170);
                    /* try { // try from 00de6ae4 to 00de6b0b has its CatchHandler @ 00de7054 */
  FUN_01911438(uVar15,auStack_1b8);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar15,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00de72e8  FUN_00de72e8  size=292

void FUN_00de72e8(undefined8 *param_1,long *param_2,void *param_3,ulong param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *__dest;
  ulong local_78;
  ulong local_70;
  void *pvStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00de7318 to 00de731f has its CatchHandler @ 00de745c */
  uVar1 = (**(code **)(*param_2 + 8))();
  if ((uVar1 & 1) != 0) {
    return;
  }
  uVar2 = FUN_01920e78(0x10);
  if (0xffffffffffffffef < param_4) {
                    /* try { // try from 00de7354 to 00de738f has its CatchHandler @ 00de744c */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (param_4 < 0x17) {
    __dest = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)param_4 << 1));
    if (param_4 == 0) goto LAB_00de73b0;
  }
  else {
    uVar1 = param_4 + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_78 = uVar1 | 1;
    local_70 = param_4;
    pvStack_68 = __dest;
  }
  memcpy(__dest,param_3,param_4);
LAB_00de73b0:
  *(undefined1 *)((long)__dest + param_4) = 0;
                    /* try { // try from 00de73b4 to 00de73c7 has its CatchHandler @ 00de7424 */
  puVar3 = (undefined8 *)FUN_019120fc(&local_78,0,"couldn\'t find annotation named ");
  local_50 = puVar3[2];
  uStack_58 = puVar3[1];
  local_60 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00de73e4 to 00de740b has its CatchHandler @ 00de740c */
  FUN_01911438(uVar2,&local_60);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00de7478  FUN_00de7478  size=280

undefined4 FUN_00de7478(long *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *__dest;
  ulong local_68;
  ulong local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined4 local_34;
  
  local_34 = 0;
  uVar1 = (**(code **)(*param_1 + 0x10))();
  if ((uVar1 & 1) != 0) {
    return local_34;
  }
  uVar2 = FUN_01920e78(0x10);
  if (0xffffffffffffffef < param_3) {
                    /* try { // try from 00de74d8 to 00de7513 has its CatchHandler @ 00de75d0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (param_3 < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)param_3 << 1));
    if (param_3 == 0) goto LAB_00de7534;
  }
  else {
    uVar1 = param_3 + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_68 = uVar1 | 1;
    local_60 = param_3;
    pvStack_58 = __dest;
  }
  memcpy(__dest,param_2,param_3);
LAB_00de7534:
  *(undefined1 *)((long)__dest + param_3) = 0;
                    /* try { // try from 00de7538 to 00de754b has its CatchHandler @ 00de75a8 */
  puVar3 = (undefined8 *)FUN_019120fc(&local_68,0,"couldn\'t find annotation named ");
  local_40 = puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00de7568 to 00de758f has its CatchHandler @ 00de7590 */
  FUN_01911438(uVar2,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00de75e4  FUN_00de75e4  size=284

void FUN_00de75e4(long *param_1,void *param_2,ulong param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  void *__dest;
  ulong local_68;
  ulong local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  local_50 = 0;
  uVar1 = (**(code **)(*param_1 + 0x18))();
  if (((uVar1 & 1) != 0) && ((int)local_50 != 0)) {
    return;
  }
  uVar2 = FUN_01920e78(0x10);
  if (0xffffffffffffffef < param_3) {
                    /* try { // try from 00de7648 to 00de7683 has its CatchHandler @ 00de7740 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (param_3 < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)param_3 << 1));
    if (param_3 == 0) goto LAB_00de76a4;
  }
  else {
    uVar1 = param_3 + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar1);
    local_68 = uVar1 | 1;
    local_60 = param_3;
    pvStack_58 = __dest;
  }
  memcpy(__dest,param_2,param_3);
LAB_00de76a4:
  *(undefined1 *)((long)__dest + param_3) = 0;
                    /* try { // try from 00de76a8 to 00de76bb has its CatchHandler @ 00de7718 */
  puVar3 = (undefined8 *)FUN_019120fc(&local_68,0,"couldn\'t find annotation named ");
  local_40 = puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00de76d8 to 00de76ff has its CatchHandler @ 00de7700 */
  FUN_01911438(uVar2,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_PTR_01998008,PTR_FUN_01998010);
}


// ==== 00de7754  FUN_00de7754  size=276

/* WARNING: Removing unreachable block (ram,0x00de7790) */
/* WARNING: Removing unreachable block (ram,0x00de77b0) */
/* WARNING: Removing unreachable block (ram,0x00de77d0) */

void FUN_00de7754(ulong *param_1,long *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong *puVar4;
  ulong uVar5;
  uint *puVar6;
  ulong unaff_x20;
  ulong local_18;
  uint *puVar7;
  
  puVar6 = (uint *)*param_2;
  puVar1 = (uint *)param_2[1];
  if ((long)puVar1 - (long)puVar6 != 4) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00de7844 to 00de784f has its CatchHandler @ 00de7868 */
    FUN_00de8b94(uVar2,"mismatched rank when resizing tensor");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01999d10,PTR_FUN_01999d18);
  }
  if (puVar6 != puVar1) {
    puVar4 = &local_18;
    do {
      puVar7 = puVar6 + 1;
      *puVar4 = (ulong)*puVar6;
      puVar4 = puVar4 + 1;
      puVar6 = puVar7;
      unaff_x20 = local_18;
    } while (puVar1 != puVar7);
  }
  uVar3 = param_1[1];
  uVar5 = (long)(param_1[2] - uVar3) >> 2;
  if (unaff_x20 < uVar5 || unaff_x20 - uVar5 == 0) {
    if (unaff_x20 < uVar5) {
      param_1[2] = uVar3 + unaff_x20 * 4;
      *param_1 = unaff_x20;
      return;
    }
  }
  else {
    FUN_006f596c(param_1 + 1,unaff_x20 - uVar5);
  }
  *param_1 = unaff_x20;
  return;
}


// ==== 00de787c  FUN_00de787c  size=296

/* WARNING: Removing unreachable block (ram,0x00de78c0) */
/* WARNING: Removing unreachable block (ram,0x00de78e0) */
/* WARNING: Removing unreachable block (ram,0x00de7900) */

void FUN_00de787c(undefined8 *param_1,long *param_2)

{
  uint *puVar1;
  undefined8 uVar2;
  uint *puVar3;
  ulong uVar4;
  uint **ppuVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  uint *puVar10;
  long lVar11;
  uint *local_38;
  long lStack_30;
  uint *local_28;
  uint *puVar9;
  
  puVar10 = (uint *)*param_2;
  puVar1 = (uint *)param_2[1];
  if ((long)puVar1 - (long)puVar10 != 0xc) {
    uVar2 = FUN_01920e78(0x10);
                    /* try { // try from 00de7980 to 00de798b has its CatchHandler @ 00de79a4 */
    FUN_00de8b94(uVar2,"mismatched rank when resizing tensor");
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01999d10,PTR_FUN_01999d18);
  }
  if (puVar10 == puVar1) {
    puVar3 = puVar1;
    lVar6 = 0xc;
  }
  else {
    ppuVar5 = &local_38;
    puVar8 = puVar10;
    do {
      puVar9 = puVar8 + 1;
      *ppuVar5 = (uint *)(ulong)*puVar8;
      puVar3 = local_38;
      lVar6 = lStack_30;
      ppuVar5 = ppuVar5 + 1;
      puVar10 = local_28;
      puVar8 = puVar9;
    } while (puVar1 != puVar9);
  }
  lVar11 = param_1[3];
  uVar4 = lVar6 * (long)puVar3 * (long)puVar10;
  uVar7 = param_1[4] - lVar11 >> 2;
  if (uVar4 < uVar7 || uVar4 - uVar7 == 0) {
    if (uVar4 < uVar7) {
      param_1[4] = lVar11 + uVar4 * 4;
    }
  }
  else {
    FUN_006f596c(param_1 + 3,uVar4 - uVar7);
  }
  param_1[2] = local_28;
  param_1[1] = lStack_30;
  *param_1 = local_38;
  return;
}


// ==== 00de79b8  FUN_00de79b8  size=160

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00de79b8(long param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  uVar3 = *(long *)(param_1 + 0x48) - (long)*(void **)(param_1 + 0x40);
  if (0 < (long)uVar3) {
    uVar3 = uVar3 >> 2;
    memset(*(void **)(param_1 + 0x40),0,(uVar3 - (uVar3 != 0)) * 4 + 4);
  }
  uVar3 = *(long *)(param_1 + 0x78) - (long)*(void **)(param_1 + 0x70);
  if (0 < (long)uVar3) {
    uVar3 = uVar3 >> 2;
    memset(*(void **)(param_1 + 0x70),0,(uVar3 - (uVar3 != 0)) * 4 + 4);
  }
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xe0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0xa8) = uVar2;
  *(undefined8 *)(param_1 + 0xa0) = uVar1;
  *(undefined8 *)(param_1 + 0x110) = 0;
  return;
}


// ==== 00de7a58  FUN_00de7a58  size=188

void FUN_00de7a58(undefined8 *param_1,undefined1 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (0x492492492492492 < param_3) {
                    /* try { // try from 00de7b0c to 00de7b13 has its CatchHandler @ 00de7b14 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00de7a9c to 00de7a9f has its CatchHandler @ 00de7b14 */
    puVar3 = (undefined1 *)FUN_0068b3fc(param_3 * 0x38);
    puVar2 = param_2 + param_3 * 0x38;
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar3 + param_3 * 0x38;
    do {
      puVar4 = puVar3;
      *puVar4 = *param_2;
                    /* try { // try from 00de7ac8 to 00de7ad3 has its CatchHandler @ 00de7b1c */
      FUN_00854be8(puVar4 + 8,param_2 + 8);
      puVar1 = (undefined8 *)(param_2 + 0x30);
      uVar6 = *(undefined8 *)(param_2 + 0x28);
      uVar5 = *(undefined8 *)(param_2 + 0x20);
      param_2 = param_2 + 0x38;
      *(undefined8 *)(puVar4 + 0x30) = *puVar1;
      *(undefined8 *)(puVar4 + 0x28) = uVar6;
      *(undefined8 *)(puVar4 + 0x20) = uVar5;
      puVar3 = puVar4 + 0x38;
    } while (param_2 != puVar2);
    param_1[1] = puVar4 + 0x38;
  }
  return;
}


// ==== 00de7b78  FUN_00de7b78  size=3548

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00de7b78(double *param_1,undefined8 *param_2,double *param_3)

{
  void *pvVar1;
  double *pdVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  double dVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong *puVar12;
  size_t __n;
  undefined8 uVar13;
  long *plVar14;
  long *plVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar20;
  undefined1 auVar19 [16];
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar24 [16];
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  float fVar34;
  undefined8 uVar33;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  float fVar37;
  undefined8 *puVar38;
  float fVar39;
  float fVar40;
  undefined8 *puVar41;
  double dVar42;
  double local_288;
  float local_220;
  float local_20c;
  float local_208;
  float local_204;
  double local_200;
  double dStack_1f8;
  double local_1f0;
  double dStack_1e8;
  float local_1e0;
  float fStack_1dc;
  double dStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 *local_1b0;
  double dStack_1a8;
  float local_1a0;
  float fStack_19c;
  undefined4 *local_198;
  undefined4 *local_190;
  undefined4 *puStack_188;
  undefined1 auStack_180 [16];
  ulong local_170;
  void *local_168;
  long local_160;
  void *local_158;
  ulong local_150;
  void *pvStack_148;
  void *local_140;
  void *local_138;
  undefined8 *local_130;
  undefined8 *puStack_128;
  undefined8 local_120;
  float local_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  undefined1 local_e0 [16];
  double local_d0;
  double dStack_c8;
  double local_c0;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  local_204 = *(float *)(param_3 + 2);
  local_208 = *(float *)((long)param_3 + 0x14);
  local_1b0 = (undefined8 *)*param_3;
  dStack_1a8 = param_3[1];
  local_20c = *(float *)(param_3 + 3);
  local_1c0 = param_3[4];
  uStack_1b8 = param_3[5];
  local_1d0 = param_3[6];
  uStack_1c8 = param_3[7];
  dStack_1d8 = param_3[9];
  local_1e0 = SUB84(param_3[8],0);
  fStack_1dc = (float)((ulong)param_3[8] >> 0x20);
  local_200 = param_3[0xc];
  dStack_1f8 = param_3[0xd];
  dStack_1e8 = SUB168(*(undefined1 (*) [16])(param_3 + 10),8);
  local_1f0 = SUB168(*(undefined1 (*) [16])(param_3 + 10),0);
  local_288 = param_3[0xe];
  puVar41 = (undefined8 *)param_2[0x15];
  puVar38 = (undefined8 *)param_2[0x14];
  if (param_2[0x12] == 1) {
    FUN_00e85b8c(&local_130,param_3);
    local_208 = local_120._4_4_;
    local_204 = (float)local_120;
    local_20c = local_118;
    uStack_1b8 = dStack_108;
    local_1c0 = local_110;
    dStack_1a8 = (double)puStack_128;
    local_1b0 = local_130;
    dStack_1d8 = dStack_e8;
    local_1e0 = SUB84(local_f0,0);
    fStack_1dc = (float)((ulong)local_f0 >> 0x20);
    uStack_1c8 = dStack_f8;
    local_1d0 = local_100;
    dStack_1f8 = dStack_c8;
    local_200 = local_d0;
    dStack_1e8 = local_e0._8_8_;
    local_1f0 = local_e0._0_8_;
    local_288 = local_c0;
    FUN_00e85b8c(&local_130,param_2 + 0x14);
    puVar38 = local_130;
    puVar41 = puStack_128;
    fVar22 = (float)local_120;
    fVar23 = local_120._4_4_;
    fVar27 = local_118;
  }
  else {
    fVar22 = *(float *)(param_2 + 0x16);
    fVar23 = *(float *)((long)param_2 + 0xb4);
    fVar27 = *(float *)(param_2 + 0x17);
  }
  plVar14 = param_2 + 3;
  plVar15 = param_2 + 2;
  puVar12 = param_2 + 1;
  uVar8 = *plVar14 - *plVar15;
  if (0 < (long)uVar8) {
    uVar8 = uVar8 >> 2;
    memset((void *)*plVar15,0,(uVar8 - (uVar8 != 0)) * 4 + 4);
  }
  auVar19._8_8_ = dStack_1a8;
  auVar19._0_8_ = local_1b0;
  fVar20 = (float)((ulong)dStack_1a8 >> 0x20);
  auVar24 = NEON_ext(auVar19,auVar19,8,1);
  auVar19 = NEON_ext(auVar19,auVar19,4,1);
  fVar40 = SUB84(dStack_1a8,0);
  fVar34 = (float)((ulong)dStack_1d8 >> 0x20);
  fVar30 = (float)((ulong)local_1f0 >> 0x20);
  fVar31 = (float)((ulong)dStack_1e8 >> 0x20);
  fVar25 = (float)((ulong)local_200 >> 0x20);
  fVar28 = (float)((ulong)dStack_1f8 >> 0x20);
  fVar37 = SUB84(local_1b0,0);
  fVar39 = (float)((ulong)local_1b0 >> 0x20);
  local_220 = auVar24._0_4_;
  if (*(char *)(param_2 + 0x24) == '\0') {
LAB_00de8160:
    uVar8 = *puVar12;
    local_160 = 0;
    local_158 = (void *)0x0;
    local_168 = (void *)0x0;
    local_170 = uVar8;
    if (uVar8 == 0) {
      pvStack_148 = (void *)0x0;
      local_150 = 0;
      local_138 = (void *)0x0;
      local_140 = (void *)0x0;
    }
    else {
      if (uVar8 >> 0x3e != 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00de894c to 00de894f has its CatchHandler @ 00de8980 */
        FUN_01914ba8(&local_168);
      }
      __n = uVar8 << 2;
                    /* try { // try from 00de817c to 00de8183 has its CatchHandler @ 00de8980 */
      local_168 = (void *)FUN_0068b3fc(__n);
      pvVar1 = (void *)((long)local_168 + uVar8 * 4);
      local_158 = pvVar1;
      memset(local_168,0,__n);
      pvStack_148 = (void *)0x0;
      local_140 = (void *)0x0;
      local_138 = (void *)0x0;
      local_160 = (long)pvVar1;
      local_150 = uVar8;
                    /* try { // try from 00de81ac to 00de81b3 has its CatchHandler @ 00de8954 */
      pvStack_148 = (void *)FUN_0068b3fc(__n);
      pvVar1 = (void *)((long)pvStack_148 + uVar8 * 4);
      local_138 = pvVar1;
      memset(pvStack_148,0,__n);
      local_140 = pvVar1;
    }
                    /* try { // try from 00de81e0 to 00de81e7 has its CatchHandler @ 00de897c */
    FUN_016e1f5c(auStack_180,*param_2);
                    /* try { // try from 00de81e8 to 00de81ef has its CatchHandler @ 00de8974 */
    local_130 = (undefined8 *)FUN_0068b3fc(8);
    puStack_128 = local_130 + 1;
    *local_130 = 0x1a00000001;
    uVar13 = param_2[0x11];
    local_120 = puStack_128;
                    /* try { // try from 00de820c to 00de8213 has its CatchHandler @ 00de896c */
    local_198 = (undefined4 *)FUN_0068b3fc(0x10);
    uVar7 = DAT_00418ba8;
    local_190 = local_198 + 4;
    *local_198 = 1;
    local_198[1] = (int)uVar13;
    *(undefined8 *)(local_198 + 2) = uVar7;
    lVar9 = *plVar14 - *plVar15;
    puStack_188 = local_190;
    if ((lVar9 != -4) && ((*plVar15 != 0 || (lVar9 == 0)))) {
                    /* try { // try from 00de8254 to 00de8373 has its CatchHandler @ 00de89a8 */
      FUN_00de8a2c(auStack_180,0,&local_130,lVar9 >> 2);
      lVar9 = param_2[9] - param_2[8];
      if ((lVar9 != -4) && ((param_2[8] != 0 || (lVar9 == 0)))) {
        FUN_00de8a2c(auStack_180,1,&local_198,lVar9 >> 2);
        lVar9 = param_2[0xf] - param_2[0xe];
        if ((lVar9 != -4) && ((param_2[0xe] != 0 || (lVar9 == 0)))) {
          FUN_00de8a2c(auStack_180,2,&local_198,lVar9 >> 2);
          FUN_016e2020(auStack_180);
          lVar9 = param_2[9] - param_2[8];
          if ((lVar9 != -4) && ((param_2[8] != 0 || (lVar9 == 0)))) {
            FUN_00de8ae0(auStack_180,0,&local_198,lVar9 >> 2);
            lVar9 = param_2[0xf] - param_2[0xe];
            if ((lVar9 != -4) && ((param_2[0xe] != 0 || (lVar9 == 0)))) {
              FUN_00de8ae0(auStack_180,1,&local_198,lVar9 >> 2);
              lVar9 = local_160 - (long)local_168;
              if ((lVar9 != -4) && ((local_168 != (void *)0x0 || (lVar9 == 0)))) {
                FUN_00de8ae0(auStack_180,2,&local_130,lVar9 >> 2);
                lVar9 = (long)local_140 - (long)pvStack_148;
                if ((lVar9 != -4) && ((pvStack_148 != (void *)0x0 || (lVar9 == 0)))) {
                  FUN_00de8ae0(auStack_180,3,&local_130,lVar9 >> 2);
                  if (local_198 != (undefined4 *)0x0) {
                    local_190 = local_198;
                    free(local_198);
                  }
                  if (local_130 != (undefined8 *)0x0) {
                    puStack_128 = local_130;
                    free(local_130);
                  }
                  FUN_016e1f6c(auStack_180);
                  lVar9 = 0;
                  *(undefined4 *)(param_1 + 3) = 0;
                  param_1[0xe] = 0.0;
                  param_1[2] = 0.0;
                  param_1[5] = 0.0;
                  param_1[4] = 0.0;
                  param_1[7] = 0.0;
                  param_1[6] = 0.0;
                  param_1[9] = 0.0;
                  param_1[8] = 0.0;
                  param_1[0xb] = 0.0;
                  param_1[10] = 0.0;
                  param_1[0xd] = 0.0;
                  param_1[0xc] = 0.0;
                  dVar6 = _UNK_00415c78;
                  dVar42 = _DAT_00415c70;
                  param_1[1] = _UNK_00415c78;
                  *param_1 = dVar42;
                  param_1[0x11] = dVar6;
                  param_1[0x10] = dVar42;
                  param_1[0x12] = 0.0;
                  *(undefined4 *)(param_1 + 0x13) = 0;
                  param_1[0x15] = 0.0;
                  param_1[0x14] = 0.0;
                  param_1[0x17] = 0.0;
                  param_1[0x16] = 0.0;
                  param_1[0x19] = 0.0;
                  param_1[0x18] = 0.0;
                  param_1[0x1b] = 0.0;
                  param_1[0x1a] = 0.0;
                  param_1[0x1d] = 0.0;
                  param_1[0x1c] = 0.0;
                  param_1[0x1e] = 0.0;
                  do {
                    pdVar2 = param_1;
                    if (lVar9 != 0) {
                      pdVar2 = param_1 + 0x10;
                    }
                    if (*(char *)(param_2 + 0x24) == '\0') {
                      pdVar2[1] = dStack_1a8;
                      *pdVar2 = (double)local_1b0;
                      *(float *)(pdVar2 + 2) = local_204;
                      *(float *)((long)pdVar2 + 0x14) = local_208;
                      *(float *)(pdVar2 + 3) = local_20c;
                      pdVar2[5] = uStack_1b8;
                      pdVar2[4] = local_1c0;
                      pdVar2[7] = uStack_1c8;
                      pdVar2[6] = local_1d0;
                      pdVar2[9] = dStack_1d8;
                      pdVar2[8] = (double)CONCAT44(fStack_1dc,local_1e0);
                      pdVar2[0xb] = dStack_1e8;
                      pdVar2[10] = local_1f0;
                      pdVar2[0xd] = dStack_1f8;
                      pdVar2[0xc] = local_200;
                      pdVar2[0xe] = local_288;
                      lVar10 = param_2[0x12];
                    }
                    else {
                      pfVar3 = *(float **)((long)&local_168 + lVar9);
                      if (*(long *)((long)&local_170 + lVar9) !=
                          *(long *)((long)&local_160 + lVar9) - (long)pfVar3 >> 2) {
                        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 00de88b8 to 00de88c3 has its CatchHandler @ 00de89e0 */
                        FUN_0191138c(uVar7,"Dimensions do not match container size");
                    /* try { // try from 00de88c4 to 00de88db has its CatchHandler @ 00de89dc */
                    /* WARNING: Subroutine does not return */
                        FUN_01920f9c(uVar7,PTR_DAT_01997a10,PTR_FUN_01997a18);
                      }
                      lVar10 = *(long *)((long)&local_168 + lVar9);
                      lVar4 = *(long *)((long)&local_160 + lVar9);
                      *(float *)(pdVar2 + 4) = (float)local_1c0 + *pfVar3;
                      *(float *)((long)pdVar2 + 0x24) = local_1c0._4_4_ + pfVar3[1];
                      *(float *)(pdVar2 + 5) = (float)uStack_1b8 + pfVar3[2];
                      *(float *)((long)pdVar2 + 0x2c) = uStack_1b8._4_4_ + pfVar3[3];
                      *(float *)(pdVar2 + 6) = (float)local_1d0 + pfVar3[4];
                      *(float *)((long)pdVar2 + 0x34) = local_1d0._4_4_ + pfVar3[5];
                      *(float *)(pdVar2 + 7) = (float)uStack_1c8 + pfVar3[6];
                      *(float *)((long)pdVar2 + 0x3c) = uStack_1c8._4_4_ + pfVar3[7];
                      *(float *)(pdVar2 + 8) = local_1e0 + pfVar3[8];
                      *(float *)((long)pdVar2 + 0x44) = fStack_1dc + pfVar3[9];
                      *(float *)(pdVar2 + 9) = SUB84(dStack_1d8,0) + pfVar3[10];
                      *(float *)((long)pdVar2 + 0x4c) = fVar34 + pfVar3[0xb];
                      *(float *)(pdVar2 + 10) = SUB84(local_1f0,0) + pfVar3[0xc];
                      *(float *)((long)pdVar2 + 0x54) = fVar30 + pfVar3[0xd];
                      *(float *)(pdVar2 + 0xb) = SUB84(dStack_1e8,0) + pfVar3[0xe];
                      *(float *)((long)pdVar2 + 0x5c) = fVar31 + pfVar3[0xf];
                      *(float *)(pdVar2 + 0xc) = SUB84(local_200,0) + pfVar3[0x10];
                      *(float *)((long)pdVar2 + 100) = fVar25 + pfVar3[0x11];
                      *(float *)(pdVar2 + 0xd) = SUB84(dStack_1f8,0) + pfVar3[0x12];
                      lVar11 = *(long *)((long)&local_170 + lVar9);
                      *(float *)((long)pdVar2 + 0x6c) = fVar28 + pfVar3[0x13];
                      if (lVar11 != lVar4 - lVar10 >> 2) {
                        uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 00de8888 to 00de8893 has its CatchHandler @ 00de89e8 */
                        FUN_0191138c(uVar7,"Dimensions do not match container size");
                    /* try { // try from 00de8894 to 00de88ab has its CatchHandler @ 00de89e4 */
                    /* WARNING: Subroutine does not return */
                        FUN_01920f9c(uVar7,PTR_DAT_01997a10,PTR_FUN_01997a18);
                      }
                      fVar22 = *(float *)(param_2 + 0x13);
                      *(float *)(pdVar2 + 2) = local_204 + *(float *)(lVar10 + 0x50) / fVar22;
                      *(float *)((long)pdVar2 + 0x14) =
                           local_208 + *(float *)(lVar10 + 0x54) / fVar22;
                      *(float *)(pdVar2 + 3) = local_20c + *(float *)(lVar10 + 0x58) / fVar22;
                      fVar16 = *(float *)(lVar10 + 100);
                      fVar23 = (float)*(undefined8 *)(lVar10 + 0x5c);
                      fVar27 = (float)((ulong)*(undefined8 *)(lVar10 + 0x5c) >> 0x20);
                      fVar22 = fVar23 * fVar23 + fVar16 + fVar16 * fVar27 * fVar27;
                      if (1e-08 <= fVar22) {
                        fVar22 = SQRT(fVar22);
                        sincosf(fVar22 * 0.5,&fStack_19c,&local_1a0);
                        fVar23 = (fVar23 / fVar22) * fStack_19c;
                        fVar27 = (fVar27 / fVar22) * fStack_19c;
                        fVar16 = (fVar16 / fVar22) * fStack_19c;
                        fVar22 = local_1a0;
                      }
                      else {
                        fVar29 = fVar22 / -48.0 + 0.5;
                        fVar23 = fVar23 * fVar29;
                        fVar27 = fVar27 * fVar29;
                        fVar16 = fVar16 * fVar29;
                        fVar22 = fVar22 + -0.125;
                      }
                      auVar35._0_8_ =
                           (double)CONCAT44(fVar39 * fVar22 + fVar27 * fVar20 + fVar16 * fVar37,
                                            fVar37 * fVar22 + fVar23 * fVar20 + fVar27 * local_220)
                           - (double)CONCAT44(fVar23 * auVar19._4_4_,fVar16 * auVar19._0_4_);
                      auVar35._8_4_ =
                           (fVar16 + fVar20 * fVar22 * fVar40 + fVar39 * fVar23) - fVar37 * fVar27;
                      auVar35._12_4_ =
                           ((fVar22 * fVar20 - fVar37 * fVar23) - fVar39 * fVar27) - fVar40 * fVar16
                      ;
                      pdVar2[1] = auVar35._8_8_;
                      *pdVar2 = auVar35._0_8_;
                      lVar10 = param_2[0x12];
                    }
                    if (lVar10 == 1) {
                    /* try { // try from 00de8770 to 00de877b has its CatchHandler @ 00de89f8 */
                      FUN_00e85b8c(&local_130,pdVar2);
                      pdVar2[1] = (double)puStack_128;
                      *pdVar2 = (double)local_130;
                      pdVar2[2] = (double)local_120;
                      *(float *)(pdVar2 + 3) = local_118;
                      pdVar2[5] = dStack_108;
                      pdVar2[4] = local_110;
                      pdVar2[7] = dStack_f8;
                      pdVar2[6] = local_100;
                      pdVar2[9] = dStack_e8;
                      pdVar2[8] = local_f0;
                      pdVar2[0xb] = local_e0._8_8_;
                      pdVar2[10] = local_e0._0_8_;
                      pdVar2[0xd] = dStack_c8;
                      pdVar2[0xc] = local_d0;
                      pdVar2[0xe] = local_c0;
                    }
                    lVar9 = lVar9 + 0x20;
                    if (lVar9 == 0x40) {
                      dVar42 = *param_3;
                      param_2[0x15] = param_3[1];
                      param_2[0x14] = dVar42;
                      *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_3 + 2);
                      *(undefined4 *)((long)param_2 + 0xb4) = *(undefined4 *)((long)param_3 + 0x14);
                      *(undefined4 *)(param_2 + 0x17) = *(undefined4 *)(param_3 + 3);
                      dVar42 = param_3[4];
                      param_2[0x19] = param_3[5];
                      param_2[0x18] = dVar42;
                      dVar42 = param_3[6];
                      param_2[0x1b] = param_3[7];
                      param_2[0x1a] = dVar42;
                      dVar42 = param_3[8];
                      param_2[0x1d] = param_3[9];
                      param_2[0x1c] = dVar42;
                      dVar42 = param_3[10];
                      param_2[0x1f] = param_3[0xb];
                      param_2[0x1e] = dVar42;
                      dVar42 = param_3[0xc];
                      param_2[0x21] = param_3[0xd];
                      param_2[0x20] = dVar42;
                      *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(param_3 + 0xe);
                      uVar18 = *(undefined4 *)((long)param_3 + 0x74);
                      *(undefined1 *)(param_2 + 0x24) = 1;
                      *(undefined4 *)((long)param_2 + 0x114) = uVar18;
                      if (pvStack_148 != (void *)0x0) {
                        local_140 = pvStack_148;
                        free(pvStack_148);
                      }
                      if (local_168 != (void *)0x0) {
                        local_160 = (long)local_168;
                        free(local_168);
                      }
                      if (*(long *)(lVar5 + 0x28) == local_a8) {
                        return;
                      }
                    /* WARNING: Subroutine does not return */
                      __stack_chk_fail();
                    }
                  } while( true );
                }
              }
            }
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  if (param_2[1] == param_2[3] - (long)param_2[2] >> 2) {
    fVar16 = *(float *)((long)param_2 + 0xc4);
    fVar29 = *(float *)(param_2 + 0x19);
    fVar17 = *(float *)((long)param_2 + 0xcc);
    uVar33 = param_2[0x1b];
    uVar32 = param_2[0x1a];
    uVar13 = param_2[0x1d];
    uVar7 = param_2[0x1c];
    auVar24 = *(undefined1 (*) [16])(param_2 + 0x1e);
    auVar35 = *(undefined1 (*) [16])(param_2 + 0x20);
    *(float *)param_2[2] = (float)local_1c0 - *(float *)(param_2 + 0x18);
    if (*puVar12 == *plVar14 - *plVar15 >> 2) {
      *(float *)(*plVar15 + 4) = local_1c0._4_4_ - fVar16;
      if (*puVar12 == *plVar14 - *plVar15 >> 2) {
        *(float *)(*plVar15 + 8) = (float)uStack_1b8 - fVar29;
        if (*puVar12 == *plVar14 - *plVar15 >> 2) {
          *(float *)(*plVar15 + 0xc) = uStack_1b8._4_4_ - fVar17;
          if (*puVar12 == *plVar14 - *plVar15 >> 2) {
            *(float *)(*plVar15 + 0x10) = (float)local_1d0 - (float)uVar32;
            if (*puVar12 == *plVar14 - *plVar15 >> 2) {
              *(float *)(*plVar15 + 0x14) = local_1d0._4_4_ - (float)((ulong)uVar32 >> 0x20);
              if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                *(float *)(*plVar15 + 0x18) = (float)uStack_1c8 - (float)uVar33;
                if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                  *(float *)(*plVar15 + 0x1c) = uStack_1c8._4_4_ - (float)((ulong)uVar33 >> 0x20);
                  if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                    *(float *)(*plVar15 + 0x20) = local_1e0 - (float)uVar7;
                    if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                      *(float *)(*plVar15 + 0x24) = fStack_1dc - (float)((ulong)uVar7 >> 0x20);
                      if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                        *(float *)(*plVar15 + 0x28) = SUB84(dStack_1d8,0) - (float)uVar13;
                        if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                          *(float *)(*plVar15 + 0x2c) = fVar34 - (float)((ulong)uVar13 >> 0x20);
                          if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                            *(float *)(*plVar15 + 0x30) = SUB84(local_1f0,0) - auVar24._0_4_;
                            if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                              *(float *)(*plVar15 + 0x34) = fVar30 - auVar24._4_4_;
                              if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                                *(float *)(*plVar15 + 0x38) = SUB84(dStack_1e8,0) - auVar24._8_4_;
                                if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                                  *(float *)(*plVar15 + 0x3c) = fVar31 - auVar24._12_4_;
                                  if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                                    *(float *)(*plVar15 + 0x40) = SUB84(local_200,0) - auVar35._0_4_
                                    ;
                                    if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                                      *(float *)(*plVar15 + 0x44) = fVar25 - auVar35._4_4_;
                                      if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                                        *(float *)(*plVar15 + 0x48) =
                                             SUB84(dStack_1f8,0) - auVar35._8_4_;
                                        if (*puVar12 == *plVar14 - *plVar15 >> 2) {
                                          fVar29 = SUB84(puVar38,0);
                                          auVar36._0_4_ = fVar29 * fVar29;
                                          fVar17 = (float)((ulong)puVar38 >> 0x20);
                                          auVar36._4_4_ = fVar17 * fVar17;
                                          fVar21 = SUB84(puVar41,0);
                                          auVar36._8_4_ = fVar21 * fVar21;
                                          fVar26 = (float)((ulong)puVar41 >> 0x20);
                                          auVar36._12_4_ = fVar26 * fVar26;
                                          *(float *)(*plVar15 + 0x4c) = fVar28 - auVar35._12_4_;
                                          auVar24 = NEON_ext(auVar36,auVar36,8,1);
                                          fVar16 = auVar36._0_4_ + auVar36._4_4_ +
                                                   auVar24._0_4_ + auVar24._4_4_;
                                          auVar24 = ZEXT816(0);
                                          if (0.0 < fVar16) {
                                            auVar24._0_4_ = -fVar29 / fVar16;
                                            auVar24._4_4_ = -fVar17 / fVar16;
                                            auVar24._8_4_ = -fVar21 / fVar16;
                                            auVar24._12_4_ = fVar26 / fVar16;
                                          }
                                          auVar35 = NEON_ext(auVar24,auVar24,8,1);
                                          fVar16 = auVar24._0_4_;
                                          fVar21 = auVar24._12_4_;
                                          fVar17 = auVar24._4_4_;
                                          auVar36 = NEON_ext(auVar24,auVar24,4,1);
                                          dVar42 = (double)CONCAT44(fVar39 * fVar21 +
                                                                    fVar17 * fVar20 +
                                                                    fVar16 * auVar19._4_4_,
                                                                    fVar37 * fVar21 +
                                                                    fVar16 * fVar20 +
                                                                    auVar35._0_4_ * auVar19._0_4_) -
                                                   (double)CONCAT44(auVar36._4_4_ * fVar37,
                                                                    auVar36._0_4_ * local_220);
                                          fVar29 = ((fVar20 * fVar21 - fVar16 * fVar37) -
                                                   fVar17 * fVar39) - auVar24._8_4_ * fVar40;
                                          fVar16 = (fVar21 * fVar40 + fVar20 * auVar24._8_4_ +
                                                   fVar17 * fVar37) - fVar16 * fVar39;
                                          if (fVar29 <= -1.0) {
                                            fVar29 = -1.0;
                                          }
                                          fVar29 = (float)NEON_fminnm(fVar29,0x3f800000);
                                          fVar17 = acosf(fVar29);
                                          fVar17 = fVar17 + fVar17;
                                          fVar21 = SUB84(dVar42,0);
                                          fVar26 = (float)((ulong)dVar42 >> 0x20);
                                          fVar29 = fVar17 + -6.2831855;
                                          if (fVar17 <= 3.1415927) {
                                            fVar29 = fVar17;
                                          }
                                          fVar17 = fVar21 * fVar21 +
                                                   fVar16 + fVar16 * fVar26 * fVar26;
                                          if (fVar17 == 0.0) {
                                            fVar21 = 0.0;
                                            fVar26 = 0.0;
                                            fVar29 = 0.0;
                                          }
                                          else {
                                            fVar17 = SQRT(fVar17);
                                            fVar21 = (fVar21 / fVar17) * fVar29;
                                            fVar26 = (fVar26 / fVar17) * fVar29;
                                            fVar29 = fVar29 * (fVar16 / fVar17);
                                          }
                                          if (param_2[1] == (long)(param_2[3] - param_2[2]) >> 2) {
                                            *(float *)(param_2[2] + 0x50) =
                                                 (local_204 - fVar22) * *(float *)(param_2 + 0x13);
                                            if (param_2[1] == (long)(param_2[3] - param_2[2]) >> 2)
                                            {
                                              *(float *)(param_2[2] + 0x5c) = fVar21;
                                              if (*puVar12 != *plVar14 - *plVar15 >> 2)
                                              goto LAB_00de890c;
                                              *(float *)(*plVar15 + 0x54) =
                                                   (local_208 - fVar23) * *(float *)(param_2 + 0x13)
                                              ;
                                              if (param_2[1] == (long)(param_2[3] - param_2[2]) >> 2
                                                 ) {
                                                *(float *)(param_2[2] + 0x60) = fVar26;
                                                if (*puVar12 != *plVar14 - *plVar15 >> 2)
                                                goto LAB_00de890c;
                                                *(float *)(*plVar15 + 0x58) =
                                                     (local_20c - fVar27) *
                                                     *(float *)(param_2 + 0x13);
                                                if (param_2[1] ==
                                                    (long)(param_2[3] - param_2[2]) >> 2) {
                                                  *(float *)(param_2[2] + 100) = fVar29;
                                                  goto LAB_00de8160;
                                                }
                                              }
                                            }
                                            uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 00de8934 to 00de893f has its CatchHandler @ 00de8964 */
                                            FUN_0191138c(uVar7,
                                                  "Dimensions do not match container size");
                                          }
                                          else {
LAB_00de890c:
                                            uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 00de8918 to 00de8923 has its CatchHandler @ 00de8968 */
                                            FUN_0191138c(uVar7,
                                                  "Dimensions do not match container size");
                                          }
                                          goto LAB_00de88f4;
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  uVar7 = FUN_01920e78(0x10);
                    /* try { // try from 00de88e8 to 00de88f3 has its CatchHandler @ 00de8998 */
  FUN_0191138c(uVar7,"Dimensions do not match container size");
LAB_00de88f4:
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar7,PTR_DAT_01997a10,PTR_FUN_01997a18);
}


// ==== 00de8a2c  FUN_00de8a2c  size=148

void FUN_00de8a2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 long param_5)

{
  undefined1 local_68 [8];
  void *local_60;
  void *local_58;
  undefined1 local_48;
  undefined1 local_38;
  
  local_68[0] = 3;
  FUN_00854be8(&local_60,param_3);
  local_48 = 0;
  local_38 = 0;
  if ((param_4 < 0x3fffffffffffffff) && ((param_5 != 0 || (param_4 == 0)))) {
                    /* try { // try from 00de8a84 to 00de8a97 has its CatchHandler @ 00de8ac0 */
    FUN_016e1fc4(param_1,param_2,local_68,param_4 << 2,param_5);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00de8ae0  FUN_00de8ae0  size=148

void FUN_00de8ae0(undefined8 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,
                 long param_5)

{
  undefined1 local_68 [8];
  void *local_60;
  void *local_58;
  undefined1 local_48;
  undefined1 local_38;
  
  local_68[0] = 3;
  FUN_00854be8(&local_60,param_3);
  local_48 = 0;
  local_38 = 0;
  if ((param_4 < 0x3fffffffffffffff) && ((param_5 != 0 || (param_4 == 0)))) {
                    /* try { // try from 00de8b38 to 00de8b4b has its CatchHandler @ 00de8b74 */
    FUN_016e1fd4(param_1,param_2,local_68,param_4 << 2,param_5);
    if (local_60 != (void *)0x0) {
      local_58 = local_60;
      free(local_60);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00de8b94  FUN_00de8b94  size=36

void FUN_00de8b94(long *param_1)

{
  FUN_019114c0();
  *param_1 = (long)(PTR_DAT_01999d08 + 0x10);
  return;
}


// ==== 00de8c70  FUN_00de8c70  size=3364

void FUN_00de8c70(ulong *param_1,undefined8 param_2,undefined8 *param_3,long param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined8 local_280;
  undefined4 local_278;
  float local_240;
  undefined8 local_23c;
  float local_234;
  undefined8 local_230;
  float local_228;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00de8ca8 to 00de8caf has its CatchHandler @ 00de99d0 */
  puVar3 = (undefined8 *)FUN_0068b3fc(0x30);
  *param_1 = (ulong)puVar3;
  param_1[1] = (ulong)puVar3;
  param_1[2] = (ulong)(puVar3 + 6);
  switch(param_2) {
  case 0:
    uVar5 = *param_3;
    uVar2 = *(undefined4 *)(param_3 + 1);
    param_1[1] = (long)puVar3 + 0xc;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    *puVar3 = uVar5;
    uVar5 = *(undefined8 *)((long)param_3 + 0x54);
    uVar2 = *(undefined4 *)((long)param_3 + 0x5c);
    puVar12 = puVar3 + 3;
    param_1[1] = (ulong)puVar12;
    *(undefined4 *)((long)puVar3 + 0x14) = uVar2;
    *(undefined8 *)((long)puVar3 + 0xc) = uVar5;
    local_278 = *(undefined4 *)(param_3 + 10);
    local_280 = param_3[9];
    if (puVar12 < (undefined8 *)param_1[2]) {
      param_1[1] = (long)puVar3 + 0x24;
      *(undefined4 *)(puVar3 + 4) = local_278;
      *puVar12 = local_280;
    }
    else {
      puVar7 = (undefined8 *)*param_1;
      lVar9 = (long)puVar12 - (long)puVar7 >> 2;
      uVar4 = lVar9 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de98e4 to 00de98eb has its CatchHandler @ 00de99bc */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar6 = (long)param_1[2] - (long)puVar7 >> 2;
      uVar8 = lVar6 * 0x5555555555555556;
      if (uVar4 <= uVar8) {
        uVar4 = uVar8;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
        uVar4 = 0x1555555555555555;
      }
      if (uVar4 == 0) {
        lVar6 = 0;
      }
      else {
        if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9940 to 00de994b has its CatchHandler @ 00de99bc */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00de90f0 to 00de90f3 has its CatchHandler @ 00de99bc */
        lVar6 = FUN_0068b3fc(uVar4 * 0xc);
      }
      puVar11 = (undefined8 *)(lVar6 + lVar9 * 4);
      *puVar11 = local_280;
      uVar8 = (long)puVar11 + 0xc;
      *(undefined4 *)(puVar11 + 1) = local_278;
      if (puVar7 != puVar12) {
        puVar12 = puVar11;
        do {
          puVar10 = (undefined8 *)((long)puVar3 + 0xc);
          uVar2 = *(undefined4 *)((long)puVar3 + 0x14);
          puVar3 = (undefined8 *)((long)puVar3 - 0xc);
          puVar11 = (undefined8 *)((long)puVar12 - 0xc);
          *puVar11 = *puVar10;
          *(undefined4 *)((long)puVar12 - 4) = uVar2;
          puVar12 = puVar11;
        } while (puVar7 + -3 != puVar3);
        puVar12 = (undefined8 *)*param_1;
      }
      *param_1 = (ulong)puVar11;
      param_1[1] = uVar8;
      param_1[2] = lVar6 + uVar4 * 0xc;
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
      }
    }
                    /* try { // try from 00de94a8 to 00de95df has its CatchHandler @ 00de99cc */
    FUN_00e862f0(&local_280,param_4,param_5);
    uVar4 = FUN_00e880cc(2);
    param_4 = param_4 + (uVar4 & 0xff) * 0x38;
    uVar5 = *(undefined8 *)(param_4 + 0x79c);
    fVar14 = *(float *)(param_4 + 0x7a4);
    fVar13 = (float)((ulong)local_23c >> 0x20);
    fVar16 = (float)((ulong)uVar5 >> 0x20);
    fVar20 = (float)local_23c;
    fVar15 = (float)uVar5;
    fVar21 = local_240 * fVar16 - fVar15 * fVar20;
    dVar18 = (double)CONCAT44(fVar15 * fVar13,fVar14 * fVar20) -
             (double)CONCAT44(fVar14 * local_240,fVar16 * fVar13);
    fVar21 = fVar21 + fVar21;
    fVar17 = SUB84(dVar18,0);
    fVar19 = (float)((ulong)dVar18 >> 0x20);
    fVar17 = fVar17 + fVar17;
    fVar19 = fVar19 + fVar19;
    puVar11 = (undefined8 *)param_1[1];
    dVar18 = (double)CONCAT44(fVar13 * fVar17,fVar20 * fVar21) -
             (double)CONCAT44(local_240 * fVar21,fVar13 * fVar19);
    uVar5 = CONCAT44((float)((ulong)local_230 >> 0x20) +
                     fVar16 + fVar19 * local_234 + (float)((ulong)dVar18 >> 0x20),
                     (float)local_230 + fVar15 + fVar17 * local_234 + SUB84(dVar18,0));
    fVar20 = local_228 + (local_240 * fVar19 - fVar20 * fVar17) + local_234 + fVar21 * fVar14;
    if (puVar11 < (undefined8 *)param_1[2]) {
      *puVar11 = uVar5;
      *(float *)(puVar11 + 1) = fVar20;
      param_1[1] = (long)puVar11 + 0xc;
      return;
    }
    puVar3 = (undefined8 *)*param_1;
    lVar9 = (long)puVar11 - (long)puVar3 >> 2;
    uVar4 = lVar9 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9914 to 00de991b has its CatchHandler @ 00de99cc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = (long)param_1[2] - (long)puVar3 >> 2;
    uVar8 = lVar6 * 0x5555555555555556;
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar4 = 0x1555555555555555;
    }
    if (uVar4 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9988 to 00de9993 has its CatchHandler @ 00de99cc */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar6 = FUN_0068b3fc(uVar4 * 0xc);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar9 * 4);
    uVar8 = (long)puVar7 + 0xc;
    *puVar7 = uVar5;
    *(float *)(puVar7 + 1) = fVar20;
    puVar12 = puVar7;
    if (puVar11 != puVar3) {
      do {
        puVar10 = (undefined8 *)((long)puVar11 - 0xc);
        uVar2 = *(undefined4 *)((long)puVar11 - 4);
        puVar7 = (undefined8 *)((long)puVar12 - 0xc);
        *puVar7 = *puVar10;
        *(undefined4 *)((long)puVar12 - 4) = uVar2;
        puVar12 = puVar7;
        puVar11 = puVar10;
      } while (puVar3 != puVar10);
      puVar11 = (undefined8 *)*param_1;
    }
    *param_1 = (ulong)puVar7;
    param_1[1] = uVar8;
    param_1[2] = lVar6 + uVar4 * 0xc;
    if (puVar11 == (undefined8 *)0x0) {
      return;
    }
    goto LAB_00de9824;
  case 1:
    uVar5 = *(undefined8 *)((long)param_3 + 0xc);
    uVar2 = *(undefined4 *)((long)param_3 + 0x14);
    param_1[1] = (long)puVar3 + 0xc;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    *puVar3 = uVar5;
    uVar5 = param_3[0xf];
    uVar2 = *(undefined4 *)(param_3 + 0x10);
    puVar12 = puVar3 + 3;
    param_1[1] = (ulong)puVar12;
    *(undefined4 *)((long)puVar3 + 0x14) = uVar2;
    *(undefined8 *)((long)puVar3 + 0xc) = uVar5;
    local_278 = *(undefined4 *)((long)param_3 + 0x74);
    local_280 = *(undefined8 *)((long)param_3 + 0x6c);
    if (puVar12 < (undefined8 *)param_1[2]) {
      puVar11 = (undefined8 *)((long)puVar3 + 0x24);
      param_1[1] = (ulong)puVar11;
      *(undefined4 *)(puVar3 + 4) = local_278;
      *puVar12 = local_280;
    }
    else {
      puVar7 = (undefined8 *)*param_1;
      lVar9 = (long)puVar12 - (long)puVar7 >> 2;
      uVar4 = lVar9 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de98ec to 00de98f3 has its CatchHandler @ 00de99b8 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar6 = (long)param_1[2] - (long)puVar7 >> 2;
      uVar8 = lVar6 * 0x5555555555555556;
      if (uVar4 <= uVar8) {
        uVar4 = uVar8;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
        uVar4 = 0x1555555555555555;
      }
      if (uVar4 == 0) {
        lVar6 = 0;
      }
      else {
        if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de994c to 00de9957 has its CatchHandler @ 00de99b8 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00de9160 to 00de9163 has its CatchHandler @ 00de99b8 */
        lVar6 = FUN_0068b3fc(uVar4 * 0xc);
      }
      puVar10 = (undefined8 *)(lVar6 + lVar9 * 4);
      puVar11 = (undefined8 *)((long)puVar10 + 0xc);
      *(undefined4 *)(puVar10 + 1) = local_278;
      *puVar10 = local_280;
      if (puVar7 != puVar12) {
        puVar12 = puVar10;
        do {
          puVar1 = (undefined8 *)((long)puVar3 + 0xc);
          uVar2 = *(undefined4 *)((long)puVar3 + 0x14);
          puVar3 = (undefined8 *)((long)puVar3 - 0xc);
          puVar10 = (undefined8 *)((long)puVar12 - 0xc);
          *puVar10 = *puVar1;
          *(undefined4 *)((long)puVar12 - 4) = uVar2;
          puVar12 = puVar10;
        } while (puVar7 + -3 != puVar3);
        puVar12 = (undefined8 *)*param_1;
      }
      *param_1 = (ulong)puVar10;
      param_1[1] = (ulong)puVar11;
      param_1[2] = lVar6 + uVar4 * 0xc;
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
        puVar11 = (undefined8 *)param_1[1];
      }
    }
    local_278 = *(undefined4 *)(param_3 + 0xd);
    local_280 = param_3[0xc];
    if (puVar11 < (undefined8 *)param_1[2]) {
LAB_00de9668:
      *(undefined4 *)(puVar11 + 1) = local_278;
      *puVar11 = local_280;
      param_1[1] = (long)puVar11 + 0xc;
      return;
    }
    puVar3 = (undefined8 *)*param_1;
    lVar9 = (long)puVar11 - (long)puVar3 >> 2;
    uVar4 = lVar9 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de990c to 00de9913 has its CatchHandler @ 00de99a8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = (long)param_1[2] - (long)puVar3 >> 2;
    uVar8 = lVar6 * 0x5555555555555556;
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar4 = 0x1555555555555555;
    }
    if (uVar4 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de997c to 00de9987 has its CatchHandler @ 00de99a8 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00de96ec to 00de96ef has its CatchHandler @ 00de99a8 */
      lVar6 = FUN_0068b3fc(uVar4 * 0xc);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar9 * 4);
    uVar8 = lVar6 + uVar4 * 0xc;
    *puVar7 = local_280;
    uVar4 = (long)puVar7 + 0xc;
    *(undefined4 *)(puVar7 + 1) = local_278;
    puVar12 = puVar7;
    if (puVar11 != puVar3) {
      do {
        puVar10 = (undefined8 *)((long)puVar11 - 0xc);
        uVar2 = *(undefined4 *)((long)puVar11 - 4);
        puVar7 = (undefined8 *)((long)puVar12 - 0xc);
        *puVar7 = *puVar10;
        *(undefined4 *)((long)puVar12 - 4) = uVar2;
        puVar12 = puVar7;
        puVar11 = puVar10;
      } while (puVar3 != puVar10);
LAB_00de9810:
      puVar11 = (undefined8 *)*param_1;
    }
    break;
  case 2:
    uVar5 = param_3[3];
    uVar2 = *(undefined4 *)(param_3 + 4);
    param_1[1] = (long)puVar3 + 0xc;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    *puVar3 = uVar5;
    uVar5 = *(undefined8 *)((long)param_3 + 0x9c);
    uVar2 = *(undefined4 *)((long)param_3 + 0xa4);
    puVar12 = puVar3 + 3;
    param_1[1] = (ulong)puVar12;
    *(undefined4 *)((long)puVar3 + 0x14) = uVar2;
    *(undefined8 *)((long)puVar3 + 0xc) = uVar5;
    local_278 = *(undefined4 *)(param_3 + 0x13);
    local_280 = param_3[0x12];
    if (puVar12 < (undefined8 *)param_1[2]) {
      puVar11 = (undefined8 *)((long)puVar3 + 0x24);
      param_1[1] = (ulong)puVar11;
      *(undefined4 *)(puVar3 + 4) = local_278;
      *puVar12 = local_280;
    }
    else {
      puVar7 = (undefined8 *)*param_1;
      lVar9 = (long)puVar12 - (long)puVar7 >> 2;
      uVar4 = lVar9 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de98d4 to 00de98db has its CatchHandler @ 00de99c4 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar6 = (long)param_1[2] - (long)puVar7 >> 2;
      uVar8 = lVar6 * 0x5555555555555556;
      if (uVar4 <= uVar8) {
        uVar4 = uVar8;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
        uVar4 = 0x1555555555555555;
      }
      if (uVar4 == 0) {
        lVar6 = 0;
      }
      else {
        if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9928 to 00de9933 has its CatchHandler @ 00de99c4 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00de9010 to 00de9013 has its CatchHandler @ 00de99c4 */
        lVar6 = FUN_0068b3fc(uVar4 * 0xc);
      }
      puVar10 = (undefined8 *)(lVar6 + lVar9 * 4);
      puVar11 = (undefined8 *)((long)puVar10 + 0xc);
      *(undefined4 *)(puVar10 + 1) = local_278;
      *puVar10 = local_280;
      if (puVar7 != puVar12) {
        puVar12 = puVar10;
        do {
          puVar1 = (undefined8 *)((long)puVar3 + 0xc);
          uVar2 = *(undefined4 *)((long)puVar3 + 0x14);
          puVar3 = (undefined8 *)((long)puVar3 - 0xc);
          puVar10 = (undefined8 *)((long)puVar12 - 0xc);
          *puVar10 = *puVar1;
          *(undefined4 *)((long)puVar12 - 4) = uVar2;
          puVar12 = puVar10;
        } while (puVar7 + -3 != puVar3);
        puVar12 = (undefined8 *)*param_1;
      }
      *param_1 = (ulong)puVar10;
      param_1[1] = (ulong)puVar11;
      param_1[2] = lVar6 + uVar4 * 0xc;
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
        puVar11 = (undefined8 *)param_1[1];
      }
    }
    local_278 = *(undefined4 *)((long)param_3 + 0x8c);
    local_280 = *(undefined8 *)((long)param_3 + 0x84);
    if (puVar11 < (undefined8 *)param_1[2]) goto LAB_00de9668;
    puVar3 = (undefined8 *)*param_1;
    lVar9 = (long)puVar11 - (long)puVar3 >> 2;
    uVar4 = lVar9 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de98fc to 00de9903 has its CatchHandler @ 00de99b0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = (long)param_1[2] - (long)puVar3 >> 2;
    uVar8 = lVar6 * 0x5555555555555556;
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar4 = 0x1555555555555555;
    }
    if (uVar4 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9964 to 00de996f has its CatchHandler @ 00de99b0 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00de9348 to 00de934b has its CatchHandler @ 00de99b0 */
      lVar6 = FUN_0068b3fc(uVar4 * 0xc);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar9 * 4);
    uVar8 = lVar6 + uVar4 * 0xc;
    *puVar7 = local_280;
    uVar4 = (long)puVar7 + 0xc;
    *(undefined4 *)(puVar7 + 1) = local_278;
    puVar12 = puVar7;
    if (puVar11 != puVar3) {
      do {
        puVar10 = (undefined8 *)((long)puVar11 - 0xc);
        uVar2 = *(undefined4 *)((long)puVar11 - 4);
        puVar7 = (undefined8 *)((long)puVar12 - 0xc);
        *puVar7 = *puVar10;
        *(undefined4 *)((long)puVar12 - 4) = uVar2;
        puVar12 = puVar7;
        puVar11 = puVar10;
      } while (puVar3 != puVar10);
      goto LAB_00de9810;
    }
    break;
  case 3:
    uVar5 = *(undefined8 *)((long)param_3 + 0x24);
    uVar2 = *(undefined4 *)((long)param_3 + 0x2c);
    param_1[1] = (long)puVar3 + 0xc;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    *puVar3 = uVar5;
    uVar5 = param_3[0x18];
    uVar2 = *(undefined4 *)(param_3 + 0x19);
    puVar12 = puVar3 + 3;
    param_1[1] = (ulong)puVar12;
    *(undefined4 *)((long)puVar3 + 0x14) = uVar2;
    *(undefined8 *)((long)puVar3 + 0xc) = uVar5;
    local_278 = *(undefined4 *)((long)param_3 + 0xbc);
    local_280 = *(undefined8 *)((long)param_3 + 0xb4);
    if (puVar12 < (undefined8 *)param_1[2]) {
      puVar11 = (undefined8 *)((long)puVar3 + 0x24);
      param_1[1] = (ulong)puVar11;
      *(undefined4 *)(puVar3 + 4) = local_278;
      *puVar12 = local_280;
    }
    else {
      puVar7 = (undefined8 *)*param_1;
      lVar9 = (long)puVar12 - (long)puVar7 >> 2;
      uVar4 = lVar9 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de98dc to 00de98e3 has its CatchHandler @ 00de99c0 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar6 = (long)param_1[2] - (long)puVar7 >> 2;
      uVar8 = lVar6 * 0x5555555555555556;
      if (uVar4 <= uVar8) {
        uVar4 = uVar8;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
        uVar4 = 0x1555555555555555;
      }
      if (uVar4 == 0) {
        lVar6 = 0;
      }
      else {
        if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9934 to 00de993f has its CatchHandler @ 00de99c0 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00de9080 to 00de9083 has its CatchHandler @ 00de99c0 */
        lVar6 = FUN_0068b3fc(uVar4 * 0xc);
      }
      puVar10 = (undefined8 *)(lVar6 + lVar9 * 4);
      puVar11 = (undefined8 *)((long)puVar10 + 0xc);
      *(undefined4 *)(puVar10 + 1) = local_278;
      *puVar10 = local_280;
      if (puVar7 != puVar12) {
        puVar12 = puVar10;
        do {
          puVar1 = (undefined8 *)((long)puVar3 + 0xc);
          uVar2 = *(undefined4 *)((long)puVar3 + 0x14);
          puVar3 = (undefined8 *)((long)puVar3 - 0xc);
          puVar10 = (undefined8 *)((long)puVar12 - 0xc);
          *puVar10 = *puVar1;
          *(undefined4 *)((long)puVar12 - 4) = uVar2;
          puVar12 = puVar10;
        } while (puVar7 + -3 != puVar3);
        puVar12 = (undefined8 *)*param_1;
      }
      *param_1 = (ulong)puVar10;
      param_1[1] = (ulong)puVar11;
      param_1[2] = lVar6 + uVar4 * 0xc;
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
        puVar11 = (undefined8 *)param_1[1];
      }
    }
    local_278 = *(undefined4 *)(param_3 + 0x16);
    local_280 = param_3[0x15];
    if (puVar11 < (undefined8 *)param_1[2]) goto LAB_00de9668;
    puVar3 = (undefined8 *)*param_1;
    lVar9 = (long)puVar11 - (long)puVar3 >> 2;
    uVar4 = lVar9 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9904 to 00de990b has its CatchHandler @ 00de99ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = (long)param_1[2] - (long)puVar3 >> 2;
    uVar8 = lVar6 * 0x5555555555555556;
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar4 = 0x1555555555555555;
    }
    if (uVar4 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9970 to 00de997b has its CatchHandler @ 00de99ac */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00de943c to 00de943f has its CatchHandler @ 00de99ac */
      lVar6 = FUN_0068b3fc(uVar4 * 0xc);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar9 * 4);
    uVar8 = lVar6 + uVar4 * 0xc;
    *puVar7 = local_280;
    uVar4 = (long)puVar7 + 0xc;
    *(undefined4 *)(puVar7 + 1) = local_278;
    puVar12 = puVar7;
    if (puVar11 != puVar3) {
      do {
        puVar10 = (undefined8 *)((long)puVar11 - 0xc);
        uVar2 = *(undefined4 *)((long)puVar11 - 4);
        puVar7 = (undefined8 *)((long)puVar12 - 0xc);
        *puVar7 = *puVar10;
        *(undefined4 *)((long)puVar12 - 4) = uVar2;
        puVar12 = puVar7;
        puVar11 = puVar10;
      } while (puVar3 != puVar10);
      goto LAB_00de9810;
    }
    break;
  case 4:
    uVar5 = param_3[6];
    uVar2 = *(undefined4 *)(param_3 + 7);
    param_1[1] = (long)puVar3 + 0xc;
    *(undefined4 *)(puVar3 + 1) = uVar2;
    *puVar3 = uVar5;
    uVar5 = *(undefined8 *)((long)param_3 + 0xe4);
    uVar2 = *(undefined4 *)((long)param_3 + 0xec);
    puVar12 = puVar3 + 3;
    param_1[1] = (ulong)puVar12;
    *(undefined4 *)((long)puVar3 + 0x14) = uVar2;
    *(undefined8 *)((long)puVar3 + 0xc) = uVar5;
    local_278 = *(undefined4 *)(param_3 + 0x1c);
    local_280 = param_3[0x1b];
    if (puVar12 < (undefined8 *)param_1[2]) {
      puVar11 = (undefined8 *)((long)puVar3 + 0x24);
      param_1[1] = (ulong)puVar11;
      *(undefined4 *)(puVar3 + 4) = local_278;
      *puVar12 = local_280;
    }
    else {
      puVar7 = (undefined8 *)*param_1;
      lVar9 = (long)puVar12 - (long)puVar7 >> 2;
      uVar4 = lVar9 * -0x5555555555555555 + 1;
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de98cc to 00de98d3 has its CatchHandler @ 00de99c8 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_1);
      }
      lVar6 = (long)param_1[2] - (long)puVar7 >> 2;
      uVar8 = lVar6 * 0x5555555555555556;
      if (uVar4 <= uVar8) {
        uVar4 = uVar8;
      }
      if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
        uVar4 = 0x1555555555555555;
      }
      if (uVar4 == 0) {
        lVar6 = 0;
      }
      else {
        if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de991c to 00de9927 has its CatchHandler @ 00de99c8 */
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
                    /* try { // try from 00de8fa0 to 00de8fa3 has its CatchHandler @ 00de99c8 */
        lVar6 = FUN_0068b3fc(uVar4 * 0xc);
      }
      puVar10 = (undefined8 *)(lVar6 + lVar9 * 4);
      puVar11 = (undefined8 *)((long)puVar10 + 0xc);
      *(undefined4 *)(puVar10 + 1) = local_278;
      *puVar10 = local_280;
      if (puVar7 != puVar12) {
        puVar12 = puVar10;
        do {
          puVar1 = (undefined8 *)((long)puVar3 + 0xc);
          uVar2 = *(undefined4 *)((long)puVar3 + 0x14);
          puVar3 = (undefined8 *)((long)puVar3 - 0xc);
          puVar10 = (undefined8 *)((long)puVar12 - 0xc);
          *puVar10 = *puVar1;
          *(undefined4 *)((long)puVar12 - 4) = uVar2;
          puVar12 = puVar10;
        } while (puVar7 + -3 != puVar3);
        puVar12 = (undefined8 *)*param_1;
      }
      *param_1 = (ulong)puVar10;
      param_1[1] = (ulong)puVar11;
      param_1[2] = lVar6 + uVar4 * 0xc;
      if (puVar12 != (undefined8 *)0x0) {
        free(puVar12);
        puVar11 = (undefined8 *)param_1[1];
      }
    }
    local_278 = *(undefined4 *)((long)param_3 + 0xd4);
    local_280 = *(undefined8 *)((long)param_3 + 0xcc);
    if (puVar11 < (undefined8 *)param_1[2]) goto LAB_00de9668;
    puVar3 = (undefined8 *)*param_1;
    lVar9 = (long)puVar11 - (long)puVar3 >> 2;
    uVar4 = lVar9 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de98f4 to 00de98fb has its CatchHandler @ 00de99b4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar6 = (long)param_1[2] - (long)puVar3 >> 2;
    uVar8 = lVar6 * 0x5555555555555556;
    if (uVar4 <= uVar8) {
      uVar4 = uVar8;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar6 * -0x5555555555555555)) {
      uVar4 = 0x1555555555555555;
    }
    if (uVar4 == 0) {
      lVar6 = 0;
    }
    else {
      if (0x1555555555555555 < uVar4) {
                    /* try { // try from 00de9958 to 00de9963 has its CatchHandler @ 00de99b4 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00de9254 to 00de9257 has its CatchHandler @ 00de99b4 */
      lVar6 = FUN_0068b3fc(uVar4 * 0xc);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar9 * 4);
    uVar8 = lVar6 + uVar4 * 0xc;
    *puVar7 = local_280;
    uVar4 = (long)puVar7 + 0xc;
    *(undefined4 *)(puVar7 + 1) = local_278;
    puVar12 = puVar7;
    if (puVar11 != puVar3) {
      do {
        puVar10 = (undefined8 *)((long)puVar11 - 0xc);
        uVar2 = *(undefined4 *)((long)puVar11 - 4);
        puVar7 = (undefined8 *)((long)puVar12 - 0xc);
        *puVar7 = *puVar10;
        *(undefined4 *)((long)puVar12 - 4) = uVar2;
        puVar12 = puVar7;
        puVar11 = puVar10;
      } while (puVar3 != puVar10);
      goto LAB_00de9810;
    }
    break;
  default:
    uVar5 = FUN_01920e78(0x10);
                    /* try { // try from 00de98a8 to 00de98b3 has its CatchHandler @ 00de9998 */
    FUN_019114c0(uVar5,"Incorrect finger index");
                    /* try { // try from 00de98b4 to 00de98cb has its CatchHandler @ 00de9994 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_PTR_01998008,PTR_FUN_01998010);
  }
  *param_1 = (ulong)puVar7;
  param_1[1] = uVar4;
  param_1[2] = uVar8;
  if (puVar11 != (undefined8 *)0x0) {
LAB_00de9824:
    free(puVar11);
  }
  return;
}


// ==== 00de99ec  FUN_00de99ec  size=1744

void FUN_00de99ec(float *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5,undefined8 *param_6)

{
  long *plVar1;
  double dVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  float *pfVar6;
  long lVar7;
  float *pfVar8;
  float *pfVar9;
  ulong uVar10;
  long *plVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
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
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  float local_130 [4];
  float local_120;
  float local_11c;
  float local_118;
  float local_110;
  float local_10c;
  float local_108;
  float *local_100;
  float *local_f8;
  float *local_f0;
  float *local_e8;
  float *local_e0;
  float *local_d8;
  undefined8 *local_d0;
  undefined8 *local_c8;
  undefined8 *local_b8;
  undefined8 *local_b0;
  
  FUN_00de8c70(&local_b8,0,param_2,param_3,param_4);
  local_b0 = (undefined8 *)((long)local_b0 + -0xc);
  *local_b8 = CONCAT44((float)((ulong)*(undefined8 *)((long)local_b8 + 0xc) >> 0x20) * 0.35000002 +
                       (float)((ulong)*local_b8 >> 0x20) * 0.65,
                       (float)*(undefined8 *)((long)local_b8 + 0xc) * 0.35000002 +
                       (float)*local_b8 * 0.65);
  *(float *)(local_b8 + 1) =
       *(float *)(local_b8 + 1) + *(float *)((long)local_b8 + 0x14) * 0.35000002 * 0.65;
                    /* try { // try from 00de9a9c to 00de9ab3 has its CatchHandler @ 00dea0bc */
  FUN_00de8c70(&local_d0,1,param_2,param_3,param_4);
  puVar3 = local_b0;
  puVar13 = local_b8;
  puVar12 = local_d0;
  *local_d0 = CONCAT44((float)((ulong)*(undefined8 *)((long)local_d0 + 0xc) >> 0x20) * 0.35000002 +
                       (float)((ulong)*local_d0 >> 0x20) * 0.65,
                       (float)*(undefined8 *)((long)local_d0 + 0xc) * 0.35000002 +
                       (float)*local_d0 * 0.65);
  *(float *)(local_d0 + 1) =
       *(float *)(local_d0 + 1) + *(float *)((long)local_d0 + 0x14) * 0.35000002 * 0.65;
  uVar28 = *param_6;
  fVar29 = *(float *)(param_6 + 1);
  fVar25 = -(float)uVar28 + ((float)*local_b8 + (float)*local_d0) * 0.5;
  fVar26 = -(float)((ulong)uVar28 >> 0x20) +
           ((float)((ulong)*local_b8 >> 0x20) + (float)((ulong)*local_d0 >> 0x20)) * 0.5;
  fVar24 = (*(float *)(local_b8 + 1) + *(float *)(local_d0 + 1)) * 0.5 - fVar29;
  fVar16 = fVar25 * fVar25 + fVar24 + fVar24 * fVar26 * fVar26;
  fVar21 = fVar24;
  fVar22 = fVar25;
  fVar23 = fVar26;
  if (0.0 < fVar16) {
    fVar16 = SQRT(fVar16);
    fVar22 = fVar25 / fVar16;
    fVar23 = fVar26 / fVar16;
    fVar21 = fVar24 / fVar16;
  }
  local_e8 = (float *)0x0;
  local_e0 = (float *)0x0;
  local_d8 = (float *)0x0;
  if ((long)local_b0 - (long)local_b8 != 0) {
    lVar5 = (long)local_b0 - (long)local_b8 >> 2;
    if ((ulong)(lVar5 * -0x5555555555555555) >> 0x3c != 0) {
                    /* try { // try from 00dea0a4 to 00dea0af has its CatchHandler @ 00dea0d0 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00de9b84 to 00de9b87 has its CatchHandler @ 00dea0d0 */
    local_e0 = (float *)FUN_0068b3fc(lVar5 * -0x5555555555555550);
    local_d8 = local_e0 + lVar5 * -0x1555555555555554;
  }
  puVar15 = local_c8;
  local_100 = (float *)0x0;
  local_f8 = (float *)0x0;
  local_f0 = (float *)0x0;
  lVar5 = (long)local_c8 - (long)puVar12;
  local_e8 = local_e0;
  if (lVar5 != 0) {
    lVar5 = lVar5 >> 2;
    if ((ulong)(lVar5 * -0x5555555555555555) >> 0x3c != 0) {
                    /* try { // try from 00dea0b0 to 00dea0bb has its CatchHandler @ 00dea0cc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00de9bbc to 00de9bbf has its CatchHandler @ 00dea0cc */
    local_f8 = (float *)FUN_0068b3fc(lVar5 * -0x5555555555555550);
    local_f0 = local_f8 + lVar5 * -0x1555555555555554;
  }
  dVar2 = DAT_00417d48;
  local_100 = local_f8;
  if (puVar13 != puVar3) {
    do {
      pfVar9 = local_e0;
      pfVar6 = local_e8;
      fVar17 = (float)*puVar13 - (float)uVar28;
      fVar18 = (float)((ulong)*puVar13 >> 0x20) - (float)((ulong)uVar28 >> 0x20);
      fVar29 = *(float *)(puVar13 + 1) - fVar29;
      fVar16 = fVar22 * fVar17 + fVar21 + fVar29 * fVar23 * fVar18;
      if (dVar2 <= (double)fVar16) {
        fVar16 = (fVar25 * fVar22 + fVar24 + fVar21 * fVar26 * fVar23) / fVar16;
        fVar20 = fVar17 * fVar16;
        fVar19 = fVar18 * fVar16;
        fVar16 = fVar29 * fVar16;
        fVar27 = SQRT((fVar17 - fVar20) * (fVar17 - fVar20) +
                      (fVar29 - fVar16) + (fVar29 - fVar16) * (fVar18 - fVar19) * (fVar18 - fVar19))
        ;
        if (local_e0 < local_d8) goto LAB_00de9cc8;
LAB_00de9c38:
        lVar5 = (long)local_e0 - (long)local_e8 >> 4;
        uVar14 = lVar5 + 1;
        if (uVar14 >> 0x3c != 0) {
                    /* try { // try from 00dea07c to 00dea083 has its CatchHandler @ 00dea0ec */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_e8);
        }
        uVar10 = (long)local_d8 - (long)local_e8 >> 3;
        if (uVar14 <= uVar10) {
          uVar14 = uVar10;
        }
        if (0x7fffffffffffffe < (ulong)((long)local_d8 - (long)local_e8 >> 4)) {
          uVar14 = 0xfffffffffffffff;
        }
        if (uVar14 == 0) {
          lVar4 = 0;
        }
        else {
          if (uVar14 >> 0x3c != 0) {
                    /* try { // try from 00dea08c to 00dea097 has its CatchHandler @ 00dea0ec */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00de9c7c to 00de9c7f has its CatchHandler @ 00dea0e4 */
          lVar4 = FUN_0068b3fc(uVar14 << 4);
        }
        local_e0 = (float *)(lVar4 + lVar5 * 0x10);
        *local_e0 = fVar20;
        local_e0[1] = fVar19;
        local_e0[2] = fVar16;
        local_e0[3] = fVar27;
        pfVar8 = local_e0;
        if (pfVar9 != pfVar6) {
          lVar5 = 0;
          do {
            uVar28 = *(undefined8 *)((long)pfVar9 + lVar5 + -0x10);
            lVar7 = lVar5 + -0x10;
            *(undefined4 *)((long)local_e0 + lVar5 + -8) =
                 *(undefined4 *)((long)pfVar9 + lVar5 + -8);
            *(undefined8 *)((long)local_e0 + lVar5 + -0x10) = uVar28;
            *(undefined4 *)((long)local_e0 + lVar5 + -4) =
                 *(undefined4 *)((long)pfVar9 + lVar5 + -4);
            lVar5 = lVar7;
          } while ((long)pfVar6 - (long)pfVar9 != lVar7);
          pfVar8 = (float *)((long)local_e0 + lVar7);
          pfVar9 = local_e8;
        }
        local_d8 = (float *)(lVar4 + uVar14 * 0x10);
        local_e0 = local_e0 + 4;
        local_e8 = pfVar8;
        if (pfVar9 != (float *)0x0) {
          free(pfVar9);
        }
      }
      else {
        fVar27 = 0.0;
        fVar19 = fVar18;
        fVar16 = fVar29;
        fVar20 = fVar17;
        if (local_d8 <= local_e0) goto LAB_00de9c38;
LAB_00de9cc8:
        *local_e0 = fVar20;
        local_e0[1] = fVar19;
        local_e0[2] = fVar16;
        local_e0[3] = fVar27;
        local_e0 = local_e0 + 4;
      }
      puVar13 = (undefined8 *)((long)puVar13 + 0xc);
      puVar12 = local_d0;
      puVar15 = local_c8;
      if (puVar13 == puVar3) break;
      uVar28 = *param_6;
      fVar29 = *(float *)(param_6 + 1);
    } while( true );
  }
  dVar2 = DAT_00417d48;
  if (puVar12 != puVar15) {
    do {
      pfVar9 = local_f8;
      pfVar6 = local_100;
      fVar30 = 0.0;
      fVar19 = (float)*puVar12 - (float)*param_6;
      fVar20 = (float)((ulong)*puVar12 >> 0x20) - (float)((ulong)*param_6 >> 0x20);
      fVar27 = *(float *)(puVar12 + 1) - *(float *)(param_6 + 1);
      fVar18 = fVar22 * fVar19 + fVar21 + fVar27 * fVar23 * fVar20;
      fVar16 = fVar20;
      fVar29 = fVar27;
      fVar17 = fVar19;
      if (dVar2 <= (double)fVar18) {
        fVar18 = (fVar25 * fVar22 + fVar24 + fVar21 * fVar26 * fVar23) / fVar18;
        fVar17 = fVar19 * fVar18;
        fVar16 = fVar20 * fVar18;
        fVar29 = fVar27 * fVar18;
        fVar30 = SQRT((fVar19 - fVar17) +
                      (fVar19 - fVar17) *
                      ((fVar20 - fVar16) + (fVar20 - fVar16) * (fVar27 - fVar29) * (fVar27 - fVar29)
                      ));
      }
      if (local_f8 < local_f0) {
        *local_f8 = fVar17;
        local_f8[1] = fVar16;
        local_f8[2] = fVar29;
        local_f8[3] = fVar30;
        local_f8 = local_f8 + 4;
      }
      else {
        lVar5 = (long)local_f8 - (long)local_100 >> 4;
        uVar14 = lVar5 + 1;
        if (uVar14 >> 0x3c != 0) {
                    /* try { // try from 00dea084 to 00dea08b has its CatchHandler @ 00dea0e8 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_100);
        }
        uVar10 = (long)local_f0 - (long)local_100 >> 3;
        if (uVar14 <= uVar10) {
          uVar14 = uVar10;
        }
        if (0x7fffffffffffffe < (ulong)((long)local_f0 - (long)local_100 >> 4)) {
          uVar14 = 0xfffffffffffffff;
        }
        if (uVar14 == 0) {
          lVar4 = 0;
        }
        else {
          if (uVar14 >> 0x3c != 0) {
                    /* try { // try from 00dea098 to 00dea0a3 has its CatchHandler @ 00dea0e8 */
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 00de9e78 to 00de9e7b has its CatchHandler @ 00dea0e0 */
          lVar4 = FUN_0068b3fc(uVar14 << 4);
        }
        local_f8 = (float *)(lVar4 + lVar5 * 0x10);
        *local_f8 = fVar17;
        local_f8[1] = fVar16;
        local_f8[2] = fVar29;
        local_f8[3] = fVar30;
        pfVar8 = local_f8;
        if (pfVar9 != pfVar6) {
          lVar5 = 0;
          do {
            uVar28 = *(undefined8 *)((long)pfVar9 + lVar5 + -0x10);
            lVar7 = lVar5 + -0x10;
            *(undefined4 *)((long)local_f8 + lVar5 + -8) =
                 *(undefined4 *)((long)pfVar9 + lVar5 + -8);
            *(undefined8 *)((long)local_f8 + lVar5 + -0x10) = uVar28;
            *(undefined4 *)((long)local_f8 + lVar5 + -4) =
                 *(undefined4 *)((long)pfVar9 + lVar5 + -4);
            lVar5 = lVar7;
          } while ((long)pfVar6 - (long)pfVar9 != lVar7);
          pfVar8 = (float *)((long)local_f8 + lVar7);
          pfVar9 = local_100;
        }
        local_f0 = (float *)(lVar4 + uVar14 * 0x10);
        local_f8 = local_f8 + 4;
        local_100 = pfVar8;
        if (pfVar9 != (float *)0x0) {
          free(pfVar9);
        }
      }
      puVar12 = (undefined8 *)((long)puVar12 + 0xc);
    } while (puVar12 != puVar15);
  }
  plVar11 = (long *)*param_5;
  plVar1 = (long *)param_5[1];
  if (plVar11 == plVar1) {
    fVar21 = 3.4028235e+38;
  }
  else {
    fVar21 = 3.4028235e+38;
    pfVar6 = local_e8;
    pfVar9 = local_e0;
    do {
      pfVar8 = local_100 + *plVar11 * 4;
      local_110 = pfVar8[4] - *pfVar8;
      local_10c = pfVar8[5] - pfVar8[1];
      local_108 = pfVar8[6] - pfVar8[2];
      if ((long)pfVar9 - (long)pfVar6 != 0x10) {
        lVar5 = 0;
        uVar14 = 0;
        do {
          pfVar6 = (float *)((long)pfVar6 + lVar5);
          local_120 = pfVar6[4] - *pfVar6;
          local_11c = pfVar6[5] - pfVar6[1];
          local_118 = pfVar6[6] - pfVar6[2];
                    /* try { // try from 00de9fac to 00de9fbf has its CatchHandler @ 00dea0f0 */
          FUN_01753404(local_130,pfVar8,&local_110,pfVar6,&local_120);
          uVar14 = uVar14 + 1;
          lVar5 = lVar5 + 0x10;
          fVar22 = local_130[0];
          if (fVar21 <= local_130[0]) {
            fVar22 = fVar21;
          }
          fVar21 = fVar22;
          pfVar6 = local_e8;
          pfVar9 = local_e0;
        } while (uVar14 < ((long)local_e0 - (long)local_e8 >> 4) - 1U);
      }
      plVar11 = plVar11 + 1;
    } while (plVar11 != plVar1);
  }
  *param_1 = SQRT(fVar21);
  param_1[1] = NAN;
  if (local_100 != (float *)0x0) {
    local_f8 = local_100;
    free(local_100);
  }
  if (local_e8 != (float *)0x0) {
    local_e0 = local_e8;
    free(local_e8);
  }
  if (local_d0 != (undefined8 *)0x0) {
    local_c8 = local_d0;
    free(local_d0);
  }
  if (local_b8 != (undefined8 *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  return;
}


// ==== 00dea15c  FUN_00dea15c  size=664

undefined1  [16]
FUN_00dea15c(undefined8 param_1,undefined8 param_2,undefined8 param_3,float *param_4,long param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  float fVar5;
  float fVar7;
  undefined1 auVar6 [16];
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar13;
  double dVar12;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 *local_70;
  undefined8 *local_68;
  undefined8 *local_58;
  undefined8 *local_50;
  
  FUN_00de8c70(&local_58,0,param_1,param_2,param_3);
  local_50 = (undefined8 *)((long)local_50 + -0xc);
                    /* try { // try from 00dea1a8 to 00dea1bf has its CatchHandler @ 00dea3f4 */
  FUN_00de8c70(&local_70,1,param_1,param_2,param_3);
  uVar1 = ((long)local_68 - (long)local_70 >> 2) * -0x5555555555555555;
  if (1 < uVar1) {
    fVar5 = ((float)*local_58 + (float)*local_70) * 0.5;
    fVar7 = ((float)((ulong)*local_58 >> 0x20) + (float)((ulong)*local_70 >> 0x20)) * 0.5;
    uVar2 = 1;
    fVar8 = (*(float *)(local_58 + 1) + *(float *)(local_70 + 1)) * 0.5;
    uVar3 = 1;
    do {
      if ((ulong)(((long)local_50 - (long)local_58 >> 2) * -0x5555555555555555) <= uVar2) break;
      puVar4 = (undefined8 *)((long)local_58 + uVar2 * 0xc);
      uVar10 = *puVar4;
      fVar11 = (float)uVar10 - fVar5;
      fVar13 = (float)((ulong)uVar10 >> 0x20) - fVar7;
      fVar14 = *(float *)(puVar4 + 1) - fVar8;
      fVar9 = fVar11 * fVar11 + fVar14 + fVar14 * fVar13 * fVar13;
      if (0.0 < fVar9) {
        fVar9 = SQRT(fVar9);
        fVar11 = fVar11 / fVar9;
        fVar13 = fVar13 / fVar9;
        fVar14 = fVar14 / fVar9;
      }
      puVar4 = (undefined8 *)((long)local_70 + uVar3 * 0xc);
      uVar10 = *puVar4;
      fVar15 = (float)uVar10 - fVar5;
      fVar16 = (float)((ulong)uVar10 >> 0x20) - fVar7;
      fVar17 = *(float *)(puVar4 + 1) - fVar8;
      fVar9 = fVar15 * fVar15 + fVar17 + fVar17 * fVar16 * fVar16;
      if (0.0 < fVar9) {
        fVar9 = SQRT(fVar9);
        fVar15 = fVar15 / fVar9;
        fVar16 = fVar16 / fVar9;
        fVar17 = fVar17 / fVar9;
      }
      fVar9 = fVar14 * fVar15 - fVar17 * fVar11;
      dVar12 = (double)CONCAT44(fVar13 * fVar17,fVar11 * fVar16) -
               (double)CONCAT44(fVar14 * fVar16,fVar13 * fVar15);
      fVar11 = SUB84(dVar12,0);
      fVar13 = (float)((ulong)dVar12 >> 0x20);
      fVar14 = fVar13 * fVar13 + fVar9 + fVar9 * fVar11 * fVar11;
      if (0.03015369 < fVar14) {
        if (0.0 < fVar14) {
          fVar14 = SQRT(fVar14);
          fVar13 = fVar13 / fVar14;
          fVar9 = fVar9 / fVar14;
          dVar12 = (double)(ulong)(uint)(fVar11 / fVar14);
        }
        *(float *)(param_5 + 0x34) = fVar5 - *param_4;
        *(float *)(param_5 + 0x38) = fVar7 - param_4[1];
        fVar11 = param_4[2];
        *(float *)(param_5 + 0x44) = fVar9;
        *(float *)(param_5 + 0x48) = SUB84(dVar12,0);
        *(float *)(param_5 + 0x3c) = fVar8 - fVar11;
        *(float *)(param_5 + 0x40) = fVar13;
        fVar5 = fVar5 - (float)*(undefined8 *)param_4;
        fVar7 = fVar7 - (float)((ulong)*(undefined8 *)param_4 >> 0x20);
        fVar8 = fVar8 - param_4[2];
        fVar11 = fVar5 * fVar5 + fVar8 + fVar8 * fVar7 * fVar7;
        if (0.0 < fVar11) {
          fVar11 = SQRT(fVar11);
          fVar5 = fVar5 / fVar11;
          fVar7 = fVar7 / fVar11;
          fVar8 = fVar8 / fVar11;
        }
        fVar5 = acosf(ABS(SUB84(dVar12,0) * fVar8 + fVar9 * fVar7 + fVar13 * fVar5));
        uVar1 = (ulong)(uint)(float)((double)(fVar5 * 180.0) / DAT_00417e90);
        goto LAB_00dea304;
      }
      if (uVar2 < uVar3) {
        uVar2 = uVar2 + 1;
      }
      else {
        uVar3 = uVar3 + 1;
      }
    } while (uVar3 < uVar1);
  }
  uVar1 = 0x7fc00000;
LAB_00dea304:
  uVar10 = 0;
  local_68 = local_70;
  free(local_70);
  if (local_58 != (undefined8 *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  auVar6._8_8_ = uVar10;
  auVar6._0_8_ = uVar1;
  return auVar6;
}


// ==== 00dea414  FUN_00dea414  size=952

undefined1  [16]
FUN_00dea414(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5,
            float *param_6,long param_7)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  float fVar3;
  float fVar4;
  undefined8 uVar5;
  double dVar6;
  float fVar8;
  undefined1 auVar7 [16];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 local_2c0;
  float local_2b8;
  undefined8 local_2b0;
  float local_2a8;
  undefined8 local_2a0;
  float local_298;
  float *local_290;
  float *pfStack_288;
  float *local_280;
  float *local_270;
  float *local_268;
  float local_230;
  undefined8 local_22c;
  float local_224;
  undefined8 local_220;
  float local_218;
  
  local_290 = (float *)0x0;
  pfStack_288 = (float *)0x0;
  local_280 = (float *)0x0;
  FUN_00e862f0(&local_270,param_3,param_5);
  uVar1 = FUN_00e880cc(2);
  lVar2 = param_3 + (uVar1 & 0xff) * 0x38;
  fVar3 = *(float *)(lVar2 + 0x7a4);
  uVar17 = 0;
  uVar5 = *(undefined8 *)(lVar2 + 0x79c);
                    /* try { // try from 00dea49c to 00dea4b3 has its CatchHandler @ 00dea800 */
  FUN_00de8c70(&local_270,1,param_2,param_3,param_5);
  local_2a8 = *(float *)(param_2 + 0xd4);
  local_2b0 = *(undefined8 *)(param_2 + 0xcc);
  local_2c0 = *(undefined8 *)((long)local_268 + -0xc);
  local_2b8 = *(float *)((long)local_268 + -4);
  local_2a0 = local_2b0;
  local_298 = local_2a8;
                    /* try { // try from 00dea4e0 to 00dea4eb has its CatchHandler @ 00dea7d0 */
  local_290 = (float *)FUN_0068b3fc(0x24);
  fVar12 = (float)((ulong)uVar5 >> 0x20);
  fVar19 = (float)uVar5;
  fVar11 = (float)((ulong)local_22c >> 0x20);
  fVar9 = (float)local_22c;
  fVar10 = local_230 * fVar12 - fVar19 * fVar9;
  dVar6 = (double)CONCAT44(fVar19 * fVar11,fVar3 * fVar9) -
          (double)CONCAT44(fVar3 * local_230,fVar12 * fVar11);
  fVar10 = fVar10 + fVar10;
  fVar4 = SUB84(dVar6,0);
  fVar8 = (float)((ulong)dVar6 >> 0x20);
  fVar4 = fVar4 + fVar4;
  fVar8 = fVar8 + fVar8;
  pfStack_288 = local_290 + 9;
  local_290[2] = local_2b8;
  dVar6 = (double)CONCAT44(fVar11 * fVar4,fVar9 * fVar10) -
          (double)CONCAT44(local_230 * fVar10,fVar11 * fVar8);
  fVar16 = (float)((ulong)local_220 >> 0x20);
  *(undefined8 *)local_290 = local_2c0;
  *(ulong *)(local_290 + 3) =
       CONCAT44(fVar16 + fVar12 + fVar8 * local_224 + (float)((ulong)dVar6 >> 0x20),
                (float)local_220 + fVar19 + fVar4 * local_224 + SUB84(dVar6,0));
  local_290[5] = local_218 + (local_230 * fVar8 - fVar9 * fVar4) + local_224 + fVar10 * fVar3;
  local_290[8] = local_2a8;
  *(undefined8 *)(local_290 + 6) = local_2b0;
  fVar14 = local_290[3];
  fVar21 = local_290[4];
  fVar23 = local_290[5];
  fVar18 = local_290[6];
  fVar9 = param_6[2];
  fVar8 = *param_6;
  fVar10 = param_6[1];
  fVar13 = (local_290[2] + fVar23 + local_290[8]) / 3.0 - fVar9;
  fVar12 = (local_290[1] + fVar21 + local_290[7]) / 3.0 - fVar10;
  fVar11 = (*local_290 + fVar14 + fVar18) / 3.0 - fVar8;
  fVar25 = fVar11 + fVar11 * (fVar12 + fVar12 * fVar13 * fVar13);
  fVar19 = fVar11;
  fVar3 = fVar12;
  fVar4 = fVar13;
  if (0.0 < fVar25) {
    fVar25 = SQRT(fVar25);
    fVar19 = fVar11 / fVar25;
    fVar3 = fVar12 / fVar25;
    fVar4 = fVar13 / fVar25;
  }
  fVar20 = fVar21 - local_290[1];
  fVar24 = local_290[8] - fVar23;
  fVar21 = local_290[7] - fVar21;
  fVar22 = fVar14 - *local_290;
  fVar23 = fVar23 - local_290[2];
  fVar18 = fVar18 - fVar14;
  fVar25 = fVar18 * fVar23 - fVar22 * fVar24;
  fVar14 = fVar20 * fVar24 - fVar21 * fVar23;
  fVar18 = fVar22 * fVar21 - fVar18 * fVar20;
  fVar21 = fVar14 + fVar14 * (fVar18 + fVar18 * fVar25 * fVar25);
  if (0.0 < fVar21) {
    fVar21 = SQRT(fVar21);
    fVar14 = fVar14 / fVar21;
    fVar25 = fVar25 / fVar21;
    fVar18 = fVar18 / fVar21;
  }
  fVar19 = fVar19 + fVar14 * (fVar3 + fVar25 * fVar4 * fVar18);
  fVar3 = -fVar19;
  if (param_4 != 1) {
    fVar3 = fVar19;
  }
  local_280 = pfStack_288;
  if (0.0 <= fVar3) {
    fVar19 = fVar14 + (*local_270 - fVar8) *
                      (fVar25 + (local_270[1] - fVar10) * fVar18 * (local_270[2] - fVar9));
    if (DAT_00417d48 <= (double)ABS(fVar19)) {
      fVar19 = (fVar14 + fVar11 * (fVar25 + fVar12 * fVar18 * fVar13)) / fVar19;
      fVar4 = (*local_270 - fVar8) + fVar19 * fVar8;
      fVar3 = (local_270[1] - fVar10) + fVar19 * fVar10;
      local_2a8 = (local_270[2] - fVar9) + fVar19 * fVar9;
    }
    else {
      fVar3 = 3.4028235e+38;
      fVar4 = 3.4028235e+38;
      local_2a8 = fVar3;
    }
    local_2b0 = CONCAT44(fVar3,fVar4);
    *(float *)(param_7 + 0x4c) = fVar4;
    *(float *)(param_7 + 0x50) = fVar3;
    *(float *)(param_7 + 0x54) = local_2a8;
    *(float *)(param_7 + 0x58) = *local_270;
    *(float *)(param_7 + 0x5c) = local_270[1];
    *(float *)(param_7 + 0x60) = local_270[2];
                    /* try { // try from 00dea7a0 to 00dea7ab has its CatchHandler @ 00dea7cc */
    FUN_017534b8(&local_2c0,&local_2b0);
    uVar15 = NEON_fminnm((undefined4)local_2c0,0x7f7fffff);
    uVar5 = CONCAT44(fVar16,uVar15);
    __ptr = *(void **)(param_7 + 0x68);
  }
  else {
    uVar5 = 0x7f7fffff;
    uVar17 = 0;
    __ptr = *(void **)(param_7 + 0x68);
  }
  if (__ptr != (void *)0x0) {
    *(void **)(param_7 + 0x70) = __ptr;
    free(__ptr);
    *(undefined8 *)(param_7 + 0x68) = 0;
    *(undefined8 *)(param_7 + 0x70) = 0;
    *(undefined8 *)(param_7 + 0x78) = 0;
  }
  *(float **)(param_7 + 0x70) = pfStack_288;
  *(float **)(param_7 + 0x68) = local_290;
  *(float **)(param_7 + 0x78) = local_280;
  local_290 = (float *)0x0;
  pfStack_288 = (float *)0x0;
  local_280 = (float *)0x0;
  if (local_270 != (float *)0x0) {
    local_268 = local_270;
    free(local_270);
    if (local_290 != (float *)0x0) {
      free(local_290);
    }
  }
  auVar7._8_8_ = uVar17;
  auVar7._0_8_ = uVar5;
  return auVar7;
}


// ==== 00dea818  FUN_00dea818  size=1084

void FUN_00dea818(undefined4 *param_1,float *param_2,long param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  float extraout_s0;
  float extraout_s0_00;
  float fVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  float fVar17;
  void *local_e80;
  void *local_e78;
  undefined4 local_e68 [2];
  undefined8 *local_e60;
  undefined8 *local_e58;
  undefined8 *puStack_e50;
  undefined8 local_e48;
  undefined1 auStack_e40 [8];
  undefined8 local_e38;
  undefined8 local_e30 [393];
  undefined4 local_1e8;
  undefined1 local_1e4;
  undefined1 auStack_1e0 [256];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined4 local_b0;
  undefined8 local_ac;
  undefined4 local_a4;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_94;
  undefined4 local_8c;
  undefined8 local_88;
  undefined4 local_80;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  
  fVar17 = *param_2;
  local_70 = (undefined8 *)0x0;
  local_78 = (undefined8 *)0x0;
  local_68 = 0;
  uStack_d8 = 0x7f7fffff7f7fffff;
  local_e0 = 0x7f7fffff7f7fffff;
  uStack_c8 = 0x7f7fffff7f7fffff;
  local_d0 = 0x7f7fffff7f7fffff;
  uStack_b8 = 0x7f7fffff7f7fffff;
  local_c0 = 0x7f7fffff7f7fffff;
  local_b0 = 0x7f7fffff;
                    /* try { // try from 00dea870 to 00dea877 has its CatchHandler @ 00deac80 */
  FUN_00e4b7c0(auStack_1e0);
  lVar7 = *(long *)(param_2 + param_3 * 2 + 0x2f2);
  fVar17 = (fVar17 * 10.0) / 0.74;
  lVar8 = 0;
  do {
    puVar10 = (undefined8 *)(lVar7 + 0x18 + lVar8);
    uVar12 = puVar10[-2];
    uVar9 = puVar10[-3];
    lVar1 = lVar8 + 0x58;
    *(undefined8 *)((long)&local_e38 + lVar8) = puVar10[-1];
    *(undefined8 *)(auStack_e40 + lVar8) = uVar12;
    *(undefined8 *)((long)&local_e48 + lVar8) = uVar9;
    uVar12 = puVar10[1];
    uVar9 = *puVar10;
    *(undefined8 *)((long)local_e30 + lVar8 + 0x10) = puVar10[2];
    *(undefined8 *)((long)local_e30 + lVar8 + 8) = uVar12;
    *(undefined8 *)((long)local_e30 + lVar8) = uVar9;
    uVar12 = puVar10[6];
    uVar9 = puVar10[5];
    uVar15 = puVar10[4];
    uVar14 = puVar10[3];
    *(undefined8 *)((long)local_e30 + lVar8 + 0x38) = puVar10[7];
    *(undefined8 *)((long)local_e30 + lVar8 + 0x20) = uVar15;
    *(undefined8 *)((long)local_e30 + lVar8 + 0x18) = uVar14;
    *(undefined8 *)((long)local_e30 + lVar8 + 0x30) = uVar12;
    *(undefined8 *)((long)local_e30 + lVar8 + 0x28) = uVar9;
    lVar8 = lVar1;
  } while (lVar1 != 0x790);
  lVar8 = 0x790;
  do {
    puVar10 = (undefined8 *)(lVar7 + lVar8);
    uVar9 = *puVar10;
    lVar1 = lVar8 + 0x38;
    *(undefined4 *)(auStack_e40 + lVar8) = *(undefined4 *)(puVar10 + 1);
    *(undefined8 *)((long)&local_e48 + lVar8) = uVar9;
    uVar9 = *(undefined8 *)((long)puVar10 + 0xc);
    *(undefined4 *)((long)local_e30 + lVar8 + -4) = *(undefined4 *)((long)puVar10 + 0x14);
    *(undefined8 *)(auStack_e40 + lVar8 + 4) = uVar9;
    uVar9 = puVar10[5];
    uVar14 = puVar10[4];
    uVar12 = puVar10[3];
    *(undefined8 *)((long)local_e30 + lVar8 + 0x18) = puVar10[6];
    *(undefined8 *)((long)local_e30 + lVar8 + 0x10) = uVar9;
    *(undefined8 *)((long)local_e30 + lVar8 + 8) = uVar14;
    *(undefined8 *)((long)local_e30 + lVar8) = uVar12;
    lVar8 = lVar1;
  } while (lVar1 != 0xc60);
  local_1e4 = *(undefined1 *)(lVar7 + 0xc64);
  local_1e8 = *(undefined4 *)(lVar7 + 0xc60);
                    /* try { // try from 00dea948 to 00dea94f has its CatchHandler @ 00deac70 */
  local_e60 = (undefined8 *)FUN_0068b3fc(8);
  local_e58 = local_e60 + 1;
  *local_e60 = 0;
                    /* try { // try from 00dea960 to 00dea96b has its CatchHandler @ 00deac6c */
  puStack_e50 = local_e58;
  FUN_006e1f84(&local_e80,&local_e60);
                    /* try { // try from 00dea96c to 00dea987 has its CatchHandler @ 00deac58 */
  FUN_00de99ec(local_e68,auStack_1e0,&local_e48,param_4,&local_e80,param_5);
  if (local_e80 != (void *)0x0) {
    local_e78 = local_e80;
    free(local_e80);
  }
  local_e0 = CONCAT44(local_e68[0],local_e68[0]);
                    /* try { // try from 00dea9a4 to 00dea9bb has its CatchHandler @ 00deac54 */
  uVar9 = FUN_00dea15c(auStack_1e0,&local_e48,param_4,param_5,&local_e0);
  local_d0 = CONCAT44(local_d0._4_4_,extraout_s0);
  if (NAN(extraout_s0)) {
    bVar3 = false;
    bVar4 = false;
  }
  else {
    bVar3 = (float)local_e0 < fVar17 && 70.0 < extraout_s0;
    bVar4 = local_e0._4_4_ < fVar17 && 70.0 < extraout_s0;
  }
                    /* try { // try from 00dea9f8 to 00deaa73 has its CatchHandler @ 00deacac */
  uVar9 = FUN_00dea414(uVar9,auStack_1e0,&local_e48,param_3,param_4,param_5,&local_e0);
  if (extraout_s0_00 <= 1.7014117e+38) {
    fVar17 = SQRT(ABS(extraout_s0_00));
    if (extraout_s0_00 < 0.0) {
      fVar17 = -fVar17;
    }
  }
  else {
    fVar17 = NAN;
  }
  local_c0 = CONCAT44(local_c0._4_4_,fVar17);
  fVar17 = (float)FUN_00dea414(uVar9,auStack_1e0,&local_e48,param_3,param_4,param_5,&local_e0);
  puVar5 = local_70;
  puVar10 = local_78;
  if (fVar17 <= 1.7014117e+38) {
    fVar11 = SQRT(ABS(fVar17));
    if (fVar17 < 0.0) {
      fVar11 = -fVar11;
    }
  }
  else {
    fVar11 = NAN;
  }
  local_c0 = CONCAT44(fVar11,(undefined4)local_c0);
  uVar13 = 0;
  uVar16 = 0;
  if (bVar3 || extraout_s0_00 < 100.0) {
    uVar16 = 0x3f800000;
  }
  param_1[4] = 0xbf800000;
  param_1[0x12] = local_b0;
  uVar9 = NEON_fmov(0xbf800000,4);
  if (bVar4 || fVar17 < 100.0) {
    uVar13 = 0x3f800000;
  }
  *(undefined8 *)(param_1 + 2) = uVar9;
  *(undefined8 *)(param_1 + 0x16) = local_a0;
  param_1[0x1b] = local_8c;
  *param_1 = uVar16;
  param_1[1] = uVar13;
  param_1[0x15] = local_a4;
  param_1[0x18] = local_98;
  *(undefined8 *)(param_1 + 0x13) = local_ac;
  *(undefined8 *)(param_1 + 0x19) = local_94;
  *(undefined8 *)(param_1 + 0xc) = uStack_c8;
  *(undefined8 *)(param_1 + 10) = local_d0;
  *(undefined8 *)(param_1 + 8) = uStack_d8;
  *(undefined8 *)(param_1 + 6) = local_e0;
  *(undefined8 *)(param_1 + 0x10) = uStack_b8;
  *(undefined8 *)(param_1 + 0xe) = local_c0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  param_1[0x1e] = local_80;
  *(undefined8 *)(param_1 + 0x1c) = local_88;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  if ((long)local_70 - (long)local_78 != 0) {
    lVar8 = (long)local_70 - (long)local_78 >> 2;
    if (0x71c71c71c71c71c < (ulong)(lVar8 * -0x71c71c71c71c71c7)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x20);
    }
                    /* try { // try from 00deab98 to 00deac53 has its CatchHandler @ 00deac90 */
    puVar6 = (undefined8 *)FUN_0068b3fc();
    *(undefined8 **)(param_1 + 0x20) = puVar6;
    *(undefined8 **)(param_1 + 0x22) = puVar6;
    *(long *)(param_1 + 0x24) = (long)puVar6 + lVar8 * 4;
    for (puVar2 = puVar10; puVar2 != puVar5; puVar2 = (undefined8 *)((long)puVar2 + 0x24)) {
      uVar9 = *puVar2;
      *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar2 + 1);
      *puVar6 = uVar9;
      uVar9 = *(undefined8 *)((long)puVar2 + 0xc);
      *(undefined4 *)((long)puVar6 + 0x14) = *(undefined4 *)((long)puVar2 + 0x14);
      *(undefined8 *)((long)puVar6 + 0xc) = uVar9;
      uVar9 = puVar2[3];
      *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(puVar2 + 4);
      puVar6[3] = uVar9;
      puVar6 = (undefined8 *)((long)puVar6 + 0x24);
    }
    *(undefined8 **)(param_1 + 0x22) = puVar6;
  }
  if (local_e60 != (undefined8 *)0x0) {
    local_e58 = local_e60;
    free(local_e60);
    puVar10 = local_78;
  }
  if (puVar10 != (undefined8 *)0x0) {
    local_70 = puVar10;
    free(puVar10);
  }
  return;
}


// ==== 00deace8  FUN_00deace8  size=372

undefined8 * FUN_00deace8(long param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  ulong *puVar1;
  long lVar2;
  void *__ptr;
  float *pfVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_d8 = 0;
  local_d0 = 0;
  FUN_00dea818(&local_c8,param_2,param_3,param_4,&local_d8);
  puVar4 = (undefined8 *)(param_1 + param_3 * 0x14);
  *(undefined4 *)(puVar4 + 2) = local_b8;
  puVar4[1] = uStack_c0;
  *puVar4 = local_c8;
  lVar2 = param_1 + param_3 * 0x80;
  *(undefined8 *)(lVar2 + 0x30) = uStack_a8;
  *(undefined8 *)(lVar2 + 0x28) = local_b0;
  *(undefined8 *)(lVar2 + 0x40) = uStack_98;
  *(undefined8 *)(lVar2 + 0x38) = uStack_a0;
  *(undefined8 *)(lVar2 + 0x50) = uStack_88;
  *(undefined8 *)(lVar2 + 0x48) = local_90;
  *(undefined4 *)(lVar2 + 0x58) = local_80;
  uVar9 = *(undefined8 *)(lVar2 + 100);
  uVar6 = *(undefined8 *)(lVar2 + 0x5c);
  *(undefined8 *)(lVar2 + 100) = uStack_74;
  *(undefined8 *)(lVar2 + 0x5c) = local_7c;
  uVar10 = *(undefined8 *)(lVar2 + 0x74);
  uVar7 = *(undefined8 *)(lVar2 + 0x6c);
  *(undefined8 *)(lVar2 + 0x74) = uStack_64;
  *(undefined8 *)(lVar2 + 0x6c) = local_6c;
  uVar11 = *(undefined8 *)(lVar2 + 0x84);
  uVar8 = *(undefined8 *)(lVar2 + 0x7c);
  *(undefined8 *)(lVar2 + 0x84) = uStack_54;
  *(undefined8 *)(lVar2 + 0x7c) = local_5c;
  puVar5 = (undefined8 *)(lVar2 + 0x90);
  __ptr = (void *)*puVar5;
  if (__ptr != (void *)0x0) {
    *(void **)(lVar2 + 0x98) = __ptr;
    local_7c = uVar6;
    uStack_74 = uVar9;
    local_6c = uVar7;
    uStack_64 = uVar10;
    local_5c = uVar8;
    uStack_54 = uVar11;
    free(__ptr);
    *puVar5 = 0;
    *(undefined8 *)(lVar2 + 0x98) = 0;
    *(undefined8 *)(lVar2 + 0xa0) = 0;
  }
  *(undefined8 *)(lVar2 + 0x98) = uStack_40;
  *puVar5 = local_48;
  *(undefined8 *)(lVar2 + 0xa0) = local_38;
  pfVar3 = (float *)(param_1 + param_3 * 0x14);
  puVar1 = (ulong *)(param_1 + param_3 * 0x28 + 0x128);
  if (*pfVar3 == 0.0) {
    if (*puVar1 < 5) {
      *puVar1 = *puVar1 + 1;
      *pfVar3 = 1.0;
    }
  }
  else {
    *puVar1 = 0;
  }
  pfVar3 = (float *)(param_1 + param_3 * 0x14 + 4);
  puVar1 = (ulong *)(param_1 + param_3 * 0x28 + 0x130);
  if (*pfVar3 == 0.0) {
    if (*puVar1 < 5) {
      *puVar1 = *puVar1 + 1;
      *pfVar3 = 1.0;
    }
  }
  else {
    *puVar1 = 0;
  }
  return puVar4;
}


// ==== 00deaf14  FUN_00deaf14  size=184

void FUN_00deaf14(undefined4 param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if (param_3[1] - *param_3 != 0) {
    lVar3 = param_3[1] - *param_3 >> 4;
    if (0xf0f0f0f0f0f0f0 < (ulong)(lVar3 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00deafc4 to 00deafcb has its CatchHandler @ 00deafcc */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_2);
    }
                    /* try { // try from 00deaf68 to 00deaf6b has its CatchHandler @ 00deafcc */
    lVar2 = FUN_0068b3fc();
    *param_2 = lVar2;
    param_2[1] = lVar2;
    param_2[2] = lVar2 + lVar3 * 0x10;
    lVar1 = param_3[1];
    for (lVar3 = *param_3; lVar3 != lVar1; lVar3 = lVar3 + 0x110) {
                    /* try { // try from 00deaf8c to 00deaf97 has its CatchHandler @ 00deafd4 */
      FUN_00854c8c(lVar2,lVar3);
      lVar2 = lVar2 + 0x110;
    }
    param_2[1] = lVar2;
  }
  *(undefined4 *)(param_2 + 3) = param_1;
  return;
}


// ==== 00deaff0  FUN_00deaff0  size=336

void FUN_00deaff0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2;
  if ((fVar1 != -1.0) && (fVar2 = *param_3, fVar2 <= fVar1)) {
    fVar3 = (fVar2 - fVar1) + 1.0 + 0.125;
    fVar1 = fVar1 + fVar3 * fVar2 * (1.0 - fVar3);
  }
  *param_1 = fVar1;
  fVar1 = param_2[1];
  if ((fVar1 != -1.0) && (fVar2 = param_3[1], fVar2 <= fVar1)) {
    fVar3 = (fVar2 - fVar1) + 1.0 + 0.125;
    fVar1 = fVar1 + fVar3 * fVar2 * (1.0 - fVar3);
  }
  param_1[1] = fVar1;
  fVar1 = param_2[2];
  if ((fVar1 != -1.0) && (fVar2 = param_3[2], fVar2 <= fVar1)) {
    fVar3 = (fVar2 - fVar1) + 1.0 + 0.125;
    fVar1 = fVar1 + fVar3 * fVar2 * (1.0 - fVar3);
  }
  param_1[2] = fVar1;
  fVar1 = param_2[3];
  if ((fVar1 != -1.0) && (fVar2 = param_3[3], fVar2 <= fVar1)) {
    fVar3 = (fVar2 - fVar1) + 1.0 + 0.125;
    fVar1 = fVar1 + fVar3 * fVar2 * (1.0 - fVar3);
  }
  param_1[3] = fVar1;
  fVar1 = param_2[4];
  if ((fVar1 != -1.0) && (fVar2 = param_3[4], fVar2 <= fVar1)) {
    fVar3 = (fVar2 - fVar1) + 1.0 + 0.125;
    fVar1 = fVar1 + fVar3 * fVar2 * (1.0 - fVar3);
  }
  param_1[4] = fVar1;
  return;
}


// ==== 00deb140  FUN_00deb140  size=728

/* WARNING: Removing unreachable block (ram,0x00deb3e8) */

void FUN_00deb140(long *param_1,undefined8 *param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6,long *param_7)

{
  size_t __n;
  long lVar1;
  long lVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar13;
  undefined8 uVar14;
  void *local_a0;
  long lStack_98;
  void *local_90;
  void *local_80;
  void *pvStack_78;
  void *local_70;
  
  lVar1 = *param_1;
  lVar2 = param_1[1];
  lVar5 = lVar2 - lVar1;
  local_80 = (void *)0x0;
  pvStack_78 = (void *)0x0;
  local_70 = (void *)0x0;
  if (lVar5 == 0) {
    local_a0 = (void *)0x0;
    lStack_98 = 0;
    local_90 = (void *)0x0;
  }
  else {
    lVar5 = lVar5 >> 4;
    if ((ulong)(lVar5 * -0xf0f0f0f0f0f0f0f) >> 0x3e != 0) {
                    /* try { // try from 00deb410 to 00deb417 has its CatchHandler @ 00deb41c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_80);
    }
                    /* try { // try from 00deb1a8 to 00deb1af has its CatchHandler @ 00deb41c */
    local_80 = (void *)FUN_0068b3fc(lVar5 * -0x3c3c3c3c3c3c3c3c);
    pvVar4 = (void *)((long)local_80 + lVar5 * -0x3c3c3c3c3c3c3c3c);
    local_70 = pvVar4;
    memset(local_80,0,lVar5 * -0x3c3c3c3c3c3c3c3c);
    pvStack_78 = pvVar4;
                    /* try { // try from 00deb1dc to 00deb1e3 has its CatchHandler @ 00deb418 */
    local_a0 = (void *)FUN_0068b3fc(lVar5 * 0xf0f0f0f0f0f0f14);
    local_90 = (void *)((long)local_a0 + lVar5 * 0xf0f0f0f0f0f0f14);
    __n = ((lVar5 * 0xf0f0f0f0f0f0f14 - 0x54U) / 0x54) * 0x54 + 0x54;
    memset(local_a0,0,__n);
    lStack_98 = (long)local_a0 + __n;
  }
  if (lVar2 != lVar1) {
    uVar9 = 0;
    do {
                    /* try { // try from 00deb2f8 to 00deb2fb has its CatchHandler @ 00deb434 */
      uVar3 = FUN_00e4b288(*param_5 + uVar9 * 0x348);
      if ((uVar3 & 1) != 0) {
        plVar8 = (long *)(*param_4 + uVar9 * 0x18);
        plVar6 = (long *)*plVar8;
        plVar8 = (long *)plVar8[1];
        if (plVar6 != plVar8) {
          fVar10 = 0.0;
          do {
            plVar7 = plVar6 + 2;
            lVar1 = *plVar6;
            uVar12 = *(undefined8 *)(*param_6 + uVar9 * 0xfc + lVar1 * 0xc);
            uVar14 = *(undefined8 *)
                      (*(long *)(*param_5 + uVar9 * 0x348 + lVar1 * 0x28) + plVar6[1] * 0xc);
            fVar11 = (float)uVar12 - (float)uVar14;
            fVar13 = (float)((ulong)uVar12 >> 0x20) - (float)((ulong)uVar14 >> 0x20);
            fVar11 = fVar11 * fVar11 + fVar13 * fVar13;
            fVar10 = fVar10 + fVar11;
            *(float *)((long)local_a0 + lVar1 * 4 + uVar9 * 0x54) = SQRT(fVar11);
            plVar6 = plVar7;
          } while (plVar7 != plVar8);
          plVar6 = (long *)(*param_4 + uVar9 * 0x18);
          fVar11 = *(float *)(*param_7 + uVar9 * 4);
          *(float *)((long)local_80 + uVar9 * 4) =
               SQRT(fVar10 / (float)(ulong)(plVar6[1] - *plVar6 >> 4)) / (fVar11 + fVar11);
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)((param_1[1] - *param_1 >> 4) * -0xf0f0f0f0f0f0f0f));
  }
  pvVar4 = (void *)*param_2;
  if (pvVar4 != (void *)0x0) {
    param_2[1] = pvVar4;
    free(pvVar4);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
  }
  param_2[1] = pvStack_78;
  *param_2 = local_80;
  param_2[2] = local_70;
  pvVar4 = (void *)*param_3;
  if (pvVar4 != (void *)0x0) {
    param_3[1] = (long)pvVar4;
    free(pvVar4);
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
  }
  param_3[1] = lStack_98;
  *param_3 = (long)local_a0;
  param_3[2] = (long)local_90;
  return;
}


// ==== 00deb464  FUN_00deb464  size=1028

void FUN_00deb464(long *param_1,long *param_2,long *param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float local_120;
  float local_11c;
  float fStack_118;
  float local_110;
  float local_10c;
  float fStack_108;
  float local_100;
  float local_fc;
  float fStack_f8;
  float local_f0;
  float local_ec;
  float fStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  void *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != lVar3) {
    uVar9 = 0;
    do {
      local_88 = (void *)0x0;
      local_80 = (undefined8 *)0x0;
      local_78 = (undefined8 *)0x0;
      if (lVar2 != lVar3) {
        uVar8 = 0;
        do {
          if (uVar8 != uVar9) {
            if (uVar8 < uVar9) {
              puVar10 = (undefined8 *)(*(long *)(*param_1 + uVar8 * 0x18) + (uVar9 - 1) * 0x54);
              local_90 = *(undefined4 *)(puVar10 + 10);
              uStack_a8 = puVar10[7];
              local_b0 = puVar10[6];
              uStack_98 = puVar10[9];
              local_a0 = puVar10[8];
              uStack_b8 = puVar10[5];
              local_c0 = puVar10[4];
              uStack_d8 = puVar10[1];
              local_e0 = *puVar10;
              uStack_c8 = puVar10[3];
              uStack_d0 = puVar10[2];
              if (local_80 != local_78) {
                local_80[1] = uStack_d8;
                *local_80 = local_e0;
                local_80[3] = uStack_c8;
                local_80[2] = uStack_d0;
                goto LAB_00deb564;
              }
                    /* try { // try from 00deb7d8 to 00deb7f7 has its CatchHandler @ 00deb878 */
              FUN_00ded40c(&local_88,&local_e0);
            }
            else {
              local_90 = 0xbdcccccd;
              uStack_d8 = 0xbdcccccdbdcccccd;
              local_e0 = 0xbdcccccdbdcccccd;
              uStack_c8 = 0xbdcccccdbdcccccd;
              uStack_d0 = 0xbdcccccdbdcccccd;
              uStack_b8 = 0xbdcccccdbdcccccd;
              local_c0 = 0xbdcccccdbdcccccd;
              uStack_a8 = 0xbdcccccdbdcccccd;
              local_b0 = 0xbdcccccdbdcccccd;
              uStack_98 = 0xbdcccccdbdcccccd;
              local_a0 = 0xbdcccccdbdcccccd;
              lVar3 = *param_3;
              plVar5 = (long *)(lVar3 + uVar8 * 0x18);
              plVar7 = (long *)*plVar5;
              plVar5 = (long *)plVar5[1];
              if (plVar7 != plVar5) {
                do {
                  plVar6 = (long *)(lVar3 + uVar9 * 0x18);
                  plVar4 = (long *)*plVar6;
                  plVar6 = (long *)plVar6[1];
                  if (plVar4 != plVar6) {
                    lVar3 = *plVar7;
                    do {
                      lVar2 = plVar4[1];
                      lVar1 = *plVar4;
                      if (*plVar4 == lVar3) break;
                      plVar4 = plVar4 + 2;
                      lVar2 = -1;
                      lVar1 = -1;
                    } while (plVar4 != plVar6);
                    if (lVar1 != -1) {
                      puVar10 = (undefined8 *)
                                (*(long *)(*param_4 + uVar8 * 0x348 + lVar3 * 0x28) +
                                plVar7[1] * 0xc);
                      local_70 = *puVar10;
                      local_68 = 0;
                    /* try { // try from 00deb658 to 00deb663 has its CatchHandler @ 00deb888 */
                      FUN_00e9be04(&local_f0,*param_2 + uVar8 * 0x110,&local_70);
                      local_70 = *puVar10;
                      local_68 = 0x42c80000;
                    /* try { // try from 00deb680 to 00deb68b has its CatchHandler @ 00deb884 */
                      FUN_00e9be04(&local_100,*param_2 + uVar8 * 0x110,&local_70);
                      puVar10 = (undefined8 *)
                                (*(long *)(*param_4 + uVar9 * 0x348 + lVar1 * 0x28) + lVar2 * 0xc);
                      local_70 = *puVar10;
                      local_68 = 0;
                    /* try { // try from 00deb6d0 to 00deb6db has its CatchHandler @ 00deb880 */
                      FUN_00e9be04(&local_110,*param_2 + uVar9 * 0x110,&local_70);
                      local_70 = *puVar10;
                      local_68 = 0x42c80000;
                    /* try { // try from 00deb6fc to 00deb707 has its CatchHandler @ 00deb87c */
                      FUN_00e9be04(&local_120,*param_2 + uVar9 * 0x110,&local_70);
                      fVar11 = (local_fc - local_ec) * (fStack_118 - fStack_108) -
                               (fStack_f8 - fStack_e8) * (local_11c - local_10c);
                      fVar12 = (fStack_f8 - fStack_e8) * (local_120 - local_110) -
                               (fStack_118 - fStack_108) * (local_100 - local_f0);
                      fVar13 = (local_11c - local_10c) * (local_100 - local_f0) -
                               (local_fc - local_ec) * (local_120 - local_110);
                      *(float *)((long)&local_e0 + lVar3 * 4) =
                           ABS(fVar11 + (local_f0 - local_110) *
                                        ((local_ec - local_10c) +
                                        fVar12 * (fStack_e8 - fStack_108) * fVar13)) /
                           SQRT(fVar11 + fVar11 * (fVar12 + fVar12 * fVar13 * fVar13));
                    }
                  }
                  plVar7 = plVar7 + 2;
                  if (plVar7 == plVar5) break;
                  lVar3 = *param_3;
                } while( true );
              }
              if (local_80 == local_78) {
                FUN_00ded40c(&local_88,&local_e0);
              }
              else {
                local_80[1] = uStack_d8;
                *local_80 = local_e0;
                local_80[3] = uStack_c8;
                local_80[2] = uStack_d0;
LAB_00deb564:
                local_80[7] = uStack_a8;
                local_80[6] = local_b0;
                local_80[9] = uStack_98;
                local_80[8] = local_a0;
                *(undefined4 *)(local_80 + 10) = local_90;
                local_80[5] = uStack_b8;
                local_80[4] = local_c0;
                local_80 = (undefined8 *)((long)local_80 + 0x54);
              }
            }
            lVar3 = *param_2;
            lVar2 = param_2[1];
          }
          uVar8 = uVar8 + 1;
        } while (uVar8 < (ulong)((lVar2 - lVar3 >> 4) * -0xf0f0f0f0f0f0f0f));
      }
      lVar3 = param_1[1];
      if (lVar3 == param_1[2]) {
                    /* try { // try from 00deb828 to 00deb833 has its CatchHandler @ 00deb868 */
        FUN_00ded54c(param_1,&local_88);
      }
      else {
                    /* try { // try from 00deb810 to 00deb81b has its CatchHandler @ 00deb86c */
        FUN_00ded324(lVar3,&local_88);
        param_1[1] = lVar3 + 0x18;
      }
      if (local_88 != (void *)0x0) {
        local_80 = (undefined8 *)local_88;
        free(local_88);
      }
      lVar3 = *param_2;
      lVar2 = param_2[1];
      uVar9 = uVar9 + 1;
    } while (uVar9 < (ulong)((lVar2 - lVar3 >> 4) * -0xf0f0f0f0f0f0f0f));
  }
  return;
}


// ==== 00deb904  FUN_00deb904  size=696

void FUN_00deb904(long param_1,long *param_2,long *param_3,long *param_4)

{
  size_t __n;
  undefined8 *puVar1;
  long *plVar2;
  long lVar3;
  void *__s;
  void *__s_00;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  float fVar10;
  void *local_90;
  void *local_88;
  void *local_80;
  void *local_78;
  void *local_70;
  void *local_68;
  
  lVar4 = *param_2;
  lVar3 = param_2[1];
  lVar5 = lVar3 - lVar4;
  local_78 = (void *)0x0;
  local_70 = (void *)0x0;
  local_68 = (void *)0x0;
  if (lVar5 == 0) {
    __s = (void *)0x0;
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
  }
  else {
    lVar5 = lVar5 >> 4;
    if (0x30c30c30c30c30c < (ulong)(lVar5 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00debbb4 to 00debbbb has its CatchHandler @ 00debc28 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
    lVar7 = lVar5 * 0xf0f0f0f0f0f0f14;
                    /* try { // try from 00deb974 to 00deb97b has its CatchHandler @ 00debc28 */
    __s = (void *)FUN_0068b3fc(lVar7);
    uVar8 = (lVar7 - 0x54U) / 0x54;
    local_68 = (void *)((long)__s + lVar5 * 0xf0f0f0f0f0f0f14);
    __n = uVar8 * 0x54 + 0x54;
    local_78 = __s;
    memset(__s,0,__n);
    local_70 = (void *)((long)__s + __n);
    local_90 = (void *)0x0;
    local_88 = (void *)0x0;
    local_80 = (void *)0x0;
                    /* try { // try from 00deb9d8 to 00deb9df has its CatchHandler @ 00debbbc */
    __s_00 = (void *)FUN_0068b3fc(lVar7);
    local_80 = (void *)((long)__s_00 + lVar5 * 0xf0f0f0f0f0f0f14);
    local_90 = __s_00;
    memset(__s_00,0,__n);
    local_88 = (void *)((long)__s_00 + (uVar8 + 1) * 0x54);
  }
  if (lVar3 != lVar4) {
    uVar8 = 0;
    do {
      puVar1 = (undefined8 *)((long)__s + uVar8 * 0x54);
      *(undefined4 *)(puVar1 + 10) = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
      puVar1[9] = 0;
      puVar1[8] = 0;
      puVar1[3] = 0;
      puVar1[2] = 0;
      puVar1[5] = 0;
      puVar1[4] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      puVar1 = (undefined8 *)((long)local_90 + uVar8 * 0x54);
      *(undefined4 *)(puVar1 + 10) = 0;
      puVar1[7] = 0;
      puVar1[6] = 0;
      puVar1[9] = 0;
      puVar1[8] = 0;
      puVar1[3] = 0;
      puVar1[2] = 0;
      puVar1[5] = 0;
      puVar1[4] = 0;
      puVar1[1] = 0;
      *puVar1 = 0;
      plVar6 = (long *)(*param_3 + uVar8 * 0x18);
      plVar2 = (long *)*plVar6;
      plVar6 = (long *)plVar6[1];
      while (plVar2 != plVar6) {
        lVar4 = *plVar2;
        fVar9 = 0.0;
        fVar10 = *(float *)(*param_4 + uVar8 * 0x348 + lVar4 * 0x28 + 0x1c);
        if (fVar10 != 0.0) {
          fVar9 = (*(float *)(param_2 + 3) * *(float *)(param_2 + 3) * 6.2831855 *
                  *(float *)(*(long *)(*param_4 + uVar8 * 0x348 + lVar4 * 0x28) + plVar2[1] * 0xc +
                            8)) / (fVar10 * fVar10);
        }
        fVar10 = fVar9;
        if (1.0 < fVar9) {
          fVar10 = 1.0;
        }
        plVar2 = plVar2 + 2;
        if (fVar10 <= 0.0) {
          fVar10 = 0.0;
        }
        *(float *)((long)local_90 + lVar4 * 4 + uVar8 * 0x54) = fVar9;
        *(float *)((long)local_78 + lVar4 * 4 + uVar8 * 0x54) = fVar10;
      }
      uVar8 = uVar8 + 1;
      __s = local_78;
    } while (uVar8 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
  }
                    /* try { // try from 00debb5c to 00debb67 has its CatchHandler @ 00debc04 */
  FUN_00ded324(param_1,&local_78);
                    /* try { // try from 00debb6c to 00debb73 has its CatchHandler @ 00debbcc */
  FUN_00ded324(param_1 + 0x18,&local_90);
  if (local_90 != (void *)0x0) {
    local_88 = local_90;
    free(local_90);
  }
  if (local_78 != (void *)0x0) {
    local_70 = local_78;
    free(local_78);
  }
  return;
}


// ==== 00debc48  FUN_00debc48  size=464

void FUN_00debc48(long *param_1,long *param_2,long *param_3)

{
  size_t __n;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  void *__s;
  long lVar4;
  long *plVar5;
  float *pfVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  float fVar11;
  float fVar12;
  
  lVar8 = *param_2;
  lVar7 = param_2[1];
  lVar4 = lVar7 - lVar8;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (lVar4 != 0) {
    lVar4 = lVar4 >> 4;
    if (0x30c30c30c30c30c < (ulong)(lVar4 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00debe10 to 00debe17 has its CatchHandler @ 00debe18 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00debcb0 to 00debcb7 has its CatchHandler @ 00debe18 */
    __s = (void *)FUN_0068b3fc(lVar4 * 0xf0f0f0f0f0f0f14);
    uVar10 = (lVar4 * 0xf0f0f0f0f0f0f14 - 0x54U) / 0x54;
    __n = uVar10 * 0x54 + 0x54;
    *param_1 = (long)__s;
    param_1[2] = (long)((long)__s + lVar4 * 0xf0f0f0f0f0f0f14);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
    if (__n != 0) {
      memset(__s,0,((uVar10 * 0x54) / 0x54) * 0x54 + 0x54);
    }
  }
  lVar4 = 0;
  do {
    lVar9 = lVar8;
    if (lVar7 != lVar8) {
      uVar10 = 0;
      do {
        plVar5 = (long *)(*param_3 + uVar10 * 0x18);
        lVar8 = *plVar5;
        lVar7 = plVar5[1];
        if (lVar8 == lVar7) {
          fVar12 = 3.4028235e+38;
        }
        else {
          lVar7 = lVar7 - lVar8;
          pfVar6 = (float *)(lVar8 + lVar4 * 4);
          fVar11 = 3.4028235e+38;
          do {
            fVar12 = *pfVar6;
            bVar1 = false;
            bVar2 = true;
            bVar3 = false;
            if (fVar12 < fVar11) {
              bVar1 = false;
              bVar2 = false;
              bVar3 = true;
              if (!NAN(fVar12)) {
                bVar1 = fVar12 < 0.0;
                bVar2 = fVar12 == 0.0;
                bVar3 = false;
              }
            }
            if (bVar2 || bVar1 != bVar3) {
              fVar12 = fVar11;
            }
            lVar7 = lVar7 + -0x54;
            pfVar6 = pfVar6 + 0x15;
            fVar11 = fVar12;
          } while (lVar7 != 0);
        }
        fVar12 = fVar12 / 15.0;
        if (1.0 < fVar12) {
          fVar12 = 1.0;
        }
        if (fVar12 <= 0.0) {
          fVar12 = 0.0;
        }
        *(float *)(*param_1 + uVar10 * 0x54 + lVar4 * 4) = 1.0 - fVar12;
        lVar9 = *param_2;
        lVar8 = param_2[1];
        uVar10 = uVar10 + 1;
      } while (uVar10 < (ulong)((lVar8 - lVar9 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
    lVar4 = lVar4 + 1;
    lVar7 = lVar8;
    lVar8 = lVar9;
  } while (lVar4 != 0x15);
  return;
}


// ==== 00debe38  FUN_00debe38  size=536

void FUN_00debe38(long *param_1,long *param_2,long *param_3,long *param_4,long *param_5)

{
  size_t __n;
  long lVar1;
  long lVar2;
  void *__s;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  float fVar8;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  lVar3 = lVar2 - lVar1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (lVar3 == 0) {
    __s = (void *)0x0;
  }
  else {
    lVar3 = lVar3 >> 4;
    if (0x30c30c30c30c30c < (ulong)(lVar3 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00dec048 to 00dec04f has its CatchHandler @ 00dec050 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00debea8 to 00debeaf has its CatchHandler @ 00dec050 */
    __s = (void *)FUN_0068b3fc(lVar3 * 0xf0f0f0f0f0f0f14);
    __n = ((lVar3 * 0xf0f0f0f0f0f0f14 - 0x54U) / 0x54) * 0x54 + 0x54;
    *param_1 = (long)__s;
    param_1[2] = (long)((long)__s + lVar3 * 0xf0f0f0f0f0f0f14);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  if (lVar2 != lVar1) {
    uVar4 = 0;
    while( true ) {
      puVar5 = (undefined8 *)((long)__s + uVar4 * 0x54);
      *(undefined4 *)(puVar5 + 10) = 0;
      puVar5[7] = 0;
      puVar5[6] = 0;
      puVar5[9] = 0;
      puVar5[8] = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar5[1] = 0;
      *puVar5 = 0;
      fVar8 = *(float *)(*param_4 + uVar4 * 4);
      if (5.0 <= fVar8) {
        plVar6 = (long *)(*param_3 + uVar4 * 0x18);
        plVar7 = (long *)*plVar6;
        plVar6 = (long *)plVar6[1];
        if (plVar7 != plVar6) {
          while( true ) {
            fVar8 = (*(float *)(*param_5 + uVar4 * 0x54 + *plVar7 * 4) / (fVar8 + fVar8)) / 0.15;
            if (1.0 < fVar8) {
              fVar8 = 1.0;
            }
            if (fVar8 <= 0.1) {
              fVar8 = 0.1;
            }
            *(float *)(*param_1 + uVar4 * 0x54 + *plVar7 * 4) = (fVar8 + -0.1) / -0.9 + 1.0;
            if (plVar6 + -2 == plVar7) break;
            fVar8 = *(float *)(*param_4 + uVar4 * 4);
            plVar7 = plVar7 + 2;
          }
        }
      }
      uVar4 = uVar4 + 1;
      if ((ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f) <= uVar4) break;
      __s = (void *)*param_1;
    }
  }
  return;
}


// ==== 00dec070  FUN_00dec070  size=952

void FUN_00dec070(float *param_1,undefined8 param_2,long param_3,long param_4)

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  undefined *puVar4;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  float fVar8;
  undefined1 auVar9 [16];
  byte *local_48;
  byte *local_40;
  
  auVar9 = NEON_fmov(0xbf800000,4);
  *(long *)(param_1 + 2) = auVar9._8_8_;
  *(long *)param_1 = auVar9._0_8_;
  param_1[4] = -1.0;
  puVar4 = PTR_DAT_019a1c70;
  FUN_00dec428(&local_48,PTR_DAT_019a1c70);
  uVar3 = (long)local_40 - (long)local_48;
  if (uVar3 == 0) {
    if (local_40 != (byte *)0x0) goto LAB_00dec14c;
  }
  else {
    uVar2 = uVar3;
    if (uVar3 < 2) {
      uVar2 = 1;
    }
    bVar1 = *(int *)(param_3 + (ulong)*local_48 * 4) == 0;
    if (bVar1) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *(float *)(param_4 + (ulong)*local_48 * 4) + 0.0;
    }
    uVar5 = (uint)!bVar1;
    if (1 < uVar3) {
      lVar6 = uVar2 - 1;
      pbVar7 = local_48;
      do {
        pbVar7 = pbVar7 + 1;
        if (*(int *)(param_3 + (ulong)*pbVar7 * 4) != 0) {
          uVar5 = uVar5 + 1;
          fVar8 = fVar8 + *(float *)(param_4 + (ulong)*pbVar7 * 4);
        }
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    local_40 = local_48;
    if (uVar5 != 0) {
      *param_1 = fVar8 / (float)(int)uVar5;
    }
LAB_00dec14c:
    free(local_40);
  }
  FUN_00dec428(&local_48,puVar4 + 0x18);
  uVar3 = (long)local_40 - (long)local_48;
  if (uVar3 == 0) {
    if (local_40 != (byte *)0x0) goto LAB_00dec1fc;
  }
  else {
    uVar2 = uVar3;
    if (uVar3 < 2) {
      uVar2 = 1;
    }
    bVar1 = *(int *)(param_3 + (ulong)*local_48 * 4) == 0;
    if (bVar1) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *(float *)(param_4 + (ulong)*local_48 * 4) + 0.0;
    }
    uVar5 = (uint)!bVar1;
    if (1 < uVar3) {
      lVar6 = uVar2 - 1;
      pbVar7 = local_48;
      do {
        pbVar7 = pbVar7 + 1;
        if (*(int *)(param_3 + (ulong)*pbVar7 * 4) != 0) {
          uVar5 = uVar5 + 1;
          fVar8 = fVar8 + *(float *)(param_4 + (ulong)*pbVar7 * 4);
        }
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    local_40 = local_48;
    if (uVar5 != 0) {
      param_1[1] = fVar8 / (float)(int)uVar5;
    }
LAB_00dec1fc:
    free(local_40);
  }
  FUN_00dec428(&local_48,puVar4 + 0x30);
  uVar3 = (long)local_40 - (long)local_48;
  if (uVar3 == 0) {
    if (local_40 != (byte *)0x0) goto LAB_00dec2ac;
  }
  else {
    uVar2 = uVar3;
    if (uVar3 < 2) {
      uVar2 = 1;
    }
    bVar1 = *(int *)(param_3 + (ulong)*local_48 * 4) == 0;
    if (bVar1) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *(float *)(param_4 + (ulong)*local_48 * 4) + 0.0;
    }
    uVar5 = (uint)!bVar1;
    if (1 < uVar3) {
      lVar6 = uVar2 - 1;
      pbVar7 = local_48;
      do {
        pbVar7 = pbVar7 + 1;
        if (*(int *)(param_3 + (ulong)*pbVar7 * 4) != 0) {
          uVar5 = uVar5 + 1;
          fVar8 = fVar8 + *(float *)(param_4 + (ulong)*pbVar7 * 4);
        }
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    local_40 = local_48;
    if (uVar5 != 0) {
      param_1[2] = fVar8 / (float)(int)uVar5;
    }
LAB_00dec2ac:
    free(local_40);
  }
  FUN_00dec428(&local_48,puVar4 + 0x48);
  uVar3 = (long)local_40 - (long)local_48;
  if (uVar3 == 0) {
    if (local_40 == (byte *)0x0) goto LAB_00dec364;
  }
  else {
    uVar2 = uVar3;
    if (uVar3 < 2) {
      uVar2 = 1;
    }
    bVar1 = *(int *)(param_3 + (ulong)*local_48 * 4) == 0;
    if (bVar1) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *(float *)(param_4 + (ulong)*local_48 * 4) + 0.0;
    }
    uVar5 = (uint)!bVar1;
    if (1 < uVar3) {
      lVar6 = uVar2 - 1;
      pbVar7 = local_48;
      do {
        pbVar7 = pbVar7 + 1;
        if (*(int *)(param_3 + (ulong)*pbVar7 * 4) != 0) {
          uVar5 = uVar5 + 1;
          fVar8 = fVar8 + *(float *)(param_4 + (ulong)*pbVar7 * 4);
        }
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    local_40 = local_48;
    if (uVar5 != 0) {
      param_1[3] = fVar8 / (float)(int)uVar5;
    }
  }
  free(local_40);
LAB_00dec364:
  FUN_00dec428(&local_48,puVar4 + 0x60);
  uVar3 = (long)local_40 - (long)local_48;
  if (uVar3 == 0) {
    local_48 = local_40;
    if (local_40 == (byte *)0x0) {
      return;
    }
  }
  else {
    uVar2 = uVar3;
    if (uVar3 < 2) {
      uVar2 = 1;
    }
    bVar1 = *(int *)(param_3 + (ulong)*local_48 * 4) == 0;
    if (bVar1) {
      fVar8 = 0.0;
    }
    else {
      fVar8 = *(float *)(param_4 + (ulong)*local_48 * 4) + 0.0;
    }
    uVar5 = (uint)!bVar1;
    if (1 < uVar3) {
      lVar6 = uVar2 - 1;
      pbVar7 = local_48;
      do {
        pbVar7 = pbVar7 + 1;
        if (*(int *)(param_3 + (ulong)*pbVar7 * 4) != 0) {
          uVar5 = uVar5 + 1;
          fVar8 = fVar8 + *(float *)(param_4 + (ulong)*pbVar7 * 4);
        }
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    if (uVar5 != 0) {
      param_1[4] = fVar8 / (float)(int)uVar5;
    }
  }
  free(local_48);
  return;
}


// ==== 00dec428  FUN_00dec428  size=128

void FUN_00dec428(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00dec4a0 to 00dec4a7 has its CatchHandler @ 00dec4a8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00dec454 to 00dec45b has its CatchHandler @ 00dec4a8 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (long)__dest + lVar1;
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00dec4c8  FUN_00dec4c8  size=524

float FUN_00dec4c8(undefined8 param_1,long param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  float *pfVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *local_60;
  float *local_58;
  float *local_50;
  undefined1 auStack_48 [8];
  
  if (((DAT_019cb5e0 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_019cb5e0), iVar5 != 0)) {
    DAT_019cb628 = (byte *)0x0;
    DAT_019cb630 = (byte *)0x0;
    DAT_019cb638 = (byte *)0x0;
                    /* try { // try from 00dec674 to 00dec67b has its CatchHandler @ 00dec6d4 */
    pbVar6 = (byte *)FUN_0068b3fc(7);
    DAT_019cb630 = pbVar6 + 7;
    DAT_019cb628 = pbVar6;
    pbVar6[0] = 5;
    pbVar6[1] = 0x14;
    pbVar6[2] = 6;
    pbVar6[3] = 8;
    pbVar6[4] = 0xb;
    pbVar6[5] = 0xe;
    pbVar6[6] = 0x11;
    DAT_019cb638 = DAT_019cb630;
    __cxa_atexit(FUN_0068b1f4,&DAT_019cb628,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_019cb5e0);
  }
  pbVar4 = DAT_019cb630;
  pbVar6 = DAT_019cb628;
  local_60 = (float *)0x0;
  local_58 = (float *)0x0;
  local_50 = (float *)0x0;
  uVar2 = (long)DAT_019cb630 - (long)DAT_019cb628;
  pfVar3 = local_60;
  if (uVar2 != 0) {
    if (uVar2 >> 0x3e != 0) {
                    /* try { // try from 00dec6c8 to 00dec6d3 has its CatchHandler @ 00dec6ec */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00dec51c to 00dec523 has its CatchHandler @ 00dec6ec */
    local_60 = (float *)FUN_0068b3fc(uVar2 * 4);
    local_50 = local_60 + uVar2;
    pfVar3 = local_60;
  }
  for (; local_58 = pfVar3, pbVar6 != pbVar4; pbVar6 = pbVar6 + 1) {
    if (*(int *)(param_2 + (ulong)*pbVar6 * 4) != 0) {
      if (local_58 == local_50) {
                    /* try { // try from 00dec588 to 00dec58f has its CatchHandler @ 00dec6f0 */
        FUN_00705744(&local_60);
      }
      else {
        *local_58 = *(float *)(param_3 + (ulong)*pbVar6 * 4);
        local_58 = local_58 + 1;
      }
    }
    pfVar3 = local_58;
  }
                    /* try { // try from 00dec598 to 00dec59f has its CatchHandler @ 00dec6ec */
  FUN_018f4588(local_60,local_58,auStack_48);
  uVar2 = (long)local_58 - (long)local_60;
  if (uVar2 == 0) {
    fVar9 = 0.0;
    fVar8 = 0.0;
    fVar11 = 0.0;
    fVar10 = 0.0;
    local_58 = local_58;
    if (local_58 == (float *)0x0) goto LAB_00dec630;
  }
  else {
    uVar7 = uVar2;
    if ((long)uVar2 < 0) {
      uVar7 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar7) {
      uVar7 = 1;
    }
    uVar1 = (long)local_60 - (long)local_58;
    if ((long)local_60 - (long)local_58 <= (long)uVar2) {
      uVar1 = uVar2;
    }
    uVar7 = uVar7 * (uVar1 >> 2);
    fVar8 = *local_60 + 0.0;
    uVar2 = uVar7;
    if (uVar7 < 2) {
      uVar2 = 1;
    }
    fVar10 = 1.0;
    local_58 = local_60;
    if (1 < uVar7) {
      fVar10 = 1.0;
      uVar7 = 1;
      do {
        pfVar3 = local_60 + uVar7;
        uVar7 = uVar7 + 1;
        fVar10 = fVar10 + (float)uVar7;
        fVar8 = *pfVar3 + (float)uVar7 * fVar8;
      } while (uVar2 != uVar7);
    }
  }
  free(local_58);
  fVar9 = fVar8;
  fVar11 = fVar10;
LAB_00dec630:
  fVar8 = -1.0;
  if (fVar11 != 0.0) {
    fVar8 = fVar9 / fVar11;
  }
  return fVar8;
}


// ==== 00dec70c  FUN_00dec70c  size=12

void FUN_00dec70c(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  return;
}


// ==== 00dec718  FUN_00dec718  size=424

byte FUN_00dec718(float param_1,long *param_2,long param_3,long *param_4,long *param_5)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  byte bVar8;
  byte bVar9;
  float fVar10;
  undefined1 auStack_90 [16];
  float local_80;
  float local_7c;
  float local_78;
  
  if (param_1 == -1.0) {
    bVar8 = 0;
  }
  else {
    lVar3 = *param_2;
    if (param_2[1] == lVar3) {
      bVar8 = 1;
    }
    else {
      lVar4 = 0;
      lVar5 = 0;
      lVar6 = 0;
      uVar7 = 0;
      bVar9 = 1;
      do {
        uVar2 = FUN_00e4b288(*param_4 + lVar6);
        bVar8 = bVar9;
        if (((uVar2 & 1) != 0) &&
           (plVar1 = (long *)(*(long *)(param_3 + 0x90) + lVar4), *plVar1 != plVar1[1])) {
          FUN_00e9bb70(auStack_90,lVar3 + lVar5,param_3 + 0x20);
          FUN_00e9bba4(&local_80,lVar3 + lVar5,auStack_90);
          if ((0.0 <= local_80) &&
             (((fVar10 = (float)NEON_ucvtf(*(undefined4 *)(lVar3 + lVar5 + 0x50)), local_80 < fVar10
               && (0.0 <= local_7c)) &&
              (fVar10 = (float)NEON_ucvtf(*(undefined4 *)(lVar3 + lVar5 + 0x54)), local_7c < fVar10)
              ))) {
            bVar8 = 0;
            if ((1500.0 < local_78) || (bVar8 = 0, local_78 < 10.0)) goto LAB_00dec7e0;
          }
          bVar8 = bVar9 & *(float *)(*param_5 + uVar7 * 4) <= 0.15;
        }
LAB_00dec7e0:
        lVar3 = *param_2;
        uVar7 = uVar7 + 1;
        lVar6 = lVar6 + 0x348;
        lVar5 = lVar5 + 0x110;
        lVar4 = lVar4 + 0x18;
        bVar9 = bVar8;
      } while (uVar7 < (ulong)((param_2[1] - lVar3 >> 4) * -0xf0f0f0f0f0f0f0f));
    }
  }
  return bVar8;
}


// ==== 00dec8c0  FUN_00dec8c0  size=2268

void FUN_00dec8c0(float *param_1,long *param_2,float *param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,undefined8 param_7)

{
  undefined4 *puVar1;
  long *plVar2;
  int iVar3;
  bool bVar4;
  undefined8 *__ptr;
  undefined8 *puVar5;
  void *pvVar6;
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
  void *pvVar32;
  bool bVar33;
  void *pvVar34;
  float *__ptr_00;
  float *extraout_x0;
  float *pfVar35;
  undefined8 uVar36;
  float *pfVar37;
  float *pfVar38;
  float *pfVar39;
  long lVar40;
  long lVar41;
  ulong uVar42;
  undefined1 *puVar43;
  undefined8 *puVar44;
  float *pfVar45;
  float *pfVar46;
  long *plVar47;
  long *plVar48;
  undefined8 *puVar49;
  ulong uVar50;
  size_t __n;
  float fVar51;
  undefined1 auVar52 [16];
  undefined8 uVar53;
  undefined4 uVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float *local_3d0;
  float *local_3c8;
  float local_3b8;
  float fStack_3b4;
  float local_3b0;
  float fStack_3ac;
  float fStack_3a8;
  undefined4 uStack_3a4;
  float *local_3a0;
  float *pfStack_398;
  float local_390;
  void *local_388;
  void *local_380;
  void *local_370;
  void *local_368;
  undefined8 local_360;
  void *local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 *local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  float local_328 [22];
  undefined8 local_2d0;
  void *pvStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  ulong local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined1 auStack_1d4 [4];
  void *local_1d0;
  void *local_1c8;
  void *local_1c0;
  undefined1 auStack_1b8 [256];
  void *local_b8;
  void *local_b0;
  void *local_a8;
  
  local_b0 = (void *)0x0;
  local_b8 = (void *)0x0;
  local_a8 = (void *)0x0;
  if (param_2[1] - *param_2 != 0) {
    lVar40 = param_2[1] - *param_2 >> 4;
    if (0x104104104104104 < (ulong)(lVar40 * -0xf0f0f0f0f0f0f0f)) {
                    /* try { // try from 00ded18c to 00ded193 has its CatchHandler @ 00ded2c4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_b8);
    }
                    /* try { // try from 00dec950 to 00dec957 has its CatchHandler @ 00ded2c4 */
    pvVar34 = (void *)FUN_0068b3fc(lVar40 * 0x2d2d2d2d2d2d2d3c);
    __n = ((lVar40 * 0x2d2d2d2d2d2d2d3c - 0xfcU) / 0xfc) * 0xfc + 0xfc;
    local_a8 = (void *)((long)pvVar34 + lVar40 * 0x2d2d2d2d2d2d2d3c);
    local_b8 = pvVar34;
    memset(pvVar34,0,__n);
    local_b0 = (void *)((long)pvVar34 + __n);
  }
                    /* try { // try from 00dec9ac to 00dec9bb has its CatchHandler @ 00ded2a4 */
  FUN_00e4b7c0(auStack_1b8,param_4,param_7,param_5 + 0x10);
  lVar40 = *param_2;
  local_1c8 = (void *)0x0;
  local_1d0 = (void *)0x0;
  local_1c0 = (void *)0x0;
  if (param_2[1] - lVar40 == 0) {
    local_280 = local_280 & 0xffffffff00000000;
    uStack_298 = 0;
    local_2a0 = 0;
    uStack_288 = 0;
    uStack_290 = 0;
    uStack_2b8 = 0;
    local_2c0 = 0;
    uStack_2a8 = 0;
    local_2b0 = 0;
    pvStack_2c8 = (void *)0x0;
    local_2d0 = (void *)0x0;
  }
  else {
    lVar41 = param_2[1] - lVar40 >> 4;
    if ((ulong)(lVar41 * -0xf0f0f0f0f0f0f0f) >> 0x3e != 0) {
                    /* try { // try from 00ded194 to 00ded19b has its CatchHandler @ 00ded2ac */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_1d0);
    }
                    /* try { // try from 00dec9f4 to 00dec9fb has its CatchHandler @ 00ded2ac */
    local_1d0 = (void *)FUN_0068b3fc(lVar41 * -0x3c3c3c3c3c3c3c3c);
    pvVar34 = (void *)((long)local_1d0 + lVar41 * -0x3c3c3c3c3c3c3c3c);
    local_1c0 = pvVar34;
    memset(local_1d0,0,lVar41 * -0x3c3c3c3c3c3c3c3c);
    uVar50 = 0;
    local_1c8 = pvVar34;
    do {
                    /* try { // try from 00deca5c to 00deca67 has its CatchHandler @ 00ded2dc */
      FUN_00e4b2f0(&local_2d0,auStack_1b8,lVar40 + uVar50 * 0x110);
      pvVar32 = local_b8;
      uVar31 = uStack_1e8;
      uVar30 = local_1f0;
      uVar29 = uStack_1f8;
      uVar28 = uStack_200;
      uVar27 = uStack_208;
      uVar26 = local_210;
      uVar25 = uStack_218;
      uVar24 = local_220;
      uVar23 = uStack_228;
      uVar22 = uStack_230;
      uVar21 = uStack_238;
      uVar20 = local_240;
      uVar19 = uStack_248;
      uVar18 = local_250;
      uVar17 = uStack_258;
      uVar16 = uStack_260;
      uVar15 = uStack_268;
      uVar14 = local_270;
      uVar13 = uStack_278;
      uVar42 = local_280;
      uVar12 = uStack_288;
      uVar11 = uStack_290;
      uVar10 = uStack_298;
      uVar9 = local_2a0;
      uVar8 = uStack_2a8;
      uVar7 = local_2b0;
      uVar53 = uStack_2b8;
      uVar36 = local_2c0;
      pvVar6 = pvStack_2c8;
      pvVar34 = local_2d0;
      puVar43 = (undefined1 *)((long)local_b8 + uVar50 * 0xfc);
      if ((&local_2d0 < puVar43 + 0xfc) && (puVar43 < auStack_1d4)) {
        lVar40 = 0;
      }
      else {
        puVar44 = (undefined8 *)((long)local_b8 + uVar50 * 0xfc);
        pvStack_2c8 = (void *)puVar44[1];
        local_2d0 = (void *)*puVar44;
        uStack_2b8 = puVar44[3];
        local_2c0 = puVar44[2];
        uStack_2a8 = puVar44[5];
        local_2b0 = puVar44[4];
        puVar44[3] = uVar53;
        puVar44[2] = uVar36;
        puVar44[5] = uVar8;
        puVar44[4] = uVar7;
        puVar44[1] = pvVar6;
        *puVar44 = pvVar34;
        uStack_298 = puVar44[7];
        local_2a0 = puVar44[6];
        uStack_288 = puVar44[9];
        uStack_290 = puVar44[8];
        uStack_278 = puVar44[0xb];
        local_280 = puVar44[10];
        puVar44[9] = uVar12;
        puVar44[8] = uVar11;
        puVar44[0xb] = uVar13;
        puVar44[10] = uVar42;
        puVar44[7] = uVar10;
        puVar44[6] = uVar9;
        uStack_268 = puVar44[0xd];
        local_270 = puVar44[0xc];
        uStack_258 = puVar44[0xf];
        uStack_260 = puVar44[0xe];
        uStack_248 = puVar44[0x11];
        local_250 = puVar44[0x10];
        puVar44[0xf] = uVar17;
        puVar44[0xe] = uVar16;
        puVar44[0x11] = uVar19;
        puVar44[0x10] = uVar18;
        puVar44[0xd] = uVar15;
        puVar44[0xc] = uVar14;
        uStack_238 = puVar44[0x13];
        local_240 = puVar44[0x12];
        uStack_228 = puVar44[0x15];
        uStack_230 = puVar44[0x14];
        uStack_218 = puVar44[0x17];
        local_220 = puVar44[0x16];
        puVar44[0x15] = uVar23;
        puVar44[0x14] = uVar22;
        puVar44[0x17] = uVar25;
        puVar44[0x16] = uVar24;
        puVar44[0x13] = uVar21;
        puVar44[0x12] = uVar20;
        uStack_208 = puVar44[0x19];
        local_210 = puVar44[0x18];
        uStack_1f8 = puVar44[0x1b];
        uStack_200 = puVar44[0x1a];
        uStack_1e8 = puVar44[0x1d];
        local_1f0 = puVar44[0x1c];
        puVar44[0x1b] = uVar29;
        puVar44[0x1a] = uVar28;
        puVar44[0x1d] = uVar31;
        puVar44[0x1c] = uVar30;
        puVar44[0x19] = uVar27;
        puVar44[0x18] = uVar26;
        lVar40 = 0x14;
      }
      lVar40 = lVar40 * 0xc;
      do {
        puVar1 = (undefined4 *)((long)pvVar32 + lVar40 + uVar50 * 0xfc + 4);
        uVar54 = *(undefined4 *)((long)&local_2d0 + lVar40);
        *(undefined4 *)((long)&local_2d0 + lVar40) = puVar1[-1];
        puVar1[-1] = uVar54;
        uVar54 = *(undefined4 *)((long)&local_2d0 + lVar40 + 4);
        lVar41 = lVar40 + 0xc;
        *(undefined4 *)((long)&local_2d0 + lVar40 + 4) = *puVar1;
        *puVar1 = uVar54;
        uVar54 = *(undefined4 *)((long)&pvStack_2c8 + lVar40);
        *(undefined4 *)((long)&pvStack_2c8 + lVar40) = puVar1[1];
        puVar1[1] = uVar54;
        lVar40 = lVar41;
      } while (lVar41 != 0xfc);
      local_2d0 = (void *)0x0;
      pvStack_2c8 = (void *)0x0;
      local_2c0 = 0;
                    /* try { // try from 00decba0 to 00decbab has its CatchHandler @ 00ded2e4 */
      FUN_00e4b4a0(local_328,(void *)((long)local_b8 + uVar50 * 0xfc),&local_2d0);
      *(float *)((long)local_1d0 + uVar50 * 4) = local_328[2];
      if (local_2d0 != (void *)0x0) {
        pvStack_2c8 = local_2d0;
        free(local_2d0);
      }
      pvVar34 = local_1d0;
      lVar40 = *param_2;
      uVar50 = uVar50 + 1;
      uVar42 = (param_2[1] - lVar40 >> 4) * -0xf0f0f0f0f0f0f0f;
    } while (uVar50 < uVar42);
    local_280 = local_280 & 0xffffffff00000000;
    uStack_298 = 0;
    local_2a0 = 0;
    uStack_288 = 0;
    uStack_290 = 0;
    uStack_2b8 = 0;
    local_2c0 = 0;
    uStack_2a8 = 0;
    local_2b0 = 0;
    pvStack_2c8 = (void *)0x0;
    local_2d0 = (void *)0x0;
    if (param_2[1] - lVar40 != 0) {
      lVar41 = *(long *)(param_5 + 0x90);
      bVar4 = false;
      lVar40 = 0;
LAB_00decc0c:
      plVar47 = (long *)(lVar41 + 8 + lVar40 * 0x18);
      do {
        if (5.0 <= *(float *)((long)pvVar34 + lVar40 * 4)) {
          plVar2 = (long *)*plVar47;
          plVar48 = (long *)plVar47[-1];
          if ((long *)plVar47[-1] != plVar2) goto LAB_00decc3c;
        }
        lVar40 = lVar40 + 1;
        plVar47 = plVar47 + 3;
        if (uVar42 - lVar40 == 0) {
          if (bVar4) goto LAB_00decc70;
          break;
        }
      } while( true );
    }
  }
  auVar52 = NEON_fmov(0xbf800000,4);
  uVar53 = auVar52._8_8_;
  *(undefined8 *)(param_1 + 2) = uVar53;
  uVar36 = auVar52._0_8_;
  *(undefined8 *)param_1 = uVar36;
  *(undefined8 *)(param_1 + 6) = uVar53;
  *(undefined8 *)(param_1 + 4) = uVar36;
  *(undefined8 *)(param_1 + 10) = uVar53;
  *(undefined8 *)(param_1 + 8) = uVar36;
  goto LAB_00decdf4;
LAB_00decc3c:
  do {
    plVar47 = plVar48 + 2;
    *(int *)((long)&local_2d0 + *plVar48 * 4) = *(int *)((long)&local_2d0 + *plVar48 * 4) + 1;
    plVar48 = plVar47;
  } while (plVar2 != plVar47);
  bVar33 = uVar42 - 1 == lVar40;
  lVar40 = lVar40 + 1;
  bVar4 = true;
  if (bVar33) goto LAB_00decc70;
  goto LAB_00decc0c;
LAB_00decc70:
  param_5 = param_5 + 0x90;
  local_340 = (undefined8 *)0x0;
  local_338 = 0;
  uStack_330 = 0;
  local_358 = (void *)0x0;
  uStack_350 = 0;
  local_348 = 0;
  local_370 = (void *)0x0;
  local_368 = (void *)0x0;
  local_360 = 0;
                    /* try { // try from 00decc8c to 00decc9f has its CatchHandler @ 00ded224 */
  FUN_00deb904(&local_3a0,param_2,param_5,param_6);
                    /* try { // try from 00decca0 to 00deccb3 has its CatchHandler @ 00ded1cc */
  FUN_00deb464(&local_3b8,param_2,param_5,param_6);
  puVar44 = (undefined8 *)CONCAT44(fStack_3b4,local_3b8);
  puVar49 = (undefined8 *)CONCAT44(fStack_3ac,local_3b0);
  auVar52._8_4_ = fStack_3a8;
  auVar52._0_8_ = puVar49;
  auVar52._12_4_ = uStack_3a4;
  uStack_330 = auVar52._8_8_;
                    /* try { // try from 00deccc8 to 00deccd7 has its CatchHandler @ 00ded1bc */
  local_340 = puVar44;
  FUN_00debc48(&local_3b8,param_2,&local_340);
                    /* try { // try from 00deccd8 to 00deccf7 has its CatchHandler @ 00ded1a4 */
  FUN_00deb140(param_2,&local_370,&local_358,param_5,param_6,&local_b8,&local_1d0);
                    /* try { // try from 00deccf8 to 00decd0f has its CatchHandler @ 00ded1a0 */
  FUN_00debe38(&local_3d0,param_2,param_5,&local_1d0,&local_358);
  __ptr_00 = (float *)CONCAT44(fStack_3b4,local_3b8);
  lVar40 = 0;
  pfVar45 = local_3a0;
  pfVar46 = __ptr_00;
  pfVar35 = local_3d0;
  do {
    iVar3 = *(int *)((long)&local_2d0 + lVar40 * 4);
    if (iVar3 != 0) {
      if (param_2[1] - *param_2 == 0) {
        fVar57 = 0.0;
        fVar55 = 0.0;
      }
      else {
        uVar50 = 0;
        fVar55 = 0.0;
        fVar57 = 0.0;
        pfVar37 = pfVar46;
        pfVar38 = pfVar45;
        pfVar39 = pfVar35;
        do {
          uVar50 = uVar50 + 1;
          fVar55 = fVar55 + (1.0 - *pfVar37) + *pfVar38 * *pfVar37;
          fVar57 = fVar57 + *pfVar39;
          pfVar37 = pfVar37 + 0x15;
          pfVar38 = pfVar38 + 0x15;
          pfVar39 = pfVar39 + 0x15;
        } while (uVar50 < (ulong)((param_2[1] - *param_2 >> 4) * -0xf0f0f0f0f0f0f0f));
      }
      fVar59 = (float)iVar3;
      local_328[lVar40] = (fVar57 / fVar59) * (fVar55 / fVar59);
    }
    lVar40 = lVar40 + 1;
    pfVar35 = pfVar35 + 1;
    pfVar45 = pfVar45 + 1;
    pfVar46 = pfVar46 + 1;
  } while (lVar40 != 0x15);
  if (local_3d0 != (float *)0x0) {
    local_3c8 = local_3d0;
    free(local_3d0);
    __ptr_00 = (float *)CONCAT44(fStack_3b4,local_3b8);
  }
  if (__ptr_00 != (float *)0x0) {
    local_3b0 = SUB84(__ptr_00,0);
    fStack_3ac = (float)((ulong)__ptr_00 >> 0x20);
    free(__ptr_00);
  }
  if (local_388 != (void *)0x0) {
    local_380 = local_388;
    free(local_388);
  }
  pfVar35 = local_3a0;
  if (local_3a0 != (float *)0x0) {
    pfStack_398 = local_3a0;
    free(local_3a0);
    pfVar35 = extraout_x0;
  }
                    /* try { // try from 00dece88 to 00dece97 has its CatchHandler @ 00ded19c */
  uVar36 = FUN_00dec070(&local_3a0,pfVar35,&local_2d0,local_328);
                    /* try { // try from 00dece98 to 00decf37 has its CatchHandler @ 00ded23c */
  fVar57 = (float)FUN_00dec4c8(uVar36,&local_2d0,local_328);
  pfVar35 = pfStack_398;
  fVar55 = fVar57;
  if ((fVar57 != -1.0) && (fVar59 = *param_3, fVar59 <= fVar57)) {
    fVar55 = (fVar59 - fVar57) + 1.0 + 0.125;
    fVar55 = fVar57 + fVar55 * fVar59 * (1.0 - fVar55);
  }
  FUN_00deaff0(&local_3b8,&local_3a0,param_3 + 1);
  fVar60 = fStack_3ac;
  fVar59 = local_3b0;
  *param_3 = fVar55;
  param_3[1] = local_3b8;
  param_3[2] = fStack_3b4;
  param_3[3] = local_3b0;
  param_3[4] = fStack_3ac;
  param_3[5] = fStack_3a8;
  if ((void **)(param_3 + 6) != &local_370) {
    FUN_006e18bc(param_3 + 6,local_370,local_368);
  }
  fVar51 = -1.0;
  fVar56 = -1.0;
  if (fVar55 == -1.0) {
    if (local_3b8 == -1.0) goto LAB_00decf50;
LAB_00ded040:
    fVar51 = local_3b8 * 0.89286;
    if (0.7 <= local_3b8) {
      fVar51 = (local_3b8 + -5.0) * 0.25;
    }
    if (fStack_3b4 != -1.0) goto LAB_00ded088;
LAB_00decf60:
    fVar55 = -1.0;
    if (fVar59 == -1.0) goto LAB_00decf68;
LAB_00ded0c8:
    fVar58 = fVar59 * 0.89286;
    if (0.7 <= fVar59) {
      fVar58 = (fVar59 + -5.0) * 0.25;
    }
    if (fVar60 != -1.0) goto LAB_00ded110;
LAB_00decf78:
    fVar59 = -1.0;
  }
  else {
    fVar56 = fVar55 * 0.89286;
    if (0.7 <= fVar55) {
      fVar56 = (fVar55 + -5.0) * 0.25;
    }
    if (local_3b8 != -1.0) goto LAB_00ded040;
LAB_00decf50:
    if (fStack_3b4 == -1.0) goto LAB_00decf60;
LAB_00ded088:
    fVar55 = fStack_3b4 * 0.89286;
    if (0.7 <= fStack_3b4) {
      fVar55 = (fStack_3b4 + -5.0) * 0.25;
    }
    if (fVar59 != -1.0) goto LAB_00ded0c8;
LAB_00decf68:
    fVar58 = -1.0;
    if (fVar60 == -1.0) goto LAB_00decf78;
LAB_00ded110:
    fVar59 = fVar60 * 0.89286;
    if (0.7 <= fVar60) {
      fVar59 = (fVar60 + -5.0) * 0.25;
    }
  }
  fVar60 = -1.0;
  if (fStack_3a8 != -1.0) {
    fVar60 = fStack_3a8 * 0.89286;
    if (0.7 <= fStack_3a8) {
      fVar60 = (fStack_3a8 + -5.0) * 0.25;
    }
  }
  *param_1 = fVar57;
  param_1[1] = fVar56;
  param_1[6] = local_390;
  param_1[7] = fVar51;
  param_1[8] = fVar55;
  param_1[9] = fVar58;
  *(float **)(param_1 + 4) = pfVar35;
  *(float **)(param_1 + 2) = local_3a0;
  param_1[10] = fVar59;
  param_1[0xb] = fVar60;
  if (local_370 != (void *)0x0) {
    local_368 = local_370;
    free(local_370);
  }
  if (local_358 != (void *)0x0) {
    free(local_358);
  }
  __ptr = puVar44;
  if (puVar44 != (undefined8 *)0x0) {
    while (puVar5 = puVar49, puVar5 != puVar44) {
      puVar49 = puVar5 + -3;
      pvVar34 = (void *)*puVar49;
      __ptr = local_340;
      if (pvVar34 != (void *)0x0) {
        puVar5[-2] = pvVar34;
        free(pvVar34);
        __ptr = local_340;
      }
    }
    free(__ptr);
  }
LAB_00decdf4:
  if (local_1d0 != (void *)0x0) {
    local_1c8 = local_1d0;
    free(local_1d0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  return;
}


// ==== 00ded324  FUN_00ded324  size=200

void FUN_00ded324(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 2;
    if (0x30c30c30c30c30c < (ulong)(lVar1 * -0x30c30c30c30c30c3)) {
                    /* try { // try from 00ded3e4 to 00ded3eb has its CatchHandler @ 00ded3ec */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ded37c to 00ded37f has its CatchHandler @ 00ded3ec */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x54) * 0x54);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00ded40c  FUN_00ded40c  size=320

void FUN_00ded40c(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x30c30c30c30c30c3 + 1;
  if (0x30c30c30c30c30c < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 2;
  uVar4 = lVar3 * -0x6186186186186186;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x186186186186185 < (ulong)(lVar3 * -0x30c30c30c30c30c3)) {
    uVar1 = 0x30c30c30c30c30c;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x30c30c30c30c30c < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0x54);
  }
  uVar5 = *param_2;
  uVar7 = param_2[3];
  uVar6 = param_2[2];
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 2) * 4);
  puVar2[1] = param_2[1];
  *puVar2 = uVar5;
  puVar2[3] = uVar7;
  puVar2[2] = uVar6;
  uVar10 = param_2[7];
  uVar9 = param_2[6];
  uVar6 = param_2[9];
  uVar5 = param_2[8];
  uVar8 = param_2[5];
  uVar7 = param_2[4];
  *(undefined4 *)(puVar2 + 10) = *(undefined4 *)(param_2 + 10);
  puVar2[7] = uVar10;
  puVar2[6] = uVar9;
  puVar2[9] = uVar6;
  puVar2[8] = uVar5;
  puVar2[5] = uVar8;
  puVar2[4] = uVar7;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = (long)puVar2 + 0x54;
  param_1[2] = lVar3 + uVar1 * 0x54;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00ded54c  FUN_00ded54c  size=376

void FUN_00ded54c(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *__ptr_00;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  
  lVar6 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 3;
  uVar3 = lVar2 * 0x5555555555555556;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x555555555555554 < (ulong)(lVar2 * -0x5555555555555555)) {
    uVar1 = 0xaaaaaaaaaaaaaaa;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x18);
  }
  puVar7 = (undefined8 *)(lVar2 + lVar6 * 8);
                    /* try { // try from 00ded5e8 to 00ded5f3 has its CatchHandler @ 00ded6c4 */
  FUN_00ded324(puVar7,param_2);
  __ptr_00 = (undefined8 *)*param_1;
  lVar2 = lVar2 + uVar1 * 0x18;
  puVar4 = (undefined8 *)param_1[1];
  puVar8 = puVar7;
  if ((undefined8 *)param_1[1] == __ptr_00) {
    *param_1 = (long)puVar7;
    param_1[1] = (long)(puVar7 + 3);
    param_1[2] = lVar2;
  }
  else {
    do {
      puVar9 = puVar8 + -3;
      *puVar9 = 0;
      puVar8[-2] = 0;
      puVar8[-1] = 0;
      puVar5 = puVar4 + -3;
      *puVar9 = *puVar5;
      puVar8[-2] = puVar4[-2];
      puVar8[-1] = puVar4[-1];
      *puVar5 = 0;
      puVar4[-2] = 0;
      puVar4[-1] = 0;
      puVar4 = puVar5;
      puVar8 = puVar9;
    } while (__ptr_00 != puVar5);
    __ptr_00 = (undefined8 *)*param_1;
    puVar4 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar9;
    param_1[1] = (long)(puVar7 + 3);
    param_1[2] = lVar2;
    while (puVar8 = puVar4, puVar8 != __ptr_00) {
      puVar4 = puVar8 + -3;
      __ptr = (void *)*puVar4;
      if (__ptr != (void *)0x0) {
        puVar8[-2] = __ptr;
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


// ==== 00ded794  FUN_00ded794  size=216

void FUN_00ded794(char *param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  
  cVar1 = *param_1;
  if (cVar1 == '\0') {
    uVar4 = 0;
  }
  else if (cVar1 == '\x01') {
    uVar4 = *(ulong *)(*(long *)(param_1 + 8) + 0x10);
  }
  else if (cVar1 == '\x02') {
    uVar4 = (*(long **)(param_1 + 8))[1] - **(long **)(param_1 + 8) >> 4;
  }
  else {
    uVar4 = 1;
  }
  lVar3 = *param_2;
  lVar6 = param_2[1];
  uVar5 = lVar6 - lVar3 >> 3;
  if (uVar4 < uVar5 || uVar4 - uVar5 == 0) {
    if (uVar4 < uVar5) {
      lVar6 = lVar3 + uVar4 * 8;
      param_2[1] = lVar6;
    }
  }
  else {
    FUN_00764a98(param_2,uVar4 - uVar5);
    lVar3 = *param_2;
    lVar6 = param_2[1];
  }
  if (lVar6 != lVar3) {
    lVar6 = 0;
    uVar4 = 0;
    do {
      uVar2 = FUN_006e6528(param_1,uVar4);
      FUN_01733ab0(uVar2,*param_2 + lVar6);
      uVar4 = uVar4 + 1;
      lVar6 = lVar6 + 8;
    } while (uVar4 < (ulong)(param_2[1] - *param_2 >> 3));
  }
  return;
}


