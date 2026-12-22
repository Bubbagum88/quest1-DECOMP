// module-slam part 109 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ba3894  FUN_00ba3894  [none]
//   00ba42c0  FUN_00ba42c0  [none]
//   00ba435c  FUN_00ba435c  [none]
//   00ba4698  FUN_00ba4698  [none]
//   00ba475c  FUN_00ba475c  [none]
//   00ba47fc  FUN_00ba47fc  [none]
//   00ba48a4  FUN_00ba48a4  [none]
//   00ba498c  FUN_00ba498c  [none]
//   00ba53c0  FUN_00ba53c0  [none]
//   00ba545c  FUN_00ba545c  [none]
//   00ba5798  FUN_00ba5798  [none]
//   00ba585c  FUN_00ba585c  [none]
//   00ba58d0  FUN_00ba58d0  [none]
//   00ba594c  FUN_00ba594c  [none]
//   00ba5a34  FUN_00ba5a34  [none]
//   00ba6464  FUN_00ba6464  [none]
//   00ba6500  FUN_00ba6500  [none]
//   00ba683c  FUN_00ba683c  [none]
//   00ba6900  FUN_00ba6900  [none]
//   00ba69b4  FUN_00ba69b4  [none]
//   00ba6a70  FUN_00ba6a70  [none]
//   00ba6b58  FUN_00ba6b58  [none]
//   00ba758c  FUN_00ba758c  [none]
//   00ba7628  FUN_00ba7628  [none]
//   00ba7964  FUN_00ba7964  [none]
//   00ba7a28  FUN_00ba7a28  [none]
//   00ba7ad8  FUN_00ba7ad8  [none]
//   00ba7b90  FUN_00ba7b90  [none]
//   00ba7c78  FUN_00ba7c78  [none]
//   00ba86a8  FUN_00ba86a8  [none]
//   00ba8744  FUN_00ba8744  [none]
//   00ba8a80  FUN_00ba8a80  [none]
//   00ba8b44  FUN_00ba8b44  [none]
//   00ba8bc4  FUN_00ba8bc4  [none]
//   00ba8c4c  FUN_00ba8c4c  [none]
//   00ba8d34  FUN_00ba8d34  [none]
//   00ba8df0  FUN_00ba8df0  [none]
//   00ba9824  FUN_00ba9824  [none]
//   00ba98c0  FUN_00ba98c0  [none]
//   00ba9bfc  FUN_00ba9bfc  [none]
//   00ba9cc0  FUN_00ba9cc0  [none]
//   00ba9d40  FUN_00ba9d40  [none]
//   00ba9dc8  FUN_00ba9dc8  [none]
//   00ba9eb0  FUN_00ba9eb0  [none]
//   00ba9fa0  FUN_00ba9fa0  [none]
//   00baa9d0  FUN_00baa9d0  [none]
//   00baaa6c  FUN_00baaa6c  [none]
//   00baada8  FUN_00baada8  [none]
//   00baae6c  FUN_00baae6c  [none]
//   00baaf0c  FUN_00baaf0c  [none]
//   00baafb4  FUN_00baafb4  [none]
//   00bab09c  FUN_00bab09c  [none]
//   00babad0  FUN_00babad0  [none]
//   00babb6c  FUN_00babb6c  [none]
//   00babea8  FUN_00babea8  [none]
//   00babf6c  FUN_00babf6c  [none]
//   00babfe0  FUN_00babfe0  [none]
//   00bac05c  FUN_00bac05c  [none]
//   00bac144  FUN_00bac144  [none]
//   00bacb74  FUN_00bacb74  [none]
//   00bacc10  FUN_00bacc10  [none]
//   00bacf4c  FUN_00bacf4c  [none]
//   00bad010  FUN_00bad010  [none]
//   00bad0c4  FUN_00bad0c4  [none]
//   00bad180  FUN_00bad180  [none]
//   00bad268  FUN_00bad268  [none]
//   00badc98  FUN_00badc98  [none]

// ==== 00ba3894  FUN_00ba3894  size=1580

undefined1  [16] FUN_00ba3894(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0x50;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar20 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00ba3948 to 00ba394f has its CatchHandler @ 00ba4104 */
      FUN_00a78a88(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar21 + -0x48,0);
      lVar17 = *(long *)((long)puVar19 + lVar21 + -0x30);
      plVar14 = *(long **)((long)puVar19 + lVar21 + -0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar21 + -0x38) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar21 + -0x28);
      }
      plVar11 = (long *)((long)puVar19 + lVar21);
      plVar9 = (long *)plVar11[-7];
      plVar11[-1] = 0;
      plVar11[-7] = 0;
      plVar11[-6] = 0;
      plVar11[-8] = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *plVar11;
      *plVar11 = (long)plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar21);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00ba39c4 to 00ba3a53 has its CatchHandler @ 00ba4278 */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar21);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar21);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar20 = lVar20 + 1;
      lVar21 = lVar21 + 0x58;
      lVar18 = lVar18 + 0x80;
    } while (lVar20 < local_18c);
  }
                    /* try { // try from 00ba3a70 to 00ba3a77 has its CatchHandler @ 00ba3f8c */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00ba3a84 to 00ba3a8b has its CatchHandler @ 00ba3f7c */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00ba3a8c to 00ba3a9b has its CatchHandler @ 00ba3f74 */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar20 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00ba3aec to 00ba3af3 has its CatchHandler @ 00ba3f6c */
  plVar11 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00ba3af8 to 00ba3b03 has its CatchHandler @ 00ba3f5c */
  FUN_00fd852c(plVar11,1,2);
  *plVar11 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar20 == 0) {
                    /* try { // try from 00ba3eb0 to 00ba3eb3 has its CatchHandler @ 00ba3fd4 */
    FUN_006b48cc();
LAB_00ba3eb4:
                    /* try { // try from 00ba3eb4 to 00ba3eb7 has its CatchHandler @ 00ba3f18 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00ba3b18 to 00ba3b23 has its CatchHandler @ 00ba3fd4 */
    FUN_00fd84d0(plVar11,lVar20);
    local_138 = plVar11;
                    /* try { // try from 00ba3b28 to 00ba3b2f has its CatchHandler @ 00ba3f50 */
    plVar9 = (long *)FUN_00fd8478(lVar20);
    local_150 = 0;
    if (plVar9 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar9 + 0x28))(plVar9);
      local_150 = (ulong)plVar9 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00ba3eb4;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar9 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    plVar9 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar11;
    if ((*(byte *)(lVar20 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00ba3be8 to 00ba3beb has its CatchHandler @ 00ba3f90 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar11 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar11;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar11 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar11);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar11;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00ba435c;
      local_78 = FUN_00ba4698;
      FUN_00ba42c0(&local_120);
                    /* try { // try from 00ba3cc8 to 00ba3cdb has its CatchHandler @ 00ba3ec8 */
      FUN_00fd8658(lVar20,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar11 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar21 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar21 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      FUN_00ba42c0(&local_178);
                    /* try { // try from 00ba3d30 to 00ba3d33 has its CatchHandler @ 00ba3ec4 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar20);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00ba3de8 to 00ba3deb has its CatchHandler @ 00ba3ec0 */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00ba3ebc;
    }
  }
                    /* try { // try from 00ba3eb8 to 00ba3ebb has its CatchHandler @ 00ba3f90 */
  FUN_006b6680();
LAB_00ba3ebc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ba42c0  FUN_00ba42c0  size=148

void FUN_00ba42c0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00ba4320 to 00ba4327 has its CatchHandler @ 00ba4354 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00ba4340 to 00ba4343 has its CatchHandler @ 00ba4358 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00ba435c  FUN_00ba435c  size=600

void FUN_00ba435c(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00ba43fc;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00ba440c;
LAB_00ba4428:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00ba4434 to 00ba4437 has its CatchHandler @ 00ba45b4 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00ba456c;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba456c:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00ba4478;
    }
  }
  else {
LAB_00ba43fc:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00ba4428;
LAB_00ba440c:
                    /* try { // try from 00ba440c to 00ba4417 has its CatchHandler @ 00ba45d4 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00ba4458 to 00ba446b has its CatchHandler @ 00ba45d4 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba4478:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00ba4590 to 00ba4593 has its CatchHandler @ 00ba45cc */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00ba44dc to 00ba44e7 has its CatchHandler @ 00ba4628 */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00ba44f4 to 00ba44fb has its CatchHandler @ 00ba45c8 */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ba4594 to 00ba4597 has its CatchHandler @ 00ba4628 */
  FUN_006b6160();
}


// ==== 00ba4698  FUN_00ba4698  size=192

undefined8 FUN_00ba4698(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00ba4730 to 00ba4733 has its CatchHandler @ 00ba4758 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00ba42c0(param_2);
  return 0;
}


// ==== 00ba475c  FUN_00ba475c  size=160

void FUN_00ba475c(long *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942098;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[0x13];
    __ptr = pvVar1;
    if (pvVar2 != pvVar1) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x80);
        FUN_00ecf75c(pvVar2);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00ba47fc  FUN_00ba47fc  size=168

void FUN_00ba47fc(long *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942098;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[0x13];
    __ptr = pvVar1;
    if (pvVar2 != pvVar1) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x80);
        FUN_00ecf75c(pvVar2);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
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


// ==== 00ba48a4  FUN_00ba48a4  size=140

void FUN_00ba48a4(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00ba48bc to 00ba48d3 has its CatchHandler @ 00ba4940 */
  auVar2 = FUN_00ba3894(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ba4928 to 00ba492f has its CatchHandler @ 00ba4930 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ba498c  FUN_00ba498c  size=1584

undefined1  [16] FUN_00ba498c(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar21 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00ba4a40 to 00ba4a47 has its CatchHandler @ 00ba5200 */
      FUN_00a78cbc(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar20 + 8,0);
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x20);
      plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar20 + 0x18) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      }
      plVar9 = *(long **)((long)puVar19 + lVar20 + 0x18);
      *(undefined8 *)((long)puVar19 + lVar20 + 0x48) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x18) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x20) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x10) = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x50);
      *(long **)((long)puVar19 + lVar20 + 0x50) = plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar20 + 0x50);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00ba4abc to 00ba4b4f has its CatchHandler @ 00ba5378 */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x50);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar20 + 0x50);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 0x58;
      lVar18 = lVar18 + 0x50;
    } while (lVar21 < local_18c);
  }
                    /* try { // try from 00ba4b6c to 00ba4b73 has its CatchHandler @ 00ba5088 */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00ba4b80 to 00ba4b87 has its CatchHandler @ 00ba5078 */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00ba4b88 to 00ba4b97 has its CatchHandler @ 00ba5070 */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar21 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00ba4be8 to 00ba4bef has its CatchHandler @ 00ba5068 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00ba4bf4 to 00ba4bff has its CatchHandler @ 00ba5058 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
                    /* try { // try from 00ba4fac to 00ba4faf has its CatchHandler @ 00ba50d0 */
    FUN_006b48cc();
LAB_00ba4fb0:
                    /* try { // try from 00ba4fb0 to 00ba4fb3 has its CatchHandler @ 00ba5014 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00ba4c14 to 00ba4c1f has its CatchHandler @ 00ba50d0 */
    FUN_00fd84d0(plVar9,lVar21);
    local_138 = plVar9;
                    /* try { // try from 00ba4c24 to 00ba4c2b has its CatchHandler @ 00ba504c */
    plVar11 = (long *)FUN_00fd8478(lVar21);
    local_150 = 0;
    if (plVar11 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_150 = (ulong)plVar11 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00ba4fb0;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar11 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar9;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00ba4ce4 to 00ba4ce7 has its CatchHandler @ 00ba508c */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar9 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar9;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar9);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar9;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00ba545c;
      local_78 = FUN_00ba5798;
      FUN_00ba53c0(&local_120);
                    /* try { // try from 00ba4dc4 to 00ba4dd7 has its CatchHandler @ 00ba4fc4 */
      FUN_00fd8658(lVar21,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar20 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar20 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00ba53c0(&local_178);
                    /* try { // try from 00ba4e2c to 00ba4e2f has its CatchHandler @ 00ba4fc0 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00ba4ee4 to 00ba4ee7 has its CatchHandler @ 00ba4fbc */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00ba4fb8;
    }
  }
                    /* try { // try from 00ba4fb4 to 00ba4fb7 has its CatchHandler @ 00ba508c */
  FUN_006b6680();
LAB_00ba4fb8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ba53c0  FUN_00ba53c0  size=148

void FUN_00ba53c0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00ba5420 to 00ba5427 has its CatchHandler @ 00ba5454 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00ba5440 to 00ba5443 has its CatchHandler @ 00ba5458 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00ba545c  FUN_00ba545c  size=600

void FUN_00ba545c(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00ba54fc;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00ba550c;
LAB_00ba5528:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00ba5534 to 00ba5537 has its CatchHandler @ 00ba56b4 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00ba566c;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba566c:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00ba5578;
    }
  }
  else {
LAB_00ba54fc:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00ba5528;
LAB_00ba550c:
                    /* try { // try from 00ba550c to 00ba5517 has its CatchHandler @ 00ba56d4 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00ba5558 to 00ba556b has its CatchHandler @ 00ba56d4 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba5578:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00ba5690 to 00ba5693 has its CatchHandler @ 00ba56cc */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00ba55dc to 00ba55e7 has its CatchHandler @ 00ba5728 */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00ba55f4 to 00ba55fb has its CatchHandler @ 00ba56c8 */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ba5694 to 00ba5697 has its CatchHandler @ 00ba5728 */
  FUN_006b6160();
}


// ==== 00ba5798  FUN_00ba5798  size=192

undefined8 FUN_00ba5798(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00ba5830 to 00ba5833 has its CatchHandler @ 00ba5858 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00ba53c0(param_2);
  return 0;
}


// ==== 00ba585c  FUN_00ba585c  size=116

void FUN_00ba585c(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019420e0;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    param_1[0x13] = (long)pvVar1;
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00ba58d0  FUN_00ba58d0  size=124

void FUN_00ba58d0(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019420e0;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    param_1[0x13] = (long)pvVar1;
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00ba594c  FUN_00ba594c  size=140

void FUN_00ba594c(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00ba5964 to 00ba597b has its CatchHandler @ 00ba59e8 */
  auVar2 = FUN_00ba498c(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ba59d0 to 00ba59d7 has its CatchHandler @ 00ba59d8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ba5a34  FUN_00ba5a34  size=1584

undefined1  [16] FUN_00ba5a34(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar21 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00ba5ae8 to 00ba5aef has its CatchHandler @ 00ba62a8 */
      FUN_00a78ef0(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar20 + 8,0);
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x20);
      plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar20 + 0x18) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      }
      plVar9 = *(long **)((long)puVar19 + lVar20 + 0x18);
      *(undefined8 *)((long)puVar19 + lVar20 + 0x48) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x18) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x20) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x10) = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x50);
      *(long **)((long)puVar19 + lVar20 + 0x50) = plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar20 + 0x50);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00ba5b64 to 00ba5bf7 has its CatchHandler @ 00ba641c */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x50);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar20 + 0x50);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 0x58;
      lVar18 = lVar18 + 0x20;
    } while (lVar21 < local_18c);
  }
                    /* try { // try from 00ba5c14 to 00ba5c1b has its CatchHandler @ 00ba6130 */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00ba5c28 to 00ba5c2f has its CatchHandler @ 00ba6120 */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00ba5c30 to 00ba5c3f has its CatchHandler @ 00ba6118 */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar21 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00ba5c90 to 00ba5c97 has its CatchHandler @ 00ba6110 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00ba5c9c to 00ba5ca7 has its CatchHandler @ 00ba6100 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
                    /* try { // try from 00ba6054 to 00ba6057 has its CatchHandler @ 00ba6178 */
    FUN_006b48cc();
LAB_00ba6058:
                    /* try { // try from 00ba6058 to 00ba605b has its CatchHandler @ 00ba60bc */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00ba5cbc to 00ba5cc7 has its CatchHandler @ 00ba6178 */
    FUN_00fd84d0(plVar9,lVar21);
    local_138 = plVar9;
                    /* try { // try from 00ba5ccc to 00ba5cd3 has its CatchHandler @ 00ba60f4 */
    plVar11 = (long *)FUN_00fd8478(lVar21);
    local_150 = 0;
    if (plVar11 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_150 = (ulong)plVar11 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00ba6058;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar11 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar9;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00ba5d8c to 00ba5d8f has its CatchHandler @ 00ba6134 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar9 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar9;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar9);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar9;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00ba6500;
      local_78 = FUN_00ba683c;
      FUN_00ba6464(&local_120);
                    /* try { // try from 00ba5e6c to 00ba5e7f has its CatchHandler @ 00ba606c */
      FUN_00fd8658(lVar21,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar20 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar20 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00ba6464(&local_178);
                    /* try { // try from 00ba5ed4 to 00ba5ed7 has its CatchHandler @ 00ba6068 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00ba5f8c to 00ba5f8f has its CatchHandler @ 00ba6064 */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00ba6060;
    }
  }
                    /* try { // try from 00ba605c to 00ba605f has its CatchHandler @ 00ba6134 */
  FUN_006b6680();
LAB_00ba6060:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ba6464  FUN_00ba6464  size=148

void FUN_00ba6464(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00ba64c4 to 00ba64cb has its CatchHandler @ 00ba64f8 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00ba64e4 to 00ba64e7 has its CatchHandler @ 00ba64fc */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00ba6500  FUN_00ba6500  size=600

void FUN_00ba6500(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00ba65a0;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00ba65b0;
LAB_00ba65cc:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00ba65d8 to 00ba65db has its CatchHandler @ 00ba6758 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00ba6710;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba6710:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00ba661c;
    }
  }
  else {
LAB_00ba65a0:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00ba65cc;
LAB_00ba65b0:
                    /* try { // try from 00ba65b0 to 00ba65bb has its CatchHandler @ 00ba6778 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00ba65fc to 00ba660f has its CatchHandler @ 00ba6778 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba661c:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00ba6734 to 00ba6737 has its CatchHandler @ 00ba6770 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00ba6680 to 00ba668b has its CatchHandler @ 00ba67cc */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00ba6698 to 00ba669f has its CatchHandler @ 00ba676c */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ba6738 to 00ba673b has its CatchHandler @ 00ba67cc */
  FUN_006b6160();
}


// ==== 00ba683c  FUN_00ba683c  size=192

undefined8 FUN_00ba683c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00ba68d4 to 00ba68d7 has its CatchHandler @ 00ba68fc */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00ba6464(param_2);
  return 0;
}


// ==== 00ba6900  FUN_00ba6900  size=180

void FUN_00ba6900(long *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942128;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  puVar4 = (undefined8 *)param_1[0x12];
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0x13];
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = (undefined8 *)param_1[0x12];
    }
    param_1[0x13] = (long)puVar4;
    free(puVar2);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00ba69b4  FUN_00ba69b4  size=188

void FUN_00ba69b4(long *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942128;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  puVar4 = (undefined8 *)param_1[0x12];
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0x13];
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = (undefined8 *)param_1[0x12];
    }
    param_1[0x13] = (long)puVar4;
    free(puVar2);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00ba6a70  FUN_00ba6a70  size=140

void FUN_00ba6a70(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00ba6a88 to 00ba6a9f has its CatchHandler @ 00ba6b0c */
  auVar2 = FUN_00ba5a34(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ba6af4 to 00ba6afb has its CatchHandler @ 00ba6afc */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ba6b58  FUN_00ba6b58  size=1584

undefined1  [16] FUN_00ba6b58(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar21 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00ba6c0c to 00ba6c13 has its CatchHandler @ 00ba73cc */
      FUN_00a79124(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar20 + 8,0);
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x20);
      plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar20 + 0x18) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      }
      plVar9 = *(long **)((long)puVar19 + lVar20 + 0x18);
      *(undefined8 *)((long)puVar19 + lVar20 + 0x48) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x18) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x20) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x10) = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x50);
      *(long **)((long)puVar19 + lVar20 + 0x50) = plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar20 + 0x50);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00ba6c88 to 00ba6d1b has its CatchHandler @ 00ba7544 */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x50);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar20 + 0x50);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 0x58;
      lVar18 = lVar18 + 0x28;
    } while (lVar21 < local_18c);
  }
                    /* try { // try from 00ba6d38 to 00ba6d3f has its CatchHandler @ 00ba7254 */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00ba6d4c to 00ba6d53 has its CatchHandler @ 00ba7244 */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00ba6d54 to 00ba6d63 has its CatchHandler @ 00ba723c */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar21 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00ba6db4 to 00ba6dbb has its CatchHandler @ 00ba7234 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00ba6dc0 to 00ba6dcb has its CatchHandler @ 00ba7224 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
                    /* try { // try from 00ba7178 to 00ba717b has its CatchHandler @ 00ba729c */
    FUN_006b48cc();
LAB_00ba717c:
                    /* try { // try from 00ba717c to 00ba717f has its CatchHandler @ 00ba71e0 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00ba6de0 to 00ba6deb has its CatchHandler @ 00ba729c */
    FUN_00fd84d0(plVar9,lVar21);
    local_138 = plVar9;
                    /* try { // try from 00ba6df0 to 00ba6df7 has its CatchHandler @ 00ba7218 */
    plVar11 = (long *)FUN_00fd8478(lVar21);
    local_150 = 0;
    if (plVar11 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_150 = (ulong)plVar11 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00ba717c;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar11 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar9;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00ba6eb0 to 00ba6eb3 has its CatchHandler @ 00ba7258 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar9 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar9;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar9);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar9;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00ba7628;
      local_78 = FUN_00ba7964;
      FUN_00ba758c(&local_120);
                    /* try { // try from 00ba6f90 to 00ba6fa3 has its CatchHandler @ 00ba7190 */
      FUN_00fd8658(lVar21,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar20 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar20 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00ba758c(&local_178);
                    /* try { // try from 00ba6ff8 to 00ba6ffb has its CatchHandler @ 00ba718c */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00ba70b0 to 00ba70b3 has its CatchHandler @ 00ba7188 */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00ba7184;
    }
  }
                    /* try { // try from 00ba7180 to 00ba7183 has its CatchHandler @ 00ba7258 */
  FUN_006b6680();
LAB_00ba7184:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ba758c  FUN_00ba758c  size=148

void FUN_00ba758c(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00ba75ec to 00ba75f3 has its CatchHandler @ 00ba7620 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00ba760c to 00ba760f has its CatchHandler @ 00ba7624 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00ba7628  FUN_00ba7628  size=600

void FUN_00ba7628(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00ba76c8;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00ba76d8;
LAB_00ba76f4:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00ba7700 to 00ba7703 has its CatchHandler @ 00ba7880 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00ba7838;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba7838:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00ba7744;
    }
  }
  else {
LAB_00ba76c8:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00ba76f4;
LAB_00ba76d8:
                    /* try { // try from 00ba76d8 to 00ba76e3 has its CatchHandler @ 00ba78a0 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00ba7724 to 00ba7737 has its CatchHandler @ 00ba78a0 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba7744:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00ba785c to 00ba785f has its CatchHandler @ 00ba7898 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00ba77a8 to 00ba77b3 has its CatchHandler @ 00ba78f4 */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00ba77c0 to 00ba77c7 has its CatchHandler @ 00ba7894 */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ba7860 to 00ba7863 has its CatchHandler @ 00ba78f4 */
  FUN_006b6160();
}


// ==== 00ba7964  FUN_00ba7964  size=192

undefined8 FUN_00ba7964(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00ba79fc to 00ba79ff has its CatchHandler @ 00ba7a24 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00ba758c(param_2);
  return 0;
}


// ==== 00ba7a28  FUN_00ba7a28  size=176

void FUN_00ba7a28(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942170;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = pvVar1;
    pvVar3 = (void *)param_1[0x13];
    if ((void *)param_1[0x13] != pvVar1) {
      do {
        pvVar2 = *(void **)((long)pvVar3 + -0x20);
        pvVar4 = (void *)((long)pvVar3 + -0x28);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x18) = pvVar2;
          free(pvVar2);
        }
        pvVar3 = pvVar4;
      } while (pvVar1 != pvVar4);
      pvVar2 = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
    free(pvVar2);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00ba7ad8  FUN_00ba7ad8  size=184

void FUN_00ba7ad8(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942170;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = pvVar1;
    pvVar3 = (void *)param_1[0x13];
    if ((void *)param_1[0x13] != pvVar1) {
      do {
        pvVar2 = *(void **)((long)pvVar3 + -0x20);
        pvVar4 = (void *)((long)pvVar3 + -0x28);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x18) = pvVar2;
          free(pvVar2);
        }
        pvVar3 = pvVar4;
      } while (pvVar1 != pvVar4);
      pvVar2 = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
    free(pvVar2);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00ba7b90  FUN_00ba7b90  size=140

void FUN_00ba7b90(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00ba7ba8 to 00ba7bbf has its CatchHandler @ 00ba7c2c */
  auVar2 = FUN_00ba6b58(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ba7c14 to 00ba7c1b has its CatchHandler @ 00ba7c1c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ba7c78  FUN_00ba7c78  size=1584

undefined1  [16] FUN_00ba7c78(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar21 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00ba7d2c to 00ba7d33 has its CatchHandler @ 00ba84ec */
      FUN_00a79358(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar20 + 8,0);
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x20);
      plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar20 + 0x18) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      }
      plVar9 = *(long **)((long)puVar19 + lVar20 + 0x18);
      *(undefined8 *)((long)puVar19 + lVar20 + 0x48) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x18) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x20) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x10) = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x50);
      *(long **)((long)puVar19 + lVar20 + 0x50) = plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar20 + 0x50);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00ba7da8 to 00ba7e3b has its CatchHandler @ 00ba8660 */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x50);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar20 + 0x50);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 0x58;
      lVar18 = lVar18 + 0x50;
    } while (lVar21 < local_18c);
  }
                    /* try { // try from 00ba7e58 to 00ba7e5f has its CatchHandler @ 00ba8374 */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00ba7e6c to 00ba7e73 has its CatchHandler @ 00ba8364 */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00ba7e74 to 00ba7e83 has its CatchHandler @ 00ba835c */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar21 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00ba7ed4 to 00ba7edb has its CatchHandler @ 00ba8354 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00ba7ee0 to 00ba7eeb has its CatchHandler @ 00ba8344 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
                    /* try { // try from 00ba8298 to 00ba829b has its CatchHandler @ 00ba83bc */
    FUN_006b48cc();
LAB_00ba829c:
                    /* try { // try from 00ba829c to 00ba829f has its CatchHandler @ 00ba8300 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00ba7f00 to 00ba7f0b has its CatchHandler @ 00ba83bc */
    FUN_00fd84d0(plVar9,lVar21);
    local_138 = plVar9;
                    /* try { // try from 00ba7f10 to 00ba7f17 has its CatchHandler @ 00ba8338 */
    plVar11 = (long *)FUN_00fd8478(lVar21);
    local_150 = 0;
    if (plVar11 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_150 = (ulong)plVar11 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00ba829c;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar11 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar9;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00ba7fd0 to 00ba7fd3 has its CatchHandler @ 00ba8378 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar9 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar9;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar9);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar9;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00ba8744;
      local_78 = FUN_00ba8a80;
      FUN_00ba86a8(&local_120);
                    /* try { // try from 00ba80b0 to 00ba80c3 has its CatchHandler @ 00ba82b0 */
      FUN_00fd8658(lVar21,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar20 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar20 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00ba86a8(&local_178);
                    /* try { // try from 00ba8118 to 00ba811b has its CatchHandler @ 00ba82ac */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00ba81d0 to 00ba81d3 has its CatchHandler @ 00ba82a8 */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00ba82a4;
    }
  }
                    /* try { // try from 00ba82a0 to 00ba82a3 has its CatchHandler @ 00ba8378 */
  FUN_006b6680();
LAB_00ba82a4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ba86a8  FUN_00ba86a8  size=148

void FUN_00ba86a8(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00ba8708 to 00ba870f has its CatchHandler @ 00ba873c */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00ba8728 to 00ba872b has its CatchHandler @ 00ba8740 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00ba8744  FUN_00ba8744  size=600

void FUN_00ba8744(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00ba87e4;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00ba87f4;
LAB_00ba8810:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00ba881c to 00ba881f has its CatchHandler @ 00ba899c */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00ba8954;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba8954:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00ba8860;
    }
  }
  else {
LAB_00ba87e4:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00ba8810;
LAB_00ba87f4:
                    /* try { // try from 00ba87f4 to 00ba87ff has its CatchHandler @ 00ba89bc */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00ba8840 to 00ba8853 has its CatchHandler @ 00ba89bc */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba8860:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00ba8978 to 00ba897b has its CatchHandler @ 00ba89b4 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00ba88c4 to 00ba88cf has its CatchHandler @ 00ba8a10 */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00ba88dc to 00ba88e3 has its CatchHandler @ 00ba89b0 */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ba897c to 00ba897f has its CatchHandler @ 00ba8a10 */
  FUN_006b6160();
}


// ==== 00ba8a80  FUN_00ba8a80  size=192

undefined8 FUN_00ba8a80(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00ba8b18 to 00ba8b1b has its CatchHandler @ 00ba8b40 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00ba86a8(param_2);
  return 0;
}


// ==== 00ba8b44  FUN_00ba8b44  size=128

void FUN_00ba8b44(long *param_1)

{
  void *__ptr;
  long *plVar1;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019421b8;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = param_1 + 0x12;
  if (*plVar1 != 0) {
    FUN_00ba8d34(plVar1);
    free((void *)*plVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00ba8bc4  FUN_00ba8bc4  size=136

void FUN_00ba8bc4(long *param_1)

{
  void *__ptr;
  long *plVar1;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019421b8;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = param_1 + 0x12;
  if (*plVar1 != 0) {
    FUN_00ba8d34(plVar1);
    free((void *)*plVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00ba8c4c  FUN_00ba8c4c  size=140

void FUN_00ba8c4c(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00ba8c64 to 00ba8c7b has its CatchHandler @ 00ba8ce8 */
  auVar2 = FUN_00ba7c78(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ba8cd0 to 00ba8cd7 has its CatchHandler @ 00ba8cd8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ba8d34  FUN_00ba8d34  size=188

void FUN_00ba8d34(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  puVar1 = (undefined8 *)*param_1;
  puVar6 = (undefined8 *)param_1[1];
  while (puVar2 = puVar6, puVar2 != puVar1) {
    pvVar3 = (void *)puVar2[-4];
    if (pvVar3 != (void *)0x0) {
      puVar2[-3] = pvVar3;
      free(pvVar3);
    }
    puVar7 = (undefined8 *)puVar2[-7];
    puVar6 = puVar2 + -10;
    if (puVar7 != (undefined8 *)0x0) {
      puVar5 = (undefined8 *)puVar2[-6];
      puVar4 = puVar7;
      if (puVar5 != puVar7) {
        do {
          puVar4 = puVar5 + -4;
          pvVar3 = (void *)*puVar4;
          if (pvVar3 != (void *)0x0) {
            puVar5[-3] = pvVar3;
            free(pvVar3);
          }
          puVar5 = puVar4;
        } while (puVar7 != puVar4);
        puVar4 = (undefined8 *)puVar2[-7];
      }
      puVar2[-6] = puVar7;
      free(puVar4);
    }
    pvVar3 = (void *)*puVar6;
    if (pvVar3 != (void *)0x0) {
      puVar2[-9] = pvVar3;
      free(pvVar3);
    }
  }
  param_1[1] = (long)puVar1;
  return;
}


// ==== 00ba8df0  FUN_00ba8df0  size=1584

undefined1  [16] FUN_00ba8df0(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar21 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00ba8ea4 to 00ba8eab has its CatchHandler @ 00ba9664 */
      FUN_00a7958c(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar20 + 8,0);
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x20);
      plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar20 + 0x18) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      }
      plVar9 = *(long **)((long)puVar19 + lVar20 + 0x18);
      *(undefined8 *)((long)puVar19 + lVar20 + 0x48) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x18) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x20) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x10) = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x50);
      *(long **)((long)puVar19 + lVar20 + 0x50) = plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar20 + 0x50);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00ba8f20 to 00ba8fb3 has its CatchHandler @ 00ba97dc */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x50);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar20 + 0x50);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 0x58;
      lVar18 = lVar18 + 0x20;
    } while (lVar21 < local_18c);
  }
                    /* try { // try from 00ba8fd0 to 00ba8fd7 has its CatchHandler @ 00ba94ec */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00ba8fe4 to 00ba8feb has its CatchHandler @ 00ba94dc */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00ba8fec to 00ba8ffb has its CatchHandler @ 00ba94d4 */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar21 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00ba904c to 00ba9053 has its CatchHandler @ 00ba94cc */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00ba9058 to 00ba9063 has its CatchHandler @ 00ba94bc */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
                    /* try { // try from 00ba9410 to 00ba9413 has its CatchHandler @ 00ba9534 */
    FUN_006b48cc();
LAB_00ba9414:
                    /* try { // try from 00ba9414 to 00ba9417 has its CatchHandler @ 00ba9478 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00ba9078 to 00ba9083 has its CatchHandler @ 00ba9534 */
    FUN_00fd84d0(plVar9,lVar21);
    local_138 = plVar9;
                    /* try { // try from 00ba9088 to 00ba908f has its CatchHandler @ 00ba94b0 */
    plVar11 = (long *)FUN_00fd8478(lVar21);
    local_150 = 0;
    if (plVar11 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_150 = (ulong)plVar11 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00ba9414;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar11 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar9;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00ba9148 to 00ba914b has its CatchHandler @ 00ba94f0 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar9 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar9;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar9);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar9;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00ba98c0;
      local_78 = FUN_00ba9bfc;
      FUN_00ba9824(&local_120);
                    /* try { // try from 00ba9228 to 00ba923b has its CatchHandler @ 00ba9428 */
      FUN_00fd8658(lVar21,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar20 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar20 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00ba9824(&local_178);
                    /* try { // try from 00ba9290 to 00ba9293 has its CatchHandler @ 00ba9424 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00ba9348 to 00ba934b has its CatchHandler @ 00ba9420 */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00ba941c;
    }
  }
                    /* try { // try from 00ba9418 to 00ba941b has its CatchHandler @ 00ba94f0 */
  FUN_006b6680();
LAB_00ba941c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00ba9824  FUN_00ba9824  size=148

void FUN_00ba9824(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00ba9884 to 00ba988b has its CatchHandler @ 00ba98b8 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00ba98a4 to 00ba98a7 has its CatchHandler @ 00ba98bc */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00ba98c0  FUN_00ba98c0  size=600

void FUN_00ba98c0(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00ba9960;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00ba9970;
LAB_00ba998c:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00ba9998 to 00ba999b has its CatchHandler @ 00ba9b18 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00ba9ad0;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba9ad0:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00ba99dc;
    }
  }
  else {
LAB_00ba9960:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00ba998c;
LAB_00ba9970:
                    /* try { // try from 00ba9970 to 00ba997b has its CatchHandler @ 00ba9b38 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00ba99bc to 00ba99cf has its CatchHandler @ 00ba9b38 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00ba99dc:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00ba9af4 to 00ba9af7 has its CatchHandler @ 00ba9b30 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00ba9a40 to 00ba9a4b has its CatchHandler @ 00ba9b8c */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00ba9a58 to 00ba9a5f has its CatchHandler @ 00ba9b2c */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00ba9af8 to 00ba9afb has its CatchHandler @ 00ba9b8c */
  FUN_006b6160();
}


// ==== 00ba9bfc  FUN_00ba9bfc  size=192

undefined8 FUN_00ba9bfc(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00ba9c94 to 00ba9c97 has its CatchHandler @ 00ba9cbc */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00ba9824(param_2);
  return 0;
}


// ==== 00ba9cc0  FUN_00ba9cc0  size=128

void FUN_00ba9cc0(long *param_1)

{
  void *__ptr;
  long *plVar1;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942200;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = param_1 + 0x12;
  if (*plVar1 != 0) {
    FUN_00ba9eb0(plVar1);
    free((void *)*plVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00ba9d40  FUN_00ba9d40  size=136

void FUN_00ba9d40(long *param_1)

{
  void *__ptr;
  long *plVar1;
  
  __ptr = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942200;
  if (__ptr != (void *)0x0) {
    param_1[0x18] = (long)__ptr;
    free(__ptr);
  }
  plVar1 = param_1 + 0x12;
  if (*plVar1 != 0) {
    FUN_00ba9eb0(plVar1);
    free((void *)*plVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00ba9dc8  FUN_00ba9dc8  size=140

void FUN_00ba9dc8(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00ba9de0 to 00ba9df7 has its CatchHandler @ 00ba9e64 */
  auVar2 = FUN_00ba8df0(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00ba9e4c to 00ba9e53 has its CatchHandler @ 00ba9e54 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00ba9eb0  FUN_00ba9eb0  size=240

void FUN_00ba9eb0(long *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 *puVar4;
  void *pvVar5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  void *pvVar9;
  
  puVar1 = (undefined8 *)*param_1;
  puVar4 = (undefined8 *)param_1[1];
  while (puVar2 = puVar4, puVar2 != puVar1) {
    puVar4 = puVar2 + -4;
    pvVar5 = (void *)*puVar4;
    if (pvVar5 != (void *)0x0) {
      pvVar7 = pvVar5;
      pvVar6 = (void *)puVar2[-3];
      if ((void *)puVar2[-3] != pvVar5) {
        do {
          pvVar8 = *(void **)((long)pvVar6 + -0x20);
          pvVar7 = (void *)((long)pvVar6 + -0x38);
          if (pvVar8 != (void *)0x0) {
            pvVar3 = pvVar8;
            pvVar9 = *(void **)((long)pvVar6 + -0x18);
            if (*(void **)((long)pvVar6 + -0x18) != pvVar8) {
              do {
                pvVar3 = *(void **)((long)pvVar9 + -0x20);
                if (pvVar3 != (void *)0x0) {
                  *(void **)((long)pvVar9 + -0x18) = pvVar3;
                  free(pvVar3);
                }
                pvVar3 = (void *)((long)pvVar9 + -0x38);
                if ((*(byte *)((long)pvVar9 + -0x38) & 1) != 0) {
                  free(*(void **)((long)pvVar9 + -0x28));
                }
                pvVar9 = pvVar3;
              } while (pvVar8 != pvVar3);
              pvVar3 = *(void **)((long)pvVar6 + -0x20);
            }
            *(void **)((long)pvVar6 + -0x18) = pvVar8;
            free(pvVar3);
          }
          pvVar6 = pvVar7;
        } while (pvVar7 != pvVar5);
        pvVar7 = (void *)*puVar4;
      }
      puVar2[-3] = pvVar5;
      free(pvVar7);
    }
  }
  param_1[1] = (long)puVar1;
  return;
}


// ==== 00ba9fa0  FUN_00ba9fa0  size=1584

undefined1  [16] FUN_00ba9fa0(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar21 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00baa054 to 00baa05b has its CatchHandler @ 00baa814 */
      FUN_00a797c0(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar20 + 8,0);
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x20);
      plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar20 + 0x18) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      }
      plVar9 = *(long **)((long)puVar19 + lVar20 + 0x18);
      *(undefined8 *)((long)puVar19 + lVar20 + 0x48) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x18) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x20) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x10) = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x50);
      *(long **)((long)puVar19 + lVar20 + 0x50) = plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar20 + 0x50);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00baa0d0 to 00baa163 has its CatchHandler @ 00baa988 */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x50);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar20 + 0x50);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 0x58;
      lVar18 = lVar18 + 0x38;
    } while (lVar21 < local_18c);
  }
                    /* try { // try from 00baa180 to 00baa187 has its CatchHandler @ 00baa69c */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00baa194 to 00baa19b has its CatchHandler @ 00baa68c */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00baa19c to 00baa1ab has its CatchHandler @ 00baa684 */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar21 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00baa1fc to 00baa203 has its CatchHandler @ 00baa67c */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00baa208 to 00baa213 has its CatchHandler @ 00baa66c */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
                    /* try { // try from 00baa5c0 to 00baa5c3 has its CatchHandler @ 00baa6e4 */
    FUN_006b48cc();
LAB_00baa5c4:
                    /* try { // try from 00baa5c4 to 00baa5c7 has its CatchHandler @ 00baa628 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00baa228 to 00baa233 has its CatchHandler @ 00baa6e4 */
    FUN_00fd84d0(plVar9,lVar21);
    local_138 = plVar9;
                    /* try { // try from 00baa238 to 00baa23f has its CatchHandler @ 00baa660 */
    plVar11 = (long *)FUN_00fd8478(lVar21);
    local_150 = 0;
    if (plVar11 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_150 = (ulong)plVar11 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00baa5c4;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar11 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar9;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00baa2f8 to 00baa2fb has its CatchHandler @ 00baa6a0 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar9 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar9;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar9);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar9;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00baaa6c;
      local_78 = FUN_00baada8;
      FUN_00baa9d0(&local_120);
                    /* try { // try from 00baa3d8 to 00baa3eb has its CatchHandler @ 00baa5d8 */
      FUN_00fd8658(lVar21,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar20 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar20 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00baa9d0(&local_178);
                    /* try { // try from 00baa440 to 00baa443 has its CatchHandler @ 00baa5d4 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00baa4f8 to 00baa4fb has its CatchHandler @ 00baa5d0 */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00baa5cc;
    }
  }
                    /* try { // try from 00baa5c8 to 00baa5cb has its CatchHandler @ 00baa6a0 */
  FUN_006b6680();
LAB_00baa5cc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00baa9d0  FUN_00baa9d0  size=148

void FUN_00baa9d0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00baaa30 to 00baaa37 has its CatchHandler @ 00baaa64 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00baaa50 to 00baaa53 has its CatchHandler @ 00baaa68 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00baaa6c  FUN_00baaa6c  size=600

void FUN_00baaa6c(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00baab0c;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00baab1c;
LAB_00baab38:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00baab44 to 00baab47 has its CatchHandler @ 00baacc4 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00baac7c;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00baac7c:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00baab88;
    }
  }
  else {
LAB_00baab0c:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00baab38;
LAB_00baab1c:
                    /* try { // try from 00baab1c to 00baab27 has its CatchHandler @ 00baace4 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00baab68 to 00baab7b has its CatchHandler @ 00baace4 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00baab88:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00baaca0 to 00baaca3 has its CatchHandler @ 00baacdc */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00baabec to 00baabf7 has its CatchHandler @ 00baad38 */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00baac04 to 00baac0b has its CatchHandler @ 00baacd8 */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00baaca4 to 00baaca7 has its CatchHandler @ 00baad38 */
  FUN_006b6160();
}


// ==== 00baada8  FUN_00baada8  size=192

undefined8 FUN_00baada8(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00baae40 to 00baae43 has its CatchHandler @ 00baae68 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00baa9d0(param_2);
  return 0;
}


// ==== 00baae6c  FUN_00baae6c  size=160

void FUN_00baae6c(long *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942248;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[0x13];
    __ptr = pvVar1;
    if (pvVar2 != pvVar1) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x38);
        FUN_0068f824(pvVar2);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
    free(__ptr);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00baaf0c  FUN_00baaf0c  size=168

void FUN_00baaf0c(long *param_1)

{
  void *pvVar1;
  void *__ptr;
  void *pvVar2;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942248;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar2 = (void *)param_1[0x13];
    __ptr = pvVar1;
    if (pvVar2 != pvVar1) {
      do {
        pvVar2 = (void *)((long)pvVar2 + -0x38);
        FUN_0068f824(pvVar2);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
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


// ==== 00baafb4  FUN_00baafb4  size=140

void FUN_00baafb4(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00baafcc to 00baafe3 has its CatchHandler @ 00bab050 */
  auVar2 = FUN_00ba9fa0(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bab038 to 00bab03f has its CatchHandler @ 00bab040 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bab09c  FUN_00bab09c  size=1584

undefined1  [16] FUN_00bab09c(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar21 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00bab150 to 00bab157 has its CatchHandler @ 00bab910 */
      FUN_00a799f4(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar20 + 8,0);
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x20);
      plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar20 + 0x18) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      }
      plVar9 = *(long **)((long)puVar19 + lVar20 + 0x18);
      *(undefined8 *)((long)puVar19 + lVar20 + 0x48) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x18) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x20) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x10) = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x50);
      *(long **)((long)puVar19 + lVar20 + 0x50) = plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar20 + 0x50);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00bab1cc to 00bab25f has its CatchHandler @ 00baba88 */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x50);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar20 + 0x50);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 0x58;
      lVar18 = lVar18 + 0x20;
    } while (lVar21 < local_18c);
  }
                    /* try { // try from 00bab27c to 00bab283 has its CatchHandler @ 00bab798 */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00bab290 to 00bab297 has its CatchHandler @ 00bab788 */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00bab298 to 00bab2a7 has its CatchHandler @ 00bab780 */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar21 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00bab2f8 to 00bab2ff has its CatchHandler @ 00bab778 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bab304 to 00bab30f has its CatchHandler @ 00bab768 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
                    /* try { // try from 00bab6bc to 00bab6bf has its CatchHandler @ 00bab7e0 */
    FUN_006b48cc();
LAB_00bab6c0:
                    /* try { // try from 00bab6c0 to 00bab6c3 has its CatchHandler @ 00bab724 */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bab324 to 00bab32f has its CatchHandler @ 00bab7e0 */
    FUN_00fd84d0(plVar9,lVar21);
    local_138 = plVar9;
                    /* try { // try from 00bab334 to 00bab33b has its CatchHandler @ 00bab75c */
    plVar11 = (long *)FUN_00fd8478(lVar21);
    local_150 = 0;
    if (plVar11 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_150 = (ulong)plVar11 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00bab6c0;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar11 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar9;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bab3f4 to 00bab3f7 has its CatchHandler @ 00bab79c */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar9 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar9;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar9);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar9;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00babb6c;
      local_78 = FUN_00babea8;
      FUN_00babad0(&local_120);
                    /* try { // try from 00bab4d4 to 00bab4e7 has its CatchHandler @ 00bab6d4 */
      FUN_00fd8658(lVar21,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar20 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar20 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00babad0(&local_178);
                    /* try { // try from 00bab53c to 00bab53f has its CatchHandler @ 00bab6d0 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00bab5f4 to 00bab5f7 has its CatchHandler @ 00bab6cc */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00bab6c8;
    }
  }
                    /* try { // try from 00bab6c4 to 00bab6c7 has its CatchHandler @ 00bab79c */
  FUN_006b6680();
LAB_00bab6c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00babad0  FUN_00babad0  size=148

void FUN_00babad0(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00babb30 to 00babb37 has its CatchHandler @ 00babb64 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00babb50 to 00babb53 has its CatchHandler @ 00babb68 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00babb6c  FUN_00babb6c  size=600

void FUN_00babb6c(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00babc0c;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00babc1c;
LAB_00babc38:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00babc44 to 00babc47 has its CatchHandler @ 00babdc4 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00babd7c;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00babd7c:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00babc88;
    }
  }
  else {
LAB_00babc0c:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00babc38;
LAB_00babc1c:
                    /* try { // try from 00babc1c to 00babc27 has its CatchHandler @ 00babde4 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00babc68 to 00babc7b has its CatchHandler @ 00babde4 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00babc88:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00babda0 to 00babda3 has its CatchHandler @ 00babddc */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00babcec to 00babcf7 has its CatchHandler @ 00babe38 */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00babd04 to 00babd0b has its CatchHandler @ 00babdd8 */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00babda4 to 00babda7 has its CatchHandler @ 00babe38 */
  FUN_006b6160();
}


// ==== 00babea8  FUN_00babea8  size=192

undefined8 FUN_00babea8(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00babf40 to 00babf43 has its CatchHandler @ 00babf68 */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00babad0(param_2);
  return 0;
}


// ==== 00babf6c  FUN_00babf6c  size=116

void FUN_00babf6c(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942290;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    param_1[0x13] = (long)pvVar1;
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00babfe0  FUN_00babfe0  size=124

void FUN_00babfe0(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_01942290;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    param_1[0x13] = (long)pvVar1;
    free(pvVar1);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bac05c  FUN_00bac05c  size=140

void FUN_00bac05c(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00bac074 to 00bac08b has its CatchHandler @ 00bac0f8 */
  auVar2 = FUN_00bab09c(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bac0e0 to 00bac0e7 has its CatchHandler @ 00bac0e8 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bac144  FUN_00bac144  size=1584

undefined1  [16] FUN_00bac144(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar21 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00bac1f8 to 00bac1ff has its CatchHandler @ 00bac9b8 */
      FUN_00a79c28(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar20 + 8,0);
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x20);
      plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar20 + 0x18) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x28);
      }
      plVar9 = *(long **)((long)puVar19 + lVar20 + 0x18);
      *(undefined8 *)((long)puVar19 + lVar20 + 0x48) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x18) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x20) = 0;
      *(undefined8 *)((long)puVar19 + lVar20 + 0x10) = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *(long *)((long)puVar19 + lVar20 + 0x50);
      *(long **)((long)puVar19 + lVar20 + 0x50) = plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar20 + 0x50);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00bac274 to 00bac307 has its CatchHandler @ 00bacb2c */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar20 + 0x50);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar20 + 0x50);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar21 = lVar21 + 1;
      lVar20 = lVar20 + 0x58;
      lVar18 = lVar18 + 0x20;
    } while (lVar21 < local_18c);
  }
                    /* try { // try from 00bac324 to 00bac32b has its CatchHandler @ 00bac840 */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00bac338 to 00bac33f has its CatchHandler @ 00bac830 */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00bac340 to 00bac34f has its CatchHandler @ 00bac828 */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar21 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00bac3a0 to 00bac3a7 has its CatchHandler @ 00bac820 */
  plVar9 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bac3ac to 00bac3b7 has its CatchHandler @ 00bac810 */
  FUN_00fd852c(plVar9,1,2);
  *plVar9 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar21 == 0) {
                    /* try { // try from 00bac764 to 00bac767 has its CatchHandler @ 00bac888 */
    FUN_006b48cc();
LAB_00bac768:
                    /* try { // try from 00bac768 to 00bac76b has its CatchHandler @ 00bac7cc */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bac3cc to 00bac3d7 has its CatchHandler @ 00bac888 */
    FUN_00fd84d0(plVar9,lVar21);
    local_138 = plVar9;
                    /* try { // try from 00bac3dc to 00bac3e3 has its CatchHandler @ 00bac804 */
    plVar11 = (long *)FUN_00fd8478(lVar21);
    local_150 = 0;
    if (plVar11 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar11 + 0x28))(plVar11);
      local_150 = (ulong)plVar11 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00bac768;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar11 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar11 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar11 + 0x30))();
    }
    plVar11 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar9;
    if ((*(byte *)(lVar21 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bac49c to 00bac49f has its CatchHandler @ 00bac844 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar9 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar9;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar9);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar9;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00bacc10;
      local_78 = FUN_00bacf4c;
      FUN_00bacb74(&local_120);
                    /* try { // try from 00bac57c to 00bac58f has its CatchHandler @ 00bac77c */
      FUN_00fd8658(lVar21,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar9 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar20 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar20 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_01910a4c(plVar9);
      }
      FUN_00bacb74(&local_178);
                    /* try { // try from 00bac5e4 to 00bac5e7 has its CatchHandler @ 00bac778 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar21);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar11 != (long *)0x0) {
        FUN_00fd90b4(plVar11);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00bac69c to 00bac69f has its CatchHandler @ 00bac774 */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00bac770;
    }
  }
                    /* try { // try from 00bac76c to 00bac76f has its CatchHandler @ 00bac844 */
  FUN_006b6680();
LAB_00bac770:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00bacb74  FUN_00bacb74  size=148

void FUN_00bacb74(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00bacbd4 to 00bacbdb has its CatchHandler @ 00bacc08 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00bacbf4 to 00bacbf7 has its CatchHandler @ 00bacc0c */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 00bacc10  FUN_00bacc10  size=600

void FUN_00bacc10(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  long *plVar9;
  undefined8 local_70;
  int local_68 [2];
  void *local_60;
  void *local_58;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_60 = (void *)*param_3;
    *param_3 = 0;
    local_70 = 0;
    local_68[0] = 1;
    FUN_00ba0de8(param_1 + 0x88,local_68);
    if (local_68[0] == 0) {
      if (local_60 != (void *)0x0) {
        local_58 = local_60;
        free(local_60);
      }
    }
    else if (local_68[0] == 1) {
      FUN_018f5594(&local_60);
    }
    FUN_018f5594(&local_70);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar9 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar9 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar3 = *piVar1;
    }
    else {
      uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
      if ((uVar6 & 1) == 0) goto LAB_00baccb0;
      iVar3 = *piVar1;
      local_48[0] = plVar9;
    }
    if (iVar3 != 0) goto LAB_00baccc0;
LAB_00baccdc:
    piVar1 = *(int **)(param_1 + 0x90);
    piVar2 = *(int **)(param_1 + 0x98);
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(undefined8 *)(param_1 + 0xa0) = 0;
    *(undefined8 *)(param_1 + 0x90) = 0;
                    /* try { // try from 00bacce8 to 00bacceb has its CatchHandler @ 00bace68 */
    piVar7 = (int *)FUN_01765d64();
    piVar5 = piVar1;
    if (*piVar7 == 0) {
      do {
        if (piVar5 == piVar2) goto LAB_00bace20;
        iVar3 = *piVar5;
        piVar5 = piVar5 + 0x12;
      } while (iVar3 == 0);
      *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00bace20:
      if (piVar1 != (int *)0x0) {
        free(piVar1);
      }
      goto LAB_00bacd2c;
    }
  }
  else {
LAB_00baccb0:
    local_48[0] = (long *)((ulong)plVar9 | 1);
    if (*piVar1 == 0) goto LAB_00baccdc;
LAB_00baccc0:
                    /* try { // try from 00baccc0 to 00bacccb has its CatchHandler @ 00bace88 */
    FUN_007bace8(auStack_28,piVar1);
  }
  if ((PTR_PTR_0199d768[0x10] & 0xf) != 0) {
                    /* try { // try from 00bacd0c to 00bacd1f has its CatchHandler @ 00bace88 */
    thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199d768,*(undefined8 *)(PTR_PTR_0199d768 + 8),
                       "An internal error occured while saving map data.",0x30);
  }
  *(undefined4 *)(*(long *)(param_4 + 8) + 8) = 1;
LAB_00bacd2c:
  local_68[0] = 0;
  uVar6 = *(ulong *)(param_4 + 0x10);
  plVar9 = (long *)(uVar6 & 0xfffffffffffffffc);
  if ((plVar9 != (long *)0x0) && (*(undefined8 *)(param_4 + 0x10) = 0, (uVar6 & 3) == 0)) {
    (**(code **)(*plVar9 + 0x30))();
  }
  lVar8 = *(long *)(param_4 + 0x20);
  cVar4 = *(char *)(param_4 + 0x18);
  *(undefined1 *)(param_4 + 0x18) = 0;
  *(undefined8 *)(param_4 + 0x20) = 0;
  if (lVar8 == 0) {
                    /* try { // try from 00bace44 to 00bace47 has its CatchHandler @ 00bace80 */
    FUN_006b60c0();
  }
  else {
    uVar6 = FUN_00fd844c(lVar8);
    if ((uVar6 & 1) == 0) {
      *(int *)(lVar8 + 0x88) = local_68[0];
      if (local_68[0] == 1) {
        *(void **)(lVar8 + 0x90) = local_60;
        local_60 = (void *)0x0;
      }
                    /* try { // try from 00bacd90 to 00bacd9b has its CatchHandler @ 00bacedc */
      FUN_00fd9030(lVar8,local_48);
      if (cVar4 == '\0') {
        FUN_00fd90b4(lVar8);
      }
                    /* try { // try from 00bacda8 to 00bacdaf has its CatchHandler @ 00bace7c */
      FUN_006bf548(lVar8);
      if (local_68[0] == 1) {
        FUN_018f5594(&local_60);
      }
      plVar9 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) &&
         (uVar6 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar6 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00bace48 to 00bace4b has its CatchHandler @ 00bacedc */
  FUN_006b6160();
}


// ==== 00bacf4c  FUN_00bacf4c  size=192

undefined8 FUN_00bacf4c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 00bacfe4 to 00bacfe7 has its CatchHandler @ 00bad00c */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_00bacb74(param_2);
  return 0;
}


// ==== 00bad010  FUN_00bad010  size=180

void FUN_00bad010(long *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019422d8;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  puVar4 = (undefined8 *)param_1[0x12];
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0x13];
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = (undefined8 *)param_1[0x12];
    }
    param_1[0x13] = (long)puVar4;
    free(puVar2);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00bad0c4  FUN_00bad0c4  size=188

void FUN_00bad0c4(long *param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  pvVar1 = (void *)param_1[0x17];
  *param_1 = (long)&PTR_FUN_019422d8;
  if (pvVar1 != (void *)0x0) {
    param_1[0x18] = (long)pvVar1;
    free(pvVar1);
  }
  puVar4 = (undefined8 *)param_1[0x12];
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = (undefined8 *)param_1[0x13];
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = (undefined8 *)param_1[0x12];
    }
    param_1[0x13] = (long)puVar4;
    free(puVar2);
  }
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00bad180  FUN_00bad180  size=140

void FUN_00bad180(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00bad198 to 00bad1af has its CatchHandler @ 00bad21c */
  auVar2 = FUN_00bac144(param_1 + 0x88);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00bad204 to 00bad20b has its CatchHandler @ 00bad20c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00bad268  FUN_00bad268  size=1580

undefined1  [16] FUN_00bad268(undefined4 *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 auVar5 [16];
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  long *plVar9;
  undefined8 uVar10;
  long *plVar11;
  undefined8 *puVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  long local_1d0;
  ulong local_1c8;
  long local_1c0;
  ulong local_1b8;
  long local_1b0;
  undefined8 *local_1a8;
  undefined8 *local_1a0;
  int local_18c;
  undefined8 local_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  int *local_178;
  undefined8 *puStack_170;
  ulong local_168;
  undefined1 local_160;
  long *local_158;
  ulong local_150;
  undefined1 auStack_148 [16];
  long *local_138;
  undefined8 local_130;
  long *local_128;
  int *local_120;
  undefined8 *puStack_118;
  ulong local_110;
  undefined1 local_108;
  long *local_100;
  undefined4 local_f0 [2];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined4 local_d0;
  long local_c8;
  long lStack_c0;
  undefined4 local_b8;
  int *local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  undefined1 local_98;
  long *local_90;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_188 = 0xffffffffffffffff;
  local_180 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c8 = 0;
  lStack_c0 = 0;
  local_b8 = 0;
  local_f0[0] = *param_1;
  local_d8 = param_1[1];
  local_d0 = 1;
  iVar16 = (int)((ulong)(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) >> 4);
  local_18c = iVar16;
  FUN_00b9ecb0(&local_1a8,(*(long *)(param_1 + 0xe) - *(long *)(param_1 + 0xc)) * 0x10000000 >> 0x20
              );
  if (0 < iVar16) {
    lVar18 = 0;
    lVar20 = 0;
    lVar21 = 0x50;
    do {
      puVar19 = local_1a8;
      puVar12 = (undefined8 *)(*(long *)(param_1 + 0xc) + lVar20 * 0x10);
      uStack_e0 = puVar12[1];
      local_e8 = *puVar12;
                    /* try { // try from 00bad31c to 00bad323 has its CatchHandler @ 00badad8 */
      FUN_00a79e5c(*(long *)(param_1 + 2) + lVar18,(long)local_1a8 + lVar21 + -0x48,0);
      lVar17 = *(long *)((long)puVar19 + lVar21 + -0x30);
      plVar14 = *(long **)((long)puVar19 + lVar21 + -0x28);
      if (lVar17 != *plVar14) {
        lVar15 = *(long *)(*(long *)((long)puVar19 + lVar21 + -0x38) + 8);
        *(long *)(lVar15 + 0x20) = (*plVar14 - lVar17) + *(long *)(lVar15 + 0x20);
        plVar14 = *(long **)((long)puVar19 + lVar21 + -0x28);
      }
      plVar11 = (long *)((long)puVar19 + lVar21);
      plVar9 = (long *)plVar11[-7];
      plVar11[-1] = 0;
      plVar11[-7] = 0;
      plVar11[-6] = 0;
      plVar11[-8] = 0;
      *plVar14 = 0;
      plVar14[1] = 0;
      lVar17 = *plVar11;
      *plVar11 = (long)plVar9;
      if (lVar17 != 0) {
        FUN_014cb7d8(lVar17);
        FUN_014cb2e8(lVar17);
        plVar9 = *(long **)((long)puVar19 + lVar21);
      }
      if ((long *)*plVar9 != plVar9) {
                    /* try { // try from 00bad398 to 00bad427 has its CatchHandler @ 00badc50 */
        FUN_014cba74();
        plVar14 = *(long **)((long)puVar19 + lVar21);
        if ((long *)*plVar14 != plVar14) {
          lVar17 = plVar14[1];
          lVar2 = plVar14[2];
          lVar22 = plVar14[3];
          lVar15 = *(long *)(lVar17 + 0x10);
          lVar3 = *(long *)(lVar17 + 0x18);
          lVar1 = *(long *)(lVar17 + 0x20);
          lVar17 = *(long *)(lVar17 + 0x28);
          uVar10 = FUN_014cb8d8(plVar14);
          FUN_014cbaf0(plVar14,lVar2 - lVar22,uVar10,plVar14,(lVar3 + lVar17) - (lVar15 + lVar1));
        }
      }
      lVar17 = *(long *)((long)local_1a8 + lVar21);
      if (lVar17 == 0) {
        lVar15 = 0;
        lVar17 = 0;
      }
      else {
        lVar15 = *(long *)(lVar17 + 0x20);
        if ((lVar15 == -1) || ((lVar17 = *(long *)(lVar17 + 0x10), lVar17 == 0 && (lVar15 != 0)))) {
                    /* WARNING: Subroutine does not return */
          FUN_0068cbd4();
        }
      }
      local_c8 = lVar15;
      lStack_c0 = lVar17;
      (**(code **)(**(long **)(param_1 + 10) + 0x40))(*(long **)(param_1 + 10),local_f0);
      lVar20 = lVar20 + 1;
      lVar21 = lVar21 + 0x58;
      lVar18 = lVar18 + 0x80;
    } while (lVar20 < local_18c);
  }
                    /* try { // try from 00bad444 to 00bad44b has its CatchHandler @ 00bad960 */
  FUN_00728708(&local_1c8,*(undefined8 *)(param_1 + 8));
                    /* try { // try from 00bad458 to 00bad45f has its CatchHandler @ 00bad950 */
  (**(code **)(**(long **)(param_1 + 10) + 0x50))(&local_1d0);
                    /* try { // try from 00bad460 to 00bad46f has its CatchHandler @ 00bad948 */
  FUN_00b9ef0c(&local_1b8,&local_1c8,&local_1d0);
  lVar20 = local_1b0;
  local_1b0 = 0;
  plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
  if (plVar14 == (long *)0x0) {
    uVar7 = 0;
    uVar23 = 0;
  }
  else {
    uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar7 = ~uVar7 & 1;
    uVar8 = (**(code **)(*plVar14 + 0x28))(plVar14);
    uVar23 = (ulong)plVar14 | (ulong)~uVar8 & 1;
  }
                    /* try { // try from 00bad4c0 to 00bad4c7 has its CatchHandler @ 00bad940 */
  plVar11 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00bad4cc to 00bad4d7 has its CatchHandler @ 00bad930 */
  FUN_00fd852c(plVar11,1,2);
  *plVar11 = (long)(PTR_DAT_01997920 + 0x10);
  if (lVar20 == 0) {
                    /* try { // try from 00bad884 to 00bad887 has its CatchHandler @ 00bad9a8 */
    FUN_006b48cc();
LAB_00bad888:
                    /* try { // try from 00bad888 to 00bad88b has its CatchHandler @ 00bad8ec */
    FUN_006b48cc();
  }
  else {
                    /* try { // try from 00bad4ec to 00bad4f7 has its CatchHandler @ 00bad9a8 */
    FUN_00fd84d0(plVar11,lVar20);
    local_138 = plVar11;
                    /* try { // try from 00bad4fc to 00bad503 has its CatchHandler @ 00bad924 */
    plVar9 = (long *)FUN_00fd8478(lVar20);
    local_150 = 0;
    if (plVar9 == (long *)0x0) {
      local_150 = 0;
    }
    else {
      uVar8 = (**(code **)(*plVar9 + 0x28))(plVar9);
      local_150 = (ulong)plVar9 | (ulong)~uVar8 & 1;
    }
    FUN_00fd7768(auStack_148,&local_150);
    if (local_138 == (long *)0x0) goto LAB_00bad888;
    FUN_00fd781c(local_138 + 0xb,auStack_148);
    FUN_00fd77b8(auStack_148);
    plVar9 = (long *)(local_150 & 0xfffffffffffffffc);
    if ((plVar9 != (long *)0x0) && (uVar13 = local_150 & 3, local_150 = 0, uVar13 == 0)) {
      (**(code **)(*plVar9 + 0x30))();
    }
    plVar9 = local_138;
    local_178 = &local_18c;
    puStack_170 = &local_188;
    local_138 = (long *)0x0;
    local_160 = 1;
    local_168 = uVar23;
    local_158 = plVar11;
    if ((*(byte *)(lVar20 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00bad5bc to 00bad5bf has its CatchHandler @ 00bad964 */
      puVar12 = (undefined8 *)FUN_01002a1c();
      local_130 = *puVar12;
      local_128 = (long *)puVar12[1];
      if (local_128 != (long *)0x0) {
        FUN_0192a820(1,local_128 + 1);
      }
      plVar11 = local_158;
      local_108 = 0;
      local_100 = (long *)0x0;
      if (local_158 == (long *)0x0) {
        local_98 = 0;
        local_90 = (long *)0x0;
      }
      else {
        uVar13 = FUN_00fd844c(local_158);
        uVar6 = local_160;
        uVar23 = local_168;
        if ((uVar13 & 1) == 0) {
          local_168 = 0;
          local_160 = 0;
          local_158 = (long *)0x0;
          puStack_118 = puStack_170;
          local_120 = local_178;
          local_110 = uVar23;
          local_108 = uVar6;
          local_100 = plVar11;
          local_98 = 0;
          local_90 = (long *)0x0;
          if (plVar11 != (long *)0x0) {
            uVar6 = local_108;
            local_158 = (long *)0x0;
            local_160 = 0;
            local_168 = 0;
            local_90 = (long *)0x0;
            local_98 = 0;
            uVar13 = FUN_00fd844c(plVar11);
            if ((uVar13 & 1) == 0) {
              local_110 = 0;
              local_108 = 0;
              local_100 = (long *)0x0;
              puStack_a8 = puStack_118;
              local_b0 = local_120;
              local_90 = plVar11;
              local_a0 = uVar23;
              local_98 = uVar6;
            }
          }
        }
        else {
          local_98 = 0;
          local_90 = (long *)0x0;
        }
      }
      local_80 = FUN_00badd34;
      local_78 = FUN_00bae070;
      FUN_00badc98(&local_120);
                    /* try { // try from 00bad69c to 00bad6af has its CatchHandler @ 00bad89c */
      FUN_00fd8658(lVar20,&local_b0,&local_130,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar11 = local_128;
      if ((local_128 != (long *)0x0) &&
         (lVar21 = FUN_0192a880(0xffffffffffffffff,local_128 + 1), lVar21 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_01910a4c(plVar11);
      }
      FUN_00badc98(&local_178);
                    /* try { // try from 00bad704 to 00bad707 has its CatchHandler @ 00bad898 */
      FUN_006b4a24(local_138);
      if (local_138 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if ((plVar14 != (long *)0x0) && (uVar7 == 0)) {
        (**(code **)(*plVar14 + 0x30))(plVar14);
      }
      FUN_00fd90b4(lVar20);
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if (plVar14 != (long *)0x0) {
        uVar7 = (**(code **)(*plVar14 + 0x28))(plVar14);
        plVar14 = (long *)((ulong)plVar14 | (ulong)~uVar7 & 1);
      }
      if (plVar9 != (long *)0x0) {
        FUN_00fd90b4(plVar9);
      }
      if (((long *)((ulong)plVar14 & 0xfffffffffffffffc) != (long *)0x0) &&
         (((ulong)plVar14 & 3) == 0)) {
        (**(code **)(*(long *)((ulong)plVar14 & 0xfffffffffffffffc) + 0x30))();
      }
      if (local_1b0 != 0) {
        FUN_00fd90b4();
        local_1b0 = 0;
      }
      plVar14 = (long *)(local_1b8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1b8 & 3, local_1b8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
                    /* try { // try from 00bad7bc to 00bad7bf has its CatchHandler @ 00bad894 */
      FUN_00ba2044(local_1d0);
      if (local_1d0 != 0) {
        FUN_00fd90b4();
      }
      if (local_1c0 != 0) {
        FUN_00fd90b4();
        local_1c0 = 0;
      }
      plVar14 = (long *)(local_1c8 & 0xfffffffffffffffc);
      if ((plVar14 != (long *)0x0) && (uVar23 = local_1c8 & 3, local_1c8 = 0, uVar23 == 0)) {
        (**(code **)(*plVar14 + 0x30))();
      }
      puVar12 = local_1a8;
      auVar5._8_4_ = local_180;
      auVar5._0_8_ = local_188;
      auVar5._12_4_ = uStack_17c;
      if (local_1a8 != (undefined8 *)0x0) {
        while (local_1a0 != puVar12) {
          puVar19 = local_1a0 + -0xb;
          (**(code **)*puVar19)(puVar19);
          local_1a0 = puVar19;
        }
        local_1a0 = puVar12;
        free(local_1a8);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return auVar5;
      }
      goto LAB_00bad890;
    }
  }
                    /* try { // try from 00bad88c to 00bad88f has its CatchHandler @ 00bad964 */
  FUN_006b6680();
LAB_00bad890:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00badc98  FUN_00badc98  size=148

void FUN_00badc98(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00badcf8 to 00badcff has its CatchHandler @ 00badd2c */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 00badd18 to 00badd1b has its CatchHandler @ 00badd30 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


